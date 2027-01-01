#include "game.hpp"
// function 13740
Value w126(const Call& c) { Globals& G = *now_; (void)c;   const double o_9413 = num(c.fn->held_()[0]); const Value P15_9412 = c.fn->held_()[1];  const Value t1486 = listOf(c[0]); Value y_9415 = element(t1486, 0.0); Value r4_9416 = element(t1486, 1.0); Value n3_9417 = element(t1486, 2.0); Value j_9418 = c[1]; 
{ double i_9419 = 0.0;
for (; less(Value(i_9419), n3_9417, 0); (i_9419 = (i_9419 + 1.0))) {
{
double h4_9420 = (Jmod((({ double t1488 = (i_9419 * 37.0); (t1488 + (num(j_9418) * 53.0)); }) + (o_9413 * 11.0)), 17.0) / 17.0); double w_9421 = (equal(n3_9417, Value(5.0)) ? 78.0 : 101.0);
(void)({ const Value t1489[] = {P15_9412, add(({ const Value t1490[] = {Value((-w_9421)), Value(w_9421), Value(({ double t1491 = i_9419; (t1491 / (num(n3_9417) - 1.0)); }))}; call(G.I_443, undefined, t1490, uint32_t(3)); }), Value((3.0 * (h4_9420 - 0.5)))), add(y_9415, Value((4.0 * (h4_9420 - 0.5)))), Value((num(r4_9416) * (0.84 + (0.2 * h4_9420)))), Value((({ double t1492 = i_9419; (t1492 + (num(j_9418) * 3.0)); }) + o_9413))}; call(G.LOG_528, undefined, t1489, uint32_t(5)); });
}
} }
return undefined;
}
// P15 19887
Value f204(Value r4_10058, double i_10059, double f3_10060, double d_10061, Value n3_10053) { Globals& G = *now_; if (missing(f3_10060)) f3_10060 = 1.0; if (missing(d_10061)) d_10061 = 0.0; 
double a2_10062 = (((i_10059 / num(n3_10053)) * 2.0) * M_PI); double c2_10063 = std::cos(a2_10062); double s2_10064 = std::sin(a2_10062); const Value t2845 = r4_10058; needObject(t2845); Value v_10065 = get(t2845, NM(296), SITE(1358)); Value w_10066 = get(t2845, NM(4), SITE(1359)); Value u_10067 = get(t2845, NM(125), SITE(1360)); Value t_10068 = get(t2845, NM(174), SITE(1361));
return listed({({ const Value t2846[] = {({ const Value t2847[] = {({ const Value t2848[] = {listed({element(v_10065, 0.0), element(v_10065, 1.0), element(v_10065, 2.0)}), w_10066, Value(((c2_10063 * num(element(v_10065, 4.0))) * f3_10060))}; call(G.add_626, undefined, t2848, uint32_t(3)); }), u_10067, Value(((s2_10064 * num(element(v_10065, 3.0))) * f3_10060))}; call(G.add_626, undefined, t2847, uint32_t(3)); }), t_10068, Value(d_10061)}; call(G.add_626, undefined, t2846, uint32_t(3)); }), ({ const Value t2849[] = {({ const Value t2850[] = {({ const Value t2851[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), w_10066, Value((c2_10063 / num(element(v_10065, 4.0))))}; call(G.add_626, undefined, t2851, uint32_t(3)); }), u_10067, Value((s2_10064 / num(element(v_10065, 3.0))))}; call(G.add_626, undefined, t2850, uint32_t(3)); })}; call(G.unit2_630, undefined, t2849, uint32_t(1)); })});
}
// function 23624
Value w262(const Call& c) { (void)c;     Value x_10524 = c[0]; 
return (truthy(({ const Value t3684[] = {x_10524}; call(global(NM(344), SITE(1893)), undefined, t3684, uint32_t(1)); })) ? x_10524 : Value(num(x_10524)));
}
// function 25145
Value w354(const Call& c) { Globals& G = *now_; (void)c;   const Value o_10724 = c.fn->held_()[0]; const Value ctx_10719 = c.fn->held_()[1]; const Value base11_10747 = c.fn->held_()[2]; const double fin_10733 = num(c.fn->held_()[3]);  Value w_11094 = c[0]; Value n3_11095 = c[1]; 
if (truthy(({ const bool t5677 = (less(n3_11095, Value(0.0), 1) && equal(n3_11095, get(o_10724, NM(441), SITE(3420)))); t5677 ? Value(t5677) : ({ Value t5674; t5674 = ({ const Value t5675 = get(o_10724, NM(442), SITE(3421)); if (t5675.none()) goto L5673; ({ const Value t5676[] = {n3_11095}; invoke(t5675, NM(443), SITE(3422), t5676, uint32_t(1)); }); }); L5673: t5674; }); }))) {
return undefined;
}
double R6_11096 = (num(get(w_11094, NM(61), SITE(3423))) * 100.0); Value g_11097 = ({ const Value t5678 = ctx_10719; ({ const Value t5679[] = {Value(0.0), Value((2.0 * R6_11096)), Value(0.0), Value((R6_11096 * 0.55))}; invoke(t5678, NM(301), SITE(3424), t5679, uint32_t(4)); }); });
(void)({ const Value t5680 = g_11097; ({ const Value t5681[] = {Value(0.0), TX(462)}; invoke(t5680, NM(45), SITE(3425), t5681, uint32_t(2)); }); });
(void)({ const Value t5682 = g_11097; ({ const Value t5683[] = {Value(0.3), TX(463)}; invoke(t5682, NM(45), SITE(3426), t5683, uint32_t(2)); }); });
(void)({ const Value t5684 = g_11097; ({ const Value t5685[] = {Value(0.6), TX(464)}; invoke(t5684, NM(45), SITE(3427), t5685, uint32_t(2)); }); });
(void)({ const Value t5686 = g_11097; ({ const Value t5687[] = {Value(1.0), TX(465)}; invoke(t5686, NM(45), SITE(3428), t5687, uint32_t(2)); }); });
(void)({ const Value t5688 = ctx_10719; invoke(t5688, NM(119), SITE(3429), nullptr, uint32_t(0)); });
(void)({ const Value t5689 = ctx_10719; ({ const Value t5690[] = {Value((num(get(w_11094, NM(7), SITE(3430))) * 100.0)), Value(R6_11096), Value(R6_11096), Value(0.0), Value(G.TAU6_678)}; invoke(t5689, NM(275), SITE(3431), t5690, uint32_t(5)); }); });
(void)({ const double t5691 = (num(base11_10747) * fin_10733); set(ctx_10719, NM(30), Value(t5691), SITE(3432)); t5691; });
(void)({ const Value t5692 = g_11097; set(ctx_10719, NM(27), t5692, SITE(3433)); t5692; });
(void)({ const double t5694 = ({ double t5693 = (num(base11_10747) * fin_10733); (t5693 * (truthy(get(o_10724, NM(233), SITE(3434))) ? 0.5 : 1.0)); }); set(ctx_10719, NM(30), Value(t5694), SITE(3435)); t5694; });
(void)({ const Value t5695 = ctx_10719; invoke(t5695, NM(204), SITE(3436), nullptr, uint32_t(0)); });
return undefined;
}
// wire2 39450
Value w456(const Call& c) { (void)c;   Box* M7_11745 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value only2_11742 = c.fn->held_()[1]; const Value Y_11741 = c.fn->held_()[2]; const Value X_11740 = c.fn->held_()[3]; const Value out10_11743 = c.fn->held_()[4];  Value c2_11771 = c[0]; Value l_11772 = c[1]; 
(void)(M7_11745->v = null);
if (truthy(({ const Value t6570 = only2_11742; !truthy(t6570) ? t6570 : Value(!equal(c2_11771, only2_11742)); }))) {
return undefined;
}
Value H7_11773 = ({ const Value t6571 = l_11772; ({ const Value t6572[] = {Value(function(w457, "", 1, {Y_11741, c2_11771, Value(reinterpret_cast<uint64_t>(M7_11745), 0)}, 2))}; invoke(t6571, NM(16), SITE(4122), t6572, uint32_t(1)); }); });
if ((({ Value t6577 = ({ const Value t6573 = global(NM(14), SITE(4123)); ({ Arr* t6574 = array(1); spread(t6574, H7_11773); const Value t6574r = invoke(t6573, NM(130), SITE(4124), t6574->a, uint32_t(t6574->n)); keep(t6574); t6574r; }); }); (num(t6577) - num(({ const Value t6575 = global(NM(14), SITE(4125)); ({ Arr* t6576 = array(1); spread(t6576, H7_11773); const Value t6576r = invoke(t6575, NM(134), SITE(4126), t6576->a, uint32_t(t6576->n)); keep(t6576); t6576r; }); }))); }) > 0.05)) {
return undefined;
}
{ double i_11775 = 1.0;
for (; ({ double t6579 = i_11775; less(Value(t6579), lengthOf(l_11772, SITE(4127)), 0); }); (i_11775 = (i_11775 + 1.0))) {
{
Value p_11776 = ({ Value t6580 = element(element(l_11772, (i_11775 - 1.0)), 0.0); f453(c2_11771, t6580, element(element(l_11772, (i_11775 - 1.0)), 1.0), M7_11745); }); Value q2_11777 = ({ Value t6581 = element(element(l_11772, i_11775), 0.0); f453(c2_11771, t6581, element(element(l_11772, i_11775), 1.0), M7_11745); }); Value a2_11778 = ({ const Value t6582[] = {element(p_11776, 0.0)}; call(X_11740, undefined, t6582, uint32_t(1)); }); Value b_11779 = ({ const Value t6583[] = {element(q2_11777, 0.0)}; call(X_11740, undefined, t6583, uint32_t(1)); }); Value y_11780 = ({ const Value t6584[] = {element(p_11776, 1.0)}; call(Y_11741, undefined, t6584, uint32_t(1)); });
if (((std::fabs((num(b_11779) - num(a2_11778))) > 2.0) && (std::fabs((num(({ const Value t6585[] = {element(q2_11777, 1.0)}; call(Y_11741, undefined, t6585, uint32_t(1)); })) - num(y_11780))) < 0.05))) {
(void)({ const Value t6588 = ({ const Value t6587 = out10_11743; Value t6586 = get(t6587, NM(308), SITE(4128)); if (!truthy(t6586)) { t6586 = Value(array()); set(t6587, NM(308), t6586, SITE(4129)); } t6586; }); ({ const Value t6589[] = {listed({Value(Jmin(num(a2_11778), num(b_11779))), Value(Jmax(num(a2_11778), num(b_11779))), y_11780})}; invoke(t6588, NM(2), SITE(4130), t6589, uint32_t(1)); }); });
}
}
} }
return undefined;
}
// beginPath 39482
Value w459(const Call& c) { (void)c; Value self = c.self;  Box* subs_11746 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cur_11747 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* told5_11748 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value own9_11744 = c.fn->held_()[3];   
(void)(subs_11746->v = Value(array()));
(void)(cur_11747->v = null);
(void)(told5_11748->v = Value(false));
(void)({ const Value t6614 = get(own9_11744, NM(119), SITE(4142)); ({ const Value t6615[] = {self}; invoke(t6614, NM(516), SITE(4143), t6615, uint32_t(1)); }); });
return undefined;
}
// function 39515
Value w466(const Call& c) { (void)c;   const Value t_11822 = c.fn->held_()[0]; const Value o_11818 = c.fn->held_()[1]; const Value m3_11819 = c.fn->held_()[2]; const Value q2_11820 = c.fn->held_()[3]; const Value z_11821 = c.fn->held_()[4];  Value i_11823 = c[0]; 
return Value(({ double t6662 = ({ double t6660 = ({ double t6657 = ({ double t6654 = Jpow((1.0 - num(t_11822)), 3.0); (t6654 * num(element(o_11818, i_11823))); }); (t6657 + ({ double t6656 = ({ double t6655 = (3.0 * num(t_11822)); (t6655 * Jpow((1.0 - num(t_11822)), 2.0)); }); (t6656 * num(element(m3_11819, i_11823))); })); }); (t6660 + ({ double t6659 = ({ double t6658 = ((3.0 * num(t_11822)) * num(t_11822)); (t6658 * (1.0 - num(t_11822))); }); (t6659 * num(element(q2_11820, i_11823))); })); }); (t6662 + ({ double t6661 = Jpow(num(t_11822), 3.0); (t6661 * num(element(z_11821, i_11823))); })); }));
}
// lines 39649
Value w485(const Call& c) { (void)c;   const Value ink2_11891 = c.fn->held_()[0]; const double w0_11895 = num(c.fn->held_()[1]); const Value c2_11882 = c.fn->held_()[2]; const Value X_11893 = c.fn->held_()[3]; const Value Y_11894 = c.fn->held_()[4]; const Value col_11898 = c.fn->held_()[5]; const Value x_11889 = c.fn->held_()[6]; Box* ox_11899 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_11887 = num(c.fn->held_()[8]); const Value dir_11888 = c.fn->held_()[9]; const double y_11890 = num(c.fn->held_()[10]); const Value mat5_11892 = c.fn->held_()[11];  Value l_11917 = c[0]; Value t6746 = c[1]; if (t6746.undef()) t6746 = ink2_11891; Value q2_11918 = t6746; Value t6747 = c[2]; if (t6747.undef()) t6747 = Value(w0_11895); Value w_11919 = t6747; 
(void)({ const Value t6748 = c2_11882; invoke(t6748, NM(119), SITE(4224), nullptr, uint32_t(0)); });
for (Walk t6749(l_11917); t6749.next();) { Value p_11920 = t6749.now();
{ double i_11921 = 0.0;
for (; ({ double t6751 = i_11921; less(Value(t6751), lengthOf(p_11920, SITE(4225)), 0); }); (i_11921 = (i_11921 + 1.0))) {
(void)({ const Value t6752 = c2_11882; const Value t6753 = element(t6752, (truthy(i_11921) ? TX(257) : TX(258))); ({ const Value t6754[] = {f478(element(element(p_11920, i_11921), 0.0), x_11889, ox_11899, m3_11887, dir_11888), Value(f479(element(element(p_11920, i_11921), 1.0), y_11890, m3_11887))}; call(t6753, t6752, t6754, uint32_t(2)); }); });
} }
}
(void)({ const Value t6755 = f480(q2_11918, mat5_11892); set(c2_11882, NM(289), t6755, SITE(4226)); t6755; });
(void)({ const Value t6756 = w_11919; set(c2_11882, NM(290), t6756, SITE(4227)); t6756; });
(void)({ const Value t6757 = c2_11882; invoke(t6757, NM(291), SITE(4228), nullptr, uint32_t(0)); });
return undefined;
}
// function 46512
Value w638(const Call& c) { (void)c;   const double a2_13267 = num(c.fn->held_()[0]); const double g0_13217 = num(c.fn->held_()[1]); Box* f3_13266 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double f0_13218 = num(c.fn->held_()[3]);  Value e_13268 = c[0]; 
return listed({listed({Value(((a2_13267 + 0.1) + (num(e_13268) * 0.457))), Value(((g0_13217 + ((num(f3_13266->v) - 1.0) * f0_13218)) + 0.2))}), listed({Value(((a2_13267 + 0.1) + (num(e_13268) * 0.457))), Value(((g0_13217 + ((num(f3_13266->v) - 1.0) * f0_13218)) + 1.15))})});
}
// trend 48633
Value w676(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_13503 = c.fn->held_()[0]; const Value Ha_13504 = c.fn->held_()[1]; const Value Hb_13505 = c.fn->held_()[2]; const double bulge_13582 = num(c.fn->held_()[3]);  Value x2_13583 = c[0]; 
double u_13584 = (num(x2_13583) / num(L5_13503));
return add(({ const Value t10433[] = {Ha_13504, Hb_13505, ({ const Value t10434[] = {Value(u_13584)}; call(G.S2_266, undefined, t10434, uint32_t(1)); })}; call(G.mix3_265, undefined, t10433, uint32_t(3)); }), Value((((bulge_13582 * u_13584) * (1.0 - u_13584)) * 2.0)));
}
// function 48646
Value w679(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_13503 = c.fn->held_()[0]; const Value floor9_13515 = c.fn->held_()[1]; Box* trend_13514 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value R6_13500 = c.fn->held_()[3]; Box* seed2_13430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value id_13498 = c.fn->held_()[5];  Value x2_13589 = c[0]; Value i_13590 = c[1]; 
double w_13591 = ({ double t10442 = ({ Value t10441 = ({ const Value t10439[] = {x2_13589, Value(0.0), Value(2500.0)}; call(G.ease_267, undefined, t10439, uint32_t(3)); }); (num(t10441) * num(({ const Value t10440[] = {Value((num(L5_13503) - num(x2_13589))), Value(0.0), Value(2500.0)}; call(G.ease_267, undefined, t10440, uint32_t(3)); }))); }); (t10442 * num(f677(x2_13589, seed2_13430, id_13498))); });
return Value(Jmax(num(floor9_13515), num(({ Value t10449 = ({ const Value t10443[] = {x2_13589}; call(trend_13514->v, undefined, t10443, uint32_t(1)); }); add(t10449, Value((w_13591 * ({ double t10448 = ({ Value t10445 = get(R6_13500, NM(739), SITE(6487)); (num(t10445) * num(({ const Value t10444[] = {seed2_13430->v, add(Value(300.0), id_13498), Value(((num(x2_13589) / num(get(R6_13500, NM(96), SITE(6488)))) * 2.0))}; call(G.noise_269, undefined, t10444, uint32_t(3)); }))); }); (t10448 + ({ Value t10447 = get(R6_13500, NM(740), SITE(6489)); (num(t10447) * ((num(({ const Value t10446[] = {seed2_13430->v, Value(52.0), id_13498, i_13590}; call(G.hash_268, undefined, t10446, uint32_t(4)); })) * 2.0) - 1.0)); })); })))); }))));
}
// function 48855
Value w708(const Call& c) { (void)c;   const Value what_13732 = c.fn->held_()[0]; const Value x2_13733 = c.fn->held_()[1];  Value q2_13734 = c[0]; 
return Value((equal(element(q2_13734, 0.0), what_13732) && (std::fabs((num(element(q2_13734, 1.0)) - num(x2_13733))) < 8000.0)));
}
// function 48868
Value w713(const Call& c) { (void)c;   Box* x2_13735 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13747 = c[0]; 
return ({ const Value t10617 = ({ const Value t10614 = get(q2_13747, NM(137), SITE(6581)); !truthy(t10614) ? t10614 : Value(({ Value t10613 = x2_13735->v; less(t10613, Value((num(get(q2_13747, NM(7), SITE(6582))) - 90.0)), 1); })); }); !truthy(t10617) ? t10617 : Value(({ Value t10616 = x2_13735->v; less(t10616, add(({ Value t10615 = get(q2_13747, NM(7), SITE(6583)); add(t10615, get(q2_13747, NM(85), SITE(6584))); }), Value(90.0)), 0); })); });
}
// function 48925
Value w719(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_13501 = c.fn->held_()[0]; const Value R6_13500 = c.fn->held_()[1];  Value q2_13769 = c[0]; Value i_13770 = c[1]; 
if (truthy(({ const Value t10621 = i_13770; !truthy(t10621) ? t10621 : ({ const Value t10619 = r4_13501; ({ const Value t10620[] = {Value((num(get(R6_13500, NM(731), SITE(6585))) * 0.5))}; invoke(t10619, NM(668), SITE(6586), t10620, uint32_t(1)); }); }); }))) {
(void)({ const Value t10622 = global(NM(50), SITE(6587)); ({ const Value t10623[] = {q2_13769, G.GRAVEL_1475}; invoke(t10622, NM(55), SITE(6588), t10623, uint32_t(2)); }); });
}
return undefined;
}
// function 48611
Value w779(const Call& c) { (void)c;   const Value j_13942 = c.fn->held_()[0]; const Value key7_13943 = c.fn->held_()[1]; Box* seed2_13430 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_13433 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_13440 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_13434 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t10852 = ({ Value t10849; t10849 = ({ const Value t10851 = f775(j_13942, key7_13943, listed({f774(Value((num(j_13942) - 1.0)), key7_13943, seed2_13430, REG_13433, journeys9_13440, JOURNEYS_13434), ({ double t10850 = (num(j_13942) - 1.0); f775(Value(t10850), key7_13943, listed({f774(Value((num(j_13942) - 2.0)), key7_13943, seed2_13430, REG_13433, journeys9_13440, JOURNEYS_13434)}), seed2_13430, REG_13433, journeys9_13440, JOURNEYS_13434); })}), seed2_13430, REG_13433, journeys9_13440, JOURNEYS_13434); if (t10851.none()) goto L10848; get(t10851, NM(495), SITE(6775)); }); L10848: t10849; }); !t10852.none() ? t10852 : Value((-1.0)); });
}
// pressure 49111
double f807(Value h4_14045) { 
return (101325.0 * Jpow((1.0 - ((0.0065 * num(h4_14045)) / 288.15)), 5.25588));
}
// profile2 49187
Value f818(Value a2_14078, Value b_14079, Value n3_14080, Value height_13473, Box* find2_13471, Box* here3_13470, Box* journeys9_13440, Box* JOURNEYS_13434, Box* seed2_13430, Box* N8_13448, Box* chapters_13442, Box* build9_13466) { 
Value l_14081 = ({ const Value t11026[] = {add(n3_14080, Value(1.0))}; construct(global(NM(205), SITE(6941)), t11026, uint32_t(1)); });
{ double i_14082 = 0.0;
for (; less(Value(i_14082), n3_14080, 2); (i_14082 = (i_14082 + 1.0))) {
(void)({ double t11030 = i_14082; ({ const Value t11029 = f785(add(a2_14078, Value((({ double t11028 = (num(b_14079) - num(a2_14078)); (t11028 * i_14082); }) / num(n3_14080)))), find2_13471, here3_13470, journeys9_13440, JOURNEYS_13434, seed2_13430, N8_13448, chapters_13442, build9_13466); put(l_14081, Value(t11030), t11029); t11029; }); });
} }
return l_14081;
}
Value w818(const Call& c) { (void)c; const Value height_13473 = c.fn->held_()[0]; Box* find2_13471 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13470 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13440 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13434 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13430 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13448 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13442 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13466 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f818(c[0], c[1], c[2], height_13473, find2_13471, here3_13470, journeys9_13440, JOURNEYS_13434, seed2_13430, N8_13448, chapters_13442, build9_13466)); }
// carried2 50277
Value w866(const Call& c) { Globals& G = *now_; (void)c;     Value c2_14541 = c[0]; Value o_14542 = c[1]; const Value t11950 = listOf(c[2]); Value k_14543 = element(t11950, 0.0); Value x_14544 = element(t11950, 1.0); Value y_14545 = element(t11950, 2.0); Value i_14546 = c[3]; Value m3_14547 = c[4]; Value w_14548 = c[5]; Value T6_14549 = c[6]; 
Value q2_14550 = element(G.CARS_1592, k_14543); Value col_14551 = ({ Value t11953 = G.LOTS_1602; element(t11953, double(i32(({ Value t11952 = ({ const Value t11951[] = {add(Value((double(i32(num(get(o_14542, NM(80), SITE(7668)))) | i32(0.0)) * 9.0)), i_14546), Value(63.0)}; call(G.hashOf_1582, undefined, t11951, uint32_t(2)); }); (num(t11952) * num(lengthOf(G.LOTS_1602, SITE(7669)))); })) | i32(0.0))); });
(void)({ const Value t11954 = c2_14541; invoke(t11954, NM(35), SITE(7670), nullptr, uint32_t(0)); });
(void)({ const Value t11955 = c2_14541; ({ const Value t11956[] = {x_14544, y_14545}; invoke(t11955, NM(187), SITE(7671), t11956, uint32_t(2)); }); });
Value p_14552 = made(SHAPE(147), {k_14543, i_14546, Value(0.0)});
(void)f841(c2_14541, q2_14550, T6_14549, k_14543);
for (Walk t11957(get(q2_14550, NM(4), SITE(7672))); t11957.next();) { const Value t11958 = listOf(t11957.now()); Value a2_14553 = element(t11958, 0.0); Value r4_14554 = element(t11958, 1.0);
(void)f842(c2_14541, p_14552, q2_14550, a2_14553, r4_14554, m3_14547, w_14548, T6_14549, TX(702), Value(0.0));
}
(void)({ const Value t11960 = ({ const Value t11959[] = {col_14551}; call(T6_14549, undefined, t11959, uint32_t(1)); }); set(c2_14541, NM(27), t11960, SITE(7673)); t11960; });
(void)({ const Value t11961 = c2_14541; ({ const Value t11962[] = {get(q2_14550, NM(129), SITE(7674))}; invoke(t11961, NM(204), SITE(7675), t11962, uint32_t(1)); }); });
(void)({ const Value t11964 = ({ const Value t11963[] = {TX(688)}; call(T6_14549, undefined, t11963, uint32_t(1)); }); set(c2_14541, NM(289), t11964, SITE(7676)); t11964; });
(void)({ const double t11965 = (num(w_14548) * 0.7); set(c2_14541, NM(290), Value(t11965), SITE(7677)); t11965; });
(void)({ const Value t11966 = c2_14541; ({ const Value t11967[] = {get(q2_14550, NM(129), SITE(7678))}; invoke(t11966, NM(291), SITE(7679), t11967, uint32_t(1)); }); });
if (truthy(get(q2_14550, NM(127), SITE(7680)))) {
{
(void)({ const Value t11969 = ({ const Value t11968[] = {TX(703)}; call(T6_14549, undefined, t11968, uint32_t(1)); }); set(c2_14541, NM(27), t11969, SITE(7681)); t11969; });
(void)({ const Value t11970 = c2_14541; ({ const Value t11971[] = {get(q2_14550, NM(127), SITE(7682))}; invoke(t11970, NM(204), SITE(7683), t11971, uint32_t(1)); }); });
}
}
if (truthy(get(q2_14550, NM(268), SITE(7684)))) {
(void)f851(c2_14541, get(q2_14550, NM(268), SITE(7685)), T6_14549, TX(704), w_14548);
}
if (less(m3_14547, Value(8.0), 1)) {
(void)f844(c2_14541, q2_14550, T6_14549, p_14552);
}
(void)({ const Value t11972 = c2_14541; invoke(t11972, NM(40), SITE(7686), nullptr, uint32_t(0)); });
return undefined;
}
// function 50991
Value w880(const Call& c) { (void)c;     Value e_14682 = c[0]; 
return Value((!equal(element(e_14682, 0.0), TX(757)) && !equal(element(e_14682, 0.0), TX(185))));
}
// ground3 55910
Value f922(Value a2_15094, Value b_15095, Value z0_15096, Value z1_15097, double dz_15098, Value tint4_15099) { Globals& G = *now_; 
double q2_15100 = (std::floor((dz_15098 * 2.0)) / 2.0); double k_15101 = ((dz_15098 - q2_15100) * 2.0);
(void)({ const Value t13129[] = {tint4_15099}; call(G.toned_1797, undefined, t13129, uint32_t(1)); });

return ((k_15101 < 0.01) ? listed({f923(q2_15100, 1.0, z0_15096, z1_15097, a2_15094, b_15095, tint4_15099, dz_15098)}) : ((k_15101 > 0.99) ? listed({f923((q2_15100 + 0.5), 1.0, z0_15096, z1_15097, a2_15094, b_15095, tint4_15099, dz_15098)}) : listed({f923(q2_15100, (1.0 - k_15101), z0_15096, z1_15097, a2_15094, b_15095, tint4_15099, dz_15098), f923((q2_15100 + 0.5), k_15101, z0_15096, z1_15097, a2_15094, b_15095, tint4_15099, dz_15098)})));
}
// function 61680
Value w1187(const Call& c) { (void)c;   const Value r4_16522 = c.fn->held_()[0]; Box* e_16576 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_16577 = c[0]; 
return Value((num(v_16577) * (0.78 + (0.34 * num(({ const Value t18681[] = {Value(70.0), e_16576->v}; call(r4_16522, undefined, t18681, uint32_t(2)); }))))));
}
// rows6 61699
Value f1193(Value V5_16594, Value x_16595, double y_16596, double w_16597, double h4_16598, double m3_16599, Value id_16600, Value tall2_16601, Value r4_16522, Value heap5_16550) { Globals& G = *now_; if (missing(tall2_16601)) tall2_16601 = Value(0.0); 
{ double e_16602 = 0.0;
for (; (e_16602 < m3_16599); (e_16602 = (e_16602 + 1.0))) {
{
double y02_16603 = (y_16596 + ((e_16602 * h4_16598) / m3_16599));
Value u_16604 = add(x_16595, Value(0.04)); double k_16605 = 0.0; double col_16606 = double(i32((num(({ const Value t18702[] = {id_16600, Value(e_16602)}; call(r4_16522, undefined, t18702, uint32_t(2)); })) * 7.0)) | i32(0.0));
while (({ Value t18703 = u_16604; less(t18703, Value((num(add(x_16595, Value(w_16597))) - 0.07)), 0); })) {
{
if ((Jmod(k_16605, 4.0) == 0.0)) {
(void)(col_16606 = double(i32((num(({ const Value t18704[] = {id_16600, Value(e_16602), Value(k_16605)}; call(r4_16522, undefined, t18704, uint32_t(3)); })) * 7.0)) | i32(0.0)));
}
double g_16607 = (truthy(tall2_16601) ? 0.085 : (0.1 + (0.12 * num(({ const Value t18705[] = {id_16600, Value(e_16602), Value(double(i32(k_16605) >> (u32(2.0) & 31))), Value(3.0)}; call(r4_16522, undefined, t18705, uint32_t(4)); }))))); double t_16608 = ((h4_16598 / m3_16599) * (truthy(tall2_16601) ? 0.7 : (0.42 + (0.38 * num(({ const Value t18706[] = {id_16600, Value(e_16602), Value(double(i32(k_16605) >> (u32(2.0) & 31))), Value(4.0)}; call(r4_16522, undefined, t18706, uint32_t(4)); }))))));
if (less(({ const Value t18707[] = {id_16600, Value(e_16602), Value(k_16605), Value(5.0)}; call(r4_16522, undefined, t18707, uint32_t(4)); }), Value(0.08), 1)) {
(void)({ double t18710 = col_16606; Value t18711 = u_16604; f1189(V5_16594, t18710, t18711, (y02_16603 + 0.03), (num(({ const Value t18708[] = {Value(g_16607), Value(({ double t18709 = (num(add(x_16595, Value(w_16597))) - 0.04); (t18709 - num(u_16604)); }))}; call(G.min7_2047, undefined, t18708, uint32_t(2)); })) - 0.015), t_16608, heap5_16550); });
}
(void)(u_16604 = add(u_16604, Value((g_16607 + 0.008))));
(k_16605 = (k_16605 + 1.0));
}
}
}
} }
return undefined;
}
// text 62387
Value w1217(const Call& c) { (void)c;   const Value N8_16688 = c.fn->held_()[0]; const double x02_16700 = num(c.fn->held_()[1]); const Value z_16701 = c.fn->held_()[2]; const Value y2_16749 = c.fn->held_()[3];  Value t2_16757 = c[0]; Value x_16758 = c[1]; Value u_16759 = c[2]; Value h4_16760 = c[3]; Value f3_16761 = c[4]; Value w_16762 = c[5]; Value a2_16763 = c[6]; 
return ({ const Value t18947 = N8_16688; ({ const Value t18948[] = {t2_16757, Value((x02_16700 + (num(x_16758) * num(z_16701)))), add(y2_16749, Value((num(u_16759) * num(z_16701)))), Value((num(h4_16760) * num(z_16701))), f3_16761, w_16762, a2_16763}; invoke(t18947, NM(39), SITE(12013), t18948, uint32_t(7)); }); });
}
// function 62620
Value w1256(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_16959 = c.fn->held_()[0]; const Value K2_16944 = c.fn->held_()[1]; const Value i_16945 = c.fn->held_()[2]; const Value B14_16972 = c.fn->held_()[3]; const Value T6_16962 = c.fn->held_()[4]; const double x_16973 = num(c.fn->held_()[5]);   
return ({ const Value t19317 = ({ const Value t19316 = get(look7_16959, NM(743), SITE(12265)); truthy(t19316) ? t19316 : G.price_7473; }); ({ const Value t19318[] = {K2_16944, i_16945, B14_16972, T6_16962, Value(x_16973)}; call(t19317, undefined, t19318, uint32_t(5)); }); });
}
// function 64048
Value w1362(const Call& c) { (void)c;   const Value S44_17410 = c.fn->held_()[0];  Value a2_17417 = c[0]; 
return ({ const Value t20840 = a2_17417; ({ const Value t20841[] = {TX(1235), ({ const Value t20842 = S44_17410; ({ const Value t20843[] = {Value(6.0), Value(11.0)}; invoke(t20842, NM(126), SITE(13161), t20843, uint32_t(2)); }); })}; invoke(t20840, NM(1131), SITE(13162), t20841, uint32_t(2)); }); });
}
// function 64123
Value w1381(const Call& c) { (void)c;     Value a2_17452 = c[0]; 
return ({ const Value t21009 = a2_17452; ({ const Value t21010[] = {TX(1364), Value(2.5)}; invoke(t21009, NM(1131), SITE(13269), t21010, uint32_t(2)); }); });
}
// function 64357
static Sleeper g1414(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17520 = c[0]; 
Value c2_17521 = listed({({ const Value t21476 = S44_17520; ({ const Value t21477[] = {TX(1460), Value((num(get(S44_17520, NM(7), SITE(13594))) - 0.7)), add(get(S44_17520, NM(493), SITE(13595)), Value(0.05))}; invoke(t21476, NM(411), SITE(13596), t21477, uint32_t(3)); }); }), ({ const Value t21478 = S44_17520; ({ const Value t21479[] = {TX(1460), add(get(S44_17520, NM(7), SITE(13597)), Value(0.7)), add(get(S44_17520, NM(493), SITE(13598)), Value(0.05)), made(SHAPE(279), {TX(1288)})}; invoke(t21478, NM(411), SITE(13599), t21479, uint32_t(4)); }); })}); Value l_17522 = ({ const Value t21480[] = {S44_17520, Value(function(w1415, "", 1, {}, 2)), Value(2.0)}; call(G.group2_2133, undefined, t21480, uint32_t(3)); });
(void)(co_await Each{({ const Value t21481 = S44_17520; ({ const Value t21482[] = {({ const Value t21483 = element(l_17522, 1.0); ({ const Value t21484[] = {Value((num(get(S44_17520, NM(7), SITE(13600))) - 0.7)), get(S44_17520, NM(493), SITE(13601))}; invoke(t21483, NM(1127), SITE(13602), t21484, uint32_t(2)); }); }), ({ const Value t21485 = element(l_17522, 0.0); ({ const Value t21486[] = {add(get(S44_17520, NM(7), SITE(13603)), Value(0.7)), get(S44_17520, NM(493), SITE(13604))}; invoke(t21485, NM(1127), SITE(13605), t21486, uint32_t(2)); }); })}; invoke(t21481, NM(292), SITE(13606), t21482, uint32_t(2)); }); })});
(void)({ const Value t21487 = l_17522; ({ const Value t21488[] = {Value(function(w1416, "", 1, {}, 2))}; invoke(t21487, NM(21), SITE(13607), t21488, uint32_t(1)); }); });
{ double i_17525 = 0.0;
for (; (i_17525 < 6.0); (i_17525 = (i_17525 + 1.0))) {
{

(void)(co_await Each{({ const Value t21490 = S44_17520; ({ Arr* t21491 = array(1); spread(t21491, ({ const Value t21492 = l_17522; ({ const Value t21493[] = {Value(function(w1418, "", 1, {S44_17520}, 2))}; invoke(t21492, NM(16), SITE(13608), t21493, uint32_t(1)); }); })); const Value t21491r = invoke(t21490, NM(292), SITE(13609), t21491->a, uint32_t(t21491->n)); keep(t21491); t21491r; }); })});
if (truthy(({ const Value t21494 = S44_17520; ({ const Value t21495[] = {Value(0.2)}; invoke(t21494, NM(124), SITE(13610), t21495, uint32_t(1)); }); }))) {
(void)({ const Value t21496 = S44_17520; ({ const Value t21497[] = {TX(1461), Value((-26.0)), element(l_17522, 0.0)}; invoke(t21496, NM(1113), SITE(13611), t21497, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t21498 = l_17522; ({ const Value t21499[] = {Value(function(w1419, "", 1, {}, 2))}; invoke(t21498, NM(21), SITE(13612), t21499, uint32_t(1)); }); });
(void)({ const Value t21500 = c2_17521; ({ const Value t21501[] = {Value(function(w1420, "", 1, {}, 2))}; invoke(t21500, NM(21), SITE(13613), t21501, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21502 = S44_17520; ({ Arr* t21503 = array(1); spread(t21503, ({ const Value t21504 = l_17522; ({ const Value t21505[] = {Value(function(w1421, "", 1, {}, 2))}; invoke(t21504, NM(16), SITE(13614), t21505, uint32_t(1)); }); })); const Value t21503r = invoke(t21502, NM(292), SITE(13615), t21503->a, uint32_t(t21503->n)); keep(t21503); t21503r; }); })});
co_return undefined;
}
Value w1414(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1414(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64583
static Sleeper g1461(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17609 = c[0]; 
Value c2_17610 = ({ const Value t21972 = S44_17609; ({ const Value t21973[] = {TX(1460), get(S44_17609, NM(7), SITE(13953)), add(get(S44_17609, NM(493), SITE(13954)), Value(0.04)), made(SHAPE(279), {TX(1277)})}; invoke(t21972, NM(411), SITE(13955), t21973, uint32_t(4)); }); }); Value a2_17611 = ({ const Value t21974 = S44_17609; ({ const Value t21975[] = {TX(1363), TX(78)}; invoke(t21974, NM(1129), SITE(13956), t21975, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21976 = a2_17611; ({ const Value t21977[] = {get(S44_17609, NM(7), SITE(13957)), get(S44_17609, NM(493), SITE(13958))}; invoke(t21976, NM(1127), SITE(13959), t21977, uint32_t(2)); }); })});
(void)({ const double t21978 = 1.0; set(a2_17611, NM(370), Value(t21978), SITE(13960)); t21978; });
(void)({ const Value t21979 = TX(1465); set(a2_17611, NM(723), t21979, SITE(13961)); t21979; });
(void)({ const Value t21980 = S44_17609; ({ const Value t21981[] = {TX(1461), Value((-24.0)), a2_17611}; invoke(t21980, NM(1113), SITE(13962), t21981, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21982 = a2_17611; ({ const Value t21983[] = {TX(1465), ({ const Value t21984 = S44_17609; ({ const Value t21985[] = {Value(15.0), Value(30.0)}; invoke(t21984, NM(126), SITE(13963), t21985, uint32_t(2)); }); })}; invoke(t21982, NM(1131), SITE(13964), t21983, uint32_t(2)); }); })});
if (truthy(({ const Value t21988 = get(get(S44_17609, NM(219), SITE(13965)), NM(1012), SITE(13966)); truthy(t21988) ? t21988 : ({ const Value t21986 = S44_17609; ({ const Value t21987[] = {Value(0.4)}; invoke(t21986, NM(124), SITE(13967), t21987, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t21989 = S44_17609; ({ const Value t21990[] = {TX(1440), Value((-22.0)), a2_17611}; invoke(t21989, NM(1113), SITE(13968), t21990, uint32_t(3)); }); });
(void)({ const double t21991 = 0.0; set(a2_17611, NM(723), Value(t21991), SITE(13969)); t21991; });
(void)(co_await Each{({ const Value t21992 = a2_17611; ({ const Value t21993[] = {TX(1404), Value(1.0)}; invoke(t21992, NM(1131), SITE(13970), t21993, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21994 = a2_17611; ({ const Value t21995[] = {((equal(get(get(S44_17609, NM(1083), SITE(13971)), NM(200), SITE(13972)), TX(1273)) || equal(get(get(S44_17609, NM(1083), SITE(13973)), NM(200), SITE(13974)), TX(1294))) ? TX(1261) : TX(1480)), Value(2.0)}; invoke(t21994, NM(1131), SITE(13975), t21995, uint32_t(2)); }); })});
}
}
(void)({ const double t21996 = 0.0; set(a2_17611, NM(723), Value(t21996), SITE(13976)); t21996; });
(void)(co_await Each{({ const Value t21997 = a2_17611; ({ const Value t21998[] = {TX(1178), Value(3.0)}; invoke(t21997, NM(1131), SITE(13977), t21998, uint32_t(2)); }); })});
(void)({ const bool t21999 = true; set(c2_17610, NM(1135), Value(t21999), SITE(13978)); t21999; });
(void)(co_await Each{({ const Value t22000 = a2_17611; invoke(t22000, NM(715), SITE(13979), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1461(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1461(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64747
Value w1487(const Call& c) { (void)c;     Value a2_17666 = c[0]; 
return ({ const Value t22352 = ({ 0.0; undefined; }); set(a2_17666, NM(84), t22352, SITE(14221)); t22352; });
}
// function 65174
static Sleeper g1552(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17808 = c[0]; 
Value a2_17809 = ({ const Value t23337 = S44_17808; ({ const Value t23338[] = {({ Obj* t23339 = object(8); copyInto(t23339, ({ const Value t23340 = S44_17808; ({ const Value t23341[] = {TX(1119)}; invoke(t23340, NM(425), SITE(14834), t23341, uint32_t(1)); }); })); t23339->put(NM(884), TX(1426)); t23339->put(NM(460), TX(1577)); t23339->put(NM(258), TX(1577)); t23339->put(NM(138), TX(778)); t23339->put(NM(466), Value(0.0)); t23339->put(NM(462), Value(0.0)); t23339->put(NM(297), Value(0.0)); Value{t23339}; }), TX(78)}; invoke(t23337, NM(1129), SITE(14835), t23338, uint32_t(2)); }); });
(void)({ const Value t23342 = TX(1074); set(a2_17809, NM(84), t23342, SITE(14836)); t23342; });
(void)(co_await Each{({ const Value t23343 = a2_17809; ({ const Value t23344[] = {get(S44_17808, NM(7), SITE(14837)), get(S44_17808, NM(493), SITE(14838))}; invoke(t23343, NM(1127), SITE(14839), t23344, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23345 = a2_17809; ({ const Value t23346[] = {TX(1121), Value(6.0), made(SHAPE(181), {TX(1074)})}; invoke(t23345, NM(1131), SITE(14840), t23346, uint32_t(3)); }); })});
(void)({ const Value t23347 = ({ 0.0; undefined; }); set(a2_17809, NM(84), t23347, SITE(14841)); t23347; });
Value k_17810 = ({ const Value t23348 = S44_17808; ({ const Value t23349[] = {TX(1399), TX(9)}; invoke(t23348, NM(1129), SITE(14842), t23349, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23350 = k_17810; ({ const Value t23351[] = {add(get(S44_17808, NM(7), SITE(14843)), Value(1.0)), get(S44_17808, NM(493), SITE(14844)), made(SHAPE(281), {Value(true)})}; invoke(t23350, NM(1127), SITE(14845), t23351, uint32_t(3)); }); })});
(void)({ const double t23352 = 1.0; set(a2_17809, NM(370), Value(t23352), SITE(14846)); t23352; });
(void)(co_await Each{({ const Value t23353 = S44_17808; ({ const Value t23354[] = {({ const Value t23355 = k_17810; ({ const Value t23356[] = {TX(1382), Value(1.6), made(SHAPE(272), {Value((-1.0))})}; invoke(t23355, NM(1131), SITE(14847), t23356, uint32_t(3)); }); }), ({ const Value t23357 = a2_17809; ({ const Value t23358[] = {TX(1209), Value(2.6)}; invoke(t23357, NM(1131), SITE(14848), t23358, uint32_t(2)); }); })}; invoke(t23353, NM(292), SITE(14849), t23354, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23359 = S44_17808; ({ const Value t23360[] = {({ const Value t23361 = a2_17809; ({ const Value t23362[] = {TX(286), Value(3.0)}; invoke(t23361, NM(1131), SITE(14850), t23362, uint32_t(2)); }); }), ({ const Value t23363 = k_17810; ({ const Value t23364[] = {TX(286), Value(3.0)}; invoke(t23363, NM(1131), SITE(14851), t23364, uint32_t(2)); }); })}; invoke(t23359, NM(292), SITE(14852), t23360, uint32_t(2)); }); })});
(void)({ const Value t23365 = S44_17808; ({ const Value t23366[] = {TX(1412), Value((-16.0)), k_17810}; invoke(t23365, NM(1113), SITE(14853), t23366, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23367 = S44_17808; ({ const Value t23368[] = {({ const Value t23369 = k_17810; ({ const Value t23370[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t23369, NM(143), SITE(14854), t23370, uint32_t(2)); }); }), ({ const Value t23371 = a2_17809; ({ const Value t23372[] = {Value((-1.0)), made(SHAPE(281), {Value(true)})}; invoke(t23371, NM(143), SITE(14855), t23372, uint32_t(2)); }); })}; invoke(t23367, NM(292), SITE(14856), t23368, uint32_t(2)); }); })});
co_return undefined;
}
Value w1552(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1552(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65206
static Sleeper g1557(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17820 = c[0]; 
Value l_17821 = ({ const Value t23423 = S44_17820; ({ const Value t23424[] = {TX(1578), get(S44_17820, NM(7), SITE(14885)), get(S44_17820, NM(493), SITE(14886))}; invoke(t23423, NM(411), SITE(14887), t23424, uint32_t(3)); }); }); Value a2_17822 = ({ const Value t23425 = S44_17820; ({ const Value t23426[] = {({ Obj* t23427 = object(6); copyInto(t23427, ({ const Value t23428 = S44_17820; ({ const Value t23429[] = {TX(1126)}; invoke(t23428, NM(425), SITE(14888), t23429, uint32_t(1)); }); })); t23427->put(NM(890), Value(0.0)); t23427->put(NM(297), Value(1.0)); t23427->put(NM(469), TX(519)); t23427->put(NM(460), TX(519)); t23427->put(NM(258), TX(519)); Value{t23427}; }), TX(13)}; invoke(t23425, NM(1129), SITE(14889), t23426, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23430 = a2_17822; ({ const Value t23431[] = {Value((num(get(S44_17820, NM(7), SITE(14890))) - 0.3)), get(S44_17820, NM(493), SITE(14891))}; invoke(t23430, NM(1127), SITE(14892), t23431, uint32_t(2)); }); })});
double t_17823 = 0.0;
while ((t_17823 < 1.0)) {
{
(void)(t_17823 = ({ double t23432 = t_17823; (t23432 + (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t23433 = (1.6 * t_17823); set(a2_17822, NM(145), Value(t23433), SITE(14893)); t23433; });
(void)({ const Value t23434 = TX(1375); set(a2_17822, NM(361), t23434, SITE(14894)); t23434; });
}
}
(void)({ const Value t23435 = TX(1077); set(a2_17822, NM(84), t23435, SITE(14895)); t23435; });
{ double i_17824 = 0.0;
for (; (i_17824 < 4.0); (i_17824 = (i_17824 + 1.0))) {
(void)(co_await Each{({ const Value t23437 = a2_17822; ({ const Value t23438[] = {TX(1138), ({ const Value t23439 = S44_17820; ({ const Value t23440[] = {Value(4.0), Value(7.0)}; invoke(t23439, NM(126), SITE(14896), t23440, uint32_t(2)); }); }), made(SHAPE(322), {Value(1.0), Value(true)})}; invoke(t23437, NM(1131), SITE(14897), t23438, uint32_t(3)); }); })});
} }
if (truthy(({ const Value t23441 = S44_17820; ({ const Value t23442[] = {Value(0.5)}; invoke(t23441, NM(124), SITE(14898), t23442, uint32_t(1)); }); }))) {
{
Value b_17825 = ({ const Value t23443 = S44_17820; ({ const Value t23444[] = {TX(1436), add(get(S44_17820, NM(7), SITE(14899)), Value(0.6)), Value((num(get(S44_17820, NM(493), SITE(14900))) - 0.1))}; invoke(t23443, NM(411), SITE(14901), t23444, uint32_t(3)); }); });
(void)({ const Value t23445 = S44_17820; ({ const Value t23446[] = {TX(1421), Value((-12.0)), b_17825}; invoke(t23445, NM(1113), SITE(14902), t23446, uint32_t(3)); }); });
(void)({ const Value t23447 = S44_17820; ({ const Value t23448[] = {TX(1449), add(get(S44_17820, NM(7), SITE(14903)), Value(0.8)), Value((num(get(S44_17820, NM(493), SITE(14904))) - 0.1)), Value(120.0), made(SHAPE(286), {Value(0.7)})}; invoke(t23447, NM(1140), SITE(14905), t23448, uint32_t(5)); }); });
(void)({ const Value t23449 = ({ 0.0; undefined; }); set(a2_17822, NM(84), t23449, SITE(14906)); t23449; });
(void)(co_await Each{({ const Value t23450 = a2_17822; ({ const Value t23451[] = {TX(1382), Value(2.4), made(SHAPE(323), {Value(true)})}; invoke(t23450, NM(1131), SITE(14907), t23451, uint32_t(3)); }); })});
(void)({ const bool t23452 = true; set(b_17825, NM(1135), Value(t23452), SITE(14908)); t23452; });
}
}
(void)({ const Value t23453 = ({ 0.0; undefined; }); set(a2_17822, NM(84), t23453, SITE(14909)); t23453; });
while ((t_17823 > 0.0)) {
{
(void)(t_17823 = ({ double t23454 = t_17823; (t23454 - (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t23455 = Jmax(0.0, (1.6 * t_17823)); set(a2_17822, NM(145), Value(t23455), SITE(14910)); t23455; });
}
}
(void)({ const double t23456 = 0.0; set(a2_17822, NM(145), Value(t23456), SITE(14911)); t23456; });
(void)(co_await Each{({ const Value t23457 = a2_17822; ({ const Value t23458[] = {TX(1209), Value(3.0)}; invoke(t23457, NM(1131), SITE(14912), t23458, uint32_t(2)); }); })});
(void)({ const bool t23459 = true; set(l_17821, NM(1135), Value(t23459), SITE(14913)); t23459; });
(void)(co_await Each{({ const Value t23460 = a2_17822; ({ const Value t23461[] = {Value((-1.0))}; invoke(t23460, NM(143), SITE(14914), t23461, uint32_t(1)); }); })});
co_return undefined;
}
Value w1557(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1557(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65442
Value w1583(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_17883 = c.fn->held_()[0];  Value a2_17894 = c[0]; Value i_17895 = c[1]; 
return ({ const Value t24064 = a2_17894; ({ const Value t24065[] = {Value(({ double t24066 = (num(D11_17883) - 2.4); (t24066 - (num(i_17895) * 0.7)); })), get(G.Z_2151, NM(496), SITE(15329))}; invoke(t24064, NM(1127), SITE(15330), t24065, uint32_t(2)); }); });
}
// function 65778
static Sleeper g1610(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17956 = c[0]; 
Value v_17957 = (co_await Each{({ const Value t24590 = S44_17956; ({ const Value t24591[] = {made(SHAPE(329), {TX(1387), Value((num(({ const Value t24592[] = {S44_17956}; call(G.door_2135, undefined, t24592, uint32_t(1)); })) - 5.0)), Value(true)})}; invoke(t24590, NM(1137), SITE(15703), t24591, uint32_t(1)); }); })});
if (!truthy(v_17957)) {
co_return undefined;
}
Value l_17958 = listed({({ const Value t24593 = v_17957; ({ const Value t24594[] = {TX(1368)}; invoke(t24593, NM(143), SITE(15704), t24594, uint32_t(1)); }); }), ({ const Value t24595 = v_17957; ({ const Value t24596[] = {TX(1368), Value(0.7)}; invoke(t24595, NM(143), SITE(15705), t24596, uint32_t(2)); }); })});
(void)({ const Value t24597 = l_17958; ({ const Value t24598[] = {Value(function(w1611, "", 1, {}, 2))}; invoke(t24597, NM(21), SITE(15706), t24598, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24599 = S44_17956; ({ const Value t24600[] = {({ const Value t24601 = element(l_17958, 0.0); ({ const Value t24602[] = {add(get(v_17957, NM(149), SITE(15707)), Value(1.0)), get(v_17957, NM(271), SITE(15708)), made(SHAPE(281), {Value(true)})}; invoke(t24601, NM(1127), SITE(15709), t24602, uint32_t(3)); }); }), ({ const Value t24603 = element(l_17958, 1.0); ({ const Value t24604[] = {Value((num(get(v_17957, NM(158), SITE(15710))) - 1.0)), get(v_17957, NM(271), SITE(15711)), made(SHAPE(281), {Value(true)})}; invoke(t24603, NM(1127), SITE(15712), t24604, uint32_t(3)); }); })}; invoke(t24599, NM(292), SITE(15713), t24600, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24605 = S44_17956; ({ const Value t24606[] = {({ const Value t24607 = element(l_17958, 0.0); ({ const Value t24608[] = {TX(1414), Value(3.0), made(SHAPE(276), {Value((-1.0)), TX(1414)})}; invoke(t24607, NM(1131), SITE(15714), t24608, uint32_t(3)); }); }), ({ const Value t24609 = element(l_17958, 1.0); ({ const Value t24610[] = {TX(1183), Value(3.0), made(SHAPE(181), {TX(498)})}; invoke(t24609, NM(1131), SITE(15715), t24610, uint32_t(3)); }); })}; invoke(t24605, NM(292), SITE(15716), t24606, uint32_t(2)); }); })});
(void)({ Value t24612 = element(l_17958, 0.0); ({ const Value t24611 = ({ 0.0; undefined; }); set(t24612, NM(84), t24611, SITE(15717)); t24611; }); });
Value s2_17959 = ({ const Value t24613 = S44_17956; ({ const Value t24614[] = {TX(1368), TX(9)}; invoke(t24613, NM(1129), SITE(15718), t24614, uint32_t(2)); }); });
(void)({ const Value t24615 = TX(597); set(s2_17959, NM(84), t24615, SITE(15719)); t24615; });
(void)(co_await Each{({ const Value t24616 = s2_17959; ({ const Value t24617[] = {add(get(v_17957, NM(149), SITE(15720)), Value(2.0)), get(v_17957, NM(271), SITE(15721))}; invoke(t24616, NM(1127), SITE(15722), t24617, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24618 = S44_17956; ({ const Value t24619[] = {({ const Value t24620 = element(l_17958, 0.0); ({ const Value t24621[] = {TX(1564), Value(1.6), made(SHAPE(272), {Value(1.0)})}; invoke(t24620, NM(1131), SITE(15723), t24621, uint32_t(3)); }); }), ({ const Value t24622 = s2_17959; ({ const Value t24623[] = {TX(1564), Value(1.6), made(SHAPE(272), {Value((-1.0))})}; invoke(t24622, NM(1131), SITE(15724), t24623, uint32_t(3)); }); })}; invoke(t24618, NM(292), SITE(15725), t24619, uint32_t(2)); }); })});
(void)({ const Value t24624 = TX(597); set(s2_17959, NM(84), t24624, SITE(15726)); t24624; });
(void)({ const Value t24625 = S44_17956; ({ const Value t24626[] = {({ const Value t24627 = s2_17959; ({ const Value t24628[] = {Value(1.0), made(SHAPE(270), {Value(2.0)})}; invoke(t24627, NM(143), SITE(15727), t24628, uint32_t(2)); }); })}; invoke(t24625, NM(453), SITE(15728), t24626, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24629 = S44_17956; ({ const Value t24630[] = {({ const Value t24631 = v_17957; ({ const Value t24632[] = {element(l_17958, 0.0)}; invoke(t24631, NM(1138), SITE(15729), t24632, uint32_t(1)); }); }), ({ const Value t24633 = v_17957; ({ const Value t24634[] = {element(l_17958, 1.0), Value(0.6)}; invoke(t24633, NM(1138), SITE(15730), t24634, uint32_t(2)); }); })}; invoke(t24629, NM(292), SITE(15731), t24630, uint32_t(2)); }); })});
(void)({ const Value t24635 = v_17957; invoke(t24635, NM(1139), SITE(15732), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24636 = S44_17956; ({ const Value t24637[] = {Value(0.8)}; invoke(t24636, NM(1069), SITE(15733), t24637, uint32_t(1)); }); })});
(void)({ const Value t24638 = v_17957; invoke(t24638, NM(1161), SITE(15734), nullptr, uint32_t(0)); });
Value c2_17960 = (co_await Each{({ const Value t24639[] = {S44_17956, Value((num(({ const Value t24640[] = {S44_17956}; call(G.door_2135, undefined, t24640, uint32_t(1)); })) - 3.0)), Value(true)}; call(G.police_7486, undefined, t24639, uint32_t(3)); })});
if (truthy(c2_17960)) {
{
Value p_17962 = ({ const Value t24641 = c2_17960; ({ const Value t24642[] = {({ const Value t24643 = S44_17956; invoke(t24643, NM(1159), SITE(15735), nullptr, uint32_t(0)); })}; invoke(t24641, NM(143), SITE(15736), t24642, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24644 = p_17962; ({ const Value t24645[] = {add(get(c2_17960, NM(149), SITE(15737)), Value(1.2)), get(c2_17960, NM(271), SITE(15738))}; invoke(t24644, NM(1127), SITE(15739), t24645, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24646 = p_17962; ({ const Value t24647[] = {TX(1414), Value(3.0), made(SHAPE(181), {TX(1414)})}; invoke(t24646, NM(1131), SITE(15740), t24647, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24648 = p_17962; ({ const Value t24649[] = {TX(1237), Value(2.0)}; invoke(t24648, NM(1131), SITE(15741), t24649, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24650 = p_17962; ({ const Value t24651[] = {Value(9.0)}; invoke(t24650, NM(636), SITE(15742), t24651, uint32_t(1)); }); })});
(void)({ const Value t24652 = TX(1074); set(p_17962, NM(84), t24652, SITE(15743)); t24652; });
(void)(co_await Each{({ const Value t24653 = p_17962; ({ const Value t24654[] = {TX(1121), Value(7.0), made(SHAPE(181), {TX(1074)})}; invoke(t24653, NM(1131), SITE(15744), t24654, uint32_t(3)); }); })});
(void)({ const Value t24655 = ({ 0.0; undefined; }); set(p_17962, NM(84), t24655, SITE(15745)); t24655; });
(void)(co_await Each{({ const Value t24656 = c2_17960; ({ const Value t24657[] = {p_17962}; invoke(t24656, NM(1138), SITE(15746), t24657, uint32_t(1)); }); })});
(void)({ const Value t24658 = c2_17960; invoke(t24658, NM(1139), SITE(15747), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24659 = S44_17956; ({ const Value t24660[] = {Value(1.4)}; invoke(t24659, NM(1069), SITE(15748), t24660, uint32_t(1)); }); })});
(void)({ const Value t24661 = c2_17960; invoke(t24661, NM(1140), SITE(15749), nullptr, uint32_t(0)); });
}
}
co_return undefined;
}
Value w1610(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1610(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65901
static Sleeper g1625(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17986 = c[0]; 
(void)({ const bool t24860 = true; set(S44_17986, NM(62), Value(t24860), SITE(15906)); t24860; });
Value e_17987 = ({ const Value t24861 = S44_17986; ({ const Value t24862[] = {TX(1604), null, made(SHAPE(330), {Value((num(element(get(S44_17986, NM(603), SITE(15907)), 0.0)) - 5.0)), get(S44_17986, NM(493), SITE(15908)), Value(5.0)})}; invoke(t24861, NM(1130), SITE(15909), t24862, uint32_t(3)); }); }); Value k_17988 = ({ const Value t24863 = S44_17986; ({ const Value t24864[] = {TX(1605), null, made(SHAPE(330), {Value((num(element(get(S44_17986, NM(603), SITE(15910)), 0.0)) - 8.0)), Value((num(get(S44_17986, NM(493), SITE(15911))) - 0.3)), Value(3.0)})}; invoke(t24863, NM(1130), SITE(15912), t24864, uint32_t(3)); }); }); Value l_17989 = ({ const Value t24865[] = {S44_17986, TX(1131), Value(3.0), TX(9)}; call(G.group3_2136, undefined, t24865, uint32_t(4)); });
(void)({ const Value t24866 = S44_17986; ({ const Value t24867[] = {({ const Value t24868 = S44_17986; ({ Arr* t24869 = array(1); spread(t24869, ({ const Value t24870 = l_17989; ({ const Value t24871[] = {Value(function(w1626, "", 2, {S44_17986}, 2))}; invoke(t24870, NM(16), SITE(15913), t24871, uint32_t(1)); }); })); const Value t24869r = invoke(t24868, NM(292), SITE(15914), t24869->a, uint32_t(t24869->n)); keep(t24869); t24869r; }); })}; invoke(t24866, NM(453), SITE(15915), t24867, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24872 = S44_17986; ({ const Value t24873[] = {({ const Value t24874 = e_17987; ({ const Value t24875[] = {Value((num(get(S44_17986, NM(7), SITE(15916))) - 1.0)), get(S44_17986, NM(493), SITE(15917)), made(SHAPE(270), {Value(1.1)})}; invoke(t24874, NM(1127), SITE(15918), t24875, uint32_t(3)); }); }), ({ const Value t24876 = k_17988; ({ const Value t24877[] = {Value((num(get(S44_17986, NM(7), SITE(15919))) - 4.4)), Value((num(get(S44_17986, NM(493), SITE(15920))) - 0.3)), made(SHAPE(270), {Value(1.1)})}; invoke(t24876, NM(1127), SITE(15921), t24877, uint32_t(3)); }); })}; invoke(t24872, NM(292), SITE(15922), t24873, uint32_t(2)); }); })});
(void)({ const Value t24878 = S44_17986; ({ const Value t24879[] = {TX(1604), Value((-6.0)), e_17987}; invoke(t24878, NM(1113), SITE(15923), t24879, uint32_t(3)); }); });
(void)({ const double t24880 = 0.7; set(e_17987, NM(990), Value(t24880), SITE(15924)); t24880; });
(void)({ const Value t24881 = S44_17986; ({ const Value t24882[] = {TX(1437), Value((-16.0)), e_17987}; invoke(t24881, NM(1113), SITE(15925), t24882, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24883 = S44_17986; ({ const Value t24884[] = {Value(6.0)}; invoke(t24883, NM(1069), SITE(15926), t24884, uint32_t(1)); }); })});
(void)({ const double t24885 = 0.8; set(k_17988, NM(990), Value(t24885), SITE(15927)); t24885; });
(void)(co_await Each{({ const Value t24886 = S44_17986; ({ const Value t24887[] = {Value(5.0)}; invoke(t24886, NM(1069), SITE(15928), t24887, uint32_t(1)); }); })});
(void)({ const double t24889 = ({ const double t24888 = 0.0; set(k_17988, NM(990), Value(t24888), SITE(15929)); t24888; }); set(e_17987, NM(990), Value(t24889), SITE(15930)); t24889; });
(void)({ const Value t24890 = S44_17986; ({ const Value t24891[] = {TX(1604), Value((-8.0)), e_17987}; invoke(t24890, NM(1113), SITE(15931), t24891, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24892 = S44_17986; ({ Arr* t24893 = array(3); t24893->push(({ const Value t24894 = Value(function(w1628, "", 0, {e_17987, S44_17986}, 0)); call(t24894, undefined, nullptr, uint32_t(0)); })); t24893->push(({ const Value t24895 = Value(function(w1629, "", 0, {k_17988, S44_17986}, 0)); call(t24895, undefined, nullptr, uint32_t(0)); })); spread(t24893, ({ const Value t24896 = l_17989; ({ const Value t24897[] = {Value(function(w1630, "", 1, {S44_17986}, 2))}; invoke(t24896, NM(16), SITE(15932), t24897, uint32_t(1)); }); })); const Value t24893r = invoke(t24892, NM(292), SITE(15933), t24893->a, uint32_t(t24893->n)); keep(t24893); t24893r; }); })});
co_return undefined;
}
Value w1625(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1625(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67283
static Sleeper g1796(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18443 = c[0]; 
Value a2_18444 = ({ const Value t27792 = S44_18443; ({ const Value t27793[] = {({ const Value t27794 = S44_18443; ({ const Value t27795[] = {TX(53), TX(1168), TX(1342)}; invoke(t27794, NM(1128), SITE(17790), t27795, uint32_t(3)); }); }), TX(13)}; invoke(t27792, NM(1129), SITE(17791), t27793, uint32_t(2)); }); });
(void)({ const Value t27796 = TX(1436); set(a2_18444, NM(84), t27796, SITE(17792)); t27796; });
(void)(co_await Each{({ const Value t27797 = a2_18444; ({ const Value t27798[] = {Value((num(get(S44_18443, NM(7), SITE(17793))) - 1.4)), get(S44_18443, NM(493), SITE(17794)), G.slow2_2145}; invoke(t27797, NM(1127), SITE(17795), t27798, uint32_t(3)); }); })});
{ double i_18446 = 0.0;
for (; (i_18446 < 3.0); (i_18446 = (i_18446 + 1.0))) {
{
(void)(co_await Each{({ const Value t27800 = a2_18444; ({ const Value t27801[] = {TX(1235), ({ const Value t27802 = S44_18443; ({ const Value t27803[] = {Value(3.0), Value(5.0)}; invoke(t27802, NM(126), SITE(17796), t27803, uint32_t(2)); }); })}; invoke(t27800, NM(1131), SITE(17797), t27801, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27804 = a2_18444; ({ const Value t27805[] = {TX(1129), Value(2.4)}; invoke(t27804, NM(1131), SITE(17798), t27805, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27806 = a2_18444; ({ const Value t27807[] = {({ Value t27810 = get(a2_18444, NM(7), SITE(17799)); add(t27810, ({ const Value t27808 = S44_18443; ({ const Value t27809[] = {Value(0.7), Value(1.2)}; invoke(t27808, NM(126), SITE(17800), t27809, uint32_t(2)); }); })); }), get(S44_18443, NM(493), SITE(17801)), G.slow2_2145}; invoke(t27806, NM(1127), SITE(17802), t27807, uint32_t(3)); }); })});
}
} }
Value b_18445 = ({ const Value t27811 = S44_18443; ({ const Value t27812[] = {TX(1399), TX(9)}; invoke(t27811, NM(1129), SITE(17803), t27812, uint32_t(2)); }); });
(void)({ const Value t27813 = ({ 0.0; undefined; }); set(b_18445, NM(84), t27813, SITE(17804)); t27813; });
(void)(co_await Each{({ const Value t27814 = b_18445; ({ const Value t27815[] = {add(get(a2_18444, NM(7), SITE(17805)), Value(1.1)), get(S44_18443, NM(493), SITE(17806)), G.slow2_2145}; invoke(t27814, NM(1127), SITE(17807), t27815, uint32_t(3)); }); })});
(void)({ const double t27816 = (-1.0); set(b_18445, NM(370), Value(t27816), SITE(17808)); t27816; });
(void)({ const double t27817 = 1.0; set(a2_18444, NM(370), Value(t27817), SITE(17809)); t27817; });
(void)(co_await Each{({ const Value t27818 = S44_18443; ({ const Value t27819[] = {({ const Value t27820 = a2_18444; ({ const Value t27821[] = {TX(1375), Value(4.0)}; invoke(t27820, NM(1131), SITE(17810), t27821, uint32_t(2)); }); }), ({ const Value t27822 = b_18445; ({ const Value t27823[] = {TX(117), Value(4.0)}; invoke(t27822, NM(1131), SITE(17811), t27823, uint32_t(2)); }); })}; invoke(t27818, NM(292), SITE(17812), t27819, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27824 = b_18445; ({ const Value t27825[] = {TX(1236), Value(1.6)}; invoke(t27824, NM(1131), SITE(17813), t27825, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27826 = S44_18443; ({ const Value t27827[] = {({ const Value t27828 = a2_18444; ({ const Value t27829[] = {Value(1.0), G.slow2_2145}; invoke(t27828, NM(143), SITE(17814), t27829, uint32_t(2)); }); }), ({ const Value t27830 = b_18445; ({ const Value t27831[] = {Value(1.0), G.slow2_2145}; invoke(t27830, NM(143), SITE(17815), t27831, uint32_t(2)); }); })}; invoke(t27826, NM(292), SITE(17816), t27827, uint32_t(2)); }); })});
co_return undefined;
}
Value w1796(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1796(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// walkies 67698
static Sleeper g1816(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18547 = c[0]; Value car3_18548 = c[1]; 
(void)(co_await Each{({ const Value t28482 = S44_18547; ({ const Value t28483[] = {({ const Value t28484 = S44_18547; ({ const Value t28485[] = {Value(2.0), Value(6.0)}; invoke(t28484, NM(126), SITE(18258), t28485, uint32_t(2)); }); })}; invoke(t28482, NM(1069), SITE(18259), t28483, uint32_t(1)); }); })});
Value o_18549 = ({ const Value t28486 = car3_18548; ({ const Value t28487[] = {({ const Value t28488 = S44_18547; ({ const Value t28489[] = {TX(1342), TX(1119), TX(1165), TX(1118)}; invoke(t28488, NM(1128), SITE(18260), t28489, uint32_t(4)); }); }), Value(0.8)}; invoke(t28486, NM(143), SITE(18261), t28487, uint32_t(2)); }); }); Value L5_18550 = get(get(S44_18547, NM(219), SITE(18262)), NM(104), SITE(18263)); Value k_18551 = (truthy(({ const Value t28493 = S44_18547; ({ const Value t28494[] = {Value(0.8)}; invoke(t28493, NM(124), SITE(18265), t28494, uint32_t(1)); }); })) ? ({ const Value t28490[] = {S44_18547}; call(G.breed_2154, undefined, t28490, uint32_t(1)); }) : ({ const Value t28491 = S44_18547; ({ const Value t28492[] = {((equal(L5_18550, TX(56)) || equal(L5_18550, TX(49))) ? listed({TX(1142), TX(1366), TX(1167), TX(1164)}) : (equal(L5_18550, TX(560)) ? listed({TX(1366), TX(1164), TX(1167), TX(1366)}) : (equal(L5_18550, TX(509)) ? listed({TX(1482), TX(1366), TX(1483), TX(1484)}) : (equal(L5_18550, TX(47)) ? listed({TX(1051), TX(1366), TX(1473), TX(1164)}) : (equal(L5_18550, TX(48)) ? listed({TX(1474), TX(1366), TX(81), TX(1142)}) : listed({TX(1142), TX(1482), TX(1366)}))))))}; invoke(t28491, NM(1128), SITE(18264), t28492, uint32_t(1)); }); })); Value d_18552 = ({ const Value t28495 = S44_18547; ({ const Value t28496[] = {k_18551, o_18549}; invoke(t28495, NM(1130), SITE(18266), t28496, uint32_t(2)); }); }); Value spot7_18553 = ({ const Value t28497 = S44_18547; ({ const Value t28498[] = {Value(({ Value t28501 = get(car3_18548, NM(7), SITE(18267)); (num(t28501) - num(({ const Value t28499 = S44_18547; ({ const Value t28500[] = {Value(3.0), Value(7.0)}; invoke(t28499, NM(126), SITE(18268), t28500, uint32_t(2)); }); }))); })), ({ Value t28504 = get(car3_18548, NM(7), SITE(18269)); add(t28504, ({ const Value t28502 = S44_18547; ({ const Value t28503[] = {Value(3.0), Value(7.0)}; invoke(t28502, NM(126), SITE(18270), t28503, uint32_t(2)); }); })); })}; invoke(t28497, NM(1128), SITE(18271), t28498, uint32_t(2)); }); }); Value z_18554 = (truthy(({ const Value t28505 = S44_18547; ({ const Value t28506[] = {Value(0.6)}; invoke(t28505, NM(124), SITE(18274), t28506, uint32_t(1)); }); })) ? get(G.Z_2151, NM(1180), SITE(18272)) : get(G.Z_2151, NM(158), SITE(18273)));
if (truthy(({ const Value t28507 = S44_18547; ({ const Value t28508[] = {Value(0.4)}; invoke(t28507, NM(124), SITE(18275), t28508, uint32_t(1)); }); }))) {
(void)({ const Value t28509[] = {S44_18547, d_18552}; call(G.bark_2155, undefined, t28509, uint32_t(2)); });
}
(void)(co_await Each{({ const Value t28510 = o_18549; ({ const Value t28511[] = {(equal(z_18554, get(G.Z_2151, NM(158), SITE(18276))) ? Value((less(spot7_18553, Value(0.0), 0) ? Jmin(num(spot7_18553), (-12.0)) : Jmax(num(spot7_18553), 17.5))) : spot7_18553), z_18554}; invoke(t28510, NM(1127), SITE(18277), t28511, uint32_t(2)); }); })});
(void)({ const Value t28512 = TX(498); set(o_18549, NM(361), t28512, SITE(18278)); t28512; });
(void)({ const Value t28513 = TX(498); set(o_18549, NM(84), t28513, SITE(18279)); t28513; });
(void)(co_await Each{({ const Value t28514[] = {S44_18547, d_18552, ({ const Value t28515 = S44_18547; ({ const Value t28516[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t28515, NM(1128), SITE(18280), t28516, uint32_t(3)); }); })}; call(G.sniff_7499, undefined, t28514, uint32_t(3)); })});
(void)(co_await Each{({ const Value t28517[] = {S44_18547, d_18552}; call(G.pee_7500, undefined, t28517, uint32_t(2)); })});
if (truthy(({ const Value t28518 = S44_18547; ({ const Value t28519[] = {Value(0.4)}; invoke(t28518, NM(124), SITE(18281), t28519, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28520[] = {S44_18547, d_18552, Value(1.0)}; call(G.sniff_7499, undefined, t28520, uint32_t(3)); })});
Value p_18555 = (co_await Each{({ const Value t28521[] = {S44_18547, d_18552, Value((truthy(({ const Value t28522 = G.SMALL3_2153; ({ const Value t28523[] = {k_18551}; invoke(t28522, NM(84), SITE(18282), t28523, uint32_t(1)); }); })) ? 0.7 : 1.0))}; call(G.poo_7501, undefined, t28521, uint32_t(3)); })});
(void)({ const Value t28524 = TX(500); set(o_18549, NM(361), t28524, SITE(18283)); t28524; });
(void)({ const Value t28525 = ({ 0.0; undefined; }); set(o_18549, NM(84), t28525, SITE(18284)); t28525; });
(void)(co_await Each{({ const Value t28526[] = {S44_18547, o_18549, p_18555}; call(G.pickup_7502, undefined, t28526, uint32_t(3)); })});
}
}
(void)({ const Value t28527 = TX(500); set(o_18549, NM(361), t28527, SITE(18285)); t28527; });
(void)({ const Value t28528 = ({ 0.0; undefined; }); set(o_18549, NM(84), t28528, SITE(18286)); t28528; });
(void)({ const bool t28529 = false; set(d_18552, NM(1132), Value(t28529), SITE(18287)); t28529; });
if (truthy(({ const Value t28530 = S44_18547; ({ const Value t28531[] = {Value(0.35)}; invoke(t28530, NM(124), SITE(18288), t28531, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28532 = o_18549; ({ const Value t28533[] = {add(get(car3_18548, NM(7), SITE(18289)), Value(1.8)), get(car3_18548, NM(271), SITE(18290))}; invoke(t28532, NM(1127), SITE(18291), t28533, uint32_t(2)); }); })});
Value b_18556 = ({ const Value t28534 = S44_18547; ({ const Value t28535[] = {TX(1279), add(get(o_18549, NM(7), SITE(18292)), Value(0.6)), Value((num(get(o_18549, NM(493), SITE(18293))) - 0.05))}; invoke(t28534, NM(411), SITE(18294), t28535, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28536 = o_18549; ({ const Value t28537[] = {TX(804), Value(1.2), made(SHAPE(181), {TX(1259)})}; invoke(t28536, NM(1131), SITE(18295), t28537, uint32_t(3)); }); })});
(void)({ const bool t28538 = true; set(d_18552, NM(1132), Value(t28538), SITE(18296)); t28538; });
(void)(co_await Each{({ const Value t28539 = d_18552; ({ const Value t28540[] = {Value((num(get(b_18556, NM(7), SITE(18297))) - 0.5)), Value((num(get(o_18549, NM(493), SITE(18298))) - 0.06))}; invoke(t28539, NM(1127), SITE(18299), t28540, uint32_t(2)); }); })});
(void)({ const double t28541 = 1.0; set(d_18552, NM(370), Value(t28541), SITE(18300)); t28541; });
(void)({ const double t28542 = 0.9; set(d_18552, NM(990), Value(t28542), SITE(18301)); t28542; });
(void)({ const Value t28543 = S44_18547; ({ const Value t28544[] = {TX(1369), Value((-26.0)), d_18552}; invoke(t28543, NM(1113), SITE(18302), t28544, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28545 = o_18549; ({ const Value t28546[] = {TX(1209), ({ const Value t28547 = S44_18547; ({ const Value t28548[] = {Value(4.0), Value(8.0)}; invoke(t28547, NM(126), SITE(18303), t28548, uint32_t(2)); }); })}; invoke(t28545, NM(1131), SITE(18304), t28546, uint32_t(2)); }); })});
(void)({ const double t28549 = 0.0; set(d_18552, NM(990), Value(t28549), SITE(18305)); t28549; });
(void)({ const bool t28550 = false; set(d_18552, NM(1132), Value(t28550), SITE(18306)); t28550; });
(void)({ const bool t28551 = true; set(b_18556, NM(1135), Value(t28551), SITE(18307)); t28551; });
}
}
(void)(co_await Each{({ const Value t28552 = car3_18548; ({ const Value t28553[] = {o_18549, Value(0.8)}; invoke(t28552, NM(1138), SITE(18308), t28553, uint32_t(2)); }); })});
co_return undefined;
}
Value w1816(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1816(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68835
Value w1832(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18607 = c.fn->held_()[0];  Value a2_18612 = c[0]; Value i_18613 = c[1]; 
return ({ const Value t28811 = a2_18612; ({ const Value t28812[] = {Value(({ double t28813 = (num(get(S44_18607, NM(7), SITE(18462))) - 2.4); (t28813 + (num(i_18613) * 0.6)); })), get(S44_18607, NM(493), SITE(18463)), G.slow3_2163}; invoke(t28811, NM(1127), SITE(18464), t28812, uint32_t(3)); }); });
}
// function 71878
Value w1935(const Call& c) { (void)c;   const double W9_19064 = num(c.fn->held_()[0]); const Value c2_18978 = c.fn->held_()[1]; const Value q2_18984 = c.fn->held_()[2];   
(void)({ const double t30296 = W9_19064; set(c2_18978, NM(290), Value(t30296), SITE(19617)); t30296; });
(void)({ const Value t30297 = c2_18978; ({ const Value t30298[] = {get(q2_18984, NM(129), SITE(19618))}; invoke(t30297, NM(291), SITE(19619), t30298, uint32_t(1)); }); });
return undefined;
}
// function 72012
Value w1944(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_18984 = c.fn->held_()[0]; const Value o_18983 = c.fn->held_()[1]; const bool big4_18989 = truthy(c.fn->held_()[2]); const Value c2_18978 = c.fn->held_()[3]; const Value name_18979 = c.fn->held_()[4]; const Value C7_18987 = c.fn->held_()[5]; const double m3_18986 = num(c.fn->held_()[6]); const Value al_18999 = c.fn->held_()[7]; const double w_18988 = num(c.fn->held_()[8]); const Value wag_18990 = c.fn->held_()[9]; const double turn8_19003 = num(c.fn->held_()[10]); const bool moving_18991 = truthy(c.fn->held_()[11]); const double ph_18995 = num(c.fn->held_()[12]);   
if (truthy(({ const Value t30396 = ({ const Value t30395 = get(q2_18984, NM(1012), SITE(19739)); !truthy(t30395) ? t30395 : Value(!truthy(get(o_18983, NM(1217), SITE(19740)))); }); !truthy(t30396) ? t30396 : Value(big4_18989); }))) {
{
(void)({ const Value t30397 = c2_18978; invoke(t30397, NM(35), SITE(19741), nullptr, uint32_t(0)); });
(void)({ const Value t30398 = c2_18978; ({ const Value t30399[] = {Value((0.055 * num(get(q2_18984, NM(227), SITE(19742))))), Value(((-0.012) * num(get(q2_18984, NM(227), SITE(19743)))))}; invoke(t30398, NM(187), SITE(19744), t30399, uint32_t(2)); }); });
(void)({ const Value t30400 = c2_18978; ({ const Value t30401[] = {Value((-0.07))}; invoke(t30400, NM(279), SITE(19745), t30401, uint32_t(1)); }); });
(void)({ const Value t30402 = (equal(name_18979, TX(1610)) ? get(C7_18987, NM(1214), SITE(19746)) : get(C7_18987, NM(550), SITE(19747))); set(c2_18978, NM(289), t30402, SITE(19748)); t30402; });
(void)({ const double t30403 = Jmax((num(get(q2_18984, NM(227), SITE(19749))) * 0.032), (1.2 / m3_18986)); set(c2_18978, NM(290), Value(t30403), SITE(19750)); t30403; });
(void)f1934(c2_18978, q2_18984, turn8_19003);
(void)({ const Value t30404 = c2_18978; invoke(t30404, NM(40), SITE(19751), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t30405 = get(q2_18984, NM(1209), SITE(19752)); !truthy(t30405) ? t30405 : get(o_18983, NM(1210), SITE(19753)); }))) {
{
(void)({ const Value t30406 = get(C7_18987, NM(550), SITE(19754)); set(c2_18978, NM(27), t30406, SITE(19755)); t30406; });
(void)({ const Value t30407 = c2_18978; ({ const Value t30408[] = {get(q2_18984, NM(1209), SITE(19756))}; invoke(t30407, NM(204), SITE(19757), t30408, uint32_t(1)); }); });
}
}
if (truthy(get(q2_18984, NM(506), SITE(19758)))) {
{
(void)({ const Value t30409 = get(C7_18987, NM(550), SITE(19759)); set(c2_18978, NM(27), t30409, SITE(19760)); t30409; });
(void)({ const Value t30410 = c2_18978; ({ const Value t30411[] = {get(q2_18984, NM(506), SITE(19761))}; invoke(t30410, NM(204), SITE(19762), t30411, uint32_t(1)); }); });
}
}
(void)({ const Value t30412 = get(C7_18987, NM(116), SITE(19763)); set(c2_18978, NM(27), t30412, SITE(19764)); t30412; });
(void)({ const Value t30413 = c2_18978; ({ const Value t30414[] = {get(q2_18984, NM(140), SITE(19765))}; invoke(t30413, NM(204), SITE(19766), t30414, uint32_t(1)); }); });
if (truthy(get(q2_18984, NM(52), SITE(19767)))) {
{
(void)f1932(0.0, q2_18984, o_18983, wag_18990, moving_18991, ph_18995, c2_18978);
(void)({ const Value t30415 = c2_18978; invoke(t30415, NM(204), SITE(19768), nullptr, uint32_t(0)); });
}
}
(void)f1939(TX(975), q2_18984, big4_18989, name_18979, c2_18978, C7_18987);
if (truthy(({ const Value t30416 = get(q2_18984, NM(52), SITE(19769)); !truthy(t30416) ? t30416 : Value(big4_18989); }))) {
{
(void)({ const Value t30417 = get(C7_18987, NM(550), SITE(19770)); set(c2_18978, NM(289), t30417, SITE(19771)); t30417; });
(void)({ const double t30418 = 0.02; set(c2_18978, NM(290), Value(t30418), SITE(19772)); t30418; });
(void)({ const double t30419 = (num(al_18999) * 0.6); set(c2_18978, NM(30), Value(t30419), SITE(19773)); t30419; });
(void)({ const Value t30420 = c2_18978; invoke(t30420, NM(119), SITE(19774), nullptr, uint32_t(0)); });
{ double e_19093 = 0.0;
for (; (e_19093 < 5.0); (e_19093 = (e_19093 + 1.0))) {
{
double Y_19094 = ({ Value t30423 = element(get(q2_18984, NM(52), SITE(19775)), 1.0); (num(t30423) - ({ Value t30422 = element(get(q2_18984, NM(52), SITE(19776)), 3.0); (num(t30422) * (0.18 + (e_19093 * 0.1))); })); }); Value X_19095 = ({ Value t30424 = element(get(q2_18984, NM(52), SITE(19777)), 0.0); add(t30424, Value((num(element(get(q2_18984, NM(52), SITE(19778)), 2.0)) * 0.5))); });
(void)({ const Value t30425 = c2_18978; ({ const Value t30426[] = {Value((num(X_19095) - (num(element(get(q2_18984, NM(52), SITE(19779)), 2.0)) * 0.3))), Value(Y_19094)}; invoke(t30425, NM(326), SITE(19780), t30426, uint32_t(2)); }); });
(void)({ const Value t30427 = c2_18978; ({ const Value t30428[] = {add(X_19095, Value((num(element(get(q2_18984, NM(52), SITE(19781)), 2.0)) * 0.1))), Value((Y_19094 - 0.03))}; invoke(t30427, NM(276), SITE(19782), t30428, uint32_t(2)); }); });
}
} }
if (!truthy(get(o_18983, NM(990), SITE(19783)))) {
(void)({ const Value t30429 = c2_18978; invoke(t30429, NM(291), SITE(19784), nullptr, uint32_t(0)); });
}
(void)({ const Value t30430 = al_18999; set(c2_18978, NM(30), t30430, SITE(19785)); t30430; });
}
}
if (truthy(get(q2_18984, NM(1005), SITE(19786)))) {
{
(void)({ const Value t30431 = get(C7_18987, NM(550), SITE(19787)); set(c2_18978, NM(289), t30431, SITE(19788)); t30431; });
(void)({ const Value t30432 = element(get(q2_18984, NM(1005), SITE(19789)), 1.0); set(c2_18978, NM(290), t30432, SITE(19790)); t30432; });
(void)({ const Value t30433 = c2_18978; ({ const Value t30434[] = {element(get(q2_18984, NM(1005), SITE(19791)), 0.0)}; invoke(t30433, NM(291), SITE(19792), t30434, uint32_t(1)); }); });
}
}
if (truthy(get(q2_18984, NM(1208), SITE(19793)))) {
{
(void)({ const Value t30435 = (truthy(get(q2_18984, NM(52), SITE(19796))) ? get(C7_18987, NM(239), SITE(19794)) : get(C7_18987, NM(116), SITE(19795))); set(c2_18978, NM(27), t30435, SITE(19797)); t30435; });
(void)({ const Value t30436 = c2_18978; ({ const Value t30437[] = {get(q2_18984, NM(1208), SITE(19798))}; invoke(t30436, NM(204), SITE(19799), t30437, uint32_t(1)); }); });
if (big4_18989) {
{
(void)({ const Value t30438 = get(C7_18987, NM(550), SITE(19800)); set(c2_18978, NM(289), t30438, SITE(19801)); t30438; });
(void)({ const double t30439 = Jmax(0.012, (w_18988 * 0.7)); set(c2_18978, NM(290), Value(t30439), SITE(19802)); t30439; });
(void)({ const Value t30440 = c2_18978; ({ const Value t30441[] = {get(q2_18984, NM(1208), SITE(19803))}; invoke(t30440, NM(291), SITE(19804), t30441, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t30442 = get(q2_18984, NM(1029), SITE(19805)); !truthy(t30442) ? t30442 : Value(!truthy(get(o_18983, NM(1217), SITE(19806)))); }))) {
{
(void)({ const Value t30443 = get(C7_18987, NM(140), SITE(19807)); set(c2_18978, NM(27), t30443, SITE(19808)); t30443; });
(void)({ const Value t30444 = c2_18978; ({ const Value t30445[] = {get(q2_18984, NM(1029), SITE(19809))}; invoke(t30444, NM(204), SITE(19810), t30445, uint32_t(1)); }); });
}
}
if (truthy(get(q2_18984, NM(144), SITE(19811)))) {
{
(void)({ const Value t30446 = c2_18978; invoke(t30446, NM(35), SITE(19812), nullptr, uint32_t(0)); });
(void)({ const Value t30447 = c2_18978; ({ const Value t30448[] = {Value(0.2), Value(0.0)}; invoke(t30447, NM(187), SITE(19813), t30448, uint32_t(2)); }); });
(void)({ const Value t30449 = c2_18978; ({ const Value t30450[] = {Value(({ double t30451 = (1.0 - (0.16 * Jmax(0.0, std::sin((num(wag_18990) * 1.9))))); (t30451 + (truthy(get(o_18983, NM(722), SITE(19814))) ? 0.12 : 0.0)); })), Value(1.0)}; invoke(t30449, NM(188), SITE(19815), t30450, uint32_t(2)); }); });
(void)({ const Value t30452 = c2_18978; ({ const Value t30453[] = {Value((-0.2)), Value(0.0)}; invoke(t30452, NM(187), SITE(19816), t30453, uint32_t(2)); }); });
(void)({ const Value t30454 = get(C7_18987, NM(239), SITE(19817)); set(c2_18978, NM(27), t30454, SITE(19818)); t30454; });
(void)({ const Value t30455 = c2_18978; ({ const Value t30456[] = {get(q2_18984, NM(144), SITE(19819))}; invoke(t30455, NM(204), SITE(19820), t30456, uint32_t(1)); }); });
(void)({ const Value t30458 = ({ const Value t30457 = get(C7_18987, NM(49), SITE(19821)); truthy(t30457) ? t30457 : get(C7_18987, NM(550), SITE(19822)); }); set(c2_18978, NM(289), t30458, SITE(19823)); t30458; });
(void)({ const double t30459 = (num(al_18999) * 0.5); set(c2_18978, NM(30), Value(t30459), SITE(19824)); t30459; });
(void)({ const double t30460 = (w_18988 * 0.9); set(c2_18978, NM(290), Value(t30460), SITE(19825)); t30460; });
(void)({ const Value t30461 = c2_18978; ({ const Value t30462[] = {get(q2_18984, NM(144), SITE(19826))}; invoke(t30461, NM(291), SITE(19827), t30462, uint32_t(1)); }); });
(void)({ const Value t30463 = al_18999; set(c2_18978, NM(30), t30463, SITE(19828)); t30463; });
(void)({ const Value t30464 = c2_18978; invoke(t30464, NM(40), SITE(19829), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_18984, NM(1218), SITE(19830)))) {
{
(void)({ const Value t30465 = get(C7_18987, NM(140), SITE(19831)); set(c2_18978, NM(27), t30465, SITE(19832)); t30465; });
(void)({ const Value t30466 = c2_18978; ({ const Value t30467[] = {get(q2_18984, NM(1218), SITE(19833))}; invoke(t30466, NM(204), SITE(19834), t30467, uint32_t(1)); }); });
(void)({ const Value t30468 = get(C7_18987, NM(550), SITE(19835)); set(c2_18978, NM(289), t30468, SITE(19836)); t30468; });
(void)({ const double t30469 = (w_18988 * 0.7); set(c2_18978, NM(290), Value(t30469), SITE(19837)); t30469; });
if (big4_18989) {
(void)({ const Value t30470 = c2_18978; ({ const Value t30471[] = {get(q2_18984, NM(1218), SITE(19838))}; invoke(t30470, NM(291), SITE(19839), t30471, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t30472 = get(q2_18984, NM(1012), SITE(19840)); !truthy(t30472) ? t30472 : Value(!truthy(get(o_18983, NM(1217), SITE(19841)))); }))) {
{
(void)({ const Value t30473 = get(C7_18987, NM(140), SITE(19842)); set(c2_18978, NM(289), t30473, SITE(19843)); t30473; });
(void)({ const double t30474 = Jmax((num(get(q2_18984, NM(227), SITE(19844))) * 0.036), (1.3 / m3_18986)); set(c2_18978, NM(290), Value(t30474), SITE(19845)); t30474; });
(void)f1934(c2_18978, q2_18984, turn8_19003);
}
}
if (truthy(get(q2_18984, NM(996), SITE(19846)))) {
{
(void)({ const Value t30475 = get(C7_18987, NM(550), SITE(19847)); set(c2_18978, NM(289), t30475, SITE(19848)); t30475; });
(void)({ const double t30476 = Jmax(0.05, (1.2 / m3_18986)); set(c2_18978, NM(290), Value(t30476), SITE(19849)); t30476; });
(void)({ const Value t30477 = c2_18978; ({ const Value t30478[] = {get(q2_18984, NM(996), SITE(19850))}; invoke(t30477, NM(291), SITE(19851), t30478, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t30479 = get(q2_18984, NM(287), SITE(19852)); !truthy(t30479) ? t30479 : Value((m3_18986 > 7.0)); }))) {
{
(void)({ const Value t30480 = TX(1793); set(c2_18978, NM(27), t30480, SITE(19853)); t30480; });
double r4_19096 = Jmax((0.016 * std::sqrt(num(get(q2_18984, NM(227), SITE(19854))))), (0.7 / m3_18986));
(void)({ const Value t30481 = c2_18978; invoke(t30481, NM(119), SITE(19855), nullptr, uint32_t(0)); });
(void)({ const Value t30482 = c2_18978; ({ const Value t30483[] = {element(get(q2_18984, NM(287), SITE(19856)), 0.0), element(get(q2_18984, NM(287), SITE(19857)), 1.0), Value(r4_19096), Value(0.0), Value(G.TAU22_2222)}; invoke(t30482, NM(275), SITE(19858), t30483, uint32_t(5)); }); });
(void)({ const Value t30484 = c2_18978; invoke(t30484, NM(204), SITE(19859), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// n3 75457
Value f2015(Value x_20260) { 
return (truthy(({ const Value t32527 = global(NM(305), SITE(21073)); ({ const Value t32528[] = {x_20260}; invoke(t32527, NM(1335), SITE(21074), t32528, uint32_t(1)); }); })) ? x_20260 : Value(0.0));
}
// function 78957
Value w2073(const Call& c) { Globals& G = *now_; (void)c;   const Value t_20592 = c.fn->held_()[0]; const Value sd_20560 = c.fn->held_()[1]; Box* e_20590 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value X_20594 = c[0]; 
return Value(({ double t33514 = (0.5 + (0.5 * num(t_20592))); (t33514 + (0.18 * num(({ const Value t33513[] = {sd_20560, Value((1014.0 + double(i32(num(e_20590->v)) & i32(7.0)))), Value((num(X_20594) / 6.0))}; call(G.noise_269, undefined, t33513, uint32_t(3)); })))); }));
}
// cirrus 82254
Value f2268(Value deg_22364, Value tan_22365, Box* time_22034, Value st6_22022, Box* k_22039, Box* dz_22032, Box* f3_22040, Box* s2_22042, Box* carX_22050, Value box11_22020, Box* right2_22054, Value world_22021, Box* L5_22077, Box* PX_22055, Box* yh_22052, Box* c2_22019, Box* here3_22047) { Globals& G = *now_; 
double z_22366 = 34000.0; double G22_22367 = 9000.0; double drift2_22368 = ({ double t37293 = (num(time_22034->v) * 9.0); (t37293 + (num(get(st6_22022, NM(174), SITE(23907))) * 14000.0)); }); double more8_22369 = (2.0 + std::ceil(((({ double t37294 = ((210.0 * num(k_22039->v)) / 11.0); (t37294 * num(add(Value(z_22366), dz_22032->v))); }) / num(f3_22040->v)) / G22_22367))); double a2_22370 = (std::floor((({ Value t37296 = add(s2_22042->v, Value(drift2_22368)); (num(t37296) - (({ double t37295 = (num(carX_22050->v) - num(get(box11_22020, NM(7), SITE(23908)))); (t37295 * num(add(Value(z_22366), dz_22032->v))); }) / num(f3_22040->v))); }) / G22_22367)) - more8_22369); double b_22371 = (std::ceil((num(({ Value t37298 = add(s2_22042->v, Value(drift2_22368)); add(t37298, Value((({ double t37297 = (num(right2_22054->v) - num(carX_22050->v)); (t37297 * num(add(Value(z_22366), dz_22032->v))); }) / num(f3_22040->v)))); })) / G22_22367)) + more8_22369); double lean6_22372 = (0.06 + (0.1 * num(({ const Value t37299[] = {get(world_22021, NM(492), SITE(23909)), Value(920.0), Value(std::floor((num(get(st6_22022, NM(174), SITE(23910))) / 24.0)))}; call(G.hash_268, undefined, t37299, uint32_t(3)); }))));
{ Box* i_22373 = box(Value(a2_22370));
for (bool t37300 = false;; t37300 = true) { if (t37300) { i_22373 = box(i_22373->v); (i_22373->v = Value((num(i_22373->v) + 1.0)));
 } if (!less(i_22373->v, Value(b_22371), 2)) break;
{ Box* j_22374 = box(Value(0.0));
for (bool t37301 = false;; t37301 = true) { if (t37301) { j_22374 = box(j_22374->v); (j_22374->v = Value((num(j_22374->v) + 1.0)));
 } if (!less(j_22374->v, Value(4.0), 0)) break;
{
Value come_22376 = ({ const Value t37302[] = {Value((({ double t37303 = (num(get(L5_22077->v, NM(227), SITE(23911))) * 1.1); (t37303 - num(f2269(0.0, world_22021, i_22373, j_22374))); }) / 0.25))}; call(G.clamp4_264, undefined, t37302, uint32_t(1)); });
if (less(come_22376, Value(0.0), 2)) {
continue;
}
Value X_22377 = f2571(Value(((num(({ Value t37304 = i_22373->v; add(t37304, f2269(1.0, world_22021, i_22373, j_22374)); })) * G22_22367) - drift2_22368)), Value(z_22366), carX_22050, s2_22042, f3_22040, dz_22032); double Y2_22378 = (num(yh_22052->v) - ({ double t37305 = (num(yh_22052->v) - num(get(box11_22020, NM(8), SITE(23912)))); (t37305 * (0.34 + (0.62 * num(f2269(2.0, world_22021, i_22373, j_22374))))); })); double W9_22379 = (((60.0 + (150.0 * num(f2269(3.0, world_22021, i_22373, j_22374)))) * num(k_22039->v)) / 11.0);
if ((({ Value t37306 = add(X_22377, Value(W9_22379)); less(t37306, get(box11_22020, NM(7), SITE(23913)), 0); }) || less(Value((num(X_22377) - W9_22379)), right2_22054->v, 1))) {
continue;
}
const Value t37312 = listOf(({ const Value t37307 = L5_22077->v; ({ const Value t37308[] = {({ const Value t37309[] = {({ const Value t37310[] = {X_22377, get(box11_22020, NM(7), SITE(23914)), right2_22054->v}; call(G.clamp4_264, undefined, t37310, uint32_t(3)); })}; call(tan_22365, undefined, t37309, uint32_t(1)); }), ({ const Value t37311[] = {Value(Y2_22378)}; call(deg_22364, undefined, t37311, uint32_t(1)); }), Value(1.0)}; invoke(t37307, NM(533), SITE(23915), t37308, uint32_t(3)); }); })); Value rim4_22380 = element(t37312, 1.0); Value g_22381 = ({ const Value t37313 = c2_22019->v; ({ const Value t37314[] = {Value((num(X_22377) - W9_22379)), Value(0.0), add(X_22377, Value(W9_22379)), Value(0.0)}; invoke(t37313, NM(301), SITE(23916), t37314, uint32_t(4)); }); }); double A4_22382 = ({ double t37320 = ({ double t37317 = ({ double t37316 = ({ double t37315 = (0.2 * num(come_22376)); (t37315 * (0.5 + (0.5 * num(f2269(4.0, world_22021, i_22373, j_22374))))); }); (t37316 * (1.0 - (0.6 * num(get(L5_22077->v, NM(607), SITE(23917)))))); }); (t37317 * (1.0 - num(get(L5_22077->v, NM(1246), SITE(23918))))); }); (t37320 * (1.0 - num(({ const Value t37318[] = {({ const Value t37319 = get(here3_22047->v, NM(534), SITE(23919)); truthy(t37319) ? t37319 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t37318, uint32_t(3)); })))); });
(void)({ const Value t37321 = g_22381; ({ const Value t37322[] = {Value(0.0), ({ const Value t37323[] = {rim4_22380, Value(0.0)}; call(G.css2_2554, undefined, t37323, uint32_t(2)); })}; invoke(t37321, NM(45), SITE(23920), t37322, uint32_t(2)); }); });
(void)({ const Value t37324 = g_22381; ({ const Value t37325[] = {Value(0.35), ({ const Value t37326[] = {rim4_22380, Value(A4_22382)}; call(G.css2_2554, undefined, t37326, uint32_t(2)); })}; invoke(t37324, NM(45), SITE(23921), t37325, uint32_t(2)); }); });
(void)({ const Value t37327 = g_22381; ({ const Value t37328[] = {Value(0.6), ({ const Value t37329[] = {rim4_22380, Value((A4_22382 * 0.7))}; call(G.css2_2554, undefined, t37329, uint32_t(2)); })}; invoke(t37327, NM(45), SITE(23922), t37328, uint32_t(2)); }); });
(void)({ const Value t37330 = g_22381; ({ const Value t37331[] = {Value(1.0), ({ const Value t37332[] = {rim4_22380, Value(0.0)}; call(G.css2_2554, undefined, t37332, uint32_t(2)); })}; invoke(t37330, NM(45), SITE(23923), t37331, uint32_t(2)); }); });
(void)({ const Value t37333 = g_22381; set(c2_22019->v, NM(289), t37333, SITE(23924)); t37333; });
{ double e_22384 = 0.0;
for (; (e_22384 < 4.0); (e_22384 = (e_22384 + 1.0))) {
{
double o_22385 = ((({ double t37335 = (e_22384 - 1.5); (t37335 * (1.6 + (3.0 * num(f2269(5.0, world_22021, i_22373, j_22374))))); }) * num(k_22039->v)) / 14.0); double h0_22386 = ((W9_22379 * lean6_22372) * (0.6 + (0.8 * num(({ const Value t37336[] = {get(world_22021, NM(492), SITE(23925)), Value(928.0), ({ double t37337 = (num(i_22373->v) * 9.0); add(Value(t37337), j_22374->v); }), Value(e_22384)}; call(G.hash_268, undefined, t37336, uint32_t(4)); })))));
(void)({ Value t37341 = c2_22019->v; ({ const double t37340 = (((0.7 + (1.7 * num(({ const Value t37338[] = {get(world_22021, NM(492), SITE(23926)), Value(929.0), ({ double t37339 = (num(i_22373->v) * 9.0); add(Value(t37339), j_22374->v); }), Value(e_22384)}; call(G.hash_268, undefined, t37338, uint32_t(4)); })))) * num(k_22039->v)) / 14.0); set(t37341, NM(290), Value(t37340), SITE(23927)); t37340; }); });
(void)({ const Value t37342 = c2_22019->v; invoke(t37342, NM(119), SITE(23928), nullptr, uint32_t(0)); });
(void)({ const Value t37343 = c2_22019->v; ({ const Value t37344[] = {Value((num(X_22377) - W9_22379)), Value(((Y2_22378 + (o_22385 * 0.5)) + (h0_22386 * 0.4)))}; invoke(t37343, NM(326), SITE(23929), t37344, uint32_t(2)); }); });
(void)({ const Value t37345 = c2_22019->v; ({ const Value t37346[] = {Value((num(X_22377) - (W9_22379 * 0.1))), Value((Y2_22378 + o_22385)), add(X_22377, Value(W9_22379)), Value(((Y2_22378 + (o_22385 * 1.7)) - h0_22386))}; invoke(t37345, NM(327), SITE(23930), t37346, uint32_t(4)); }); });
(void)({ const Value t37347 = c2_22019->v; invoke(t37347, NM(291), SITE(23931), nullptr, uint32_t(0)); });
}
} }
}
} }
} }
return undefined;
}
// rested 84702
Value f2431(Value a2_23667, Value b_23668, Value side8_23669, Box* land2_22037, Box* L5_22077, Box* white2_22071, Box* here3_22047, Box* bare6_22068, Box* autumn2_22067, Box* sunEl_22059, Box* doy_22066) { 
Value out11_23670 = Value(array());
for (Walk t40523(({ const Value t40525 = get(land2_22037->v, NM(271), SITE(25691)); ({ const Value t40526[] = {a2_23667, b_23668, side8_23669}; invoke(t40525, NM(1553), SITE(25692), t40526, uint32_t(3)); }); })); t40523.next();) { const Value t40524 = t40523.now(); needObject(t40524); Value q2_23671 = get(t40524, NM(806), SITE(25690));
if (truthy(({ const Value t40530 = q2_23671; !truthy(t40530) ? t40530 : ({ const bool t40529 = !truthy(get(q2_23671, NM(1117), SITE(25693))); t40529 ? Value(t40529) : ({ const Value t40527 = q2_23671; ({ const Value t40528[] = {made(SHAPE(472), {get(L5_22077->v, NM(65), SITE(25694)), white2_22071->v, here3_22047->v, Value((1.0 - num(bare6_22068->v))), autumn2_22067->v, sunEl_22059->v, doy_22066->v})}; invoke(t40527, NM(1117), SITE(25695), t40528, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t40531 = out11_23670; ({ const Value t40532[] = {q2_23671}; invoke(t40531, NM(2), SITE(25696), t40532, uint32_t(1)); }); });
}
}
return out11_23670;
}
Value w2431(const Call& c) { (void)c; Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* white2_22071 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bare6_22068 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* autumn2_22067 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunEl_22059 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* doy_22066 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f2431(c[0], c[1], c[2], land2_22037, L5_22077, white2_22071, here3_22047, bare6_22068, autumn2_22067, sunEl_22059, doy_22066)); }
// high4 85454
double f2490(Value X_24044, Value up__24032, Value tip2_24034) { 
return (num(up__24032) * num((truthy(tip2_24034) ? ({ const Value t41550[] = {X_24044}; call(tip2_24034, undefined, t41550, uint32_t(1)); }) : Value(1.0))));
}
// function 85490
Value w2493(const Call& c) { (void)c;   Box* X0_22155 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X1_22156 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22021 = c.fn->held_()[4]; Box* carX_22050 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value t_24055 = c[0]; 
return f2495(t_24055, X0_22155, X1_22156, PX_22055, PY_22056, world_22021, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049);
}
// airy2 81939
double f2590(Value z_24674, Value st6_22022, Box* here3_22047) { 
return (truthy(get(st6_22022, NM(1455), SITE(27225))) ? 0.0 : (1.0 - std::exp(({ double t43102 = ((-3.912) * num(z_24674)); (t43102 / num(get(here3_22047->v, NM(531), SITE(27224)))); }))));
}
Value w2590(const Call& c) { (void)c; const Value st6_22022 = c.fn->held_()[0]; Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2590(c[0], st6_22022, here3_22047)); }
// shine5 82507
Value f2622(Value inside13_24822, Box* L5_22077, Box* c2_22019, Value st6_22022, Box* w_22024) { Globals& G = *now_; 
Value t_24823 = (truthy(inside13_24822) ? Value(0.0) : get(L5_22077->v, NM(1439), SITE(27362))); Value day17_24824 = (truthy(inside13_24822) ? Value(0.0) : get(L5_22077->v, NM(576), SITE(27363)));
(void)({ Value t43357 = c2_22019->v; f413(t43357, made(SHAPE(495), {Value((truthy(inside13_24822) ? 0.0 : ({ Value t43352 = ({ const Value t43351 = get(L5_22077->v, NM(271), SITE(27364)); truthy(t43351) ? t43351 : Value(0.0); }); (num(t43352) * (0.45 + (0.9 * num(t_24823)))); }))), Value((1.0 - (0.45 * num(t_24823)))), ({ const Value t43353[] = {({ const Value t43354[] = {G.WHITE10_2631, get(L5_22077->v, NM(579), SITE(27365)), Value(0.35)}; call(G.mixc3_2555, undefined, t43354, uint32_t(3)); }), get(L5_22077->v, NM(349), SITE(27366)), Value((0.8 * num(t_24823)))}; call(G.mixc3_2555, undefined, t43353, uint32_t(3)); }), Value(({ double t43355 = (0.015 + (0.15 * num(day17_24824))); (t43355 + (0.22 * num(t_24823))); })), Value((0.1 + (0.13 * num(day17_24824)))), Value((num(({ const Value t43356 = get(st6_22022, NM(62), SITE(27367)); truthy(t43356) ? t43356 : w_22024->v; })) * 0.45)), get(L5_22077->v, NM(65), SITE(27368))})); });
return undefined;
}
// feet4 86608
Value f2705(Value v_25254, Value st6_25191) { 
return (equal(get(st6_25191, NM(1077), SITE(27850)), TX(1106)) ? add(Value(Jround((num(v_25254) * 3.281))), TX(2042)) : add(v_25254, TX(1964)));
}
// function 92998
Value w2914(const Call& c) { (void)c;   const Value c2_26508 = c.fn->held_()[0];  Value p_26602 = c[0]; Value i_26603 = c[1]; 
return ({ const Value t46780 = c2_26508; const Value t46781 = element(t46780, (truthy(i_26603) ? TX(257) : TX(258))); ({ const Value t46782[] = {element(p_26602, 0.0), element(p_26602, 1.0)}; call(t46781, t46780, t46782, uint32_t(2)); }); });
}
// q2 97698
Value f2968(double n3_26966, Value s2_26952) { Globals& G = *now_; 
return ({ const Value t47550[] = {s2_26952, Value(n3_26966)}; call(G.hash_268, undefined, t47550, uint32_t(2)); });
}
// function 99383
Value w3009(const Call& c) { Globals& G = *now_; (void)c;   const double X_27224 = num(c.fn->held_()[0]);  Value q2_27229 = c[0]; 
return Value(((equal(get(q2_27229, NM(83), SITE(30373)), TX(616)) && less(get(q2_27229, NM(493), SITE(30374)), Value(90.0), 0)) && ({ double t48129 = std::fabs(((X_27224 + 5.0) - num(get(q2_27229, NM(103), SITE(30375))))); less(Value(t48129), add(({ const Value t48128 = ({ Value t48127 = G.ROOM5_3128; element(t48127, get(q2_27229, NM(478), SITE(30376))); }); !t48128.none() ? t48128 : Value(16.0); }), Value(5.0)), 0); })));
}
// r4 103410
Value f3162(Value e_28534, Value sd_28513, Value z_28501, Box* i_28525) { Globals& G = *now_; 
return ({ const Value t50858[] = {sd_28513, add(add(Value(2310.0), z_28501), e_28534), i_28525->v}; call(G.hash_268, undefined, t50858, uint32_t(3)); });
}
Value w3162(const Call& c) { (void)c; const Value sd_28513 = c.fn->held_()[0]; const Value z_28501 = c.fn->held_()[1]; Box* i_28525 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3162(c[0], sd_28513, z_28501, i_28525)); }
// function 103901
Value w3202(const Call& c) { Globals& G = *now_; (void)c;   const double h4_28909 = num(c.fn->held_()[0]); const double D11_28911 = num(c.fn->held_()[1]);  Value __28915 = c[0]; Value e_28916 = c[1]; 
return listed({Value((((-h4_28909) + 5.0) + ((num(e_28916) * (G.STOPS_3275 - 10.0)) / 7.0))), Value((D11_28911 + 5.0))});
}
// function 108092
Value w3260(const Call& c) { (void)c;   const double G22_29367 = num(c.fn->held_()[0]);  Value y_29393 = c[0]; 
return listed({listed({Value(0.25), y_29393}), listed({Value((G22_29367 - 0.25)), y_29393})});
}
// r4 109600
Value f3279(double e_29652, Value world_29632, Value n3_29623, Box* i_29643) { Globals& G = *now_; 
return ({ const Value t53205[] = {get(world_29632, NM(492), SITE(33309)), Value(((1730.0 + e_29652) + (num(n3_29623) * 7.0))), i_29643->v}; call(G.hash_268, undefined, t53205, uint32_t(3)); });
}
// fronts11 111244
Value f3296(Value K2_29798) { Globals& G = *now_; 
const Value t53494 = K2_29798; needObject(t53494); Value world_29799 = get(t53494, NM(500), SITE(33494)); Value right2_29800 = get(t53494, NM(595), SITE(33495)); Value box11_29801 = get(t53494, NM(476), SITE(33496)); Value PX_29802 = get(t53494, NM(592), SITE(33497)); Value PY_29803 = get(t53494, NM(593), SITE(33498)); Value f3_29804 = get(t53494, NM(116), SITE(33499)); Value dz_29805 = get(t53494, NM(587), SITE(33500)); Value s2_29806 = get(t53494, NM(103), SITE(33501)); Value around2_29807 = get(t53494, NM(450), SITE(33502)); Value clearOf_29808 = get(t53494, NM(598), SITE(33503)); Value c2_29809 = get(t53494, NM(186), SITE(33504)); double z_29810 = 60.0; double m3_29811 = (num(f3_29804) / num(add(Value(z_29810), dz_29805))); Value mat5_29812 = ({ const Value t53495[] = {K2_29798}; call(G.near6_3171, undefined, t53495, uint32_t(1)); }); Value ink2_29813 = ({ const Value t53496 = K2_29798; ({ const Value t53497[] = {get(K2_29798, NM(49), SITE(33505)), Value(0.7)}; invoke(t53496, NM(555), SITE(33506), t53497, uint32_t(2)); }); }); Value wide4_29815 = made(SHAPE(537), {Value(17.0), Value(19.0), Value(14.0), Value(14.0), Value(16.0)});

if (truthy(({ const Value t53498[] = {K2_29798, TX(492)}; call(G.either_3444, undefined, t53498, uint32_t(2)); }))) {
{
if ((({ Value t53500 = ({ Value t53499 = get(K2_29798, NM(646), SITE(33507)); element(t53499, get(K2_29798, NM(647), SITE(33508))); }); equal(t53500, get(get(get(world_29799, NM(104), SITE(33509)), NM(675), SITE(33510)), NM(1708), SITE(33511))); }) || ({ Value t53502 = ({ Value t53501 = get(K2_29798, NM(646), SITE(33512)); element(t53501, get(K2_29798, NM(649), SITE(33513))); }); equal(t53502, get(get(get(world_29799, NM(104), SITE(33514)), NM(675), SITE(33515)), NM(1708), SITE(33516))); }))) {
(void)f3298(18.0, true, G.hotel2_7745, s2_29806, PX_29802, z_29810, box11_29801, m3_29811, right2_29800, world_29799, K2_29798, c2_29809, ink2_29813, clearOf_29808, around2_29807, wide4_29815, PY_29803, mat5_29812);
}
if ((({ Value t53504 = ({ Value t53503 = get(K2_29798, NM(646), SITE(33517)); element(t53503, get(K2_29798, NM(647), SITE(33518))); }); equal(t53504, get(get(get(world_29799, NM(104), SITE(33519)), NM(675), SITE(33520)), NM(487), SITE(33521))); }) || ({ Value t53506 = ({ Value t53505 = get(K2_29798, NM(646), SITE(33522)); element(t53505, get(K2_29798, NM(649), SITE(33523))); }); equal(t53506, get(get(get(world_29799, NM(104), SITE(33524)), NM(675), SITE(33525)), NM(487), SITE(33526))); }))) {
(void)f3298(12.5, false, G.conch_7746, s2_29806, PX_29802, z_29810, box11_29801, m3_29811, right2_29800, world_29799, K2_29798, c2_29809, ink2_29813, clearOf_29808, around2_29807, wide4_29815, PY_29803, mat5_29812);
}
}
}
return undefined;
}
Value w3296(const Call& c) { (void)c;  return Value(f3296(c[0])); }
// tone 117060
Value w3446(const Call& c) { (void)c;   const Value K2_31059 = c.fn->held_()[0];  Value v_31072 = c[0]; 
return f3445(v_31072, K2_31059);
}
// function 117363
Value w3479(const Call& c) { (void)c;   const Value K2_31138 = c.fn->held_()[0]; const Value Q6_31139 = c.fn->held_()[1]; const double S44_31154 = num(c.fn->held_()[2]); const Value st6_31140 = c.fn->held_()[3];   
return f3448(K2_31138, Q6_31139, 51.0, 1.15, 9.0, (0.5 * S44_31154), 1.0, st6_31140);
}
// boats 117910
Value f3543(Value K2_31615, Value Q6_31616) { Globals& G = *now_; 
if (truthy(get(K2_31615, NM(1720), SITE(36037)))) {
return undefined;
}
for (Walk t57868(listed({listed({Value(150.0), Value(2.2), Value(150.0)}), listed({Value(98.0), Value((-1.6)), Value(120.0)})})); t57868.next();) { const Value t57869 = listOf(t57868.now()); Value z_31617 = element(t57869, 0.0); Value v_31618 = element(t57869, 1.0); Value G22_31619 = element(t57869, 2.0);
{
const Value t57871 = listOf(({ const Value t57870[] = {K2_31615, z_31617, Value(20.0)}; call(G.span3_3681, undefined, t57870, uint32_t(3)); })); Value x02_31620 = element(t57871, 0.0); Value x12_31621 = element(t57871, 1.0); double off3_31622 = (num(v_31618) * num(get(K2_31615, NM(502), SITE(36038))));
{ Box* i_31623 = box(Value(std::floor(((num(x02_31620) - off3_31622) / num(G22_31619)))));
for (bool t57872 = false;; t57872 = true) { if (t57872) { i_31623 = box(i_31623->v); (i_31623->v = Value((num(i_31623->v) + 1.0)));
 } if (!({ Value t57873 = i_31623->v; less(t57873, Value(std::ceil(((num(x12_31621) - off3_31622) / num(G22_31619)))), 2); })) break;
{

if (less(f3544(0.0, Q6_31616, z_31617, i_31623), Value(0.7), 1)) {
continue;
}
double X_31625 = ((num(({ Value t57874 = i_31623->v; add(t57874, f3544(1.0, Q6_31616, z_31617, i_31623)); })) * num(G22_31619)) + off3_31622);
if ((less(Value(X_31625), add(({ const Value t57875 = Q6_31616; ({ const Value t57876[] = {z_31617}; invoke(t57875, NM(60), SITE(36039), t57876, uint32_t(1)); }); }), Value(14.0)), 0) || (X_31625 > (num(({ const Value t57877 = Q6_31616; ({ const Value t57878[] = {z_31617}; invoke(t57877, NM(129), SITE(36040), t57878, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
double m3_31626 = ({ Value t57879 = get(K2_31615, NM(116), SITE(36041)); (num(t57879) / num(add(z_31617, get(K2_31615, NM(587), SITE(36042))))); }); Value P15_31627 = ({ const Value t57880[] = {K2_31615, ({ const Value t57881 = K2_31615; ({ const Value t57882[] = {Value(X_31625), z_31617}; invoke(t57881, NM(592), SITE(36043), t57882, uint32_t(2)); }); }), ({ const Value t57883 = K2_31615; ({ const Value t57884[] = {Value(({ double t57889 = ({ Value t57887 = ({ const Value t57885 = Q6_31616; ({ const Value t57886[] = {Value(X_31625)}; invoke(t57885, NM(640), SITE(36044), t57886, uint32_t(1)); }); }); (num(t57887) - G.DEEP2_3717); }); (t57889 + (0.06 * std::sin(num(({ double t57888 = (num(get(K2_31615, NM(502), SITE(36045))) * 0.9); add(Value(t57888), i_31623->v); }))))); })), z_31617}; invoke(t57883, NM(593), SITE(36046), t57884, uint32_t(2)); }); }), Value(m3_31626), ({ const Value t57890 = K2_31615; ({ const Value t57891[] = {get(K2_31615, NM(49), SITE(36047)), Value(0.7)}; invoke(t57890, NM(555), SITE(36048), t57891, uint32_t(2)); }); }), Value(Jsign(num(v_31618)))}; call(G.pen5_3174, undefined, t57880, uint32_t(6)); }); bool big4_31629 = less(f3544(2.0, Q6_31616, z_31617, i_31623), Value(0.4), 0);
(void)({ const double t57892 = 0.8; set(get(K2_31615, NM(186), SITE(36049)), NM(290), Value(t57892), SITE(36050)); t57892; });
if (big4_31629) {
{
(void)({ const Value t57893 = P15_31627; ({ const Value t57894[] = {listed({listed({Value((-9.0)), Value(1.4)}), listed({Value((-8.4)), Value(0.0)}), listed({Value(7.6), Value(0.0)}), listed({Value(9.4), Value(0.6), Value(10.0), Value(1.7)})}), f3545(listed({Value(206.0), Value(208.0), Value(204.0)}), K2_31615)}; invoke(t57893, NM(747), SITE(36051), t57894, uint32_t(2)); }); });
(void)({ const Value t57895 = P15_31627; ({ const Value t57896[] = {listed({listed({Value((-7.0)), Value(1.5)}), listed({Value((-6.6)), Value(3.8), Value((-3.0)), Value(3.9)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.4), Value(3.4), Value(7.0), Value(1.7)})}), ({ const Value t57897 = K2_31615; ({ const Value t57898[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 + (0.6 * num(get(get(K2_31615, NM(207), SITE(36052)), NM(65), SITE(36053))))))}; invoke(t57897, NM(555), SITE(36054), t57898, uint32_t(2)); }); })}; invoke(t57895, NM(747), SITE(36055), t57896, uint32_t(2)); }); });
(void)({ const Value t57899 = P15_31627; ({ const Value t57900[] = {({ const Value t57901 = listed({Value((-4.0)), Value((-1.0)), Value(2.0)}); ({ const Value t57902[] = {Value(function(w3546, "", 1, {}, 2))}; invoke(t57901, NM(16), SITE(36056), t57902, uint32_t(1)); }); })}; invoke(t57899, NM(210), SITE(36057), t57900, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t57903 = P15_31627; ({ const Value t57904[] = {listed({listed({Value((-3.0)), Value(0.9)}), listed({Value((-2.6)), Value(0.0)}), listed({Value(2.4), Value(0.0)}), listed({Value(3.2), Value(0.3), Value(3.6), Value(1.1)})}), f3545(({ const Value t57906 = ({ Value t57905 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(200.0), Value(168.0)})}); element(t57905, double(i32(Jmod(num(i_31623->v), 3.0)) & i32(3.0))); }); truthy(t57906) ? t57906 : listed({Value(214.0), Value(200.0), Value(168.0)}); }), K2_31615)}; invoke(t57903, NM(747), SITE(36058), t57904, uint32_t(2)); }); });
(void)({ const Value t57907 = P15_31627; ({ const Value t57908[] = {Value((-0.6)), Value(1.5), Value(0.24), f3545(listed({Value(180.0), Value(140.0), Value(110.0)}), K2_31615)}; invoke(t57907, NM(349), SITE(36059), t57908, uint32_t(4)); }); });
(void)({ const Value t57909 = P15_31627; ({ const Value t57910[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-0.6)), Value(1.3)})})}), f3545(listed({Value(70.0), Value(90.0), Value(120.0)}), K2_31615), Value(Jmax(1.4, (0.4 * m3_31626)))}; invoke(t57909, NM(210), SITE(36060), t57910, uint32_t(3)); }); });
}
}
(void)({ Value t57914 = get(K2_31615, NM(186), SITE(36062)); ({ const Value t57913 = ({ const Value t57911 = K2_31615; ({ const Value t57912[] = {G.WARM21_3624, Value(0.28)}; invoke(t57911, NM(555), SITE(36061), t57912, uint32_t(2)); }); }); set(t57914, NM(27), t57913, SITE(36063)); t57913; }); });
{ double e_31633 = 0.0;
for (; (e_31633 < 4.0); (e_31633 = (e_31633 + 1.0))) {
(void)({ const Value t57916 = get(K2_31615, NM(186), SITE(36064)); ({ const Value t57917[] = {Value(({ Value t57920 = ({ const Value t57918 = P15_31627; ({ const Value t57919[] = {Value(0.0)}; invoke(t57918, NM(477), SITE(36065), t57919, uint32_t(1)); }); }); (num(t57920) - (((4.0 - e_31633) * m3_31626) * 0.6)); })), ({ const Value t57921 = P15_31627; ({ const Value t57922[] = {Value(((-0.5) - (e_31633 * 0.7)))}; invoke(t57921, NM(560), SITE(36066), t57922, uint32_t(1)); }); }), Value((((4.0 - e_31633) * m3_31626) * 1.2)), Value(1.0)}; invoke(t57916, NM(46), SITE(36067), t57917, uint32_t(4)); }); });
} }
}
} }
}
}
return undefined;
}
// y 122220
double f3748(double h4_33148, Value base11_33131, double u_33128) { 
return (num(base11_33131) - ((h4_33148 / 1000.0) * u_33128));
}
// wob 122415
double f3766(Value i_33299, Value sd_33263, Value n3_33246, Value i0_33248, Value dx_33251, Value z_33247) { Globals& G = *now_; 
return (0.35 * num(({ const Value t61480[] = {sd_33263, add(Value(3510.0), n3_33246), Value(({ double t61481 = (num(add(i0_33248, i_33299)) * num(dx_33251)); (t61481 / (30.0 + (num(z_33247) * 0.1))); }))}; call(G.noise_269, undefined, t61480, uint32_t(3)); })));
}
// office_ 123208
Value f3841(Value K2_33891, Value P15_33892, Value a2_33893, Value w_33894, Value s2_33895, Value X_33896, Value fl_33897, Value Z7_33898) { Globals& G = *now_; if (missing(Z7_33898)) Z7_33898 = Value(G.FZ_3957); 
const Value t62805 = K2_33891; needObject(t62805); Value L5_33899 = get(t62805, NM(207), SITE(38997)); Value f3_33900 = ({ const Value t62806[] = {K2_33891}; call(G.near6_3171, undefined, t62806, uint32_t(1)); }); double h4_33902 = 3.5; double g_33903 = 5.0; double top3_33904 = (g_33903 + (num(fl_33897) * h4_33902)); bool glass3_33905 = less(f3842(1.0, s2_33895), Value(0.5), 0); Value ti_33906 = (glass3_33905 ? listed({Value(110.0), Value(136.0), Value(152.0)}) : ({ Value t62807 = listed({listed({Value(186.0), Value(178.0), Value(164.0)}), listed({Value(200.0), Value(200.0), Value(196.0)}), listed({Value(150.0), Value(140.0), Value(130.0)}), listed({Value(168.0), Value(172.0), Value(174.0)})}); element(t62807, double(i32((num(f3842(2.0, s2_33895)) * 4.0)) | i32(0.0))); })); Value body3_33907 = (glass3_33905 ? ({ const Value t62808 = K2_33891; ({ const Value t62809[] = {({ const Value t62810 = K2_33891; ({ const Value t62811[] = {({ const Value t62812 = K2_33891; ({ const Value t62813[] = {({ const Value t62814 = L5_33899; ({ const Value t62815[] = {ti_33906}; invoke(t62814, NM(193), SITE(38998), t62815, uint32_t(1)); }); }), get(L5_33899, NM(579), SITE(38999)), Value((0.4 * num(get(L5_33899, NM(576), SITE(39000)))))}; invoke(t62812, NM(556), SITE(39001), t62813, uint32_t(3)); }); }), get(L5_33899, NM(104), SITE(39002)), Value(0.14)}; invoke(t62810, NM(556), SITE(39003), t62811, uint32_t(3)); }); })}; invoke(t62808, NM(555), SITE(39004), t62809, uint32_t(1)); }); }) : ({ const Value t62816[] = {ti_33906}; call(f3_33900, undefined, t62816, uint32_t(1)); }));
(void)({ const Value t62817[] = {K2_33891, P15_33892, X_33896, a2_33893, w_33894, Value(top3_33904), Z7_33898, Value(16.0), ({ const Value t62818[] = {({ const Value t62819 = ti_33906; ({ const Value t62820[] = {Value(function(w3843, "", 1, {}, 2))}; invoke(t62819, NM(16), SITE(39005), t62820, uint32_t(1)); }); })}; call(f3_33900, undefined, t62818, uint32_t(1)); })}; call(G.flank2_3965, undefined, t62817, uint32_t(9)); });
(void)({ const Value t62821 = P15_33892; ({ const Value t62822[] = {a2_33893, Value(0.0), w_33894, Value(top3_33904), body3_33907}; invoke(t62821, NM(476), SITE(39006), t62822, uint32_t(5)); }); });
if (glass3_33905) {
{
(void)({ const Value t62823[] = {K2_33891, P15_33892, a2_33893, Value(g_33903), w_33894, Value((num(fl_33897) * h4_33902)), Value(Jround((num(w_33894) / 1.6))), fl_33897, s2_33895, made(SHAPE(617), {Value(0.92), Value(0.8), listed({Value(96.0), Value(122.0), Value(138.0)}), Value(0.42), Value(0.42)})}; call(G.panes4_3911, undefined, t62823, uint32_t(10)); });
}
} else {
if (less(f3842(3.0, s2_33895), Value(0.5), 0)) {
(void)({ const Value t62824[] = {K2_33891, P15_33892, add(a2_33893, Value(0.6)), Value(g_33903), Value((num(w_33894) - 1.2)), Value((num(fl_33897) * h4_33902)), Value(Jround((num(w_33894) / 2.4))), fl_33897, s2_33895, made(SHAPE(615), {Value(0.74), Value(0.56), Value(0.42)})}; call(G.panes4_3911, undefined, t62824, uint32_t(10)); });
} else {
(void)({ const Value t62825[] = {K2_33891, P15_33892, add(a2_33893, Value(0.3)), Value(g_33903), Value((num(w_33894) - 0.6)), Value((num(fl_33897) * h4_33902)), Value(Jround((num(w_33894) / 1.8))), fl_33897, s2_33895, made(SHAPE(615), {Value(1.0), Value(0.52), Value(0.42)})}; call(G.panes4_3911, undefined, t62825, uint32_t(10)); });
}
}
(void)({ const Value t62826 = P15_33892; ({ const Value t62827[] = {a2_33893, Value(0.0), w_33894, Value(g_33903), ({ const Value t62828[] = {(glass3_33905 ? listed({Value(150.0), Value(156.0), Value(158.0)}) : ({ const Value t62829 = ti_33906; ({ const Value t62830[] = {Value(function(w3844, "", 1, {}, 2))}; invoke(t62829, NM(16), SITE(39007), t62830, uint32_t(1)); }); }))}; call(f3_33900, undefined, t62828, uint32_t(1)); })}; invoke(t62826, NM(476), SITE(39008), t62827, uint32_t(5)); }); });
(void)({ const Value t62831 = P15_33892; ({ const Value t62832[] = {add(a2_33893, Value(1.0)), Value(0.2), Value((num(w_33894) - 2.0)), Value((g_33903 - 1.2)), ({ const Value t62833 = K2_33891; ({ const Value t62834[] = {({ const Value t62835 = K2_33891; ({ const Value t62836[] = {({ const Value t62837 = K2_33891; ({ const Value t62838[] = {({ const Value t62839 = L5_33899; ({ const Value t62840[] = {listed({Value(104.0), Value(120.0), Value(128.0)})}; invoke(t62839, NM(193), SITE(39009), t62840, uint32_t(1)); }); }), get(L5_33899, NM(579), SITE(39010)), Value(0.2)}; invoke(t62837, NM(556), SITE(39011), t62838, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(206.0)}), Value(((0.72 * num(({ const Value t62841[] = {K2_33891}; call(G.eve3_3904, undefined, t62841, uint32_t(1)); }))) + 0.08))}; invoke(t62835, NM(556), SITE(39012), t62836, uint32_t(3)); }); })}; invoke(t62833, NM(555), SITE(39013), t62834, uint32_t(1)); }); })}; invoke(t62831, NM(476), SITE(39014), t62832, uint32_t(5)); }); });
if (less(get(P15_33892, NM(302), SITE(39015)), Value(4.0), 1)) {
(void)({ const Value t62842 = P15_33892; ({ const Value t62843[] = {({ const Value t62844 = global(NM(122), SITE(39016)); ({ const Value t62845[] = {made(SHAPE(6), {Value(Jround((num(w_33894) / 3.0)))}), Value(function(w3845, "", 2, {a2_33893, w_33894, Value(g_33903)}, 2))}; invoke(t62844, NM(123), SITE(39017), t62845, uint32_t(2)); }); }), ({ const Value t62846[] = {listed({Value(100.0), Value(104.0), Value(106.0)})}; call(f3_33900, undefined, t62846, uint32_t(1)); }), Value(1.0)}; invoke(t62842, NM(210), SITE(39018), t62843, uint32_t(3)); }); });
}
(void)({ Value t62848 = add(a2_33893, Value(1.0)); double t62849 = (num(w_33894) - 2.0); f615(K2_33891, P15_33892, t62848, 0.2, t62849, (g_33903 - 1.2), s2_33895, ({ const Value t62847[] = {K2_33891}; call(G.eve3_3904, undefined, t62847, uint32_t(1)); })); });
(void)({ const Value t62850 = P15_33892; ({ const Value t62851[] = {add(a2_33893, Value((num(w_33894) * 0.4))), Value(2.7), Value((num(w_33894) * 0.2)), Value(0.3), ({ const Value t62852[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_33900, undefined, t62852, uint32_t(1)); })}; invoke(t62850, NM(476), SITE(39019), t62851, uint32_t(5)); }); });
(void)({ const Value t62853 = P15_33892; ({ const Value t62854[] = {({ const Value t62855[] = {get(G.WORD_3901, NM(1762), SITE(39020)), s2_33895}; call(G.turnOf2_3956, undefined, t62855, uint32_t(2)); }), add(a2_33893, Value((num(w_33894) / 2.0))), Value((g_33903 - 0.82)), Value(0.6), ({ const Value t62856 = K2_33891; ({ const Value t62857[] = {({ const Value t62858 = K2_33891; ({ const Value t62859[] = {({ const Value t62860 = L5_33899; ({ const Value t62861[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; invoke(t62860, NM(193), SITE(39021), t62861, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.7 * num(({ const Value t62862[] = {K2_33891}; call(G.eve3_3904, undefined, t62862, uint32_t(1)); }))))}; invoke(t62858, NM(556), SITE(39022), t62859, uint32_t(3)); }); })}; invoke(t62856, NM(555), SITE(39023), t62857, uint32_t(1)); }); }), TX(11)}; invoke(t62853, NM(39), SITE(39024), t62854, uint32_t(6)); }); });
(void)({ const Value t62863 = P15_33892; ({ const Value t62864[] = {Value((num(a2_33893) - 0.1)), Value(top3_33904), add(w_33894, Value(0.2)), Value(0.8), ({ const Value t62865[] = {(glass3_33905 ? listed({Value(160.0), Value(168.0), Value(172.0)}) : ({ const Value t62866 = ti_33906; ({ const Value t62867[] = {Value(function(w3846, "", 1, {}, 2))}; invoke(t62866, NM(16), SITE(39025), t62867, uint32_t(1)); }); }))}; call(f3_33900, undefined, t62865, uint32_t(1)); })}; invoke(t62863, NM(476), SITE(39026), t62864, uint32_t(5)); }); });
if (less(f3842(6.0, s2_33895), Value(0.5), 0)) {
(void)({ const Value t62868 = P15_33892; ({ const Value t62869[] = {add(a2_33893, Value((num(w_33894) * 0.25))), Value((top3_33904 + 0.8)), Value((num(w_33894) * 0.5)), Value(2.6), ({ const Value t62870[] = {listed({Value(164.0), Value(168.0), Value(168.0)})}; call(f3_33900, undefined, t62870, uint32_t(1)); })}; invoke(t62868, NM(476), SITE(39027), t62869, uint32_t(5)); }); });
}
return undefined;
}
Value w3841(const Call& c) { (void)c;  return Value(f3841(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 123561
Value w3883(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34108 = c.fn->held_()[0];  Value X_34145 = c[0]; 
return ({ const Value t63557[] = {K2_34108, X_34145}; call(G.lookAt2_3961, undefined, t63557, uint32_t(2)); });
}
// function 123561
Value w3884(const Call& c) { (void)c;     Value q2_34146 = c[0]; 
return Value(equal(({ Value t63559; t63559 = ({ const Value t63560 = q2_34146; if (t63560.none()) goto L63558; get(t63560, NM(256), SITE(39315)); }); L63558: t63559; }), TX(2392)));
}
// ryokan 124058
Value f3932(Value K2_34475, Value P15_34476, double a2_34477, double w_34478, double s2_34479, Value X_34480) { Globals& G = *now_; 
Value f3_34481 = ({ const Value t64317[] = {K2_34475}; call(G.near6_3171, undefined, t64317, uint32_t(1)); }); double fl_34483 = (3.0 + (less(f3933(1.0, s2_34479), Value(0.5), 0) ? 1.0 : 0.0)); double h4_34484 = 3.0; Value wood5_34485 = ({ const Value t64318[] = {({ Value t64319 = G.WOOD5_4001; element(t64319, double(i32((num(f3933(2.0, s2_34479)) * 3.0)) | i32(0.0))); })}; call(f3_34481, undefined, t64318, uint32_t(1)); }); Value tile2_34486 = ({ const Value t64320[] = {({ Value t64321 = G.TILE5_4000; element(t64321, double(i32((num(f3933(3.0, s2_34479)) * 3.0)) | i32(0.0))); })}; call(f3_34481, undefined, t64320, uint32_t(1)); }); Value wall6_34487 = ({ const Value t64322[] = {({ Value t64323 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(206.0), Value(190.0), Value(160.0)}), listed({Value(236.0), Value(230.0), Value(216.0)})}); element(t64323, double(i32((num(f3933(4.0, s2_34479)) * 3.0)) | i32(0.0))); })}; call(f3_34481, undefined, t64322, uint32_t(1)); });
(void)({ const Value t64324[] = {K2_34475, P15_34476, X_34480, Value((a2_34477 + 0.3)), Value((w_34478 - 0.6)), Value((fl_34483 * h4_34484)), Value(G.FZ_3957), Value(9.0), ({ const Value t64325[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_34481, undefined, t64325, uint32_t(1)); })}; call(G.flank2_3965, undefined, t64324, uint32_t(9)); });
(void)({ const Value t64326 = P15_34476; ({ const Value t64327[] = {Value((a2_34477 + 0.3)), Value(0.0), Value((w_34478 - 0.6)), Value((fl_34483 * h4_34484)), wall6_34487}; invoke(t64326, NM(476), SITE(39746), t64327, uint32_t(5)); }); });
{ double e_34489 = 1.0;
for (; (e_34489 < fl_34483); (e_34489 = (e_34489 + 1.0))) {
{
double y_34490 = (e_34489 * h4_34484); double n3_34491 = Jround((w_34478 / 2.4));
{ double k_34494 = 0.0;
for (; (k_34494 < n3_34491); (k_34494 = (k_34494 + 1.0))) {
(void)({ const Value t64330[] = {K2_34475, P15_34476, Value(((a2_34477 + 0.7) + ((k_34494 * (w_34478 - 1.4)) / n3_34491))), Value((y_34490 + 0.5)), Value((((w_34478 - 1.4) / n3_34491) - 0.22)), Value(1.7), Value(3.0), Value(({ double t64331 = ((s2_34479 * 9.0) + (e_34489 * 5.0)); (t64331 + k_34494); })), wood5_34485}; call(G.shoji_4004, undefined, t64330, uint32_t(9)); });
} }
(void)({ const Value t64332 = P15_34476; ({ const Value t64333[] = {Value((a2_34477 - 0.1)), Value((y_34490 + 0.1)), Value((w_34478 + 0.2)), Value(0.16), wood5_34485, Value(false)}; invoke(t64332, NM(476), SITE(39747), t64333, uint32_t(6)); }); });
Value l_34492 = listed({listed({listed({Value((a2_34477 - 0.1)), Value((y_34490 + 0.95))}), listed({Value(((a2_34477 + w_34478) + 0.1)), Value((y_34490 + 0.95))})})});
double q2_34493 = Jround((w_34478 / 0.5));
{ double k_34495 = 0.0;
for (; (k_34495 <= q2_34493); (k_34495 = (k_34495 + 1.0))) {
(void)({ const Value t64335 = l_34492; ({ const Value t64336[] = {listed({listed({Value(((a2_34477 - 0.1) + ((k_34495 * (w_34478 + 0.2)) / q2_34493))), Value((y_34490 + 0.1))}), listed({Value(((a2_34477 - 0.1) + ((k_34495 * (w_34478 + 0.2)) / q2_34493))), Value((y_34490 + 0.95))})})}; invoke(t64335, NM(2), SITE(39748), t64336, uint32_t(1)); }); });
} }
if (less(get(P15_34476, NM(302), SITE(39749)), Value(4.0), 1)) {
(void)({ const Value t64337 = P15_34476; ({ const Value t64338[] = {l_34492, wood5_34485, Value(0.9)}; invoke(t64337, NM(210), SITE(39750), t64338, uint32_t(3)); }); });
}
if ((e_34489 > 1.0)) {
(void)({ const Value t64339 = P15_34476; ({ const Value t64340[] = {listed({listed({Value((a2_34477 - 0.4)), Value((y_34490 - 0.1))}), listed({Value(a2_34477), Value((y_34490 + 0.3))}), listed({Value((a2_34477 + w_34478)), Value((y_34490 + 0.3))}), listed({Value(((a2_34477 + w_34478) + 0.4)), Value((y_34490 - 0.1))})}), tile2_34486}; invoke(t64339, NM(562), SITE(39751), t64340, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t64341 = P15_34476; ({ const Value t64342[] = {listed({listed({Value((a2_34477 - 0.6)), Value((h4_34484 - 0.2))}), listed({Value(a2_34477), Value((h4_34484 + 0.4))}), listed({Value((a2_34477 + w_34478)), Value((h4_34484 + 0.4))}), listed({Value(((a2_34477 + w_34478) + 0.6)), Value((h4_34484 - 0.2))})}), tile2_34486}; invoke(t64341, NM(562), SITE(39752), t64342, uint32_t(2)); }); });
(void)({ const Value t64343[] = {K2_34475, P15_34476, Value((a2_34477 + 0.7)), Value(0.5), Value((w_34478 * 0.32)), Value(1.8), Value(4.0), Value(s2_34479), wood5_34485}; call(G.shoji_4004, undefined, t64343, uint32_t(9)); });
(void)({ const Value t64344[] = {K2_34475, P15_34476, Value((a2_34477 + (w_34478 * 0.64))), Value(0.5), Value((w_34478 * 0.3)), Value(1.8), Value(4.0), Value((s2_34479 + 1.0)), wood5_34485}; call(G.shoji_4004, undefined, t64344, uint32_t(9)); });
(void)({ const Value t64345 = P15_34476; ({ const Value t64346[] = {Value((a2_34477 + (w_34478 * 0.4))), Value(0.0), Value((w_34478 * 0.2)), Value(2.4), ({ const Value t64347 = K2_34475; ({ const Value t64348[] = {({ const Value t64349 = K2_34475; ({ const Value t64350[] = {({ const Value t64351 = get(K2_34475, NM(207), SITE(39753)); ({ const Value t64352[] = {listed({Value(104.0), Value(76.0), Value(56.0)})}; invoke(t64351, NM(193), SITE(39754), t64352, uint32_t(1)); }); }), G.WARM25_3885, Value(((0.9 * num(({ const Value t64353[] = {K2_34475}; call(G.eve3_3904, undefined, t64353, uint32_t(1)); }))) + 0.05))}; invoke(t64349, NM(556), SITE(39755), t64350, uint32_t(3)); }); })}; invoke(t64347, NM(555), SITE(39756), t64348, uint32_t(1)); }); })}; invoke(t64345, NM(476), SITE(39757), t64346, uint32_t(5)); }); });
(void)({ const Value t64354[] = {K2_34475, P15_34476, Value((a2_34477 + (w_34478 * 0.38))), Value(2.5), Value((w_34478 * 0.24)), Value(0.8), ({ Value t64355 = listed({listed({Value(40.0), Value(56.0), Value(100.0)}), listed({Value(130.0), Value(40.0), Value(44.0)}), listed({Value(54.0), Value(84.0), Value(64.0)})}); element(t64355, double(i32((num(f3933(5.0, s2_34479)) * 3.0)) | i32(0.0))); }), TX(2466)}; call(G.noren_3918, undefined, t64354, uint32_t(8)); });
for (Walk t64356(listed({Value(0.36), Value(0.64)})); t64356.next();) { Value d_34496 = t64356.now();
(void)({ const Value t64357[] = {K2_34475, P15_34476, Value((a2_34477 + (w_34478 * num(d_34496)))), Value(2.0), Value(0.5), Value(0.8), ({ const Value t64358[] = {listed({TX(2467), TX(2459), TX(2468)}), f3933(6.0, s2_34479)}; call(G.pickOf3_3959, undefined, t64358, uint32_t(2)); }), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_3917, undefined, t64357, uint32_t(9)); });
}
(void)({ const Value t64359[] = {K2_34475, P15_34476, Value((a2_34477 + (w_34478 * 0.3))), Value((h4_34484 + 0.5)), Value((w_34478 * 0.4)), Value(0.62), ({ const Value t64360[] = {listed({TX(2469), TX(2470), TX(2471), TX(2472), TX(2473), TX(2474)}), Value(s2_34479)}; call(G.turnOf2_3956, undefined, t64360, uint32_t(2)); }), listed({Value(70.0), Value(50.0), Value(40.0)}), made(SHAPE(613), {Value(0.5), listed({Value(244.0), Value(226.0), Value(176.0)})})}; call(G.plate5_3910, undefined, t64359, uint32_t(9)); });
(void)({ const Value t64361[] = {K2_34475, P15_34476, Value((a2_34477 + (w_34478 / 2.0))), Value((w_34478 - 0.6)), Value((fl_34483 * h4_34484)), Value(2.6), tile2_34486, made(SHAPE(634), {Value(1.0), (less(f3933(8.0, s2_34479), Value(0.5), 0) ? TX(2475) : TX(603)), Value(0.7)})}; call(G.roof4_3913, undefined, t64361, uint32_t(8)); });
if (less(({ const Value t64362[] = {K2_34475}; call(G.eve3_3904, undefined, t64362, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t64363[] = {K2_34475, P15_34476, Value(a2_34477), Value(0.0), Value(w_34478), Value((fl_34483 * h4_34484)), listed({Value(255.0), Value(184.0), Value(100.0)}), Value(0.3)}; call(G.halo4_3909, undefined, t64363, uint32_t(8)); });
}
if (less(f3933(9.0, s2_34479), Value(0.6), 0)) {
(void)({ const Value t64364[] = {K2_34475, P15_34476, Value((a2_34477 + (w_34478 * 0.84))), Value(((fl_34483 * h4_34484) + 1.0)), Value(1.6), Value(9.0), Value(0.8), Value(s2_34479)}; call(G.steam_3953, undefined, t64364, uint32_t(8)); });
}
return undefined;
}
// strollers 126098
Value f4012(Value K2_35186) { Globals& G = *now_; 
Value t_35187 = ({ const Value t66366[] = {K2_35186}; call(G.hourOf_3893, undefined, t66366, uint32_t(1)); }); double G22_35188 = 3.6; const Value t66367 = K2_35186; needObject(t66367); Value c2_35189 = get(t66367, NM(186), SITE(40754)); Value world_35190 = get(t66367, NM(500), SITE(40755)); Value d_35191 = ({ const Value t66368[] = {K2_35186}; call(G.dayOf2_3892, undefined, t66368, uint32_t(1)); }); bool dress9_35192 = less(get(get(K2_35186, NM(501), SITE(40756)), NM(489), SITE(40757)), Value(0.1), 0);
double any2_35193 = 0.0;
for (Walk t66369(listed({get(K2_35186, NM(498), SITE(40758)), get(K2_35186, NM(103), SITE(40759)), get(K2_35186, NM(499), SITE(40760))})); t66369.next();) { Value X_35194 = t66369.now();
if (truthy(({ Value t66374 = G.CROWD_4067; element(t66374, ({ Value t66371; t66371 = ({ const Value t66373 = ({ const Value t66372[] = {K2_35186, X_35194}; call(G.lookAt2_3961, undefined, t66372, uint32_t(2)); }); if (t66373.none()) goto L66370; get(t66373, NM(256), SITE(40761)); }); L66370: t66371; })); }))) {
(void)(any2_35193 = 1.0);
}
}
if (!truthy(any2_35193)) {
return undefined;
}
{ double row9_35195 = 0.0;
for (; (row9_35195 < 3.0); (row9_35195 = (row9_35195 + 1.0))) {
{ double i_35196 = std::floor(((num(get(K2_35186, NM(498), SITE(40762))) - 26.0) / G22_35188)); double e_35197 = std::ceil((num(add(get(K2_35186, NM(499), SITE(40763)), Value(26.0))) / G22_35188));
for (; (i_35196 <= e_35197); (i_35196 = (i_35196 + 1.0))) {
{
double s2_35198 = ({ double t66377 = (i_35196 * 3.0); (t66377 + row9_35195); }); Value h4_35199 = ({ const Value t66378[] = {Value(s2_35198), Value(71.0)}; call(G.hash_268, undefined, t66378, uint32_t(2)); }); double X0_35200 = (num(({ double t66380 = i_35196; add(Value(t66380), ({ const Value t66379[] = {Value(s2_35198), Value(72.0)}; call(G.hash_268, undefined, t66379, uint32_t(2)); })); })) * G22_35188); Value look7_35201 = ({ Value t66382; t66382 = ({ const Value t66384 = ({ const Value t66383[] = {K2_35186, Value(X0_35200)}; call(G.lookAt2_3961, undefined, t66383, uint32_t(2)); }); if (t66384.none()) goto L66381; get(t66384, NM(256), SITE(40764)); }); L66381: t66382; }); Value n3_35202 = element(G.CROWD_4067, look7_35201);
if (!truthy(n3_35202)) {
continue;
}
Value on14_35203 = ({ const Value t66385[] = {Value((((({ double t66390 = (num(n3_35202) * num(({ const Value t66387 = ({ const Value t66386 = element(G.BUSY_4069, look7_35201); truthy(t66386) ? t66386 : G.DAYTIME_4070; }); ({ const Value t66388[] = {t_35187}; call(t66387, undefined, t66388, uint32_t(1)); }); }))); (t66390 * (1.0 - (0.45 * num(({ const Value t66389[] = {Value((num(get(get(K2_35186, NM(501), SITE(40765)), NM(489), SITE(40766))) * 2.0))}; call(G.clamp4_264, undefined, t66389, uint32_t(1)); }))))); }) * 0.62) - num(h4_35199)) * 45.0))}; call(G.clamp4_264, undefined, t66385, uint32_t(1)); });
if ((((((less(on14_35203, Value(0.02), 0) || less(({ const Value t66391 = world_35190; ({ const Value t66392[] = {Value((X0_35200 - 24.0))}; invoke(t66391, NM(685), SITE(40767), t66392, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t66393 = world_35190; ({ const Value t66394[] = {Value(X0_35200)}; invoke(t66393, NM(685), SITE(40768), t66394, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t66395 = world_35190; ({ const Value t66396[] = {Value((X0_35200 + 24.0))}; invoke(t66395, NM(685), SITE(40769), t66396, uint32_t(1)); }); }), Value(0.0), 1)) || !truthy(({ Value t66398; t66398 = ({ const Value t66400 = ({ const Value t66399[] = {K2_35186, Value((X0_35200 - 25.0))}; call(G.lookAt2_3961, undefined, t66399, uint32_t(2)); }); if (t66400.none()) goto L66397; get(t66400, NM(256), SITE(40770)); }); L66397: t66398; }))) || !truthy(({ Value t66402; t66402 = ({ const Value t66404 = ({ const Value t66403[] = {K2_35186, Value((X0_35200 + 25.0))}; call(G.lookAt2_3961, undefined, t66403, uint32_t(2)); }); if (t66404.none()) goto L66401; get(t66404, NM(256), SITE(40771)); }); L66401: t66402; })))) {
continue;
}
double dir_35204 = (less(({ const Value t66405[] = {Value(s2_35198), Value(73.0)}; call(G.hash_268, undefined, t66405, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool still13_35205 = less(({ const Value t66406[] = {Value(s2_35198), Value(74.0)}; call(G.hash_268, undefined, t66406, uint32_t(2)); }), Value(0.14), 0); const Value t66410 = listOf((still13_35205 ? listed({Value(0.0), Value(1.0)}) : ({ const Value t66407[] = {get(K2_35186, NM(502), SITE(40772)), Value((0.8 + (0.75 * num(({ const Value t66408[] = {Value(s2_35198), Value(75.0)}; call(G.hash_268, undefined, t66408, uint32_t(2)); }))))), Value(48.0), Value((num(({ const Value t66409[] = {Value(s2_35198), Value(76.0)}; call(G.hash_268, undefined, t66409, uint32_t(2)); })) * 48.0)), Value(2.6)}; call(G.way_3955, undefined, t66407, uint32_t(5)); }))); Value u_35206 = element(t66410, 0.0); Value a2_35207 = element(t66410, 1.0);
if (((num(a2_35207) * num(on14_35203)) < 0.03)) {
continue;
}
Value g_35208 = get(c2_35189, NM(30), SITE(40773)); double z_35209 = ({ double t66412 = (46.2 - (row9_35195 * 1.35)); (t66412 + (0.5 * num(({ const Value t66411[] = {Value(s2_35198), Value(77.0)}; call(G.hash_268, undefined, t66411, uint32_t(2)); })))); }); double X_35210 = (X0_35200 + (dir_35204 * num(u_35206))); bool pair3_35211 = (!still13_35205 && less(({ const Value t66413[] = {Value(s2_35198), Value(78.0)}; call(G.hash_268, undefined, t66413, uint32_t(2)); }), Value(0.22), 0));
(void)({ const double t66414 = ((num(g_35208) * num(a2_35207)) * num(on14_35203)); set(c2_35189, NM(30), Value(t66414), SITE(40774)); t66414; });

if (pair3_35211) {
(void)f4013((X_35210 - (dir_35204 * 0.75)), (s2_35198 + 50021.0), still13_35205, u_35206, look7_35201, dress9_35192, t_35187, K2_35186, z_35209, d_35191, dir_35204);
}
(void)f4013(X_35210, s2_35198, still13_35205, u_35206, look7_35201, dress9_35192, t_35187, K2_35186, z_35209, d_35191, dir_35204);
(void)({ const Value t66415 = g_35208; set(c2_35189, NM(30), t66415, SITE(40775)); t66415; });
}
} }
} }
return undefined;
}
// band7 129369
Value f4077(Value o0_35735, double y02_35736, Value o1_35737, double y12_35738, Value col_35739, Value R6_35712, Value p_35732, Value q2_35733, Value at__35704, Value L5_35702) { 
return ({ Value t67240 = f4075(p_35732, ({ const Value t67236[] = {p_35732}; call(o0_35735, undefined, t67236, uint32_t(1)); }), Value(y02_35736), at__35704); Value t67241 = f4075(q2_35733, ({ const Value t67237[] = {q2_35733}; call(o0_35735, undefined, t67237, uint32_t(1)); }), Value(y02_35736), at__35704); Value t67242 = f4075(q2_35733, ({ const Value t67238[] = {q2_35733}; call(o1_35737, undefined, t67238, uint32_t(1)); }), Value(y12_35738), at__35704); f4076(t67240, t67241, t67242, f4075(p_35732, ({ const Value t67239[] = {p_35732}; call(o1_35737, undefined, t67239, uint32_t(1)); }), Value(y12_35738), at__35704), col_35739, L5_35702); });
}
// function 130252
Value w4246(const Call& c) { (void)c;   const double X_36829 = num(c.fn->held_()[0]); const Value D11_36831 = c.fn->held_()[1];  Value q2_36846 = c[0]; 
return Value((((X_36829 > (num(get(q2_36846, NM(103), SITE(42647))) - 5.0)) && less(Value(X_36829), add(get(q2_36846, NM(101), SITE(42648)), Value(5.0)), 0)) && less(D11_36831, Value(30.0), 0)));
}
// function 130346
Value w4263(const Call& c) { (void)c;   const Value sd_36927 = c.fn->held_()[0]; const Value P15_36932 = c.fn->held_()[1]; Box* i_36939 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value v_36946 = c[0]; 
return Value((num(v_36946) * (0.94 + (0.12 * num(f4262(1.0, sd_36927, P15_36932, i_36939))))));
}
// function 131156
Value w4341(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_37532 = c.fn->held_()[0];   
Value z_37539 = ({ const Value t70213[] = {S44_37532}; call(G.wordSize_2076, undefined, t70213, uint32_t(1)); }); Value d_37540 = (truthy(get(S44_37532, NM(654), SITE(43416))) ? add(get(S44_37532, NM(174), SITE(43414)), Value(0.12)) : Value((num(get(S44_37532, NM(174), SITE(43415))) - 0.02))); double O2_37541 = (num(({ Value t70214 = get(S44_37532, NM(1085), SITE(43417)); add(t70214, get(S44_37532, NM(1086), SITE(43418))); })) / 2.0);
return listed({listed({Value(0.0), Value((num(get(S44_37532, NM(60), SITE(43419))) - 0.04)), Value(O2_37541), ({ Value t70217 = ({ const Value t70215 = S44_37532; ({ const Value t70216[] = {Value(O2_37541)}; invoke(t70215, NM(140), SITE(43420), t70216, uint32_t(1)); }); }); add(t70217, (truthy(get(S44_37532, NM(654), SITE(43422))) ? get(S44_37532, NM(174), SITE(43421)) : d_37540)); }), z_37539}), listed({Value(1.0), Value((num(({ Value t70218 = get(S44_37532, NM(60), SITE(43423)); add(t70218, get(S44_37532, NM(129), SITE(43424))); })) / 2.0)), Value((num(get(S44_37532, NM(1085), SITE(43425))) - 0.04)), add(({ const Value t70219 = S44_37532; ({ const Value t70220[] = {get(S44_37532, NM(1085), SITE(43426))}; invoke(t70219, NM(140), SITE(43427), t70220, uint32_t(1)); }); }), d_37540), z_37539})});
}
// function 134638
Value w4470(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_38459 = c.fn->held_()[0]; const Value out10_38458 = c.fn->held_()[1];  Value i_38586 = c[0]; Value X_38587 = c[1]; Value h4_38588 = c[2]; 
if (less(({ const Value t71899[] = {Value(0.0)}; call(h4_38588, undefined, t71899, uint32_t(1)); }), Value(0.62), 0)) {
{
Value o_38589 = (less(({ const Value t71903[] = {Value(1.0)}; call(h4_38588, undefined, t71903, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t71901 = add(L5_38459, Value(0.9)); add(t71901, Value((1.2 * num(({ const Value t71900[] = {Value(2.0)}; call(h4_38588, undefined, t71900, uint32_t(1)); }))))); }) : Value(((-2.5) + (1.0 * num(({ const Value t71902[] = {Value(2.0)}; call(h4_38588, undefined, t71902, uint32_t(1)); })))))); double r4_38590 = (0.3 + (0.3 * num(({ const Value t71904[] = {Value(3.0)}; call(h4_38588, undefined, t71904, uint32_t(1)); })))); Value x_38591 = add(X_38587, Value((9.0 * num(({ const Value t71905[] = {Value(4.0)}; call(h4_38588, undefined, t71905, uint32_t(1)); }))))); bool brick2_38592 = less(({ const Value t71906[] = {Value(5.0)}; call(h4_38588, undefined, t71906, uint32_t(1)); }), Value(0.5), 0);
(void)({ Value t71907 = listed({listed({x_38591, Value((num(o_38589) - r4_38590))}), listed({add(x_38591, Value((1.5 * r4_38590))), Value((num(o_38589) - (r4_38590 * 0.7)))}), listed({add(x_38591, Value((1.6 * r4_38590))), add(o_38589, Value(r4_38590))}), listed({Value((num(x_38591) - (0.2 * r4_38590))), add(o_38589, Value((r4_38590 * 0.8)))})}); f4459(t71907, listed({Value(66.0), Value(62.0), Value(58.0)}), 3.0, undefined, out10_38458); });
{ double k_38593 = 0.0;
for (; (k_38593 < 4.0); (k_38593 = (k_38593 + 1.0))) {
{
Value u_38594 = ({ Value t71909 = add(x_38591, Value(0.12)); add(t71909, Value(((double(i32(k_38593) & i32(1.0)) * r4_38590) * 0.72))); }); double g_38595 = ({ double t71910 = (num(o_38589) - (r4_38590 * 0.55)); (t71910 + ((double(i32(k_38593) >> (u32(1.0) & 31)) * r4_38590) * 0.68)); });
(void)({ Value t71913 = listed({listed({u_38594, Value(g_38595)}), listed({add(u_38594, Value((r4_38590 * 0.6))), Value((g_38595 + 0.03))}), listed({add(u_38594, Value((r4_38590 * 0.6))), Value((g_38595 + (r4_38590 * 0.5)))}), listed({u_38594, Value((g_38595 + (r4_38590 * 0.52)))})}); f4459(t71913, ({ const Value t71911[] = {(brick2_38592 ? listed({Value(152.0), Value(88.0), Value(64.0)}) : listed({Value(146.0), Value(138.0), Value(122.0)})), Value((less(({ const Value t71912[] = {Value(6.0), Value(k_38593)}; call(h4_38588, undefined, t71912, uint32_t(2)); }), Value(0.5), 0) ? 0.88 : 1.08))}; call(G.dim10_4378, undefined, t71911, uint32_t(2)); }), 4.0, undefined, out10_38458); });
}
} }
}
}
return undefined;
}
// function 134865
Value w4504(const Call& c) { (void)c;   const Value q2_38790 = c.fn->held_()[0]; const Value r4_38791 = c.fn->held_()[1];  Value v_38794 = c[0]; 
return Value((({ double t72198 = (num(element(q2_38790, 1.0)) - num(v_38794)); (t72198 * (num(element(r4_38791, 1.0)) - num(v_38794))); }) < 0.0));
}
// join2 134937
Value f4513(double k_38867, Value N8_38842, Box* i_38859, Value n3_38862, Value X_38843) { 
Value m3_38868 = (((k_38867 > 0.0) && (k_38867 < (num(N8_38842) - 1.0))) ? (equal(Value(k_38867), i_38859->v) ? f4512(k_38867, (k_38867 + 1.0), X_38843) : f4512((k_38867 - 1.0), k_38867, X_38843)) : null);
if ((!truthy(m3_38868) || (({ double t72270 = ({ Value t72268 = element(m3_38868, 0.0); (num(t72268) * num(element(n3_38862, 0.0))); }); (t72270 + ({ Value t72269 = element(m3_38868, 1.0); (num(t72269) * num(element(n3_38862, 1.0))); })); }) < 0.3))) {
return n3_38862;
}
Value x_38869 = ({ Value t72271 = element(n3_38862, 0.0); add(t72271, element(m3_38868, 0.0)); }); Value z_38870 = ({ Value t72272 = element(n3_38862, 1.0); add(t72272, element(m3_38868, 1.0)); }); double q3_38871 = (2.0 / ({ double t72273 = (num(x_38869) * num(x_38869)); (t72273 + (num(z_38870) * num(z_38870))); }));
return listed({Value((num(x_38869) * q3_38871)), Value((num(z_38870) * q3_38871))});
}
// place4 135306
Value f4547(Value T6_39220, Value L5_39221, Value sc_39222, Value i_39223, Value out10_39224) { Globals& G = *now_; 
const Value t72707 = T6_39220; needObject(t72707); Value a2_39225 = get(t72707, NM(60), SITE(44549)); Value up6_39226 = get(t72707, NM(145), SITE(44550)); Value flat12_39227 = get(t72707, NM(212), SITE(44551)); Value box11_39228 = get(t72707, NM(476), SITE(44552)); Value m3_39229 = get(i_39223, NM(103), SITE(44553)); Value R6_39230 = ({ const Value t72708[] = {get(sc_39222, NM(4), SITE(44554)), i_39223}; call(G.lookOf3_2116, undefined, t72708, uint32_t(2)); }); Value W9_39231 = ({ const Value t72709 = get(R6_39230, NM(53), SITE(44555)); truthy(t72709) ? t72709 : listed({Value(140.0), Value(108.0), Value(76.0)}); }); Value dark5_39233 = f4550(W9_39231, 0.74); Value roof6_39234 = ({ const Value t72710 = get(R6_39230, NM(565), SITE(44556)); truthy(t72710) ? t72710 : listed({Value(120.0), Value(78.0), Value(62.0)}); }); Value top3_39235 = ({ const Value t72711 = sc_39222; ({ const Value t72712[] = {roof6_39234}; invoke(t72711, NM(584), SITE(44557), t72712, uint32_t(1)); }); }); double IN3_39236 = 0.05;

for (Walk t72713(({ Arr* t72715 = array(3); spread(t72715, ({ const Value t72716 = G.TABLES_2104; ({ const Value t72717[] = {Value(function(w4553, "", 1, {}, 2))}; invoke(t72716, NM(16), SITE(44558), t72717, uint32_t(1)); }); })); t72715->push(listed({Value((-30.0)), Value(26.0)})); t72715->push(listed({Value(21.0), Value(26.0)})); Value{t72715}; })); t72713.next();) { const Value t72714 = listOf(t72713.now()); Value q2_39282 = element(t72714, 0.0); Value o_39283 = element(t72714, 1.0);
{
Value s2_39284 = add(m3_39229, q2_39282); Value g_39285 = ({ const Value t72718[] = {s2_39284, o_39283}; call(up6_39226, undefined, t72718, uint32_t(2)); });
(void)({ const Value t72719[] = {Value((num(s2_39284) - 0.56)), add(s2_39284, Value(0.56)), Value((num(o_39283) - 0.9)), add(o_39283, Value(0.9)), add(g_39285, Value(0.7)), add(g_39285, Value(0.78)), W9_39231}; call(box11_39228, undefined, t72719, uint32_t(7)); });
for (Walk t72720(listed({Value((-0.62)), Value(0.62)})); t72720.next();) { Value e_39286 = t72720.now();
(void)({ const Value t72721[] = {Value((num(s2_39284) - 0.3)), add(s2_39284, Value(0.3)), Value((num(add(o_39283, e_39286)) - 0.06)), add(add(o_39283, e_39286), Value(0.06)), Value((num(g_39285) - IN3_39236)), add(g_39285, Value(0.7)), dark5_39233}; call(box11_39228, undefined, t72721, uint32_t(7)); });
}
for (Walk t72722(listed({Value((-1.05)), Value(1.05)})); t72722.next();) { Value e_39287 = t72722.now();
{
(void)({ const Value t72723[] = {Value((num(add(s2_39284, e_39287)) - 0.2)), add(add(s2_39284, e_39287), Value(0.2)), Value((num(o_39283) - 0.9)), add(o_39283, Value(0.9)), add(g_39285, Value(0.41)), add(g_39285, Value(0.48)), W9_39231}; call(box11_39228, undefined, t72723, uint32_t(7)); });
for (Walk t72724(listed({Value((-0.7)), Value(0.7)})); t72724.next();) { Value z_39288 = t72724.now();
(void)({ const Value t72725[] = {Value((num(add(s2_39284, e_39287)) - 0.14)), add(add(s2_39284, e_39287), Value(0.14)), Value((num(add(o_39283, z_39288)) - 0.05)), add(add(o_39283, z_39288), Value(0.05)), Value((num(g_39285) - IN3_39236)), add(g_39285, Value(0.41)), dark5_39233}; call(box11_39228, undefined, t72725, uint32_t(7)); });
}
}
}
if (truthy(get(R6_39230, NM(239), SITE(44559)))) {
(void)f4548(s2_39284, o_39283, g_39285, R6_39230, W9_39231, box11_39228, IN3_39236, L5_39221, a2_39225, roof6_39234, sc_39222, flat12_39227, top3_39235);
}
}
}
Value F6_39239 = get(G.WC_2107, NM(493), SITE(44560)); Value y02_39240 = add(({ const Value t72726[] = {add(m3_39229, get(G.WC_2107, NM(58), SITE(44561))), Value((num(F6_39239) - 0.5))}; call(up6_39226, undefined, t72726, uint32_t(2)); }), Value(0.03));
(void)({ const Value t72727[] = {Value((num(add(m3_39229, get(G.WC_2107, NM(60), SITE(44562)))) - 0.4)), add(add(m3_39229, get(G.WC_2107, NM(129), SITE(44563))), Value(0.4)), Value((num(F6_39239) - 1.6)), add(F6_39239, Value(0.1)), G.WALK3_4441, y02_39240, Value(5.0)}; call(flat12_39227, undefined, t72727, uint32_t(7)); });
(void)({ const Value t72728 = get(out10_39224, NM(663), SITE(44564)); ({ const Value t72729[] = {made(SHAPE(696), {TX(1111), i_39223, add(m3_39229, get(G.WC_2107, NM(58), SITE(44565))), add(m3_39229, get(G.WC_2107, NM(58), SITE(44566))), Value(1.0), listed({Value(({ double t72730 = (num(get(G.WC_2107, NM(60), SITE(44567))) - 0.4); (t72730 - num(get(G.WC_2107, NM(58), SITE(44568)))); })), Value(({ Value t72731 = add(get(G.WC_2107, NM(129), SITE(44569)), Value(0.4)); (num(t72731) - num(get(G.WC_2107, NM(58), SITE(44570)))); })), y02_39240}), Value(1.0)})}; invoke(t72728, NM(2), SITE(44571), t72729, uint32_t(1)); }); });
(void)({ const Value t72732 = get(out10_39224, NM(197), SITE(44572)); ({ const Value t72733[] = {made(SHAPE(674), {({ const Value t72734[] = {add(add(m3_39229, get(G.WC_2107, NM(1073), SITE(44573))), Value(0.8)), Value((num(F6_39239) - 0.6)), Value(2.5)}; call(a2_39225, undefined, t72734, uint32_t(3)); }), Value(2.0), listed({Value(1.0), Value(0.85), Value(0.6)}), Value(0.6), Value(8.0), ({ const Value t72735[] = {add(add(m3_39229, get(G.WC_2107, NM(1073), SITE(44574))), Value(0.8)), Value((num(F6_39239) - 1.5)), Value(0.05)}; call(a2_39225, undefined, t72735, uint32_t(3)); })})}; invoke(t72732, NM(2), SITE(44575), t72733, uint32_t(1)); }); });
{
Value g_39289 = ({ const Value t72736[] = {add(m3_39229, Value(G.BIN_2109)), Value(24.5)}; call(up6_39226, undefined, t72736, uint32_t(2)); });
for (Walk t72737(listed({listed({Value((-0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value(0.2), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t72737.next();) { const Value t72738 = listOf(t72737.now()); Value x_39290 = element(t72738, 0.0); Value c2_39291 = element(t72738, 1.0);
{
(void)({ const Value t72739[] = {add(add(m3_39229, Value(G.BIN_2109)), x_39290), add(add(add(m3_39229, Value(G.BIN_2109)), x_39290), Value(0.42)), Value(24.3), Value(24.72), Value((num(g_39289) - IN3_39236)), add(g_39289, Value(0.84)), c2_39291}; call(box11_39228, undefined, t72739, uint32_t(7)); });
(void)({ const Value t72740[] = {Value((num(add(add(m3_39229, Value(G.BIN_2109)), x_39290)) - 0.03)), add(add(add(m3_39229, Value(G.BIN_2109)), x_39290), Value(0.45)), Value(24.27), Value(24.75), add(g_39289, Value(0.84)), add(g_39289, Value(0.95)), listed({Value(58.0), Value(64.0), Value(66.0)})}; call(box11_39228, undefined, t72740, uint32_t(7)); });
}
}
}
{
Value s2_39292 = add(m3_39229, Value(G.BOARD2_2110)); double o_39293 = 25.4; Value g_39294 = ({ const Value t72741[] = {s2_39292, Value(o_39293)}; call(up6_39226, undefined, t72741, uint32_t(2)); });
for (Walk t72742(listed({Value((-0.95)), Value(0.95)})); t72742.next();) { Value q2_39299 = t72742.now();
(void)({ const Value t72743[] = {Value((num(add(s2_39292, q2_39299)) - 0.05)), add(add(s2_39292, q2_39299), Value(0.05)), Value((o_39293 - 0.05)), Value((o_39293 + 0.05)), Value((num(g_39294) - IN3_39236)), add(g_39294, Value(2.2)), dark5_39233}; call(box11_39228, undefined, t72743, uint32_t(7)); });
}
(void)({ const Value t72744[] = {Value((num(s2_39292) - 0.9)), add(s2_39292, Value(0.9)), Value((o_39293 - 0.04)), Value((o_39293 + 0.04)), add(g_39294, Value(0.75)), add(g_39294, Value(2.0)), listed({Value(214.0), Value(212.0), Value(196.0)})}; call(box11_39228, undefined, t72744, uint32_t(7)); });
(void)({ const Value t72745 = L5_39221; ({ const Value t72746[] = {f4554(0.8, (-0.05), 0.85, a2_39225, s2_39292, o_39293, g_39294), f4554((-0.8), (-0.05), 0.85, a2_39225, s2_39292, o_39293, g_39294), f4554((-0.8), (-0.05), 1.6, a2_39225, s2_39292, o_39293, g_39294), f4554(0.8, (-0.05), 1.6, a2_39225, s2_39292, o_39293, g_39294), listed({Value(132.0), Value(158.0), Value(116.0)}), Value(3.0)}; invoke(t72745, NM(1749), SITE(44576), t72746, uint32_t(6)); }); });
(void)({ const Value t72747 = L5_39221; ({ const Value t72748[] = {f4554(0.8, (-0.06), 1.1, a2_39225, s2_39292, o_39293, g_39294), f4554((-0.8), (-0.06), 1.16, a2_39225, s2_39292, o_39293, g_39294), f4554((-0.8), (-0.06), 1.2, a2_39225, s2_39292, o_39293, g_39294), f4554(0.8, (-0.06), 1.14, a2_39225, s2_39292, o_39293, g_39294), listed({Value(196.0), Value(74.0), Value(60.0)}), Value(3.0)}; invoke(t72747, NM(1749), SITE(44577), t72748, uint32_t(6)); }); });
for (Walk t72749(listed({Value((-1.0)), Value(1.0)})); t72749.next();) { Value k_39300 = t72749.now();
{
(void)({ const Value t72750 = L5_39221; ({ const Value t72751[] = {f4554((num(k_39300) * 1.2), (-0.36), 2.16, a2_39225, s2_39292, o_39293, g_39294), f4554((num(k_39300) * 1.2), 0.36, 2.16, a2_39225, s2_39292, o_39293, g_39294), f4554(0.0, 0.36, 2.55, a2_39225, s2_39292, o_39293, g_39294), f4554(0.0, (-0.36), 2.55, a2_39225, s2_39292, o_39293, g_39294), f4550(top3_39235, (less(k_39300, Value(0.0), 0) ? 1.0 : 0.86)), Value(3.0)}; invoke(t72750, NM(1749), SITE(44578), t72751, uint32_t(6)); }); });
(void)({ const Value t72752 = L5_39221; ({ const Value t72753[] = {f4554((-1.2), (num(k_39300) * 0.36), 2.16, a2_39225, s2_39292, o_39293, g_39294), f4554(1.2, (num(k_39300) * 0.36), 2.16, a2_39225, s2_39292, o_39293, g_39294), f4554(0.0, (num(k_39300) * 0.36), 2.55, a2_39225, s2_39292, o_39293, g_39294), f4554(0.0, (num(k_39300) * 0.36), 2.55, a2_39225, s2_39292, o_39293, g_39294), f4550(roof6_39234, 0.9), Value(3.0)}; invoke(t72752, NM(1749), SITE(44579), t72753, uint32_t(6)); }); });
}
}
(void)({ const Value t72754 = L5_39221; ({ const Value t72755[] = {f4554((-1.2), (-0.36), 2.16, a2_39225, s2_39292, o_39293, g_39294), f4554((-1.2), 0.36, 2.16, a2_39225, s2_39292, o_39293, g_39294), f4554(1.2, 0.36, 2.16, a2_39225, s2_39292, o_39293, g_39294), f4554(1.2, (-0.36), 2.16, a2_39225, s2_39292, o_39293, g_39294), f4550(roof6_39234, 0.55), Value(3.0)}; invoke(t72754, NM(1749), SITE(44580), t72755, uint32_t(6)); }); });
}
{
Value s2_39301 = add(m3_39229, Value(G.SCOPE_2111)); Value g_39302 = ({ const Value t72756[] = {s2_39301, Value(27.4)}; call(up6_39226, undefined, t72756, uint32_t(2)); });
(void)({ const Value t72757[] = {Value((num(s2_39301) - 0.06)), add(s2_39301, Value(0.06)), Value(27.34), Value(27.46), Value((num(g_39302) - IN3_39236)), add(g_39302, Value(1.15)), listed({Value(84.0), Value(104.0), Value(112.0)})}; call(box11_39228, undefined, t72757, uint32_t(7)); });
(void)({ const Value t72758[] = {Value((num(s2_39301) - 0.14)), add(s2_39301, Value(0.14)), Value(27.1), Value(27.75), add(g_39302, Value(1.15)), add(g_39302, Value(1.42)), listed({Value(96.0), Value(122.0), Value(132.0)})}; call(box11_39228, undefined, t72758, uint32_t(7)); });
}
if (truthy(get(R6_39230, NM(1103), SITE(44581)))) {
{
double o_39303 = 26.6; Value g_39304 = ({ const Value t72759[] = {Value((num(m3_39229) - 21.0)), Value(o_39303)}; call(up6_39226, undefined, t72759, uint32_t(2)); }); Value wood5_39305 = listed({Value(150.0), Value(112.0), Value(74.0)}); Value red_39306 = listed({Value(190.0), Value(74.0), Value(58.0)});
for (Walk t72760(listed({Value((-23.8)), Value((-20.5))})); t72760.next();) { Value x_39307 = t72760.now();
for (Walk t72761(listed({Value((-0.6)), Value(0.6)})); t72761.next();) { Value z_39308 = t72761.now();
(void)({ Value t72763 = listed({x_39307, add(Value(o_39303), z_39308), Value((num(({ const Value t72762[] = {add(m3_39229, x_39307), add(Value(o_39303), z_39308)}; call(up6_39226, undefined, t72762, uint32_t(2)); })) - IN3_39236))}); f4551(t72763, listed({x_39307, Value(o_39303), add(g_39304, Value(2.2))}), 0.05, wood5_39305, a2_39225, m3_39229, L5_39221); });
}
}
(void)({ Value t72764 = listed({Value((-23.9)), Value(o_39303), add(g_39304, Value(2.2))}); f4551(t72764, listed({Value((-20.4)), Value(o_39303), add(g_39304, Value(2.2))}), 0.06, wood5_39305, a2_39225, m3_39229, L5_39221); });
for (Walk t72765(listed({Value((-22.9)), Value((-21.5))})); t72765.next();) { Value x_39309 = t72765.now();
{
for (Walk t72766(listed({Value((-0.2)), Value(0.2)})); t72766.next();) { Value q2_39310 = t72766.now();
(void)({ Value t72767 = listed({add(x_39309, q2_39310), Value(o_39303), add(g_39304, Value(2.2))}); Value t72768 = listed({add(x_39309, q2_39310), Value(o_39303), add(g_39304, Value(0.5))}); f4551(t72767, t72768, 0.012, listed({Value(60.0), Value(62.0), Value(64.0)}), a2_39225, m3_39229, L5_39221); });
}
(void)({ const Value t72769[] = {Value((num(add(m3_39229, x_39309)) - 0.24)), add(add(m3_39229, x_39309), Value(0.24)), Value((o_39303 - 0.1)), Value((o_39303 + 0.1)), add(g_39304, Value(0.46)), add(g_39304, Value(0.52)), red_39306}; call(box11_39228, undefined, t72769, uint32_t(7)); });
}
}
for (Walk t72770(listed({Value((-0.25)), Value(0.25)})); t72770.next();) { Value z_39311 = t72770.now();
(void)({ Value t72771 = listed({Value((-19.2)), add(Value(o_39303), z_39311), Value((num(g_39304) - IN3_39236))}); f4551(t72771, listed({Value((-18.75)), add(Value(o_39303), z_39311), add(g_39304, Value(1.7))}), 0.035, wood5_39305, a2_39225, m3_39229, L5_39221); });
}
for (Walk t72772(listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)})); t72772.next();) { Value h4_39312 = t72772.now();
(void)({ Value t72773 = listed({Value(((-19.2) + (0.27 * num(h4_39312)))), Value((o_39303 - 0.25)), add(g_39304, h4_39312)}); f4551(t72773, listed({Value(((-19.2) + (0.27 * num(h4_39312)))), Value((o_39303 + 0.25)), add(g_39304, h4_39312)}), 0.022, wood5_39305, a2_39225, m3_39229, L5_39221); });
}
for (Walk t72774(listed({listed({Value((-18.8)), Value(1.68), Value((-18.5)), Value(1.68)}), listed({Value((-18.5)), Value(1.68), Value((-17.4)), Value(0.34)}), listed({Value((-17.4)), Value(0.34), Value((-16.9)), Value(0.02)})})); t72774.next();) { const Value t72775 = listOf(t72774.now()); Value x02_39313 = element(t72775, 0.0); Value h0_39314 = element(t72775, 1.0); Value x12_39315 = element(t72775, 2.0); Value h1_39316 = element(t72775, 3.0);
{
(void)({ const Value t72776 = L5_39221; ({ const Value t72777[] = {({ const Value t72778[] = {add(m3_39229, x02_39313), Value((o_39303 - 0.25)), add(g_39304, h0_39314)}; call(a2_39225, undefined, t72778, uint32_t(3)); }), ({ const Value t72779[] = {add(m3_39229, x02_39313), Value((o_39303 + 0.25)), add(g_39304, h0_39314)}; call(a2_39225, undefined, t72779, uint32_t(3)); }), ({ const Value t72780[] = {add(m3_39229, x12_39315), Value((o_39303 + 0.25)), add(g_39304, h1_39316)}; call(a2_39225, undefined, t72780, uint32_t(3)); }), ({ const Value t72781[] = {add(m3_39229, x12_39315), Value((o_39303 - 0.25)), add(g_39304, h1_39316)}; call(a2_39225, undefined, t72781, uint32_t(3)); }), red_39306, Value(3.0)}; invoke(t72776, NM(1749), SITE(44582), t72777, uint32_t(6)); }); });
for (Walk t72782(listed({Value((-0.25)), Value(0.25)})); t72782.next();) { Value z_39317 = t72782.now();
(void)({ const Value t72783 = L5_39221; ({ const Value t72784[] = {({ const Value t72785[] = {add(m3_39229, x02_39313), add(Value(o_39303), z_39317), add(g_39304, h0_39314)}; call(a2_39225, undefined, t72785, uint32_t(3)); }), ({ const Value t72786[] = {add(m3_39229, x12_39315), add(Value(o_39303), z_39317), add(g_39304, h1_39316)}; call(a2_39225, undefined, t72786, uint32_t(3)); }), ({ const Value t72787[] = {add(m3_39229, x12_39315), add(Value(o_39303), z_39317), add(add(g_39304, h1_39316), Value(0.14))}; call(a2_39225, undefined, t72787, uint32_t(3)); }), ({ const Value t72788[] = {add(m3_39229, x02_39313), add(Value(o_39303), z_39317), add(add(g_39304, h0_39314), Value(0.14))}; call(a2_39225, undefined, t72788, uint32_t(3)); }), f4550(red_39306, 0.8), Value(3.0)}; invoke(t72783, NM(1749), SITE(44583), t72784, uint32_t(6)); }); });
}
}
}
(void)({ Value t72789 = listed({Value((-17.1)), Value(o_39303), Value((num(g_39304) - IN3_39236))}); f4551(t72789, listed({Value((-17.1)), Value(o_39303), add(g_39304, Value(0.28))}), 0.05, wood5_39305, a2_39225, m3_39229, L5_39221); });
(void)({ Value t72790 = listed({Value((-18.55)), Value(o_39303), Value((num(g_39304) - IN3_39236))}); f4551(t72790, listed({Value((-18.55)), Value(o_39303), add(g_39304, Value(1.66))}), 0.05, wood5_39305, a2_39225, m3_39229, L5_39221); });
}
}
if (truthy(get(R6_39230, NM(1104), SITE(44584)))) {
{
double o_39318 = 28.0;
{ double q2_39323 = 0.0;
for (; (q2_39323 < 10.0); (q2_39323 = (q2_39323 + 1.0))) {
{
Value s2_39324 = add(m3_39229, Value(f4555(q2_39323)));
(void)({ const Value t72792[] = {Value((num(s2_39324) - 0.06)), add(s2_39324, Value(0.06)), Value((o_39318 - 0.06)), Value((o_39318 + 0.06)), Value((num(f4556(q2_39323, up6_39226, m3_39229, o_39318)) - 0.1)), add(f4556(q2_39323, up6_39226, m3_39229, o_39318), Value(0.95)), listed({Value(126.0), Value(98.0), Value(70.0)})}; call(box11_39228, undefined, t72792, uint32_t(7)); });
if ((q2_39323 < 9.0)) {
for (Walk t72793(listed({Value(0.46), Value(0.84)})); t72793.next();) { Value h4_39325 = t72793.now();
(void)({ Value t72794 = listed({Value(f4555(q2_39323)), Value((o_39318 - 0.08)), add(f4556(q2_39323, up6_39226, m3_39229, o_39318), h4_39325)}); Value t72795 = listed({Value(f4555((q2_39323 + 1.0))), Value((o_39318 - 0.08)), add(f4556((q2_39323 + 1.0), up6_39226, m3_39229, o_39318), h4_39325)}); f4551(t72794, t72795, 0.05, listed({Value(138.0), Value(106.0), Value(76.0)}), a2_39225, m3_39229, L5_39221); });
}
}
}
} }
}
}
return undefined;
}
// function 137483
Value w4598(const Call& c) { (void)c;     Value q2_39602 = c[0]; 
return get(q2_39602, NM(129), SITE(45522));
}
// nor 137733
Value f4651(Value x_39844, double y_39845, double b_39846, Box* ex_39682, Box* eb_39683) { 
Value v_39847 = listed({Value(({ double t74157 = (num(element(ex_39682->v, 0.0)) * num(x_39844)); (t74157 + (num(element(eb_39683->v, 0.0)) * b_39846)); })), Value(y_39845), Value(({ double t74158 = (num(element(ex_39682->v, 1.0)) * num(x_39844)); (t74158 + (num(element(eb_39683->v, 1.0)) * b_39846)); }))}); double g_39848 = num(({ const Value t74161 = ({ const Value t74159 = global(NM(14), SITE(45847)); ({ Arr* t74160 = array(1); spread(t74160, v_39847); const Value t74160r = invoke(t74159, NM(1881), SITE(45848), t74160->a, uint32_t(t74160->n)); keep(t74160); t74160r; }); }); truthy(t74161) ? t74161 : Value(1.0); }));
return ({ const Value t74162 = v_39847; ({ const Value t74163[] = {Value(function(w4652, "", 1, {Value(g_39848)}, 2))}; invoke(t74162, NM(16), SITE(45849), t74163, uint32_t(1)); }); });
}
// wall22 137827
Value f4668(Value q2_39942, Value x_39943, Value sx_39944, Value n3_39945, Value col2_39946, bool tall2_39899, Box* B14_39687, Value s2_39675, Value U2_39665, Value c0_39659, Value c1_39660, Box* D11_39688, Value win3_39900, Value nc_39903, Value y02_39901, Value dy_39902, Value V5_39657, Box* at19_39681, Value card5_39654, double W9_39663, double T6_39664) { Globals& G = *now_; 
if (tall2_39899) {
{
Value uv_39947 = Value(function(w4669, "uv", 3, {Value(reinterpret_cast<uint64_t>(B14_39687), 0), s2_39675, U2_39665, sx_39944, c0_39659, c1_39660, card5_39654, Value(W9_39663), Value(T6_39664)}, 2)); double k_39948 = std::ceil(((num(D11_39688->v) / num(get(s2_39675, NM(4), SITE(45904)))) - 0.05));
if ((k_39948 < 2.0)) {
(void)f4654(q2_39942, G.SKIN7_4523, col2_39946, n3_39945, uv_39947, undefined, V5_39657, at19_39681);
} else {
{ double i_39953 = 0.0;
for (; (i_39953 < k_39948); (i_39953 = (i_39953 + 1.0))) {
{
Value b0_39954 = add(B14_39687->v, Value(((num(D11_39688->v) * i_39953) / k_39948))); Value b1_39955 = add(B14_39687->v, Value(((num(D11_39688->v) * (i_39953 + 1.0)) / k_39948))); Value ys_39956 = ({ const Value t74238 = q2_39942; ({ const Value t74239[] = {Value(function(w4670, "", 1, {}, 2))}; invoke(t74238, NM(16), SITE(45905), t74239, uint32_t(1)); }); }); double lo_39957 = num(({ const Value t74240 = global(NM(14), SITE(45906)); ({ Arr* t74241 = array(1); spread(t74241, ys_39956); const Value t74241r = invoke(t74240, NM(134), SITE(45907), t74241->a, uint32_t(t74241->n)); keep(t74241); t74241r; }); })); double hi_39958 = num(({ const Value t74242 = global(NM(14), SITE(45908)); ({ Arr* t74243 = array(1); spread(t74243, ys_39956); const Value t74243r = invoke(t74242, NM(130), SITE(45909), t74243->a, uint32_t(t74243->n)); keep(t74243); t74243r; }); }));
(void)({ Value t74244 = listed({listed({x_39943, Value(lo_39957), b0_39954}), listed({x_39943, Value(lo_39957), b1_39955}), listed({x_39943, Value(hi_39958), b1_39955}), listed({x_39943, Value(hi_39958), b0_39954})}); double t74245 = G.SKIN7_4523; f4654(t74244, t74245, col2_39946, n3_39945, Value(function(w4671, "", 3, {U2_39665, s2_39675, c0_39659, c1_39660, b0_39954, b1_39955, card5_39654, Value(W9_39663), Value(T6_39664)}, 2)), undefined, V5_39657, at19_39681); });
}
} }
}
}
} else {
(void)({ double t74246 = (truthy(win3_39900) ? G.WALL5_4524 : G.PLAIN6_4526); f4654(q2_39942, t74246, col2_39946, n3_39945, Value(function(w4672, "", 3, {sx_39944, Value(reinterpret_cast<uint64_t>(B14_39687), 0), Value(reinterpret_cast<uint64_t>(D11_39688), 0), nc_39903, y02_39901, dy_39902}, 2)), win3_39900, V5_39657, at19_39681); });
}
return undefined;
}
// U2 138446
double f4769(Value x_40546, Value c2_40532) { 
return ({ double t75087 = (num(x_40546) - num(get(c2_40532, NM(321), SITE(46676)))); (t75087 / ({ Value t75086 = get(c2_40532, NM(322), SITE(46677)); (num(t75086) - num(get(c2_40532, NM(321), SITE(46678)))); })); });
}
// list 139533
Value w4827(const Call& c) { (void)c;   const Value w_40853 = c.fn->held_()[0];  Value a2_40868 = c[0]; Value b_40869 = c[1]; Value kind3_40870 = c[2]; 
return (truthy(({ const Value t75849 = kind3_40870; !truthy(t75849) ? t75849 : Value(!equal(kind3_40870, TX(616))); })) ? Value(array()) : ({ const Value t75847 = w_40853; ({ const Value t75848[] = {a2_40868, b_40869, TX(616)}; invoke(t75847, NM(100), SITE(47215), t75848, uint32_t(3)); }); }));
}
// function 139660
Value w4839(const Call& c) { (void)c;   const Value S44_40892 = c.fn->held_()[0]; const Value out10_40876 = c.fn->held_()[1]; Box* n3_40919 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_40918 = c.fn->held_()[3]; const double a2_40879 = num(c.fn->held_()[4]); const Value b_40880 = c.fn->held_()[5]; const Value cache2_40881 = c.fn->held_()[6]; const Value sc_40874 = c.fn->held_()[7]; const Value S03_40878 = c.fn->held_()[8];  Value e_40944 = c[0]; Value i_40945 = c[1]; 
if (truthy(({ const bool t76222 = f4850(get(e_40944, NM(477), SITE(47326)), a2_40879, b_40880); !t76222 ? Value(t76222) : ({ const Value t76221 = ({ const bool t76220 = !truthy(get(e_40944, NM(461), SITE(47327))); t76220 ? Value(t76220) : get(S44_40892, NM(565), SITE(47328)); }); truthy(t76221) ? t76221 : Value((Jmod(num(i_40945), 2.0) == 0.0)); }); }))) {
(void)({ const Value t76223 = get(out10_40876, NM(197), SITE(47329)); ({ const Value t76224[] = {({ Obj* t76225 = object(7); t76225->put(NM(124), ({ Value t76226 = get(e_40944, NM(477), SITE(47330)); Value t76227 = f4834(get(e_40944, NM(550), SITE(47331)), s2_40918); f4848(t76226, t76227, get(e_40944, NM(8), SITE(47332)), out10_40876, cache2_40881, sc_40874, S03_40878); })); t76225->put(NM(61), get(e_40944, NM(61), SITE(47333))); t76225->put(NM(186), get(e_40944, NM(186), SITE(47334))); t76225->put(NM(60), get(e_40944, NM(60), SITE(47335))); t76225->put(NM(221), add(Value((num(n3_40919->v) * 2.0)), s2_40918)); copyInto(t76225, get(e_40944, NM(147), SITE(47336))); copyInto(t76225, (truthy(get(e_40944, NM(1817), SITE(47340))) ? made(SHAPE(724), {({ Value t76229 = get(e_40944, NM(477), SITE(47337)); f4848(t76229, f4834(Value(({ Value t76228 = get(e_40944, NM(550), SITE(47338)); (num(t76228) - num(get(e_40944, NM(1817), SITE(47339)))); })), s2_40918), Value(0.05), out10_40876, cache2_40881, sc_40874, S03_40878); })}) : Value(object()))); Value{t76225}; })}; invoke(t76223, NM(2), SITE(47341), t76224, uint32_t(1)); }); });
}
return undefined;
}
// mast4 140449
bool f4938(double X_41690, double i0_41649, double G22_41644, double i1_41650) { 
return ((X_41690 > (i0_41649 * G22_41644)) && (X_41690 < (i1_41650 * G22_41644)));
}
// draw 140461
Value w4939(const Call& c) { (void)c;     Value K2_41699 = c[0]; 
return f3879(K2_41699, Value(true));
}
// function 140585
Value w4961(const Call& c) { (void)c;   const Value name_41815 = c.fn->held_()[0];  Value R6_41819 = c[0]; 
return Value((truthy(element(R6_41819, name_41815)) ? 1.0 : 0.0));
}
// e 140641
Value w4984(const Call& c) { Globals& G = *now_; (void)c;   const Value p_41948 = c.fn->held_()[0]; const Value side8_41947 = c.fn->held_()[1]; const double o_41949 = num(c.fn->held_()[2]); const Value out10_41899 = c.fn->held_()[3];  Value h4_41950 = c[0]; 
Value b_41951 = ({ const Value t77614[] = {p_41948, Value((num(side8_41947) * o_41949))}; call(G.lay3_4147, undefined, t77614, uint32_t(2)); });
return listed({({ Value t77615 = get(p_41948, NM(7), SITE(48241)); add(t77615, element(b_41951, 0.0)); }), Value((num(h4_41950) - num(get(out10_41899, NM(8), SITE(48242))))), ({ Value t77616 = get(p_41948, NM(493), SITE(48243)); add(t77616, element(b_41951, 1.0)); })});
}
// function 143870
Value w5024(const Call& c) { (void)c;     Value i_42177 = c[0]; 
return Value(less(i_42177, Value(0.0), 3));
}
// uR 144402
Value f5107(Value x_42660, Value y_42661, Value r4_42662, double tw_42460, double kE_42462, double S44_42450, double sideY_42459, double th2_42461, double TT_42452) { 
return listed({Value((((tw_42460 / 2.0) + (num(x_42660) * kE_42462)) / S44_42450)), Value((({ double t79254 = (((sideY_42459 + (num(r4_42662) * th2_42461)) + th2_42461) - 2.0); (t79254 - (num(y_42661) * kE_42462)); }) / TT_42452))});
}
// f3 144516
Value w5140(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// spot7 144926
Value f5226(Value k_43382, Value h5_43383, Value names6_43370, Value c2_42463, double S44_42450, double TT_42452) { 
Value i_43384 = ({ const Value t79745 = names6_43370; ({ const Value t79746[] = {Value(function(w5227, "", 1, {h5_43383}, 2))}; invoke(t79745, NM(711), SITE(49440), t79746, uint32_t(1)); }); });
if (less(i_43384, Value(0.0), 0)) {
{
(void)(i_43384 = lengthOf(names6_43370, SITE(49441)));
(void)({ const Value t79747 = names6_43370; ({ const Value t79748[] = {listed({h5_43383})}; invoke(t79747, NM(2), SITE(49442), t79748, uint32_t(1)); }); });
(void)({ const Value t79749 = h5_43383; set(c2_42463, NM(27), t79749, SITE(49443)); t79749; });
(void)({ const Value t79750 = c2_42463; ({ const Value t79751[] = {Value((78.0 + (num(i_43384) * 12.0))), Value((S44_42450 - 12.0)), Value(12.0), Value(12.0)}; invoke(t79750, NM(46), SITE(49444), t79751, uint32_t(4)); }); });
}
}
return listed({Value(((84.0 + (num(i_43384) * 12.0)) / S44_42450)), Value(((S44_42450 - 6.0) / TT_42452))});
}
// function 145015
Value w5259(const Call& c) { (void)c;     Value v_43502 = c[0]; 
return Value((num(v_43502) / 255.0));
}
// function 148345
Value w5327(const Call& c) { (void)c;     Value c2_43998 = c[0]; 
return Value(Jmin(255.0, ((num(c2_43998) * 1.12) + 14.0)));
}
// D11 156223
Value f5418(Value x2_44664, Value n3_44657, double hold4_44656) { 
Value o_44665 = ({ const Value t82290[] = {n3_44657}; construct(global(NM(213), SITE(51150)), t82290, uint32_t(1)); });
{ double i_44666 = 0.0;
for (; ({ double t82292 = i_44666; (t82292 < (num(n3_44657) - 3.0)); }); (i_44666 = (i_44666 + 1.0))) {
{
double e_44667 = (hold4_44656 * ({ double t82295 = ({ double t82294 = ({ Value t82293 = element(x2_44664, (i_44666 + 3.0)); (num(t82293) - (3.0 * num(element(x2_44664, (i_44666 + 2.0))))); }); (t82294 + (3.0 * num(element(x2_44664, (i_44666 + 1.0))))); }); (t82295 - num(element(x2_44664, i_44666))); }));
(void)({ const Value t82296 = o_44665; const Value t82297 = Value(i_44666); const Value t82298 = element(t82296, t82297); const double t82299 = (num(t82298) - e_44667); put(t82296, t82297, Value(t82299)); t82299; });
(void)({ const Value t82300 = o_44665; const Value t82301 = Value((i_44666 + 1.0)); const Value t82302 = element(t82300, t82301); const Value t82303 = add(t82302, Value((3.0 * e_44667))); put(t82300, t82301, t82303); t82303; });
(void)({ const Value t82304 = o_44665; const Value t82305 = Value((i_44666 + 2.0)); const Value t82306 = element(t82304, t82305); const double t82307 = (num(t82306) - (3.0 * e_44667)); put(t82304, t82305, Value(t82307)); t82307; });
(void)({ const Value t82308 = o_44665; const Value t82309 = Value((i_44666 + 3.0)); const Value t82310 = element(t82308, t82309); const Value t82311 = add(t82310, Value(e_44667)); put(t82308, t82309, t82311); t82311; });
}
} }
{ double i_44668 = 0.0;
for (; less(Value(i_44668), n3_44657, 0); (i_44668 = (i_44668 + 1.0))) {
(void)({ const Value t82313 = o_44665; const Value t82314 = Value(i_44668); const Value t82315 = element(t82313, t82314); const Value t82316 = add(t82315, element(x2_44664, i_44668)); put(t82313, t82314, t82316); t82316; });
} }
return o_44665;
}
// carry 169853
Value f5529(Value o_45414, Value dt_45415) { Globals& G = *now_; 
Value g_45416 = get(o_45414, NM(127), SITE(52222));
(void)({ const Value t83598 = o_45414; const Value t83600 = get(t83598, NM(2085), SITE(52223)); const Value t83601 = add(t83600, Value(({ Value t83602 = get(o_45414, NM(296), SITE(52224)); (num(t83602) - num(get(o_45414, NM(2083), SITE(52225)))); }))); set(t83598, NM(2085), t83601, SITE(52226)); t83601; });
(void)({ const Value t83603 = o_45414; const Value t83605 = get(t83603, NM(2086), SITE(52227)); const Value t83606 = add(t83605, Value(({ Value t83607 = get(o_45414, NM(850), SITE(52228)); (num(t83607) - num(get(o_45414, NM(2084), SITE(52229)))); }))); set(t83603, NM(2086), t83606, SITE(52230)); t83606; });
(void)({ const Value t83608[] = {g_45416, dt_45415}; call(G.on3_5625, undefined, t83608, uint32_t(2)); });
double e_45417 = std::exp(({ double t83609 = (-num(dt_45415)); (t83609 / G.KEEP8_5621); }));
(void)({ const Value t83610 = o_45414; const Value t83612 = get(t83610, NM(2085), SITE(52231)); const double t83613 = (num(t83612) * e_45417); set(t83610, NM(2085), Value(t83613), SITE(52232)); t83613; });
(void)({ const Value t83614 = o_45414; const Value t83616 = get(t83614, NM(2086), SITE(52233)); const double t83617 = (num(t83616) * e_45417); set(t83614, NM(2086), Value(t83617), SITE(52234)); t83617; });
(void)({ const Value t83619 = ({ Value t83618 = get(g_45416, NM(296), SITE(52235)); add(t83618, get(o_45414, NM(2085), SITE(52236))); }); set(o_45414, NM(296), t83619, SITE(52237)); t83619; });
if ((less(get(g_45416, NM(296), SITE(52238)), Value(0.0), 3) && less(get(o_45414, NM(296), SITE(52239)), Value(0.0), 0))) {
(void)({ const double t83620 = 0.0; set(o_45414, NM(296), Value(t83620), SITE(52240)); t83620; });
}
(void)({ const Value t83622 = ({ Value t83621 = get(g_45416, NM(850), SITE(52241)); add(t83621, get(o_45414, NM(2086), SITE(52242))); }); set(o_45414, NM(850), t83622, SITE(52243)); t83622; });
Value s0_45418 = get(o_45414, NM(103), SITE(52244)); Value k_45419 = ({ const Value t83623[] = {dt_45415, Value(G.SOFT8_5620)}; call(G.near13_5623, undefined, t83623, uint32_t(2)); });
(void)({ const Value t83624 = o_45414; const Value t83626 = get(t83624, NM(103), SITE(52245)); const Value t83627 = add(t83626, Value((num(get(o_45414, NM(296), SITE(52246))) * num(dt_45415)))); set(t83624, NM(103), t83627, SITE(52247)); t83627; });
(void)({ const Value t83628 = o_45414; const Value t83630 = get(t83628, NM(8), SITE(52248)); const Value t83631 = add(t83630, Value((num(get(o_45414, NM(850), SITE(52249))) * num(dt_45415)))); set(t83628, NM(8), t83631, SITE(52250)); t83631; });
double ds_45420 = ({ Value t83632 = get(g_45416, NM(103), SITE(52251)); (num(t83632) - num(get(o_45414, NM(103), SITE(52252)))); });
if ((std::fabs(ds_45420) > G.FAR14_5622)) {
{
(void)({ const Value t83633 = get(g_45416, NM(103), SITE(52253)); set(o_45414, NM(103), t83633, SITE(52254)); t83633; });
(void)({ const Value t83634 = get(g_45416, NM(8), SITE(52255)); set(o_45414, NM(8), t83634, SITE(52256)); t83634; });
}
} else {
{
(void)({ const Value t83635 = o_45414; const Value t83637 = get(t83635, NM(103), SITE(52257)); const Value t83638 = add(t83637, Value((ds_45420 * num(k_45419)))); set(t83635, NM(103), t83638, SITE(52258)); t83638; });
if ((less(get(g_45416, NM(296), SITE(52259)), Value(1.0), 1) && less(get(o_45414, NM(103), SITE(52260)), s0_45418, 0))) {
(void)({ const Value t83639 = s0_45418; set(o_45414, NM(103), t83639, SITE(52261)); t83639; });
}
(void)({ const Value t83640 = o_45414; const Value t83642 = get(t83640, NM(8), SITE(52262)); const Value t83643 = add(t83642, Value((({ Value t83644 = get(g_45416, NM(8), SITE(52263)); (num(t83644) - num(get(o_45414, NM(8), SITE(52264)))); }) * num(k_45419)))); set(t83640, NM(8), t83643, SITE(52265)); t83643; });
}
}
(void)({ const Value t83645 = get(o_45414, NM(296), SITE(52266)); set(o_45414, NM(2083), t83645, SITE(52267)); t83645; });
(void)({ const Value t83646 = get(o_45414, NM(850), SITE(52268)); set(o_45414, NM(2084), t83646, SITE(52269)); t83646; });
return undefined;
}
// week2 170924
Value f5559(Value s2_45604, Box* stamp3_45472, Box* die2_45478, Box* own9_45473, Box* fell_45528, Box* note2_45465, Box* cap5_45490, Box* RIVALS2_45464, Box* he2_45488, Box* his2_45489, Box* a2_45486) { Globals& G = *now_; 
Value now4_45605 = ({ const Value t83917[] = {s2_45604}; call(stamp3_45472->v, undefined, t83917, uint32_t(1)); }); Value f3_45606 = get(s2_45604, NM(2143), SITE(52610)); Value d_45607 = get(f3_45606, NM(2146), SITE(52611));
if (truthy(d_45607)) {
{
Value D11_45611 = ({ Value t83918 = G.DOOMED_131; element(t83918, get(d_45607, NM(152), SITE(52612))); }); Value c2_45612 = ({ const Value t83919[] = {s2_45604, get(d_45607, NM(80), SITE(52613))}; call(own9_45473->v, undefined, t83919, uint32_t(2)); });
if (truthy(({ const Value t83924 = ({ const Value t83923 = ({ Value t83921; t83921 = ({ const Value t83922 = c2_45612; if (t83922.none()) goto L83920; get(t83922, NM(2146), SITE(52614)); }); L83920: t83921; }); !truthy(t83923) ? t83923 : Value(equal(get(d_45607, NM(1613), SITE(52615)), TX(272))); }); !truthy(t83924) ? t83924 : Value((less(get(c2_45612, NM(2000), SITE(52616)), Value(0.0), 2) || less(get(c2_45612, NM(2007), SITE(52617)), Value(0.0), 2))); }))) {
(void)f5552(s2_45604, c2_45612, TX(3062), stamp3_45472, note2_45465);
}
if ((!truthy(c2_45612) && !equal(get(d_45607, NM(1613), SITE(52618)), TX(3058)))) {
{
if ((equal(get(d_45607, NM(1613), SITE(52619)), TX(272)) || equal(get(d_45607, NM(1613), SITE(52620)), TX(3029)))) {
(void)f5553(s2_45604, get(d_45607, NM(152), SITE(52621)));
} else {
(void)({ const Value t83925 = null; set(f3_45606, NM(2146), t83925, SITE(52622)); t83925; });
}
}
} else {
if (equal(get(d_45607, NM(1613), SITE(52623)), TX(3029))) {
(void)({ const Value t83926 = made(SHAPE(842), {TX(3057), get(d_45607, NM(152), SITE(52624)), get(D11_45611, NM(2156), SITE(52625)), get(D11_45611, NM(2157), SITE(52626)), listed({TX(3063), TX(3064)}), listed({TX(3065), TX(3066)})}); set(s2_45604, NM(244), t83926, SITE(52627)); t83926; });
} else {
if (truthy(({ const bool t83927 = ((equal(get(d_45607, NM(1613), SITE(52628)), TX(3067)) && less(get(d_45607, NM(81), SITE(52629)), now4_45605, 2)) && !truthy(get(s2_45604, NM(244), SITE(52630)))); !t83927 ? Value(t83927) : f5646(s2_45604, own9_45473, stamp3_45472); }))) {
(void)({ const Value t83928 = made(SHAPE(842), {TX(3042), get(d_45607, NM(152), SITE(52631)), (equal(get(D11_45611, NM(1625), SITE(52632)), TX(3070)) ? TX(3068) : TX(3069)), get(D11_45611, NM(2158), SITE(52633)), listed({TX(3071), get(D11_45611, NM(2159), SITE(52634))}), listed({TX(3072), TX(3073)})}); set(s2_45604, NM(244), t83928, SITE(52635)); t83928; });
} else {
if ((equal(get(d_45607, NM(1613), SITE(52636)), TX(3058)) && less(get(d_45607, NM(81), SITE(52637)), now4_45605, 2))) {
{
Value l_45613 = ({ const Value t83931 = ({ const Value t83929 = global(NM(50), SITE(52638)); ({ const Value t83930[] = {get(s2_45604, NM(2160), SITE(52639))}; invoke(t83929, NM(1411), SITE(52640), t83930, uint32_t(1)); }); }); invoke(t83931, NM(212), SITE(52641), nullptr, uint32_t(0)); }); Value n3_45614 = ({ const Value t83936 = ({ Value t83933; t83933 = ({ const Value t83935 = element(l_45613, std::floor(({ Value t83934 = f5560(Value(5.0), die2_45478, s2_45604, now4_45605); (num(t83934) * num(lengthOf(l_45613, SITE(52642)))); }))); if (t83935.none()) goto L83932; get(t83935, NM(126), SITE(52643)); }); L83932: t83933; }); truthy(t83936) ? t83936 : TX(3074); });
(void)({ const Value t83937[] = {s2_45604, glue({TX(3075), n3_45614, TX(3038), ({ const Value t83938[] = {get(D11_45611, NM(466), SITE(52644))}; call(cap5_45490->v, undefined, t83938, uint32_t(1)); }), TX(67), get(D11_45611, NM(2161), SITE(52645)), TX(2883)})}; call(note2_45465->v, undefined, t83937, uint32_t(2)); });
(void)f5553(s2_45604, get(d_45607, NM(152), SITE(52646)));
}
}
}
}
}
}
}
Value t_45609 = ({ Value t83940; t83940 = ({ const Value t83941 = get(f3_45606, NM(2152), SITE(52647)); if (t83941.none()) goto L83939; ({ const Value t83942[] = {Value(function(w5561, "", 1, {now4_45605}, 2))}; invoke(t83941, NM(208), SITE(52648), t83942, uint32_t(1)); }); }); L83939: t83940; });
if (truthy(t_45609)) {
{
(void)({ const Value t83943[] = {s2_45604, ({ Value t83949 = get(({ Value t83944 = G.DOOMED_131; element(t83944, get(t_45609, NM(152), SITE(52649))); }), NM(2162), SITE(52650)); element(t83949, ({ const Value t83945 = t_45609; const double t83947 = num(get(t83945, NM(126), SITE(52651))); const double t83948 = (t83947 + 1.0); set(t83945, NM(126), Value(t83948), SITE(52652)); t83947; })); })}; call(note2_45465->v, undefined, t83943, uint32_t(2)); });
(void)({ const Value t83951 = ({ Value t83950 = add(now4_45605, Value(5.0)); add(t83950, Value(std::floor((num(f5560(Value(6.0), die2_45478, s2_45604, now4_45605)) * 6.0)))); }); set(t_45609, NM(81), t83951, SITE(52653)); t83951; });
}
}
if ((!truthy(get(s2_45604, NM(244), SITE(52654))) && less(now4_45605, Value(3.0), 1))) {
for (Keys t83952(G.KITS_130); t83952.next();) { Value k_45616 = t83952.now();
{
if (truthy(({ const Value t83959 = ({ const Value t83957 = element(f5594(s2_45604), k_45616); truthy(t83957) ? t83957 : Value(less(({ const Value t83956 = ({ Value t83954; t83954 = ({ const Value t83955 = get(f3_45606, NM(2154), SITE(52655)); if (t83955.none()) goto L83953; element(t83955, k_45616); }); L83953: t83954; }); truthy(t83956) ? t83956 : Value(0.0); }), now4_45605, 1)); }); truthy(t83959) ? t83959 : Value(({ Value t83958 = get(s2_45604, NM(91), SITE(52656)); less(t83958, Value((12.0 * num(get(element(G.KITS_130, k_45616), NM(2163), SITE(52657))))), 0); })); }))) {
continue;
}
Value mine7_45617 = ({ const Value t83960 = get(s2_45604, NM(1508), SITE(52658)); ({ const Value t83961[] = {Value(function(w5562, "", 1, {k_45616}, 2))}; invoke(t83960, NM(73), SITE(52659), t83961, uint32_t(1)); }); });
if (({ Value t83964 = f5560(get(element(G.KITS_130, k_45616), NM(6), SITE(52660)), die2_45478, s2_45604, now4_45605); less(t83964, Value((truthy(mine7_45617) ? 0.4 : (0.25 / num(lengthOf(({ const Value t83962 = global(NM(50), SITE(52661)); ({ const Value t83963[] = {G.KITS_130}; invoke(t83962, NM(112), SITE(52662), t83963, uint32_t(1)); }); }), SITE(52663)))))), 1); })) {
continue;
}
Value r4_45618 = ({ const Value t83967 = ({ const Value t83965 = global(NM(50), SITE(52664)); ({ const Value t83966[] = {RIVALS2_45464->v}; invoke(t83965, NM(112), SITE(52665), t83966, uint32_t(1)); }); }); ({ const Value t83968[] = {Value(function(w5563, "", 1, {s2_45604}, 2))}; invoke(t83967, NM(70), SITE(52666), t83968, uint32_t(1)); }); }); Value ways3_45619 = ({ Arr* t83969 = array(4); t83969->push(TX(2617)); spread(t83969, (less(get(get(s2_45604, NM(2164), SITE(52667)), NM(2165), SITE(52668)), Value(0.0), 0) ? listed({TX(1589)}) : Value(array()))); spread(t83969, (truthy(lengthOf(get(s2_45604, NM(1508), SITE(52669)), SITE(52670))) ? listed({TX(650)}) : Value(array()))); spread(t83969, (truthy(lengthOf(r4_45618, SITE(52671))) ? listed({TX(3076)}) : Value(array()))); Value{t83969}; }); Value w_45620 = element(ways3_45619, std::floor(({ Value t83970 = f5560(Value(9.0), die2_45478, s2_45604, now4_45605); (num(t83970) * num(lengthOf(ways3_45619, SITE(52672)))); }))); Value R6_45621 = element(RIVALS2_45464->v, element(r4_45618, std::floor(({ Value t83971 = f5560(Value(11.0), die2_45478, s2_45604, now4_45605); (num(t83971) * num(lengthOf(r4_45618, SITE(52673)))); })))); const Value t83972 = listOf(element(get(element(G.KITS_130, k_45616), NM(2116), SITE(52674)), w_45620)); Value title_45623 = element(t83972, 0.0); Value text2_45624 = element(t83972, 1.0);
(void)({ const Value t83974 = made(SHAPE(844), {TX(3039), k_45616, f5564(title_45623, R6_45621, he2_45488, his2_45489), f5564(text2_45624, R6_45621, he2_45488, his2_45489), listed({TX(3077), (truthy(mine7_45617) ? TX(3078) : glue({TX(3079), ({ const Value t83973[] = {get(element(G.KITS_130, k_45616), NM(6), SITE(52675))}; call(a2_45486->v, undefined, t83973, uint32_t(1)); }), TX(2883)}))}), listed({TX(3080), TX(3081)})}); set(s2_45604, NM(244), t83974, SITE(52676)); t83974; });
break;
}
}
}
return undefined;
}
Value w5559(const Call& c) { (void)c; Box* stamp3_45472 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* die2_45478 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* own9_45473 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* fell_45528 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* note2_45465 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cap5_45490 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* RIVALS2_45464 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* he2_45488 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* his2_45489 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* a2_45486 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f5559(c[0], stamp3_45472, die2_45478, own9_45473, fell_45528, note2_45465, cap5_45490, RIVALS2_45464, he2_45488, his2_45489, a2_45486)); }
// here3 170590
Value f5591(Value s2_45711, Value c2_45712, Box* stamp3_45472) { 
return ({ const Value t84230 = ({ const Value t84227 = ({ const Value t84226 = c2_45712; !truthy(t84226) ? t84226 : Value(!truthy(get(c2_45712, NM(2133), SITE(52952)))); }); !truthy(t84227) ? t84227 : Value(!truthy(get(c2_45712, NM(2167), SITE(52953)))); }); !truthy(t84230) ? t84230 : Value(({ Value t84229 = get(c2_45712, NM(143), SITE(52954)); less(t84229, ({ const Value t84228[] = {s2_45711}; call(stamp3_45472->v, undefined, t84228, uint32_t(1)); }), 2); })); });
}
// bodily 170602
bool f5608(Value x_45742, Box* FAULTS2_45462) { 
return equal(get(element(FAULTS2_45462->v, get(x_45742, NM(116), SITE(53015))), NM(1945), SITE(53016)), TX(120));
}
Value w5608(const Call& c) { (void)c; Box* FAULTS2_45462 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5608(c[0], FAULTS2_45462)); }
// function 170816
Value w5635(const Call& c) { (void)c;   const Value e_45818 = c.fn->held_()[0];  Value x_45821 = c[0]; 
return Value(!equal(x_45821, e_45818));
}
// function 171989
Value w5686(const Call& c) { (void)c;     Value a2_45979 = c[0]; Value b_45980 = c[1]; 
return Value(({ Value t84892 = element(a2_45979, 1.0); (num(t84892) - num(element(b_45980, 1.0))); }));
}
// level 172177
Value w5700(const Call& c) { (void)c;   Box* n3_45879 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_45878 = c.fn->held_()[1];  Value s2_46017 = c[0]; 
return Value((!!truthy(({ Value t84957; t84957 = get(({ const Value t84958 = get(s2_46017, NM(2197), SITE(53646)); if (t84958.none()) goto L84956; get(t84958, NM(116), SITE(53647)); }), NM(702), SITE(53648)); L84956: t84957; })) || (f5683(s2_46017, D11_45878) > 8.0)));
}
// drop 172284
Value w5727(const Call& c) { (void)c;   const Value free4_46035 = c.fn->held_()[0]; const Value need3_46024 = c.fn->held_()[1]; const Value stamp3_46023 = c.fn->held_()[2];  Value s2_46113 = c[0]; 
(void)({ const Value t85078[] = {s2_46113}; call(free4_46035, undefined, t85078, uint32_t(1)); });
(void)({ const Value t85079[] = {({ Value t85081; t85081 = ({ const Value t85082 = get(s2_46113, NM(2075), SITE(53773)); if (t85082.none()) goto L85080; get(t85082, NM(219), SITE(53774)); }); L85080: t85081; }), TX(3295)}; call(need3_46024, undefined, t85079, uint32_t(2)); });
(void)f5720(s2_46113, stamp3_46023);
(void)({ const Value t85083 = null; set(get(s2_46113, NM(2075), SITE(53775)), NM(219), t85083, SITE(53776)); t85083; });
return undefined;
}
// function 173017
Value w5787(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46351 = c.fn->held_()[0];  Value c2_46358 = c[0]; 
return ({ const Value t85865 = ({ const Value t85863[] = {get(c2_46358, NM(495), SITE(54439))}; call(G.roadable_5794, undefined, t85863, uint32_t(1)); }); !truthy(t85865) ? t85865 : ({ const Value t85864[] = {s2_46351, c2_46358}; call(G.ready6_5819, undefined, t85864, uint32_t(2)); }); });
}
// function 173461
Value w5853(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46581 = c.fn->held_()[0];  Value x_46582 = c[0]; 
return Value(!equal(get(({ Value t86633 = G.FAULTS_5740; element(t86633, get(x_46582, NM(116), SITE(55139))); }), NM(1945), SITE(55140)), p_46581));
}
// callBefore 174663
Value f5900(Value s2_46727) { Globals& G = *now_; 
Value e_46728 = get(s2_46727, NM(2240), SITE(55725));
if ((!truthy(e_46728) || !equal(get(e_46728, NM(1912), SITE(55726)), TX(965)))) {
return null;
}
Value race2_46729 = ({ const bool t87218 = equal(get(e_46728, NM(1221), SITE(55727)), TX(3355)); !t87218 ? Value(t87218) : get(e_46728, NM(2333), SITE(55728)); });
if (!truthy(get(get(s2_46727, NM(2089), SITE(55729)), NM(293), SITE(55730)))) {
return TX(3645);
}
if (!truthy(race2_46729)) {
return null;
}
if ((less(get(e_46728, NM(1168), SITE(55731)), Value(1.0), 1) && ({ Value t87219 = get(e_46728, NM(15), SITE(55732)); equal(t87219, get(e_46728, NM(1168), SITE(55733))); }))) {
return TX(3646);
}
Value m3_46730 = ({ Value t87220 = get(s2_46727, NM(2166), SITE(55734)); element(t87220, get(e_46728, NM(2333), SITE(55735))); });
if (truthy(({ const bool t87223 = equal(get(e_46728, NM(83), SITE(55736)), TX(3554)); t87223 ? Value(t87223) : ({ const Value t87222 = m3_46730; !truthy(t87222) ? t87222 : Value(less(({ Value t87221 = get(m3_46730, NM(4), SITE(55737)); add(t87221, get(m3_46730, NM(117), SITE(55738))); }), Value(1.0), 1)); }); }))) {
return TX(3647);
}
if (((equal(get(e_46728, NM(83), SITE(55739)), TX(981)) && equal(get(e_46728, NM(15), SITE(55740)), Value(1.0))) && !truthy(get(e_46728, NM(2349), SITE(55741))))) {
{
Value l_46731 = ({ const Value t87224 = global(NM(50), SITE(55742)); ({ const Value t87225[] = {G.CLASSES_5754}; invoke(t87224, NM(112), SITE(55743), t87225, uint32_t(1)); }); }); Value k_46732 = ({ const Value t87226 = l_46731; ({ const Value t87227[] = {get(e_46728, NM(2295), SITE(55744))}; invoke(t87226, NM(229), SITE(55745), t87227, uint32_t(1)); }); }); Value was_46733 = ({ const Value t87228 = l_46731; ({ const Value t87229[] = {({ const Value t87230 = get(get(s2_46727, NM(2143), SITE(55746)), NM(2350), SITE(55747)); !t87230.none() ? t87230 : get(e_46728, NM(2295), SITE(55748)); })}; invoke(t87228, NM(229), SITE(55749), t87229, uint32_t(1)); }); });
if (less(k_46732, ({ const Value t87231 = get(get(s2_46727, NM(2143), SITE(55750)), NM(2351), SITE(55751)); !t87231.none() ? t87231 : k_46732; }), 1)) {
return TX(1074);
}
if (less(k_46732, was_46733, 0)) {
return TX(3648);
}
}
}
return null;
}
// n3 174680
Value f5902(Value l_46739) { 
return ({ const Value t87245 = ({ Value t87243; t87243 = lengthOf(({ const Value t87244 = l_46739; if (t87244.none()) goto L87242; get(t87244, NM(2279), SITE(55765)); }), SITE(55766)); L87242: t87243; }); truthy(t87245) ? t87245 : Value(0.0); });
}
// function 175416
Value w5964(const Call& c) { (void)c;   const Value s2_46962 = c.fn->held_()[0]; const Value q2_46984 = c.fn->held_()[1];  Value r4_46988 = c[0]; 
return f5868(s2_46962, get(q2_46984, NM(221), SITE(57118)), r4_46988);
}
// function 175425
Value w5979(const Call& c) { (void)c;     Value x_47009 = c[0]; 
return element(x_47009, 1.0);
}
// view9 175478
Value w5996(const Call& c) { Globals& G = *now_; (void)c;     Value s2_47037 = c[0]; Value t88656 = c[1]; if (t88656.undef()) t88656 = TX(3166); Value screen5_47038 = t88656; Value arg_47039 = c[2]; 
Value v_47040 = (truthy(get(s2_47037, NM(2207), SITE(57238))) ? ({ const Value t88657 = G.V4_5972; ({ const Value t88658[] = {s2_47037}; invoke(t88657, NM(2207), SITE(57223), t88658, uint32_t(1)); }); }) : (truthy(get(s2_47037, NM(159), SITE(57237))) ? ({ const Value t88659 = G.V4_5972; ({ const Value t88660[] = {s2_47037}; invoke(t88659, NM(1460), SITE(57224), t88660, uint32_t(1)); }); }) : (truthy(get(s2_47037, NM(2240), SITE(57236))) ? (equal(get(get(s2_47037, NM(2240), SITE(57233)), NM(83), SITE(57234)), TX(3297)) ? (equal(get(get(s2_47037, NM(2240), SITE(57227)), NM(1912), SITE(57228)), TX(2396)) ? ({ const Value t88661 = G.WAY6_5974; ({ const Value t88662[] = {s2_47037}; invoke(t88661, NM(2231), SITE(57225), t88662, uint32_t(1)); }); }) : ({ const Value t88663 = G.WAY6_5974; ({ const Value t88664[] = {s2_47037}; invoke(t88663, NM(1072), SITE(57226), t88664, uint32_t(1)); }); })) : (equal(get(get(s2_47037, NM(2240), SITE(57231)), NM(1912), SITE(57232)), TX(965)) ? ({ const Value t88665 = G.V4_5972; ({ const Value t88666[] = {s2_47037}; invoke(t88665, NM(49), SITE(57229), t88666, uint32_t(1)); }); }) : ({ const Value t88667 = G.V4_5972; ({ const Value t88668[] = {s2_47037}; invoke(t88667, NM(1974), SITE(57230), t88668, uint32_t(1)); }); }))) : ({ const Value t88670 = ({ const Value t88669 = element(G.V4_5972, screen5_47038); truthy(t88669) ? t88669 : get(G.V4_5972, NM(2121), SITE(57235)); }); ({ const Value t88671[] = {s2_47037, arg_47039}; call(t88670, undefined, t88671, uint32_t(2)); }); }))));
(void)({ const Value t88673 = v_47040; Value t88672 = get(t88673, NM(1997), SITE(57239)); if (!truthy(t88672)) { t88672 = ({ const Value t88674[] = {s2_47037}; call(G.base9_5968, undefined, t88674, uint32_t(1)); }); set(t88673, NM(1997), t88672, SITE(57240)); } t88672; });
(void)({ const Value t88676 = v_47040; Value t88675 = get(t88676, NM(2171), SITE(57241)); if (!truthy(t88675)) { t88675 = Value(array()); set(t88676, NM(2171), t88675, SITE(57242)); } t88675; });
for (Walk t88677(get(v_47040, NM(2171), SITE(57243))); t88677.next();) { Value g_47041 = t88677.now();
(void)({ const Value t88680 = ({ const Value t88678 = get(g_47041, NM(2168), SITE(57244)); ({ const Value t88679[] = {Value(function(w5997, "", 1, {s2_47037}, 2))}; invoke(t88678, NM(16), SITE(57245), t88679, uint32_t(1)); }); }); set(g_47041, NM(2168), t88680, SITE(57246)); t88680; });
}
return v_47040;
}
// function 176582
Value w6056(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47282 = c[0]; 
return ({ const Value t89247[] = {p3_47282, Value(2.0)}; call(G.lying_2414, undefined, t89247, uint32_t(2)); });
}
// frame3 176596
Value f6067(Value p_47293) { 
(void)({ const Value t89268 = p_47293; ({ const Value t89269[] = {Value((-0.05)), Value((-0.07)), Value(1.4), Value(0.06), TX(4166)}; invoke(t89268, NM(61), SITE(57600), t89269, uint32_t(5)); }); });
(void)({ const Value t89270 = p_47293; ({ const Value t89271[] = {Value((-0.04)), Value((-0.04)), Value(1.38), Value(1.03), TX(4079)}; invoke(t89270, NM(61), SITE(57601), t89271, uint32_t(5)); }); });
return undefined;
}
// function 177442
Value w6109(const Call& c) { Globals& G = *now_; (void)c;   const Value X_47484 = c.fn->held_()[0]; const Value y_47493 = c.fn->held_()[1]; const double v_47492 = num(c.fn->held_()[2]); const double d_47485 = num(c.fn->held_()[3]); const Value G22_47482 = c.fn->held_()[4]; const Value show4_47494 = c.fn->held_()[5]; const Value x_47488 = c.fn->held_()[6]; const bool clu_47489 = truthy(c.fn->held_()[7]); const Value t_47491 = c.fn->held_()[8];  Value p_47498 = c[0]; 
(void)({ const Value t89685 = p_47498; ({ const Value t89686[] = {X_47484, Value(0.0), Value(function(w6110, "", 1, {y_47493, Value(v_47492)}, 2)), Value(0.0), Value((-d_47485)), Value(1.0)}; invoke(t89685, NM(664), SITE(57901), t89686, uint32_t(6)); }); });
(void)({ const Value t89687 = p_47498; ({ const Value t89688[] = {X_47484, y_47493, Value(function(w6111, "", 1, {G22_47482, Value(v_47492)}, 2)), Value(0.0), get(G22_47482, NM(2405), SITE(57902)), Value(1.0)}; invoke(t89687, NM(664), SITE(57903), t89688, uint32_t(6)); }); });
if (truthy(show4_47494)) {
(void)({ const Value t89689 = p_47498; ({ const Value t89690[] = {Value((num(x_47488) - (d_47485 * 0.5))), Value((G.LIE_6042 + 0.36)), Value(function(w6112, "", 1, {Value(clu_47489), t_47491}, 2)), Value((clu_47489 ? 0.0 : (0.1 * std::sin((num(t_47491) * 2.0))))), Value((clu_47489 ? 1.1 : 0.9))}; invoke(t89689, NM(664), SITE(57904), t89690, uint32_t(5)); }); });
}
return undefined;
}
// function 177788
Value w6147(const Call& c) { (void)c;     Value p2_47638 = c[0]; 
(void)({ const Value t89980 = p2_47638; ({ const Value t89981[] = {TX(4280), TX(4281)}; invoke(t89980, NM(550), SITE(58059), t89981, uint32_t(2)); }); });
{ double n3_47639 = 0.0;
for (; (n3_47639 < 11.0); (n3_47639 = (n3_47639 + 1.0))) {
(void)({ const Value t89983 = p2_47638; ({ const Value t89984[] = {listed({listed({Value((0.15 + (n3_47639 * 0.3))), Value(0.03)}), listed({Value((0.15 + (n3_47639 * 0.3))), Value(0.33)})}), TX(4282), Value(0.01)}; invoke(t89983, NM(117), SITE(58060), t89984, uint32_t(3)); }); });
} }
(void)({ const Value t89985 = p2_47638; ({ const Value t89986[] = {Value(2.7), Value(0.18), Value(0.1), TX(4283), Value(0.0)}; invoke(t89985, NM(171), SITE(58061), t89986, uint32_t(5)); }); });
(void)({ const Value t89987 = p2_47638; ({ const Value t89988[] = {Value(2.7), Value(0.18), Value(0.06), TX(2643), Value(0.0)}; invoke(t89987, NM(171), SITE(58062), t89988, uint32_t(5)); }); });
(void)({ const Value t89989 = p2_47638; ({ const Value t89990[] = {Value(2.7), Value(0.18), Value(0.025), TX(4284), Value(0.0)}; invoke(t89989, NM(171), SITE(58063), t89990, uint32_t(5)); }); });
return undefined;
}
// function 177806
Value w6149(const Call& c) { (void)c;   const Value w_47616 = c.fn->held_()[0]; const Value k_47613 = c.fn->held_()[1]; const Value X_47614 = c.fn->held_()[2]; const Value P15_47611 = c.fn->held_()[3];  Value p2_47643 = c[0]; 
double L5_47644 = (num(w_47616) / num(k_47613));
(void)({ const Value t90003 = p2_47643; ({ const Value t90004[] = {Value(0.0), Value(0.02), Value(L5_47644), Value(0.11), TX(4288)}; invoke(t90003, NM(61), SITE(58070), t90004, uint32_t(5)); }); });
(void)({ const Value t90005 = p2_47643; ({ const Value t90006[] = {Value(0.0), Value(0.0), Value(L5_47644), Value(0.025), TX(4289)}; invoke(t90005, NM(61), SITE(58071), t90006, uint32_t(5)); }); });
(void)({ const Value t90007 = p2_47643; ({ const Value t90008[] = {Value(0.0), Value(0.125), Value(L5_47644), Value(0.02), TX(4290)}; invoke(t90007, NM(61), SITE(58072), t90008, uint32_t(5)); }); });
(void)({ const Value t90009 = p2_47643; ({ const Value t90010[] = {TX(4291), Value((num(({ const Value t90011[] = {Value((num(get(P15_47611, NM(186), SITE(58073))) - 0.2))}; call(X_47614, undefined, t90011, uint32_t(1)); })) / num(k_47613))), Value(0.05), Value(0.055), TX(4292)}; invoke(t90009, NM(174), SITE(58074), t90010, uint32_t(5)); }); });
return undefined;
}
// at19 177857
Value f6155(Value id_47667, Value P15_47611) { 
return element(get(P15_47611, NM(81), SITE(58082)), id_47667);
}
// function 177970
Value w6174(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47612 = c.fn->held_()[0];  Value p2_47713 = c[0]; 
return ({ const Value t90203[] = {p2_47713, made(SHAPE(1017), {get(s2_47612, NM(167), SITE(58165))})}; call(G.under9_6081, undefined, t90203, uint32_t(2)); });
}
// idle2 178317
Value f6191(Value t_47759, Value P15_47760, Value s2_47761) { 
Value l_47762 = listed({listed({TX(1121), made(SHAPE(184), {TX(1074), TX(4382)})}), listed({TX(1381), made(SHAPE(181), {TX(1139)})}), listed({TX(1209)}), listed({TX(500), made(SHAPE(181), {TX(1227)})}), listed({TX(499)}), listed({TX(1507)}), listed({TX(1442)})}); double q2_47763 = (num(t_47759) / 7.4); double i_47764 = std::floor(q2_47763); const Value t90332 = listOf(element(l_47762, ({ Value t90331 = add(Value((i_47764 * 3.0)), ({ const Value t90330 = get(s2_47761, NM(126), SITE(58214)); truthy(t90330) ? t90330 : Value(0.0); })); Jmod(num(t90331), num(lengthOf(l_47762, SITE(58215)))); }))); Value pose4_47765 = element(t90332, 0.0); Value o_47766 = element(t90332, 1.0);
return ({ Obj* t90333 = object(6); t90333->put(NM(425), TX(3159)); t90333->put(NM(7), get(P15_47760, NM(715), SITE(58216))); t90333->put(NM(361), pose4_47765); t90333->put(NM(174), Value(((q2_47763 - i_47764) * 7.4))); t90333->put(NM(370), Value(1.0)); copyInto(t90333, o_47766); Value{t90333}; });
}
Value w6191(const Call& c) { (void)c;  return Value(f6191(c[0], c[1], c[2])); }
// function 179210
Value w6265(const Call& c) { (void)c;     Value q3_48044 = c[0]; 
return listed({get(q3_48044, NM(80), SITE(58649)), q3_48044});
}
// function 179538
Value w6279(const Call& c) { (void)c;     Value p2_48103 = c[0]; 
(void)({ const Value t91414 = p2_48103; ({ const Value t91415[] = {Value((-0.06)), Value((-0.09)), Value(1.04), Value(0.07), TX(4544)}; invoke(t91414, NM(61), SITE(58800), t91415, uint32_t(5)); }); });
(void)({ const Value t91416 = p2_48103; ({ const Value t91417[] = {Value((-0.04)), Value((-0.04)), Value(1.0), Value(0.8), TX(4545)}; invoke(t91416, NM(61), SITE(58801), t91417, uint32_t(5)); }); });
return undefined;
}
// fx 180903
Value w6403(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_48417 = truthy(c.fn->held_()[0]); const Value G22_48408 = c.fn->held_()[1]; const Value d_48406 = c.fn->held_()[2]; const Value t_48416 = c.fn->held_()[3]; const double t1_48411 = num(c.fn->held_()[4]);  Value x_48423 = c[0]; Value V5_48424 = c[1]; Value X__48425 = c[2]; 
if (run9_48417) {
(void)({ const Value t92302[] = {x_48423, V5_48424, G22_48408, get(d_48406, NM(495), SITE(59269)), t_48416, Value(7.0), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.5)}; call(G.hazy_6209, undefined, t92302, uint32_t(8)); });
}
if (truthy(({ const Value t92303[] = {t_48416, Value(t1_48411), Value((t1_48411 + 0.5))}; call(G.on7_6194, undefined, t92303, uint32_t(3)); }))) {
(void)({ const Value t92304[] = {x_48423, ({ const Value t92305 = V5_48424; ({ const Value t92306[] = {Value((num(get(G22_48408, NM(166), SITE(59270))) - 0.3))}; invoke(t92305, NM(477), SITE(59271), t92306, uint32_t(1)); }); }), Value(({ Value t92307 = get(V5_48424, NM(8), SITE(59272)); (num(t92307) - (0.06 * num(get(V5_48424, NM(152), SITE(59273))))); })), get(V5_48424, NM(152), SITE(59274)), t_48416, Value(12.0), Value(0.5)}; call(G.sparks2_6013, undefined, t92304, uint32_t(7)); });
}
if (truthy(({ const Value t92308[] = {t_48416, Value((t1_48411 - 0.1)), Value((t1_48411 + 1.2))}; call(G.on7_6194, undefined, t92308, uint32_t(3)); }))) {
{
double u_48426 = (((num(t_48416) - t1_48411) + 0.1) / 1.3);
(void)({ Value t92312 = ({ const Value t92309 = V5_48424; ({ const Value t92310[] = {Value((num(get(G22_48408, NM(166), SITE(59275))) - 0.4))}; invoke(t92309, NM(477), SITE(59276), t92310, uint32_t(1)); }); }); double t92313 = ({ Value t92311 = get(V5_48424, NM(8), SITE(59277)); (num(t92311) - (0.1 * num(get(V5_48424, NM(152), SITE(59278))))); }); double t92314 = ((0.5 + u_48426) * num(get(V5_48424, NM(152), SITE(59279)))); double t92315 = ((0.12 + (0.2 * u_48426)) * num(get(V5_48424, NM(152), SITE(59280)))); f2028(x_48423, t92312, Value(t92313), Value(t92314), Value(t92315), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - u_48426)))); });
}
}
return undefined;
}
// function 181023
Value w6447(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48557 = c.fn->held_()[0]; const double t0_48549 = num(c.fn->held_()[1]); const double x02_48550 = num(c.fn->held_()[2]); const Value G22_48547 = c.fn->held_()[3];  Value p_48561 = c[0]; 
double u_48562 = ((num(t_48557) - t0_48549) / 0.28);
if ((u_48562 < 1.0)) {
(void)({ const Value t92486 = p_48561; ({ const Value t92487[] = {f6444(t_48557, x02_48550, G22_48547, t0_48549), Value(((0.39 * (1.0 - (u_48562 * u_48562))) - 0.03)), Value(function(w6448, "", 1, {t_48557}, 2)), Value(0.035)}; invoke(t92486, NM(664), SITE(59417), t92487, uint32_t(4)); }); });
} else {
(void)({ const Value t92488[] = {p_48561, f6444(t_48557, x02_48550, G22_48547, t0_48549), made(SHAPE(1071), {Value(1.0), t_48557}), Value((0.006 * std::sin((num(t_48557) * 31.0))))}; call(G.dropped_6220, undefined, t92488, uint32_t(4)); });
}
return undefined;
}
// function 184381
Value w6699(const Call& c) { (void)c;   const Value n3_49571 = c.fn->held_()[0];  Value l2_49576 = c[0]; 
return Value(!truthy(({ const Value t94381 = get(n3_49571, NM(1310), SITE(60678)); ({ const Value t94382[] = {Value(function(w6700, "", 1, {l2_49576}, 2))}; invoke(t94381, NM(73), SITE(60679), t94382, uint32_t(1)); }); })));
}
// street8 184426
Value f6712(Value c2_49596, Value d_49597) { Globals& G = *now_; 
const Value t94409 = c2_49596; needObject(t94409); Value P15_49598 = get(t94409, NM(876), SITE(60712)); Value G22_49599 = get(t94409, NM(703), SITE(60713)); Value e_49600 = ({ const Value t94414 = ({ Value t94411; t94411 = ({ const Value t94413 = get(({ Value t94412 = G.ART2_708; element(t94412, get(G22_49599, NM(495), SITE(60714))); }), NM(313), SITE(60715)); if (t94413.none()) goto L94410; element(t94413, 0.0); }); L94410: t94411; }); truthy(t94414) ? t94414 : made(SHAPE(33), {get(G22_49599, NM(394), SITE(60716)), Value(0.3)}); }); Value a2_49601 = ({ const Value t94415[] = {P15_49598, Value(1.9)}; call(G.spot6_6369, undefined, t94415, uint32_t(2)); }); Value b_49602 = ({ const Value t94417 = get(d_49597, NM(1512), SITE(60717)); truthy(t94417) ? t94417 : ({ const Value t94416[] = {get(d_49597, NM(673), SITE(60718))}; call(G.HOST_6324, undefined, t94416, uint32_t(1)); }); }); double cut3_49603 = 1.9; double len3_49604 = 6.4;
return made(SHAPE(1050), {Value(len3_49604), listed({Value(cut3_49603)}), listed({Value(0.62)}), Value((len3_49604 - 0.1)), Value(function(w6713, "view", 1, {Value(cut3_49603), e_49600, G22_49599, a2_49601}, 2)), listed({listed({Value((cut3_49603 + 0.9)), TX(4644), TX(4716)})}), listed({listed({Value((cut3_49603 + 0.3)), TX(4684), Value(2.0), Value(0.1)}), listed({Value(4.1), TX(1419), Value(0.0), Value(0.1)})}), Value(function(w6714, "at", 1, {a2_49601, b_49602, Value(cut3_49603), e_49600}, 0))});
}
// function 184485
Value w6735(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_49684 = c.fn->held_()[0]; const Value d_49683 = c.fn->held_()[1]; const Value t_49692 = c.fn->held_()[2]; const double A3_49688 = num(c.fn->held_()[3]);  Value p_49695 = c[0]; 
return ({ const Value t94505[] = {p_49695, get(P15_49684, NM(186), SITE(60772)), Value(1.3), d_49683, ({ const Value t94506[] = {t_49692, Value((A3_49688 + 0.5)), Value((A3_49688 + 2.6))}; call(G.S42_6363, undefined, t94506, uint32_t(3)); })}; call(G.page2_6372, undefined, t94505, uint32_t(5)); });
}
// function 196909
Value w6893(const Call& c) { (void)c;   const Value base11_50267 = c.fn->held_()[0];  const Value t96630 = listOf(c[0]); Value a2_50269 = element(t96630, 0.0); Value q2_50270 = element(t96630, 1.0); 
return ({ const Value t96631 = q2_50270; !truthy(t96631) ? t96631 : Value(!equal(q2_50270, element(base11_50267, a2_50269))); });
}
// function 197561
Value w6908(const Call& c) { Globals& G = *now_; (void)c;   Box* t_50359 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t97548 = G.stage_6754; ({ const Value t97549[] = {t_50359->v}; invoke(t97548, NM(451), SITE(63942), t97549, uint32_t(1)); }); });
}
// done 197655
Value w6917(const Call& c) { Globals& G = *now_; (void)c;   const Value runs5_50378 = c.fn->held_()[0];  Value level2_50381 = c[0]; 
(void)(G.hello_6982 = null);
(void)({ const Value t97578[] = {Value(1.0)}; call(G.greeted_5145, undefined, t97578, uint32_t(1)); });
(void)({ const Value t97579 = G.store4_5144; ({ const Value t97580[] = {TX(5364), Value(0.0)}; invoke(t97579, NM(76), SITE(63971), t97580, uint32_t(2)); }); });
if (!truthy(get(get(G.S43_6761, NM(2566), SITE(63972)), NM(1228), SITE(63973)))) {
(void)({ const Value t97581 = G.tilt_6983; ({ const Value t97582[] = {Value(false)}; invoke(t97581, NM(76), SITE(63974), t97582, uint32_t(1)); }); });
}
if (!equal(level2_50381, null)) {
{
(void)f6854(level2_50381, Value(true));
(void)f6862();
}
}
if (truthy(runs5_50378)) {
{
(void)({ const Value t97583 = G.host4_6742; ({ const Value t97584[] = {({ const Value t97585 = get(global(NM(5), SITE(63975)), NM(1158), SITE(63976)); truthy(t97585) ? t97585 : get(G.halt_6952, NM(220), SITE(63977)); })}; invoke(t97583, NM(1568), SITE(63978), t97584, uint32_t(1)); }); });
if (truthy(({ const bool t97586 = !truthy(get(global(NM(5), SITE(63979)), NM(1158), SITE(63980))); !t97586 ? Value(t97586) : call(G.stands4_6871, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6879, undefined, nullptr, uint32_t(0));
}
}
}
(void)({ const Value t97587[] = {(truthy(get(G.pad2_7150, NM(220), SITE(63981))) ? call(G.first3_7135, undefined, nullptr, uint32_t(0)) : null)}; call(G.point_7131, undefined, t97587, uint32_t(1)); });
return undefined;
}
// layer 408
Value w6976(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value paint4_50486 = c[0]; 
if (truthy(({ const bool t97999 = !truthy(get(self, NM(158), SITE(64408))); t97999 ? Value(t97999) : get(self, NM(2569), SITE(64409)); }))) {
{
Value b_50487 = ({ const Value t98001 = self; Value t98000 = get(t98001, NM(158), SITE(64410)); if (!truthy(t98000)) { t98000 = ({ const Value t98002 = global(NM(5), SITE(64412)); ({ const Value t98003[] = {TX(19)}; invoke(t98002, NM(41), SITE(64413), t98003, uint32_t(1)); }); }); set(t98001, NM(158), t98000, SITE(64411)); } t98000; });
(void)({ const Value t98004 = get(get(self, NM(605), SITE(64414)), NM(29), SITE(64415)); set(b_50487, NM(29), t98004, SITE(64416)); t98004; });
(void)({ const Value t98005 = get(get(self, NM(605), SITE(64417)), NM(42), SITE(64418)); set(b_50487, NM(42), t98005, SITE(64419)); t98005; });
Value x_50488 = ({ const Value t98006 = b_50487; ({ const Value t98007[] = {TX(20), get(self, NM(1015), SITE(64420))}; invoke(t98006, NM(43), SITE(64421), t98007, uint32_t(2)); }); });
(void)({ const Value t98008 = x_50488; invoke(t98008, NM(35), SITE(64422), nullptr, uint32_t(0)); });
(void)({ const Value t98009 = x_50488; ({ const Value t98010[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t98009, NM(118), SITE(64423), t98010, uint32_t(6)); }); });
(void)({ const Value t98011 = x_50488; ({ const Value t98012[] = {Value(0.0), Value(0.0), get(b_50487, NM(29), SITE(64424)), get(b_50487, NM(42), SITE(64425))}; invoke(t98011, NM(1927), SITE(64426), t98012, uint32_t(4)); }); });
(void)({ const Value t98013 = x_50488; ({ const Value t98014[] = {get(self, NM(550), SITE(64427)), Value(0.0), Value(0.0), get(self, NM(550), SITE(64428)), Value(0.0), Value(0.0)}; invoke(t98013, NM(118), SITE(64429), t98014, uint32_t(6)); }); });
(void)({ const Value t98015[] = {x_50488}; call(paint4_50486, undefined, t98015, uint32_t(1)); });
(void)({ const Value t98016 = x_50488; invoke(t98016, NM(40), SITE(64430), nullptr, uint32_t(0)); });
(void)({ const bool t98017 = false; set(self, NM(2569), Value(t98017), SITE(64431)); t98017; });
}
}
(void)({ const Value t98018 = get(self, NM(7), SITE(64432)); invoke(t98018, NM(35), SITE(64433), nullptr, uint32_t(0)); });
(void)({ const Value t98019 = get(self, NM(7), SITE(64434)); ({ const Value t98020[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t98019, NM(118), SITE(64435), t98020, uint32_t(6)); }); });
(void)({ const Value t98021 = get(self, NM(7), SITE(64436)); ({ const Value t98022[] = {get(self, NM(158), SITE(64437)), Value(0.0), Value(0.0)}; invoke(t98021, NM(47), SITE(64438), t98022, uint32_t(3)); }); });
(void)({ const Value t98023 = get(self, NM(7), SITE(64439)); invoke(t98023, NM(40), SITE(64440), nullptr, uint32_t(0)); });
return undefined;
}
// function 586
Value w7003(const Call& c) { (void)c;   const Value twice_50576 = c.fn->held_()[0];  Value i_50578 = c[0]; 
return Value(!truthy(({ const Value t98186 = twice_50576; ({ const Value t98187[] = {i_50578}; invoke(t98186, NM(443), SITE(64574), t98187, uint32_t(1)); }); })));
}
// constructor 942
Value w7061(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_50795 = c[0]; 
(void)({ const Value t98645 = ({ const Value t98644[] = {el2_50795}; construct(G.Surface_53, t98644, uint32_t(1)); }); set(self, NM(103), t98645, SITE(64958)); t98645; });
(void)({ const Value t98646 = null; set(self, NM(2526), t98646, SITE(64959)); t98646; });
(void)({ const Value t98647 = construct(G.Calm_59, nullptr, uint32_t(0)); set(self, NM(989), t98647, SITE(64960)); t98647; });
return self;
}
// back 1934
Value w7190(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_51213 = c.fn->held_()[0]; const Value U2_51210 = c.fn->held_()[1]; const Value clk2_51199 = c.fn->held_()[2]; const Value TOP17_51221 = c.fn->held_()[3]; const Value bodyOf3_51211 = c.fn->held_()[4]; const Value figured_51229 = c.fn->held_()[5]; const Value LEAN0_51219 = c.fn->held_()[6];  Value p_51472 = c[0]; Value S44_51473 = c[1]; Value D11_51474 = c[2]; 
Value W9_51475 = TX(5695); Value dim15_51476 = TX(5696);
(void)({ const Value t100181 = p_51472; ({ const Value t100182[] = {row({-160.0, -72.0, -146.0, -97.0, 146.0, -97.0, 160.0, -72.0, 160.0, 26.0, -160.0, 26.0}), listed({Value(12.0), Value(18.0), Value(18.0), Value(12.0), Value(8.0), Value(8.0)}), TX(5697), TX(5698), Value(1.4)}; invoke(t100181, NM(581), SITE(66172), t100182, uint32_t(5)); }); });
(void)({ const Value t100183 = p_51472; ({ const Value t100184[] = {Value((-150.0)), Value((-93.0)), Value(300.0), Value(113.0), Value(12.0), TX(5699), TX(5700)}; invoke(t100183, NM(476), SITE(66173), t100184, uint32_t(7)); }); });
for (Walk t100185(listed({listed({Value((-108.0)), Value(41.0)}), listed({Value((-11.0)), Value(52.0)}), listed({Value(97.0), Value(54.0)})})); t100185.next();) { const Value t100186 = listOf(t100185.now()); Value x_51478 = element(t100186, 0.0); Value r4_51479 = element(t100186, 1.0);
{
(void)({ const Value t100187 = p_51472; ({ const Value t100188[] = {x_51478, Value((-38.0)), r4_51479, TX(5701)}; invoke(t100187, NM(349), SITE(66174), t100188, uint32_t(4)); }); });
(void)({ const Value t100189 = p_51472; ({ const Value t100190[] = {x_51478, Value((-38.0)), Value((num(r4_51479) - 1.4)), TX(5702), TX(5703)}; invoke(t100189, NM(914), SITE(66175), t100190, uint32_t(5)); }); });
}
}
(void)({ const Value t100191 = p_51472; ({ const Value t100192[] = {S44_51473, Value(51.0), made(SHAPE(1295), {listed({Value(9.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W9_51475, W9_51475, W9_51475}), TX(5704)})}; invoke(t100191, NM(2733), SITE(66176), t100192, uint32_t(3)); }); });
(void)({ const Value t100193 = p_51472; ({ const Value t100194[] = {S44_51473, get(S44_51473, NM(24), SITE(66177)), get(S44_51473, NM(130), SITE(66178)), Value(49.0), Value(4.6), TX(5705)}; invoke(t100193, NM(1112), SITE(66179), t100194, uint32_t(6)); }); });
(void)({ const Value t100195 = p_51472; ({ const Value t100196[] = {S44_51473, Value(35.0), Value(12.0), W9_51475, made(SHAPE(1311), {SANS3_51213})}; invoke(t100195, NM(2734), SITE(66180), t100196, uint32_t(5)); }); });
(void)({ const Value t100197 = p_51472; ({ const Value t100198[] = {add(TX(5534), get(S44_51473, NM(2735), SITE(66181))), Value(97.0), Value((-55.0)), Value(7.0), dim15_51476, made(SHAPE(1309), {Value(5.4), Value(26.0)})}; invoke(t100197, NM(440), SITE(66182), t100198, uint32_t(6)); }); });
(void)({ Value t100199 = f7149(D11_51474, TOP17_51221, bodyOf3_51211); f7160(p_51472, (-11.0), (-38.0), 54.0, t100199, made(SHAPE(1307), {Value(20.0), W9_51475, Value((-124.0)), Value(124.0)}), figured_51229, LEAN0_51219, U2_51210); });
(void)({ const Value t100200 = p_51472; ({ const Value t100201[] = {get(U2_51210, NM(126), SITE(66183)), Value((-11.0)), Value((-56.0)), Value(8.0), dim15_51476}; invoke(t100200, NM(440), SITE(66184), t100201, uint32_t(5)); }); });

(void)f7191((-90.0), TX(5494), 4.0, clk2_51199, p_51472, W9_51475, dim15_51476);
(void)f7191(0.0, TX(5491), 0.0, clk2_51199, p_51472, W9_51475, dim15_51476);
(void)f7191(90.0, TX(4146), 4.0, clk2_51199, p_51472, W9_51475, dim15_51476);
(void)({ const Value t100202 = p_51472; ({ const Value t100203[] = {Value((-104.0)), Value(32.0), Value(208.0), Value(66.0), Value(8.0), TX(5597), TX(4417), Value(1.3)}; invoke(t100202, NM(476), SITE(66185), t100203, uint32_t(8)); }); });
for (Walk t100204(get(self, NM(1195), SITE(66186))); t100204.next();) { const Value t100205 = listOf(t100204.now()); Value x_51488 = element(t100205, 0.0); Value n3_51489 = element(t100205, 1.0);
{
(void)({ const Value t100206 = p_51472; ({ const Value t100207[] = {x_51488, Value(65.0), Value(29.0), TX(5517)}; invoke(t100206, NM(349), SITE(66187), t100207, uint32_t(4)); }); });
(void)({ const Value t100208 = p_51472; ({ const Value t100209[] = {x_51488, Value(65.0), Value(28.0), Value(1.6), TX(5706)}; invoke(t100208, NM(48), SITE(66188), t100209, uint32_t(5)); }); });
(void)({ const Value t100210 = p_51472; ({ const Value t100211[] = {x_51488, Value(65.0), Value(26.0), Value((truthy(x_51488) ? (-120.0) : 0.0)), Value((truthy(x_51488) ? 120.0 : 360.0)), made(SHAPE(1297), {Value((truthy(x_51488) ? 6.0 : 12.0)), n3_51489, TX(5707), Value(1.2), W9_51475, Value(6.8), Value(0.5), (less(x_51488, Value(0.0), 0) ? TX(5704) : null)})}; invoke(t100210, NM(461), SITE(66189), t100211, uint32_t(6)); }); });
}
}
for (Walk t100212(listed({Value((-132.0)), Value(132.0)})); t100212.next();) { Value x_51490 = t100212.now();
(void)({ const Value t100213 = p_51472; ({ const Value t100214[] = {Value((num(x_51490) - 21.0)), Value(40.0), Value(42.0), Value(50.0), Value(5.0), TX(5597), TX(5686), Value(1.0)}; invoke(t100213, NM(476), SITE(66190), t100214, uint32_t(8)); }); });
}
return undefined;
}
// zone 4838
Value w7397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_52910 = c[0]; Value f3_52911 = c[1]; Value t_52912 = c[2]; Value r4_52913 = c[3]; Value w_52914 = c[4]; Value c2_52915 = c[5]; 
(void)({ const Value t103488 = self; ({ const Value t103489[] = {get(S44_52910, NM(7), SITE(68147)), get(S44_52910, NM(8), SITE(68148)), r4_52913, w_52914, c2_52915, ({ const Value t103490 = self; ({ const Value t103491[] = {S44_52910, f3_52911}; invoke(t103490, NM(1502), SITE(68149), t103491, uint32_t(2)); }); }), ({ const Value t103492 = self; ({ const Value t103493[] = {S44_52910, t_52912}; invoke(t103492, NM(1502), SITE(68150), t103493, uint32_t(2)); }); })}; invoke(t103488, NM(48), SITE(68151), t103489, uint32_t(7)); }); });
return undefined;
}
// function 4911
Value w7407(const Call& c) { (void)c;   const Value m3_52996 = c.fn->held_()[0];  Value i_53001 = c[0]; 
return ({ const Value t103645[] = {element(m3_52996, i_53001), Value(16.0)}; call(global(NM(414), SITE(68264)), undefined, t103645, uint32_t(2)); });
}
// live 5532
Value w7475(const Call& c) { Globals& G = *now_; (void)c;     Value p_53296 = c[0]; Value S44_53297 = c[1]; Value D11_53298 = c[2]; Value v_53299 = c[3]; 
Value t_53300 = get(v_53299, NM(174), SITE(68856));
(void)({ const Value t104583 = p_53296; ({ const Value t104584[] = {Value((-109.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t104585[] = {t_53300, D11_53298}; call(G.press_158, undefined, t104585, uint32_t(2)); }), TX(5984)}; invoke(t104583, NM(2738), SITE(68857), t104584, uint32_t(7)); }); });
(void)({ const Value t104586 = p_53296; ({ const Value t104587[] = {Value((-61.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t104588[] = {t_53300}; call(G.oilP_154, undefined, t104588, uint32_t(1)); }), TX(5984)}; invoke(t104586, NM(2738), SITE(68858), t104587, uint32_t(7)); }); });
(void)({ const Value t104589 = p_53296; ({ const Value t104590[] = {Value((-109.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t104591[] = {t_53300}; call(G.water_156, undefined, t104591, uint32_t(1)); }), TX(5984)}; invoke(t104589, NM(2738), SITE(68859), t104590, uint32_t(7)); }); });
(void)({ const Value t104592 = p_53296; ({ const Value t104593[] = {Value((-61.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t104594[] = {t_53300, D11_53298}; call(G.fuel_157, undefined, t104594, uint32_t(2)); }), TX(5984)}; invoke(t104592, NM(2738), SITE(68860), t104593, uint32_t(7)); }); });
(void)({ const Value t104595 = p_53296; ({ const Value t104596[] = {get(v_53299, NM(38), SITE(68861)), Value(33.0), Value(61.5), Value(18.0), ({ const Value t104597 = v_53299; ({ const Value t104598[] = {TX(6339), TX(6345)}; invoke(t104597, NM(190), SITE(68862), t104598, uint32_t(2)); }); }), ({ Obj* t104599 = object(2); copyInto(t104599, G.SANS_166); t104599->put(NM(1960), Value(19.0)); Value{t104599}; })}; invoke(t104595, NM(2732), SITE(68863), t104596, uint32_t(6)); }); });
(void)({ const Value t104600 = p_53296; ({ const Value t104601[] = {get(v_53299, NM(1110), SITE(68864)), Value(61.0), Value(57.0), Value(13.0), TX(6339), ({ Obj* t104602 = object(2); copyInto(t104602, G.SANS_166); t104602->put(NM(1960), Value(32.0)); Value{t104602}; })}; invoke(t104600, NM(2732), SITE(68865), t104601, uint32_t(6)); }); });
(void)({ const Value t104603 = p_53296; ({ const Value t104604[] = {get(v_53299, NM(2740), SITE(68866)), Value(61.0), Value(69.6), Value(6.4), TX(6342), made(SHAPE(1301), {Value(1.0), Value(32.0)})}; invoke(t104603, NM(39), SITE(68867), t104604, uint32_t(6)); }); });
(void)({ const Value t104605 = p_53296; ({ const Value t104606[] = {Value(50.0), Value(3.0), ({ const Value t104607 = p_53296; ({ const Value t104608[] = {S44_53297, get(v_53299, NM(0), SITE(68868))}; invoke(t104607, NM(1502), SITE(68869), t104608, uint32_t(2)); }); }), TX(5537), Value(79.0), Value(5.0), TX(5984), Value(0.0), made(SHAPE(1354), {TX(6339)})}; invoke(t104605, NM(1512), SITE(68870), t104606, uint32_t(9)); }); });
Value x_53301 = get(p_53296, NM(7), SITE(68871));
(void)({ const Value t104609 = p_53296; ({ const Value t104610[] = {Value(50.0), Value(3.0), Value(17.0), TX(6346)}; invoke(t104609, NM(349), SITE(68872), t104610, uint32_t(4)); }); });
(void)({ const Value t104611 = p_53296; ({ const Value t104612[] = {Value(50.0), Value(3.0), Value(17.0), Value(1.2), TX(6337)}; invoke(t104611, NM(48), SITE(68873), t104612, uint32_t(5)); }); });
(void)({ const Value t104613 = x_53301; invoke(t104613, NM(35), SITE(68874), nullptr, uint32_t(0)); });
(void)({ const Value t104614 = x_53301; ({ const Value t104615[] = {Value(50.0), Value(3.0)}; invoke(t104614, NM(187), SITE(68875), t104615, uint32_t(2)); }); });
(void)({ const Value t104616 = x_53301; ({ const Value t104617[] = {get(D11_53298, NM(639), SITE(68876))}; invoke(t104616, NM(279), SITE(68877), t104617, uint32_t(1)); }); });
(void)({ const Value t104618 = TX(6347); set(x_53301, NM(27), t104618, SITE(68878)); t104618; });
(void)({ const Value t104619 = x_53301; invoke(t104619, NM(119), SITE(68879), nullptr, uint32_t(0)); });
{ double i_53302 = 0.0;
for (; (i_53302 < 3.0); (i_53302 = (i_53302 + 1.0))) {
{
double a2_53303 = (({ double t104621 = i_53302; (t104621 * G.TAU2_135); }) / 3.0); double b_53304 = (a2_53303 + (G.TAU2_135 / 3.0)); double m3_53305 = (a2_53303 + (G.TAU2_135 / 6.0));
if (!truthy(i_53302)) {
(void)({ const Value t104622 = x_53301; ({ const Value t104623[] = {Value((std::cos(a2_53303) * 15.0)), Value((std::sin(a2_53303) * 15.0))}; invoke(t104622, NM(326), SITE(68880), t104623, uint32_t(2)); }); });
}
(void)({ const Value t104624 = x_53301; ({ const Value t104625[] = {Value((std::cos(m3_53305) * 13.0)), Value((std::sin(m3_53305) * 13.0)), Value((std::cos(b_53304) * 15.0)), Value((std::sin(b_53304) * 15.0))}; invoke(t104624, NM(327), SITE(68881), t104625, uint32_t(4)); }); });
}
} }
(void)({ const Value t104626 = x_53301; invoke(t104626, NM(204), SITE(68882), nullptr, uint32_t(0)); });
(void)({ const Value t104627 = x_53301; invoke(t104627, NM(40), SITE(68883), nullptr, uint32_t(0)); });
(void)({ const Value t104628 = p_53296; ({ const Value t104629[] = {Value(50.0), Value(3.0), Value(5.4), TX(6346)}; invoke(t104628, NM(349), SITE(68884), t104629, uint32_t(4)); }); });
(void)({ const Value t104630 = p_53296; ({ const Value t104631[] = {Value(50.0), Value(3.0), Value(5.4), Value(1.2), TX(6191)}; invoke(t104630, NM(48), SITE(68885), t104631, uint32_t(5)); }); });
return undefined;
}
// rowOf 6207
Value w7525(const Call& c) { (void)c;     Value n3_53590 = c[0]; Value f3_53591 = c[1]; 
{ double i_53592 = 0.0;
for (; less(Value(i_53592), n3_53590, 0); (i_53592 = (i_53592 + 1.0))) {
(void)({ const Value t105602[] = {Value(i_53592), Value(((i_53592 + 0.5) / num(n3_53590)))}; call(f3_53591, undefined, t105602, uint32_t(2)); });
} }
return undefined;
}
// function 6526
Value w7566(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53746 = c.fn->held_()[0]; const Value S44_53747 = c.fn->held_()[1];  Value i_53751 = c[0]; Value f3_53752 = c[1]; 
return ({ const Value t106062 = self; ({ const Value t106063[] = {p_53746, f3_53752, (({ double t106064 = (num(f3_53752) * num(get(S44_53747, NM(130), SITE(69803)))); less(Value(t106064), get(S44_53747, NM(24), SITE(69804)), 3); }) ? TX(6601) : TX(6602))}; invoke(t106062, NM(1726), SITE(69805), t106063, uint32_t(3)); }); });
}
// live 6597
Value w7579(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53788 = c[0]; Value S44_53789 = c[1]; Value D11_53790 = c[2]; Value v_53791 = c[3]; 
(void)({ const Value t106149[] = {Value(36.0), Value(function(w7580, "", 2, {v_53791, S44_53789, p_53788, self}, 2))}; call(G.rowOf_175, undefined, t106149, uint32_t(2)); });
(void)({ const Value t106150 = p_53788; ({ const Value t106151[] = {get(v_53791, NM(1110), SITE(69865)), Value(88.0), Value((-46.0)), Value(44.0), TX(6615), TX(6616), made(SHAPE(1300), {Value(3.0), Value(84.0)})}; invoke(t106150, NM(2739), SITE(69866), t106151, uint32_t(7)); }); });
(void)({ const Value t106152 = p_53788; ({ const Value t106153[] = {get(v_53791, NM(2740), SITE(69867)), Value(90.0), Value((-10.0)), Value(9.6), TX(6617)}; invoke(t106152, NM(39), SITE(69868), t106153, uint32_t(5)); }); });
(void)({ const Value t106154 = p_53788; ({ const Value t106155[] = {get(v_53791, NM(38), SITE(69869)), Value(88.0), Value(31.0), Value(34.0), ({ const Value t106156 = v_53791; ({ const Value t106157[] = {TX(6618), TX(6619)}; invoke(t106156, NM(190), SITE(69870), t106157, uint32_t(2)); }); }), TX(6614), made(SHAPE(1299), {Value(40.0)})}; invoke(t106154, NM(2739), SITE(69871), t106155, uint32_t(7)); }); });
return undefined;
}
// function 6784
Value w7601(const Call& c) { Globals& G = *now_; (void)c;   const Value p_53869 = c.fn->held_()[0]; const double x_53878 = num(c.fn->held_()[1]); const Value g_53874 = c.fn->held_()[2]; const Value G22_53873 = c.fn->held_()[3];  const Value t106457 = listOf(c[0]); Value n3_53880 = element(t106457, 0.0); Value s2_53881 = element(t106457, 1.0); Value q2_53882 = element(t106457, 2.0); Value i_53883 = c[1]; 
double y_53884 = ((-51.0) + (num(i_53883) * 32.5));
(void)({ const Value t106458 = p_53869; ({ const Value t106459[] = {n3_53880, Value((x_53878 - 27.0)), Value(y_53884), Value(7.6), g_53874, made(SHAPE(1375), {TX(5979), TX(13), Value(500.0), Value(29.0)})}; invoke(t106458, NM(39), SITE(70086), t106459, uint32_t(6)); }); });
(void)({ const Value t106460 = p_53869; ({ const Value t106461[] = {s2_53881, Value((x_53878 + 27.0)), Value(y_53884), Value(8.4), G22_53873, made(SHAPE(1375), {TX(5979), TX(9), Value(700.0), Value(22.0)})}; invoke(t106460, NM(39), SITE(70087), t106461, uint32_t(6)); }); });
(void)({ const Value t106462 = p_53869; ({ const Value t106463[] = {Value((x_53878 - 27.0)), Value((y_53884 + 8.0)), Value(54.0), Value(5.0), TX(6669)}; invoke(t106462, NM(120), SITE(70088), t106463, uint32_t(5)); }); });
(void)({ const Value t106464 = p_53869; ({ const Value t106465[] = {Value((x_53878 - 27.0)), Value((y_53884 + 8.0)), Value((54.0 * num(({ const Value t106466[] = {q2_53882}; call(G.clamp2_136, undefined, t106466, uint32_t(1)); })))), Value(5.0), G22_53873}; invoke(t106464, NM(120), SITE(70089), t106465, uint32_t(5)); }); });
return undefined;
}
// function 7080
Value w7627(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value b_54060 = c.fn->held_()[0]; const Value quiet4_54030 = c.fn->held_()[1]; const Value none2_54032 = c.fn->held_()[2]; const Value D11_54022 = c.fn->held_()[3]; const Value S44_54023 = c.fn->held_()[4];  Value k_54061 = c[0]; 
Value p_54062 = ({ const Value t107014[] = {b_54060, k_54061}; construct(G.Pen_147, t107014, uint32_t(2)); });
(void)({ const Value t107015 = get(self, NM(219), SITE(70645)); set(p_54062, NM(382), t107015, SITE(70646)); t107015; });
(void)({ const Value t107016 = quiet4_54030; set(p_54062, NM(2335), t107016, SITE(70647)); t107016; });
(void)({ const Value t107017 = none2_54032; set(p_54062, NM(1890), t107017, SITE(70648)); t107017; });
(void)({ const Value t107018 = get(D11_54022, NM(158), SITE(70649)); ({ const Value t107019[] = {D11_54022, p_54062, S44_54023, self}; invoke(t107018, NM(516), SITE(70650), t107019, uint32_t(4)); }); });
return undefined;
}
// tank 8026
Value w7732(const Call& c) { Globals& G = *now_; (void)c;     Value i_54502 = c[0]; Value C7_54503 = c[1]; 
Value c2_54504 = ({ const Value t107818 = ({ const Value t107817[] = {i_54502}; call(G.norm_225, undefined, t107817, uint32_t(1)); }); ({ const Value t107819[] = {Value(function(w7733, "", 1, {}, 2))}; invoke(t107818, NM(208), SITE(71428), t107819, uint32_t(1)); }); }); Value D11_54505 = ({ const Value t107820[] = {i_54502, C7_54503}; call(G.chief_236, undefined, t107820, uint32_t(2)); });
return (truthy(c2_54504) ? listed({Value(({ Value t107821 = get(c2_54504, NM(7), SITE(71429)); (num(t107821) - num((truthy(get(c2_54504, NM(476), SITE(71432))) ? Value((num(element(get(c2_54504, NM(476), SITE(71430)), 0.0)) / 2.0)) : get(c2_54504, NM(61), SITE(71431))))); })), ({ Value t107822 = get(c2_54504, NM(7), SITE(71433)); add(t107822, (truthy(get(c2_54504, NM(476), SITE(71436))) ? Value((num(element(get(c2_54504, NM(476), SITE(71434)), 0.0)) / 2.0)) : get(c2_54504, NM(61), SITE(71435)))); })}) : (truthy(({ const Value t107823 = G.TOLD_232; ({ const Value t107824[] = {i_54502}; invoke(t107823, NM(84), SITE(71439), t107824, uint32_t(1)); }); })) ? listed({Value((num(get(D11_54505, NM(7), SITE(71437))) - 4.0)), add(get(D11_54505, NM(7), SITE(71438)), Value(4.0))}) : null));
}
// area 9073
Value w7871(const Call& c) { (void)c;     Value l_55091 = c[0]; 
double a2_55092 = 0.0;
{ double i_55093 = 0.0; double j_55094 = (num(lengthOf(l_55091, SITE(72883))) - 1.0);
for (; ({ double t109390 = i_55093; less(Value(t109390), lengthOf(l_55091, SITE(72884)), 0); }); (void)(j_55094 = ({ const double t109388 = i_55093; i_55093 = (t109388 + 1.0); t109388; }))) {
(void)(a2_55092 = ({ double t109394 = a2_55092; (t109394 + ({ double t109393 = ({ Value t109391 = element(element(l_55091, j_55094), 0.0); (num(t109391) * num(element(element(l_55091, i_55093), 1.0))); }); (t109393 - ({ Value t109392 = element(element(l_55091, i_55093), 0.0); (num(t109392) * num(element(element(l_55091, j_55094), 1.0))); })); })); }));
} }
return Value((std::fabs(a2_55092) / 2.0));
}
// turnOf 9386
Value w7876(const Call& c) { (void)c;     Value l_55124 = c[0]; 
double a2_55125 = 0.0;
{ double i_55126 = 0.0; double j_55127 = (num(lengthOf(l_55124, SITE(72891))) - 1.0);
for (; ({ double t109431 = i_55126; less(Value(t109431), lengthOf(l_55124, SITE(72892)), 0); }); (void)(j_55127 = ({ const double t109429 = i_55126; i_55126 = (t109429 + 1.0); t109429; }))) {
(void)(a2_55125 = ({ double t109435 = a2_55125; (t109435 + ({ double t109434 = ({ Value t109432 = element(element(l_55124, j_55127), 0.0); (num(t109432) * num(element(element(l_55124, i_55126), 1.0))); }); (t109434 - ({ Value t109433 = element(element(l_55124, i_55126), 0.0); (num(t109433) * num(element(element(l_55124, j_55127), 1.0))); })); })); }));
} }
return Value(a2_55125);
}
// pace 9868
Value w7911(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pos_55270 = c[0]; Value dt_55271 = c[1]; 
Value v_55272 = ((less(dt_55271, Value(0.0), 1) && !looseEqual(get(self, NM(2864), SITE(73166)), null)) ? ({ const Value t109793[] = {Value(((num(pos_55270) - num(get(self, NM(2864), SITE(73165)))) / num(dt_55271))), Value((-20.0)), Value(160.0)}; call(G.clamp4_264, undefined, t109793, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t109794 = pos_55270; set(self, NM(2864), t109794, SITE(73167)); t109794; });
(void)({ const Value t109799 = ({ Value t109798 = ({ const Value t109795 = get(self, NM(2286), SITE(73168)); truthy(t109795) ? t109795 : Value(0.0); }); add(t109798, Value(({ double t109797 = (num(v_55272) - num(({ const Value t109796 = get(self, NM(2286), SITE(73169)); truthy(t109796) ? t109796 : Value(0.0); }))); (t109797 * (1.0 - std::exp(((-num(dt_55271)) * 12.0)))); }))); }); set(self, NM(2286), t109799, SITE(73170)); t109799; });
return get(self, NM(2286), SITE(73171));
}
// first 10596
Value w7972(const Call& c) { Globals& G = *now_; (void)c;     Value i_55747 = c[0]; 
return ({ const Value t110629 = element(G.FIRST_379, i_55747); !t110629.none() ? t110629 : Value(0.0); });
}
// function 10865
Value w8012(const Call& c) { (void)c;   const double g_55875 = num(c.fn->held_()[0]);  Value t_55876 = c[0]; 
return Value((num(t_55876) / g_55875));
}
// function 10925
Value w8014(const Call& c) { (void)c;   const Value q2_55877 = c.fn->held_()[0];  Value tube8_55878 = c[0]; Value wheel6_55879 = c[1]; Value x02_55880 = c[2]; 
const Value t110833 = listOf(get(q2_55877, NM(272), SITE(73845))); Value hx7_55881 = element(t110833, 0.0); Value hy2_55882 = element(t110833, 1.0); const Value t110834 = listOf(get(q2_55877, NM(158), SITE(73846))); Value bx4_55883 = element(t110834, 0.0); Value by3_55884 = element(t110834, 1.0); Value dark5_55885 = TX(672); Value seat3_55886 = TX(4785);
for (Walk t110835(listed({Value((-1.0)), Value(1.0)})); t110835.next();) { Value s2_55899 = t110835.now();
{
double z_55900 = (num(s2_55899) * num(get(q2_55877, NM(271), SITE(73847))));
(void)({ const Value t110836[] = {listed({listed({Value((num(hx7_55881) - 8.0)), add(hy2_55882, Value(1.0)), Value(z_55900), Value(7.0), Value(21.0)}), listed({add(hx7_55881, Value(12.0)), Value((num(hy2_55882) - 1.0)), Value(z_55900), Value(8.0), Value(23.0)}), listed({add(hx7_55881, Value(34.0)), add(hy2_55882, Value(2.0)), Value(z_55900), Value(6.0), Value(22.0)})}), seat3_55886, Value(10.0)}; call(tube8_55878, undefined, t110836, uint32_t(3)); });
(void)({ const Value t110837[] = {listed({listed({Value((num(hx7_55881) - 12.0)), add(hy2_55882, Value(4.0)), Value(z_55900), Value(7.0), Value(21.0)}), listed({Value((num(hx7_55881) - 22.0)), add(hy2_55882, Value(22.0)), Value(z_55900), Value(7.0), Value(23.0)}), listed({add(bx4_55883, Value(6.0)), Value((num(by3_55884) - 20.0)), Value(z_55900), Value(6.0), Value(20.0)}), listed({add(bx4_55883, Value(2.0)), Value((num(by3_55884) - 11.0)), Value(z_55900), Value(5.0), Value(13.0)}), listed({bx4_55883, Value((num(by3_55884) - 4.0)), Value(z_55900), Value(4.4), Value(11.5)}), listed({Value((num(bx4_55883) - 1.0)), by3_55884, Value(z_55900), Value(3.6), Value(9.0)})}), seat3_55886, Value(10.0)}; call(tube8_55878, undefined, t110837, uint32_t(3)); });

(void)({ const Value t110838[] = {listed({f8015(get(q2_55877, NM(191), SITE(73848)), 3.2, s2_55899), f8015(get(q2_55877, NM(58), SITE(73849)), 2.9, s2_55899), f8015(get(q2_55877, NM(255), SITE(73850)), 2.7, s2_55899)}), TX(120), Value(8.0)}; call(tube8_55878, undefined, t110838, uint32_t(3)); });

(void)({ const Value t110839[] = {listed({f8016(get(q2_55877, NM(191), SITE(73851)), s2_55899), f8016(get(q2_55877, NM(58), SITE(73852)), s2_55899), f8016(get(q2_55877, NM(255), SITE(73853)), s2_55899)}), dark5_55885, Value(6.0)}; call(tube8_55878, undefined, t110839, uint32_t(3)); });
if (truthy(get(q2_55877, NM(1097), SITE(73854)))) {
{
const Value t110840 = listOf(get(q2_55877, NM(1097), SITE(73855))); Value a2_55906 = element(t110840, 0.0); Value b_55907 = element(t110840, 1.0); Value c2_55908 = element(t110840, 2.0); Value d_55909 = element(t110840, 3.0); Value e_55910 = element(t110840, 4.0); Value h4_55911 = element(t110840, 5.0);
(void)({ const Value t110841[] = {listed({listed({a2_55906, b_55907, Value((num(s2_55899) * num(c2_55908))), Value(1.1), Value(1.1)}), listed({d_55909, e_55910, Value((num(s2_55899) * num(h4_55911))), Value(1.1), Value(1.1)})}), dark5_55885, Value(6.0)}; call(tube8_55878, undefined, t110841, uint32_t(3)); });
}
}
}
}
if (truthy(get(q2_55877, NM(2867), SITE(73856)))) {
for (Walk t110842(listed({Value((-1.0)), Value(1.0)})); t110842.next();) { Value s2_55912 = t110842.now();
{
const Value t110843 = listOf(get(q2_55877, NM(2867), SITE(73857))); Value a2_55913 = element(t110843, 0.0); Value b_55914 = element(t110843, 1.0); Value c2_55915 = element(t110843, 2.0); Value d_55916 = element(t110843, 3.0); double z_55917 = (num(s2_55912) * num(get(q2_55877, NM(271), SITE(73858))));
(void)({ const Value t110844[] = {listed({listed({a2_55913, b_55914, Value((z_55917 - 13.0)), Value(1.8), Value(1.8)}), listed({Value((num(c2_55915) - 2.0)), Value((num(d_55916) - 6.0)), Value((z_55917 - 11.5)), Value(1.8), Value(1.8)}), listed({c2_55915, d_55916, Value((z_55917 - 5.0)), Value(1.8), Value(1.8)}), listed({c2_55915, d_55916, Value((z_55917 + 5.0)), Value(1.8), Value(1.8)}), listed({Value((num(c2_55915) - 2.0)), Value((num(d_55916) - 6.0)), Value((z_55917 + 11.5)), Value(1.8), Value(1.8)}), listed({a2_55913, b_55914, Value((z_55917 + 13.0)), Value(1.8), Value(1.8)})}), TX(662), Value(6.0)}; call(tube8_55878, undefined, t110844, uint32_t(3)); });
}
}
}
const Value t110845 = listOf(get(q2_55877, NM(255), SITE(73859))); Value ax2_55887 = element(t110845, 0.0); Value ay2_55888 = element(t110845, 1.0); Value aw_55889 = element(t110845, 2.0); Value am_55890 = element(t110845, 3.0);
(void)({ const Value t110846[] = {f8017(0.0, 0.0, 2.7, MISSING, ax2_55887, ay2_55888, am_55890, aw_55889), TX(120), Value(8.0)}; call(tube8_55878, undefined, t110846, uint32_t(3)); });
(void)({ const Value t110847[] = {f8017(2.4, (-2.0), 1.5, MISSING, ax2_55887, ay2_55888, am_55890, aw_55889), dark5_55885, Value(6.0)}; call(tube8_55878, undefined, t110847, uint32_t(3)); });
const Value t110848 = listOf(get(q2_55877, NM(1161), SITE(73860))); Value dx_55892 = element(t110848, 0.0); Value dy_55893 = element(t110848, 1.0); Value dw_55894 = element(t110848, 2.0);
(void)({ const Value t110849[] = {listed({listed({dx_55892, Value((num(dy_55893) - 3.0)), Value((-num(dw_55894))), Value(9.0), Value(15.0)}), listed({dx_55892, dy_55893, Value(((-num(dw_55894)) * 0.6)), Value(9.0), Value(16.0)}), listed({dx_55892, dy_55893, Value((num(dw_55894) * 0.6)), Value(9.0), Value(16.0)}), listed({dx_55892, Value((num(dy_55893) - 3.0)), dw_55894, Value(9.0), Value(15.0)})}), dark5_55885, Value(10.0)}; call(tube8_55878, undefined, t110849, uint32_t(3)); });
(void)({ const Value t110850[] = {listed({listed({add(ax2_55887, Value(5.0)), Value((num(am_55890) - 8.0)), Value((-10.0)), Value(2.6), Value(1.6)}), listed({add(ax2_55887, Value(5.0)), Value((num(am_55890) - 8.0)), Value(10.0), Value(2.6), Value(1.6)})}), dark5_55885, Value(6.0)}; call(tube8_55878, undefined, t110850, uint32_t(3)); });
const Value t110851 = listOf(get(q2_55877, NM(150), SITE(73861))); Value X_55895 = element(t110851, 0.0); Value Y_55896 = element(t110851, 1.0); Value r4_55897 = element(t110851, 2.0); Value tilt2_55898 = element(t110851, 3.0);
(void)({ const Value t110852[] = {listed({X_55895, Y_55896, x02_55880}), r4_55897, tilt2_55898, TX(448)}; call(wheel6_55879, undefined, t110852, uint32_t(4)); });
return undefined;
}
// roll 11047
Value w8027(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55964 = c[0]; Value x_55965 = c[1]; Value r4_55966 = c[2]; Value z_55967 = c[3]; Value w_55968 = c[4]; Value t110876 = c[5]; if (t110876.undef()) t110876 = G.STEEL_423; Value rim4_55969 = t110876; 
(void)({ const Value t110877 = K2_55964; ({ const Value t110878[] = {listed({listed({x_55965, r4_55966, Value((num(z_55967) - (num(w_55968) / 2.0))), Value((num(r4_55966) - 1.6)), Value((num(r4_55966) - 1.6))}), listed({x_55965, r4_55966, Value(((num(z_55967) - (num(w_55968) / 2.0)) + 1.4)), r4_55966, r4_55966}), listed({x_55965, r4_55966, Value((num(add(z_55967, Value((num(w_55968) / 2.0)))) - 1.4)), r4_55966, r4_55966}), listed({x_55965, r4_55966, add(z_55967, Value((num(w_55968) / 2.0))), Value((num(r4_55966) - 1.6)), Value((num(r4_55966) - 1.6))})}), G.RUBBER_419, Value(16.0), Value(1.0), Value(0.04)}; invoke(t110877, NM(570), SITE(73866), t110878, uint32_t(5)); }); });
(void)({ const Value t110879 = K2_55964; ({ const Value t110880[] = {listed({listed({x_55965, r4_55966, Value(((num(z_55967) - (num(w_55968) / 2.0)) - 0.4)), Value((num(r4_55966) * 0.56)), Value((num(r4_55966) * 0.56))}), listed({x_55965, r4_55966, add(add(z_55967, Value((num(w_55968) / 2.0))), Value(0.4)), Value((num(r4_55966) * 0.56)), Value((num(r4_55966) * 0.56))})}), rim4_55969, Value(12.0), Value(1.0), Value(0.05)}; invoke(t110879, NM(570), SITE(73867), t110880, uint32_t(5)); }); });
(void)({ const Value t110881 = K2_55964; ({ const Value t110882[] = {listed({listed({x_55965, r4_55966, Value(((num(z_55967) - (num(w_55968) / 2.0)) - 1.6)), Value((num(r4_55966) * 0.17)), Value((num(r4_55966) * 0.17))}), listed({x_55965, r4_55966, add(add(z_55967, Value((num(w_55968) / 2.0))), Value(1.6)), Value((num(r4_55966) * 0.17)), Value((num(r4_55966) * 0.17))})}), G.DARK3_418, Value(6.0), Value(1.0), Value(0.1)}; invoke(t110881, NM(570), SITE(73868), t110882, uint32_t(5)); }); });
return undefined;
}
// function 11066
Value w8032(const Call& c) { (void)c;   const double rise_56001 = num(c.fn->held_()[0]);  const Value t110926 = listOf(c[0]); Value z_56005 = element(t110926, 0.0); Value h4_56006 = element(t110926, 1.0); 
return listed({z_56005, add(h4_56006, Value(rise_56001))});
}
// back 11570
Value w8092(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56203 = c[0]; 
(void)({ const Value t111399 = P15_56203; ({ const Value t111400[] = {({ const Value t111401[] = {Value((-73.0)), Value(45.6), Value(73.0), Value(47.4)}; call(G.bx3_445, undefined, t111401, uint32_t(4)); }), TX(119)}; invoke(t111399, NM(116), SITE(74006), t111400, uint32_t(2)); }); });
(void)({ const Value t111402[] = {P15_56203, TX(6933), TX(6934)}; call(G.line_468, undefined, t111402, uint32_t(3)); });
(void)({ const Value t111403 = P15_56203; ({ const Value t111404[] = {({ const Value t111405[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx3_445, undefined, t111405, uint32_t(4)); }), TX(119)}; invoke(t111403, NM(129), SITE(74007), t111404, uint32_t(2)); }); });
(void)({ const Value t111406[] = {P15_56203, listed({listed({Value(60.5), Value(56.0)}), listed({Value(71.5), Value(56.0)}), listed({Value(71.5), Value(79.0)}), listed({Value(60.5), Value(79.0)})}), TX(6935), Value(true), Value(0.8)}; call(G.lam_7230, undefined, t111406, uint32_t(5)); });
(void)({ const Value t111407 = P15_56203; ({ const Value t111408[] = {({ const Value t111409[] = {Value((-6.0)), Value(62.0), Value(6.0), Value(65.0), Value(1.0)}; call(G.bx3_445, undefined, t111409, uint32_t(5)); }), TX(116)}; invoke(t111407, NM(116), SITE(74008), t111408, uint32_t(2)); }); });
return undefined;
}
// nose 11910
Value w8117(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56253 = c[0]; 
(void)({ Value t111715 = ({ const Value t111714[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(82.0), Value(63.0), Value(6.0)}), listed({Value(90.0), Value(74.0), Value(7.0)}), listed({Value(50.0), Value(73.0), Value(4.0)})}; call(G.pp_444, undefined, t111714, uint32_t(4)); }); f97(P15_56253, t111715, Value(60.0), Value(74.0), Value(56.0), Value(66.6), 5.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t111716 = P15_56253; ({ const Value t111717[] = {({ const Value t111718[] = {Value(68.0), Value(67.4), Value(5.0)}; call(G.ov3_446, undefined, t111718, uint32_t(3)); }), Value(0.6), TX(152), Value(0.7)}; invoke(t111716, NM(128), SITE(74097), t111717, uint32_t(4)); }); });
(void)({ const Value t111719 = P15_56253; ({ const Value t111720[] = {TX(143), ({ const Value t111721[] = {listed({Value(81.0), Value(63.4), Value(2.0)}), listed({Value(90.0), Value(66.0), Value(3.0)}), listed({Value(89.6), Value(74.0), Value(3.0)}), listed({Value(83.0), Value(73.4), Value(2.0)})}; call(G.pp_444, undefined, t111721, uint32_t(4)); })}; invoke(t111719, NM(133), SITE(74098), t111720, uint32_t(2)); }); });
Value d_56254 = ({ const Value t111722[] = {Value(52.0), Value(32.0), Value(73.0), Value(39.0), Value(5.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t111722, uint32_t(7)); });
(void)({ const Value t111723[] = {P15_56253, d_56254, Value(52.0), Value(73.0)}; call(G.hole_470, undefined, t111723, uint32_t(4)); });
{ double x_56255 = 4.0;
for (; (x_56255 < 36.0); (void)(x_56255 = (x_56255 + 5.0))) {
(void)({ const Value t111725 = P15_56253; ({ const Value t111726[] = {glue({TX(89), Value(x_56255), TX(6976), Value((x_56255 + 1.6)), TX(6977)}), Value(0.7), TX(152), Value(0.55)}; invoke(t111725, NM(128), SITE(74099), t111726, uint32_t(4)); }); });
} }
(void)({ const Value t111727 = P15_56253; ({ const Value t111728[] = {d_56254, Value(1.3), TX(152), Value(0.9)}; invoke(t111727, NM(117), SITE(74100), t111728, uint32_t(4)); }); });
(void)({ const Value t111729 = P15_56253; ({ const Value t111730[] = {({ const Value t111731[] = {Value((-0.6)), Value(52.0), Value(0.6), Value(73.0)}; call(G.bx3_445, undefined, t111731, uint32_t(4)); }), TX(152), Value(0.8)}; invoke(t111729, NM(116), SITE(74101), t111730, uint32_t(3)); }); });
(void)({ const Value t111732[] = {P15_56253, ({ const Value t111733[] = {Value(25.0), Value(40.0), Value(44.0), Value(46.0), Value(4.0)}; call(G.pan_447, undefined, t111733, uint32_t(5)); }), Value(25.0), Value(44.0)}; call(G.hole_470, undefined, t111732, uint32_t(4)); });
(void)({ const Value t111734 = P15_56253; ({ const Value t111735[] = {({ const Value t111736[] = {listed({Value(56.0), Value(27.0), Value(3.0)}), listed({Value(82.0), Value(29.0), Value(4.0)}), listed({Value(84.0), Value(40.0), Value(5.0)}), listed({Value(58.0), Value(40.0), Value(4.0)})}; call(G.pp_444, undefined, t111736, uint32_t(4)); }), TX(70)}; invoke(t111734, NM(129), SITE(74102), t111735, uint32_t(2)); }); });
(void)f107(P15_56253, 72.0, 34.0, 3.8);
return undefined;
}
// nose 12487
Value w8161(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56372 = c[0]; 
(void)({ const Value t112310 = P15_56372; ({ const Value t112311[] = {({ const Value t112312[] = {Value(300.0), Value(118.0), Value(350.0), Value(108.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t112312, uint32_t(7)); }), TX(113), Value(0.25)}; invoke(t112310, NM(116), SITE(74272), t112311, uint32_t(3)); }); });
(void)({ Value t112313 = listed({Value(198.0), Value(116.0), Value(318.0), Value(108.0), Value(12.0), Value((-1.0)), Value(2.0)}); f115(P15_56372, t112313, made(SHAPE(1415), {Value(0.0)})); });
(void)({ const Value t112314 = P15_56372; ({ const Value t112315[] = {TX(7012), Value(2.6), TX(70), Value(1.0)}; invoke(t112314, NM(117), SITE(74273), t112315, uint32_t(4)); }); });
(void)({ const Value t112316[] = {P15_56372, Value(201.0), Value(104.0)}; call(G.wipe_462, undefined, t112316, uint32_t(3)); });
(void)({ const Value t112317 = P15_56372; ({ const Value t112318[] = {TX(7013), Value(0.7), TX(123), Value(0.7)}; invoke(t112317, NM(117), SITE(74274), t112318, uint32_t(4)); }); });
Value d_56373 = ({ const Value t112319[] = {Value(96.0), Value(58.0), Value(128.0), Value(62.0), Value(6.0), Value(0.0), Value(0.0)}; call(G.pan_447, undefined, t112319, uint32_t(7)); });
(void)({ const Value t112320[] = {P15_56372, d_56373, Value(96.0), Value(128.0)}; call(G.hole_470, undefined, t112320, uint32_t(4)); });
(void)({ const Value t112321[] = {P15_56372, Value(98.0), Value(126.0), Value(5.0), Value(56.0), Value(60.0), TX(129), Value(0.7), Value(1.4)}; call(G.slats_469, undefined, t112321, uint32_t(9)); });
(void)({ const Value t112322 = P15_56372; ({ const Value t112323[] = {d_56373, Value(1.6), TX(116), Value(0.8)}; invoke(t112322, NM(117), SITE(74275), t112323, uint32_t(4)); }); });
for (Walk t112324(listed({Value(82.0), Value(102.0)})); t112324.next();) { Value x_56374 = t112324.now();
{
(void)({ const Value t112325 = P15_56372; ({ const Value t112326[] = {TX(117), ({ const Value t112327[] = {Value((num(x_56374) - 8.0)), Value(98.0), add(x_56374, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx3_445, undefined, t112327, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t112325, NM(133), SITE(74276), t112326, uint32_t(3)); }); });
(void)({ const Value t112328 = P15_56372; ({ const Value t112329[] = {({ const Value t112330[] = {Value((num(x_56374) - 8.0)), Value(98.0), add(x_56374, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx3_445, undefined, t112330, uint32_t(5)); }), Value(1.2), TX(116), Value(1.0)}; invoke(t112328, NM(128), SITE(74277), t112329, uint32_t(4)); }); });
}
}
(void)({ const Value t112331 = P15_56372; ({ const Value t112332[] = {TX(143), ({ const Value t112333[] = {Value(112.0), Value(97.0), Value(121.0), Value(113.0), Value(2.0)}; call(G.bx3_445, undefined, t112333, uint32_t(5)); })}; invoke(t112331, NM(133), SITE(74278), t112332, uint32_t(2)); }); });
(void)({ const Value t112334 = P15_56372; ({ const Value t112335[] = {({ const Value t112336[] = {Value(74.0), Value(74.0), Value(100.0), Value(84.0), Value(2.0)}; call(G.bx3_445, undefined, t112336, uint32_t(5)); }), TX(119)}; invoke(t112334, NM(129), SITE(74279), t112335, uint32_t(2)); }); });
(void)({ const Value t112337[] = {P15_56372, Value(48.0), Value(72.0), TX(120), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump_7233, undefined, t112337, uint32_t(7)); });
(void)({ const Value t112338 = P15_56372; ({ const Value t112339[] = {Value(0.0), Value(60.0), Value(30.5), Value(15.0)}; invoke(t112338, NM(136), SITE(74280), t112339, uint32_t(4)); }); });
for (Walk t112340(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t112340.next();) { Value x_56375 = t112340.now();
(void)({ const Value t112341 = P15_56372; ({ const Value t112342[] = {({ const Value t112343[] = {Value((num(x_56375) - 3.0)), Value(352.0), add(x_56375, Value(3.0)), Value(355.4), Value(1.0)}; call(G.bx3_445, undefined, t112343, uint32_t(5)); }), TX(149)}; invoke(t112341, NM(116), SITE(74281), t112342, uint32_t(2)); }); });
}
(void)({ const Value t112344 = P15_56372; ({ const Value t112345[] = {({ const Value t112346[] = {Value(100.0), Value(350.0), Value(107.0), Value(353.4), Value(1.0)}; call(G.bx3_445, undefined, t112346, uint32_t(5)); }), TX(149)}; invoke(t112344, NM(129), SITE(74282), t112345, uint32_t(2)); }); });
return undefined;
}
// back 14065
Value w8274(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56616 = c[0]; 
(void)({ const Value t113948 = P15_56616; ({ const Value t113949[] = {TX(7103), listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t113948, NM(116), SITE(74743), t113949, uint32_t(2)); }); });
for (Walk t113950(listed({Value(40.0), Value(84.0)})); t113950.next();) { Value x_56619 = t113950.now();
(void)({ const Value t113951 = P15_56616; ({ const Value t113952[] = {glue({TX(89), x_56619, TX(7104), Value((num(x_56619) - 4.0)), TX(7105), add(x_56619, Value(5.0)), TX(7106), x_56619, TX(7107)}), Value(1.4), listed({Value(190.0), Value(176.0), Value(130.0)}), Value(0.9)}; invoke(t113951, NM(128), SITE(74744), t113952, uint32_t(4)); }); });
}
double y02_56617 = 98.0; double y12_56618 = 254.0;
{ double i_56620 = 0.0;
for (; (i_56620 < 6.0); (i_56620 = (i_56620 + 1.0))) {
{
Value y_56621 = ({ const Value t113954[] = {Value(y02_56617), Value(y12_56618), Value((i_56620 / 6.0))}; call(G.I_443, undefined, t113954, uint32_t(3)); }); Value d_56622 = ({ const Value t113955[] = {Value((-114.0)), add(y_56621, Value(1.5)), Value(114.0), add(y_56621, Value(24.0)), Value(1.0)}; call(G.bx3_445, undefined, t113955, uint32_t(5)); });
(void)({ const Value t113956 = P15_56616; ({ const Value t113957[] = {d_56622, (truthy(Jmod(i_56620, 2.0)) ? TX(120) : TX(113))}; invoke(t113956, NM(116), SITE(74745), t113957, uint32_t(2)); }); });
(void)({ const Value t113958 = P15_56616; ({ const Value t113959[] = {d_56622, y_56621, add(y_56621, Value(24.0)), listed({listed({Value(0.0), TX(70), Value(0.32)}), listed({Value(0.3), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t113958, NM(127), SITE(74746), t113959, uint32_t(4)); }); });
}
} }
for (Walk t113960(listed({Value(0.0), Value(78.0), Value(114.0)})); t113960.next();) { Value x_56623 = t113960.now();
(void)({ const Value t113961 = P15_56616; ({ const Value t113962[] = {({ const Value t113963[] = {Value((num(x_56623) - (truthy(x_56623) ? 4.0 : 0.0))), Value(y02_56617), add(x_56623, Value(4.0)), Value(y12_56618), Value(1.0)}; call(G.bx3_445, undefined, t113963, uint32_t(5)); }), TX(165)}; invoke(t113961, NM(129), SITE(74747), t113962, uint32_t(2)); }); });
}
for (Walk t113964(listed({Value(40.0)})); t113964.next();) { Value x_56624 = t113964.now();
{
(void)({ const Value t113965 = P15_56616; ({ const Value t113966[] = {({ const Value t113967[] = {x_56624, Value(176.0), Value(16.0)}; call(G.ov3_446, undefined, t113967, uint32_t(3)); }), TX(165)}; invoke(t113965, NM(129), SITE(74748), t113966, uint32_t(2)); }); });
(void)({ const Value t113968 = P15_56616; ({ const Value t113969[] = {({ const Value t113970[] = {x_56624, Value(176.0), Value(10.0)}; call(G.ov3_446, undefined, t113970, uint32_t(3)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t113968, NM(129), SITE(74749), t113969, uint32_t(2)); }); });
(void)({ const Value t113971 = P15_56616; ({ const Value t113972[] = {({ const Value t113973[] = {x_56624, Value(176.0), Value(4.0)}; call(G.ov3_446, undefined, t113973, uint32_t(3)); }), TX(165)}; invoke(t113971, NM(129), SITE(74750), t113972, uint32_t(2)); }); });
}
}
(void)f131(P15_56616, 96.0, made(SHAPE(1425), {Value(116.0), TX(53)}));
{ double x_56625 = 12.0;
for (; (x_56625 < 110.0); (void)(x_56625 = (x_56625 + 24.0))) {
(void)({ const Value t113975 = P15_56616; ({ const Value t113976[] = {({ const Value t113977[] = {Value(x_56625), Value(91.0), Value(2.6)}; call(G.ov3_446, undefined, t113977, uint32_t(3)); }), ((Jmod(x_56625, 48.0) == 12.0) ? TX(149) : TX(59))}; invoke(t113975, NM(129), SITE(74751), t113976, uint32_t(2)); }); });
} }
return undefined;
}
// nose 14713
Value w8330(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56757 = c[0]; 
(void)({ Value t114654 = listed({Value(168.0), Value(60.0), Value(258.0), Value(60.0), Value(7.0), Value(0.0), Value(0.0)}); f115(P15_56757, t114654, made(SHAPE(11), {Value(0.0), Value(2.6)})); });
(void)({ const Value t114655 = P15_56757; ({ const Value t114656[] = {TX(7143), Value(1.4), TX(70), Value(0.9)}; invoke(t114655, NM(117), SITE(74963), t114656, uint32_t(4)); }); });
(void)({ const Value t114657 = P15_56757; ({ const Value t114658[] = {({ const Value t114659[] = {Value(36.0), Value(262.0), Value(50.0), Value(270.0), Value(2.0)}; call(G.bx3_445, undefined, t114659, uint32_t(5)); }), TX(70)}; invoke(t114657, NM(129), SITE(74964), t114658, uint32_t(2)); }); });
(void)({ const Value t114660 = P15_56757; ({ const Value t114661[] = {({ const Value t114662[] = {Value(37.4), Value(263.4), Value(48.6), Value(268.6), Value(1.4)}; call(G.bx3_445, undefined, t114662, uint32_t(5)); }), TX(118), Value(0.8)}; invoke(t114660, NM(129), SITE(74965), t114661, uint32_t(3)); }); });
(void)f139(P15_56757);
(void)f138(P15_56757, 76.0, 58.0, 34.0, Value(1.0));
(void)({ const Value t114663 = P15_56757; ({ const Value t114664[] = {({ const Value t114665[] = {Value((-78.0)), Value(48.0), Value(78.0), Value(60.0), Value(3.0)}; call(G.bx3_445, undefined, t114665, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t114663, NM(116), SITE(74966), t114664, uint32_t(2)); }); });
(void)({ const Value t114666 = P15_56757; ({ const Value t114667[] = {({ const Value t114668[] = {Value(56.0), Value(116.0), Value(96.0), Value(121.0), Value(5.0)}; call(G.bx3_445, undefined, t114668, uint32_t(5)); }), TX(120)}; invoke(t114666, NM(129), SITE(74967), t114667, uint32_t(2)); }); });
Value h4_56758 = ({ const Value t114669[] = {listed({Value((-33.0)), Value(74.0), Value(5.0)}), listed({Value(33.0), Value(74.0), Value(5.0)}), listed({Value(36.0), Value(120.0), Value(8.0)}), listed({Value(31.0), Value(164.0), Value(12.0)}), listed({Value((-31.0)), Value(164.0), Value(12.0)}), listed({Value((-36.0)), Value(120.0), Value(8.0)})}; call(G.pp_444, undefined, t114669, uint32_t(6)); });
(void)({ const Value t114670 = P15_56757; ({ const Value t114671[] = {h4_56758, TX(120)}; invoke(t114670, NM(116), SITE(74968), t114671, uint32_t(2)); }); });
(void)({ const Value t114672 = P15_56757; ({ const Value t114673[] = {h4_56758, Value(74.0), Value(166.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.4), G.SH_453, Value(0.0)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t114672, NM(127), SITE(74969), t114673, uint32_t(4)); }); });
(void)({ const Value t114674 = P15_56757; ({ const Value t114675[] = {h4_56758, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.2), G.SH_453, Value(0.0)}), listed({Value(0.8), G.SH_453, Value(0.0)}), listed({Value(1.0), G.SH_453, Value(0.4)})})}; invoke(t114674, NM(131), SITE(74970), t114675, uint32_t(4)); }); });
(void)({ const Value t114676 = P15_56757; ({ const Value t114677[] = {h4_56758, Value(0.6), TX(123), Value(0.7)}; invoke(t114676, NM(117), SITE(74971), t114677, uint32_t(4)); }); });
Value g_56759 = ({ const Value t114678[] = {Value(82.0), Value(25.0), Value(144.0), Value(24.0), Value(5.0)}; call(G.pan_447, undefined, t114678, uint32_t(5)); });
(void)({ const Value t114679[] = {P15_56757, g_56759, Value(82.0), Value(144.0)}; call(G.hole_470, undefined, t114679, uint32_t(4)); });
(void)({ const Value t114680[] = {P15_56757, Value(84.0), Value(122.0), Value(9.0), Value(23.0), Value(23.0), TX(129), Value(0.6), Value(0.9)}; call(G.slats_469, undefined, t114680, uint32_t(9)); });
(void)({ const Value t114681 = P15_56757; ({ const Value t114682[] = {g_56759, Value(0.7), TX(70), Value(0.7)}; invoke(t114681, NM(117), SITE(74972), t114682, uint32_t(4)); }); });
(void)f97(P15_56757, ({ const Value t114683[] = {listed({Value(5.0), Value(126.0), Value(2.0)}), listed({Value(23.0), Value(126.0), Value(3.0)}), listed({Value(23.0), Value(140.0), Value(4.0)}), listed({Value(5.0), Value(138.0), Value(2.0)})}; call(G.pp_444, undefined, t114683, uint32_t(4)); }), Value(126.0), Value(140.0), Value(14.0), Value(132.6), 5.0, undefined);
(void)({ const Value t114684 = P15_56757; ({ const Value t114685[] = {TX(143), ({ const Value t114686[] = {Value(78.0), Value(160.0), Value(92.0), Value(166.0), Value(1.4)}; call(G.bx3_445, undefined, t114686, uint32_t(5)); })}; invoke(t114684, NM(133), SITE(74973), t114685, uint32_t(2)); }); });
Value w_56760 = ({ const Value t114687[] = {Value((-30.0)), Value(50.0), Value(30.0), Value(76.0), Value(3.0)}; call(G.bx3_445, undefined, t114687, uint32_t(5)); });
(void)({ const Value t114688 = P15_56757; ({ const Value t114689[] = {w_56760, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t114688, NM(116), SITE(74974), t114689, uint32_t(2)); }); });
{ double x_56761 = (-24.0);
for (; (x_56761 < 30.0); (void)(x_56761 = (x_56761 + 8.0))) {
(void)({ const Value t114691 = P15_56757; ({ const Value t114692[] = {glue({TX(89), Value(x_56761), TX(7144), Value(x_56761), TX(7145)}), Value(0.9), TX(70), Value(0.6)}; invoke(t114691, NM(117), SITE(74975), t114692, uint32_t(4)); }); });
} }
(void)({ const Value t114693 = P15_56757; ({ const Value t114694[] = {w_56760, Value(0.6), TX(70), Value(0.7)}; invoke(t114693, NM(117), SITE(74976), t114694, uint32_t(4)); }); });
(void)({ const Value t114695 = P15_56757; ({ const Value t114696[] = {({ const Value t114697[] = {Value(36.0), Value(150.0), Value(42.0), Value(252.0), Value(2.0)}; call(G.bx3_445, undefined, t114697, uint32_t(5)); }), TX(119)}; invoke(t114695, NM(116), SITE(74977), t114696, uint32_t(2)); }); });
(void)({ const Value t114698 = P15_56757; ({ const Value t114699[] = {({ const Value t114700[] = {Value(34.0), Value(170.0), Value(44.0), Value(214.0), Value(3.0)}; call(G.bx3_445, undefined, t114700, uint32_t(5)); }), TX(129)}; invoke(t114698, NM(116), SITE(74978), t114699, uint32_t(2)); }); });
(void)({ const Value t114701[] = {P15_56757, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(false), Value(14.0)}; call(G.bigear_490, undefined, t114701, uint32_t(7)); });
return undefined;
}
// lid 15578
Value w8384(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56932 = c[0]; 
(void)({ const Value t115765 = P15_56932; ({ const Value t115766[] = {({ const Value t115767[] = {Value((-92.0)), Value(108.0), Value(92.0), Value(122.0)}; call(G.bx3_445, undefined, t115767, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t115765, NM(116), SITE(75394), t115766, uint32_t(3)); }); });
return undefined;
}
// nose 15598
Value w8386(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56936 = c[0]; 
(void)({ Value t115797 = listed({Value(122.0), Value(82.0), Value(206.0), Value(74.0), Value(14.0), Value((-2.0)), Value(2.0)}); f115(P15_56936, t115797, made(SHAPE(11), {Value(0.0), Value(2.6)})); });
Value n3_56937 = ({ const Value t115798[] = {listed({Value((-84.0)), Value(56.0), Value(6.0)}), listed({Value(84.0), Value(56.0), Value(6.0)}), listed({Value(87.0), Value(92.0), Value(14.0)}), listed({Value(80.0), Value(116.0), Value(10.0)}), listed({Value((-80.0)), Value(116.0), Value(10.0)}), listed({Value((-87.0)), Value(92.0), Value(14.0)})}; call(G.pp_444, undefined, t115798, uint32_t(6)); });
(void)({ const Value t115799 = P15_56936; ({ const Value t115800[] = {n3_56937, Value(56.0), Value(118.0), listed({listed({Value(0.0), G.SH_453, Value(0.1)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115799, NM(127), SITE(75404), t115800, uint32_t(4)); }); });
(void)({ const Value t115801 = P15_56936; ({ const Value t115802[] = {n3_56937, Value(0.6), TX(123), Value(0.6)}; invoke(t115801, NM(117), SITE(75405), t115802, uint32_t(4)); }); });
(void)({ const Value t115803 = P15_56936; ({ const Value t115804[] = {({ const Value t115805[] = {Value(70.0), Value(80.0), Value(82.0), Value(82.0), Value(5.0)}; call(G.pan_447, undefined, t115805, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t115803, NM(116), SITE(75406), t115804, uint32_t(2)); }); });
(void)({ const Value t115806[] = {P15_56936, TX(117), ({ const Value t115807[] = {Value(48.0), Value(72.6), Value(78.0), Value(79.6), Value(3.0)}; call(G.bx3_445, undefined, t115807, uint32_t(5)); })}; call(G.strip_564, undefined, t115806, uint32_t(3)); });
(void)({ const Value t115808[] = {P15_56936, TX(143), ({ const Value t115809[] = {Value(38.0), Value(72.6), Value(45.0), Value(79.6), Value(2.0)}; call(G.bx3_445, undefined, t115809, uint32_t(5)); })}; call(G.strip_564, undefined, t115808, uint32_t(3)); });
(void)({ const Value t115810 = P15_56936; ({ const Value t115811[] = {({ const Value t115812[] = {Value((-18.0)), Value(98.0), Value(18.0), Value(103.0), Value(2.0)}; call(G.bx3_445, undefined, t115812, uint32_t(5)); }), TX(165)}; invoke(t115810, NM(116), SITE(75407), t115811, uint32_t(2)); }); });
(void)({ const Value t115813[] = {P15_56936, Value(36.0), Value(54.0), TX(129), Value(86.0), Value(80.0)}; call(G.bump_7233, undefined, t115813, uint32_t(6)); });
return undefined;
}
// face 15955
Value w8419(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57009 = c[0]; 
(void)({ const Value t116153 = P15_57009; ({ const Value t116154[] = {({ const Value t116155[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx3_445, undefined, t116155, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116153, NM(116), SITE(75505), t116154, uint32_t(3)); }); });
return undefined;
}
// nose 16040
Value w8425(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57029 = c[0]; 
(void)({ const Value t116264[] = {P15_57029, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_569, undefined, t116264, uint32_t(5)); });
(void)({ const Value t116265[] = {P15_57029, ({ const Value t116266[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx3_445, undefined, t116266, uint32_t(4)); }), Value(function(w8426, "", 0, {P15_57029}, 2))}; call(G.inside3_452, undefined, t116265, uint32_t(3)); });
(void)({ const Value t116267[] = {P15_57029, TX(117), ({ const Value t116268[] = {Value(84.0), Value(148.0), Value(118.0), Value(160.0), Value(3.0)}; call(G.bx3_445, undefined, t116268, uint32_t(5)); })}; call(G.strip_564, undefined, t116267, uint32_t(3)); });
(void)({ const Value t116269[] = {P15_57029, TX(143), ({ const Value t116270[] = {Value(84.0), Value(162.0), Value(98.0), Value(169.0), Value(2.0)}; call(G.bx3_445, undefined, t116270, uint32_t(5)); })}; call(G.strip_564, undefined, t116269, uint32_t(3)); });
return undefined;
}
// function 18498
Value w8524(const Call& c) { (void)c;   const Value i_57617 = c.fn->held_()[0];  Value t_57618 = c[0]; 
Value m3_57619 = ({ const Value t120889 = t_57618; ({ const Value t120890[] = {regex(TX(8148), "")}; invoke(t120889, NM(309), SITE(77141), t120890, uint32_t(1)); }); });
if (!truthy(m3_57619)) {
throw Thrown{({ const Value t120891[] = {add(add(add(TX(8149), i_57617), TX(2953)), t_57618)}; call(global(NM(1611), SITE(77142)), undefined, t120891, uint32_t(1)); })};
}
return listed({element(m3_57619, 2.0), made(SHAPE(1437), {(truthy(element(m3_57619, 1.0)) ? TX(305) : (equal(element(m3_57619, 3.0), TX(245)) ? TX(8150) : (equal(element(m3_57619, 3.0), TX(975)) ? TX(8151) : TX(306)))), Value(({ double t120892 = (truthy(element(m3_57619, 4.0)) ? num(element(m3_57619, 4.0)) : 1.0); (t120892 * (equal(element(m3_57619, 3.0), TX(114)) ? (-1.0) : 1.0)); })), Value(equal(element(m3_57619, 3.0), TX(252)))})});
}
// TORSO 19728
Value w8561(const Call& c) { (void)c;     Value J4_57749 = c[0]; 
Value n3_57750 = listed({Value((-num(element(get(J4_57749, NM(145), SITE(77263)), 1.0)))), element(get(J4_57749, NM(145), SITE(77264)), 0.0), Value(0.0)}); Value c2_57752 = get(J4_57749, NM(15), SITE(77265));
return listed({listed({f8562((-0.12), Value(1.5), 8.6, 13.5, J4_57749, n3_57750), f8562(0.02, Value(1.0), 10.6, 16.0, J4_57749, n3_57750), f8562(0.2, Value(0.8), 10.6, 15.4, J4_57749, n3_57750)}), listed({f8562(0.1, Value(0.8), 11.6, 16.6, J4_57749, n3_57750), f8562(0.35, Value((num(c2_57752) * 0.7)), 10.6, 14.8, J4_57749, n3_57750), f8562(0.62, c2_57752, 11.8, 16.6, J4_57749, n3_57750), f8562(0.84, Value((num(c2_57752) * 0.8)), 11.4, 18.2, J4_57749, n3_57750), f8562(1.0, Value(0.8), 8.4, 15.0, J4_57749, n3_57750), f8562(1.08, Value(0.0), 5.8, 7.0, J4_57749, n3_57750)})});
}
// bezierCurveTo 23785
Value w8633(const Call& c) { (void)c;   Box* ox_57955 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_57956 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_57951 = c.fn->held_()[2]; const Value B14_57953 = c.fn->held_()[3]; const Value P15_57954 = c.fn->held_()[4];  Value a3_57976 = c[0]; Value b2_57977 = c[1]; Value c2_57978 = c[2]; Value d_57979 = c[3]; Value x_57980 = c[4]; Value y_57981 = c[5]; 
(void)({ Value t121565 = add(x_57980, ox_57955->v); f8630(t121565, add(y_57981, oy_57956->v), B14_57953, P15_57954); });
(void)({ const Value t121566 = p_57951; ({ const Value t121567[] = {add(a3_57976, ox_57955->v), add(b2_57977, oy_57956->v), add(c2_57978, ox_57955->v), add(d_57979, oy_57956->v), add(x_57980, ox_57955->v), add(y_57981, oy_57956->v)}; invoke(t121566, NM(338), SITE(77511), t121567, uint32_t(6)); }); });
return undefined;
}
// function 23888
Value w8643(const Call& c) { (void)c;   const Value c2_57995 = c.fn->held_()[0];  const Value t121613 = listOf(c[0]); Value x_58005 = element(t121613, 0.0); Value y_58006 = element(t121613, 1.0); Value i_58007 = c[1]; 
return (truthy(i_58007) ? ({ const Value t121614 = c2_57995; ({ const Value t121615[] = {x_58005, y_58006}; invoke(t121614, NM(276), SITE(77530), t121615, uint32_t(2)); }); }) : ({ const Value t121616 = c2_57995; ({ const Value t121617[] = {x_58005, y_58006}; invoke(t121616, NM(326), SITE(77531), t121617, uint32_t(2)); }); }));
}
// rear 26342
Value w8746(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58389 = c[0]; 
(void)({ const Value t123817 = P15_58389; ({ const Value t123818[] = {({ const Value t123819[] = {Value((-58.0)), Value(17.0), Value(116.0), Value(14.0)}; call(G.box4_742, undefined, t123819, uint32_t(4)); }), TX(70)}; invoke(t123817, NM(116), SITE(78338), t123818, uint32_t(2)); }); });
(void)({ const Value t123820 = P15_58389; ({ const Value t123821[] = {Value(66.6), Value(29.2), Value(18.6)}; invoke(t123820, NM(150), SITE(78339), t123821, uint32_t(3)); }); });
(void)({ const Value t123822 = P15_58389; ({ const Value t123823[] = {({ const Value t123824[] = {Value((-50.0)), Value(17.0), Value(40.0), Value(8.0), Value(3.0)}; call(G.box4_742, undefined, t123824, uint32_t(5)); }), Value(17.0), Value(25.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t123822, NM(127), SITE(78340), t123823, uint32_t(4)); }); });
(void)({ const Value t123825[] = {P15_58389, ({ const Value t123826[] = {G.E58r_765}; call(G.half_737, undefined, t123826, uint32_t(1)); }), Value(157.2), Value(23.0), Value(135.0), Value(86.0)}; call(G.paint_744, undefined, t123825, uint32_t(6)); });
(void)({ const Value t123827 = P15_58389; ({ const Value t123828[] = {({ const Value t123829[] = {TX(8520)}; call(G.run2_740, undefined, t123829, uint32_t(1)); }), Value(0.45), TX(123), Value(0.65)}; invoke(t123827, NM(128), SITE(78341), t123828, uint32_t(4)); }); });
(void)({ const Value t123830 = P15_58389; ({ const Value t123831[] = {({ const Value t123832[] = {TX(8521)}; call(G.shut_739, undefined, t123832, uint32_t(1)); }), TX(70), Value(0.5)}; invoke(t123830, NM(129), SITE(78342), t123831, uint32_t(3)); }); });
(void)({ const Value t123833[] = {P15_58389, ({ const Value t123834[] = {TX(8522)}; call(G.half_737, undefined, t123834, uint32_t(1)); }), ({ const Value t123835[] = {TX(8523)}; call(G.half_737, undefined, t123835, uint32_t(1)); }), Value(87.0), Value(125.0)}; call(G.pane2_746, undefined, t123833, uint32_t(5)); });
(void)({ const Value t123836 = P15_58389; ({ const Value t123837[] = {({ const Value t123838[] = {TX(8524)}; call(G.half_737, undefined, t123838, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t123836, NM(116), SITE(78343), t123837, uint32_t(2)); }); });
(void)({ const Value t123839 = P15_58389; ({ const Value t123840[] = {({ const Value t123841[] = {TX(8525)}; call(G.arch_738, undefined, t123841, uint32_t(1)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.5)}; invoke(t123839, NM(117), SITE(78344), t123840, uint32_t(4)); }); });
(void)({ const Value t123842 = P15_58389; ({ const Value t123843[] = {({ const Value t123844[] = {TX(8526)}; call(G.shut_739, undefined, t123844, uint32_t(1)); }), TX(70)}; invoke(t123842, NM(116), SITE(78345), t123843, uint32_t(2)); }); });
(void)({ const Value t123845 = P15_58389; ({ const Value t123846[] = {({ const Value t123847[] = {TX(8527)}; call(G.shut_739, undefined, t123847, uint32_t(1)); }), TX(70)}; invoke(t123845, NM(129), SITE(78346), t123846, uint32_t(2)); }); });
(void)({ const Value t123848 = P15_58389; ({ const Value t123849[] = {({ const Value t123850[] = {TX(8528)}; call(G.half_737, undefined, t123850, uint32_t(1)); }), Value(53.0), Value(68.4), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(1.0), listed({Value(54.0), Value(57.0), Value(60.0)})})})}; invoke(t123848, NM(127), SITE(78347), t123849, uint32_t(4)); }); });
for (Walk t123851(listed({Value(55.4), Value(57.4), Value(59.4), Value(61.4), Value(63.4), Value(65.4), Value(67.0)})); t123851.next();) { Value y_58390 = t123851.now();
(void)({ const Value t123852 = P15_58389; ({ const Value t123853[] = {glue({TX(8529), y_58390, TX(8530)}), Value(0.4), TX(70), Value(0.75)}; invoke(t123852, NM(117), SITE(78348), t123853, uint32_t(4)); }); });
}
(void)({ const Value t123854 = P15_58389; ({ const Value t123855[] = {({ const Value t123856[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov4_741, undefined, t123856, uint32_t(3)); }), TX(70)}; invoke(t123854, NM(116), SITE(78349), t123855, uint32_t(2)); }); });
(void)({ const Value t123857 = P15_58389; ({ const Value t123858[] = {({ const Value t123859[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov4_741, undefined, t123859, uint32_t(3)); }), Value(0.35), TX(129), Value(0.6)}; invoke(t123857, NM(117), SITE(78350), t123858, uint32_t(4)); }); });
(void)({ const Value t123860 = P15_58389; ({ const Value t123861[] = {TX(143), ({ const Value t123862[] = {TX(8531)}; call(G.shut_739, undefined, t123862, uint32_t(1)); }), listed({Value(196.0), Value(78.0), Value(30.0)})}; invoke(t123860, NM(133), SITE(78351), t123861, uint32_t(3)); }); });
(void)({ const Value t123863 = P15_58389; ({ const Value t123864[] = {TX(60), ({ const Value t123865[] = {TX(8532)}; call(G.shut_739, undefined, t123865, uint32_t(1)); }), listed({Value(156.0), Value(24.0), Value(24.0)})}; invoke(t123863, NM(133), SITE(78352), t123864, uint32_t(3)); }); });
(void)({ const Value t123866 = P15_58389; ({ const Value t123867[] = {TX(144), ({ const Value t123868[] = {TX(8533)}; call(G.shut_739, undefined, t123868, uint32_t(1)); }), listed({Value(188.0), Value(176.0), Value(172.0)})}; invoke(t123866, NM(133), SITE(78353), t123867, uint32_t(3)); }); });
(void)({ const Value t123869 = P15_58389; ({ const Value t123870[] = {({ const Value t123871[] = {TX(8534)}; call(G.shut_739, undefined, t123871, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t123869, NM(129), SITE(78354), t123870, uint32_t(2)); }); });
for (Walk t123872(listed({Value(57.2), Value(62.6), Value(65.0)})); t123872.next();) { Value y_58391 = t123872.now();
(void)({ const Value t123873 = P15_58389; ({ const Value t123874[] = {glue({TX(8535), y_58391, TX(8536)}), Value(0.25), TX(70), Value(0.4)}; invoke(t123873, NM(128), SITE(78355), t123874, uint32_t(4)); }); });
}
(void)({ const Value t123875 = P15_58389; ({ const Value t123876[] = {({ const Value t123877[] = {TX(8537)}; call(G.shut_739, undefined, t123877, uint32_t(1)); }), Value(62.0), Value(68.4), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t123875, NM(135), SITE(78356), t123876, uint32_t(4)); }); });
(void)({ const Value t123878 = P15_58389; ({ const Value t123879[] = {({ const Value t123880[] = {TX(8538)}; call(G.shut_739, undefined, t123880, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t123878, NM(129), SITE(78357), t123879, uint32_t(2)); }); });
(void)({ const Value t123881 = P15_58389; ({ const Value t123882[] = {({ const Value t123883[] = {TX(8539)}; call(G.half_737, undefined, t123883, uint32_t(1)); }), Value(41.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t123881, NM(127), SITE(78358), t123882, uint32_t(4)); }); });
(void)({ const Value t123884 = P15_58389; ({ const Value t123885[] = {({ const Value t123886[] = {TX(8540)}; call(G.arch_738, undefined, t123886, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t123884, NM(117), SITE(78359), t123885, uint32_t(4)); }); });
(void)({ const Value t123887 = P15_58389; ({ const Value t123888[] = {({ const Value t123889[] = {TX(8541)}; call(G.arch_738, undefined, t123889, uint32_t(1)); }), Value(1.1), listed({Value(192.0), Value(30.0), Value(28.0)}), Value(0.95)}; invoke(t123887, NM(117), SITE(78360), t123888, uint32_t(4)); }); });
(void)({ const Value t123890 = P15_58389; ({ const Value t123891[] = {({ const Value t123892[] = {TX(8542)}; call(G.arch_738, undefined, t123892, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t123890, NM(117), SITE(78361), t123891, uint32_t(4)); }); });
(void)({ const Value t123893 = P15_58389; ({ const Value t123894[] = {({ const Value t123895[] = {Value(31.0), Value(33.6), Value(12.6), Value(6.4), Value(0.8)}; call(G.box4_742, undefined, t123895, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t123893, NM(129), SITE(78362), t123894, uint32_t(3)); }); });
(void)({ const Value t123896 = P15_58389; ({ const Value t123897[] = {({ const Value t123898[] = {Value(31.6), Value(34.2), Value(11.4), Value(5.2), Value(0.5)}; call(G.box4_742, undefined, t123898, uint32_t(5)); }), listed({Value(112.0), Value(20.0), Value(20.0)})}; invoke(t123896, NM(129), SITE(78363), t123897, uint32_t(2)); }); });
(void)({ const Value t123899 = P15_58389; ({ const Value t123900[] = {({ const Value t123901[] = {TX(8543)}; call(G.half_737, undefined, t123901, uint32_t(1)); }), TX(70), Value(0.45)}; invoke(t123899, NM(116), SITE(78364), t123900, uint32_t(3)); }); });
(void)({ const Value t123902 = P15_58389; ({ const Value t123903[] = {Value(0.0), Value(35.6), Value(52.0), Value(11.0)}; invoke(t123902, NM(136), SITE(78365), t123903, uint32_t(4)); }); });
(void)({ const Value t123904 = P15_58389; ({ const Value t123905[] = {({ const Value t123906[] = {TX(8544)}; call(G.arch_738, undefined, t123906, uint32_t(1)); }), Value(0.35), TX(123), Value(0.35)}; invoke(t123904, NM(117), SITE(78366), t123905, uint32_t(4)); }); });
(void)({ const Value t123907 = P15_58389; ({ const Value t123908[] = {({ const Value t123909[] = {TX(8545)}; call(G.shut_739, undefined, t123909, uint32_t(1)); }), TX(70)}; invoke(t123907, NM(116), SITE(78367), t123908, uint32_t(2)); }); });
(void)({ const Value t123910 = P15_58389; ({ const Value t123911[] = {Value((-49.4)), Value(25.4), Value(2.7), Value(2.7), Value(false)}; invoke(t123910, NM(153), SITE(78368), t123911, uint32_t(5)); }); });
(void)({ const Value t123912 = P15_58389; ({ const Value t123913[] = {({ const Value t123914[] = {TX(8546)}; call(G.run2_740, undefined, t123914, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t123912, NM(128), SITE(78369), t123913, uint32_t(4)); }); });
return undefined;
}
// front 26954
Value w8770(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58474 = c[0]; 
Value b_58475 = ({ const Value t125136[] = {G.E15_775}; call(G.half_737, undefined, t125136, uint32_t(1)); });
(void)({ const Value t125137 = P15_58474; ({ const Value t125138[] = {b_58475}; invoke(t125137, NM(116), SITE(78768), t125138, uint32_t(1)); }); });
(void)({ const Value t125139 = P15_58474; ({ const Value t125140[] = {b_58475, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.6), TX(1971), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t125139, NM(127), SITE(78769), t125140, uint32_t(4)); }); });
(void)({ const Value t125141 = P15_58474; ({ const Value t125142[] = {b_58475, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.08), TX(1971), Value(0.1)}), listed({Value(0.92), TX(1971), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; invoke(t125141, NM(131), SITE(78770), t125142, uint32_t(4)); }); });
(void)({ const Value t125143 = P15_58474; ({ const Value t125144[] = {b_58475, Value(0.9), TX(123), Value(0.75)}; invoke(t125143, NM(117), SITE(78771), t125144, uint32_t(4)); }); });
(void)({ const Value t125145 = P15_58474; ({ const Value t125146[] = {({ const Value t125147[] = {Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.box4_742, undefined, t125147, uint32_t(4)); }), TX(116)}; invoke(t125145, NM(129), SITE(78772), t125146, uint32_t(2)); }); });
(void)({ const Value t125148[] = {P15_58474, Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.CHROME2_755, undefined, t125148, uint32_t(5)); });
(void)({ const Value t125149 = P15_58474; ({ const Value t125150[] = {({ const Value t125151[] = {TX(8783)}; call(G.shut_739, undefined, t125151, uint32_t(1)); }), TX(116)}; invoke(t125149, NM(129), SITE(78773), t125150, uint32_t(2)); }); });
(void)({ const Value t125152[] = {P15_58474, Value(97.4), Value(277.0), Value(13.4), Value(82.0)}; call(G.CHROME2_755, undefined, t125152, uint32_t(5)); });
(void)({ const Value t125153 = P15_58474; ({ const Value t125154[] = {TX(8784), Value(0.7), TX(70), Value(0.6)}; invoke(t125153, NM(128), SITE(78774), t125154, uint32_t(4)); }); });
{ double y_58484 = 111.0;
for (; (y_58484 < 270.0); (void)(y_58484 = (y_58484 + 25.6))) {
(void)({ const Value t125156 = P15_58474; ({ const Value t125157[] = {glue({TX(8785), ({ const Value t125158[] = {Value(y_58484)}; call(G.R_733, undefined, t125158, uint32_t(1)); }), TX(8786)}), Value(1.8), listed({Value(90.0), Value(97.0), Value(102.0)}), Value(0.9)}; invoke(t125156, NM(128), SITE(78775), t125157, uint32_t(4)); }); });
} }
(void)({ const Value t125159 = P15_58474; ({ const Value t125160[] = {({ const Value t125161[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box4_742, undefined, t125161, uint32_t(5)); }), TX(128)}; invoke(t125159, NM(129), SITE(78776), t125160, uint32_t(2)); }); });
(void)({ const Value t125162 = P15_58474; ({ const Value t125163[] = {({ const Value t125164[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box4_742, undefined, t125164, uint32_t(5)); }), Value(22.0), Value(86.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t125162, NM(135), SITE(78777), t125163, uint32_t(4)); }); });
(void)({ const Value t125165 = P15_58474; ({ const Value t125166[] = {({ const Value t125167[] = {Value((-70.0)), Value(34.0), Value(140.0), Value(60.0)}; call(G.box4_742, undefined, t125167, uint32_t(4)); }), TX(70)}; invoke(t125165, NM(116), SITE(78778), t125166, uint32_t(2)); }); });
(void)({ const Value t125168 = P15_58474; ({ const Value t125169[] = {Value(106.0), Value(52.0), Value(29.0)}; invoke(t125168, NM(150), SITE(78779), t125169, uint32_t(3)); }); });
Value c2_58476 = ({ const Value t125170[] = {TX(8787)}; call(G.half_737, undefined, t125170, uint32_t(1)); });
(void)({ const Value t125171 = P15_58474; ({ const Value t125172[] = {c2_58476}; invoke(t125171, NM(116), SITE(78780), t125172, uint32_t(1)); }); });
(void)({ const Value t125173 = P15_58474; ({ const Value t125174[] = {c2_58476, Value(100.0), Value(280.0), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(0.5), TX(1971), Value(0.2)}), listed({Value(0.9), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t125173, NM(127), SITE(78781), t125174, uint32_t(4)); }); });
(void)({ const Value t125175 = P15_58474; ({ const Value t125176[] = {c2_58476, Value((-97.0)), Value(97.0), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.08), TX(1971), Value(0.1)}), listed({Value(0.92), TX(1971), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; invoke(t125175, NM(131), SITE(78782), t125176, uint32_t(4)); }); });
(void)({ const Value t125177 = P15_58474; ({ const Value t125178[] = {c2_58476, Value(0.8), TX(123), Value(0.75)}; invoke(t125177, NM(117), SITE(78783), t125178, uint32_t(4)); }); });
(void)({ const Value t125179 = P15_58474; ({ const Value t125180[] = {({ const Value t125181[] = {TX(8788)}; call(G.shut_739, undefined, t125181, uint32_t(1)); }), TX(70)}; invoke(t125179, NM(129), SITE(78784), t125180, uint32_t(2)); }); });
(void)({ const Value t125182 = P15_58474; ({ const Value t125183[] = {({ const Value t125184[] = {Value((-3.6)), Value(200.0), Value(7.2), Value(50.0)}; call(G.box4_742, undefined, t125184, uint32_t(4)); }), TX(70)}; invoke(t125182, NM(116), SITE(78785), t125183, uint32_t(2)); }); });
(void)({ const Value t125185 = P15_58474; ({ const Value t125186[] = {TX(8789), Value(0.8), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.8)}; invoke(t125185, NM(117), SITE(78786), t125186, uint32_t(4)); }); });
(void)({ const Value t125187 = P15_58474; ({ const Value t125188[] = {({ const Value t125189[] = {TX(8790)}; call(G.shut_739, undefined, t125189, uint32_t(1)); }), Value(202.0), Value(248.0), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(273)}), listed({Value(1.0), G.PANE2_745})})}; invoke(t125187, NM(135), SITE(78787), t125188, uint32_t(4)); }); });
for (Walk t125190(listed({Value((-60.0)), Value(14.0)})); t125190.next();) { Value x_58485 = t125190.now();
(void)({ const Value t125191 = P15_58474; ({ const Value t125192[] = {glue({TX(89), x_58485, TX(8791), add(x_58485, Value(34.0)), TX(8792)}), Value(1.1), TX(70), Value(0.9)}; invoke(t125191, NM(117), SITE(78788), t125192, uint32_t(4)); }); });
}
Value v_58477 = ({ const Value t125193[] = {TX(8793)}; call(G.half_737, undefined, t125193, uint32_t(1)); });
(void)({ const Value t125194 = P15_58474; ({ const Value t125195[] = {v_58477, TX(116)}; invoke(t125194, NM(116), SITE(78789), t125195, uint32_t(2)); }); });
(void)({ const Value t125196 = P15_58474; ({ const Value t125197[] = {v_58477, Value(245.0), Value(268.4), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)})}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.52), listed({Value(86.0), Value(98.0), Value(106.0)})}), listed({Value(0.8), TX(116)}), listed({Value(1.0), TX(92)})})}; invoke(t125196, NM(127), SITE(78790), t125197, uint32_t(4)); }); });
(void)({ const Value t125198 = P15_58474; ({ const Value t125199[] = {v_58477, Value(0.6), TX(70), Value(0.6)}; invoke(t125198, NM(117), SITE(78791), t125199, uint32_t(4)); }); });
for (Walk t125200(listed({Value(0.0), Value(30.0), Value(60.0)})); t125200.next();) { Value x_58486 = t125200.now();
{
Value q2_58487 = ({ const Value t125201[] = {x_58486, Value((276.4 - (num(x_58486) * 0.03))), Value(4.4), Value(2.6)}; call(G.ov4_741, undefined, t125201, uint32_t(4)); });
(void)({ const Value t125202 = P15_58474; const Value t125203 = element(t125202, (truthy(x_58486) ? TX(74) : TX(250))); ({ const Value t125204[] = {q2_58487, (truthy(({ const Value t125205[] = {P15_58474}; call(G.LIT2_752, undefined, t125205, uint32_t(1)); })) ? listed({Value(255.0), Value(186.0), Value(84.0)}) : TX(149))}; call(t125203, t125202, t125204, uint32_t(2)); }); });
(void)({ const Value t125206 = P15_58474; const Value t125207 = element(t125206, (truthy(x_58486) ? TX(7381) : TX(2562))); ({ const Value t125208[] = {q2_58487, Value(0.5), TX(70), Value(0.6)}; call(t125207, t125206, t125208, uint32_t(4)); }); });
}
}
(void)({ const Value t125209 = P15_58474; ({ const Value t125210[] = {({ const Value t125211[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov4_741, undefined, t125211, uint32_t(3)); }), TX(116)}; invoke(t125209, NM(129), SITE(78792), t125210, uint32_t(2)); }); });
(void)({ const Value t125212 = P15_58474; ({ const Value t125213[] = {({ const Value t125214[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov4_741, undefined, t125214, uint32_t(3)); }), Value(278.0), Value(292.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t125212, NM(135), SITE(78793), t125213, uint32_t(4)); }); });
(void)({ const Value t125215 = P15_58474; ({ const Value t125216[] = {({ const Value t125217[] = {Value(40.0), Value(285.0), Value(4.4)}; call(G.ov4_741, undefined, t125217, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t125215, NM(129), SITE(78794), t125216, uint32_t(2)); }); });
(void)({ const Value t125218 = P15_58474; ({ const Value t125219[] = {({ const Value t125220[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov4_741, undefined, t125220, uint32_t(3)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t125218, NM(128), SITE(78795), t125219, uint32_t(4)); }); });
(void)({ const Value t125221 = P15_58474; ({ const Value t125222[] = {TX(8794), Value(1.8), TX(116), Value(1.0)}; invoke(t125221, NM(128), SITE(78796), t125222, uint32_t(4)); }); });
(void)({ const Value t125223 = P15_58474; ({ const Value t125224[] = {TX(8795), Value(1.8), TX(116), Value(1.0)}; invoke(t125223, NM(128), SITE(78797), t125224, uint32_t(4)); }); });
(void)({ const Value t125225 = P15_58474; ({ const Value t125226[] = {({ const Value t125227[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box4_742, undefined, t125227, uint32_t(5)); }), TX(116)}; invoke(t125225, NM(129), SITE(78798), t125226, uint32_t(2)); }); });
(void)({ const Value t125228[] = {P15_58474, Value(118.6), Value(206.0), Value(18.0), Value(47.0)}; call(G.CHROME2_755, undefined, t125228, uint32_t(5)); });
(void)({ const Value t125229 = P15_58474; ({ const Value t125230[] = {({ const Value t125231[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box4_742, undefined, t125231, uint32_t(5)); }), Value(0.6), TX(70), Value(0.6)}; invoke(t125229, NM(128), SITE(78799), t125230, uint32_t(4)); }); });
(void)({ const Value t125232 = P15_58474; ({ const Value t125233[] = {({ const Value t125234[] = {Value(68.0), Value(110.0), Value(34.0), Value(84.0), Value(4.0)}; call(G.box4_742, undefined, t125234, uint32_t(5)); }), TX(116)}; invoke(t125232, NM(129), SITE(78800), t125233, uint32_t(2)); }); });
(void)({ const Value t125235[] = {P15_58474, Value(68.0), Value(112.0), Value(34.0), Value(62.0)}; call(G.CHROME2_755, undefined, t125235, uint32_t(5)); });
(void)({ const Value t125236 = P15_58474; ({ const Value t125237[] = {({ const Value t125238[] = {Value(68.0), Value(174.0), Value(34.0), Value(17.0)}; call(G.box4_742, undefined, t125238, uint32_t(4)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t125236, NM(129), SITE(78801), t125237, uint32_t(2)); }); });
{ double y_58488 = 176.0;
for (; (y_58488 < 190.0); (void)(y_58488 = (y_58488 + 2.6))) {
(void)({ const Value t125240 = P15_58474; ({ const Value t125241[] = {glue({TX(8796), ({ const Value t125242[] = {Value(y_58488)}; call(G.R_733, undefined, t125242, uint32_t(1)); }), TX(8797)}), Value(0.6), listed({Value(84.0), Value(91.0), Value(96.0)}), Value(0.7)}; invoke(t125240, NM(128), SITE(78802), t125241, uint32_t(4)); }); });
} }
(void)({ const Value t125243 = P15_58474; ({ const Value t125244[] = {({ const Value t125245[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box4_742, undefined, t125245, uint32_t(5)); }), TX(128)}; invoke(t125243, NM(129), SITE(78803), t125244, uint32_t(2)); }); });
(void)({ const Value t125246 = P15_58474; ({ const Value t125247[] = {({ const Value t125248[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box4_742, undefined, t125248, uint32_t(5)); }), Value(190.0), Value(195.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t125246, NM(135), SITE(78804), t125247, uint32_t(4)); }); });
for (Walk t125249(listed({Value(118.0), Value(141.0), Value(174.0)})); t125249.next();) { Value y_58489 = t125249.now();
(void)({ const Value t125250 = P15_58474; ({ const Value t125251[] = {glue({TX(8798), y_58489, TX(8799)}), Value(0.8), TX(70), Value(0.5)}; invoke(t125250, NM(128), SITE(78805), t125251, uint32_t(4)); }); });
}
Value h4_58478 = ({ const Value t125252[] = {TX(8800)}; call(G.half_737, undefined, t125252, uint32_t(1)); });
(void)({ const Value t125253 = P15_58474; ({ const Value t125254[] = {h4_58478}; invoke(t125253, NM(116), SITE(78806), t125254, uint32_t(1)); }); });
(void)({ const Value t125255 = P15_58474; ({ const Value t125256[] = {h4_58478, Value(96.0), Value(202.0), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.8), TX(1971), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t125255, NM(127), SITE(78807), t125256, uint32_t(4)); }); });
(void)({ const Value t125257 = P15_58474; ({ const Value t125258[] = {h4_58478, Value((-67.0)), Value(67.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.06), TX(113), Value(0.3)}), listed({Value(0.12), TX(1971), Value(0.1)}), listed({Value(0.88), TX(1971), Value(0.1)}), listed({Value(0.94), TX(113), Value(0.3)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t125257, NM(131), SITE(78808), t125258, uint32_t(4)); }); });
(void)({ const Value t125259 = P15_58474; ({ const Value t125260[] = {h4_58478, Value(0.7), TX(123), Value(0.75)}; invoke(t125259, NM(117), SITE(78809), t125260, uint32_t(4)); }); });
Value w_58479 = ({ const Value t125261[] = {TX(8801)}; call(G.shut_739, undefined, t125261, uint32_t(1)); });
(void)({ const Value t125262 = P15_58474; ({ const Value t125263[] = {w_58479}; invoke(t125262, NM(129), SITE(78810), t125263, uint32_t(1)); }); });
(void)({ const Value t125264 = P15_58474; ({ const Value t125265[] = {w_58479, Value(70.0), Value(119.0), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(0.5), TX(1971), Value(0.2)}), listed({Value(0.85), TX(113), Value(0.25)}), listed({Value(1.0), TX(113), Value(0.9)})})}; invoke(t125264, NM(135), SITE(78811), t125265, uint32_t(4)); }); });
(void)({ const Value t125266 = P15_58474; ({ const Value t125267[] = {w_58479, Value(0.7), TX(123), Value(0.75)}; invoke(t125266, NM(128), SITE(78812), t125267, uint32_t(4)); }); });
Value g_58480 = ({ const Value t125268[] = {TX(8802)}; call(G.half_737, undefined, t125268, uint32_t(1)); });
(void)({ const Value t125269 = P15_58474; ({ const Value t125270[] = {g_58480, TX(116)}; invoke(t125269, NM(116), SITE(78813), t125270, uint32_t(2)); }); });
(void)({ const Value t125271 = P15_58474; ({ const Value t125272[] = {g_58480, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)})}), listed({Value(0.04), TX(92)}), listed({Value(0.09), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.5), TX(116)}), listed({Value(0.91), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.96), TX(92)}), listed({Value(1.0), listed({Value(70.0), Value(78.0), Value(84.0)})})})}; invoke(t125271, NM(131), SITE(78814), t125272, uint32_t(4)); }); });
(void)({ const Value t125273 = P15_58474; ({ const Value t125274[] = {g_58480, Value(82.0), Value(198.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(0.88), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t125273, NM(127), SITE(78815), t125274, uint32_t(4)); }); });
(void)({ const Value t125275 = P15_58474; ({ const Value t125276[] = {g_58480, Value(0.7), TX(70), Value(0.6)}; invoke(t125275, NM(117), SITE(78816), t125276, uint32_t(4)); }); });
Value n3_58481 = ({ const Value t125277[] = {TX(8803)}; call(G.half_737, undefined, t125277, uint32_t(1)); });
(void)({ const Value t125278 = P15_58474; ({ const Value t125279[] = {n3_58481, TX(70)}; invoke(t125278, NM(116), SITE(78817), t125279, uint32_t(2)); }); });
(void)({ const Value t125280 = P15_58474; ({ const Value t125281[] = {n3_58481, Value(86.0), Value(187.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)})})})}; invoke(t125280, NM(127), SITE(78818), t125281, uint32_t(4)); }); });
{ double y_58490 = 88.0;
for (; (y_58490 < 186.0); (void)(y_58490 = (y_58490 + 1.9))) {
(void)({ const Value t125283 = P15_58474; ({ const Value t125284[] = {glue({TX(8804), ({ const Value t125285[] = {Value(y_58490)}; call(G.R_733, undefined, t125285, uint32_t(1)); }), TX(8805)}), Value(0.4), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.4)}; invoke(t125283, NM(117), SITE(78819), t125284, uint32_t(4)); }); });
} }
{ double x_58491 = 1.9;
for (; (x_58491 < 49.0); (void)(x_58491 = (x_58491 + 1.9))) {
(void)({ const Value t125287 = P15_58474; ({ const Value t125288[] = {glue({TX(89), ({ const Value t125289[] = {Value(x_58491)}; call(G.R_733, undefined, t125289, uint32_t(1)); }), TX(8806), Value(((x_58491 > 44.0) ? 181.0 : 185.6))}), Value(0.3), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.35)}; invoke(t125287, NM(128), SITE(78820), t125288, uint32_t(4)); }); });
} }
for (Walk t125290(listed({Value(0.0), Value(12.3), Value(24.6), Value(36.9)})); t125290.next();) { Value x_58492 = t125290.now();
{
(void)({ const Value t125291 = P15_58474; ({ const Value t125292[] = {glue({TX(89), x_58492, TX(8807)}), Value(2.4), TX(70), Value(0.6)}; invoke(t125291, NM(128), SITE(78821), t125292, uint32_t(4)); }); });
(void)({ const Value t125293 = P15_58474; ({ const Value t125294[] = {glue({TX(89), x_58492, TX(8807)}), Value(1.9), TX(128), Value(1.0)}; invoke(t125293, NM(128), SITE(78822), t125294, uint32_t(4)); }); });
(void)({ const Value t125295 = P15_58474; ({ const Value t125296[] = {glue({TX(89), Value((num(x_58492) - 0.3)), TX(8807)}), Value(0.6), TX(92), Value(0.5)}; invoke(t125295, NM(128), SITE(78823), t125296, uint32_t(4)); }); });
}
}
(void)({ const Value t125297 = P15_58474; ({ const Value t125298[] = {n3_58481, Value(0.5), TX(70), Value(0.8)}; invoke(t125297, NM(117), SITE(78824), t125298, uint32_t(4)); }); });
(void)({ const Value t125299 = P15_58474; ({ const Value t125300[] = {({ const Value t125301[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov4_741, undefined, t125301, uint32_t(4)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t125299, NM(116), SITE(78825), t125300, uint32_t(2)); }); });
(void)({ const Value t125302 = P15_58474; ({ const Value t125303[] = {({ const Value t125304[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov4_741, undefined, t125304, uint32_t(4)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125302, NM(117), SITE(78826), t125303, uint32_t(4)); }); });
Value o_58482 = ({ const Value t125305[] = {TX(8808)}; call(G.shut_739, undefined, t125305, uint32_t(1)); });
(void)({ const Value t125306 = P15_58474; ({ const Value t125307[] = {o_58482, TX(116)}; invoke(t125306, NM(129), SITE(78827), t125307, uint32_t(2)); }); });
(void)({ const Value t125308 = P15_58474; ({ const Value t125309[] = {o_58482, Value(100.0), Value(121.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.9)}), listed({Value(0.55), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t125308, NM(135), SITE(78828), t125309, uint32_t(4)); }); });
(void)({ const Value t125310 = P15_58474; ({ const Value t125311[] = {o_58482, Value(0.6), TX(70), Value(0.6)}; invoke(t125310, NM(128), SITE(78829), t125311, uint32_t(4)); }); });
(void)({ const Value t125312 = P15_58474; ({ const Value t125313[] = {({ const Value t125314[] = {TX(8809)}; call(G.shut_739, undefined, t125314, uint32_t(1)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t125312, NM(129), SITE(78830), t125313, uint32_t(2)); }); });
(void)({ const Value t125315 = P15_58474; ({ const Value t125316[] = {TX(7020), ({ const Value t125317[] = {TX(8810)}; call(G.shut_739, undefined, t125317, uint32_t(1)); }), listed({Value(140.0), Value(149.0), Value(154.0)})}; invoke(t125315, NM(133), SITE(78831), t125316, uint32_t(3)); }); });
(void)({ const Value t125318 = P15_58474; ({ const Value t125319[] = {TX(117), ({ const Value t125320[] = {TX(8811)}; call(G.shut_739, undefined, t125320, uint32_t(1)); }), listed({Value(152.0), Value(161.0), Value(166.0)})}; invoke(t125318, NM(133), SITE(78832), t125319, uint32_t(3)); }); });
(void)({ const Value t125321 = P15_58474; ({ const Value t125322[] = {TX(143), ({ const Value t125323[] = {TX(8812)}; call(G.shut_739, undefined, t125323, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t125321, NM(133), SITE(78833), t125322, uint32_t(3)); }); });
(void)({ const Value t125324 = P15_58474; ({ const Value t125325[] = {({ const Value t125326[] = {Value(87.6), Value(110.8), Value(5.4)}; call(G.ov4_741, undefined, t125326, uint32_t(3)); }), Value(0.4), TX(119), Value(0.5)}; invoke(t125324, NM(128), SITE(78834), t125325, uint32_t(4)); }); });
(void)({ const Value t125327 = P15_58474; ({ const Value t125328[] = {({ const Value t125329[] = {Value(72.4), Value(110.8), Value(4.9)}; call(G.ov4_741, undefined, t125329, uint32_t(3)); }), Value(0.4), TX(119), Value(0.5)}; invoke(t125327, NM(128), SITE(78835), t125328, uint32_t(4)); }); });
(void)({ const Value t125330 = P15_58474; ({ const Value t125331[] = {({ const Value t125332[] = {TX(8813)}; call(G.shut_739, undefined, t125332, uint32_t(1)); }), Value(104.0), Value(118.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t125330, NM(135), SITE(78836), t125331, uint32_t(4)); }); });
Value u_58483 = ({ const Value t125333[] = {TX(8814)}; call(G.half_737, undefined, t125333, uint32_t(1)); });
(void)({ const Value t125334 = P15_58474; ({ const Value t125335[] = {u_58483, TX(116)}; invoke(t125334, NM(116), SITE(78837), t125335, uint32_t(2)); }); });
(void)({ const Value t125336 = P15_58474; ({ const Value t125337[] = {u_58483, Value(27.0), Value(80.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(60.0)})}), listed({Value(0.34), listed({Value(96.0), Value(102.0), Value(104.0)})}), listed({Value(0.46), listed({Value(60.0), Value(70.0), Value(76.0)})}), listed({Value(0.5), listed({Value(150.0), Value(164.0), Value(174.0)})}), listed({Value(0.85), listed({Value(204.0), Value(214.0), Value(220.0)})}), listed({Value(1.0), TX(92)})})}; invoke(t125336, NM(127), SITE(78838), t125337, uint32_t(4)); }); });
(void)({ const Value t125338 = P15_58474; ({ const Value t125339[] = {u_58483, Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.08), TX(70), Value(0.0)}), listed({Value(0.92), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t125338, NM(131), SITE(78839), t125339, uint32_t(4)); }); });
(void)({ const Value t125340 = P15_58474; ({ const Value t125341[] = {u_58483, Value(0.7), TX(70), Value(0.65)}; invoke(t125340, NM(117), SITE(78840), t125341, uint32_t(4)); }); });
(void)({ const Value t125342 = P15_58474; ({ const Value t125343[] = {({ const Value t125344[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box4_742, undefined, t125344, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t125342, NM(129), SITE(78841), t125343, uint32_t(2)); }); });
(void)({ const Value t125345 = P15_58474; ({ const Value t125346[] = {({ const Value t125347[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box4_742, undefined, t125347, uint32_t(5)); }), Value(0.5), TX(128), Value(0.8)}; invoke(t125345, NM(128), SITE(78842), t125346, uint32_t(4)); }); });
for (Walk t125348(listed({listed({Value(20.0), Value(57.0)}), listed({Value(20.0), Value(45.0)}), listed({Value(98.0), Value(57.0)}), listed({Value(98.0), Value(45.0)})})); t125348.next();) { const Value t125349 = listOf(t125348.now()); Value x_58493 = element(t125349, 0.0); Value y_58494 = element(t125349, 1.0);
(void)({ const Value t125350 = P15_58474; ({ const Value t125351[] = {({ const Value t125352[] = {x_58493, y_58494, Value(1.0)}; call(G.ov4_741, undefined, t125352, uint32_t(3)); }), listed({Value(96.0), Value(103.0), Value(108.0)})}; invoke(t125350, NM(129), SITE(78843), t125351, uint32_t(2)); }); });
}
(void)({ const Value t125353 = P15_58474; ({ const Value t125354[] = {Value(0.0), Value(53.0), Value(30.0), Value(15.0)}; invoke(t125353, NM(136), SITE(78844), t125354, uint32_t(4)); }); });
return undefined;
}
// slats2 28297
Value w8852(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58831 = c[0]; Value x_58832 = c[1]; Value y_58833 = c[2]; Value w_58834 = c[3]; Value h4_58835 = c[4]; Value t126654 = c[5]; if (t126654.undef()) t126654 = Value(4.0); Value n3_58836 = t126654; Value t126655 = c[6]; if (t126655.undef()) t126655 = TX(119); Value rim4_58837 = t126655; 
Value b_58838 = ({ const Value t126656[] = {x_58832, y_58833, w_58834, h4_58835, Value(1.0)}; call(G.box5_806, undefined, t126656, uint32_t(5)); });
(void)({ const Value t126657 = P15_58831; ({ const Value t126658[] = {b_58838, TX(70)}; invoke(t126657, NM(116), SITE(79321), t126658, uint32_t(2)); }); });
{ double i_58839 = 1.0;
for (; less(Value(i_58839), n3_58836, 2); (i_58839 = (i_58839 + 1.0))) {
(void)({ const Value t126660 = P15_58831; ({ const Value t126661[] = {glue({TX(89), Value(((num(x_58832) - (num(w_58834) / 2.0)) + 1.0)), TX(1), Value(({ double t126663 = (num(y_58833) - (num(h4_58835) / 2.0)); (t126663 + ({ double t126662 = (i_58839 * num(h4_58835)); (t126662 / num(add(n3_58836, Value(1.0)))); })); })), TX(2725), Value((num(w_58834) - 2.0))}), Value(0.5), TX(129), Value(0.5)}; invoke(t126660, NM(117), SITE(79322), t126661, uint32_t(4)); }); });
} }
(void)({ const Value t126664 = P15_58831; ({ const Value t126665[] = {glue({TX(89), x_58832, TX(1), Value(((num(y_58833) - (num(h4_58835) / 2.0)) + 1.0)), TX(2726), Value((num(h4_58835) - 2.0))}), Value(0.5), TX(129), Value(0.55)}; invoke(t126664, NM(117), SITE(79323), t126665, uint32_t(4)); }); });
(void)({ const Value t126666 = P15_58831; ({ const Value t126667[] = {b_58838, Value(0.6), rim4_58837, Value(0.9)}; invoke(t126666, NM(117), SITE(79324), t126667, uint32_t(4)); }); });
return undefined;
}
// front 30672
Value w8959(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59402 = c[0]; 
(void)({ const Value t130736 = P15_59402; ({ const Value t130737[] = {Value(71.5), Value(31.0), Value(21.0)}; invoke(t130736, NM(150), SITE(80931), t130737, uint32_t(3)); }); });
(void)({ const Value t130738 = P15_59402; ({ const Value t130739[] = {TX(9840), TX(70)}; invoke(t130738, NM(116), SITE(80932), t130739, uint32_t(2)); }); });
(void)({ const Value t130740 = P15_59402; ({ const Value t130741[] = {TX(9820), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t130740, NM(117), SITE(80933), t130741, uint32_t(4)); }); });
(void)({ const Value t130742 = P15_59402; ({ const Value t130743[] = {TX(9841), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t130742, NM(129), SITE(80934), t130743, uint32_t(2)); }); });
Value O2_59403 = ({ const Value t130744[] = {listed({listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(62.0), Value(30.4)}), listed({Value(74.0), Value(32.4)}), listed({Value(81.0), Value(39.0)}), listed({Value(83.6), Value(50.0)}), listed({Value(84.6), Value(62.0)}), listed({Value(85.4), Value(70.0)}), listed({Value(84.0), Value(77.0)}), listed({Value(79.0), Value(82.0)}), listed({Value(66.0), Value(85.4)}), listed({Value(58.0), Value(86.6), Value(1.0)}), listed({Value(50.0), Value(95.6)}), listed({Value(42.4), Value(104.8)}), listed({Value(36.4), Value(109.0)}), listed({Value(26.0), Value(110.4)}), listed({Value(0.0), Value(111.0)})})}; call(G.hull2_835, undefined, t130744, uint32_t(1)); });
(void)({ const Value t130745[] = {P15_59402, O2_59403, Value(85.4), Value(111.0), made(SHAPE(1470), {Value(0.4), Value(0.34)})}; call(G.shell2_839, undefined, t130745, uint32_t(5)); });
(void)({ const Value t130746[] = {P15_59402, ({ const Value t130747[] = {listed({listed({Value(0.0), Value(78.0)}), listed({Value(44.0), Value(79.0)}), listed({Value(54.6), Value(82.0), Value(1.0)}), listed({Value(46.4), Value(95.0)}), listed({Value(39.6), Value(104.8)}), listed({Value(35.6), Value(107.0)}), listed({Value(0.0), Value(108.4)})})}; call(G.hull2_835, undefined, t130747, uint32_t(1)); }), ({ const Value t130748[] = {listed({listed({Value(0.0), Value(79.6)}), listed({Value(43.6), Value(80.6)}), listed({Value(52.0), Value(83.0), Value(1.0)}), listed({Value(44.4), Value(95.0)}), listed({Value(38.0), Value(103.6)}), listed({Value(34.6), Value(105.4)}), listed({Value(0.0), Value(106.8)})})}; call(G.hull2_835, undefined, t130748, uint32_t(1)); }), Value(80.0), Value(107.0)}; call(G.pane4_840, undefined, t130746, uint32_t(5)); });
(void)({ const Value t130749 = P15_59402; ({ const Value t130750[] = {TX(9842), TX(70)}; invoke(t130749, NM(129), SITE(80935), t130750, uint32_t(2)); }); });
(void)({ const Value t130751 = P15_59402; ({ const Value t130752[] = {TX(9843), Value(1.0), TX(70), Value(1.0)}; invoke(t130751, NM(117), SITE(80936), t130752, uint32_t(4)); }); });
(void)({ const Value t130753[] = {P15_59402, TX(9844), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(0.75), TX(281), Value(0.15)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; call(G.side3_843, undefined, t130753, uint32_t(5)); });
(void)({ const Value t130754 = P15_59402; ({ const Value t130755[] = {TX(9845), Value(0.4), TX(123), Value(0.4)}; invoke(t130754, NM(128), SITE(80937), t130755, uint32_t(4)); }); });
(void)({ const Value t130756 = P15_59402; ({ const Value t130757[] = {({ const Value t130758[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(60.0), Value(51.2)}), listed({Value(74.6), Value(52.8), Value(1.0)}), listed({Value(72.0), Value(63.0)}), listed({Value(64.0), Value(72.0)}), listed({Value(48.0), Value(78.4), Value(1.0)}), listed({Value(0.0), Value(77.8)})})}; call(G.hull2_835, undefined, t130758, uint32_t(1)); }), Value(50.0), Value(78.4), listed({listed({Value(0.0), TX(113), Value(0.6)}), listed({Value(0.35), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t130756, NM(127), SITE(80938), t130757, uint32_t(4)); }); });
for (Walk t130759(listed({listed({Value(0.4), Value(17.0), Value(0.4), Value(15.0)}), listed({Value(17.8), Value(35.6), Value(15.8), Value(31.4)})})); t130759.next();) { const Value t130760 = listOf(t130759.now()); Value a2_59405 = element(t130760, 0.0); Value b_59406 = element(t130760, 1.0); Value c2_59407 = element(t130760, 2.0); Value d_59408 = element(t130760, 3.0);
{
(void)({ const Value t130761 = P15_59402; ({ const Value t130762[] = {glue({TX(89), a2_59405, TX(9846), b_59406, TX(9846), d_59408, TX(9847), c2_59407, TX(9848)}), Value(0.35), TX(123), Value(0.6)}; invoke(t130761, NM(128), SITE(80939), t130762, uint32_t(4)); }); });
{ double i_59409 = 0.0;
for (; (i_59409 < 8.0); (i_59409 = (i_59409 + 1.0))) {
{
double y_59410 = (65.4 + (i_59409 * 1.2)); double t_59411 = ((y_59410 - 64.4) / 10.6); Value l_59412 = add(add(a2_59405, Value(((num(c2_59407) - num(a2_59405)) * t_59411))), Value(1.0)); double r4_59413 = (num(add(b_59406, Value(((num(d_59408) - num(b_59406)) * t_59411)))) - 1.0);
(void)({ const Value t130764 = P15_59402; ({ const Value t130765[] = {glue({TX(89), l_59412, TX(1), Value(y_59410), TX(69), Value(r4_59413), TX(1), Value(y_59410)}), Value(0.5), TX(1971), Value(0.8)}; invoke(t130764, NM(128), SITE(80940), t130765, uint32_t(4)); }); });
(void)({ const Value t130766 = P15_59402; ({ const Value t130767[] = {glue({TX(89), l_59412, TX(1), Value((y_59410 + 0.5)), TX(69), Value(r4_59413), TX(1), Value((y_59410 + 0.5))}), Value(0.25), TX(113), Value(0.6)}; invoke(t130766, NM(128), SITE(80941), t130767, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t130768 = P15_59402; ({ const Value t130769[] = {TX(9849), Value(0.35), TX(123), Value(0.3)}; invoke(t130768, NM(128), SITE(80942), t130769, uint32_t(4)); }); });
if (truthy(({ const Value t130771 = get(get(P15_59402, NM(171), SITE(80943)), NM(742), SITE(80944)); !truthy(t130771) ? t130771 : Value(!truthy(({ const Value t130770[] = {P15_59402, TX(117)}; call(G.on_841, undefined, t130770, uint32_t(2)); }))); }))) {
(void)({ const Value t130772 = get(get(P15_59402, NM(171), SITE(80945)), NM(742), SITE(80946)); ({ const Value t130773[] = {made(SHAPE(1461), {TX(117), listed({Value(44.0), Value(56.0), Value(62.0), Value(65.6)})})}; invoke(t130772, NM(2), SITE(80947), t130773, uint32_t(1)); }); });
}
if (truthy(({ const Value t130774[] = {P15_59402, TX(117)}; call(G.on_841, undefined, t130774, uint32_t(2)); }))) {
{
(void)({ const Value t130775 = P15_59402; ({ const Value t130776[] = {TX(9850), TX(281)}; invoke(t130775, NM(129), SITE(80948), t130776, uint32_t(2)); }); });
(void)({ const Value t130777 = P15_59402; ({ const Value t130778[] = {({ const Value t130779[] = {Value(44.0), Value(55.8), Value(18.0), Value(10.2), Value(1.4)}; call(G.rr_837, undefined, t130779, uint32_t(5)); }), TX(70)}; invoke(t130777, NM(129), SITE(80949), t130778, uint32_t(2)); }); });
(void)({ const Value t130780 = P15_59402; ({ const Value t130781[] = {TX(117), ({ const Value t130782[] = {Value(45.0), Value(56.6), Value(16.0), Value(8.6), Value(1.2)}; call(G.rr_837, undefined, t130782, uint32_t(5)); })}; invoke(t130780, NM(133), SITE(80950), t130781, uint32_t(2)); }); });
}
} else {
{
Value l_59414 = TX(9851);
(void)({ const Value t130783 = P15_59402; ({ const Value t130784[] = {l_59414, Value(56.0), Value(65.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t130783, NM(135), SITE(80951), t130784, uint32_t(4)); }); });
(void)({ const Value t130785 = P15_59402; ({ const Value t130786[] = {l_59414, Value(0.5), TX(123), Value(0.8)}; invoke(t130785, NM(128), SITE(80952), t130786, uint32_t(4)); }); });
}
}
(void)({ const Value t130787 = P15_59402; ({ const Value t130788[] = {({ const Value t130789[] = {listed({listed({Value(0.0), Value(30.8)}), listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(58.0), Value(34.0)}), listed({Value(68.0), Value(40.6)}), listed({Value(73.4), Value(47.0)}), listed({Value(74.8), Value(52.4), Value(1.0)}), listed({Value(60.0), Value(51.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull2_835, undefined, t130789, uint32_t(1)); }), Value(30.0), Value(52.0), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(0.7), TX(281), Value(0.55)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t130787, NM(127), SITE(80953), t130788, uint32_t(4)); }); });
(void)({ const Value t130790 = P15_59402; ({ const Value t130791[] = {TX(9852), Value(0.6), TX(123), Value(0.7)}; invoke(t130790, NM(117), SITE(80954), t130791, uint32_t(4)); }); });
(void)({ const Value t130792 = P15_59402; ({ const Value t130793[] = {TX(9853), Value(0.4), TX(123), Value(0.6)}; invoke(t130792, NM(128), SITE(80955), t130793, uint32_t(4)); }); });
Value g_59404 = ({ const Value t130794[] = {listed({listed({Value(0.0), Value(31.4)}), listed({Value(30.0), Value(32.4)}), listed({Value(33.6), Value(34.4)}), listed({Value(36.4), Value(40.0)}), listed({Value(38.6), Value(48.6), Value(1.0)}), listed({Value(0.0), Value(48.6)})})}; call(G.hull2_835, undefined, t130794, uint32_t(1)); });
(void)({ const Value t130795 = P15_59402; ({ const Value t130796[] = {g_59404, TX(70)}; invoke(t130795, NM(116), SITE(80956), t130796, uint32_t(2)); }); });
(void)({ const Value t130797 = P15_59402; ({ const Value t130798[] = {g_59404, Value(31.0), Value(48.6), listed({listed({Value(0.0), listed({Value(38.0), Value(42.0), Value(45.0)})}), listed({Value(0.7), listed({Value(24.0), Value(27.0), Value(29.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t130797, NM(127), SITE(80957), t130798, uint32_t(4)); }); });
{ double x_59415 = (-35.0);
for (; (x_59415 < 36.0); (void)(x_59415 = (x_59415 + 2.2))) {
(void)({ const Value t130800 = P15_59402; ({ const Value t130801[] = {glue({TX(89), Value(x_59415), TX(1), Value((33.4 + (Jmax(0.0, (std::fabs(x_59415) - 31.0)) * 1.6))), TX(69), Value(x_59415), TX(9854)}), Value(0.3), TX(70), Value(0.5)}; invoke(t130800, NM(117), SITE(80958), t130801, uint32_t(4)); }); });
} }
{ double y_59416 = 34.0;
for (; (y_59416 < 48.0); (void)(y_59416 = (y_59416 + 2.0))) {
(void)({ const Value t130803 = P15_59402; ({ const Value t130804[] = {glue({TX(9855), Value(y_59416), TX(9856), Value(y_59416)}), Value(0.3), TX(70), Value(0.5)}; invoke(t130803, NM(117), SITE(80959), t130804, uint32_t(4)); }); });
} }
(void)({ const Value t130805 = P15_59402; ({ const Value t130806[] = {g_59404, Value(0.5), TX(123), Value(0.7)}; invoke(t130805, NM(117), SITE(80960), t130806, uint32_t(4)); }); });
(void)({ const Value t130807 = P15_59402; ({ const Value t130808[] = {({ const Value t130809[] = {Value(40.4), Value(38.6), Value(15.6), Value(9.6), Value(0.9)}; call(G.rr_837, undefined, t130809, uint32_t(5)); }), TX(70)}; invoke(t130807, NM(129), SITE(80961), t130808, uint32_t(2)); }); });
(void)({ const Value t130810 = P15_59402; ({ const Value t130811[] = {({ const Value t130812[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_837, undefined, t130812, uint32_t(5)); }), listed({Value(178.0), Value(187.0), Value(190.0)})}; invoke(t130810, NM(129), SITE(80962), t130811, uint32_t(2)); }); });
(void)({ const Value t130813 = P15_59402; ({ const Value t130814[] = {({ const Value t130815[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_837, undefined, t130815, uint32_t(5)); }), Value(39.0), Value(48.0), listed({listed({Value(0.0), TX(92), Value(0.35)}), listed({Value(0.5), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.45)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t130813, NM(135), SITE(80963), t130814, uint32_t(4)); }); });
{ double x_59417 = 42.8;
for (; (x_59417 < 55.0); (void)(x_59417 = (x_59417 + 1.5))) {
(void)({ const Value t130817 = P15_59402; ({ const Value t130818[] = {glue({TX(89), Value(x_59417), TX(9857), Value(x_59417), TX(9858)}), Value(0.2), listed({Value(80.0), Value(88.0), Value(94.0)}), Value(0.5)}; invoke(t130817, NM(128), SITE(80964), t130818, uint32_t(4)); }); });
} }
(void)({ const Value t130819 = P15_59402; ({ const Value t130820[] = {TX(9859), TX(70)}; invoke(t130819, NM(129), SITE(80965), t130820, uint32_t(2)); }); });
(void)({ const Value t130821 = P15_59402; ({ const Value t130822[] = {TX(143), TX(9860), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t130821, NM(133), SITE(80966), t130822, uint32_t(3)); }); });
{ double i_59418 = 0.0;
for (; (i_59418 < 7.0); (i_59418 = (i_59418 + 1.0))) {
(void)({ const Value t130824 = P15_59402; ({ const Value t130825[] = {glue({TX(89), Value((58.6 + (i_59418 * 1.6))), TX(9803), Value((58.8 + (i_59418 * 1.6))), TX(9861)}), Value(0.22), TX(70), Value(0.3)}; invoke(t130824, NM(128), SITE(80967), t130825, uint32_t(4)); }); });
} }
(void)({ const Value t130826 = P15_59402; ({ const Value t130827[] = {Value(0.0), Value(43.6), Value(30.0), Value(8.0)}; invoke(t130826, NM(136), SITE(80968), t130827, uint32_t(4)); }); });
return undefined;
}
// fold 35075
Value w9127(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60570 = c[0]; Value d_60571 = c[1]; Value t138604 = c[2]; if (t138604.undef()) t138604 = Value(0.34); Value a2_60572 = t138604; Value t138605 = c[3]; if (t138605.undef()) t138605 = Value(1.1); Value w_60573 = t138605; 
return (truthy(get(get(P15_60570, NM(171), SITE(83874)), NM(655), SITE(83875))) ? ({ const Value t138606 = P15_60570; ({ const Value t138607[] = {d_60571, Value((num(w_60573) * 0.34)), (truthy(({ const Value t138608[] = {P15_60570}; call(G.pale_927, undefined, t138608, uint32_t(1)); })) ? TX(70) : TX(92)), Value((num(a2_60572) * (truthy(({ const Value t138609[] = {P15_60570}; call(G.pale_927, undefined, t138609, uint32_t(1)); })) ? 0.3 : 0.42)))}; invoke(t138606, NM(128), SITE(83871), t138607, uint32_t(4)); }); }) : (truthy(({ const Value t138614[] = {P15_60570}; call(G.pale_927, undefined, t138614, uint32_t(1)); })) ? ({ const Value t138610 = P15_60570; ({ const Value t138611[] = {d_60571, Value((num(w_60573) * 0.9)), TX(70), Value((num(a2_60572) * 0.62))}; invoke(t138610, NM(128), SITE(83872), t138611, uint32_t(4)); }); }) : ({ const Value t138612 = P15_60570; ({ const Value t138613[] = {d_60571, w_60573, TX(92), Value((num(a2_60572) * 0.8))}; invoke(t138612, NM(128), SITE(83873), t138613, uint32_t(4)); }); })));
}
// door 36008
Value w9266(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61278 = c[0]; 
(void)({ const Value t140188 = D11_61278; ({ const Value t140189[] = {({ const Value t140190 = D11_61278; ({ const Value t140191[] = {Value(0.0), Value(60.0)}; invoke(t140190, NM(1266), SITE(84377), t140191, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.74)}), listed({Value(0.7), TX(70), Value(0.46)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t140188, NM(127), SITE(84378), t140189, uint32_t(2)); }); });
Value I2_61279 = TX(11362);
(void)({ const Value t140192 = D11_61278; ({ const Value t140193[] = {I2_61279, listed({Value(84.0), Value(68.0), Value(53.0)})}; invoke(t140192, NM(116), SITE(84379), t140193, uint32_t(2)); }); });
(void)({ const Value t140194 = D11_61278; ({ const Value t140195[] = {I2_61279, listed({listed({Value(0.0), TX(70), Value(0.74)}), listed({Value(0.6), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.04)})})}; invoke(t140194, NM(127), SITE(84380), t140195, uint32_t(2)); }); });
(void)({ const Value t140196 = D11_61278; ({ const Value t140197[] = {I2_61279, Value(0.5), TX(70), Value(0.8)}; invoke(t140196, NM(48), SITE(84381), t140197, uint32_t(4)); }); });
(void)({ const Value t140198 = D11_61278; ({ const Value t140199[] = {TX(11363), Value(0.5), TX(70), Value(0.7)}; invoke(t140198, NM(117), SITE(84382), t140199, uint32_t(4)); }); });
(void)({ const Value t140200 = D11_61278; ({ const Value t140201[] = {TX(11364), Value(0.3), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t140200, NM(117), SITE(84383), t140201, uint32_t(4)); }); });
(void)({ const Value t140202 = D11_61278; ({ const Value t140203[] = {({ const Value t140204 = D11_61278; ({ const Value t140205[] = {Value(11.0), Value(12.0), Value(2.0)}; invoke(t140204, NM(15), SITE(84384), t140205, uint32_t(3)); }); }), TX(128), Value(1.0), Value(1.0)}; invoke(t140202, NM(116), SITE(84385), t140203, uint32_t(4)); }); });
(void)({ const Value t140206 = D11_61278; ({ const Value t140207[] = {TX(11365), Value(1.3), TX(128), Value(1.0), Value(2.5)}; invoke(t140206, NM(117), SITE(84386), t140207, uint32_t(5)); }); });
(void)({ const Value t140208[] = {D11_61278, Value(11.0), Value(25.0), Value(4.4), Value(8.0)}; call(G.crank_953, undefined, t140208, uint32_t(5)); });
(void)({ const Value t140209 = D11_61278; ({ const Value t140210[] = {TX(11366), Value(1.6), TX(70), Value(1.0), Value(4.0)}; invoke(t140209, NM(117), SITE(84387), t140210, uint32_t(5)); }); });
(void)({ const Value t140211 = D11_61278; ({ const Value t140212[] = {({ const Value t140213 = D11_61278; ({ const Value t140214[] = {Value(24.0), Value(33.0), Value(60.0), Value(56.0), Value(2.0)}; invoke(t140213, NM(476), SITE(84388), t140214, uint32_t(5)); }); }), listed({Value(58.0), Value(47.0), Value(37.0)})}; invoke(t140211, NM(116), SITE(84389), t140212, uint32_t(2)); }); });
(void)({ const Value t140215 = D11_61278; ({ const Value t140216[] = {TX(11367), Value(0.5), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t140215, NM(117), SITE(84390), t140216, uint32_t(4)); }); });
return undefined;
}
// th 37615
Value w9369(const Call& c) { (void)c;     Value p_61644 = c[0]; 
return ({ const Value t142021 = Value((num(p_61644) * 20.9)); ({ const Value t142022[] = {Value(2.0)}; invoke(t142021, NM(437), SITE(85273), t142022, uint32_t(1)); }); });
}
// fillRect 38380
Value w9435(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_61800 = c[0]; Value y_61801 = c[1]; Value w_61802 = c[2]; Value h4_61803 = c[3]; 
(void)({ const Value t142241 = get(G.P_1053, NM(46), SITE(85456)); ({ const Value t142242[] = {self, x_61800, y_61801, w_61802, h4_61803}; invoke(t142241, NM(516), SITE(85457), t142242, uint32_t(5)); }); });
if (truthy(({ const double t142243 = G.off_1061; truthy(t142243) ? Value(t142243) : Value((((num(h4_61803) * num(G.ky_1064)) < 6.0) && ((num(h4_61803) * num(G.ky_1064)) > (-6.0)))); }))) {
return undefined;
}
Value a2_61804 = G.x0_1056; Value b_61805 = G.y0_1057; Value d_61806 = G.x1_1058; Value e_61807 = G.y1_1059;
(void)(G.x0_1056 = Value(Jmin(num(x_61800), num(add(x_61800, w_61802)))));
(void)(G.y0_1057 = Value(Jmin(num(y_61801), num(add(y_61801, h4_61803)))));
(void)(G.x1_1058 = add(G.x0_1056, Value(std::fabs(num(w_61802)))));
(void)(G.y1_1059 = add(G.y0_1057, Value(std::fabs(num(h4_61803)))));
(void)f412(true);
(void)(G.x0_1056 = a2_61804);
(void)(G.y0_1057 = b_61805);
(void)(G.x1_1058 = d_61806);
(void)(G.y1_1059 = e_61807);
return undefined;
}
// function 38576
Value w9455(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_61890 = c[0]; 
return Value((({ Value t142385 = get(p_61890, NM(129), SITE(85582)); less(t142385, get(self, NM(60), SITE(85583)), 1); }) && ({ Value t142386 = get(p_61890, NM(60), SITE(85584)); less(t142386, get(self, NM(129), SITE(85585)), 0); })));
}
// to 38916
Value w9505(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_62183 = c[0]; 
double d_62184 = (num(t_62183) - num(({ const Value t142875 = get(self, NM(174), SITE(85944)); !t142875.none() ? t142875 : t_62183; })));
(void)({ const Value t142876 = t_62183; set(self, NM(174), t142876, SITE(85945)); t142876; });
(void)({ const double t142877 = (((d_62184 > 0.0) && (d_62184 < 0.3)) ? d_62184 : 0.0); set(self, NM(2637), Value(t142877), SITE(85946)); t142877; });
({ const Value t142878 = self; const Value t142880 = get(t142878, NM(126), SITE(85947)); const double t142881 = (num(t142880) + 1.0); set(t142878, NM(126), Value(t142881), SITE(85948)); t142881; });
if (less(get(get(self, NM(302), SITE(85949)), NM(111), SITE(85950)), Value(400.0), 1)) {
(void)({ const Value t142882 = get(self, NM(302), SITE(85951)); invoke(t142882, NM(530), SITE(85952), nullptr, uint32_t(0)); });
}
return self;
}
// onion 41108
Value w9639(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62909 = c[0]; Value a2_62910 = c[1]; Value b_62911 = c[2]; Value w_62912 = c[3]; Value q2_62913 = c[4]; 
Value u_62914 = add(a2_62910, Value((num(w_62912) / 2.0))); Value l_62915 = listed({listed({Value(0.56), Value((-0.3))}), listed({Value(0.5), Value(0.5)}), listed({Value(0.36), Value(1.1)}), listed({Value(0.4), Value(1.8)}), listed({Value(0.52), Value(2.9)}), listed({Value(0.5), Value(4.0)}), listed({Value(0.34), Value(5.1)}), listed({Value(0.14), Value(6.0)}), listed({Value(0.06), Value(7.4)})}); double k_62916 = (num(w_62912) / 8.0);
(void)({ const Value t144358 = P15_62909; ({ const Value t144359[] = {({ Arr* t144360 = array(2); spread(t144360, ({ const Value t144361 = l_62915; ({ const Value t144362[] = {Value(function(w9640, "", 1, {u_62914, w_62912, b_62911, Value(k_62916)}, 2))}; invoke(t144361, NM(16), SITE(87023), t144362, uint32_t(1)); }); })); spread(t144360, ({ const Value t144365 = ({ const Value t144363 = l_62915; ({ const Value t144364[] = {Value(function(w9641, "", 1, {u_62914, w_62912, b_62911, Value(k_62916)}, 2))}; invoke(t144363, NM(16), SITE(87024), t144364, uint32_t(1)); }); }); invoke(t144365, NM(59), SITE(87025), nullptr, uint32_t(0)); })); Value{t144360}; }), ({ const Value t144366 = P15_62909; ({ const Value t144367[] = {q2_62913}; invoke(t144366, NM(565), SITE(87026), t144367, uint32_t(1)); }); })}; invoke(t144358, NM(562), SITE(87027), t144359, uint32_t(2)); }); });
(void)({ const Value t144368[] = {P15_62909, u_62914, add(b_62911, Value(((7.4 * k_62916) * 1.5))), Value(2.6)}; call(G.cross2_1220, undefined, t144368, uint32_t(4)); });
return undefined;
}
// slabTop 42079
Value w9722(const Call& c) { (void)c;     Value S44_63379 = c[0]; Value o_63380 = c[1]; 
double m3_63381 = (num(({ Value t145663 = get(S44_63379, NM(1085), SITE(87788)); add(t145663, get(S44_63379, NM(1086), SITE(87789))); })) / 2.0);
return ({ Value t145669 = ({ Value t145666 = ({ const Value t145664 = S44_63379; ({ const Value t145665[] = {o_63380}; invoke(t145664, NM(140), SITE(87790), t145665, uint32_t(1)); }); }); add(t145666, get(S44_63379, NM(174), SITE(87791))); }); add(t145669, Value((truthy(get(S44_63379, NM(654), SITE(87794))) ? ({ Value t145668 = get(S44_63379, NM(654), SITE(87792)); (num(t145668) * Jmax(0.0, (1.0 - ({ double t145667 = std::fabs((num(o_63380) - m3_63381)); (t145667 / (m3_63381 - num(get(S44_63379, NM(1085), SITE(87793))))); })))); }) : 0.0))); });
}
// function 42157
Value w9752(const Call& c) { (void)c;     Value x_63430 = c[0]; 
double a2_63431 = std::fabs(num(x_63430));
return Value(((a2_63431 < 9.4) ? 6.85 : Jmax(4.4, (6.85 - ((a2_63431 - 9.4) * 0.6)))));
}
// lit8 42471
Value f9807(Value n3_63685, Value K2_63673, Value P15_63677, Value L5_63678) { Globals& G = *now_; 
return ({ const Value t146519 = K2_63673; ({ const Value t146520[] = {({ const Value t146521 = K2_63673; ({ const Value t146522[] = {({ const Value t146523[] = {G.GLASS3_1326}; call(P15_63677, undefined, t146523, uint32_t(1)); }), G.WARM6_1327, Value((0.85 * num(({ const Value t146524 = L5_63678; ({ const Value t146525[] = {Value((0.2 + (0.25 * num(n3_63685)))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t146524, NM(220), SITE(88332), t146525, uint32_t(4)); }); }))))}; invoke(t146521, NM(556), SITE(88333), t146522, uint32_t(3)); }); })}; invoke(t146519, NM(555), SITE(88334), t146520, uint32_t(1)); }); });
}
// function 42500
Value w9814(const Call& c) { (void)c;     Value __63702 = c[0]; Value e_63703 = c[1]; 
return listed({listed({add(Value((-8.8)), e_63703), Value(3.2)}), listed({add(Value((-8.8)), e_63703), Value(5.2)})});
}
// function 42645
Value w9831(const Call& c) { (void)c;   const Value s2_63772 = c.fn->held_()[0];  Value i_63773 = c[0]; 
return ({ const Value t146771[] = {({ const Value t146772 = s2_63772; ({ const Value t146773[] = {i_63773, add(i_63773, Value(2.0))}; invoke(t146772, NM(74), SITE(88486), t146773, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(88485)), undefined, t146771, uint32_t(2)); });
}
// species 46793
Value w10132(const Call& c) { (void)c;     Value r4_65818 = c[0]; 
return (less(r4_65818, Value(0.75), 0) ? listed({TX(225), Value(7.0), Value(13.0)}) : listed({TX(24), Value(1.5), Value(3.0)}));
}
// roadworks 47953
Value w10210(const Call& c) { (void)c;     Value K2_66269 = c[0]; Value q2_66270 = c[1]; Value T6_66271 = c[2]; 
Value P15_66272 = f477(K2_66269, T6_66271, undefined);
{ double e_66273 = 0.0;
for (; (e_66273 < 7.0); (e_66273 = (e_66273 + 1.0))) {
{
double a2_66274 = ((-8.0) + (e_66273 * 2.6));
(void)({ const Value t153737 = P15_66272; ({ const Value t153738[] = {listed({listed({Value((a2_66274 - 0.24)), Value(0.0)}), listed({Value((a2_66274 - 0.06)), Value(0.7)}), listed({Value((a2_66274 + 0.06)), Value(0.7)}), listed({Value((a2_66274 + 0.24)), Value(0.0)})}), listed({Value(216.0), Value(92.0), Value(44.0)})}; invoke(t153737, NM(562), SITE(93089), t153738, uint32_t(2)); }); });
(void)({ const Value t153739 = P15_66272; ({ const Value t153740[] = {Value((a2_66274 - 0.14)), Value(0.3), Value(0.28), Value(0.14), listed({Value(236.0), Value(234.0), Value(226.0)}), Value(false)}; invoke(t153739, NM(476), SITE(93090), t153740, uint32_t(6)); }); });
}
} }
(void)({ const Value t153741 = P15_66272; ({ const Value t153742[] = {listed({listed({Value(3.3), Value(0.75)}), listed({Value(3.3), Value(1.75)}), listed({Value(4.3), Value(1.75)}), listed({Value(4.4), Value(1.25)}), listed({Value(5.2), Value(1.25)}), listed({Value(5.2), Value(1.85)}), listed({Value(7.1), Value(1.75)}), listed({Value(7.1), Value(0.75)})}), listed({Value(222.0), Value(180.0), Value(60.0)})}; invoke(t153741, NM(562), SITE(93091), t153742, uint32_t(2)); }); });
(void)({ const Value t153743 = P15_66272; ({ const Value t153744[] = {Value(4.4), Value(1.25), Value(0.5), Value(0.45), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t153743, NM(476), SITE(93092), t153744, uint32_t(5)); }); });
(void)({ const Value t153745 = P15_66272; ({ const Value t153746[] = {Value(3.4), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t153745, NM(349), SITE(93093), t153746, uint32_t(4)); }); });
(void)({ const Value t153747 = P15_66272; ({ const Value t153748[] = {Value(7.0), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t153747, NM(349), SITE(93094), t153748, uint32_t(4)); }); });
(void)({ const Value t153749 = P15_66272; ({ const Value t153750[] = {listed({listed({listed({Value(4.4), Value(1.7)}), listed({Value(4.4), Value(2.9)})}), listed({listed({Value(6.2), Value(1.7)}), listed({Value(6.2), Value(2.9)})}), listed({listed({Value(4.1), Value(2.9)}), listed({Value(6.5), Value(2.9)})})}), get(P15_66272, NM(190), SITE(93095)), Value(1.4)}; invoke(t153749, NM(210), SITE(93096), t153750, uint32_t(3)); }); });
if (less(get(get(K2_66269, NM(207), SITE(93097)), NM(630), SITE(93098)), Value((-3.0)), 1)) {
{ double e_66275 = 0.0;
for (; (e_66275 < 3.0); (e_66275 = (e_66275 + 1.0))) {
(void)({ const Value t153752 = K2_66269; ({ const Value t153753[] = {Value(({ double t153754 = (num(get(q2_66270, NM(103), SITE(93099))) - 6.0); (t153754 + (e_66275 * 3.1)); })), get(q2_66270, NM(493), SITE(93100)), ({ Obj* t153755 = object(8); copyInto(t153755, ({ const Value t153756 = K2_66269; ({ const Value t153757[] = {({ Value t153758 = get(q2_66270, NM(495), SITE(93101)); add(t153758, Value(e_66275)); })}; invoke(t153756, NM(631), SITE(93102), t153757, uint32_t(1)); }); })); t153755->put(NM(460), TX(11784)); t153755->put(NM(258), TX(11784)); t153755->put(NM(297), Value(4.0)); t153755->put(NM(469), TX(11785)); t153755->put(NM(361), ({ Value t153759 = listed({TX(1076), TX(500), TX(1076)}); element(t153759, e_66275); })); t153755->put(NM(84), ({ Value t153760 = listed({TX(1077), TX(1074), TX(1389)}); element(t153760, e_66275); })); t153755->put(NM(370), Value((truthy(double(i32(e_66275) & i32(1.0))) ? (-1.0) : 1.0))); Value{t153755}; })}; invoke(t153752, NM(505), SITE(93103), t153753, uint32_t(3)); }); });
} }
}
if ((std::sin((num(get(K2_66269, NM(502), SITE(93104))) * 6.0)) > 0.0)) {
(void)({ const Value t153761 = P15_66272; ({ const Value t153762[] = {Value((-8.0)), Value(0.9), Value(3.0), listed({Value(255.0), Value(180.0), Value(50.0)}), Value(1.0), Value(0.7)}; invoke(t153761, NM(133), SITE(93105), t153762, uint32_t(6)); }); });
}
return undefined;
}
// straw2 49390
Value w10266(const Call& c) { Globals& G = *now_; (void)c;     Value id_66448 = c[0]; Value c2_66449 = c[1]; Value doy_66450 = c[2]; Value up6_66451 = c[3]; 
if ((!truthy(element(G.LANDS_1503, id_66448)) || less(up6_66451, Value(900.0), 0))) {
return c2_66449;
}
double D11_66452 = (100.0 + ((num(up6_66451) - 900.0) * 0.046)); double k_66453 = ({ Value t154038 = ({ const Value t154034[] = {up6_66451, Value(900.0), Value(1350.0)}; call(G.ease_267, undefined, t154034, uint32_t(3)); }); (num(t154038) * ({ double t154037 = (1.0 - num(({ const Value t154035[] = {doy_66450, Value((D11_66452 - 14.0)), Value((D11_66452 + 12.0))}; call(G.ease_267, undefined, t154035, uint32_t(3)); }))); Jmax(t154037, num(({ const Value t154036[] = {doy_66450, Value((292.0 - ((num(up6_66451) - 900.0) * 0.014))), Value(326.0)}; call(G.ease_267, undefined, t154036, uint32_t(3)); }))); })); });
if ((k_66453 <= 0.0)) {
return c2_66449;
}
double u_66454 = ((0.86 * k_66453) * num(({ const Value t154039[] = {Value(({ Value t154041 = element(c2_66449, 1.0); (num(t154041) - ({ Value t154040 = element(c2_66449, 0.0); Jmax(num(t154040), num(element(c2_66449, 2.0))); })); })), Value(1.0), Value(9.0)}; call(G.ease_267, undefined, t154039, uint32_t(3)); }))); double l_66455 = (num(({ Value t154043 = ({ Value t154042 = element(c2_66449, 0.0); add(t154042, element(c2_66449, 1.0)); }); add(t154043, element(c2_66449, 2.0)); })) / 280.0);
return ((u_66454 > 0.0) ? listed({({ const Value t154044[] = {element(c2_66449, 0.0), Value((152.0 * l_66455)), Value(u_66454)}; call(G.mix3_265, undefined, t154044, uint32_t(3)); }), ({ const Value t154045[] = {element(c2_66449, 1.0), Value((128.0 * l_66455)), Value(u_66454)}; call(G.mix3_265, undefined, t154045, uint32_t(3)); }), ({ const Value t154046[] = {element(c2_66449, 2.0), Value((82.0 * l_66455)), Value(u_66454)}; call(G.mix3_265, undefined, t154046, uint32_t(3)); })}) : c2_66449);
}
// trike 49779
Value w10296(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({get(({ const Value t154160[] = {TX(11799)}; call(G.posed_1573, undefined, t154160, uint32_t(1)); }), NM(800), SITE(93280)), Value(0.0), Value(2.0)})});
}
// function 49913
Value w10314(const Call& c) { (void)c;   const Value n3_66587 = c.fn->held_()[0];  Value i_66588 = c[0]; 
return Value(equal(Value(Jmod(num(i_66588), 3.0)), n3_66587));
}
// hexOf 50401
Value w10340(const Call& c) { (void)c;     Value h4_66662 = c[0]; 
return ({ const Value t154405 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t154406[] = {Value(function(w10341, "", 1, {h4_66662}, 2))}; invoke(t154405, NM(16), SITE(93400), t154406, uint32_t(1)); }); });
}
// at19 52649
Value f10530(Value k_67576, Value L5_67569, Value o_67556, Value m3_67571, Value e_67564, Value W9_67559) { 
return ({ Arr* t156693 = array(2); spread(t156693, L5_67569); t156693->push(({ Obj* t156694 = object(4); t156694->put(NM(806), o_67556); copyInto(t156694, ({ const Value t156695[] = {k_67576}; call(m3_67571, undefined, t156695, uint32_t(1)); })); t156694->put(NM(1237), get(e_67564, NM(1237), SITE(95769))); t156694->put(NM(1238), W9_67559); Value{t156694}; })); Value{t156693}; });
}
// function 54130
Value w10639(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_68261 = c.fn->held_()[0];  Value e_68265 = c[0]; 
return ({ const Value t158777[] = {({ const Value t158778 = get(now4_68261, NM(614), SITE(97953)); !t158778.none() ? t158778 : Value(200.0); }), e_68265}; call(G.within2_1748, undefined, t158777, uint32_t(2)); });
}
// around 54542
Value w10681(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68438 = c[0]; Value A3_68439 = c[1]; Value a2_68440 = c[2]; Value gap3_68441 = c[3]; Value m3_68442 = c[4]; Value stands5_68443 = c[5]; 
Value was_68444 = get(o_68438, NM(3068), SITE(98524));
(void)({ const double t159331 = 0.0; set(o_68438, NM(3068), Value(t159331), SITE(98525)); t159331; });
if (truthy(({ const bool t159332 = !truthy(m3_68442); t159332 ? Value(t159332) : get(o_68438, NM(2986), SITE(98526)); }))) {
return ({ const Value t159333 = get(self, NM(3015), SITE(98527)); ({ const Value t159334[] = {o_68438, a2_68440, gap3_68441, A3_68439, was_68444}; invoke(t159333, NM(2026), SITE(98528), t159334, uint32_t(5)); }); });
}
if (truthy(({ const Value t159341 = ({ const Value t159339 = ({ const Value t159337 = ({ const bool t159336 = (((((!truthy(stands5_68443) || less(get(o_68438, NM(370), SITE(98529)), Value(0.0), 0)) || less(get(o_68438, NM(296), SITE(98530)), Value(2.4), 1)) || less(gap3_68441, Value(9.0), 1)) || !((({ Value t159335 = get(o_68438, NM(428), SITE(98531)); (num(t159335) - num(get(o_68438, NM(81), SITE(98532)))); }) > 0.1) || less(get(o_68438, NM(81), SITE(98533)), Value(0.4), 1))) || !equal(get(A3_68439, NM(425), SITE(98534)), self)); t159336 ? Value(t159336) : get(o_68438, NM(1570), SITE(98535)); }); truthy(t159337) ? t159337 : get(o_68438, NM(1135), SITE(98536)); }); truthy(t159339) ? t159339 : Value(({ Value t159338 = get(o_68438, NM(2691), SITE(98537)); !equal(t159338, ({ 0.0; undefined; })); })); }); truthy(t159341) ? t159341 : Value(({ Value t159340 = get(o_68438, NM(621), SITE(98538)); less(t159340, get(self, NM(502), SITE(98539)), 1); })); }))) {
return a2_68440;
}
Value miss_68446 = ({ const Value t159342 = self; ({ const Value t159343[] = {o_68438}; invoke(t159342, NM(2454), SITE(98540), t159343, uint32_t(1)); }); }); Value to2_68447 = (truthy(m3_68442) ? get(o_68438, NM(428), SITE(98541)) : Value(1.0)); bool room9_68448 = ({ Value t159344 = get(A3_68439, NM(158), SITE(98542)); less(t159344, Value((2.0 + (3.0 * num(get(A3_68439, NM(3074), SITE(98543)))))), 1); }); Value near15_68449 = Value(function(w10683, "near15", 3, {o_68438, self}, 2));
if (less(miss_68446, Value(0.03), 0)) {
return (truthy(({ const Value t159345 = get(self, NM(117), SITE(98544)); ({ const Value t159346[] = {Value(function(w10685, "", 1, {o_68438, near15_68449}, 2))}; invoke(t159345, NM(73), SITE(98545), t159346, uint32_t(1)); }); })) ? a2_68440 : Value(f10682(o_68438, a2_68440)));
}
if (truthy(({ const bool t159352 = (!truthy(m3_68442) && ({ Value t159347 = get(o_68438, NM(81), SITE(98546)); less(t159347, Value(G.OUT__1761), 0); })); !t159352 ? Value(t159352) : ({ const Value t159348 = self; ({ const Value t159349[] = {o_68438, ({ const Value t159350 = self; ({ const Value t159351[] = {o_68438, gap3_68441, miss_68446}; invoke(t159350, NM(3080), SITE(98547), t159351, uint32_t(3)); }); })}; invoke(t159348, NM(2185), SITE(98548), t159349, uint32_t(2)); }); }); }))) {
{
(void)({ const double t159353 = 0.0; set(o_68438, NM(3076), Value(t159353), SITE(98549)); t159353; });
return Value(Jmin(num(a2_68440), (less(get(o_68438, NM(296), SITE(98550)), Value(0.1), 1) ? (-2.5) : 0.0)));
}
}
if (truthy(({ const bool t159356 = less(gap3_68441, Value((-0.2)), 0); t159356 ? Value(t159356) : ({ const Value t159354 = get(self, NM(117), SITE(98551)); ({ const Value t159355[] = {Value(function(w10686, "", 1, {near15_68449, to2_68447, o_68438}, 2))}; invoke(t159354, NM(73), SITE(98552), t159355, uint32_t(1)); }); }); }))) {
return a2_68440;
}
double need3_68451 = (0.9 + (num(miss_68446) / (G.LOCK2_1762 * 0.8)));
if ((room9_68448 && (equal(was_68444, Value(2.0)) ? less(gap3_68441, Value((need3_68451 + 0.3)), 0) : ((less(get(o_68438, NM(296), SITE(98553)), Value(0.1), 0) && less(gap3_68441, Value(need3_68451), 0)) && (!equal(was_68444, Value(1.0)) || less(gap3_68441, Value(0.8), 0)))))) {
{
(void)({ const double t159357 = 2.0; set(o_68438, NM(3068), Value(t159357), SITE(98554)); t159357; });
return Value(Jmin(num(a2_68440), 0.0));
}
}
return (less(gap3_68441, Value(0.65), 1) ? Value(f10682(o_68438, a2_68440)) : a2_68440);
}
// bake 55886
Value w10727(const Call& c) { Globals& G = *now_; (void)c;     Value key7_68840 = c[0]; Value w_68841 = c[1]; Value h4_68842 = c[2]; Value at19_68843 = c[3]; 
Value q2_68844 = ({ const Value t160851 = G.have2_1794; ({ const Value t160852[] = {key7_68840}; invoke(t160851, NM(75), SITE(100543), t160852, uint32_t(1)); }); });
if (truthy(q2_68844)) {
return q2_68844;
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value cv_68845 = ({ const Value t160853 = global(NM(5), SITE(100544)); ({ const Value t160854[] = {TX(19)}; invoke(t160853, NM(41), SITE(100545), t160854, uint32_t(1)); }); });
(void)({ const Value t160855 = w_68841; set(cv_68845, NM(29), t160855, SITE(100546)); t160855; });
(void)({ const Value t160856 = h4_68842; set(cv_68845, NM(42), t160856, SITE(100547)); t160856; });
Value x_68846 = ({ const Value t160857 = cv_68845; ({ const Value t160858[] = {TX(20)}; invoke(t160857, NM(43), SITE(100548), t160858, uint32_t(1)); }); }); Value im_68847 = ({ Value t160860; t160860 = ({ const Value t160861 = x_68846; const Value t160862 = get(t160861, NM(871), SITE(100549)); if (t160862.none()) goto L160859; ({ const Value t160863[] = {w_68841, h4_68842}; call(t160862, t160861, t160863, uint32_t(2)); }); }); L160859: t160860; });
if (!truthy(({ Value t160865; t160865 = ({ const Value t160866 = im_68847; if (t160866.none()) goto L160864; get(t160866, NM(235), SITE(100550)); }); L160864: t160865; }))) {
return null;
}
{ double j_68848 = 0.0; double o_68849 = 0.0;
for (; less(Value(j_68848), h4_68842, 0); (j_68848 = (j_68848 + 1.0))) {
{ double i_68850 = 0.0;
for (; less(Value(i_68850), w_68841, 0); (i_68850 = (i_68850 + 1.0)), (void)(o_68849 = (o_68849 + 4.0))) {
{
Value l_68851 = ({ const Value t160869[] = {Value(i_68850), Value(j_68848)}; call(at19_68843, undefined, t160869, uint32_t(2)); });
{ double n3_68852 = 0.0;
for (; (n3_68852 < 3.0); (n3_68852 = (n3_68852 + 1.0))) {
(void)({ Value t160875 = get(im_68847, NM(235), SITE(100551)); double t160876 = ({ double t160873 = o_68849; (t160873 + n3_68852); }); ({ const double t160874 = (255.0 * num(({ const Value t160871[] = {Value((num(l_68851) * num(({ Value t160872 = G.l__1796; element(t160872, n3_68852); }))))}; call(G.clamp4_264, undefined, t160871, uint32_t(1)); }))); put(t160875, Value(t160876), Value(t160874)); t160874; }); });
} }
(void)({ Value t160878 = get(im_68847, NM(235), SITE(100552)); ({ const double t160877 = 255.0; put(t160878, Value((o_68849 + 3.0)), Value(t160877)); t160877; }); });
}
} }
} }
(void)({ const Value t160879 = x_68846; ({ const Value t160880[] = {im_68847, Value(0.0), Value(0.0)}; invoke(t160879, NM(243), SITE(100553), t160880, uint32_t(3)); }); });
(void)({ const Value t160881 = G.have2_1794; ({ const Value t160882[] = {key7_68840, cv_68845}; invoke(t160881, NM(76), SITE(100554), t160882, uint32_t(2)); }); });
if (({ Value t160883 = get(G.have2_1794, NM(111), SITE(100555)); less(t160883, Value(G.KEEP3_1788), 1); })) {
(void)({ const Value t160884 = G.have2_1794; ({ const Value t160885[] = {get(({ const Value t160887 = ({ const Value t160886 = G.have2_1794; invoke(t160886, NM(112), SITE(100556), nullptr, uint32_t(0)); }); invoke(t160887, NM(113), SITE(100557), nullptr, uint32_t(0)); }), NM(114), SITE(100558))}; invoke(t160884, NM(115), SITE(100559), t160885, uint32_t(1)); }); });
}
return cv_68845;
}
// soft_ 56041
Value w10744(const Call& c) { Globals& G = *now_; (void)c;     Value x_68884 = c[0]; Value a2_68885 = c[1]; Value b_68886 = c[2]; 
(void)(x_68884 = ({ const Value t160941[] = {Value(({ double t160942 = (num(x_68884) - num(a2_68885)); (t160942 / (num(b_68886) - num(a2_68885))); })), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t160941, uint32_t(3)); }));
return Value(({ double t160944 = ({ Value t160943 = x_68884; (num(t160943) * num(x_68884)); }); (t160944 * (3.0 - (2.0 * num(x_68884)))); }));
}
// function 56411
Value w10826(const Call& c) { Globals& G = *now_; (void)c;   const Value X_69291 = c.fn->held_()[0]; const Value l_69292 = c.fn->held_()[1];  Value i_69304 = c[0]; 
return Value((({ Value t161715 = add(X_69291, l_69292); less(t161715, Value((({ Value t161714 = get(i_69304, NM(103), SITE(100924)); (num(t161714) - num(get(G.STOP_1480, NM(123), SITE(100925)))); }) - 28.0)), 1); }) && less(X_69291, add(({ Value t161716 = get(i_69304, NM(103), SITE(100926)); add(t161716, get(G.STOP_1480, NM(123), SITE(100927))); }), Value(28.0)), 0)));
}
// signOff 60787
Value w11054(const Call& c) { Globals& G = *now_; (void)c;     Value q2_69893 = c[0]; Value side8_69894 = c[1]; Value rail4_69895 = c[2]; 
return (truthy(rail4_69895) ? add(({ const Value t162713[] = {q2_69893, side8_69894}; call(G.railOff_1980, undefined, t162713, uint32_t(2)); }), Value(0.5)) : add(({ const Value t162714[] = {q2_69893, side8_69894}; call(G.postOff_1981, undefined, t162714, uint32_t(2)); }), Value(0.2)));
}
// spot 60991
Value w11086(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_70052 = c[0]; Value side8_70053 = c[1]; Value town2_70054 = c[2]; 
return ({ const Value t163045[] = {({ Value t163047 = get(self, NM(365), SITE(101517)); element(t163047, ({ double t163046 = (less(side8_70053, Value(0.0), 1) ? 1.0 : 0.0); (t163046 + (truthy(town2_70054) ? 2.0 : 0.0)); })); }), n3_70052, Value(function(w11087, "", 0, {town2_70054, side8_70053, n3_70052, self}, 2))}; call(G.keep_1990, undefined, t163045, uint32_t(3)); });
}
// slope 61093
Value w11112(const Call& c) { Globals& G = *now_; (void)c;     Value d_70130 = c[0]; Value u_70131 = c[1]; 
return Value(std::atan(({ Value t163223 = ({ const Value t163221[] = {add(d_70130, Value(0.5)), u_70131}; call(G.lat_2008, undefined, t163221, uint32_t(2)); }); (num(t163223) - num(({ const Value t163222[] = {Value((num(d_70130) - 0.5)), u_70131}; call(G.lat_2008, undefined, t163222, uint32_t(2)); }))); })));
}
// P15 62591
Value f11224(Value q2_70623, Value mixc18_70620, Value L5_70621) { Globals& G = *now_; 
Value o_70624 = ({ const Value t164728[] = {({ const Value t164729 = L5_70621; ({ const Value t164730[] = {q2_70623}; invoke(t164729, NM(193), SITE(102586), t164730, uint32_t(1)); }); }), get(L5_70621, NM(104), SITE(102587)), Value(0.12)}; call(mixc18_70620, undefined, t164728, uint32_t(3)); });
return (less(get(L5_70621, NM(65), SITE(102589)), Value(0.01), 1) ? ({ const Value t164731[] = {o_70624, ({ const Value t164732[] = {q2_70623}; call(G.lampOn_2081, undefined, t164732, uint32_t(1)); }), Value((0.42 * num(get(L5_70621, NM(65), SITE(102588)))))}; call(mixc18_70620, undefined, t164731, uint32_t(3)); }) : o_70624);
}
Value w11224(const Call& c) { (void)c; const Value mixc18_70620 = c.fn->held_()[0]; const Value L5_70621 = c.fn->held_()[1]; return Value(f11224(c[0], mixc18_70620, L5_70621)); }
// roofTop 62752
Value w11232(const Call& c) { Globals& G = *now_; (void)c;     Value id_70660 = c[0]; Value i_70661 = c[1]; Value front7_70662 = c[2]; 
Value known5_70663 = (truthy(front7_70662) ? ({ const Value t164886[] = {id_70660, i_70661}; call(G.topAhead_1316, undefined, t164886, uint32_t(2)); }) : ({ const Value t164887[] = {id_70660, i_70661}; call(G.topSide_1317, undefined, t164887, uint32_t(2)); }));
return ({ const Value t164888 = known5_70663; truthy(t164888) ? t164888 : Value(function(w11233, "", 1, {front7_70662, id_70660, i_70661}, 2)); });
}
// function 67928
Value w11379(const Call& c) { (void)c;   const Value q2_71165 = c.fn->held_()[0];   
return get(q2_71165, NM(1072), SITE(104490));
}
// function 67933
static Sleeper g11380(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71167 = c[0]; 
Value o_71168 = ({ const Value t167010 = S44_71167; ({ const Value t167011[] = {TX(1131)}; invoke(t167010, NM(1129), SITE(104491), t167011, uint32_t(1)); }); }); Value k_71169 = ({ const Value t167012[] = {S44_71167}; call(G.breed_2154, undefined, t167012, uint32_t(1)); }); Value d_71170 = ({ const Value t167013 = S44_71167; ({ const Value t167014[] = {k_71169, o_71168}; invoke(t167013, NM(1130), SITE(104492), t167014, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167015 = o_71168; ({ const Value t167016[] = {get(S44_71167, NM(7), SITE(104493)), get(S44_71167, NM(493), SITE(104494))}; invoke(t167015, NM(1127), SITE(104495), t167016, uint32_t(2)); }); })});
(void)({ const bool t167017 = true; set(d_71170, NM(1132), Value(t167017), SITE(104496)); t167017; });
(void)(co_await Each{({ const Value t167018 = o_71168; ({ const Value t167019[] = {TX(1235), Value(2.2)}; invoke(t167018, NM(1131), SITE(104497), t167019, uint32_t(2)); }); })});
(void)({ const bool t167020 = true; set(d_71170, NM(735), Value(t167020), SITE(104498)); t167020; });
(void)({ const bool t167021 = false; set(d_71170, NM(1134), Value(t167021), SITE(104499)); t167021; });
double t_71171 = 90.0;
Value buy2_71172 = ({ const Value t167022 = S44_71167; ({ const Value t167023[] = {({ const Value t167024 = o_71168; ({ const Value t167025[] = {({ const Value t167026 = S44_71167; ({ const Value t167027[] = {Value(16.0), Value(40.0)}; invoke(t167026, NM(126), SITE(104500), t167027, uint32_t(2)); }); })}; invoke(t167024, NM(636), SITE(104501), t167025, uint32_t(1)); }); })}; invoke(t167022, NM(453), SITE(104502), t167023, uint32_t(1)); }); });
while (((t_71171 > 0.0) && !truthy(get(buy2_71172, NM(1072), SITE(104503))))) {
{
Value s2_71173 = ({ const Value t167028 = S44_71167; ({ const Value t167029[] = {Value(2.0), Value(6.0)}; invoke(t167028, NM(126), SITE(104504), t167029, uint32_t(2)); }); });
(void)(t_71171 = (t_71171 - num(s2_71173)));
Value m3_71174 = ({ const Value t167030 = S44_71167; ({ const Value t167031[] = {TX(625), TX(11920), TX(3002), TX(4714), TX(3031), (truthy(({ const Value t167032 = S44_71167; ({ const Value t167033[] = {Value(0.3)}; invoke(t167032, NM(124), SITE(104505), t167033, uint32_t(1)); }); })) ? TX(11921) : TX(625))}; invoke(t167030, NM(1128), SITE(104506), t167031, uint32_t(6)); }); });
(void)({ const bool t167034 = equal(m3_71174, TX(3002)); set(d_71170, NM(993), Value(t167034), SITE(104507)); t167034; });
(void)({ const double t167035 = (equal(m3_71174, TX(4714)) ? 1.0 : 0.0); set(d_71170, NM(990), Value(t167035), SITE(104508)); t167035; });
if (equal(m3_71174, TX(11920))) {
(void)({ const Value t167036[] = {S44_71167, d_71170}; call(G.bark_2155, undefined, t167036, uint32_t(2)); });
}
if (equal(m3_71174, TX(3031))) {
(void)({ const Value t167037 = S44_71167; ({ const Value t167038[] = {TX(1599), Value((-24.0)), d_71170}; invoke(t167037, NM(1113), SITE(104509), t167038, uint32_t(3)); }); });
}
if (equal(m3_71174, TX(11921))) {
(void)({ const Value t167039 = S44_71167; ({ const Value t167040[] = {TX(11921), Value((-18.0)), d_71170}; invoke(t167039, NM(1113), SITE(104510), t167040, uint32_t(3)); }); });
}
if (truthy(({ const Value t167041 = S44_71167; ({ const Value t167042[] = {Value(0.4)}; invoke(t167041, NM(124), SITE(104511), t167042, uint32_t(1)); }); }))) {
(void)({ const double t167043 = (-num(get(d_71170, NM(370), SITE(104512)))); set(d_71170, NM(370), Value(t167043), SITE(104513)); t167043; });
}
(void)(co_await Each{({ const Value t167044 = S44_71167; ({ const Value t167045[] = {s2_71173}; invoke(t167044, NM(1069), SITE(104514), t167045, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t167046 = S44_71167; ({ const Value t167047[] = {Value(function(w11381, "", 0, {buy2_71172}, 2)), Value(60.0)}; invoke(t167046, NM(1142), SITE(104515), t167047, uint32_t(2)); }); })});
(void)({ const bool t167048 = false; set(d_71170, NM(993), Value(t167048), SITE(104516)); t167048; });
(void)({ const double t167049 = 0.0; set(d_71170, NM(990), Value(t167049), SITE(104517)); t167049; });
(void)({ const double t167050 = 14.0; set(d_71170, NM(983), Value(t167050), SITE(104518)); t167050; });
(void)({ const Value t167051[] = {S44_71167, d_71170, Value((-20.0))}; call(G.bark_2155, undefined, t167051, uint32_t(3)); });
(void)({ const Value t167052 = S44_71167; ({ const Value t167053[] = {TX(11922), Value((-28.0)), d_71170, Value(1.2)}; invoke(t167052, NM(1113), SITE(104519), t167053, uint32_t(4)); }); });
(void)({ const double t167054 = 1.0; set(o_71168, NM(508), Value(t167054), SITE(104520)); t167054; });
(void)(co_await Each{({ const Value t167055 = o_71168; ({ const Value t167056[] = {get(S44_71167, NM(7), SITE(104521)), get(S44_71167, NM(493), SITE(104522))}; invoke(t167055, NM(1127), SITE(104523), t167056, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167057 = o_71168; ({ const Value t167058[] = {TX(1235), Value(2.0)}; invoke(t167057, NM(1131), SITE(104524), t167058, uint32_t(2)); }); })});
(void)({ const bool t167060 = ({ const bool t167059 = false; set(d_71170, NM(1132), Value(t167059), SITE(104525)); t167059; }); set(d_71170, NM(735), Value(t167060), SITE(104526)); t167060; });
(void)({ const bool t167061 = true; set(d_71170, NM(1134), Value(t167061), SITE(104527)); t167061; });
(void)(co_await Each{({ const Value t167062 = o_71168; invoke(t167062, NM(143), SITE(104528), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11380(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11380(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// run 70125
Value w11545(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_71698 = c[0]; Value gen_71699 = c[1]; 
(void)({ const Value t169709 = get(self, NM(3146), SITE(106599)); ({ const Value t169710[] = {S44_71698}; invoke(t169709, NM(2), SITE(106600), t169710, uint32_t(1)); }); });
(void)({ const Value t169711 = get(self, NM(174), SITE(106601)); set(S44_71698, NM(123), t169711, SITE(106602)); t169711; });
Value q2_71700 = made(SHAPE(1787), {gen_71699, Value(false)});
if (!truthy(get(({ const Value t169712 = gen_71699; invoke(t169712, NM(113), SITE(106603), nullptr, uint32_t(0)); }), NM(1072), SITE(106604)))) {
(void)({ const Value t169713 = get(S44_71698, NM(1615), SITE(106605)); ({ const Value t169714[] = {q2_71700}; invoke(t169713, NM(2), SITE(106606), t169714, uint32_t(1)); }); });
}
(void)({ Value t169716; t169716 = ({ const Value t169717 = self; const Value t169718 = get(t169717, NM(2089), SITE(106607)); if (t169718.none()) goto L169715; ({ const Value t169719[] = {made(SHAPE(1795), {get(self, NM(174), SITE(106608)), get(get(S44_71698, NM(1103), SITE(106609)), NM(80), SITE(106610)), get(get(S44_71698, NM(1103), SITE(106611)), NM(61), SITE(106612))})}; call(t169718, t169717, t169719, uint32_t(1)); }); }); L169715: t169716; });
return undefined;
}
// horn 70954
Value w11699(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72478 = c[0]; Value a2_72479 = c[1]; Value x_72480 = c[2]; Value y_72481 = c[3]; Value m3_72482 = c[4]; Value t_72483 = c[5]; 
Value P15_72484 = ({ const Value t171105[] = {K2_72478, a2_72479, x_72480, y_72481, m3_72482}; call(G.pen2_2212, undefined, t171105, uint32_t(5)); });
(void)({ const Value t171106 = P15_72484; ({ const Value t171107[] = {listed({listed({Value(0.9), Value(1.5)}), listed({Value(1.6), Value(0.9)}), listed({Value(3.4), Value(0.12)}), listed({Value(3.8), Value(0.16)})}), ({ const Value t171108[] = {TX(885)}; call(t_72483, undefined, t171108, uint32_t(1)); }), Value(0.09)}; invoke(t171106, NM(49), SITE(107605), t171107, uint32_t(3)); }); });
(void)({ const Value t171109 = P15_72484; ({ const Value t171110[] = {listed({listed({Value(3.6), Value(0.02)}), listed({Value(4.1), Value(0.42)}), listed({Value(4.25), Value(0.3)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t171111[] = {TX(885)}; call(t_72483, undefined, t171111, uint32_t(1)); })}; invoke(t171109, NM(581), SITE(107606), t171110, uint32_t(2)); }); });
return undefined;
}
// hub 72599
Value w11808(const Call& c) { Globals& G = *now_; (void)c;      
return G.hub_2417;
}
// course 74960
Value w11969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_73759 = c[0]; Value rate_73760 = c[1]; 
double w_73761 = ({ double t173904 = (num(dt_73759) / 3600.0); (t173904 * num(({ const Value t173903[] = {rate_73760, Value(6.0), Value(16.0)}; call(G.clamp4_264, undefined, t173903, uint32_t(3)); }))); });
(void)({ const Value t173905 = self; const Value t173907 = get(t173905, NM(3181), SITE(109491)); const Value t173908 = add(t173907, Value(w_73761)); set(t173905, NM(3181), t173908, SITE(109492)); t173908; });
if (({ Value t173909 = get(self, NM(3181), SITE(109493)); less(t173909, get(self, NM(113), SITE(109494)), 0); })) {
{
if ((((equal(get(self, NM(219), SITE(109495)), TX(12033)) || equal(get(self, NM(219), SITE(109496)), TX(12034))) && !truthy(({ const Value t173910 = self; ({ const Value t173911[] = {get(self, NM(219), SITE(109497))}; invoke(t173910, NM(3006), SITE(109498), t173911, uint32_t(1)); }); }))) && less(get(self, NM(125), SITE(109499)), Value(1.0), 3))) {
(void)({ const double t173913 = ({ Value t173912 = get(self, NM(113), SITE(109500)); Jmin(num(t173912), num(add(get(self, NM(3181), SITE(109501)), Value(0.4)))); }); set(self, NM(113), Value(t173913), SITE(109502)); t173913; });
}
return undefined;
}
}
Value k_73762 = ({ const Value t173914 = self; invoke(t173914, NM(2691), SITE(109503), nullptr, uint32_t(0)); }); Value c2_73763 = ({ const Value t173915 = element(G.COURSE_2352, k_73762); truthy(t173915) ? t173915 : get(G.COURSE_2352, NM(3190), SITE(109504)); }); double come_73764 = ({ double t173918 = ({ Value t173917 = get(c2_73763, NM(3121), SITE(109505)); (num(t173917) * (0.8 + (0.5 * num(({ const Value t173916 = self; invoke(t173916, NM(1383), SITE(109506), nullptr, uint32_t(0)); }))))); }); (t173918 * ((equal(get(self, NM(219), SITE(109507)), TX(12033)) || equal(get(self, NM(219), SITE(109508)), TX(12034))) ? 0.8 : 1.0)); });
(void)({ const Value t173924 = ({ Value t173923 = ({ Value t173919 = add(get(self, NM(3181), SITE(109509)), Value(come_73764)); add(t173919, get(c2_73763, NM(60), SITE(109510))); }); add(t173923, Value(({ double t173922 = ({ Value t173920 = get(c2_73763, NM(129), SITE(109511)); (num(t173920) - num(get(c2_73763, NM(60), SITE(109512)))); }); (t173922 * num(({ const Value t173921 = self; invoke(t173921, NM(1383), SITE(109513), nullptr, uint32_t(0)); }))); }))); }); set(self, NM(113), t173924, SITE(109514)); t173924; });
(void)({ const Value t173925 = self; ({ const Value t173926[] = {k_73762, Value(((come_73764 * 3600.0) / num(({ const Value t173927[] = {rate_73760, Value(6.0), Value(16.0)}; call(G.clamp4_264, undefined, t173927, uint32_t(3)); }))))}; invoke(t173925, NM(639), SITE(109515), t173926, uint32_t(2)); }); });
return undefined;
}
// air 75111
Value w11978(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_73807 = c[0]; Value s2_73808 = c[1]; Value t_73809 = c[2]; 
(void)({ const Value t174182 = (truthy(get(o_73807, NM(720), SITE(109725))) ? ({ const Value t174181 = get(o_73807, NM(757), SITE(109723)); !t174181.none() ? t174181 : Value(0.0); }) : get(o_73807, NM(489), SITE(109724))); set(o_73807, NM(481), t174182, SITE(109726)); t174182; });
{
Value q2_73820 = ({ const Value t174183 = get(self, NM(500), SITE(109727)); ({ const Value t174184[] = {s2_73808, t_73809}; invoke(t174183, NM(692), SITE(109728), t174184, uint32_t(2)); }); });
(void)({ const Value t174185 = element(q2_73820, 1.0); set(o_73807, NM(370), t174185, SITE(109729)); t174185; });
(void)({ const Value t174186 = element(q2_73820, 2.0); set(o_73807, NM(989), t174186, SITE(109730)); t174186; });
}
Value F6_73810 = ({ const Value t174187 = self; ({ const Value t174188[] = {get(self, NM(219), SITE(109731)), s2_73808, t_73809, o_73807, get(self, NM(1502), SITE(109732))}; invoke(t174187, NM(1558), SITE(109733), t174188, uint32_t(5)); }); });
Value mixS_73811 = null;
if (less(get(self, NM(125), SITE(109734)), Value(1.0), 0)) {
{
Value G22_73821 = ({ const Value t174189 = self; ({ const Value t174190[] = {get(self, NM(1305), SITE(109735)), s2_73808, t_73809, o_73807, get(self, NM(365), SITE(109736))}; invoke(t174189, NM(1558), SITE(109737), t174190, uint32_t(5)); }); }); Value u_73822 = get(self, NM(125), SITE(109738));
for (Walk t174191(G.KEYS_2346); t174191.next();) { Value k_73825 = t174191.now();
{
bool more8_73826 = ({ Value t174192 = element(F6_73810, k_73825); less(t174192, element(G22_73821, k_73825), 1); }); bool late3_73827 = ((equal(k_73825, TX(12054)) || equal(k_73825, TX(12055))) || equal(k_73825, TX(1965)));
(void)({ const Value t174199 = ({ const Value t174193[] = {element(G22_73821, k_73825), element(F6_73810, k_73825), (late3_73827 ? (more8_73826 ? ({ const Value t174194[] = {u_73822, Value(0.35), Value(1.0)}; call(G.ease_267, undefined, t174194, uint32_t(3)); }) : ({ const Value t174195[] = {u_73822, Value(0.0), Value(0.6)}; call(G.ease_267, undefined, t174195, uint32_t(3)); })) : (((equal(k_73825, TX(12056)) || equal(k_73825, TX(12057))) || equal(k_73825, TX(12058))) ? (more8_73826 ? ({ const Value t174196[] = {u_73822, Value(0.0), Value(0.75)}; call(G.ease_267, undefined, t174196, uint32_t(3)); }) : ({ const Value t174197[] = {u_73822, Value(0.25), Value(1.0)}; call(G.ease_267, undefined, t174197, uint32_t(3)); })) : ({ const Value t174198[] = {u_73822, Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t174198, uint32_t(3)); })))}; call(G.mix3_265, undefined, t174193, uint32_t(3)); }); put(F6_73810, k_73825, t174199); t174199; });
}
}
(void)({ const Value t174201 = ({ const Value t174200[] = {get(G22_73821, NM(641), SITE(109739)), get(F6_73810, NM(641), SITE(109740)), u_73822}; call(G.mix3_265, undefined, t174200, uint32_t(3)); }); set(F6_73810, NM(641), t174201, SITE(109741)); t174201; });
Value own9_73823 = get(F6_73810, NM(490), SITE(109742));
(void)({ const Value t174204 = ({ const Value t174202[] = {get(G22_73821, NM(490), SITE(109743)), get(F6_73810, NM(490), SITE(109744)), ({ const Value t174203[] = {u_73822, Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t174203, uint32_t(3)); })}; call(G.mix3_265, undefined, t174202, uint32_t(3)); }); set(F6_73810, NM(490), t174204, SITE(109745)); t174204; });
(void)(mixS_73811 = ({ const Value t174205[] = {Value((1.0 - num(({ const Value t174206[] = {get(G22_73821, NM(490), SITE(109746)), Value(0.2), Value(2.8)}; call(G.ease_267, undefined, t174206, uint32_t(3)); })))), Value((1.0 - num(({ const Value t174207[] = {own9_73823, Value(0.2), Value(2.8)}; call(G.ease_267, undefined, t174207, uint32_t(3)); })))), ({ const Value t174208[] = {u_73822, Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t174208, uint32_t(3)); })}; call(G.mix3_265, undefined, t174205, uint32_t(3)); }));
double d_73824 = ({ Value t174209 = get(F6_73810, NM(370), SITE(109747)); (num(t174209) - num(get(G22_73821, NM(370), SITE(109748)))); });
(void)(d_73824 = ({ double t174210 = d_73824; (t174210 - ((2.0 * M_PI) * Jround(((d_73824 / 2.0) / M_PI)))); }));
(void)({ const Value t174212 = ({ Value t174211 = get(G22_73821, NM(370), SITE(109749)); add(t174211, Value((d_73824 * num(u_73822)))); }); set(F6_73810, NM(370), t174212, SITE(109750)); t174212; });
}
}
if ((less(element(get(self, NM(3176), SITE(109751)), 1.0), Value(0.001), 1) && !equal(get(self, NM(219), SITE(109752)), TX(12030)))) {
{
double u_73828 = ({ double t174216 = ({ Value t174214 = element(get(self, NM(3176), SITE(109753)), 1.0); (num(t174214) * (1.0 - num(({ const Value t174213[] = {get(F6_73810, NM(489), SITE(109754)), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t174213, uint32_t(3)); })))); }); (t174216 * (1.0 - num(({ const Value t174215[] = {get(F6_73810, NM(534), SITE(109755)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t174215, uint32_t(3)); })))); }); Value c2_73829 = element(get(self, NM(3176), SITE(109756)), 0.0);
(void)({ const Value t174218 = ({ const Value t174217[] = {get(F6_73810, NM(533), SITE(109757)), c2_73829, Value(u_73828)}; call(G.mix3_265, undefined, t174217, uint32_t(3)); }); set(F6_73810, NM(533), t174218, SITE(109758)); t174218; });
(void)({ const Value t174221 = ({ const Value t174219[] = {get(F6_73810, NM(1366), SITE(109759)), ({ const Value t174220[] = {Value(((num(c2_73829) * 1.25) - 0.3))}; call(G.clamp4_264, undefined, t174220, uint32_t(1)); }), Value(u_73828)}; call(G.mix3_265, undefined, t174219, uint32_t(3)); }); set(F6_73810, NM(1366), t174221, SITE(109760)); t174221; });
(void)({ const Value t174224 = ({ const Value t174222[] = {get(F6_73810, NM(1367), SITE(109761)), ({ const Value t174223[] = {Value((num(c2_73829) * 0.8))}; call(G.clamp4_264, undefined, t174223, uint32_t(1)); }), Value(u_73828)}; call(G.mix3_265, undefined, t174222, uint32_t(3)); }); set(F6_73810, NM(1367), t174224, SITE(109762)); t174224; });
(void)({ const Value t174227 = ({ const Value t174225[] = {get(F6_73810, NM(730), SITE(109763)), ({ const Value t174226[] = {Value((1.12 - (0.95 * num(c2_73829))))}; call(G.clamp4_264, undefined, t174226, uint32_t(1)); }), Value(u_73828)}; call(G.mix3_265, undefined, t174225, uint32_t(3)); }); set(F6_73810, NM(730), t174227, SITE(109764)); t174227; });
(void)({ const Value t174230 = ({ const Value t174228[] = {get(F6_73810, NM(359), SITE(109765)), ({ const Value t174229[] = {Value((1.05 - (0.8 * num(c2_73829))))}; call(G.clamp4_264, undefined, t174229, uint32_t(1)); }), Value(u_73828)}; call(G.mix3_265, undefined, t174228, uint32_t(3)); }); set(F6_73810, NM(359), t174230, SITE(109766)); t174230; });
}
}
Value g_73812 = get(self, NM(640), SITE(109767)); bool in__73813 = !!truthy(get(o_73807, NM(720), SITE(109768))); Value T6_73814 = (less(get(F6_73810, NM(490), SITE(109773)), Value(3.0), 1) ? Value(({ Value t174233 = get(F6_73810, NM(490), SITE(109769)); (num(t174233) - ({ double t174232 = (0.7 * (num(get(F6_73810, NM(490), SITE(109770))) - 3.0)); (t174232 * num(({ const Value t174231[] = {get(g_73812, NM(2910), SITE(109771)), Value(0.0), Value(3.0)}; call(G.ease_267, undefined, t174231, uint32_t(3)); }))); })); })) : get(F6_73810, NM(490), SITE(109772))); Value snowy7_73815 = ({ const Value t174235 = mixS_73811; !t174235.none() ? t174235 : Value((1.0 - num(({ const Value t174234[] = {T6_73814, Value(0.2), Value(2.8)}; call(G.ease_267, undefined, t174234, uint32_t(3)); })))); }); double w10_73816 = ({ Value t174237 = get(F6_73810, NM(578), SITE(109774)); (num(t174237) * (1.0 + ({ Value t174236 = get(self, NM(127), SITE(109775)); (num(t174236) * (0.22 + (0.4 * num(get(F6_73810, NM(1369), SITE(109776)))))); }))); }); double along4_73817 = std::cos(({ Value t174238 = get(F6_73810, NM(370), SITE(109777)); (num(t174238) - num(get(o_73807, NM(694), SITE(109778)))); }));
(void)({ const Value t174239 = get(o_73807, NM(490), SITE(109779)); set(o_73807, NM(1750), t174239, SITE(109780)); t174239; });
(void)({ const Value t174240 = T6_73814; set(o_73807, NM(490), t174240, SITE(109781)); t174240; });
(void)({ const double t174242 = ({ Value t174241 = get(o_73807, NM(752), SITE(109782)); (num(t174241) / (287.05 * num(add(T6_73814, Value(273.15))))); }); set(o_73807, NM(753), Value(t174242), SITE(109783)); t174242; });
(void)({ const Value t174243 = get(F6_73810, NM(533), SITE(109784)); set(o_73807, NM(533), t174243, SITE(109785)); t174243; });
(void)({ const Value t174244 = get(F6_73810, NM(641), SITE(109786)); set(o_73807, NM(641), t174244, SITE(109787)); t174244; });
for (Walk t174245(G.LAY_2345); t174245.next();) { Value k_73830 = t174245.now();
(void)({ const Value t174246 = element(F6_73810, k_73830); put(o_73807, k_73830, t174246); t174246; });
}
(void)({ const Value t174247 = get(F6_73810, NM(1246), SITE(109788)); set(o_73807, NM(1277), t174247, SITE(109789)); t174247; });
(void)({ const Value t174250 = ({ const Value t174248 = self; ({ const Value t174249[] = {s2_73808}; invoke(t174248, NM(175), SITE(109790), t174249, uint32_t(1)); }); }); set(o_73807, NM(175), t174250, SITE(109791)); t174250; });
(void)({ const double t174254 = ({ double t174253 = (60.0 + (60.0 * num(get(F6_73810, NM(1246), SITE(109792))))); (t174253 + (45.0 * num(({ const Value t174251[] = {get(self, NM(492), SITE(109793)), Value(114.0), Value(({ double t174252 = (num(s2_73808) / 5200.0); (t174252 + (num(t_73809) * 0.5)); }))}; call(G.noise_269, undefined, t174251, uint32_t(3)); })))); }); set(o_73807, NM(3196), Value(t174254), SITE(109794)); t174254; });
if (less(get(self, NM(1308), SITE(109795)), Value(0.0), 1)) {
(void)({ const Value t174258 = ({ const Value t174255[] = {get(o_73807, NM(3196), SITE(109796)), Value(({ Value t174257 = get(o_73807, NM(3196), SITE(109797)); Jmax(num(t174257), (({ Value t174256 = get(o_73807, NM(42), SITE(109798)); (num(t174256) - num(get(o_73807, NM(175), SITE(109799)))); }) / 0.7)); })), get(self, NM(1308), SITE(109800))}; call(G.mix3_265, undefined, t174255, uint32_t(3)); }); set(o_73807, NM(3196), t174258, SITE(109801)); t174258; });
}
Value above2_73818 = ({ const Value t174259[] = {Value(({ Value t174260 = get(o_73807, NM(42), SITE(109802)); (num(t174260) - num(get(o_73807, NM(175), SITE(109803)))); })), Value((num(get(o_73807, NM(3196), SITE(109804))) * 0.75)), Value((num(get(o_73807, NM(3196), SITE(109805))) * 1.15))}; call(G.ease_267, undefined, t174259, uint32_t(3)); });
(void)({ const double t174262 = (in__73813 ? 0.0 : ({ Value t174261 = get(F6_73810, NM(1246), SITE(109806)); (num(t174261) * (1.0 - (0.97 * num(above2_73818)))); })); set(o_73807, NM(1246), Value(t174262), SITE(109807)); t174262; });
(void)({ const Value t174263 = (in__73813 ? Value(0.0) : get(F6_73810, NM(534), SITE(109808))); set(o_73807, NM(534), t174263, SITE(109809)); t174263; });
(void)({ const Value t174264 = (in__73813 ? Value(0.0) : get(F6_73810, NM(1368), SITE(109810))); set(o_73807, NM(1368), t174264, SITE(109811)); t174264; });
(void)({ const Value t174265 = get(F6_73810, NM(1262), SITE(109812)); set(o_73807, NM(1262), t174265, SITE(109813)); t174265; });
(void)({ const Value t174266 = get(F6_73810, NM(1458), SITE(109814)); set(o_73807, NM(1458), t174266, SITE(109815)); t174266; });
(void)({ const Value t174268 = ({ const Value t174267[] = {Value(((num(get(F6_73810, NM(578), SITE(109816))) - 8.0) / 24.0))}; call(G.clamp4_264, undefined, t174267, uint32_t(1)); }); set(o_73807, NM(1278), t174268, SITE(109817)); t174268; });
(void)({ const Value t174269 = get(F6_73810, NM(1369), SITE(109818)); set(o_73807, NM(1369), t174269, SITE(109819)); t174269; });
(void)({ const Value t174270 = get(F6_73810, NM(433), SITE(109820)); set(o_73807, NM(433), t174270, SITE(109821)); t174270; });
(void)({ const Value t174271 = snowy7_73815; set(o_73807, NM(1102), t174271, SITE(109822)); t174271; });
(void)({ const Value t174272 = (in__73813 ? Value(0.0) : get(F6_73810, NM(489), SITE(109823))); set(o_73807, NM(489), t174272, SITE(109824)); t174272; });
(void)({ const bool t174273 = (less(get(F6_73810, NM(489), SITE(109825)), Value(0.0), 1) && less(T6_73814, Value(1.5), 0)); set(o_73807, NM(561), Value(t174273), SITE(109826)); t174273; });
(void)({ const double t174274 = Jmax(0.2, w10_73816); set(o_73807, NM(600), Value(t174274), SITE(109827)); t174274; });
(void)({ const double t174275 = (in__73813 ? 0.0 : ((w10_73816 * 0.72) * along4_73817)); set(o_73807, NM(578), Value(t174275), SITE(109828)); t174275; });
(void)({ const double t174277 = (in__73813 ? 0.0 : ((w10_73816 * 0.72) * std::sin(({ Value t174276 = get(F6_73810, NM(370), SITE(109829)); (num(t174276) - num(get(o_73807, NM(694), SITE(109830)))); })))); set(o_73807, NM(271), Value(t174277), SITE(109831)); t174277; });
(void)({ const Value t174281 = ({ const Value t174278[] = {Value((42000.0 * std::exp(({ double t174280 = ((-2.6) * num(get(F6_73810, NM(641), SITE(109832)))); (t174280 * num(({ const Value t174279 = get(get(self, NM(104), SITE(109833)), NM(755), SITE(109834)); !t174279.none() ? t174279 : Value(1.0); }))); })))), get(o_73807, NM(489), SITE(109835)), snowy7_73815, get(o_73807, NM(1246), SITE(109836)), get(o_73807, NM(534), SITE(109837))}; call(G.seeing_2361, undefined, t174278, uint32_t(5)); }); set(o_73807, NM(531), t174281, SITE(109838)); t174281; });
double wet7_73819 = (in__73813 ? 0.0 : (1.0 - std::exp(((-num(get(g_73812, NM(767), SITE(109839)))) / 0.16))));
(void)({ const double t174282 = wet7_73819; set(o_73807, NM(754), Value(t174282), SITE(109840)); t174282; });
(void)({ const double t174283 = Jmin(0.45, wet7_73819); set(o_73807, NM(767), Value(t174283), SITE(109841)); t174283; });
(void)({ const Value t174285 = (in__73813 ? Value(0.0) : ({ Value t174284 = get(g_73812, NM(767), SITE(109842)); add(t174284, Value((0.025 * num(get(g_73812, NM(1817), SITE(109843)))))); })); set(o_73807, NM(2017), t174285, SITE(109844)); t174285; });
(void)({ const Value t174286 = get(g_73812, NM(1817), SITE(109845)); set(o_73807, NM(1817), t174286, SITE(109846)); t174286; });
(void)({ const Value t174287 = get(g_73812, NM(567), SITE(109847)); set(o_73807, NM(567), t174287, SITE(109848)); t174287; });
(void)({ const Value t174288 = get(g_73812, NM(2910), SITE(109849)); set(o_73807, NM(2910), t174288, SITE(109850)); t174288; });
(void)({ const double t174292 = ({ Value t174290 = ({ const Value t174289[] = {get(g_73812, NM(2910), SITE(109851)), Value(0.0), Value(3.0)}; call(G.ease_267, undefined, t174289, uint32_t(3)); }); double t174291 = (1.0 - Jpow((1.0 - num(get(g_73812, NM(561), SITE(109852)))), 2.0)); Jmax(Jmax(num(t174290), t174291), (0.62 * num(get(g_73812, NM(3173), SITE(109853))))); }); set(o_73807, NM(1063), Value(t174292), SITE(109854)); t174292; });
(void)({ const Value t174293 = get(g_73812, NM(3173), SITE(109855)); set(o_73807, NM(3173), t174293, SITE(109856)); t174293; });
(void)({ const Value t174294 = (in__73813 ? Value(0.0) : get(g_73812, NM(561), SITE(109857))); set(o_73807, NM(1385), t174294, SITE(109858)); t174294; });
(void)({ const Value t174295 = (in__73813 ? Value(0.0) : get(g_73812, NM(3171), SITE(109859))); set(o_73807, NM(3171), t174295, SITE(109860)); t174295; });
(void)({ const Value t174296 = get(g_73812, NM(534), SITE(109861)); set(o_73807, NM(899), t174296, SITE(109862)); t174296; });
(void)({ const Value t174297 = get(g_73812, NM(1266), SITE(109863)); set(o_73807, NM(1266), t174297, SITE(109864)); t174297; });
return o_73807;
}
// function 76075
Value w12052(const Call& c) { (void)c;   const Value P15_74173 = c.fn->held_()[0]; const Value c2_74168 = c.fn->held_()[1]; const double side8_74186 = num(c.fn->held_()[2]); const Value fallen_74185 = c.fn->held_()[3]; const Value st6_74176 = c.fn->held_()[4]; const bool white2_74183 = truthy(c.fn->held_()[5]); const Value snow2_74184 = c.fn->held_()[6];   
(void)({ const Value t175567 = ({ const Value t175566[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P15_74173, undefined, t175566, uint32_t(1)); }); set(c2_74168, NM(27), t175567, SITE(110858)); t175567; });
(void)({ const Value t175568 = c2_74168; invoke(t175568, NM(35), SITE(110859), nullptr, uint32_t(0)); });
(void)({ const Value t175569 = c2_74168; ({ const Value t175570[] = {Value(({ double t175571 = (side8_74186 * num(fallen_74185)); (t175571 * (less(st6_74176, Value(0.55), 1) ? 1.6 : 0.05)); }))}; invoke(t175569, NM(279), SITE(110860), t175570, uint32_t(1)); }); });
(void)({ const Value t175572 = c2_74168; invoke(t175572, NM(119), SITE(110861), nullptr, uint32_t(0)); });
(void)({ const Value t175573 = c2_74168; ({ const Value t175574[] = {Value((-0.55)), Value(0.66), Value(1.1), Value(0.07)}; invoke(t175573, NM(120), SITE(110862), t175574, uint32_t(4)); }); });
(void)({ const Value t175575 = c2_74168; ({ const Value t175576[] = {Value(0.0), Value(0.66)}; invoke(t175575, NM(326), SITE(110863), t175576, uint32_t(2)); }); });
(void)({ const Value t175577 = c2_74168; ({ const Value t175578[] = {Value(0.0), Value(0.0)}; invoke(t175577, NM(276), SITE(110864), t175578, uint32_t(2)); }); });
(void)({ const Value t175579 = c2_74168; ({ const Value t175580[] = {Value((-0.3)), Value(0.0)}; invoke(t175579, NM(326), SITE(110865), t175580, uint32_t(2)); }); });
(void)({ const Value t175581 = c2_74168; ({ const Value t175582[] = {Value(0.3), Value(0.0)}; invoke(t175581, NM(276), SITE(110866), t175582, uint32_t(2)); }); });
(void)({ const Value t175583 = c2_74168; invoke(t175583, NM(204), SITE(110867), nullptr, uint32_t(0)); });
(void)({ const Value t175584 = c2_74168; invoke(t175584, NM(291), SITE(110868), nullptr, uint32_t(0)); });
(void)({ const Value t175585 = c2_74168; invoke(t175585, NM(40), SITE(110869), nullptr, uint32_t(0)); });
if (white2_74183) {
{
(void)({ const Value t175586 = snow2_74184; set(c2_74168, NM(27), t175586, SITE(110870)); t175586; });
(void)({ const Value t175587 = c2_74168; invoke(t175587, NM(119), SITE(110871), nullptr, uint32_t(0)); });
(void)({ const Value t175588 = c2_74168; ({ const Value t175589[] = {Value((-0.55)), Value(0.73)}; invoke(t175588, NM(326), SITE(110872), t175589, uint32_t(2)); }); });
(void)({ const Value t175590 = c2_74168; ({ const Value t175591[] = {Value(0.0), Value(1.05), Value(0.55), Value(0.73)}; invoke(t175590, NM(327), SITE(110873), t175591, uint32_t(4)); }); });
(void)({ const Value t175592 = c2_74168; invoke(t175592, NM(204), SITE(110874), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// rainAt 76672
Value w12099(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74481 = c[0]; Value t_74482 = c[1]; 
Value W9_74483 = get(self, NM(997), SITE(111542)); double n3_74484 = Jround((num(X_74481) / 400.0)); Value m3_74485 = ({ const Value t176397 = self; Value t176396 = get(t176397, NM(57), SITE(111543)); if (!truthy(t176396)) { t176396 = construct(global(NM(679), SITE(111545)), nullptr, uint32_t(0)); set(t176397, NM(57), t176396, SITE(111544)); } t176396; }); Value v_74486 = ({ const Value t176398 = m3_74485; ({ const Value t176399[] = {Value(n3_74484)}; invoke(t176398, NM(75), SITE(111546), t176399, uint32_t(1)); }); });
if (truthy(({ const Value t176401 = v_74486; !truthy(t176401) ? t176401 : Value((({ Value t176400 = get(self, NM(502), SITE(111547)); (num(t176400) - num(element(v_74486, 2.0))); }) < 3.0)); }))) {
return v_74486;
}
Value o_74487 = ({ const Value t176402 = get(self, NM(4), SITE(111548)); ({ const Value t176403[] = {Value((n3_74484 * 400.0)), t_74482}; invoke(t176402, NM(81), SITE(111549), t176403, uint32_t(2)); }); });
if (less(get(m3_74485, NM(111), SITE(111550)), Value(160.0), 1)) {
(void)({ const Value t176404 = m3_74485; invoke(t176404, NM(530), SITE(111551), nullptr, uint32_t(0)); });
}
Value r4_74488 = listed({(((({ Value t176405 = get(o_74487, NM(757), SITE(111554)); !equal(t176405, ({ 0.0; undefined; })); }) && equal(get(W9_74483, NM(219), SITE(111555)), TX(3548))) && less(get(W9_74483, NM(125), SITE(111556)), Value(1.0), 3)) ? get(o_74487, NM(757), SITE(111552)) : get(o_74487, NM(489), SITE(111553))), get(o_74487, NM(533), SITE(111557)), get(self, NM(502), SITE(111558))});
(void)({ const Value t176406 = m3_74485; ({ const Value t176407[] = {Value(n3_74484), r4_74488}; invoke(t176406, NM(76), SITE(111559), t176407, uint32_t(2)); }); });
return r4_74488;
}
// dress 76738
Value w12104(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74534 = c[0]; Value X_74535 = c[1]; Value o_74536 = c[2]; 
return ({ const Value t176498 = get(self, NM(110), SITE(111655)); ({ const Value t176499[] = {o_74536, X_74535, K2_74534}; invoke(t176498, NM(1566), SITE(111656), t176499, uint32_t(3)); }); });
}
// herd 76744
Value w12106(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_74542 = c[0]; 
return ({ const Value t176502 = get(self, NM(110), SITE(111659)); ({ const Value t176503[] = {o_74542}; invoke(t176502, NM(1570), SITE(111660), t176503, uint32_t(1)); }); });
}
// function 76761
Value w12109(const Call& c) { (void)c;     Value p_74558 = c[0]; 
return ({ const Value t176556 = ({ const Value t176554 = p_74558; ({ const Value t176555[] = {TX(1)}; invoke(t176554, NM(20), SITE(111710), t176555, uint32_t(1)); }); }); ({ const Value t176557[] = {Value(function(w12110, "", 1, {}, 2))}; invoke(t176556, NM(16), SITE(111711), t176557, uint32_t(1)); }); });
}
// r 77577
Value w12164(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75345 = c[0]; Value b_75346 = c[1]; Value w_75347 = c[2]; Value h4_75348 = c[3]; Value f3_75349 = c[4]; Value t177863 = c[5]; if (t177863.undef()) t177863 = Value(1.0); Value s2_75350 = t177863; Value t177864 = c[6]; if (t177864.undef()) t177864 = Value(0.0); Value r4_75351 = t177864; Value lw_75352 = c[7]; 
Value x_75353 = get(self, NM(7), SITE(112805));
(void)({ const Value t177865 = x_75353; invoke(t177865, NM(119), SITE(112806), nullptr, uint32_t(0)); });
if (truthy(r4_75351)) {
(void)({ const Value t177866 = x_75353; ({ const Value t177867[] = {a2_75345, b_75346, w_75347, h4_75348, r4_75351}; invoke(t177866, NM(1626), SITE(112807), t177867, uint32_t(5)); }); });
} else {
(void)({ const Value t177868 = x_75353; ({ const Value t177869[] = {a2_75345, b_75346, w_75347, h4_75348}; invoke(t177868, NM(120), SITE(112808), t177869, uint32_t(4)); }); });
}
if (truthy(f3_75349)) {
{
(void)({ const Value t177870 = f3_75349; set(x_75353, NM(27), t177870, SITE(112809)); t177870; });
(void)({ const Value t177871 = x_75353; invoke(t177871, NM(204), SITE(112810), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t177872 = self; ({ const Value t177873[] = {s2_75350, lw_75352}; invoke(t177872, NM(190), SITE(112811), t177873, uint32_t(2)); }); });
return undefined;
}
// chain2 77955
Value w12203(const Call& c) { Globals& G = *now_; (void)c;     Value p_75518 = c[0]; Value a2_75519 = c[1]; Value b_75520 = c[2]; Value load_75521 = c[3]; 
double n3_75522 = Jmax(2.0, Jround((({ double t178227 = ({ Value t178225 = element(b_75520, 0.0); (num(t178225) - num(element(a2_75519, 0.0))); }); Jhypot(t178227, ({ Value t178226 = element(b_75520, 1.0); (num(t178226) - num(element(a2_75519, 1.0))); })); }) / 0.045)));
{ double i_75523 = 0.0;
for (; (i_75523 < n3_75522); (i_75523 = (i_75523 + 1.0))) {
{
double u_75524 = ((i_75523 + 0.5) / n3_75522); Value X_75525 = ({ const Value t178229[] = {element(a2_75519, 0.0), element(b_75520, 0.0), Value(u_75524)}; call(G.mix7_2399, undefined, t178229, uint32_t(3)); }); Value Y_75526 = ({ const Value t178230[] = {element(a2_75519, 1.0), element(b_75520, 1.0), Value(u_75524)}; call(G.mix7_2399, undefined, t178230, uint32_t(3)); });
(void)({ const Value t178231 = p_75518; ({ const Value t178232[] = {X_75525, Y_75526, Value(0.016), Value(0.0), (truthy(double(i32(i_75523) & i32(1.0))) ? TX(1840) : TX(4612)), Value(0.007)}; invoke(t178231, NM(171), SITE(113025), t178232, uint32_t(6)); }); });
}
} }
return undefined;
}
// bench 78018
Value w12210(const Call& c) { Globals& G = *now_; (void)c;     Value p_75542 = c[0]; Value t178330 = c[1]; if (t178330.undef()) t178330 = Value(object()); Value s2_75543 = t178330; 
(void)({ const Value t178331 = p_75542; ({ const Value t178332[] = {Value(0.8), Value(0.9), Value(0.5)}; invoke(t178331, NM(239), SITE(113075), t178332, uint32_t(3)); }); });
for (Walk t178333(listed({Value(0.06), Value(1.46)})); t178333.next();) { Value a2_75544 = t178333.now();
(void)({ const Value t178334 = p_75542; ({ const Value t178335[] = {a2_75544, Value(0.0), Value(0.08), Value(0.8), G.OLD_2409}; invoke(t178334, NM(61), SITE(113076), t178335, uint32_t(5)); }); });
}
(void)({ const Value t178336 = p_75542; ({ const Value t178337[] = {Value(0.1), Value(0.14), Value(1.4), Value(0.035), TX(12117)}; invoke(t178336, NM(61), SITE(113077), t178337, uint32_t(5)); }); });
(void)({ const Value t178338 = p_75542; ({ const Value t178339[] = {Value(0.0), Value(0.8), Value(1.6), Value(0.08), ({ const Value t178340 = p_75542; ({ const Value t178341[] = {Value(0.0), Value(0.8), Value(0.0), Value(0.88), listed({Value(0.0), TX(12118)}), listed({Value(1.0), TX(4543)})}; invoke(t178340, NM(127), SITE(113078), t178341, uint32_t(6)); }); })}; invoke(t178338, NM(61), SITE(113079), t178339, uint32_t(5)); }); });
for (Walk t178342(listed({listed({Value(0.2), Value(0.4)}), listed({Value(0.72), Value(0.86)}), listed({Value(1.1), Value(1.38)})})); t178342.next();) { const Value t178343 = listOf(t178342.now()); Value a2_75545 = element(t178343, 0.0); Value b_75546 = element(t178343, 1.0);
(void)({ const Value t178344 = p_75542; ({ const Value t178345[] = {listed({listed({a2_75545, Value(0.868)}), listed({b_75546, Value(0.866)})}), TX(12119), Value(0.012)}; invoke(t178344, NM(117), SITE(113080), t178345, uint32_t(3)); }); });
}
(void)({ const Value t178346 = p_75542; ({ const Value t178347[] = {Value(0.98), Value(0.62), Value(0.46), Value(0.16), TX(4144)}; invoke(t178346, NM(61), SITE(113081), t178347, uint32_t(5)); }); });
(void)({ const Value t178348 = p_75542; ({ const Value t178349[] = {Value(1.21), Value(0.7), Value(0.018), G.BLACK6_2411}; invoke(t178348, NM(171), SITE(113082), t178349, uint32_t(4)); }); });
return undefined;
}
// function 78553
Value w12288(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_75765 = c.fn->held_()[0]; const Value j_75767 = c.fn->held_()[1]; const Value o_75768 = c.fn->held_()[2];  Value p2_75769 = c[0]; 
(void)({ const Value t178983 = p2_75769; ({ const Value t178984[] = {Value((num(get(G22_75765, NM(394), SITE(113431))) - 0.2)), add(Value((0.38 - num(get(G22_75765, NM(61), SITE(113432))))), j_75767), Value(function(w12289, "", 1, {o_75768}, 2))}; invoke(t178983, NM(664), SITE(113433), t178984, uint32_t(3)); }); });
(void)({ const Value t178985 = p2_75769; ({ const Value t178986[] = {listed({listed({add(get(G22_75765, NM(394), SITE(113434)), Value(0.02)), Value((1.18 - num(get(G22_75765, NM(61), SITE(113435)))))}), listed({Value((num(get(G22_75765, NM(394), SITE(113436))) - 0.5)), Value((1.52 - num(get(G22_75765, NM(61), SITE(113437)))))})}), G.INK5_2470, Value(0.05)}; invoke(t178985, NM(117), SITE(113438), t178986, uint32_t(3)); }); });
(void)({ const Value t178987 = p2_75769; ({ const Value t178988[] = {listed({listed({add(get(G22_75765, NM(394), SITE(113439)), Value(0.02)), Value((1.18 - num(get(G22_75765, NM(61), SITE(113440)))))}), listed({Value((num(get(G22_75765, NM(394), SITE(113441))) - 0.5)), Value((1.52 - num(get(G22_75765, NM(61), SITE(113442)))))})}), ({ const Value t178989 = get(o_75768, NM(1223), SITE(113443)); truthy(t178989) ? t178989 : TX(4544); }), Value(0.034)}; invoke(t178987, NM(117), SITE(113444), t178988, uint32_t(3)); }); });
return undefined;
}
// mesh2 78718
Value w12312(const Call& c) { Globals& G = *now_; (void)c;     Value p_75849 = c[0]; Value x_75850 = c[1]; Value push_75851 = c[2]; Value near15_75852 = c[3]; 
double y12_75853 = 2.0;
for (Walk t179169((truthy(near15_75852) ? listed({Value(0.0), Value(0.26), Value(0.52)}) : listed({Value(0.14), Value(0.4)}))); t179169.next();) { Value q2_75856 = t179169.now();
{
Value l_75857 = Value(array());
{ double y_75858 = 0.0;
for (; (y_75858 <= (y12_75853 + 0.01)); (void)(y_75858 = (y_75858 + 0.1))) {
(void)({ const Value t179171 = l_75857; ({ const Value t179172[] = {listed({({ Value t179173 = f12313(y_75858, x_75850, push_75851, y12_75853, near15_75852); add(t179173, Value((num(q2_75856) * (1.0 - (0.25 * num(push_75851)))))); }), Value(y_75858)})}; invoke(t179171, NM(2), SITE(113548), t179172, uint32_t(1)); }); });
} }
(void)({ const Value t179174 = p_75849; ({ const Value t179175[] = {l_75857, TX(12323), Value(0.04)}; invoke(t179174, NM(117), SITE(113549), t179175, uint32_t(3)); }); });
(void)({ const Value t179176 = p_75849; ({ const Value t179177[] = {l_75857, TX(1922), Value(0.026)}; invoke(t179176, NM(117), SITE(113550), t179177, uint32_t(3)); }); });
}
}
{ double y_75859 = 0.12;
for (; (y_75859 < y12_75853); (void)(y_75859 = (y_75859 + 0.22))) {
(void)({ const Value t179179 = p_75849; ({ const Value t179180[] = {listed({listed({f12313(y_75859, x_75850, push_75851, y12_75853, near15_75852), Value(y_75859)}), listed({({ Value t179182 = f12313(y_75859, x_75850, push_75851, y12_75853, near15_75852); add(t179182, Value(({ double t179181 = (truthy(near15_75852) ? 0.52 : 0.4); (t179181 * (1.0 - (0.25 * num(push_75851)))); }))); }), Value((y_75859 + 0.02))})}), TX(1923), Value(0.02)}; invoke(t179179, NM(117), SITE(113551), t179180, uint32_t(3)); }); });
} }
if (truthy(near15_75852)) {
{
(void)({ const Value t179183 = p_75849; ({ const Value t179184[] = {add(x_75850, Value(0.56)), Value(0.0), Value(0.1), Value(2.2), TX(1937), G.INK5_2470, Value(0.02)}; invoke(t179183, NM(61), SITE(113552), t179184, uint32_t(7)); }); });
{ double y_75860 = 0.2;
for (; (y_75860 < 2.1); (void)(y_75860 = (y_75860 + 0.4))) {
(void)({ const Value t179186 = p_75849; ({ const Value t179187[] = {add(x_75850, Value(0.56)), Value(y_75860), Value(0.1), Value(0.16), TX(1913), Value(0.0)}; invoke(t179186, NM(61), SITE(113553), t179187, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// step_ 79477
Value w12366(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76091 = c[0]; Value T6_76092 = c[1]; const Value t179534 = c[2]; needObject(t179534); Value own9_76093 = get(t179534, NM(484), SITE(113709)); Value vel_76094 = get(t179534, NM(1519), SITE(113710)); Value zMe_76095 = get(t179534, NM(1518), SITE(113711)); Value len3_76096 = get(t179534, NM(85), SITE(113712)); Value off3_76097 = get(t179534, NM(442), SITE(113713)); Value white2_76098 = get(t179534, NM(613), SITE(113714)); Value t179535 = get(t179534, NM(203), SITE(113715)); if (t179535.undef()) t179535 = Value(0.0); Value hard_76099 = t179535; Value t179536 = get(t179534, NM(732), SITE(113716)); if (t179536.undef()) t179536 = Value(0.0); Value cross6_76100 = t179536; 
Value t_76101 = get(K2_76091, NM(502), SITE(113717)); double dt_76102 = (equal(get(self, NM(174), SITE(113719)), null) ? 0.0 : (num(t_76101) - num(get(self, NM(174), SITE(113718)))));
(void)({ const Value t179537 = t_76101; set(self, NM(174), t179537, SITE(113720)); t179537; });
if (((dt_76102 < 0.0) || (dt_76102 > 0.4))) {
{
(void)({ const double t179538 = 0.0; set(get(self, NM(117), SITE(113721)), NM(82), Value(t179538), SITE(113722)); t179538; });
(void)({ const Value t179539 = get(self, NM(3003), SITE(113723)); invoke(t179539, NM(530), SITE(113724), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(dt_76102)) {
return undefined;
}
const Value t179540 = K2_76091; needObject(t179540); Value world_76103 = get(t179540, NM(500), SITE(113725)); Value here3_76104 = get(t179540, NM(501), SITE(113726)); Value land2_76105 = get(world_76103, NM(104), SITE(113727)); Value wet7_76106 = ({ const Value t179541 = get(here3_76104, NM(754), SITE(113728)); truthy(t179541) ? t179541 : Value(0.0); }); Value wind_76107 = ({ const Value t179546 = ({ const Value t179545 = ({ Value t179543; t179543 = ({ const Value t179544 = get(here3_76104, NM(578), SITE(113729)); if (t179544.none()) goto L179542; get(t179544, NM(1110), SITE(113730)); }); L179542: t179543; }); !t179545.none() ? t179545 : get(here3_76104, NM(578), SITE(113731)); }); !t179546.none() ? t179546 : Value(0.0); });
if (truthy(({ const Value t179550 = ({ Value t179548; t179548 = ({ const Value t179549 = get(T6_76092, NM(1512), SITE(113732)); if (t179549.none()) goto L179547; get(t179549, NM(3028), SITE(113733)); }); L179547: t179548; }); !truthy(t179550) ? t179550 : Value((std::fabs(num(vel_76094)) > 3.0)); }))) {
{
Value q2_76111 = ({ const Value t179553 = ({ const Value t179551 = get(self, NM(3003), SITE(113734)); ({ const Value t179552[] = {TX(4824)}; invoke(t179551, NM(75), SITE(113735), t179552, uint32_t(1)); }); }); truthy(t179553) ? t179553 : listed({Value(0.0), Value(0.0)}); });
(void)({ const Value t179554 = q2_76111; const Value t179555 = Value(0.0); const Value t179556 = element(t179554, t179555); const Value t179557 = add(t179556, Value((dt_76102 * Jmin(70.0, (22.0 + (1.6 * std::fabs(num(vel_76094)))))))); put(t179554, t179555, t179557); t179557; });
{ for (; less(element(q2_76111, 0.0), Value(0.0), 1); (void)({ const Value t179558 = q2_76111; const Value t179559 = Value(0.0); const Value t179560 = element(t179558, t179559); const double t179561 = (num(t179560) - num(add(Value(0.5), ({ const Value t179562 = self; invoke(t179562, NM(1383), SITE(113736), nullptr, uint32_t(0)); })))); put(t179558, t179559, Value(t179561)); t179561; })) {
if (({ Value t179564 = lengthOf(get(self, NM(117), SITE(113737)), SITE(113738)); less(t179564, Value(G.MOST8_2527), 0); })) {
(void)({ const Value t179565 = get(self, NM(117), SITE(113739)); ({ const Value t179566[] = {made(SHAPE(1876), {add(own9_76093, Value((((num(({ const Value t179567 = self; invoke(t179567, NM(1383), SITE(113740), nullptr, uint32_t(0)); })) - 0.6) * num(len3_76096)) * 0.8))), add(zMe_76095, Value(0.92)), Value((0.35 + (0.4 * num(({ const Value t179568 = self; invoke(t179568, NM(1383), SITE(113741), nullptr, uint32_t(0)); }))))), Value((num(vel_76094) * (0.25 + (0.6 * num(({ const Value t179569 = self; invoke(t179569, NM(1383), SITE(113742), nullptr, uint32_t(0)); })))))), Value(((-0.5) + (2.6 * num(({ const Value t179570 = self; invoke(t179570, NM(1383), SITE(113743), nullptr, uint32_t(0)); }))))), Value(0.0), Value((0.2 + (0.35 * num(({ const Value t179571 = self; invoke(t179571, NM(1383), SITE(113744), nullptr, uint32_t(0)); }))))), Value(true), TX(12327), listed({Value(255.0), Value(190.0), Value(96.0)}), Value((0.018 + (0.02 * num(({ const Value t179572 = self; invoke(t179572, NM(1383), SITE(113745), nullptr, uint32_t(0)); }))))), Value(0.0), Value(0.0), Value(1.0), Value(1.0)})}; invoke(t179565, NM(2), SITE(113746), t179566, uint32_t(1)); }); });
}
} }
(void)({ const Value t179573 = get(self, NM(3003), SITE(113747)); ({ const Value t179574[] = {TX(4824), q2_76111}; invoke(t179573, NM(76), SITE(113748), t179574, uint32_t(2)); }); });
}
}
bool air_76108 = !truthy(({ const Value t179577 = get(land2_76105, NM(634), SITE(113749)); !truthy(t179577) ? t179577 : Value(!truthy(({ const Value t179575 = land2_76105; ({ const Value t179576[] = {world_76103, own9_76093}; invoke(t179575, NM(634), SITE(113750), t179576, uint32_t(2)); }); }))); })); double G22_76109 = (air_76108 ? 9.81 : 1.62);
(void)({ const double t179578 = 0.0; set(self, NM(203), Value(t179578), SITE(113751)); t179578; });
{ Value i_76112 = lengthOf(get(self, NM(117), SITE(113752)), SITE(113753));
for (; truthy(({ const double t179580 = num(i_76112); i_76112 = Value((t179580 - 1.0)); t179580; })); ) {
{
Value p_76113 = ({ Value t179581 = get(self, NM(117), SITE(113754)); element(t179581, i_76112); });
(void)({ const Value t179582 = p_76113; const Value t179584 = get(t179582, NM(174), SITE(113755)); const Value t179585 = add(t179584, Value(dt_76102)); set(t179582, NM(174), t179585, SITE(113756)); t179585; });
if (truthy(get(p_76113, NM(203), SITE(113757)))) {
({ const Value t179586 = self; const Value t179588 = get(t179586, NM(203), SITE(113758)); const double t179589 = (num(t179588) + 1.0); set(t179586, NM(203), Value(t179589), SITE(113759)); t179589; });
} else {
if (equal(get(p_76113, NM(83), SITE(113760)), TX(2766))) {
(void)({ const Value t179590 = p_76113; const Value t179592 = get(t179590, NM(493), SITE(113761)); const double t179593 = (num(t179592) - (({ double t179594 = (num(cross6_76100) * 0.6); (t179594 * Jmin(1.0, num(get(p_76113, NM(174), SITE(113762))))); }) * dt_76102)); set(t179590, NM(493), Value(t179593), SITE(113763)); t179593; });
}
}
if (({ Value t179595 = get(p_76113, NM(174), SITE(113764)); less(t179595, get(p_76113, NM(101), SITE(113765)), 1); })) {
{
(void)({ Value t179599 = get(self, NM(117), SITE(113768)); Value t179600 = i_76112; ({ const Value t179598 = ({ const Value t179596 = get(self, NM(117), SITE(113766)); ({ const Value t179597[] = {Value((-1.0))}; invoke(t179596, NM(81), SITE(113767), t179597, uint32_t(1)); }); }); put(t179599, t179600, t179598); t179598; }); });
(void)({ const Value t179601 = get(self, NM(117), SITE(113769)); invoke(t179601, NM(79), SITE(113770), nullptr, uint32_t(0)); });
continue;
}
}
if (truthy(get(p_76113, NM(203), SITE(113771)))) {
{
(void)({ const Value t179602 = p_76113; const Value t179604 = get(t179602, NM(8), SITE(113772)); const double t179605 = (num(t179604) - (G22_76109 * dt_76102)); set(t179602, NM(8), Value(t179605), SITE(113773)); t179605; });
if (air_76108) {
(void)({ const Value t179606 = p_76113; const Value t179608 = get(t179606, NM(7), SITE(113774)); const double t179609 = (num(t179608) * std::exp(((-dt_76102) * 0.7))); set(t179606, NM(7), Value(t179609), SITE(113775)); t179609; });
}
(void)({ const Value t179610 = p_76113; const Value t179612 = get(t179610, NM(477), SITE(113776)); const Value t179613 = add(t179612, Value((num(get(p_76113, NM(7), SITE(113777))) * dt_76102))); set(t179610, NM(477), t179613, SITE(113778)); t179613; });
(void)({ const Value t179614 = p_76113; const Value t179616 = get(t179614, NM(140), SITE(113779)); const Value t179617 = add(t179616, Value((num(get(p_76113, NM(8), SITE(113780))) * dt_76102))); set(t179614, NM(140), t179617, SITE(113781)); t179617; });
if (less(get(p_76113, NM(140), SITE(113782)), Value(0.0), 2)) {
{
(void)({ Value t179621 = get(self, NM(117), SITE(113785)); Value t179622 = i_76112; ({ const Value t179620 = ({ const Value t179618 = get(self, NM(117), SITE(113783)); ({ const Value t179619[] = {Value((-1.0))}; invoke(t179618, NM(81), SITE(113784), t179619, uint32_t(1)); }); }); put(t179621, t179622, t179620); t179620; }); });
(void)({ const Value t179623 = get(self, NM(117), SITE(113786)); invoke(t179623, NM(79), SITE(113787), nullptr, uint32_t(0)); });
}
}
}
} else {
{
double e_76114 = std::exp(((-dt_76102) * 2.6)); double w_76115 = ({ double t179625 = (num(wind_76107) * 0.8); (t179625 * num(({ const Value t179624[] = {Value((num(get(p_76113, NM(140), SITE(113788))) / 1.2)), Value(0.25), Value(1.0)}; call(G.clamp10_2523, undefined, t179624, uint32_t(3)); }))); });
(void)({ const double t179626 = (w_76115 + ((num(get(p_76113, NM(7), SITE(113789))) - w_76115) * e_76114)); set(p_76113, NM(7), Value(t179626), SITE(113790)); t179626; });
(void)({ const Value t179627 = p_76113; const Value t179629 = get(t179627, NM(8), SITE(113791)); const double t179630 = (num(t179629) * std::exp(((-dt_76102) * 2.2))); set(t179627, NM(8), Value(t179630), SITE(113792)); t179630; });
(void)({ const Value t179631 = p_76113; const Value t179633 = get(t179631, NM(477), SITE(113793)); const Value t179634 = add(t179633, Value((num(get(p_76113, NM(7), SITE(113794))) * dt_76102))); set(t179631, NM(477), t179634, SITE(113795)); t179634; });
(void)({ const Value t179635 = p_76113; const Value t179637 = get(t179635, NM(140), SITE(113796)); const Value t179638 = add(t179637, Value((num(get(p_76113, NM(8), SITE(113797))) * dt_76102))); set(t179635, NM(140), t179638, SITE(113798)); t179638; });
(void)({ const Value t179639 = p_76113; const Value t179641 = get(t179639, NM(61), SITE(113799)); const Value t179642 = add(t179641, Value((truthy(get(p_76113, NM(1544), SITE(113805))) ? ((({ Value t179644 = get(p_76113, NM(1544), SITE(113800)); (num(t179644) * Jmax(0.0, (1.0 - ({ Value t179643 = get(p_76113, NM(61), SITE(113801)); (num(t179643) / num(get(p_76113, NM(34), SITE(113802)))); })))); }) + 0.12) * dt_76102) : ({ double t179645 = (dt_76102 * (0.95 + (0.8 * num(get(p_76113, NM(127), SITE(113803)))))); (t179645 * std::exp(((-num(get(p_76113, NM(174), SITE(113804)))) * 0.9))); })))); set(t179639, NM(61), t179642, SITE(113806)); t179642; });
}
}
}
} }
if (truthy(({ const Value t179646 = get(here3_76104, NM(720), SITE(113807)); !truthy(t179646) ? t179646 : Value(!truthy(white2_76098)); }))) {
return undefined;
}
Value cars6_76110 = ({ Arr* t179647 = array(2); spread(t179647, get(T6_76092, NM(117), SITE(113808))); t179647->push(null); Value{t179647}; });
for (Walk t179648(cars6_76110); t179648.next();) { Value o_76116 = t179648.now();
{
if (truthy(({ const Value t179651 = o_76116; !truthy(t179651) ? t179651 : ({ const Value t179650 = ({ const Value t179649 = get(o_76116, NM(780), SITE(113809)); truthy(t179649) ? t179649 : Value((std::fabs((num(get(o_76116, NM(103), SITE(113810))) - num(own9_76093))) > 70.0)); }); truthy(t179650) ? t179650 : Value(equal(get(o_76116, NM(152), SITE(113811)), TX(2164))); }); }))) {
continue;
}
Value from4_76117 = lengthOf(get(self, NM(117), SITE(113812)), SITE(113813)); Value v_76118 = (truthy(o_76116) ? Value(({ Value t179652 = get(o_76116, NM(296), SITE(113814)); (num(t179652) * num(get(o_76116, NM(370), SITE(113815)))); })) : vel_76094); double a2_76119 = std::fabs(num(v_76118));
if (!(a2_76119 >= 3.0)) {
continue;
}
Value s2_76120 = (truthy(o_76116) ? get(o_76116, NM(103), SITE(113816)) : own9_76093); double dir_76121 = Jsign(num(v_76118)); Value L5_76122 = (truthy(o_76116) ? ({ const Value t179653 = get(o_76116, NM(85), SITE(113817)); truthy(t179653) ? t179653 : Value(4.5); }) : len3_76096); Value out10_76123 = (truthy(o_76116) ? ({ const Value t179654 = get(o_76116, NM(1407), SITE(113818)); truthy(t179654) ? t179654 : Value(0.0); }) : get(get(T6_76092, NM(1049), SITE(113819)), NM(1407), SITE(113820))); Value z_76124 = (truthy(o_76116) ? ({ const Value t179655 = world_76103; ({ const Value t179656[] = {get(o_76116, NM(103), SITE(113821)), get(o_76116, NM(81), SITE(113822)), get(o_76116, NM(370), SITE(113823))}; invoke(t179655, NM(493), SITE(113824), t179656, uint32_t(3)); }); }) : zMe_76095); Value id_76125 = ({ const Value t179657 = o_76116; truthy(t179657) ? t179657 : self; }); Value on14_76126 = (truthy(({ Value t179661; t179661 = ({ const Value t179662 = get(world_76103, NM(1902), SITE(113826)); if (t179662.none()) goto L179660; get(t179662, NM(93), SITE(113827)); }); L179660: t179661; })) ? TX(42) : ({ const Value t179658 = world_76103; ({ const Value t179659[] = {s2_76120}; invoke(t179658, NM(93), SITE(113825), t179659, uint32_t(1)); }); })); bool red_76127 = (equal(on14_76126, TX(641)) && equal(get(land2_76105, NM(80), SITE(113828)), TX(493))); Value made5_76128 = (red_76127 ? TX(42) : on14_76126); bool two11_76129 = less(L5_76122, Value(2.6), 0); double side8_76130 = (truthy(o_76116) ? (less(get(o_76116, NM(370), SITE(113829)), Value(0.0), 0) ? 1.0 : (-1.0)) : (less(get(T6_76092, NM(143), SITE(113830)), Value(0.5), 1) ? 1.0 : (-1.0))); double ds_76131 = (a2_76119 * dt_76102); double rear2_76132 = (num(s2_76120) - ((dir_76121 * num(L5_76122)) * 0.32)); Value front7_76133 = add(s2_76120, Value(((dir_76121 * num(L5_76122)) * 0.28)));
if ((less(out10_76123, Value(0.08), 1) && (!truthy(off3_76097) || !truthy(o_76116)))) {
{
Value kind3_76134 = ({ const Value t179663[] = {world_76103, s2_76120, made(SHAPE(1879), {white2_76098, wet7_76106})}; call(G.verge2_7576, undefined, t179663, uint32_t(3)); }); Value col_76135 = ({ const Value t179664 = self; ({ const Value t179665[] = {K2_76091, kind3_76134, s2_76120}; invoke(t179664, NM(193), SITE(113831), t179665, uint32_t(3)); }); }); bool four4_76136 = (!two11_76129 && less(out10_76123, Value(1.4), 1)); Value red2_76137 = ({ const bool t179670 = equal(kind3_76134, TX(1953)); t179670 ? Value(t179670) : ({ const bool t179669 = equal(kind3_76134, TX(1116)); !t179669 ? Value(t179669) : ({ const bool t179668 = equal(get(land2_76105, NM(80), SITE(113832)), TX(493)); t179668 ? Value(t179668) : get(({ const Value t179666 = world_76103; ({ const Value t179667[] = {s2_76120}; invoke(t179666, NM(690), SITE(113833), t179667, uint32_t(1)); }); }), NM(744), SITE(113834)); }); }); }); double dry6_76138 = (equal(kind3_76134, TX(1950)) ? 1.0 : (1.0 - num(({ const Value t179671[] = {Value(((num(wet7_76106) - 0.08) / 0.3))}; call(G.clamp10_2523, undefined, t179671, uint32_t(1)); })))); double force2_76139 = ({ double t179676 = (({ double t179674 = (num((truthy(red2_76137) ? get(G.LOOSE_2530, NM(1391), SITE(113835)) : ({ const Value t179672 = element(G.LOOSE_2530, kind3_76134); truthy(t179672) ? t179672 : Value(0.0); }))) * dry6_76138); (t179674 * num(({ const Value t179673[] = {Value(a2_76119), Value(4.5), Value(26.0)}; call(G.ease6_2524, undefined, t179673, uint32_t(3)); }))); }) * (two11_76129 ? 0.4 : (four4_76136 ? 1.0 : 0.6))); (t179676 * num(({ const Value t179675[] = {Value((num(out10_76123) * 6.0))}; call(G.clamp10_2523, undefined, t179675, uint32_t(1)); }))); }); Value thrown_76140 = ({ const Value t179684 = ({ const bool t179680 = !truthy(o_76116); !t179680 ? Value(t179680) : ({ Value t179678; t179678 = ({ const Value t179679 = get(T6_76092, NM(1512), SITE(113836)); if (t179679.none()) goto L179677; get(t179679, NM(2062), SITE(113837)); }); L179677: t179678; }); }); !truthy(t179684) ? t179684 : ({ Value t179682; t179682 = ({ const Value t179683 = get(T6_76092, NM(92), SITE(113838)); if (t179683.none()) goto L179681; get(t179683, NM(203), SITE(113839)); }); L179681: t179682; }); }); double much2_76141 = ({ Value t179687 = ({ const Value t179685[] = {Value((num(out10_76123) * 1.6))}; call(G.clamp10_2523, undefined, t179685, uint32_t(1)); }); (num(t179687) * num(({ const Value t179686[] = {Value((17.0 / a2_76119)), Value(0.4), Value(1.0)}; call(G.clamp10_2523, undefined, t179686, uint32_t(3)); }))); });
if (truthy(force2_76139)) {
(void)({ const Value t179688 = self; ({ const Value t179689[] = {id_76125, Value(rear2_76132), (four4_76136 ? z_76124 : add(z_76124, Value((side8_76130 * 0.8)))), v_76118, Value(ds_76131), Value(force2_76139), (truthy(red2_76137) ? ({ const Value t179690 = self; ({ const Value t179691[] = {K2_76091, s2_76120}; invoke(t179690, NM(641), SITE(113840), t179691, uint32_t(2)); }); }) : ({ const Value t179692 = self; ({ const Value t179693[] = {K2_76091, kind3_76134, col_76135}; invoke(t179692, NM(285), SITE(113841), t179693, uint32_t(3)); }); })), Value(dir_76121), Value((four4_76136 ? 0.78 : 0.08))}; invoke(t179688, NM(2055), SITE(113842), t179689, uint32_t(9)); }); });
}
if (equal(kind3_76134, TX(1951))) {
(void)({ const Value t179694 = self; ({ const Value t179695[] = {id_76125, Value(rear2_76132), (four4_76136 ? z_76124 : add(z_76124, Value((side8_76130 * 0.8)))), v_76118, Value(ds_76131), Value(({ double t179698 = (num(({ const Value t179696[] = {Value(a2_76119), Value(7.0), Value(30.0)}; call(G.ease6_2524, undefined, t179696, uint32_t(3)); })) * (two11_76129 ? 0.4 : (four4_76136 ? 1.0 : 0.6))); (t179698 * num(({ const Value t179697[] = {Value((num(out10_76123) * 6.0))}; call(G.clamp10_2523, undefined, t179697, uint32_t(1)); }))); })), ({ const Value t179699 = K2_76091; ({ const Value t179700[] = {col_76135, get(get(K2_76091, NM(207), SITE(113843)), NM(579), SITE(113844)), Value(0.5)}; invoke(t179699, NM(556), SITE(113845), t179700, uint32_t(3)); }); }), Value(dir_76121), Value((four4_76136 ? 0.78 : 0.08)), Value(true)}; invoke(t179694, NM(2055), SITE(113846), t179695, uint32_t(10)); }); });
}
if (truthy(thrown_76140)) {
{
Value c2_76143 = (truthy(({ const Value t179707 = get(T6_76092, NM(756), SITE(113852)); !truthy(t179707) ? t179707 : Value((dry6_76138 < 0.5)); })) ? ({ const Value t179701 = K2_76091; ({ const Value t179702[] = {col_76135, get(get(K2_76091, NM(207), SITE(113847)), NM(579), SITE(113848)), Value(0.5)}; invoke(t179701, NM(556), SITE(113849), t179702, uint32_t(3)); }); }) : (truthy(red2_76137) ? ({ const Value t179703 = self; ({ const Value t179704[] = {K2_76091, s2_76120}; invoke(t179703, NM(641), SITE(113850), t179704, uint32_t(2)); }); }) : ({ const Value t179705 = self; ({ const Value t179706[] = {K2_76091, kind3_76134, col_76135}; invoke(t179705, NM(285), SITE(113851), t179706, uint32_t(3)); }); })));
(void)({ const Value t179708 = self; ({ const Value t179709[] = {Value(rear2_76132), z_76124, v_76118, c2_76143, Value(dir_76121), Value((equal(kind3_76134, TX(1951)) ? 0.5 : (0.55 + (0.45 * dry6_76138))))}; invoke(t179708, NM(2245), SITE(113853), t179709, uint32_t(6)); }); });
(void)({ const Value t179710 = self; ({ const Value t179711[] = {front7_76133, z_76124, v_76118, c2_76143, Value(dir_76121), Value(0.5)}; invoke(t179710, NM(2245), SITE(113854), t179711, uint32_t(6)); }); });
}
}
double less2_76142 = ((force2_76139 > 0.05) ? 0.25 : 1.0);
(void)({ const Value t179712 = self; ({ const Value t179713[] = {id_76125, kind3_76134, Value(rear2_76132), add(z_76124, Value((side8_76130 * 0.8))), v_76118, Value(ds_76131), Value(much2_76141), col_76135, Value(dir_76121), Value(less2_76142)}; invoke(t179712, NM(374), SITE(113855), t179713, uint32_t(10)); }); });
if (!two11_76129) {
(void)({ const Value t179714 = self; ({ const Value t179715[] = {(truthy(o_76116) ? get(o_76116, NM(80), SITE(113856)) : TX(250)), kind3_76134, front7_76133, add(z_76124, Value((side8_76130 * 0.8))), v_76118, Value((ds_76131 * 0.5)), Value(much2_76141), col_76135, Value(dir_76121), Value(less2_76142)}; invoke(t179714, NM(374), SITE(113857), t179715, uint32_t(10)); }); });
}
if (((!truthy(o_76116) && !two11_76129) && less(({ Value t179717; t179717 = ({ const Value t179718 = get(T6_76092, NM(92), SITE(113858)); if (t179718.none()) goto L179716; get(t179718, NM(143), SITE(113859)); }); L179716: t179717; }), Value(1.2), 1))) {
(void)({ const Value t179719 = self; ({ const Value t179720[] = {TX(3004), kind3_76134, Value(rear2_76132), Value((num(z_76124) - (side8_76130 * 0.8))), v_76118, Value(ds_76131), Value(({ double t179722 = (num(get(get(T6_76092, NM(92), SITE(113860)), NM(143), SITE(113861))) - 1.0); (t179722 * num(({ const Value t179721[] = {Value((17.0 / a2_76119)), Value(0.4), Value(1.0)}; call(G.clamp10_2523, undefined, t179721, uint32_t(3)); }))); })), col_76135, Value(dir_76121), Value(less2_76142)}; invoke(t179719, NM(374), SITE(113862), t179720, uint32_t(10)); }); });
}
}
} else {
if ((((((equal(made5_76128, TX(42)) && !truthy(off3_76097)) && equal(({ Value t179724; t179724 = ({ const Value t179725 = get(world_76103, NM(1902), SITE(113863)); if (t179725.none()) goto L179723; get(t179725, NM(93), SITE(113864)); }); L179723: t179724; }), Value(1.0))) && air_76108) && less(white2_76098, Value(0.3), 0)) && !less(wet7_76106, Value(0.3), 1))) {
{
double wide4_76144 = (two11_76129 ? 0.05 : (less(L5_76122, Value(7.0), 1) ? 1.05 : 0.78)); Value col_76145 = ({ const Value t179726 = self; ({ const Value t179727[] = {K2_76091}; invoke(t179726, NM(533), SITE(113865), t179727, uint32_t(1)); }); }); double m3_76146 = ({ double t179730 = (1.0 - (0.6 * num(({ const Value t179728[] = {Value((num(wet7_76106) / 0.3))}; call(G.clamp10_2523, undefined, t179728, uint32_t(1)); })))); (t179730 * (truthy(o_76116) ? 1.0 : (1.0 + (0.5 * num(({ const Value t179729[] = {Value(((std::fabs(num(hard_76099)) - 3.0) / 6.0))}; call(G.clamp10_2523, undefined, t179729, uint32_t(1)); })))))); });
(void)({ const Value t179731 = self; ({ const Value t179732[] = {(truthy(o_76116) ? get(o_76116, NM(80), SITE(113866)) : TX(1083)), Value(rear2_76132), z_76124, v_76118, Value(ds_76131), Value(m3_76146), col_76145, Value(dir_76121), Value(wide4_76144)}; invoke(t179731, NM(3243), SITE(113867), t179732, uint32_t(9)); }); });
if (!two11_76129) {
(void)({ const Value t179733 = self; ({ const Value t179734[] = {add((truthy(o_76116) ? get(o_76116, NM(80), SITE(113868)) : TX(1083)), TX(250)), front7_76133, z_76124, v_76118, Value(ds_76131), Value((m3_76146 * 0.35)), col_76145, Value(dir_76121), Value(wide4_76144), Value(1.0)}; invoke(t179733, NM(3243), SITE(113869), t179734, uint32_t(10)); }); });
}
(void)({ const Value t179735 = self; ({ const Value t179736[] = {id_76125, TX(1953), Value(rear2_76132), z_76124, v_76118, Value(ds_76131), Value(0.35), ({ const Value t179737 = self; ({ const Value t179738[] = {K2_76091, s2_76120}; invoke(t179737, NM(1405), SITE(113870), t179738, uint32_t(2)); }); }), Value(dir_76121)}; invoke(t179735, NM(374), SITE(113871), t179736, uint32_t(9)); }); });
}
} else {
if ((((red_76127 && !truthy(off3_76097)) && less(white2_76098, Value(0.3), 0)) && !less(wet7_76106, Value(0.3), 1))) {
{
double wide4_76147 = (two11_76129 ? 0.05 : (less(L5_76122, Value(7.0), 1) ? 1.05 : 0.78)); Value col_76148 = ({ const Value t179739 = self; ({ const Value t179740[] = {K2_76091, s2_76120}; invoke(t179739, NM(641), SITE(113872), t179740, uint32_t(2)); }); }); double m3_76149 = ({ double t179741 = (less(L5_76122, Value(7.0), 1) ? 0.62 : 0.42); (t179741 * (1.0 - (2.6 * num(wet7_76106)))); });
(void)({ const Value t179742 = self; ({ const Value t179743[] = {(truthy(o_76116) ? get(o_76116, NM(80), SITE(113873)) : TX(1083)), Value(rear2_76132), z_76124, v_76118, Value(ds_76131), Value(m3_76149), col_76148, Value(dir_76121), Value(wide4_76147)}; invoke(t179742, NM(3243), SITE(113874), t179743, uint32_t(9)); }); });
(void)({ const Value t179744 = self; ({ const Value t179745[] = {id_76125, TX(1953), Value(rear2_76132), z_76124, v_76118, Value(ds_76131), Value(0.3), col_76148, Value(dir_76121)}; invoke(t179744, NM(374), SITE(113875), t179745, uint32_t(9)); }); });
}
} else {
if ((equal(made5_76128, TX(42)) && !truthy(off3_76097))) {
{
Value Q6_76150 = ({ const Value t179747 = ({ Value t179746 = G.DIRT_311; element(t179746, get(land2_76105, NM(80), SITE(113876))); }); truthy(t179747) ? t179747 : made(SHAPE(1880), {Value(1.0)}); }); bool moon3_76151 = !air_76108; Value kind3_76152 = (moon3_76151 ? TX(452) : (less(white2_76098, Value(0.3), 1) ? TX(1950) : (less(wet7_76106, Value(0.3), 1) ? TX(1951) : TX(1953)))); Value col_76153 = ((moon3_76151 || equal(kind3_76152, TX(1950))) ? ({ const Value t179748 = self; ({ const Value t179749[] = {K2_76091, kind3_76152, s2_76120}; invoke(t179748, NM(193), SITE(113877), t179749, uint32_t(3)); }); }) : ({ const Value t179750 = self; ({ const Value t179751[] = {K2_76091, s2_76120}; invoke(t179750, NM(1405), SITE(113878), t179751, uint32_t(2)); }); }));
(void)({ const Value t179752 = self; ({ const Value t179753[] = {id_76125, kind3_76152, Value(rear2_76132), z_76124, v_76118, Value(ds_76131), Value(({ double t179758 = (equal(kind3_76152, TX(1953)) ? (truthy(({ Value t179755; t179755 = ({ const Value t179756 = get(world_76103, NM(1902), SITE(113880)); if (t179756.none()) goto L179754; get(t179756, NM(93), SITE(113881)); }); L179754: t179755; })) ? 1.0 : (0.3 * num(get(Q6_76150, NM(899), SITE(113879))))) : 0.24); (t179758 * (1.0 - (0.6 * num(({ const Value t179757[] = {wet7_76106}; call(G.clamp10_2523, undefined, t179757, uint32_t(1)); }))))); })), col_76153, Value(dir_76121)}; invoke(t179752, NM(374), SITE(113882), t179753, uint32_t(9)); }); });
}
} else {
if ((((equal(made5_76128, TX(641)) && !truthy(off3_76097)) && less(white2_76098, Value(0.3), 0)) && less(wet7_76106, Value(0.3), 0))) {
(void)({ const Value t179759 = self; ({ const Value t179760[] = {id_76125, TX(641), Value(rear2_76132), z_76124, v_76118, Value(ds_76131), Value((0.16 * (1.0 - (3.0 * num(wet7_76106))))), ({ const Value t179761 = self; ({ const Value t179762[] = {K2_76091}; invoke(t179761, NM(1104), SITE(113883), t179762, uint32_t(1)); }); }), Value(dir_76121)}; invoke(t179759, NM(374), SITE(113884), t179760, uint32_t(9)); }); });
}
}
}
}
}
if ((((((!truthy(o_76116) && less(wet7_76106, Value(0.3), 1)) && less(out10_76123, Value(0.08), 0)) && air_76108) && less(get(here3_76104, NM(490), SITE(113885)), Value((-1.0)), 1)) && less(white2_76098, Value(0.3), 0))) {
(void)({ const Value t179763 = self; ({ const Value t179764[] = {TX(2288), TX(1213), Value(rear2_76132), z_76124, v_76118, Value(ds_76131), Value((0.75 * num(wet7_76106))), ({ const Value t179765 = K2_76091; ({ const Value t179766[] = {get(get(K2_76091, NM(207), SITE(113886)), NM(579), SITE(113887)), get(K2_76091, NM(1225), SITE(113888)), Value(0.3)}; invoke(t179765, NM(556), SITE(113889), t179766, uint32_t(3)); }); }), Value(dir_76121)}; invoke(t179763, NM(374), SITE(113890), t179764, uint32_t(9)); }); });
}
if ((truthy(o_76116) ? ((less(get(o_76116, NM(2138), SITE(113891)), Value(0.0), 1) && less(get(o_76116, NM(296), SITE(113892)), Value(9.0), 1)) && less(get(o_76116, NM(392), SITE(113893)), Value(0.5), 1)) : ((std::fabs(num(get(T6_76092, NM(3012), SITE(113894)))) > 7.5) || (std::fabs(num(hard_76099)) > 8.2)))) {
{
if (((((less(out10_76123, Value(0.08), 0) && !equal(made5_76128, TX(42))) && !equal(made5_76128, TX(641))) && less(wet7_76106, Value(0.3), 0)) && air_76108)) {
(void)({ const Value t179767 = self; ({ const Value t179768[] = {(truthy(o_76116) ? get(o_76116, NM(80), SITE(113895)) : TX(2580)), TX(1210), Value(rear2_76132), z_76124, v_76118, Value(ds_76131), Value(0.28), ({ const Value t179769 = K2_76091; ({ const Value t179770[] = {({ const Value t179771 = get(K2_76091, NM(207), SITE(113896)); ({ const Value t179772[] = {listed({Value(206.0), Value(208.0), Value(210.0)})}; invoke(t179771, NM(193), SITE(113897), t179772, uint32_t(1)); }); }), get(get(K2_76091, NM(207), SITE(113898)), NM(579), SITE(113899)), Value(0.3)}; invoke(t179769, NM(556), SITE(113900), t179770, uint32_t(3)); }); }), Value(dir_76121)}; invoke(t179767, NM(374), SITE(113901), t179768, uint32_t(9)); }); });
}
}
}
if (less(lengthOf(get(self, NM(117), SITE(113902)), SITE(113903)), from4_76117, 1)) {
{
Value red2_76154 = ({ const Value t179776 = ({ const Value t179773[] = {land2_76105, ({ const Value t179774 = world_76103; ({ const Value t179775[] = {s2_76120}; invoke(t179774, NM(690), SITE(113904), t179775, uint32_t(1)); }); })}; call(G.soilOf_312, undefined, t179773, uint32_t(2)); }); ({ const Value t179777[] = {Value(function(w12367, "", 2, {}, 2))}; invoke(t179776, NM(16), SITE(113905), t179777, uint32_t(1)); }); }); Value at19_76155 = (less(out10_76123, Value(0.08), 1) ? ({ const Value t179778[] = {world_76103, s2_76120, made(SHAPE(1879), {white2_76098, wet7_76106})}; call(G.verge2_7576, undefined, t179778, uint32_t(3)); }) : (equal(made5_76128, TX(641)) ? TX(641) : TX(2)));
{ Value i_76158 = from4_76117;
for (; ({ Value t179780 = i_76158; less(t179780, lengthOf(get(self, NM(117), SITE(113906)), SITE(113907)), 0); }); (i_76158 = Value((num(i_76158) + 1.0)))) {
{
Value p_76159 = ({ Value t179781 = get(self, NM(117), SITE(113908)); element(t179781, i_76158); });
(void)({ const Value t179783 = p_76159; Value t179782 = get(t179783, NM(1750), SITE(113909)); if (!truthy(t179782)) { t179782 = (truthy(({ const Value t179792 = ({ Value t179791 = G.RAW2_2529; element(t179791, get(p_76159, NM(83), SITE(113915))); }); !truthy(t179792) ? t179792 : Value(!equal(get(p_76159, NM(83), SITE(113916)), TX(1116))); })) ? ({ Value t179784 = G.RAW2_2529; element(t179784, get(p_76159, NM(83), SITE(113911))); }) : (truthy(({ const Value t179790 = ({ const Value t179785 = at19_76155; !truthy(t179785) ? t179785 : Value(!equal(at19_76155, TX(1953))); }); !truthy(t179790) ? t179790 : Value(!truthy(({ const bool t179789 = equal(at19_76155, TX(1116)); !t179789 ? Value(t179789) : ({ const bool t179788 = equal(get(land2_76105, NM(80), SITE(113912)), TX(493)); t179788 ? Value(t179788) : get(({ const Value t179786 = world_76103; ({ const Value t179787[] = {s2_76120}; invoke(t179786, NM(690), SITE(113913), t179787, uint32_t(1)); }); }), NM(744), SITE(113914)); }); }))); })) ? element(G.RAW2_2529, at19_76155) : red2_76154)); set(t179783, NM(1750), t179782, SITE(113910)); } t179782; });
}
} }
}
}
}
}
return undefined;
}
// paint 79590
Value w12377(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76196 = c[0]; Value kind3_76197 = c[1]; Value s2_76198 = c[2]; 
const Value t179839 = K2_76196; needObject(t179839); Value L5_76199 = get(t179839, NM(207), SITE(113967)); Value mixc18_76200 = get(t179839, NM(556), SITE(113968)); Value ground8_76201 = get(t179839, NM(640), SITE(113969)); Value WHITE36_76202 = get(t179839, NM(1225), SITE(113970)); Value BLACK23_76203 = get(t179839, NM(1226), SITE(113971)); Value world_76204 = get(t179839, NM(500), SITE(113972));
if ((equal(kind3_76197, TX(1953)) || (equal(kind3_76197, TX(1116)) && equal(get(get(world_76204, NM(104), SITE(113973)), NM(80), SITE(113974)), TX(493))))) {
return ({ const Value t179840 = self; ({ const Value t179841[] = {K2_76196, s2_76198}; invoke(t179840, NM(1405), SITE(113975), t179841, uint32_t(2)); }); });
}
return (equal(kind3_76197, TX(1950)) ? ({ const Value t179842[] = {get(L5_76199, NM(104), SITE(113976)), listed({Value(226.0), Value(233.0), Value(240.0)}), Value((0.25 + (0.6 * num(get(L5_76199, NM(576), SITE(113977))))))}; call(mixc18_76200, undefined, t179842, uint32_t(3)); }) : (equal(kind3_76197, TX(452)) ? ({ const Value t179843[] = {ground8_76201, WHITE36_76202, Value(0.12)}; call(mixc18_76200, undefined, t179843, uint32_t(3)); }) : (equal(kind3_76197, TX(1951)) ? ({ const Value t179844[] = {ground8_76201, BLACK23_76203, Value(0.45)}; call(mixc18_76200, undefined, t179844, uint32_t(3)); }) : (equal(kind3_76197, TX(1116)) ? ({ const Value t179845[] = {({ const Value t179846 = L5_76199; ({ const Value t179847[] = {listed({Value(176.0), Value(154.0), Value(116.0)})}; invoke(t179846, NM(193), SITE(113978), t179847, uint32_t(1)); }); }), ({ const Value t179848[] = {get(L5_76199, NM(579), SITE(113979)), ground8_76201, Value(0.5)}; call(mixc18_76200, undefined, t179848, uint32_t(3)); }), Value(0.25)}; call(mixc18_76200, undefined, t179845, uint32_t(3)); }) : ({ const Value t179849[] = {ground8_76201, ({ const Value t179850[] = {get(L5_76199, NM(579), SITE(113980)), listed({Value(255.0), Value(236.0), Value(212.0)}), Value((0.55 * num(get(L5_76199, NM(576), SITE(113981)))))}; call(mixc18_76200, undefined, t179850, uint32_t(3)); }), Value((equal(kind3_76197, TX(1952)) ? 0.5 : 0.46))}; call(mixc18_76200, undefined, t179849, uint32_t(3)); })))));
}
// near4 80321
Value w12402(const Call& c) { Globals& G = *now_; (void)c;     Value X_76350 = c[0]; Value x_76351 = c[1]; Value w_76352 = c[2]; 
Value n3_76353 = lengthOf(X_76350, SITE(114117));
(void)(x_76351 = ({ const Value t180019[] = {x_76351, element(X_76350, 0.0), element(X_76350, (num(n3_76353) - 1.0))}; call(G.clamp4_264, undefined, t180019, uint32_t(3)); }));
double i_76354 = 0.0;
while ((({ double t180020 = i_76354; (t180020 < (num(n3_76353) - 2.0)); }) && ({ Value t180021 = x_76351; less(t180021, element(X_76350, (i_76354 + 1.0)), 1); }))) {
(i_76354 = (i_76354 + 1.0));
}
double h4_76355 = ({ Value t180022 = element(X_76350, (i_76354 + 1.0)); (num(t180022) - num(element(X_76350, i_76354))); }); double t_76356 = (({ Value t180023 = x_76351; (num(t180023) - num(element(X_76350, i_76354))); }) / h4_76355); double t2_76357 = (t_76356 * t_76356); double t3_76358 = (t2_76357 * t_76356); double a2_76359 = (((2.0 * t3_76358) - (3.0 * t2_76357)) + 1.0); double b_76360 = ((t3_76358 - (2.0 * t2_76357)) + t_76356); double c2_76361 = (((-2.0) * t3_76358) + (3.0 * t2_76357)); double d_76362 = (t3_76358 - t2_76357);
(void)({ const double t180025 = ({ const double t180024 = 0.0; put(w_76352, Value(3.0), Value(t180024)); t180024; }); put(w_76352, Value(0.0), Value(t180025)); t180025; });
(void)({ const double t180026 = a2_76359; put(w_76352, Value(1.0), Value(t180026)); t180026; });
(void)({ const double t180027 = c2_76361; put(w_76352, Value(2.0), Value(t180027)); t180027; });
double p_76363 = ((i_76354 > 0.0) ? (h4_76355 / ({ Value t180028 = element(X_76350, (i_76354 + 1.0)); (num(t180028) - num(element(X_76350, (i_76354 - 1.0)))); })) : 0.0); double q2_76364 = (({ double t180030 = i_76354; (t180030 < (num(n3_76353) - 2.0)); }) ? (h4_76355 / ({ Value t180029 = element(X_76350, (i_76354 + 2.0)); (num(t180029) - num(element(X_76350, i_76354))); })) : 0.0);
if (truthy(p_76363)) {
{
(void)({ const Value t180031 = w_76352; const Value t180032 = Value(0.0); const Value t180033 = element(t180031, t180032); const double t180034 = (num(t180033) - (b_76360 * p_76363)); put(t180031, t180032, Value(t180034)); t180034; });
(void)({ const Value t180035 = w_76352; const Value t180036 = Value(2.0); const Value t180037 = element(t180035, t180036); const Value t180038 = add(t180037, Value((b_76360 * p_76363))); put(t180035, t180036, t180038); t180038; });
}
} else {
{
(void)({ const Value t180039 = w_76352; const Value t180040 = Value(1.0); const Value t180041 = element(t180039, t180040); const double t180042 = (num(t180041) - b_76360); put(t180039, t180040, Value(t180042)); t180042; });
(void)({ const Value t180043 = w_76352; const Value t180044 = Value(2.0); const Value t180045 = element(t180043, t180044); const Value t180046 = add(t180045, Value(b_76360)); put(t180043, t180044, t180046); t180046; });
}
}
if (truthy(q2_76364)) {
{
(void)({ const Value t180047 = w_76352; const Value t180048 = Value(1.0); const Value t180049 = element(t180047, t180048); const double t180050 = (num(t180049) - (d_76362 * q2_76364)); put(t180047, t180048, Value(t180050)); t180050; });
(void)({ const Value t180051 = w_76352; const Value t180052 = Value(3.0); const Value t180053 = element(t180051, t180052); const Value t180054 = add(t180053, Value((d_76362 * q2_76364))); put(t180051, t180052, t180054); t180054; });
}
} else {
{
(void)({ const Value t180055 = w_76352; const Value t180056 = Value(1.0); const Value t180057 = element(t180055, t180056); const double t180058 = (num(t180057) - d_76362); put(t180055, t180056, Value(t180058)); t180058; });
(void)({ const Value t180059 = w_76352; const Value t180060 = Value(2.0); const Value t180061 = element(t180059, t180060); const Value t180062 = add(t180061, Value(d_76362)); put(t180059, t180060, t180062); t180062; });
}
}
return Value(i_76354);
}
// landOf 81787
Value w12508(const Call& c) { Globals& G = *now_; (void)c;     Value w_76948 = c[0]; 
Box* l_76949 = box(({ const Value t181243 = G.lands_2666; ({ const Value t181244[] = {w_76948}; invoke(t181243, NM(75), SITE(114833), t181244, uint32_t(1)); }); }));
if (!truthy(l_76949->v)) {
{
(void)({ const Value t181245 = G.lands_2666; ({ const Value t181246[] = {w_76948, (l_76949->v = ({ const Value t181247[] = {w_76948}; construct(G.Land_2641, t181247, uint32_t(1)); }))}; invoke(t181245, NM(76), SITE(114834), t181246, uint32_t(2)); }); });
(void)({ Value t181250 = l_76949->v; ({ const Value t181249 = ({ const Value t181248[] = {w_76948}; construct(G.Traffic_1764, t181248, uint32_t(1)); }); set(t181250, NM(827), t181249, SITE(114835)); t181249; }); });
(void)({ Value t181256 = l_76949->v; ({ const Value t181255 = ({ Value t181254 = get(l_76949->v, NM(827), SITE(114837)); ({ const Value t181253 = ({ const Value t181252 = ({ const Value t181251[] = {w_76948, l_76949->v}; construct(G.Roadside_1991, t181251, uint32_t(2)); }); set(w_76948, NM(588), t181252, SITE(114836)); t181252; }); set(t181254, NM(588), t181253, SITE(114838)); t181253; }); }); set(t181256, NM(271), t181255, SITE(114839)); t181255; }); });
(void)({ Value t181259 = l_76949->v; ({ const Value t181258 = ({ const Value t181257[] = {w_76948}; construct(G.Guests_2101, t181257, uint32_t(1)); }); set(t181259, NM(1516), t181258, SITE(114840)); t181258; }); });
(void)({ Value t181261 = get(l_76949->v, NM(1516), SITE(114842)); ({ const Value t181260 = get(l_76949->v, NM(827), SITE(114841)); set(t181261, NM(695), t181260, SITE(114843)); t181260; }); });
(void)({ Value t181263 = get(l_76949->v, NM(1516), SITE(114844)); ({ const Value t181262 = Value(function(w12509, "", 2, {Value(reinterpret_cast<uint64_t>(l_76949), 0)}, 2)); set(t181263, NM(1012), t181262, SITE(114845)); t181262; }); });
(void)({ Value t181266 = l_76949->v; ({ const Value t181265 = ({ const Value t181264[] = {w_76948, get(l_76949->v, NM(1516), SITE(114846))}; construct(G.Life_2207, t181264, uint32_t(2)); }); set(t181266, NM(1083), t181265, SITE(114847)); t181265; }); });
(void)({ Value t181269 = l_76949->v; ({ const Value t181268 = ({ const Value t181267[] = {w_76948}; construct(G.Air_2217, t181267, uint32_t(1)); }); set(t181269, NM(756), t181268, SITE(114848)); t181268; }); });
(void)({ const Value t181271 = ({ const Value t181270[] = {w_76948}; construct(G.Herds_2246, t181270, uint32_t(1)); }); set(w_76948, NM(1507), t181271, SITE(114849)); t181271; });
(void)({ Value t181273 = get(w_76948, NM(1507), SITE(114850)); ({ const Value t181272 = Value(function(w12510, "", 2, {Value(reinterpret_cast<uint64_t>(l_76949), 0)}, 2)); set(t181273, NM(621), t181272, SITE(114851)); t181272; }); });
(void)({ const Value t181274 = Value(function(w12511, "", 2, {w_76948}, 2)); set(w_76948, NM(2985), t181274, SITE(114852)); t181274; });
(void)({ Value t181276 = l_76949->v; ({ const Value t181275 = Value(array()); set(t181276, NM(1449), t181275, SITE(114853)); t181275; }); });
(void)({ Value t181278 = l_76949->v; ({ const Value t181277 = construct(global(NM(679), SITE(114854)), nullptr, uint32_t(0)); set(t181278, NM(1473), t181277, SITE(114855)); t181277; }); });
(void)({ Value t181280 = l_76949->v; ({ const Value t181279 = construct(G.Lamp_2603, nullptr, uint32_t(0)); set(t181280, NM(133), t181279, SITE(114856)); t181279; }); });
(void)({ Value t181282 = l_76949->v; ({ const Value t181281 = construct(G.Eye_2598, nullptr, uint32_t(0)); set(t181282, NM(287), t181281, SITE(114857)); t181281; }); });
Value a2_76950 = get(w_76948, NM(104), SITE(114858));
(void)({ Value t181285 = l_76949->v; ({ const Value t181284 = ({ Obj* t181283 = object(2); copyInto(t181283, G.LEAF_2638); copyInto(t181283, get(a2_76950, NM(1067), SITE(114859))); Value{t181283}; }); set(t181285, NM(1067), t181284, SITE(114860)); t181284; }); });
if (!truthy(get(a2_76950, NM(1064), SITE(114861)))) {
(void)({ const Value t181287 = ({ Obj* t181286 = object(2); copyInto(t181286, G.STEM_2649); copyInto(t181286, get(a2_76950, NM(1108), SITE(114862))); Value{t181286}; }); set(a2_76950, NM(1108), t181287, SITE(114863)); t181287; });
}
(void)({ Value t181290 = l_76949->v; ({ const Value t181289 = ({ Obj* t181288 = object(2); copyInto(t181288, G.GOLD4_2639); copyInto(t181288, get(a2_76950, NM(1107), SITE(114864))); Value{t181288}; }); set(t181290, NM(1107), t181289, SITE(114865)); t181289; }); });
(void)({ Value t181293 = l_76949->v; ({ const Value t181292 = ({ Obj* t181291 = object(2); copyInto(t181291, G.MAT_2636); copyInto(t181291, get(a2_76950, NM(559), SITE(114866))); Value{t181291}; }); set(t181293, NM(559), t181292, SITE(114867)); t181292; }); });
if (truthy(get(a2_76950, NM(3267), SITE(114868)))) {
for (Keys t181294(get(a2_76950, NM(3267), SITE(114869))); t181294.next();) { Value k_76957 = t181294.now();
(void)({ const Value t181296 = G.SHAPES2_2661; const Value t181297 = k_76957; Value t181295 = element(t181296, t181297); if (!truthy(t181295)) { t181295 = ({ const Value t181298[] = {({ const Value t181299 = get(a2_76950, NM(3267), SITE(114870)); const Value t181300 = element(t181299, k_76957); ({ const Value t181301[] = {G.set3_2660, G.hash_268, G.SHAPES2_2661}; call(t181300, t181299, t181301, uint32_t(3)); }); })}; call(G.alike_2657, undefined, t181298, uint32_t(1)); }); put(t181296, t181297, t181295); } t181295; });
}
}
if (truthy(({ Value t181303; t181303 = ({ const Value t181304 = get(a2_76950, NM(1557), SITE(114871)); if (t181304.none()) goto L181302; get(t181304, NM(3267), SITE(114872)); }); L181302: t181303; }))) {
(void)({ const Value t181305[] = {get(get(a2_76950, NM(1557), SITE(114873)), NM(3267), SITE(114874))}; call(G.things3_1772, undefined, t181305, uint32_t(1)); });
}
}
}
return l_76949->v;
}
// X 87894
Value f12627(double u_77737, Value i_77727, double d_77729) { 
return add(get(i_77727, NM(103), SITE(116192)), Value((d_77729 * (((30.0 * std::sin((u_77737 * 13.0))) * (1.0 - (0.3 * u_77737))) + (26.0 * u_77737)))));
}
// squares2 87978
Value w12636(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77781 = c[0]; 
for (Walk t183553(get(K2_77781, NM(450), SITE(116245))); t183553.next();) { Value i_77782 = t183553.now();
if ((equal(get(i_77782, NM(83), SITE(116246)), TX(616)) && equal(get(i_77782, NM(478), SITE(116247)), TX(12339)))) {
{
Value x_77783 = ({ const Value t183554 = K2_77781; ({ const Value t183555[] = {get(i_77782, NM(103), SITE(116248)), Value(66.0)}; invoke(t183554, NM(592), SITE(116249), t183555, uint32_t(2)); }); });
if ((less(x_77783, Value((num(get(get(K2_77781, NM(476), SITE(116250)), NM(7), SITE(116251))) - 260.0)), 1) && less(x_77783, add(get(K2_77781, NM(595), SITE(116252)), Value(260.0)), 0))) {
(void)({ const Value t183556[] = {K2_77781, i_77782}; call(G.foot3_2734, undefined, t183556, uint32_t(2)); });
}
}
}
}
return undefined;
}
// function 87994
Value w12638(const Call& c) { (void)c;   const double a2_77790 = num(c.fn->held_()[0]);  Value __77791 = c[0]; Value e_77792 = c[1]; 
return listed({listed({Value(((a2_77790 + 0.3) + (num(e_77792) * 0.3))), Value(0.0)}), listed({Value(((a2_77790 + 0.22) + (num(e_77792) * 0.31))), Value(1.74)})});
}
// function 88094
Value w12660(const Call& c) { Globals& G = *now_; (void)c;     Value P15_77884 = c[0]; Value p_77885 = c[1]; Value T6_77886 = c[2]; 
if (less(({ const Value t183697 = T6_77886; ({ const Value t183698[] = {Value(1.0)}; invoke(t183697, NM(61), SITE(116307), t183698, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t183699[] = {P15_77884, Value(0.0), Value((-0.2)), Value((7.4 + (3.0 * num(get(p_77885, NM(140), SITE(116308)))))), Value(double(i32(num(({ Value t183700 = get(p_77885, NM(495), SITE(116309)); add(t183700, get(T6_77886, NM(127), SITE(116310))); }))) & i32(15.0)))}; call(G.palm2_2703, undefined, t183699, uint32_t(5)); });
} else {
if (truthy(double(i32(num(get(p_77885, NM(495), SITE(116311)))) & i32(1.0)))) {
(void)({ const Value t183701[] = {P15_77884, Value(0.0), Value((-0.2)), Value((11.0 + (6.0 * num(get(p_77885, NM(140), SITE(116312)))))), get(p_77885, NM(495), SITE(116313))}; call(G.cypress_2702, undefined, t183701, uint32_t(5)); });
} else {
{
double h4_77887 = (2.2 + (0.8 * num(get(p_77885, NM(140), SITE(116314))))); double w_77888 = (1.5 + (0.5 * num(get(p_77885, NM(140), SITE(116315)))));
(void)({ const Value t183702 = P15_77884; ({ const Value t183703[] = {Value(0.0), Value((-0.1)), Value(h4_77887), TX(24), get(p_77885, NM(495), SITE(116316))}; invoke(t183702, NM(574), SITE(116317), t183703, uint32_t(5)); }); });
bool day17_77889 = (less(get(get(P15_77884, NM(1195), SITE(116318)), NM(583), SITE(116319)), Value(0.6), 0) && less(get(get(P15_77884, NM(1195), SITE(116320)), NM(613), SITE(116321)), Value(0.3), 0));
if (day17_77889) {
{ double e_77890 = 0.0;
for (; (e_77890 < 11.0); (e_77890 = (e_77890 + 1.0))) {
{
Value u_77891 = ({ const Value t183705[] = {Value(e_77890), get(p_77885, NM(495), SITE(116322)), get(T6_77886, NM(127), SITE(116323))}; call(G.hash_268, undefined, t183705, uint32_t(3)); }); Value v_77892 = ({ const Value t183706[] = {Value(e_77890), get(p_77885, NM(495), SITE(116324)), add(get(T6_77886, NM(127), SITE(116325)), Value(1.0))}; call(G.hash_268, undefined, t183706, uint32_t(3)); }); double t_77893 = (num(u_77891) * G.TAU8_1155);
(void)({ const Value t183707 = P15_77884; ({ const Value t183708[] = {Value((((std::cos(t_77893) * w_77888) * 0.55) * std::sqrt(num(v_77892)))), Value(((h4_77887 * 0.56) + (((std::sin(t_77893) * h4_77887) * 0.3) * std::sqrt(num(v_77892))))), Value((0.17 + (0.07 * num(u_77891)))), ({ Value t183709 = listed({listed({Value(222.0), Value(116.0), Value(142.0)}), listed({Value(238.0), Value(234.0), Value(226.0)})}); element(t183709, double(i32(num(get(T6_77886, NM(127), SITE(116326)))) & i32(1.0))); }), Value(false)}; invoke(t183707, NM(349), SITE(116327), t183708, uint32_t(5)); }); });
}
} }
}
}
}
}
return undefined;
}
// species 88455
Value w12707(const Call& c) { Globals& G = *now_; (void)c;     Value r4_78078 = c[0]; Value d_78079 = c[1]; Value H7_78080 = c[2]; 
return (less(r4_78078, Value(0.5), 0) ? listed({TX(225), Value(8.0), Value(16.0)}) : (less(r4_78078, Value(0.74), 0) ? (less(H7_78080, add(get(G.LEVEL4_2746, NM(1630), SITE(116576)), Value(110.0)), 1) ? listed({TX(537), Value(12.0), Value(22.0)}) : listed({TX(12454), Value(11.0), Value(19.0)})) : (less(r4_78078, Value(0.84), 0) ? (less(H7_78080, add(get(G.LEVEL4_2746, NM(1630), SITE(116577)), Value(110.0)), 1) ? listed({TX(225), Value(7.0), Value(13.0)}) : listed({TX(538), Value(10.0), Value(16.0)})) : listed({TX(24), Value(1.2), Value(3.0)}))));
}
// saguaro 89827
Value w12850(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t185278[] = {Value(8.0), G.saguaro_2835}; call(G.set4_2830, undefined, t185278, uint32_t(2)); });
}
// function 90271
Value w12868(const Call& c) { (void)c;   const Value P15_78751 = c.fn->held_()[0];  const Value t185418 = listOf(c[0]); Value x_78762 = element(t185418, 0.0); Value y_78763 = element(t185418, 1.0); 
return listed({({ const Value t185419 = P15_78751; ({ const Value t185420[] = {x_78762}; invoke(t185419, NM(477), SITE(117327), t185420, uint32_t(1)); }); }), ({ const Value t185421 = P15_78751; ({ const Value t185422[] = {y_78763}; invoke(t185421, NM(560), SITE(117328), t185422, uint32_t(1)); }); })});
}
// bikers 91001
Value w12944(const Call& c) { (void)c;     Value K2_79237 = c[0]; Value q2_79238 = c[1]; Value T6_79239 = c[2]; 
double n3_79240 = (2.0 + double(i32((num(({ const Value t187082 = T6_79239; ({ const Value t187083[] = {Value(1.0)}; invoke(t187082, NM(61), SITE(118425), t187083, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_79241 = 0.0;
for (; (j_79241 < n3_79240); (j_79241 = (j_79241 + 1.0))) {
(void)({ const Value t187085 = K2_79237; ({ const Value t187086[] = {made(SHAPE(520), {TX(259), ({ Value t187087 = get(q2_79238, NM(103), SITE(118426)); add(t187087, Value((j_79241 * 2.7))); }), Value(1.0), Value(0.0), Value(2.1), ({ Value t187090 = listed({TX(12582), TX(12583), TX(11752), TX(12584)}); element(t187090, double(i32((num(({ const Value t187088 = T6_79239; ({ const Value t187089[] = {Value((10.0 + j_79241))}; invoke(t187088, NM(61), SITE(118427), t187089, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_79238, NM(493), SITE(118428)), get(get(K2_79237, NM(500), SITE(118429)), NM(42), SITE(118430))}; invoke(t187085, NM(1596), SITE(118431), t187086, uint32_t(3)); }); });
} }
{ double j_79242 = 0.0;
for (; (j_79242 < Jmin(3.0, n3_79240)); (j_79242 = (j_79242 + 1.0))) {
(void)({ const Value t187092 = K2_79237; ({ const Value t187093[] = {Value(({ double t187094 = (num(get(q2_79238, NM(103), SITE(118432))) - 1.4); (t187094 + (j_79242 * 2.9)); })), Value((num(get(q2_79238, NM(493), SITE(118433))) - 0.6)), ({ Obj* t187095 = object(7); copyInto(t187095, ({ const Value t187096 = K2_79237; ({ const Value t187097[] = {({ Value t187098 = get(q2_79238, NM(495), SITE(118434)); add(t187098, Value(j_79242)); })}; invoke(t187096, NM(631), SITE(118435), t187097, uint32_t(1)); }); })); t187095->put(NM(460), TX(11773)); t187095->put(NM(258), TX(12585)); t187095->put(NM(283), (truthy(double(i32(j_79242) & i32(1.0))) ? TX(12586) : TX(12472))); t187095->put(NM(361), ({ Value t187099 = listed({TX(500), TX(498), TX(500)}); element(t187099, j_79242); })); t187095->put(NM(84), ((j_79242 == 2.0) ? TX(1074) : ({ 0.0; undefined; }))); t187095->put(NM(370), Value((truthy(double(i32(j_79242) & i32(1.0))) ? (-1.0) : 1.0))); Value{t187095}; })}; invoke(t187092, NM(505), SITE(118436), t187093, uint32_t(3)); }); });
} }
return undefined;
}
// devil 91070
Value w12953(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79292 = c[0]; Value q2_79293 = c[1]; Value T6_79294 = c[2]; 
const Value t187250 = K2_79292; needObject(t187250); Value c2_79295 = get(t187250, NM(186), SITE(118536)); double u_79296 = Jmod(num(({ double t187253 = (num(get(K2_79292, NM(502), SITE(118537))) * 0.035); add(Value(t187253), ({ const Value t187251 = T6_79294; ({ const Value t187252[] = {Value(1.0)}; invoke(t187251, NM(61), SITE(118538), t187252, uint32_t(1)); }); })); })), 1.0); Value X_79297 = add(get(q2_79293, NM(103), SITE(118539)), Value(((u_79296 - 0.5) * 260.0))); const Value t187256 = listOf(({ const Value t187254 = T6_79294; ({ const Value t187255[] = {X_79297}; invoke(t187254, NM(81), SITE(118540), t187255, uint32_t(1)); }); })); Value x_79298 = element(t187256, 0.0); Value y_79299 = element(t187256, 1.0); double life_79300 = ({ Value t187259 = ({ const Value t187257[] = {Value(u_79296), Value(0.0), Value(0.15)}; call(G.ease_267, undefined, t187257, uint32_t(3)); }); (num(t187259) * (1.0 - num(({ const Value t187258[] = {Value(u_79296), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t187258, uint32_t(3)); })))); }); double H7_79301 = ({ double t187262 = (26.0 + (40.0 * num(({ const Value t187260 = T6_79294; ({ const Value t187261[] = {Value(2.0)}; invoke(t187260, NM(61), SITE(118541), t187261, uint32_t(1)); }); })))); (t187262 * num(get(T6_79294, NM(302), SITE(118542)))); }); Value dust2_79302 = ({ const Value t187263 = K2_79292; ({ const Value t187264[] = {({ const Value t187265 = K2_79292; ({ const Value t187266[] = {get(q2_79293, NM(493), SITE(118543)), ({ const Value t187267 = get(K2_79292, NM(207), SITE(118544)); ({ const Value t187268[] = {listed({Value(206.0), Value(172.0), Value(130.0)})}; invoke(t187267, NM(193), SITE(118545), t187268, uint32_t(1)); }); })}; invoke(t187265, NM(372), SITE(118546), t187266, uint32_t(2)); }); }), get(get(K2_79292, NM(207), SITE(118547)), NM(579), SITE(118548)), Value(0.22)}; invoke(t187263, NM(556), SITE(118549), t187264, uint32_t(3)); }); }); double n3_79303 = 26.0;
{ double j_79304 = 0.0;
for (; (j_79304 < n3_79303); (j_79304 = (j_79304 + 1.0))) {
{
double v_79305 = (j_79304 / n3_79303); double w_79306 = ({ double t187271 = ((1.6 + ((9.0 * v_79305) * v_79305)) + (1.2 * std::sin(({ double t187270 = (j_79304 * 1.7); (t187270 + (num(get(K2_79292, NM(502), SITE(118550))) * 3.0)); })))); (t187271 * num(get(T6_79294, NM(302), SITE(118551)))); }); double sway2_79307 = ({ double t187273 = (({ double t187272 = (std::sin(((num(get(K2_79292, NM(502), SITE(118552))) * 0.7) + (v_79305 * 3.2))) * 5.0); (t187272 * num(get(T6_79294, NM(302), SITE(118553)))); }) * v_79305); (t187273 + (((v_79305 * v_79305) * 9.0) * num(get(T6_79294, NM(302), SITE(118554))))); }); double a2_79308 = ({ double t187274 = (num(get(K2_79292, NM(502), SITE(118555))) * 6.0); (t187274 - (j_79304 * 0.8)); });
(void)({ const Value t187277 = ({ const Value t187275 = K2_79292; ({ const Value t187276[] = {dust2_79302, Value(((0.3 * life_79300) * (1.0 - (v_79305 * 0.72))))}; invoke(t187275, NM(555), SITE(118556), t187276, uint32_t(2)); }); }); set(c2_79295, NM(27), t187277, SITE(118557)); t187277; });
(void)({ const Value t187278 = c2_79295; invoke(t187278, NM(119), SITE(118558), nullptr, uint32_t(0)); });
(void)({ const Value t187279 = c2_79295; ({ const Value t187280[] = {add(add(x_79298, Value(sway2_79307)), Value(((std::cos(a2_79308) * w_79306) * 0.28))), Value((num(y_79299) - (v_79305 * H7_79301))), Value(w_79306), Value(Jmax(1.4, ((H7_79301 / n3_79303) * 1.2))), Value((0.1 * std::sin(a2_79308))), Value(0.0), Value(G.TAU36_2817)}; invoke(t187279, NM(324), SITE(118559), t187280, uint32_t(7)); }); });
(void)({ const Value t187281 = c2_79295; invoke(t187281, NM(204), SITE(118560), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t187284 = ({ const Value t187282 = K2_79292; ({ const Value t187283[] = {dust2_79302, Value((0.3 * life_79300))}; invoke(t187282, NM(555), SITE(118561), t187283, uint32_t(2)); }); }); set(c2_79295, NM(27), t187284, SITE(118562)); t187284; });
(void)({ const Value t187285 = c2_79295; invoke(t187285, NM(119), SITE(118563), nullptr, uint32_t(0)); });
(void)({ const Value t187286 = c2_79295; ({ const Value t187287[] = {x_79298, y_79299, Value((7.0 * num(get(T6_79294, NM(302), SITE(118564))))), Value((1.7 * num(get(T6_79294, NM(302), SITE(118565))))), Value(0.0), Value(0.0), Value(G.TAU36_2817)}; invoke(t187286, NM(324), SITE(118566), t187287, uint32_t(7)); }); });
(void)({ const Value t187288 = c2_79295; invoke(t187288, NM(204), SITE(118567), nullptr, uint32_t(0)); });
return undefined;
}
// function 91437
Value w12982(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_79444 = c.fn->held_()[0]; const Value b_79445 = c.fn->held_()[1];  Value doy_79446 = c[0]; 
double on14_79447 = ({ Value t187703 = ({ const Value t187701[] = {doy_79446, Value(254.0), Value(272.0)}; call(G.ease_267, undefined, t187701, uint32_t(3)); }); (num(t187703) * (1.0 - num(({ const Value t187702[] = {doy_79446, Value(292.0), Value(308.0)}; call(G.ease_267, undefined, t187702, uint32_t(3)); })))); }); Value off3_79448 = ({ Value t187706 = ({ const Value t187704[] = {doy_79446, Value(292.0), Value(308.0)}; call(G.ease_267, undefined, t187704, uint32_t(3)); }); add(t187706, Value((1.0 - num(({ const Value t187705[] = {doy_79446, Value(120.0), Value(150.0)}; call(G.ease_267, undefined, t187705, uint32_t(3)); }))))); }); Value dry6_79449 = ({ const Value t187707 = a2_79444; ({ const Value t187708[] = {Value(function(w12983, "", 2, {}, 2))}; invoke(t187707, NM(16), SITE(118830), t187708, uint32_t(1)); }); });
return ({ const Value t187709 = a2_79444; ({ const Value t187710[] = {Value(function(w12984, "", 2, {dry6_79449, off3_79448, b_79445, Value(on14_79447)}, 2))}; invoke(t187709, NM(16), SITE(118831), t187710, uint32_t(1)); }); });
}
// function 95746
Value w13365(const Call& c) { (void)c;   const Value K2_81397 = c.fn->held_()[0]; const Value q2_81398 = c.fn->held_()[1];  Value X_81403 = c[0]; 
return ({ const Value t192260 = get(K2_81397, NM(104), SITE(121555)); ({ const Value t192261[] = {X_81403, get(q2_81398, NM(493), SITE(121556))}; invoke(t192260, NM(81), SITE(121557), t192261, uint32_t(2)); }); });
}
// balewagon 95898
Value w13382(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81500 = c[0]; Value q2_81501 = c[1]; Value T6_81502 = c[2]; 
Value g_81503 = ({ const Value t192494[] = {K2_81500, Value(120.0), Value(2.4), Value((num(({ const Value t192495 = T6_81502; ({ const Value t192496[] = {Value(1.0)}; invoke(t192495, NM(61), SITE(121704), t192496, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t192494, uint32_t(4)); }); Value d_81504 = ({ const Value t192497 = get(g_81503, NM(370), SITE(121705)); truthy(t192497) ? t192497 : Value(1.0); }); Value X_81505 = ({ Value t192498 = get(q2_81501, NM(103), SITE(121706)); add(t192498, get(g_81503, NM(7), SITE(121707))); }); const Value t192501 = listOf(({ const Value t192499 = T6_81502; ({ const Value t192500[] = {Value((num(X_81505) - (6.6 * num(d_81504))))}; invoke(t192499, NM(81), SITE(121708), t192500, uint32_t(1)); }); })); Value x_81506 = element(t192501, 0.0); Value y_81507 = element(t192501, 1.0); Value P15_81508 = ({ Value t192503 = ({ Obj* t192502 = object(3); copyInto(t192502, T6_81502); t192502->put(NM(7), x_81506); t192502->put(NM(8), y_81507); Value{t192502}; }); f477(K2_81500, t192503, made(SHAPE(272), {d_81504})); });
(void)({ const Value t192504 = K2_81500; ({ const Value t192505[] = {made(SHAPE(476), {TX(180), X_81505, d_81504, Value(2.4), Value(5.0), TX(2006), get(g_81503, NM(7), SITE(121709))}), get(q2_81501, NM(493), SITE(121710)), Value(function(w13383, "", 1, {K2_81500, q2_81501}, 2))}; invoke(t192504, NM(1596), SITE(121711), t192505, uint32_t(3)); }); });
(void)({ const Value t192506 = P15_81508; ({ const Value t192507[] = {Value((-3.4)), Value(0.8), Value(6.8), Value(0.2), listed({Value(120.0), Value(96.0), Value(72.0)})}; invoke(t192506, NM(476), SITE(121712), t192507, uint32_t(5)); }); });
(void)({ const Value t192508 = P15_81508; ({ const Value t192509[] = {listed({listed({listed({Value(3.4), Value(0.7)}), listed({Value(4.6), Value(0.7)})})}), get(P15_81508, NM(190), SITE(121713)), Value(1.4)}; invoke(t192508, NM(210), SITE(121714), t192509, uint32_t(3)); }); });
for (Walk t192510(listed({Value((-2.2)), Value(1.8)})); t192510.next();) { Value a2_81510 = t192510.now();
(void)({ const Value t192511 = P15_81508; ({ const Value t192512[] = {a2_81510, Value(0.5), Value(0.5), listed({Value(50.0), Value(48.0), Value(46.0)})}; invoke(t192511, NM(349), SITE(121715), t192512, uint32_t(4)); }); });
}
{ double r4_81511 = 0.0;
for (; (r4_81511 < 3.0); (r4_81511 = (r4_81511 + 1.0))) {
{ double e_81512 = 0.0;
for (; (e_81512 < 5.0); (e_81512 = (e_81512 + 1.0))) {
(void)({ const Value t192515 = P15_81508; ({ const Value t192516[] = {Value(((-3.2) + (e_81512 * 1.28))), Value((1.0 + (r4_81511 * 0.7))), Value(1.24), Value(0.68), (truthy(double(i32(({ double t192517 = r4_81511; (t192517 + e_81512); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(184.0), Value(166.0), Value(94.0)}))}; invoke(t192515, NM(476), SITE(121716), t192516, uint32_t(5)); }); });
} }
} }
return undefined;
}
// wash3 96128
Value w13413(const Call& c) { (void)c;     Value K2_81661 = c[0]; Value P15_81662 = c[1]; Value l_81663 = c[2]; Value col_81664 = c[3]; Value t192908 = c[4]; if (t192908.undef()) t192908 = Value(0.5); Value al_81665 = t192908; 
double v_81666 = (num(get(get(K2_81661, NM(207), SITE(121985)), NM(65), SITE(121986))) * num(al_81665));
if ((v_81666 < 0.02)) {
return undefined;
}
Value c2_81667 = get(K2_81661, NM(186), SITE(121987));
double a0_81668 = 1000000000.0; double a1_81669 = (-1000000000.0);
for (Walk t192909(l_81663); t192909.next();) { const Value t192910 = listOf(t192909.now()); Value b_81671 = element(t192910, 1.0);
{
(void)(a0_81668 = Jmin(a0_81668, Jmax(0.0, num(b_81671))));
(void)(a1_81669 = Jmax(a1_81669, num(b_81671)));
}
}
Value g_81670 = ({ const Value t192911 = c2_81667; ({ const Value t192912[] = {Value(0.0), ({ const Value t192913 = P15_81662; ({ const Value t192914[] = {Value(a0_81668)}; invoke(t192913, NM(560), SITE(121988), t192914, uint32_t(1)); }); }), Value(0.0), ({ const Value t192915 = P15_81662; ({ const Value t192916[] = {Value(a1_81669)}; invoke(t192915, NM(560), SITE(121989), t192916, uint32_t(1)); }); })}; invoke(t192911, NM(301), SITE(121990), t192912, uint32_t(4)); }); });
(void)({ const Value t192917 = g_81670; ({ const Value t192918[] = {Value(0.0), ({ const Value t192919 = K2_81661; ({ const Value t192920[] = {col_81664, Value(v_81666)}; invoke(t192919, NM(555), SITE(121991), t192920, uint32_t(2)); }); })}; invoke(t192917, NM(45), SITE(121992), t192918, uint32_t(2)); }); });
(void)({ const Value t192921 = g_81670; ({ const Value t192922[] = {Value(0.5), ({ const Value t192923 = K2_81661; ({ const Value t192924[] = {col_81664, Value((v_81666 * 0.55))}; invoke(t192923, NM(555), SITE(121993), t192924, uint32_t(2)); }); })}; invoke(t192921, NM(45), SITE(121994), t192922, uint32_t(2)); }); });
(void)({ const Value t192925 = g_81670; ({ const Value t192926[] = {Value(1.0), ({ const Value t192927 = K2_81661; ({ const Value t192928[] = {col_81664, Value((v_81666 * 0.22))}; invoke(t192927, NM(555), SITE(121995), t192928, uint32_t(2)); }); })}; invoke(t192925, NM(45), SITE(121996), t192926, uint32_t(2)); }); });
(void)({ const Value t192929 = P15_81662; ({ const Value t192930[] = {l_81663}; invoke(t192929, NM(314), SITE(121997), t192930, uint32_t(1)); }); });
(void)({ const Value t192931 = g_81670; set(c2_81667, NM(27), t192931, SITE(121998)); t192931; });
(void)({ const Value t192932 = c2_81667; invoke(t192932, NM(204), SITE(121999), nullptr, uint32_t(0)); });
return undefined;
}
// reed 97597
Value w13520(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82344 = c[0]; 
Value L5_82345 = Value(array());
{ double i_82346 = 0.0;
for (; (i_82346 < 13.0); (i_82346 = (i_82346 + 1.0))) {
{
double x_82347 = ({ double t194369 = ((i_82346 - 6.0) * 0.1); (t194369 + (0.05 * num(({ const Value t194368[] = {s2_82344, Value(i_82346)}; call(G.hash_268, undefined, t194368, uint32_t(2)); })))); }); double t_82348 = (0.7 + (0.3 * num(({ const Value t194370[] = {s2_82344, Value(i_82346), Value(2.0)}; call(G.hash_268, undefined, t194370, uint32_t(3)); })))); double d_82349 = (0.16 * (num(({ const Value t194371[] = {s2_82344, Value(i_82346), Value(3.0)}; call(G.hash_268, undefined, t194371, uint32_t(3)); })) - 0.4));
(void)({ const Value t194372 = L5_82345; ({ const Value t194373[] = {({ const Value t194374[] = {Value(x_82347), Value(0.0), Value((x_82347 + d_82349)), Value(t_82348), Value(0.013), Value(0.005)}; call(G.stick2_3055, undefined, t194374, uint32_t(6)); })}; invoke(t194372, NM(2), SITE(122770), t194373, uint32_t(1)); }); });
if ((Jmod(i_82346, 3.0) == 0.0)) {
(void)({ const Value t194375 = L5_82345; ({ const Value t194376[] = {listed({listed({Value(((x_82347 + d_82349) - 0.02)), Value((t_82348 - 0.14))}), listed({Value(((x_82347 + d_82349) - 0.035)), Value(t_82348)}), listed({Value((x_82347 + d_82349)), Value((t_82348 + 0.06))}), listed({Value(((x_82347 + d_82349) + 0.035)), Value(t_82348)}), listed({Value(((x_82347 + d_82349) + 0.02)), Value((t_82348 - 0.14))})})}; invoke(t194375, NM(2), SITE(122771), t194376, uint32_t(1)); }); });
}
}
} }
return ({ const Value t194377[] = {({ const Value t194378[] = {L5_82345}; call(G.many2_3054, undefined, t194378, uint32_t(1)); }), listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.6)), Value(0.8)}), listed({Value((-0.3)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.3), Value(0.9)}), listed({Value(0.62), Value(0.82)}), listed({Value(0.66), Value(0.0)})})}; call(G.far4_3058, undefined, t194377, uint32_t(2)); });
}
// straight3 97922
Value w13569(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82486 = c[0]; Value q2_82487 = c[1]; Value T6_82488 = c[2]; 
return ({ const Value t194594[] = {K2_82486, get(T6_82488, NM(7), SITE(122848)), get(T6_82488, NM(8), SITE(122849)), get(T6_82488, NM(302), SITE(122850)), get(T6_82488, NM(190), SITE(122851))}; call(G.pen4_2825, undefined, t194594, uint32_t(5)); });
}
// sees 97934
Value w13571(const Call& c) { (void)c;     Value K2_82493 = c[0]; Value X_82494 = c[1]; Value z_82495 = c[2]; 
Value x_82496 = ({ const Value t194598 = K2_82493; ({ const Value t194599[] = {X_82494, z_82495}; invoke(t194598, NM(592), SITE(122853), t194599, uint32_t(2)); }); });
return Value((less(x_82496, Value((num(get(get(K2_82493, NM(476), SITE(122854)), NM(7), SITE(122855))) - 60.0)), 1) && less(x_82496, add(get(K2_82493, NM(595), SITE(122856)), Value(60.0)), 0)));
}
// function 98091
Value w13610(const Call& c) { (void)c;   const Value T6_82645 = c.fn->held_()[0];  Value o_82647 = c[0]; 
return ({ const Value t194817 = T6_82645; ({ const Value t194818[] = {o_82647}; invoke(t194817, NM(204), SITE(122988), t194818, uint32_t(1)); }); });
}
// function 98651
Value w13687(const Call& c) { (void)c;   const Value K2_83048 = c.fn->held_()[0]; const Value i_83049 = c.fn->held_()[1]; const Value P15_83051 = c.fn->held_()[2]; const double top3_83054 = num(c.fn->held_()[3]); const double k_83052 = num(c.fn->held_()[4]);   
(void)({ const Value t195996 = K2_83048; ({ const Value t195997[] = {TX(1603), add(get(i_83049, NM(103), SITE(123740)), Value(1.4)), get(i_83049, NM(493), SITE(123741)), made(SHAPE(1123), {Value(1.0), ({ const Value t195998 = P15_83051; ({ const Value t195999[] = {Value((top3_83054 + (4.1 * k_83052)))}; invoke(t195998, NM(560), SITE(123742), t195999, uint32_t(1)); }); })})}; invoke(t195996, NM(1152), SITE(123743), t195997, uint32_t(4)); }); });
return undefined;
}
// function 98697
Value w13693(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_83093 = c.fn->held_()[0]; const Value T6_83086 = c.fn->held_()[1]; const Value i_83085 = c.fn->held_()[2];   
(void)({ const Value t196103 = W9_83093; ({ const Value t196104[] = {listed({listed({listed({Value((-2.0)), Value(1.5)}), listed({Value(2.0), Value(1.5)})})}), get(T6_83086, NM(49), SITE(123805)), Value(0.7)}; invoke(t196103, NM(210), SITE(123806), t196104, uint32_t(3)); }); });
{ double e_83102 = 0.0;
for (; (e_83102 < 5.0); (e_83102 = (e_83102 + 1.0))) {
(void)({ const Value t196106 = W9_83093; ({ const Value t196107[] = {Value(((-1.8) + (e_83102 * 0.72))), Value(0.85), Value(0.5), Value(0.65), ({ const Value t196108 = T6_83086; ({ const Value t196109[] = {({ Value t196111 = G.STRONG_3088; element(t196111, Jmod(num(({ Value t196110 = get(i_83085, NM(492), SITE(123807)); add(t196110, Value((e_83102 * 3.0))); })), 9.0)); })}; invoke(t196108, NM(559), SITE(123808), t196109, uint32_t(1)); }); }), Value(false)}; invoke(t196106, NM(476), SITE(123809), t196107, uint32_t(6)); }); });
} }
return undefined;
}
// gate 98829
Value w13713(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83175 = c[0]; Value i_83176 = c[1]; Value T6_83177 = c[2]; 
if (!truthy(({ const Value t196392[] = {K2_83175, i_83176, Value((-14.0)), Value(14.0)}; call(G.wide2_3118, undefined, t196392, uint32_t(4)); }))) {
return undefined;
}
Value P15_83178 = ({ const Value t196393[] = {K2_83175, i_83176, T6_83177}; call(G.at9_3117, undefined, t196393, uint32_t(3)); }); Value w_83179 = ({ const Value t196394 = T6_83177; ({ const Value t196395[] = {listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t196394, NM(559), SITE(124023), t196395, uint32_t(1)); }); });
(void)({ const Value t196396[] = {K2_83175, P15_83178, get(T6_83177, NM(559), SITE(124024)), get(i_83176, NM(492), SITE(124025)), made(SHAPE(2057), {Value((-9.0)), Value(5.4), listed({Value(226.0), Value(218.0), Value(196.0)}), ({ const Value t196397[] = {K2_83175}; call(G.lampOn2_3115, undefined, t196397, uint32_t(1)); })})}; call(G.tinhouse_7654, undefined, t196396, uint32_t(5)); });
(void)({ const Value t196398 = P15_83178; ({ const Value t196399[] = {Value((-8.3)), Value(3.5), Value(4.0), Value(1.0), ({ const Value t196400 = T6_83177; ({ const Value t196401[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; invoke(t196400, NM(559), SITE(124026), t196401, uint32_t(1)); }); })}; invoke(t196398, NM(476), SITE(124027), t196399, uint32_t(5)); }); });
(void)({ const Value t196402 = P15_83178; ({ const Value t196403[] = {TX(13080), Value((-6.3)), Value(3.75), Value(0.7), ({ const Value t196404 = K2_83175; ({ const Value t196405[] = {G.WHITE12_3085, Value(0.9)}; invoke(t196404, NM(555), SITE(124028), t196405, uint32_t(2)); }); })}; invoke(t196402, NM(39), SITE(124029), t196403, uint32_t(5)); }); });
for (Walk t196406(listed({Value(0.0), Value(7.0)})); t196406.next();) { Value a2_83180 = t196406.now();
{
(void)({ const Value t196407 = P15_83178; ({ const Value t196408[] = {Value((num(a2_83180) - 0.35)), Value(0.0), Value(0.7), Value(2.4), w_83179}; invoke(t196407, NM(476), SITE(124030), t196408, uint32_t(5)); }); });
(void)({ const Value t196409 = P15_83178; ({ const Value t196410[] = {Value((num(a2_83180) - 0.45)), Value(2.4), Value(0.9), Value(0.25), ({ const Value t196411 = T6_83177; ({ const Value t196412[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t196411, NM(559), SITE(124031), t196412, uint32_t(1)); }); })}; invoke(t196409, NM(476), SITE(124032), t196410, uint32_t(5)); }); });
}
}
(void)({ const Value t196413 = P15_83178; ({ const Value t196414[] = {listed({listed({listed({Value(7.0), Value(1.1)}), listed({Value(11.6), Value(4.2)})})}), w_83179, Value(Jmax(1.6, (0.14 * num(get(P15_83178, NM(302), SITE(124033))))))}; invoke(t196413, NM(210), SITE(124034), t196414, uint32_t(3)); }); });
(void)({ const Value t196415 = P15_83178; ({ const Value t196416[] = {listed({listed({listed({Value(8.4), Value(2.05)}), listed({Value(9.4), Value(2.7)})}), listed({listed({Value(10.4), Value(3.4)}), listed({Value(11.2), Value(3.95)})})}), ({ const Value t196417 = T6_83177; ({ const Value t196418[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t196417, NM(559), SITE(124035), t196418, uint32_t(1)); }); }), Value(Jmax(1.6, (0.14 * num(get(P15_83178, NM(302), SITE(124036))))))}; invoke(t196415, NM(210), SITE(124037), t196416, uint32_t(3)); }); });
(void)({ const Value t196419 = K2_83175; ({ const Value t196420[] = {Value((num(get(i_83176, NM(103), SITE(124038))) - 2.0)), Value((num(get(i_83176, NM(493), SITE(124039))) - 0.6)), ({ Obj* t196421 = object(6); copyInto(t196421, ({ const Value t196422 = K2_83175; ({ const Value t196423[] = {Value(Jmod(num(get(i_83176, NM(492), SITE(124040))), 61.0))}; invoke(t196422, NM(631), SITE(124041), t196423, uint32_t(1)); }); })); t196421->put(NM(460), TX(13081)); t196421->put(NM(258), TX(13082)); t196421->put(NM(297), Value(1.0)); t196421->put(NM(469), TX(13082)); t196421->put(NM(361), ((std::fabs(({ Value t196424 = get(i_83176, NM(103), SITE(124042)); (num(t196424) - num(get(K2_83175, NM(103), SITE(124043)))); })) < 60.0) ? TX(1413) : TX(500))); Value{t196421}; })}; invoke(t196419, NM(505), SITE(124044), t196420, uint32_t(3)); }); });
(void)({ const Value t196425 = K2_83175; ({ const Value t196426[] = {Value((num(get(i_83176, NM(103), SITE(124045))) - 7.0)), Value((num(get(i_83176, NM(493), SITE(124046))) - 0.6)), ({ Obj* t196427 = object(3); copyInto(t196427, ({ const Value t196428 = K2_83175; ({ const Value t196429[] = {Value(Jmod(num(get(i_83176, NM(492), SITE(124047))), 59.0))}; invoke(t196428, NM(631), SITE(124048), t196429, uint32_t(1)); }); })); t196427->put(NM(361), TX(1320)); t196427->put(NM(801), TX(1384)); Value{t196427}; })}; invoke(t196425, NM(505), SITE(124049), t196426, uint32_t(3)); }); });
return undefined;
}
// function 98966
Value w13728(const Call& c) { Globals& G = *now_; (void)c;   const Value i_83264 = c.fn->held_()[0]; const Value K2_83263 = c.fn->held_()[1]; const Value y_83266 = c.fn->held_()[2]; const Value T6_83265 = c.fn->held_()[3]; const Value P15_83267 = c.fn->held_()[4];   
{ double j_83270 = 0.0;
for (; (j_83270 < 4.0); (j_83270 = (j_83270 + 1.0))) {
{
Value X_83271 = ({ Value t196730 = get(i_83264, NM(103), SITE(124261)); add(t196730, ({ Value t196729 = listed({Value((-10.0)), Value((-4.6)), Value(1.6), Value(9.0)}); element(t196729, j_83270); })); }); Value k_83272 = ((j_83270 == 1.0) ? TX(1605) : TX(1604));
(void)({ const Value t196731 = K2_83263; ({ const Value t196732[] = {k_83272, X_83271, get(i_83264, NM(493), SITE(124262)), made(SHAPE(2061), {Value((truthy(double(i32(j_83270) & i32(1.0))) ? (-1.0) : 1.0)), add(y_83266, Value(({ double t196733 = (equal(k_83272, TX(1604)) ? 0.7 : 0.3); (t196733 * num(get(T6_83265, NM(302), SITE(124263)))); }))), ({ Value t196734 = get(K2_83263, NM(502), SITE(124264)); add(t196734, Value(j_83270)); }), Value(((j_83270 == 3.0) ? 0.8 : 0.0)), Value(0.5)})}; invoke(t196731, NM(1152), SITE(124265), t196732, uint32_t(4)); }); });
(void)({ const Value t196735[] = {K2_83263, ({ const Value t196736 = K2_83263; ({ const Value t196737[] = {X_83271, get(i_83264, NM(493), SITE(124266))}; invoke(t196736, NM(592), SITE(124267), t196737, uint32_t(2)); }); }), add(y_83266, Value(2.0)), Value((3.0 * num(get(T6_83265, NM(302), SITE(124268))))), Value(2.0)}; call(G.ripple_3124, undefined, t196735, uint32_t(5)); });
}
} }
double s2_83269 = Jmod((num(get(K2_83263, NM(502), SITE(124269))) * 0.3), 3.0);
if ((s2_83269 < 1.0)) {
{
(void)({ Value t196741 = get(K2_83263, NM(186), SITE(124271)); ({ const Value t196740 = ({ const Value t196738 = K2_83263; ({ const Value t196739[] = {G.WHITE12_3085, Value((0.5 * (1.0 - s2_83269)))}; invoke(t196738, NM(555), SITE(124270), t196739, uint32_t(2)); }); }); set(t196741, NM(27), t196740, SITE(124272)); t196740; }); });
{ double e_83273 = 0.0;
for (; (e_83273 < 12.0); (e_83273 = (e_83273 + 1.0))) {
{
(void)({ const Value t196743 = get(K2_83263, NM(186), SITE(124273)); invoke(t196743, NM(119), SITE(124274), nullptr, uint32_t(0)); });
(void)({ const Value t196744 = get(K2_83263, NM(186), SITE(124275)); ({ const Value t196745[] = {({ const Value t196746 = P15_83267; ({ const Value t196747[] = {Value(((-7.5) + ((1.0 + (5.0 * num(({ const Value t196748[] = {get(i_83264, NM(492), SITE(124276)), Value((40.0 + e_83273))}; call(G.hash_268, undefined, t196748, uint32_t(2)); })))) * s2_83269)))}; invoke(t196746, NM(477), SITE(124277), t196747, uint32_t(1)); }); }), ({ const Value t196749 = P15_83267; ({ const Value t196750[] = {Value((((0.9 + (5.0 * s2_83269)) - ((4.6 * s2_83269) * s2_83269)) + (0.9 * num(({ const Value t196751[] = {get(i_83264, NM(492), SITE(124278)), Value((60.0 + e_83273))}; call(G.hash_268, undefined, t196751, uint32_t(2)); })))))}; invoke(t196749, NM(560), SITE(124279), t196750, uint32_t(1)); }); }), Value(((0.1 * num(get(T6_83265, NM(302), SITE(124280)))) + 0.4)), Value(0.0), Value(G.TAU39_3084)}; invoke(t196744, NM(275), SITE(124281), t196745, uint32_t(5)); }); });
(void)({ const Value t196752 = get(K2_83263, NM(186), SITE(124282)); invoke(t196752, NM(204), SITE(124283), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t196762 = get(K2_83263, NM(186), SITE(124293)); ({ const Value t196761 = ({ const Value t196753 = K2_83263; ({ const Value t196754[] = {({ const Value t196755 = K2_83263; ({ const Value t196756[] = {({ const Value t196757 = K2_83263; ({ const Value t196758[] = {get(get(K2_83263, NM(207), SITE(124284)), NM(13), SITE(124285)), get(get(K2_83263, NM(207), SITE(124286)), NM(579), SITE(124287)), Value(0.6)}; invoke(t196757, NM(556), SITE(124288), t196758, uint32_t(3)); }); }), ({ const Value t196759 = get(K2_83263, NM(207), SITE(124289)); ({ const Value t196760[] = {listed({Value(104.0), Value(102.0), Value(76.0)})}; invoke(t196759, NM(193), SITE(124290), t196760, uint32_t(1)); }); }), Value(0.5)}; invoke(t196755, NM(556), SITE(124291), t196756, uint32_t(3)); }); })}; invoke(t196753, NM(555), SITE(124292), t196754, uint32_t(1)); }); }); set(t196762, NM(27), t196761, SITE(124294)); t196761; }); });
(void)({ const Value t196763 = get(K2_83263, NM(186), SITE(124295)); invoke(t196763, NM(119), SITE(124296), nullptr, uint32_t(0)); });
(void)({ const Value t196764 = get(K2_83263, NM(186), SITE(124297)); ({ const Value t196765[] = {({ const Value t196766 = P15_83267; ({ const Value t196767[] = {Value(0.0)}; invoke(t196766, NM(477), SITE(124298), t196767, uint32_t(1)); }); }), add(y_83266, Value((0.5 * num(get(T6_83265, NM(302), SITE(124299)))))), Value((17.0 * num(get(T6_83265, NM(302), SITE(124300))))), Value((0.75 * num(get(T6_83265, NM(302), SITE(124301))))), Value(0.0), Value(0.0), Value(G.TAU39_3084)}; invoke(t196764, NM(324), SITE(124302), t196765, uint32_t(7)); }); });
(void)({ const Value t196768 = get(K2_83263, NM(186), SITE(124303)); invoke(t196768, NM(204), SITE(124304), nullptr, uint32_t(0)); });
return undefined;
}
// function 100367
Value w13860(const Call& c) { (void)c;   const Value K2_83841 = c.fn->held_()[0]; const Value S44_83838 = c.fn->held_()[1];   
(void)({ const Value t198540 = K2_83841; ({ const Value t198541[] = {made(SHAPE(520), {TX(2164), add(get(S44_83838, NM(477), SITE(125398)), Value(0.3)), Value(1.0), Value(0.0), Value(1.8), TX(2165), Value(0.0), Value(1.0), Value(true)}), get(S44_83838, NM(493), SITE(125399)), get(get(K2_83841, NM(500), SITE(125400)), NM(42), SITE(125401))}; invoke(t198540, NM(1596), SITE(125402), t198541, uint32_t(3)); }); });
(void)({ const Value t198542 = S44_83838; ({ const Value t198543[] = {Value(1.6), made(SHAPE(2070), {Value(0.2), TX(1076), Value((-1.0))})}; invoke(t198542, NM(505), SITE(125403), t198543, uint32_t(2)); }); });
return undefined;
}
// P0 103276
Value w14075(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85328 = c[0]; Value T6_85329 = c[1]; Value t202448 = c[2]; if (t202448.undef()) t202448 = Value(1.0); Value dir_85330 = t202448; Value t202449 = c[3]; if (t202449.undef()) t202449 = Value(1.0); Value up6_85331 = t202449; 
(void)({ const double t202450 = 0.9; set(get(K2_85328, NM(186), SITE(127892)), NM(290), Value(t202450), SITE(127893)); t202450; });
return ({ const Value t202451[] = {K2_85328, get(T6_85329, NM(477), SITE(127894)), add(get(T6_85329, NM(8), SITE(127895)), up6_85331), get(T6_85329, NM(302), SITE(127896)), get(T6_85329, NM(49), SITE(127897)), dir_85330}; call(G.pen5_3174, undefined, t202451, uint32_t(6)); });
}
// function 105539
Value w14216(const Call& c) { (void)c;   const Value r4_86347 = c.fn->held_()[0];  Value a2_86356 = c[0]; 
return ({ const Value t205222[] = {add(a2_86356, Value(20.0))}; call(r4_86347, undefined, t205222, uint32_t(1)); });
}
// function 105794
Value w14240(const Call& c) { (void)c;   const Value K2_86518 = c.fn->held_()[0]; const Value P15_86522 = c.fn->held_()[1];   
return f2979(K2_86518, P15_86522, 0.0, 1.0);
}
// species 108667
Value w14489(const Call& c) { (void)c;     Value r4_87575 = c[0]; 
return (less(r4_87575, Value(0.74), 0) ? listed({TX(12610), Value(7.0), Value(14.0)}) : (less(r4_87575, Value(0.86), 0) ? listed({TX(1490), Value(2.4), Value(4.0)}) : listed({TX(34), Value(5.0), Value(9.0)})));
}
// function 109141
Value w14503(const Call& c) { (void)c;   const Value K2_87592 = c.fn->held_()[0];  Value q2_87595 = c[0]; 
return Value(((equal(get(q2_87595, NM(83), SITE(131355)), TX(492)) && ({ double t208445 = (num(get(q2_87595, NM(103), SITE(131356))) - 700.0); less(Value(t208445), get(K2_87592, NM(103), SITE(131357)), 0); })) && ({ Value t208446 = add(get(q2_87595, NM(101), SITE(131358)), Value(700.0)); less(t208446, get(K2_87592, NM(103), SITE(131359)), 1); })));
}
// marina 110053
Value w14576(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88038 = c[0]; Value i_88039 = c[1]; Value T6_88040 = c[2]; 
const Value t209502 = T6_88040; needObject(t209502); Value r4_88041 = get(t209502, NM(61), SITE(131979)); const Value t209503 = K2_88038; needObject(t209503); Value c2_88042 = get(t209503, NM(186), SITE(131980)); Value L5_88043 = get(t209503, NM(207), SITE(131981)); Value time_88044 = get(t209503, NM(502), SITE(131982)); Value P15_88045 = ({ const Value t209504[] = {K2_88038, i_88039, T6_88040}; call(G.float_3423, undefined, t209504, uint32_t(3)); }); Value mat5_88046 = ({ const Value t209505[] = {K2_88038}; call(G.near6_3171, undefined, t209505, uint32_t(1)); });
{ double e_88047 = 8.0;
for (; (e_88047 >= 0.0); (e_88047 = (e_88047 - 1.0))) {
{
Value x_88048 = ({ double t209508 = ((-21.0) + (e_88047 * 5.4)); add(Value(t209508), ({ const Value t209507[] = {Value(e_88047)}; call(r4_88041, undefined, t209507, uint32_t(1)); })); }); double b_88049 = (0.12 * std::sin(({ double t209509 = (num(time_88044) * 0.9); (t209509 + e_88047); }))); bool sail2_88050 = less(({ const Value t209510[] = {Value((20.0 + e_88047))}; call(r4_88041, undefined, t209510, uint32_t(1)); }), Value(0.4), 0); Value col_88051 = ({ const Value t209511[] = {(truthy(Jmod(e_88047, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t209512 = G.TRIM_3415; element(t209512, Jmod(e_88047, 5.0)); }))}; call(mat5_88046, undefined, t209511, uint32_t(1)); });
Value B_2_88052 = ({ const Value t209513[] = {K2_88038, ({ const Value t209514 = P15_88045; ({ const Value t209515[] = {Value(0.0)}; invoke(t209514, NM(477), SITE(131983), t209515, uint32_t(1)); }); }), ({ const Value t209516 = P15_88045; ({ const Value t209517[] = {Value(b_88049)}; invoke(t209516, NM(560), SITE(131984), t209517, uint32_t(1)); }); }), get(P15_88045, NM(302), SITE(131985)), get(P15_88045, NM(190), SITE(131986))}; call(G.pen5_3174, undefined, t209513, uint32_t(5)); });
(void)({ const Value t209518[] = {K2_88038, B_2_88052, x_88048, Value(6.4), col_88051, made(SHAPE(574), {Value(1.0)})}; call(G.boat2_3408, undefined, t209518, uint32_t(6)); });
if (sail2_88050) {
(void)({ const Value t209519 = B_2_88052; ({ const Value t209520[] = {listed({listed({listed({x_88048, Value(1.2)}), listed({x_88048, Value((11.0 + (3.0 * num(({ const Value t209521[] = {Value((30.0 + e_88047))}; call(r4_88041, undefined, t209521, uint32_t(1)); })))))})}), listed({listed({x_88048, Value(2.3)}), listed({Value((num(x_88048) - 2.6)), Value(2.4)})})}), ({ const Value t209522 = K2_88038; ({ const Value t209523[] = {({ const Value t209524 = K2_88038; ({ const Value t209525[] = {({ const Value t209526 = get(K2_88038, NM(207), SITE(131987)); ({ const Value t209527[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t209526, NM(193), SITE(131988), t209527, uint32_t(1)); }); }), get(K2_88038, NM(49), SITE(131989)), Value(0.3)}; invoke(t209524, NM(556), SITE(131990), t209525, uint32_t(3)); }); })}; invoke(t209522, NM(555), SITE(131991), t209523, uint32_t(1)); }); }), Value(1.0)}; invoke(t209519, NM(210), SITE(131992), t209520, uint32_t(3)); }); });
} else {
{
(void)({ const Value t209528 = B_2_88052; ({ const Value t209529[] = {listed({listed({Value((num(x_88048) - 1.4)), Value(1.2)}), listed({Value((num(x_88048) - 1.1)), Value(2.7)}), listed({add(x_88048, Value(0.8)), Value(2.7)}), listed({add(x_88048, Value(1.5)), Value(1.2)})}), ({ const Value t209530[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_88046, undefined, t209530, uint32_t(1)); })}; invoke(t209528, NM(562), SITE(131993), t209529, uint32_t(2)); }); });
(void)({ const Value t209531 = B_2_88052; ({ const Value t209532[] = {listed({listed({Value((num(x_88048) - 0.9)), Value(1.7)}), listed({Value((num(x_88048) - 0.8)), Value(2.4)}), listed({add(x_88048, Value(0.7)), Value(2.4)}), listed({add(x_88048, Value(1.0)), Value(1.7)})}), ({ const Value t209533 = K2_88038; ({ const Value t209534[] = {({ const Value t209535 = K2_88038; ({ const Value t209536[] = {({ const Value t209537 = L5_88043; ({ const Value t209538[] = {listed({Value(60.0), Value(82.0), Value(92.0)})}; invoke(t209537, NM(193), SITE(131994), t209538, uint32_t(1)); }); }), G.WARM18_3411, Value((0.5 * num(get(L5_88043, NM(65), SITE(131995)))))}; invoke(t209535, NM(556), SITE(131996), t209536, uint32_t(3)); }); })}; invoke(t209533, NM(555), SITE(131997), t209534, uint32_t(1)); }); }), Value(false)}; invoke(t209531, NM(562), SITE(131998), t209532, uint32_t(3)); }); });
if (truthy(double(i32(e_88047) & i32(1.0)))) {
(void)({ const Value t209539 = B_2_88052; ({ const Value t209540[] = {listed({listed({listed({Value((num(x_88048) - 0.8)), Value(2.7)}), listed({Value((num(x_88048) - 3.0)), Value(6.0)})}), listed({listed({Value((num(x_88048) - 0.2)), Value(2.7)}), listed({Value((num(x_88048) - 2.0)), Value(6.4)})})}), ({ const Value t209541 = K2_88038; ({ const Value t209542[] = {get(K2_88038, NM(49), SITE(131999)), Value(0.7)}; invoke(t209541, NM(555), SITE(132000), t209542, uint32_t(2)); }); }), Value(0.8)}; invoke(t209539, NM(210), SITE(132001), t209540, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t209543 = P15_88045; ({ const Value t209544[] = {Value((-25.0)), Value(0.5), Value(50.0), Value(0.35), ({ const Value t209545[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; call(mat5_88046, undefined, t209545, uint32_t(1)); })}; invoke(t209543, NM(476), SITE(132002), t209544, uint32_t(5)); }); });
(void)({ const Value t209546 = P15_88045; ({ const Value t209547[] = {({ const Value t209548 = global(NM(122), SITE(132003)); ({ const Value t209549[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14577, "", 2, {}, 2))}; invoke(t209548, NM(123), SITE(132004), t209549, uint32_t(2)); }); }), ({ const Value t209550[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; call(mat5_88046, undefined, t209550, uint32_t(1)); }), Value(Jmax(1.3, (0.24 * num(get(P15_88045, NM(302), SITE(132005))))))}; invoke(t209546, NM(210), SITE(132006), t209547, uint32_t(3)); }); });
(void)({ const Value t209551 = P15_88045; ({ const Value t209552[] = {Value(15.0), Value(0.8), Value(10.0), Value(2.6), ({ const Value t209553[] = {listed({Value(214.0), Value(124.0), Value(96.0)})}; call(mat5_88046, undefined, t209553, uint32_t(1)); })}; invoke(t209551, NM(476), SITE(132007), t209552, uint32_t(5)); }); });
(void)({ const Value t209554 = P15_88045; ({ const Value t209555[] = {listed({listed({Value(14.0), Value(3.3)}), listed({Value(16.4), Value(5.6)}), listed({Value(23.6), Value(5.6)}), listed({Value(26.0), Value(3.3)})}), ({ const Value t209556[] = {element(G.TIN4_3419, 0.0)}; call(mat5_88046, undefined, t209556, uint32_t(1)); })}; invoke(t209554, NM(562), SITE(132008), t209555, uint32_t(2)); }); });
(void)({ const Value t209557 = P15_88045; ({ const Value t209558[] = {Value(16.4), Value(1.2), Value(3.6), Value(1.4), ({ const Value t209559[] = {K2_88038, ({ const Value t209560[] = {Value(3.0)}; call(r4_88041, undefined, t209560, uint32_t(1)); })}; call(G.pane7_3173, undefined, t209559, uint32_t(2)); })}; invoke(t209557, NM(476), SITE(132009), t209558, uint32_t(5)); }); });
(void)({ const Value t209561 = P15_88045; ({ const Value t209562[] = {Value(16.2), Value(2.8), Value(7.6), Value(0.7), ({ const Value t209563[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_88046, undefined, t209563, uint32_t(1)); })}; invoke(t209561, NM(476), SITE(132010), t209562, uint32_t(5)); }); });
(void)({ const Value t209564 = P15_88045; ({ const Value t209565[] = {TX(13353), Value(20.0), Value(2.92), Value(0.5), ({ const Value t209566 = K2_88038; ({ const Value t209567[] = {listed({Value(40.0), Value(66.0), Value(84.0)})}; invoke(t209566, NM(555), SITE(132011), t209567, uint32_t(1)); }); })}; invoke(t209564, NM(39), SITE(132012), t209565, uint32_t(5)); }); });
(void)({ const Value t209568[] = {K2_88038, P15_88045, listed({listed({listed({Value(14.0), Value(3.36)}), listed({Value(26.0), Value(3.36)})})}), get(G.NEON3_3169, NM(1655), SITE(132013)), Value(1.2)}; call(G.tube6_3176, undefined, t209568, uint32_t(5)); });
{ double e_88055 = 0.0;
for (; (e_88055 < 3.0); (e_88055 = (e_88055 + 1.0))) {
if (less(({ const Value t209570[] = {Value((50.0 + e_88055))}; call(r4_88041, undefined, t209570, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t209571 = K2_88038; ({ const Value t209572[] = {TX(1247), Value(({ double t209573 = (num(get(i_88039, NM(103), SITE(132014))) - 20.0); (t209573 + (e_88055 * 12.0)); })), get(i_88039, NM(493), SITE(132015)), made(SHAPE(2116), {({ const Value t209574 = P15_88045; ({ const Value t209575[] = {Value(1.7)}; invoke(t209574, NM(560), SITE(132016), t209575, uint32_t(1)); }); }), Value((less(({ const Value t209576[] = {Value((54.0 + e_88055))}; call(r4_88041, undefined, t209576, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13354)})}; invoke(t209571, NM(1152), SITE(132017), t209572, uint32_t(4)); }); });
}
} }
(void)({ const Value t209577[] = {K2_88038, P15_88045, listed({listed({Value((-22.0)), Value(2.4)}), listed({Value((-10.0)), Value(2.4)}), listed({Value(2.0), Value(2.4)})}), G.WARM18_3411}; call(G.lampRow_3234, undefined, t209577, uint32_t(4)); });
return undefined;
}
// waterslides 110502
Value w14611(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88329 = c[0]; Value i_88330 = c[1]; Value T6_88331 = c[2]; 
Value P15_88332 = ({ const Value t210689[] = {K2_88329, i_88330, T6_88331}; call(G.begin_3421, undefined, t210689, uint32_t(3)); }); const Value t210690 = K2_88329; needObject(t210690); Value time_88333 = get(t210690, NM(502), SITE(132668)); Value col_88334 = listed({listed({Value(86.0), Value(176.0), Value(190.0)}), listed({Value(232.0), Value(176.0), Value(84.0)}), listed({Value(214.0), Value(100.0), Value(110.0)})});
(void)({ const Value t210691 = P15_88332; ({ const Value t210692[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(21.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(21.0)})}), listed({listed({Value((-3.0)), Value(6.0)}), listed({Value(3.0), Value(12.0)})}), listed({listed({Value(3.0), Value(6.0)}), listed({Value((-3.0)), Value(12.0)})}), listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(19.0)})})}), ({ const Value t210693 = T6_88331; ({ const Value t210694[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t210693, NM(559), SITE(132669), t210694, uint32_t(1)); }); }), Value(1.2)}; invoke(t210691, NM(210), SITE(132670), t210692, uint32_t(3)); }); });
(void)({ const Value t210695 = P15_88332; ({ const Value t210696[] = {Value((-4.4)), Value(20.6), Value(8.8), Value(0.7), ({ const Value t210697 = T6_88331; ({ const Value t210698[] = {listed({Value(228.0), Value(226.0), Value(218.0)})}; invoke(t210697, NM(559), SITE(132671), t210698, uint32_t(1)); }); })}; invoke(t210695, NM(476), SITE(132672), t210696, uint32_t(5)); }); });
(void)({ const Value t210699 = P15_88332; ({ const Value t210700[] = {listed({listed({Value((-4.6)), Value(24.6)}), listed({Value(0.0), Value(27.6)}), listed({Value(4.6), Value(24.6)})}), ({ const Value t210701 = T6_88331; ({ const Value t210702[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; invoke(t210701, NM(559), SITE(132673), t210702, uint32_t(1)); }); })}; invoke(t210699, NM(562), SITE(132674), t210700, uint32_t(2)); }); });
(void)({ const Value t210703 = P15_88332; ({ const Value t210704[] = {listed({listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-4.0)), Value(24.6)})}), listed({listed({Value(4.0), Value(21.0)}), listed({Value(4.0), Value(24.6)})})})}; invoke(t210703, NM(210), SITE(132675), t210704, uint32_t(1)); }); });
{ double j_88335 = 0.0;
for (; (j_88335 < 3.0); (j_88335 = (j_88335 + 1.0))) {
{
double d_88336 = ((j_88335 == 1.0) ? (-1.0) : 1.0); Value l_88337 = Value(array());
{ double e_88338 = 0.0;
for (; (e_88338 <= 24.0); (e_88338 = (e_88338 + 1.0))) {
{
double u_88339 = (e_88338 / 24.0);
(void)({ const Value t210707 = l_88337; ({ const Value t210708[] = {listed({Value((d_88336 * ({ double t210709 = (4.0 + ((20.0 + (6.0 * j_88335)) * u_88339)); (t210709 + (4.0 * std::sin(((u_88339 * 9.0) + j_88335)))); }))), Value((({ double t210710 = (20.6 * Jpow((1.0 - u_88339), (1.1 + (0.3 * j_88335)))); (t210710 + ((1.4 * std::sin(((u_88339 * 12.0) + j_88335))) * (1.0 - u_88339))); }) + 0.6))})}; invoke(t210707, NM(2), SITE(132676), t210708, uint32_t(1)); }); });
}
} }
(void)({ const Value t210711 = P15_88332; ({ const Value t210712[] = {listed({l_88337}), ({ const Value t210713 = T6_88331; ({ const Value t210714[] = {element(col_88334, j_88335)}; invoke(t210713, NM(559), SITE(132677), t210714, uint32_t(1)); }); }), Value(Jmax(2.0, (1.4 * num(get(P15_88332, NM(302), SITE(132678))))))}; invoke(t210711, NM(210), SITE(132679), t210712, uint32_t(3)); }); });
if ((less(get(get(K2_88329, NM(207), SITE(132680)), NM(65), SITE(132681)), Value(0.5), 0) && less(get(get(K2_88329, NM(501), SITE(132682)), NM(490), SITE(132683)), Value(18.0), 1))) {
{
double u_88340 = Jmod(({ double t210715 = (num(time_88333) * 0.14); (t210715 + (j_88335 * 0.37)); }), 1.0); Value p_88341 = element(l_88337, double(i32((u_88340 * 24.0)) | i32(0.0)));
(void)({ const Value t210716 = P15_88332; ({ const Value t210717[] = {element(p_88341, 0.0), add(element(p_88341, 1.0), Value(0.8)), Value(0.6), ({ const Value t210718 = T6_88331; ({ const Value t210719[] = {listed({Value(200.0), Value(150.0), Value(120.0)})}; invoke(t210718, NM(559), SITE(132684), t210719, uint32_t(1)); }); }), Value(false)}; invoke(t210716, NM(349), SITE(132685), t210717, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t210720 = P15_88332; ({ const Value t210721[] = {Value((-26.0)), Value(0.0), Value(58.0), Value(0.9), ({ const Value t210722 = T6_88331; ({ const Value t210723[] = {listed({Value(110.0), Value(186.0), Value(196.0)})}; invoke(t210722, NM(559), SITE(132686), t210723, uint32_t(1)); }); })}; invoke(t210720, NM(476), SITE(132687), t210721, uint32_t(5)); }); });
for (Walk t210724(listed({listed({Value((-30.0)), Value(10.0)}), listed({Value((-15.0)), Value(8.0)}), listed({Value(36.0), Value(11.0)})})); t210724.next();) { const Value t210725 = listOf(t210724.now()); Value x_88342 = element(t210725, 0.0); Value h4_88343 = element(t210725, 1.0);
(void)({ double t210728 = double(i32(num(add(get(i_88330, NM(492), SITE(132688)), x_88342))) | i32(0.0)); f3284(K2_88329, P15_88332, x_88342, h4_88343, Value(t210728), ({ const Value t210726 = T6_88331; ({ const Value t210727[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; invoke(t210726, NM(559), SITE(132689), t210727, uint32_t(1)); }); }), undefined); });
}
return undefined;
}
// shades 110630
Value w14621(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88395 = c[0]; Value q2_88396 = c[1]; Value T6_88397 = c[2]; 
const Value t210894 = T6_88397; needObject(t210894); Value r4_88398 = get(t210894, NM(61), SITE(132794)); Value m3_88399 = get(t210894, NM(302), SITE(132795)); Value f3_88400 = get(T6_88397, NM(204), SITE(132796)); Value two11_88401 = ({ Value t210896 = G.SHADE_3417; element(t210896, double(i32((num(({ const Value t210895[] = {Value(1.0)}; call(r4_88398, undefined, t210895, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value P15_88402 = ({ const Value t210897[] = {K2_88395, T6_88397}; call(G.small6_3422, undefined, t210897, uint32_t(2)); });
{ double j_88404 = 0.0;
for (; (j_88404 < 7.0); (j_88404 = (j_88404 + 1.0))) {
{
double a2_88405 = ((-9.0) + (j_88404 * 3.0)); Value col_88406 = (less(({ const Value t210902[] = {Value(2.0)}; call(r4_88398, undefined, t210902, uint32_t(1)); }), Value(0.6), 0) ? two11_88401 : ({ Value t210901 = G.SHADE_3417; element(t210901, Jmod(({ double t210900 = j_88404; (t210900 + double(i32((num(({ const Value t210899[] = {Value(3.0)}; call(r4_88398, undefined, t210899, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); }));
if (less(({ const Value t210903[] = {Value((10.0 + j_88404))}; call(r4_88398, undefined, t210903, uint32_t(1)); }), Value(0.86), 1)) {
continue;
}
(void)({ const Value t210904 = T6_88397; ({ const Value t210905[] = {({ const Value t210906 = P15_88402; ({ const Value t210907[] = {Value((a2_88405 + 0.8))}; invoke(t210906, NM(477), SITE(132797), t210907, uint32_t(1)); }); }), get(T6_88397, NM(8), SITE(132798)), Value(1.3)}; invoke(t210904, NM(239), SITE(132799), t210905, uint32_t(3)); }); });
(void)({ const Value t210908[] = {P15_88402, Value((a2_88405 - 0.7)), ({ const Value t210909[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_88400, undefined, t210909, uint32_t(1)); }), Value(true)}; call(G.lounger_3456, undefined, t210908, uint32_t(4)); });
(void)({ const Value t210910[] = {P15_88402, Value((a2_88405 + 1.5)), ({ const Value t210911[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_88400, undefined, t210911, uint32_t(1)); }), Value(less(({ const Value t210912[] = {Value((20.0 + j_88404))}; call(r4_88398, undefined, t210912, uint32_t(1)); }), Value(0.5), 0))}; call(G.lounger_3456, undefined, t210910, uint32_t(4)); });
(void)({ const Value t210913[] = {K2_88395, P15_88402, Value(a2_88405), Value(2.1), ({ const Value t210914[] = {col_88406}; call(f3_88400, undefined, t210914, uint32_t(1)); })}; call(G.parasol2_3457, undefined, t210913, uint32_t(5)); });
if (less(({ const Value t210915[] = {Value((30.0 + j_88404))}; call(r4_88398, undefined, t210915, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t210916 = P15_88402; ({ const Value t210917[] = {Value((a2_88405 + 0.3)), Value(0.92), Value(0.13), ({ const Value t210918[] = {listed({Value(190.0), Value(140.0), Value(108.0)})}; call(f3_88400, undefined, t210918, uint32_t(1)); }), Value(false)}; invoke(t210916, NM(349), SITE(132800), t210917, uint32_t(5)); }); });
(void)({ const Value t210919 = P15_88402; ({ const Value t210920[] = {listed({listed({listed({Value((a2_88405 - 1.4)), Value(0.42)}), listed({Value((a2_88405 - 0.4)), Value(0.46)}), listed({Value((a2_88405 + 0.2)), Value(0.8)})})}), ({ const Value t210921[] = {listed({Value(196.0), Value(146.0), Value(112.0)})}; call(f3_88400, undefined, t210921, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(m3_88399))))}; invoke(t210919, NM(210), SITE(132801), t210920, uint32_t(3)); }); });
(void)({ const Value t210922 = P15_88402; ({ const Value t210923[] = {listed({listed({listed({Value((a2_88405 - 0.7)), Value(0.46)}), listed({Value((a2_88405 - 0.3)), Value(0.48)})})}), ({ const Value t210924[] = {({ Value t210925 = G.SHADE_3417; element(t210925, Jmod(((j_88404 * 2.0) + 1.0), 6.0)); })}; call(f3_88400, undefined, t210924, uint32_t(1)); }), Value(Jmax(1.4, (0.24 * num(m3_88399))))}; invoke(t210922, NM(210), SITE(132802), t210923, uint32_t(3)); }); });
}
}
}
} }
double n3_88403 = double(i32((3.0 + (num(({ const Value t210926[] = {Value(5.0)}; call(r4_88398, undefined, t210926, uint32_t(1)); })) * 3.0))) | i32(0.0));
{ double j_88407 = 0.0;
for (; (j_88407 < n3_88403); (j_88407 = (j_88407 + 1.0))) {
(void)({ const Value t210928[] = {K2_88395, Value(({ double t210932 = ({ double t210930 = (num(get(q2_88396, NM(103), SITE(132803))) - 14.0); (t210930 + (30.0 * num(({ const Value t210929[] = {Value((40.0 + j_88407))}; call(r4_88398, undefined, t210929, uint32_t(1)); })))); }); (t210932 + std::sin(({ double t210931 = (num(get(K2_88395, NM(502), SITE(132804))) * 0.2); (t210931 + j_88407); }))); })), Value((124.0 + (30.0 * num(({ const Value t210933[] = {Value((50.0 + j_88407))}; call(r4_88398, undefined, t210933, uint32_t(1)); }))))), Value(j_88407)}; call(G.swimmer_3458, undefined, t210928, uint32_t(4)); });
} }
return undefined;
}
// ends2 111597
Value w14714(const Call& c) { Globals& G = *now_; (void)c;     Value land2_88968 = c[0]; Value X_88969 = c[1]; Value end2_88970 = c[2]; Value more8_88971 = c[3]; 
for (Walk t212468(get(land2_88968, NM(530), SITE(133878))); t212468.next();) { Value i_88972 = t212468.now();
{
double d_88973 = std::fabs((num(X_88969) - num(get(i_88972, NM(103), SITE(133879)))));
if ((less(get(i_88972, NM(493), SITE(133880)), Value(95.0), 0) && (d_88973 < 110.0))) {
(void)(end2_88970 = ({ const Value t212469[] = {end2_88970, (truthy(({ Value t212473 = G.DOCKS_3496; element(t212473, get(i_88972, NM(478), SITE(133883))); })) ? Value(({ Value t212471 = end2_88970; Jmin(num(t212471), num(({ Value t212470 = G.DOCKS_3496; element(t212470, get(i_88972, NM(478), SITE(133881))); }))); })) : (truthy(more8_88971) ? Value(({ Value t212472 = end2_88970; Jmax(num(t212472), num(add(get(i_88972, NM(493), SITE(133882)), more8_88971))); })) : end2_88970)), Value((1.0 - num(({ const Value t212474[] = {Value(d_88973), Value(46.0), Value(110.0)}; call(G.ease_267, undefined, t212474, uint32_t(3)); }))))}; call(G.mix3_265, undefined, t212469, uint32_t(3)); }));
}
}
}
return end2_88970;
}
// function 112592
Value w14767(const Call& c) { (void)c;   const Value K2_89321 = c.fn->held_()[0]; const Value i_89322 = c.fn->held_()[1];  Value X_89337 = c[0]; 
return ({ const Value t213531 = get(K2_89321, NM(104), SITE(134411)); ({ const Value t213532[] = {X_89337, get(i_89322, NM(493), SITE(134412))}; invoke(t213531, NM(81), SITE(134413), t213532, uint32_t(2)); }); });
}
// tubers 113395
Value w14849(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89911 = c[0]; Value q2_89912 = c[1]; Value T6_89913 = c[2]; 
Value f3_89914 = get(T6_89913, NM(204), SITE(135410)); const Value t215413 = listOf(({ const Value t215412[] = {K2_89911, T6_89913, Value(0.5), Value(30.0)}; call(G.pace3_3527, undefined, t215412, uint32_t(4)); })); Value u_89915 = element(t215413, 0.0); Value a2_89916 = element(t215413, 1.0);
(void)({ const Value t215414[] = {K2_89911, a2_89916, Value(function(w14850, "", 0, {q2_89912, u_89915, K2_89911, T6_89913, f3_89914}, 2))}; call(G.faded2_3528, undefined, t215414, uint32_t(3)); });
return undefined;
}
// otters 113425
Value w14852(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89928 = c[0]; Value q2_89929 = c[1]; Value T6_89930 = c[2]; 
Value lev_89931 = ({ const Value t215468[] = {K2_89928, get(q2_89929, NM(103), SITE(135437))}; call(G.levOf_3513, undefined, t215468, uint32_t(2)); }); Value P15_89932 = ({ const Value t215469[] = {K2_89928, get(T6_89930, NM(7), SITE(135438)), ({ const Value t215470 = K2_89928; ({ const Value t215471[] = {lev_89931, get(q2_89929, NM(493), SITE(135439))}; invoke(t215470, NM(593), SITE(135440), t215471, uint32_t(2)); }); }), get(T6_89930, NM(302), SITE(135441)), get(T6_89930, NM(190), SITE(135442))}; call(G.pen5_3174, undefined, t215469, uint32_t(5)); }); Value f3_89933 = get(T6_89930, NM(204), SITE(135443));
(void)({ const Value t215472 = P15_89932; ({ const Value t215473[] = {listed({listed({Value((-2.6)), Value((-0.1))}), listed({Value((-2.8)), Value(0.2)}), listed({Value(2.4), Value(0.44)}), listed({Value(3.0), Value(0.26)}), listed({Value(2.8), Value(0.1)})}), ({ const Value t215474[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; call(f3_89933, undefined, t215474, uint32_t(1)); })}; invoke(t215472, NM(562), SITE(135444), t215473, uint32_t(2)); }); });
{ double e_89934 = 0.0;
for (; (e_89934 < 3.0); (e_89934 = (e_89934 + 1.0))) {
{
double w_89935 = ({ double t215476 = (num(get(K2_89928, NM(502), SITE(135445))) * 0.8); (t215476 + (e_89934 * 2.0)); }); double a2_89936 = (((-1.5) + (e_89934 * 1.4)) + (0.3 * std::sin(w_89935))); double up6_89937 = (0.1 * Jmax(0.0, std::sin((w_89935 * 1.7)))); double b_89938 = (0.3 + (e_89934 * 0.03)); double d_89939 = (truthy(double(i32(e_89934) & i32(1.0))) ? (-1.0) : 1.0); Value c0_89941 = ({ const Value t215477[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_89933, undefined, t215477, uint32_t(1)); });
(void)({ const Value t215478 = P15_89932; ({ const Value t215479[] = {listed({listed({Value(f14853((-0.5), a2_89936, d_89939)), Value(b_89938)}), listed({Value(f14853((-0.44), a2_89936, d_89939)), Value(((b_89938 + 0.3) + up6_89937)), Value(f14853(0.1, a2_89936, d_89939)), Value(((b_89938 + 0.3) + up6_89937))}), listed({Value(f14853(0.4, a2_89936, d_89939)), Value(((b_89938 + 0.5) + up6_89937)), Value(f14853(0.56, a2_89936, d_89939)), Value(((b_89938 + 0.4) + up6_89937))}), listed({Value(f14853(0.7, a2_89936, d_89939)), Value((b_89938 + 0.3)), Value(f14853(0.5, a2_89936, d_89939)), Value((b_89938 + 0.2))}), listed({Value(f14853(0.3, a2_89936, d_89939)), Value(b_89938)})}), c0_89941}; invoke(t215478, NM(747), SITE(135446), t215479, uint32_t(2)); }); });
(void)({ const Value t215480 = P15_89932; ({ const Value t215481[] = {listed({listed({listed({Value(f14853((-0.46), a2_89936, d_89939)), Value((b_89938 + 0.08))}), listed({Value(f14853((-1.0), a2_89936, d_89939)), Value((b_89938 - 0.04))})})}), c0_89941, Value(Jmax(1.2, (0.1 * num(get(P15_89932, NM(302), SITE(135447))))))}; invoke(t215480, NM(210), SITE(135448), t215481, uint32_t(3)); }); });
(void)({ const Value t215482 = P15_89932; ({ const Value t215483[] = {listed({listed({Value(f14853(0.4, a2_89936, d_89939)), Value(((b_89938 + 0.3) + up6_89937))}), listed({Value(f14853(0.66, a2_89936, d_89939)), Value(((b_89938 + 0.36) + up6_89937))}), listed({Value(f14853(0.52, a2_89936, d_89939)), Value((b_89938 + 0.18))})}), ({ const Value t215484[] = {listed({Value(176.0), Value(154.0), Value(130.0)})}; call(f3_89933, undefined, t215484, uint32_t(1)); }), Value(false)}; invoke(t215482, NM(747), SITE(135449), t215483, uint32_t(3)); }); });
}
} }
return undefined;
}
// coffeewindow 113502
Value w14862(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90005 = c[0]; Value q2_90006 = c[1]; Value T6_90007 = c[2]; 
Value P15_90008 = ({ const Value t215647[] = {K2_90005, T6_90007}; call(G.S02_3526, undefined, t215647, uint32_t(2)); }); Value f3_90009 = get(T6_90007, NM(204), SITE(135553));
(void)({ const Value t215648 = P15_90008; ({ const Value t215649[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.7), ({ const Value t215650[] = {listed({Value(232.0), Value(208.0), Value(168.0)})}; call(f3_90009, undefined, t215650, uint32_t(1)); })}; invoke(t215648, NM(476), SITE(135554), t215649, uint32_t(5)); }); });
(void)({ const Value t215651 = P15_90008; ({ const Value t215652[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t215653 = K2_90005; ({ const Value t215654[] = {({ const Value t215655 = K2_90005; ({ const Value t215656[] = {({ const Value t215657 = get(K2_90005, NM(207), SITE(135555)); ({ const Value t215658[] = {listed({Value(92.0), Value(84.0), Value(76.0)})}; invoke(t215657, NM(193), SITE(135556), t215658, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(150.0)}), Value((0.85 * num(get(get(K2_90005, NM(207), SITE(135557)), NM(65), SITE(135558)))))}; invoke(t215655, NM(556), SITE(135559), t215656, uint32_t(3)); }); })}; invoke(t215653, NM(555), SITE(135560), t215654, uint32_t(1)); }); })}; invoke(t215651, NM(476), SITE(135561), t215652, uint32_t(5)); }); });
(void)({ const Value t215659 = P15_90008; ({ const Value t215660[] = {Value((-2.3)), Value(1.0), Value(4.6), Value(0.14), ({ const Value t215661[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(f3_90009, undefined, t215661, uint32_t(1)); })}; invoke(t215659, NM(476), SITE(135562), t215660, uint32_t(5)); }); });
(void)({ const Value t215662 = P15_90008; ({ const Value t215663[] = {listed({listed({Value((-2.7)), Value(2.9)}), listed({Value((-3.0)), Value(2.4)}), listed({Value(3.0), Value(2.4)}), listed({Value(2.7), Value(2.9)})}), ({ const Value t215664[] = {listed({Value(196.0), Value(72.0), Value(62.0)})}; call(f3_90009, undefined, t215664, uint32_t(1)); })}; invoke(t215662, NM(562), SITE(135563), t215663, uint32_t(2)); }); });
(void)({ const Value t215665 = P15_90008; ({ const Value t215666[] = {listed({listed({listed({Value((-1.1)), Value(2.8)}), listed({Value((-1.1)), Value(3.0)})}), listed({listed({Value(1.1), Value(2.8)}), listed({Value(1.1), Value(3.0)})})}), ({ const Value t215667[] = {listed({Value(112.0), Value(100.0), Value(88.0)})}; call(f3_90009, undefined, t215667, uint32_t(1)); }), Value(1.2)}; invoke(t215665, NM(210), SITE(135564), t215666, uint32_t(3)); }); });
(void)({ const Value t215668 = P15_90008; ({ const Value t215669[] = {Value((-1.5)), Value(2.98), Value(3.0), Value(0.58), ({ const Value t215670[] = {listed({Value(240.0), Value(230.0), Value(206.0)})}; call(f3_90009, undefined, t215670, uint32_t(1)); })}; invoke(t215668, NM(476), SITE(135565), t215669, uint32_t(5)); }); });
(void)({ const Value t215671 = P15_90008; ({ const Value t215672[] = {TX(13484), Value(0.0), Value(3.12), Value(0.42), ({ const Value t215673[] = {listed({Value(112.0), Value(52.0), Value(42.0)})}; call(f3_90009, undefined, t215673, uint32_t(1)); })}; invoke(t215671, NM(39), SITE(135566), t215672, uint32_t(5)); }); });
(void)({ const Value t215674[] = {K2_90005, P15_90008, Value(0.4), Value(1.1), ({ const Value t215675[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_90009, undefined, t215675, uint32_t(1)); }), ({ const Value t215676[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_90009, undefined, t215676, uint32_t(1)); })}; call(G.body_3494, undefined, t215674, uint32_t(6)); });
{ double e_90010 = 0.0;
for (; (e_90010 < 3.0); (e_90010 = (e_90010 + 1.0))) {
(void)({ const Value t215678 = P15_90008; ({ const Value t215679[] = {Value(((-1.4) + (e_90010 * 0.5))), Value(1.14), Value(0.14), Value(0.16), ({ const Value t215680[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(f3_90009, undefined, t215680, uint32_t(1)); }), Value(false)}; invoke(t215678, NM(476), SITE(135567), t215679, uint32_t(6)); }); });
} }
{ double e_90011 = 0.0;
for (; (e_90011 < 4.0); (e_90011 = (e_90011 + 1.0))) {
(void)({ const Value t215682 = K2_90005; ({ const Value t215683[] = {({ Value t215685 = get(q2_90006, NM(103), SITE(135568)); add(t215685, ({ Value t215684 = listed({Value((-1.6)), Value((-0.7)), Value(1.4), Value(3.4)}); element(t215684, e_90011); })); }), Value((num(get(q2_90006, NM(493), SITE(135569))) - 0.4)), ({ Obj* t215686 = object(6); copyInto(t215686, ({ const Value t215687 = K2_90005; ({ const Value t215688[] = {({ Value t215689 = get(q2_90006, NM(495), SITE(135570)); add(t215689, Value(e_90011)); })}; invoke(t215687, NM(631), SITE(135571), t215688, uint32_t(1)); }); })); t215686->put(NM(370), ({ Value t215690 = listed({Value(1.0), Value((-1.0)), Value((-1.0)), Value(1.0)}); element(t215690, e_90011); })); t215686->put(NM(361), ((e_90011 == 1.0) ? TX(1413) : TX(500))); t215686->put(NM(84), ((e_90011 == 2.0) ? TX(1074) : ({ 0.0; undefined; }))); t215686->put(NM(297), Value(double(i32(e_90011) & i32(1.0)))); t215686->put(NM(469), TX(13485)); Value{t215686}; })}; invoke(t215682, NM(505), SITE(135572), t215683, uint32_t(3)); }); });
} }
if (less(({ const Value t215691 = T6_90007; ({ const Value t215692[] = {Value(5.0)}; invoke(t215691, NM(61), SITE(135573), t215692, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t215693 = K2_90005; ({ const Value t215694[] = {add(get(q2_90006, NM(103), SITE(135574)), Value(5.0)), get(q2_90006, NM(493), SITE(135575)), ({ Obj* t215695 = object(4); copyInto(t215695, ({ const Value t215696 = K2_90005; ({ const Value t215697[] = {add(get(q2_90006, NM(495), SITE(135576)), Value(7.0))}; invoke(t215696, NM(631), SITE(135577), t215697, uint32_t(1)); }); })); t215695->put(NM(361), TX(1320)); t215695->put(NM(801), TX(1384)); t215695->put(NM(370), Value((-1.0))); Value{t215695}; })}; invoke(t215693, NM(505), SITE(135578), t215694, uint32_t(3)); }); });
for (Walk t215698(listed({Value(4.3), Value(4.62)})); t215698.next();) { Value a2_90012 = t215698.now();
(void)({ const Value t215699 = P15_90008; ({ const Value t215700[] = {listed({listed({a2_90012, Value(0.3)}), listed({Value((num(a2_90012) - 0.03)), Value(0.72)}), listed({add(a2_90012, Value(0.29)), Value(0.72)}), listed({add(a2_90012, Value(0.26)), Value(0.3)})}), ({ const Value t215701[] = {listed({Value(176.0), Value(92.0), Value(60.0)})}; call(f3_90009, undefined, t215701, uint32_t(1)); })}; invoke(t215699, NM(562), SITE(135579), t215700, uint32_t(2)); }); });
}
}
}
return undefined;
}
// function 113600
Value w14872(const Call& c) { (void)c;   const double n3_90070 = num(c.fn->held_()[0]); const Value K2_90066 = c.fn->held_()[1]; const Value q2_90067 = c.fn->held_()[2]; const double dir_90069 = num(c.fn->held_()[3]); const Value u_90071 = c.fn->held_()[4]; const Value T6_90068 = c.fn->held_()[5];   
{ double e_90073 = 0.0;
for (; (e_90073 < n3_90070); (e_90073 = (e_90073 + 1.0))) {
(void)({ Value t215893 = ({ Value t215889 = get(q2_90067, NM(103), SITE(135677)); add(t215889, Value((dir_90069 * (num(u_90071) - (e_90073 * 3.6))))); }); Value t215894 = ({ Value t215890 = get(q2_90067, NM(493), SITE(135678)); add(t215890, Value((double(i32(e_90073) & i32(1.0)) * 1.2))); }); Value t215895 = ({ Value t215891 = get(q2_90067, NM(495), SITE(135679)); add(t215891, Value(e_90073)); }); f3358(K2_90066, t215893, t215894, t215895, dir_90069, ({ double t215892 = (num(u_90071) * 1.3); (t215892 + e_90073); }), T6_90068, false); });
} }
return undefined;
}
// each3 113786
Value w14891(const Call& c) { (void)c;     Value K2_90163 = c[0]; Value z_90164 = c[1]; Value G22_90165 = c[2]; Value f3_90166 = c[3]; 
double m3_90167 = ({ Value t216106 = get(K2_90163, NM(116), SITE(135801)); (num(t216106) / num(add(z_90164, get(K2_90163, NM(587), SITE(135802))))); }); double a2_90168 = (std::floor((num(({ Value t216110 = get(K2_90163, NM(103), SITE(135803)); add(t216110, Value(((({ Value t216109 = get(get(K2_90163, NM(476), SITE(135804)), NM(7), SITE(135805)); (num(t216109) - num(({ const Value t216107 = K2_90163; ({ const Value t216108[] = {get(K2_90163, NM(103), SITE(135806)), z_90164}; invoke(t216107, NM(592), SITE(135807), t216108, uint32_t(2)); }); }))); }) - 60.0) / m3_90167))); })) / num(G22_90165))) - 1.0); double b_90169 = std::ceil((num(({ Value t216114 = get(K2_90163, NM(103), SITE(135808)); add(t216114, Value(((({ Value t216113 = get(K2_90163, NM(595), SITE(135809)); (num(t216113) - num(({ const Value t216111 = K2_90163; ({ const Value t216112[] = {get(K2_90163, NM(103), SITE(135810)), z_90164}; invoke(t216111, NM(592), SITE(135811), t216112, uint32_t(2)); }); }))); }) + 60.0) / m3_90167))); })) / num(G22_90165)));
{ double i_90170 = a2_90168;
for (; (i_90170 <= b_90169); (i_90170 = (i_90170 + 1.0))) {
(void)({ const Value t216116[] = {Value(i_90170), Value((i_90170 * num(G22_90165))), Value(m3_90167)}; call(f3_90166, undefined, t216116, uint32_t(3)); });
} }
return undefined;
}
// back3 113841
Value w14892(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90171 = c[0]; Value z_90172 = c[1]; 
if (!equal(z_90172, Value(95.0))) {
return undefined;
}
(void)({ const Value t216117[] = {K2_90171, Value(88.0), Value(36.0), Value(function(w14893, "", 3, {K2_90171}, 2))}; call(G.each3_3546, undefined, t216117, uint32_t(4)); });
return undefined;
}
// function 114669
Value w14964(const Call& c) { Globals& G = *now_; (void)c;     Value e_90341 = c[0]; 
return ({ const Value t216443 = ({ const Value t216442 = ({ const Value t216441[] = {e_90341}; call(G.night6_3560, undefined, t216441, uint32_t(1)); }); !truthy(t216442) ? t216442 : Value(less(get(e_90341, NM(614), SITE(136016)), Value(80.0), 1)); }); !truthy(t216443) ? t216443 : Value(less(get(e_90341, NM(614), SITE(136017)), Value(170.0), 0)); });
}
// massifAt 115376
Value w15023(const Call& c) { Globals& G = *now_; (void)c;     Value w_90527 = c[0]; Value X_90528 = c[1]; 
double q2_90529 = 0.0;
for (Walk t216711(listed({X_90528, Value((num(X_90528) - 1500.0)), add(X_90528, Value(1500.0))})); t216711.next();) { Value s2_90530 = t216711.now();
{
Value t_90531 = get(({ const Value t216712[] = {w_90527, s2_90530}; call(G.chapter_3605, undefined, t216712, uint32_t(2)); }), NM(176), SITE(136250));
if (truthy(t_90531)) {
(void)(q2_90529 = ({ double t216716 = q2_90529; Jmax(t216716, ({ Value t216715 = ({ const Value t216713[] = {X_90528, Value((num(get(t_90531, NM(103), SITE(136251))) - 1500.0)), add(get(t_90531, NM(103), SITE(136252)), Value(60.0))}; call(G.ease_267, undefined, t216713, uint32_t(3)); }); (num(t216715) * num(({ const Value t216714[] = {Value((num(add(get(t_90531, NM(101), SITE(136253)), Value(1500.0))) - num(X_90528))), Value(0.0), Value(1560.0)}; call(G.ease_267, undefined, t216714, uint32_t(3)); }))); })); }));
}
}
}
return Value(q2_90529);
}
// mixc4 115395
Value w15025(const Call& c) { Globals& G = *now_; (void)c;     Value a2_90534 = c[0]; Value b_90535 = c[1]; Value t_90536 = c[2]; 
return listed({({ const Value t216720[] = {element(a2_90534, 0.0), element(b_90535, 0.0), t_90536}; call(G.mix3_265, undefined, t216720, uint32_t(3)); }), ({ const Value t216721[] = {element(a2_90534, 1.0), element(b_90535, 1.0), t_90536}; call(G.mix3_265, undefined, t216721, uint32_t(3)); }), ({ const Value t216722[] = {element(a2_90534, 2.0), element(b_90535, 2.0), t_90536}; call(G.mix3_265, undefined, t216722, uint32_t(3)); })});
}
// r4 115697
Value f15059(double q3_90716, Value sd_90708, Box* i_90711) { Globals& G = *now_; 
return ({ const Value t217050[] = {sd_90708, Value((6.0 + q3_90716)), i_90711->v}; call(G.hash_268, undefined, t217050, uint32_t(3)); });
}
// dive 116552
Value w15162(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91243 = c[0]; 
(void)({ const Value t218283 = E2_91243; ({ const Value t218284[] = {TX(13615), Value(0.0), Value(0.0), Value(5.0), Value(8.8)}; invoke(t218283, NM(716), SITE(137054), t218284, uint32_t(5)); }); });
if ((!truthy(get(E2_91243, NM(576), SITE(137055))) || less(get(E2_91243, NM(1132), SITE(137056)), Value(0.3), 0))) {
return undefined;
}
double T6_91244 = 9.0; double u_91245 = Jmod(num(({ Value t218287 = get(E2_91243, NM(174), SITE(137057)); add(t218287, Value((5.0 * num(({ const Value t218285 = E2_91243; ({ const Value t218286[] = {Value(4.0)}; invoke(t218285, NM(61), SITE(137058), t218286, uint32_t(1)); }); }))))); })), T6_91244); double F6_91246 = 3.9;
Value o_91247 = made(SHAPE(2169), {Value(1.0), TX(2319), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
if ((u_91245 < 2.4)) {
(void)({ const Value t218288 = E2_91243; ({ const Value t218289[] = {Value(1.0), ({ const Value t218290[] = {Value((-0.4)), Value(2.0), ({ const Value t218291[] = {Value((u_91245 / 1.6))}; call(G.clamp4_264, undefined, t218291, uint32_t(1)); })}; call(G.mix3_265, undefined, t218290, uint32_t(3)); }), ({ Obj* t218292 = object(5); copyInto(t218292, o_91247); t218292->put(NM(361), ((u_91245 < 1.6) ? ({ 0.0; undefined; }) : TX(286))); t218292->put(NM(496), ((u_91245 < 1.6) ? Value((u_91245 * 5.0)) : ({ 0.0; undefined; }))); t218292->put(NM(370), Value(1.0)); t218292->put(NM(145), Value(7.55)); Value{t218292}; })}; invoke(t218288, NM(425), SITE(137059), t218289, uint32_t(3)); }); });
} else {
if ((u_91245 < (2.4 + F6_91246))) {
{
double q2_91248 = (u_91245 - 2.4); double y_91249 = ((7.55 + (1.2 * q2_91248)) - (((G.G10_3643 / 2.0) * q2_91248) * q2_91248)); const Value t218293 = get(E2_91243, NM(1195), SITE(137060)); needObject(t218293); Value c2_91250 = get(t218293, NM(186), SITE(137061));
if ((y_91249 > (-0.6))) {
{
(void)({ const Value t218294 = c2_91250; invoke(t218294, NM(35), SITE(137062), nullptr, uint32_t(0)); });
(void)({ const Value t218295 = c2_91250; ({ const Value t218296[] = {({ const Value t218297 = get(E2_91243, NM(876), SITE(137063)); ({ const Value t218298[] = {Value((2.1 + (0.5 * q2_91248)))}; invoke(t218297, NM(477), SITE(137064), t218298, uint32_t(1)); }); }), ({ const Value t218299 = get(E2_91243, NM(876), SITE(137065)); ({ const Value t218300[] = {Value((y_91249 + 0.9))}; invoke(t218299, NM(560), SITE(137066), t218300, uint32_t(1)); }); })}; invoke(t218295, NM(187), SITE(137067), t218296, uint32_t(2)); }); });
(void)({ const Value t218301 = c2_91250; ({ const Value t218302[] = {Value((((q2_91248 / F6_91246) * M_PI) * 3.0))}; invoke(t218301, NM(279), SITE(137068), t218302, uint32_t(1)); }); });
(void)({ const Value t218303 = E2_91243; ({ const Value t218304[] = {Value(1.0), Value(0.0), Value((0.9 * num(get(E2_91243, NM(302), SITE(137069))))), ({ Obj* t218305 = object(3); copyInto(t218305, o_91247); t218305->put(NM(361), TX(286)); t218305->put(NM(370), Value(1.0)); Value{t218305}; })}; invoke(t218303, NM(1721), SITE(137070), t218304, uint32_t(4)); }); });
(void)({ const Value t218306 = c2_91250; invoke(t218306, NM(40), SITE(137071), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t218307 = E2_91243; ({ const Value t218308[] = {Value(2.0), Value((-1.6)), ({ Obj* t218309 = object(3); copyInto(t218309, o_91247); t218309->put(NM(361), TX(499)); t218309->put(NM(370), Value(1.0)); Value{t218309}; })}; invoke(t218307, NM(425), SITE(137072), t218308, uint32_t(3)); }); });
return undefined;
}
// function 116766
Value w15197(const Call& c) { (void)c;     Value a2_91336 = c[0]; Value e_91337 = c[1]; 
return add(a2_91336, element(e_91337, 1.0));
}
// may 118379
Value w15238(const Call& c) { (void)c;   const Value h4_91449 = c.fn->held_()[0]; const Value w_91438 = c.fn->held_()[1];  Value X_91453 = c[0]; Value z_91454 = c[1]; 
return Value((f3395(h4_91449, X_91453, z_91454, get(w_91438, NM(492), SITE(137321))) - 10.0));
}
// function 118384
Value w15244(const Call& c) { (void)c;      
return undefined;
}
// hexa 119199
Value w15280(const Call& c) { (void)c;     Value v_91610 = c[0]; 
return (equal(Value(kindOf(v_91610)), TX(523)) ? ({ const Value t219019 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t219020[] = {Value(function(w15281, "", 1, {v_91610}, 2))}; invoke(t219019, NM(16), SITE(137500), t219020, uint32_t(1)); }); }) : v_91610);
}
// tone_ 120500
Value w15374(const Call& c) { (void)c;     Value K2_92148 = c[0]; 
return Value(function(w15375, "", 1, {K2_92148}, 2));
}
// ajisai 122059
Value w15521(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92945 = c[0]; 
return ({ const Value t222251[] = {({ Arr* t222252 = array(2); t222252->push(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.56), Value(0.24)}), listed({Value(0.3), Value(0.4)}), listed({Value((-0.3)), Value(0.4)}), listed({Value((-0.56)), Value(0.24)}), listed({Value((-0.42)), Value(0.0)})})); spread(t222252, ({ const Value t222256 = ({ Arr* t222253 = array(1); spread(t222253, ({ const Value t222255 = ({ const Value t222254[] = {Value(6.0)}; call(global(NM(122), SITE(139344)), undefined, t222254, uint32_t(1)); }); invoke(t222255, NM(112), SITE(139345), nullptr, uint32_t(0)); })); Value{t222253}; }); ({ const Value t222257[] = {Value(function(w15522, "", 1, {s2_92945}, 2))}; invoke(t222256, NM(16), SITE(139346), t222257, uint32_t(1)); }); })); Value{t222252}; })}; call(G.many3_3183, undefined, t222251, uint32_t(1)); });
}
// way 122634
Value w15548(const Call& c) { Globals& G = *now_; (void)c;     Value time_93092 = c[0]; Value v_93093 = c[1]; Value len3_93094 = c[2]; Value t222557 = c[3]; if (t222557.undef()) t222557 = Value(0.0); Value off3_93095 = t222557; Value t222558 = c[4]; if (t222558.undef()) t222558 = Value(6.0); Value r4_93096 = t222558; 
double u_93097 = Jmod(num(add(Value(Jmod(num(add(Value((num(time_93092) * num(v_93093))), off3_93095)), num(len3_93094))), len3_93094)), num(len3_93094));
return listed({Value((u_93097 - (num(len3_93094) / 2.0))), ({ const Value t222559[] = {Value(u_93097), Value(0.0), len3_93094, r4_93096}; call(G.fadeAt_3954, undefined, t222559, uint32_t(4)); })});
}
// swanboats 125293
Value w15670(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93834 = c[0]; Value i_93835 = c[1]; Value T6_93836 = c[2]; 
{ double e_93837 = 0.0;
for (; (e_93837 < 5.0); (e_93837 = (e_93837 + 1.0))) {
{
const Value t224131 = listOf(({ const Value t224129[] = {({ Value t224130 = get(K2_93834, NM(502), SITE(140255)); add(t224130, Value((40.0 * e_93837))); }), Value((0.5 + (0.12 * e_93837))), Value(11.0), Value(2.0)}; call(G.lap_2972, undefined, t224129, uint32_t(4)); })); Value u_93838 = element(t224131, 0.0); Value off3_93839 = element(t224131, 1.0); Value h4_93840 = element(t224131, 2.0); Value z_93841 = add(({ Value t224132 = get(i_93835, NM(493), SITE(140256)); add(t224132, Value((3.0 * e_93837))); }), off3_93839); Value P15_93842 = ({ const Value t224133[] = {K2_93834, ({ const Value t224134 = K2_93834; ({ const Value t224135[] = {add(({ Value t224136 = get(i_93835, NM(103), SITE(140257)); add(t224136, Value(((e_93837 - 2.0) * 13.0))); }), u_93838), z_93841}; invoke(t224134, NM(592), SITE(140258), t224135, uint32_t(2)); }); }), ({ const Value t224137 = K2_93834; ({ const Value t224138[] = {Value(0.0), z_93841}; invoke(t224137, NM(593), SITE(140259), t224138, uint32_t(2)); }); }), Value(({ Value t224139 = get(K2_93834, NM(116), SITE(140260)); (num(t224139) / num(add(z_93841, get(K2_93834, NM(587), SITE(140261))))); })), get(T6_93836, NM(49), SITE(140262)), ({ const Value t224140[] = {h4_93840, Value(0.5)}; call(G.broad_2974, undefined, t224140, uint32_t(2)); })}; call(G.pen6_3895, undefined, t224133, uint32_t(6)); });
Value q2_93843 = ({ const Value t224141 = T6_93836; ({ const Value t224142[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t224141, NM(559), SITE(140263), t224142, uint32_t(1)); }); });
(void)({ const Value t224143 = P15_93842; ({ const Value t224144[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-2.2)), Value(1.0), Value((-1.5)), Value(1.5)}), listed({Value((-0.6)), Value(1.1), Value(0.4), Value(1.0)}), listed({Value(0.9), Value(1.0), Value(1.0), Value(1.7)}), listed({Value(1.1), Value(2.7), Value(1.5), Value(2.8)}), listed({Value(1.9), Value(2.8), Value(2.1), Value(2.4)}), listed({Value(1.5), Value(2.4), Value(1.6), Value(1.8)}), listed({Value(2.0), Value(0.6), Value(1.5), Value(0.0)})}), q2_93843}; invoke(t224143, NM(747), SITE(140264), t224144, uint32_t(2)); }); });
(void)({ const Value t224145 = P15_93842; ({ const Value t224146[] = {listed({listed({Value(2.0), Value(2.6)}), listed({Value(2.4), Value(2.4)}), listed({Value(2.0), Value(2.36)})}), ({ const Value t224147 = T6_93836; ({ const Value t224148[] = {listed({Value(236.0), Value(150.0), Value(40.0)})}; invoke(t224147, NM(559), SITE(140265), t224148, uint32_t(1)); }); }), Value(false)}; invoke(t224145, NM(562), SITE(140266), t224146, uint32_t(3)); }); });
(void)({ const Value t224149 = P15_93842; ({ const Value t224150[] = {Value((-1.0)), Value(1.1), Value(1.4), Value(0.8), ({ const Value t224151 = T6_93836; ({ const Value t224152[] = {listed({Value(96.0), Value(130.0), Value(160.0)})}; invoke(t224151, NM(559), SITE(140267), t224152, uint32_t(1)); }); })}; invoke(t224149, NM(476), SITE(140268), t224150, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 125549
Value w15694(const Call& c) { (void)c;   const Value T6_94015 = c.fn->held_()[0];  Value __94020 = c[0]; Value e_94021 = c[1]; 
return listed({Value(((-34.0) + (num(e_94021) * 8.6))), Value((12.0 + (5.0 * num(({ const Value t224805 = T6_94015; ({ const Value t224806[] = {e_94021}; invoke(t224805, NM(61), SITE(140628), t224806, uint32_t(1)); }); }))))), ({ Value t224807 = listed({TX(2477), TX(2387), TX(1820)}); element(t224807, Jmod(num(e_94021), 3.0)); })});
}
// rickshaw 126704
Value w15809(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94761 = c[0]; Value q2_94762 = c[1]; Value T6_94763 = c[2]; 
Value one11_94764 = Value(function(w15810, "one11", 3, {K2_94761, q2_94762, T6_94763}, 2));
(void)({ const Value t226853[] = {K2_94761, get(q2_94762, NM(103), SITE(141768)), get(q2_94762, NM(493), SITE(141769)), get(q2_94762, NM(495), SITE(141770)), Value(60.0), Value(1.9), Value(object()), one11_94764}; call(G.goes_4016, undefined, t226853, uint32_t(8)); });
return undefined;
}
// tetrapods 126841
Value w15822(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94860 = c[0]; Value q2_94861 = c[1]; Value T6_94862 = c[2]; 
if (less(({ const Value t227146 = get(K2_94860, NM(104), SITE(141956)); ({ const Value t227147[] = {get(q2_94861, NM(103), SITE(141957)), Value(92.0)}; invoke(t227146, NM(81), SITE(141958), t227147, uint32_t(2)); }); }), Value(0.6), 1)) {
return undefined;
}
Value P15_94863 = ({ const Value t227148[] = {K2_94860, T6_94862}; call(G.at11_4051, undefined, t227148, uint32_t(2)); }); Value f3_94864 = ({ const Value t227149[] = {K2_94860}; call(G.near6_3171, undefined, t227149, uint32_t(1)); });
{ double e_94865 = 0.0;
for (; (e_94865 < 13.0); (e_94865 = (e_94865 + 1.0))) {
(void)({ const Value t227151[] = {P15_94863, Value(((-8.0) + (e_94865 * 1.35))), Value((0.3 + (0.7 * double(i32(e_94865) & i32(1.0))))), ({ const Value t227152[] = {({ const Value t227153[] = {listed({Value(172.0), Value(170.0), Value(160.0)}), listed({Value(140.0), Value(138.0), Value(130.0)}), ({ const Value t227154[] = {get(q2_94861, NM(495), SITE(141959)), Value(e_94865)}; call(G.hash_268, undefined, t227154, uint32_t(2)); })}; call(G.rgb9_3899, undefined, t227153, uint32_t(3)); })}; call(f3_94864, undefined, t227152, uint32_t(1)); }), Value(1.1)}; call(G.tetra_4033, undefined, t227151, uint32_t(5)); });
} }
return undefined;
}
// shore4 127568
Value w15904(const Call& c) { Globals& G = *now_; (void)c;     Value X_95262 = c[0]; Value z_95263 = c[1]; Value base11_95264 = c[2]; Value k_95265 = c[3]; Value sd_95266 = c[4]; 
Value s2_95267 = ({ const Value t228016[] = {sd_95266, X_95262}; call(G.SHORE2_4113, undefined, t228016, uint32_t(2)); }); Value n3_95268 = ({ const Value t228017[] = {sd_95266, k_95265, X_95262, Value(((num(z_95263) * 0.42) + 230.0)), Value(((num(z_95263) * 0.15) + 70.0)), Value(((num(z_95263) * 0.05) + 22.0))}; call(G.N35_4101, undefined, t228017, uint32_t(6)); });
if (less(z_95263, s2_95267, 0)) {
return ({ Value t228022 = ({ const Value t228018[] = {Value((num(base11_95264) - 0.6)), ({ const Value t228019[] = {Value(Jmax(2.2, (num(base11_95264) - 3.4))), Value(0.9), ({ const Value t228020[] = {z_95263, Value(58.0), s2_95267}; call(G.ease_267, undefined, t228020, uint32_t(3)); })}; call(G.mix3_265, undefined, t228019, uint32_t(3)); }), ({ const Value t228021[] = {z_95263, Value(40.0), Value(57.0)}; call(G.ease_267, undefined, t228021, uint32_t(3)); })}; call(G.mix3_265, undefined, t228018, uint32_t(3)); }); add(t228022, Value((0.2 * num(n3_95268)))); });
}
double cape2_95269 = (less(z_95263, Value(420.0), 1) ? (num(({ const Value t228023[] = {sd_95266, add(k_95265, Value(200.0)), Value((num(X_95262) / ((num(z_95263) * 0.5) + 500.0)))}; call(G.noise_269, undefined, t228023, uint32_t(3)); })) - 0.24) : (-1.0));
return Value(((cape2_95269 > 0.0) ? ({ double t228025 = ((1.0 - std::exp(((-cape2_95269) * 4.4))) * (110.0 + (num(z_95263) * 0.035))); (t228025 * (0.55 + (0.7 * num(({ const Value t228024[] = {sd_95266, add(k_95265, Value(100.0)), X_95262, Value(((num(z_95263) * 0.2) + 200.0))}; call(G.ribs2_4103, undefined, t228024, uint32_t(4)); }))))); }) : (-8.0)));
}
// function 131480
Value w16158(const Call& c) { (void)c;   const Value G22_96434 = c.fn->held_()[0]; const Value F6_96429 = c.fn->held_()[1];  Value q2_96458 = c[0]; Value i_96459 = c[1]; 
return ({ double t229963 = Jmax(num(q2_96458), num(element(G22_96434, i_96459))); add(Value(t229963), get(F6_96429, NM(145), SITE(143640))); });
}
// plastic 133395
Value w16298(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97414 = c[0]; Value a2_97415 = c[1]; Value b_97416 = c[2]; 
{ double X_97417 = (std::ceil((num(a2_97415) / 2.0)) * 2.0);
for (; less(Value(X_97417), b_97416, 0); (void)(X_97417 = (X_97417 + 2.0))) {
{
Value c2_97418 = (truthy(double(i32(Jround((X_97417 / 2.0))) & i32(1.0))) ? listed({Value(164.0), Value(74.0), Value(60.0)}) : listed({Value(198.0), Value(196.0), Value(188.0)}));
(void)({ const Value t231567 = K2_97414; ({ const Value t231568[] = {listed({listed({Value((X_97417 + 0.03)), Value(0.0), Value(0.0)}), listed({Value((X_97417 + 1.97)), Value(0.0), Value(0.0)}), listed({Value((X_97417 + 1.9)), Value(0.92), Value(0.16)}), listed({Value((X_97417 + 0.1)), Value(0.92), Value(0.16)})}), ({ const Value t231569[] = {c2_97418, Value(0.92)}; call(G.dim10_4378, undefined, t231569, uint32_t(2)); })}; invoke(t231567, NM(169), SITE(144496), t231568, uint32_t(2)); }); });
(void)({ const Value t231570 = K2_97414; ({ const Value t231571[] = {Value((X_97417 + 0.35)), Value((X_97417 + 1.65)), Value(0.3), Value(0.52), Value(0.03), ({ const Value t231572[] = {c2_97418, Value(0.78)}; call(G.dim10_4378, undefined, t231572, uint32_t(2)); })}; invoke(t231570, NM(621), SITE(144497), t231571, uint32_t(6)); }); });
(void)({ const Value t231573 = K2_97414; ({ const Value t231574[] = {Value((X_97417 + 0.1)), Value((X_97417 + 1.9)), Value(0.16), Value(0.36), Value(0.92), Value(0.92), ({ const Value t231575[] = {c2_97418, Value(1.06)}; call(G.dim10_4378, undefined, t231575, uint32_t(2)); })}; invoke(t231573, NM(700), SITE(144498), t231574, uint32_t(7)); }); });
}
} }
return undefined;
}
// build 133817
Value w16344(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97688 = c[0]; Value X_97689 = c[1]; Value near15_97690 = c[2]; Value s2_97691 = c[3]; 
Value n3_97692 = get(K2_97688, NM(126), SITE(144801));
(void)({ const Value t232206 = K2_97688; ({ const Value t232207[] = {add(X_97689, Value(12.0)), Value(3.0)}; invoke(t232206, NM(81), SITE(144802), t232207, uint32_t(2)); }); });
if (less(near15_97690, Value(0.05), 1)) {
(void)({ const Value t232208[] = {K2_97688, Value((num(X_97689) - 4.0)), add(X_97689, Value(30.0)), Value(3.0)}; call(G.reeds_4392, undefined, t232208, uint32_t(4)); });
}
(void)({ const Value t232209 = near15_97690; set(K2_97688, NM(280), t232209, SITE(144803)); t232209; });
(void)({ const Value t232210 = K2_97688; ({ const Value t232211[] = {Value((num(X_97689) - 3.0)), add(X_97689, Value(28.0)), Value(3.2), Value(0.8)}; invoke(t232210, NM(1837), SITE(144804), t232211, uint32_t(4)); }); });
(void)({ const Value t232212 = K2_97688; ({ const Value t232213[] = {Value((num(X_97689) - 3.0)), add(X_97689, Value(28.0)), Value(3.9), Value(1.1), Value(0.46)}; invoke(t232212, NM(1837), SITE(144805), t232213, uint32_t(5)); }); });
(void)({ const double t232214 = 1.0; set(K2_97688, NM(280), Value(t232214), SITE(144806)); t232214; });
Value x_97693 = X_97689;
if (equal(n3_97692, Value((less(s2_97691, Value(0.0), 0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t232215 = K2_97688; ({ const Value t232216[] = {add(x_97693, Value(6.0)), Value(8.0)}; invoke(t232215, NM(81), SITE(144807), t232216, uint32_t(2)); }); });
for (Walk t232217(listed({Value(0.6), Value(6.0), Value(11.4)})); t232217.next();) { Value a2_97694 = t232217.now();
for (Walk t232218(listed({Value(8.0), Value(13.0)})); t232218.next();) { Value d_97695 = t232218.now();
(void)({ const Value t232219 = K2_97688; ({ const Value t232220[] = {add(x_97693, a2_97694), d_97695, Value(0.0), Value(2.6), Value(0.2), get(G.C2_4379, NM(52), SITE(144808))}; invoke(t232219, NM(725), SITE(144809), t232220, uint32_t(6)); }); });
}
}
(void)({ const Value t232221 = K2_97688; ({ const Value t232222[] = {Value((num(x_97693) - 0.6)), add(x_97693, Value(12.6)), Value(7.0), Value(10.5), Value(2.0), Value(4.7), listed({Value(150.0), Value(128.0), Value(86.0)})}; invoke(t232221, NM(700), SITE(144810), t232222, uint32_t(7)); }); });
(void)({ const Value t232223 = K2_97688; ({ const Value t232224[] = {Value((num(x_97693) - 0.6)), add(x_97693, Value(12.6)), Value(14.0), Value(10.5), Value(2.0), Value(4.7), ({ const Value t232225[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim10_4378, undefined, t232225, uint32_t(2)); })}; invoke(t232223, NM(700), SITE(144811), t232224, uint32_t(7)); }); });
{ double i_97696 = 0.0;
for (; (i_97696 < 12.0); (i_97696 = (i_97696 + 1.0))) {
(void)({ const Value t232227 = K2_97688; ({ const Value t232228[] = {Value(({ double t232229 = (num(x_97693) - 0.6); (t232229 + (i_97696 * 1.1)); })), Value(({ double t232230 = (num(x_97693) - 0.1); (t232230 + (i_97696 * 1.1)); })), Value(1.8), Value(2.05), Value(6.98), ({ const Value t232231[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim10_4378, undefined, t232231, uint32_t(2)); })}; invoke(t232227, NM(621), SITE(144812), t232228, uint32_t(6)); }); });
} }
(void)({ const Value t232232 = K2_97688; ({ const Value t232233[] = {add(x_97693, Value(1.0)), add(x_97693, Value(11.0)), Value(8.6), Value(9.4), Value(0.0), Value(1.0), ({ const Value t232234[] = {get(G.C2_4379, NM(53), SITE(144813)), Value(0.9)}; call(G.dim10_4378, undefined, t232234, uint32_t(2)); })}; invoke(t232232, NM(476), SITE(144814), t232233, uint32_t(7)); }); });
{ double i_97697 = 0.0;
for (; (i_97697 < 5.0); (i_97697 = (i_97697 + 1.0))) {
(void)({ const Value t232236 = K2_97688; ({ const Value t232237[] = {({ Value t232238 = add(x_97693, Value(1.6)); add(t232238, Value((i_97697 * 2.1))); }), Value(9.8), Value(0.4)}; invoke(t232236, NM(1778), SITE(144815), t232237, uint32_t(3)); }); });
} }
(void)({ const Value t232239 = get(K2_97688, NM(197), SITE(144816)); ({ const Value t232240[] = {made(SHAPE(2251), {add(x_97693, Value(6.0)), Value(8.0), Value(2.3), Value(3.0), listed({Value(1.0), Value(0.82), Value(0.54)}), Value(0.42), Value(1.4), Value(1.0)})}; invoke(t232239, NM(2), SITE(144817), t232240, uint32_t(1)); }); });
(void)({ const Value t232241 = K2_97688; ({ const Value t232242[] = {add(x_97693, Value(1.0)), add(x_97693, Value(11.0)), Value(2.2), Value(2.25), Value(8.2), get(G.C2_4379, NM(133), SITE(144818)), Value(2.0)}; invoke(t232241, NM(621), SITE(144819), t232242, uint32_t(7)); }); });
(void)(x_97693 = add(x_97693, Value(14.0)));
}
}
if (equal(n3_97692, Value((less(s2_97691, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t232243 = K2_97688; ({ const Value t232244[] = {add(X_97689, Value(10.0)), Value(13.0)}; invoke(t232243, NM(81), SITE(144820), t232244, uint32_t(2)); }); });
(void)f4443(K2_97688, add(X_97689, Value(5.0)), 13.0);
(void)(x_97693 = add(x_97693, Value(14.0)));
}
}
if (equal(n3_97692, Value((less(s2_97691, Value(0.0), 0) ? (-1.0) : 3.0)))) {
{
(void)({ const Value t232245 = K2_97688; ({ const Value t232246[] = {add(X_97689, Value(4.0)), Value(9.0)}; invoke(t232245, NM(81), SITE(144821), t232246, uint32_t(2)); }); });
for (Walk t232247(listed({Value(0.0), Value(2.4)})); t232247.next();) { Value a2_97698 = t232247.now();
for (Walk t232248(listed({Value(9.0), Value(11.4)})); t232248.next();) { Value d_97699 = t232248.now();
(void)({ const Value t232249 = K2_97688; ({ const Value t232250[] = {add(add(X_97689, Value(2.0)), a2_97698), d_97699, Value(0.0), Value(5.4), Value(0.16), get(G.C2_4379, NM(2478), SITE(144822))}; invoke(t232249, NM(725), SITE(144823), t232250, uint32_t(6)); }); });
}
}
(void)({ const Value t232251 = K2_97688; ({ const Value t232252[] = {add(X_97689, Value(1.7)), add(X_97689, Value(4.7)), Value(8.8), Value(11.6), Value(5.4), Value(7.4), listed({Value(96.0), Value(104.0), Value(100.0)})}; invoke(t232251, NM(476), SITE(144824), t232252, uint32_t(7)); }); });
(void)(x_97693 = add(x_97693, Value(7.0)));
}
}
while (({ Value t232253 = x_97693; less(t232253, add(X_97689, Value(23.0)), 0); })) {
{
Value q2_97700 = ({ const Value t232254 = K2_97688; invoke(t232254, NM(61), SITE(144825), nullptr, uint32_t(0)); });
if (({ Value t232256 = ({ const Value t232255 = K2_97688; invoke(t232255, NM(61), SITE(144826), nullptr, uint32_t(0)); }); less(t232256, Value((0.3 + (0.7 * num(near15_97690)))), 1); })) {
{
(void)(x_97693 = add(x_97693, Value(7.0)));
continue;
}
}
if (less(q2_97700, Value(0.4), 0)) {
{
(void)({ const Value t232257 = K2_97688; ({ const Value t232258[] = {x_97693, Value(6.4)}; invoke(t232257, NM(81), SITE(144827), t232258, uint32_t(2)); }); });
(void)({ const Value t232259 = K2_97688; ({ const Value t232260[] = {x_97693, Value(6.4), ({ const Value t232261 = K2_97688; ({ const Value t232262[] = {G.CARS3_4382}; invoke(t232261, NM(1128), SITE(144828), t232262, uint32_t(1)); }); }), Value(3.0)}; invoke(t232259, NM(1846), SITE(144829), t232260, uint32_t(4)); }); });
(void)({ const Value t232263 = K2_97688; ({ const Value t232264[] = {add(x_97693, Value(2.8)), Value(7.2), Value(1.84), Value(1.0)}; invoke(t232263, NM(1778), SITE(144830), t232264, uint32_t(4)); }); });
(void)(x_97693 = add(x_97693, Value(6.4)));
}
} else {
if (less(q2_97700, Value(0.62), 0)) {
{
(void)({ const Value t232265 = K2_97688; ({ const Value t232266[] = {x_97693, Value(6.0), Value(3.0), ({ const Value t232267 = K2_97688; ({ const Value t232268[] = {listed({get(G.C2_4379, NM(1840), SITE(144831)), get(G.C2_4379, NM(97), SITE(144832)), listed({Value(142.0), Value(74.0), Value(52.0)})})}; invoke(t232267, NM(1128), SITE(144833), t232268, uint32_t(1)); }); }), made(SHAPE(679), {listed({listed({Value(142.0), Value(86.0), Value(44.0)}), listed({Value(176.0), Value(140.0), Value(62.0)}), listed({Value(96.0), Value(108.0), Value(54.0)}), listed({Value(120.0), Value(56.0), Value(40.0)})})})}; invoke(t232265, NM(1839), SITE(144834), t232266, uint32_t(5)); }); });
(void)(x_97693 = add(x_97693, Value(4.0)));
}
} else {
if (less(q2_97700, Value(0.8), 0)) {
{
(void)({ const Value t232269 = K2_97688; ({ const Value t232270[] = {x_97693, Value(8.0), ({ const Value t232271 = K2_97688; ({ const Value t232272[] = {listed({listed({Value(178.0), Value(172.0), Value(156.0)}), listed({Value(150.0), Value(120.0), Value(74.0)}), listed({Value(96.0), Value(112.0), Value(112.0)})})}; invoke(t232271, NM(1128), SITE(144835), t232272, uint32_t(1)); }); }), Value(4.8), Value(2.2)}; invoke(t232269, NM(1842), SITE(144836), t232270, uint32_t(5)); }); });
{ double i_97701 = 0.0;
for (; (i_97701 < 4.0); (i_97701 = (i_97701 + 1.0))) {
(void)({ const Value t232274 = K2_97688; ({ const Value t232275[] = {({ Value t232276 = add(x_97693, Value(0.5)); add(t232276, Value((i_97701 * 0.75))); }), Value(8.8), Value(2.24), Value(1.0)}; invoke(t232274, NM(1778), SITE(144837), t232275, uint32_t(4)); }); });
} }
(void)(x_97693 = add(x_97693, Value(6.0)));
}
} else {
{
(void)({ const Value t232277 = K2_97688; ({ const Value t232278[] = {x_97693, Value(6.0)}; invoke(t232277, NM(81), SITE(144838), t232278, uint32_t(2)); }); });
(void)({ const Value t232279 = K2_97688; ({ const Value t232280[] = {add(x_97693, Value(1.4)), Value(6.0), ({ const Value t232281 = K2_97688; ({ const Value t232282[] = {listed({get(G.C2_4379, NM(24), SITE(144839)), get(G.C2_4379, NM(1840), SITE(144840)), get(G.C2_4379, NM(1656), SITE(144841))})}; invoke(t232281, NM(1128), SITE(144842), t232282, uint32_t(1)); }); })}; invoke(t232279, NM(1841), SITE(144843), t232280, uint32_t(3)); }); });
(void)({ const Value t232283 = K2_97688; ({ const Value t232284[] = {add(x_97693, Value(0.8)), add(x_97693, Value(2.2)), Value(6.0), Value(6.6), Value(0.0), Value(0.7), listed({Value(92.0), Value(74.0), Value(58.0)})}; invoke(t232283, NM(476), SITE(144844), t232284, uint32_t(7)); }); });
(void)({ const Value t232285 = K2_97688; ({ const Value t232286[] = {add(x_97693, Value(1.4)), Value(6.9), Value(0.4)}; invoke(t232285, NM(1778), SITE(144845), t232286, uint32_t(3)); }); });
(void)(x_97693 = add(x_97693, Value(4.0)));
}
}
}
}
}
}
if (((Jmod(num(n3_97692), 3.0) == 0.0) && less(X_97689, Value(420.0), 0))) {
(void)({ const Value t232287 = K2_97688; ({ const Value t232288[] = {Value((num(X_97689) - 2.4)), Value(2.6)}; invoke(t232287, NM(3400), SITE(144846), t232288, uint32_t(2)); }); });
}
if ((Jmod(num(n3_97692), 3.0) == 1.0)) {
(void)({ const Value t232289 = K2_97688; ({ const Value t232290[] = {Value((num(X_97689) - 2.5)), Value(3.2), Value(4.6), ({ const Value t232291 = K2_97688; ({ const Value t232292[] = {listed({get(G.C2_4379, NM(1840), SITE(144847)), get(G.C2_4379, NM(97), SITE(144848)), get(G.C2_4379, NM(24), SITE(144849))})}; invoke(t232291, NM(1128), SITE(144850), t232292, uint32_t(1)); }); })}; invoke(t232289, NM(3401), SITE(144851), t232290, uint32_t(4)); }); });
}
return undefined;
}
// add11 136027
Value w16496(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value sheets2_98337 = c.fn->held_()[0]; const Value S03_98333 = c.fn->held_()[1]; const Value S110_98334 = c.fn->held_()[2]; const Value out10_98328 = c.fn->held_()[3];  Value q2_98407 = c[0]; Value a2_98408 = c[1]; Value b_98409 = c[2]; 
Value A3_98410 = ({ const Value t234012 = self; ({ const Value t234013[] = {q2_98407}; invoke(t234012, NM(1264), SITE(145971), t234013, uint32_t(1)); }); });
if (!truthy(({ const Value t234014 = sheets2_98337; ({ const Value t234015[] = {A3_98410}; invoke(t234014, NM(84), SITE(145972), t234015, uint32_t(1)); }); }))) {
{
(void)({ const Value t234016 = sheets2_98337; ({ const Value t234017[] = {A3_98410}; invoke(t234016, NM(307), SITE(145973), t234017, uint32_t(1)); }); });
({ const Value t234018 = A3_98410; const Value t234020 = get(t234018, NM(3427), SITE(145974)); const double t234021 = (num(t234020) + 1.0); set(t234018, NM(3427), Value(t234021), SITE(145975)); t234021; });
}
}
{ double k_98411 = std::floor((Jmax(num(a2_98408), num(S03_98333)) / G.CHUNK_4473));
for (; (({ double t234023 = k_98411; (t234023 * G.CHUNK_4473); }) < Jmin(num(b_98409), num(S110_98334))); (k_98411 = (k_98411 + 1.0))) {
(void)({ const Value t234024 = get(out10_98328, NM(663), SITE(145976)); ({ const Value t234025[] = {made(SHAPE(2283), {TX(2835), Value(true), A3_98410, Value(k_98411), Value((({ double t234026 = k_98411; (t234026 * G.CHUNK_4473); }) + 50.0)), ({ const Value t234027 = get(out10_98328, NM(100), SITE(145977)); ({ const Value t234028[] = {Value(function(w16497, "", 1, {}, 2))}; invoke(t234027, NM(70), SITE(145978), t234028, uint32_t(1)); }); })})}; invoke(t234024, NM(2), SITE(145979), t234025, uint32_t(1)); }); });
} }
return undefined;
}
// function 136713
Value w16684(const Call& c) { (void)c;   Box* d_99366 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K2_99367 = c[0]; 
(void)(d_99366->v = get(get(K2_99367, NM(207), SITE(146704)), NM(65), SITE(146705)));
return Value(1.0);
}
// function 136768
Value w16691(const Call& c) { (void)c;     Value d_99384 = c[0]; 
return Value(!equal(get(d_99384, NM(575), SITE(146783)), Value(false)));
}
// here3 137027
bool f16728(Value s2_99597, double a2_99567, double b_99568) { 
return (less(s2_99597, Value(a2_99567), 3) && less(s2_99597, Value(b_99568), 0));
}
// data 137593
Value w16760(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t235962[] = {get(self, NM(129), SITE(147311)), Value(0.0), Value((num(get(self, NM(126), SITE(147312))) * 32.0))}; construct(global(NM(77), SITE(147313)), t235962, uint32_t(3)); });
}
// calm_ 141121
Value w16935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100345 = c[0]; Value side8_100346 = c[1]; Value o_100347 = c[2]; Value z_100348 = c[3]; 
Value f0_100349 = Value(function(w16936, "f0", 1, {side8_100346, z_100348, self}, 2)); Value k_100350 = (less(side8_100346, Value(0.0), 0) ? get(p_100345, NM(1858), SITE(148320)) : get(p_100345, NM(1495), SITE(148321)));
if ((!less(k_100350, Value(0.00002), 1) || less(o_100347, Value(80.0), 0))) {
return ({ const Value t237353[] = {get(p_100345, NM(103), SITE(148322))}; call(f0_100349, undefined, t237353, uint32_t(1)); });
}
double b0_100351 = std::fabs(num(({ const Value t237354[] = {p_100345, Value((num(side8_100346) * num(o_100347)))}; call(G.bow2_4151, undefined, t237354, uint32_t(2)); }))); double r0_100352 = ((b0_100351 * num(k_100350)) / 0.9); double out10_100353 = (truthy(get(self, NM(606), SITE(148323))) ? 0.0 : ({ Value t237357 = ({ const Value t237355[] = {Value(r0_100352), Value(0.5), Value(0.85)}; call(G.ease_267, undefined, t237355, uint32_t(3)); }); Jmax(num(t237357), num(({ const Value t237356[] = {Value((num(o_100347) - b0_100351)), Value(120.0), Value(480.0)}; call(G.ease_267, undefined, t237356, uint32_t(3)); }))); })); Value H8_100354 = ((out10_100353 > 0.0) ? ({ const Value t237358[] = {Value((num(({ const Value t237359 = get(self, NM(4), SITE(148324)); ({ const Value t237360[] = {get(p_100345, NM(103), SITE(148325))}; invoke(t237359, NM(42), SITE(148326), t237360, uint32_t(1)); }); })) - 8.0)), ({ const Value t237361 = self; ({ const Value t237362[] = {get(p_100345, NM(103), SITE(148327)), o_100347}; invoke(t237361, NM(3473), SITE(148328), t237362, uint32_t(2)); }); }), Value(({ Value t237365 = ({ const Value t237363[] = {Value(r0_100352), Value(0.55), Value(0.98)}; call(G.ease_267, undefined, t237363, uint32_t(3)); }); Jmax(num(t237365), num(({ const Value t237364[] = {Value((num(o_100347) - b0_100351)), Value(200.0), Value(800.0)}; call(G.ease_267, undefined, t237364, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t237358, uint32_t(3)); }) : Value(0.0));
Value u_100356 = ({ const Value t237366[] = {Value((num(k_100350) * std::fabs(num(({ const Value t237367[] = {p_100345, o_100347}; call(G.bow2_4151, undefined, t237367, uint32_t(2)); }))))), Value(0.35), Value(0.86)}; call(G.ease_267, undefined, t237366, uint32_t(3)); });
if (less(u_100356, Value(0.02), 0)) {
return f16937(get(p_100345, NM(103), SITE(148329)), f0_100349, out10_100353, H8_100354);
}
double W9_100357 = (num(u_100356) * Jmin(620.0, (0.8 / num(k_100350))));
Value at__100358 = ({ Value t237372 = get(p_100345, NM(103), SITE(148330)); add(t237372, Value((truthy(get(self, NM(606), SITE(148333))) ? 0.0 : ({ double t237371 = ((num(u_100356) * num(({ const Value t237368[] = {o_100347, Value(400.0), Value(1300.0)}; call(G.ease_267, undefined, t237368, uint32_t(3)); }))) * 0.7); (t237371 * num(({ const Value t237369 = self; ({ const Value t237370[] = {get(p_100345, NM(103), SITE(148331)), o_100347}; invoke(t237369, NM(2635), SITE(148332), t237370, uint32_t(2)); }); }))); })))); });
double a2_100359 = 0.0; double n3_100360 = 0.0;
{ double e_100365 = (-3.0);
for (; (e_100365 <= 3.0); (e_100365 = (e_100365 + 1.0))) {
{
double g_100366 = (1.0 - (std::fabs(e_100365) / 4.5));
(void)(a2_100359 = ({ double t237374 = a2_100359; (t237374 + (g_100366 * num(f16937(add(at__100358, Value(((e_100365 * W9_100357) / 3.0))), f0_100349, out10_100353, H8_100354)))); }));
(void)(n3_100360 = (n3_100360 + g_100366));
}
} }
(void)(a2_100359 = ({ double t237375 = a2_100359; (t237375 / n3_100360); }));
double v_100361 = (truthy(get(self, NM(606), SITE(148334))) ? 0.0 : (num(u_100356) * num(({ const Value t237376[] = {o_100347, Value(480.0), Value(1250.0)}; call(G.ease_267, undefined, t237376, uint32_t(3)); }))));
if ((v_100361 > 0.0)) {
{
Value sd_100367 = get(get(self, NM(4), SITE(148335)), NM(492), SITE(148336)); double q2_100368 = ({ double t237379 = (26.0 * num(({ const Value t237377[] = {sd_100367, Value(633.0), Value((num(o_100347) / 830.0)), Value((num(get(p_100345, NM(103), SITE(148337))) / 210.0))}; call(G.noise2_270, undefined, t237377, uint32_t(4)); }))); (t237379 + (13.0 * num(({ const Value t237378[] = {sd_100367, Value(634.0), Value((num(o_100347) / 390.0)), Value((num(get(p_100345, NM(103), SITE(148338))) / 90.0))}; call(G.noise2_270, undefined, t237378, uint32_t(4)); })))); });
(void)(a2_100359 = ({ double t237382 = a2_100359; (t237382 + (v_100361 * ((q2_100368 > 0.0) ? q2_100368 : (q2_100368 * num(({ const Value t237380 = get(self, NM(104), SITE(148339)); ({ const Value t237381[] = {get(p_100345, NM(103), SITE(148340)), Value(100.0)}; invoke(t237380, NM(3257), SITE(148341), t237381, uint32_t(2)); }); })))))); }));
}
}
return Value(a2_100359);
}
// line10 141289
Value w16956(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const double n3_100473 = num(c.fn->held_()[0]); const Value j_100469 = c.fn->held_()[1]; const Value v_100470 = c.fn->held_()[2]; const Value side8_100462 = c.fn->held_()[3];  Value q2_100478 = c[0]; Value w0_100479 = c[1]; Value w1_100480 = c[2]; 
Value y02_100481 = element(element(get(q2_100478, NM(140), SITE(148551)), n3_100473), j_100469); Value y12_100482 = ({ Value t237621 = element(get(q2_100478, NM(140), SITE(148552)), n3_100473); element(t237621, add(j_100469, Value(1.0))); });
if ((equal(w0_100479, null) && equal(w1_100480, null))) {
return ({ const Value t237622[] = {y02_100481, y12_100482, v_100470}; call(G.mix3_265, undefined, t237622, uint32_t(3)); });
}
if ((!equal(w0_100479, null) && !equal(w1_100480, null))) {
return null;
}
Value wet7_100483 = ({ const Value t237623 = w0_100479; !t237623.none() ? t237623 : w1_100480; }); Value dry6_100484 = (equal(w0_100479, null) ? y02_100481 : y12_100482); Value p2_100485 = get(q2_100478, NM(124), SITE(148553)); Value e_100486 = (less(side8_100462, Value(0.0), 0) ? get(p2_100485, NM(1784), SITE(148554)) : get(p2_100485, NM(1785), SITE(148555))); Value z_100487 = ({ Value t237629 = ({ const Value t237624 = self; ({ const Value t237625[] = {p2_100485, Value((num(side8_100462) * num(add(e_100486, element(get(q2_100478, NM(1074), SITE(148556)), j_100469)))))}; invoke(t237624, NM(1807), SITE(148557), t237625, uint32_t(2)); }); }); add(t237629, ({ const Value t237626 = self; ({ const Value t237627[] = {p2_100485, Value((num(side8_100462) * num(add(e_100486, ({ Value t237628 = get(q2_100478, NM(1074), SITE(148558)); element(t237628, add(j_100469, Value(1.0))); })))))}; invoke(t237626, NM(1807), SITE(148559), t237627, uint32_t(2)); }); })); }); Value at19_100488 = ({ const Value t237630[] = {get(get(self, NM(4), SITE(148560)), NM(492), SITE(148561)), Value((2.0 * num(get(q2_100478, NM(103), SITE(148562))))), z_100487, Value((num(dry6_100484) - num(wet7_100483)))}; call(G.edgeOf3_4216, undefined, t237630, uint32_t(4)); }); Value t_100489 = (equal(w0_100479, null) ? Value((1.0 - num(v_100470))) : v_100470);
return (less(t_100489, at19_100488, 2) ? null : ({ const Value t237631[] = {wet7_100483, dry6_100484, Value(({ double t237632 = (num(t_100489) - num(at19_100488)); (t237632 / (1.0 - num(at19_100488))); }))}; call(G.mix3_265, undefined, t237631, uint32_t(3)); }));
}
// Q6 142151
Value f17119(Value X_101300, double off3_101301, Value h4_101302, Value C7_101254, Value at19_101246, Value o_101287, Value side8_101266, Box* gb_101282, Value g_101280, Box* ga_101281, Value to2_101283) { 
Value p_101303 = ({ const Value t239369[] = {X_101300}; call(C7_101254, undefined, t239369, uint32_t(1)); }); Value u_101304 = f17116(X_101300, gb_101282, g_101280, ga_101281);
return ({ const Value t239370[] = {p_101303, ({ Value t239372 = ({ const Value t239371[] = {p_101303}; call(o_101287, undefined, t239371, uint32_t(1)); }); add(t239372, Value((num(side8_101266) * off3_101301))); }), Value(({ Value t239374 = ({ Value t239373 = get(p_101303, NM(542), SITE(150052)); add(t239373, Value((num(add(h4_101302, Value(f17118(X_101300, g_101280, to2_101283)))) * num(u_101304)))); }); (num(t239374) - (less(u_101304, Value(0.999), 0) ? (0.3 * (1.0 - num(u_101304))) : 0.0)); }))}; call(at19_101246, undefined, t239370, uint32_t(3)); });
}
// function 142240
Value w17137(const Call& c) { (void)c;   const Value X_101408 = c.fn->held_()[0];  Value q3_101435 = c[0]; 
return Value((less(X_101408, add(get(q3_101435, NM(103), SITE(150219)), Value(60.0)), 1) && less(X_101408, Value((num(get(q3_101435, NM(101), SITE(150220))) - 60.0)), 0)));
}
// function 142607
Value w17188(const Call& c) { (void)c;   const Value w_101694 = c.fn->held_()[0]; const Value X2_101741 = c.fn->held_()[1]; const Value H8_101744 = c.fn->held_()[2];  Value x_101749 = c[0]; 
return Value((num(({ const Value t240453 = w_101694; ({ const Value t240454[] = {add(X2_101741, x_101749)}; invoke(t240453, NM(42), SITE(151252), t240454, uint32_t(1)); }); })) - num(H8_101744)));
}
// at19 142789
Value w17197(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double n3_101825 = num(c.fn->held_()[0]); const Value i_101822 = c.fn->held_()[1]; const Value c2_101824 = c.fn->held_()[2]; const Value out10_101823 = c.fn->held_()[3]; const bool wet7_101827 = truthy(c.fn->held_()[4]);  Value e_101832 = c[0]; 
double u_101833 = (num(e_101832) / n3_101825); double X_101834 = ({ Value t240530 = get(i_101822, NM(477), SITE(151386)); (num(t240530) - ({ Value t240529 = get(i_101822, NM(271), SITE(151387)); (num(t240529) * num(({ const Value t240528[] = {get(c2_101824, NM(321), SITE(151388)), get(c2_101824, NM(322), SITE(151389)), Value(u_101833)}; call(G.mix3_265, undefined, t240528, uint32_t(3)); }))); })); }); Value p_101835 = ({ const Value t240531 = self; ({ const Value t240532[] = {Value(X_101834), out10_101823}; invoke(t240531, NM(178), SITE(151390), t240532, uint32_t(2)); }); }); Value edge7_101836 = (less(get(i_101822, NM(271), SITE(151393)), Value(0.0), 0) ? get(p_101835, NM(1784), SITE(151391)) : get(p_101835, NM(1785), SITE(151392))); double lat2_101837 = ({ Value t240534 = get(i_101822, NM(271), SITE(151394)); (num(t240534) * ({ double t240533 = std::fabs(num(get(i_101822, NM(677), SITE(151395)))); Jmax(t240533, num(add(edge7_101836, Value(12.0)))); })); }); Value o_101838 = ({ const Value t240535[] = {p_101835, Value(lat2_101837)}; call(G.lay3_4147, undefined, t240535, uint32_t(2)); }); Value h4_101839 = (wet7_101827 ? Value(1000000000.0) : ({ const Value t240536 = self; ({ const Value t240537[] = {p_101835, get(i_101822, NM(271), SITE(151396)), Value(std::fabs(lat2_101837)), Value(X_101834)}; invoke(t240536, NM(1264), SITE(151397), t240537, uint32_t(4)); }); }));
return made(SHAPE(2348), {({ Value t240538 = get(p_101835, NM(7), SITE(151398)); add(t240538, element(o_101838, 0.0)); }), ({ Value t240539 = get(p_101835, NM(493), SITE(151399)); add(t240539, element(o_101838, 1.0)); }), Value(u_101833), Value(Jmax((-40.0), Jmin(0.0, ({ double t240541 = ({ double t240540 = (num(h4_101839) - 0.6); (t240540 - num(get(i_101822, NM(191), SITE(151400)))); }); (t240541 - num(get(c2_101824, NM(368), SITE(151401)))); }))))});
}
// function 142866
Value w17211(const Call& c) { (void)c;   const double k_101976 = num(c.fn->held_()[0]);  Value v_101977 = c[0]; 
return Value((num(v_101977) * k_101976));
}
// u 142899
double f17216(Value m3_102017, Value c2_101997) { 
return ({ double t240799 = (num(m3_102017) - num(get(c2_101997, NM(321), SITE(151642)))); (t240799 / ({ Value t240798 = get(c2_101997, NM(322), SITE(151643)); (num(t240798) - num(get(c2_101997, NM(321), SITE(151644)))); })); });
}
Value w17216(const Call& c) { (void)c; const Value c2_101997 = c.fn->held_()[0]; return Value(f17216(c[0], c2_101997)); }
// need3 145024
double f17327(double q2_102599, Value b2_102600, Value h4_102592, Value y02_102594) { 
double a3_102601 = (-9.0);
{ double i_102602 = 3.0;
for (; ({ double t242205 = i_102602; less(Value(t242205), lengthOf(get(h4_102592, NM(688), SITE(153007)), SITE(153008)), 0); }); (i_102602 = (i_102602 + 1.0))) {
(void)(a3_102601 = ({ double t242208 = a3_102601; Jmax(t242208, (num(({ double t242207 = (q2_102599 * num(add(Value((i_102602 * 0.05)), b2_102600))); add(Value(t242207), ({ Value t242206 = get(h4_102592, NM(688), SITE(153009)); element(t242206, i_102602); })); })) - num(y02_102594))); }));
} }
return a3_102601;
}
// tex 145343
Value w17399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_102876 = c[0]; Value h4_102877 = c[1]; Value t242608 = c[2]; if (t242608.undef()) t242608 = Value(true); Value mips_102878 = t242608; 
Value t_102879 = made(SHAPE(2370), {(G.ids_4774 = Value((num(G.ids_4774) + 1.0))), w_102876, h4_102877, mips_102878});
(void)({ const Value t242609 = self; ({ const Value t242610[] = {TX(13936), get(t_102879, NM(80), SITE(153222)), w_102876, h4_102877, mips_102878}; invoke(t242609, NM(1173), SITE(153223), t242610, uint32_t(5)); }); });
return t_102879;
}
// function 146107
Value w17488(const Call& c) { (void)c;     Value d_103185 = c[0]; 
return listed({d_103185, Value(false)});
}
// function 146218
Value w17502(const Call& c) { (void)c;   Box* L5_103287 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_103288 = c.fn->held_()[1]; const Value m3_103289 = c.fn->held_()[2];  Value e_103292 = c[0]; Value i_103293 = c[1]; 
Value q2_103294 = ({ const Value t243699 = L5_103287->v; ({ const Value t243700[] = {e_103292}; invoke(t243699, NM(193), SITE(154315), t243700, uint32_t(1)); }); });
{ double k_103295 = 0.0;
for (; (k_103295 < 3.0); (k_103295 = (k_103295 + 1.0))) {
(void)({ double t243705 = ({ double t243703 = (num(i_103293) * 4.0); (t243703 + k_103295); }); ({ const double t243704 = (({ Value t243702 = element(q2_103294, k_103295); (num(t243702) - num(element(z_103288, k_103295))); }) / 255.0); put(m3_103289, Value(t243705), Value(t243704)); t243704; }); });
} }
return undefined;
}
// past 146735
Value w17547(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103631 = c[0]; Value g_103632 = c[1]; Value st6_103633 = c[2]; Value s2_103634 = c[3]; 
Value off3_103635 = ({ const Value t244554 = get(st6_103633, NM(442), SITE(154978)); truthy(t244554) ? t244554 : Value(0.0); }); Value len3_103636 = ({ const Value t244555 = get(st6_103633, NM(85), SITE(154979)); truthy(t244555) ? t244555 : Value(4.5); });
if ((less(({ const Value t244556[] = {({ const Value t244557 = get(st6_103633, NM(296), SITE(154980)); truthy(t244557) ? t244557 : Value(0.0); })}; call(G.abs11_4824, undefined, t244556, uint32_t(1)); }), Value(0.3), 3) || less(off3_103635, Value(5.0), 0))) {
return g_103632;
}
double X_103637 = (num(s2_103634) - num(get(get(self, NM(81), SITE(154981)), NM(103), SITE(154982)))); double L5_103638 = ((num(len3_103636) / 2.0) + 0.45); double W9_103639 = 1.25; double e_103640 = (num(get(q2_103631, NM(7), SITE(154983))) - X_103637); double u_103641 = (num(get(q2_103631, NM(171), SITE(154984))) - num(off3_103635)); double side8_103642 = ((u_103641 < 0.0) ? (-1.0) : 1.0); const Value t244558 = listOf(g_103632); Value gx_103643 = element(t244558, 0.0); Value go4_103644 = element(t244558, 1.0);
if (((less(({ const Value t244559[] = {get(q2_103631, NM(7), SITE(154985)), gx_103643}; call(G.min11_4826, undefined, t244559, uint32_t(2)); }), Value((X_103637 + L5_103638)), 1) || less(({ const Value t244560[] = {get(q2_103631, NM(7), SITE(154986)), gx_103643}; call(G.max11_4827, undefined, t244560, uint32_t(2)); }), Value((X_103637 - L5_103638)), 0)) || (((num(go4_103644) - num(off3_103635)) * side8_103642) > W9_103639))) {
return g_103632;
}
if (less(({ const Value t244561[] = {Value(e_103640)}; call(G.abs11_4824, undefined, t244561, uint32_t(1)); }), Value(L5_103638), 0)) {
return ((less(({ const Value t244567[] = {Value((num(go4_103644) - num(off3_103635)))}; call(G.abs11_4824, undefined, t244567, uint32_t(1)); }), Value(W9_103639), 0) && less(({ const Value t244568[] = {Value((num(gx_103643) - X_103637))}; call(G.abs11_4824, undefined, t244568, uint32_t(1)); }), Value(L5_103638), 0)) ? listed({gx_103643, add(off3_103635, Value((side8_103642 * W9_103639)))}) : ((less(({ const Value t244562[] = {Value(u_103641)}; call(G.abs11_4824, undefined, t244562, uint32_t(1)); }), Value(W9_103639), 0) && ({ double t244566 = ({ double t244564 = ((num(len3_103636) / 2.0) + 0.1); (t244564 - num(({ const Value t244563[] = {Value(e_103640)}; call(G.abs11_4824, undefined, t244563, uint32_t(1)); }))); }); (t244566 > (W9_103639 - num(({ const Value t244565[] = {Value(u_103641)}; call(G.abs11_4824, undefined, t244565, uint32_t(1)); })))); })) ? listed({get(q2_103631, NM(7), SITE(154987)), add(off3_103635, Value((side8_103642 * W9_103639)))}) : listed({Value((X_103637 + ((((e_103640 + ((num(gx_103643) - X_103637) * 0.01)) < 0.0) ? (-1.0) : 1.0) * (L5_103638 + 0.05)))), get(q2_103631, NM(171), SITE(154988))})));
}
return listed({get(q2_103631, NM(7), SITE(154989)), ((less(({ const Value t244569[] = {Value((num(go4_103644) - num(off3_103635)))}; call(G.abs11_4824, undefined, t244569, uint32_t(1)); }), Value(W9_103639), 0) && less(({ const Value t244570[] = {Value((num(gx_103643) - X_103637))}; call(G.abs11_4824, undefined, t244570, uint32_t(1)); }), Value(L5_103638), 0)) ? add(off3_103635, Value((side8_103642 * W9_103639))) : go4_103644)});
}
// step 147288
Value w17569(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_103803 = c[0]; 
(void)({ const Value t245026 = self; const Value t245028 = get(t245026, NM(502), SITE(155413)); const Value t245029 = add(t245028, dt_103803); set(t245026, NM(502), t245029, SITE(155414)); t245029; });
return undefined;
}
// glow 147856
Value w17608(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104014 = c[0]; Value K2_104015 = c[1]; Value L5_104016 = c[2]; Value time_104017 = c[3]; 
Value e_104018 = get(A3_104014, NM(287), SITE(156064)); double far8_104019 = Jmax(30.0, num(get(get(K2_104015, NM(501), SITE(156065)), NM(531), SITE(156066)))); Value dark5_104020 = get(L5_104016, NM(65), SITE(156067)); double seen4_104021 = Jmax(num(dark5_104020), (0.8 * num(({ const Value t245720[] = {({ const Value t245721 = get(K2_104015, NM(1320), SITE(156068)); truthy(t245721) ? t245721 : Value(0.0); })}; call(G.clamp4_264, undefined, t245720, uint32_t(1)); }))));
for (Walk t245722((truthy(({ const Value t245724 = get(self, NM(1062), SITE(156072)); !truthy(t245724) ? t245724 : get(A3_104014, NM(3614), SITE(156073)); })) ? ({ Arr* t245723 = array(2); spread(t245723, get(self, NM(117), SITE(156069))); t245723->push(get(self, NM(1062), SITE(156070))); Value{t245723}; }) : get(self, NM(117), SITE(156071)))); t245722.next();) { Value q2_104022 = t245722.now();
{
const Value t245725 = q2_104022; needObject(t245725); Value p_104023 = get(t245725, NM(124), SITE(156074)); Value o_104024 = get(t245725, NM(171), SITE(156075)); Value M7_104025 = ({ const Value t245726[] = {get(q2_104022, NM(60), SITE(156076)), get(q2_104022, NM(380), SITE(156077)), get(q2_104022, NM(374), SITE(156078))}; call(G.turnOf3_4755, undefined, t245726, uint32_t(3)); }); Value P15_104026 = Value(function(w17609, "P15", 3, {q2_104022, M7_104025}, 2)); double dist_104027 = ({ double t245729 = ({ Value t245727 = get(q2_104022, NM(7), SITE(156079)); (num(t245727) - num(element(e_104018, 0.0))); }); Jhypot(t245729, ({ Value t245728 = get(q2_104022, NM(493), SITE(156080)); (num(t245728) - num(element(e_104018, 2.0))); })); }); double air_104028 = std::exp((((-1.2) * dist_104027) / far8_104019)); double away3_104029 = ({ double t245734 = ({ double t245731 = ({ Value t245730 = element(e_104018, 0.0); (num(t245730) - num(get(q2_104022, NM(7), SITE(156081)))); }); (t245731 * num(element(M7_104025, 8.0))); }); (t245734 + ({ double t245733 = ({ Value t245732 = element(e_104018, 2.0); (num(t245732) - num(get(q2_104022, NM(493), SITE(156082)))); }); (t245733 * num(element(M7_104025, 10.0))); })); }); double see3_104030 = (away3_104029 / Jmax(1.0, dist_104027)); Value lit8_104031 = ({ const Value t245735 = get(q2_104022, NM(563), SITE(156083)); truthy(t245735) ? t245735 : Value(0.0); }); double grow3_104032 = (1.0 + (dist_104027 * 0.006)); double vo_104033 = (truthy(o_104024) ? ({ Value t245737 = ({ const Value t245736 = get(o_104024, NM(296), SITE(156084)); truthy(t245736) ? t245736 : Value(0.0); }); (num(t245737) * num(get(A3_104014, NM(656), SITE(156085)))); }) : 0.0); Value run9_104034 = (truthy(({ const Value t245741 = get(A3_104014, NM(1042), SITE(156089)); !truthy(t245741) ? t245741 : o_104024; })) ? listed({({ Value t245738 = element(get(A3_104014, NM(1042), SITE(156086)), 0.0); add(t245738, Value((num(element(M7_104025, 8.0)) * vo_104033))); }), ({ Value t245739 = element(get(A3_104014, NM(1042), SITE(156087)), 1.0); add(t245739, Value((num(element(M7_104025, 9.0)) * vo_104033))); }), ({ Value t245740 = element(get(A3_104014, NM(1042), SITE(156088)), 2.0); add(t245740, Value((num(element(M7_104025, 10.0)) * vo_104033))); })}) : null); bool last4_104035 = (!truthy(o_104024) || ({ Value t245749 = get(q2_104022, NM(126), SITE(156090)); equal(t245749, Value((num(({ const Value t245748 = ({ Value t245743; t245743 = ({ const Value t245747 = ({ const Value t245746 = ({ const Value t245744 = get(get(A3_104014, NM(173), SITE(156091)), NM(1508), SITE(156092)); ({ const Value t245745[] = {element(get(o_104024, NM(3604), SITE(156093)), 0.0)}; invoke(t245744, NM(75), SITE(156094), t245745, uint32_t(1)); }); }); if (t245746.none()) goto L245742; get(t245746, NM(798), SITE(156095)); }); if (t245747.none()) goto L245742; lengthOf(t245747, SITE(156096)); }); L245742: t245743; }); truthy(t245748) ? t245748 : Value(1.0); })) - 1.0))); }));
if (((see3_104030 > 0.05) && last4_104035)) {
{
bool br_104039 = (!truthy(({ const Value t245750[] = {p_104023, lit8_104031}; call(G.dumb_4895, undefined, t245750, uint32_t(2)); })) && (truthy(o_104024) ? less(get(o_104024, NM(392), SITE(156097)), Value(0.3), 1) : less(get(q2_104022, NM(392), SITE(156098)), Value(0.05), 1)));
for (Walk t245751(get(p_104023, NM(148), SITE(156099))); t245751.next();) { Value l_104040 = t245751.now();
{
Value two11_104041 = get(l_104040, NM(83), SITE(156100));
if ((((equal(two11_104041, TX(143)) || equal(two11_104041, TX(144))) || equal(two11_104041, TX(117))) || equal(two11_104041, TX(364)))) {
continue;
}
double a2_104042 = ((((br_104039 && !equal(two11_104041, TX(279))) ? 0.85 : (((less(lit8_104031, Value(0.1), 1) && !equal(two11_104041, TX(5217))) && !equal(two11_104041, TX(287))) ? 0.3 : 0.0)) * (0.25 + (0.75 * seen4_104021))) * air_104028);
if ((a2_104042 > 0.02)) {
{
bool mid6_104043 = equal(two11_104041, TX(287)); Value r4_104044 = (mid6_104043 ? Value(0.06) : ({ const Value t245752[] = {get(l_104040, NM(61), SITE(156101)), Value(0.05), Value(0.22)}; call(G.clamp4_264, undefined, t245752, uint32_t(3)); }));
(void)({ const Value t245753 = self; ({ const Value t245754[] = {A3_104014, P15_104026, l_104040, add(get(l_104040, NM(493), SITE(156102)), Value(0.04)), Value(((num(r4_104044) * (br_104039 ? 3.4 : 2.4)) * grow3_104032)), G.RED19_4890, Value((mid6_104043 ? (a2_104042 * 0.7) : a2_104042)), run9_104034}; invoke(t245753, NM(667), SITE(156103), t245754, uint32_t(8)); }); });
if ((br_104039 && !mid6_104043)) {
(void)({ const Value t245755 = self; ({ const Value t245756[] = {A3_104014, P15_104026, l_104040, add(get(l_104040, NM(493), SITE(156104)), Value(0.05)), Value(((num(r4_104044) * 1.7) * grow3_104032)), G.HOT2_4889, Value(a2_104042)}; invoke(t245755, NM(667), SITE(156105), t245756, uint32_t(7)); }); });
}
}
}
}
}
}
}
if (truthy(({ const bool t245757 = (((see3_104030 > 0.05) && last4_104035) && (dist_104027 < 160.0)); !t245757 ? Value(t245757) : (truthy(o_104024) ? Value(less(get(o_104024, NM(1177), SITE(156106)), Value((-0.05)), 0)) : get(q2_104022, NM(158), SITE(156107))); }))) {
{
for (Walk t245758(get(p_104023, NM(148), SITE(156108))); t245758.next();) { Value l_104045 = t245758.now();
if (equal(get(l_104045, NM(83), SITE(156109)), TX(144))) {
{
(void)({ const Value t245759 = self; ({ const Value t245760[] = {A3_104014, P15_104026, l_104045, add(get(l_104045, NM(493), SITE(156110)), Value(0.05)), Value(((Jmax(0.05, num(get(l_104045, NM(61), SITE(156111)))) * 2.6) * grow3_104032)), G.WHITE33_4893, Value(((0.55 + (0.35 * num(dark5_104020))) * air_104028))}; invoke(t245759, NM(667), SITE(156112), t245760, uint32_t(7)); }); });
(void)({ const Value t245761 = self; ({ const Value t245762[] = {A3_104014, P15_104026, l_104045, add(get(l_104045, NM(493), SITE(156113)), Value(0.06)), Value(((Jmax(0.04, num(get(l_104045, NM(61), SITE(156114)))) * 1.2) * grow3_104032)), G.WHITE33_4893, Value((0.95 * air_104028))}; invoke(t245761, NM(667), SITE(156115), t245762, uint32_t(7)); }); });
}
}
}
if ((less(dark5_104020, Value(0.1), 1) && (dist_104027 < 60.0))) {
(void)({ const Value t245763 = A3_104014; ({ const Value t245764[] = {f17609(Value(0.0), Value(0.04), Value(((num(get(p_104023, NM(85), SITE(156116))) / 2.0) + 1.0)), q2_104022, M7_104025), Value(1.8), G.WHITE33_4893, Value((0.16 * num(dark5_104020))), Value(true)}; invoke(t245763, NM(1044), SITE(156117), t245764, uint32_t(5)); }); });
}
}
}
if ((((last4_104035 && (see3_104030 > 0.0)) && less(dark5_104020, Value(0.1), 1)) && (dist_104027 < 60.0))) {
{
bool br_104046 = (!truthy(({ const Value t245765[] = {p_104023, lit8_104031}; call(G.dumb_4895, undefined, t245765, uint32_t(2)); })) && (truthy(o_104024) ? less(get(o_104024, NM(392), SITE(156118)), Value(0.3), 1) : less(get(q2_104022, NM(392), SITE(156119)), Value(0.05), 1))); double a2_104047 = ((br_104046 ? 0.13 : (less(lit8_104031, Value(0.1), 1) ? 0.035 : 0.0)) * num(dark5_104020));
if ((a2_104047 > 0.02)) {
(void)({ const Value t245766 = A3_104014; ({ const Value t245767[] = {f17609(Value(0.0), Value(0.04), Value(((num(get(p_104023, NM(85), SITE(156120))) / 2.0) + 0.5)), q2_104022, M7_104025), Value(1.5), G.RED19_4890, Value(a2_104047), Value(true)}; invoke(t245766, NM(1044), SITE(156121), t245767, uint32_t(5)); }); });
}
}
}
if (((see3_104030 < (-0.05)) && (!truthy(o_104024) || equal(get(q2_104022, NM(126), SITE(156122)), Value(0.0))))) {
{
Value fl_104048 = ({ const Value t245771 = ({ Value t245769; t245769 = ({ const Value t245770 = o_104024; if (t245770.none()) goto L245768; get(t245770, NM(399), SITE(156123)); }); L245768: t245769; }); !truthy(t245771) ? t245771 : Value((Jmod((num(time_104017) * 5.0), 1.0) < 0.5)); }); double a2_104049 = (({ double t245772 = (num(lit8_104031) * (0.18 + (0.82 * num(dark5_104020)))); Jmax(t245772, (truthy(fl_104048) ? 1.0 : 0.0)); }) * air_104028);
if ((a2_104049 > 0.02)) {
{
for (Walk t245773(get(p_104023, NM(149), SITE(156124))); t245773.next();) { Value l_104050 = t245773.now();
if ((equal(get(l_104050, NM(83), SITE(156125)), TX(117)) || equal(get(l_104050, NM(83), SITE(156126)), TX(364)))) {
(void)({ const Value t245774 = self; ({ const Value t245775[] = {A3_104014, P15_104026, l_104050, Value((num(get(l_104050, NM(493), SITE(156127))) - 0.04)), Value((({ Value t245777 = ({ const Value t245776[] = {get(l_104050, NM(61), SITE(156128)), Value(0.06), Value(0.2)}; call(G.clamp4_264, undefined, t245776, uint32_t(3)); }); (num(t245777) * (truthy(fl_104048) ? 7.0 : 4.2)); }) * grow3_104032)), G.WARM26_4888, Value((0.9 * a2_104049)), run9_104034}; invoke(t245774, NM(667), SITE(156129), t245775, uint32_t(8)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t245782 = ({ const Value t245779 = o_104024; !truthy(t245779) ? t245779 : ({ const Value t245778 = get(o_104024, NM(820), SITE(156130)); truthy(t245778) ? t245778 : get(o_104024, NM(653), SITE(156131)); }); }); !truthy(t245782) ? t245782 : ({ const Value t245781 = get(o_104024, NM(820), SITE(156132)); truthy(t245781) ? t245781 : Value((Jmod(num(add(time_104017, Value((num(({ const Value t245780 = get(o_104024, NM(80), SITE(156133)); truthy(t245780) ? t245780 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }))) {
{
double right2_104051 = (truthy(get(o_104024, NM(820), SITE(156135))) ? 0.0 : (less(get(o_104024, NM(653), SITE(156134)), Value(0.0), 1) ? (-1.0) : 1.0)); bool back6_104052 = (see3_104030 > 0.0);
if ((back6_104052 ? last4_104035 : equal(get(q2_104022, NM(126), SITE(156136)), Value(0.0)))) {
for (Walk t245783((truthy(right2_104051) ? listed({Value(right2_104051)}) : listed({Value((-1.0)), Value(1.0)}))); t245783.next();) { Value x_104053 = t245783.now();
{
Value l_104054 = (truthy(({ const Value t245789 = get(p_104023, NM(212), SITE(156140)); !truthy(t245789) ? t245789 : Value(!equal(({ Value t245787; t245787 = ({ const Value t245788 = get(o_104024, NM(3615), SITE(156141)); if (t245788.none()) goto L245786; get(t245788, NM(428), SITE(156142)); }); L245786: t245787; }), Value(0.0))); })) ? ({ const Value t245784 = (back6_104052 ? get(p_104023, NM(148), SITE(156137)) : get(p_104023, NM(149), SITE(156138))); ({ const Value t245785[] = {Value(function(w17610, "", 1, {}, 2))}; invoke(t245784, NM(208), SITE(156139), t245785, uint32_t(1)); }); }) : null); Value z_104055 = (truthy(l_104054) ? add(get(l_104054, NM(493), SITE(156143)), Value((back6_104052 ? 0.04 : (-0.04)))) : Value((back6_104052 ? ((num(get(p_104023, NM(85), SITE(156144))) / 2.0) + 0.03) : (((-num(get(p_104023, NM(85), SITE(156145)))) / 2.0) - 0.03))));
(void)({ const Value t245790 = A3_104014; ({ const Value t245791[] = {({ double t245793 = (num(x_104053) * (truthy(l_104054) ? std::fabs(num(get(l_104054, NM(7), SITE(156146)))) : (truthy(get(p_104023, NM(212), SITE(156148))) ? 0.17 : (num(get(p_104023, NM(4), SITE(156147))) * 0.4)))); f17609(Value(t245793), (truthy(l_104054) ? get(l_104054, NM(8), SITE(156149)) : ({ const Value t245792[] = {Value((num(get(p_104023, NM(140), SITE(156150))) * 0.46)), Value(0.55), Value(1.0)}; call(G.clamp4_264, undefined, t245792, uint32_t(3)); })), z_104055, q2_104022, M7_104025); }), Value((0.17 * grow3_104032)), G.AMBER4_4891, Value((0.9 * air_104028))}; invoke(t245790, NM(1044), SITE(156151), t245791, uint32_t(4)); }); });
}
}
}
}
}
if (truthy(({ const Value t245797 = ({ Value t245795; t245795 = ({ const Value t245796 = o_104024; if (t245796.none()) goto L245794; get(t245796, NM(822), SITE(156152)); }); L245794: t245795; }); !truthy(t245797) ? t245797 : Value(equal(get(q2_104022, NM(126), SITE(156153)), Value(0.0))); }))) {
{
Value b_104057 = ({ const Value t245798 = get(p_104023, NM(146), SITE(156154)); truthy(t245798) ? t245798 : listed({Value(20.0), Value(55.0), Value(((num(get(p_104023, NM(140), SITE(156155))) * 100.0) + 4.0)), Value(((num(get(p_104023, NM(140), SITE(156156))) * 100.0) + 14.0))}); }); double n3_104058 = ((Jmod((num(time_104017) * 7.0), 2.0) < 1.0) ? 1.0 : (-1.0)); bool red_104059 = (equal(get(o_104024, NM(98), SITE(156157)), TX(59)) || ((equal(get(o_104024, NM(98), SITE(156158)), TX(741)) || equal(get(o_104024, NM(98), SITE(156159)), TX(60))) && (n3_104058 > 0.0)));
(void)({ const Value t245799 = A3_104014; ({ const Value t245800[] = {({ double t245803 = ((n3_104058 * num(({ Value t245801 = element(b_104057, 0.0); add(t245801, element(b_104057, 1.0)); }))) / 200.0); f17609(Value(t245803), Value((num(({ Value t245802 = element(b_104057, 2.0); add(t245802, element(b_104057, 3.0)); })) / 200.0)), Value(0.0), q2_104022, M7_104025); }), Value(((0.4 + (0.5 * num(dark5_104020))) * grow3_104032)), (red_104059 ? G.RED19_4890 : G.BLUE4_4892), Value((0.95 * air_104028))}; invoke(t245799, NM(1044), SITE(156160), t245800, uint32_t(4)); }); });
}
}
}
}
(void)({ G.mix3_265; undefined; });
(void)({ G.ease_267; undefined; });
return undefined;
}
// function 148555
Value w17647(const Call& c) { Globals& G = *now_; (void)c;      
return G.FAR12_4940;
}
// function 149133
Value w17719(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value st6_104448 = c.fn->held_()[0]; const Value gl_104453 = c.fn->held_()[1]; const Value w_104449 = c.fn->held_()[2]; const Value h4_104451 = c.fn->held_()[3]; const double hy2_104480 = num(c.fn->held_()[4]); const Value here3_104485 = c.fn->held_()[5]; const Value J4_104475 = c.fn->held_()[6];   
return ({ const Value t247502 = get(st6_104448, NM(2939), SITE(157605)); ({ const Value t247503[] = {gl_104453, made(SHAPE(2425), {w_104449, h4_104451, Value(hy2_104480), here3_104485, get(self, NM(126), SITE(157606)), get(self, NM(12), SITE(157607)), J4_104475})}; invoke(t247502, NM(754), SITE(157608), t247503, uint32_t(2)); }); });
}
// run 149201
Value w17728(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_104632 = c[0]; Value g_104633 = c[1]; const Value t247575 = c[2]; needObject(t247575); Value v_104634 = get(t247575, NM(296), SITE(157663)); Value f3_104635 = get(t247575, NM(116), SITE(157664)); Value w_104636 = get(t247575, NM(4), SITE(157665)); Value h4_104637 = get(t247575, NM(140), SITE(157666)); Value yh_104638 = get(t247575, NM(856), SITE(157667)); Value gr_104639 = get(t247575, NM(1791), SITE(157668)); Value up6_104640 = get(t247575, NM(145), SITE(157669)); Value dir_104641 = get(t247575, NM(370), SITE(157670)); Value chase_104642 = get(t247575, NM(2971), SITE(157671)); Value hood_104643 = get(t247575, NM(164), SITE(157672)); Value K2_104644 = get(t247575, NM(1195), SITE(157673)); Value L5_104645 = get(t247575, NM(207), SITE(157674)); 
double far8_104646 = ((std::fabs(num(v_104634)) * 0.024) * num(({ const Value t247576[] = {Value(std::fabs(num(v_104634))), Value(22.0), Value(72.0)}; call(G.ease_267, undefined, t247576, uint32_t(3)); })));
(void)({ const Value t247577 = g_104633; ({ const Value t247578[] = {get(g_104633, NM(3530), SITE(157675))}; invoke(t247577, NM(1983), SITE(157676), t247578, uint32_t(1)); }); });
if ((far8_104646 > 0.06)) {
{
{
(void)({ const Value t247579 = g_104633; ({ const Value t247580[] = {get(g_104633, NM(3530), SITE(157677))}; invoke(t247579, NM(1826), SITE(157678), t247580, uint32_t(1)); }); });
(void)({ const Value t247581 = g_104633; ({ const Value t247582[] = {get(g_104633, NM(3593), SITE(157679))}; invoke(t247581, NM(3594), SITE(157680), t247582, uint32_t(1)); }); });
(void)({ const Value t247583 = g_104633; ({ const Value t247584[] = {Value(false)}; invoke(t247583, NM(1827), SITE(157681), t247584, uint32_t(1)); }); });
(void)({ const Value t247585 = g_104633; ({ const Value t247586[] = {get(g_104633, NM(1825), SITE(157682))}; invoke(t247585, NM(1983), SITE(157683), t247586, uint32_t(1)); }); });
(void)({ const Value t247587 = g_104633; ({ const Value t247588[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t247587, NM(3653), SITE(157684), t247588, uint32_t(4)); }); });
(void)({ const Value t247589 = g_104633; ({ const Value t247590[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t247589, NM(3596), SITE(157685), t247590, uint32_t(4)); }); });
(void)({ const Value t247591 = g_104633; ({ const Value t247592[] = {get(g_104633, NM(3602), SITE(157686))}; invoke(t247591, NM(530), SITE(157687), t247592, uint32_t(1)); }); });
{ double n3_104649 = 1.0;
for (; (n3_104649 < 9.0); (n3_104649 = (n3_104649 + 1.0))) {
{
(void)({ const Value t247594 = gl_104632; ({ const Value t247595[] = {TX(14012), made(SHAPE(2427), {({ const Value t247596 = gl_104632; ({ const Value t247597[] = {Value((4.0 * Jpow(1.7, (n3_104649 - 1.0))))}; invoke(t247596, NM(64), SITE(157688), t247597, uint32_t(1)); }); }), Value((1.0 - (0.08 * n3_104649)))})}; invoke(t247594, NM(839), SITE(157689), t247595, uint32_t(2)); }); });
(void)({ const Value t247598 = g_104633; ({ const Value t247599[] = {get(get(gl_104632, NM(1749), SITE(157690)), NM(296), SITE(157691))}; invoke(t247598, NM(3531), SITE(157692), t247599, uint32_t(1)); }); });
(void)({ const Value t247600 = g_104633; ({ const Value t247601[] = {get(g_104633, NM(3532), SITE(157693)), Value(0.0), Value(4.0)}; invoke(t247600, NM(3533), SITE(157694), t247601, uint32_t(3)); }); });
}
} }
(void)({ const Value t247602 = g_104633; ({ const Value t247603[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t247602, NM(3653), SITE(157695), t247603, uint32_t(4)); }); });
(void)({ const Value t247604 = g_104633; ({ const Value t247605[] = {Value(true)}; invoke(t247604, NM(1827), SITE(157696), t247605, uint32_t(1)); }); });
(void)({ const Value t247606 = g_104633; ({ const Value t247607[] = {get(g_104633, NM(3530), SITE(157697))}; invoke(t247606, NM(1983), SITE(157698), t247607, uint32_t(1)); }); });
}
Value pace5_104647 = ({ const Value t247608 = get(get(self, NM(1186), SITE(157699)), NM(117), SITE(157700)); ({ const Value t247609[] = {Value(function(w17729, "", 1, {v_104634}, 2))}; invoke(t247608, NM(70), SITE(157701), t247609, uint32_t(1)); }); });
if (truthy(chase_104642)) {
(void)({ const Value t247610 = pace5_104647; ({ const Value t247611[] = {chase_104642}; invoke(t247610, NM(2), SITE(157702), t247611, uint32_t(1)); }); });
}
if (truthy(lengthOf(pace5_104647, SITE(157703)))) {
{
(void)({ const Value t247612 = g_104633; ({ const Value t247613[] = {get(g_104633, NM(3530), SITE(157704))}; invoke(t247612, NM(1826), SITE(157705), t247613, uint32_t(1)); }); });
(void)({ const Value t247614 = g_104633; ({ const Value t247615[] = {Value(false)}; invoke(t247614, NM(1827), SITE(157706), t247615, uint32_t(1)); }); });
(void)({ const Value t247616 = g_104633; ({ const Value t247617[] = {get(g_104633, NM(1825), SITE(157707))}; invoke(t247616, NM(1983), SITE(157708), t247617, uint32_t(1)); }); });
(void)({ const Value t247618 = g_104633; ({ const Value t247619[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t247618, NM(3653), SITE(157709), t247619, uint32_t(4)); }); });
for (Walk t247620(pace5_104647); t247620.next();) { Value q2_104651 = t247620.now();
(void)({ const Value t247621 = self; ({ const Value t247622[] = {get(q2_104651, NM(124), SITE(157710)), listed({get(q2_104651, NM(7), SITE(157711)), get(q2_104651, NM(8), SITE(157712)), get(q2_104651, NM(493), SITE(157713))}), get(q2_104651, NM(60), SITE(157714)), get(q2_104651, NM(380), SITE(157715)), get(q2_104651, NM(374), SITE(157716)), listed({Value(0.0), Value(0.0), Value(0.0)}), K2_104644, L5_104645, Value(2.0), get(q2_104651, NM(3382), SITE(157717)), get(q2_104651, NM(171), SITE(157718))}; invoke(t247621, NM(6), SITE(157719), t247622, uint32_t(11)); }); });
}
(void)({ const Value t247623 = g_104633; ({ const Value t247624[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t247623, NM(3653), SITE(157720), t247624, uint32_t(4)); }); });
(void)({ const Value t247625 = g_104633; ({ const Value t247626[] = {Value(true)}; invoke(t247625, NM(1827), SITE(157721), t247626, uint32_t(1)); }); });
(void)({ const Value t247627 = g_104633; ({ const Value t247628[] = {get(g_104633, NM(3530), SITE(157722))}; invoke(t247627, NM(1983), SITE(157723), t247628, uint32_t(1)); }); });
}
}
Value t_104648 = ({ const Value t247629 = gl_104632; invoke(t247629, NM(3664), SITE(157724), nullptr, uint32_t(0)); });
(void)({ const Value t247630 = g_104633; ({ const Value t247631[] = {get(g_104633, NM(1825), SITE(157725))}; invoke(t247630, NM(1983), SITE(157726), t247631, uint32_t(1)); }); });
(void)({ const Value t247632 = gl_104632; ({ const Value t247633[] = {TX(6830), made(SHAPE(2428), {Value(0.0), listed({Value((0.5 + ((std::tan(num(({ const Value t247634[] = {dir_104641, Value((-0.6)), Value(0.6)}; call(G.clamp4_264, undefined, t247634, uint32_t(3)); }))) * num(f3_104635)) / num(w_104636)))), Value((1.0 - ((num(yh_104638) - (num(gr_104639) * num(f3_104635))) / num(h4_104637))))}), listed({Value(({ double t247635 = (far8_104646 * num(h4_104637)); (t247635 / (num(up6_104640) * num(f3_104635))); })), Value(({ double t247636 = (far8_104646 * num(w_104636)); (t247636 / (8.5 * num(f3_104635))); })), Value(0.3), Value(far8_104646)})})}; invoke(t247632, NM(839), SITE(157727), t247633, uint32_t(2)); }); });
(void)({ const Value t247637 = gl_104632; ({ const Value t247638[] = {t_104648}; invoke(t247637, NM(1128), SITE(157728), t247638, uint32_t(1)); }); });
(void)({ const Value t247639 = gl_104632; ({ const Value t247640[] = {({ Obj* t247641 = object(2); copyInto(t247641, get(gl_104632, NM(1749), SITE(157729))); t247641->put(NM(126), Value(0.0)); Value{t247641}; }), Value(0.0), Value(0.0)}; invoke(t247639, NM(451), SITE(157730), t247640, uint32_t(3)); }); });
(void)({ const Value t247642 = g_104633; ({ const Value t247643[] = {get(get(gl_104632, NM(1749), SITE(157731)), NM(296), SITE(157732))}; invoke(t247642, NM(3531), SITE(157733), t247643, uint32_t(1)); }); });
(void)({ const Value t247644 = g_104633; ({ const Value t247645[] = {get(g_104633, NM(3532), SITE(157734)), Value(0.0), Value(4.0)}; invoke(t247644, NM(3533), SITE(157735), t247645, uint32_t(3)); }); });
(void)({ const Value t247646 = g_104633; ({ const Value t247647[] = {get(g_104633, NM(1825), SITE(157736))}; invoke(t247646, NM(1826), SITE(157737), t247647, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t247648 = g_104633; ({ const Value t247649[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t247648, NM(3653), SITE(157738), t247649, uint32_t(4)); }); });
(void)({ const Value t247650 = g_104633; ({ const Value t247651[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t247650, NM(3596), SITE(157739), t247651, uint32_t(4)); }); });
(void)({ const Value t247652 = g_104633; ({ const Value t247653[] = {get(g_104633, NM(3602), SITE(157740))}; invoke(t247652, NM(530), SITE(157741), t247653, uint32_t(1)); }); });
(void)({ const Value t247654 = g_104633; ({ const Value t247655[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t247654, NM(3653), SITE(157742), t247655, uint32_t(4)); }); });
if (truthy(({ const Value t247656 = hood_104643; !truthy(t247656) ? t247656 : Value(double(i32(num(get(self, NM(126), SITE(157743)))) & i32(1.0))); }))) {
(void)({ const Value t247657 = gl_104632; invoke(t247657, NM(3664), SITE(157744), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t247658 = g_104633; ({ const Value t247659[] = {get(g_104633, NM(3530), SITE(157745))}; invoke(t247658, NM(1826), SITE(157746), t247659, uint32_t(1)); }); });
return undefined;
}
// function 149389
Value w17742(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_104785 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t247989 = listOf(c[0]); Value x_104796 = element(t247989, 0.0); Value o_104797 = element(t247989, 1.0); 
return ({ const Value t247990 = get(self, NM(1556), SITE(158065)); ({ const Value t247991[] = {add(get(i_104785->v, NM(103), SITE(158066)), x_104796), o_104797}; invoke(t247990, NM(1044), SITE(158067), t247991, uint32_t(2)); }); });
}
// far_ 149496
Value w17748(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_104868 = c[0]; Value st6_104869 = c[1]; Value dt_104870 = c[2]; Value all6_104871 = c[3]; 
double v_104872 = std::fabs(num(({ const Value t248144 = get(st6_104869, NM(296), SITE(158180)); truthy(t248144) ? t248144 : Value(0.0); }))); Value met_104873 = ({ const Value t248145 = all6_104871; ({ const Value t248146[] = {Value(function(w17749, "", 1, {}, 2))}; invoke(t248145, NM(73), SITE(158181), t248146, uint32_t(1)); }); }); double to2_104874 = ({ double t248149 = ({ Value t248148 = get(K2_104868, NM(1428), SITE(158182)); (num(t248148) * num(({ const Value t248147[] = {Value(v_104872), Value(12.0), Value(34.0)}; call(G.ease_267, undefined, t248147, uint32_t(3)); }))); }); (t248149 * (truthy(met_104873) ? 0.5 : 1.0)); }); Value wide4_104875 = add(Value(1.0), ({ const Value t248150[] = {Value(v_104872), Value(30.0), Value(90.0)}; call(G.ease_267, undefined, t248150, uint32_t(3)); }));
(void)({ const Value t248155 = (truthy(({ const Value t248154 = get(st6_104869, NM(780), SITE(158185)); truthy(t248154) ? t248154 : Value(({ Value t248153 = get(self, NM(3677), SITE(158186)); equal(t248153, ({ 0.0; undefined; })); })); })) ? Value(to2_104874) : ({ Value t248152 = get(self, NM(3677), SITE(158183)); add(t248152, Value(({ double t248151 = (to2_104874 - num(get(self, NM(3677), SITE(158184)))); (t248151 * Jmin(1.0, (num(dt_104870) * 2.5))); }))); })); set(self, NM(3677), t248155, SITE(158187)); t248155; });
return (less(get(self, NM(3677), SITE(158190)), Value(0.98), 1) ? wide4_104875 : Value(({ Value t248157 = get(self, NM(3677), SITE(158188)); (num(t248157) * (1.0 + ({ double t248156 = (num(wide4_104875) - 1.0); (t248156 * num(get(self, NM(3677), SITE(158189)))); }))); })));
}
// foot5 149788
Value w17794(const Call& c) { Globals& G = *now_; (void)c;     Value P15_105113 = c[0]; Value i_105114 = c[1]; Value C7_105115 = c[2]; 
Value w_105116 = get(C7_105115, NM(150), SITE(158513)); Value y_105117 = ({ const Value t248578 = G.Cab_4981; ({ const Value t248579[] = {i_105114}; invoke(t248578, NM(3691), SITE(158514), t248579, uint32_t(1)); }); });
if (!equal(i_105114, Value(5.0))) {
{
Value d_105118 = glue({TX(89), Value((num(get(w_105116, NM(7), SITE(158515))) - 4.2)), TX(1), y_105117, TX(69), add(get(w_105116, NM(7), SITE(158516)), Value(4.2)), TX(1), y_105117, TX(69), add(get(w_105116, NM(7), SITE(158517)), Value(5.4)), TX(14018), Value((num(get(w_105116, NM(7), SITE(158518))) - 5.4)), TX(14019)});
(void)({ const Value t248580 = P15_105113; ({ const Value t248581[] = {d_105118, Value((num(get(w_105116, NM(7), SITE(158519))) - 5.0)), add(get(w_105116, NM(7), SITE(158520)), Value(5.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t248580, NM(131), SITE(158521), t248581, uint32_t(4)); }); });
}
}
(void)({ const Value t248582 = P15_105113; ({ const Value t248583[] = {TX(14020), Value((-40.0)), Value((-72.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(0.22), TX(70), Value(0.3)}), listed({Value(0.44), TX(70), Value(0.93)}), listed({Value(0.6), TX(70), Value(1.0)}), listed({Value(1.0), TX(70), Value(1.0)})})}; invoke(t248582, NM(127), SITE(158522), t248583, uint32_t(4)); }); });
return undefined;
}
// function 150114
Value w17820(const Call& c) { (void)c;     Value c2_105289 = c[0]; 
return get(c2_105289, NM(150), SITE(159174));
}
// burns 152220
Value w17966(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106115 = c[0]; 
return Value(((!!truthy(get(self, NM(2195), SITE(160634))) && less(get(get(self, NM(2195), SITE(160635)), NM(203), SITE(160636)), Value(0.55), 1)) && less(({ const Value t251076 = get(t_106115, NM(2585), SITE(160637)); !t251076.none() ? t251076 : Value(5.0); }), Value(0.05), 1)));
}
// ease11 153740
Value w18059(const Call& c) { (void)c;     Value x_106890 = c[0]; 
return Value((less(x_106890, Value(0.0), 2) ? 0.0 : (less(x_106890, Value(1.0), 3) ? 1.0 : ({ double t253598 = (num(x_106890) * num(x_106890)); (t253598 * (3.0 - (2.0 * num(x_106890)))); }))));
}
// waits 154508
Value w18112(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2360), SITE(163693)))) {
return made(SHAPE(2485), {get(self, NM(2360), SITE(163694))});
}
if ((!truthy(({ const Value t254653 = self; invoke(t254653, NM(1522), SITE(163695), nullptr, uint32_t(0)); })) && less(get(self, NM(152), SITE(163696)), Value(0.0), 2))) {
return null;
}
Value A3_107346 = get(self, NM(1502), SITE(163697));
if (truthy(get(self, NM(2310), SITE(163698)))) {
return made(SHAPE(612), {Value(1.0)});
}
if (!truthy(({ const Value t254654 = self; invoke(t254654, NM(1522), SITE(163699), nullptr, uint32_t(0)); }))) {
return null;
}
return made(SHAPE(2382), {({ const Value t254655[] = {A3_107346, ({ const Value t254656 = get(self, NM(3828), SITE(163700)); truthy(t254656) ? t254656 : Value(0.0); }), get(self, NM(221), SITE(163701))}; call(G.parts2_258, undefined, t254655, uint32_t(3)); })});
}
// function 154720
Value w18141(const Call& c) { Globals& G = *now_; (void)c;     Value n3_107475 = c[0]; Value k_107476 = c[1]; 
return Value(((num(n3_107475) * num(element(G.LAMPS_347, k_107476))) * 1.18));
}
// function 155634
Value w18226(const Call& c) { Globals& G = *now_; (void)c;     Value p_107884 = c[0]; 
return ({ Obj* t256501 = object(4); copyInto(t256501, p_107884); t256501->put(NM(219), Value(({ Value t256502 = get(p_107884, NM(80), SITE(165594)); equal(t256502, get(G.D8_5143, NM(219), SITE(165595))); }))); t256501->put(NM(3864), ({ const Value t256503[] = {add(({ const Value t256504[] = {get(p_107884, NM(80), SITE(165596))}; call(G.pre_5139, undefined, t256504, uint32_t(1)); }), TX(14129)), Value(object())}; call(G.read5_5136, undefined, t256503, uint32_t(2)); })); t256501->put(NM(2070), ({ const Value t256505[] = {add(({ const Value t256506[] = {get(p_107884, NM(80), SITE(165597))}; call(G.pre_5139, undefined, t256506, uint32_t(1)); }), TX(5100)), null}; call(G.read5_5136, undefined, t256505, uint32_t(2)); })); Value{t256501}; });
}
// unhurt 158888
Value w18521(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t259978 = c[0]; if (t259978.undef()) t259978 = Value(object()); const Value t259979 = t259978; needObject(t259979); Value t259980 = get(t259979, NM(3786), SITE(169136)); if (t259980.undef()) t259980 = Value(false); Value hurt_108964 = t259980; Value t259981 = get(t259979, NM(446), SITE(169137)); if (t259981.undef()) t259981 = Value(false); Value seen4_108965 = t259981; 
Value n3_108966 = get(self, NM(219), SITE(169138));
if (truthy(({ const Value t259982 = hurt_108964; truthy(t259982) ? t259982 : get(n3_108966, NM(2059), SITE(169139)); }))) {
return undefined;
}
if (truthy(({ const Value t259985 = get(n3_108966, NM(1070), SITE(169140)); !truthy(t259985) ? t259985 : Value(({ double t259984 = ({ Value t259983 = get(self, NM(174), SITE(169141)); (num(t259983) - num(get(n3_108966, NM(1070), SITE(169142)))); }); (t259984 < G.CALM5_5312); })); }))) {
{
(void)({ const Value t259987 = n3_108966; Value t259986 = get(t259987, NM(4009), SITE(169143)); if (t259986.none()) { t259986 = ({ Value t259990 = add(({ Value t259988 = get(n3_108966, NM(1070), SITE(169145)); add(t259988, Value(G.CALM5_5312)); }), Value(0.1)); add(t259990, Value((0.6 * num(({ const Value t259989 = self; invoke(t259989, NM(1383), SITE(169146), nullptr, uint32_t(0)); }))))); }); set(t259987, NM(4009), t259986, SITE(169144)); } t259986; });
return undefined;
}
}
(void)({ const Value t259991 = null; set(n3_108966, NM(4009), t259991, SITE(169147)); t259991; });
Value bad_108967 = ({ const Value t259993 = ({ const bool t259992 = less(get(self, NM(2366), SITE(169148)), Value(0.0), 1); t259992 ? Value(t259992) : get(n3_108966, NM(1160), SITE(169149)); }); truthy(t259993) ? t259993 : get(n3_108966, NM(1318), SITE(169150)); });
(void)({ const bool t259994 = true; set(n3_108966, NM(2059), Value(t259994), SITE(169151)); t259994; });
(void)({ const Value t259995 = null; set(n3_108966, NM(4010), t259995, SITE(169152)); t259995; });
Value was_108968 = get(self, NM(2366), SITE(169153));
(void)({ const double t259996 = 0.0; set(self, NM(2366), Value(t259996), SITE(169154)); t259996; });
(void)({ const Value t259997 = self; ({ const Value t259998[] = {Value(0.35)}; invoke(t259997, NM(3655), SITE(169155), t259998, uint32_t(1)); }); });
if (!truthy(bad_108967)) {
return ({ const Value t259999 = self; ({ const Value t260000[] = {Value(0.4), Value(1.0), TX(1428), made(SHAPE(2561), {Value(0.2)})}; invoke(t259999, NM(3995), SITE(169156), t260000, uint32_t(4)); }); });
}
(void)({ const Value t260001 = self; ({ const Value t260002[] = {Value((truthy(({ const Value t260003 = was_108968; truthy(t260003) ? t260003 : get(n3_108966, NM(1070), SITE(169157)); })) ? 3.0 : 2.0)), listed({TX(14421), TX(1428), TX(14421)}), made(SHAPE(2566), {Value(0.8), Value(0.3)})}; invoke(t260001, NM(3034), SITE(169158), t260002, uint32_t(3)); }); });
if (truthy(({ const Value t260004 = get(n3_108966, NM(1070), SITE(169159)); truthy(t260004) ? t260004 : get(n3_108966, NM(1318), SITE(169160)); }))) {
(void)({ const Value t260005 = self; ({ const Value t260006[] = {Value(0.8), Value(3.0), TX(14422), made(SHAPE(2563), {add(Value(0.8), ({ const Value t260007 = self; invoke(t260007, NM(1383), SITE(169161), nullptr, uint32_t(0)); }))})}; invoke(t260005, NM(3995), SITE(169162), t260006, uint32_t(4)); }); });
}
(void)({ const Value t260008 = self; ({ const Value t260009[] = {Value(0.7), Value(2.0), listed({TX(1236), TX(1428)}), made(SHAPE(2566), {Value(0.7), Value(2.2)})}; invoke(t260008, NM(3995), SITE(169163), t260009, uint32_t(4)); }); });
(void)({ const Value t260010 = self; ({ const Value t260011[] = {Value((0.25 + (num(get(self, NM(110), SITE(169164))) * 0.5))), Value(2.0), listed({TX(1672), TX(14408)}), made(SHAPE(2563), {Value(3.4)})}; invoke(t260010, NM(3995), SITE(169165), t260011, uint32_t(4)); }); });
return undefined;
}
// function 159118
Value w18544(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_109051 = c.fn->held_()[0];  Value t_109053 = c[0]; 
return Value(less(Value((num(get(self, NM(174), SITE(169494))) - num(t_109053))), s2_109051, 0));
}
// function 159598
Value w18692(const Call& c) { Globals& G = *now_; (void)c;     Value e_109328 = c[0]; 
return Value((({ Value t261696 = ({ const Value t261693[] = {e_109328, TX(13074), TX(14453), TX(492), TX(2100), TX(11591), TX(14452), TX(14456), TX(11671)}; call(G.at16_5324, undefined, t261693, uint32_t(9)); }); (num(t261696) * num(({ const Value t261694 = e_109328; ({ const Value t261695[] = {Value((-3.0)), Value(2.0)}; invoke(t261694, NM(651), SITE(170495), t261695, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159679
Value w18767(const Call& c) { (void)c;     Value e_109403 = c[0]; 
return Value(({ double t262280 = ({ double t262279 = ({ Value t262276 = ({ const Value t262274 = e_109403; ({ const Value t262275[] = {TX(2054), TX(179), TX(265)}; invoke(t262274, NM(81), SITE(170748), t262275, uint32_t(3)); }); }); (num(t262276) * num(get(e_109403, NM(607), SITE(170749)))); }); (t262279 * num(({ const Value t262277 = e_109403; ({ const Value t262278[] = {Value(345.0), Value(55.0)}; invoke(t262277, NM(678), SITE(170750), t262278, uint32_t(2)); }); }))); }); (t262280 * double(less(get(e_109403, NM(140), SITE(170751)), Value(1800.0), 0))); }));
}
// function 159809
Value w18838(const Call& c) { (void)c;     Value e_109482 = c[0]; 
return Value((({ double t262600 = ({ Value t262597 = ({ const Value t262593 = e_109482; ({ const Value t262594[] = {TX(265), TX(179), TX(2054)}; invoke(t262593, NM(81), SITE(170903), t262594, uint32_t(3)); }); }); (num(t262597) * num(({ const Value t262595 = e_109482; ({ const Value t262596[] = {Value(8.0), Value(18.0)}; invoke(t262595, NM(651), SITE(170904), t262596, uint32_t(2)); }); }))); }); (t262600 * num(({ const Value t262598 = e_109482; ({ const Value t262599[] = {Value(50.0), Value(270.0)}; invoke(t262598, NM(678), SITE(170905), t262599, uint32_t(2)); }); }))); }) * 0.45));
}
// function 159876
Value w18901(const Call& c) { (void)c;     Value e_109545 = c[0]; 
return Value(({ Value t263034 = ({ const Value t263029 = e_109545; ({ const Value t263030[] = {TX(3653), TX(628), TX(492), TX(34), TX(496)}; invoke(t263029, NM(81), SITE(171145), t263030, uint32_t(5)); }); }); (num(t263034) * ({ double t263033 = ({ double t263032 = ({ double t263031 = (num(get(e_109545, NM(4061), SITE(171146))) * 2.0); (t263031 + (0.5 * num(get(e_109545, NM(576), SITE(171147))))); }); (t263032 + (0.7 * num(get(e_109545, NM(426), SITE(171148))))); }); (t263033 + (0.08 * num(get(e_109545, NM(607), SITE(171149))))); })); }));
}
// function 159915
Value w18937(const Call& c) { (void)c;     Value e_109581 = c[0]; 
return Value((({ double t263276 = ({ Value t263273 = ({ Value t263270 = get(e_109581, NM(607), SITE(171278)); add(t263270, Value((0.6 * num(get(e_109581, NM(426), SITE(171279)))))); }); (num(t263273) * num(({ const Value t263271 = e_109581; ({ const Value t263272[] = {TX(2238), TX(14446)}; invoke(t263271, NM(81), SITE(171280), t263272, uint32_t(2)); }); }))); }); (t263276 * num(({ const Value t263274 = e_109581; ({ const Value t263275[] = {Value(70.0), Value(215.0)}; invoke(t263274, NM(678), SITE(171281), t263275, uint32_t(2)); }); }))); }) * 1.2));
}
// function 160306
Value w19018(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value v2_109793 = c[0]; 
return ({ const Value t264252 = element(element(G.VOX_5350, v2_109793), 0.0); ({ const Value t264253[] = {get(get(self, NM(549), SITE(172100)), NM(104), SITE(172101))}; invoke(t264252, NM(443), SITE(172102), t264253, uint32_t(1)); }); });
}
// function 161387
Value w19135(const Call& c) { (void)c;   const Value s2_110226 = c.fn->held_()[0]; const Value f3_110227 = c.fn->held_()[1]; const Value g_110228 = c.fn->held_()[2]; Box* extra2_110231 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
for (Walk t265965(({ Arr* t265966 = array(4); t265966->push(s2_110226); t265966->push(f3_110227); t265966->push(g_110228); spread(t265966, extra2_110231->v); Value{t265966}; })); t265965.next();) { Value q2_110242 = t265965.now();
{ try {
(void)({ Value t265969; t265969 = ({ const Value t265970 = q2_110242; if (t265970.none()) goto L265968; invoke(t265970, NM(3881), SITE(173798), nullptr, uint32_t(0)); }); L265968: t265969; });
}
 catch (Thrown& t265967) { (void)t265967; 
} }
}
return undefined;
}
// second 161999
Value w19200(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t266784 = ({ const Value t266782 = global(NM(50), SITE(174544)); ({ const Value t266783[] = {get(self, NM(219), SITE(174545))}; invoke(t266782, NM(112), SITE(174546), t266783, uint32_t(1)); }); }); ({ const Value t266785[] = {Value(function(w19201, "", 1, {}, 2))}; invoke(t266784, NM(208), SITE(174547), t266785, uint32_t(1)); }); });
}
// back 163779
Value w19412(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_111368 = c[0]; Value b_111369 = c[1]; const Value t269426 = c[2]; needObject(t269426); Value ground8_111370 = get(t269426, NM(640), SITE(176705)); Box* yh_111371 = box(get(t269426, NM(856), SITE(176706))); Value k_111372 = get(t269426, NM(152), SITE(176707)); Value eye5_111373 = get(t269426, NM(287), SITE(176708)); Value t269427 = get(t269426, NM(81), SITE(176709)); if (t269427.undef()) t269427 = Value(0.36); Value at19_111374 = t269427; Value t269428 = get(t269426, NM(481), SITE(176710)); if (t269428.undef()) t269428 = k_111372; Value base11_111375 = t269428; 
Value h4_111376 = get(self, NM(501), SITE(176711)); Value w_111377 = get(self, NM(446), SITE(176712));
if (!truthy(h4_111376)) {
return Value(false);
}
Value S44_111378 = ({ const Value t269429[] = {w_111377}; call(G.siteOf_4402, undefined, t269429, uint32_t(1)); }); bool strip6_111379 = !equal(get(self, NM(1266), SITE(176713)), Value(false)); Value foot8_111380 = ({ Value t269430 = yh_111371->v; add(t269430, Value((0.25 * num(k_111372)))); });
if (strip6_111379) {
(void)(yh_111371->v = Value(({ Value t269432 = ({ Value t269431 = get(b_111369, NM(8), SITE(176714)); add(t269431, Value(((num(foot8_111380) - num(get(b_111369, NM(8), SITE(176715)))) * 0.55))); }); Jmax(num(t269432), (num(foot8_111380) - ((equal(S44_111378, get(G.SITES_4393, NM(715), SITE(176716))) ? 0.9 : 1.2) * num(k_111372)))); })));
}
Value t_111381 = get(get(self, NM(3843), SITE(176717)), NM(488), SITE(176718)); Value sky3_111382 = ({ const Value t269433 = w_111377; ({ const Value t269434[] = {t_111381}; invoke(t269433, NM(602), SITE(176719), t269434, uint32_t(1)); }); }); double f3_111383 = (num(base11_111375) * G.D9_5417); double dz_111384 = Jmax((-8.0), ({ double t269435 = (f3_111383 / num(k_111372)); (t269435 - G.D9_5417); })); Value right2_111385 = ({ Value t269436 = get(b_111369, NM(7), SITE(176720)); add(t269436, get(b_111369, NM(4), SITE(176721))); }); Value own9_111386 = add(eye5_111373, Value(((num(get(b_111369, NM(4), SITE(176722))) * num(at19_111374)) / num(k_111372)))); double up6_111387 = ((num(ground8_111370) - num(yh_111371->v)) / num(k_111372)); double wide4_111388 = ((num(get(b_111369, NM(4), SITE(176723))) / 2.0) / f3_111383); double lift6_111389 = (({ Value t269437 = yh_111371->v; (num(t269437) - num(get(b_111369, NM(8), SITE(176724)))); }) / f3_111383); double az_111390 = ({ Value t269440 = get(get(sky3_111382, NM(575), SITE(176725)), NM(608), SITE(176726)); (num(t269440) - (num(({ const Value t269438 = w_111377; ({ const Value t269439[] = {get(self, NM(103), SITE(176727))}; invoke(t269438, NM(694), SITE(176728), t269439, uint32_t(1)); }); })) - (M_PI / 2.0))); });
Value L5_111391 = ({ const Value t269441 = get(self, NM(133), SITE(176729)); ({ const Value t269442[] = {made(SHAPE(2681), {Value(({ Value t269443 = get(get(sky3_111382, NM(575), SITE(176730)), NM(605), SITE(176731)); (num(t269443) / G.RAD10_5412); })), Value((az_111390 - ({ double t269444 = G.TAU67_5413; (t269444 * Jround((az_111390 / G.TAU67_5413))); }))), Value((-std::sin(num(get(get(sky3_111382, NM(575), SITE(176732)), NM(608), SITE(176733)))))), Value((less(get(get(sky3_111382, NM(606), SITE(176738)), NM(605), SITE(176739)), Value(0.0), 1) ? ({ Value t269446 = get(get(sky3_111382, NM(606), SITE(176734)), NM(66), SITE(176735)); (num(t269446) * num(({ const Value t269445[] = {get(get(sky3_111382, NM(606), SITE(176736)), NM(605), SITE(176737)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t269445, uint32_t(3)); }))); }) : 0.0)), t_111381, get(w_111377, NM(492), SITE(176740)), get(h4_111376, NM(533), SITE(176741)), get(h4_111376, NM(641), SITE(176742)), get(h4_111376, NM(489), SITE(176743)), get(h4_111376, NM(534), SITE(176744)), get(h4_111376, NM(754), SITE(176745)), get(h4_111376, NM(531), SITE(176746)), get(h4_111376, NM(532), SITE(176747)), get(h4_111376, NM(359), SITE(176748)), ({ const Value t269447[] = {h4_111376}; call(G.heavyOf_2395, undefined, t269447, uint32_t(1)); }), get(h4_111376, NM(1102), SITE(176749)), ({ const Value t269448 = get(h4_111376, NM(1063), SITE(176750)); truthy(t269448) ? t269448 : Value(0.0); }), Value(wide4_111388), Value(lift6_111389), get(get(w_111377, NM(104), SITE(176751)), NM(189), SITE(176752))})}; invoke(t269441, NM(75), SITE(176753), t269442, uint32_t(1)); }); });
(void)({ const Value t269451 = ({ const Value t269450 = self; Value t269449 = get(t269450, NM(1135), SITE(176754)); if (!truthy(t269449)) { t269449 = construct(G.Gone_1102, nullptr, uint32_t(0)); set(t269450, NM(1135), t269449, SITE(176755)); } t269449; }); ({ const Value t269452[] = {get(self, NM(502), SITE(176756))}; invoke(t269451, NM(428), SITE(176757), t269452, uint32_t(1)); }); });
Value V5_111392 = get(self, NM(603), SITE(176758));
(void)({ const Value t269453 = V5_111392; ({ const Value t269454[] = {h4_111376, L5_111391, get(self, NM(502), SITE(176759)), own9_111386}; invoke(t269453, NM(1285), SITE(176760), t269454, uint32_t(4)); }); });
Value PX_111393 = Value(function(w19413, "PX", 2, {b_111369, at19_111374, own9_111386, Value(f3_111383), Value(dz_111384)}, 2)); Value PY_111394 = Value(function(w19414, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_111371), 0), Value(up6_111387), Value(f3_111383), Value(dz_111384)}, 2)); Value cover3_111395 = ({ const Value t269455[] = {({ const Value t269456 = get(h4_111376, NM(1063), SITE(176761)); truthy(t269456) ? t269456 : Value(0.0); })}; call(G.clamp4_264, undefined, t269455, uint32_t(1)); }); Value snow2_111396 = ({ const Value t269457[] = {get(L5_111391, NM(104), SITE(176762)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value(({ double t269458 = (0.22 + (0.16 * num(get(L5_111391, NM(606), SITE(176763))))); (t269458 + (0.62 * num(get(L5_111391, NM(576), SITE(176764))))); }))}; call(G.mixc3_2555, undefined, t269457, uint32_t(3)); }); Value day17_111398 = get(L5_111391, NM(576), SITE(176765)); double lit8_111399 = ({ Value t269463 = ({ const Value t269459[] = {get(L5_111391, NM(630), SITE(176766)), Value(0.3), Value(3.6), Value((-2.6)), Value(0.3)}; call(G.lampAt_2590, undefined, t269459, uint32_t(5)); }); Jmax(num(t269463), (truthy(({ const bool t269462 = strip6_111379; !t269462 ? Value(t269462) : get(S44_111378, NM(607), SITE(176769)); })) ? ({ Value t269461 = ({ const Value t269460[] = {Value((9.0 - num(get(L5_111391, NM(630), SITE(176767))))), Value(0.0), Value(8.0)}; call(G.ease_267, undefined, t269460, uint32_t(3)); }); (num(t269461) * (1.0 - (0.5 * num(get(L5_111391, NM(576), SITE(176768)))))); }) : 0.0)); }); double need3_111400 = ({ double t269466 = (num(({ const Value t269464[] = {get(h4_111376, NM(489), SITE(176770)), Value(0.3), Value(0.6)}; call(G.ease_267, undefined, t269464, uint32_t(3)); })) * 0.5); Jmax(Jmax(lit8_111399, t269466), (num(({ const Value t269465[] = {get(h4_111376, NM(1246), SITE(176771)), Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t269465, uint32_t(3)); })) * 0.6)); });
Value R6_111401 = ({ const Value t269470 = ({ Value t269468; t269468 = ({ const Value t269469 = get(get(w_111377, NM(104), SITE(176772)), NM(675), SITE(176773)); if (t269469.none()) goto L269467; element(t269469, get(h4_111376, NM(650), SITE(176774))); }); L269467: t269468; }); truthy(t269470) ? t269470 : Value(object()); }); Value g0_111402 = (equal(Value(kindOf(get(R6_111401, NM(640), SITE(176778)))), TX(543)) ? ({ const Value t269471 = R6_111401; ({ const Value t269472[] = {Value(Jmod(num(({ Value t269473 = get(w_111377, NM(629), SITE(176775)); add(t269473, Value((num(t_111381) / 24.0))); })), 365.0))}; invoke(t269471, NM(640), SITE(176776), t269472, uint32_t(1)); }); }) : get(R6_111401, NM(640), SITE(176777))); Value soil_111403 = f19415(({ const Value t269474 = L5_111391; ({ const Value t269475[] = {(truthy(({ const Value t269476 = global(NM(122), SITE(176779)); ({ const Value t269477[] = {g0_111402}; invoke(t269476, NM(785), SITE(176780), t269477, uint32_t(1)); }); })) ? g0_111402 : listed({Value(78.0), Value(88.0), Value(58.0)}))}; invoke(t269474, NM(193), SITE(176781), t269475, uint32_t(1)); }); }), cover3_111395, snow2_111396); Value pale2_111404 = ({ const Value t269478[] = {get(L5_111391, NM(49), SITE(176782)), G.WHITE34_5414, Value((0.12 * num(day17_111398)))}; call(G.mixc3_2555, undefined, t269478, uint32_t(3)); }); Value line10_111405 = ({ const Value t269479[] = {({ const Value t269480[] = {soil_111403, ({ const Value t269481 = L5_111391; ({ const Value t269482[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t269481, NM(193), SITE(176783), t269482, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc3_2555, undefined, t269480, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(16.0)}), Value(0.5)}; call(G.mixc3_2555, undefined, t269479, uint32_t(3)); }); Value K2_111406 = ({ const Value t269489 = made(SHAPE(2682), {c2_111368, b_111369, right2_111385, ({ Value t269483 = get(b_111369, NM(8), SITE(176784)); add(t269483, get(b_111369, NM(140), SITE(176785))); }), get(self, NM(212), SITE(176786)), get(w_111377, NM(104), SITE(176787)), made(SHAPE(2683), {({ const Value t269484 = get(self, NM(296), SITE(176788)); truthy(t269484) ? t269484 : Value(0.0); }), t_111381, own9_111386}), own9_111386, Value(std::fabs(num(({ const Value t269485 = get(self, NM(296), SITE(176789)); truthy(t269485) ? t269485 : Value(0.0); })))), ({ const Value t269486 = get(self, NM(296), SITE(176790)); truthy(t269486) ? t269486 : Value(0.0); }), Value(f3_111383), k_111372, Value(dz_111384), PX_111393, PY_111394, Value(up6_111387), yh_111371->v, Value((num(own9_111386) - ((num(get(b_111369, NM(4), SITE(176791))) * num(at19_111374)) / num(k_111372)))), add(own9_111386, Value((({ Value t269487 = get(b_111369, NM(4), SITE(176792)); (num(t269487) * (1.0 - num(at19_111374))); }) / num(k_111372)))), L5_111391, line10_111405, pale2_111404, cover3_111395, h4_111376, get(self, NM(502), SITE(176793)), G.css2_2554, G.mixc3_2555, G.WHITE34_5414, G.LAMP9_5415, listed({Value(214.0), Value(60.0), Value(44.0)}), listed({Value(12.0), Value(14.0), Value(16.0)}), Value((std::fabs(num(({ const Value t269488 = get(self, NM(296), SITE(176794)); truthy(t269488) ? t269488 : Value(0.0); }))) * 0.03)), own9_111386, get(get(w_111377, NM(104), SITE(176795)), NM(675), SITE(176796)), Value(0.0), Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(h4_111376, NM(531), SITE(176797))))) * 55.0)))), Value(need3_111400), Value(need3_111400)}); set(self, NM(1195), t269489, SITE(176798)); t269489; });
(void)({ const Value t269490 = global(NM(50), SITE(176799)); ({ const Value t269491[] = {K2_111406, made(SHAPE(2684), {at19_111374, foot8_111380, S44_111378, snow2_111396, k_111372})}; invoke(t269490, NM(55), SITE(176800), t269491, uint32_t(2)); }); });
if (truthy(({ const bool t269492 = strip6_111379; !t269492 ? Value(t269492) : get(S44_111378, NM(565), SITE(176801)); }))) {
{
(void)({ const Value t269494 = ({ const Value t269493[] = {get(L5_111391, NM(13), SITE(176802))}; call(G.css2_2554, undefined, t269493, uint32_t(1)); }); set(c2_111368, NM(27), t269494, SITE(176803)); t269494; });
(void)({ const Value t269495 = c2_111368; ({ const Value t269496[] = {get(b_111369, NM(7), SITE(176804)), get(b_111369, NM(8), SITE(176805)), get(b_111369, NM(4), SITE(176806)), get(b_111369, NM(140), SITE(176807))}; invoke(t269495, NM(46), SITE(176808), t269496, uint32_t(4)); }); });
(void)({ const Value t269497 = self; ({ const Value t269498[] = {K2_111406, ({ const Value t269499 = L5_111391; ({ const Value t269500[] = {get(S44_111378, NM(1556), SITE(176809))}; invoke(t269499, NM(193), SITE(176810), t269500, uint32_t(1)); }); }), Value(need3_111400), snow2_111396, soil_111403}; invoke(t269497, NM(1504), SITE(176811), t269498, uint32_t(5)); }); });
return K2_111406;
}
}
if (strip6_111379) {
{
Value e_111414 = ({ const Value t269504 = ({ Value t269502; t269502 = ({ const Value t269503 = get(get(w_111377, NM(104), SITE(176812)), NM(1456), SITE(176813)); if (t269503.none()) goto L269501; get(t269503, NM(287), SITE(176814)); }); L269501: t269502; }); truthy(t269504) ? t269504 : Value(1.9); });
(void)({ Value t269506 = get(self, NM(212), SITE(176816)); ({ const Value t269505 = get(self, NM(502), SITE(176815)); set(t269506, NM(502), t269505, SITE(176817)); t269505; }); });
Value B14_111415 = ({ Obj* t269507 = object(2); copyInto(t269507, b_111369); t269507->put(NM(140), Value(((num(foot8_111380) - num(get(b_111369, NM(8), SITE(176818)))) + 3.0))); Value{t269507}; });
(void)({ Value t269512 = get(self, NM(212), SITE(176819)); f2261(c2_111368, B14_111415, t269512, made(SHAPE(2685), {add(get(self, NM(103), SITE(176820)), own9_111386), ({ const Value t269508 = get(self, NM(296), SITE(176821)); truthy(t269508) ? t269508 : Value(0.0); }), t_111381, get(self, NM(502), SITE(176822)), at19_111374, base11_111375, Value((-dz_111384)), Value(({ double t269511 = ({ Value t269510 = ({ Value t269509 = yh_111371->v; add(t269509, Value((num(base11_111375) * num(e_111414)))); }); (num(t269510) - num(get(b_111369, NM(8), SITE(176823)))); }); (t269511 / num(get(B14_111415, NM(140), SITE(176824)))); })), TX(1968), Value(0.0), Value((truthy(get(S44_111378, NM(1512), SITE(176825))) ? 200.0 : 0.0))})); });
(void)({ const Value t269513 = V5_111392; ({ const Value t269514[] = {K2_111406}; invoke(t269513, NM(602), SITE(176826), t269514, uint32_t(1)); }); });
Value as_111416 = ({ const Value t269515 = L5_111391; ({ const Value t269516[] = {({ const Value t269517 = get(S44_111378, NM(1556), SITE(176827)); truthy(t269517) ? t269517 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t269515, NM(193), SITE(176828), t269516, uint32_t(1)); }); });
(void)({ const Value t269518 = self; ({ const Value t269519[] = {K2_111406, as_111416, Value(need3_111400), snow2_111396, soil_111403}; invoke(t269518, NM(1504), SITE(176829), t269519, uint32_t(5)); }); });
return K2_111406;
}
}
(void)({ const Value t269521 = ({ const Value t269520[] = {get(L5_111391, NM(579), SITE(176830))}; call(G.css2_2554, undefined, t269520, uint32_t(1)); }); set(c2_111368, NM(27), t269521, SITE(176831)); t269521; });
(void)({ const Value t269522 = c2_111368; ({ const Value t269523[] = {get(b_111369, NM(7), SITE(176832)), Value((num(yh_111371->v) - 1.0)), get(b_111369, NM(4), SITE(176833)), Value((({ Value t269525 = ({ Value t269524 = get(b_111369, NM(8), SITE(176834)); add(t269524, get(b_111369, NM(140), SITE(176835))); }); (num(t269525) - num(yh_111371->v)); }) + 1.0))}; invoke(t269522, NM(46), SITE(176836), t269523, uint32_t(4)); }); });
(void)({ Value t269527 = get(b_111369, NM(7), SITE(176837)); Value t269528 = get(b_111369, NM(8), SITE(176838)); Value t269529 = get(b_111369, NM(4), SITE(176839)); f2246(c2_111368, L5_111391, t269527, t269528, t269529, (({ Value t269526 = yh_111371->v; (num(t269526) - num(get(b_111369, NM(8), SITE(176840)))); }) + 1.0), undefined); });
(void)({ const Value t269530 = self; ({ const Value t269531[] = {K2_111406}; invoke(t269530, NM(3162), SITE(176841), t269531, uint32_t(1)); }); });
(void)({ const Value t269532 = V5_111392; ({ const Value t269533[] = {K2_111406}; invoke(t269532, NM(602), SITE(176842), t269533, uint32_t(1)); }); });
Value tall2_111407 = ({ const Value t269535 = ({ Value t269534 = made(SHAPE(2686), {Value(3.4), Value(1.6)}); element(t269534, get(get(w_111377, NM(104), SITE(176843)), NM(80), SITE(176844))); }); truthy(t269535) ? t269535 : Value(1.0); }); double H7_111408 = ({ Value t269536 = yh_111371->v; (num(t269536) - num(get(b_111369, NM(8), SITE(176845)))); });
for (Walk t269537(listed({listed({Value(0.0), Value(0.16), Value(0.01), Value(0.82)}), listed({Value(1.0), Value(0.09), Value(0.03), Value(0.6)})})); t269537.next();) { const Value t269538 = listOf(t269537.now()); Value e_111417 = element(t269538, 0.0); Value a2_111418 = element(t269538, 1.0); Value sp_111419 = element(t269538, 2.0); Value far8_111420 = element(t269538, 3.0);
{
double veil4_111421 = (1.0 - std::exp(({ double t269539 = ((-3.912) * (truthy(e_111417) ? 1500.0 : 9000.0)); (t269539 / num(get(h4_111376, NM(531), SITE(176846)))); }))); Value col_111422 = ({ const Value t269540[] = {soil_111403, get(L5_111391, NM(579), SITE(176847)), Value(Jmax(num(far8_111420), veil4_111421))}; call(G.mixc3_2555, undefined, t269540, uint32_t(3)); }); double seen4_111423 = (1.0 - num(({ const Value t269541[] = {Value(veil4_111421), Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t269541, uint32_t(3)); })));
if ((seen4_111423 < 0.02)) {
continue;
}
(void)({ const Value t269543 = ({ const Value t269542[] = {col_111422, Value(seen4_111423)}; call(G.css2_2554, undefined, t269542, uint32_t(2)); }); set(c2_111368, NM(27), t269543, SITE(176848)); t269543; });
(void)({ const Value t269544 = c2_111368; invoke(t269544, NM(119), SITE(176849), nullptr, uint32_t(0)); });
(void)({ const Value t269545 = c2_111368; ({ const Value t269546[] = {get(b_111369, NM(7), SITE(176850)), add(yh_111371->v, Value(1.0))}; invoke(t269545, NM(326), SITE(176851), t269546, uint32_t(2)); }); });
double sc_111424 = (60.0 * (truthy(e_111417) ? 0.8 : 1.0)); double off3_111425 = ((num(own9_111386) * num(sp_111419)) * sc_111424);
{ double x_111426 = ({ double t269548 = (num(get(b_111369, NM(7), SITE(176852))) - 8.0); (t269548 - Jmod((Jmod(num(add(get(b_111369, NM(7), SITE(176853)), Value(off3_111425))), 8.0) + 8.0), 8.0)); });
for (; ({ double t269549 = x_111426; less(Value(t269549), add(right2_111385, Value(8.0)), 2); }); (void)(x_111426 = (x_111426 + 8.0))) {
{
double u_111427 = ((x_111426 + off3_111425) / sc_111424);
(void)({ const Value t269550 = c2_111368; ({ const Value t269551[] = {Value(x_111426), Value(({ Value t269557 = yh_111371->v; (num(t269557) - Jmin((H7_111408 * 0.7), ({ double t269556 = ({ double t269552 = (H7_111408 * num(a2_111418)); (t269552 * num((truthy(e_111417) ? Value(1.0) : tall2_111407))); }); (t269556 * ({ double t269555 = (0.75 + (0.5 * num(({ const Value t269553[] = {get(w_111377, NM(492), SITE(176854)), add(Value(1501.0), e_111417), Value((u_111427 * 0.5))}; call(G.noise_269, undefined, t269553, uint32_t(3)); })))); (t269555 + (0.25 * num(({ const Value t269554[] = {get(w_111377, NM(492), SITE(176855)), add(Value(1503.0), e_111417), Value((u_111427 * 1.7))}; call(G.noise_269, undefined, t269554, uint32_t(3)); })))); })); }))); }))}; invoke(t269550, NM(276), SITE(176856), t269551, uint32_t(2)); }); });
}
} }
(void)({ const Value t269558 = c2_111368; ({ const Value t269559[] = {right2_111385, add(yh_111371->v, Value(1.0))}; invoke(t269558, NM(276), SITE(176857), t269559, uint32_t(2)); }); });
(void)({ const Value t269560 = c2_111368; invoke(t269560, NM(204), SITE(176858), nullptr, uint32_t(0)); });
}
}
{
Value q2_111428 = ({ const Value t269561 = c2_111368; ({ const Value t269562[] = {Value(0.0), yh_111371->v, Value(0.0), ground8_111370}; invoke(t269561, NM(301), SITE(176859), t269562, uint32_t(4)); }); });
(void)({ const Value t269563 = q2_111428; ({ const Value t269564[] = {Value(0.0), ({ const Value t269565[] = {({ const Value t269566[] = {soil_111403, get(L5_111391, NM(579), SITE(176860)), Value((0.5 + (0.4 * (1.0 - std::exp(((-600.0) / num(get(h4_111376, NM(531), SITE(176861)))))))))}; call(G.mixc3_2555, undefined, t269566, uint32_t(3)); })}; call(G.css2_2554, undefined, t269565, uint32_t(1)); })}; invoke(t269563, NM(45), SITE(176862), t269564, uint32_t(2)); }); });
(void)({ const Value t269567 = q2_111428; ({ const Value t269568[] = {Value(1.0), ({ const Value t269569[] = {soil_111403}; call(G.css2_2554, undefined, t269569, uint32_t(1)); })}; invoke(t269567, NM(45), SITE(176863), t269568, uint32_t(2)); }); });
(void)({ const Value t269570 = q2_111428; set(c2_111368, NM(27), t269570, SITE(176864)); t269570; });
(void)({ const Value t269571 = c2_111368; ({ const Value t269572[] = {get(b_111369, NM(7), SITE(176865)), yh_111371->v, get(b_111369, NM(4), SITE(176866)), Value(({ Value t269574 = ({ Value t269573 = get(b_111369, NM(8), SITE(176867)); add(t269573, get(b_111369, NM(140), SITE(176868))); }); (num(t269574) - num(yh_111371->v)); }))}; invoke(t269571, NM(46), SITE(176869), t269572, uint32_t(4)); }); });
}
(void)({ const Value t269575 = self; ({ const Value t269576[] = {K2_111406, ({ const Value t269577 = L5_111391; ({ const Value t269578[] = {listed({Value(58.0), Value(61.0), Value(65.0)})}; invoke(t269577, NM(193), SITE(176870), t269578, uint32_t(1)); }); }), Value(need3_111400), snow2_111396, soil_111403}; invoke(t269575, NM(1504), SITE(176871), t269576, uint32_t(5)); }); });
return K2_111406;
}
// function 165060
Value w19553(const Call& c) { (void)c;     Value p_112157 = c[0]; Value q2_112158 = c[1]; 
return Value(({ Value t271134 = get(p_112157, NM(103), SITE(178275)); (num(t271134) - num(get(q2_112158, NM(103), SITE(178276)))); }));
}
// out 166993
Value w19710(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t273590 = ({ Value t273588; t273588 = ({ const Value t273589 = get(self, NM(1083), SITE(180731)); if (t273589.none()) goto L273587; get(t273589, NM(1891), SITE(180732)); }); L273587: t273588; }); truthy(t273590) ? t273590 : null; });
}
// function 167270
Value w19726(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_112919 = c[0]; Value v2_112920 = c[1]; 
return ({ const Value t274097 = get(self, NM(3849), SITE(181322)); ({ const Value t274098[] = {TX(3009), made(SHAPE(1209), {k_112919, v2_112920})}; invoke(t274097, NM(2528), SITE(181323), t274098, uint32_t(2)); }); });
}
// need3 167925
Value f19803(Value L5_113329, double air_113333, Value x_113094) { 
return ({ const Value t275516 = L5_113329; ({ const Value t275517[] = {Value(function(w19804, "", 2, {Value(air_113333), x_113094}, 2)), Value((-air_113333))}; invoke(t275516, NM(132), SITE(183059), t275517, uint32_t(2)); }); });
}
// k 169528
Value w19954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_113950 = c[0]; 
return Value((less(x_113950, Value(0.0), 2) ? 0.0 : ({ Value t277179 = get(self, NM(126), SITE(184487)); Jmin(num(t277179), double(i32((num(x_113950) / G.STEP16_5603)) | i32(0.0))); })));
}
// gridOf 169548
Value w19958(const Call& c) { (void)c;     Value track3_113964 = c[0]; Value n3_113965 = c[1]; Value len3_113966 = c[2]; Value t277197 = c[3]; if (t277197.undef()) t277197 = Value(4.6); Value longest2_113967 = t277197; 
return made(SHAPE(33), {Value(({ double t277199 = ((-0.6) - ({ double t277198 = Jmax(8.0, num(add(longest2_113967, Value(3.0)))); (t277198 * double(i32(num(n3_113965)) >> (u32(1.0) & 31))); })); (t277199 - (num(len3_113966) / 2.0)); })), ({ const Value t277200 = track3_113964; ({ const Value t277201[] = {Value(double(i32(num(n3_113965)) & i32(1.0))), Value(0.0)}; invoke(t277200, NM(8), SITE(184496), t277201, uint32_t(2)); }); })});
}
// none 171131
Value w20053(const Call& c) { (void)c;      
return TX(14979);
}
// log 171243
Value w20088(const Call& c) { (void)c;     Value x_114378 = c[0]; Value k_114379 = c[1]; 
return (equal(k_114379, TX(566)) ? TX(15111) : TX(15112));
}
// tease 171305
Value w20106(const Call& c) { (void)c;      
return TX(15187);
}
// none 171366
Value w20126(const Call& c) { (void)c;     Value x_114416 = c[0]; Value D11_114417 = c[1]; 
(void)f5662(x_114416, TX(2), D11_114417);
return (equal(get(get(x_114416, NM(116), SITE(186052)), NM(2195), SITE(186053)), TX(3232)) ? TX(15292) : TX(15293));
}
// lines 171377
Value w20128(const Call& c) { Globals& G = *now_; (void)c;     Value x_114418 = c[0]; 
return ({ Arr* t278478 = array(13); t278478->push(listed({TX(2), TX(15295)})); t278478->push(listed({TX(14929), TX(15296), TX(14045)})); t278478->push(listed({TX(248), TX(15297)})); t278478->push(listed({TX(2650), TX(15298), TX(15299)})); spread(t278478, (truthy(({ const Value t278479[] = {x_114418}; call(G.told2_5664, undefined, t278479, uint32_t(1)); })) ? listed({listed({TX(2650), TX(15300), TX(117)})}) : (equal(get(get(x_114418, NM(116), SITE(186056)), NM(2195), SITE(186057)), TX(3232)) ? listed({listed({TX(2650), TX(15301), TX(117)})}) : (truthy(get(get(x_114418, NM(116), SITE(186054)), NM(2195), SITE(186055))) ? listed({listed({TX(2650), TX(15302), TX(117)})}) : Value(array()))))); t278478->push(listed({TX(14929), TX(15303), TX(4836)})); spread(t278478, (truthy(get(get(x_114418, NM(116), SITE(186058)), NM(4301), SITE(186059))) ? listed({listed({TX(2), TX(15304)}), listed({TX(2650), TX(15305), TX(15306)}), listed({TX(2), TX(15307)}), listed({TX(2650), TX(15308), TX(15309)})}) : listed({listed({TX(248), TX(15310)}), listed({TX(2), TX(15311)}), listed({TX(2650), TX(15312), TX(15309)}), listed({TX(2650), TX(15313), TX(15309)}), listed({TX(2650), TX(15314), TX(6779)}), listed({TX(2650), TX(15315), TX(6779)})}))); t278478->push(listed({TX(248), TX(15316)})); t278478->push(listed({TX(2650), TX(15317), TX(117)})); t278478->push(listed({TX(2650), TX(15318), TX(117)})); t278478->push(listed({TX(248), TX(15319)})); t278478->push(listed({TX(2), TX(15320)})); t278478->push(listed({TX(2650), TX(15321), TX(117)})); Value{t278478}; });
}
// only 171441
Value w20148(const Call& c) { Globals& G = *now_; (void)c;     Value x_114434 = c[0]; 
return ({ const Value t278490 = ({ const Value t278489[] = {x_114434}; call(G.know_5667, undefined, t278489, uint32_t(1)); }); !truthy(t278490) ? t278490 : Value(equal(get(get(x_114434, NM(550), SITE(186074)), NM(4302), SITE(186075)), TX(2649))); });
}
// log 171458
Value w20154(const Call& c) { (void)c;      
return TX(15398);
}
// lines 172212
Value w20322(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15898)}), listed({TX(3247), TX(15899)}), listed({TX(3247), TX(15900)})});
}
// f3 175025
Value f20740(Value v_115389, Value s2_115385, Value e_115386) { Globals& G = *now_; 
return ({ const Value t280693[] = {Value(Jround(({ double t280698 = ({ Value t280697 = ({ const Value t280694[] = {s2_115385, ({ const Value t280695 = v_115389; truthy(t280695) ? t280695 : Value(0.0); })}; call(G.pays_5954, undefined, t280694, uint32_t(2)); }); (num(t280697) * num(({ const Value t280696 = get(e_115386, NM(87), SITE(187900)); truthy(t280696) ? t280696 : Value(1.0); }))); }); (t280698 * (truthy(get(e_115386, NM(2137), SITE(187901))) ? G.CLUTCHPAY_5760 : 1.0)); })))}; call(G.money_5707, undefined, t280693, uint32_t(1)); });
}
// function 175504
Value w20782(const Call& c) { (void)c;   const Value day17_115473 = c.fn->held_()[0];  Value x_115477 = c[0]; 
return Value(equal(get(get(x_115477, NM(806), SITE(188213)), NM(576), SITE(188214)), day17_115473));
}
// function 175625
Value w20862(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115594 = c.fn->held_()[0];  Value p_115637 = c[0]; 
return ({ const bool t281870 = !truthy(element(get(c2_115594, NM(798), SITE(189102)), p_115637)); !t281870 ? Value(t281870) : ({ const Value t281868 = element(G.PARTS2_5899, p_115637); ({ const Value t281869[] = {get(c2_115594, NM(495), SITE(189103))}; invoke(t281868, NM(3006), SITE(189104), t281869, uint32_t(1)); }); }); });
}
// annul 175726
Value w20921(const Call& c) { Globals& G = *now_; (void)c;     Value s0_115733 = c[0]; 
Value s2_115734 = ({ const Value t282201[] = {s0_115733}; call(global(NM(2188), SITE(189465)), undefined, t282201, uint32_t(1)); }); Value again4_115735 = ({ const Value t282202 = G.WAY6_5974; ({ const Value t282203[] = {s2_115734}; invoke(t282202, NM(2229), SITE(189466), t282203, uint32_t(1)); }); });
return listed({s2_115734, again4_115735});
}
// waiting 175742
Value w20927(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115749 = c[0]; 
return ({ const Value t282220 = G.TALE_5976; ({ const Value t282221[] = {s2_115749}; invoke(t282220, NM(2201), SITE(189483), t282221, uint32_t(1)); }); });
}
// set 176812
Value w21066(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_116052 = c[0]; Value coat3_116053 = c[1]; Value t283072 = c[2]; if (t283072.undef()) t283072 = Value(object()); Value info_116054 = t283072; 
(void)({ const Value t283073 = i_116052; set(self, NM(495), t283073, SITE(190582)); t283073; });
(void)({ const Value t283074 = coat3_116053; set(self, NM(1223), t283074, SITE(190583)); t283074; });
(void)({ const Value t283075 = get(self, NM(1245), SITE(190584)); ({ const Value t283076[] = {i_116052, ({ Obj* t283077 = object(2); copyInto(t283077, info_116054); t283077->put(NM(1556), null); Value{t283077}; })}; invoke(t283075, NM(2527), SITE(190585), t283076, uint32_t(2)); }); });
(void)({ const double t283078 = 0.0; set(get(self, NM(1245), SITE(190586)), NM(702), Value(t283078), SITE(190587)); t283078; });
(void)({ const Value t283079 = f6080(i_116052, get(self, NM(1245), SITE(190588))); set(self, NM(127), t283079, SITE(190589)); t283079; });
return self;
}
// cover 176903
Value w21072(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_116092 = c[0]; Value V5_116093 = c[1]; const Value t283225 = c[2]; needObject(t283225); Value t283226 = get(t283225, NM(126), SITE(190742)); if (t283226.undef()) t283226 = Value(1.0); Value n3_116094 = t283226; Value paper2_116095 = get(t283225, NM(931), SITE(190743)); 
Value A3_116096 = ({ Value t283227 = G.ART2_708; element(t283227, get(self, NM(495), SITE(190744))); }); Value G22_116097 = get(self, NM(127), SITE(190745)); Value P15_116098 = ({ const Value t283228[] = {get(self, NM(495), SITE(190746))}; call(G.panes_710, undefined, t283228, uint32_t(1)); }); Value k_116099 = get(V5_116093, NM(152), SITE(190747)); Value tape2_116100 = (truthy(paper2_116095) ? TX(16777) : TX(16778)); Value p_116101 = ({ const Value t283229[] = {x_116092, k_116099}; construct(G.Pen2_2405, t283229, uint32_t(2)); });
(void)({ const Value t283230 = x_116092; invoke(t283230, NM(35), SITE(190748), nullptr, uint32_t(0)); });
(void)({ const Value t283231 = x_116092; ({ const Value t283232[] = {({ const Value t283233 = V5_116093; ({ const Value t283234[] = {get(get(self, NM(1245), SITE(190749)), NM(321), SITE(190750))}; invoke(t283233, NM(477), SITE(190751), t283234, uint32_t(1)); }); }), get(V5_116093, NM(8), SITE(190752))}; invoke(t283231, NM(187), SITE(190753), t283232, uint32_t(2)); }); });

(void)({ const Value t283235 = x_116092; ({ const Value t283236[] = {Value(1.0), Value((-1.0))}; invoke(t283235, NM(188), SITE(190754), t283236, uint32_t(2)); }); });
(void)({ const Value t283237 = x_116092; ({ const Value t283238[] = {k_116099, k_116099}; invoke(t283237, NM(188), SITE(190755), t283238, uint32_t(2)); }); });
if (truthy(P15_116098)) {
{
Value B14_116113 = get(P15_116098, NM(476), SITE(190756)); Value big4_116114 = ({ const Value t283239 = B14_116113; ({ const Value t283240[] = {Value(function(w21074, "", 3, {B14_116113}, 2)), Value(0.0)}; invoke(t283239, NM(132), SITE(190757), t283240, uint32_t(2)); }); });
(void)({ const Value t283241 = x_116092; invoke(t283241, NM(35), SITE(190758), nullptr, uint32_t(0)); });
(void)({ const Value t283242 = x_116092; ({ const Value t283243[] = {Value(0.01), Value(0.01)}; invoke(t283242, NM(188), SITE(190759), t283243, uint32_t(2)); }); });
(void)({ const Value t283244 = x_116092; ({ const Value t283245[] = {get(P15_116098, NM(314), SITE(190760))}; invoke(t283244, NM(121), SITE(190761), t283245, uint32_t(1)); }); });
(void)({ const Value t283246 = x_116092; ({ const Value t283247[] = {Value(100.0), Value(100.0)}; invoke(t283246, NM(188), SITE(190762), t283247, uint32_t(2)); }); });
(void)({ const Value t283248 = B14_116113; ({ const Value t283249[] = {Value(function(w21075, "", 2, {n3_116094, B14_116113, big4_116114, paper2_116095, p_116101}, 2))}; invoke(t283248, NM(21), SITE(190763), t283249, uint32_t(1)); }); });
(void)({ const Value t283250 = x_116092; invoke(t283250, NM(40), SITE(190764), nullptr, uint32_t(0)); });
if (less(n3_116094, Value(0.3), 1)) {
{
(void)({ const Value t283251 = x_116092; invoke(t283251, NM(35), SITE(190765), nullptr, uint32_t(0)); });
(void)({ const Value t283252 = x_116092; const Value t283254 = get(t283252, NM(30), SITE(190766)); const double t283255 = (num(t283254) * Jmin(1.0, ((num(n3_116094) * 1.4) - 0.4))); set(t283252, NM(30), Value(t283255), SITE(190767)); t283255; });
(void)({ const Value t283256 = x_116092; ({ const Value t283257[] = {Value(0.01), Value(0.01)}; invoke(t283256, NM(188), SITE(190768), t283257, uint32_t(2)); }); });
(void)({ const Value t283258 = tape2_116100; set(x_116092, NM(289), t283258, SITE(190769)); t283258; });
(void)({ const double t283259 = Jmax(3.0, (120.0 / num(k_116099))); set(x_116092, NM(290), Value(t283259), SITE(190770)); t283259; });
(void)({ const Value t283260 = x_116092; ({ const Value t283261[] = {get(P15_116098, NM(314), SITE(190771))}; invoke(t283260, NM(291), SITE(190772), t283261, uint32_t(1)); }); });
(void)({ const Value t283262 = x_116092; invoke(t283262, NM(40), SITE(190773), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t283263 = !truthy(P15_116098); t283263 ? Value(t283263) : get(G22_116097, NM(461), SITE(190774)); }))) {
{
double w_116125 = Jmin(0.3, (num(get(G22_116097, NM(85), SITE(190775))) * 0.16)); double a2_116126 = (num(get(G22_116097, NM(2134), SITE(190776))) - w_116125); double b_116127 = Jmax(0.24, num(get(G22_116097, NM(796), SITE(190777)))); double h4_116128 = Jmax(0.24, (num(get(G22_116097, NM(227), SITE(190778))) * 0.34));
if (less(n3_116094, Value(0.4), 1)) {
{
(void)({ const Value t283264 = p_116101; ({ const Value t283265[] = {listed({listed({Value(a2_116126), Value(b_116127)}), listed({Value((a2_116126 + (2.0 * w_116125))), Value((b_116127 + 0.02))}), listed({Value(((a2_116126 + (2.0 * w_116125)) - 0.03)), Value((b_116127 + h4_116128))}), listed({Value((a2_116126 + 0.02)), Value(((b_116127 + h4_116128) + 0.02))})}), (truthy(paper2_116095) ? TX(16779) : TX(16780)), TX(16781), Value(0.008)}; invoke(t283264, NM(124), SITE(190779), t283265, uint32_t(4)); }); });
(void)({ const Value t283266 = x_116092; invoke(t283266, NM(35), SITE(190780), nullptr, uint32_t(0)); });
(void)({ const Value t283267 = x_116092; invoke(t283267, NM(119), SITE(190781), nullptr, uint32_t(0)); });
(void)({ const Value t283268 = x_116092; ({ const Value t283269[] = {Value(a2_116126), Value(b_116127), Value((2.0 * w_116125)), Value(h4_116128)}; invoke(t283268, NM(120), SITE(190782), t283269, uint32_t(4)); }); });
(void)({ const Value t283270 = x_116092; invoke(t283270, NM(121), SITE(190783), nullptr, uint32_t(0)); });
if (truthy(paper2_116095)) {
{
(void)f21073(Value(a2_116126), Value(b_116127), Value((a2_116126 + (2.0 * w_116125))), Value((b_116127 + h4_116128)), null, Value(0.0), paper2_116095, p_116101);
(void)({ const Value t283271 = p_116101; ({ const Value t283272[] = {Value((a2_116126 + 0.02)), Value((b_116127 + (h4_116128 * 0.42))), Value(((2.0 * w_116125) - 0.04)), Value((h4_116128 * 0.44)), TX(16779), Value(0.0)}; invoke(t283271, NM(61), SITE(190784), t283272, uint32_t(6)); }); });
(void)({ const Value t283273 = p_116101; ({ const Value t283274[] = {TX(16782), Value((a2_116126 + w_116125)), Value((b_116127 + (h4_116128 * 0.66))), Value((w_116125 * 0.3)), TX(12189)}; invoke(t283273, NM(174), SITE(190785), t283274, uint32_t(5)); }); });
(void)({ const Value t283275 = p_116101; ({ const Value t283276[] = {TX(16783), Value((a2_116126 + w_116125)), Value((b_116127 + (h4_116128 * 0.46))), Value((w_116125 * 0.27)), TX(12189)}; invoke(t283275, NM(174), SITE(190786), t283276, uint32_t(5)); }); });
}
}
(void)({ const Value t283277 = x_116092; invoke(t283277, NM(40), SITE(190787), nullptr, uint32_t(0)); });
for (Walk t283278(listed({listed({Value(a2_116126), Value((b_116127 + h4_116128))}), listed({Value(((a2_116126 + (2.0 * w_116125)) - 0.03)), Value(((b_116127 + h4_116128) - 0.02))})})); t283278.next();) { Value q2_116129 = t283278.now();
(void)({ const Value t283279 = p_116101; ({ const Value t283280[] = {element(q2_116129, 0.0), element(q2_116129, 1.0), Value(function(w21077, "", 1, {tape2_116100}, 2)), Value(0.7)}; invoke(t283279, NM(664), SITE(190788), t283280, uint32_t(4)); }); });
}
}
}
}
}
(void)({ const Value t283281 = get(A3_116096, NM(236), SITE(190789)); ({ const Value t283282[] = {Value(function(w21078, "", 2, {n3_116094, p_116101, paper2_116095}, 2))}; invoke(t283281, NM(21), SITE(190790), t283282, uint32_t(1)); }); });
(void)({ const Value t283283 = x_116092; invoke(t283283, NM(40), SITE(190791), nullptr, uint32_t(0)); });
return undefined;
}
// still 177400
Value w21163(const Call& c) { Globals& G = *now_; (void)c;      
return G.still9_8336;
}
// on5 177542
Value w21182(const Call& c) { (void)c;     Value t_116319 = c[0]; Value a2_116320 = c[1]; Value b_116321 = c[2]; 
return Value((less(t_116319, a2_116320, 3) && less(t_116319, b_116321, 0)));
}
// function 178171
Value w21235(const Call& c) { (void)c;     Value c2_116486 = c[0]; 
return ({ const Value t284216 = c2_116486; ({ const Value t284217[] = {TX(4256), Value(function(w21236, "", 1, {c2_116486}, 2))}; invoke(t284216, NM(2432), SITE(191462), t284217, uint32_t(2)); }); });
}
// at 178574
Value w21325(const Call& c) { Globals& G = *now_; (void)c;   const Value w_116721 = c.fn->held_()[0]; const Value t0_116722 = c.fn->held_()[1];  Value t_116723 = c[0]; 
return made(SHAPE(2945), {({ const Value t284806 = w_116721; ({ const Value t284807[] = {t_116723}; invoke(t284806, NM(81), SITE(191926), t284807, uint32_t(1)); }); }), made(SHAPE(2946), {TX(4259), ({ const Value t284808[] = {t_116723, add(t0_116722, Value(0.6)), add(t0_116722, Value(5.0))}; call(G.on5_6057, undefined, t284808, uint32_t(3)); })})});
}
// function 178575
Value w21326(const Call& c) { (void)c;     Value c2_116724 = c[0]; 
return ({ const Value t284809 = get(c2_116724, NM(1184), SITE(191927)); truthy(t284809) ? t284809 : get(get(c2_116724, NM(703), SITE(191928)), NM(461), SITE(191929)); });
}
// HIGH 178597
Value w21339(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH10_6149);
}
// RARE 178601
Value w21343(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE4_6186;
}
// function 180076
Value w21534(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117136 = c[0]; 
const Value t285993 = c2_117136; needObject(t285993); Value P15_117137 = get(t285993, NM(876), SITE(192829)); Value w_117138 = ({ const Value t285994[] = {TX(3154), get(P15_117137, NM(715), SITE(192830))}; construct(G.Way2_6034, t285994, uint32_t(2)); }); double x_117139 = (num(get(P15_117137, NM(133), SITE(192831))) - 0.1); Value tube8_117140 = ({ const Value t285995[] = {get(P15_117137, NM(542), SITE(192832)), TX(4502)}; call(G.has9_6157, undefined, t285995, uint32_t(2)); });
(void)({ const Value t286002 = ({ const Value t286000 = ({ const Value t285998 = ({ const Value t285996 = w_117138; ({ const Value t285997[] = {TX(500), Value(1.4)}; invoke(t285996, NM(1131), SITE(192833), t285997, uint32_t(2)); }); }); ({ const Value t285999[] = {TX(286), Value(0.2)}; invoke(t285998, NM(1131), SITE(192834), t285999, uint32_t(2)); }); }); ({ const Value t286001[] = {Value(x_117139), Value(0.9)}; invoke(t286000, NM(1127), SITE(192835), t286001, uint32_t(2)); }); }); ({ const Value t286003[] = {Value(1.0)}; invoke(t286002, NM(169), SITE(192836), t286003, uint32_t(1)); }); });
Value t0_117141 = get(w_117138, NM(174), SITE(192837));
(void)({ const Value t286012 = ({ const Value t286010 = ({ const Value t286008 = ({ const Value t286006 = ({ const Value t286004 = w_117138; ({ const Value t286005[] = {TX(286), Value(3.0), made(SHAPE(1039), {made(SHAPE(1088), {listed({Value(0.08), Value(0.56)})})})}; invoke(t286004, NM(1131), SITE(192838), t286005, uint32_t(3)); }); }); ({ const Value t286007[] = {TX(500), Value(0.8)}; invoke(t286006, NM(1131), SITE(192839), t286007, uint32_t(2)); }); }); ({ const Value t286009[] = {get(P15_117137, NM(715), SITE(192840)), Value(1.0)}; invoke(t286008, NM(1127), SITE(192841), t286009, uint32_t(2)); }); }); ({ const Value t286011[] = {TX(1261), Value(1.0)}; invoke(t286010, NM(1131), SITE(192842), t286011, uint32_t(2)); }); }); invoke(t286012, NM(101), SITE(192843), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117138, NM(174), SITE(192844)), Value(array()), listed({listed({Value(1.2), TX(742), Value(2.0), Value(0.5)}), listed({add(t0_117141, Value(2.5)), TX(742), Value(2.0), Value(0.5)})}), Value(function(w21535, "at", 1, {w_117138, t0_117141, P15_117137}, 2))});
}
// glitter 180876
Value w21674(const Call& c) { (void)c;     Value p_117495 = c[0]; Value x_117496 = c[1]; Value u_117497 = c[2]; Value t_117498 = c[3]; 
(void)({ const Value t286981 = p_117495; ({ const Value t286982[] = {glue({TX(89), Value((num(x_117496) - (0.16 * num(u_117497)))), TX(17211), x_117496, TX(67), Value(0.03), TX(67), add(x_117496, Value((0.2 * num(u_117497)))), TX(17211), add(x_117496, Value(0.05)), TX(17225), Value((num(x_117496) - (0.16 * num(u_117497)))), TX(17213)}), TX(4705), Value(0.0)}; invoke(t286981, NM(550), SITE(193399), t286982, uint32_t(3)); }); });
{ double n3_117499 = 0.0;
for (; (n3_117499 < 16.0); (n3_117499 = (n3_117499 + 1.0))) {
{
Value a2_117500 = add(x_117496, Value(((((Jmod((n3_117499 * 37.0), 100.0) / 100.0) - 0.5) * 0.3) * num(u_117497))));
if ((std::sin(({ double t286984 = (num(t_117498) * 3.0); (t286984 + (n3_117499 * 2.0)); })) > (-0.2))) {
(void)({ const Value t286985 = p_117495; ({ const Value t286986[] = {a2_117500, Value((0.012 + ((Jmod((n3_117499 * 13.0), 10.0) - 5.0) * 0.0011))), Value(0.0028), (truthy(double(i32(n3_117499) & i32(1.0))) ? TX(17226) : TX(4068)), Value(0.0)}; invoke(t286985, NM(171), SITE(193400), t286986, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 182126
Value w21720(const Call& c) { (void)c;   const Value who3_117635 = c.fn->held_()[0]; const Value when2_117636 = c.fn->held_()[1];  Value l_117637 = c[0]; 
return Value((equal(element(l_117637, 1.0), who3_117635) && equal(element(l_117637, 2.0), when2_117636)));
}
// function 182284
Value w21765(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117747 = c[0]; 
const Value t287386 = c2_117747; needObject(t287386); Value P15_117748 = get(t287386, NM(876), SITE(193705)); double x_117749 = (num(get(get(get(P15_117748, NM(81), SITE(193706)), NM(653), SITE(193707)), NM(7), SITE(193708))) - 0.3); Value w_117750 = ({ const Value t287387[] = {TX(3158), get(P15_117748, NM(715), SITE(193709)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6034, t287387, uint32_t(3)); }); Value h4_117751 = ({ const Value t287388[] = {TX(3158), get(P15_117748, NM(715), SITE(193710))}; construct(G.Way2_6034, t287388, uint32_t(2)); });
(void)({ const Value t287401 = ({ const Value t287399 = ({ const Value t287397 = ({ const Value t287395 = ({ const Value t287393 = ({ const Value t287391 = ({ const Value t287389 = w_117750; ({ const Value t287390[] = {Value(x_117749)}; invoke(t287389, NM(1127), SITE(193711), t287390, uint32_t(1)); }); }); ({ const Value t287392[] = {Value(1.0)}; invoke(t287391, NM(169), SITE(193712), t287392, uint32_t(1)); }); }); ({ const Value t287394[] = {TX(1209), Value(1.4)}; invoke(t287393, NM(1131), SITE(193713), t287394, uint32_t(2)); }); }); ({ const Value t287396[] = {TX(286), Value(1.6), made(SHAPE(1039), {made(SHAPE(1697), {listed({Value(0.42), Value(0.42)}), listed({Value(0.3), Value(0.4)}), Value((-0.3))})})}; invoke(t287395, NM(1131), SITE(193714), t287396, uint32_t(3)); }); }); ({ const Value t287398[] = {TX(1209), Value(2.0)}; invoke(t287397, NM(1131), SITE(193715), t287398, uint32_t(2)); }); }); ({ const Value t287400[] = {get(P15_117748, NM(715), SITE(193716))}; invoke(t287399, NM(1127), SITE(193717), t287400, uint32_t(1)); }); }); invoke(t287401, NM(101), SITE(193718), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117750, NM(174), SITE(193719)), listed({listed({Value((((x_117749 - num(get(P15_117748, NM(715), SITE(193720)))) / 1.15) + 3.4)), TX(3158), TX(17244)})}), Value(array()), Value(function(w21766, "at", 1, {w_117750, Value(x_117749), P15_117748}, 2))});
}
// at 182444
Value w21812(const Call& c) { Globals& G = *now_; (void)c;   const Value k_117892 = c.fn->held_()[0]; const Value t0_117893 = c.fn->held_()[1]; const Value t1_117894 = c.fn->held_()[2]; const double a2_117890 = num(c.fn->held_()[3]);  Value t_117895 = c[0]; 
Value m3_117896 = ({ const Value t287804 = k_117892; ({ const Value t287805[] = {t_117895}; invoke(t287804, NM(81), SITE(194040), t287805, uint32_t(1)); }); });
return made(SHAPE(1012), {listed({m3_117896}), (truthy(({ const Value t287807 = ({ const Value t287806[] = {t_117895, Value((num(t0_117893) - 0.5)), add(t1_117894, Value(2.6))}; call(G.on10_6279, undefined, t287806, uint32_t(3)); }); !truthy(t287807) ? t287807 : m3_117896; })) ? listed({Value(function(w21813, "", 1, {m3_117896, Value(a2_117890)}, 2))}) : Value(array()))});
}
// story2 182572
Value w21856(const Call& c) { Globals& G = *now_; (void)c;     Value id_117971 = c[0]; Value c2_117972 = c[1]; 
return ({ Obj* t287934 = object(2); t287934->put(NM(80), id_117971); copyInto(t287934, ({ const Value t287935 = element(G.STORIES3_6282, id_117971); const Value t287936 = element(t287935, Value(1.0)); ({ const Value t287937[] = {c2_117972}; call(t287936, t287935, t287937, uint32_t(1)); }); })); Value{t287934}; });
}
// gain 182650
Value w21862(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t287970 = ({ double t287969 = Jpow(num(get(self, NM(702), SITE(194177))), 1.5); (t287969 * num(get(self, NM(2539), SITE(194178)))); }); (t287970 * G.LEVEL11_6290); }));
}
// load 182654
static Sleeper g21863(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value ctx_117983 = c[0]; Value place9_117984 = c[1]; 
if (truthy(({ const Value t287971 = ctx_117983; !truthy(t287971) ? t287971 : Value(!equal(ctx_117983, get(self, NM(2205), SITE(194179)))); }))) {
{
(void)({ const Value t287972 = self; invoke(t287972, NM(1150), SITE(194180), nullptr, uint32_t(0)); });
(void)({ const Value t287973 = ctx_117983; set(self, NM(2205), t287973, SITE(194181)); t287973; });
(void)({ const Value t287974 = Value(object()); set(self, NM(1711), t287974, SITE(194182)); t287974; });
(void)({ const Value t287975 = null; set(self, NM(143), t287975, SITE(194183)); t287975; });
}
}
if ((({ Value t287977 = get(self, NM(1683), SITE(194184)); less(t287977, ({ const Value t287976 = global(NM(768), SITE(194185)); invoke(t287976, NM(219), SITE(194186), nullptr, uint32_t(0)); }), 1); }) || !truthy(get(self, NM(702), SITE(194187))))) {
co_return Value(false);
}
(void)({ const Value t287979 = add(({ const Value t287978 = get(self, NM(2954), SITE(194188)); truthy(t287978) ? t287978 : Value(0.0); }), Value(1.0)); set(self, NM(2954), t287979, SITE(194189)); t287979; });
{ Finally fin_287980([&] {
({ const Value t287981 = self; const Value t287983 = get(t287981, NM(2954), SITE(194190)); const double t287984 = (num(t287983) - 1.0); set(t287981, NM(2954), Value(t287984), SITE(194191)); t287984; });
});
bool t287987 = false; Value t287986; try {
(void)({ const Value t287989 = self; Value t287988 = get(t287989, NM(100), SITE(194192)); if (!truthy(t287988)) { t287988 = ({ const Value t287992 = ({ const Value t287990[] = {({ const Value t287991[] = {get(self, NM(4147), SITE(194195)), get(self, NM(481), SITE(194196))}; construct(global(NM(3559), SITE(194197)), t287991, uint32_t(2)); })}; call(global(NM(1321), SITE(194194)), undefined, t287990, uint32_t(1)); }); ({ const Value t287993[] = {Value(function(w21864, "", 1, {}, 2))}; invoke(t287992, NM(1332), SITE(194198), t287993, uint32_t(1)); }); }); set(t287989, NM(100), t287988, SITE(194193)); } t287988; });
Value d_117985 = ({ const Value t287994 = (co_await Wait{get(self, NM(100), SITE(194199))}); set(self, NM(16), t287994, SITE(194200)); t287994; }); Value want_117986 = (truthy(({ const Value t287997 = global(NM(122), SITE(194201)); ({ const Value t287998[] = {place9_117984}; invoke(t287997, NM(785), SITE(194202), t287998, uint32_t(1)); }); })) ? place9_117984 : ({ const Value t287996 = place9_117984; !truthy(t287996) ? t287996 : ({ const Value t287995 = element(G.HERE2_6292, place9_117984); truthy(t287995) ? t287995 : Value(array()); }); }));
(void)(co_await Wait{({ const Value t287999 = global(NM(3239), SITE(194203)); ({ const Value t288000[] = {({ const Value t288001 = get(d_117985, NM(798), SITE(194204)); ({ const Value t288002[] = {Value(function(w21865, "", 2, {want_117986, d_117985, self}, 2))}; invoke(t288001, NM(16), SITE(194205), t288002, uint32_t(1)); }); })}; invoke(t287999, NM(292), SITE(194206), t288000, uint32_t(1)); }); })});
Value p_117987 = get(self, NM(1764), SITE(194207));
(void)({ const Value t288003 = null; set(self, NM(1764), t288003, SITE(194208)); t288003; });
if (truthy(({ const Value t288006 = p_117987; !truthy(t288006) ? t288006 : Value(({ Value t288005 = get(p_117987, NM(1142), SITE(194209)); less(t288005, ({ const Value t288004 = global(NM(768), SITE(194210)); invoke(t288004, NM(219), SITE(194211), nullptr, uint32_t(0)); }), 1); })); }))) {
(void)({ const Value t288007 = self; ({ const Value t288008[] = {get(p_117987, NM(80), SITE(194212)), ({ Obj* t288009 = object(2); copyInto(t288009, get(p_117987, NM(171), SITE(194213))); t288009->put(NM(1069), Value(Jmax(0.0, (({ Value t288011 = get(p_117987, NM(81), SITE(194214)); (num(t288011) - num(({ const Value t288010 = global(NM(768), SITE(194215)); invoke(t288010, NM(219), SITE(194216), nullptr, uint32_t(0)); }))); }) / 1000.0)))); Value{t288009}; })}; invoke(t288007, NM(1173), SITE(194217), t288008, uint32_t(2)); }); });
}
co_return Value(true);
}
 catch (Thrown& t287985) { t287987 = true; t287986 = t287985.v; } if (t287987) { Value e_117991 = t287986;
(void)({ const Value t288012 = (truthy(get(self, NM(16), SITE(194219))) ? get(self, NM(100), SITE(194218)) : null); set(self, NM(100), t288012, SITE(194220)); t288012; });
for (Keys t288013(get(self, NM(1132), SITE(194221))); t288013.next();) { Value k_117992 = t288013.now();
if (!truthy(element(get(self, NM(4393), SITE(194222)), k_117992))) {
(void)eraseAt(get(self, NM(1132), SITE(194223)), k_117992);
}
}
(void)({ const Value t288015 = add(({ const Value t288014 = global(NM(768), SITE(194224)); invoke(t288014, NM(219), SITE(194225), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1683), t288015, SITE(194226)); t288015; });
(void)({ const Value t288016 = global(NM(2498), SITE(194227)); ({ const Value t288017[] = {TX(17273), get(self, NM(4147), SITE(194228)), e_117991}; invoke(t288016, NM(32), SITE(194229), t288017, uint32_t(3)); }); });
co_return Value(false);
} }
}
Value w21863(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21863(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// step 183393
Value w21948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_118236 = c[0]; 
if (truthy(({ const bool t288911 = !truthy(get(self, NM(673), SITE(195081))); t288911 ? Value(t288911) : ({ const Value t288910 = get(self, NM(673), SITE(195082)); !truthy(t288910) ? t288910 : Value(!truthy(get(self, NM(142), SITE(195083)))); }); }))) {
return undefined;
}
(void)(dt_118236 = Value(Jmin(0.1, num(dt_118236))));
(void)({ const Value t288912 = self; const Value t288914 = get(t288912, NM(174), SITE(195084)); const Value t288915 = add(t288914, dt_118236); set(t288912, NM(174), t288915, SITE(195085)); t288915; });
Value c2_118237 = get(self, NM(1456), SITE(195086)); Value g_118238 = (truthy(({ Value t288931; t288931 = ({ const Value t288932 = get(self, NM(617), SITE(195100)); if (t288932.none()) goto L288930; get(t288932, NM(603), SITE(195101)); }); L288930: t288931; })) ? ({ const Value t288916 = self; ({ const Value t288917[] = {get(self, NM(603), SITE(195087))}; invoke(t288916, NM(386), SITE(195088), t288917, uint32_t(1)); }); }) : ({ const Value t288929 = ({ const Value t288926 = get(self, NM(428), SITE(195089)); truthy(t288926) ? t288926 : (truthy(({ const Value t288925 = ({ Value t288923; t288923 = ({ const Value t288924 = get(self, NM(2343), SITE(195095)); if (t288924.none()) goto L288922; get(t288924, NM(603), SITE(195096)); }); L288922: t288923; }); !truthy(t288925) ? t288925 : Value(equal(get(self, NM(2573), SITE(195097)), Value(2.0))); })) ? ({ const Value t288918 = self; ({ const Value t288919[] = {({ const Value t288920 = get(self, NM(2343), SITE(195090)); ({ const Value t288921[] = {get(get(self, NM(2343), SITE(195091)), NM(174), SITE(195092))}; invoke(t288920, NM(603), SITE(195093), t288921, uint32_t(1)); }); })}; invoke(t288918, NM(386), SITE(195094), t288919, uint32_t(1)); }); }) : null); }); truthy(t288929) ? t288929 : made(SHAPE(3009), {Value(1.0), Value(({ const double t288927 = (num(get(c2_118237, NM(4), SITE(195098))) / 2.0); truthy(t288927) ? t288927 : 0.0; })), Value(({ const double t288928 = (num(get(c2_118237, NM(140), SITE(195099))) / 2.0); truthy(t288928) ? t288928 : 0.0; }))}); })); double u_118239 = (1.0 - std::exp(((-num(dt_118236)) * 7.0)));
(void)({ const Value t288933 = c2_118237; const Value t288935 = get(t288933, NM(493), SITE(195102)); const Value t288936 = add(t288935, Value((({ Value t288937 = get(g_118238, NM(493), SITE(195103)); (num(t288937) - num(get(c2_118237, NM(493), SITE(195104)))); }) * u_118239))); set(t288933, NM(493), t288936, SITE(195105)); t288936; });
(void)({ const Value t288938 = c2_118237; const Value t288940 = get(t288938, NM(7), SITE(195106)); const Value t288941 = add(t288940, Value((({ Value t288942 = get(g_118238, NM(7), SITE(195107)); (num(t288942) - num(get(c2_118237, NM(7), SITE(195108)))); }) * u_118239))); set(t288938, NM(7), t288941, SITE(195109)); t288941; });
(void)({ const Value t288943 = c2_118237; const Value t288945 = get(t288943, NM(8), SITE(195110)); const Value t288946 = add(t288945, Value((({ Value t288947 = get(g_118238, NM(8), SITE(195111)); (num(t288947) - num(get(c2_118237, NM(8), SITE(195112)))); }) * u_118239))); set(t288943, NM(8), t288946, SITE(195113)); t288946; });
if ((std::fabs(({ Value t288948 = get(c2_118237, NM(493), SITE(195114)); (num(t288948) - num(get(g_118238, NM(493), SITE(195115)))); })) < 0.004)) {
(void)({ const Value t288949 = global(NM(50), SITE(195116)); ({ const Value t288950[] = {c2_118237, made(SHAPE(3015), {get(g_118238, NM(493), SITE(195117)), get(g_118238, NM(7), SITE(195118)), get(g_118238, NM(8), SITE(195119)), Value(true)})}; invoke(t288949, NM(55), SITE(195120), t288950, uint32_t(2)); }); });
} else {
(void)({ const bool t288951 = false; set(c2_118237, NM(780), Value(t288951), SITE(195121)); t288951; });
}
if (truthy(({ const Value t288956 = get(self, NM(428), SITE(195122)); !truthy(t288956) ? t288956 : Value((({ const Value t288952 = get(self, NM(428), SITE(195123)); const Value t288954 = get(t288952, NM(103), SITE(195124)); const double t288955 = (num(t288954) - num(dt_118236)); set(t288952, NM(103), Value(t288955), SITE(195125)); t288955; }) < 0.0)); }))) {
(void)({ const Value t288957 = self; invoke(t288957, NM(158), SITE(195126), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t288963 = get(self, NM(2238), SITE(195127)); !truthy(t288963) ? t288963 : Value(({ Value t288962 = ({ const Value t288958 = get(self, NM(2238), SITE(195128)); const Value t288960 = get(t288958, NM(174), SITE(195129)); const Value t288961 = add(t288960, dt_118236); set(t288958, NM(174), t288961, SITE(195130)); t288961; }); less(t288962, get(get(self, NM(2238), SITE(195131)), NM(103), SITE(195132)), 1); })); }))) {
(void)({ const Value t288964 = null; set(self, NM(2238), t288964, SITE(195133)); t288964; });
}
Value fire4_118240 = Value(function(w21949, "fire4", 3, {self}, 2)); Value r4_118241 = get(self, NM(617), SITE(195134));
(void)({ const Value t288965 = self; ({ const Value t288966[] = {dt_118236}; invoke(t288965, NM(2183), SITE(195135), t288966, uint32_t(1)); }); });
if (truthy(r4_118241)) {
{
Value a2_118248 = get(r4_118241, NM(125), SITE(195136));
(void)({ const Value t288967 = r4_118241; const Value t288969 = get(t288967, NM(125), SITE(195137)); const Value t288970 = add(t288969, dt_118236); set(t288967, NM(125), t288970, SITE(195138)); t288970; });
if (truthy(({ const Value t288975 = ({ Value t288972; t288972 = ({ const Value t288973 = get(r4_118241, NM(2414), SITE(195139)); if (t288973.none()) goto L288971; ({ const Value t288974[] = {Value(function(w21950, "", 1, {a2_118248, r4_118241}, 2))}; invoke(t288973, NM(73), SITE(195140), t288974, uint32_t(1)); }); }); L288971: t288972; }); !truthy(t288975) ? t288975 : get(self, NM(142), SITE(195141)); }))) {
(void)({ const Value t288976 = global(NM(50), SITE(195142)); ({ const Value t288977[] = {c2_118237, ({ const Value t288978 = self; ({ const Value t288979[] = {get(self, NM(603), SITE(195143))}; invoke(t288978, NM(386), SITE(195144), t288979, uint32_t(1)); }); }), made(SHAPE(366), {Value(true)})}; invoke(t288976, NM(55), SITE(195145), t288977, uint32_t(3)); }); });
}
(void)({ const Value t288980[] = {r4_118241, (equal(a2_118248, get(r4_118241, NM(123), SITE(195146))) ? Value((num(a2_118248) - 0.01)) : a2_118248), get(r4_118241, NM(125), SITE(195147))}; call(fire4_118240, undefined, t288980, uint32_t(3)); });
if (truthy(({ const Value t288983 = ({ const Value t288981 = get(r4_118241, NM(1139), SITE(195148)); !truthy(t288981) ? t288981 : Value(less(a2_118248, Value((num(element(get(r4_118241, NM(1139), SITE(195149)), 0.0)) - 0.6)), 0)); }); !truthy(t288983) ? t288983 : Value(({ Value t288982 = get(r4_118241, NM(125), SITE(195150)); less(t288982, Value((num(element(get(r4_118241, NM(1139), SITE(195151)), 0.0)) - 0.6)), 3); })); }))) {
(void)({ Value t288985; t288985 = ({ const Value t288986 = get(r4_118241, NM(171), SITE(195152)); const Value t288987 = get(t288986, NM(2000), SITE(195153)); if (t288987.none()) goto L288984; ({ const Value t288988[] = {Value(true)}; call(t288987, t288986, t288988, uint32_t(1)); }); }); L288984: t288985; });
}
if (({ Value t288989 = get(r4_118241, NM(125), SITE(195154)); less(t288989, get(r4_118241, NM(428), SITE(195155)), 3); })) {
(void)({ const Value t288990 = self; invoke(t288990, NM(225), SITE(195156), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (truthy(get(self, NM(2343), SITE(195157)))) {
{
Value s3_118250 = get(self, NM(2343), SITE(195158)); Value a2_118251 = get(s3_118250, NM(174), SITE(195159));
(void)({ const Value t288991 = s3_118250; const Value t288993 = get(t288991, NM(174), SITE(195160)); const Value t288994 = add(t288993, dt_118236); set(t288991, NM(174), t288994, SITE(195161)); t288994; });
(void)({ const Value t288995[] = {s3_118250, a2_118251, get(s3_118250, NM(174), SITE(195162))}; call(fire4_118240, undefined, t288995, uint32_t(3)); });
if (({ Value t288996 = get(s3_118250, NM(174), SITE(195163)); less(t288996, get(s3_118250, NM(85), SITE(195164)), 3); })) {
{
(void)({ const Value t288997 = null; set(self, NM(2343), t288997, SITE(195165)); t288997; });
(void)({ const Value t288998 = get(self, NM(174), SITE(195166)); set(self, NM(3988), t288998, SITE(195167)); t288998; });
}
}
return undefined;
}
}
Value n3_118242 = ({ Value t289000; t289000 = ({ const Value t289001 = get(self, NM(3378), SITE(195168)); if (t289001.none()) goto L288999; element(t289001, 0.0); }); L288999: t289000; });
if (truthy(({ const Value t289007 = ({ const Value t289006 = ({ const Value t289005 = n3_118242; !truthy(t289005) ? t289005 : Value(({ double t289004 = ({ Value t289003 = get(self, NM(174), SITE(195169)); (num(t289003) - num(({ const Value t289002 = get(self, NM(2335), SITE(195170)); truthy(t289002) ? t289002 : Value(0.0); }))); }); less(Value(t289004), get(n3_118242, NM(81), SITE(195171)), 1); })); }); !truthy(t289006) ? t289006 : Value(!truthy(get(self, NM(428), SITE(195172)))); }); !truthy(t289007) ? t289007 : Value(!truthy(get(self, NM(2238), SITE(195173)))); }))) {
{
(void)({ const Value t289008 = get(self, NM(3378), SITE(195174)); invoke(t289008, NM(224), SITE(195175), nullptr, uint32_t(0)); });
(void)({ const Value t289012 = ({ Obj* t289009 = object(2); copyInto(t289009, ({ const Value t289010[] = {get(n3_118242, NM(80), SITE(195176)), ({ const Value t289011 = self; invoke(t289011, NM(2205), SITE(195177), nullptr, uint32_t(0)); })}; call(G.story2_6289, undefined, t289010, uint32_t(2)); })); t289009->put(NM(174), Value(0.0)); Value{t289009}; }); set(self, NM(2343), t289012, SITE(195178)); t289012; });
if (truthy(get(get(self, NM(2343), SITE(195179)), NM(1122), SITE(195180)))) {
{
(void)({ Value t289015 = get(self, NM(2841), SITE(195183)); ({ const Value t289014 = add(({ const Value t289013 = get(get(self, NM(2841), SITE(195181)), NM(4404), SITE(195182)); truthy(t289013) ? t289013 : Value(0.0); }), Value(1.0)); set(t289015, NM(4404), t289014, SITE(195184)); t289014; }); });
({ const Value t289016 = get(self, NM(337), SITE(195185)); const Value t289018 = get(t289016, NM(1982), SITE(195186)); const double t289019 = (num(t289018) + 1.0); set(t289016, NM(1982), Value(t289019), SITE(195187)); t289019; });
(void)({ const Value t289020 = null; set(get(self, NM(4255), SITE(195188)), NM(424), t289020, SITE(195189)); t289020; });
(void)({ const Value t289021 = self; invoke(t289021, NM(35), SITE(195190), nullptr, uint32_t(0)); });
}
}
}
}
Value s2_118243 = get(self, NM(76), SITE(195191));
if (truthy(({ const Value t289024 = ({ const Value t289023 = ({ const Value t289022 = s2_118243; !truthy(t289022) ? t289022 : Value(equal(get(self, NM(673), SITE(195192)), TX(3158))); }); !truthy(t289023) ? t289023 : Value(!truthy(get(self, NM(2343), SITE(195193)))); }); !truthy(t289024) ? t289024 : Value(!truthy(get(self, NM(428), SITE(195194)))); }))) {
{
Value on14_118252 = ({ const Value t289025[] = {get(self, NM(174), SITE(195195)), s2_118243}; call(G.pumping_6006, undefined, t289025, uint32_t(2)); });
if (truthy(({ const Value t289027 = ({ const Value t289026 = on14_118252; !truthy(t289026) ? t289026 : Value(!truthy(get(self, NM(1092), SITE(195196)))); }); !truthy(t289027) ? t289027 : Value(!truthy(get(self, NM(4403), SITE(195197)))); }))) {
{
(void)({ const Value t289028 = get(self, NM(174), SITE(195198)); set(self, NM(2253), t289028, SITE(195199)); t289028; });
(void)({ const double t289029 = 1.0; set(self, NM(4403), Value(t289029), SITE(195200)); t289029; });
if (!truthy(get(self, NM(2238), SITE(195201)))) {
{
Value l_118253 = ({ Value t289032 = ({ const Value t289031 = get(self, NM(2841), SITE(195204)); Value t289030 = get(t289031, NM(2238), SITE(195202)); if (!truthy(t289030)) { t289030 = Value(object()); set(t289031, NM(2238), t289030, SITE(195203)); } t289030; }); f6644(t289032, TX(3158), TX(1404), get(get(self, NM(296), SITE(195205)), NM(126), SITE(195206)), undefined); });
if (truthy(l_118253)) {
(void)({ const Value t289033 = self; ({ const Value t289034[] = {TX(3158), l_118253, Value(0.9)}; invoke(t289033, NM(4371), SITE(195207), t289034, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t289035 = on14_118252; set(self, NM(1092), t289035, SITE(195208)); t289035; });
}
}
return undefined;
}
// frame 183492
Value w21962(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t289115 = listOf(c[0]); Value m3_118271 = element(t289115, 0.0); Value y_118272 = element(t289115, 1.0); Value z_118273 = element(t289115, 2.0); 
Value V5_118274 = get(self, NM(789), SITE(195290)); Value X_118275 = ({ const Value t289116 = V5_118274; ({ const Value t289117[] = {m3_118271}; invoke(t289116, NM(477), SITE(195291), t289117, uint32_t(1)); }); }); double Y_118276 = ({ Value t289118 = get(V5_118274, NM(8), SITE(195292)); (num(t289118) - (num(y_118272) * num(get(V5_118274, NM(152), SITE(195293))))); });
(void)(z_118273 = Value(({ Value t289120 = z_118273; Jmin(num(t289120), (({ Value t289119 = get(V5_118274, NM(4), SITE(195294)); (num(t289119) / num(get(V5_118274, NM(152), SITE(195295)))); }) / 3.4)); })));
return made(SHAPE(3009), {z_118273, ({ const Value t289121[] = {X_118275, Value(({ double t289122 = (num(get(V5_118274, NM(4), SITE(195296))) / 2.0); (t289122 / num(z_118273)); })), Value(({ Value t289124 = get(V5_118274, NM(4), SITE(195297)); (num(t289124) - ({ double t289123 = (num(get(V5_118274, NM(4), SITE(195298))) / 2.0); (t289123 / num(z_118273)); })); }))}; call(G.clamp53_6316, undefined, t289121, uint32_t(3)); }), ({ const Value t289125[] = {Value(Y_118276), Value(({ double t289126 = (num(get(V5_118274, NM(140), SITE(195299))) / 2.0); (t289126 / num(z_118273)); })), Value(({ Value t289128 = get(V5_118274, NM(140), SITE(195300)); (num(t289128) - ({ double t289127 = (num(get(V5_118274, NM(140), SITE(195301))) / 2.0); (t289127 / num(z_118273)); })); }))}; call(G.clamp53_6316, undefined, t289125, uint32_t(3)); })});
}
// function 183533
Value w21974(const Call& c) { (void)c;     Value a2_118294 = c[0]; Value b_118295 = c[1]; 
return Value(({ Value t289225 = element(a2_118294, 0.0); (num(t289225) - num(element(b_118295, 0.0))); }));
}
// function 183708
Value w22005(const Call& c) { (void)c;   const Value G22_118355 = c.fn->held_()[0]; const double up6_118363 = num(c.fn->held_()[1]);  Value p2_118412 = c[0]; 
for (Walk t289718(get(G22_118355, NM(1850), SITE(195863))); t289718.next();) { Value m3_118413 = t289718.now();
(void)({ const Value t289719 = p2_118412; ({ const Value t289720[] = {m3_118413, Value(0.0), Value(function(w22006, "", 1, {Value(up6_118363), G22_118355}, 2))}; invoke(t289719, NM(664), SITE(195864), t289720, uint32_t(3)); }); });
}
return undefined;
}
// floor8 184102
Value w22087(const Call& c) { Globals& G = *now_; (void)c;     Value p_118631 = c[0]; Value G22_118632 = c[1]; Value m3_118633 = c[2]; Value t290309 = c[3]; if (t290309.undef()) t290309 = Value(1.0); Value u_118634 = t290309; 
if (less(get(m3_118633, NM(2418), SITE(196471)), Value(0.05), 1)) {
{
double r4_118635 = (0.06 + (0.15 * num(get(m3_118633, NM(2418), SITE(196472)))));
(void)({ const Value t290310 = p_118631; ({ const Value t290311[] = {get(G22_118632, NM(2134), SITE(196473)), Value(0.012), Value((r4_118635 * num(u_118634))), Value(((0.02 * num(u_118634)) + 0.004)), TX(17338), Value(0.0)}; invoke(t290310, NM(549), SITE(196474), t290311, uint32_t(6)); }); });
(void)({ const Value t290312 = p_118631; ({ const Value t290313[] = {Value((num(get(G22_118632, NM(2134), SITE(196475))) - (r4_118635 * 0.3))), Value(0.018), Value((r4_118635 * 0.3)), Value(0.005), TX(17339), Value(0.0)}; invoke(t290312, NM(549), SITE(196476), t290313, uint32_t(6)); }); });
if (less(get(m3_118633, NM(2418), SITE(196477)), Value(0.4), 1)) {
(void)({ const Value t290314 = p_118631; ({ const Value t290315[] = {add(get(G22_118632, NM(2134), SITE(196478)), Value((r4_118635 * 1.4))), Value(0.008), Value(0.035), Value(0.008), TX(17340), Value(0.0)}; invoke(t290314, NM(549), SITE(196479), t290315, uint32_t(6)); }); });
}
}
}
if (truthy(get(m3_118633, NM(1592), SITE(196480)))) {
{
Value x_118636 = (equal(get(G22_118632, NM(83), SITE(196483)), TX(772)) ? add(get(G22_118632, NM(2134), SITE(196481)), Value(0.1)) : Value((num(get(G22_118632, NM(166), SITE(196482))) - 0.42)));
(void)({ const Value t290316 = p_118631; ({ const Value t290317[] = {x_118636, Value(0.01), Value(0.19), Value(0.02), TX(17341), Value(0.0)}; invoke(t290316, NM(549), SITE(196484), t290317, uint32_t(6)); }); });
(void)({ const Value t290318 = p_118631; ({ const Value t290319[] = {add(x_118636, Value(0.05)), Value(0.015), Value(0.08), Value(0.006), TX(17342), Value(0.0)}; invoke(t290318, NM(549), SITE(196485), t290319, uint32_t(6)); }); });
(void)({ const Value t290320 = p_118631; ({ const Value t290321[] = {Value((num(x_118636) - 0.3)), Value(0.006), Value(0.05), Value(0.008), TX(17343), Value(0.0)}; invoke(t290320, NM(549), SITE(196486), t290321, uint32_t(6)); }); });
}
}
if (truthy(get(m3_118633, NM(38), SITE(196487)))) {
{
(void)({ const Value t290322 = p_118631; ({ const Value t290323[] = {get(G22_118632, NM(476), SITE(196488)), Value(0.01), Value(0.06), Value(0.011), TX(17344), Value(0.0)}; invoke(t290322, NM(549), SITE(196489), t290323, uint32_t(6)); }); });
}
}
if (truthy(get(m3_118633, NM(1504), SITE(196490)))) {
for (Walk t290324(listed({listed({Value(0.3), Value(0.03)}), listed({Value(0.62), Value(0.045)}), listed({Value(0.9), Value(0.025)})})); t290324.next();) { const Value t290325 = listOf(t290324.now()); Value a2_118637 = element(t290325, 0.0); Value r4_118638 = element(t290325, 1.0);
(void)({ const Value t290326 = p_118631; ({ const Value t290327[] = {({ const Value t290328[] = {({ Value t290329 = get(get(G22_118632, NM(158), SITE(196491)), NM(7), SITE(196492)); add(t290329, get(get(G22_118632, NM(158), SITE(196493)), NM(61), SITE(196494))); }), Value(({ Value t290330 = get(get(G22_118632, NM(149), SITE(196495)), NM(7), SITE(196496)); (num(t290330) - num(get(get(G22_118632, NM(149), SITE(196497)), NM(61), SITE(196498)))); })), a2_118637}; call(G.mix29_6334, undefined, t290328, uint32_t(3)); }), Value(0.008), r4_118638, Value(0.008), TX(5527), Value(0.0)}; invoke(t290326, NM(549), SITE(196499), t290327, uint32_t(6)); }); });
}
}
if (truthy(get(m3_118633, NM(2488), SITE(196500)))) {
(void)({ const Value t290331 = p_118631; ({ const Value t290332[] = {Value((num(get(({ const Value t290333[] = {G22_118632}; call(G.pipe5_6340, undefined, t290333, uint32_t(1)); }), NM(7), SITE(196501))) - 0.16)), Value(0.008), Value(0.1), Value(0.013), TX(17345), Value(0.0)}; invoke(t290331, NM(549), SITE(196502), t290332, uint32_t(6)); }); });
}
return undefined;
}
// back 184189
Value w22097(const Call& c) { (void)c;     Value p_118670 = c[0]; Value P15_118671 = c[1]; 
(void)({ const Value t290372 = p_118670; ({ const Value t290373[] = {add(get(P15_118671, NM(61), SITE(196526)), Value(0.1)), Value(0.02), Value(function(w22098, "", 1, {}, 2))}; invoke(t290372, NM(664), SITE(196527), t290373, uint32_t(3)); }); });
return undefined;
}
// rng8 185532
Value w22296(const Call& c) { (void)c;     Box* s2_119357 = box(c[0]); 
return Value(function(w22297, "", 0, {Value(reinterpret_cast<uint64_t>(s2_119357), 0)}, 2));
}
// key 186334
Value w22375(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_119767 = ({ const Value t293209 = get(get(self, NM(3991), SITE(198690)), NM(2267), SITE(198691)); truthy(t293209) ? t293209 : Value(0.0); }); double turn8_119768 = (truthy(get(self, NM(4426), SITE(198692))) ? 1.0 : 0.0);
(void)({ const Value t293213 = (truthy(get(self, NM(780), SITE(198695))) ? Value(0.0) : ({ Value t293212 = ({ const Value t293210 = get(self, NM(1304), SITE(198693)); truthy(t293210) ? t293210 : Value(0.0); }); add(t293212, Value(((turn8_119768 - num(({ const Value t293211 = get(self, NM(1304), SITE(198694)); truthy(t293211) ? t293211 : Value(0.0); }))) * 0.3))); })); set(self, NM(1304), t293213, SITE(198696)); t293213; });
Value q2_119769 = get(self, NM(1304), SITE(198697)); double z_119770 = (0.012 * num(a2_119767));
(void)({ const Value t293214 = self; ({ const Value t293215[] = {Value(0.0), Value((-0.035)), Value((-0.012)), Value(0.075), Value(0.062), Value(0.62)}; invoke(t293214, NM(4437), SITE(198698), t293215, uint32_t(6)); }); });
(void)({ const Value t293216 = self; ({ const Value t293217[] = {Value(0.0), Value(0.05), Value(0.0), Value(0.055), Value(0.035), Value(0.5)}; invoke(t293216, NM(4437), SITE(198699), t293217, uint32_t(6)); }); });
for (Walk t293218(listed({Value(0.0), Value(0.004), Value(0.008)})); t293218.next();) { Value e_119771 = t293218.now();
(void)({ const Value t293219 = self; ({ const Value t293220[] = {Value(0.0), add(e_119771, Value(z_119770)), Value(function(w22376, "", 1, {e_119771, q2_119769}, 2))}; invoke(t293219, NM(1301), SITE(198700), t293220, uint32_t(3)); }); });
}
(void)({ const Value t293221 = self; ({ const Value t293222[] = {Value(0.0), Value((0.006 + z_119770)), Value(function(w22378, "", 1, {}, 2))}; invoke(t293221, NM(1301), SITE(198701), t293222, uint32_t(3)); }); });
(void)({ const Value t293223 = self; ({ const Value t293224[] = {Value(0.0), Value((0.007 + z_119770)), Value(function(w22379, "", 1, {q2_119769}, 2))}; invoke(t293223, NM(1301), SITE(198702), t293224, uint32_t(3)); }); });
return undefined;
}
// function 186390
Value w22388(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value u_119816 = c.fn->held_()[0]; const Value v_119817 = c.fn->held_()[1]; Box* i_119814 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value m3_119811 = c.fn->held_()[3]; const Value r4_119815 = c.fn->held_()[4];  Value p_119818 = c[0]; 
return ({ const Value t293338 = p_119818; ({ const Value t293339[] = {u_119816, v_119817, Value(function(w22389, "", 1, {Value(reinterpret_cast<uint64_t>(i_119814), 0), m3_119811, self}, 2)), r4_119815}; invoke(t293338, NM(664), SITE(198749), t293339, uint32_t(4)); }); });
}
// constructor 186748
Value w22445(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_119991 = c[0]; 
(void)({ const Value t293694[] = {app_119991, TX(17733), listed({TX(1139), TX(1405), TX(1120), TX(4713), TX(4708)})}; superCall(self, c.fn, t293694, uint32_t(3), fresh); });
return self;
}
// starter 187630
Value w22562(const Call& c) { (void)c;     Value q2_120535 = c[0]; 
return made(SHAPE(3078), {Value(10.5), Value(8.4), listed({TX(3637), Value(5.2), Value(11.0)}), listed({Value(236.0), Value(232.0), Value(222.0)}), listed({listed({Value(0.3), TX(617), Value((-4.0)), Value(0.3)}), listed({Value(2.5), TX(617), Value((-5.0)), Value(0.35)}), listed({Value(4.6), TX(617), Value((-5.0)), Value(0.4)}), listed({Value(1.2), TX(4682), Value((-6.0)), Value(0.8)}), listed({Value(3.6), TX(1672), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(5.6), TX(4897), Value((-14.0)), Value(0.5), Value(0.9)})}), Value(function(w22563, "back", 1, {}, 2)), Value(function(w22564, "live", 2, {}, 2))});
}
// live 187646
Value w22564(const Call& c) { Globals& G = *now_; (void)c;     Value p_120540 = c[0]; Value t_120541 = c[1]; 
Value x_120542 = ({ const Value t295057[] = {Value(4.6), Value(6.7), ({ const Value t295058[] = {t_120541, Value(0.9), Value(4.4)}; call(G.st5_6475, undefined, t295058, uint32_t(3)); })}; call(G.mix37_6520, undefined, t295057, uint32_t(3)); });
(void)({ const Value t295059[] = {p_120540, made(SHAPE(1199), {Value(0.0), Value(2.0)}), x_120542, Value(1.0), made(SHAPE(1201), {Value((num(x_120542) * 3.0)), Value(1.0)})}; call(G.auto_6532, undefined, t295059, uint32_t(5)); });
(void)({ const Value t295060[] = {p_120540, Value(9.15), TX(2775), ({ Obj* t295061 = object(4); t295061->put(NM(174), t_120541); t295061->put(NM(370), Value((-1.0))); t295061->put(NM(361), (less(t_120541, Value(4.5), 0) ? TX(1413) : TX(286))); copyInto(t295061, (less(t_120541, Value(4.5), 0) ? made(SHAPE(1039), {made(SHAPE(160), {listed({Value(0.3), Value((0.1 + (0.16 * num(({ const Value t295062[] = {Value((num(t_120541) * 5.0))}; call(G.sin10_6523, undefined, t295062, uint32_t(1)); })))))}), listed({Value(0.26), Value((0.06 + (0.16 * num(({ const Value t295063[] = {Value(((num(t_120541) * 5.0) + 0.4))}; call(G.sin10_6523, undefined, t295063, uint32_t(1)); })))))})})}) : Value(0.0))); Value{t295061}; })}; call(G.man2_6528, undefined, t295060, uint32_t(4)); });
(void)({ const Value t295064[] = {p_120540, t_120541, TX(4724), listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.2), Value(1.2)}), listed({Value(2.9), Value(1.75)}), listed({Value(4.5), Value(1.75)}), listed({Value(5.2), Value(2.3)}), listed({Value(9.0), Value(2.3)})}), made(SHAPE(3079), {TX(1077), TX(617)})}; call(G.walk4_6529, undefined, t295064, uint32_t(5)); });
(void)({ const Value t295065 = p_120540; ({ const Value t295066[] = {Value(1.6), Value(0.1), Value(0.22), Value(0.15), TX(17103), G.INK21_6518}; invoke(t295065, NM(549), SITE(199799), t295066, uint32_t(6)); }); });
return undefined;
}
// pjob 187918
Value w22615(const Call& c) { (void)c;     Value q2_120659 = c[0]; 
return made(SHAPE(3100), {Value(1.5), Value(0.0), Value(5.6), listed({Value(236.0), Value(222.0), Value(196.0)}), listed({listed({Value(0.4), Value(1.75), Value(0.3), Value(0.0)}), listed({Value(1.0), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(1.15), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(2.1), Value(0.9), Value(0.22), Value(0.0)}), listed({Value(2.6), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(2.75), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(2.95), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(3.1), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(4.2), Value(1.8), Value(0.3), Value(0.0)})}), TX(17928), listed({listed({Value(1.2), TX(1139), Value(1.0), Value(0.6)}), listed({Value(2.75), TX(4713), Value((-5.0)), Value(0.6)}), listed({Value(3.1), TX(4713), Value((-5.0)), Value(0.6)})}), Value(function(w22616, "back", 1, {}, 2)), Value(function(w22619, "live", 2, {q2_120659}, 2))});
}
// X 188701
Value w22746(const Call& c) { (void)c;   const Value P15_120992 = c.fn->held_()[0]; const Value cx_120989 = c.fn->held_()[1]; const double M7_120985 = num(c.fn->held_()[2]);  Value a2_120993 = c[0]; 
return Value((num(add(Value((num(a2_120993) - num(get(P15_120992, NM(186), SITE(200375))))), cx_120989)) * M7_120985));
}
// function 189570
Value w22861(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121397 = c[0]; 
(void)({ const Value t297300 = p2_121397; ({ const Value t297301[] = {Value(1.15), Value(1.3), Value(0.5), Value(0.07)}; invoke(t297300, NM(239), SITE(200834), t297301, uint32_t(4)); }); });
(void)({ const Value t297302[] = {p2_121397, Value(0.0), Value(2.3), Value(1.0), TX(18238), Value(0.23)}; call(G.planks3_6549, undefined, t297302, uint32_t(6)); });
(void)({ const Value t297303 = p2_121397; ({ const Value t297304[] = {Value(0.06), Value(1.0), Value(2.18), Value(1.05), TX(17059)}; invoke(t297303, NM(61), SITE(200835), t297304, uint32_t(5)); }); });
for (Walk t297305(listed({Value(1.45), Value(1.78)})); t297305.next();) { Value y_121398 = t297305.now();
{
(void)({ const Value t297306 = p2_121397; ({ const Value t297307[] = {Value(0.1), y_121398, Value(2.1), Value(0.03), TX(4042)}; invoke(t297306, NM(61), SITE(200836), t297307, uint32_t(5)); }); });
{ double i_121399 = 0.0;
for (; (i_121399 < 15.0); (i_121399 = (i_121399 + 1.0))) {
{
(void)({ const Value t297309 = p2_121397; ({ const Value t297310[] = {Value((0.15 + (i_121399 * 0.135))), add(y_121398, Value(0.03)), Value(0.095), Value(0.12), ((Jmod(i_121399, 4.0) == 3.0) ? TX(1864) : TX(18239)), G.INK22_6573, Value(0.008)}; invoke(t297309, NM(61), SITE(200837), t297310, uint32_t(7)); }); });
(void)({ const Value t297311 = p2_121397; ({ const Value t297312[] = {Value((0.15 + (i_121399 * 0.135))), add(y_121398, Value(0.06)), Value(0.095), Value(0.05), TX(18240), Value(0.0)}; invoke(t297311, NM(61), SITE(200838), t297312, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t297313 = p2_121397; ({ const Value t297314[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(18241)}; invoke(t297313, NM(61), SITE(200839), t297314, uint32_t(5)); }); });
for (Walk t297315(listed({Value(0.0), Value(2.23)})); t297315.next();) { Value a2_121400 = t297315.now();
(void)({ const Value t297316 = p2_121397; ({ const Value t297317[] = {a2_121400, Value(1.0), Value(0.07), Value(1.1), TX(18242)}; invoke(t297316, NM(61), SITE(200840), t297317, uint32_t(5)); }); });
}
(void)({ const Value t297318 = p2_121397; ({ const Value t297319[] = {listed({listed({Value((-0.2)), Value(2.08)}), listed({Value(2.5), Value(2.08)}), listed({Value(2.4), Value(2.36)}), listed({Value((-0.1)), Value(2.36)})}), TX(17415)}; invoke(t297318, NM(124), SITE(200841), t297319, uint32_t(2)); }); });
{ double i_121401 = 0.0;
for (; (i_121401 < 9.0); (void)(i_121401 = (i_121401 + 2.0))) {
(void)({ const Value t297321 = p2_121397; ({ const Value t297322[] = {listed({listed({Value(((-0.2) + (i_121401 * 0.3))), Value(2.08)}), listed({Value((0.1 + (i_121401 * 0.3))), Value(2.08)}), listed({Value((0.11 + (i_121401 * 0.29))), Value(2.36)}), listed({Value(((-0.1) + (i_121401 * 0.29))), Value(2.36)})}), TX(18243), Value(0.0)}; invoke(t297321, NM(124), SITE(200842), t297322, uint32_t(3)); }); });
} }
(void)({ const Value t297323 = p2_121397; ({ const Value t297324[] = {Value(0.35), Value(2.4), Value(1.6), Value(0.34), TX(18243)}; invoke(t297323, NM(61), SITE(200843), t297324, uint32_t(5)); }); });
(void)({ const Value t297325 = p2_121397; ({ const Value t297326[] = {TX(18244), Value(1.15), Value(2.47), Value(0.24), TX(4132)}; invoke(t297325, NM(174), SITE(200844), t297326, uint32_t(5)); }); });
(void)({ const Value t297327 = p2_121397; ({ const Value t297328[] = {Value(0.18), Value(0.42), Value(0.92), Value(0.42), TX(18122)}; invoke(t297327, NM(61), SITE(200845), t297328, uint32_t(5)); }); });
(void)({ const Value t297329 = p2_121397; ({ const Value t297330[] = {TX(18245), Value(0.64), Value(0.66), Value(0.115), TX(18240)}; invoke(t297329, NM(174), SITE(200846), t297330, uint32_t(5)); }); });
(void)({ const Value t297331 = p2_121397; ({ const Value t297332[] = {TX(18246), Value(0.64), Value(0.51), Value(0.09), TX(17732)}; invoke(t297331, NM(174), SITE(200847), t297332, uint32_t(5)); }); });
(void)({ const Value t297333 = p2_121397; ({ const Value t297334[] = {Value(1.45), Value(0.42), Value(0.62), Value(0.42), TX(18122)}; invoke(t297333, NM(61), SITE(200848), t297334, uint32_t(5)); }); });
(void)({ const Value t297335 = p2_121397; ({ const Value t297336[] = {TX(2655), Value(1.76), Value(0.66), Value(0.115), TX(4132)}; invoke(t297335, NM(174), SITE(200849), t297336, uint32_t(5)); }); });
(void)({ const Value t297337 = p2_121397; ({ const Value t297338[] = {TX(18247), Value(1.76), Value(0.51), Value(0.09), TX(17732)}; invoke(t297337, NM(174), SITE(200850), t297338, uint32_t(5)); }); });
return undefined;
}
// over 190234
Value w22974(const Call& c) { (void)c;     Value p_121665 = c[0]; 
for (Walk t298206(listed({Value(2.6), Value(5.0)})); t298206.next();) { Value a2_121666 = t298206.now();
{
(void)({ const Value t298207 = p_121665; ({ const Value t298208[] = {listed({listed({a2_121666, Value(5.0)}), listed({a2_121666, Value(2.62)})}), TX(5932), Value(0.015)}; invoke(t298207, NM(117), SITE(201214), t298208, uint32_t(3)); }); });
(void)({ const Value t298209 = p_121665; ({ const Value t298210[] = {listed({listed({Value((num(a2_121666) - 0.25)), Value(2.48)}), listed({add(a2_121666, Value(0.25)), Value(2.48)}), listed({add(a2_121666, Value(0.11)), Value(2.66)}), listed({Value((num(a2_121666) - 0.11)), Value(2.66)})}), TX(17415)}; invoke(t298209, NM(124), SITE(201215), t298210, uint32_t(2)); }); });
(void)({ const Value t298211 = p_121665; ({ const Value t298212[] = {a2_121666, Value(2.46), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t298211, NM(524), SITE(201216), t298212, uint32_t(5)); }); });
}
}
return undefined;
}
// what 190712
Value w23069(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121980 = c[0]; Value h4_121981 = c[1]; 
(void)({ const Value t298930 = p2_121980; ({ const Value t298931[] = {TX(18518), TX(18153), G.INK22_6573, Value(0.003)}; invoke(t298930, NM(550), SITE(201557), t298931, uint32_t(4)); }); });
{ double i_121982 = 0.0;
for (; (i_121982 < 4.0); (i_121982 = (i_121982 + 1.0))) {
(void)({ const Value t298933 = p2_121980; ({ const Value t298934[] = {listed({listed({Value((0.12 + (i_121982 * 0.01))), Value(((-0.58) + (i_121982 * 0.06)))}), listed({Value(0.38), Value(((-0.58) + (i_121982 * 0.06)))})}), TX(18519), Value(0.004)}; invoke(t298933, NM(117), SITE(201558), t298934, uint32_t(3)); }); });
} }
(void)({ const Value t298935 = p2_121980; ({ const Value t298936[] = {listed({listed({add(element(h4_121981, 0.0), Value(0.02)), Value((num(element(h4_121981, 1.0)) - 0.06))}), listed({add(element(h4_121981, 0.0), Value(0.24)), add(element(h4_121981, 1.0), Value(0.1))})}), TX(1864), Value(0.008)}; invoke(t298935, NM(570), SITE(201559), t298936, uint32_t(3)); }); });
(void)({ const Value t298937 = p2_121980; ({ const Value t298938[] = {listed({listed({add(element(h4_121981, 0.0), Value(0.06)), add(element(h4_121981, 1.0), Value(0.08))}), listed({add(element(h4_121981, 0.0), Value(0.28)), Value((num(element(h4_121981, 1.0)) - 0.04))})}), TX(1864), Value(0.008)}; invoke(t298937, NM(570), SITE(201560), t298938, uint32_t(3)); }); });
return undefined;
}
// what 191045
Value w23140(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122192 = c[0]; 
(void)({ const Value t299441 = get(p2_122192, NM(7), SITE(201794)); invoke(t299441, NM(35), SITE(201795), nullptr, uint32_t(0)); });
(void)({ const Value t299442 = get(p2_122192, NM(7), SITE(201796)); ({ const Value t299443[] = {Value(0.56), Value((-0.3))}; invoke(t299442, NM(187), SITE(201797), t299443, uint32_t(2)); }); });
(void)({ const Value t299444 = get(p2_122192, NM(7), SITE(201798)); ({ const Value t299445[] = {Value((-0.35))}; invoke(t299444, NM(279), SITE(201799), t299445, uint32_t(1)); }); });
(void)({ const Value t299446 = p2_122192; ({ const Value t299447[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), G.INK22_6573, Value(0.034)}; invoke(t299446, NM(549), SITE(201800), t299447, uint32_t(7)); }); });
(void)({ const Value t299448 = p2_122192; ({ const Value t299449[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), TX(18602), Value(0.024)}; invoke(t299448, NM(549), SITE(201801), t299449, uint32_t(7)); }); });
(void)({ const Value t299450 = get(p2_122192, NM(7), SITE(201802)); invoke(t299450, NM(40), SITE(201803), nullptr, uint32_t(0)); });
return undefined;
}
// clock6 191582
Value w23219(const Call& c) { (void)c;     Value t_122406 = c[0]; Value t300172 = c[1]; if (t300172.undef()) t300172 = Value(1.0); Value d_122407 = t300172; 
return (looseEqual(t_122406, null) ? TX(2) : glue({Value(std::floor((num(t_122406) / 60.0))), TX(115), (truthy(d_122407) ? ({ const Value t300175 = ({ const Value t300173 = Value(Jmod(num(t_122406), 60.0)); ({ const Value t300174[] = {d_122407}; invoke(t300173, NM(437), SITE(202481), t300174, uint32_t(1)); }); }); ({ const Value t300176[] = {add(Value(3.0), d_122407), TX(10)}; invoke(t300175, NM(1194), SITE(202482), t300176, uint32_t(2)); }); }) : ({ const Value t300177 = Value(toStr(Value(std::floor(Jmod(num(t_122406), 60.0))))); ({ const Value t300178[] = {Value(2.0), TX(10)}; invoke(t300177, NM(1194), SITE(202483), t300178, uint32_t(2)); }); }))}));
}
// function 192130
Value w23340(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122847 = c[0]; 
return ({ const Value t301124[] = {p3_122847, made(SHAPE(1033), {TX(18816)})}; call(G.mug_2441, undefined, t301124, uint32_t(2)); });
}
// done 192793
Value w23450(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r4_123063 = c[0]; 
Value was_123064 = get(self, NM(103), SITE(203810));
(void)({ const Value t301975 = ({ const Value t301973 = G.way2_5975; ({ const Value t301974[] = {get(self, NM(103), SITE(203811)), r4_123063}; invoke(t301973, NM(2230), SITE(203812), t301974, uint32_t(2)); }); }); set(self, NM(103), t301975, SITE(203813)); t301975; });
(void)({ const Value t301976 = self; ({ const Value t301977[] = {was_123064}; invoke(t301976, NM(2343), SITE(203814), t301977, uint32_t(1)); }); });
(void)({ const Value t301978 = self; invoke(t301978, NM(35), SITE(203815), nullptr, uint32_t(0)); });
return undefined;
}
// function 193016
Value w23526(const Call& c) { (void)c;   Box* main_123224 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_123235 = c[0]; 
return Value(!equal(c2_123235, main_123224->v));
}
// function 193028
Value w23532(const Call& c) { (void)c;     Value f3_123247 = c[0]; 
return Value(!equal(element(f3_123247, 0.0), TX(3964)));
}
// burnHow 193498
Value w23649(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t303419 = get(get(G.S43_6761, NM(1137), SITE(205325)), NM(411), SITE(205326)); truthy(t303419) ? t303419 : Value(!truthy(call(G.live2_6858, undefined, nullptr, uint32_t(0)))); })) ? TX(2) : (equal(get(G.S43_6761, NM(495), SITE(205324)), Value(22.0)) ? TX(19159) : (truthy(({ const Value t303416 = listed({Value(3.0), Value(8.0), Value(9.0), Value(10.0), Value(19.0), Value(21.0), Value(25.0), Value(30.0)}); ({ const Value t303417[] = {({ const Value t303418[] = {get(G.S43_6761, NM(495), SITE(205322))}; call(G.bodyOf_127, undefined, t303418, uint32_t(1)); })}; invoke(t303416, NM(443), SITE(205323), t303417, uint32_t(1)); }); })) ? TX(19160) : TX(19161))));
}
// owe 194238
Value w23708(const Call& c) { Globals& G = *now_; (void)c;     Value b_123577 = c[0]; 
(void)(G.owed_6838 = b_123577);
(void)({ const Value t303943[] = {Value(function(w23709, "", 0, {}, 2)), Value(80.0)}; call(global(NM(223), SITE(205794)), undefined, t303943, uint32_t(2)); });
return undefined;
}
// function 194540
Value w23748(const Call& c) { (void)c;     Value c3_123619 = c[0]; 
return Value(equal(get(c3_123619, NM(152), SITE(206046)), TX(5464)));
}
// easy 194747
Value w23784(const Call& c) { Globals& G = *now_; (void)c;      
return Value(less(get(get(G.S43_6761, NM(2537), SITE(206234)), NM(766), SITE(206235)), Value(2.0), 0));
}
// noteOf 195233
Value w23855(const Call& c) { Globals& G = *now_; (void)c;     Value k_123711 = c[0]; Value note2_123712 = c[1]; 
return (truthy(note2_123712) ? glue({TX(19297), k_123711, TX(14229), (truthy(({ const Value t304711 = G.shown2_6989; ({ const Value t304712[] = {k_123711}; invoke(t304711, NM(84), SITE(206561), t304712, uint32_t(1)); }); })) ? TX(2) : TX(6816)), TX(5143), note2_123712, TX(2964)}) : TX(2));
}
// function 195430
Value w23964(const Call& c) { Globals& G = *now_; (void)c;     Value e_123901 = c[0]; 
if ((!truthy(G.tagged_7044) || !truthy(({ const Value t305362 = G.tagged_7044; ({ const Value t305363[] = {get(e_123901, NM(3868), SITE(207095))}; invoke(t305362, NM(2082), SITE(207096), t305363, uint32_t(1)); }); })))) {
return undefined;
}
(void)(G.tagged_7044 = null);
(void)({ const Value t305364 = e_123901; invoke(t305364, NM(2563), SITE(207097), nullptr, uint32_t(0)); });
(void)({ const Value t305365 = e_123901; invoke(t305365, NM(4498), SITE(207098), nullptr, uint32_t(0)); });
return undefined;
}
// keepPick 196165
Value w24090(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306030 = G.store4_5144; ({ const Value t306031[] = {TX(5976), G.pick6_7089}; invoke(t306030, NM(76), SITE(207658), t306031, uint32_t(2)); }); });
}
// nav 196696
Value w24206(const Call& c) { Globals& G = *now_; (void)c;     Value d_124123 = c[0]; 
Value c2_124124 = call(G.here2_7134, undefined, nullptr, uint32_t(0));
if (!truthy(c2_124124)) {
return ({ const Value t306535[] = {call(G.first3_7135, undefined, nullptr, uint32_t(0))}; call(G.point_7131, undefined, t306535, uint32_t(1)); });
}
if (truthy(({ const bool t306537 = G.grip_7123; !t306537 ? Value(t306537) : ({ const Value t306536[] = {c2_124124}; call(G.typing_7125, undefined, t306536, uint32_t(1)); }); }))) {
return ({ const Value t306538[] = {c2_124124, d_124123}; call(G.writes_7133, undefined, t306538, uint32_t(2)); });
}
if ((G.grip_7123 && (equal(d_124123, TX(13)) || equal(d_124123, TX(9))))) {
{
double st6_124132 = ({ const double t306539 = num(get(c2_124124, NM(681), SITE(208039))); truthy(t306539) ? t306539 : 1.0; });
(void)({ const double t306543 = ({ double t306542 = num(get(c2_124124, NM(114), SITE(208040))); (t306542 + ({ double t306541 = (equal(d_124123, TX(9)) ? 1.0 : (-1.0)); (t306541 * Jmax(st6_124132, (({ Value t306540 = get(c2_124124, NM(130), SITE(208041)); (num(t306540) - num(get(c2_124124, NM(134), SITE(208042)))); }) / 40.0))); })); }); set(c2_124124, NM(114), Value(t306543), SITE(208043)); t306543; });
(void)({ const Value t306544 = c2_124124; ({ const Value t306545[] = {({ const Value t306546[] = {TX(5213), made(SHAPE(1243), {Value(true)})}; construct(global(NM(2607), SITE(208044)), t306546, uint32_t(2)); })}; invoke(t306544, NM(2608), SITE(208045), t306545, uint32_t(1)); }); });
(void)({ const Value t306547 = c2_124124; ({ const Value t306548[] = {({ const Value t306549[] = {TX(5214), made(SHAPE(1243), {Value(true)})}; construct(global(NM(2607), SITE(208046)), t306549, uint32_t(2)); })}; invoke(t306547, NM(2608), SITE(208047), t306548, uint32_t(1)); }); });
return undefined;
}
}
if (G.grip_7123) {
(void)f6889();
}
Value ln_124125 = ({ const Value t306550 = c2_124124; ({ const Value t306551[] = {TX(19793)}; invoke(t306550, NM(2603), SITE(208048), t306551, uint32_t(1)); }); }); Value info_124126 = ({ Value t306553; t306553 = ({ const Value t306554 = ln_124125; if (t306554.none()) goto L306552; ({ const Value t306555[] = {TX(19783)}; invoke(t306554, NM(2575), SITE(208049), t306555, uint32_t(1)); }); }); L306552: t306553; }); Value hit3_124127 = ({ Value t306557; t306557 = ({ const Value t306558 = ln_124125; if (t306558.none()) goto L306556; ({ const Value t306559[] = {TX(19794)}; invoke(t306558, NM(2575), SITE(208050), t306559, uint32_t(1)); }); }); L306556: t306557; });
if (truthy(({ const Value t306561 = ({ const Value t306560 = info_124126; !truthy(t306560) ? t306560 : Value(equal(c2_124124, hit3_124127)); }); !truthy(t306561) ? t306561 : Value(equal(d_124123, TX(13))); }))) {
return ({ const Value t306562[] = {info_124126}; call(G.point_7131, undefined, t306562, uint32_t(1)); });
}
if (truthy(({ const Value t306565 = ({ const Value t306564 = ({ const Value t306563 = info_124126; !truthy(t306563) ? t306563 : Value(equal(c2_124124, info_124126)); }); !truthy(t306564) ? t306564 : hit3_124127; }); !truthy(t306565) ? t306565 : Value(equal(d_124123, TX(9))); }))) {
return ({ const Value t306566[] = {hit3_124127}; call(G.point_7131, undefined, t306566, uint32_t(1)); });
}
bool up6_124128 = (equal(d_124123, TX(286)) || equal(d_124123, TX(3002))); Value n3_124129 = ({ Value t306571 = (truthy(({ const Value t306568 = ({ const Value t306567 = info_124126; !truthy(t306567) ? t306567 : Value(equal(c2_124124, info_124126)); }); !truthy(t306568) ? t306568 : hit3_124127; })) ? hit3_124127 : c2_124124); f5526(t306571, ({ const Value t306569 = call(G.things20_7121, undefined, nullptr, uint32_t(0)); ({ const Value t306570[] = {Value(function(w24207, "", 1, {info_124126, hit3_124127, Value(up6_124128), c2_124124}, 2))}; invoke(t306569, NM(70), SITE(208051), t306570, uint32_t(1)); }); }), d_124123); }); Value p_124130 = ({ const bool t306573 = up6_124128; !t306573 ? Value(t306573) : ({ const Value t306572[] = {c2_124124}; call(G.rollOf_7126, undefined, t306572, uint32_t(1)); }); }); double by3_124131 = (truthy(p_124130) ? ({ Value t306574 = get(p_124130, NM(3880), SITE(208052)); (num(t306574) * (equal(d_124123, TX(3002)) ? 0.6 : (-0.6))); }) : 0.0);
if (truthy(({ const Value t306585 = n3_124129; !truthy(t306585) ? t306585 : Value(!truthy(({ const Value t306584 = ({ const Value t306582 = ({ const Value t306577 = p_124130; !truthy(t306577) ? t306577 : ({ const Value t306575 = p_124130; ({ const Value t306576[] = {n3_124129}; invoke(t306575, NM(2082), SITE(208053), t306576, uint32_t(1)); }); }); }); !truthy(t306582) ? t306582 : Value(({ double t306581 = std::fabs(({ Value t306580 = get(({ const Value t306578 = n3_124129; invoke(t306578, NM(11), SITE(208054), nullptr, uint32_t(0)); }), NM(13), SITE(208055)); (num(t306580) - num(get(({ const Value t306579 = c2_124124; invoke(t306579, NM(11), SITE(208056), nullptr, uint32_t(0)); }), NM(13), SITE(208057)))); })); less(Value(t306581), get(p_124130, NM(3880), SITE(208058)), 1); })); }); !truthy(t306584) ? t306584 : ({ const Value t306583[] = {c2_124124}; call(G.inSight_7127, undefined, t306583, uint32_t(1)); }); }))); }))) {
return ({ const Value t306586[] = {n3_124129}; call(G.point_7131, undefined, t306586, uint32_t(1)); });
}
if (truthy(({ const Value t306587 = n3_124129; !truthy(t306587) ? t306587 : p_124130; }))) {
{
(void)({ const Value t306588 = p_124130; ({ const Value t306589[] = {Value(0.0), Value(by3_124131)}; invoke(t306588, NM(4472), SITE(208059), t306589, uint32_t(2)); }); });
return (truthy(({ const Value t306591[] = {n3_124129}; call(G.inSight_7127, undefined, t306591, uint32_t(1)); })) ? ({ const Value t306590[] = {n3_124129}; call(G.point_7131, undefined, t306590, uint32_t(1)); }) : null);
}
}
if (truthy(p_124130)) {
(void)({ const Value t306592 = p_124130; ({ const Value t306593[] = {Value(0.0), Value((by3_124131 / 2.0))}; invoke(t306592, NM(4472), SITE(208060), t306593, uint32_t(2)); }); });
}
return undefined;
}
void endOf48() {}
extern const Place PLACES48[] = {{(const void*)w126, "traffic.js:376 function"},
{(const void*)f204, "bones.js:73 P15"},
{(const void*)w262, "carart.js:1395 function"},
{(const void*)w354, "carart.js:1631 function"},
{(const void*)w456, "mould.js:31 wire2"},
{(const void*)w459, "mould.js:34 beginPath"},
{(const void*)w466, "mould.js:36 function"},
{(const void*)w485, "germanykit.js:12 lines"},
{(const void*)w638, "germanyland.js:128 function"},
{(const void*)w676, "road.js:66 trend"},
{(const void*)w679, "road.js:72 function"},
{(const void*)w708, "road.js:143 function"},
{(const void*)w713, "road.js:143 function"},
{(const void*)w719, "road.js:151 function"},
{(const void*)w779, "road.js:51 function"},
{(const void*)f807, "road.js:205 pressure"},
{(const void*)f818, "road.js:221 profile2"}, {(const void*)w818, "road.js:221 profile2"},
{(const void*)w866, "roadcars.js:117 carried2"},
{(const void*)w880, "roaddrivers.js:69 function"},
{(const void*)f922, "townlight.js:23 ground3"},
{(const void*)w1187, "stationroom.js:81 function"},
{(const void*)f1193, "stationroom.js:84 rows6"},
{(const void*)w1217, "stationkinds.js:146 text"},
{(const void*)w1256, "roadstop.js:56 function"},
{(const void*)w1362, "stationlocal.js:70 function"},
{(const void*)w1381, "stationlocal.js:81 function"},
{(const void*)g1414, "stationlocal.js:110 function"}, {(const void*)w1414, "stationlocal.js:110 function"},
{(const void*)g1461, "stationlocal.js:129 function"}, {(const void*)w1461, "stationlocal.js:129 function"},
{(const void*)w1487, "stationlocal.js:149 function"},
{(const void*)g1552, "stationwild.js:23 function"}, {(const void*)w1552, "stationwild.js:23 function"},
{(const void*)g1557, "stationwild.js:25 function"}, {(const void*)w1557, "stationwild.js:25 function"},
{(const void*)w1583, "stationwild.js:39 function"},
{(const void*)g1610, "stationwild.js:53 function"}, {(const void*)w1610, "stationwild.js:53 function"},
{(const void*)g1625, "stationwild.js:56 function"}, {(const void*)w1625, "stationwild.js:56 function"},
{(const void*)g1796, "stationmoonrest.js:42 function"}, {(const void*)w1796, "stationmoonrest.js:42 function"},
{(const void*)g1816, "stationplays.js:68 walkies"}, {(const void*)w1816, "stationplays.js:68 walkies"},
{(const void*)w1832, "stationmoon.js:17 function"},
{(const void*)w1935, "africabeasts.js:102 function"},
{(const void*)w1944, "africabeasts.js:109 function"},
{(const void*)f2015, "weather.js:242 n3"},
{(const void*)w2073, "roadcut.js:19 function"},
{(const void*)f2268, "roadview.js:260 cirrus"},
{(const void*)f2431, "roadview.js:624 rested"}, {(const void*)w2431, "roadview.js:624 rested"},
{(const void*)f2490, "roadview.js:747 high4"},
{(const void*)w2493, "roadview.js:750 function"},
{(const void*)f2590, "roadview.js:208 airy2"}, {(const void*)w2590, "roadview.js:208 airy2"},
{(const void*)f2622, "roadview.js:310 shine5"},
{(const void*)f2705, "roadview.js:941 feet4"},
{(const void*)w2914, "nevadacanyon.js:44 function"},
{(const void*)f2968, "africahouses.js:16 q2"},
{(const void*)w3009, "africaview.js:97 function"},
{(const void*)f3162, "asiaplaces.js:50 r4"}, {(const void*)w3162, "asiaplaces.js:50 r4"},
{(const void*)w3202, "asiaplaces.js:133 function"},
{(const void*)w3260, "asiabazaar.js:47 function"},
{(const void*)f3279, "floridaview.js:106 r4"},
{(const void*)f3296, "floridaview.js:314 fronts11"}, {(const void*)w3296, "floridaview.js:314 fronts11"},
{(const void*)w3446, "mooncity.js:66 tone"},
{(const void*)w3479, "mooncity.js:110 function"},
{(const void*)f3543, "mooncity.js:180 boats"},
{(const void*)f3748, "japankit.js:126 y"},
{(const void*)f3766, "japankit.js:158 wob"},
{(const void*)f3841, "japantokyo.js:138 office_"}, {(const void*)w3841, "japantokyo.js:138 office_"},
{(const void*)w3883, "japantokyo.js:197 function"},
{(const void*)w3884, "japantokyo.js:197 function"},
{(const void*)f3932, "japantowns.js:34 ryokan"},
{(const void*)f4012, "japanlittles.js:41 strollers"},
{(const void*)f4077, "bridges.js:15 band7"},
{(const void*)w4246, "stand.js:13 function"},
{(const void*)w4263, "sown.js:11 function"},
{(const void*)w4341, "roofs.js:153 function"},
{(const void*)w4470, "sites.js:325 function"},
{(const void*)w4504, "mend.js:19 function"},
{(const void*)f4513, "mend.js:24 join2"},
{(const void*)f4547, "stop.js:34 place4"},
{(const void*)w4598, "form3.js:84 function"},
{(const void*)f4651, "form3.js:116 nor"},
{(const void*)f4668, "form3.js:134 wall22"},
{(const void*)f4769, "houses.js:56 U2"},
{(const void*)w4827, "meet.js:10 list"},
{(const void*)w4839, "meet.js:44 function"},
{(const void*)f4938, "tokyo.js:24 mast4"},
{(const void*)w4939, "tokyo.js:26 draw"},
{(const void*)w4961, "cliffs.js:7 function"},
{(const void*)w4984, "wetland.js:12 e"},
{(const void*)w5024, "skin.js:22 function"},
{(const void*)f5107, "solid.js:59 uR"},
{(const void*)w5140, "solid.js:73 f3"},
{(const void*)f5226, "solid.js:145 spot7"},
{(const void*)w5259, "solid.js:163 function"},
{(const void*)w5327, "rear.js:62 function"},
{(const void*)f5418, "rival.js:12 D11"},
{(const void*)f5529, "fed.js:12 carry"},
{(const void*)f5559, "builder.js:81 week2"}, {(const void*)w5559, "builder.js:81 week2"},
{(const void*)f5591, "builder.js:14 here3"},
{(const void*)f5608, "builder.js:20 bodily"}, {(const void*)w5608, "builder.js:20 bodily"},
{(const void*)w5635, "builder.js:54 function"},
{(const void*)w5686, "story.js:532 function"},
{(const void*)w5700, "story.js:588 level"},
{(const void*)w5727, "careerroad.js:36 drop"},
{(const void*)w5787, "career.js:352 function"},
{(const void*)w5853, "career.js:535 function"},
{(const void*)f5900, "career.js:755 callBefore"},
{(const void*)f5902, "career.js:762 n3"},
{(const void*)w5964, "career.js:929 function"},
{(const void*)w5979, "career.js:932 function"},
{(const void*)w5996, "career.js:959 view9"},
{(const void*)w6056, "shoprudy.js:39 function"},
{(const void*)f6067, "shoprudy.js:43 frame3"},
{(const void*)w6109, "shopunder.js:19 function"},
{(const void*)w6147, "shopollie.js:55 function"},
{(const void*)w6149, "shopollie.js:58 function"},
{(const void*)f6155, "shopollie.js:64 at19"},
{(const void*)w6174, "shopollie.js:72 function"},
{(const void*)f6191, "shopollie.js:127 idle2"}, {(const void*)w6191, "shopollie.js:127 idle2"},
{(const void*)w6265, "shophome.js:22 function"},
{(const void*)w6279, "shophome.js:54 function"},
{(const void*)w6403, "shopshed.js:193 fx"},
{(const void*)w6447, "shopshed.js:240 function"},
{(const void*)w6699, "shopdeal.js:112 function"},
{(const void*)f6712, "shopbig.js:13 street8"},
{(const void*)w6735, "shopbig.js:43 function"},
{(const void*)w6893, "main.js:661 function"},
{(const void*)w6908, "main.js:803 function"},
{(const void*)w6917, "main.js:820 done"},
{(const void*)w6976, "draw.js:65 layer"},
{(const void*)w7003, "draw.js:132 function"},
{(const void*)w7061, "draw.js:252 constructor"},
{(const void*)w7190, "dials2.js:94 back"},
{(const void*)w7397, "dials.js:111 zone"},
{(const void*)w7407, "dials.js:128 function"},
{(const void*)w7475, "dials.js:260 live"},
{(const void*)w7525, "dials.js:375 rowOf"},
{(const void*)w7566, "dials.js:419 function"},
{(const void*)w7579, "dials.js:428 live"},
{(const void*)w7601, "dials.js:453 function"},
{(const void*)w7627, "dials.js:533 function"},
{(const void*)w7732, "clocks.js:220 tank"},
{(const void*)w7871, "leafwork.js:10 area"},
{(const void*)w7876, "leafwork.js:72 turnOf"},
{(const void*)w7911, "motion.js:75 pace"},
{(const void*)w7972, "paint.js:99 first"},
{(const void*)w8012, "loads.js:54 function"},
{(const void*)w8014, "stands.js:14 function"},
{(const void*)w8027, "threewheel.js:17 roll"},
{(const void*)w8032, "threewheel.js:21 function"},
{(const void*)w8092, "traffic.js:74 back"},
{(const void*)w8117, "traffic.js:126 nose"},
{(const void*)w8161, "traffic.js:218 nose"},
{(const void*)w8274, "traffic.js:420 back"},
{(const void*)w8330, "traffic.js:506 nose"},
{(const void*)w8384, "traffic.js:609 lid"},
{(const void*)w8386, "traffic.js:610 nose"},
{(const void*)w8419, "traffic.js:654 face"},
{(const void*)w8425, "traffic.js:660 nose"},
{(const void*)w8524, "carlines.js:66 function"},
{(const void*)w8561, "bones.js:23 TORSO"},
{(const void*)w8633, "carart.js:1429 bezierCurveTo"},
{(const void*)w8643, "carart.js:1455 function"},
{(const void*)w8746, "young.js:338 rear"},
{(const void*)w8770, "young.js:562 front"},
{(const void*)w8852, "street.js:49 slats2"},
{(const void*)w8959, "icons.js:401 front"},
{(const void*)w9127, "hoods.js:11 fold"},
{(const void*)w9266, "young.js:39 door"},
{(const void*)w9369, "peoples.js:21 th"},
{(const void*)w9435, "form.js:46 fillRect"},
{(const void*)w9455, "townside.js:32 function"},
{(const void*)w9505, "flow.js:21 to"},
{(const void*)w9639, "germanchurches.js:11 onion"},
{(const void*)w9722, "slabs.js:32 slabTop"},
{(const void*)w9752, "pumproofs.js:39 function"},
{(const void*)f9807, "germanystation.js:71 lit8"},
{(const void*)w9814, "germanystation.js:77 function"},
{(const void*)w9831, "alpsview.js:7 function"},
{(const void*)w10132, "germanyregions.js:8 species"},
{(const void*)w10210, "germanylittles.js:109 roadworks"},
{(const void*)w10266, "meadow.js:15 straw2"},
{(const void*)w10296, "roadfine.js:47 trike"},
{(const void*)w10314, "roadcars.js:10 function"},
{(const void*)w10340, "roadcars.js:139 hexOf"},
{(const void*)f10530, "roadroom.js:68 at19"},
{(const void*)w10639, "roadcount.js:31 function"},
{(const void*)w10681, "traffic.js:99 around"},
{(const void*)w10727, "townlight.js:14 bake"},
{(const void*)w10744, "roadage.js:47 soft_"},
{(const void*)w10826, "roadage.js:148 function"},
{(const void*)w11054, "roadside.js:16 signOff"},
{(const void*)w11086, "roadside.js:86 spot"},
{(const void*)w11112, "roadyard.js:25 slope"},
{(const void*)f11224, "roadstop.js:48 P15"}, {(const void*)w11224, "roadstop.js:48 P15"},
{(const void*)w11232, "roadstop.js:92 roofTop"},
{(const void*)w11379, "stationplays.js:86 function"},
{(const void*)g11380, "stationplays.js:87 function"}, {(const void*)w11380, "stationplays.js:87 function"},
{(const void*)w11545, "stationlife.js:140 run"},
{(const void*)w11699, "stationlife.js:267 horn"},
{(const void*)w11808, "shopthings.js:1 hub"},
{(const void*)w11969, "weather.js:92 course"},
{(const void*)w11978, "weather.js:134 air"},
{(const void*)w12052, "wild.js:91 function"},
{(const void*)w12099, "weatherview.js:48 rainAt"},
{(const void*)w12104, "weatherview.js:62 dress"},
{(const void*)w12106, "weatherview.js:64 herd"},
{(const void*)w12109, "weatherview.js:69 function"},
{(const void*)w12164, "shopthings.js:25 r"},
{(const void*)w12203, "shopthings.js:93 chain2"},
{(const void*)w12210, "shopthings.js:100 bench"},
{(const void*)w12288, "shopwrecks.js:78 function"},
{(const void*)w12312, "shopwrecks.js:116 mesh2"},
{(const void*)w12366, "roaddust.js:56 step_"},
{(const void*)w12377, "roaddust.js:82 paint"},
{(const void*)w12402, "light.js:25 near4"},
{(const void*)w12508, "roadview.js:166 landOf"},
{(const void*)f12627, "alpsvillage.js:67 X"},
{(const void*)w12636, "alpsvillage.js:80 squares2"},
{(const void*)w12638, "alpsvillage.js:82 function"},
{(const void*)w12660, "alpsland.js:24 function"},
{(const void*)w12707, "alpsregions.js:14 species"},
{(const void*)w12850, "nevadaview.js:46 saguaro"},
{(const void*)w12868, "nevadaview.js:162 function"},
{(const void*)w12944, "nevadaview.js:285 bikers"},
{(const void*)w12953, "nevadaview.js:295 devil"},
{(const void*)w12982, "nevadaland.js:6 function"},
{(const void*)w13365, "nevadalittles.js:138 function"},
{(const void*)w13382, "nevadalittles.js:161 balewagon"},
{(const void*)w13413, "nevadacity.js:10 wash3"},
{(const void*)w13520, "africaplants.js:28 reed"},
{(const void*)w13569, "africalittles.js:4 straight3"},
{(const void*)w13571, "africalittles.js:11 sees"},
{(const void*)w13610, "africalittles.js:46 function"},
{(const void*)w13687, "africaview.js:18 function"},
{(const void*)w13693, "africaview.js:27 function"},
{(const void*)w13713, "africaview.js:41 gate"},
{(const void*)w13728, "africaview.js:55 function"},
{(const void*)w13860, "africamarket.js:47 function"},
{(const void*)w14075, "asiaplaces.js:7 P0"},
{(const void*)w14216, "africaplaces.js:120 function"},
{(const void*)w14240, "africaplaces.js:146 function"},
{(const void*)w14489, "asia.js:69 species"},
{(const void*)w14503, "asia.js:151 function"},
{(const void*)w14576, "floridaview.js:170 marina"},
{(const void*)w14611, "floridaview.js:212 waterslides"},
{(const void*)w14621, "floridaview.js:227 shades"},
{(const void*)w14714, "floridaplaces.js:23 ends2"},
{(const void*)w14767, "floridaplaces.js:179 function"},
{(const void*)w14849, "floridaplaces.js:258 tubers"},
{(const void*)w14852, "floridaplaces.js:262 otters"},
{(const void*)w14862, "floridaplaces.js:274 coffeewindow"},
{(const void*)w14872, "floridaplaces.js:284 function"},
{(const void*)w14891, "floridacity.js:10 each3"},
{(const void*)w14892, "floridacity.js:23 back3"},
{(const void*)w14964, "florida.js:89 function"},
{(const void*)w15023, "moonplace.js:48 massifAt"},
{(const void*)w15025, "moonstamp.js:5 mixc4"},
{(const void*)f15059, "moonstamp.js:64 r4"},
{(const void*)w15162, "moontown.js:114 dive"},
{(const void*)w15197, "mooncity.js:24 function"},
{(const void*)w15238, "mooncity.js:241 may"},
{(const void*)w15244, "mooncity.js:244 function"},
{(const void*)w15280, "moonlockview.js:60 hexa"},
{(const void*)w15374, "dreamview.js:15 tone_"},
{(const void*)w15521, "japankit.js:98 ajisai"},
{(const void*)w15548, "japankit.js:189 way"},
{(const void*)w15670, "japanplaces.js:52 swanboats"},
{(const void*)w15694, "japanplaces.js:76 function"},
{(const void*)w15809, "japanlittles.js:109 rickshaw"},
{(const void*)w15822, "japanlittles.js:122 tetrapods"},
{(const void*)w15904, "japan.js:26 shore4"},
{(const void*)w16158, "rails.js:15 function"},
{(const void*)w16298, "sites.js:130 plastic"},
{(const void*)w16344, "sites.js:194 build"},
{(const void*)w16496, "moon.js:56 add11"},
{(const void*)w16684, "moon.js:180 function"},
{(const void*)w16691, "moon.js:190 function"},
{(const void*)f16728, "moon.js:238 here3"},
{(const void*)w16760, "form3.js:97 data"},
{(const void*)w16935, "scene.js:98 calm_"},
{(const void*)w16956, "scene.js:134 line10"},
{(const void*)f17119, "scene.js:291 Q6"},
{(const void*)w17137, "scene.js:307 function"},
{(const void*)w17188, "scene.js:376 function"},
{(const void*)w17197, "scene.js:394 at19"},
{(const void*)w17211, "scene.js:419 function"},
{(const void*)f17216, "scene.js:427 u"}, {(const void*)w17216, "scene.js:427 u"},
{(const void*)f17327, "solid.js:167 need3"},
{(const void*)w17399, "maker.js:7 tex"},
{(const void*)w17488, "moonview.js:10 function"},
{(const void*)w17502, "moonview.js:48 function"},
{(const void*)w17547, "yard.js:24 past"},
{(const void*)w17569, "rubber.js:10 step"},
{(const void*)w17608, "others.js:63 glow"},
{(const void*)w17647, "hall.js:9 function"},
{(const void*)w17719, "view.js:87 function"},
{(const void*)w17728, "view.js:101 run"},
{(const void*)w17742, "view.js:138 function"},
{(const void*)w17748, "view.js:165 far_"},
{(const void*)w17794, "cab.js:30 foot5"},
{(const void*)w17820, "cab.js:79 function"},
{(const void*)w17966, "scene.js:344 burns"},
{(const void*)w18059, "crash.js:9 ease11"},
{(const void*)w18112, "ride.js:16 waits"},
{(const void*)w18141, "ride.js:76 function"},
{(const void*)w18226, "profile.js:11 function"},
{(const void*)w18521, "crowd.js:148 unhurt"},
{(const void*)w18544, "crowd.js:227 function"},
{(const void*)w18692, "surroundlife.js:103 function"},
{(const void*)w18767, "surroundlife.js:183 function"},
{(const void*)w18838, "surround.js:47 function"},
{(const void*)w18901, "surround.js:113 function"},
{(const void*)w18937, "surround.js:151 function"},
{(const void*)w19018, "surround.js:246 function"},
{(const void*)w19135, "station.js:188 function"},
{(const void*)w19200, "announcer.js:31 second"},
{(const void*)w19412, "venue.js:73 back"},
{(const void*)w19553, "roaddock.js:33 function"},
{(const void*)w19710, "tour.js:89 out"},
{(const void*)w19726, "tour.js:132 function"},
{(const void*)f19803, "tour.js:304 need3"},
{(const void*)w19954, "track.js:19 k"},
{(const void*)w19958, "track.js:28 gridOf"},
{(const void*)w20053, "story.js:57 none"},
{(const void*)w20088, "story.js:123 log"},
{(const void*)w20106, "story.js:155 tease"},
{(const void*)w20126, "story.js:195 none"},
{(const void*)w20128, "story.js:200 lines"},
{(const void*)w20148, "story.js:240 only"},
{(const void*)w20154, "story.js:248 log"},
{(const void*)w20322, "roadwords.js:31 lines"},
{(const void*)f20740, "career.js:829 f3"},
{(const void*)w20782, "career.js:973 function"},
{(const void*)w20862, "career.js:1028 function"},
{(const void*)w20921, "career.js:1073 annul"},
{(const void*)w20927, "career.js:1075 waiting"},
{(const void*)w21066, "shopcar.js:6 set"},
{(const void*)w21072, "shopcar.js:26 cover"},
{(const void*)w21163, "shopollie.js:1 still"},
{(const void*)w21182, "shopollie.js:5 on5"},
{(const void*)w21235, "shopollie.js:104 function"},
{(const void*)w21325, "shopollie.js:188 at"},
{(const void*)w21326, "shopollie.js:188 function"},
{(const void*)w21339, "shophome.js:1 HIGH"},
{(const void*)w21343, "shophome.js:1 RARE"},
{(const void*)w21534, "shophome.js:138 function"},
{(const void*)w21674, "shopshed.js:181 glitter"},
{(const void*)w21720, "shoplines.js:37 function"},
{(const void*)w21765, "shoplife.js:29 function"},
{(const void*)w21812, "shoplife.js:44 at"},
{(const void*)w21856, "shoplife.js:81 story2"},
{(const void*)w21862, "shopvoice.js:34 gain"},
{(const void*)g21863, "shopvoice.js:36 load"}, {(const void*)w21863, "shopvoice.js:36 load"},
{(const void*)w21948, "shop.js:35 step"},
{(const void*)w21962, "shop.js:55 frame"},
{(const void*)w21974, "shop.js:59 function"},
{(const void*)w22005, "shop.js:92 function"},
{(const void*)w22087, "shopdeal.js:19 floor8"},
{(const void*)w22097, "shopdeal.js:43 back"},
{(const void*)w22296, "firstevening.js:7 rng8"},
{(const void*)w22375, "firstevening.js:166 key"},
{(const void*)w22388, "firstevening.js:176 function"},
{(const void*)w22445, "tin.js:69 constructor"},
{(const void*)w22562, "weekcard.js:76 starter"},
{(const void*)w22564, "weekcard.js:78 live"},
{(const void*)w22615, "weekcard.js:118 pjob"},
{(const void*)w22746, "weekcard.js:208 X"},
{(const void*)w22861, "storyart.js:99 function"},
{(const void*)w22974, "storyart.js:151 over"},
{(const void*)w23069, "storyart.js:199 what"},
{(const void*)w23140, "storyart.js:224 what"},
{(const void*)w23219, "roadpages.js:8 clock6"},
{(const void*)w23340, "roadcards.js:81 function"},
{(const void*)w23450, "careerview.js:126 done"},
{(const void*)w23526, "careerview.js:206 function"},
{(const void*)w23532, "careerview.js:210 function"},
{(const void*)w23649, "main.js:82 burnHow"},
{(const void*)w23708, "main.js:239 owe"},
{(const void*)w23748, "main.js:282 function"},
{(const void*)w23784, "main.js:306 easy"},
{(const void*)w23855, "main.js:384 noteOf"},
{(const void*)w23964, "main.js:461 function"},
{(const void*)w24090, "main.js:561 keepPick"},
{(const void*)w24206, "main.js:641 nav"},
{(const void*)endOf48, nullptr}};
extern const size_t PLACED48 = sizeof PLACES48 / sizeof(Place);
