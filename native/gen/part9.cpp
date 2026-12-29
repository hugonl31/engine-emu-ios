#include "game.hpp"
// lightAt 594
Value f15(Value i_6264, Value t_6265, Value land_6266) { 
Value C3_6267 = get(i_6264, NM(23), SITE(65)); double u_6268 = Jmod(num(add(Value(Jmod((num(t_6265) - num(get(i_6264, NM(24), SITE(66)))), num(C3_6267))), C3_6267)), num(C3_6267)); double g_6269 = (num(C3_6267) * num(get(i_6264, NM(25), SITE(67)))); double both_6270 = (truthy(({ const Value t117 = ({ Value t108; t108 = ({ const Value t110 = ({ const Value t109 = land_6266; if (t109.none()) goto L107; get(t109, NM(26), SITE(68)); }); if (t110.none()) goto L107; get(t110, NM(27), SITE(69)); }); L107: t108; }); !t117.none() ? t117 : Value((equal(({ Value t112; t112 = ({ const Value t113 = land_6266; if (t113.none()) goto L111; get(t113, NM(1), SITE(70)); }); L111: t112; }), TX(12)) || equal(({ Value t115; t115 = ({ const Value t116 = land_6266; if (t116.none()) goto L114; get(t116, NM(1), SITE(71)); }); L114: t115; }), TX(19)))); })) ? 1.0 : 0.0);
return ((u_6268 < g_6269) ? listed({TX(20), Value((g_6269 - u_6268))}) : ((u_6268 < (g_6269 + 3.0)) ? listed({TX(21), Value(((g_6269 + 3.0) - u_6268))}) : ((u_6268 < (num(C3_6267) - both_6270)) ? listed({TX(22), Value(((num(C3_6267) - both_6270) - u_6268))}) : listed({TX(23), Value((num(C3_6267) - u_6268))}))));
}
// function 8007
Value w80(const Call& c) { Globals& G = *now_; (void)c;   const double r_6707 = num(c.fn->held_()[0]); Box* y02_6684 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double H5_6687 = num(c.fn->held_()[2]); const Value wood4_6681 = c.fn->held_()[3]; const Value out7_6676 = c.fn->held_()[4]; const double s2_6674 = num(c.fn->held_()[5]); const Value leafy_6680 = c.fn->held_()[6];  Value l_6742 = c[0]; Value n3_6743 = c[1]; 
double left_6744 = 0.0;
{ double e_6745 = 0.0; double j_6746 = (num(lengthOf(l_6742, SITE(558))) - 1.0);
for (; ({ double t787 = e_6745; less(Value(t787), lengthOf(l_6742, SITE(559)), 0); }); (void)(j_6746 = ({ const double t785 = e_6745; e_6745 = (t785 + 1.0); t785; }))) {
{
Value p_6747 = element(l_6742, j_6746); Value q2_6748 = element(l_6742, e_6745); double d_6749 = ({ const double t791 = ({ double t790 = ({ Value t788 = element(q2_6748, 0.0); (num(t788) - num(element(p_6747, 0.0))); }); Jhypot(t790, ({ Value t789 = element(q2_6748, 1.0); (num(t789) - num(element(p_6747, 1.0))); })); }); truthy(t791) ? t791 : 0.000001; });
double u_6750 = left_6744;
{ for (; (u_6750 < d_6749); ) {
{
Value x_6751 = ({ const Value t793[] = {element(p_6747, 0.0), element(q2_6748, 0.0), Value((u_6750 / d_6749))}; call(G.mix_26, undefined, t793, uint32_t(3)); }); Value y_6752 = ({ const Value t794[] = {element(p_6747, 1.0), element(q2_6748, 1.0), Value((u_6750 / d_6749))}; call(G.mix_26, undefined, t794, uint32_t(3)); }); double k_6753 = ({ double t796 = ({ double t795 = (num(n3_6743) * 97.0); (t795 + (e_6745 * 13.0)); }); (t796 + double(i32(((u_6750 / r_6707) * 5.0)) | i32(0.0))); }); double z_6754 = (r_6707 * (0.1 + (0.15 * num(f77(Value(k_6753), 31.0, s2_6674))))); double w_6755 = (r_6707 * (0.26 + (0.22 * num(f77(Value(k_6753), 32.0, s2_6674)))));
(void)(u_6750 = ({ double t797 = u_6750; (t797 + (w_6755 * (1.3 + (1.6 * num(f77(Value(k_6753), 33.0, s2_6674)))))); }));
if (less(y_6752, add(y02_6684->v, Value((0.06 * H5_6687))), 0)) {
continue;
}
double ax2_6756 = (({ Value t798 = element(q2_6748, 0.0); (num(t798) - num(element(p_6747, 0.0))); }) / d_6749); double ay2_6757 = (({ Value t799 = element(q2_6748, 1.0); (num(t799) - num(element(p_6747, 1.0))); }) / d_6749);
Box* nx_6758 = box(Value(ay2_6757)); Box* ny_6759 = box(Value((-ax2_6756)));
if (truthy(({ Value t800 = add(x_6751, Value((num(nx_6758->v) * 0.02))); f75(t800, add(y_6752, Value((num(ny_6759->v) * 0.02))), y02_6684, leafy_6680); }))) {
{
(void)(nx_6758->v = Value((-num(nx_6758->v))));
(void)(ny_6759->v = Value((-num(ny_6759->v))));
if (truthy(({ Value t801 = add(x_6751, Value((num(nx_6758->v) * 0.02))); f75(t801, add(y_6752, Value((num(ny_6759->v) * 0.02))), y02_6684, leafy_6680); }))) {
continue;
}
}
}
if (truthy(({ const Value t802 = wood4_6681; ({ const Value t803[] = {Value(function(w81, "", 1, {x_6751, Value(reinterpret_cast<uint64_t>(nx_6758), 0), y_6752, Value(reinterpret_cast<uint64_t>(ny_6759), 0)}, 2))}; invoke(t802, NM(8), SITE(560), t803, uint32_t(1)); }); }))) {
continue;
}
double t_6760 = ((num(f77(Value(k_6753), 30.0, s2_6674)) - 0.5) * 0.8);
(void)({ const Value t804 = get(out7_6676, NM(182), SITE(561)); ({ const Value t805[] = {listed({f82((-1.0), (-0.6), x_6751, ax2_6756, w_6755, nx_6758, z_6754, y_6752, ay2_6757, ny_6759), f82(((-0.6) + (t_6760 * 0.3)), 0.8, x_6751, ax2_6756, w_6755, nx_6758, z_6754, y_6752, ay2_6757, ny_6759), f82((0.0 + (t_6760 * 0.4)), 0.72, x_6751, ax2_6756, w_6755, nx_6758, z_6754, y_6752, ay2_6757, ny_6759), f82((0.5 + (t_6760 * 0.4)), 0.95, x_6751, ax2_6756, w_6755, nx_6758, z_6754, y_6752, ay2_6757, ny_6759), f82(1.0, (-0.6), x_6751, ax2_6756, w_6755, nx_6758, z_6754, y_6752, ay2_6757, ny_6759)})}; invoke(t804, NM(5), SITE(562), t805, uint32_t(1)); }); });
}
} }
(void)(left_6744 = (u_6750 - d_6749));
}
} }
return undefined;
}
// truss 8298
Value w110(const Call& c) { (void)c;   Box* P14_6882 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_6992 = c[0]; Value q2_6993 = c[1]; Value n3_6994 = c[2]; Value colour_6995 = c[3]; Value t1049 = c[4]; if (t1049.undef()) t1049 = Value(0.8); Value w_6996 = t1049; 
Value l_6997 = listed({p_6992, q2_6993});
{ double e_7003 = 0.0;
for (; less(Value(e_7003), n3_6994, 0); (e_7003 = (e_7003 + 1.0))) {
(void)({ const Value t1051 = l_6997; ({ const Value t1052[] = {listed({f111(p_6992, (e_7003 / num(n3_6994))), f111(q2_6993, ((e_7003 + 1.0) / num(n3_6994)))}), listed({f111(q2_6993, (e_7003 / num(n3_6994))), f111(p_6992, ((e_7003 + 1.0) / num(n3_6994)))})}; invoke(t1051, NM(5), SITE(690), t1052, uint32_t(2)); }); });
} }
(void)({ const Value t1053 = P14_6882->v; ({ const Value t1054[] = {l_6997, colour_6995, w_6996}; invoke(t1053, NM(205), SITE(691), t1054, uint32_t(3)); }); });
return undefined;
}
// driftOf 9128
Value f137(Value K_7240) { Globals& G = *now_; 
if (!truthy(get(K_7240, NM(90), SITE(1047)))) {
return Value(0.0);
}
Value d_7241 = ({ const Value t1584 = G.DRIFT_324; ({ const Value t1585[] = {get(K_7240, NM(90), SITE(1048))}; invoke(t1584, NM(147), SITE(1049), t1585, uint32_t(1)); }); });
if (!truthy(d_7241)) {
(void)({ const Value t1586 = G.DRIFT_324; ({ const Value t1587[] = {get(K_7240, NM(90), SITE(1050)), (d_7241 = made(SHAPE(21), {get(K_7240, NM(94), SITE(1051)), Value(0.0)}))}; invoke(t1586, NM(150), SITE(1052), t1587, uint32_t(2)); }); });
}
if (({ Value t1588 = get(K_7240, NM(94), SITE(1053)); !equal(t1588, get(d_7241, NM(93), SITE(1054))); })) {
{
(void)({ const Value t1589 = d_7241; const Value t1591 = get(t1589, NM(0), SITE(1055)); const double t1592 = (num(t1591) - ({ double t1596 = (num(({ const Value t1593 = get(get(K_7240, NM(91), SITE(1056)), NM(237), SITE(1057)); truthy(t1593) ? t1593 : Value(0.0); })) * 0.22); (t1596 * num(({ const Value t1594[] = {Value(({ Value t1595 = get(K_7240, NM(94), SITE(1058)); (num(t1595) - num(get(d_7241, NM(93), SITE(1059)))); })), Value(0.0), Value(0.5)}; call(G.clamp_25, undefined, t1594, uint32_t(3)); }))); })); set(t1589, NM(0), Value(t1592), SITE(1060)); t1592; });
(void)({ Value t1598 = d_7241; ({ const Value t1597 = get(K_7240, NM(94), SITE(1061)); set(t1598, NM(93), t1597, SITE(1062)); t1597; }); });
}
}
return get(d_7241, NM(0), SITE(1063));
}
// fuel 16847
Value w282(const Call& c) { (void)c;   const Value taken_8361 = c.fn->held_()[0]; const Value put5_8363 = c.fn->held_()[1]; const Value r_8320 = c.fn->held_()[2]; const Value c2_8318 = c.fn->held_()[3]; Box* NAMES12_8255 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value items_8360 = c.fn->held_()[5];  Value x2_8519 = c[0]; Value over18_8520 = c[1]; 
(void)({ const Value t4374 = taken_8361; ({ const Value t4375[] = {listed({Value((num(x2_8519) - 1100.0)), add(x2_8519, Value(350.0))})}; invoke(t4374, NM(5), SITE(2789), t4375, uint32_t(1)); }); });
(void)f271(TX(17), x2_8519, made(SHAPE(54), {f315(r_8320, get(c2_8318, NM(67), SITE(2790)), NAMES12_8255), TX(179), over18_8520, Value(std::floor((num(call(r_8320, undefined, nullptr, uint32_t(0))) * 1000000.0))), TX(26), Value((Jround((num(add(Value(1.72), ({ const Value t4376 = r_8320; ({ const Value t4377[] = {Value((-0.05)), Value(0.05)}; invoke(t4376, NM(404), SITE(2791), t4377, uint32_t(2)); }); }))) * 1000.0)) / 1000.0))}), c2_8318, items_8360);
return undefined;
}
// function 17102
Value w372(const Call& c) { (void)c;     Value R3_8806 = c[0]; 
return ({ const Value t4735 = get(R3_8806, NM(481), SITE(3104)); truthy(t4735) ? t4735 : Value(0.0); });
}
// crest 17262
Value f402(Value c2_8947, Value q2_8948, double d_8949, Value x_8950, Value y_8951, Value style_8952, double a2_8953) { Globals& G = *now_; 
if (((!truthy(q2_8948) || !equal(Value(kindOf(q2_8948)), TX(193))) || (a2_8953 < 0.02))) {
return undefined;
}
(void)({ const Value t4827 = c2_8947; invoke(t4827, NM(54), SITE(3168), nullptr, uint32_t(0)); });
(void)({ const Value t4828 = c2_8947; ({ const Value t4829[] = {q2_8948}; invoke(t4828, NM(254), SITE(3169), t4829, uint32_t(1)); }); });
(void)({ const Value t4830 = c2_8947; ({ const Value t4831[] = {Value(((-num(x_8950)) * d_8949)), Value(((-num(y_8951)) * d_8949))}; invoke(t4830, NM(153), SITE(3170), t4831, uint32_t(2)); }); });
(void)({ const double t4832 = a2_8953; set(c2_8947, NM(151), Value(t4832), SITE(3171)); t4832; });
(void)({ const Value t4833 = style_8952; set(c2_8947, NM(49), t4833, SITE(3172)); t4833; });
(void)({ const Value t4834 = c2_8947; ({ const Value t4835[] = {({ const Value t4836[] = {q2_8948}; call(G.hole_532, undefined, t4836, uint32_t(1)); }), TX(194)}; invoke(t4834, NM(134), SITE(3173), t4835, uint32_t(2)); }); });
(void)({ const Value t4837 = c2_8947; invoke(t4837, NM(61), SITE(3174), nullptr, uint32_t(0)); });
return undefined;
}
// function 21921
Value w471(const Call& c) { (void)c;     Value q2_9665 = c[0]; 
return element(q2_9665, 2.0);
}
// function 22065
Value w488(const Call& c) { (void)c;   const Value kit5_9624 = c.fn->held_()[0]; const Value o_9594 = c.fn->held_()[1]; const Value R3_9629 = c.fn->held_()[2]; const Value L2_9630 = c.fn->held_()[3];   
return f493(kit5_9624, get(o_9594, NM(10), SITE(4615)), R3_9629, false, L2_9630);
}
// function 24749
Value w655(const Call& c) { (void)c;   Box* c2_10394 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_10409 = c.fn->held_()[1]; Box* A3_10429 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K_10401 = c.fn->held_()[3]; const Value f3_10473 = c.fn->held_()[4];  Value g_10474 = c[0]; 
Value k_10475 = c2_10394->v;
(void)(A3_10429->v = (equal(g_10474, c2_10394->v) ? al_10409 : Value(1.0)));
(void)(c2_10394->v = g_10474);
(void)({ const Value t10012 = K_10401; ({ const Value t10013[] = {g_10474}; invoke(t10012, NM(171), SITE(6421), t10013, uint32_t(1)); }); });
(void)call(f3_10473, undefined, nullptr, uint32_t(0));
(void)(c2_10394->v = k_10475);
(void)({ const Value t10014 = K_10401; ({ const Value t10015[] = {k_10475}; invoke(t10014, NM(171), SITE(6422), t10015, uint32_t(1)); }); });
return undefined;
}
// r 26865
Value w753(const Call& c) { Globals& G = *now_; (void)c;   const Value i_11195 = c.fn->held_()[0];  Value n3_11216 = c[0]; 
return ({ const Value t12068[] = {({ const Value t12069 = get(i_11195, NM(72), SITE(7752)); truthy(t12069) ? t12069 : Value(1.0); }), n3_11216}; call(G.hash_29, undefined, t12068, uint32_t(2)); });
}
// function 28392
static Sleeper g891(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11697 = c[0]; 
Value a2_11698 = ({ const Value t13872 = S37_11697; ({ const Value t13873[] = {({ Obj* t13874 = object(9); copyInto(t13874, ({ const Value t13875 = S37_11697; ({ const Value t13876[] = {TX(653)}; invoke(t13875, NM(877), SITE(8832), t13876, uint32_t(1)); }); })); t13874->put(NM(102), TX(970)); t13874->put(NM(103), TX(970)); t13874->put(NM(105), TX(971)); t13874->put(NM(630), Value(1.0)); t13874->put(NM(115), Value(0.0)); t13874->put(NM(112), Value(0.0)); t13874->put(NM(113), Value(0.0)); t13874->put(NM(111), Value(0.0)); Value{t13874}; }), TX(35)}; invoke(t13872, NM(888), SITE(8833), t13873, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13877 = a2_11698; ({ const Value t13878[] = {get(S37_11697, NM(0), SITE(8834)), get(S37_11697, NM(74), SITE(8835))}; invoke(t13877, NM(886), SITE(8836), t13878, uint32_t(2)); }); })});
Value k_11699 = ({ const Value t13879[] = {S37_11697, listed({TX(867), TX(925), TX(699)}), Value(2.0), TX(32), Value(0.7)}; call(G.group_920, undefined, t13879, uint32_t(5)); });
(void)(co_await Each{({ const Value t13880 = S37_11697; ({ Arr* t13881 = array(1); spread(t13881, ({ const Value t13882 = k_11699; ({ const Value t13883[] = {Value(function(w892, "", 2, {S37_11697}, 2))}; invoke(t13882, NM(41), SITE(8837), t13883, uint32_t(1)); }); })); const Value t13881r = invoke(t13880, NM(232), SITE(8838), t13881->a, uint32_t(t13881->n)); keep(t13881); t13881r; }); })});
(void)({ const Value t13884 = k_11699; ({ const Value t13885[] = {Value(function(w893, "", 1, {}, 2))}; invoke(t13884, NM(12), SITE(8839), t13885, uint32_t(1)); }); });
(void)({ const double t13886 = 1.0; set(a2_11698, NM(85), Value(t13886), SITE(8840)); t13886; });
(void)(co_await Each{({ const Value t13887 = S37_11697; ({ const Value t13888[] = {({ const Value t13889 = a2_11698; ({ const Value t13890[] = {TX(771), Value(2.5)}; invoke(t13889, NM(890), SITE(8841), t13890, uint32_t(2)); }); }), ({ const Value t13891 = element(k_11699, 0.0); ({ const Value t13892[] = {TX(603), Value(2.5), made(SHAPE(92), {TX(46)})}; invoke(t13891, NM(890), SITE(8842), t13892, uint32_t(3)); }); }), ({ const Value t13893 = element(k_11699, 1.0); ({ const Value t13894[] = {TX(712), Value(2.5)}; invoke(t13893, NM(890), SITE(8843), t13894, uint32_t(2)); }); })}; invoke(t13887, NM(232), SITE(8844), t13888, uint32_t(3)); }); })});
(void)({ const Value t13895 = S37_11697; ({ const Value t13896[] = {TX(939), Value((-20.0)), element(k_11699, 1.0)}; invoke(t13895, NM(870), SITE(8845), t13896, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13897 = S37_11697; ({ const Value t13898[] = {({ const Value t13899 = a2_11698; ({ const Value t13900[] = {TX(972), Value(3.0)}; invoke(t13899, NM(890), SITE(8846), t13900, uint32_t(2)); }); }), ({ const Value t13901 = element(k_11699, 0.0); ({ const Value t13902[] = {TX(972), Value(3.0), made(SHAPE(92), {TX(46)})}; invoke(t13901, NM(890), SITE(8847), t13902, uint32_t(3)); }); }), ({ const Value t13903 = element(k_11699, 1.0); ({ const Value t13904[] = {TX(797), Value(3.0)}; invoke(t13903, NM(890), SITE(8848), t13904, uint32_t(2)); }); })}; invoke(t13897, NM(232), SITE(8849), t13898, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13905 = a2_11698; ({ const Value t13906[] = {TX(655), Value(5.0), made(SHAPE(92), {TX(675)})}; invoke(t13905, NM(890), SITE(8850), t13906, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13907 = S37_11697; ({ Arr* t13908 = array(2); t13908->push(({ const Value t13909 = a2_11698; ({ const Value t13910[] = {Value((-1.0))}; invoke(t13909, NM(892), SITE(8851), t13910, uint32_t(1)); }); })); spread(t13908, ({ const Value t13911 = k_11699; ({ const Value t13912[] = {Value(function(w894, "", 1, {}, 2))}; invoke(t13911, NM(41), SITE(8852), t13912, uint32_t(1)); }); })); const Value t13908r = invoke(t13907, NM(232), SITE(8853), t13908->a, uint32_t(t13908->n)); keep(t13908); t13908r; }); })});
co_return undefined;
}
Value w891(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g891(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28948
static Sleeper g983(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11884 = c[0]; 
Value l_11885 = ({ const Value t15069[] = {S37_11884, Value(function(w984, "", 1, {}, 2)), Value(3.0)}; call(G.group_920, undefined, t15069, uint32_t(3)); });
(void)({ const Value t15070 = l_11885; ({ const Value t15071[] = {Value(function(w985, "", 1, {}, 2))}; invoke(t15070, NM(12), SITE(9682), t15071, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15072 = S37_11884; ({ Arr* t15073 = array(1); spread(t15073, ({ const Value t15074 = l_11885; ({ const Value t15075[] = {Value(function(w986, "", 2, {S37_11884}, 2))}; invoke(t15074, NM(41), SITE(9683), t15075, uint32_t(1)); }); })); const Value t15073r = invoke(t15072, NM(232), SITE(9684), t15073->a, uint32_t(t15073->n)); keep(t15073); t15073r; }); })});
(void)(co_await Each{({ const Value t15076 = S37_11884; ({ const Value t15077[] = {({ const Value t15078 = element(l_11885, 0.0); ({ const Value t15079[] = {TX(941), Value(5.0), made(SHAPE(92), {TX(941)})}; invoke(t15078, NM(890), SITE(9685), t15079, uint32_t(3)); }); }), ({ const Value t15080 = element(l_11885, 1.0); ({ const Value t15081[] = {TX(603), Value(5.0), made(SHAPE(92), {TX(607)})}; invoke(t15080, NM(890), SITE(9686), t15081, uint32_t(3)); }); }), ({ const Value t15082 = element(l_11885, 2.0); ({ const Value t15083[] = {TX(778), Value(5.0), made(SHAPE(92), {TX(729)})}; invoke(t15082, NM(890), SITE(9687), t15083, uint32_t(3)); }); })}; invoke(t15076, NM(232), SITE(9688), t15077, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15084 = element(l_11885, 0.0); ({ const Value t15085[] = {TX(452), Value(2.0)}; invoke(t15084, NM(890), SITE(9689), t15085, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15086 = S37_11884; ({ const Value t15087[] = {({ const Value t15088 = element(l_11885, 0.0); ({ const Value t15089[] = {TX(452), Value(3.0)}; invoke(t15088, NM(890), SITE(9690), t15089, uint32_t(2)); }); }), ({ const Value t15090 = element(l_11885, 1.0); ({ const Value t15091[] = {TX(603), Value(3.0), made(SHAPE(198), {TX(607), get(element(l_11885, 0.0), NM(85), SITE(9691))})}; invoke(t15090, NM(890), SITE(9692), t15091, uint32_t(3)); }); }), ({ const Value t15092 = element(l_11885, 2.0); ({ const Value t15093[] = {TX(773), Value(3.0)}; invoke(t15092, NM(890), SITE(9693), t15093, uint32_t(2)); }); })}; invoke(t15086, NM(232), SITE(9694), t15087, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15094 = S37_11884; ({ Arr* t15095 = array(1); spread(t15095, ({ const Value t15096 = l_11885; ({ const Value t15097[] = {Value(function(w987, "", 1, {}, 2))}; invoke(t15096, NM(41), SITE(9695), t15097, uint32_t(1)); }); })); const Value t15095r = invoke(t15094, NM(232), SITE(9696), t15095->a, uint32_t(t15095->n)); keep(t15095); t15095r; }); })});
(void)(co_await Each{({ const Value t15098 = S37_11884; ({ Arr* t15099 = array(1); spread(t15099, ({ const Value t15100 = l_11885; ({ const Value t15101[] = {Value(function(w988, "", 1, {}, 2))}; invoke(t15100, NM(41), SITE(9697), t15101, uint32_t(1)); }); })); const Value t15099r = invoke(t15098, NM(232), SITE(9698), t15099->a, uint32_t(t15099->n)); keep(t15099); t15099r; }); })});
co_return undefined;
}
Value w983(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g983(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28967
static Sleeper g990(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_11896 = c.fn->held_()[0]; const Value v_11893 = c.fn->held_()[1]; Box* i_11895 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S37_11892 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t15146 = a2_11896; ({ const Value t15147[] = {Value(({ double t15148 = (num(get(v_11893, NM(0), SITE(9724))) - 2.6); (t15148 + (num(i_11895->v) * 1.05)); })), Value((num(get(v_11893, NM(77), SITE(9725))) - 0.1))}; invoke(t15146, NM(886), SITE(9726), t15147, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15149 = a2_11896; ({ const Value t15150[] = {({ const Value t15151 = S37_11892; ({ const Value t15152[] = {TX(711), TX(1035), TX(46), TX(45)}; invoke(t15151, NM(887), SITE(9727), t15152, uint32_t(4)); }); }), ({ const Value t15153 = S37_11892; ({ const Value t15154[] = {Value(6.0), Value(10.0)}; invoke(t15153, NM(86), SITE(9728), t15154, uint32_t(2)); }); }), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t15149, NM(890), SITE(9729), t15150, uint32_t(3)); }); })});
if ((Jmod(num(i_11895->v), 3.0) == 1.0)) {
(void)(co_await Each{({ const Value t15155 = a2_11896; ({ const Value t15156[] = {({ const Value t15157 = S37_11892; ({ const Value t15158[] = {Value(6.0), Value(10.0)}; invoke(t15157, NM(86), SITE(9730), t15158, uint32_t(2)); }); })}; invoke(t15155, NM(331), SITE(9731), t15156, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t15159[] = {S37_11892, a2_11896, ({ const Value t15160 = S37_11892; ({ const Value t15161[] = {Value(4.0), Value(9.0)}; invoke(t15160, NM(86), SITE(9732), t15161, uint32_t(2)); }); })}; call(G.idle_5347, undefined, t15159, uint32_t(3)); })});
co_return undefined;
}
Value w990(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g990(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29114
static Sleeper g1015(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11950 = c[0]; 
Value a2_11951 = ({ const Value t15506 = S37_11950; ({ const Value t15507[] = {TX(653)}; invoke(t15506, NM(888), SITE(9945), t15507, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15508 = a2_11951; ({ const Value t15509[] = {Value((num(get(S37_11950, NM(0), SITE(9946))) - 0.5)), get(S37_11950, NM(74), SITE(9947)), made(SHAPE(169), {Value(0.8)})}; invoke(t15508, NM(886), SITE(9948), t15509, uint32_t(3)); }); })});
(void)({ const Value t15510 = S37_11950; ({ const Value t15511[] = {TX(1041), get(S37_11950, NM(0), SITE(9949)), get(S37_11950, NM(74), SITE(9950)), Value(200.0), made(SHAPE(177), {({ const Value t15512 = S37_11950; ({ const Value t15513[] = {TX(819), TX(1042), TX(818)}; invoke(t15512, NM(887), SITE(9951), t15513, uint32_t(3)); }); })})}; invoke(t15510, NM(901), SITE(9952), t15511, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t15514 = a2_11951; ({ const Value t15515[] = {TX(663), Value(3.0)}; invoke(t15514, NM(890), SITE(9953), t15515, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15516 = a2_11951; ({ const Value t15517[] = {TX(603), Value(3.0), made(SHAPE(92), {TX(607)})}; invoke(t15516, NM(890), SITE(9954), t15517, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15518 = a2_11951; ({ const Value t15519[] = {Value(0.0), made(SHAPE(169), {Value(0.8)})}; invoke(t15518, NM(892), SITE(9955), t15519, uint32_t(2)); }); })});
co_return undefined;
}
Value w1015(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1015(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29881
static Sleeper g1104(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12160 = c[0]; 
Value a2_12161 = ({ const Value t17099 = S37_12160; ({ const Value t17100[] = {TX(699), TX(35)}; invoke(t17099, NM(888), SITE(11024), t17100, uint32_t(2)); }); }); Value D9_12162 = ({ const Value t17101[] = {S37_12160}; call(G.door_922, undefined, t17101, uint32_t(1)); });
(void)(co_await Each{({ const Value t17102 = a2_12161; ({ const Value t17103[] = {Value(16.0), made(SHAPE(228), {Value(false)})}; invoke(t17102, NM(331), SITE(11025), t17103, uint32_t(2)); }); })});
(void)({ const double t17104 = 1.0; set(a2_12161, NM(117), Value(t17104), SITE(11026)); t17104; });
(void)(co_await Each{({ const Value t17105 = a2_12161; ({ const Value t17106[] = {D9_12162, get(G.Z_938, NM(79), SITE(11027)), made(SHAPE(179), {Value(true)})}; invoke(t17105, NM(886), SITE(11028), t17106, uint32_t(3)); }); })});
(void)({ const Value t17107 = S37_12160; ({ const Value t17108[] = {TX(1120), Value((-20.0)), a2_12161}; invoke(t17107, NM(870), SITE(11029), t17108, uint32_t(3)); }); });
Value b_12163 = ({ const Value t17109 = S37_12160; ({ const Value t17110[] = {TX(888), TX(668)}; invoke(t17109, NM(888), SITE(11030), t17110, uint32_t(2)); }); });
(void)({ const Value t17111 = TX(609); set(b_12163, NM(10), t17111, SITE(11031)); t17111; });
(void)({ const Value t17112 = S37_12160; ({ const Value t17113[] = {TX(1034), Value((-8.0)), b_12163}; invoke(t17112, NM(870), SITE(11032), t17113, uint32_t(3)); }); });
{ Box* i_12164 = box(Value(0.0));
for (bool t17114 = false;; t17114 = true) { if (t17114) { i_12164 = box(i_12164->v); (i_12164->v = Value((num(i_12164->v) + 1.0)));
 } if (!less(i_12164->v, Value(3.0), 0)) break;
{
Value x_12165 = add(D9_12162, Value((truthy(double(i32(num(i_12164->v)) & i32(1.0))) ? (-5.0) : 5.0)));
(void)(co_await Each{({ const Value t17115 = S37_12160; ({ const Value t17116[] = {({ const Value t17117 = a2_12161; ({ const Value t17118[] = {x_12165, get(G.Z_938, NM(79), SITE(11033)), made(SHAPE(179), {Value(true)})}; invoke(t17117, NM(886), SITE(11034), t17118, uint32_t(3)); }); }), ({ const Value t17119 = Value(function(w1105, "", 0, {S37_12160, b_12163, x_12165, Value(reinterpret_cast<uint64_t>(i_12164), 0)}, 0)); call(t17119, undefined, nullptr, uint32_t(0)); })}; invoke(t17115, NM(232), SITE(11035), t17116, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t17120 = S37_12160; ({ const Value t17121[] = {Value(0.5)}; invoke(t17120, NM(571), SITE(11036), t17121, uint32_t(1)); }); }))) {
{
(void)({ const Value t17122 = S37_12160; ({ const Value t17123[] = {TX(948), Value((-12.0)), a2_12161}; invoke(t17122, NM(870), SITE(11037), t17123, uint32_t(3)); }); });
(void)({ const double t17124 = 0.0; set(a2_12161, NM(117), Value(t17124), SITE(11038)); t17124; });
(void)({ const Value t17125 = S37_12160; ({ const Value t17126[] = {TX(675), add(get(a2_12161, NM(0), SITE(11039)), Value(0.4)), get(G.Z_938, NM(79), SITE(11040)), Value(60.0)}; invoke(t17125, NM(901), SITE(11041), t17126, uint32_t(4)); }); });
(void)({ const Value t17127 = S37_12160; ({ const Value t17128[] = {TX(675), add(get(a2_12161, NM(0), SITE(11042)), Value(0.7)), get(G.Z_938, NM(79), SITE(11043)), Value(60.0)}; invoke(t17127, NM(901), SITE(11044), t17128, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t17129 = a2_12161; ({ const Value t17130[] = {TX(986), Value(1.6)}; invoke(t17129, NM(890), SITE(11045), t17130, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17131 = S37_12160; ({ const Value t17132[] = {({ const Value t17133 = a2_12161; ({ const Value t17134[] = {TX(771), Value(3.0)}; invoke(t17133, NM(890), SITE(11046), t17134, uint32_t(2)); }); }), ({ const Value t17135 = b_12163; ({ const Value t17136[] = {TX(743), Value(3.0)}; invoke(t17135, NM(890), SITE(11047), t17136, uint32_t(2)); }); })}; invoke(t17131, NM(232), SITE(11048), t17132, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17137 = a2_12161; ({ const Value t17138[] = {TX(1040), Value(3.0)}; invoke(t17137, NM(890), SITE(11049), t17138, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17139 = b_12163; ({ const Value t17140[] = {TX(452), Value(1.6)}; invoke(t17139, NM(890), SITE(11050), t17140, uint32_t(2)); }); })});
(void)({ const Value t17141 = S37_12160; ({ const Value t17142[] = {({ const Value t17143 = a2_12161; invoke(t17143, NM(420), SITE(11051), nullptr, uint32_t(0)); })}; invoke(t17141, NM(283), SITE(11052), t17142, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17144 = b_12163; invoke(t17144, NM(420), SITE(11053), nullptr, uint32_t(0)); })});
}
} else {
{
(void)(co_await Each{({ const Value t17145 = a2_12161; ({ const Value t17146[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t17145, NM(892), SITE(11054), t17146, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17147 = b_12163; ({ const Value t17148[] = {TX(1021), Value(3.0)}; invoke(t17147, NM(890), SITE(11055), t17148, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17149 = b_12163; ({ const Value t17150[] = {TX(904), Value(2.4)}; invoke(t17149, NM(890), SITE(11056), t17150, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17151 = b_12163; invoke(t17151, NM(420), SITE(11057), nullptr, uint32_t(0)); })});
}
}
co_return undefined;
}
Value w1104(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1104(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30231
static Sleeper g1139(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12230 = c[0]; 
Value L2_12231 = get(get(S37_12230, NM(907), SITE(11584)), NM(62), SITE(11585)); Value b_12232 = ({ const Value t17879 = S37_12230; ({ const Value t17880[] = {(equal(L2_12231, TX(11)) ? TX(1138) : (equal(L2_12231, TX(57)) ? TX(1139) : TX(433))), null, made(SHAPE(231), {Value((num(element(get(S37_12230, NM(288), SITE(11586)), 0.0)) - 3.0)), get(S37_12230, NM(74), SITE(11587)), Value(3.0), ({ const Value t17881 = S37_12230; ({ const Value t17882[] = {TX(1140), TX(1141), TX(961)}; invoke(t17881, NM(887), SITE(11588), t17882, uint32_t(3)); }); })})}; invoke(t17879, NM(889), SITE(11589), t17880, uint32_t(3)); }); }); Value l_12233 = ({ const Value t17883[] = {S37_12230, TX(665), Value(3.0), TX(32)}; call(G.group2_923, undefined, t17883, uint32_t(4)); });
(void)({ const Value t17884 = S37_12230; ({ const Value t17885[] = {TX(433), Value((-6.0)), b_12232}; invoke(t17884, NM(870), SITE(11590), t17885, uint32_t(3)); }); });
(void)({ const Value t17886 = S37_12230; ({ const Value t17887[] = {({ const Value t17888 = S37_12230; ({ Arr* t17889 = array(1); spread(t17889, ({ const Value t17890 = l_12233; ({ const Value t17891[] = {Value(function(w1140, "", 2, {S37_12230}, 2))}; invoke(t17890, NM(41), SITE(11591), t17891, uint32_t(1)); }); })); const Value t17889r = invoke(t17888, NM(232), SITE(11592), t17889->a, uint32_t(t17889->n)); keep(t17889); t17889r; }); })}; invoke(t17886, NM(283), SITE(11593), t17887, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17892 = b_12232; ({ const Value t17893[] = {get(S37_12230, NM(0), SITE(11594)), get(S37_12230, NM(74), SITE(11595)), made(SHAPE(169), {Value(3.0)})}; invoke(t17892, NM(886), SITE(11596), t17893, uint32_t(3)); }); })});
(void)({ const Value t17894 = S37_12230; ({ const Value t17895[] = {TX(967), Value((-8.0)), element(l_12233, 0.0)}; invoke(t17894, NM(870), SITE(11597), t17895, uint32_t(3)); }); });
(void)({ const Value t17896 = S37_12230; ({ const Value t17897[] = {({ const Value t17898 = S37_12230; ({ Arr* t17899 = array(1); spread(t17899, ({ const Value t17900 = l_12233; ({ const Value t17901[] = {Value(function(w1141, "", 1, {}, 2))}; invoke(t17900, NM(41), SITE(11598), t17901, uint32_t(1)); }); })); const Value t17899r = invoke(t17898, NM(232), SITE(11599), t17899->a, uint32_t(t17899->n)); keep(t17899); t17899r; }); })}; invoke(t17896, NM(283), SITE(11600), t17897, uint32_t(1)); }); });
(void)({ const double t17902 = 1.0; set(b_12232, NM(727), Value(t17902), SITE(11601)); t17902; });
(void)(co_await Each{({ const Value t17903 = S37_12230; ({ const Value t17904[] = {Value(4.0)}; invoke(t17903, NM(822), SITE(11602), t17904, uint32_t(1)); }); })});
(void)({ const double t17905 = 0.0; set(b_12232, NM(727), Value(t17905), SITE(11603)); t17905; });
Value m3_12234 = ({ const Value t17906 = S37_12230; ({ const Value t17907[] = {(equal(L2_12231, TX(11)) ? TX(740) : TX(16)), TX(35)}; invoke(t17906, NM(888), SITE(11604), t17907, uint32_t(2)); }); });
(void)({ const Value t17908 = (equal(L2_12231, TX(11)) ? TX(661) : TX(915)); set(m3_12234, NM(10), t17908, SITE(11605)); t17908; });
(void)(co_await Each{({ const Value t17909 = m3_12234; ({ const Value t17910[] = {Value((num(get(S37_12230, NM(0), SITE(11606))) - 3.0)), get(S37_12230, NM(74), SITE(11607)), made(SHAPE(179), {Value(true)})}; invoke(t17909, NM(886), SITE(11608), t17910, uint32_t(3)); }); })});
(void)({ const Value t17911 = S37_12230; ({ const Value t17912[] = {TX(718), Value((-10.0)), m3_12234}; invoke(t17911, NM(870), SITE(11609), t17912, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17913 = m3_12234; ({ const Value t17914[] = {TX(771), Value(2.0), made(SHAPE(171), {Value(1.0)})}; invoke(t17913, NM(890), SITE(11610), t17914, uint32_t(3)); }); })});
{ double i_12238 = 0.0;
for (; (i_12238 < 2.0); (i_12238 = (i_12238 + 1.0))) {
{
(void)(co_await Each{({ const Value t17916 = b_12232; ({ const Value t17917[] = {add(get(S37_12230, NM(0), SITE(11611)), Value(3.6)), get(S37_12230, NM(74), SITE(11612)), made(SHAPE(169), {Value(2.6)})}; invoke(t17916, NM(886), SITE(11613), t17917, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17918 = m3_12234; ({ const Value t17919[] = {Value((num(get(b_12232, NM(0), SITE(11614))) - 1.7)), get(S37_12230, NM(74), SITE(11615)), made(SHAPE(179), {Value(true)})}; invoke(t17918, NM(886), SITE(11616), t17919, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17920 = b_12232; ({ const Value t17921[] = {Value((num(get(S37_12230, NM(0), SITE(11617))) - 1.0)), get(S37_12230, NM(74), SITE(11618)), made(SHAPE(169), {Value(2.0)})}; invoke(t17920, NM(886), SITE(11619), t17921, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17922 = m3_12234; ({ const Value t17923[] = {TX(907), Value(1.4)}; invoke(t17922, NM(890), SITE(11620), t17923, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t17924 = m3_12234; ({ const Value t17925[] = {TX(916), Value(1.2), made(SHAPE(171), {Value(1.0)})}; invoke(t17924, NM(890), SITE(11621), t17925, uint32_t(3)); }); })});
(void)({ const Value t17926 = ({ 0.0; undefined; }); set(m3_12234, NM(10), t17926, SITE(11622)); t17926; });
(void)({ const Value t17927 = m3_12234; set(b_12232, NM(924), t17927, SITE(11623)); t17927; });
(void)({ const bool t17928 = true; set(b_12232, NM(894), Value(t17928), SITE(11624)); t17928; });
(void)({ const double t17929 = 1.9; set(b_12232, NM(906), Value(t17929), SITE(11625)); t17929; });
(void)({ const double t17930 = 1.0; set(b_12232, NM(925), Value(t17930), SITE(11626)); t17930; });
(void)(co_await Each{({ const Value t17931 = m3_12234; ({ const Value t17932[] = {TX(663), Value(2.4)}; invoke(t17931, NM(890), SITE(11627), t17932, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17933 = m3_12234; ({ const Value t17934[] = {Value((-1.0)), made(SHAPE(169), {Value(1.0)})}; invoke(t17933, NM(892), SITE(11628), t17934, uint32_t(2)); }); })});
co_return undefined;
}
Value w1139(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1139(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31111
Value w1245(const Call& c) { (void)c;   const Value S37_12502 = c.fn->held_()[0];  Value a2_12510 = c[0]; Value i_12511 = c[1]; 
return ({ const Value t19670 = Value(function(w1246, "", 0, {a2_12510, S37_12502, i_12511}, 0)); call(t19670, undefined, nullptr, uint32_t(0)); });
}
// function 33174
static Sleeper g1355(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12877 = c[0]; 
const Value t21932 = listOf(({ const Value t21931[] = {S37_12877, listed({TX(925), TX(702)}), Value(2.0)}; call(G.group4_949, undefined, t21931, uint32_t(3)); })); Value a2_12878 = element(t21932, 0.0); Value b_12879 = element(t21932, 1.0);
(void)(co_await Each{({ const Value t21933 = S37_12877; ({ const Value t21934[] = {({ const Value t21935 = a2_12878; ({ const Value t21936[] = {Value((num(get(S37_12877, NM(0), SITE(14188))) - 2.4)), get(S37_12877, NM(74), SITE(14189))}; invoke(t21935, NM(886), SITE(14190), t21936, uint32_t(2)); }); }), ({ const Value t21937 = b_12879; ({ const Value t21938[] = {add(get(S37_12877, NM(0), SITE(14191)), Value(2.4)), get(S37_12877, NM(74), SITE(14192))}; invoke(t21937, NM(886), SITE(14193), t21938, uint32_t(2)); }); })}; invoke(t21933, NM(232), SITE(14194), t21934, uint32_t(2)); }); })});
(void)({ const double t21939 = 1.0; set(a2_12878, NM(85), Value(t21939), SITE(14195)); t21939; });
(void)({ const double t21940 = (-1.0); set(b_12879, NM(85), Value(t21940), SITE(14196)); t21940; });
Value p_12880 = ({ const Value t21941 = S37_12877; ({ const Value t21942[] = {TX(1313), add(get(a2_12878, NM(0), SITE(14197)), Value(0.3)), get(S37_12877, NM(74), SITE(14198)), made(SHAPE(235), {Value(0.9)})}; invoke(t21941, NM(895), SITE(14199), t21942, uint32_t(4)); }); });
Value from3_12881 = a2_12878; Value to_12882 = b_12879;
{ double i_12883 = 0.0;
for (; ({ double t21946 = i_12883; less(Value(t21946), ({ const Value t21944 = S37_12877; ({ const Value t21945[] = {Value(4.0), Value(5.0), Value(6.0)}; invoke(t21944, NM(887), SITE(14200), t21945, uint32_t(3)); }); }), 0); }); (i_12883 = (i_12883 + 1.0))) {
{
(void)({ const Value t21947 = get(from3_12881, NM(85), SITE(14201)); set(p_12880, NM(85), t21947, SITE(14202)); t21947; });
(void)(co_await Each{({ const Value t21948 = from3_12881; ({ const Value t21949[] = {TX(916), Value(0.5)}; invoke(t21948, NM(890), SITE(14203), t21949, uint32_t(2)); }); })});
Value x02_12884 = ({ Value t21950 = get(from3_12881, NM(0), SITE(14204)); add(t21950, Value((0.3 * num(get(from3_12881, NM(85), SITE(14205)))))); }); double x12_12885 = ({ Value t21951 = get(to_12882, NM(0), SITE(14206)); (num(t21951) - (0.3 * num(get(from3_12881, NM(85), SITE(14207))))); }); double T4_12886 = 5.0;
double t_12887 = 0.0;
while ((t_12887 < 1.0)) {
{
(void)(t_12887 = Jmin(1.0, ({ double t21952 = t_12887; (t21952 + (num((co_await Rest{undefined})) / T4_12886)); })));
(void)({ const Value t21954 = add(x02_12884, Value(({ double t21953 = (x12_12885 - num(x02_12884)); (t21953 * t_12887); }))); set(p_12880, NM(0), t21954, SITE(14208)); t21954; });
(void)({ const double t21957 = ({ double t21956 = (0.9 + ({ double t21955 = (2.6 * t_12887); (t21955 * (1.0 - t_12887)); })); (t21956 + (0.12 * std::sin((t_12887 * 9.0)))); }); set(p_12880, NM(603), Value(t21957), SITE(14209)); t21957; });
}
}
(void)(co_await Each{({ const Value t21958 = to_12882; ({ const Value t21959[] = {TX(1013), Value(0.6)}; invoke(t21958, NM(890), SITE(14210), t21959, uint32_t(2)); }); })});
(void)({ const Value t21960 = listed({to_12882, from3_12881}); const Value t21961 = listOf(t21960); from3_12881 = element(t21961, 0.0); to_12882 = element(t21961, 1.0); t21960; });
}
} }
(void)({ const Value t21962 = S37_12877; ({ const Value t21963[] = {TX(939), Value((-18.0)), a2_12878}; invoke(t21962, NM(870), SITE(14211), t21963, uint32_t(3)); }); });
(void)({ const bool t21964 = true; set(p_12880, NM(896), Value(t21964), SITE(14212)); t21964; });
(void)(co_await Each{({ const Value t21965 = S37_12877; ({ const Value t21966[] = {({ const Value t21967 = a2_12878; ({ const Value t21968[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t21967, NM(892), SITE(14213), t21968, uint32_t(2)); }); }), ({ const Value t21969 = b_12879; ({ const Value t21970[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t21969, NM(892), SITE(14214), t21970, uint32_t(2)); }); })}; invoke(t21965, NM(232), SITE(14215), t21966, uint32_t(2)); }); })});
co_return undefined;
}
Value w1355(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1355(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33224
static Sleeper g1363(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12900 = c[0]; 
Value g_12901 = ({ const Value t22035 = S37_12900; ({ const Value t22036[] = {TX(652), TX(35)}; invoke(t22035, NM(888), SITE(14257), t22036, uint32_t(2)); }); }); Value l_12902 = ({ const Value t22037[] = {S37_12900, listed({TX(653), TX(867), TX(16), TX(699), TX(893)}), Value(4.0)}; call(G.group4_949, undefined, t22037, uint32_t(3)); });
(void)({ const Value t22038 = TX(915); set(g_12901, NM(10), t22038, SITE(14258)); t22038; });
(void)({ const Value t22039 = l_12902; ({ const Value t22040[] = {Value(function(w1364, "", 1, {}, 2))}; invoke(t22039, NM(12), SITE(14259), t22040, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22041 = S37_12900; ({ Arr* t22042 = array(2); t22042->push(({ const Value t22043 = g_12901; ({ const Value t22044[] = {add(get(S37_12900, NM(0), SITE(14260)), Value(2.4)), get(S37_12900, NM(74), SITE(14261))}; invoke(t22043, NM(886), SITE(14262), t22044, uint32_t(2)); }); })); spread(t22042, ({ const Value t22045 = l_12902; ({ const Value t22046[] = {Value(function(w1365, "", 2, {S37_12900}, 2))}; invoke(t22045, NM(41), SITE(14263), t22046, uint32_t(1)); }); })); const Value t22042r = invoke(t22041, NM(232), SITE(14264), t22042->a, uint32_t(t22042->n)); keep(t22042); t22042r; }); })});
(void)({ const double t22047 = (-1.0); set(g_12901, NM(85), Value(t22047), SITE(14265)); t22047; });
(void)(co_await Each{({ const Value t22048 = S37_12900; ({ Arr* t22049 = array(2); t22049->push(({ const Value t22050 = g_12901; ({ const Value t22051[] = {TX(771), Value(3.0)}; invoke(t22050, NM(890), SITE(14266), t22051, uint32_t(2)); }); })); spread(t22049, ({ const Value t22052 = l_12902; ({ const Value t22053[] = {Value(function(w1366, "", 1, {}, 2))}; invoke(t22052, NM(41), SITE(14267), t22053, uint32_t(1)); }); })); const Value t22049r = invoke(t22048, NM(232), SITE(14268), t22049->a, uint32_t(t22049->n)); keep(t22049); t22049r; }); })});
(void)(co_await Each{({ const Value t22054 = S37_12900; ({ Arr* t22055 = array(2); t22055->push(({ const Value t22056 = g_12901; ({ const Value t22057[] = {TX(45), Value(7.0)}; invoke(t22056, NM(890), SITE(14269), t22057, uint32_t(2)); }); })); spread(t22055, ({ const Value t22058 = l_12902; ({ const Value t22059[] = {Value(function(w1367, "", 2, {}, 2))}; invoke(t22058, NM(41), SITE(14270), t22059, uint32_t(1)); }); })); const Value t22055r = invoke(t22054, NM(232), SITE(14271), t22055->a, uint32_t(t22055->n)); keep(t22055); t22055r; }); })});
(void)(co_await Each{({ const Value t22060 = S37_12900; ({ Arr* t22061 = array(2); t22061->push(({ const Value t22062 = g_12901; ({ const Value t22063[] = {TX(452), Value(3.0)}; invoke(t22062, NM(890), SITE(14272), t22063, uint32_t(2)); }); })); spread(t22061, ({ const Value t22064 = l_12902; ({ const Value t22065[] = {Value(function(w1368, "", 1, {S37_12900}, 2))}; invoke(t22064, NM(41), SITE(14273), t22065, uint32_t(1)); }); })); const Value t22061r = invoke(t22060, NM(232), SITE(14274), t22061->a, uint32_t(t22061->n)); keep(t22061); t22061r; }); })});
(void)(co_await Each{({ const Value t22066 = S37_12900; ({ Arr* t22067 = array(2); t22067->push(({ const Value t22068 = g_12901; ({ const Value t22069[] = {Value(1.0)}; invoke(t22068, NM(892), SITE(14275), t22069, uint32_t(1)); }); })); spread(t22067, ({ const Value t22070 = l_12902; ({ const Value t22071[] = {Value(function(w1369, "", 1, {}, 2))}; invoke(t22070, NM(41), SITE(14276), t22071, uint32_t(1)); }); })); const Value t22067r = invoke(t22066, NM(232), SITE(14277), t22067->a, uint32_t(t22067->n)); keep(t22067); t22067r; }); })});
co_return undefined;
}
Value w1363(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1363(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33263
Value w1372(const Call& c) { (void)c;   const Value S37_12922 = c.fn->held_()[0];  Value a2_12926 = c[0]; Value i_12927 = c[1]; 
return ({ const Value t22168 = a2_12926; ({ const Value t22169[] = {Value(({ double t22170 = (num(get(S37_12922, NM(0), SITE(14340))) - 2.0); (t22170 + (num(i_12927) * 1.1)); })), get(S37_12922, NM(74), SITE(14341))}; invoke(t22168, NM(886), SITE(14342), t22169, uint32_t(2)); }); });
}
// function 33309
Value w1385(const Call& c) { (void)c;   const Value S37_12938 = c.fn->held_()[0];  Value a2_12946 = c[0]; 
return ({ const Value t22269 = a2_12946; ({ const Value t22270[] = {({ const Value t22271 = S37_12938; ({ const Value t22272[] = {TX(773), TX(46), TX(45)}; invoke(t22271, NM(887), SITE(14405), t22272, uint32_t(3)); }); }), Value(5.0), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t22269, NM(890), SITE(14406), t22270, uint32_t(3)); }); });
}
// function 35897
Value w1422(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_13193 = c.fn->held_()[0]; const double ph_13204 = num(c.fn->held_()[1]); const double S37_13203 = num(c.fn->held_()[2]); const Value k_13194 = c.fn->held_()[3]; const Value duty_13205 = c.fn->held_()[4]; const bool moving_13200 = truthy(c.fn->held_()[5]); const Value run9_13201 = c.fn->held_()[6]; const Value legs_13209 = c.fn->held_()[7]; const Value gait_13202 = c.fn->held_()[8]; const Value lift6_13207 = c.fn->held_()[9];  const Value t22896 = listOf(c[0]); Value X_13221 = element(t22896, 0.0); Value H5_13222 = element(t22896, 1.0); Value T4_13223 = element(t22896, 2.0); Value t_13224 = element(t22896, 3.0); Value i_13225 = c[1]; 
if (truthy(get(q2_13193, NM(966), SITE(14981)))) {
{
double u2_13232 = (ph_13204 + (truthy(i_13225) ? 0.5 : 0.0)); double A4_13233 = (((S37_13203 / num(k_13194)) * num(duty_13205)) / 2.0); const Value t22898 = listOf((moving_13200 ? ({ const Value t22897[] = {Value(u2_13232), duty_13205, Value(A4_13233), Value((num(H5_13222) * (truthy(run9_13201) ? 0.42 : 0.2)))}; call(G.foot2_1017, undefined, t22897, uint32_t(4)); }) : listed({Value((truthy(i_13225) ? 0.05 : (-0.06))), Value(0.0)}))); Value fx3_13234 = element(t22898, 0.0); Value up7_13235 = element(t22898, 1.0); double kx2_13236 = ({ Value t22899 = add(X_13221, Value((num(fx3_13234) * 0.35))); (num(t22899) - (num(H5_13222) * (0.1 + (less(up7_13235, Value(0.0), 1) ? ((0.55 * num(up7_13235)) / num(H5_13222)) : 0.0)))); }); double ky2_13237 = ({ Value t22901 = add(up7_13235, Value((num(H5_13222) * 0.34))); Jmax(num(t22901), ({ double t22900 = (num(H5_13222) * 0.5); (t22900 + (num(up7_13235) * 0.35)); })); });
(void)({ const Value t22902 = legs_13209; ({ const Value t22903[] = {listed({i_13225, listed({listed({Value((num(X_13221) - 0.02)), add(H5_13222, Value(0.04)), T4_13223}), listed({({ Value t22904 = add(X_13221, Value(((kx2_13236 - num(X_13221)) * 0.45))); add(t22904, Value((num(H5_13222) * 0.07))); }), Value((num(add(H5_13222, Value(ky2_13237))) / 2.0)), Value((num(T4_13223) * 0.6))}), listed({Value(kx2_13236), Value(ky2_13237), Value((num(t_13224) * 1.25))}), listed({add(X_13221, fx3_13234), add(up7_13235, Value(0.03)), t_13224}), listed({({ Value t22905 = add(X_13221, fx3_13234); add(t22905, Value((truthy(get(q2_13193, NM(349), SITE(14982))) ? 0.16 : 0.07))); }), add(up7_13235, Value(0.012)), Value((num(t_13224) * 0.5))})})})}; invoke(t22902, NM(5), SITE(14983), t22903, uint32_t(1)); }); });
return undefined;
}
}
Value u_13226 = add(Value(ph_13204), element(element(G.STEP4_1010, gait_13202), i_13225)); bool hind_13227 = less(i_13225, Value(2.0), 0); double A3_13228 = ({ double t22906 = (((S37_13203 / num(k_13194)) * num(duty_13205)) / 2.0); Jmin(t22906, (num(H5_13222) * (truthy(run9_13201) ? 0.62 : 0.42))); }); const Value t22910 = listOf(((moving_13200 && less(lift6_13207, Value(0.02), 0)) ? ({ const Value t22907[] = {u_13226, duty_13205, Value(A3_13228), Value((num(H5_13222) * (truthy(run9_13201) ? 0.34 : (truthy(get(q2_13193, NM(968), SITE(14984))) ? 0.1 : 0.16))))}; call(G.foot2_1017, undefined, t22907, uint32_t(4)); }) : listed({Value((hind_13227 ? ({ double t22908 = ((-0.05) * num(H5_13222)); (t22908 - (num(lift6_13207) * 0.1)); }) : ({ double t22909 = (0.03 * num(H5_13222)); (t22909 + (num(lift6_13207) * 0.06)); }))), Value(0.0)}))); Value fx2_13229 = element(t22910, 0.0); Value up6_13230 = element(t22910, 1.0); double b_13231 = (num(up6_13230) / num(H5_13222));
if (truthy(get(q2_13193, NM(968), SITE(14985)))) {
{
(void)({ const Value t22911 = legs_13209; ({ const Value t22912[] = {listed({i_13225, listed({listed({X_13221, H5_13222, T4_13223}), listed({({ Value t22914 = ({ Value t22913 = add(X_13221, Value((num(fx2_13229) * 0.5))); add(t22913, Value(((hind_13227 ? 0.03 : (-0.02)) * num(H5_13222)))); }); add(t22914, Value(((b_13231 * (hind_13227 ? 0.1 : 0.5)) * num(H5_13222)))); }), Value(({ double t22915 = (num(H5_13222) * 0.52); (t22915 + (num(up6_13230) * 0.6)); })), Value((num(add(T4_13223, t_13224)) / 2.0))}), listed({add(X_13221, fx2_13229), add(up6_13230, Value((0.1 * num(H5_13222)))), t_13224}), listed({add(add(X_13221, fx2_13229), Value(0.02)), up6_13230, Value((num(t_13224) * 1.12))})})})}; invoke(t22911, NM(5), SITE(14986), t22912, uint32_t(1)); }); });
return undefined;
}
}
if (hind_13227) {
(void)({ const Value t22916 = legs_13209; ({ const Value t22917[] = {listed({i_13225, listed({listed({X_13221, H5_13222, T4_13223}), listed({({ Value t22918 = add(X_13221, Value((num(fx2_13229) * 0.4))); add(t22918, Value((num(H5_13222) * 0.05))); }), Value(({ double t22919 = (num(H5_13222) * 0.7); (t22919 + (num(up6_13230) * 0.3)); })), Value((num(T4_13223) * 0.72))}), listed({Value(({ Value t22920 = add(X_13221, Value((num(fx2_13229) * 0.72))); (num(t22920) - (num(H5_13222) * (0.09 + (0.3 * b_13231)))); })), Value(({ double t22921 = (num(H5_13222) * 0.44); (t22921 + (num(up6_13230) * 0.75)); })), Value((num(t_13224) * 1.5))}), listed({Value(({ Value t22922 = add(X_13221, fx2_13229); (num(t22922) - ((num(H5_13222) * 0.02) * b_13231)); })), add(up6_13230, Value((num(H5_13222) * 0.1))), t_13224}), listed({add(add(X_13221, fx2_13229), Value(0.03)), up6_13230, Value((num(t_13224) * 1.25))})})})}; invoke(t22916, NM(5), SITE(14987), t22917, uint32_t(1)); }); });
} else {
(void)({ const Value t22923 = legs_13209; ({ const Value t22924[] = {listed({i_13225, listed({listed({X_13221, H5_13222, T4_13223}), listed({({ Value t22925 = add(X_13221, Value((num(fx2_13229) * 0.42))); add(t22925, Value(((num(H5_13222) * 0.5) * b_13231))); }), Value(({ double t22926 = (num(H5_13222) * 0.5); (t22926 + (num(up6_13230) * 0.62)); })), Value((num(t_13224) * 1.5))}), listed({Value(({ Value t22927 = add(X_13221, fx2_13229); (num(t22927) - ((num(H5_13222) * 0.16) * b_13231)); })), add(up6_13230, Value((num(H5_13222) * 0.11))), t_13224}), listed({add(add(X_13221, fx2_13229), Value(0.03)), up6_13230, Value((num(t_13224) * 1.25))})})})}; invoke(t22923, NM(5), SITE(14988), t22924, uint32_t(1)); }); });
}
return undefined;
}
// function 36649
Value w1449(const Call& c) { (void)c;   const Value x_13358 = c.fn->held_()[0];  Value p_13362 = c[0]; 
return Value(less(element(p_13362, 0.0), x_13358, 0));
}
// function 42788
Value w1648(const Call& c) { (void)c;   const Value c2_14664 = c.fn->held_()[0];  const Value t26980 = listOf(c[0]); Value x_14877 = element(t26980, 0.0); Value y_14878 = element(t26980, 1.0); Value t_14879 = element(t26980, 2.0); Value i_14880 = c[1]; 
return ({ const Value t26981 = c2_14664; const Value t26982 = element(t26981, (truthy(i_14880) ? TX(87) : TX(88))); ({ const Value t26983[] = {x_14877, Value((num(y_14878) - num(t_14879)))}; call(t26982, t26981, t26983, uint32_t(2)); }); });
}
// flash 45873
Value f1804(Value K_16362, Value H5_16363, Value q2_16364, double i_16365, double x_16366, double y_16367, double W6_16368, double T4_16369, double al_16370) { Globals& G = *now_; 
const Value t29368 = K_16362; needObject(t29368); Value c2_16371 = get(t29368, NM(99), SITE(19183)); Value L2_16372 = get(t29368, NM(190), SITE(19184)); Value time_16373 = get(t29368, NM(94), SITE(19185)); Value dark4_16374 = ({ const Value t29369[] = {get(L2_16372, NM(179), SITE(19186)), Value(0.25), Value(0.8)}; call(G.ease_28, undefined, t29369, uint32_t(3)); });
if (less(dark4_16374, Value(0.05), 0)) {
return undefined;
}
double P14_16375 = 5.5; double n3_16376 = std::floor(num(({ double t29371 = (num(time_16373) / P14_16375); add(Value(t29371), ({ const Value t29370[] = {get(H5_16363, NM(72), SITE(19187)), Value(3301.0), Value(i_16365)}; call(G.hash_29, undefined, t29370, uint32_t(3)); })); }))); double u_16377 = ({ double t29375 = ((num(({ double t29373 = (num(time_16373) / P14_16375); add(Value(t29373), ({ const Value t29372[] = {get(H5_16363, NM(72), SITE(19188)), Value(3301.0), Value(i_16365)}; call(G.hash_29, undefined, t29372, uint32_t(3)); })); })) - n3_16376) * P14_16375); (t29375 - (4.0 * num(({ const Value t29374[] = {get(H5_16363, NM(72), SITE(19189)), Value(3302.0), Value(i_16365), Value(n3_16376)}; call(G.hash_29, undefined, t29374, uint32_t(4)); })))); });
if (((less(({ const Value t29376[] = {get(H5_16363, NM(72), SITE(19190)), Value(3303.0), Value(i_16365), Value(n3_16376)}; call(G.hash_29, undefined, t29376, uint32_t(4)); }), Value(0.62), 1) || (u_16377 < 0.0)) || (u_16377 > 0.7))) {
return undefined;
}
double k_16378 = ({ double t29383 = ({ double t29381 = (num(({ const Value t29377[] = {Value(u_16377), Value(0.0), Value(0.05)}; call(G.ease_28, undefined, t29377, uint32_t(3)); })) * std::exp(((-u_16377) * 6.0))); (t29381 * (1.0 - ({ double t29380 = (0.6 * num(({ const Value t29378[] = {Value(u_16377), Value(0.08), Value(0.12)}; call(G.ease_28, undefined, t29378, uint32_t(3)); }))); (t29380 * (1.0 - num(({ const Value t29379[] = {Value(u_16377), Value(0.14), Value(0.19)}; call(G.ease_28, undefined, t29379, uint32_t(3)); })))); }))); }); (t29383 + ((0.55 * num(({ const Value t29382[] = {Value(u_16377), Value(0.3), Value(0.35)}; call(G.ease_28, undefined, t29382, uint32_t(3)); }))) * std::exp(((-(Jmax(0.3, u_16377) - 0.3)) * 9.0)))); });
if ((!truthy(get(q2_16364, NM(1211), SITE(19191))) || ({ Value t29384 = get(get(q2_16364, NM(1211), SITE(19192)), NM(266), SITE(19193)); !equal(t29384, get(q2_16364, NM(100), SITE(19194))); }))) {
{
double n4_16379 = 144.0; double m3_16380 = 96.0; Value e_16381 = ({ Value t29391 = ({ Value t29386; t29386 = ({ const Value t29387 = get(q2_16364, NM(1211), SITE(19195)); if (t29387.none()) goto L29385; get(t29387, NM(642), SITE(19196)); }); L29385: t29386; }); f1780(Value(n4_16379), Value(m3_16380), t29391, ({ Value t29389; t29389 = ({ const Value t29390 = get(q2_16364, NM(1211), SITE(19197)); if (t29390.none()) goto L29388; get(t29390, NM(192), SITE(19198)); }); L29388: t29389; })); }); Value g_16382 = get(e_16381, NM(192), SITE(19199));
(void)({ const Value t29392 = made(SHAPE(317), {get(e_16381, NM(642), SITE(19200)), g_16382, get(q2_16364, NM(100), SITE(19201))}); set(q2_16364, NM(1211), t29392, SITE(19202)); t29392; });
Value d_16383 = ({ Value t29394; t29394 = ({ const Value t29395 = g_16382; const Value t29396 = get(t29395, NM(593), SITE(19203)); if (t29396.none()) goto L29393; ({ const Value t29397[] = {Value(n4_16379), Value(m3_16380)}; call(t29396, t29395, t29397, uint32_t(2)); }); }); L29393: t29394; });
if (!truthy(({ Value t29399; t29399 = ({ const Value t29400 = d_16383; if (t29400.none()) goto L29398; get(t29400, NM(594), SITE(19204)); }); L29398: t29399; }))) {
return undefined;
}
Value at11_16384 = ({ const Value t29401[] = {get(q2_16364, NM(72), SITE(19205)), Value(3304.0)}; call(G.hash_29, undefined, t29401, uint32_t(2)); }); double X_16385 = (0.5 + (0.16 * num(at11_16384))); double Y_16386 = (0.42 + (0.2 * num(({ const Value t29402[] = {get(q2_16364, NM(72), SITE(19206)), Value(3305.0)}; call(G.hash_29, undefined, t29402, uint32_t(2)); }))));
{ double j_16387 = 0.0;
for (; (j_16387 < m3_16380); (j_16387 = (j_16387 + 1.0))) {
{ double l_16388 = 0.0;
for (; (l_16388 < n4_16379); (l_16388 = (l_16388 + 1.0))) {
{
double o_16389 = (({ double t29408 = ({ double t29406 = double(i32((({ double t29405 = j_16387; (t29405 * num(get(q2_16364, NM(1160), SITE(19207)))); }) / m3_16380)) | i32(0.0)); (t29406 * num(get(q2_16364, NM(581), SITE(19208)))); }); (t29408 + double(i32((({ double t29407 = l_16388; (t29407 * num(get(q2_16364, NM(581), SITE(19209)))); }) / n4_16379)) | i32(0.0))); }) * 4.0); double u2_16390 = ((l_16388 / n4_16379) - X_16385); double v_16391 = (((j_16387 / m3_16380) - Y_16386) * 0.8); double d2_16392 = (((u2_16390 * u2_16390) * 1.5) + (v_16391 * v_16391)); double w_16393 = (((0.72 * std::exp(((-d2_16392) * 60.0))) + (0.3 * std::exp(((-d2_16392) * 16.0)))) - 0.012); double p_16394 = (({ double t29409 = (j_16387 * n4_16379); (t29409 + l_16388); }) * 4.0); Value b_16395 = ({ const Value t29410[] = {Value((w_16393 * ({ double t29412 = ({ double t29411 = (0.62 + ((0.55 * (num(element(get(q2_16364, NM(100), SITE(19210)), (o_16389 + 2.0))) - 128.0)) / 128.0)); (t29411 + ((0.35 * std::fabs((num(element(get(q2_16364, NM(100), SITE(19211)), (o_16389 + 1.0))) - 128.0))) / 128.0)); }); (t29412 + (0.25 * (1.0 - (num(element(get(q2_16364, NM(100), SITE(19212)), (o_16389 + 3.0))) / 255.0)))); }))), Value(0.0), Value(0.8)}; call(G.clamp_25, undefined, t29410, uint32_t(3)); });
(void)({ Value t29414 = get(d_16383, NM(594), SITE(19213)); ({ const double t29413 = (196.0 + (55.0 * num(b_16395))); put(t29414, Value(p_16394), Value(t29413)); t29413; }); });
(void)({ Value t29416 = get(d_16383, NM(594), SITE(19214)); ({ const double t29415 = (186.0 + (60.0 * num(b_16395))); put(t29416, Value((p_16394 + 1.0)), Value(t29415)); t29415; }); });
(void)({ Value t29418 = get(d_16383, NM(594), SITE(19215)); ({ const double t29417 = (236.0 + (18.0 * num(b_16395))); put(t29418, Value((p_16394 + 2.0)), Value(t29417)); t29417; }); });
(void)({ Value t29420 = get(d_16383, NM(594), SITE(19217)); ({ const double t29419 = (num(element(get(q2_16364, NM(100), SITE(19216)), o_16389)) * num(b_16395)); put(t29420, Value((p_16394 + 3.0)), Value(t29419)); t29419; }); });
}
} }
} }
(void)({ const Value t29421 = g_16382; ({ const Value t29422[] = {d_16383, Value(0.0), Value(0.0)}; invoke(t29421, NM(595), SITE(19218), t29422, uint32_t(3)); }); });
}
}
(void)({ const Value t29424 = ({ const Value t29423[] = {Value((((0.8 * k_16378) * num(dark4_16374)) * al_16370))}; call(G.clamp_25, undefined, t29423, uint32_t(1)); }); set(c2_16371, NM(151), t29424, SITE(19219)); t29424; });
(void)({ const Value t29425 = c2_16371; ({ const Value t29426[] = {get(get(q2_16364, NM(1211), SITE(19220)), NM(642), SITE(19221)), Value(x_16366), Value(y_16367), Value(W6_16368), Value(T4_16369)}; invoke(t29425, NM(152), SITE(19222), t29426, uint32_t(5)); }); });
(void)({ const double t29427 = 1.0; set(c2_16371, NM(151), Value(t29427), SITE(19223)); t29427; });
return undefined;
}
// r 51992
Value w1981(const Call& c) { Globals& G = *now_; (void)c;   const Value world_17095 = c.fn->held_()[0]; Box* i_18226 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_18242 = c[0]; 
return ({ const Value t34486[] = {get(world_17095, NM(72), SITE(22225)), add(Value(964.0), n3_18242), i_18226->v}; call(G.hash_29, undefined, t34486, uint32_t(3)); });
}
// function 52274
Value w2009(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35118 = c2_17093->v; invoke(t35118, NM(134), SITE(22615), nullptr, uint32_t(0)); });
}
// function 50418
Value w2153(const Call& c) { (void)c;     Value i_19259 = c[0]; 
return Value(less(get(i_19259, NM(74), SITE(23703)), Value(45.0), 1));
}
// function 52823
Value w2187(const Call& c) { (void)c;   const double X_19440 = num(c.fn->held_()[0]);  Value i_19441 = c[0]; 
return Value(((equal(get(i_19441, NM(9), SITE(23747)), TX(97)) && less(Value(X_19440), get(i_19441, NM(81), SITE(23748)), 1)) && less(Value(X_19440), get(i_19441, NM(82), SITE(23749)), 0)));
}
// G14 53766
double f2214(double i_19616, double D9_19552, Value H5_19557, double i0_19554, double R3_19553) { 
return (({ Value t37409 = f2204((i_19616 + 1.0), H5_19557, i0_19554, R3_19553); (num(t37409) - num(f2204((i_19616 - 1.0), H5_19557, i0_19554, R3_19553))); }) / (2.0 * D9_19552));
}
// function 55313
Value w2237(const Call& c) { Globals& G = *now_; (void)c;   const Value looks_19741 = c.fn->held_()[0]; const double G14_19739 = num(c.fn->held_()[1]); const Value K_19731 = c.fn->held_()[2]; const Value f3_19734 = c.fn->held_()[3]; const Value dz_19735 = c.fn->held_()[4]; const Value sd_19738 = c.fn->held_()[5];  Value t_19747 = c[0]; Value j_19748 = c[1]; 
Value look7_19749 = element(looks_19741, j_19748); double g_19750 = Jround(((num(({ Value t37789 = get(t_19747, NM(81), SITE(24293)); add(t37789, get(t_19747, NM(82), SITE(24294))); })) / 2.0) / G14_19739)); double A3_19751 = (g_19750 * G14_19739);
if (truthy(({ const Value t37797 = ({ const Value t37794 = ({ const Value t37793 = ({ const Value t37792 = get(({ Value t37790 = get(K_19731, NM(344), SITE(24295)); element(t37790, get(K_19731, NM(345), SITE(24296))); }), NM(1470), SITE(24297)); truthy(t37792) ? t37792 : get(({ Value t37791 = get(K_19731, NM(344), SITE(24298)); element(t37791, get(K_19731, NM(347), SITE(24299))); }), NM(1470), SITE(24300)); }); truthy(t37793) ? t37793 : Value(less(Value(A3_19751), add(get(t_19747, NM(81), SITE(24301)), Value(90.0)), 2)); }); truthy(t37794) ? t37794 : Value(((A3_19751 + G14_19739) >= (num(get(t_19747, NM(82), SITE(24302))) - 110.0))); }); truthy(t37797) ? t37797 : Value(!truthy(({ const Value t37795 = K_19731; ({ const Value t37796[] = {Value((A3_19751 + (G14_19739 / 2.0))), Value(46.0)}; invoke(t37795, NM(269), SITE(24303), t37796, uint32_t(2)); }); }))); }))) {
return undefined;
}
Value kind3_19752 = ({ const Value t37798 = element(made(SHAPE(400), {TX(1736), TX(1737)}), look7_19749); truthy(t37798) ? t37798 : TX(1738); }); double zc_19753 = (equal(kind3_19752, TX(1737)) ? 74.0 : 92.0); double mc_19754 = (num(f3_19734) / num(add(Value(zc_19753), dz_19735))); Value S_2_19755 = made(SHAPE(401), {({ const Value t37799 = K_19731; ({ const Value t37800[] = {Value((A3_19751 + (equal(kind3_19752, TX(1737)) ? 22.0 : 8.0))), Value(zc_19753)}; invoke(t37799, NM(260), SITE(24304), t37800, uint32_t(2)); }); }), add(({ const Value t37801 = K_19731; ({ const Value t37802[] = {({ const Value t37803 = get(K_19731, NM(62), SITE(24305)); ({ const Value t37804[] = {Value((A3_19751 + 12.0)), Value(zc_19753)}; invoke(t37803, NM(6), SITE(24306), t37804, uint32_t(2)); }); }), Value(zc_19753)}; invoke(t37801, NM(261), SITE(24307), t37802, uint32_t(2)); }); }), Value(2.0)), Value(mc_19754), ({ const Value t37805[] = {K_19731}; call(G.near_332, undefined, t37805, uint32_t(1)); }), get(K_19731, NM(196), SITE(24308)), ({ const Value t37806 = K_19731; ({ const Value t37807[] = {get(K_19731, NM(336), SITE(24309))}; invoke(t37806, NM(188), SITE(24310), t37807, uint32_t(1)); }); }), Value(function(w2238, "r", 1, {sd_19738, Value(g_19750)}, 2)), Value(function(w2239, "lit", 0, {K_19731}, 2))});
if ((equal(kind3_19752, TX(1737)) ? (std::fabs((A3_19751 - num(get(K_19731, NM(81), SITE(24311))))) < 1100.0) : (({ Value t37808 = get(S_2_19755, NM(76), SITE(24312)); less(t37808, add(get(K_19731, NM(264), SITE(24313)), Value((40.0 * mc_19754))), 0); }) && ({ Value t37809 = get(S_2_19755, NM(76), SITE(24314)); less(t37809, Value((num(get(get(K_19731, NM(204), SITE(24315)), NM(0), SITE(24316))) - (170.0 * mc_19754))), 1); })))) {
(void)({ const Value t37811 = ({ const Value t37810 = element(G.sights3_1458, kind3_19752); truthy(t37810) ? t37810 : element(get(G.view2_427, NM(1326), SITE(24317)), kind3_19752); }); ({ const Value t37812[] = {K_19731, made(SHAPE(402), {Value(double(i32(g_19750) & i32(1023.0))), Value(zc_19753), Value(A3_19751)}), S_2_19755}; call(t37811, undefined, t37812, uint32_t(3)); }); });
}
return undefined;
}
// skyrow 63704
Value f2423(Value K_21038, Value zr_21039) { Globals& G = *now_; 
if (!truthy(({ const Value t40488 = listed({Value(3600.0), Value(1800.0), Value(900.0), Value(480.0)}); ({ const Value t40489[] = {zr_21039}; invoke(t40488, NM(241), SITE(25925), t40489, uint32_t(1)); }); }))) {
return undefined;
}
Value A3_21040 = ({ const Value t40491 = get(({ Value t40490 = get(K_21038, NM(344), SITE(25926)); element(t40490, get(K_21038, NM(345), SITE(25927))); }), NM(1500), SITE(25928)); truthy(t40491) ? t40491 : Value(0.0); }); Value B8_21041 = ({ const Value t40493 = get(({ Value t40492 = get(K_21038, NM(344), SITE(25929)); element(t40492, get(K_21038, NM(347), SITE(25930))); }), NM(1500), SITE(25931)); truthy(t40493) ? t40493 : Value(0.0); });
if ((!truthy(A3_21040) && !truthy(B8_21041))) {
return undefined;
}
Value sd_21042 = get(get(K_21038, NM(90), SITE(25932)), NM(72), SITE(25933)); Value L2_21043 = get(K_21038, NM(190), SITE(25934)); Value set7_21044 = element(made(SHAPE(411), {listed({Value(2900.0), Value(118.0), Value(60.0), Value(190.0)}), listed({Value(1500.0), Value(104.0), Value(50.0), Value(170.0)}), listed({Value(800.0), Value(96.0), Value(40.0), Value(130.0)}), listed({Value(430.0), Value(92.0), Value(30.0), Value(100.0)})}), zr_21039); const Value t40494 = listOf(set7_21044); Value z_21045 = element(t40494, 0.0); Value G14_21046 = element(t40494, 1.0); Value lo_21047 = element(t40494, 2.0); Value hi_21048 = element(t40494, 3.0); double m3_21050 = ({ Value t40495 = get(K_21038, NM(154), SITE(25935)); (num(t40495) / num(add(z_21045, get(K_21038, NM(249), SITE(25936))))); }); Value xl_21051 = ({ const Value t40496 = K_21038; ({ const Value t40497[] = {get(K_21038, NM(81), SITE(25937)), z_21045}; invoke(t40496, NM(260), SITE(25938), t40497, uint32_t(2)); }); }); double a2_21052 = (std::floor((({ Value t40498 = get(K_21038, NM(81), SITE(25939)); (num(t40498) - ((num(xl_21051) - num(get(get(K_21038, NM(204), SITE(25940)), NM(0), SITE(25941)))) / m3_21050)); }) / num(G14_21046))) - 1.0); double b_21053 = (std::ceil((num(({ Value t40499 = get(K_21038, NM(81), SITE(25942)); add(t40499, Value(((num(get(K_21038, NM(264), SITE(25943))) - num(xl_21051)) / m3_21050))); })) / num(G14_21046))) + 1.0);
double mid6_21054 = 0.0;
{ Box* g_21061 = box(Value(a2_21052));
for (bool t40500 = false;; t40500 = true) { if (t40500) { g_21061 = box(g_21061->v); (g_21061->v = Value((num(g_21061->v) + 1.0)));
 } if (!less(g_21061->v, Value(b_21053), 2)) break;
{
Value r_21062 = Value(function(w2425, "r", 1, {sd_21042, zr_21039, Value(reinterpret_cast<uint64_t>(g_21061), 0)}, 2)); double X_21063 = (num(({ Value t40501 = g_21061->v; add(t40501, Value((0.3 * num(f2425(Value(1.0), sd_21042, zr_21039, g_21061))))); })) * num(G14_21046)); double W6_21064 = (num(G14_21046) * (0.42 + (0.4 * num(f2425(Value(2.0), sd_21042, zr_21039, g_21061))))); Value crowd4_21065 = (less(zr_21039, Value(1000.0), 0) ? Value(0.5) : ({ const Value t40502[] = {({ const Value t40503[] = {sd_21042, Value(1921.0), Value((X_21063 / (num(z_21045) * 1.6)))}; call(G.noise_30, undefined, t40503, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_28, undefined, t40502, uint32_t(3)); }));
if (((f2424(X_21063, K_21038, zr_21039) < 0.6) || ({ Value t40504 = f2425(Value(0.0), sd_21042, zr_21039, g_21061); less(t40504, Value((0.35 + (0.6 * num(crowd4_21065)))), 1); }))) {
continue;
}
double H5_21066 = ({ Value t40506 = ({ const Value t40505[] = {lo_21047, hi_21048, Value(Jpow(num(f2425(Value(3.0), sd_21042, zr_21039, g_21061)), 1.5))}; call(G.mix_26, undefined, t40505, uint32_t(3)); }); (num(t40506) * (0.55 + (0.45 * num(crowd4_21065)))); }); Value x_21067 = ({ const Value t40507 = K_21038; ({ const Value t40508[] = {Value(X_21063), z_21045}; invoke(t40507, NM(260), SITE(25944), t40508, uint32_t(2)); }); }); Value y_21068 = add(({ const Value t40509 = K_21038; ({ const Value t40510[] = {({ const Value t40511 = get(K_21038, NM(62), SITE(25945)); ({ const Value t40512[] = {Value((X_21063 + (W6_21064 / 2.0))), z_21045}; invoke(t40511, NM(6), SITE(25946), t40512, uint32_t(2)); }); }), z_21045}; invoke(t40509, NM(261), SITE(25947), t40510, uint32_t(2)); }); }), Value(2.0));
(mid6_21054 = (mid6_21054 + 1.0));
if ((less(x_21067, add(get(K_21038, NM(264), SITE(25948)), Value(20.0)), 1) || ({ Value t40513 = add(x_21067, Value((W6_21064 * m3_21050))); less(t40513, Value((num(get(get(K_21038, NM(204), SITE(25949)), NM(0), SITE(25950))) - 20.0)), 0); }))) {
continue;
}
Value mk_21069 = Value(function(w2426, "mk", 1, {x_21067, y_21068, Value(m3_21050), z_21045, L2_21043, zr_21039, r_21062}, 2));
if (less(zr_21039, Value(480.0), 2)) {
{
(void)({ const Value t40514 = K_21038; ({ const Value t40515[] = {glue({TX(1823), zr_21039, TX(102), g_21061->v}), x_21067, y_21068, Value(m3_21050), listed({Value((-2.0)), Value((H5_21066 + 6.0)), Value((W6_21064 + 3.0)), Value(31.0)}), Value(function(w2427, "", 2, {Value(W6_21064), Value(H5_21066), r_21062, Value(reinterpret_cast<uint64_t>(g_21061), 0), zr_21039, sd_21042}, 2)), mk_21069}; invoke(t40514, NM(606), SITE(25951), t40515, uint32_t(7)); }); });
continue;
}
}
(void)({ const Value t40516 = K_21038; ({ const Value t40517[] = {glue({TX(1823), zr_21039, TX(102), g_21061->v}), x_21067, y_21068, Value(m3_21050), listed({Value(((-3.0) / m3_21050)), Value((H5_21066 + (3.0 / m3_21050))), Value((W6_21064 + (3.0 / m3_21050))), Value(10.0)}), Value(function(w2428, "", 2, {r_21062, Value(H5_21066), Value(W6_21064), L2_21043, Value(reinterpret_cast<uint64_t>(g_21061), 0), Value(m3_21050), sd_21042, zr_21039}, 2)), mk_21069}; invoke(t40516, NM(606), SITE(25952), t40517, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t40519 = ({ const double t40518 = mid6_21054; !truthy(t40518) ? Value(t40518) : Value(less(get(L2_21043, NM(179), SITE(25953)), Value(0.05), 1)); }); !truthy(t40519) ? t40519 : Value(less(zr_21039, Value(900.0), 3)); }))) {
{
Value y_21088 = ({ const Value t40520 = K_21038; ({ const Value t40521[] = {({ const Value t40522 = get(K_21038, NM(62), SITE(25954)); ({ const Value t40523[] = {get(K_21038, NM(81), SITE(25955)), z_21045}; invoke(t40522, NM(6), SITE(25956), t40523, uint32_t(2)); }); }), z_21045}; invoke(t40520, NM(261), SITE(25957), t40521, uint32_t(2)); }); }); double al_21089 = ({ double t40525 = ({ Value t40524 = get(L2_21043, NM(179), SITE(25958)); (num(t40524) * Jmin(1.0, (mid6_21054 / 6.0))); }); (t40525 * (less(zr_21039, Value(2000.0), 1) ? 0.26 : 0.18)); }); Value c2_21090 = get(K_21038, NM(99), SITE(25959)); Value g_21091 = ({ const Value t40526 = c2_21090; ({ const Value t40527[] = {Value(0.0), Value((num(y_21088) - 90.0)), Value(0.0), add(y_21088, Value(6.0))}; invoke(t40526, NM(225), SITE(25960), t40527, uint32_t(4)); }); });
(void)({ const Value t40528 = g_21091; ({ const Value t40529[] = {Value(0.0), ({ const Value t40530 = K_21038; ({ const Value t40531[] = {listed({Value(255.0), Value(176.0), Value(110.0)}), Value(0.0)}; invoke(t40530, NM(188), SITE(25961), t40531, uint32_t(2)); }); })}; invoke(t40528, NM(226), SITE(25962), t40529, uint32_t(2)); }); });
(void)({ const Value t40532 = g_21091; ({ const Value t40533[] = {Value(1.0), ({ const Value t40534 = K_21038; ({ const Value t40535[] = {listed({Value(255.0), Value(184.0), Value(120.0)}), Value(al_21089)}; invoke(t40534, NM(188), SITE(25963), t40535, uint32_t(2)); }); })}; invoke(t40532, NM(226), SITE(25964), t40533, uint32_t(2)); }); });
(void)({ const Value t40536 = g_21091; set(c2_21090, NM(49), t40536, SITE(25965)); t40536; });
(void)({ const Value t40537 = c2_21090; ({ const Value t40538[] = {get(get(K_21038, NM(204), SITE(25966)), NM(0), SITE(25967)), Value((num(y_21088) - 90.0)), Value(({ Value t40539 = get(K_21038, NM(264), SITE(25968)); (num(t40539) - num(get(get(K_21038, NM(204), SITE(25969)), NM(0), SITE(25970)))); })), Value(96.0)}; invoke(t40537, NM(235), SITE(25971), t40538, uint32_t(4)); }); });
}
}
return undefined;
}
// tinhouse 64468
Value w2448(const Call& c) { Globals& G = *now_; (void)c;     Value K_21168 = c[0]; Value P14_21169 = c[1]; Value mat5_21170 = c[2]; Value s2_21171 = c[3]; Value t40764 = c[4]; if (t40764.undef()) t40764 = Value(object()); const Value t40765 = t40764; needObject(t40765); Value t40766 = get(t40765, NM(0), SITE(26118)); if (t40766.undef()) t40766 = Value(0.0); Value x_21172 = t40766; Value t40767 = get(t40765, NM(32), SITE(26119)); if (t40767.undef()) t40767 = Value(7.0); Value w_21173 = t40767; Value t40768 = get(t40765, NM(155), SITE(26120)); if (t40768.undef()) t40768 = Value(2.6); Value h4_21174 = t40768; Value t40769 = get(t40765, NM(310), SITE(26121)); if (t40769.undef()) t40769 = ({ Value t40771 = G.STRONG_1827; element(t40771, double(i32((num(({ const Value t40770[] = {s2_21171, Value(1.0)}; call(G.hash_29, undefined, t40770, uint32_t(2)); })) * 9.0)) | i32(0.0))); }); Value wall4_21175 = t40769; Value roof4_21176 = get(t40765, NM(209), SITE(26122)); Value t40772 = get(t40765, NM(180), SITE(26123)); if (t40772.undef()) t40772 = Value(0.0); Value lit6_21177 = t40772; Value t40773 = get(t40765, NM(1504), SITE(26124)); if (t40773.undef()) t40773 = Value(less(({ const Value t40774[] = {s2_21171, Value(2.0)}; call(G.hash_29, undefined, t40774, uint32_t(2)); }), Value(0.5), 0)); Value veranda_21178 = t40773; 
Value rc_21180 = ({ const Value t40776 = roof4_21176; truthy(t40776) ? t40776 : ({ Value t40775 = listed({listed({Value(154.0), Value(156.0), Value(152.0)}), listed({Value(150.0), Value(84.0), Value(62.0)}), listed({Value(96.0), Value(122.0), Value(110.0)}), listed({Value(168.0), Value(160.0), Value(146.0)})}); element(t40775, double(i32((num(f2449(3.0, s2_21171)) * 4.0)) | i32(0.0))); }); });
(void)({ const Value t40777 = P14_21169; ({ const Value t40778[] = {x_21172, Value(0.0), w_21173, h4_21174, ({ const Value t40779[] = {wall4_21175}; call(mat5_21170, undefined, t40779, uint32_t(1)); })}; invoke(t40777, NM(204), SITE(26125), t40778, uint32_t(5)); }); });
if (truthy(({ const Value t40780[] = {P14_21169}; call(G.all2_1831, undefined, t40780, uint32_t(1)); }))) {
(void)({ const Value t40781 = P14_21169; ({ const Value t40782[] = {x_21172, Value(0.0), w_21173, Value(0.45), ({ const Value t40783 = K_21168; ({ const Value t40784[] = {G.BLACK8_1826, Value(0.16)}; invoke(t40783, NM(188), SITE(26126), t40784, uint32_t(2)); }); }), Value(false)}; invoke(t40781, NM(204), SITE(26127), t40782, uint32_t(6)); }); });
}
(void)f2450((num(w_21173) * 0.12), 11.0, K_21168, P14_21169, x_21172, mat5_21170, s2_21171, lit6_21177);
if (less(w_21173, Value(6.0), 1)) {
(void)f2450((num(w_21173) * 0.72), 12.0, K_21168, P14_21169, x_21172, mat5_21170, s2_21171, lit6_21177);
}
(void)({ const Value t40785 = P14_21169; ({ const Value t40786[] = {add(x_21172, Value((num(w_21173) * 0.45))), Value(0.0), Value(0.95), Value(2.05), ({ const Value t40787[] = {({ Value t40788 = listed({listed({Value(112.0), Value(72.0), Value(52.0)}), listed({Value(62.0), Value(100.0), Value(118.0)}), listed({Value(92.0), Value(110.0), Value(78.0)})}); element(t40788, double(i32((num(f2449(5.0, s2_21171)) * 3.0)) | i32(0.0))); })}; call(mat5_21170, undefined, t40787, uint32_t(1)); })}; invoke(t40785, NM(204), SITE(26128), t40786, uint32_t(5)); }); });
(void)({ const Value t40789 = P14_21169; ({ const Value t40790[] = {listed({listed({Value((num(x_21172) - 0.4)), Value((num(h4_21174) - 0.05))}), listed({add(x_21172, Value(0.5)), add(h4_21174, Value(1.15))}), listed({Value((num(add(x_21172, w_21173)) - 0.5)), add(h4_21174, Value(1.15))}), listed({add(add(x_21172, w_21173), Value(0.4)), Value((num(h4_21174) - 0.05))})}), ({ const Value t40791[] = {rc_21180}; call(mat5_21170, undefined, t40791, uint32_t(1)); })}; invoke(t40789, NM(203), SITE(26129), t40790, uint32_t(2)); }); });
if (truthy(({ const Value t40792[] = {P14_21169}; call(G.all2_1831, undefined, t40792, uint32_t(1)); }))) {
{
Value l_21185 = Value(array());
{ double a2_21186 = 1.0;
for (; less(Value(a2_21186), w_21173, 0); (void)(a2_21186 = (a2_21186 + 0.7))) {
(void)({ const Value t40794 = l_21185; ({ const Value t40795[] = {listed({listed({add(x_21172, Value(a2_21186)), h4_21174}), listed({add(x_21172, ({ const Value t40796[] = {Value(0.5), Value((num(w_21173) - 0.5)), Value((a2_21186 / num(w_21173)))}; call(G.mix_26, undefined, t40796, uint32_t(3)); })), add(h4_21174, Value(1.1))})})}; invoke(t40794, NM(5), SITE(26130), t40795, uint32_t(1)); }); });
} }
(void)({ const Value t40797 = P14_21169; ({ const Value t40798[] = {l_21185, ({ const Value t40799 = K_21168; ({ const Value t40800[] = {G.BLACK8_1826, Value(0.17)}; invoke(t40799, NM(188), SITE(26131), t40800, uint32_t(2)); }); }), Value(0.6)}; invoke(t40797, NM(205), SITE(26132), t40798, uint32_t(3)); }); });
if (less(f2449(6.0, s2_21171), Value(0.5), 0)) {
(void)({ const Value t40801 = P14_21169; ({ const Value t40802[] = {listed({listed({add(x_21172, Value((num(w_21173) * 0.3))), add(h4_21174, Value(0.5))}), listed({add(x_21172, Value((num(w_21173) * 0.34))), add(h4_21174, Value(0.85))}), listed({add(x_21172, Value((num(w_21173) * 0.46))), add(h4_21174, Value(0.8))}), listed({add(x_21172, Value((num(w_21173) * 0.42))), add(h4_21174, Value(0.45))})}), ({ const Value t40803 = K_21168; ({ const Value t40804[] = {G.BLACK8_1826, Value(0.14)}; invoke(t40803, NM(188), SITE(26133), t40804, uint32_t(2)); }); }), Value(false)}; invoke(t40801, NM(203), SITE(26134), t40802, uint32_t(3)); }); });
}
}
}
if (truthy(veranda_21178)) {
{
(void)({ const Value t40805 = P14_21169; ({ const Value t40806[] = {listed({listed({Value((num(x_21172) - 0.3)), Value((num(h4_21174) - 0.3))}), listed({add(x_21172, Value(0.1)), add(h4_21174, Value(0.15))}), listed({Value((num(add(x_21172, w_21173)) - 0.1)), add(h4_21174, Value(0.15))}), listed({add(add(x_21172, w_21173), Value(0.3)), Value((num(h4_21174) - 0.3))})}), ({ const Value t40807[] = {rc_21180}; call(mat5_21170, undefined, t40807, uint32_t(1)); })}; invoke(t40805, NM(203), SITE(26135), t40806, uint32_t(2)); }); });
(void)({ const Value t40808 = P14_21169; ({ const Value t40809[] = {({ const Value t40810 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t40811[] = {Value(function(w2451, "", 1, {x_21172, w_21173, h4_21174}, 2))}; invoke(t40810, NM(41), SITE(26136), t40811, uint32_t(1)); }); }), ({ const Value t40812[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; call(mat5_21170, undefined, t40812, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P14_21169, NM(191), SITE(26137))))))}; invoke(t40808, NM(205), SITE(26138), t40809, uint32_t(3)); }); });
}
}
return undefined;
}
// function 66614
Value w2516(const Call& c) { (void)c;   const double out7_21699 = num(c.fn->held_()[0]); const Value K_21686 = c.fn->held_()[1];  Value f3_21713 = c[0]; 
if ((out7_21699 < 0.02)) {
return undefined;
}
const Value t41894 = K_21686; needObject(t41894); Value c2_21714 = get(t41894, NM(99), SITE(26850)); Value a2_21715 = get(c2_21714, NM(151), SITE(26851));
(void)({ const double t41895 = (num(a2_21715) * out7_21699); set(c2_21714, NM(151), Value(t41895), SITE(26852)); t41895; });
(void)call(f3_21713, undefined, nullptr, uint32_t(0));
(void)({ const Value t41896 = a2_21715; set(c2_21714, NM(151), t41896, SITE(26853)); t41896; });
return undefined;
}
// heap3 66657
Value f2521(Value S37_21751, double x_21752, double y_21753, double w_21754, double h4_21755, Value col_21756, double n3_21757, double s2_21758) { if (missing(n3_21757)) n3_21757 = 5.0; if (missing(s2_21758)) s2_21758 = 0.0; 
const Value t41955 = S37_21751; needObject(t41955); Value P14_21759 = get(t41955, NM(601), SITE(26885)); Value mat5_21760 = get(t41955, NM(197), SITE(26886)); Value r_21761 = get(t41955, NM(97), SITE(26887)); Value l_21762 = listed({listed({Value((x_21752 - (w_21754 / 2.0))), Value(y_21753)})});
{ double e_21763 = 0.0;
for (; (e_21763 <= (n3_21757 * 2.0)); (e_21763 = (e_21763 + 1.0))) {
{
double u_21764 = (e_21763 / (n3_21757 * 2.0)); double a2_21765 = Jpow(std::sin((u_21764 * M_PI)), 0.7);
(void)({ const Value t41957 = l_21762; ({ const Value t41958[] = {listed({Value(((x_21752 - (w_21754 / 2.0)) + (w_21754 * u_21764))), Value(({ double t41960 = (y_21753 + ((h4_21755 * a2_21765) * (0.92 + (0.16 * num(({ const Value t41959[] = {Value(((50.0 + e_21763) + s2_21758))}; call(r_21761, undefined, t41959, uint32_t(1)); })))))); (t41960 + (truthy(double(i32(e_21763) & i32(1.0))) ? 0.035 : 0.0)); }))})}; invoke(t41957, NM(5), SITE(26888), t41958, uint32_t(1)); }); });
}
} }
(void)({ const Value t41961 = l_21762; ({ const Value t41962[] = {listed({Value((x_21752 + (w_21754 / 2.0))), Value(y_21753)})}; invoke(t41961, NM(5), SITE(26889), t41962, uint32_t(1)); }); });
(void)({ const Value t41963 = P14_21759; ({ const Value t41964[] = {l_21762, ({ const Value t41965[] = {col_21756}; call(mat5_21760, undefined, t41965, uint32_t(1)); }), get(S37_21751, NM(349), SITE(26890))}; invoke(t41963, NM(203), SITE(26891), t41964, uint32_t(3)); }); });
if (truthy(get(S37_21751, NM(349), SITE(26892)))) {
{ double e_21766 = 0.0;
for (; (e_21766 < 3.0); (e_21766 = (e_21766 + 1.0))) {
(void)({ const Value t41967 = P14_21759; ({ const Value t41968[] = {Value((x_21752 + (w_21754 * ((0.5 * num(({ const Value t41969[] = {Value(((60.0 + e_21766) + s2_21758))}; call(r_21761, undefined, t41969, uint32_t(1)); }))) - 0.25)))), Value((y_21753 + (h4_21755 * (0.3 + (0.4 * num(({ const Value t41970[] = {Value(((64.0 + e_21766) + s2_21758))}; call(r_21761, undefined, t41970, uint32_t(1)); }))))))), Value(Jmin(0.07, (h4_21755 * 0.2))), ({ const Value t41971[] = {({ const Value t41972 = col_21756; ({ const Value t41973[] = {Value(function(w2522, "", 1, {}, 2))}; invoke(t41972, NM(41), SITE(26893), t41973, uint32_t(1)); }); })}; call(mat5_21760, undefined, t41971, uint32_t(1)); }), Value(false)}; invoke(t41967, NM(207), SITE(26894), t41968, uint32_t(5)); }); });
} }
}
return undefined;
}
// oldhouse 70214
Value f2657(Value K_22869, Value P14_22870, Value r_22871, Value mat5_22872, double i_22873, double W6_22874, double X_22875) { Globals& G = *now_; 
const Value t44270 = K_22869; needObject(t44270); Value L2_22876 = get(t44270, NM(190), SITE(28276)); bool big3_22877 = less(get(P14_22870, NM(191), SITE(28277)), Value(5.0), 1); double w_22878 = (W6_22874 + 0.03); double t_22879 = Jmod((Jmod(num(get(get(K_22869, NM(92), SITE(28278)), NM(93), SITE(28279))), 24.0) + 24.0), 24.0); bool open10_22880 = ((t_22879 > 6.5) && less(Value(t_22879), add(Value(21.6), ({ const Value t44271[] = {Value(5.0)}; call(r_22871, undefined, t44271, uint32_t(1)); })), 0)); double kind3_22881 = (less(({ const Value t44274[] = {Value(1.0)}; call(r_22871, undefined, t44274, uint32_t(1)); }), Value(0.46), 0) ? 0.0 : (less(({ const Value t44273[] = {Value(1.0)}; call(r_22871, undefined, t44273, uint32_t(1)); }), Value(0.74), 0) ? 1.0 : (less(({ const Value t44272[] = {Value(1.0)}; call(r_22871, undefined, t44272, uint32_t(1)); }), Value(0.9), 0) ? 2.0 : 3.0))); Value wood4_22882 = ({ const Value t44275[] = {({ Value t44277 = listed({listed({Value(98.0), Value(70.0), Value(52.0)}), listed({Value(84.0), Value(62.0), Value(50.0)}), listed({Value(116.0), Value(82.0), Value(58.0)})}); element(t44277, double(i32((num(({ const Value t44276[] = {Value(2.0)}; call(r_22871, undefined, t44276, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_22872, undefined, t44275, uint32_t(1)); }); Value tile_22883 = ({ const Value t44278[] = {({ Value t44280 = listed({listed({Value(142.0), Value(92.0), Value(70.0)}), listed({Value(128.0), Value(98.0), Value(80.0)}), listed({Value(156.0), Value(104.0), Value(76.0)})}); element(t44280, double(i32((num(({ const Value t44279[] = {Value(3.0)}; call(r_22871, undefined, t44279, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_22872, undefined, t44278, uint32_t(1)); });

if ((kind3_22881 == 0.0)) {
{
Value wall4_22893 = ({ const Value t44281[] = {({ Value t44283 = G.OCHRE_2003; element(t44283, double(i32((num(({ const Value t44282[] = {Value(4.0)}; call(r_22871, undefined, t44282, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_22872, undefined, t44281, uint32_t(1)); });
(void)({ const Value t44284 = P14_22870; ({ const Value t44285[] = {Value(0.0), Value(0.0), Value(w_22878), Value(6.3), wall4_22893}; invoke(t44284, NM(204), SITE(28280), t44285, uint32_t(5)); }); });
(void)f2658(0.5, (w_22878 - 0.5), 2.6, P14_22870, open10_22880, K_22869, L2_22876, wood4_22882, i_22873, mat5_22872, big3_22877, r_22871, X_22875, w_22878);
(void)({ const Value t44286 = P14_22870; ({ const Value t44287[] = {Value((-0.05)), Value(2.95), Value((w_22878 + 0.1)), Value(0.3), wood4_22882}; invoke(t44286, NM(204), SITE(28281), t44287, uint32_t(5)); }); });
(void)f2656(K_22869, P14_22870, 0.0, w_22878, 3.15, 0.55, 0.5, tile_22883, false);
(void)({ const Value t44288[] = {K_22869, P14_22870, Value((w_22878 * 0.2)), Value(4.0), Value(0.8), Value(1.6), wood4_22882, ({ const Value t44289[] = {Value(20.0)}; call(r_22871, undefined, t44289, uint32_t(1)); }), Value(big3_22877)}; call(G.louvre_2007, undefined, t44288, uint32_t(9)); });
(void)({ const Value t44290[] = {K_22869, P14_22870, Value((w_22878 * 0.62)), Value(4.0), Value(0.8), Value(1.6), wood4_22882, ({ const Value t44291[] = {Value(21.0)}; call(r_22871, undefined, t44291, uint32_t(1)); }), Value(big3_22877)}; call(G.louvre_2007, undefined, t44290, uint32_t(9)); });
if (less(({ const Value t44292[] = {Value(6.0)}; call(r_22871, undefined, t44292, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t44293 = P14_22870; ({ const Value t44294[] = {Value(0.2), Value(3.8), Value((w_22878 - 0.4)), Value(0.12), wood4_22882}; invoke(t44293, NM(204), SITE(28282), t44294, uint32_t(5)); }); });
(void)({ const Value t44295 = P14_22870; ({ const Value t44296[] = {({ Arr* t44297 = array(2); t44297->push(listed({listed({Value(0.2), Value(4.55)}), listed({Value((w_22878 - 0.2)), Value(4.55)})})); spread(t44297, ({ const Value t44298 = global(NM(126), SITE(28283)); ({ const Value t44299[] = {made(SHAPE(9), {Value(8.0)}), Value(function(w2660, "", 2, {Value(w_22878)}, 2))}; invoke(t44298, NM(127), SITE(28284), t44299, uint32_t(2)); }); })); Value{t44297}; }), wood4_22882, Value(0.9)}; invoke(t44295, NM(205), SITE(28285), t44296, uint32_t(3)); }); });
}
}
(void)f2656(K_22869, P14_22870, 0.0, w_22878, 6.2, 1.9, 0.55, tile_22883, big3_22877);
if (less(({ const Value t44300[] = {Value(7.0)}; call(r_22871, undefined, t44300, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t44301[] = {K_22869, P14_22870, Value((less(({ const Value t44302[] = {Value(8.0)}; call(r_22871, undefined, t44302, uint32_t(1)); }), Value(0.5), 0) ? 0.4 : (w_22878 - 0.5))), Value(4.6), Value(1.3), Value(1.5), Value(double(i32(i_22873) & i32(63.0))), mat5_22872}; call(G.bougain_2005, undefined, t44301, uint32_t(8)); });
}
{ double e_22896 = 0.0;
for (; (e_22896 < 3.0); (e_22896 = (e_22896 + 1.0))) {
if (less(({ const Value t44304[] = {Value(i_22873), Value(e_22896), Value(9.0)}; call(G.hash_29, undefined, t44304, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t44305[] = {K_22869, P14_22870, Value((w_22878 * (0.2 + (0.3 * e_22896)))), Value(2.55), ({ Value t44307 = G.NEON3_1911; element(t44307, ({ Value t44306 = G.SILK_2004; element(t44306, Jmod(double(i32((i_22873 + e_22896)) & i32(255.0)), 6.0)); })); })}; call(G.silk_2006, undefined, t44305, uint32_t(5)); });
}
} }
if ((big3_22877 && less(({ const Value t44308[] = {Value(9.0)}; call(r_22871, undefined, t44308, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t44309 = P14_22870; ({ const Value t44310[] = {Value((w_22878 * 0.28)), Value(3.36), Value((w_22878 * 0.44)), Value(0.5), ({ const Value t44311[] = {listed({Value(60.0), Value(38.0), Value(32.0)})}; call(mat5_22872, undefined, t44311, uint32_t(1)); })}; invoke(t44309, NM(204), SITE(28286), t44310, uint32_t(5)); }); });
(void)({ const Value t44312 = P14_22870; ({ const Value t44313[] = {({ Value t44315 = listed({TX(1859), TX(1860), TX(1861), TX(1862), TX(630), TX(1863)}); element(t44315, double(i32((num(({ const Value t44314[] = {Value(10.0)}; call(r_22871, undefined, t44314, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((w_22878 / 2.0)), Value(3.46), Value(0.36), ({ const Value t44316 = K_22869; ({ const Value t44317[] = {listed({Value(236.0), Value(200.0), Value(120.0)}), Value(0.95)}; invoke(t44316, NM(188), SITE(28287), t44317, uint32_t(2)); }); })}; invoke(t44312, NM(60), SITE(28288), t44313, uint32_t(5)); }); });
}
}
}
} else {
if ((kind3_22881 == 1.0)) {
{
Value wall4_22897 = ({ const Value t44318[] = {({ Value t44320 = G.WASH_1956; element(t44320, double(i32((num(({ const Value t44319[] = {Value(4.0)}; call(r_22871, undefined, t44319, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_22872, undefined, t44318, uint32_t(1)); }); Value pale2_22898 = ({ const Value t44321[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_22872, undefined, t44321, uint32_t(1)); }); Value sh2_22899 = ({ const Value t44322[] = {({ Value t44324 = listed({listed({Value(74.0), Value(122.0), Value(116.0)}), listed({Value(66.0), Value(98.0), Value(134.0)}), listed({Value(150.0), Value(78.0), Value(62.0)}), listed({Value(92.0), Value(120.0), Value(78.0)})}); element(t44324, double(i32((num(({ const Value t44323[] = {Value(5.0)}; call(r_22871, undefined, t44323, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_22872, undefined, t44322, uint32_t(1)); });
(void)({ const Value t44325 = P14_22870; ({ const Value t44326[] = {Value(0.0), Value(0.0), Value(w_22878), Value(8.1), wall4_22897}; invoke(t44325, NM(204), SITE(28289), t44326, uint32_t(5)); }); });
(void)f2658(0.7, (w_22878 - 0.7), 2.7, P14_22870, open10_22880, K_22869, L2_22876, wood4_22882, i_22873, mat5_22872, big3_22877, r_22871, X_22875, w_22878);
(void)({ const Value t44327 = P14_22870; ({ const Value t44328[] = {listed({listed({Value(0.45), Value(0.0)}), listed({Value(0.45), Value(2.6)}), listed({Value(0.5), Value(3.3), Value((w_22878 / 2.0)), Value(3.4)}), listed({Value((w_22878 - 0.5)), Value(3.3), Value((w_22878 - 0.45)), Value(2.6)}), listed({Value((w_22878 - 0.45)), Value(0.0)}), listed({Value(w_22878), Value(0.0)}), listed({Value(w_22878), Value(3.7)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.0), Value(0.0)})}), wall4_22897}; invoke(t44327, NM(456), SITE(28290), t44328, uint32_t(2)); }); });
(void)({ const Value t44329 = P14_22870; ({ const Value t44330[] = {Value((-0.05)), Value(3.65), Value((w_22878 + 0.1)), Value(0.25), pale2_22898}; invoke(t44329, NM(204), SITE(28291), t44330, uint32_t(5)); }); });
{ double e_22900 = 0.0;
for (; (e_22900 < 3.0); (e_22900 = (e_22900 + 1.0))) {
{
double a2_22901 = (w_22878 * (0.13 + (0.27 * e_22900))); Value q2_22902 = ({ const Value t44332[] = {Value((20.0 + e_22900))}; call(r_22871, undefined, t44332, uint32_t(1)); });
(void)({ const Value t44333 = P14_22870; ({ const Value t44334[] = {Value(a2_22901), Value(4.0), Value((w_22878 * 0.2)), Value(0.7), ({ const Value t44335[] = {element(listed({listed({Value(196.0), Value(110.0), Value(96.0)}), listed({Value(90.0), Value(140.0), Value(140.0)}), listed({Value(206.0), Value(176.0), Value(96.0)})}), (Jmod(i_22873, 3.0) + ((Jmod(i_22873, 3.0) < 0.0) ? 3.0 : 0.0)))}; call(mat5_22872, undefined, t44335, uint32_t(1)); })}; invoke(t44333, NM(204), SITE(28292), t44334, uint32_t(5)); }); });
(void)({ const Value t44336 = P14_22870; ({ const Value t44337[] = {listed({listed({Value(a2_22901), Value(4.7)}), listed({Value(a2_22901), Value(6.3)}), listed({Value(a2_22901), Value(6.95), Value((a2_22901 + (w_22878 * 0.1))), Value(7.0)}), listed({Value((a2_22901 + (w_22878 * 0.2))), Value(6.95), Value((a2_22901 + (w_22878 * 0.2))), Value(6.3)}), listed({Value((a2_22901 + (w_22878 * 0.2))), Value(4.7)})}), (less(q2_22902, Value(0.5), 0) ? ({ const Value t44338[] = {K_22869, Value((num(q2_22902) * 2.0))}; call(G.pane3_1915, undefined, t44338, uint32_t(2)); }) : sh2_22899)}; invoke(t44336, NM(456), SITE(28293), t44337, uint32_t(2)); }); });
if (big3_22877) {
(void)({ const Value t44339 = P14_22870; ({ const Value t44340[] = {({ Arr* t44341 = array(2); t44341->push(listed({listed({Value((a2_22901 + (w_22878 * 0.1))), Value(4.7)}), listed({Value((a2_22901 + (w_22878 * 0.1))), Value(7.0)})})); spread(t44341, (less(q2_22902, Value(0.5), 0) ? Value(array()) : ({ const Value t44342 = listed({Value(5.0), Value(5.4), Value(5.8), Value(6.2)}); ({ const Value t44343[] = {Value(function(w2661, "", 1, {Value(a2_22901), Value(w_22878)}, 2))}; invoke(t44342, NM(41), SITE(28294), t44343, uint32_t(1)); }); }))); Value{t44341}; }), ({ const Value t44344[] = {K_22869, Value(0.28)}; call(G.shade5_1987, undefined, t44344, uint32_t(2)); }), Value(0.6)}; invoke(t44339, NM(205), SITE(28295), t44340, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t44345 = P14_22870; ({ const Value t44346[] = {Value((-0.12)), Value(7.95), Value((w_22878 + 0.24)), Value(0.4), pale2_22898}; invoke(t44345, NM(204), SITE(28296), t44346, uint32_t(5)); }); });
if (less(({ const Value t44347[] = {Value(6.0)}; call(r_22871, undefined, t44347, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t44348 = P14_22870; ({ const Value t44349[] = {listed({listed({Value((w_22878 * 0.2)), Value(8.35)}), listed({Value((w_22878 * 0.3)), Value(9.3), Value((w_22878 / 2.0)), Value(9.4)}), listed({Value((w_22878 * 0.7)), Value(9.3), Value((w_22878 * 0.8)), Value(8.35)})}), wall4_22897}; invoke(t44348, NM(456), SITE(28297), t44349, uint32_t(2)); }); });
} else {
{
(void)({ const Value t44350 = P14_22870; ({ const Value t44351[] = {Value(0.0), Value(8.35), Value(w_22878), Value(0.7), wall4_22897}; invoke(t44350, NM(204), SITE(28298), t44351, uint32_t(5)); }); });
{ double e_22904 = 0.0;
for (; (e_22904 < 5.0); (e_22904 = (e_22904 + 1.0))) {
(void)({ const Value t44353 = P14_22870; ({ const Value t44354[] = {Value((0.3 + ((e_22904 * (w_22878 - 0.9)) / 4.0))), Value(8.5), Value(0.35), Value(0.4), pale2_22898, Value(false)}; invoke(t44353, NM(204), SITE(28299), t44354, uint32_t(6)); }); });
} }
}
}
(void)f2656(K_22869, P14_22870, 0.1, (w_22878 - 0.2), 8.6, 1.1, 0.0, tile_22883, false);
if (less(({ const Value t44355[] = {Value(7.0)}; call(r_22871, undefined, t44355, uint32_t(1)); }), Value(0.4), 0)) {
{
Value q2_22905 = ({ Value t44356 = G.NEON3_1911; element(t44356, element(G.SILK_2004, (Jmod(i_22873, 6.0) + ((Jmod(i_22873, 6.0) < 0.0) ? 6.0 : 0.0)))); });
for (Walk t44357(listed({Value(0.45), Value((w_22878 - 0.45))})); t44357.next();) { Value d_22906 = t44357.now();
(void)({ const Value t44358[] = {K_22869, P14_22870, d_22906, Value(2.4), q2_22905, Value(0.34)}; call(G.silk_2006, undefined, t44358, uint32_t(6)); });
}
}
}
}
} else {
if ((kind3_22881 == 2.0)) {
{
(void)({ const Value t44359 = P14_22870; ({ const Value t44360[] = {Value(0.0), Value(0.0), Value(w_22878), Value(2.9), ({ const Value t44361[] = {listed({Value(196.0), Value(164.0), Value(112.0)})}; call(mat5_22872, undefined, t44361, uint32_t(1)); })}; invoke(t44359, NM(204), SITE(28300), t44360, uint32_t(5)); }); });
(void)f2658(0.4, (w_22878 - 0.4), 2.3, P14_22870, open10_22880, K_22869, L2_22876, wood4_22882, i_22873, mat5_22872, big3_22877, r_22871, X_22875, w_22878);
(void)f2656(K_22869, P14_22870, (-0.1), (w_22878 + 0.2), 2.75, 2.2, 0.7, ({ const Value t44362[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(mat5_22872, undefined, t44362, uint32_t(1)); }), big3_22877);
if (big3_22877) {
{ double e_22907 = 0.0;
for (; (e_22907 < 4.0); (e_22907 = (e_22907 + 1.0))) {
(void)({ const Value t44364 = P14_22870; ({ const Value t44365[] = {({ const Value t44366[] = {Value(((i_22873 * 3.0) + e_22907)), Value((w_22878 * (0.2 + (0.22 * e_22907)))), Value((3.4 + (1.1 * num(({ const Value t44367[] = {Value(i_22873), Value(e_22907)}; call(G.hash_29, undefined, t44367, uint32_t(2)); }))))), Value(0.5), Value(0.16), Value(9.0), Value(0.4)}; call(G.blob2_1930, undefined, t44366, uint32_t(7)); }), ({ const Value t44368[] = {listed({Value(110.0), Value(124.0), Value(76.0)})}; call(mat5_22872, undefined, t44368, uint32_t(1)); }), Value(false)}; invoke(t44364, NM(203), SITE(28301), t44365, uint32_t(3)); }); });
} }
}
{ double e_22908 = 0.0;
for (; (e_22908 < 2.0); (e_22908 = (e_22908 + 1.0))) {
(void)({ const Value t44370[] = {K_22869, P14_22870, Value((w_22878 * (0.3 + (0.4 * e_22908)))), Value(2.35), ({ Value t44372 = G.NEON3_1911; element(t44372, ({ Value t44371 = G.SILK_2004; element(t44371, Jmod(double(i32((i_22873 + e_22908)) & i32(255.0)), 6.0)); })); })}; call(G.silk_2006, undefined, t44370, uint32_t(5)); });
} }
(void)({ const Value t44373 = P14_22870; ({ const Value t44374[] = {Value(0.5), Value(0.4), Value(1.8), Value(0.1), wood4_22882}; invoke(t44373, NM(204), SITE(28302), t44374, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t44375 = P14_22870; ({ const Value t44376[] = {Value(0.0), Value(0.0), Value(w_22878), Value(7.4), ({ const Value t44377[] = {({ Value t44379 = listed({listed({Value(226.0), Value(202.0), Value(134.0)}), listed({Value(222.0), Value(186.0), Value(124.0)}), listed({Value(214.0), Value(206.0), Value(178.0)}), listed({Value(196.0), Value(206.0), Value(186.0)})}); element(t44379, double(i32((num(({ const Value t44378[] = {Value(30.0)}; call(r_22871, undefined, t44378, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_22872, undefined, t44377, uint32_t(1)); })}; invoke(t44375, NM(204), SITE(28303), t44376, uint32_t(5)); }); });
(void)({ const Value t44380 = P14_22870; ({ const Value t44381[] = {Value(0.0), Value(7.3), Value(w_22878), Value(0.5), ({ const Value t44382[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_22872, undefined, t44382, uint32_t(1)); })}; invoke(t44380, NM(204), SITE(28304), t44381, uint32_t(5)); }); });
(void)({ const Value t44383 = P14_22870; ({ const Value t44384[] = {Value(0.1), Value(3.6), Value((w_22878 - 0.2)), Value(0.3), ({ const Value t44385[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_22872, undefined, t44385, uint32_t(1)); })}; invoke(t44383, NM(204), SITE(28305), t44384, uint32_t(5)); }); });
Value sh2_22909 = ({ const Value t44386[] = {listed({Value(86.0), Value(116.0), Value(92.0)})}; call(mat5_22872, undefined, t44386, uint32_t(1)); });
{ double e_22910 = 0.0;
for (; (e_22910 < 2.0); (e_22910 = (e_22910 + 1.0))) {
{
(void)({ const Value t44388[] = {K_22869, P14_22870, Value((w_22878 * (0.22 + (0.42 * e_22910)))), Value(4.4), Value(0.75), Value(2.0), sh2_22909, ({ const Value t44389[] = {Value((20.0 + e_22910))}; call(r_22871, undefined, t44389, uint32_t(1)); }), Value(big3_22877)}; call(G.louvre_2007, undefined, t44388, uint32_t(9)); });
(void)({ const Value t44390[] = {K_22869, P14_22870, Value((w_22878 * (0.22 + (0.42 * e_22910)))), Value(0.9), Value(0.75), Value(1.9), sh2_22909, ({ const Value t44391[] = {Value((23.0 + e_22910))}; call(r_22871, undefined, t44391, uint32_t(1)); }), Value(big3_22877)}; call(G.louvre_2007, undefined, t44390, uint32_t(9)); });
}
} }
(void)f2656(K_22869, P14_22870, 0.3, (w_22878 - 0.6), 7.8, 1.3, 0.1, tile_22883, big3_22877);
if (less(({ const Value t44392[] = {Value(27.0)}; call(r_22871, undefined, t44392, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t44393[] = {K_22869, P14_22870, Value((less(({ const Value t44394[] = {Value(28.0)}; call(r_22871, undefined, t44394, uint32_t(1)); }), Value(0.6), 0) ? (w_22878 - 0.3) : 0.4)), Value((6.6 + (2.0 * num(({ const Value t44395[] = {Value(29.0)}; call(r_22871, undefined, t44395, uint32_t(1)); }))))), Value(4.0), ({ const Value t44396[] = {listed({Value(82.0), Value(116.0), Value(60.0)})}; call(mat5_22872, undefined, t44396, uint32_t(1)); })}; call(G.plant2_1960, undefined, t44393, uint32_t(6)); });
} else {
if (less(({ const Value t44397[] = {Value(28.0)}; call(r_22871, undefined, t44397, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t44398[] = {K_22869, P14_22870, Value((w_22878 * 0.5)), Value(3.9), Value(1.2), Value(1.1), Value(double(i32(i_22873) & i32(63.0))), mat5_22872}; call(G.bougain_2005, undefined, t44398, uint32_t(8)); });
}
}
}
}
}
}
return undefined;
}
// q2 74586
Value f2735(double n3_23545, Value sd_23527, double b_23529) { Globals& G = *now_; 
return ({ const Value t45842[] = {sd_23527, Value((3300.0 + n3_23545)), Value(b_23529)}; call(G.hash_29, undefined, t45842, uint32_t(3)); });
}
// function 77781
Value w2772(const Call& c) { Globals& G = *now_; (void)c;   const Value o_23932 = c.fn->held_()[0]; const double id_23936 = num(c.fn->held_()[1]); const Value L2_23935 = c.fn->held_()[2]; const Value z_23933 = c.fn->held_()[3]; const Value K_23931 = c.fn->held_()[4];  Value c2_23954 = c[0]; Value dim6_23955 = c[1]; Value put5_23956 = c[2]; 
if (equal(get(o_23932, NM(107), SITE(29548)), TX(1910))) {
(void)({ const Value t46540[] = {G.SWOOSH_2198, element(listed({listed({Value(150.0), Value(84.0), Value(70.0)}), listed({Value(84.0), Value(120.0), Value(142.0)}), listed({Value(140.0), Value(120.0), Value(84.0)})}), Jmod(id_23936, 3.0)), Value(false)}; call(put5_23956, undefined, t46540, uint32_t(3)); });
} else {
if (equal(get(o_23932, NM(107), SITE(29549)), TX(696))) {
{
(void)({ const Value t46541[] = {G.CONE_2200, listed({Value(214.0), Value(164.0), Value(104.0)})}; call(put5_23956, undefined, t46541, uint32_t(2)); });
(void)({ const Value t46542 = c2_23954; invoke(t46542, NM(132), SITE(29550), nullptr, uint32_t(0)); });
(void)({ const Value t46543 = c2_23954; ({ const Value t46544[] = {Value(0.86), Value(3.34), Value(0.26), Value(0.0), Value(G.TAU39_2141)}; invoke(t46543, NM(146), SITE(29551), t46544, uint32_t(5)); }); });
(void)({ const Value t46546 = ({ const Value t46545[] = {listed({Value(240.0), Value(214.0), Value(214.0)})}; call(dim6_23955, undefined, t46545, uint32_t(1)); }); set(c2_23954, NM(49), t46546, SITE(29552)); t46546; });
(void)({ const Value t46547 = c2_23954; invoke(t46547, NM(134), SITE(29553), nullptr, uint32_t(0)); });
(void)({ const Value t46548 = c2_23954; invoke(t46548, NM(136), SITE(29554), nullptr, uint32_t(0)); });
(void)({ const Value t46549[] = {G.AWNING_2199, listed({Value(214.0), Value(100.0), Value(110.0)})}; call(put5_23956, undefined, t46549, uint32_t(2)); });
}
}
}
if ((less(get(L2_23935, NM(179), SITE(29555)), Value(0.01), 1) && equal(get(o_23932, NM(107), SITE(29556)), TX(1911)))) {
{
double px3_23957 = ({ double t46550 = (1.6 * num(add(z_23933, get(K_23931, NM(249), SITE(29557))))); (t46550 / num(get(K_23931, NM(154), SITE(29558)))); });
(void)({ const Value t46553 = ({ const Value t46551 = K_23931; ({ const Value t46552[] = {G.WARM14_2143, Value((0.9 * num(get(L2_23935, NM(179), SITE(29559)))))}; invoke(t46551, NM(188), SITE(29560), t46552, uint32_t(2)); }); }); set(c2_23954, NM(49), t46553, SITE(29561)); t46553; });
{ double x_23958 = (-4.0);
for (; (x_23958 <= 4.0); (void)(x_23958 = (x_23958 + 0.8))) {
(void)({ const Value t46555 = c2_23954; ({ const Value t46556[] = {Value(x_23958), Value(2.62), Value(px3_23957), Value(px3_23957)}; invoke(t46555, NM(235), SITE(29562), t46556, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// locksFor 81543
Value f2849(Value t_24662, Value kind3_24663) { Globals& G = *now_; 
Value l_24664 = Value(array()); Value n3_24665 = ({ const Value t48223 = get(t_24662, NM(18), SITE(30390)); truthy(t48223) ? t48223 : TX(26); });
if (equal(kind3_24663, TX(1394))) {
{
(void)({ const Value t48224 = l_24664; ({ const Value t48225[] = {({ const Value t48226[] = {add(TX(1340), Value(Jround(num(get(t_24662, NM(81), SITE(30391)))))), ({ const Value t48227[] = {Value((({ Value t48228 = get(t_24662, NM(81), SITE(30392)); (num(t48228) - (3.0 * G.ROOM9_2313)); }) + 14.0)), Value(4.0)}; call(G.row3_2319, undefined, t48227, uint32_t(2)); }), Value(1.0), TX(1394), n3_24665}; call(G.lock_2320, undefined, t48226, uint32_t(5)); }), ({ const Value t48229[] = {add(TX(1956), Value(Jround(num(get(t_24662, NM(81), SITE(30393)))))), ({ const Value t48230[] = {Value((({ Value t48231 = get(t_24662, NM(82), SITE(30394)); (num(t48231) - G.ROOM9_2313); }) - 14.0)), Value(4.0)}; call(G.row3_2319, undefined, t48230, uint32_t(2)); }), Value((-1.0)), TX(1394), n3_24665}; call(G.lock_2320, undefined, t48229, uint32_t(5)); })}; invoke(t48224, NM(5), SITE(30395), t48225, uint32_t(2)); }); });
return l_24664;
}
}
Value H5_24666 = get(t_24662, NM(1348), SITE(30396));
(void)({ const Value t48232 = l_24664; ({ const Value t48233[] = {({ const Value t48234[] = {add(TX(1374), Value(Jround(num(get(t_24662, NM(81), SITE(30397)))))), ({ const Value t48235[] = {add(get(t_24662, NM(81), SITE(30398)), Value(12.0)), Value(4.0)}; call(G.row3_2319, undefined, t48235, uint32_t(2)); }), Value(1.0), TX(1617), n3_24665, made(SHAPE(436), {element(H5_24666, 0.0)})}; call(G.lock_2320, undefined, t48234, uint32_t(6)); })}; invoke(t48232, NM(5), SITE(30399), t48233, uint32_t(1)); }); });
{ double i_24667 = 1.0;
for (; ({ double t48237 = i_24667; less(Value(t48237), lengthOf(H5_24666, SITE(30400)), 0); }); (i_24667 = (i_24667 + 1.0))) {
if (({ bool t48238 = equal(get(element(H5_24666, (i_24667 - 1.0)), NM(9), SITE(30401)), TX(1639)); !(t48238 == equal(get(element(H5_24666, i_24667), NM(9), SITE(30402)), TX(1639))); })) {
{
double m3_24668 = (num(({ Value t48239 = get(element(H5_24666, (i_24667 - 1.0)), NM(169), SITE(30403)); add(t48239, get(element(H5_24666, i_24667), NM(100), SITE(30404))); })) / 2.0);
(void)({ const Value t48240 = l_24664; ({ const Value t48241[] = {({ const Value t48242[] = {add(TX(1957), Value(Jround(m3_24668))), ({ const Value t48243[] = {Value((m3_24668 - 104.0)), Value(2.0), Value(104.0)}; call(G.row3_2319, undefined, t48243, uint32_t(3)); }), Value(0.0), TX(1649), n3_24665, made(SHAPE(437), {element(H5_24666, i_24667), element(H5_24666, (i_24667 - 1.0))})}; call(G.lock_2320, undefined, t48242, uint32_t(6)); })}; invoke(t48240, NM(5), SITE(30405), t48241, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t48244 = l_24664; ({ const Value t48245[] = {({ const Value t48246[] = {add(TX(38), Value(Jround(num(get(t_24662, NM(81), SITE(30406)))))), ({ const Value t48247[] = {Value(({ double t48248 = (num(get(t_24662, NM(82), SITE(30407))) - 12.0); (t48248 - G.CHAMBER_2316); })), Value(4.0)}; call(G.row3_2319, undefined, t48247, uint32_t(2)); }), Value((-1.0)), TX(1617), n3_24665, made(SHAPE(436), {({ const Value t48249 = H5_24666; ({ const Value t48250[] = {Value((-1.0))}; invoke(t48249, NM(6), SITE(30408), t48250, uint32_t(1)); }); })})}; call(G.lock_2320, undefined, t48246, uint32_t(6)); })}; invoke(t48244, NM(5), SITE(30409), t48245, uint32_t(1)); }); });
return l_24664;
}
// house4 83631
Value f2927(Value B8_25259, double w_25260, double h4_25261, double sd_25262, bool rock2_25263, Value n3_25264) { Globals& G = *now_; if (missing(n3_25264)) n3_25264 = Value(0.0); 
Value st4_25266 = ({ Value t49530 = listed({element(G.STONE3_2364, 0.0), element(G.STONE3_2364, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(146.0), Value(156.0), Value(156.0)}), listed({Value(198.0), Value(176.0), Value(150.0)}), listed({Value(122.0), Value(134.0), Value(142.0)})}); element(t49530, double(i32((num(f2928(1.0, sd_25262)) * 6.0)) | i32(0.0))); }); Value what_25267 = ({ const Value t49531[] = {G.SHOPS2_2435, n3_25264}; call(G.nameAt_2390, undefined, t49531, uint32_t(2)); }); double a2_25268 = ((-w_25260) / 2.0); double g_25269 = 4.1; Value tint4_25270 = ({ Value t49532 = listed({G.WARM17_2357, G.WARM17_2357, G.COOL_2358, listed({Value(255.0), Value(220.0), Value(176.0)})}); element(t49532, double(i32((num(f2928(3.0, sd_25262)) * 4.0)) | i32(0.0))); }); Value sign4_25271 = ({ Value t49533 = listed({G.TEAL_2360, G.ROSE_2359, G.AMBER_2361, G.WARM17_2357, G.VIOLET_2362, G.COOL_2358}); element(t49533, double(i32((num(f2928(4.0, sd_25262)) * 6.0)) | i32(0.0))); }); double floors2_25272 = Jround(((h4_25261 - g_25269) / 3.3));
if (less(f2928(5.0, sd_25262), Value(0.3), 0)) {
(void)({ const Value t49534 = B8_25259; ({ const Value t49535[] = {listed({listed({Value(a2_25268), Value(0.0)}), listed({Value(a2_25268), Value((h4_25261 - 3.0))}), listed({Value(a2_25268), Value(h4_25261), Value((a2_25268 + 3.0)), Value(h4_25261)}), listed({Value(((-a2_25268) - 3.0)), Value(h4_25261)}), listed({Value((-a2_25268)), Value(h4_25261), Value((-a2_25268)), Value((h4_25261 - 3.0))}), listed({Value((-a2_25268)), Value(0.0)})}), st4_25266}; invoke(t49534, NM(203), SITE(31346), t49535, uint32_t(2)); }); });
} else {
(void)({ const Value t49536 = B8_25259; ({ const Value t49537[] = {Value(a2_25268), Value(0.0), Value(w_25260), Value(h4_25261), st4_25266}; invoke(t49536, NM(204), SITE(31347), t49537, uint32_t(5)); }); });
}
(void)({ const Value t49538 = B8_25259; ({ const Value t49539[] = {Value((a2_25268 + 0.5)), Value(0.35), Value((w_25260 - 1.0)), Value((g_25269 - 1.0)), ({ const Value t49540 = B8_25259; ({ const Value t49541[] = {tint4_25270, Value(1.0), Value(0.42)}; invoke(t49540, NM(171), SITE(31348), t49541, uint32_t(3)); }); }), Value(0.6)}; invoke(t49538, NM(204), SITE(31349), t49539, uint32_t(6)); }); });
{ double e_25274 = 0.0;
for (; (e_25274 < 3.0); (e_25274 = (e_25274 + 1.0))) {
{
double y_25275 = (0.75 + (e_25274 * 0.72)); double X02_25276 = (a2_25268 + 1.0); double n4_25277 = std::floor(((w_25260 * 0.42) / 0.42));
(void)({ const Value t49543 = B8_25259; ({ const Value t49544[] = {Value(X02_25276), Value((y_25275 - 0.1)), Value((n4_25277 * 0.42)), Value(0.08), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.0)}; invoke(t49543, NM(204), SITE(31350), t49544, uint32_t(6)); }); });
{ double i_25278 = 0.0;
for (; (i_25278 < n4_25277); (i_25278 = (i_25278 + 1.0))) {
{
if (less(({ const Value t49546[] = {Value(sd_25262), Value(81.0), Value(i_25278), Value(e_25274)}; call(G.hash_29, undefined, t49546, uint32_t(4)); }), Value(0.2), 0)) {
continue;
}
Value q2_25279 = ({ Value t49548 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(146.0), Value(92.0), Value(120.0)})}); element(t49548, double(i32((num(({ const Value t49547[] = {Value(sd_25262), Value(82.0), Value(i_25278), Value(e_25274)}; call(G.hash_29, undefined, t49547, uint32_t(4)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t49549 = B8_25259; ({ const Value t49550[] = {Value(((X02_25276 + (i_25278 * 0.42)) + 0.04)), Value(y_25275), Value(0.32), Value((0.3 + (0.26 * num(({ const Value t49551[] = {Value(sd_25262), Value(83.0), Value(i_25278), Value(e_25274)}; call(G.hash_29, undefined, t49551, uint32_t(4)); }))))), (truthy(get(B8_25259, NM(86), SITE(31351))) ? ({ const Value t49552[] = {listed({Value(((num(element(q2_25279, 0.0)) * 0.8) + 30.0)), Value(((num(element(q2_25279, 1.0)) * 0.7) + 20.0)), Value(((num(element(q2_25279, 2.0)) * 0.55) + 10.0))})}; call(G.css32_2437, undefined, t49552, uint32_t(1)); }) : q2_25279), Value(0.0)}; invoke(t49549, NM(204), SITE(31352), t49550, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t49553 = B8_25259; ({ const Value t49554[] = {Value((w_25260 * 0.08)), Value(0.35), Value((w_25260 * 0.22)), Value(1.05), (truthy(get(B8_25259, NM(86), SITE(31353))) ? ({ const Value t49555[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(G.css32_2437, undefined, t49555, uint32_t(1)); }) : listed({Value(120.0), Value(92.0), Value(70.0)})), Value(0.5)}; invoke(t49553, NM(204), SITE(31354), t49554, uint32_t(6)); }); });
{ double i_25280 = 0.0;
for (; (i_25280 < 4.0); (i_25280 = (i_25280 + 1.0))) {
{
double x_25281 = ((a2_25268 + 1.5) + ((i_25280 * (w_25260 - 3.0)) / 3.0));
(void)({ const Value t49557 = B8_25259; ({ const Value t49558[] = {listed({listed({Value(x_25281), Value((g_25269 - 0.7))}), listed({Value(x_25281), Value((g_25269 - 1.3))})}), listed({Value(60.0), Value(60.0), Value(60.0)}), Value(0.05)}; invoke(t49557, NM(195), SITE(31355), t49558, uint32_t(3)); }); });
(void)({ const Value t49559 = B8_25259; ({ const Value t49560[] = {Value(x_25281), Value((g_25269 - 1.4)), Value(0.22), ({ const Value t49561 = B8_25259; ({ const Value t49562[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t49561, NM(171), SITE(31356), t49562, uint32_t(3)); }); })}; invoke(t49559, NM(207), SITE(31357), t49560, uint32_t(4)); }); });
if (truthy(get(B8_25259, NM(86), SITE(31358)))) {
(void)({ const Value t49563 = B8_25259; ({ const Value t49564[] = {Value(x_25281), Value((g_25269 - 1.4)), Value(2.2), tint4_25270, Value(0.5)}; invoke(t49563, NM(280), SITE(31359), t49564, uint32_t(5)); }); });
}
}
} }
{ double x_25282 = (a2_25268 + 0.5);
for (; (x_25282 <= ((-a2_25268) - 0.4)); (void)(x_25282 = (x_25282 + ((w_25260 - 1.0) / 4.0)))) {
(void)({ const Value t49566 = B8_25259; ({ const Value t49567[] = {listed({listed({Value(x_25282), Value(0.35)}), listed({Value(x_25282), Value((g_25269 - 0.65))})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.12)}; invoke(t49566, NM(195), SITE(31360), t49567, uint32_t(3)); }); });
} }
(void)({ const Value t49568 = B8_25259; ({ const Value t49569[] = {Value(((-a2_25268) - 2.3)), Value(0.0), Value(1.5), Value(2.5), ({ const Value t49570 = B8_25259; ({ const Value t49571[] = {tint4_25270, Value(1.0), Value(0.5)}; invoke(t49570, NM(171), SITE(31361), t49571, uint32_t(3)); }); }), Value(0.7)}; invoke(t49568, NM(204), SITE(31362), t49569, uint32_t(6)); }); });
(void)({ const Value t49572 = B8_25259; ({ const Value t49573[] = {Value(a2_25268), Value((g_25269 - 0.7)), Value(w_25260), Value(0.75), (less(f2928(6.0, sd_25262), Value(0.5), 0) ? listed({Value(58.0), Value(64.0), Value(72.0)}) : ({ const Value t49574 = sign4_25271; ({ const Value t49575[] = {Value(function(w2929, "", 1, {}, 2))}; invoke(t49574, NM(41), SITE(31363), t49575, uint32_t(1)); }); })), Value(0.4)}; invoke(t49572, NM(204), SITE(31364), t49573, uint32_t(6)); }); });
(void)({ const Value t49576 = B8_25259; ({ const Value t49577[] = {what_25267, Value((a2_25268 + (w_25260 * 0.36))), Value((g_25269 - 0.55)), Value(0.66), (truthy(get(B8_25259, NM(86), SITE(31366))) ? ({ const Value t49578 = sign4_25271; ({ const Value t49579[] = {Value(function(w2930, "", 1, {}, 2))}; invoke(t49578, NM(41), SITE(31365), t49579, uint32_t(1)); }); }) : listed({Value(240.0), Value(240.0), Value(232.0)}))}; invoke(t49576, NM(60), SITE(31367), t49577, uint32_t(5)); }); });
if (less(f2928(7.0, sd_25262), Value(0.5), 0)) {
(void)({ const Value t49580 = B8_25259; ({ const Value t49581[] = {listed({listed({Value((a2_25268 + 0.3)), Value((g_25269 - 0.7))}), listed({Value(((a2_25268 - 0.2) + 0.3)), Value((g_25269 - 1.4))}), listed({Value((a2_25268 + (w_25260 * 0.62))), Value((g_25269 - 1.4))}), listed({Value((a2_25268 + (w_25260 * 0.6))), Value((g_25269 - 0.7))})}), ({ Value t49582 = listed({listed({Value(176.0), Value(92.0), Value(72.0)}), listed({Value(92.0), Value(128.0), Value(116.0)}), listed({Value(206.0), Value(168.0), Value(98.0)})}); element(t49582, double(i32((num(f2928(8.0, sd_25262)) * 3.0)) | i32(0.0))); })}; invoke(t49580, NM(203), SITE(31368), t49581, uint32_t(2)); }); });
}
{ double f3_25285 = 0.0;
for (; (f3_25285 < floors2_25272); (f3_25285 = (f3_25285 + 1.0))) {
{
double y_25286 = ((g_25269 + 0.5) + (f3_25285 * 3.3)); Value k_25287 = f2928((20.0 + f3_25285), sd_25262);
(void)({ const Value t49584 = B8_25259; ({ const Value t49585[] = {Value((a2_25268 + 0.5)), Value(((-a2_25268) - 0.5)), Value(y_25286), Value((y_25286 + 2.7)), Value((2.2 + (1.2 * num(f2928(9.0, sd_25262))))), Value(2.7), Value(0.72), Value(0.74), Value((sd_25262 + (f3_25285 * 5.0))), Value((rock2_25263 ? 0.72 : 0.56))}; invoke(t49584, NM(1568), SITE(31369), t49585, uint32_t(10)); }); });
if (less(k_25287, Value(0.62), 0)) {
{
double X_25288 = (a2_25268 + (w_25260 * (0.06 + (0.3 * num(f2928((30.0 + f3_25285), sd_25262)))))); double W6_25289 = (w_25260 * (0.3 + (0.4 * num(f2928((40.0 + f3_25285), sd_25262)))));
(void)({ const Value t49586 = B8_25259; ({ const Value t49587[] = {Value(X_25288), Value((y_25286 - 0.35)), Value(W6_25289), Value(0.22), element(G.STONE3_2364, 2.0), Value(0.5)}; invoke(t49586, NM(204), SITE(31370), t49587, uint32_t(6)); }); });
(void)({ const Value t49588 = B8_25259; ({ const Value t49589[] = {listed({listed({Value(X_25288), Value((y_25286 + 0.65))}), listed({Value((X_25288 + W6_25289)), Value((y_25286 + 0.65))})}), listed({Value(200.0), Value(206.0), Value(206.0)}), Value(0.07)}; invoke(t49588, NM(195), SITE(31371), t49589, uint32_t(3)); }); });
{ double e_25290 = 0.0;
for (; (e_25290 <= W6_25289); (void)(e_25290 = (e_25290 + 0.5))) {
(void)({ const Value t49591 = B8_25259; ({ const Value t49592[] = {listed({listed({Value((X_25288 + e_25290)), Value((y_25286 - 0.2))}), listed({Value((X_25288 + e_25290)), Value((y_25286 + 0.65))})}), listed({Value(170.0), Value(178.0), Value(180.0)}), Value(0.03), Value(0.6)}; invoke(t49591, NM(195), SITE(31372), t49592, uint32_t(4)); }); });
} }
if (less(k_25287, Value(0.34), 0)) {
(void)({ const Value t49593 = B8_25259; ({ const Value t49594[] = {Value((X_25288 + 0.1)), Value((y_25286 - 0.15)), Value((W6_25289 * 0.6)), Value(0.8), Value((sd_25262 + f3_25285))}; invoke(t49593, NM(25), SITE(31373), t49594, uint32_t(5)); }); });
} else {
if (less(k_25287, Value(0.5), 0)) {
{
(void)({ const Value t49595 = B8_25259; ({ const Value t49596[] = {listed({listed({Value((X_25288 + 0.3)), Value((y_25286 + 1.5))}), listed({Value(((X_25288 + W6_25289) - 0.3)), Value((y_25286 + 1.45))})}), listed({Value(190.0), Value(190.0), Value(184.0)}), Value(0.03)}; invoke(t49595, NM(195), SITE(31374), t49596, uint32_t(3)); }); });
{ double e_25291 = 0.0;
for (; (e_25291 < ((W6_25289 / 0.7) - 1.0)); (e_25291 = (e_25291 + 1.0))) {
{
Value q2_25292 = ({ Value t49599 = listed({listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t49599, double(i32((num(({ const Value t49598[] = {Value(sd_25262), Value(84.0), Value(e_25291), Value(f3_25285)}; call(G.hash_29, undefined, t49598, uint32_t(4)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t49600 = B8_25259; ({ const Value t49601[] = {Value(((X_25288 + 0.5) + (e_25291 * 0.7))), Value((y_25286 + 0.8)), Value(0.42), Value((0.6 + (0.1 * double(i32(e_25291) & i32(1.0))))), q2_25292, Value(0.0)}; invoke(t49600, NM(204), SITE(31375), t49601, uint32_t(6)); }); });
}
} }
}
}
}
}
}
}
} }
if (less(f2928(10.0, sd_25262), Value(0.6), 0)) {
(void)({ const Value t49602 = B8_25259; ({ const Value t49603[] = {Value(a2_25268), Value(h4_25261), Value(w_25260), Value(1.5), Value(sd_25262)}; invoke(t49602, NM(25), SITE(31376), t49603, uint32_t(5)); }); });
} else {
{
(void)({ const Value t49604 = B8_25259; ({ const Value t49605[] = {Value((a2_25268 + 1.0)), Value(h4_25261), Value(2.0), Value(1.4), element(G.METAL2_2365, 0.0)}; invoke(t49604, NM(204), SITE(31377), t49605, uint32_t(5)); }); });
(void)({ const Value t49606 = B8_25259; ({ const Value t49607[] = {listed({listed({Value(((-a2_25268) - 2.0)), Value(h4_25261)}), listed({Value(((-a2_25268) - 2.0)), Value((h4_25261 + 4.0))})}), null}; invoke(t49606, NM(195), SITE(31378), t49607, uint32_t(2)); }); });
}
}
if (less(f2928(11.0, sd_25262), Value(0.4), 0)) {
{
(void)({ const Value t49608 = B8_25259; ({ const Value t49609[] = {Value(((-a2_25268) - 1.1)), Value((g_25269 + 1.0)), Value(0.8), Value(Jmin(5.0, ((h4_25261 - g_25269) - 2.0))), (truthy(get(B8_25259, NM(86), SITE(31380))) ? ({ const Value t49610[] = {({ const Value t49611 = sign4_25271; ({ const Value t49612[] = {Value(function(w2931, "", 1, {}, 2))}; invoke(t49611, NM(41), SITE(31379), t49612, uint32_t(1)); }); })}; call(G.css32_2437, undefined, t49610, uint32_t(1)); }) : listed({Value(50.0), Value(54.0), Value(62.0)})), Value(0.4)}; invoke(t49608, NM(204), SITE(31381), t49609, uint32_t(6)); }); });
{ double e_25294 = 0.0;
for (; (e_25294 < 3.0); (e_25294 = (e_25294 + 1.0))) {
(void)({ const Value t49614 = B8_25259; ({ const Value t49615[] = {Value(((-a2_25268) - 0.7)), Value(((g_25269 + 1.7) + (e_25294 * 1.4))), Value(0.26), ({ const Value t49616 = B8_25259; ({ const Value t49617[] = {sign4_25271, Value(1.0), Value(0.7)}; invoke(t49616, NM(171), SITE(31382), t49617, uint32_t(3)); }); })}; invoke(t49614, NM(207), SITE(31383), t49615, uint32_t(4)); }); });
} }
}
}
if (truthy(get(B8_25259, NM(86), SITE(31384)))) {
(void)({ const Value t49618 = B8_25259; ({ const Value t49619[] = {Value(0.0), Value(0.4), Value((w_25260 * 0.6)), tint4_25270, Value(0.22)}; invoke(t49618, NM(280), SITE(31385), t49619, uint32_t(5)); }); });
}
return undefined;
}
// function 84014
Value w2981(const Call& c) { Globals& G = *now_; (void)c;   const Value r_25480 = c.fn->held_()[0]; const Value K_25474 = c.fn->held_()[1]; const Value Q_25475 = c.fn->held_()[2]; const Value U2_25476 = c.fn->held_()[3]; const double X_25481 = num(c.fn->held_()[4]); const Value i_25479 = c.fn->held_()[5];   
return ({ const Value t50122 = (less(({ const Value t50121[] = {Value(0.0)}; call(r_25480, undefined, t50121, uint32_t(1)); }), Value(0.78), 1) ? G.drill_5655 : G.heap4_5656); ({ const Value t50123[] = {K_25474, Q_25475, U2_25476, Value(X_25481), i_25479}; call(t50122, undefined, t50123, uint32_t(5)); }); });
}
// span 84927
Value w3077(const Call& c) { (void)c;   const Value a2_26125 = c.fn->held_()[0]; const Value b_26126 = c.fn->held_()[1];  Value z_26133 = c[0]; Value pad2_26134 = c[1]; 
return listed({Value((num(a2_26125) - num(pad2_26134))), add(b_26126, pad2_26134)});
}
// frame2 85822
Value f3125(Value K_26565, Value q2_26566, Value S37_26567, Value X_26568) { Globals& G = *now_; 
Value k_26569 = ({ const Value t52581 = get(q2_26566, NM(1547), SITE(33187)); ({ const Value t52582[] = {X_26568}; invoke(t52581, NM(328), SITE(33188), t52582, uint32_t(1)); }); }); Value o_26570 = element(get(S37_26567, NM(80), SITE(33189)), k_26569); bool move3_26571 = (std::fabs(num(element(get(S37_26567, NM(141), SITE(33190)), k_26569))) > 0.01); const Value t52583 = K_26565; needObject(t52583); Value c2_26572 = get(t52583, NM(99), SITE(33191)); Value f3_26573 = get(t52583, NM(154), SITE(33192)); Value dz_26574 = get(t52583, NM(249), SITE(33193)); Value time_26575 = get(t52583, NM(94), SITE(33194)); double m3_26576 = (num(f3_26573) / num(add(G.Z0_2480, dz_26574))); double m1_26577 = (num(f3_26573) / num(add(G.Z1_2481, dz_26574))); const Value t52585 = ({ const Value t52584[] = {K_26565, X_26568}; call(G.quadOf_2508, undefined, t52584, uint32_t(2)); }); needObject(t52585); Value p_26578 = get(t52585, NM(571), SITE(33195)); Value quad_26579 = get(t52585, NM(1588), SITE(33196)); double s2_26580 = (less(get(K_26565, NM(81), SITE(33197)), X_26568, 1) ? 1.0 : (-1.0)); double r_26581 = Jmax(0.0, (num(k_26569) - 1.0)); double light4_26582 = 0.8; Value steel_26583 = listed({Value(142.0), Value(148.0), Value(154.0)}); double y_26584 = ({ double t52587 = ({ double t52586 = G.GATE_2314; (t52586 - G.HALF3_2483); }); (t52587 + (G.HALF3_2483 * num(o_26570))); });
{
Value P15_26590 = ({ Arr* t52588 = array(4); t52588->push(K_26565); spread(t52588, ({ const Value t52589[] = {Value((num(G.Z1_2481) - 0.1)), Value(0.0)}; call(p_26578, undefined, t52589, uint32_t(2)); })); t52588->push(Value(m1_26577)); t52588->push(({ const Value t52590 = K_26565; ({ const Value t52591[] = {G.BLACK16_2485, Value(0.6)}; invoke(t52590, NM(188), SITE(33198), t52591, uint32_t(2)); }); })); const Value t52588r = call(G.pen4_1916, undefined, t52588->a, uint32_t(t52588->n)); keep(t52588); t52588r; });
(void)({ const double t52592 = 0.8; set(c2_26572, NM(135), Value(t52592), SITE(33199)); t52592; });
(void)({ const Value t52593 = P15_26590; ({ const Value t52594[] = {Value((-1.25)), Value(0.0), Value(2.5), Value(G.H3_2482), ({ const Value t52595[] = {K_26565, listed({Value(116.0), Value(124.0), Value(132.0)}), Value(light4_26582)}; call(G.lit3_2490, undefined, t52595, uint32_t(3)); }), Value(true)}; invoke(t52593, NM(204), SITE(33200), t52594, uint32_t(6)); }); });
(void)({ const Value t52596 = P15_26590; ({ const Value t52597[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(G.H3_2482), ({ const Value t52598[] = {K_26565, listed({Value(52.0), Value(58.0), Value(64.0)}), Value(light4_26582)}; call(G.lit3_2490, undefined, t52598, uint32_t(3)); }), Value(true)}; invoke(t52596, NM(204), SITE(33201), t52597, uint32_t(6)); }); });
for (Walk t52599(listed({Value((-0.42)), Value(0.3)})); t52599.next();) { Value e_26594 = t52599.now();
(void)({ const Value t52600 = P15_26590; ({ const Value t52601[] = {e_26594, Value(0.0), Value(0.12), Value(G.H3_2482), ({ const Value t52602[] = {K_26565, listed({Value(206.0), Value(210.0), Value(210.0)}), Value(light4_26582)}; call(G.lit3_2490, undefined, t52602, uint32_t(3)); }), Value(false)}; invoke(t52600, NM(204), SITE(33202), t52601, uint32_t(6)); }); });
}
double w2_26591 = (1.0 + (3.2 * (1.0 - num(o_26570))));
(void)({ const Value t52603 = P15_26590; ({ const Value t52604[] = {listed({listed({listed({Value((-0.85)), Value(G.H3_2482)}), listed({Value((-0.85)), Value((w2_26591 + 1.0))})})}), ({ const Value t52605[] = {K_26565, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(light4_26582)}; call(G.lit3_2490, undefined, t52605, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m1_26577)))}; invoke(t52603, NM(205), SITE(33203), t52604, uint32_t(3)); }); });
(void)({ const Value t52606 = P15_26590; ({ const Value t52607[] = {Value((-1.1)), Value((w2_26591 - 0.4)), Value(0.5), Value(1.4), ({ const Value t52608[] = {K_26565, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(light4_26582)}; call(G.lit3_2490, undefined, t52608, uint32_t(3)); }), Value(true)}; invoke(t52606, NM(204), SITE(33204), t52607, uint32_t(6)); }); });
Value col_26592 = (less(o_26570, Value(0.97), 1) ? G.GREEN3_2487 : ((move3_26571 || less(o_26570, Value(0.0), 1)) ? G.AMBER_2361 : G.RED11_2486)); Value on13_26593 = ({ const bool t52609 = less(o_26570, Value(0.97), 1); t52609 ? Value(t52609) : (move3_26571 ? Value((Jmod((num(time_26575) * 3.0), 1.0) < 0.55)) : Value(1.0)); });
(void)({ const Value t52610 = P15_26590; ({ const Value t52611[] = {Value(0.62), Value(2.1), Value(0.44), Value(2.2), ({ const Value t52612[] = {K_26565, listed({Value(30.0), Value(34.0), Value(38.0)}), Value(0.9)}; call(G.lit3_2490, undefined, t52612, uint32_t(3)); }), Value(true)}; invoke(t52610, NM(204), SITE(33205), t52611, uint32_t(6)); }); });
for (Walk t52613(listed({listed({Value(0.0), G.GREEN3_2487}), listed({Value(1.0), G.AMBER_2361}), listed({Value(2.0), G.RED11_2486})})); t52613.next();) { const Value t52614 = listOf(t52613.now()); Value e_26595 = element(t52614, 0.0); Value q__26596 = element(t52614, 1.0);
(void)({ const Value t52615 = P15_26590; ({ const Value t52616[] = {Value(0.84), Value((2.5 + (num(e_26595) * 0.7))), Value(0.17), ({ const Value t52617 = K_26565; ({ const Value t52618[] = {q__26596, Value((truthy(({ const bool t52619 = equal(q__26596, col_26592); !t52619 ? Value(t52619) : on13_26593; })) ? 1.0 : 0.16))}; invoke(t52617, NM(188), SITE(33206), t52618, uint32_t(2)); }); }), Value(false)}; invoke(t52615, NM(207), SITE(33207), t52616, uint32_t(5)); }); });
}
if (truthy(on13_26593)) {
(void)({ const Value t52620[] = {K_26565, ({ const Value t52621 = P15_26590; ({ const Value t52622[] = {Value(0.84)}; invoke(t52621, NM(76), SITE(33208), t52622, uint32_t(1)); }); }), ({ const Value t52623 = P15_26590; ({ const Value t52624[] = {Value((2.5 + (num(({ const Value t52625 = listed({G.GREEN3_2487, G.AMBER_2361, G.RED11_2486}); ({ const Value t52626[] = {col_26592}; invoke(t52625, NM(328), SITE(33209), t52626, uint32_t(1)); }); })) * 0.7)))}; invoke(t52623, NM(198), SITE(33210), t52624, uint32_t(1)); }); }), Value((2.2 * m1_26577)), col_26592, Value(0.55)}; call(G.glow2_1917, undefined, t52620, uint32_t(6)); });
}
(void)({ const Value t52627 = P15_26590; ({ const Value t52628[] = {Value(toStr(add(k_26569, Value(1.0)))), Value(0.0), Value(5.2), Value(0.7), ({ const Value t52629[] = {K_26565, listed({Value(232.0), Value(220.0), Value(180.0)}), Value(1.0)}; call(G.lit3_2490, undefined, t52629, uint32_t(3)); })}; invoke(t52627, NM(60), SITE(33211), t52628, uint32_t(5)); }); });
}
double h1_26585 = (({ double t52630 = G.H3_2482; (t52630 + G.HALF3_2483); }) + 0.9); Value wall4_26586 = ({ const Value t52631[] = {K_26565, (equal(get(q2_26566, NM(9), SITE(33212)), TX(1394)) ? listed({Value(206.0), Value(208.0), Value(204.0)}) : listed({Value(150.0), Value(146.0), Value(138.0)})), (equal(get(q2_26566, NM(9), SITE(33215)), TX(1394)) ? ({ const Value t52632[] = {Value(0.9), Value(0.3), get(get(K_26565, NM(190), SITE(33213)), NM(179), SITE(33214))}; call(G.mix_26, undefined, t52632, uint32_t(3)); }) : Value(0.5))}; call(G.lit3_2490, undefined, t52631, uint32_t(3)); });
(void)({ const Value t52633[] = {G.Z0_2480, G.Z1_2481, Value(G.H3_2482), Value(h1_26585), wall4_26586, Value((1.5 * s2_26580)), Value((1.5 * s2_26580)), Value(0.4)}; call(quad_26579, undefined, t52633, uint32_t(8)); });
(void)({ const Value t52634[] = {G.Z0_2480, G.Z1_2481, Value((G.H3_2482 - 0.02)), Value((G.H3_2482 + 0.02)), wall4_26586, Value(0.0), Value(0.0), Value(0.0)}; call(quad_26579, undefined, t52634, uint32_t(8)); });
Value P14_26587 = ({ Arr* t52635 = array(4); t52635->push(K_26565); spread(t52635, ({ const Value t52636[] = {G.Z0_2480, Value(0.0)}; call(p_26578, undefined, t52636, uint32_t(2)); })); t52635->push(Value(m3_26576)); t52635->push(({ const Value t52637 = K_26565; ({ const Value t52638[] = {G.BLACK16_2485, Value(0.6)}; invoke(t52637, NM(188), SITE(33216), t52638, uint32_t(2)); }); })); const Value t52635r = call(G.pen4_1916, undefined, t52635->a, uint32_t(t52635->n)); keep(t52635); t52635r; });
(void)({ const double t52639 = 0.9; set(c2_26572, NM(135), Value(t52639), SITE(33217)); t52639; });
(void)({ const Value t52640 = P14_26587; ({ const Value t52641[] = {Value((-1.5)), Value(G.H3_2482), Value(3.0), Value((h1_26585 - G.H3_2482)), wall4_26586, Value(true)}; invoke(t52640, NM(204), SITE(33218), t52641, uint32_t(6)); }); });
(void)({ const Value t52642 = P14_26587; ({ const Value t52643[] = {Value((-1.15)), Value(G.H3_2482), Value(2.3), Value(((h1_26585 - G.H3_2482) - 0.3)), ({ const Value t52644[] = {K_26565, listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.9)}; call(G.lit3_2490, undefined, t52644, uint32_t(3)); }), Value(true)}; invoke(t52642, NM(204), SITE(33219), t52643, uint32_t(6)); }); });
for (Walk t52645(listed({Value(((-G.T2_2509) - 0.16)), Value((G.T2_2509 + 0.04))})); t52645.next();) { Value e_26597 = t52645.now();
(void)({ const Value t52646 = P14_26587; ({ const Value t52647[] = {e_26597, Value(G.H3_2482), Value(0.12), Value((G.HALF3_2483 + 0.3)), ({ const Value t52648[] = {K_26565, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(0.8)}; call(G.lit3_2490, undefined, t52648, uint32_t(3)); }), Value(false)}; invoke(t52646, NM(204), SITE(33220), t52647, uint32_t(6)); }); });
}
double top2_26588 = (y_26584 + G.HALF3_2483);
if ((top2_26588 > G.H3_2482)) {
(void)f3126(K_26565, P14_26587, Jmax(G.H3_2482, y_26584), top2_26588, MISSING);
}
double w_26589 = (y_26584 * 1.4);
for (Walk t52649(listed({Value((-0.62)), Value(0.62)})); t52649.next();) { Value e_26598 = t52649.now();
{
(void)({ const Value t52650 = P14_26587; ({ const Value t52651[] = {e_26598, Value((h1_26585 - 0.62)), Value(0.27), ({ const Value t52652[] = {K_26565, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(0.85)}; call(G.lit3_2490, undefined, t52652, uint32_t(3)); }), Value(true)}; invoke(t52650, NM(207), SITE(33221), t52651, uint32_t(5)); }); });
(void)({ const Value t52653 = P14_26587; ({ const Value t52654[] = {listed({listed({listed({Value((num(e_26598) - (0.24 * std::cos(w_26589)))), Value(((h1_26585 - 0.62) - (0.24 * std::sin(w_26589))))}), listed({add(e_26598, Value((0.24 * std::cos(w_26589)))), Value(((h1_26585 - 0.62) + (0.24 * std::sin(w_26589))))})})}), ({ const Value t52655[] = {K_26565, listed({Value(60.0), Value(50.0), Value(40.0)}), Value(0.9)}; call(G.lit3_2490, undefined, t52655, uint32_t(3)); }), Value(1.0)}; invoke(t52653, NM(205), SITE(33222), t52654, uint32_t(3)); }); });
}
}
(void)({ const Value t52656 = P14_26587; ({ const Value t52657[] = {listed({listed({listed({Value((-0.62)), Value((h1_26585 - 0.35))}), listed({Value(0.62), Value((h1_26585 - 0.35))})}), listed({listed({Value(0.0), Value((h1_26585 - 0.35))}), listed({Value(0.0), Value(Jmax(G.H3_2482, top2_26588))})})}), ({ const Value t52658[] = {K_26565, listed({Value(200.0), Value(204.0), Value(204.0)}), Value(0.8)}; call(G.lit3_2490, undefined, t52658, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m3_26576)))}; invoke(t52656, NM(205), SITE(33223), t52657, uint32_t(3)); }); });
(void)({ const Value t52659[] = {K_26565, ({ const Value t52660 = P14_26587; ({ const Value t52661[] = {Value(0.0)}; invoke(t52660, NM(76), SITE(33224), t52661, uint32_t(1)); }); }), ({ const Value t52662 = P14_26587; ({ const Value t52663[] = {Value((h1_26585 - 0.5))}; invoke(t52662, NM(198), SITE(33225), t52663, uint32_t(1)); }); }), Value((1.6 * m3_26576)), G.WARM17_2357, Value(0.3)}; call(G.glow2_1917, undefined, t52659, uint32_t(6)); });
(void)({ r_26581; undefined; });
if ((equal(k_26569, Value(0.0)) || equal(k_26569, Value((num(lengthOf(get(q2_26566, NM(1547), SITE(33226)), SITE(33227))) - 1.0))))) {
{
double out7_26599 = (truthy(k_26569) ? 1.0 : (-1.0));
if (({ Value t52664 = get(q2_26566, NM(77), SITE(33228)); equal(t52664, Value((truthy(k_26569) ? (-1.0) : 1.0))); })) {
{
double Y_26600 = (h1_26585 + 0.3);
for (Walk t52665(listed({Value((-1.35)), Value(1.05)})); t52665.next();) { Value e_26601 = t52665.now();
(void)({ const Value t52666 = P14_26587; ({ const Value t52667[] = {e_26601, Value((h1_26585 - 0.1)), Value(0.3), Value(0.5), ({ const Value t52668[] = {K_26565, listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.95)}; call(G.lit3_2490, undefined, t52668, uint32_t(3)); }), Value(true)}; invoke(t52666, NM(204), SITE(33229), t52667, uint32_t(6)); }); });
}
(void)({ const Value t52669 = P14_26587; ({ const Value t52670[] = {Value((-3.2)), Value(Y_26600), Value(6.4), Value(1.05), ({ const Value t52671[] = {K_26565, listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.95)}; call(G.lit3_2490, undefined, t52671, uint32_t(3)); }), Value(true)}; invoke(t52669, NM(204), SITE(33230), t52670, uint32_t(6)); }); });
(void)({ const Value t52672 = P14_26587; ({ const Value t52673[] = {({ const Value t52674 = get(q2_26566, NM(18), SITE(33231)); invoke(t52674, NM(1525), SITE(33232), nullptr, uint32_t(0)); }), Value(0.0), Value((Y_26600 + 0.28)), Value(0.74), ({ const Value t52675 = K_26565; ({ const Value t52676[] = {listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t52675, NM(188), SITE(33233), t52676, uint32_t(1)); }); })}; invoke(t52672, NM(60), SITE(33234), t52673, uint32_t(5)); }); });
}
}
(void)({ out7_26599; undefined; });
}
}
return undefined;
}
// function 86000
Value w3142(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_26692 = c.fn->held_()[0]; const double i_26693 = num(c.fn->held_()[1]);   
Value l_26694 = Value(array()); Value u_26695 = ({ const Value t52919[] = {q2_26692, Value(i_26693)}; call(G.role_2492, undefined, t52919, uint32_t(2)); }); double n3_26696 = (equal(u_26695, Value(3.0)) ? 5.0 : (equal(u_26695, Value(4.0)) ? 2.0 : 1.0)); Value a2_26697 = add(element(get(q2_26692, NM(1547), SITE(33350)), i_26693), Value(7.0)); double w_26698 = (({ Value t52920 = element(get(q2_26692, NM(1547), SITE(33351)), (i_26693 + 1.0)); (num(t52920) - num(element(get(q2_26692, NM(1547), SITE(33352)), i_26693))); }) - 14.0); double sd_26699 = ((num(({ const Value t52921[] = {q2_26692}; call(G.sum2_2504, undefined, t52921, uint32_t(1)); })) * 10.0) + i_26693);
{ Box* e_26700 = box(Value(0.0));
for (bool t52922 = false;; t52922 = true) { if (t52922) { e_26700 = box(e_26700->v); (e_26700->v = Value((num(e_26700->v) + 1.0)));
 } if (!less(e_26700->v, Value(n3_26696), 0)) break;
{
Value X_26702 = add(a2_26697, Value(((w_26698 * num(({ Value t52923 = add(e_26700->v, Value(0.2)); add(t52923, Value((0.6 * num(f3143(1.0, sd_26699, e_26700))))); }))) / n3_26696)));
(void)({ const Value t52924 = l_26694; ({ const Value t52925[] = {made(SHAPE(486), {X_26702, Value((37.1 + (0.4 * num(f3143(2.0, sd_26699, e_26700))))), Value(std::floor((num(f3143(3.0, sd_26699, e_26700)) * 1000000.0))), Value((less(f3143(4.0, sd_26699, e_26700), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(u_26695, Value(3.0), 0) || (equal(u_26695, Value(3.0)) && (Jmod(num(e_26700->v), 2.0) == 0.0)))), (equal(u_26695, Value(3.0)) ? ({ Value t52926 = listed({TX(45), TX(47), TX(743), TX(46), TX(45)}); element(t52926, e_26700->v); }) : ({ Value t52927 = listed({TX(901), TX(743), TX(452), TX(166)}); element(t52927, std::floor((4.0 * num(f3143(5.0, sd_26699, e_26700))))); })), Value((equal(u_26695, Value(3.0)) && equal(e_26700->v, Value(1.0)))), Value(equal(u_26695, Value(4.0)))})}; invoke(t52924, NM(5), SITE(33353), t52925, uint32_t(1)); }); });
if ((equal(u_26695, Value(3.0)) && equal(e_26700->v, Value(0.0)))) {
(void)({ const Value t52928 = l_26694; ({ const Value t52929[] = {made(SHAPE(487), {add(X_26702, Value(1.1)), Value(37.3), Value(std::floor((num(f3143(6.0, sd_26699, e_26700)) * 1000000.0))), Value((-1.0)), TX(45)})}; invoke(t52928, NM(5), SITE(33354), t52929, uint32_t(1)); }); });
}
if ((equal(u_26695, Value(3.0)) && equal(e_26700->v, Value(3.0)))) {
(void)({ const Value t52930 = l_26694; ({ const Value t52931[] = {made(SHAPE(488), {Value((num(X_26702) - 1.0)), Value(37.2), Value(std::floor((num(f3143(7.0, sd_26699, e_26700)) * 1000000.0))), Value(1.0), TX(47), Value(1.0)})}; invoke(t52930, NM(5), SITE(33355), t52931, uint32_t(1)); }); });
}
}
} }
return l_26694;
}
// function 87925
Value w3218(const Call& c) { (void)c;   const double i_27222 = num(c.fn->held_()[0]); const Value K_27218 = c.fn->held_()[1];  Value q2_27237 = c[0]; 
return Value((!equal(q2_27237, Value(f3216((i_27222 - 1.0), K_27218))) && !equal(q2_27237, Value(f3216((i_27222 + 1.0), K_27218)))));
}
// function 89164
Value w3268(const Call& c) { (void)c;   const double mid6_27634 = num(c.fn->held_()[0]); const Value B8_27625 = c.fn->held_()[1]; const double G14_27606 = num(c.fn->held_()[2]);  Value q2_27637 = c[0]; 
return Value(({ double t54870 = std::fabs((mid6_27634 - num(get(q2_27637, NM(81), SITE(34595))))); (t54870 < (((num(({ const Value t54869 = ({ Value t54867; t54867 = element(({ const Value t54868 = element(B8_27625, get(q2_27637, NM(140), SITE(34596))); if (t54868.none()) goto L54866; get(t54868, NM(148), SITE(34597)); }), 0.0); L54866: t54867; }); truthy(t54869) ? t54869 : Value(14.0); })) / 2.0) + (G14_27606 / 2.0)) + 0.5)); }));
}
// overCity 90351
Value f3382(Value K_28465, Value n3_28466, Value z_28467, Value i0_28468, Value N8_28469, Value x02_28470, Value dx_28471, Value SP_28472, Value Y_28473) { 
Value A3_28474 = ({ Value t56992 = get(K_28465, NM(344), SITE(35656)); element(t56992, get(K_28465, NM(345), SITE(35657))); }); Value B8_28475 = ({ Value t56993 = get(K_28465, NM(344), SITE(35658)); element(t56993, get(K_28465, NM(347), SITE(35659))); });
if (truthy(({ const Value t56996 = ({ const bool t56994 = equal(z_28467, Value(900.0)); !t56994 ? Value(t56994) : f3383(TX(2126), A3_28474, B8_28475); }); truthy(t56996) ? t56996 : ({ const bool t56995 = equal(z_28467, Value(1800.0)); !t56995 ? Value(t56995) : f3383(TX(2127), A3_28474, B8_28475); }); }))) {
for (Walk t56997(listed({Value((num(get(K_28465, NM(81), SITE(35660))) - 2000.0)), get(K_28465, NM(81), SITE(35661)), add(get(K_28465, NM(81), SITE(35662)), Value(2000.0))})); t56997.next();) { Value X_28478 = t56997.now();
{
Value q2_28479 = ({ const Value t56998 = get(K_28465, NM(90), SITE(35663)); ({ const Value t56999[] = {X_28478}; invoke(t56998, NM(64), SITE(35664), t56999, uint32_t(1)); }); });
if ((!equal(X_28478, get(K_28465, NM(81), SITE(35665))) && equal(q2_28479, ({ const Value t57000 = get(K_28465, NM(90), SITE(35666)); ({ const Value t57001[] = {get(K_28465, NM(81), SITE(35667))}; invoke(t57000, NM(64), SITE(35668), t57001, uint32_t(1)); }); })))) {
continue;
}
if (truthy(({ const Value t57002 = get(get(q2_28479, NM(65), SITE(35669)), NM(1602), SITE(35670)); !truthy(t57002) ? t57002 : Value(equal(z_28467, Value(900.0))); }))) {
(void)f3282(K_28465, (num(({ Value t57003 = get(q2_28479, NM(324), SITE(35671)); add(t57003, get(q2_28479, NM(82), SITE(35672))); })) / 2.0), 800.0);
}
if (truthy(({ const Value t57004 = get(get(q2_28479, NM(65), SITE(35673)), NM(1612), SITE(35674)); !truthy(t57004) ? t57004 : Value(equal(z_28467, Value(1800.0))); }))) {
(void)f3285(K_28465, (num(({ Value t57005 = get(q2_28479, NM(324), SITE(35675)); add(t57005, get(q2_28479, NM(82), SITE(35676))); })) / 2.0), 1700.0);
}
}
}
}
if (truthy(({ const bool t57007 = equal(z_28467, Value(1800.0)); !t57007 ? Value(t57007) : ({ const Value t57006 = f3383(TX(1638), A3_28474, B8_28475); truthy(t57006) ? t57006 : f3383(TX(2063), A3_28474, B8_28475); }); }))) {
(void)f3368(K_28465, ({ const Value t57008 = get(K_28465, NM(90), SITE(35677)); ({ const Value t57009[] = {get(K_28465, NM(81), SITE(35678)), Value(function(w3384, "", 1, {}, 2))}; invoke(t57008, NM(266), SITE(35679), t57009, uint32_t(2)); }); }));
}
if (truthy(({ const Value t57011 = ({ const Value t57010 = f3383(TX(1638), A3_28474, B8_28475); !truthy(t57010) ? t57010 : Value(less(z_28467, Value(900.0), 2)); }); !truthy(t57011) ? t57011 : Value(less(z_28467, Value(150.0), 3)); }))) {
(void)f3277(K_28465, z_28467, i0_28468, N8_28469, x02_28470, dx_28471, SP_28472, Y_28473, undefined);
}
if (truthy(({ const Value t57013 = ({ const Value t57012 = f3383(TX(2063), A3_28474, B8_28475); !truthy(t57012) ? t57012 : Value(less(z_28467, Value(900.0), 3)); }); !truthy(t57013) ? t57013 : Value(less(z_28467, Value(3600.0), 2)); }))) {
{
(void)f3277(K_28465, z_28467, i0_28468, N8_28469, x02_28470, dx_28471, SP_28472, Y_28473, TX(2063));
if (equal(z_28467, Value(900.0))) {
for (Walk t57014(listed({Value((num(get(K_28465, NM(81), SITE(35680))) - 1200.0)), get(K_28465, NM(81), SITE(35681)), add(get(K_28465, NM(81), SITE(35682)), Value(1200.0))})); t57014.next();) { Value X_28481 = t57014.now();
{
Value q2_28482 = ({ const Value t57015 = get(K_28465, NM(90), SITE(35683)); ({ const Value t57016[] = {X_28481}; invoke(t57015, NM(64), SITE(35684), t57016, uint32_t(1)); }); });
if ((!equal(X_28481, get(K_28465, NM(81), SITE(35685))) && equal(q2_28482, ({ const Value t57017 = get(K_28465, NM(90), SITE(35686)); ({ const Value t57018[] = {get(K_28465, NM(81), SITE(35687))}; invoke(t57017, NM(64), SITE(35688), t57018, uint32_t(1)); }); })))) {
continue;
}
if (truthy(get(get(q2_28482, NM(65), SITE(35689)), NM(1613), SITE(35690)))) {
(void)f3287(K_28465, ({ Value t57020 = get(q2_28482, NM(324), SITE(35691)); add(t57020, Value((({ Value t57019 = get(q2_28482, NM(82), SITE(35692)); (num(t57019) - num(get(q2_28482, NM(324), SITE(35693)))); }) * 0.46))); }), 880.0);
}
}
}
}
}
}
return undefined;
}
Value w3382(const Call& c) { (void)c;  return Value(f3382(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// shrine2 90511
Value f3394(Value K_28539, Value P14_28540, double x_28541, double w_28542, Value o_28543) { Globals& G = *now_; if (missing(o_28543)) o_28543 = Value(object()); 
Value f3_28544 = ({ const Value t57179[] = {K_28539}; call(G.near6_1913, undefined, t57179, uint32_t(1)); }); Value s2_28545 = ({ const Value t57180 = get(o_28543, NM(81), SITE(35777)); truthy(t57180) ? t57180 : Value(1.0); }); Value red_28546 = get(o_28543, NM(1067), SITE(35778)); Value wood4_28547 = ({ const Value t57181[] = {(truthy(red_28546) ? G.VERM_2624 : listed({Value(140.0), Value(110.0), Value(82.0)}))}; call(f3_28544, undefined, t57181, uint32_t(1)); }); Value top2_28548 = ({ const Value t57182[] = {({ const Value t57185 = get(o_28543, NM(209), SITE(35779)); truthy(t57185) ? t57185 : ({ Value t57184 = listed({listed({Value(98.0), Value(82.0), Value(66.0)}), G.COPPER3_2734, listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t57184, ({ const Value t57183[] = {s2_28545, Value(3.0)}; call(G.mod2_2693, undefined, t57183, uint32_t(2)); })); }); })}; call(f3_28544, undefined, t57182, uint32_t(1)); }); double h4_28549 = (w_28542 * 0.3);
(void)({ const Value t57186 = P14_28540; ({ const Value t57187[] = {Value(((x_28541 - (w_28542 / 2.0)) - 0.6)), Value(0.0), Value((w_28542 + 1.2)), Value(0.8), ({ const Value t57188[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_28544, undefined, t57188, uint32_t(1)); })}; invoke(t57186, NM(204), SITE(35780), t57187, uint32_t(5)); }); });
(void)({ const Value t57189 = P14_28540; ({ const Value t57190[] = {listed({listed({Value((x_28541 - (w_28542 * 0.18))), Value(0.0)}), listed({Value((x_28541 - (w_28542 * 0.16))), Value(0.8)}), listed({Value((x_28541 + (w_28542 * 0.16))), Value(0.8)}), listed({Value((x_28541 + (w_28542 * 0.18))), Value(0.0)})}), ({ const Value t57191[] = {listed({Value(190.0), Value(186.0), Value(174.0)})}; call(f3_28544, undefined, t57191, uint32_t(1)); })}; invoke(t57189, NM(203), SITE(35781), t57190, uint32_t(2)); }); });
(void)({ const Value t57192[] = {K_28539, P14_28540, Value(x_28541), Value(w_28542), Value(0.8), Value(h4_28549), Value(5.0), red_28546, s2_28545}; call(G.bays_2739, undefined, t57192, uint32_t(9)); });
(void)({ const Value t57193[] = {K_28539, P14_28540, Value(x_28541), Value(w_28542), Value((h4_28549 + 0.8)), Value((w_28542 * 0.32)), top2_28548, made(SHAPE(528), {TX(140), Value((w_28542 * 0.1)), Value(0.6), Value(0.4)})}; call(G.roof2_2648, undefined, t57193, uint32_t(8)); });
(void)({ const Value t57194[] = {K_28539, P14_28540, Value(x_28541), Value((w_28542 * 0.52)), Value(((h4_28549 + 0.8) + (w_28542 * 0.32))), wood4_28547, Value((w_28542 * 0.07))}; call(G.chigi_2649, undefined, t57194, uint32_t(7)); });
(void)({ const Value t57195 = P14_28540; ({ const Value t57196[] = {listed({listed({Value((x_28541 - (w_28542 * 0.24))), Value((h4_28549 + 1.0))}), listed({Value((x_28541 - (w_28542 * 0.02))), Value(((h4_28549 + 1.0) + (w_28542 * 0.12)))}), listed({Value(x_28541), Value(((h4_28549 + 1.1) + (w_28542 * 0.13)))}), listed({Value((x_28541 + (w_28542 * 0.02))), Value(((h4_28549 + 1.0) + (w_28542 * 0.12)))}), listed({Value((x_28541 + (w_28542 * 0.24))), Value((h4_28549 + 1.0))})}), top2_28548}; invoke(t57195, NM(203), SITE(35782), t57196, uint32_t(2)); }); });
(void)({ const Value t57197[] = {K_28539, P14_28540, Value((x_28541 - (w_28542 * 0.2))), Value((x_28541 + (w_28542 * 0.2))), Value((h4_28549 + 0.9)), Value(0.5)}; call(G.rope_2651, undefined, t57197, uint32_t(6)); });
(void)({ const Value t57198 = P14_28540; ({ const Value t57199[] = {Value((x_28541 - 0.8)), Value(0.8), Value(1.6), Value(0.7), ({ const Value t57200[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_28544, undefined, t57200, uint32_t(1)); })}; invoke(t57198, NM(204), SITE(35783), t57199, uint32_t(5)); }); });
(void)({ const Value t57201 = P14_28540; ({ const Value t57202[] = {listed({listed({listed({Value(x_28541), Value((h4_28549 + 0.8))}), listed({Value((x_28541 + (0.04 * std::sin(num(get(K_28539, NM(94), SITE(35784))))))), Value(1.8)})})}), ({ const Value t57203[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(f3_28544, undefined, t57203, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P14_28540, NM(191), SITE(35785))))))}; invoke(t57201, NM(205), SITE(35786), t57202, uint32_t(3)); }); });
if (!equal(get(o_28543, NM(1567), SITE(35787)), Value(false))) {
{
(void)({ const Value t57204[] = {K_28539, P14_28540, Value((x_28541 - (w_28542 * 0.62))), Value(1.0)}; call(G.komainu_2738, undefined, t57204, uint32_t(4)); });
(void)({ const Value t57205[] = {K_28539, P14_28540, Value((x_28541 + (w_28542 * 0.62))), Value((-1.0))}; call(G.komainu_2738, undefined, t57205, uint32_t(4)); });
}
}
return undefined;
}
// push 97947
Value f3580(Value s2_30036, Value x_30037, double d_30038) { 
(void)({ const Value t60873 = ({ const Value t60871 = get(s2_30036, NM(571), SITE(37833)); ({ const Value t60872[] = {Value(function(w3581, "", 1, {x_30037, Value(d_30038)}, 2))}; invoke(t60871, NM(41), SITE(37834), t60872, uint32_t(1)); }); }); set(s2_30036, NM(571), t60873, SITE(37835)); t60873; });
return undefined;
}
// function 97951
Value w3585(const Call& c) { Globals& G = *now_; (void)c;   const Value l_30027 = c.fn->held_()[0]; const Value by2_30032 = c.fn->held_()[1]; const double G14_30030 = num(c.fn->held_()[2]); const Value box10_30028 = c.fn->held_()[3];  Value i_30045 = c[0]; Value n3_30046 = c[1]; 
Value s2_30047 = element(l_30027, i_30045);
{ double r_30048 = 0.0; bool go4_30049 = true;
for (; (go4_30049 && (r_30048 < 6.0)); (r_30048 = (r_30048 + 1.0))) {
{
(void)(go4_30049 = false);
{ double m3_30050 = 0.0;
for (; less(Value(m3_30050), n3_30046, 0); (m3_30050 = (m3_30050 + 1.0))) {
{
Value q2_30051 = element(l_30027, element(by2_30032, m3_30050));
if (!f3579(i_30045, element(by2_30032, m3_30050), box10_30028)) {
continue;
}
bool wide3_30052 = less(({ const Value t60880[] = {get(s2_30047, NM(297), SITE(37841)), get(s2_30047, NM(597), SITE(37842)), get(q2_30051, NM(297), SITE(37843)), get(q2_30051, NM(597), SITE(37844))}; call(G.cross2_2987, undefined, t60880, uint32_t(4)); }), Value(0.15), 1); bool deep4_30053 = less(({ const Value t60881[] = {get(s2_30047, NM(169), SITE(37845)), ({ Value t60882 = get(s2_30047, NM(169), SITE(37846)); add(t60882, get(s2_30047, NM(827), SITE(37847))); }), get(q2_30051, NM(169), SITE(37848)), ({ Value t60883 = get(q2_30051, NM(169), SITE(37849)); add(t60883, get(q2_30051, NM(827), SITE(37850))); })}; call(G.cross2_2987, undefined, t60881, uint32_t(4)); }), Value(0.15), 1);
if ((wide3_30052 && less(({ const Value t60884[] = {Value(({ double t60887 = ({ Value t60886 = ({ Value t60885 = get(s2_30047, NM(169), SITE(37851)); add(t60885, get(s2_30047, NM(827), SITE(37852))); }); (num(t60886) - num(get(q2_30051, NM(169), SITE(37853)))); }); (t60887 - num(get(q2_30051, NM(827), SITE(37854)))); }))}; call(G.abs10_2978, undefined, t60884, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t60888 = s2_30047; const Value t60890 = get(t60888, NM(827), SITE(37855)); const Value t60891 = add(t60890, Value((less(get(s2_30047, NM(827), SITE(37856)), Value(0.5), 1) ? (-G14_30030) : G14_30030))); set(t60888, NM(827), t60891, SITE(37857)); t60891; });
(void)(go4_30049 = true);
}
}
if ((wide3_30052 && less(({ const Value t60892[] = {Value(({ Value t60893 = get(s2_30047, NM(169), SITE(37858)); (num(t60893) - num(get(q2_30051, NM(169), SITE(37859)))); }))}; call(G.abs10_2978, undefined, t60892, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t60894 = s2_30047; const Value t60896 = get(t60894, NM(169), SITE(37860)); const double t60897 = (num(t60896) - G14_30030); set(t60894, NM(169), Value(t60897), SITE(37861)); t60897; });
(void)({ const Value t60898 = s2_30047; const Value t60900 = get(t60898, NM(827), SITE(37862)); const Value t60901 = add(t60900, Value(G14_30030)); set(t60898, NM(827), t60901, SITE(37863)); t60901; });
(void)(go4_30049 = true);
}
}
if (((((wide3_30052 && deep4_30053) && !truthy(get(s2_30047, NM(209), SITE(37864)))) && !truthy(get(q2_30051, NM(209), SITE(37865)))) && less(({ const Value t60902[] = {Value(({ Value t60903 = get(s2_30047, NM(599), SITE(37866)); (num(t60903) - num(get(q2_30051, NM(599), SITE(37867)))); }))}; call(G.abs10_2978, undefined, t60902, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t60906 = ({ const Value t60904 = get(s2_30047, NM(571), SITE(37868)); ({ const Value t60905[] = {Value(function(w3586, "", 1, {s2_30047, Value(G14_30030)}, 2))}; invoke(t60904, NM(41), SITE(37869), t60905, uint32_t(1)); }); }); set(s2_30047, NM(571), t60906, SITE(37870)); t60906; });
(void)({ const Value t60907 = s2_30047; const Value t60909 = get(t60907, NM(599), SITE(37871)); const double t60910 = (num(t60909) - G14_30030); set(t60907, NM(599), Value(t60910), SITE(37872)); t60910; });
(void)(go4_30049 = true);
}
}
if ((deep4_30053 && less(({ const Value t60911[] = {Value(({ Value t60912 = get(s2_30047, NM(297), SITE(37873)); (num(t60912) - num(get(q2_30051, NM(297), SITE(37874)))); }))}; call(G.abs10_2978, undefined, t60911, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f3580(s2_30047, get(s2_30047, NM(297), SITE(37875)), G14_30030);
(void)({ const Value t60913 = s2_30047; const Value t60915 = get(t60913, NM(297), SITE(37876)); const Value t60916 = add(t60915, Value(G14_30030)); set(t60913, NM(297), t60916, SITE(37877)); t60916; });
(void)(go4_30049 = true);
}
}
if ((deep4_30053 && less(({ const Value t60917[] = {Value(({ Value t60918 = get(s2_30047, NM(597), SITE(37878)); (num(t60918) - num(get(q2_30051, NM(597), SITE(37879)))); }))}; call(G.abs10_2978, undefined, t60917, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f3580(s2_30047, get(s2_30047, NM(597), SITE(37880)), (-G14_30030));
(void)({ const Value t60919 = s2_30047; const Value t60921 = get(t60919, NM(597), SITE(37881)); const double t60922 = (num(t60921) - G14_30030); set(t60919, NM(597), Value(t60922), SITE(37882)); t60922; });
(void)(go4_30049 = true);
}
}
}
} }
}
} }
(void)({ const double t60924 = ({ Value t60923 = get(s2_30047, NM(597), SITE(37883)); (num(t60923) - num(get(s2_30047, NM(297), SITE(37884)))); }); set(s2_30047, NM(32), Value(t60924), SITE(37885)); t60924; });
return undefined;
}
// function 98330
Value w3637(const Call& c) { (void)c;   Box* B8_30124 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return B8_30124->v;
}
// function 98389
Value w3659(const Call& c) { (void)c;   Box* B8_30124 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x_30404 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y_30407 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_30415 = c[0]; Value h4_30416 = c[1]; Value b_30417 = c[2]; 
return listed({Value((num(b_30417) - num(B8_30124->v))), Value(({ double t61468 = (num(a2_30415) - num(x_30404->v)); Jhypot(t61468, (num(h4_30416) - num(y_30407->v))); }))});
}
// of2 98678
Value f3697(Value s2_30615) { 
Value u_30616 = s2_30615;
while (truthy(get(u_30616, NM(1108), SITE(38661)))) {
(void)(u_30616 = get(u_30616, NM(1108), SITE(38662)));
}
return get(u_30616, NM(1654), SITE(38663));
}
// add9 101858
Value f3845(double i_31547, Value w_31548, Value d_31549, Value n3_31550, Value p_31551, Value more7_31552, double least_31553, Value one7_31467, Value D9_31455) { if (missing(more7_31552)) more7_31552 = one7_31467; if (missing(least_31553)) least_31553 = 0.16; 
if ((less(w_31548, Value(0.01), 0) || less(element(D9_31455, (i_31547 + 3.0)), Value(200.0), 0))) {
return undefined;
}
double k_31554 = (f3833(Value(i_31547), p_31551, Value(least_31553), D9_31455) * num(w_31548));
if ((k_31554 < 0.01)) {
return undefined;
}
double x_31555 = (num(element(element(d_31549, 0.0), n3_31550)) * k_31554); double y_31556 = (num(element(element(d_31549, 1.0), n3_31550)) * k_31554); double z_31557 = (num(element(element(d_31549, 2.0), n3_31550)) * k_31554);
{ double e_31558 = 0.0;
for (; ({ double t63331 = e_31558; less(Value(t63331), lengthOf(more7_31552, SITE(39563)), 0); }); (e_31558 = (e_31558 + 1.0))) {
{
Value o_31559 = add(Value(i_31547), element(more7_31552, e_31558));
(void)({ const Value t63332 = D9_31455; const Value t63333 = o_31559; const Value t63334 = element(t63332, t63333); const Value t63335 = add(t63334, Value(x_31555)); put(t63332, t63333, t63335); t63335; });
(void)({ const Value t63336 = D9_31455; const Value t63337 = add(o_31559, Value(1.0)); const Value t63338 = element(t63336, t63337); const Value t63339 = add(t63338, Value(y_31556)); put(t63336, t63337, t63339); t63339; });
(void)({ const Value t63340 = D9_31455; const Value t63341 = add(o_31559, Value(2.0)); const Value t63342 = element(t63340, t63341); const Value t63343 = add(t63342, Value(z_31557)); put(t63340, t63341, t63343); t63343; });
}
} }
return undefined;
}
// function 101947
Value w3856(const Call& c) { (void)c;   const Value p_31646 = c.fn->held_()[0];  Value v_31653 = c[0]; Value e_31654 = c[1]; 
return Value((num(element(p_31646, e_31654)) - num(v_31653)));
}
// function 102614
Value w3995(const Call& c) { (void)c;   const Value a2_32388 = c.fn->held_()[0];  Value v_32394 = c[0]; Value i_32395 = c[1]; 
return Value((num(v_32394) - num(element(a2_32388, i_32395))));
}
// function 102624
Value w4001(const Call& c) { (void)c;   const Value rod2_32000 = c.fn->held_()[0];   
return rod2_32000;
}
// function 102676
Value w4018(const Call& c) { (void)c;     Value v_32501 = c[0]; 
return Value((num(v_32501) / 255.0));
}
// function 125911
Value w4137(const Call& c) { (void)c;   const Value P14_33062 = c.fn->held_()[0]; const double e_33123 = num(c.fn->held_()[1]);  const Value t66238 = listOf(c[0]); Value z_33124 = element(t66238, 0.0); Value w_33125 = element(t66238, 1.0); Value h4_33126 = element(t66238, 2.0); 
return ({ const Value t66239[] = {Value((e_33123 * num(w_33125))), Value((num(h4_33126) - 0.012)), z_33124}; call(P14_33062, undefined, t66239, uint32_t(3)); });
}
// rolled 127637
Value f4160(double x_33290, double t_33291) { Globals& G = *now_; 
double q2_33292 = ((t_33291 > 0.0) ? G.HEEL_3830 : G.BALL_3834); double C1_33293 = std::cos(t_33291); double S110_33294 = std::sin(t_33291);
(void)({ Value t66690 = G._f_3844; ({ const double t66689 = (((x_33290 + q2_33292) - (q2_33292 * C1_33293)) - (G.AN_3825 * S110_33294)); put(t66690, Value(0.0), Value(t66689)); t66689; }); });
(void)({ Value t66692 = G._f_3844; ({ const double t66691 = ((G.AN_3825 * C1_33293) - (q2_33292 * S110_33294)); put(t66692, Value(1.0), Value(t66691)); t66691; }); });
(void)({ const double t66693 = t_33291; put(G._f_3844, Value(2.0), Value(t66693)); t66693; });
return undefined;
}
// function 135925
Value w4235(const Call& c) { (void)c;   const Value x_33758 = c.fn->held_()[0];  Value l2_33774 = c[0]; 
return get(({ const Value t67693 = x_33758; ({ const Value t67694[] = {l2_33774}; invoke(t67693, NM(50), SITE(41838), t67694, uint32_t(1)); }); }), NM(51), SITE(41839));
}
// function 139323
Value w4344(const Call& c) { (void)c;   const Value c2_34195 = c.fn->held_()[0];  Value x_34197 = c[0]; 
return Value(!truthy(({ const Value t68645 = get(get(c2_34195, NM(422), SITE(42842)), NM(825), SITE(42843)); ({ const Value t68646[] = {get(x_34197, NM(1), SITE(42844))}; invoke(t68645, NM(241), SITE(42845), t68646, uint32_t(1)); }); })));
}
// function 143196
Value w4625(const Call& c) { (void)c;   const Value s2_35158 = c.fn->held_()[0];  Value p2_35198 = c[0]; 
return f4660(p2_35198);
}
// function 143257
Value w4654(const Call& c) { Globals& G = *now_; (void)c;     Value p3_35233 = c[0]; 
return ({ const Value t72207[] = {p3_35233}; call(G.can4_3745, undefined, t72207, uint32_t(1)); });
}
// function 143327
Value w4670(const Call& c) { (void)c;     Value p3_35280 = c[0]; 
(void)({ const Value t72322 = p3_35280; ({ const Value t72323[] = {listed({listed({Value((-0.12)), Value(0.0)}), listed({Value(0.12), Value(0.0)}), listed({Value(0.15), Value(0.25)}), listed({Value((-0.15)), Value(0.25)})}), TX(3594)}; invoke(t72322, NM(571), SITE(46141), t72323, uint32_t(2)); }); });
(void)({ const Value t72324 = p3_35280; ({ const Value t72325[] = {Value(0.0), Value(0.25), Value(0.14), Value(0.0), Value(M_PI), TX(2464), Value(0.01)}; invoke(t72324, NM(146), SITE(46142), t72325, uint32_t(7)); }); });
return undefined;
}
// function 146286
Value w4893(const Call& c) { Globals& G = *now_; (void)c;   const double L2_36080 = num(c.fn->held_()[0]);  Value p3_36082 = c[0]; 
return ({ const Value t74505[] = {p3_36082, Value(L2_36080)}; call(G.spanner_3742, undefined, t74505, uint32_t(2)); });
}
// function 146848
Value w4936(const Call& c) { (void)c;     Value p2_36187 = c[0]; 
return f4139(p2_36187, Value(15.0), made(SHAPE(605), {Value(0.0), TX(4070)}));
}
// view 147654
Value w5024(const Call& c) { (void)c;   const Value P14_36447 = c.fn->held_()[0];  Value t_36455 = c[0]; 
return listed({add(get(P14_36447, NM(99), SITE(47850)), Value(0.3)), Value(1.15), Value(1.3)});
}
// function 148156
Value w5144(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36859 = c.fn->held_()[0]; const Value n3_36860 = c.fn->held_()[1]; const Value nx_36885 = c.fn->held_()[2]; const double wait_36868 = num(c.fn->held_()[3]); const Value r_36865 = c.fn->held_()[4]; const Value c2_36858 = c.fn->held_()[5];  Value p2_36898 = c[0]; 
return ({ const Value t76188[] = {p2_36898, get(G14_36859, NM(78), SITE(48410)), n3_36860, Value(((-(num(nx_36885) - wait_36868)) / num(r_36865))), get(c2_36858, NM(990), SITE(48411))}; call(G.wheel4_3716, undefined, t76188, uint32_t(5)); });
}
// rollbar 148377
Value f5205(Value c2_37101) { 
const Value t76551 = c2_37101; needObject(t76551); Value G14_37102 = get(t76551, NM(398), SITE(48595)); Value door4_37103 = ({ const Value t76552 = get(G14_37102, NM(826), SITE(48596)); truthy(t76552) ? t76552 : listed({Value((num(get(G14_37102, NM(99), SITE(48597))) - 0.3)), add(get(G14_37102, NM(99), SITE(48598)), Value(0.5))}); }); double mx_37104 = (num(element(door4_37103, 0.0)) - 0.02); double wx_37105 = (mx_37104 + 0.7); double wy_37106 = 0.86; bool cage_37107 = equal(get(c2_37101, NM(1313), SITE(48599)), TX(2804));
return made(SHAPE(758), {TX(4232), listed({Value(wx_37105), Value(1.0), Value(1.5)}), Value(4.8), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_37101, NM(877), SITE(48600)), TX(4232)})}), listed({listed({Value(0.5), TX(1996), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(1996), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.27), TX(3642)})}), Value(function(w5206, "at", 1, {c2_37101, Value(mx_37104), Value(wx_37105), Value(wy_37106), Value(cage_37107)}, 0))});
}
Value w5205(const Call& c) { (void)c;  return Value(f5205(c[0])); }
// go4 149504
Value f5252(double wait_37329, Value id_37323, Value st4_37322, Value q2_37324) { Globals& G = *now_; 
Value len_37330 = ({ const Value t76897 = G.voice2_4670; ({ const Value t76898[] = {id_37323, made(SHAPE(912), {get(st4_37322, NM(392), SITE(48805)), Value(wait_37329), (truthy(({ const Value t76902 = regex(TX(4255), ""); ({ const Value t76903[] = {get(q2_37324, NM(877), SITE(48809))}; invoke(t76902, NM(186), SITE(48810), t76903, uint32_t(1)); }); })) ? get(q2_37324, NM(877), SITE(48806)) : ({ Value t76900; t76900 = ({ const Value t76901 = get(st4_37322, NM(141), SITE(48807)); if (t76901.none()) goto L76899; get(t76901, NM(878), SITE(48808)); }); L76899: t76900; }))})}; invoke(t76897, NM(935), SITE(48811), t76898, uint32_t(2)); }); });
if (truthy(len_37330)) {
{
(void)(G.until_4671 = add(add(call(G.clock3_4673, undefined, nullptr, uint32_t(0)), Value(wait_37329)), len_37330));
(void)({ const double t76905 = ({ Value t76904 = get(q2_37324, NM(81), SITE(48812)); Jmax(num(t76904), num(add(len_37330, Value(0.5)))); }); set(q2_37324, NM(81), Value(t76905), SITE(48813)); t76905; });
}
}
return undefined;
}
// edge5 150742
Value f5257(double k_37352, double N8_37350, Box* n3_37346, Value at11_37341, Value mid6_37347, double half5_37348, Value R3_37337, double deep4_37349) { 
Value l_37353 = Value(array());
{ double m3_37354 = 0.0;
for (; (m3_37354 <= N8_37350); (m3_37354 = (m3_37354 + 1.0))) {
{
double u_37355 = (((m3_37354 / N8_37350) * 2.0) - 1.0); double w_37356 = (std::sqrt((1.0 - (u_37355 * u_37355))) * (0.7 + ({ double t76949 = (0.3 * std::sin(({ double t76947 = (m3_37354 * 1.15); (t76947 + (num(n3_37346->v) * 1.7)); }))); (t76949 * std::cos(num(({ double t76948 = (m3_37354 * 0.6); add(Value(t76948), n3_37346->v); })))); })));
(void)({ const Value t76950 = l_37353; ({ const Value t76951[] = {({ const Value t76952[] = {add(mid6_37347, Value(((u_37355 * half5_37348) * ((k_37352 > 0.9) ? 1.0 : 0.8)))), add(add(R3_37337, Value(0.002)), Value(((deep4_37349 * k_37352) * w_37356)))}; call(at11_37341, undefined, t76952, uint32_t(2)); })}; invoke(t76950, NM(5), SITE(48841), t76951, uint32_t(1)); }); });
}
} }
{ double m3_37357 = N8_37350;
for (; (m3_37357 >= 0.0); (void)(m3_37357 = (m3_37357 - 2.0))) {
(void)({ const Value t76954 = l_37353; ({ const Value t76955[] = {({ const Value t76956[] = {add(mid6_37347, Value((((((m3_37357 / N8_37350) * 2.0) - 1.0) * half5_37348) * ((k_37352 > 0.9) ? 1.0 : 0.8)))), Value((num(R3_37337) - 0.004))}; call(at11_37341, undefined, t76956, uint32_t(2)); })}; invoke(t76954, NM(5), SITE(48842), t76955, uint32_t(1)); }); });
} }
return l_37353;
}
// dx 151110
double f5310(Value t_37571, double stop2_37566) { Globals& G = *now_; 
return ((-9.0) * Jpow((1.0 - num(({ const Value t77375[] = {Value((num(t_37571) / stop2_37566))}; call(G.clamp43_4730, undefined, t77375, uint32_t(1)); }))), 2.0));
}
// querySelector 11
Value w5444(const Call& c) { (void)c;      
return null;
}
// both 788
Value w5548(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_38319 = c[0]; Value k_38320 = c[1]; Value w_38321 = c[2]; Value at11_38322 = c[3]; Value len_38323 = c[4]; Value dt_38324 = c[5]; 
double need3_38325 = ((equal(gap3_38319, null) || !truthy(get(self, NM(171), SITE(52019)))) ? 1.0 : (less(gap3_38319, Value(0.0), 1) ? ({ double t80160 = ((num(w_38321) * (1.0 - num(at11_38322))) - 14.0); (t80160 / Jmax(1.0, (num(gap3_38319) * num(k_38320)))); }) : ({ double t80161 = ((num(w_38321) * num(at11_38322)) - 14.0); (t80161 / Jmax(1.0, ((num(len_38323) - num(gap3_38319)) * num(k_38320)))); }))); Value R3_38326 = ({ const Value t80163 = self; Value t80162 = get(t80163, NM(65), SITE(52020)); if (!truthy(t80162)) { t80162 = made(SHAPE(986), {Value(1.0), Value(0.0), Value(1.0), Value(true)}); set(t80163, NM(65), t80162, SITE(52021)); } t80162; });
if ((need3_38325 < 0.5)) {
(void)({ const bool t80164 = false; set(R3_38326, NM(1416), Value(t80164), SITE(52022)); t80164; });
} else {
if ((need3_38325 > 0.66)) {
(void)({ const bool t80165 = true; set(R3_38326, NM(1416), Value(t80165), SITE(52023)); t80165; });
}
}
double goal_38327 = (((need3_38325 >= 1.0) || !truthy(get(R3_38326, NM(1416), SITE(52024)))) ? 1.0 : Jmax(0.62, need3_38325));
if (((less(Value(goal_38327), get(R3_38326, NM(479), SITE(52025)), 0) || less(Value(goal_38327), add(get(R3_38326, NM(479), SITE(52026)), Value(0.1)), 1)) || ((goal_38327 == 1.0) && ((need3_38325 > 1.12) || !truthy(get(R3_38326, NM(1416), SITE(52027))))))) {
(void)({ const double t80166 = goal_38327; set(R3_38326, NM(479), Value(t80166), SITE(52028)); t80166; });
}
Value to_38328 = get(R3_38326, NM(479), SITE(52029));
if (!truthy(get(self, NM(171), SITE(52030)))) {
{
(void)({ const double t80167 = 1.0; set(get(self, NM(65), SITE(52031)), NM(0), Value(t80167), SITE(52032)); t80167; });
(void)({ const double t80168 = 0.0; set(get(self, NM(65), SITE(52033)), NM(141), Value(t80168), SITE(52034)); t80168; });
}
} else {
(void)({ const Value t80169[] = {get(self, NM(65), SITE(52035)), to_38328, Value(1.8), ({ const Value t80170[] = {dt_38324, Value(0.0), Value(0.1)}; call(G.clamp_25, undefined, t80170, uint32_t(3)); })}; call(G.spring_80, undefined, t80169, uint32_t(4)); });
}
return get(get(self, NM(65), SITE(52036)), NM(0), SITE(52037));
}
// soft 922
Value w5560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_38437 = c[0]; 
double v_38438 = std::fabs(num(get(self, NM(141), SITE(52187))));
return Value((truthy(get(self, NM(1427), SITE(52188))) ? ({ double t80340 = ((v_38438 * 0.017) * num(m3_38437)); (t80340 * num(({ const Value t80339[] = {Value(v_38438), Value(24.0), Value(60.0)}; call(G.ease_28, undefined, t80339, uint32_t(3)); }))); }) : 0.0));
}
// fix 1223
Value w5585(const Call& c) { (void)c;     Value v_38675 = c[0]; Value d_38676 = c[1]; 
Value s2_38677 = ({ const Value t80718 = v_38675; ({ const Value t80719[] = {d_38676}; invoke(t80718, NM(145), SITE(52498), t80719, uint32_t(1)); }); });
return (truthy(({ const Value t80722 = regex(TX(4650), ""); ({ const Value t80723[] = {s2_38677}; invoke(t80722, NM(186), SITE(52500), t80723, uint32_t(1)); }); })) ? ({ const Value t80720 = s2_38677; ({ const Value t80721[] = {Value(1.0)}; invoke(t80720, NM(187), SITE(52499), t80721, uint32_t(1)); }); }) : s2_38677);
}
// draw 1703
Value w5641(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_38856 = c[0]; 
Value x_38857 = ({ const Value t81276 = get(self, NM(81), SITE(53057)); invoke(t81276, NM(1193), SITE(53058), nullptr, uint32_t(0)); });
if (truthy(({ const bool t81278 = (!truthy(x_38857) || !truthy(get(self, NM(99), SITE(53059)))); t81278 ? Value(t81278) : ({ const Value t81277 = get(G.HUD_142, NM(1545), SITE(53060)); !truthy(t81277) ? t81277 : Value(!truthy(get(self, NM(537), SITE(53061)))); }); }))) {
return undefined;
}
if (truthy(({ const Value t81279 = get(self, NM(537), SITE(53062)); truthy(t81279) ? t81279 : get(G.low_139, NM(2223), SITE(53063)); }))) {
return ({ const Value t81280 = self; ({ const Value t81281[] = {x_38857, t_38856}; invoke(t81280, NM(205), SITE(53064), t81281, uint32_t(2)); }); });
}
const Value t81282 = get(self, NM(81), SITE(53065)); needObject(t81282); Value w_38858 = get(t81282, NM(32), SITE(53066)); Value h4_38859 = get(t81282, NM(155), SITE(53067)); double L2_38860 = std::ceil((num(lengthOf(get(self, NM(99), SITE(53068)), SITE(53069))) / 2.0)); Value row7_38861 = ({ const Value t81283 = get(self, NM(1345), SITE(53070)); !truthy(t81283) ? t81283 : lengthOf(get(self, NM(99), SITE(53071)), SITE(53072)); }); Value cw_38862 = (truthy(row7_38861) ? Value(((num(w_38858) - (14.0 * (num(row7_38861) - 1.0))) / num(row7_38861))) : ({ const Value t81284[] = {w_38858}; call(G.flank_143, undefined, t81284, uint32_t(1)); })); double ch2_38863 = (truthy(row7_38861) ? 62.0 : Jmin(66.0, (num(h4_38859) / 4.0))); double y02_38864 = ((num(h4_38859) - (ch2_38863 * 4.0)) / 2.0); double fs_38866 = Jmin(Jmin(25.0, (ch2_38863 * 0.42)), Jmax(13.0, ((ch2_38863 - 31.0) / 0.82)));
if (truthy(({ const Value t81285 = get(get(self, NM(81), SITE(53073)), NM(2228), SITE(53074)); truthy(t81285) ? t81285 : Value(!truthy(get(self, NM(2409), SITE(53075)))); }))) {
{
(void)({ const Value t81287 = ({ const Value t81286[] = {Value(100.0), Value(600.0)}; call(G.F_114, undefined, t81286, uint32_t(2)); }); set(x_38857, NM(48), t81287, SITE(53076)); t81287; });
double n3_38868 = (num(get(({ const Value t81288 = x_38857; ({ const Value t81289[] = {TX(33)}; invoke(t81288, NM(50), SITE(53077), t81289, uint32_t(1)); }); }), NM(51), SITE(53078))) / 100.0); double dot2_38869 = (num(get(({ const Value t81290 = x_38857; ({ const Value t81291[] = {TX(2621)}; invoke(t81290, NM(50), SITE(53079), t81291, uint32_t(1)); }); }), NM(51), SITE(53080))) / 100.0); double minus_38870 = (num(get(({ const Value t81292 = x_38857; ({ const Value t81293[] = {TX(4406)}; invoke(t81292, NM(50), SITE(53081), t81293, uint32_t(1)); }); }), NM(51), SITE(53082))) / 100.0);
(void)({ const Value t81295 = ({ const Value t81294[] = {Value(12.0)}; call(G.F_114, undefined, t81294, uint32_t(1)); }); set(x_38857, NM(48), t81295, SITE(53083)); t81295; });
(void)({ const Value t81298 = ({ const Value t81296 = get(self, NM(99), SITE(53084)); ({ const Value t81297[] = {Value(function(w5643, "", 1, {Value(dot2_38869), Value(minus_38870), Value(n3_38868), Value(fs_38866), cw_38862, x_38857}, 2))}; invoke(t81296, NM(41), SITE(53085), t81297, uint32_t(1)); }); }); set(self, NM(2409), t81298, SITE(53086)); t81298; });
}
}
(void)({ const Value t81299 = get(self, NM(81), SITE(53087)); ({ const Value t81300[] = {Value(function(w5646, "", 1, {Value(ch2_38863), Value(fs_38866), cw_38862, row7_38861, h4_38859, Value(L2_38860), w_38858, Value(y02_38864), self}, 2))}; invoke(t81299, NM(2408), SITE(53088), t81300, uint32_t(1)); }); });
if (truthy(get(G.EYE_145, NM(171), SITE(53089)))) {
{
(void)({ const Value t81301 = TX(1723); set(x_38857, NM(273), t81301, SITE(53090)); t81301; });
(void)({ const Value t81302 = glue({TX(4715), Value((1.0 - (0.72 * num(get(G.EYE_145, NM(171), SITE(53091)))))), TX(74)}); set(x_38857, NM(49), t81302, SITE(53092)); t81302; });
(void)({ const Value t81303 = x_38857; ({ const Value t81304[] = {Value(0.0), Value(0.0), w_38858, h4_38859}; invoke(t81303, NM(235), SITE(53093), t81304, uint32_t(4)); }); });
(void)({ const Value t81305 = TX(98); set(x_38857, NM(273), t81305, SITE(53094)); t81305; });
}
}
(void)({ const Value t81306 = get(self, NM(99), SITE(53095)); ({ const Value t81307[] = {Value(function(w5648, "", 2, {Value(ch2_38863), t_38856, cw_38862, x_38857, row7_38861, h4_38859, Value(L2_38860), w_38858, Value(y02_38864), self}, 2))}; invoke(t81306, NM(12), SITE(53096), t81307, uint32_t(1)); }); });
(void)({ const double t81308 = 1.0; set(x_38857, NM(151), Value(t81308), SITE(53097)); t81308; });
return undefined;
}
// function 4001
Value w5862(const Call& c) { (void)c;   const Value p_40300 = c.fn->held_()[0];  const Value t84759 = listOf(c[0]); Value c2_40316 = element(t84759, 0.0); Value on13_40317 = element(t84759, 1.0); Value i_40318 = c[1]; 
return ({ const Value t84760 = p_40300; ({ const Value t84761[] = {Value((-3.4)), Value(((-52.0) + (num(i_40318) * 26.0))), Value(6.8), Value(9.0), Value(1.2), (truthy(on13_40317) ? c2_40316 : TX(4905))}; invoke(t84760, NM(204), SITE(55210), t84761, uint32_t(6)); }); });
}
// clamp3 4648
Value w5878(const Call& c) { (void)c;     Value x_40392 = c[0]; Value t84946 = c[1]; if (t84946.undef()) t84946 = Value(0.0); Value a2_40393 = t84946; Value t84947 = c[2]; if (t84947.undef()) t84947 = Value(1.0); Value b_40394 = t84947; 
return (less(x_40392, a2_40393, 0) ? a2_40393 : (less(x_40392, b_40394, 1) ? b_40394 : x_40392));
}
// fuel 5126
Value w5927(const Call& c) { Globals& G = *now_; (void)c;     Value t_40762 = c[0]; Value D9_40763 = c[1]; 
return ({ const Value t85536[] = {Value(({ Value t85542 = ({ const Value t85537 = get(t_40762, NM(2243), SITE(55723)); truthy(t85537) ? t85537 : Value(0.0); }); (num(t85542) / num(({ const Value t85541 = ({ Value t85539; t85539 = ({ const Value t85540 = get(get(D9_40763, NM(898), SITE(55724)), NM(1938), SITE(55725)); if (t85540.none()) goto L85538; get(t85540, NM(252), SITE(55726)); }); L85538: t85539; }); truthy(t85541) ? t85541 : Value(60.0); }))); }))}; call(G.clamp3_167, undefined, t85536, uint32_t(1)); });
}
// arc 6280
Value w6012(const Call& c) { (void)c;     Value p_41230 = c[0]; Value S37_41231 = c[1]; Value col_41232 = c[2]; 
{ double i_41233 = 0.0;
for (; (i_41233 < 50.0); (i_41233 = (i_41233 + 1.0))) {
{
Value c2_41234 = ({ const Value t87261[] = {Value(({ double t87262 = ((i_41233 + 0.5) / 50.0); (t87262 * num(get(S37_41231, NM(252), SITE(56785)))); }))}; call(col_41232, undefined, t87261, uint32_t(1)); });
if (truthy(c2_41234)) {
(void)({ const Value t87263 = p_41230; ({ const Value t87264[] = {Value(0.0), Value(21.0), Value(87.5), Value(17.0), c2_41234, add(({ const Value t87265 = p_41230; ({ const Value t87266[] = {S37_41231, Value(({ double t87267 = (i_41233 / 50.0); (t87267 * num(get(S37_41231, NM(252), SITE(56786)))); }))}; invoke(t87265, NM(1353), SITE(56787), t87266, uint32_t(2)); }); }), Value(0.008)), Value((num(({ const Value t87268 = p_41230; ({ const Value t87269[] = {S37_41231, Value(({ double t87270 = ((i_41233 + 1.0) / 50.0); (t87270 * num(get(S37_41231, NM(252), SITE(56788)))); }))}; invoke(t87268, NM(1353), SITE(56789), t87269, uint32_t(2)); }); })) - 0.012))}; invoke(t87263, NM(306), SITE(56790), t87264, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 9681
Value w6251(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_42344 = c.fn->held_()[0]; const Value b_42345 = c.fn->held_()[1]; const Value go4_42338 = c.fn->held_()[2];  Value q2_42348 = c[0]; 
return ({ const Value t89951[] = {element(a2_42344, q2_42348), element(b_42345, q2_42348), go4_42338}; call(G.mix_26, undefined, t89951, uint32_t(3)); });
}
// function 9717
Value w6265(const Call& c) { (void)c;     Value q3_42435 = c[0]; 
return Value((truthy(get(q3_42435, NM(2472), SITE(58928))) ? 1.0 : 0.0));
}
// kindAt 10236
Value w6301(const Call& c) { Globals& G = *now_; (void)c;     Value K_42616 = c[0]; Value z_42617 = c[1]; Value g_42618 = c[2]; Value G14_42619 = c[3]; 
Value type_42620 = get(({ const Value t90627 = get(K_42616, NM(90), SITE(59163)); ({ const Value t90628[] = {Value((num(add(g_42618, Value(0.5))) * num(G14_42619)))}; invoke(t90627, NM(64), SITE(59164), t90628, uint32_t(1)); }); }), NM(67), SITE(59165)); Value p_42621 = element(G.PLACES_372, type_42620);
return (truthy(({ const Value t90633 = p_42621; !truthy(t90633) ? t90633 : ({ const Value t90631 = element(p_42621, 0.0); ({ const Value t90632[] = {z_42617}; invoke(t90631, NM(241), SITE(59167), t90632, uint32_t(1)); }); }); })) ? ({ Value t90629 = get(K_42616, NM(90), SITE(59166)); Value t90630 = element(p_42621, 0.0); f174(t90629, type_42620, t90630, element(p_42621, 1.0), z_42617, g_42618, G14_42619); }) : null);
}
// function 10252
Value w6303(const Call& c) { (void)c;   const Value l_42634 = c.fn->held_()[0]; const double at11_42635 = num(c.fn->held_()[1]);  Value __42639 = c[0]; Value e_42640 = c[1]; 
return element(l_42634, ({ Value t90661 = add(Value(at11_42635), e_42640); Jmod(num(t90661), num(lengthOf(l_42634, SITE(59188)))); }));
}
// X 11197
Value f6370(Value a2_43039, Value x_43028, Value m3_43030) { 
return add(x_43028, Value((num(a2_43039) * num(m3_43030))));
}
// function 11467
Value w6403(const Call& c) { (void)c;   const Value z_43232 = c.fn->held_()[0]; const double z2_43234 = num(c.fn->held_()[1]); const Value i_43227 = c.fn->held_()[2]; const double up6_43233 = num(c.fn->held_()[3]); const Value K_43226 = c.fn->held_()[4]; const double w_43235 = num(c.fn->held_()[5]);  Value e_43241 = c[0]; 
return f6402((num(e_43241) / 12.0), z_43232, z2_43234, i_43227, up6_43233, K_43226, w_43235);
}
// skiers 12344
Value w6455(const Call& c) { Globals& G = *now_; (void)c;     Value K_43622 = c[0]; Value q2_43623 = c[1]; Value T4_43624 = c[2]; 
{ double j_43625 = 0.0;
for (; (j_43625 < 3.0); (j_43625 = (j_43625 + 1.0))) {
{
Value a2_43626 = ({ const Value t93420[] = {K_43622, Value(0.0), Value(40.0), Value(1.15), Value((num(({ const Value t93421 = T4_43624; ({ const Value t93422[] = {Value(1.0)}; invoke(t93421, NM(97), SITE(61153), t93422, uint32_t(1)); }); })) * 2.0))}; call(G.loop_417, undefined, t93420, uint32_t(5)); });
(void)({ const Value t93423 = K_43622; ({ const Value t93424[] = {Value(({ Value t93427 = ({ Value t93425 = get(q2_43623, NM(81), SITE(61154)); add(t93425, get(a2_43626, NM(0), SITE(61155))); }); (num(t93427) - (({ Value t93426 = get(a2_43626, NM(85), SITE(61156)); (num(t93426) * j_43625); }) * 1.5)); })), get(q2_43623, NM(74), SITE(61157)), ({ Obj* t93428 = object(7); copyInto(t93428, ({ const Value t93429 = K_43622; ({ const Value t93430[] = {({ Value t93431 = get(q2_43623, NM(78), SITE(61158)); add(t93431, Value(j_43625)); })}; invoke(t93429, NM(323), SITE(61159), t93430, uint32_t(1)); }); })); t93428->put(NM(79), Value(({ double t93432 = ((num(get(a2_43626, NM(1204), SITE(61160))) / 0.72) * M_PI); (t93432 + j_43625); }))); t93428->put(NM(10), TX(611)); t93428->put(NM(115), Value(3.0)); t93428->put(NM(116), ({ Value t93433 = G.HATS_424; element(t93433, j_43625); })); t93428->put(NM(85), get(a2_43626, NM(85), SITE(61161))); t93428->put(NM(107), Value(((j_43625 == 2.0) ? 0.7 : 1.0))); Value{t93428}; })}; invoke(t93423, NM(96), SITE(61162), t93424, uint32_t(3)); }); });
}
} }
return undefined;
}
// photo 12537
Value w6465(const Call& c) { Globals& G = *now_; (void)c;     Value K_43707 = c[0]; Value q2_43708 = c[1]; 
(void)({ const Value t93743 = K_43707; ({ const Value t93744[] = {get(q2_43708, NM(81), SITE(61402)), get(q2_43708, NM(74), SITE(61403)), ({ Obj* t93745 = object(4); copyInto(t93745, ({ const Value t93746 = K_43707; ({ const Value t93747[] = {get(q2_43708, NM(78), SITE(61404))}; invoke(t93746, NM(323), SITE(61405), t93747, uint32_t(1)); }); })); t93745->put(NM(10), TX(607)); t93745->put(NM(85), Value(1.0)); t93745->put(NM(115), Value(1.0)); Value{t93745}; })}; invoke(t93743, NM(96), SITE(61406), t93744, uint32_t(3)); }); });
(void)({ const Value t93748 = K_43707; ({ const Value t93749[] = {add(get(q2_43708, NM(81), SITE(61407)), Value(3.2)), get(q2_43708, NM(74), SITE(61408)), ({ Obj* t93750 = object(3); copyInto(t93750, ({ const Value t93751 = K_43707; ({ const Value t93752[] = {add(get(q2_43708, NM(78), SITE(61409)), Value(1.0))}; invoke(t93751, NM(323), SITE(61410), t93752, uint32_t(1)); }); })); t93750->put(NM(84), TX(940)); t93750->put(NM(85), Value((-1.0))); Value{t93750}; })}; invoke(t93748, NM(96), SITE(61411), t93749, uint32_t(3)); }); });
(void)({ const Value t93753 = K_43707; ({ const Value t93754[] = {add(get(q2_43708, NM(81), SITE(61412)), Value(4.0)), get(q2_43708, NM(74), SITE(61413)), ({ const Value t93755[] = {K_43707, add(get(q2_43708, NM(78), SITE(61414)), Value(2.0)), made(SHAPE(171), {Value((-1.0))})}; call(G.kid_425, undefined, t93755, uint32_t(3)); })}; invoke(t93753, NM(96), SITE(61415), t93754, uint32_t(3)); }); });
(void)({ const Value t93756 = K_43707; ({ const Value t93757[] = {made(SHAPE(415), {({ Value t93758 = listed({TX(299), TX(1915), TX(1272), TX(6047)}); element(t93758, Jmod(std::fabs(num(get(q2_43708, NM(78), SITE(61416)))), 4.0)); }), Value((num(get(q2_43708, NM(81), SITE(61417))) - 5.4)), Value(1.0), Value(0.0), Value(4.6), TX(6063), Value(0.0), Value(1.0), Value(true)}), get(q2_43708, NM(74), SITE(61418)), get(get(K_43707, NM(90), SITE(61419)), NM(338), SITE(61420))}; invoke(t93756, NM(1442), SITE(61421), t93757, uint32_t(3)); }); });
return undefined;
}
// tvskyline 13349
Value w6511(const Call& c) { Globals& G = *now_; (void)c;     Value K_44122 = c[0]; Value i_44123 = c[1]; Value T4_44124 = c[2]; 
Value g_44125 = ({ const Value t94977 = K_44122; ({ const Value t94978[] = {Value(0.2), get(T4_44124, NM(191), SITE(62200))}; invoke(t94977, NM(349), SITE(62201), t94978, uint32_t(2)); }); }); Value P14_44126 = f89(K_44122, T4_44124, made(SHAPE(1143), {g_44125})); Value glass3_44127 = listed({Value(150.0), Value(158.0), Value(162.0)});
{ double e_44128 = 0.0;
for (; (e_44128 < 26.0); (e_44128 = (e_44128 + 1.0))) {
{
double a2_44129 = ({ double t94982 = ((e_44128 - 13.0) * 34.0); (t94982 + (14.0 * num(({ const Value t94980 = T4_44124; ({ const Value t94981[] = {Value(1.0), Value(e_44128)}; invoke(t94980, NM(97), SITE(62202), t94981, uint32_t(2)); }); })))); }); Value k_44130 = ({ const Value t94983 = T4_44124; ({ const Value t94984[] = {Value(2.0), Value(e_44128)}; invoke(t94983, NM(97), SITE(62203), t94984, uint32_t(2)); }); }); double h4_44131 = (less(k_44130, Value(0.35), 0) ? (34.0 + (34.0 * num(({ const Value t94985 = T4_44124; ({ const Value t94986[] = {Value(3.0), Value(e_44128)}; invoke(t94985, NM(97), SITE(62204), t94986, uint32_t(2)); }); })))) : (20.0 + (8.0 * num(({ const Value t94987 = T4_44124; ({ const Value t94988[] = {Value(3.0), Value(e_44128)}; invoke(t94987, NM(97), SITE(62205), t94988, uint32_t(2)); }); }))))); double w_44132 = (less(k_44130, Value(0.35), 0) ? (22.0 + (34.0 * num(({ const Value t94989 = T4_44124; ({ const Value t94990[] = {Value(4.0), Value(e_44128)}; invoke(t94989, NM(97), SITE(62206), t94990, uint32_t(2)); }); })))) : 36.0);
(void)({ const Value t94991 = P14_44126; ({ const Value t94992[] = {Value(a2_44129), Value((-3.0)), Value(w_44132), Value(h4_44131), (less(k_44130, Value(0.35), 0) ? listed({Value(186.0), Value(184.0), Value(176.0)}) : listed({Value(172.0), Value(152.0), Value(130.0)}))}; invoke(t94991, NM(204), SITE(62207), t94992, uint32_t(5)); }); });
if (less(k_44130, Value(0.35), 3)) {
(void)({ const Value t94993 = P14_44126; ({ const Value t94994[] = {listed({listed({Value(a2_44129), Value((h4_44131 - 3.0))}), listed({Value((a2_44129 + 3.0)), Value((h4_44131 + 2.0))}), listed({Value(((a2_44129 + w_44132) - 3.0)), Value((h4_44131 + 2.0))}), listed({Value((a2_44129 + w_44132)), Value((h4_44131 - 3.0))})}), ({ const Value t94995 = P14_44126; ({ const Value t94996[] = {listed({Value(126.0), Value(84.0), Value(70.0)})}; invoke(t94995, NM(209), SITE(62208), t94996, uint32_t(1)); }); })}; invoke(t94993, NM(203), SITE(62209), t94994, uint32_t(2)); }); });
}
(void)({ const Value t94997 = P14_44126; ({ const Value t94998[] = {Value((a2_44129 + 2.0)), Value(3.0), Value(Jmax(3.0, double(i32((w_44132 / 6.0)) | i32(0.0)))), Value(Jmax(3.0, double(i32((h4_44131 / 6.0)) | i32(0.0)))), Value(5.6), Value(5.6), Value(2.6), Value(2.6), ({ Value t94999 = get(i_44123, NM(72), SITE(62210)); add(t94999, Value(e_44128)); }), made(SHAPE(1110), {Value(0.85)})}; invoke(t94997, NM(214), SITE(62211), t94998, uint32_t(10)); }); });
}
} }
(void)({ const Value t95000 = P14_44126; ({ const Value t95001[] = {Value((-60.0)), Value(0.0), Value(9.0), Value(200.0), listed({Value(204.0), Value(202.0), Value(194.0)}), Value(5.0)}; invoke(t95000, NM(215), SITE(62212), t95001, uint32_t(6)); }); });
(void)({ const Value t95002 = P14_44126; ({ const Value t95003[] = {Value((-55.5)), Value(214.0), Value(16.0), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t95002, NM(207), SITE(62213), t95003, uint32_t(4)); }); });
(void)({ const Value t95004 = P14_44126; ({ const Value t95005[] = {listed({listed({Value((-55.0)), Value(199.0)}), listed({Value((-46.0)), Value(202.0)}), listed({Value((-40.0)), Value(212.0)}), listed({Value((-42.0)), Value(224.0)}), listed({Value((-55.0)), Value(230.0)})}), Value(0.2)}; invoke(t95004, NM(210), SITE(62214), t95005, uint32_t(2)); }); });
(void)({ const Value t95006 = P14_44126; ({ const Value t95007[] = {Value((-69.0)), Value(211.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(2.0), Value(2.4), get(i_44123, NM(72), SITE(62215)), made(SHAPE(408), {Value(1.0)})}; invoke(t95006, NM(214), SITE(62216), t95007, uint32_t(10)); }); });
(void)({ const Value t95008 = P14_44126; ({ const Value t95009[] = {Value((-57.0)), Value(230.0), Value(3.0), Value(118.0), listed({Value(206.0), Value(204.0), Value(198.0)}), Value(0.8)}; invoke(t95008, NM(215), SITE(62217), t95009, uint32_t(6)); }); });
for (Walk t95010(listed({listed({Value(262.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(292.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(322.0), listed({Value(190.0), Value(62.0), Value(52.0)})})})); t95010.next();) { const Value t95011 = listOf(t95010.now()); Value b_44133 = element(t95011, 0.0); Value q2_44134 = element(t95011, 1.0);
(void)({ const Value t95012 = P14_44126; ({ const Value t95013[] = {Value((-56.4)), b_44133, Value(1.8), Value(14.0), q2_44134, Value(false)}; invoke(t95012, NM(204), SITE(62218), t95013, uint32_t(6)); }); });
}
(void)({ const Value t95014 = P14_44126; ({ const Value t95015[] = {Value((-55.5)), Value(349.0), Value(2.4), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t95014, NM(217), SITE(62219), t95015, uint32_t(4)); }); });
(void)({ const Value t95016 = P14_44126; ({ const Value t95017[] = {Value((-55.5)), Value(232.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t95016, NM(217), SITE(62220), t95017, uint32_t(4)); }); });
(void)({ const Value t95018 = P14_44126; ({ const Value t95019[] = {Value(110.0), Value(0.0), Value(62.0), Value(26.0), listed({Value(206.0), Value(194.0), Value(168.0)})}; invoke(t95018, NM(204), SITE(62221), t95019, uint32_t(5)); }); });
(void)({ const Value t95020 = P14_44126; ({ const Value t95021[] = {Value(114.0), Value(5.0), Value(11.0), Value(2.0), Value(5.0), Value(9.0), Value(2.4), Value(5.0), add(get(i_44123, NM(72), SITE(62222)), Value(60.0)), made(SHAPE(405), {Value(1.0), Value(0.6)})}; invoke(t95020, NM(214), SITE(62223), t95021, uint32_t(10)); }); });
(void)({ const Value t95022 = P14_44126; ({ const Value t95023[] = {listed({listed({Value(128.0), Value(26.0)}), listed({Value(129.0), Value(34.0)}), listed({Value(134.0), Value(42.0)}), listed({Value(141.0), Value(46.0)}), listed({Value(148.0), Value(42.0)}), listed({Value(153.0), Value(34.0)}), listed({Value(154.0), Value(26.0)})}), ({ const Value t95024 = K_44122; ({ const Value t95025[] = {({ const Value t95026 = K_44122; ({ const Value t95027[] = {({ const Value t95028 = get(K_44122, NM(190), SITE(62224)); ({ const Value t95029[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t95028, NM(229), SITE(62225), t95029, uint32_t(1)); }); }), G.WARM3_262, Value((0.4 * num(({ const Value t95030 = get(K_44122, NM(190), SITE(62226)); ({ const Value t95031[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t95030, NM(171), SITE(62227), t95031, uint32_t(4)); }); }))))}; invoke(t95026, NM(189), SITE(62228), t95027, uint32_t(3)); }); })}; invoke(t95024, NM(188), SITE(62229), t95025, uint32_t(1)); }); })}; invoke(t95022, NM(203), SITE(62230), t95023, uint32_t(2)); }); });
(void)({ const Value t95032 = P14_44126; ({ const Value t95033[] = {listed({listed({listed({Value(141.0), Value(46.0)}), listed({Value(141.0), Value(50.0)})})}), get(P14_44126, NM(196), SITE(62231)), Value(0.8)}; invoke(t95032, NM(205), SITE(62232), t95033, uint32_t(3)); }); });
for (Walk t95034(listed({Value((-250.0)), Value(60.0), Value(250.0)})); t95034.next();) { Value a2_44135 = t95034.now();
{
(void)({ const Value t95035 = P14_44126; ({ const Value t95036[] = {listed({listed({Value((num(a2_44135) - 1.0)), Value(0.0)}), listed({Value((num(a2_44135) - 1.0)), Value(74.0)})}), listed({listed({add(a2_44135, Value(1.0)), Value(0.0)}), listed({add(a2_44135, Value(1.0)), Value(74.0)})}), Value(9.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.7)}; invoke(t95035, NM(216), SITE(62233), t95036, uint32_t(5)); }); });
(void)({ const Value t95037 = P14_44126; ({ const Value t95038[] = {listed({listed({listed({Value((num(a2_44135) - 16.0)), Value(74.0)}), listed({add(a2_44135, Value(50.0)), Value(74.0)})}), listed({listed({a2_44135, Value(80.0)}), listed({add(a2_44135, Value(44.0)), Value(74.0)})}), listed({listed({a2_44135, Value(80.0)}), listed({Value((num(a2_44135) - 14.0)), Value(74.0)})}), listed({listed({a2_44135, Value(74.0)}), listed({a2_44135, Value(80.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(1.0)}; invoke(t95037, NM(205), SITE(62234), t95038, uint32_t(3)); }); });
(void)({ const Value t95039 = P14_44126; ({ const Value t95040[] = {a2_44135, Value(81.0), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t95039, NM(217), SITE(62235), t95040, uint32_t(4)); }); });
}
}
(void)({ const Value t95041 = P14_44126; ({ const Value t95042[] = {Value((-220.0)), Value(0.0), Value(60.0), Value(88.0), glass3_44127}; invoke(t95041, NM(204), SITE(62236), t95042, uint32_t(5)); }); });
(void)({ const Value t95043 = P14_44126; ({ const Value t95044[] = {Value((-217.0)), Value(4.0), Value(9.0), Value(14.0), Value(6.2), Value(6.0), Value(4.0), Value(3.0), add(get(i_44123, NM(72), SITE(62237)), Value(90.0)), made(SHAPE(1110), {Value(0.9)})}; invoke(t95043, NM(214), SITE(62238), t95044, uint32_t(10)); }); });
return undefined;
}
// ruin 13745
Value w6536(const Call& c) { (void)c;     Value K_44364 = c[0]; Value i_44365 = c[1]; Value T4_44366 = c[2]; 
double g_44367 = (num(({ const Value t95726 = K_44364; ({ const Value t95727[] = {Value(0.5), get(T4_44366, NM(191), SITE(62636))}; invoke(t95726, NM(349), SITE(62637), t95727, uint32_t(2)); }); })) * 1.2); Value P14_44368 = f89(K_44364, T4_44366, made(SHAPE(1148), {Value(g_44367), Value((less(({ const Value t95728 = T4_44366; ({ const Value t95729[] = {Value(1.0)}; invoke(t95728, NM(97), SITE(62638), t95729, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_44369 = listed({Value(156.0), Value(142.0), Value(124.0)});
(void)({ const Value t95730 = P14_44368; ({ const Value t95731[] = {listed({listed({Value((-44.0)), Value((-8.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value(26.0), Value(6.0)}), listed({Value(44.0), Value((-9.0))})}), get(T4_44366, NM(1106), SITE(62639))}; invoke(t95730, NM(203), SITE(62640), t95731, uint32_t(2)); }); });
(void)({ const Value t95732 = P14_44368; ({ const Value t95733[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value((-23.0)), Value(11.0)}), listed({Value((-17.0)), Value(12.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-12.0)), Value(18.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(3.0), Value(5.0)})}), s2_44369}; invoke(t95732, NM(203), SITE(62641), t95733, uint32_t(2)); }); });
(void)({ const Value t95734 = P14_44368; ({ const Value t95735[] = {listed({listed({Value(2.0), Value(5.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(4.4), Value(30.0)}), listed({Value(5.0), Value(27.0)}), listed({Value(7.0), Value(28.0)}), listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(11.4), Value(24.0)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)})}), s2_44369}; invoke(t95734, NM(203), SITE(62642), t95735, uint32_t(2)); }); });
(void)({ const Value t95736 = P14_44368; ({ const Value t95737[] = {listed({listed({Value(13.0), Value(5.0)}), listed({Value(13.0), Value(14.0)}), listed({Value(19.0), Value(13.0)}), listed({Value(20.0), Value(16.0)}), listed({Value(24.0), Value(16.0)}), listed({Value(25.0), Value(5.0)})}), s2_44369}; invoke(t95736, NM(203), SITE(62643), t95737, uint32_t(2)); }); });
(void)({ const Value t95738 = P14_44368; ({ const Value t95739[] = {Value((-15.0)), Value(13.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.6), Value(1.0), made(SHAPE(1152), {listed({Value(150.0), Value(170.0), Value(184.0)}), Value(0.0)})}; invoke(t95738, NM(214), SITE(62644), t95739, uint32_t(10)); }); });
(void)({ const Value t95740 = P14_44368; ({ const Value t95741[] = {Value((-8.0)), Value(5.4), Value(3.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), Value(2.0), made(SHAPE(1152), {listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.0)})}; invoke(t95740, NM(214), SITE(62645), t95741, uint32_t(10)); }); });
(void)({ const Value t95742 = P14_44368; ({ const Value t95743[] = {Value(6.0), Value(17.0), Value(1.0), Value(2.0), Value(0.0), Value(5.0), Value(1.0), Value(2.0), Value(3.0), made(SHAPE(1152), {listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.0)})}; invoke(t95742, NM(214), SITE(62646), t95743, uint32_t(10)); }); });
(void)({ const Value t95744 = P14_44368; ({ const Value t95745[] = {listed({listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)}), listed({Value(9.0), Value(5.0)})}), Value(0.16)}; invoke(t95744, NM(210), SITE(62647), t95745, uint32_t(2)); }); });
(void)({ const Value t95746 = P14_44368; ({ const Value t95747[] = {Value((-34.0)), Value((-1.0)), Value(9.0), TX(70), Value(2.0)}; invoke(t95746, NM(221), SITE(62648), t95747, uint32_t(5)); }); });
(void)({ const Value t95748 = P14_44368; ({ const Value t95749[] = {Value(30.0), Value(0.0), Value(8.0), TX(70), Value(4.0)}; invoke(t95748, NM(221), SITE(62649), t95749, uint32_t(5)); }); });
(void)({ const Value t95750 = P14_44368; ({ const Value t95751[] = {listed({listed({listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(38.0)})})}), get(P14_44368, NM(196), SITE(62650)), Value(0.8)}; invoke(t95750, NM(205), SITE(62651), t95751, uint32_t(3)); }); });
double t_44370 = (num(get(K_44364, NM(94), SITE(62652))) * 3.0);
(void)({ const Value t95752 = P14_44368; ({ const Value t95753[] = {listed({listed({Value(4.0), Value(38.0)}), listed({Value(7.4), Value((37.6 + (0.3 * std::sin(t_44370))))}), listed({Value(7.4), Value((35.6 + (0.3 * std::sin(t_44370))))}), listed({Value(4.0), Value(36.0)})}), listed({Value(184.0), Value(60.0), Value(50.0)})}; invoke(t95752, NM(203), SITE(62653), t95753, uint32_t(2)); }); });
(void)({ const Value t95754 = P14_44368; ({ const Value t95755[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value(2.0), Value(10.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(13.0), Value(30.0)}), listed({Value(13.0), Value(4.0)})}), Value(0.45), Value(0.1)}; invoke(t95754, NM(212), SITE(62654), t95755, uint32_t(3)); }); });
return undefined;
}
// function 14112
Value w6575(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_44615 = c.fn->held_()[0];  Value K_44616 = c[0]; Value l_44617 = c[1]; Value T4_44618 = c[2]; 
const Value t96445 = K_44616; needObject(t96445); Value c2_44619 = get(t96445, NM(99), SITE(63016)); Value css11_44620 = get(t96445, NM(188), SITE(63017)); Value mixc12_44621 = get(t96445, NM(189), SITE(63018)); Value L2_44622 = get(t96445, NM(190), SITE(63019)); const Value t96446 = T4_44618; needObject(t96446); Value m3_44623 = get(t96446, NM(191), SITE(63020)); Value doy_44624 = ({ const Value t96447[] = {K_44616}; call(G.doyOf_270, undefined, t96447, uint32_t(1)); }); double bloom4_44625 = ({ Value t96450 = ({ const Value t96448[] = {doy_44624, Value(108.0), Value(118.0)}; call(G.ease_28, undefined, t96448, uint32_t(3)); }); (num(t96450) * (1.0 - num(({ const Value t96449[] = {doy_44624, Value(134.0), Value(146.0)}; call(G.ease_28, undefined, t96449, uint32_t(3)); })))); }); double leaf4_44626 = ({ Value t96453 = ({ const Value t96451[] = {doy_44624, Value(112.0), Value(140.0)}; call(G.ease_28, undefined, t96451, uint32_t(3)); }); (num(t96453) * (1.0 - num(({ const Value t96452[] = {doy_44624, Value(304.0), Value(324.0)}; call(G.ease_28, undefined, t96452, uint32_t(3)); })))); }); double ripe_44627 = ({ Value t96456 = ({ const Value t96454[] = {doy_44624, Value(232.0), Value(250.0)}; call(G.ease_28, undefined, t96454, uint32_t(3)); }); (num(t96456) * (1.0 - num(({ const Value t96455[] = {doy_44624, Value(284.0), Value(300.0)}; call(G.ease_28, undefined, t96455, uint32_t(3)); })))); }); Value gold_44628 = ({ const Value t96457[] = {doy_44624, Value(280.0), Value(306.0)}; call(G.ease_28, undefined, t96457, uint32_t(3)); }); bool all6_44629 = less(m3_44623, Value(3.0), 1);
(void)({ const Value t96458 = c2_44619; invoke(t96458, NM(132), SITE(63021), nullptr, uint32_t(0)); });
for (Walk t96459(l_44617); t96459.next();) { Value p_44632 = t96459.now();
{
(void)({ const Value t96460 = c2_44619; ({ const Value t96461[] = {get(p_44632, NM(0), SITE(63022)), get(p_44632, NM(33), SITE(63023))}; invoke(t96460, NM(139), SITE(63024), t96461, uint32_t(2)); }); });
(void)({ const Value t96462 = c2_44619; ({ const Value t96463[] = {get(p_44632, NM(0), SITE(63025)), Value(({ Value t96464 = get(p_44632, NM(33), SITE(63026)); (num(t96464) - (1.3 * num(m3_44623))); }))}; invoke(t96462, NM(138), SITE(63027), t96463, uint32_t(2)); }); });
if (((leaf4_44626 + bloom4_44625) < 0.35)) {
{ double e_44633 = 0.0;
for (; (e_44633 < 6.0); (e_44633 = (e_44633 + 1.0))) {
{
double a2_44634 = ((e_44633 - 2.5) * 0.42); double r_44635 = ((1.2 + (0.45 * num(({ const Value t96466[] = {get(p_44632, NM(78), SITE(63028)), Value(e_44633)}; call(G.hash_29, undefined, t96466, uint32_t(2)); })))) * num(m3_44623));
(void)({ const Value t96467 = c2_44619; ({ const Value t96468[] = {get(p_44632, NM(0), SITE(63029)), Value(({ Value t96469 = get(p_44632, NM(33), SITE(63030)); (num(t96469) - (1.05 * num(m3_44623))); }))}; invoke(t96467, NM(139), SITE(63031), t96468, uint32_t(2)); }); });
(void)({ const Value t96470 = c2_44619; ({ const Value t96471[] = {add(get(p_44632, NM(0), SITE(63032)), Value((std::sin(a2_44634) * r_44635))), Value((({ Value t96472 = get(p_44632, NM(33), SITE(63033)); (num(t96472) - (1.05 * num(m3_44623))); }) - (std::cos(a2_44634) * r_44635)))}; invoke(t96470, NM(138), SITE(63034), t96471, uint32_t(2)); }); });
}
} }
}
}
}
(void)({ const Value t96475 = ({ const Value t96473 = T4_44618; ({ const Value t96474[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; invoke(t96473, NM(134), SITE(63035), t96474, uint32_t(1)); }); }); set(c2_44619, NM(131), t96475, SITE(63036)); t96475; });
(void)({ const double t96476 = Jmax(0.8, (0.1 * num(m3_44623))); set(c2_44619, NM(135), Value(t96476), SITE(63037)); t96476; });
(void)({ const Value t96477 = c2_44619; invoke(t96477, NM(136), SITE(63038), nullptr, uint32_t(0)); });
double full_44630 = Jmax(leaf4_44626, bloom4_44625);
if ((full_44630 > 0.05)) {
{
(void)({ const Value t96478 = c2_44619; invoke(t96478, NM(132), SITE(63039), nullptr, uint32_t(0)); });
for (Walk t96479(l_44617); t96479.next();) { Value p_44636 = t96479.now();
{
Value f3_44637 = ({ Value t96480 = G.FRUIT_448; element(t96480, double(i32((num(get(p_44636, NM(155), SITE(63040))) * 7.0)) | i32(0.0))); }); double k_44638 = (((0.9 + (0.25 * num(get(p_44636, NM(155), SITE(63041))))) * (0.88 + (0.12 * full_44630))) * num(m3_44623));
(void)({ const Value t96481 = f3_44637; ({ const Value t96482[] = {Value(function(w6576, "", 2, {c2_44619, p_44636, Value(k_44638)}, 2))}; invoke(t96481, NM(12), SITE(63042), t96482, uint32_t(1)); }); });
(void)({ const Value t96483 = c2_44619; invoke(t96483, NM(137), SITE(63043), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t96494 = ({ const Value t96484[] = {({ const Value t96485[] = {({ const Value t96486 = K_44616; ({ const Value t96487[] = {get(T4_44618, NM(74), SITE(63044)), ({ const Value t96488 = K_44616; ({ const Value t96489[] = {({ const Value t96490 = L2_44622; ({ const Value t96491[] = {({ const Value t96492[] = {({ const Value t96493[] = {listed({Value(86.0), Value(116.0), Value(58.0)}), listed({Value(176.0), Value(146.0), Value(62.0)}), gold_44628}; call(mixc12_44621, undefined, t96493, uint32_t(3)); }), (equal(kind3_44615, TX(6069)) ? listed({Value(238.0), Value(236.0), Value(232.0)}) : listed({Value(236.0), Value(214.0), Value(216.0)})), Value((0.82 * bloom4_44625))}; call(mixc12_44621, undefined, t96492, uint32_t(3)); })}; invoke(t96490, NM(229), SITE(63045), t96491, uint32_t(1)); }); }), Value(0.5)}; invoke(t96488, NM(245), SITE(63046), t96489, uint32_t(2)); }); })}; invoke(t96486, NM(248), SITE(63047), t96487, uint32_t(2)); }); }), get(L2_44622, NM(62), SITE(63048)), Value((0.35 * num(get(L2_44622, NM(179), SITE(63049)))))}; call(mixc12_44621, undefined, t96485, uint32_t(3)); }), Value((0.55 + (0.45 * full_44630)))}; call(css11_44620, undefined, t96484, uint32_t(2)); }); set(c2_44619, NM(49), t96494, SITE(63050)); t96494; });
(void)({ const Value t96495 = c2_44619; invoke(t96495, NM(134), SITE(63051), nullptr, uint32_t(0)); });
(void)({ const Value t96496 = get(T4_44618, NM(196), SITE(63052)); set(c2_44619, NM(131), t96496, SITE(63053)); t96496; });
(void)({ const double t96497 = 0.7; set(c2_44619, NM(135), Value(t96497), SITE(63054)); t96497; });
(void)({ const Value t96498 = c2_44619; invoke(t96498, NM(54), SITE(63055), nullptr, uint32_t(0)); });
(void)({ const Value t96499 = c2_44619; const Value t96501 = get(t96499, NM(151), SITE(63056)); const double t96502 = (num(t96501) * 0.45); set(t96499, NM(151), Value(t96502), SITE(63057)); t96502; });
(void)({ const Value t96503 = c2_44619; invoke(t96503, NM(136), SITE(63058), nullptr, uint32_t(0)); });
(void)({ const Value t96504 = c2_44619; invoke(t96504, NM(61), SITE(63059), nullptr, uint32_t(0)); });
if (less(m3_44623, Value(9.0), 1)) {
for (Walk t96505(listed({listed({listed({Value(20.0), Value(30.0), Value(16.0)}), Value(0.17)}), listed({listed({Value(255.0), Value(250.0), Value(210.0)}), Value(0.11)})})); t96505.next();) { const Value t96506 = listOf(t96505.now()); Value col_44642 = element(t96506, 0.0); Value k_44643 = element(t96506, 1.0);
{
(void)({ const Value t96507 = c2_44619; invoke(t96507, NM(132), SITE(63060), nullptr, uint32_t(0)); });
for (Walk t96508(l_44617); t96508.next();) { Value p_44644 = t96508.now();
{ double e_44645 = 0.0;
for (; (e_44645 < 9.0); (e_44645 = (e_44645 + 1.0))) {
{
double u_44646 = ({ Value t96512 = ({ const Value t96510[] = {Value(({ double t96511 = (num(get(p_44644, NM(78), SITE(63061))) * 17.0); (t96511 + e_44645); })), get(T4_44618, NM(192), SITE(63062)), Value((num(k_44643) * 50.0))}; call(G.hash_29, undefined, t96510, uint32_t(3)); }); (num(t96512) * G.TAU6_260); }); double v_44647 = ((std::sqrt(num(({ const Value t96513[] = {Value(({ double t96514 = (num(get(p_44644, NM(78), SITE(63063))) * 17.0); (t96514 + e_44645); })), get(T4_44618, NM(192), SITE(63064)), Value(((num(k_44643) * 50.0) + 1.0))}; call(G.hash_29, undefined, t96513, uint32_t(3)); }))) * 0.68) * num(m3_44623)); Value x_44648 = add(get(p_44644, NM(0), SITE(63065)), Value((std::cos(u_44646) * v_44647))); double y_44649 = (({ Value t96515 = get(p_44644, NM(33), SITE(63066)); (num(t96515) - (1.95 * num(m3_44623))); }) + ((std::sin(u_44646) * v_44647) * 1.25)); double w_44650 = ((0.13 + (0.12 * num(({ const Value t96516[] = {get(p_44644, NM(78), SITE(63067)), Value(e_44645)}; call(G.hash_29, undefined, t96516, uint32_t(2)); })))) * num(m3_44623));
(void)({ const Value t96517 = c2_44619; ({ const Value t96518[] = {Value((num(x_44648) - w_44650)), Value(y_44649)}; invoke(t96517, NM(139), SITE(63068), t96518, uint32_t(2)); }); });
(void)({ const Value t96519 = c2_44619; ({ const Value t96520[] = {x_44648, Value((y_44649 - (w_44650 * 1.1))), add(x_44648, Value(w_44650)), Value((y_44649 + (w_44650 * 0.1)))}; invoke(t96519, NM(322), SITE(63069), t96520, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t96524 = ({ const Value t96521[] = {({ const Value t96522 = get(K_44616, NM(190), SITE(63070)); ({ const Value t96523[] = {col_44642}; invoke(t96522, NM(229), SITE(63071), t96523, uint32_t(1)); }); }), Value(((num(k_44643) * full_44630) * (1.0 - (0.6 * bloom4_44625))))}; call(css11_44620, undefined, t96521, uint32_t(2)); }); set(c2_44619, NM(131), t96524, SITE(63072)); t96524; });
(void)({ const double t96525 = Jmax(0.8, (0.06 * num(m3_44623))); set(c2_44619, NM(135), Value(t96525), SITE(63073)); t96525; });
(void)({ const Value t96526 = c2_44619; invoke(t96526, NM(136), SITE(63074), nullptr, uint32_t(0)); });
}
}
}
}
}

(void)({ Value t96527 = (equal(kind3_44615, TX(6069)) ? listed({Value(250.0), Value(250.0), Value(248.0)}) : listed({Value(250.0), Value(228.0), Value(232.0)})); f6577((all6_44629 ? 12.0 : 4.0), t96527, Jmax(1.0, (0.17 * num(m3_44623))), (0.9 * bloom4_44625), c2_44619, l_44617, T4_44618, m3_44623, css11_44620, mixc12_44621, K_44616, L2_44622); });
if (!equal(kind3_44615, TX(6069))) {
(void)({ Value t96528 = listed({Value(196.0), Value(52.0), Value(42.0)}); f6577((all6_44629 ? 11.0 : 4.0), t96528, Jmax(1.1, (0.16 * num(m3_44623))), (0.95 * ripe_44627), c2_44619, l_44617, T4_44618, m3_44623, css11_44620, mixc12_44621, K_44616, L2_44622); });
}
return undefined;
}
// function 14440
Value w6618(const Call& c) { (void)c;   const Value barns_44876 = c.fn->held_()[0]; const Value gate3_44878 = c.fn->held_()[1]; const Value pane9_44877 = c.fn->held_()[2];  const Value t97034 = listOf(c[0]); Value a2_44879 = element(t97034, 0.0); Value w_44880 = element(t97034, 1.0); Value H5_44881 = element(t97034, 2.0); Value R3_44882 = element(t97034, 3.0); Value e_44883 = c[1]; 
if (truthy(({ const Value t97035 = e_44883; !truthy(t97035) ? t97035 : barns_44876; }))) {
{
(void)({ const Value t97036 = gate3_44878; ({ const Value t97037[] = {listed({add(a2_44879, Value((num(w_44880) * 0.36))), Value(0.0), Value(Jmin(3.6, (num(w_44880) * 0.4))), Value(Jmin(3.6, (num(H5_44881) - 0.8)))})}; invoke(t97036, NM(5), SITE(63411), t97037, uint32_t(1)); }); });
if (less(w_44880, Value(10.0), 1)) {
(void)({ const Value t97038 = pane9_44877; ({ const Value t97039[] = {listed({add(a2_44879, Value((num(w_44880) * 0.74))), Value(1.6), Value(1.0), Value(0.8)}), listed({add(a2_44879, Value((num(w_44880) * 0.12))), Value(1.6), Value(1.0), Value(0.8)})}; invoke(t97038, NM(5), SITE(63412), t97039, uint32_t(2)); }); });
}
return undefined;
}
}
double n3_44884 = Jmax(2.0, Jround((num(w_44880) / 2.9))); double d_44885 = (num(w_44880) / n3_44884); double q2_44886 = double(i32((n3_44884 / 2.0)) | i32(0.0));
{ double g_44887 = 0.0;
for (; (g_44887 < n3_44884); (g_44887 = (g_44887 + 1.0))) {
{
Value u_44888 = add(a2_44879, Value((d_44885 * (g_44887 + 0.5))));
if ((g_44887 == q2_44886)) {
(void)({ const Value t97041 = gate3_44878; ({ const Value t97042[] = {listed({Value((num(u_44888) - 0.55)), Value(0.0), Value(1.1), Value(2.1)})}; invoke(t97041, NM(5), SITE(63413), t97042, uint32_t(1)); }); });
} else {
(void)({ const Value t97043 = pane9_44877; ({ const Value t97044[] = {listed({Value((num(u_44888) - 0.5)), Value(1.0), Value(1.0), Value(1.25)})}; invoke(t97043, NM(5), SITE(63414), t97044, uint32_t(1)); }); });
}
{ double b_44889 = 3.5;
for (; less(Value((b_44889 + 1.6)), H5_44881, 0); (void)(b_44889 = (b_44889 + 2.8))) {
(void)({ const Value t97046 = pane9_44877; ({ const Value t97047[] = {listed({Value((num(u_44888) - 0.5)), Value(b_44889), Value(1.0), Value(1.2)})}; invoke(t97046, NM(5), SITE(63415), t97047, uint32_t(1)); }); });
} }
}
} }
if (less(R3_44882, Value(3.6), 1)) {
(void)({ const Value t97048 = pane9_44877; ({ const Value t97049[] = {listed({Value((num(add(a2_44879, Value((num(w_44880) / 2.0)))) - 0.5)), add(H5_44881, Value(0.5)), Value(1.0), Value(1.1)})}; invoke(t97048, NM(5), SITE(63416), t97049, uint32_t(1)); }); });
}
return undefined;
}
// day 14886
Value w6645(const Call& c) { (void)c;     Value e_44984 = c[0]; 
return Value(less(get(e_44984, NM(289), SITE(63568)), Value((-4.0)), 1));
}
// quayanglers 15457
Value w6679(const Call& c) { Globals& G = *now_; (void)c;     Value K_45094 = c[0]; Value q2_45095 = c[1]; Value T4_45096 = c[2]; 
Value P14_45097 = f89(K_45094, T4_45096, undefined); Value R3_45098 = ({ const Value t97433 = get(({ Value t97431 = get(K_45094, NM(344), SITE(63683)); element(t97431, get(K_45094, NM(345), SITE(63684))); }), NM(394), SITE(63685)); truthy(t97433) ? t97433 : get(({ Value t97432 = get(K_45094, NM(344), SITE(63686)); element(t97432, get(K_45094, NM(347), SITE(63687))); }), NM(394), SITE(63688)); });
if (((!truthy(({ const Value t97434[] = {K_45094}; call(G.out_496, undefined, t97434, uint32_t(1)); })) || !truthy(R3_45098)) || ({ Value t97437 = ({ const Value t97435 = get(K_45094, NM(62), SITE(63689)); ({ const Value t97436[] = {get(q2_45095, NM(81), SITE(63690)), Value(100.0)}; invoke(t97435, NM(6), SITE(63691), t97436, uint32_t(2)); }); }); less(t97437, add(get(R3_45098, NM(395), SITE(63692)), Value(1.0)), 1); }))) {
return undefined;
}
{ double e_45100 = 0.0;
for (; (e_45100 < 3.0); (e_45100 = (e_45100 + 1.0))) {
{
double a2_45101 = ((e_45100 - 1.0) * 4.4);
(void)({ const Value t97439[] = {K_45094, q2_45095, Value(a2_45101), made(SHAPE(1165), {(truthy(double(i32(e_45100) & i32(1.0))) ? TX(638) : TX(847)), TX(235), Value((-1.0)), Value((1.0 + double(i32(e_45100) & i32(1.0)))), ({ Value t97440 = listed({TX(363), TX(6085), TX(1039)}); element(t97440, e_45100); })}), Value(e_45100)}; call(G.one2_498, undefined, t97439, uint32_t(5)); });
(void)({ const Value t97441 = P14_45097; ({ const Value t97442[] = {listed({listed({listed({Value((a2_45101 - 0.4)), Value(0.9)}), listed({Value((a2_45101 - 2.4)), Value(3.1)}), listed({Value((a2_45101 - 3.6)), Value(3.4)})})}), get(P14_45097, NM(196), SITE(63693)), Value(0.9)}; invoke(t97441, NM(205), SITE(63694), t97442, uint32_t(3)); }); });
(void)({ const Value t97443 = P14_45097; ({ const Value t97444[] = {Value((a2_45101 + 0.7)), Value(0.0), Value(0.5), Value(0.4), listed({Value(214.0), Value(216.0), Value(210.0)})}; invoke(t97443, NM(204), SITE(63695), t97444, uint32_t(5)); }); });
}
} }
const Value t97445 = K_45094; needObject(t97445); Value c2_45099 = get(t97445, NM(99), SITE(63696));
(void)({ const Value t97446 = c2_45099; invoke(t97446, NM(132), SITE(63697), nullptr, uint32_t(0)); });
{ double e_45102 = 0.0;
for (; (e_45102 < 4.0); (e_45102 = (e_45102 + 1.0))) {
(void)({ const Value t97448 = K_45094; ({ const Value t97449[] = {c2_45099, ({ const Value t97450 = P14_45097; ({ const Value t97451[] = {Value((std::sin(({ double t97452 = (num(get(K_45094, NM(94), SITE(63698))) * 0.5); (t97452 + (e_45102 * 2.0)); })) * 6.0))}; invoke(t97450, NM(76), SITE(63699), t97451, uint32_t(1)); }); }), ({ const Value t97453 = P14_45097; ({ const Value t97454[] = {Value((6.0 + (1.5 * std::sin(({ double t97455 = (num(get(K_45094, NM(94), SITE(63700))) * 0.8); (t97455 + e_45102); })))))}; invoke(t97453, NM(198), SITE(63701), t97454, uint32_t(1)); }); }), Value((0.55 * num(get(P14_45097, NM(191), SITE(63702))))), Value(({ double t97456 = (num(get(K_45094, NM(94), SITE(63703))) * 19.0); (t97456 + e_45102); })), Value(0.7), Value(0.2), Value(1.0)}; invoke(t97448, NM(1450), SITE(63704), t97449, uint32_t(8)); }); });
} }
(void)({ const Value t97457 = get(T4_45096, NM(196), SITE(63705)); set(c2_45099, NM(131), t97457, SITE(63706)); t97457; });
(void)({ const double t97458 = 1.1; set(c2_45099, NM(135), Value(t97458), SITE(63707)); t97458; });
(void)({ const Value t97459 = c2_45099; invoke(t97459, NM(136), SITE(63708), nullptr, uint32_t(0)); });
return undefined;
}
// pickers 15532
Value w6685(const Call& c) { Globals& G = *now_; (void)c;     Value K_45132 = c[0]; Value q2_45133 = c[1]; Value T4_45134 = c[2]; 
Value P14_45135 = f89(K_45132, T4_45134, undefined); Value doy_45136 = ({ const Value t97560[] = {K_45132}; call(G.doyOf_270, undefined, t97560, uint32_t(1)); }); bool on13_45137 = (less(doy_45136, Value(236.0), 1) && less(doy_45136, Value(300.0), 0));
{ double e_45138 = 0.0;
for (; (e_45138 < 3.0); (e_45138 = (e_45138 + 1.0))) {
{
(void)({ const Value t97562 = P14_45135; ({ const Value t97563[] = {Value((3.0 + (e_45138 * 1.35))), Value(0.0), Value(1.2), Value(0.75), listed({Value(176.0), Value(146.0), Value(100.0)})}; invoke(t97562, NM(204), SITE(63779), t97563, uint32_t(5)); }); });
if (on13_45137) {
(void)({ const Value t97564[] = {({ Obj* t97565 = object(2); copyInto(t97565, P14_45135); t97565->put(NM(207), Value(function(w6686, "disc", 5, {P14_45135}, 2))); Value{t97565}; }), Value((3.1 + (e_45138 * 1.35))), Value(1.0), Value(7.0), listed({listed({Value(196.0), Value(60.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(60.0)})}), Value(0.15)}; call(G.heap_505, undefined, t97564, uint32_t(6)); });
}
}
} }
if (!truthy(({ const Value t97566[] = {K_45132}; call(G.out_496, undefined, t97566, uint32_t(1)); }))) {
return undefined;
}
if (on13_45137) {
{
for (Walk t97567(listed({Value((-3.0)), Value(0.0)})); t97567.next();) { Value a2_45144 = t97567.now();
(void)({ const Value t97568 = P14_45135; ({ const Value t97569[] = {listed({listed({listed({a2_45144, Value(0.0)}), listed({add(a2_45144, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_45144, Value(1.4)), Value(0.0)}), listed({add(a2_45144, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_45144, Value(0.2)), Value(1.0)}), listed({add(a2_45144, Value(1.2)), Value(1.0)})}), listed({listed({add(a2_45144, Value(0.45)), Value(2.0)}), listed({add(a2_45144, Value(0.95)), Value(2.0)})})}), listed({Value(170.0), Value(134.0), Value(88.0)}), Value(1.1)}; invoke(t97568, NM(205), SITE(63780), t97569, uint32_t(3)); }); });
}
(void)({ const Value t97570[] = {K_45132, q2_45133, Value(1.4), made(SHAPE(1167), {TX(608), TX(60), Value(1.0)})}; call(G.one2_498, undefined, t97570, uint32_t(4)); });
(void)({ const Value t97571[] = {K_45132, q2_45133, Value((-1.4)), made(SHAPE(1164), {TX(940), Value((-1.0)), Value(2.0), TX(6089)}), Value(1.0)}; call(G.one2_498, undefined, t97571, uint32_t(5)); });
(void)({ const Value t97572[] = {K_45132, q2_45133, Value(2.6), made(SHAPE(2), {TX(608), Value(1.0)}), Value(2.0)}; call(G.one2_498, undefined, t97572, uint32_t(5)); });
}
} else {
{
(void)({ const Value t97573[] = {K_45132, q2_45133, Value(0.0), made(SHAPE(1167), {TX(608), TX(915), Value(1.0)})}; call(G.one2_498, undefined, t97573, uint32_t(4)); });
}
}
(void)({ const Value t97574 = K_45132; ({ const Value t97575[] = {made(SHAPE(415), {TX(1653), add(get(q2_45133, NM(81), SITE(63781)), Value(10.0)), Value(1.0), Value(0.0), Value(3.6), TX(6090), Value(0.0), Value(1.0), Value(true)}), get(q2_45133, NM(74), SITE(63782)), get(T4_45134, NM(1407), SITE(63783))}; invoke(t97574, NM(1442), SITE(63784), t97575, uint32_t(3)); }); });
return undefined;
}
// borderstone 16109
Value w6733(const Call& c) { Globals& G = *now_; (void)c;     Value K_45467 = c[0]; Value q2_45468 = c[1]; Value T4_45469 = c[2]; 
Value P14_45470 = f89(K_45467, T4_45469, undefined);
(void)({ const Value t98553 = T4_45469; ({ const Value t98554[] = {get(T4_45469, NM(0), SITE(64409)), get(T4_45469, NM(33), SITE(64410)), Value(0.8)}; invoke(t98553, NM(281), SITE(64411), t98554, uint32_t(3)); }); });
(void)({ const Value t98555 = P14_45470; ({ const Value t98556[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), listed({Value(132.0), Value(128.0), Value(120.0)})}; invoke(t98555, NM(204), SITE(64412), t98556, uint32_t(5)); }); });
(void)({ const Value t98557 = P14_45470; ({ const Value t98558[] = {listed({listed({Value((-0.45)), Value(0.3)}), listed({Value((-0.42)), Value(2.1)}), listed({Value(0.0), Value(2.6)}), listed({Value(0.42), Value(2.1)}), listed({Value(0.45), Value(0.3)})}), listed({Value(158.0), Value(154.0), Value(146.0)})}; invoke(t98557, NM(203), SITE(64413), t98558, uint32_t(2)); }); });
(void)({ const Value t98559 = P14_45470; ({ const Value t98560[] = {Value((-0.24)), Value(1.1), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.48), Value(0.6), Value(1.0), made(SHAPE(1152), {listed({Value(110.0), Value(108.0), Value(104.0)}), Value(0.0)})}; invoke(t98559, NM(214), SITE(64414), t98560, uint32_t(10)); }); });
if (truthy(({ const bool t98564 = less(({ const Value t98561 = T4_45469; ({ const Value t98562[] = {Value(1.0)}; invoke(t98561, NM(97), SITE(64415), t98562, uint32_t(1)); }); }), Value(0.5), 0); !t98564 ? Value(t98564) : ({ const Value t98563[] = {K_45467}; call(G.out_496, undefined, t98563, uint32_t(1)); }); }))) {
(void)({ const Value t98565[] = {K_45467, q2_45468, Value(1.8), made(SHAPE(1177), {Value((-1.0)), TX(915), Value(2.0), TX(6132)})}; call(G.one2_498, undefined, t98565, uint32_t(4)); });
}
return undefined;
}
// farm 17726
Value w6789(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_574, NM(2492), SITE(64492)), get(G.TOW_575, NM(2493), SITE(64493))});
}
// rnd 18358
Value w6811(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t98915 = get(self, NM(798), SITE(64572)); invoke(t98915, NM(1274), SITE(64573), nullptr, uint32_t(0)); });
}
// constructor 18741
Value w6837(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_45784 = c[0]; 
(void)({ const Value t99226 = w_45784; set(self, NM(32), t99226, SITE(64913)); t99226; });
(void)({ const Value t99227 = construct(global(NM(369), SITE(64914)), nullptr, uint32_t(0)); set(self, NM(191), t99227, SITE(64915)); t99227; });
return self;
}
// usual 20472
Value w7003(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_46675 = c[0]; 
Value R3_46676 = ({ Value t101673 = get(get(get(self, NM(32), SITE(67462)), NM(62), SITE(67463)), NM(365), SITE(67464)); element(t101673, get(p_46675, NM(348), SITE(67465))); }); Value v_46677 = (truthy(get(p_46675, NM(66), SITE(67475))) ? get(get(get(self, NM(798), SITE(67466)), NM(867), SITE(67467)), NM(66), SITE(67468)) : (truthy(({ const Value t101676 = get(R3_46676, NM(455), SITE(67473)); !truthy(t101676) ? t101676 : Value(!equal(get(p_46675, NM(385), SITE(67474)), TX(161))); })) ? get(R3_46676, NM(455), SITE(67469)) : ({ const Value t101675 = ({ Value t101674 = get(get(self, NM(798), SITE(67470)), NM(867), SITE(67471)); element(t101674, get(p_46675, NM(385), SITE(67472))); }); truthy(t101675) ? t101675 : Value(25.0); })));
return Value(({ double t101681 = (num(v_46677) * (truthy(get(p_46675, NM(443), SITE(67477))) ? Jmin(1.0, (((num(get(p_46675, NM(443), SITE(67476))) / 3.6) * 1.04) / num(v_46677))) : 1.0)); (t101681 * (1.0 - num(({ const Value t101680 = ({ Value t101678; t101678 = ({ const Value t101679 = get(get(self, NM(32), SITE(67478)), NM(383), SITE(67479)); if (t101679.none()) goto L101677; get(t101679, NM(455), SITE(67480)); }); L101677: t101678; }); truthy(t101680) ? t101680 : Value(0.0); })))); }));
}
// squat 21687
Value w7073(const Call& c) { Globals& G = *now_; (void)c;     Value t_47100 = c[0]; 
return made(SHAPE(1239), {Value(0.26), Value((-0.14)), Value(0.4), listed({Value(0.34), Value((-0.22))}), listed({Value(0.3), Value((-0.26))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.04)), Value(0.0)})}), Value((0.08 * num(({ const Value t103003[] = {Value((num(t_47100) * 0.6))}; call(G.sin2_668, undefined, t103003, uint32_t(1)); }))))});
}
// write 21783
Value w7129(const Call& c) { Globals& G = *now_; (void)c;     Value t_47164 = c[0]; 
return made(SHAPE(1233), {listed({Value((0.3 + (0.02 * num(({ const Value t103113[] = {Value((num(t_47164) * 14.0))}; call(G.sin2_668, undefined, t103113, uint32_t(1)); }))))), Value((-0.18))}), listed({Value(0.26), Value((-0.22))}), Value(0.34)});
}
// most 26330
double f7331(bool wide3_47849, Value S37_47845) { 
return (f7332(S37_47845) ? 1.0 : (wide3_47849 ? 3.0 : 2.0));
}
// group4 32911
Value w7573(const Call& c) { (void)c;     Value S37_48623 = c[0]; Value who4_48624 = c[1]; Value n3_48625 = c[2]; Value t108547 = c[3]; if (t108547.undef()) t108547 = TX(35); Value from3_48626 = t108547; Value t108548 = c[4]; if (t108548.undef()) t108548 = Value(1.0); Value gap3_48627 = t108548; 
return ({ const Value t108549 = global(NM(126), SITE(73152)); ({ const Value t108550[] = {made(SHAPE(9), {n3_48625}), Value(function(w7574, "", 2, {S37_48623, who4_48624, from3_48626, gap3_48627}, 2))}; invoke(t108549, NM(127), SITE(73153), t108550, uint32_t(2)); }); });
}
// inCar 34033
Value w7629(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_48836 = c[0]; 
Value L2_48837 = self; bool near11_48839 = (equal(get(g_48836, NM(493), SITE(73690)), TX(1089)) || equal(get(g_48836, NM(493), SITE(73691)), TX(913)));
return ({ Obj* t109179 = object(12); t109179->put(NM(192), g_48836); accessor(t109179, NM(0), Value(function(w7631, "x", 0, {g_48836, L2_48837}, 0)), false); accessor(t109179, NM(74), Value(function(w7632, "z", 0, {g_48836}, 0)), false); accessor(t109179, NM(77), Value(function(w7633, "side", 0, {g_48836, Value(near11_48839)}, 0)), false); t109179->put(NM(11), get(g_48836, NM(11), SITE(73692))); accessor(t109179, NM(508), Value(function(w7634, "back", 0, {g_48836}, 0)), false); accessor(t109179, NM(330), Value(function(w7635, "front", 0, {g_48836}, 0)), false); t109179->put(NM(892), Value(function(w7636, "out", 1, {L2_48837, Value(near11_48839)}, 0))); t109179->put(NM(899), Value(function(w7637, "into", 1, {L2_48837, g_48836}, 0))); t109179->put(NM(900), Value(function(w7638, "start", 0, {L2_48837}, 0))); t109179->put(NM(901), Value(function(w7639, "leave", 0, {g_48836, L2_48837}, 0))); t109179->put(NM(922), Value(function(w7640, "dash", 0, {g_48836, L2_48837}, 0))); Value{t109179}; });
}
// dash 34063
Value w7640(const Call& c) { (void)c; Value self = c.self;  const Value g_48836 = c.fn->held_()[0]; const Value L2_48837 = c.fn->held_()[1];   
(void)({ const bool t109223 = false; set(g_48836, NM(474), Value(t109223), SITE(73725)); t109223; });
(void)({ const Value t109224 = get(g_48836, NM(93), SITE(73726)); set(g_48836, NM(82), t109224, SITE(73727)); t109224; });
(void)({ const bool t109225 = true; set(g_48836, NM(916), Value(t109225), SITE(73728)); t109225; });
(void)({ const Value t109226 = L2_48837; ({ const Value t109227[] = {TX(6266), Value((-10.0)), self}; invoke(t109226, NM(870), SITE(73729), t109227, uint32_t(3)); }); });
return undefined;
}
// block 34474
Value w7709(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49071 = c[0]; Value z_49072 = c[1]; Value x02_49073 = c[2]; Value z0_49074 = c[3]; 
Value P14_49075 = get(get(self, NM(897), SITE(74431)), NM(81), SITE(74432));
for (Walk t109914(get(get(self, NM(1370), SITE(74433)), NM(156), SITE(74434))); t109914.next();) { Value g_49080 = t109914.now();
{
Value l_49081 = ({ const Value t109921 = ({ Value t109916; t109916 = ({ const Value t109917 = get(g_49080, NM(335), SITE(74435)); if (t109917.none()) goto L109915; get(t109917, NM(156), SITE(74436)); }); L109915: t109916; }); truthy(t109921) ? t109921 : ({ Value t109919; t109919 = ({ const Value t109920 = get(g_49080, NM(2539), SITE(74437)); if (t109920.none()) goto L109918; get(t109920, NM(156), SITE(74438)); }); L109918: t109919; }); });
if (truthy(l_49081)) {
{

if (truthy(({ const Value t109922 = f7711(x_49071, z_49072, l_49081, P14_49075); !truthy(t109922) ? t109922 : Value(!truthy(f7711(x02_49073, z0_49074, l_49081, P14_49075))); }))) {
return g_49080;
}
}
}
}
}
for (Walk t109923(get(get(self, NM(1370), SITE(74439)), NM(156), SITE(74440))); t109923.next();) { Value g_49088 = t109923.now();
{
Value b_49089 = get(g_49088, NM(204), SITE(74441));
if ((!truthy(b_49089) || (less(({ const Value t109924[] = {get(g_49088, NM(141), SITE(74442))}; call(G.abs7_975, undefined, t109924, uint32_t(1)); }), Value(0.05), 0) && !truthy(get(g_49088, NM(819), SITE(74443)))))) {
continue;
}
Value n3_49091 = f7713(x_49071, z_49072, P14_49075, b_49089);
if ((less(n3_49091, Value(0.3), 0) && less(n3_49091, Value((num(f7713(x02_49073, z0_49074, P14_49075, b_49089)) - 0.0001)), 0))) {
return g_49088;
}
}
}
for (Walk t109925(get(get(self, NM(1370), SITE(74444)), NM(156), SITE(74445))); t109925.next();) { Value g_49096 = t109925.now();
if (truthy(({ const Value t109936 = f7710(g_49096, x_49071, z_49072, P14_49075); !truthy(t109936) ? t109936 : ({ const bool t109935 = !truthy(f7710(g_49096, x02_49073, z0_49074, P14_49075)); t109935 ? Value(t109935) : ({ const Value t109934 = ({ const Value t109926 = get(g_49096, NM(896), SITE(74446)); truthy(t109926) ? t109926 : Value(less(get(g_49096, NM(93), SITE(74447)), Value(0.0), 0)); }); !truthy(t109934) ? t109934 : Value(({ Value t109933 = ({ const Value t109927[] = {Value(({ Value t109928 = add(x_49071, P14_49075); (num(t109928) - num(get(g_49096, NM(81), SITE(74448)))); })), Value((({ double t109929 = (30.0 - num(z_49072)); (t109929 - num(get(g_49096, NM(820), SITE(74449)))); }) * 2.0))}; call(G.hypot5_976, undefined, t109927, uint32_t(2)); }); less(t109933, ({ const Value t109930[] = {Value(({ Value t109931 = add(x02_49073, P14_49075); (num(t109931) - num(get(g_49096, NM(81), SITE(74450)))); })), Value((({ double t109932 = (30.0 - num(z0_49074)); (t109932 - num(get(g_49096, NM(820), SITE(74451)))); }) * 2.0))}; call(G.hypot5_976, undefined, t109930, uint32_t(2)); }), 0); })); }); }); }))) {
return g_49096;
}
}
return null;
}
// one 34568
Value w7729(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_49152 = c[0]; 
Value P14_49153 = get(self, NM(897), SITE(74561));
return Value(function(w7730, "", 1, {P14_49153, a2_49152}, 2));
}
// hat 34850
Value w7781(const Call& c) { Globals& G = *now_; (void)c;     Value K_49449 = c[0]; Value a2_49450 = c[1]; Value x_49451 = c[2]; Value y_49452 = c[3]; Value m3_49453 = c[4]; Value t_49454 = c[5]; Value line8_49455 = c[6]; 
Value P14_49456 = ({ const Value t110512[] = {K_49449, a2_49450, x_49451, y_49452, m3_49453, line8_49455}; call(G.pen2_997, undefined, t110512, uint32_t(6)); });
(void)({ const Value t110513 = P14_49456; ({ const Value t110514[] = {listed({listed({Value((-0.22)), Value(0.02)}), listed({Value(0.22), Value(0.02)}), listed({Value(0.1), Value(0.06)}), listed({Value(0.08), Value(0.14)}), listed({Value((-0.08)), Value(0.14)}), listed({Value((-0.1)), Value(0.06)})}), ({ const Value t110515[] = {({ const Value t110516 = get(a2_49450, NM(121), SITE(74796)); truthy(t110516) ? t110516 : TX(345); })}; call(t_49454, undefined, t110515, uint32_t(1)); })}; invoke(t110513, NM(242), SITE(74797), t110514, uint32_t(2)); }); });
return undefined;
}
// cloudy 37850
Value w7898(const Call& c) { (void)c;     Value x_50136 = c[0]; Value w_50137 = c[1]; Value h4_50138 = c[2]; Value r_50139 = c[3]; Value cols_50140 = c[4]; Value n3_50141 = c[5]; Value s2_50142 = c[6]; 
{ double i_50143 = 0.0;
for (; less(Value(i_50143), n3_50141, 0); (i_50143 = (i_50143 + 1.0))) {
{
double X_50144 = (num(call(r_50139, undefined, nullptr, uint32_t(0))) * num(w_50137)); double Y_50145 = (num(call(r_50139, undefined, nullptr, uint32_t(0))) * num(h4_50138)); double R3_50146 = (num(add(s2_50142, Value((num(call(r_50139, undefined, nullptr, uint32_t(0))) * num(s2_50142))))) * num(h4_50138)); Value g_50147 = ({ const Value t112094 = x_50136; ({ const Value t112095[] = {Value(X_50144), Value(Y_50145), Value(0.0), Value(X_50144), Value(Y_50145), Value(R3_50146)}; invoke(t112094, NM(236), SITE(75968), t112095, uint32_t(6)); }); }); Value c2_50148 = element(cols_50140, ({ double t112096 = i_50143; Jmod(t112096, num(lengthOf(cols_50140, SITE(75969)))); }));
(void)({ const Value t112097 = g_50147; ({ const Value t112098[] = {Value(0.0), add(c2_50148, TX(6342))}; invoke(t112097, NM(226), SITE(75970), t112098, uint32_t(2)); }); });
(void)({ const Value t112099 = g_50147; ({ const Value t112100[] = {Value(1.0), add(c2_50148, TX(2264))}; invoke(t112099, NM(226), SITE(75971), t112100, uint32_t(2)); }); });
(void)({ const Value t112101 = g_50147; set(x_50136, NM(49), t112101, SITE(75972)); t112101; });
(void)({ const Value t112102 = x_50136; ({ const Value t112103[] = {Value((X_50144 - R3_50146)), Value((Y_50145 - R3_50146)), Value((2.0 * R3_50146)), Value((2.0 * R3_50146))}; invoke(t112102, NM(235), SITE(75973), t112103, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 38031
Value w7918(const Call& c) { (void)c;   const Value v_50265 = c.fn->held_()[0];  Value p_50266 = c[0]; 
return Value(equal(get(p_50266, NM(99), SITE(76086)), v_50265));
}
// other 38044
Value w7923(const Call& c) { Globals& G = *now_; (void)c;     Value i_50274 = c[0]; Value t112340 = c[1]; if (t112340.undef()) t112340 = Value(0.0); Value id_50275 = t112340; Value t112341 = c[2]; if (t112341.undef()) t112341 = ({ const Value t112342[] = {i_50274}; call(G.worn_1078, undefined, t112342, uint32_t(1)); }); Value not_50276 = t112341; 
Value l_50277 = element(G.PAINTS_1068, i_50274);
double n3_50278 = ({ double t112344 = std::fabs((({ double t112343 = (num(id_50275) * 7.0); (t112343 + (num(i_50274) * 3.0)); }) + 1.0)); Jmod(t112344, num(lengthOf(l_50277, SITE(76088)))); });
if (equal(element(l_50277, n3_50278), not_50276)) {
(void)(n3_50278 = ({ double t112345 = (n3_50278 + 1.0); Jmod(t112345, num(lengthOf(l_50277, SITE(76089)))); }));
}
return element(l_50277, n3_50278);
}
// ventsOf 38099
Value w7927(const Call& c) { Globals& G = *now_; (void)c;     Value i_50282 = c[0]; Value d_50283 = c[1]; 
Value l_50284 = Value(array()); Value out7_50285 = Value(object());
for (Walk t112358(({ const Value t112359 = element(G.VENTS_1082, i_50282); truthy(t112359) ? t112359 : Value(array()); })); t112358.next();) { Value row7_50286 = t112358.now();
{
if (truthy(({ const Value t112360 = row7_50286; ({ const Value t112361[] = {TX(6405)}; invoke(t112360, NM(325), SITE(76097), t112361, uint32_t(1)); }); }))) {
{
const Value t112366 = listOf(({ const Value t112364 = ({ const Value t112362 = row7_50286; ({ const Value t112363[] = {Value(5.0)}; invoke(t112362, NM(187), SITE(76098), t112363, uint32_t(1)); }); }); ({ const Value t112365[] = {TX(102)}; invoke(t112364, NM(45), SITE(76099), t112365, uint32_t(1)); }); })); Value k_50290 = element(t112366, 0.0); Value r_50291 = element(t112366, 1.0); const Value t112371 = listOf(({ const Value t112369 = ({ const Value t112367 = r_50291; ({ const Value t112368[] = {TX(1356)}; invoke(t112367, NM(45), SITE(76100), t112368, uint32_t(1)); }); }); ({ const Value t112370[] = {global(NM(1012), SITE(76101))}; invoke(t112369, NM(41), SITE(76102), t112370, uint32_t(1)); }); })); Value a2_50292 = element(t112371, 0.0); Value t112372 = element(t112371, 1.0); if (t112372.undef()) t112372 = a2_50292; Value b_50293 = t112372;
{ Value n3_50294 = a2_50292;
for (; less(n3_50294, b_50293, 2); (n3_50294 = Value((num(n3_50294) + 1.0)))) {
(void)({ const Value t112377 = ({ const Value t112375 = out7_50285; const Value t112376 = k_50290; Value t112374 = element(t112375, t112376); if (!truthy(t112374)) { t112374 = construct(global(NM(428), SITE(76103)), nullptr, uint32_t(0)); put(t112375, t112376, t112374); } t112374; }); ({ const Value t112378[] = {n3_50294}; invoke(t112377, NM(432), SITE(76104), t112378, uint32_t(1)); }); });
} }
continue;
}
}
Value m3_50287 = ({ const Value t112379 = row7_50286; ({ const Value t112380[] = {regex(TX(6406), "")}; invoke(t112379, NM(1014), SITE(76105), t112380, uint32_t(1)); }); });
if (!truthy(m3_50287)) {
throw Thrown{({ const Value t112381[] = {add(add(add(TX(6407), i_50282), TX(2585)), row7_50286)}; call(global(NM(1457), SITE(76106)), undefined, t112381, uint32_t(1)); })};
}
Value v_50288 = ({ const Value t112385 = ({ const Value t112383 = ({ const Value t112382 = element(m3_50287, 2.0); invoke(t112382, NM(1025), SITE(76107), nullptr, uint32_t(0)); }); ({ const Value t112384[] = {TX(183)}; invoke(t112383, NM(45), SITE(76108), t112384, uint32_t(1)); }); }); ({ const Value t112386[] = {global(NM(1012), SITE(76109))}; invoke(t112385, NM(41), SITE(76110), t112386, uint32_t(1)); }); }); Value q2_50289 = ((equal(element(m3_50287, 1.0), TX(1343)) || equal(element(m3_50287, 1.0), TX(1342))) ? made(SHAPE(1358), {element(v_50288, 0.0), element(v_50288, 1.0), ({ const Value t112387 = element(v_50288, 2.0); truthy(t112387) ? t112387 : Value(0.0); }), ({ const Value t112388 = element(v_50288, 3.0); truthy(t112388) ? t112388 : Value(1.0); })}) : (equal(element(m3_50287, 1.0), TX(1344)) ? made(SHAPE(971), {element(v_50288, 0.0), element(v_50288, 1.0)}) : made(SHAPE(687), {element(v_50288, 0.0)})));
if (!truthy(({ const Value t112389 = regex(TX(6408), ""); ({ const Value t112390[] = {element(m3_50287, 3.0)}; invoke(t112389, NM(186), SITE(76111), t112390, uint32_t(1)); }); }))) {
{
(void)({ const Value t112391 = l_50284; ({ const Value t112392[] = {({ Obj* t112393 = object(3); t112393->put(NM(9), element(m3_50287, 1.0)); copyInto(t112393, q2_50289); t112393->put(NM(202), element(m3_50287, 3.0)); Value{t112393}; })}; invoke(t112391, NM(5), SITE(76112), t112392, uint32_t(1)); }); });
continue;
}
}
for (Walk t112394(({ const Value t112395 = element(m3_50287, 3.0); ({ const Value t112396[] = {TX(183)}; invoke(t112395, NM(45), SITE(76113), t112396, uint32_t(1)); }); })); t112394.next();) { Value ref_50295 = t112394.now();
{
const Value t112399 = listOf(({ const Value t112397 = ref_50295; ({ const Value t112398[] = {TX(102)}; invoke(t112397, NM(45), SITE(76114), t112398, uint32_t(1)); }); })); Value k_50296 = element(t112399, 0.0); Value r_50297 = element(t112399, 1.0); const Value t112404 = listOf(({ const Value t112402 = ({ const Value t112400 = r_50297; ({ const Value t112401[] = {TX(1356)}; invoke(t112400, NM(45), SITE(76115), t112401, uint32_t(1)); }); }); ({ const Value t112403[] = {global(NM(1012), SITE(76116))}; invoke(t112402, NM(41), SITE(76117), t112403, uint32_t(1)); }); })); Value a2_50298 = element(t112404, 0.0); Value t112405 = element(t112404, 1.0); if (t112405.undef()) t112405 = a2_50298; Value b_50299 = t112405; Value S37_50300 = ({ const Value t112406[] = {element(d_50283, k_50296)}; call(G.split_1083, undefined, t112406, uint32_t(1)); });
{ Value n3_50301 = a2_50298;
for (; less(n3_50301, b_50299, 2); (n3_50301 = Value((num(n3_50301) + 1.0)))) {
{
if (!truthy(element(S37_50300, n3_50301))) {
throw Thrown{({ const Value t112408[] = {add(add(add(TX(6407), i_50282), TX(2585)), ref_50295)}; call(global(NM(1457), SITE(76118)), undefined, t112408, uint32_t(1)); })};
}
(void)({ const Value t112412 = ({ const Value t112410 = out7_50285; const Value t112411 = k_50296; Value t112409 = element(t112410, t112411); if (!truthy(t112409)) { t112409 = construct(global(NM(428), SITE(76119)), nullptr, uint32_t(0)); put(t112410, t112411, t112409); } t112409; }); ({ const Value t112413[] = {n3_50301}; invoke(t112412, NM(432), SITE(76120), t112413, uint32_t(1)); }); });
(void)({ const Value t112414 = l_50284; ({ const Value t112415[] = {({ Obj* t112416 = object(3); t112416->put(NM(9), element(m3_50287, 1.0)); copyInto(t112416, q2_50289); t112416->put(NM(202), element(S37_50300, n3_50301)); Value{t112416}; })}; invoke(t112414, NM(5), SITE(76121), t112415, uint32_t(1)); }); });
}
} }
}
}
}
}
return made(SHAPE(1359), {l_50284, out7_50285});
}
// function 41078
Value w7949(const Call& c) { (void)c;   const Value U2_50363 = c.fn->held_()[0];  Value v_50393 = c[0]; 
return Value(({ double t112581 = ({ Value t112579 = element(v_50393, 0.0); (num(t112579) * num(element(U2_50363, 0.0))); }); (t112581 + ({ Value t112580 = element(v_50393, 1.0); (num(t112580) * num(element(U2_50363, 1.0))); })); }));
}
// function 44698
Value w8152(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_51531 = c.fn->held_()[0]; const Value ph_51530 = c.fn->held_()[1]; const Value s22_51532 = c.fn->held_()[2]; const Value W6_51528 = c.fn->held_()[3];  Value x_51533 = c[0]; Value y_51534 = c[1]; 
Value m3_51535 = ({ const Value t114509[] = {add(Value((num(x_51533) * 0.24)), s2_51531), Value(({ double t114510 = (num(y_51534) * 0.3); (t114510 + (num(ph_51530) * 0.02)); }))}; call(G.fb_1196, undefined, t114509, uint32_t(2)); }); Value f3_51536 = ({ const Value t114511[] = {add(Value((num(x_51533) * 0.7)), s22_51532), Value(({ double t114512 = (num(y_51534) * 1.1); (t114512 + (num(ph_51530) * 0.03)); }))}; call(G.fb_1196, undefined, t114511, uint32_t(2)); }); double u_51537 = (((num(x_51533) / num(W6_51528)) - 0.5) * 2.0); double top2_51538 = ({ double t114513 = ((0.72 - ((0.45 * u_51537) * u_51537)) * (0.78 + (0.75 * num(m3_51535)))); (t114513 + (0.1 * num(f3_51536))); });
(void)(G.A_1198 = Value(({ double t114519 = ({ double t114518 = ({ double t114516 = (1.0 - num(({ const Value t114514[] = {y_51534, Value((top2_51538 * 0.35)), Value((top2_51538 + 0.1))}; call(G.ease_28, undefined, t114514, uint32_t(3)); }))); (t114516 * num(({ const Value t114515[] = {y_51534, Value((-0.02)), Value(0.16)}; call(G.ease_28, undefined, t114515, uint32_t(3)); }))); }); (t114518 * (1.0 - num(({ const Value t114517[] = {Value((std::fabs(u_51537) + (0.3 * num(m3_51535)))), Value(0.5), Value(1.0)}; call(G.ease_28, undefined, t114517, uint32_t(3)); })))); }); (t114519 * (0.82 + (0.5 * num(f3_51536)))); })));
(void)(G.H2_1199 = Value(0.0));
(void)(G.O_1200 = Value(({ double t114520 = (0.3 * (1.0 - num(y_51534))); (t114520 + (0.1 * num(f3_51536))); })));
return undefined;
}
// as 44728
Value w8157(const Call& c) { Globals& G = *now_; (void)c;     Value s2_51578 = c[0]; Value ph_51579 = c[1]; Value r_51580 = c[2]; 
Value a2_51581 = ({ const Value t114559[] = {Value((-0.5)), Value(0.5)}; call(r_51580, undefined, t114559, uint32_t(2)); }); double ca_51582 = std::cos(num(a2_51581)); double sa_51583 = std::sin(num(a2_51581)); Value s0_51584 = ({ const Value t114560[] = {s2_51578, Value(7.0)}; call(G.hash_29, undefined, t114560, uint32_t(2)); }); Value s1_51585 = ({ const Value t114561[] = {s2_51578, Value(8.0)}; call(G.hash_29, undefined, t114561, uint32_t(2)); });
return Value(function(w8158, "", 3, {Value(ca_51582), Value(sa_51583), s0_51584, s1_51585, ph_51579}, 2));
}
// wipe 44908
Value w8173(const Call& c) { Globals& G = *now_; (void)c;     Value q2_51720 = c[0]; 
(void)(G.held3_1216 = Value(({ Value t114719 = G.held3_1216; (num(t114719) - num(({ const Value t114718[] = {q2_51720}; call(G.size_1218, undefined, t114718, uint32_t(1)); }))); })));
(void)({ Value t114722 = get(q2_51720, NM(642), SITE(77008)); ({ const double t114721 = ({ const double t114720 = 0.0; set(get(q2_51720, NM(642), SITE(77006)), NM(338), Value(t114720), SITE(77007)); t114720; }); set(t114722, NM(51), Value(t114721), SITE(77009)); t114721; }); });
return undefined;
}
// dress 47172
Value w8295(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52307 = c[0]; Value X_52308 = c[1]; Value K_52309 = c[2]; 
Value q2_52310 = ({ const Value t116954 = get(self, NM(524), SITE(78980)); truthy(t116954) ? t116954 : ({ const Value t116952 = self; ({ const Value t116953[] = {get(K_52309, NM(91), SITE(78981))}; invoke(t116952, NM(494), SITE(78982), t116953, uint32_t(1)); }); }); }); Value id_52311 = ({ const Value t116955 = get(o_52307, NM(1), SITE(78983)); !t116955.none() ? t116955 : Value(Jround((num(X_52308) / 25.0))); }); Value r_52312 = Value(function(w8296, "r", 1, {id_52311, self}, 2)); Value n3_52313 = id_52311;
Value g_52314 = ({ const Value t116956 = get(self, NM(1949), SITE(78984)); ({ const Value t116957[] = {n3_52313}; invoke(t116956, NM(147), SITE(78985), t116957, uint32_t(1)); }); });
if (({ Value t116958 = g_52314; equal(t116958, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(1949), SITE(78986)), NM(148), SITE(78987)), Value(90.0), 1)) {
(void)({ const Value t116959 = get(self, NM(1949), SITE(78988)); ({ const Value t116960[] = {get(({ const Value t116962 = ({ const Value t116961 = get(self, NM(1949), SITE(78989)); invoke(t116961, NM(415), SITE(78990), nullptr, uint32_t(0)); }); invoke(t116962, NM(469), SITE(78991), nullptr, uint32_t(0)); }), NM(470), SITE(78992))}; invoke(t116959, NM(471), SITE(78993), t116960, uint32_t(1)); }); });
}
(void)(g_52314 = Value(((equal(get(o_52307, NM(84), SITE(78994)), TX(847)) && less(({ Value t116963 = get(q2_52310, NM(69), SITE(78995)); add(t116963, get(q2_52310, NM(201), SITE(78996))); }), Value(0.1), 1)) || ({ Value t116968 = ({ const Value t116964[] = {Value(1.0)}; call(r_52312, undefined, t116964, uint32_t(1)); }); less(t116968, Value((0.9 * ({ Value t116967 = ({ const Value t116965[] = {get(q2_52310, NM(92), SITE(78997)), Value(0.3), Value(0.75)}; call(G.ease_28, undefined, t116965, uint32_t(3)); }); Jmax(num(t116967), (0.7 * num(({ const Value t116966[] = {get(q2_52310, NM(69), SITE(78998)), Value(0.35), Value(0.9)}; call(G.ease_28, undefined, t116966, uint32_t(3)); })))); }))), 0); }))));
(void)(g_52314 = made(SHAPE(1421), {g_52314, get(q2_52310, NM(874), SITE(78999))}));
(void)({ const Value t116969 = get(self, NM(1949), SITE(79000)); ({ const Value t116970[] = {n3_52313, g_52314}; invoke(t116969, NM(150), SITE(79001), t116970, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t116972 = ({ const Value t116971 = get(g_52314, NM(420), SITE(79002)); !truthy(t116971) ? t116971 : Value(!truthy(get(o_52307, NM(304), SITE(79003)))); }); !truthy(t116972) ? t116972 : Value(!truthy(get(o_52307, NM(889), SITE(79004)))); }))) {
return null;
}
Value p_52315 = ({ Obj* t116973 = object(1); copyInto(t116973, o_52307); Value{t116973}; });
if (truthy(({ const Value t116974 = get(g_52314, NM(874), SITE(79005)); !truthy(t116974) ? t116974 : Value(!truthy(get(p_52315, NM(115), SITE(79006)))); }))) {
{
(void)({ const double t116975 = 3.0; set(p_52315, NM(115), Value(t116975), SITE(79007)); t116975; });
(void)({ const Value t116978 = ({ Value t116977 = listed({TX(64), TX(6087), TX(6443), TX(6444)}); element(t116977, double(i32((num(({ const Value t116976[] = {Value(2.0)}; call(r_52312, undefined, t116976, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); set(p_52315, NM(116), t116978, SITE(79008)); t116978; });
}
}
if (truthy(({ const Value t116980 = ({ const Value t116979 = get(o_52307, NM(304), SITE(79009)); truthy(t116979) ? t116979 : Value(equal(get(o_52307, NM(84), SITE(79010)), TX(638))); }); truthy(t116980) ? t116980 : Value(equal(get(o_52307, NM(84), SITE(79011)), TX(608))); }))) {
return p_52315;
}
if (truthy(({ const Value t116987 = ({ const bool t116985 = less(({ Value t116981 = get(q2_52310, NM(69), SITE(79012)); add(t116981, get(q2_52310, NM(201), SITE(79013))); }), Value(0.06), 1); !t116985 ? Value(t116985) : ({ const Value t116984 = ({ const Value t116982 = get(o_52307, NM(889), SITE(79014)); truthy(t116982) ? t116982 : Value(equal(get(o_52307, NM(84), SITE(79015)), TX(847))); }); truthy(t116984) ? t116984 : Value(less(({ const Value t116983[] = {Value(3.0)}; call(r_52312, undefined, t116983, uint32_t(1)); }), Value(0.78), 0)); }); }); !truthy(t116987) ? t116987 : Value(!truthy(({ const Value t116986 = get(o_52307, NM(10), SITE(79016)); !truthy(t116986) ? t116986 : Value(!equal(get(o_52307, NM(10), SITE(79017)), TX(606))); }))); }))) {
{
(void)({ const double t116988 = (less(get(q2_52310, NM(92), SITE(79018)), Value(0.27), 1) ? 2.0 : 1.0); set(p_52315, NM(120), Value(t116988), SITE(79019)); t116988; });
(void)({ const Value t116991 = ({ const Value t116989[] = {({ Value t116990 = get(q2_52310, NM(69), SITE(79020)); add(t116990, get(q2_52310, NM(201), SITE(79021))); }), Value(0.06), Value(0.16)}; call(G.ease_28, undefined, t116989, uint32_t(3)); }); set(p_52315, NM(425), t116991, SITE(79022)); t116991; });
(void)({ const Value t116994 = ({ Value t116993 = listed({TX(6445), TX(6446), TX(6447), TX(6448), TX(6449)}); element(t116993, double(i32((num(({ const Value t116992[] = {Value(4.0)}; call(r_52312, undefined, t116992, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); set(p_52315, NM(2719), t116994, SITE(79023)); t116994; });
}
}
(void)({ const Value t116995 = get(q2_52310, NM(92), SITE(79024)); set(p_52315, NM(237), t116995, SITE(79025)); t116995; });
return p_52315;
}
// step 48844
Value w8422(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value bore_53502 = c[0]; Value s2_53503 = c[1]; Value time_53504 = c[2]; 
double dt_53505 = (num(time_53504) - num(get(self, NM(93), SITE(80752))));
if ((((dt_53505 < 0.0) || (dt_53505 > 2.0)) || (std::fabs((num(s2_53503) - num(get(self, NM(81), SITE(80753))))) > 200.0))) {
(void)({ const Value t119159 = bore_53502; set(self, NM(100), t119159, SITE(80754)); t119159; });
}
(void)({ const Value t119160 = time_53504; set(self, NM(93), t119160, SITE(80755)); t119160; });
(void)({ const Value t119161 = s2_53503; set(self, NM(81), t119161, SITE(80756)); t119161; });
(void)({ const Value t119162 = self; const Value t119164 = get(t119162, NM(100), SITE(80757)); const Value t119165 = add(t119164, Value(({ double t119166 = (num(bore_53502) - num(get(self, NM(100), SITE(80758)))); (t119166 * (1.0 - std::exp(((-dt_53505) / (less(bore_53502, get(self, NM(100), SITE(80759)), 0) ? 0.75 : 0.55))))); }))); set(t119162, NM(100), t119165, SITE(80760)); t119165; });
return Value((num(get(self, NM(100), SITE(80761))) - num(bore_53502)));
}
// terrace2 54667
Value w8580(const Call& c) { Globals& G = *now_; (void)c;     Value K_54538 = c[0]; Value l_54539 = c[1]; Value T4_54540 = c[2]; 
for (Walk t121721(l_54539); t121721.next();) { Value p_54541 = t121721.now();
{
Value h4_54542 = Value(function(w8581, "h4", 1, {T4_54540, p_54541}, 2)); Value P14_54543 = f89(K_54538, made(SHAPE(29), {get(p_54541, NM(0), SITE(82378)), add(get(p_54541, NM(33), SITE(82379)), Value(1.0)), get(T4_54540, NM(191), SITE(82380)), ({ const Value t121722[] = {K_54538, get(T4_54540, NM(74), SITE(82381))}; call(G.matAt2_1465, undefined, t121722, uint32_t(2)); }), get(T4_54540, NM(196), SITE(82382)), h4_54542}), undefined);
if (less(f8581(Value(1.0), T4_54540, p_54541), Value(0.17), 0)) {
{
{ double e_54546 = 0.0;
for (; (e_54546 < 3.0); (e_54546 = (e_54546 + 1.0))) {
(void)({ const Value t121724 = P14_54543; ({ const Value t121725[] = {Value(((-4.0) + (e_54546 * 3.6))), Value((-0.5)), Value((8.0 + (7.0 * num(f8581(Value((20.0 + e_54546)), T4_54540, p_54541))))), (less(f8581(Value(2.0), T4_54540, p_54541), Value(0.7), 0) ? TX(90) : TX(70)), Value(double(i32(num(({ double t121726 = e_54546; add(Value(t121726), get(p_54541, NM(78), SITE(82383))); }))) & i32(7.0)))}; invoke(t121724, NM(221), SITE(82384), t121725, uint32_t(5)); }); });
} }
continue;
}
}
double w_54544 = (9.5 + (4.5 * num(f8581(Value(3.0), T4_54540, p_54541))));
(void)({ double t121731 = ({ Value t121727 = get(p_54541, NM(0), SITE(82385)); (num(t121727) - ((w_54544 / 2.0) * num(get(T4_54540, NM(191), SITE(82386))))); }); Value t121732 = add(get(p_54541, NM(33), SITE(82387)), Value(1.0)); Value t121733 = get(T4_54540, NM(191), SITE(82388)); f194(K_54538, Value(t121731), t121732, t121733, made(SHAPE(1123), {Value(w_54544), Value((1.0 + double(i32((num(f8581(Value(4.0), T4_54540, p_54541)) * 2.4)) | i32(0.0)))), Value(double(i32(double(i32(num(({ double t121729 = ({ double t121728 = (num(get(T4_54540, NM(192), SITE(82389))) * 13.0); (t121728 + (num(get(p_54541, NM(78), SITE(82390))) * 5.0)); }); add(Value(t121729), get(T4_54540, NM(74), SITE(82391))); }))) | i32(0.0))) & i32(4095.0))), Value(less(f8581(Value(5.0), T4_54540, p_54541), Value(0.74), 0)), ({ const Value t121730[] = {K_54538, get(T4_54540, NM(74), SITE(82392))}; call(G.matAt2_1465, undefined, t121730, uint32_t(2)); }), get(T4_54540, NM(196), SITE(82393))})); });
if (less(f8581(Value(6.0), T4_54540, p_54541), Value(0.4), 0)) {
(void)({ const Value t121734 = P14_54543; ({ const Value t121735[] = {Value(((w_54544 / 2.0) + 1.6)), Value((-0.6)), Value((5.0 + (4.0 * num(f8581(Value(7.0), T4_54540, p_54541))))), TX(90), Value(double(i32(num(get(p_54541, NM(78), SITE(82394)))) & i32(7.0)))}; invoke(t121734, NM(221), SITE(82395), t121735, uint32_t(5)); }); });
}
}
}
return undefined;
}
// lake2 55050
Value w8631(const Call& c) { (void)c;     Value V3_54754 = c[0]; Value low9_54755 = c[1]; Value more7_54756 = c[2]; Value soft9_54757 = c[3]; 
return Value(function(w8632, "", 6, {V3_54754, soft9_54757, low9_54755, more7_54756}, 2));
}
// larchwood 55393
Value w8681(const Call& c) { Globals& G = *now_; (void)c;     Value doy_54972 = c[0]; 
double y_54973 = Jmod((Jmod(num(doy_54972), 365.0) + 365.0), 365.0); Value k_54974 = listed({listed({Value(0.0), Value(3.0)}), listed({Value(84.0), Value(3.0)}), listed({Value(108.0), Value(1.0)}), listed({Value(160.0), Value(0.0)}), listed({Value(258.0), Value(0.0)}), listed({Value(285.0), Value(2.0)}), listed({Value(304.0), Value(2.0)}), listed({Value(326.0), Value(3.0)}), listed({Value(365.0), Value(3.0)})}); Value c2_54975 = listed({listed({Value(96.0), Value(118.0), Value(66.0)}), listed({Value(122.0), Value(144.0), Value(78.0)}), listed({Value(190.0), Value(146.0), Value(62.0)}), listed({Value(112.0), Value(98.0), Value(82.0)})}); Value i_54976 = ({ const Value t122706 = k_54974; ({ const Value t122707[] = {Value(function(w8682, "", 2, {Value(y_54973), k_54974}, 2))}; invoke(t122706, NM(475), SITE(82997), t122707, uint32_t(1)); }); });
return ({ const Value t122708[] = {element(c2_54975, element(element(k_54974, i_54976), 1.0)), element(c2_54975, element(element(k_54974, add(i_54976, Value(1.0))), 1.0)), Value(({ double t122710 = (y_54973 - num(element(element(k_54974, i_54976), 0.0))); (t122710 / ({ Value t122709 = element(element(k_54974, add(i_54976, Value(1.0))), 0.0); (num(t122709) - num(element(element(k_54974, i_54976), 0.0))); })); }))}; call(G.between2_1525, undefined, t122708, uint32_t(3)); });
}
// summitcross 56001
Value w8738(const Call& c) { Globals& G = *now_; (void)c;     Value K_55218 = c[0]; Value q2_55219 = c[1]; Value T4_55220 = c[2]; 
Value P14_55221 = f89(K_55218, T4_55220, undefined);
(void)({ const Value t123183 = P14_55221; ({ const Value t123184[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(0.2), Value(0.95)}), listed({Value(1.1), Value(0.6)}), listed({Value(1.7), Value(0.0)})}), listed({Value(140.0), Value(138.0), Value(134.0)})}; invoke(t123183, NM(203), SITE(83293), t123184, uint32_t(2)); }); });
(void)({ const Value t123185 = P14_55221; ({ const Value t123186[] = {Value((-0.11)), Value(0.8), Value(0.22), Value(3.4), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t123185, NM(204), SITE(83294), t123186, uint32_t(5)); }); });
(void)({ const Value t123187 = P14_55221; ({ const Value t123188[] = {Value((-0.95)), Value(3.0), Value(1.9), Value(0.2), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t123187, NM(204), SITE(83295), t123188, uint32_t(5)); }); });
(void)({ const Value t123189 = P14_55221; ({ const Value t123190[] = {Value((-0.2)), Value(1.5), Value(0.4), Value(0.3), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t123189, NM(204), SITE(83296), t123190, uint32_t(5)); }); });
if (truthy(({ const Value t123191[] = {K_55218}; call(G.out3_1533, undefined, t123191, uint32_t(1)); }))) {
{
(void)({ const Value t123192[] = {K_55218, q2_55219, Value((-2.3)), made(SHAPE(1116), {TX(847), TX(1833), Value(1.0), TX(60)})}; call(G.one3_1536, undefined, t123192, uint32_t(4)); });
(void)({ const Value t123193[] = {K_55218, q2_55219, Value(2.6), made(SHAPE(1455), {Value((-1.0)), TX(940), TX(60)}), Value(1.0)}; call(G.one3_1536, undefined, t123193, uint32_t(5)); });
}
}
return undefined;
}
// function 56320
Value w8767(const Call& c) { Globals& G = *now_; (void)c;     Value e_55331 = c[0]; 
return ({ const Value t123419 = ({ const Value t123418[] = {e_55331}; call(G.day3_1546, undefined, t123418, uint32_t(1)); }); !truthy(t123419) ? t123419 : Value(less(get(get(e_55331, NM(91), SITE(83443)), NM(338), SITE(83444)), Value(1700.0), 1)); });
}
// function 56520
Value w8778(const Call& c) { (void)c;      
return Value(0.0);
}
// ranch 57460
Value w8853(const Call& c) { Globals& G = *now_; (void)c;     Value K_55773 = c[0]; Value i_55774 = c[1]; Value T4_55775 = c[2]; 
const Value t124531 = T4_55775; needObject(t124531); Value r_55776 = get(t124531, NM(97), SITE(84077)); Value P14_55777 = ({ const Value t124532[] = {K_55773, get(T4_55775, NM(76), SITE(84078)), add(get(T4_55775, NM(33), SITE(84079)), Value(1.0)), get(T4_55775, NM(191), SITE(84080)), get(T4_55775, NM(195), SITE(84081))}; call(G.pen3_1569, undefined, t124532, uint32_t(5)); }); Value wood4_55778 = ({ const Value t124533 = T4_55775; ({ const Value t124534[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t124533, NM(197), SITE(84082), t124534, uint32_t(1)); }); }); Value roof4_55779 = ({ const Value t124535 = T4_55775; ({ const Value t124536[] = {listed({Value(112.0), Value(92.0), Value(84.0)})}; invoke(t124535, NM(197), SITE(84083), t124536, uint32_t(1)); }); }); const Value t124537 = K_55773; needObject(t124537); Value c2_55780 = get(t124537, NM(99), SITE(84084)); Value wind_55781 = ({ const Value t124538[] = {get(get(K_55773, NM(91), SITE(84085)), NM(285), SITE(84086)), Value(1.0), Value(8.0)}; call(G.clamp_25, undefined, t124538, uint32_t(3)); });
(void)({ const double t124539 = 0.9; set(c2_55780, NM(135), Value(t124539), SITE(84087)); t124539; });
(void)({ const Value t124540 = P14_55777; ({ const Value t124541[] = {Value((-16.0)), Value(0.0), Value(14.0), Value(3.0), ({ const Value t124542 = T4_55775; ({ const Value t124543[] = {listed({Value(194.0), Value(170.0), Value(138.0)})}; invoke(t124542, NM(197), SITE(84088), t124543, uint32_t(1)); }); })}; invoke(t124540, NM(204), SITE(84089), t124541, uint32_t(5)); }); });
(void)({ const Value t124544 = P14_55777; ({ const Value t124545[] = {listed({listed({Value((-18.4)), Value(2.6)}), listed({Value((-14.0)), Value(5.2)}), listed({Value((-4.0)), Value(5.2)}), listed({Value(0.4), Value(2.6)})}), roof4_55779}; invoke(t124544, NM(203), SITE(84090), t124545, uint32_t(2)); }); });
(void)({ const Value t124546 = P14_55777; ({ const Value t124547[] = {({ const Value t124548 = listed({Value((-17.6)), Value((-13.8)), Value((-10.0)), Value((-6.2)), Value((-2.4)), Value((-0.3))}); ({ const Value t124549[] = {Value(function(w8854, "", 1, {}, 2))}; invoke(t124548, NM(41), SITE(84091), t124549, uint32_t(1)); }); }), wood4_55778, Value(Jmax(1.0, (0.16 * num(get(T4_55775, NM(191), SITE(84092))))))}; invoke(t124546, NM(205), SITE(84093), t124547, uint32_t(3)); }); });
for (Walk t124550(listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-8.0)), Value(1.6)}), listed({Value((-4.8)), Value(1.6)})})); t124550.next();) { const Value t124551 = listOf(t124550.now()); Value a2_55784 = element(t124551, 0.0); Value b_55785 = element(t124551, 1.0);
(void)({ const Value t124552 = P14_55777; ({ const Value t124553[] = {a2_55784, Value(0.9), b_55785, Value(1.1), ({ const Value t124554[] = {K_55773, ({ const Value t124555[] = {Value(double(i32(num(add(a2_55784, Value(40.0)))) | i32(0.0)))}; call(r_55776, undefined, t124555, uint32_t(1)); })}; call(G.pane2_1568, undefined, t124554, uint32_t(2)); })}; invoke(t124552, NM(204), SITE(84094), t124553, uint32_t(5)); }); });
}
(void)({ const Value t124556 = P14_55777; ({ const Value t124557[] = {Value((-11.4)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t124558 = T4_55775; ({ const Value t124559[] = {listed({Value(96.0), Value(62.0), Value(48.0)})}; invoke(t124558, NM(197), SITE(84095), t124559, uint32_t(1)); }); })}; invoke(t124556, NM(204), SITE(84096), t124557, uint32_t(5)); }); });
(void)({ const Value t124560 = P14_55777; ({ const Value t124561[] = {Value((-6.6)), Value(4.4), Value(1.0), Value(1.9), ({ const Value t124562 = T4_55775; ({ const Value t124563[] = {listed({Value(150.0), Value(118.0), Value(96.0)})}; invoke(t124562, NM(197), SITE(84097), t124563, uint32_t(1)); }); })}; invoke(t124560, NM(204), SITE(84098), t124561, uint32_t(5)); }); });
(void)({ const Value t124564 = P14_55777; ({ const Value t124565[] = {Value(8.0), Value(0.0), Value(9.0), Value(4.4), ({ const Value t124566 = T4_55775; ({ const Value t124567[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t124566, NM(197), SITE(84099), t124567, uint32_t(1)); }); })}; invoke(t124564, NM(204), SITE(84100), t124565, uint32_t(5)); }); });
(void)({ const Value t124568 = P14_55777; ({ const Value t124569[] = {listed({listed({Value(7.4), Value(4.3)}), listed({Value(8.6), Value(7.0)}), listed({Value(12.5), Value(9.0)}), listed({Value(16.4), Value(7.0)}), listed({Value(17.6), Value(4.3)})}), ({ const Value t124570 = T4_55775; ({ const Value t124571[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t124570, NM(197), SITE(84101), t124571, uint32_t(1)); }); })}; invoke(t124568, NM(203), SITE(84102), t124569, uint32_t(2)); }); });
(void)({ const Value t124572 = P14_55777; ({ const Value t124573[] = {Value(11.0), Value(0.0), Value(3.0), Value(3.2), ({ const Value t124574 = T4_55775; ({ const Value t124575[] = {listed({Value(108.0), Value(44.0), Value(38.0)})}; invoke(t124574, NM(197), SITE(84103), t124575, uint32_t(1)); }); })}; invoke(t124572, NM(204), SITE(84104), t124573, uint32_t(5)); }); });
(void)({ const Value t124576 = P14_55777; ({ const Value t124577[] = {listed({listed({listed({Value(11.0), Value(0.0)}), listed({Value(14.0), Value(3.2)})}), listed({listed({Value(14.0), Value(0.0)}), listed({Value(11.0), Value(3.2)})}), listed({listed({Value(11.6), Value(5.4)}), listed({Value(13.4), Value(5.4)})})}), ({ const Value t124578 = T4_55775; ({ const Value t124579[] = {listed({Value(208.0), Value(196.0), Value(178.0)})}; invoke(t124578, NM(197), SITE(84105), t124579, uint32_t(1)); }); }), Value(0.9)}; invoke(t124576, NM(205), SITE(84106), t124577, uint32_t(3)); }); });
Value f3_55782 = Value(array());
for (Walk t124580(listed({Value(0.6), Value(1.2)})); t124580.next();) { Value b_55786 = t124580.now();
(void)({ const Value t124581 = f3_55782; ({ const Value t124582[] = {listed({listed({Value(20.0), b_55786}), listed({Value(44.0), b_55786})})}; invoke(t124581, NM(5), SITE(84107), t124582, uint32_t(1)); }); });
}
{ double a2_55787 = 20.0;
for (; (a2_55787 <= 44.0); (void)(a2_55787 = (a2_55787 + 3.0))) {
(void)({ const Value t124584 = f3_55782; ({ const Value t124585[] = {listed({listed({Value(a2_55787), Value(0.0)}), listed({Value(a2_55787), Value(1.5)})})}; invoke(t124584, NM(5), SITE(84108), t124585, uint32_t(1)); }); });
} }
(void)({ const Value t124586 = P14_55777; ({ const Value t124587[] = {f3_55782, wood4_55778, Value(1.0)}; invoke(t124586, NM(205), SITE(84109), t124587, uint32_t(3)); }); });
(void)({ const Value t124588 = P14_55777; ({ const Value t124589[] = {listed({listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-25.4)), Value(10.0)})}), listed({listed({Value((-23.0)), Value(0.0)}), listed({Value((-24.6)), Value(10.0)})}), listed({listed({Value((-26.6)), Value(2.6)}), listed({Value((-23.4)), Value(2.6)})}), listed({listed({Value((-26.0)), Value(6.0)}), listed({Value((-24.0)), Value(6.0)})}), listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.6)})})})}; invoke(t124588, NM(205), SITE(84110), t124589, uint32_t(1)); }); });
{ double e_55788 = 0.0;
for (; (e_55788 < 10.0); (e_55788 = (e_55788 + 1.0))) {
{
Value t_55789 = ({ Value t124594 = ({ const Value t124591 = K_55773; ({ const Value t124592[] = {TX(6638), Value((num(wind_55781) * 0.34))}; invoke(t124591, NM(335), SITE(84111), t124592, uint32_t(2)); }); }); add(t124594, Value((({ double t124593 = e_55788; (t124593 * G.TAU31_1561); }) / 10.0))); });
(void)({ const Value t124595 = P14_55777; ({ const Value t124596[] = {listed({listed({listed({Value((-25.0)), Value(10.4)}), listed({Value(((-25.0) + (std::cos(num(t_55789)) * 1.6))), Value((10.4 + (std::sin(num(t_55789)) * 1.7)))})})}), get(T4_55775, NM(195), SITE(84112)), Value(0.8)}; invoke(t124595, NM(205), SITE(84113), t124596, uint32_t(3)); }); });
}
} }
(void)({ const Value t124597 = P14_55777; ({ const Value t124598[] = {listed({listed({Value((-27.4)), Value(10.6)}), listed({Value((-29.0)), Value(11.4)}), listed({Value((-29.0)), Value(9.6)})}), ({ const Value t124599 = T4_55775; ({ const Value t124600[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; invoke(t124599, NM(197), SITE(84114), t124600, uint32_t(1)); }); })}; invoke(t124597, NM(203), SITE(84115), t124598, uint32_t(2)); }); });
(void)({ const Value t124601 = P14_55777; ({ const Value t124602[] = {Value((-33.0)), Value(0.0), Value(4.2), Value(2.0), ({ const Value t124603 = T4_55775; ({ const Value t124604[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t124603, NM(197), SITE(84116), t124604, uint32_t(1)); }); })}; invoke(t124601, NM(204), SITE(84117), t124602, uint32_t(5)); }); });
(void)({ const Value t124605 = P14_55777; ({ const Value t124606[] = {listed({listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(5.6)})}), listed({listed({Value((-37.0)), Value(0.0)}), listed({Value((-37.0)), Value(5.6)})}), listed({listed({Value((-45.0)), Value(5.4)}), listed({Value((-36.0)), Value(5.4)})})}), wood4_55778, Value(Jmax(1.3, (0.3 * num(get(T4_55775, NM(191), SITE(84118))))))}; invoke(t124605, NM(205), SITE(84119), t124606, uint32_t(3)); }); });
if (less(get(T4_55775, NM(191), SITE(84120)), Value(2.0), 1)) {
{
(void)({ const Value t124607 = P14_55777; ({ const Value t124608[] = {listed({listed({Value((-40.8)), Value(4.8)}), listed({Value((-40.2)), Value(4.8)}), listed({Value((-40.3)), Value(3.9)}), listed({Value((-40.5)), Value(3.6)}), listed({Value((-40.7)), Value(3.9)})}), ({ const Value t124609 = T4_55775; ({ const Value t124610[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t124609, NM(197), SITE(84121), t124610, uint32_t(1)); }); }), Value(false)}; invoke(t124607, NM(203), SITE(84122), t124608, uint32_t(3)); }); });
(void)({ const Value t124611 = P14_55777; ({ const Value t124612[] = {listed({listed({listed({Value((-41.6)), Value(5.1)}), listed({Value((-41.0)), Value(4.6)}), listed({Value((-40.0)), Value(4.6)}), listed({Value((-39.4)), Value(5.1)})})}), ({ const Value t124613 = T4_55775; ({ const Value t124614[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t124613, NM(197), SITE(84123), t124614, uint32_t(1)); }); }), Value(1.2)}; invoke(t124611, NM(205), SITE(84124), t124612, uint32_t(3)); }); });
}
}
{ Box* e_55790 = box(Value(0.0));
for (bool t124615 = false;; t124615 = true) { if (t124615) { e_55790 = box(e_55790->v); (e_55790->v = Value((num(e_55790->v) + 1.0)));
 } if (!less(e_55790->v, Value(3.0), 0)) break;
if (less(({ const Value t124616[] = {add(Value(60.0), e_55790->v)}; call(r_55776, undefined, t124616, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t124617[] = {K_55773, Value((1.0 - num(({ const Value t124618[] = {K_55773, ({ const Value t124619[] = {add(Value(64.0), e_55790->v)}; call(r_55776, undefined, t124619, uint32_t(1)); })}; call(G.night__1600, undefined, t124618, uint32_t(2)); })))), Value(function(w8855, "", 0, {K_55773, i_55774, Value(reinterpret_cast<uint64_t>(e_55790), 0), r_55776}, 2))}; call(G.shown_1601, undefined, t124617, uint32_t(3)); });
}
} }
(void)({ const Value t124620[] = {K_55773, i_55774, Value((num(get(i_55774, NM(74), SITE(84125))) - 3.0)), listed({listed({Value(3.0), TX(1267), TX(6639), Value(1.0)})})}; call(G.cars_1599, undefined, t124620, uint32_t(4)); });
return undefined;
}
// pinnacle 57671
Value w8871(const Call& c) { Globals& G = *now_; (void)c;     Value K_55884 = c[0]; Value i_55885 = c[1]; Value T4_55886 = c[2]; 
double w_55887 = (200.0 * num(get(T4_55886, NM(191), SITE(84389)))); double h4_55888 = (105.0 * num(get(T4_55886, NM(191), SITE(84390))));
(void)({ Value t125066 = get(T4_55886, NM(76), SITE(84391)); Value t125067 = add(get(T4_55886, NM(33), SITE(84392)), Value((h4_55888 * 0.22))); f2254(K_55884, t125066, t125067, (w_55887 * 1.7), (h4_55888 * 1.25), made(SHAPE(1472), {get(i_55885, NM(72), SITE(84393)), Value((h4_55888 * 0.9)), (less(({ const Value t125062 = T4_55886; ({ const Value t125063[] = {Value(1.0)}; invoke(t125062, NM(97), SITE(84394), t125063, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1742) : TX(1642)), get(i_55885, NM(74), SITE(84395)), ({ const Value t125064[] = {K_55884}; call(G.sunSide_1594, undefined, t125064, uint32_t(1)); }), Value((num(({ const Value t125065[] = {K_55884}; call(G.dusk_1595, undefined, t125065, uint32_t(1)); })) * 0.6)), listed({Value(150.0), Value(112.0), Value(96.0)})})); });
return undefined;
}
// cross 57945
Value w8914(const Call& c) { Globals& G = *now_; (void)c;     Value K_56112 = c[0]; Value q2_56113 = c[1]; Value T4_56114 = c[2]; 
Value P14_56115 = ({ const Value t125705[] = {K_56112, q2_56113, T4_56114}; call(G.straight_1605, undefined, t125705, uint32_t(3)); }); Value w_56116 = ({ const Value t125706 = T4_56114; ({ const Value t125707[] = {listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t125706, NM(134), SITE(84876), t125707, uint32_t(1)); }); });
(void)({ const Value t125708 = P14_56115; ({ const Value t125709[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(1.0), w_56116}; invoke(t125708, NM(204), SITE(84877), t125709, uint32_t(5)); }); });
(void)({ const Value t125710 = P14_56115; ({ const Value t125711[] = {Value((-0.32)), Value(0.62), Value(0.64), Value(0.1), w_56116}; invoke(t125710, NM(204), SITE(84878), t125711, uint32_t(5)); }); });
for (Walk t125712(listed({listed({Value((-0.12)), Value(0.12), listed({Value(214.0), Value(74.0), Value(84.0)})}), listed({Value(0.1), Value(0.1), listed({Value(230.0), Value(178.0), Value(70.0)})}), listed({Value(0.0), Value(0.2), listed({Value(206.0), Value(92.0), Value(150.0)})}), listed({Value(0.02), Value(0.66), listed({Value(220.0), Value(84.0), Value(70.0)})})})); t125712.next();) { const Value t125713 = listOf(t125712.now()); Value a2_56117 = element(t125713, 0.0); Value b_56118 = element(t125713, 1.0); Value col_56119 = element(t125713, 2.0);
(void)({ const Value t125714 = P14_56115; ({ const Value t125715[] = {a2_56117, b_56118, Value(0.07), ({ const Value t125716 = T4_56114; ({ const Value t125717[] = {col_56119}; invoke(t125716, NM(134), SITE(84879), t125717, uint32_t(1)); }); })}; invoke(t125714, NM(207), SITE(84880), t125715, uint32_t(4)); }); });
}
return undefined;
}
// badlands 58376
Value w8958(const Call& c) { Globals& G = *now_; (void)c;     Value X_56351 = c[0]; Value z_56352 = c[1]; Value base9_56353 = c[2]; Value k_56354 = c[3]; Value sd_56355 = c[4]; 
double off3_56356 = Jmax(0.0, (num(z_56352) - 36.0)); double R3_56357 = (0.5 + (0.5 * num(({ const Value t126286[] = {sd_56355, add(Value(1430.0), k_56354), Value((num(X_56351) / ((num(z_56352) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t126286, uint32_t(3)); }))));
if (less(z_56352, Value(60.0), 0)) {
return base9_56353;
}
if (less(z_56352, Value(5000.0), 1)) {
return ({ const Value t126288 = ({ const Value t126287[] = {Value(300.0), Value(900.0), Value(9000.0)}; call(G.range2_1625, undefined, t126287, uint32_t(3)); }); ({ const Value t126289[] = {X_56351, z_56352, base9_56353, k_56354, sd_56355}; call(t126288, undefined, t126289, uint32_t(5)); }); });
}
Value on13_56358 = ({ const Value t126290[] = {({ const Value t126291[] = {sd_56355, Value((1435.0 + (less(z_56352, Value(1200.0), 1) ? 1.0 : 0.0))), Value((num(X_56351) / (900.0 + (num(z_56352) * 0.4))))}; call(G.noise_30, undefined, t126291, uint32_t(3)); }), Value((-0.34)), Value(0.1)}; call(G.ease_28, undefined, t126290, uint32_t(3)); }); double w_56359 = (less(z_56352, Value(120.0), 0) ? 26.0 : ((num(z_56352) * 0.16) + 22.0)); double h4_56360 = (less(z_56352, Value(120.0), 0) ? 3.0 : (less(z_56352, Value(200.0), 0) ? 8.0 : (less(z_56352, Value(300.0), 0) ? 19.0 : (less(z_56352, Value(600.0), 0) ? 36.0 : (less(z_56352, Value(1200.0), 0) ? 62.0 : (less(z_56352, Value(2400.0), 0) ? 96.0 : 140.0))))));
return ({ Value t126294 = add(base9_56353, Value((off3_56356 * 0.004))); add(t126294, Value((({ double t126293 = ((h4_56360 * 0.1) + (h4_56360 * num(({ const Value t126292[] = {sd_56355, Value((1770.0 + (num(k_56354) * 3.0))), X_56351, Value(w_56359)}; call(G.cone3_1624, undefined, t126292, uint32_t(4)); })))); (t126293 * (0.12 + (0.88 * num(on13_56358)))); }) * (0.6 + (0.5 * R3_56357))))); });
}
// function 58399
Value w8963(const Call& c) { (void)c;   const Value K_56383 = c.fn->held_()[0]; const Value k_56384 = c.fn->held_()[1];  Value X_56385 = c[0]; 
return ({ const Value t126308 = get(K_56383, NM(90), SITE(85237)); ({ const Value t126309[] = {X_56385, Value(function(w8964, "", 1, {k_56384}, 2))}; invoke(t126308, NM(266), SITE(85238), t126309, uint32_t(2)); }); });
}
// palmRow 58971
Value w9001(const Call& c) { (void)c;     Value town2_56535 = c[0]; 
return Value(function(w9002, "", 3, {town2_56535}, 2));
}
// regions5 59201
Value w9028(const Call& c) { Globals& G = *now_; (void)c;     Value old2_56596 = c[0]; Value plain11_56597 = c[1]; 
const Value t126634 = old2_56596; needObject(t126634); Value basin2_56598 = get(t126634, NM(2777), SITE(85440)); Value mojave_56599 = get(t126634, NM(2778), SITE(85441)); Value buttes2_56600 = get(t126634, NM(1475), SITE(85442)); Value town2_56601 = get(t126634, NM(66), SITE(85443)); Value wild3_56602 = get(mojave_56599, NM(1140), SITE(85444)); Value water5_56603 = made(SHAPE(1485), {Value(0.0), Value(true), Value(false), Value(false), Value(false), Value(array()), listed({Value(70.0), Value(262.0)})}); Value only2_56604 = Value(function(w9029, "only2", 1, {}, 2));
return made(SHAPE(1486), {({ Obj* t126635 = object(36); copyInto(t126635, basin2_56598); t126635->put(NM(18), TX(6740)); t126635->put(NM(395), Value(1284.0)); t126635->put(NM(24), Value(14000.0)); t126635->put(NM(449), Value(1.4)); t126635->put(NM(370), listed({Value(1300.0), Value(2100.0)})); t126635->put(NM(450), Value(0.3)); t126635->put(NM(252), Value(3.0)); t126635->put(NM(97), listed({Value(6000.0), Value(20000.0)})); t126635->put(NM(410), Value(0.92)); t126635->put(NM(414), Value(30.0)); t126635->put(NM(237), Value(5.6)); t126635->put(NM(2787), Value(true)); t126635->put(NM(1380), Value(true)); t126635->put(NM(307), Value(false)); t126635->put(NM(1435), Value(0.0)); t126635->put(NM(1724), get(G.SHAPE3_1630, NM(2779), SITE(85445))); t126635->put(NM(267), Value(2300.0)); t126635->put(NM(430), Value(3400.0)); t126635->put(NM(1310), listed({Value(124.0), Value(112.0), Value(112.0)})); t126635->put(NM(422), Value(array())); t126635->put(NM(336), listed({Value(244.0), Value(242.0), Value(236.0)})); t126635->put(NM(1347), listed({listed({Value(250.0), Value(249.0), Value(245.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})})); t126635->put(NM(1381), Value(0.1)); t126635->put(NM(308), listed({Value(198.0), Value(190.0), Value(180.0)})); t126635->put(NM(173), Value(array())); t126635->put(NM(859), Value(0.02)); t126635->put(NM(1386), Value(0.0)); t126635->put(NM(1321), Value(0.0)); t126635->put(NM(1378), listed({Value(190.0), Value(178.0), Value(136.0)})); t126635->put(NM(860), Value(function(w9031, "species", 1, {}, 2))); t126635->put(NM(429), listed({listed({TX(6741), Value(300.0), Value(520.0), Value(1.0)}), listed({TX(6742), Value(170.0), Value(300.0), Value(1.0)}), listed({TX(6743), Value(90.0), Value(160.0), Value(1.0)}), listed({TX(6744), Value(259.0), Value(259.0)}), listed({TX(6741), Value(340.0), Value(560.0), Value(1.0)}), listed({TX(1634), Value(1400.0), Value(2600.0)}), listed({TX(6745), Value(120.0), Value(200.0), Value(1.0)}), listed({TX(6746), Value(1700.0), Value(2700.0)})})); t126635->put(NM(1037), Value(true)); t126635->put(NM(465), listed({listed({TX(5992), Value(1.0)}), listed({TX(5995), Value(1.0)}), listed({TX(6315), Value(1.4)}), listed({TX(6747), Value(0.8)}), listed({TX(6488), Value(0.6)})})); t126635->put(NM(1140), listed({listed({TX(6748), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.dry_1679}), listed({TX(6749), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6750), Value(1.6), Value(56.0), Value(70.0), Value(0.0), G.dry_1679}), listed({TX(6751), Value(1.0), Value(58.0), Value(80.0)}), listed({TX(6752), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(6753), Value(1.2), Value(56.0), Value(72.0)}), listed({TX(6754), Value(1.6), Value(300.0), Value(700.0), Value(0.0), Value(function(w9032, "", 1, {}, 2))}), listed({TX(1649), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_1679}), listed({TX(1664), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6475), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_1676}), listed({TX(603), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6755), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night_1677}), listed({TX(6756), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6721), Value(0.6), Value(0.0), Value(0.0), Value(1.0)})})); t126635->put(NM(1403), listed({listed({TX(182), Value(1.6), Value(300.0), Value(600.0), Value(0.0), G.night_1677}), listed({TX(6757), Value(1.0), Value(56.0), Value(62.0)}), listed({TX(6758), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_1679}), listed({TX(6759), Value(1.4), Value(200.0), Value(300.0), Value(0.0), G.day4_1676})})); Value{t126635}; }), ({ Obj* t126636 = object(29); copyInto(t126636, mojave_56599); t126636->put(NM(18), TX(6760)); t126636->put(NM(395), Value(1180.0)); t126636->put(NM(24), Value(7000.0)); t126636->put(NM(449), Value(44.0)); t126636->put(NM(370), listed({Value(600.0), Value(980.0)})); t126636->put(NM(450), Value(6.0)); t126636->put(NM(97), listed({Value(1100.0), Value(5200.0)})); t126636->put(NM(410), Value(0.52)); t126636->put(NM(414), Value(24.0)); t126636->put(NM(237), Value(4.0)); t126636->put(NM(1037), Value(false)); t126636->put(NM(307), Value(false)); t126636->put(NM(2788), Value(true)); t126636->put(NM(1724), ({ const Value t126637[] = {made(SHAPE(1487), {Value(420.0), Value(1100.0), Value(0.018), Value(7000.0), Value(2.4)})}; call(plain11_56597, undefined, t126637, uint32_t(1)); })); t126636->put(NM(267), Value(1700.0)); t126636->put(NM(430), Value(2600.0)); t126636->put(NM(1310), listed({Value(150.0), Value(120.0), Value(98.0)})); t126636->put(NM(336), listed({Value(180.0), Value(152.0), Value(114.0)})); t126636->put(NM(1347), listed({listed({Value(190.0), Value(164.0), Value(126.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})})); t126636->put(NM(308), listed({Value(186.0), Value(154.0), Value(124.0)})); t126636->put(NM(173), listed({listed({TX(6761), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(6762), Value(0.4), Value(0.9), Value(0.12)}), listed({TX(6763), Value(0.3), Value(0.7), Value(0.05)})})); t126636->put(NM(859), Value(1.5)); t126636->put(NM(1321), Value(0.12)); t126636->put(NM(14), Value(0.5)); t126636->put(NM(860), Value(function(w9033, "species", 1, {}, 2))); t126636->put(NM(429), listed({listed({TX(6764), Value(130.0), Value(230.0)}), listed({TX(6765), Value(300.0), Value(560.0)}), listed({TX(6764), Value(160.0), Value(300.0)}), listed({TX(6766), Value(92.0), Value(140.0), Value(1.0)}), listed({TX(6765), Value(340.0), Value(620.0)}), listed({TX(6767), Value(130.0), Value(240.0)}), listed({TX(6768), Value(74.0), Value(100.0), Value(1.0)}), listed({TX(6769), Value(260.0), Value(460.0)})})); t126636->put(NM(1140), ({ Arr* t126638 = array(10); t126638->push(listed({TX(6770), Value(4.0), Value(54.0), Value(72.0)})); t126638->push(listed({TX(6771), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1679})); t126638->push(listed({TX(6772), Value(1.6), Value(56.0), Value(66.0), Value(0.0), G.dry_1679})); t126638->push(listed({TX(6773), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk2_1678})); t126638->push(listed({TX(6755), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.night_1677})); t126638->push(listed({TX(1002), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm7_1680})); t126638->push(listed({TX(6774), Value(1.2), Value(58.0), Value(110.0), Value(0.0), G.day4_1676})); t126638->push(listed({TX(6775), Value(1.2), Value(53.0), Value(58.0), Value(0.0), G.day4_1676})); spread(t126638, ({ const Value t126639[] = {wild3_56602, TX(757), TX(758), TX(6225), TX(6776), TX(603), TX(1664), TX(6475), TX(6777), TX(922), TX(1667)}; call(only2_56604, undefined, t126639, uint32_t(11)); })); t126638->push(listed({TX(1280), Value(0.9), Value(0.0), Value(0.0), Value(1.0), G.warm7_1680})); Value{t126638}; })); t126636->put(NM(1403), listed({listed({TX(6778), Value(1.0), Value(57.0), Value(64.0)}), listed({TX(182), Value(1.4), Value(300.0), Value(600.0), Value(0.0), G.night_1677}), listed({TX(734), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_1679})})); Value{t126636}; }), ({ Obj* t126640 = object(35); copyInto(t126640, buttes2_56600); t126640->put(NM(18), TX(6779)); t126640->put(NM(474), Value(0.06)); t126640->put(NM(395), Value(1480.0)); t126640->put(NM(24), Value(5200.0)); t126640->put(NM(449), Value(60.0)); t126640->put(NM(370), listed({Value(420.0), Value(700.0)})); t126640->put(NM(450), Value(7.0)); t126640->put(NM(252), Value(7.6)); t126640->put(NM(388), Value(44.0)); t126640->put(NM(389), Value(24.0)); t126640->put(NM(97), listed({Value(280.0), Value(2200.0)})); t126640->put(NM(410), Value(0.34)); t126640->put(NM(414), Value(24.0)); t126640->put(NM(237), Value(3.2)); t126640->put(NM(1475), Value(0.0)); t126640->put(NM(2471), Value(true)); t126640->put(NM(443), Value(90.0)); t126640->put(NM(1724), get(G.SHAPE3_1630, NM(2781), SITE(85446))); t126640->put(NM(267), Value(1500.0)); t126640->put(NM(430), Value(2400.0)); t126640->put(NM(1310), listed({Value(172.0), Value(104.0), Value(78.0)})); t126640->put(NM(1395), Value(true)); t126640->put(NM(1435), Value(0.1)); t126640->put(NM(336), listed({Value(184.0), Value(116.0), Value(80.0)})); t126640->put(NM(1347), listed({listed({Value(196.0), Value(132.0), Value(94.0)}), listed({Value(172.0), Value(106.0), Value(72.0)}), listed({Value(200.0), Value(150.0), Value(112.0)})})); t126640->put(NM(308), listed({Value(190.0), Value(104.0), Value(70.0)})); t126640->put(NM(173), listed({listed({TX(1684), Value(0.3), Value(0.7), Value(0.22)}), listed({TX(6762), Value(0.4), Value(0.8), Value(0.08)})})); t126640->put(NM(859), Value(0.72)); t126640->put(NM(1321), Value(0.5)); t126640->put(NM(860), Value(function(w9034, "species", 1, {}, 2))); t126640->put(NM(422), listed({listed({TX(41), Value(1.4), Value(60.0), Value(150.0), Value(14.0), Value(46.0)}), listed({TX(42), Value(0.5), Value(120.0), Value(420.0)})})); t126640->put(NM(429), listed({listed({TX(6780), Value(300.0), Value(520.0)}), listed({TX(6781), Value(150.0), Value(260.0)}), listed({TX(6782), Value(96.0), Value(102.0), Value(1.0)}), listed({TX(6783), Value(330.0), Value(560.0)}), listed({TX(6784), Value(151.0), Value(168.0)}), listed({TX(6785), Value(74.0), Value(92.0), Value(1.0)}), listed({TX(6781), Value(180.0), Value(320.0)}), listed({TX(6786), Value(420.0), Value(760.0)}), listed({TX(6783), Value(330.0), Value(560.0)}), listed({TX(6780), Value(340.0), Value(600.0)})})); t126640->put(NM(1140), listed({listed({TX(6787), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6788), Value(1.8), Value(53.0), Value(56.0)}), listed({TX(6789), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6790), Value(1.6), Value(56.0), Value(74.0), Value(0.0), G.dry_1679}), listed({TX(6791), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6770), Value(2.4), Value(54.0), Value(74.0)}), listed({TX(6792), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6793), Value(1.2), Value(56.0), Value(72.0), Value(0.0), G.dry_1679}), listed({TX(6774), Value(1.6), Value(58.0), Value(110.0), Value(0.0), G.day4_1676}), listed({TX(6794), Value(1.0), Value(54.0), Value(64.0), Value(0.0), G.day4_1676}), listed({TX(603), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6795), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(740), Value(1.0), Value(56.0), Value(84.0), Value(0.0), G.dry_1679}), listed({TX(757), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(6225), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_1677}), listed({TX(6475), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_1676}), listed({TX(1664), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6773), Value(1.0), Value(56.0), Value(66.0), Value(0.0), G.dusk2_1678}), listed({TX(6755), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night_1677})})); t126640->put(NM(1403), listed({listed({TX(6796), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.dry_1679}), listed({TX(6758), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_1679}), listed({TX(6797), Value(2.0), Value(180.0), Value(340.0), Value(0.0), G.dry_1679})})); Value{t126640}; }), ({ Obj* t126641 = object(28); copyInto(t126641, town2_56601); t126641->put(NM(18), TX(6798)); t126641->put(NM(419), TX(15)); t126641->put(NM(1037), Value(false)); t126641->put(NM(546), Value(true)); t126641->put(NM(395), Value(620.0)); t126641->put(NM(410), Value(0.84)); t126641->put(NM(97), listed({Value(1600.0), Value(5000.0)})); t126641->put(NM(414), Value(5.0)); t126641->put(NM(237), Value(2.2)); t126641->put(NM(436), Value(false)); t126641->put(NM(848), TX(189)); t126641->put(NM(1724), get(G.SHAPE3_1630, NM(362), SITE(85447))); t126641->put(NM(431), listed({Value(500.0), Value(900.0)})); t126641->put(NM(336), listed({Value(150.0), Value(136.0), Value(118.0)})); t126641->put(NM(1347), listed({listed({Value(158.0), Value(146.0), Value(128.0)})})); t126641->put(NM(1381), Value(0.0)); t126641->put(NM(859), Value(0.02)); t126641->put(NM(1386), Value(0.0)); t126641->put(NM(173), Value(array())); t126641->put(NM(14), Value(1.6)); t126641->put(NM(557), TX(15)); t126641->put(NM(455), Value(13.0)); t126641->put(NM(429), listed({listed({TX(6799), Value(300.0), Value(380.0), Value(1.0)}), listed({TX(6800), Value(150.0), Value(170.0), Value(1.0)}), listed({TX(149), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(6801), Value(140.0), Value(165.0), Value(1.0)}), listed({TX(6799), Value(320.0), Value(400.0), Value(1.0)}), listed({TX(6802), Value(210.0), Value(260.0), Value(1.0)})})); t126641->put(NM(860), Value(function(w9035, "species", 1, {}, 2))); t126641->put(NM(465), listed({listed({TX(5993), Value(2.0)}), listed({TX(6316), Value(1.6)}), listed({TX(6315), Value(1.0)}), listed({TX(5995), Value(0.6)})})); t126641->put(NM(1140), listed({listed({TX(4307), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(6803), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6804), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(6805), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(6806), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(6807), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(6808), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(6003), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(1664), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6721), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(603), Value(1.0), Value(0.0), Value(0.0)})})); t126641->put(NM(1403), listed({listed({TX(6809), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6810), Value(1.6), Value(0.0), Value(0.0)})})); Value{t126641}; }), ({ Obj* t126642 = object(30); copyInto(t126642, town2_56601); t126642->put(NM(18), TX(6811)); t126642->put(NM(419), TX(1763)); t126642->put(NM(1037), Value(false)); t126642->put(NM(2021), Value(true)); t126642->put(NM(1500), Value(1800.0)); t126642->put(NM(395), Value(690.0)); t126642->put(NM(370), listed({Value(460.0), Value(620.0)})); t126642->put(NM(410), Value(0.5)); t126642->put(NM(97), listed({Value(600.0), Value(2400.0)})); t126642->put(NM(414), Value(5.0)); t126642->put(NM(237), Value(2.6)); t126642->put(NM(436), Value(false)); t126642->put(NM(848), TX(189)); t126642->put(NM(1724), get(G.SHAPE3_1630, NM(362), SITE(85448))); t126642->put(NM(431), listed({Value(500.0), Value(1000.0)})); t126642->put(NM(336), listed({Value(166.0), Value(142.0), Value(112.0)})); t126642->put(NM(1347), listed({listed({Value(176.0), Value(154.0), Value(124.0)}), listed({Value(112.0), Value(138.0), Value(72.0)})})); t126642->put(NM(1381), Value(0.22)); t126642->put(NM(859), Value(0.3)); t126642->put(NM(1386), Value(0.62)); t126642->put(NM(173), Value(array())); t126642->put(NM(14), Value(1.2)); t126642->put(NM(557), TX(97)); t126642->put(NM(455), Value(15.0)); t126642->put(NM(429), listed({listed({TX(6812), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(6813), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(6814), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(6815), Value(72.0), Value(92.0), Value(1.0)}), listed({TX(6816), Value(180.0), Value(300.0), Value(1.0)}), listed({TX(6817), Value(130.0), Value(200.0), Value(1.0)}), listed({TX(6813), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(6812), Value(90.0), Value(130.0), Value(1.0)})})); t126642->put(NM(860), Value(function(w9036, "species", 1, {}, 2))); t126642->put(NM(465), listed({listed({TX(5993), Value(2.0)}), listed({TX(1914), Value(2.0)}), listed({TX(5995), Value(1.0)}), listed({TX(6316), Value(0.6)}), listed({TX(6315), Value(0.8)})})); t126642->put(NM(1140), listed({listed({TX(6818), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.day4_1676}), listed({TX(6819), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_1679}), listed({TX(6820), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_1676}), listed({TX(6821), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.dry_1679}), listed({TX(6822), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm7_1680}), listed({TX(6823), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_1679}), listed({TX(6824), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_1676}), listed({TX(6825), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm7_1680}), listed({TX(1664), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6826), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6775), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day4_1676}), listed({TX(6827), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_1676})})); t126642->put(NM(1403), listed({listed({TX(757), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6809), Value(1.0), Value(0.0), Value(0.0)})})); Value{t126642}; }), ({ Obj* t126643 = object(38); copyInto(t126643, mojave_56599); copyInto(t126643, water5_56603); t126643->put(NM(18), TX(6828)); t126643->put(NM(395), add(get(G.LEVEL4_1621, NM(2775), SITE(85449)), Value(10.0))); t126643->put(NM(24), Value(2600.0)); t126643->put(NM(449), Value(5.0)); t126643->put(NM(370), listed({Value(340.0), Value(480.0)})); t126643->put(NM(450), Value(2.6)); t126643->put(NM(252), Value(7.0)); t126643->put(NM(388), Value(55.0)); t126643->put(NM(389), Value(26.0)); t126643->put(NM(97), listed({Value(260.0), Value(1700.0)})); t126643->put(NM(410), Value(0.24)); t126643->put(NM(414), Value(13.0)); t126643->put(NM(237), Value(4.0)); t126643->put(NM(396), add(get(G.LEVEL4_1621, NM(2775), SITE(85450)), Value(6.0))); t126643->put(NM(319), Value((-0.5))); t126643->put(NM(394), made(SHAPE(961), {get(G.LEVEL4_1621, NM(2775), SITE(85451))})); t126643->put(NM(309), get(G.BANK3_1622, NM(2775), SITE(85452))); t126643->put(NM(306), Value(true)); t126643->put(NM(1724), get(G.SHAPE3_1630, NM(2775), SITE(85453))); t126643->put(NM(1310), listed({Value(146.0), Value(98.0), Value(78.0)})); t126643->put(NM(267), Value(900.0)); t126643->put(NM(430), Value(1700.0)); t126643->put(NM(1435), Value(0.0)); t126643->put(NM(443), Value(90.0)); t126643->put(NM(336), listed({Value(172.0), Value(128.0), Value(96.0)})); t126643->put(NM(1347), listed({listed({Value(182.0), Value(140.0), Value(106.0)}), listed({Value(160.0), Value(114.0), Value(86.0)})})); t126643->put(NM(1381), Value(0.2)); t126643->put(NM(308), listed({Value(152.0), Value(98.0), Value(76.0)})); t126643->put(NM(859), Value(0.34)); t126643->put(NM(1386), Value(0.0)); t126643->put(NM(173), listed({listed({TX(6761), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(1684), Value(0.3), Value(0.5), Value(0.08)})})); t126643->put(NM(860), Value(function(w9037, "species", 1, {}, 2))); t126643->put(NM(429), listed({listed({TX(6829), Value(260.0), Value(300.0)}), listed({TX(6830), Value(160.0), Value(235.0)}), listed({TX(6831), Value(130.0), Value(170.0)}), listed({TX(6832), Value(108.0), Value(126.0)}), listed({TX(6833), Value(152.0), Value(210.0)}), listed({TX(6834), Value(108.0), Value(124.0)}), listed({TX(6830), Value(160.0), Value(252.0)}), listed({TX(6831), Value(130.0), Value(170.0)})})); t126643->put(NM(465), listed({listed({TX(5992), Value(2.4)}), listed({TX(6488), Value(1.6)}), listed({TX(6776), Value(1.4)}), listed({TX(6316), Value(0.6)})})); t126643->put(NM(1140), listed({listed({TX(6835), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day4_1676}), listed({TX(6836), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_1676}), listed({TX(1950), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm7_1680}), listed({TX(6837), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(751), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_1676}), listed({TX(6774), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_1676}), listed({TX(1664), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(603), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6475), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day4_1676}), listed({TX(758), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm7_1680}), listed({TX(6838), Value(1.8), Value(0.0), Value(0.0), Value(0.0), Value(function(w9038, "", 1, {}, 2))}), listed({TX(6773), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk2_1678}), listed({TX(6721), Value(0.5), Value(0.0), Value(0.0), Value(1.0)})})); t126643->put(NM(1403), listed({listed({TX(6839), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(182), Value(1.0), Value(300.0), Value(420.0), Value(0.0), G.night_1677})})); Value{t126643}; }), ({ Obj* t126644 = object(46); copyInto(t126644, basin2_56598); t126644->put(NM(18), TX(6840)); t126644->put(NM(474), Value(0.15)); t126644->put(NM(453), Value(false)); t126644->put(NM(439), Value(true)); t126644->put(NM(395), Value(2360.0)); t126644->put(NM(24), Value(4200.0)); t126644->put(NM(449), Value(46.0)); t126644->put(NM(370), listed({Value(360.0), Value(540.0)})); t126644->put(NM(450), Value(7.0)); t126644->put(NM(252), Value(7.4)); t126644->put(NM(388), Value(44.0)); t126644->put(NM(389), Value(24.0)); t126644->put(NM(97), listed({Value(220.0), Value(1700.0)})); t126644->put(NM(410), Value(0.3)); t126644->put(NM(414), Value(22.0)); t126644->put(NM(237), Value(4.0)); t126644->put(NM(319), Value(0.1)); t126644->put(NM(443), Value(90.0)); t126644->put(NM(1724), get(G.SHAPE3_1630, NM(2789), SITE(85454))); t126644->put(NM(267), Value(1500.0)); t126644->put(NM(430), Value(2400.0)); t126644->put(NM(1310), listed({Value(112.0), Value(118.0), Value(92.0)})); t126644->put(NM(1435), Value(0.4)); t126644->put(NM(1395), Value(true)); t126644->put(NM(396), Value(1200.0)); t126644->put(NM(557), TX(6738)); t126644->put(NM(848), TX(1583)); t126644->put(NM(1379), Value(false)); t126644->put(NM(625), listed({Value(2000.0), Value(3050.0), ({ const Value t126645[] = {listed({Value(84.0), Value(106.0), Value(68.0)}), listed({Value(176.0), Value(142.0), Value(66.0)})}; call(G.golden_1623, undefined, t126645, uint32_t(2)); })})); t126644->put(NM(336), ({ const Value t126646[] = {listed({Value(118.0), Value(128.0), Value(74.0)}), listed({Value(156.0), Value(136.0), Value(82.0)})}; call(G.golden_1623, undefined, t126646, uint32_t(2)); })); t126644->put(NM(1347), listed({listed({Value(128.0), Value(138.0), Value(80.0)}), listed({Value(112.0), Value(122.0), Value(72.0)})})); t126644->put(NM(1381), Value(0.2)); t126644->put(NM(308), listed({Value(150.0), Value(132.0), Value(116.0)})); t126644->put(NM(173), listed({listed({TX(1684), Value(0.3), Value(0.7), Value(0.1)})})); t126644->put(NM(859), Value(0.74)); t126644->put(NM(1386), Value(0.01)); t126644->put(NM(1321), Value(0.24)); t126644->put(NM(1378), listed({Value(156.0), Value(158.0), Value(92.0)})); t126644->put(NM(1394), Value(3000.0)); t126644->put(NM(860), Value(function(w9039, "species", 3, {}, 2))); t126644->put(NM(429), listed({listed({TX(6841), Value(151.0), Value(164.0)}), listed({TX(6842), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(6843), Value(300.0), Value(460.0)}), listed({TX(6844), Value(151.0), Value(164.0)}), listed({TX(6845), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(6846), Value(151.0), Value(170.0)}), listed({TX(6841), Value(151.0), Value(164.0)}), listed({TX(6847), Value(420.0), Value(760.0)})})); t126644->put(NM(465), listed({listed({TX(6848), Value(2.4)}), listed({TX(6488), Value(1.8)}), listed({TX(5995), Value(1.4)}), listed({TX(1914), Value(2.0)})})); t126644->put(NM(422), listed({listed({TX(41), Value(1.6), Value(40.0), Value(110.0), Value(8.0), Value(24.0)})})); t126644->put(NM(1140), listed({listed({TX(6849), Value(3.0), Value(60.0), Value(120.0), Value(0.0), G.day4_1676}), listed({TX(6850), Value(2.0), Value(54.0), Value(80.0)}), listed({TX(6851), Value(1.0), Value(56.0), Value(76.0), Value(0.0), G.warm7_1680}), listed({TX(6852), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.fall_1682}), listed({TX(6853), Value(1.4), Value(53.0), Value(55.0)}), listed({TX(6854), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.snowy5_1681}), listed({TX(6855), Value(1.0), Value(58.0), Value(80.0), Value(0.0), G.snowy5_1681}), listed({TX(6856), Value(1.4), Value(54.0), Value(60.0), Value(0.0), G.summer2_1683}), listed({TX(6857), Value(1.6), Value(54.0), Value(60.0)}), listed({TX(6773), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk2_1678}), listed({TX(740), Value(1.4), Value(56.0), Value(80.0), Value(0.0), G.dry_1679}), listed({TX(6858), Value(1.0), Value(58.0), Value(100.0), Value(0.0), G.day4_1676}), listed({TX(1664), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(603), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6859), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_1676}), listed({TX(6791), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.dry_1679})})); t126644->put(NM(1403), listed({listed({TX(734), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.dry_1679}), listed({TX(6860), Value(2.0), Value(54.0), Value(57.0), Value(0.0), G.day4_1676}), listed({TX(6797), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_1679})})); Value{t126644}; }), ({ Obj* t126647 = object(47); copyInto(t126647, basin2_56598); copyInto(t126647, water5_56603); t126647->put(NM(18), TX(6861)); t126647->put(NM(474), Value(1.01)); t126647->put(NM(453), Value(false)); t126647->put(NM(439), Value(false)); t126647->put(NM(395), add(get(G.LEVEL4_1621, NM(1489), SITE(85455)), Value(9.0))); t126647->put(NM(24), Value(2600.0)); t126647->put(NM(449), Value(5.0)); t126647->put(NM(370), listed({Value(340.0), Value(470.0)})); t126647->put(NM(450), Value(2.6)); t126647->put(NM(252), Value(6.0)); t126647->put(NM(388), Value(55.0)); t126647->put(NM(389), Value(26.0)); t126647->put(NM(97), listed({Value(240.0), Value(1600.0)})); t126647->put(NM(410), Value(0.24)); t126647->put(NM(414), Value(14.0)); t126647->put(NM(237), Value(3.0)); t126647->put(NM(396), add(get(G.LEVEL4_1621, NM(1489), SITE(85456)), Value(5.0))); t126647->put(NM(319), Value(0.1)); t126647->put(NM(443), Value(80.0)); t126647->put(NM(394), made(SHAPE(961), {get(G.LEVEL4_1621, NM(1489), SITE(85457))})); t126647->put(NM(309), get(G.BANK3_1622, NM(1489), SITE(85458))); t126647->put(NM(2790), Value(true)); t126647->put(NM(1724), get(G.SHAPE3_1630, NM(1489), SITE(85459))); t126647->put(NM(1310), listed({Value(122.0), Value(122.0), Value(116.0)})); t126647->put(NM(267), Value(900.0)); t126647->put(NM(430), Value(1700.0)); t126647->put(NM(1435), Value(0.1)); t126647->put(NM(557), TX(6738)); t126647->put(NM(1379), Value(false)); t126647->put(NM(848), TX(1583)); t126647->put(NM(336), listed({Value(128.0), Value(118.0), Value(86.0)})); t126647->put(NM(1347), listed({listed({Value(118.0), Value(116.0), Value(76.0)}), listed({Value(142.0), Value(130.0), Value(100.0)})})); t126647->put(NM(1381), Value(0.16)); t126647->put(NM(308), listed({Value(168.0), Value(162.0), Value(152.0)})); t126647->put(NM(625), listed({add(get(G.LEVEL4_1621, NM(1489), SITE(85460)), Value(20.0)), Value(2560.0), listed({Value(62.0), Value(82.0), Value(58.0)})})); t126647->put(NM(859), Value(0.52)); t126647->put(NM(1386), Value(0.05)); t126647->put(NM(173), Value(array())); t126647->put(NM(1378), listed({Value(150.0), Value(148.0), Value(92.0)})); t126647->put(NM(1394), Value(2700.0)); t126647->put(NM(860), Value(function(w9040, "species", 1, {}, 2))); t126647->put(NM(429), listed({listed({TX(6862), Value(500.0), Value(900.0)}), listed({TX(6863), Value(175.0), Value(250.0)}), listed({TX(6864), Value(151.0), Value(170.0)}), listed({TX(6865), Value(160.0), Value(250.0)}), listed({TX(6866), Value(500.0), Value(900.0)}), listed({TX(6863), Value(170.0), Value(252.0)}), listed({TX(6867), Value(500.0), Value(900.0)}), listed({TX(6862), Value(500.0), Value(900.0)}), listed({TX(6847), Value(700.0), Value(1200.0)})})); t126647->put(NM(465), listed({listed({TX(5992), Value(1.6)}), listed({TX(6848), Value(1.8)}), listed({TX(6488), Value(1.2)}), listed({TX(5995), Value(1.4)}), listed({TX(1914), Value(1.4)})})); t126647->put(NM(1140), listed({listed({TX(6868), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm7_1680}), listed({TX(6869), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm7_1680}), listed({TX(1083), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(6870), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_1679}), listed({TX(6770), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(6871), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snowy5_1681}), listed({TX(6854), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy5_1681}), listed({TX(1664), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(603), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6475), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_1676}), listed({TX(6850), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6836), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_1676}), listed({TX(6838), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w9041, "", 1, {}, 2))}), listed({TX(6872), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.day4_1676}), listed({TX(6773), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk2_1678})})); t126647->put(NM(1403), listed({listed({TX(6805), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_1679}), listed({TX(734), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_1679})})); Value{t126647}; }), ({ Obj* t126648 = object(32); copyInto(t126648, mojave_56599); t126648->put(NM(18), TX(6873)); t126648->put(NM(395), Value(700.0)); t126648->put(NM(24), Value(12000.0)); t126648->put(NM(449), Value(8.0)); t126648->put(NM(370), listed({Value(900.0), Value(1500.0)})); t126648->put(NM(450), Value(1.4)); t126648->put(NM(252), Value(3.4)); t126648->put(NM(97), listed({Value(3500.0), Value(12000.0)})); t126648->put(NM(410), Value(0.8)); t126648->put(NM(414), Value(24.0)); t126648->put(NM(237), Value(5.0)); t126648->put(NM(1037), Value(false)); t126648->put(NM(307), Value(true)); t126648->put(NM(1435), Value(1.0)); t126648->put(NM(1724), get(G.SHAPE3_1630, NM(2791), SITE(85461))); t126648->put(NM(267), Value(1500.0)); t126648->put(NM(430), Value(2300.0)); t126648->put(NM(848), TX(1583)); t126648->put(NM(1310), listed({Value(142.0), Value(112.0), Value(94.0)})); t126648->put(NM(422), Value(array())); t126648->put(NM(336), listed({Value(192.0), Value(168.0), Value(132.0)})); t126648->put(NM(1347), listed({listed({Value(204.0), Value(184.0), Value(150.0)}), listed({Value(180.0), Value(154.0), Value(118.0)})})); t126648->put(NM(859), Value(0.26)); t126648->put(NM(1386), Value(0.0)); t126648->put(NM(1321), Value(0.0)); t126648->put(NM(173), listed({listed({TX(6761), Value(0.5), Value(1.1), Value(0.08)}), listed({TX(1684), Value(0.3), Value(0.5), Value(0.08)})})); t126648->put(NM(860), Value(function(w9042, "species", 1, {}, 2))); t126648->put(NM(429), listed({listed({TX(6874), Value(230.0), Value(380.0), Value(1.0)}), listed({TX(6875), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(6876), Value(300.0), Value(460.0), Value(1.0)}), listed({TX(6877), Value(420.0), Value(760.0)}), listed({TX(6874), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(6878), Value(200.0), Value(340.0), Value(1.0)}), listed({TX(6879), Value(380.0), Value(620.0), Value(1.0)}), listed({TX(6746), Value(1700.0), Value(2700.0)})})); t126648->put(NM(465), listed({listed({TX(6315), Value(2.4)}), listed({TX(6747), Value(1.4)}), listed({TX(6488), Value(1.0)}), listed({TX(6776), Value(1.4)}), listed({TX(6316), Value(1.0)})})); t126648->put(NM(1140), listed({listed({TX(6880), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.day4_1676}), listed({TX(6881), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6759), Value(3.0), Value(200.0), Value(300.0), Value(0.0), G.day4_1676}), listed({TX(6882), Value(1.4), Value(56.0), Value(64.0)}), listed({TX(6883), Value(1.4), Value(56.0), Value(62.0)}), listed({TX(6884), Value(1.0), Value(60.0), Value(80.0), Value(0.0), G.dry_1679}), listed({TX(948), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(758), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm7_1680}), listed({TX(757), Value(1.0), Value(54.0), Value(74.0)}), listed({TX(6721), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1667), Value(0.8), Value(57.0), Value(74.0)}), listed({TX(1649), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_1679}), listed({TX(6754), Value(1.4), Value(300.0), Value(700.0), Value(0.0), Value(function(w9043, "", 1, {}, 2))}), listed({TX(1664), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6225), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_1677}), listed({TX(6755), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.night_1677})})); t126648->put(NM(1403), listed({listed({TX(182), Value(4.0), Value(300.0), Value(600.0), Value(0.0), G.night_1677}), listed({TX(6885), Value(1.6), Value(60.0), Value(70.0), Value(0.0), G.day4_1676}), listed({TX(6886), Value(1.6), Value(180.0), Value(300.0), Value(0.0), G.dry_1679})})); Value{t126648}; }), ({ Obj* t126649 = object(35); copyInto(t126649, get(old2_56596, NM(2792), SITE(85462))); t126649->put(NM(18), TX(6887)); t126649->put(NM(474), Value(0.15)); t126649->put(NM(395), Value(1420.0)); t126649->put(NM(24), Value(5000.0)); t126649->put(NM(449), Value(60.0)); t126649->put(NM(370), listed({Value(420.0), Value(680.0)})); t126649->put(NM(450), Value(7.0)); t126649->put(NM(252), Value(7.4)); t126649->put(NM(388), Value(44.0)); t126649->put(NM(389), Value(24.0)); t126649->put(NM(97), listed({Value(300.0), Value(2400.0)})); t126649->put(NM(410), Value(0.36)); t126649->put(NM(414), Value(20.0)); t126649->put(NM(237), Value(4.0)); t126649->put(NM(2793), Value(true)); t126649->put(NM(443), Value(90.0)); t126649->put(NM(1724), ({ const Value t126650[] = {made(SHAPE(1487), {Value(700.0), Value(1200.0), Value(0.034), Value(5200.0), Value(4.0)})}; call(plain11_56597, undefined, t126650, uint32_t(1)); })); t126649->put(NM(267), Value(1300.0)); t126649->put(NM(430), Value(2100.0)); t126649->put(NM(1310), listed({Value(148.0), Value(104.0), Value(84.0)})); t126649->put(NM(1395), Value(true)); t126649->put(NM(848), TX(1583)); t126649->put(NM(319), Value((-0.44))); t126649->put(NM(336), listed({Value(162.0), Value(120.0), Value(90.0)})); t126649->put(NM(1347), listed({listed({Value(174.0), Value(134.0), Value(102.0)}), listed({Value(148.0), Value(106.0), Value(80.0)}), listed({Value(150.0), Value(132.0), Value(104.0)})})); t126649->put(NM(308), listed({Value(166.0), Value(104.0), Value(78.0)})); t126649->put(NM(859), Value(0.6)); t126649->put(NM(1386), Value(0.03)); t126649->put(NM(1321), Value(0.42)); t126649->put(NM(860), Value(function(w9044, "species", 1, {}, 2))); t126649->put(NM(429), listed({listed({TX(6888), Value(1810.0), Value(1900.0)}), listed({TX(6889), Value(520.0), Value(900.0)}), listed({TX(6890), Value(260.0), Value(460.0)}), listed({TX(6891), Value(151.0), Value(164.0)}), listed({TX(6892), Value(700.0), Value(1200.0)}), listed({TX(6769), Value(170.0), Value(340.0)}), listed({TX(6888), Value(1810.0), Value(1900.0)}), listed({TX(6889), Value(560.0), Value(900.0)}), listed({TX(6890), Value(280.0), Value(480.0)}), listed({TX(6893), Value(100.0), Value(180.0), Value(1.0)})})); t126649->put(NM(422), listed({listed({TX(41), Value(1.0), Value(50.0), Value(140.0), Value(10.0), Value(30.0)}), listed({TX(42), Value(0.5), Value(120.0), Value(340.0)})})); t126649->put(NM(1140), listed({listed({TX(6894), Value(2.0), Value(56.0), Value(62.0), Value(0.0), G.day4_1676}), listed({TX(6895), Value(2.0), Value(54.0), Value(58.0)}), listed({TX(6896), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6897), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.day4_1676}), listed({TX(6898), Value(1.4), Value(58.0), Value(76.0)}), listed({TX(6899), Value(1.6), Value(53.0), Value(58.0)}), listed({TX(751), Value(1.6), Value(54.0), Value(90.0), Value(0.0), G.day4_1676}), listed({TX(1664), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(922), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1667), Value(1.2), Value(57.0), Value(74.0)}), listed({TX(1662), Value(1.0), Value(58.0), Value(68.0)}), listed({TX(6900), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_1676}), listed({TX(757), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(6776), Value(0.8), Value(54.0), Value(64.0), Value(0.0), G.day4_1676}), listed({TX(6721), Value(0.5), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6901), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_1679}), listed({TX(603), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.dry_1679})})); t126649->put(NM(1403), listed({listed({TX(6902), Value(2.0), Value(700.0), Value(1200.0), Value(0.0), G.dry_1679}), listed({TX(6903), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6904), Value(1.0), Value(54.0), Value(60.0)})})); Value{t126649}; }), ({ Obj* t126651 = object(32); copyInto(t126651, buttes2_56600); t126651->put(NM(18), TX(6905)); t126651->put(NM(395), Value(1660.0)); t126651->put(NM(24), Value(6000.0)); t126651->put(NM(449), Value(36.0)); t126651->put(NM(370), listed({Value(480.0), Value(800.0)})); t126651->put(NM(450), Value(5.0)); t126651->put(NM(97), listed({Value(700.0), Value(3600.0)})); t126651->put(NM(410), Value(0.46)); t126651->put(NM(414), Value(25.0)); t126651->put(NM(237), Value(5.0)); t126651->put(NM(1475), Value(0.0)); t126651->put(NM(1164), Value(true)); t126651->put(NM(1724), get(G.SHAPE3_1630, NM(2785), SITE(85463))); t126651->put(NM(267), Value(1700.0)); t126651->put(NM(430), Value(2700.0)); t126651->put(NM(1310), listed({Value(156.0), Value(108.0), Value(100.0)})); t126651->put(NM(1435), Value(0.1)); t126651->put(NM(336), listed({Value(186.0), Value(162.0), Value(140.0)})); t126651->put(NM(1347), listed({listed({Value(196.0), Value(174.0), Value(154.0)}), listed({Value(170.0), Value(138.0), Value(122.0)}), listed({Value(160.0), Value(134.0), Value(128.0)})})); t126651->put(NM(308), listed({Value(172.0), Value(128.0), Value(116.0)})); t126651->put(NM(173), listed({listed({TX(1684), Value(0.2), Value(0.5), Value(0.07)})})); t126651->put(NM(859), Value(0.16)); t126651->put(NM(1321), Value(0.0)); t126651->put(NM(1386), Value(0.0)); t126651->put(NM(1378), listed({Value(176.0), Value(156.0), Value(104.0)})); t126651->put(NM(860), Value(function(w9045, "species", 1, {}, 2))); t126651->put(NM(422), listed({listed({TX(41), Value(0.8), Value(50.0), Value(120.0), Value(8.0), Value(18.0)})})); t126651->put(NM(429), listed({listed({TX(6906), Value(130.0), Value(220.0)}), listed({TX(6907), Value(96.0), Value(104.0), Value(1.0)}), listed({TX(6908), Value(96.0), Value(103.0)}), listed({TX(6909), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(6906), Value(150.0), Value(260.0)}), listed({TX(6910), Value(151.0), Value(166.0)}), listed({TX(6784), Value(151.0), Value(168.0)})})); t126651->put(NM(465), listed({listed({TX(6488), Value(2.0)}), listed({TX(6776), Value(1.6)}), listed({TX(6848), Value(1.4)}), listed({TX(5995), Value(1.6)})})); t126651->put(NM(1140), listed({listed({TX(6911), Value(4.0), Value(53.0), Value(62.0)}), listed({TX(6912), Value(2.0), Value(54.0), Value(62.0), Value(0.0), G.dry_1679}), listed({TX(6913), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6914), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6915), Value(2.0), Value(53.0), Value(58.0), Value(0.0), G.warm7_1680}), listed({TX(458), Value(2.0), Value(60.0), Value(120.0), Value(0.0), G.day4_1676}), listed({TX(6686), Value(2.0), Value(64.0), Value(130.0), Value(0.0), G.day4_1676}), listed({TX(603), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6795), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6859), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_1676}), listed({TX(1664), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6903), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6225), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_1677}), listed({TX(948), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(757), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(6475), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.day4_1676})})); t126651->put(NM(1403), listed({listed({TX(6778), Value(2.4), Value(57.0), Value(64.0)}), listed({TX(6758), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_1679}), listed({TX(6797), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_1679})})); Value{t126651}; }), ({ Obj* t126652 = object(38); copyInto(t126652, basin2_56598); t126652->put(NM(18), TX(6916)); t126652->put(NM(453), Value(false)); t126652->put(NM(319), Value(0.1)); t126652->put(NM(395), Value(1500.0)); t126652->put(NM(24), Value(9000.0)); t126652->put(NM(449), Value(10.0)); t126652->put(NM(370), listed({Value(760.0), Value(1200.0)})); t126652->put(NM(450), Value(1.6)); t126652->put(NM(252), Value(4.0)); t126652->put(NM(97), listed({Value(1800.0), Value(8000.0)})); t126652->put(NM(410), Value(0.74)); t126652->put(NM(414), Value(18.0)); t126652->put(NM(237), Value(3.4)); t126652->put(NM(14), Value(0.6)); t126652->put(NM(1435), Value(0.8)); t126652->put(NM(2794), Value(true)); t126652->put(NM(1724), get(G.SHAPE3_1630, NM(2791), SITE(85464))); t126652->put(NM(267), Value(1200.0)); t126652->put(NM(430), Value(2000.0)); t126652->put(NM(848), TX(1583)); t126652->put(NM(1379), Value(false)); t126652->put(NM(1310), listed({Value(128.0), Value(108.0), Value(94.0)})); t126652->put(NM(557), TX(1654)); t126652->put(NM(443), Value(100.0)); t126652->put(NM(336), listed({Value(146.0), Value(138.0), Value(96.0)})); t126652->put(NM(1347), listed({listed({Value(104.0), Value(138.0), Value(60.0)}), listed({Value(118.0), Value(148.0), Value(66.0)}), listed({Value(168.0), Value(154.0), Value(104.0)}), listed({Value(92.0), Value(126.0), Value(58.0)})})); t126652->put(NM(1381), Value(0.72)); t126652->put(NM(859), Value(0.22)); t126652->put(NM(1386), Value(0.1)); t126652->put(NM(1321), Value(0.0)); t126652->put(NM(173), listed({listed({TX(1684), Value(0.3), Value(0.7), Value(0.05)})})); t126652->put(NM(1378), listed({Value(146.0), Value(156.0), Value(84.0)})); t126652->put(NM(860), Value(function(w9046, "species", 1, {}, 2))); t126652->put(NM(429), listed({listed({TX(6917), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(6918), Value(90.0), Value(140.0), Value(1.0)}), listed({TX(6919), Value(150.0), Value(230.0), Value(1.0)}), listed({TX(6920), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(6921), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(6917), Value(120.0), Value(190.0), Value(1.0)}), listed({TX(6922), Value(160.0), Value(260.0), Value(1.0)}), listed({TX(6923), Value(92.0), Value(150.0), Value(1.0)})})); t126652->put(NM(465), listed({listed({TX(5995), Value(2.0)}), listed({TX(6488), Value(2.0)}), listed({TX(5994), Value(1.6)}), listed({TX(6924), Value(1.4)}), listed({TX(6517), Value(1.4)})})); t126652->put(NM(1140), listed({listed({TX(6925), Value(1.8), Value(60.0), Value(90.0), Value(0.0), G.dry_1679}), listed({TX(6926), Value(1.6), Value(64.0), Value(100.0), Value(0.0), G.summer2_1683}), listed({TX(6927), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer2_1683}), listed({TX(6928), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.dry_1679}), listed({TX(6929), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.day4_1676}), listed({TX(6930), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.day4_1676}), listed({TX(6931), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_1676}), listed({TX(6932), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.warm7_1680}), listed({TX(6933), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(6934), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(6826), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1664), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6935), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6936), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day4_1676}), listed({TX(1660), Value(1.6), Value(70.0), Value(140.0)}), listed({TX(6937), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.warm7_1680})})); t126652->put(NM(1403), listed({listed({TX(1647), Value(2.0), Value(120.0), Value(200.0), Value(0.0), G.dry_1679}), listed({TX(6938), Value(1.6), Value(54.0), Value(57.0), Value(0.0), G.day4_1676}), listed({TX(6939), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_1679})})); Value{t126652}; })});
}
// species 59980
Value w9063(const Call& c) { (void)c;     Value r_56685 = c[0]; 
return (less(r_56685, Value(0.55), 0) ? listed({TX(6761), Value(0.8), Value(2.0)}) : (less(r_56685, Value(0.8), 0) ? listed({TX(6943), Value(7.0), Value(12.0)}) : listed({TX(6762), Value(0.8), Value(1.8)})));
}
// function 60359
Value w9101(const Call& c) { (void)c;     Value p_56892 = c[0]; Value q2_56893 = c[1]; 
return Value(({ Value t127149 = element(q2_56893, 1.0); (num(t127149) - num(element(p_56892, 1.0))); }));
}
// function 62445
Value w9318(const Call& c) { (void)c;   const Value P14_58192 = c.fn->held_()[0]; const double h4_58193 = num(c.fn->held_()[1]); const Value T4_58189 = c.fn->held_()[2]; const double up6_58194 = num(c.fn->held_()[3]);   
(void)({ const Value t130655 = P14_58192; ({ const Value t130656[] = {listed({listed({listed({Value((-0.12)), Value((0.07 + h4_58193))}), listed({Value((-0.2)), Value((0.15 + h4_58193))}), listed({Value((-0.19)), Value((0.27 + h4_58193))})})}), listed({Value(132.0), Value(88.0), Value(56.0)}), Value(Jmax(1.4, (0.06 * num(get(T4_58189, NM(191), SITE(87889))))))}; invoke(t130655, NM(205), SITE(87890), t130656, uint32_t(3)); }); });
(void)({ const Value t130657 = P14_58192; ({ const Value t130658[] = {listed({listed({Value((-0.14)), Value((0.01 + h4_58193))}), listed({Value((-0.15)), Value((0.09 + h4_58193))}), listed({Value((-0.06)), Value((0.15 + h4_58193))}), listed({Value(0.05), Value(((0.15 + h4_58193) + up6_58194))}), listed({Value(0.1), Value((0.1 + h4_58193))}), listed({Value(0.09), Value((0.01 + h4_58193))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t130657, NM(203), SITE(87891), t130658, uint32_t(2)); }); });
(void)({ const Value t130659 = P14_58192; ({ const Value t130660[] = {listed({listed({Value(0.03), Value(((0.12 + h4_58193) + up6_58194))}), listed({Value(0.05), Value(((0.2 + h4_58193) + up6_58194))}), listed({Value(0.11), Value(((0.2 + h4_58193) + up6_58194))}), listed({Value(0.18), Value(((0.13 + h4_58193) + up6_58194))}), listed({Value(0.1), Value(((0.09 + h4_58193) + up6_58194))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t130659, NM(203), SITE(87892), t130660, uint32_t(2)); }); });
(void)({ const Value t130661 = P14_58192; ({ const Value t130662[] = {listed({listed({listed({Value((-0.11)), Value((0.1 + h4_58193))}), listed({Value(0.04), Value(((0.13 + h4_58193) + up6_58194))})})}), listed({Value(226.0), Value(206.0), Value(170.0)}), Value(0.9)}; invoke(t130661, NM(205), SITE(87893), t130662, uint32_t(3)); }); });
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
// function 62897
Value w9374(const Call& c) { (void)c;   const Value z_58483 = c.fn->held_()[0]; const Value K_58481 = c.fn->held_()[1];  Value X_58490 = c[0]; 
return (less(z_58483, Value(52.0), 0) ? ({ const Value t131399 = get(K_58481, NM(90), SITE(88372)); ({ const Value t131400[] = {X_58490}; invoke(t131399, NM(338), SITE(88373), t131400, uint32_t(1)); }); }) : ({ const Value t131401 = get(K_58481, NM(62), SITE(88374)); ({ const Value t131402[] = {X_58490, z_58483}; invoke(t131401, NM(6), SITE(88375), t131402, uint32_t(2)); }); }));
}
// w 63128
Value f9391(double y_58645) { Globals& G = *now_; 
return ((y_58645 < 57.0) ? ({ const Value t131843[] = {Value(31.0), Value(17.0), Value(Jpow((y_58645 / 57.0), 0.8))}; call(G.mix_26, undefined, t131843, uint32_t(3)); }) : ((y_58645 < ((115.0 / 2.0) + 1.0)) ? Value(16.0) : ({ const Value t131844[] = {Value(9.4), Value(1.6), Value(Jpow(num(({ const Value t131845[] = {Value(y_58645), Value(58.0), Value(150.0)}; call(G.ease_28, undefined, t131845, uint32_t(3)); })), 0.7))}; call(G.mix_26, undefined, t131844, uint32_t(3)); })));
}
// gum 64404
Value w9501(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132917[] = {Value(6.0), G.gum_1805}; call(G.set5_1792, undefined, t132917, uint32_t(2)); });
}
// function 64755
Value w9544(const Call& c) { (void)c;     Value __59360 = c[0]; Value j_59361 = c[1]; 
return ((equal(j_59361, Value(1.0)) || equal(j_59361, Value(4.0))) ? TX(1134) : TX(1022));
}
// function 65399
Value w9646(const Call& c) { (void)c;   const Value K_59848 = c.fn->held_()[0]; const Value i_59849 = c.fn->held_()[1]; const Value P14_59851 = c.fn->held_()[2]; const double top2_59854 = num(c.fn->held_()[3]); const double k_59852 = num(c.fn->held_()[4]);   
(void)({ const Value t134476 = K_59848; ({ const Value t134477[] = {TX(1133), add(get(i_59849, NM(81), SITE(90126)), Value(1.4)), get(i_59849, NM(74), SITE(90127)), made(SHAPE(877), {Value(1.0), ({ const Value t134478 = P14_59851; ({ const Value t134479[] = {Value((top2_59854 + (4.1 * k_59852)))}; invoke(t134478, NM(198), SITE(90128), t134479, uint32_t(1)); }); })})}; invoke(t134476, NM(914), SITE(90129), t134477, uint32_t(4)); }); });
return undefined;
}
// function 65827
Value w9696(const Call& c) { Globals& G = *now_; (void)c;   const Value K_60118 = c.fn->held_()[0]; const Value T4_60120 = c.fn->held_()[1]; const double W6_60126 = num(c.fn->held_()[2]); const Value m3_60125 = c.fn->held_()[3]; const Value PY_60123 = c.fn->held_()[4]; const Value i_60119 = c.fn->held_()[5];   
{ double j_60136 = 0.0;
for (; (j_60136 < 7.0); (j_60136 = (j_60136 + 1.0))) {
{
double a2_60137 = ((-0.6) + (j_60136 * 0.2));
Value P14_60138 = ({ const Value t135427[] = {K_60118, ({ Value t135428 = get(T4_60120, NM(76), SITE(90825)); add(t135428, Value(((a2_60137 * W6_60126) * num(m3_60125)))); }), Value(({ Value t135434 = ({ const Value t135429[] = {({ const Value t135430 = get(K_60118, NM(62), SITE(90826)); ({ const Value t135431[] = {add(get(i_60119, NM(81), SITE(90827)), Value((a2_60137 * W6_60126))), get(i_60119, NM(74), SITE(90828))}; invoke(t135430, NM(6), SITE(90829), t135431, uint32_t(2)); }); }), get(i_60119, NM(74), SITE(90830))}; call(PY_60123, undefined, t135429, uint32_t(2)); }); (num(t135434) - (((13.0 * (1.0 - (a2_60137 * a2_60137))) * (0.35 + (0.4 * num(({ const Value t135432 = T4_60120; ({ const Value t135433[] = {Value(j_60136)}; invoke(t135432, NM(97), SITE(90831), t135433, uint32_t(1)); }); }))))) * num(m3_60125))); })), Value(Jmax(num(m3_60125), 2.0)), get(T4_60120, NM(195), SITE(90832))}; call(G.pen3_1569, undefined, t135427, uint32_t(5)); });
(void)({ const Value t135435 = P14_60138; ({ const Value t135436[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(1.1), ({ const Value t135437 = T4_60120; ({ const Value t135438[] = {({ Value t135440 = G.STRONG_1827; element(t135440, Jmod(num(({ double t135439 = (j_60136 * 2.0); add(Value(t135439), get(i_60119, NM(72), SITE(90833))); })), 9.0)); })}; invoke(t135437, NM(197), SITE(90834), t135438, uint32_t(1)); }); }), Value(false)}; invoke(t135435, NM(204), SITE(90835), t135436, uint32_t(6)); }); });
(void)({ const Value t135441 = P14_60138; ({ const Value t135442[] = {Value(0.0), Value(1.35), Value(0.24), ({ const Value t135443 = T4_60120; ({ const Value t135444[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t135443, NM(197), SITE(90836), t135444, uint32_t(1)); }); })}; invoke(t135441, NM(207), SITE(90837), t135442, uint32_t(4)); }); });
(void)({ const Value t135445 = P14_60138; ({ const Value t135446[] = {Value((-0.55)), Value(0.5), Value(0.3), Value(0.7), ({ const Value t135447 = T4_60120; ({ const Value t135448[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; invoke(t135447, NM(197), SITE(90838), t135448, uint32_t(1)); }); }), Value(false)}; invoke(t135445, NM(204), SITE(90839), t135446, uint32_t(6)); }); });
}
} }
return undefined;
}
// lanterns 67032
Value w9811(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60603 = c[0]; 
const Value t136855 = S37_60603; needObject(t136855); Value P14_60604 = get(t136855, NM(601), SITE(91695)); Value mat5_60605 = get(t136855, NM(197), SITE(91696)); Value K_60606 = get(t136855, NM(956), SITE(91697));
(void)({ const Value t136856 = P14_60604; ({ const Value t136857[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.4)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.4)})}), listed({listed({Value((-2.0)), Value(2.35)}), listed({Value(2.0), Value(2.35)})})}), get(S37_60603, NM(583), SITE(91698)), get(S37_60603, NM(781), SITE(91699))}; invoke(t136856, NM(205), SITE(91700), t136857, uint32_t(3)); }); });
{ double e_60607 = 0.0;
for (; (e_60607 < 5.0); (e_60607 = (e_60607 + 1.0))) {
{
double x_60608 = ((-1.5) + (e_60607 * 0.76)); double h4_60609 = (1.9 - (0.28 * double(i32(e_60607) & i32(1.0)))); Value q2_60610 = ({ Value t136859 = listed({listed({Value(206.0), Value(164.0), Value(84.0)}), listed({Value(186.0), Value(120.0), Value(74.0)}), listed({Value(120.0), Value(150.0), Value(150.0)})}); element(t136859, Jmod(e_60607, 3.0)); });
(void)({ const Value t136860 = P14_60604; ({ const Value t136861[] = {listed({listed({listed({Value(x_60608), Value(2.35)}), listed({Value(x_60608), Value((h4_60609 + 0.26))})})}), get(S37_60603, NM(196), SITE(91701)), Value(0.8)}; invoke(t136860, NM(205), SITE(91702), t136861, uint32_t(3)); }); });
(void)({ const Value t136862 = P14_60604; ({ const Value t136863[] = {listed({listed({Value((x_60608 - 0.09)), Value((h4_60609 - 0.3))}), listed({Value((x_60608 - 0.2)), Value(h4_60609)}), listed({Value((x_60608 - 0.1)), Value((h4_60609 + 0.26))}), listed({Value((x_60608 + 0.1)), Value((h4_60609 + 0.26))}), listed({Value((x_60608 + 0.2)), Value(h4_60609)}), listed({Value((x_60608 + 0.09)), Value((h4_60609 - 0.3))})}), ({ const Value t136864 = K_60606; ({ const Value t136865[] = {({ const Value t136866 = K_60606; ({ const Value t136867[] = {({ const Value t136868 = get(K_60606, NM(190), SITE(91703)); ({ const Value t136869[] = {q2_60610}; invoke(t136868, NM(229), SITE(91704), t136869, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(({ double t136870 = (0.8 * num(get(S37_60603, NM(180), SITE(91705)))); (t136870 * num(get(S37_60603, NM(892), SITE(91706)))); }))}; invoke(t136866, NM(189), SITE(91707), t136867, uint32_t(3)); }); })}; invoke(t136864, NM(188), SITE(91708), t136865, uint32_t(1)); }); })}; invoke(t136862, NM(203), SITE(91709), t136863, uint32_t(2)); }); });
if (less(get(S37_60603, NM(180), SITE(91710)), Value(0.03), 1)) {
(void)({ const Value t136871[] = {K_60606, ({ const Value t136872 = P14_60604; ({ const Value t136873[] = {Value(x_60608)}; invoke(t136872, NM(76), SITE(91711), t136873, uint32_t(1)); }); }), ({ const Value t136874 = P14_60604; ({ const Value t136875[] = {Value(h4_60609)}; invoke(t136874, NM(198), SITE(91712), t136875, uint32_t(1)); }); }), Value((1.3 * num(get(S37_60603, NM(191), SITE(91713))))), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t136876 = (0.34 * num(get(S37_60603, NM(180), SITE(91714)))); (t136876 * num(get(S37_60603, NM(892), SITE(91715)))); }))}; call(G.glow_1570, undefined, t136871, uint32_t(6)); });
}
}
} }
(void)({ const Value t136877 = S37_60603; ({ const Value t136878[] = {Value(function(w9812, "", 0, {P14_60604, mat5_60605, S37_60603}, 2))}; invoke(t136877, NM(1003), SITE(91716), t136878, uint32_t(1)); }); });
(void)({ const Value t136879[] = {S37_60603, Value(0.0), Value(3.8), Value(0.5)}; call(G.board5_1884, undefined, t136879, uint32_t(4)); });
(void)({ const Value t136880[] = {S37_60603, Value(2.5)}; call(G.seller_1893, undefined, t136880, uint32_t(2)); });
(void)({ const Value t136881[] = {S37_60603, listed({Value((-0.6))})}; call(G.buyers_1894, undefined, t136881, uint32_t(2)); });
return undefined;
}
// function 68615
Value w9919(const Call& c) { (void)c;     Value q2_61272 = c[0]; 
return Value((truthy(({ const Value t138594 = get(q2_61272, NM(1037), SITE(92756)); truthy(t138594) ? t138594 : get(q2_61272, NM(390), SITE(92757)); })) ? 1.0 : 0.0));
}
// petrol 69019
Value w9950(const Call& c) { Globals& G = *now_; (void)c;     Value K_61553 = c[0]; Value q2_61554 = c[1]; Value T4_61555 = c[2]; 
const Value t139479 = T4_61555; needObject(t139479); Value m3_61556 = get(t139479, NM(191), SITE(93311)); Value r_61557 = get(t139479, NM(97), SITE(93312)); Value P14_61558 = ({ const Value t139480[] = {K_61553, get(T4_61555, NM(0), SITE(93313)), get(T4_61555, NM(33), SITE(93314)), m3_61556, get(T4_61555, NM(196), SITE(93315))}; call(G.pen4_1916, undefined, t139480, uint32_t(5)); }); Value f3_61559 = get(T4_61555, NM(134), SITE(93316));
(void)({ const Value t139481 = T4_61555; ({ const Value t139482[] = {get(T4_61555, NM(0), SITE(93317)), get(T4_61555, NM(33), SITE(93318)), Value(1.0)}; invoke(t139481, NM(281), SITE(93319), t139482, uint32_t(3)); }); });
(void)({ const double t139483 = 0.9; set(get(K_61553, NM(99), SITE(93320)), NM(135), Value(t139483), SITE(93321)); t139483; });
(void)({ const Value t139484 = P14_61558; ({ const Value t139485[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.4)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(1.4)})}), listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-1.0)), Value(0.85)}), listed({Value(0.6), Value(0.85)})})}), ({ const Value t139486[] = {listed({Value(128.0), Value(98.0), Value(74.0)})}; call(f3_61559, undefined, t139486, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_61556))))}; invoke(t139484, NM(205), SITE(93322), t139485, uint32_t(3)); }); });
{ double e_61560 = 0.0;
for (; (e_61560 < 8.0); (e_61560 = (e_61560 + 1.0))) {
{
double a2_61561 = ((-0.86) + (Jmod(e_61560, 4.0) * 0.4)); double b_61562 = ((e_61560 < 4.0) ? 0.32 : 0.87);
(void)({ const Value t139488 = P14_61558; ({ const Value t139489[] = {Value(a2_61561), Value(b_61562), Value(0.22), Value(0.3), ({ const Value t139490[] = {(truthy(Jmod(e_61560, 3.0)) ? listed({Value(206.0), Value(158.0), Value(62.0)}) : listed({Value(176.0), Value(84.0), Value(66.0)}))}; call(f3_61559, undefined, t139490, uint32_t(1)); })}; invoke(t139488, NM(204), SITE(93323), t139489, uint32_t(5)); }); });
(void)({ const Value t139491 = P14_61558; ({ const Value t139492[] = {Value((a2_61561 + 0.07)), Value((b_61562 + 0.3)), Value(0.08), Value(0.12), ({ const Value t139493[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(f3_61559, undefined, t139493, uint32_t(1)); }), Value(false)}; invoke(t139491, NM(204), SITE(93324), t139492, uint32_t(6)); }); });
}
} }
(void)({ const Value t139494 = P14_61558; ({ const Value t139495[] = {Value(1.1), Value(0.5), Value(1.3), Value(0.8), ({ const Value t139496[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_61559, undefined, t139496, uint32_t(1)); })}; invoke(t139494, NM(204), SITE(93325), t139495, uint32_t(5)); }); });
(void)({ const Value t139497 = P14_61558; ({ const Value t139498[] = {listed({listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(0.5)})})})}; invoke(t139497, NM(205), SITE(93326), t139498, uint32_t(1)); }); });
(void)({ const Value t139499 = P14_61558; ({ const Value t139500[] = {TX(7273), Value(1.75), Value(0.74), Value(0.38), ({ const Value t139501 = K_61553; ({ const Value t139502[] = {({ const Value t139503 = get(K_61553, NM(190), SITE(93327)); ({ const Value t139504[] = {listed({Value(160.0), Value(44.0), Value(36.0)})}; invoke(t139503, NM(229), SITE(93328), t139504, uint32_t(1)); }); })}; invoke(t139501, NM(188), SITE(93329), t139502, uint32_t(1)); }); })}; invoke(t139499, NM(60), SITE(93330), t139500, uint32_t(5)); }); });
if (less(({ const Value t139505[] = {Value(1.0)}; call(r_61557, undefined, t139505, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t139506[] = {P14_61558, Value((-2.0)), ({ const Value t139507[] = {listed({Value(66.0), Value(116.0), Value(168.0)})}; call(f3_61559, undefined, t139507, uint32_t(1)); })}; call(G.stool_1971, undefined, t139506, uint32_t(3)); });
(void)({ const Value t139508 = K_61553; ({ const Value t139509[] = {Value((num(get(q2_61554, NM(81), SITE(93331))) - 2.0)), get(q2_61554, NM(74), SITE(93332)), ({ Obj* t139510 = object(2); copyInto(t139510, ({ const Value t139511 = K_61553; ({ const Value t139512[] = {get(q2_61554, NM(78), SITE(93333))}; invoke(t139511, NM(323), SITE(93334), t139512, uint32_t(1)); }); })); t139510->put(NM(84), TX(847)); Value{t139510}; })}; invoke(t139508, NM(96), SITE(93335), t139509, uint32_t(3)); }); });
}
}
if (less(({ const Value t139513[] = {Value(2.0)}; call(r_61557, undefined, t139513, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t139514[] = {K_61553, add(get(q2_61554, NM(81), SITE(93336)), Value(4.0)), get(q2_61554, NM(74), SITE(93337)), add(get(q2_61554, NM(78), SITE(93338)), Value(2.0))}; call(G.scoot_1973, undefined, t139514, uint32_t(4)); });
}
return undefined;
}
// glow 69237
Value w9967(const Call& c) { Globals& G = *now_; (void)c;     Value K_61721 = c[0]; Value q2_61722 = c[1]; Value T4_61723 = c[2]; 
const Value t139950 = K_61721; needObject(t139950); Value c2_61724 = get(t139950, NM(99), SITE(93653)); Value css11_61725 = get(t139950, NM(188), SITE(93654)); Value L2_61726 = get(t139950, NM(190), SITE(93655)); Value time_61727 = get(t139950, NM(94), SITE(93656));
if (less(get(get(K_61721, NM(91), SITE(93657)), NM(69), SITE(93658)), Value(0.3), 1)) {
return undefined;
}
{ double j_61728 = 0.0;
for (; (j_61728 < 26.0); (j_61728 = (j_61728 + 1.0))) {
{
double p_61729 = Jpow(Jmax(0.0, std::sin(({ double t139955 = ({ double t139952 = (num(time_61727) * 1.9); (t139952 + (truthy(Jmod(j_61728, 5.0)) ? 0.0 : 1.6)); }); (t139955 + (0.3 * num(({ const Value t139953 = T4_61723; ({ const Value t139954[] = {Value((60.0 + j_61728))}; invoke(t139953, NM(97), SITE(93659), t139954, uint32_t(1)); }); })))); }))), 3.0);
if ((p_61729 < 0.05)) {
continue;
}
const Value t139963 = listOf(({ const Value t139956 = T4_61723; ({ const Value t139957[] = {({ Value t139962 = ({ Value t139960 = get(q2_61722, NM(81), SITE(93660)); add(t139960, Value(((num(({ const Value t139958 = T4_61723; ({ const Value t139959[] = {Value((3.0 + j_61728))}; invoke(t139958, NM(97), SITE(93661), t139959, uint32_t(1)); }); })) - 0.5) * 34.0))); }); add(t139962, Value((0.8 * std::sin(({ double t139961 = (num(time_61727) * 0.3); (t139961 + j_61728); }))))); })}; invoke(t139956, NM(6), SITE(93662), t139957, uint32_t(1)); }); })); Value x_61730 = element(t139963, 0.0); Value y_61731 = element(t139963, 1.0); double h4_61732 = ({ double t139968 = ({ double t139966 = (0.6 + (5.5 * num(({ const Value t139964 = T4_61723; ({ const Value t139965[] = {Value((30.0 + j_61728))}; invoke(t139964, NM(97), SITE(93663), t139965, uint32_t(1)); }); })))); (t139966 * num(get(T4_61723, NM(191), SITE(93664)))); }); (t139968 + (std::sin(({ double t139967 = (num(time_61727) * 0.5); (t139967 + (j_61728 * 2.0)); })) * 2.0)); });
(void)({ const Value t139970 = ({ const Value t139969[] = {listed({Value(206.0), Value(255.0), Value(130.0)}), Value(((0.16 * p_61729) * num(get(L2_61726, NM(179), SITE(93665)))))}; call(css11_61725, undefined, t139969, uint32_t(2)); }); set(c2_61724, NM(49), t139970, SITE(93666)); t139970; });
(void)({ const Value t139971 = c2_61724; invoke(t139971, NM(132), SITE(93667), nullptr, uint32_t(0)); });
(void)({ const Value t139972 = c2_61724; ({ const Value t139973[] = {x_61730, Value((num(y_61731) - h4_61732)), Value(2.8), Value(0.0), Value(G.TAU36_1905)}; invoke(t139972, NM(146), SITE(93668), t139973, uint32_t(5)); }); });
(void)({ const Value t139974 = c2_61724; invoke(t139974, NM(134), SITE(93669), nullptr, uint32_t(0)); });
(void)({ const Value t139976 = ({ const Value t139975[] = {listed({Value(230.0), Value(255.0), Value(170.0)}), Value(((0.95 * p_61729) * num(get(L2_61726, NM(179), SITE(93670)))))}; call(css11_61725, undefined, t139975, uint32_t(2)); }); set(c2_61724, NM(49), t139976, SITE(93671)); t139976; });
(void)({ const Value t139977 = c2_61724; ({ const Value t139978[] = {Value((num(x_61730) - 0.7)), Value(((num(y_61731) - h4_61732) - 0.7)), Value(1.4), Value(1.4)}; invoke(t139977, NM(235), SITE(93672), t139978, uint32_t(4)); }); });
}
} }
return undefined;
}
// hillvilla 70837
Value w10051(const Call& c) { Globals& G = *now_; (void)c;     Value K_62316 = c[0]; Value i_62317 = c[1]; Value T4_62318 = c[2]; 
const Value t141638 = T4_62318; needObject(t141638); Value r_62319 = get(t141638, NM(97), SITE(94724)); double k_62320 = double(i32((num(({ const Value t141639[] = {Value(1.0)}; call(r_62319, undefined, t141639, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P14_62321 = ({ const Value t141640[] = {K_62316, T4_62318, Value((less(({ const Value t141641[] = {Value(2.0)}; call(r_62319, undefined, t141641, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_1986, undefined, t141640, uint32_t(4)); }); const Value t141642 = K_62316; needObject(t141642); Value c2_62322 = get(t141642, NM(99), SITE(94725)); Value wall4_62323 = ({ const Value t141643 = T4_62318; ({ const Value t141644[] = {element(listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(222.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}), k_62320)}; invoke(t141643, NM(197), SITE(94726), t141644, uint32_t(1)); }); }); Value beam2_62324 = ({ const Value t141645 = T4_62318; ({ const Value t141646[] = {listed({Value(82.0), Value(62.0), Value(52.0)})}; invoke(t141645, NM(197), SITE(94727), t141646, uint32_t(1)); }); }); Value roof4_62325 = ({ const Value t141647 = T4_62318; ({ const Value t141648[] = {({ Value t141650 = listed({listed({Value(156.0), Value(82.0), Value(64.0)}), listed({Value(112.0), Value(88.0), Value(78.0)}), listed({Value(140.0), Value(74.0), Value(60.0)})}); element(t141650, double(i32((num(({ const Value t141649[] = {Value(3.0)}; call(r_62319, undefined, t141649, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t141647, NM(197), SITE(94728), t141648, uint32_t(1)); }); }); Value stone2_62326 = ({ const Value t141651 = T4_62318; ({ const Value t141652[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t141651, NM(197), SITE(94729), t141652, uint32_t(1)); }); });
(void)({ const Value t141653 = P14_62321; ({ const Value t141654[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(0.7), stone2_62326}; invoke(t141653, NM(204), SITE(94730), t141654, uint32_t(5)); }); });

(void)({ const Value t141655 = P14_62321; ({ const Value t141656[] = {Value((-11.0)), Value(0.7), Value(22.0), Value(3.6), ((k_62320 == 2.0) ? stone2_62326 : wall4_62323)}; invoke(t141655, NM(204), SITE(94731), t141656, uint32_t(5)); }); });
(void)({ const Value t141657 = P14_62321; ({ const Value t141658[] = {listed({listed({Value((-12.0)), Value(4.2)}), listed({Value((-9.4)), Value(8.6)}), listed({Value(9.4), Value(8.6)}), listed({Value(12.0), Value(4.2)})}), roof4_62325}; invoke(t141657, NM(203), SITE(94732), t141658, uint32_t(2)); }); });
{ double e_62332 = 0.0;
for (; (e_62332 < 7.0); (e_62332 = (e_62332 + 1.0))) {
if (!(e_62332 == 3.0)) {
(void)({ const Value t141660 = P14_62321; ({ const Value t141661[] = {Value(((-10.0) + (e_62332 * 3.0))), Value(1.6), Value(1.5), Value(1.6), ({ const Value t141662[] = {K_62316, ({ const Value t141663[] = {Value((10.0 + e_62332))}; call(r_62319, undefined, t141663, uint32_t(1)); })}; call(G.pane3_1915, undefined, t141662, uint32_t(2)); })}; invoke(t141660, NM(204), SITE(94733), t141661, uint32_t(5)); }); });
}
} }
(void)({ const Value t141664 = P14_62321; ({ const Value t141665[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(2.5), beam2_62324}; invoke(t141664, NM(204), SITE(94734), t141665, uint32_t(5)); }); });
for (Walk t141666(listed({Value((-7.0)), Value(8.0)})); t141666.next();) { Value a2_62333 = t141666.now();
{
(void)({ const Value t141667 = P14_62321; ({ const Value t141668[] = {a2_62333, Value(7.6), Value(1.2), Value(3.0), stone2_62326}; invoke(t141667, NM(204), SITE(94735), t141668, uint32_t(5)); }); });
{ double e_62334 = 0.0;
for (; (e_62334 < 4.0); (e_62334 = (e_62334 + 1.0))) {
{
Value u_62335 = ({ Value t141670 = get(K_62316, NM(94), SITE(94736)); f45(t141670, 0.09, e_62334, Value(4.0), undefined); });
if (({ bool t141672 = less(a2_62333, Value(0.0), 1); (t141672 == less(({ const Value t141671[] = {Value(5.0)}; call(r_62319, undefined, t141671, uint32_t(1)); }), Value(0.5), 0)); })) {
(void)({ Value t141681 = ({ const Value t141673 = P14_62321; ({ const Value t141674[] = {({ Value t141675 = add(a2_62333, Value(0.6)); add(t141675, Value(((4.0 * num(u_62335)) * num(u_62335)))); })}; invoke(t141673, NM(76), SITE(94737), t141674, uint32_t(1)); }); }); Value t141682 = ({ const Value t141676 = P14_62321; ({ const Value t141677[] = {Value((10.9 + (5.0 * num(u_62335))))}; invoke(t141676, NM(198), SITE(94738), t141677, uint32_t(1)); }); }); double t141683 = ({ double t141678 = (0.35 + (1.4 * num(u_62335))); (t141678 * num(get(T4_62318, NM(191), SITE(94739)))); }); Value t141684 = ({ const Value t141679 = K_62316; ({ const Value t141680[] = {get(get(K_62316, NM(190), SITE(94740)), NM(238), SITE(94741)), G.WHITE13_1982, Value(0.3)}; invoke(t141679, NM(189), SITE(94742), t141680, uint32_t(3)); }); }); double t141685 = (0.34 * (1.0 - num(u_62335))); f52(c2_62322, t141681, t141682, t141683, t141684, Value(t141685), Value(e_62334)); });
}
}
} }
}
}
(void)f10052(((-6.4) + (1.5 * num(({ const Value t141686[] = {Value(6.0)}; call(r_62319, undefined, t141686, uint32_t(1)); })))), 3.0, ((k_62320 == 1.0) ? 0.7 : 3.4), 3.4, P14_62321, wall4_62323, k_62320, beam2_62324, T4_62318, roof4_62325, K_62316, r_62319);
if (!(k_62320 == 1.0)) {
(void)f10052((6.0 - (2.0 * num(({ const Value t141687[] = {Value(7.0)}; call(r_62319, undefined, t141687, uint32_t(1)); })))), 2.4, 3.6, 2.8, P14_62321, wall4_62323, k_62320, beam2_62324, T4_62318, roof4_62325, K_62316, r_62319);
} else {
{
(void)({ const Value t141688 = P14_62321; ({ const Value t141689[] = {Value((-3.0)), Value(3.5), Value(13.0), Value(0.3), beam2_62324}; invoke(t141688, NM(204), SITE(94743), t141689, uint32_t(5)); }); });
(void)({ const Value t141690 = P14_62321; ({ const Value t141691[] = {({ const Value t141692 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t141693[] = {Value(function(w10053, "", 1, {}, 2))}; invoke(t141692, NM(41), SITE(94744), t141693, uint32_t(1)); }); }), beam2_62324, Value(Jmax(1.0, (0.2 * num(get(T4_62318, NM(191), SITE(94745))))))}; invoke(t141690, NM(205), SITE(94746), t141691, uint32_t(3)); }); });
}
}
{ double e_62337 = 0.0;
for (; (e_62337 < 8.0); (e_62337 = (e_62337 + 1.0))) {
(void)({ const Value t141695 = P14_62321; ({ const Value t141696[] = {({ const Value t141697[] = {({ Value t141698 = get(i_62317, NM(72), SITE(94747)); add(t141698, Value(e_62337)); }), Value(((-15.5) + (e_62337 * 4.4))), Value(0.9), Value(1.4), Value(0.9), Value(11.0), Value(0.35)}; call(G.blob2_1930, undefined, t141697, uint32_t(7)); }), ({ const Value t141699 = T4_62318; ({ const Value t141700[] = {({ Value t141701 = listed({listed({Value(106.0), Value(132.0), Value(180.0)}), listed({Value(96.0), Value(128.0), Value(70.0)}), listed({Value(176.0), Value(130.0), Value(176.0)}), listed({Value(92.0), Value(124.0), Value(66.0)})}); element(t141701, Jmod(e_62337, 4.0)); })}; invoke(t141699, NM(197), SITE(94748), t141700, uint32_t(1)); }); }), Value(false)}; invoke(t141695, NM(203), SITE(94749), t141696, uint32_t(3)); }); });
} }
if (less(get(get(K_62316, NM(190), SITE(94750)), NM(179), SITE(94751)), Value(0.01), 1)) {
(void)({ const Value t141702[] = {K_62316, P14_62321, listed({listed({Value((-1.6)), Value(3.2)}), listed({Value(1.6), Value(3.2)})}), G.WARM12_1983, Value(1.0), Value(2.4)}; call(G.lampRow_1966, undefined, t141702, uint32_t(6)); });
}
return undefined;
}
// dawnballoons 70963
Value w10063(const Call& c) { Globals& G = *now_; (void)c;     Value K_62414 = c[0]; Value i_62415 = c[1]; Value T4_62416 = c[2]; 
double t_62417 = Jmod((Jmod(num(get(get(K_62414, NM(92), SITE(94905)), NM(93), SITE(94906))), 24.0) + 24.0), 24.0); double up6_62418 = ({ double t141951 = ({ Value t141948 = ({ const Value t141946[] = {Value(t_62417), Value(5.2), Value(6.0)}; call(G.ease_28, undefined, t141946, uint32_t(3)); }); (num(t141948) * (1.0 - num(({ const Value t141947[] = {Value(t_62417), Value(8.2), Value(9.0)}; call(G.ease_28, undefined, t141947, uint32_t(3)); })))); }); (t141951 * (1.0 - num(({ const Value t141949[] = {({ Value t141950 = get(get(K_62414, NM(91), SITE(94907)), NM(69), SITE(94908)); add(t141950, Value((num(get(get(K_62414, NM(91), SITE(94909)), NM(285), SITE(94910))) * 0.06))); }), Value(0.3), Value(0.6)}; call(G.ease_28, undefined, t141949, uint32_t(3)); })))); }); const Value t141952 = K_62414; needObject(t141952); Value c2_62419 = get(t141952, NM(99), SITE(94911)); Value L2_62420 = get(t141952, NM(190), SITE(94912)); Value css11_62421 = get(t141952, NM(188), SITE(94913)); Value mixc12_62422 = get(t141952, NM(189), SITE(94914));
if ((up6_62418 < 0.02)) {
return undefined;
}
{ Box* j_62423 = box(Value(0.0));
for (bool t141953 = false;; t141953 = true) { if (t141953) { j_62423 = box(j_62423->v); (j_62423->v = Value((num(j_62423->v) + 1.0)));
 } if (!less(j_62423->v, Value(9.0), 0)) break;
{
double z_62425 = (700.0 + (1500.0 * num(f10064(1.0, i_62415, j_62423)))); double m3_62426 = ({ Value t141954 = get(K_62414, NM(154), SITE(94915)); (num(t141954) / num(add(Value(z_62425), get(K_62414, NM(249), SITE(94916))))); }); double h4_62427 = ({ double t141958 = ({ double t141956 = (40.0 + (260.0 * num(f10064(2.0, i_62415, j_62423)))); (t141956 * num(({ const Value t141955[] = {Value(t_62417), Value(5.2), Value(6.8)}; call(G.ease_28, undefined, t141955, uint32_t(3)); }))); }); (t141958 + (8.0 * std::sin(num(({ double t141957 = (num(get(K_62414, NM(94), SITE(94917))) * 0.05); add(Value(t141957), j_62423->v); }))))); }); Value X_62428 = add(({ Value t141959 = get(i_62415, NM(81), SITE(94918)); add(t141959, Value(((num(f10064(3.0, i_62415, j_62423)) - 0.5) * 1100.0))); }), Value(((t_62417 - 6.0) * 160.0))); Value x_62429 = ({ const Value t141960 = K_62414; ({ const Value t141961[] = {X_62428, Value(z_62425)}; invoke(t141960, NM(260), SITE(94919), t141961, uint32_t(2)); }); }); Value y_62430 = ({ const Value t141962 = K_62414; ({ const Value t141963[] = {add(({ const Value t141964 = get(K_62414, NM(90), SITE(94920)); ({ const Value t141965[] = {get(i_62415, NM(81), SITE(94921))}; invoke(t141964, NM(338), SITE(94922), t141965, uint32_t(1)); }); }), Value(h4_62427)), Value(z_62425)}; invoke(t141962, NM(261), SITE(94923), t141963, uint32_t(2)); }); }); double R3_62431 = (11.0 * m3_62426); Value q2_62432 = ({ Value t141966 = listed({listed({Value(186.0), Value(70.0), Value(52.0)}), listed({Value(214.0), Value(164.0), Value(70.0)}), listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(196.0), Value(110.0), Value(64.0)})}); element(t141966, double(i32((num(f10064(4.0, i_62415, j_62423)) * 4.0)) | i32(0.0))); }); double burn_62433 = Jpow(Jmax(0.0, std::sin(({ double t141967 = (num(get(K_62414, NM(94), SITE(94924))) * 0.7); (t141967 + (num(j_62423->v) * 2.0)); }))), 8.0);
if ((less(x_62429, Value((num(get(get(K_62414, NM(204), SITE(94925)), NM(0), SITE(94926))) - (R3_62431 * 2.0))), 0) || less(x_62429, add(get(K_62414, NM(264), SITE(94927)), Value((R3_62431 * 2.0))), 1))) {
continue;
}
(void)({ const Value t141968 = c2_62419; invoke(t141968, NM(54), SITE(94928), nullptr, uint32_t(0)); });
(void)({ const Value t141969 = c2_62419; const Value t141971 = get(t141969, NM(151), SITE(94929)); const double t141972 = (num(t141971) * up6_62418); set(t141969, NM(151), Value(t141972), SITE(94930)); t141972; });
Value col_62434 = ({ const Value t141973[] = {({ const Value t141974[] = {({ const Value t141975 = L2_62420; ({ const Value t141976[] = {q2_62432}; invoke(t141975, NM(229), SITE(94931), t141976, uint32_t(1)); }); }), get(L2_62420, NM(238), SITE(94932)), Value((0.2 + (z_62425 / 8000.0)))}; call(mixc12_62422, undefined, t141974, uint32_t(3)); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(((0.55 * burn_62433) * num(get(L2_62420, NM(179), SITE(94933)))))}; call(mixc12_62422, undefined, t141973, uint32_t(3)); });
(void)({ const Value t141977 = c2_62419; invoke(t141977, NM(132), SITE(94934), nullptr, uint32_t(0)); });
(void)({ const Value t141978 = c2_62419; ({ const Value t141979[] = {Value((num(x_62429) - (R3_62431 * 0.22))), y_62430}; invoke(t141978, NM(139), SITE(94935), t141979, uint32_t(2)); }); });
(void)({ const Value t141980 = c2_62419; ({ const Value t141981[] = {Value((num(x_62429) - (R3_62431 * 0.5))), Value((num(y_62430) - (R3_62431 * 0.6))), Value((num(x_62429) - R3_62431)), Value((num(y_62430) - (R3_62431 * 1.0))), Value((num(x_62429) - R3_62431)), Value((num(y_62430) - (R3_62431 * 1.5)))}; invoke(t141980, NM(334), SITE(94936), t141981, uint32_t(6)); }); });
(void)({ const Value t141982 = c2_62419; ({ const Value t141983[] = {x_62429, Value((num(y_62430) - (R3_62431 * 1.5))), Value(R3_62431), Value(M_PI), Value(0.0)}; invoke(t141982, NM(146), SITE(94937), t141983, uint32_t(5)); }); });
(void)({ const Value t141984 = c2_62419; ({ const Value t141985[] = {add(x_62429, Value(R3_62431)), Value((num(y_62430) - R3_62431)), add(x_62429, Value((R3_62431 * 0.5))), Value((num(y_62430) - (R3_62431 * 0.6))), add(x_62429, Value((R3_62431 * 0.22))), y_62430}; invoke(t141984, NM(334), SITE(94938), t141985, uint32_t(6)); }); });
(void)({ const Value t141986 = c2_62419; invoke(t141986, NM(137), SITE(94939), nullptr, uint32_t(0)); });
(void)({ const Value t141988 = ({ const Value t141987[] = {col_62434}; call(css11_62421, undefined, t141987, uint32_t(1)); }); set(c2_62419, NM(49), t141988, SITE(94940)); t141988; });
(void)({ const Value t141989 = c2_62419; invoke(t141989, NM(134), SITE(94941), nullptr, uint32_t(0)); });
(void)({ const Value t141991 = ({ const Value t141990[] = {get(K_62414, NM(195), SITE(94942)), Value(0.4)}; call(css11_62421, undefined, t141990, uint32_t(2)); }); set(c2_62419, NM(131), t141991, SITE(94943)); t141991; });
(void)({ const double t141992 = 0.7; set(c2_62419, NM(135), Value(t141992), SITE(94944)); t141992; });
(void)({ const Value t141993 = c2_62419; invoke(t141993, NM(136), SITE(94945), nullptr, uint32_t(0)); });
if ((R3_62431 > 5.0)) {
{
(void)({ const Value t141994 = c2_62419; invoke(t141994, NM(132), SITE(94946), nullptr, uint32_t(0)); });
for (Walk t141995(listed({Value((-0.45)), Value(0.45)})); t141995.next();) { Value e_62436 = t141995.now();
{
(void)({ const Value t141996 = c2_62419; ({ const Value t141997[] = {add(x_62429, Value(((num(e_62436) * R3_62431) * 0.3))), y_62430}; invoke(t141996, NM(139), SITE(94947), t141997, uint32_t(2)); }); });
(void)({ const Value t141998 = c2_62419; ({ const Value t141999[] = {add(x_62429, Value(((num(e_62436) * R3_62431) * 1.5))), Value((num(y_62430) - (R3_62431 * 1.3))), x_62429, Value((num(y_62430) - (R3_62431 * 2.5)))}; invoke(t141998, NM(322), SITE(94948), t141999, uint32_t(4)); }); });
}
}
(void)({ const Value t142000 = c2_62419; invoke(t142000, NM(136), SITE(94949), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t142005 = ({ const Value t142001[] = {({ const Value t142002[] = {({ const Value t142003 = L2_62420; ({ const Value t142004[] = {listed({Value(110.0), Value(80.0), Value(56.0)})}; invoke(t142003, NM(229), SITE(94950), t142004, uint32_t(1)); }); }), get(L2_62420, NM(238), SITE(94951)), Value(0.2)}; call(mixc12_62422, undefined, t142002, uint32_t(3)); })}; call(css11_62421, undefined, t142001, uint32_t(1)); }); set(c2_62419, NM(49), t142005, SITE(94952)); t142005; });
(void)({ const Value t142006 = c2_62419; ({ const Value t142007[] = {Value((num(x_62429) - (R3_62431 * 0.16))), add(y_62430, Value((R3_62431 * 0.32))), Value((R3_62431 * 0.32)), Value((R3_62431 * 0.24))}; invoke(t142006, NM(235), SITE(94953), t142007, uint32_t(4)); }); });
if (((burn_62433 > 0.1) && less(get(L2_62420, NM(179), SITE(94954)), Value(0.1), 1))) {
(void)({ const Value t142008[] = {K_62414, x_62429, Value((num(y_62430) - (R3_62431 * 0.1))), Value((R3_62431 * 1.4)), listed({Value(255.0), Value(180.0), Value(90.0)}), Value((0.7 * burn_62433))}; call(G.glow2_1917, undefined, t142008, uint32_t(6)); });
}
(void)({ const Value t142009 = c2_62419; invoke(t142009, NM(61), SITE(94955), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// palmlorry 71456
Value w10103(const Call& c) { Globals& G = *now_; (void)c;     Value K_62771 = c[0]; Value q2_62772 = c[1]; Value T4_62773 = c[2]; 
Value P14_62774 = ({ const Value t142994[] = {K_62771, get(T4_62773, NM(0), SITE(95566)), get(T4_62773, NM(33), SITE(95567)), get(T4_62773, NM(191), SITE(95568)), get(T4_62773, NM(196), SITE(95569))}; call(G.pen4_1916, undefined, t142994, uint32_t(5)); }); Value f3_62775 = get(T4_62773, NM(134), SITE(95570));
(void)({ const Value t142995 = K_62771; ({ const Value t142996[] = {made(SHAPE(1623), {TX(1854), get(q2_62772, NM(78), SITE(95571)), get(q2_62772, NM(81), SITE(95572)), Value(1.0), Value(0.0), Value(8.3), ({ Value t142997 = listed({TX(7266), TX(7277), TX(7279)}); element(t142997, Jmod(double(i32(num(get(q2_62772, NM(78), SITE(95573)))) & i32(255.0)), 3.0)); }), TX(7280), Value(0.0), Value(1.0), Value(true)}), get(q2_62772, NM(74), SITE(95574)), ({ const Value t142998[] = {K_62771, q2_62772}; call(G.verge3_2012, undefined, t142998, uint32_t(2)); })}; invoke(t142995, NM(1442), SITE(95575), t142996, uint32_t(3)); }); });

{ double j_62784 = 0.0;
for (; (j_62784 < 2.0); (j_62784 = (j_62784 + 1.0))) {
{ double e_62785 = 0.0;
for (; ({ double t143001 = e_62785; (t143001 < (15.0 - (j_62784 * 3.0))); }); (e_62785 = (e_62785 + 1.0))) {
(void)({ double t143005 = ({ double t143002 = ((-3.9) + (j_62784 * 0.6)); (t143002 + (e_62785 * 0.4)); }); double t143006 = ({ double t143003 = (2.98 + (j_62784 * 0.3)); (t143003 + (0.06 * double(i32(e_62785) & i32(1.0)))); }); f10104(t143005, t143006, ({ double t143004 = e_62785; (t143004 + (j_62784 * 5.0)); }), q2_62772, P14_62774, f3_62775, T4_62773); });
} }
} }
{ double j_62786 = 0.0;
for (; (j_62786 < 2.0); (j_62786 = (j_62786 + 1.0))) {
{ double e_62787 = 0.0;
for (; ({ double t143009 = e_62787; (t143009 < (7.0 - (j_62786 * 2.0))); }); (e_62787 = (e_62787 + 1.0))) {
(void)({ double t143012 = ({ double t143010 = ((-6.7) + (j_62786 * 0.4)); (t143010 + (e_62787 * 0.4)); }); double t143013 = (0.2 + (j_62786 * 0.32)); f10104(t143012, t143013, (({ double t143011 = e_62787; (t143011 + j_62786); }) + 3.0), q2_62772, P14_62774, f3_62775, T4_62773); });
} }
} }
(void)({ const Value t143014 = K_62771; ({ const Value t143015[] = {Value((num(get(q2_62772, NM(81), SITE(95576))) - 5.0)), Value((num(get(q2_62772, NM(74), SITE(95577))) - 0.3)), ({ Obj* t143016 = object(3); copyInto(t143016, ({ const Value t143017 = K_62771; ({ const Value t143018[] = {get(q2_62772, NM(78), SITE(95578))}; invoke(t143017, NM(323), SITE(95579), t143018, uint32_t(1)); }); })); t143016->put(NM(84), TX(940)); t143016->put(NM(85), Value(1.0)); Value{t143016}; })}; invoke(t143014, NM(96), SITE(95580), t143015, uint32_t(3)); }); });
(void)({ const Value t143019 = K_62771; ({ const Value t143020[] = {Value((num(get(q2_62772, NM(81), SITE(95581))) - 7.4)), Value((num(get(q2_62772, NM(74), SITE(95582))) - 0.3)), ({ Obj* t143021 = object(4); copyInto(t143021, ({ const Value t143022 = K_62771; ({ const Value t143023[] = {add(get(q2_62772, NM(78), SITE(95583)), Value(1.0))}; invoke(t143022, NM(323), SITE(95584), t143023, uint32_t(1)); }); })); t143021->put(NM(84), TX(608)); t143021->put(NM(85), Value(1.0)); t143021->put(NM(10), TX(915)); Value{t143021}; })}; invoke(t143019, NM(96), SITE(95585), t143020, uint32_t(3)); }); });
return undefined;
}
// scooterpark 71473
Value w10105(const Call& c) { Globals& G = *now_; (void)c;     Value K_62788 = c[0]; Value q2_62789 = c[1]; Value T4_62790 = c[2]; 
{ double j_62792 = 1.0;
for (; (j_62792 >= 0.0); (j_62792 = (j_62792 - 1.0))) {
{ double e_62793 = 0.0;
for (; (e_62793 < 14.0); (e_62793 = (e_62793 + 1.0))) {
if (less(({ const Value t143035 = T4_62790; ({ const Value t143036[] = {Value(({ double t143037 = (20.0 + e_62793); (t143037 + (j_62792 * 20.0)); }))}; invoke(t143035, NM(97), SITE(95590), t143036, uint32_t(1)); }); }), Value(0.92), 0)) {
{
const Value t143042 = listOf(({ const Value t143038[] = {K_62788, ({ Value t143040 = ({ Value t143039 = get(q2_62789, NM(81), SITE(95591)); add(t143039, Value(((e_62793 - 6.0) * 0.86))); }); add(t143040, Value((j_62792 * 0.3))); }), ({ Value t143041 = get(q2_62789, NM(74), SITE(95592)); add(t143041, Value((j_62792 * 1.9))); })}; call(G.foot4_1958, undefined, t143038, uint32_t(3)); })); Value x_62794 = element(t143042, 0.0); Value y_62795 = element(t143042, 1.0); Value m3_62796 = element(t143042, 2.0);
(void)({ const Value t143043[] = {({ const Value t143044[] = {K_62788, x_62794, y_62795, m3_62796, get(T4_62790, NM(196), SITE(95593))}; call(G.pen4_1916, undefined, t143044, uint32_t(5)); }), Value(std::fabs(({ double t143046 = ({ double t143045 = (num(get(q2_62789, NM(78), SITE(95594))) * 3.0); (t143045 + (e_62793 * 5.0)); }); (t143046 + j_62792); }))), get(T4_62790, NM(134), SITE(95595))}; call(G.rear_1972, undefined, t143043, uint32_t(3)); });
}
}
} }
} }
(void)({ const Value t143047 = K_62788; ({ const Value t143048[] = {Value((num(get(q2_62789, NM(81), SITE(95596))) - 6.8)), get(q2_62789, NM(74), SITE(95597)), ({ Obj* t143049 = object(5); copyInto(t143049, ({ const Value t143050 = K_62788; ({ const Value t143051[] = {get(q2_62789, NM(78), SITE(95598))}; invoke(t143050, NM(323), SITE(95599), t143051, uint32_t(1)); }); })); t143049->put(NM(102), TX(1197)); t143049->put(NM(85), Value(1.0)); t143049->put(NM(115), Value(1.0)); t143049->put(NM(116), TX(7325)); Value{t143049}; })}; invoke(t143047, NM(96), SITE(95600), t143048, uint32_t(3)); }); });
Value P14_62791 = ({ const Value t143052[] = {K_62788, Value(({ Value t143053 = get(T4_62790, NM(0), SITE(95601)); (num(t143053) - (7.6 * num(get(T4_62790, NM(191), SITE(95602))))); })), get(T4_62790, NM(33), SITE(95603)), get(T4_62790, NM(191), SITE(95604)), get(T4_62790, NM(196), SITE(95605))}; call(G.pen4_1916, undefined, t143052, uint32_t(5)); });
(void)({ const Value t143054 = P14_62791; ({ const Value t143055[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(T4_62790, NM(196), SITE(95606)), Value(1.2)}; invoke(t143054, NM(205), SITE(95607), t143055, uint32_t(3)); }); });
(void)({ const Value t143056 = P14_62791; ({ const Value t143057[] = {listed({listed({Value((-1.3)), Value(2.2)}), listed({Value(0.0), Value(2.9)}), listed({Value(1.3), Value(2.2)})}), ({ const Value t143058 = T4_62790; ({ const Value t143059[] = {listed({Value(206.0), Value(74.0), Value(62.0)})}; invoke(t143058, NM(134), SITE(95608), t143059, uint32_t(1)); }); })}; invoke(t143056, NM(203), SITE(95609), t143057, uint32_t(2)); }); });
return undefined;
}
// function 74675
Value w10359(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64021 = c.fn->held_()[0]; const Value sd_64023 = c.fn->held_()[1];  Value i_64024 = c[0]; Value X_64025 = c[1]; Value m3_64026 = c[2]; 
double b_64027 = std::floor((num(i_64024) / 5.0)); double j_64028 = Jmod((Jmod(num(i_64024), 5.0) + 5.0), 5.0);
if (((!truthy(({ const Value t146236[] = {K_64021, X_64025}; call(G.isTown_2099, undefined, t146236, uint32_t(2)); })) || !truthy(({ const Value t146237[] = {K_64021, add(X_64025, Value(2.2)), Value(2.4)}; call(G.room3_2102, undefined, t146237, uint32_t(3)); }))) || ((j_64028 == 4.0) && less(({ const Value t146238[] = {sd_64023, Value(3341.0), Value(b_64027)}; call(G.hash_29, undefined, t146238, uint32_t(3)); }), Value(0.4), 0)))) {
{
if (truthy(({ const Value t146241 = ({ const Value t146239[] = {K_64021, X_64025}; call(G.isTown_2099, undefined, t146239, uint32_t(2)); }); !truthy(t146241) ? t146241 : ({ const Value t146240[] = {K_64021, add(X_64025, Value(2.2)), Value(3.0)}; call(G.room3_2102, undefined, t146240, uint32_t(3)); }); }))) {
(void)({ const Value t146242[] = {K_64021, add(X_64025, Value(2.0)), m3_64026, i_64024}; call(G.tree2_2109, undefined, t146242, uint32_t(4)); });
}
return undefined;
}
}
(void)f2734(K_64021, i_64024, X_64025, m3_64026);
return undefined;
}
// seagrape 75879
Value w10455(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146905[] = {Value(5.0), ({ const Value t146906[] = {G.seagrape_2167}; call(G.mid3_1941, undefined, t146906, uint32_t(1)); })}; call(G.set6_1924, undefined, t146905, uint32_t(2)); });
}
// cinema 76572
Value w10492(const Call& c) { Globals& G = *now_; (void)c;     Value K_64669 = c[0]; Value i_64670 = c[1]; Value T4_64671 = c[2]; 
Value P14_64672 = ({ const Value t147635[] = {K_64669, i_64670, T4_64671}; call(G.begin_2153, undefined, t147635, uint32_t(3)); }); Value mat5_64673 = ({ const Value t147636[] = {K_64669}; call(G.near6_1913, undefined, t147636, uint32_t(1)); }); const Value t147637 = K_64669; needObject(t147637); Value c2_64674 = get(t147637, NM(99), SITE(98238)); Value L2_64675 = get(t147637, NM(190), SITE(98239)); Value time_64676 = get(t147637, NM(94), SITE(98240)); Value col_64677 = ({ Value t147639 = G.NEON3_1911; element(t147639, ({ Value t147638 = G.TUBES_2148; element(t147638, Jmod(num(get(i_64670, NM(72), SITE(98241))), 3.0)); })); }); Value wall4_64678 = ({ const Value t147640[] = {({ Value t147641 = G.PASTEL_2146; element(t147641, Jmod(double(i32(num(get(i_64670, NM(72), SITE(98242)))) >> (u32(3.0) & 31)), 8.0)); })}; call(mat5_64673, undefined, t147640, uint32_t(1)); });
(void)({ const Value t147642 = P14_64672; ({ const Value t147643[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(9.4), wall4_64678}; invoke(t147642, NM(204), SITE(98243), t147643, uint32_t(5)); }); });
(void)({ const Value t147644 = P14_64672; ({ const Value t147645[] = {listed({listed({Value((-5.0)), Value(9.4)}), listed({Value((-5.0)), Value(11.4)}), listed({Value((-3.0)), Value(11.4)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(13.0)}), listed({Value(3.0), Value(11.4)}), listed({Value(5.0), Value(11.4)}), listed({Value(5.0), Value(9.4)})}), wall4_64678}; invoke(t147644, NM(203), SITE(98244), t147645, uint32_t(2)); }); });
(void)({ const Value t147646 = P14_64672; ({ const Value t147647[] = {({ const Value t147648 = listed({Value((-12.0)), Value((-10.0)), Value((-8.0)), Value(8.0), Value(10.0), Value(12.0)}); ({ const Value t147649[] = {Value(function(w10493, "", 1, {}, 2))}; invoke(t147648, NM(41), SITE(98245), t147649, uint32_t(1)); }); }), ({ const Value t147650[] = {({ Value t147651 = G.TRIM_2147; element(t147651, Jmod(num(get(i_64670, NM(72), SITE(98246))), 5.0)); })}; call(mat5_64673, undefined, t147650, uint32_t(1)); }), Value(Jmax(1.0, (0.3 * num(get(T4_64671, NM(191), SITE(98247))))))}; invoke(t147646, NM(205), SITE(98248), t147647, uint32_t(3)); }); });
(void)({ const Value t147652 = P14_64672; ({ const Value t147653[] = {listed({listed({Value((-1.4)), Value(5.0)}), listed({Value((-1.7)), Value(19.0)}), listed({Value(0.0), Value(20.6)}), listed({Value(1.7), Value(19.0)}), listed({Value(1.4), Value(5.0)})}), ({ const Value t147654[] = {listed({Value(200.0), Value(84.0), Value(90.0)})}; call(mat5_64673, undefined, t147654, uint32_t(1)); })}; invoke(t147652, NM(203), SITE(98249), t147653, uint32_t(2)); }); });
Value t_64679 = listed({TX(38), TX(2389), TX(2390), TX(2389), TX(1750), TX(38), TX(6188)}); double n3_64680 = 7.0;
{ double e_64682 = 0.0;
for (; (e_64682 < n3_64680); (e_64682 = (e_64682 + 1.0))) {
(void)({ const Value t147656[] = {K_64669, P14_64672, element(t_64679, e_64682), Value(0.0), Value((16.9 - (e_64682 * 1.75))), Value(1.5), col_64677, Value((({ double t147657 = Jmod(std::floor((num(time_64676) * 3.0)), 24.0); (t147657 == e_64682); }) ? 0.5 : 1.0))}; call(G.neonText2_1919, undefined, t147656, uint32_t(8)); });
} }
(void)({ const Value t147658[] = {K_64669, P14_64672, listed({listed({listed({Value((-1.9)), Value(5.4)}), listed({Value((-2.1)), Value(19.2)}), listed({Value(0.0), Value(21.1)}), listed({Value(2.1), Value(19.2)}), listed({Value(1.9), Value(5.4)})})}), get(G.NEON3_1911, NM(864), SITE(98250)), Value(1.4)}; call(G.tube4_1918, undefined, t147658, uint32_t(5)); });
(void)({ const Value t147659 = P14_64672; ({ const Value t147660[] = {Value((-9.5)), Value(3.4), Value(19.0), Value(1.9), ({ const Value t147661[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_64673, undefined, t147661, uint32_t(1)); })}; invoke(t147659, NM(204), SITE(98251), t147660, uint32_t(5)); }); });
(void)({ const Value t147664 = ({ const Value t147662 = K_64669; ({ const Value t147663[] = {listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.8 * num(get(L2_64675, NM(179), SITE(98252)))))}; invoke(t147662, NM(188), SITE(98253), t147663, uint32_t(2)); }); }); set(c2_64674, NM(49), t147664, SITE(98254)); t147664; });
(void)({ const Value t147665 = c2_64674; ({ const Value t147666[] = {({ const Value t147667 = P14_64672; ({ const Value t147668[] = {Value((-9.3))}; invoke(t147667, NM(76), SITE(98255), t147668, uint32_t(1)); }); }), ({ const Value t147669 = P14_64672; ({ const Value t147670[] = {Value(5.1)}; invoke(t147669, NM(198), SITE(98256), t147670, uint32_t(1)); }); }), Value((18.6 * num(get(T4_64671, NM(191), SITE(98257))))), Value((1.5 * num(get(T4_64671, NM(191), SITE(98258)))))}; invoke(t147665, NM(235), SITE(98259), t147666, uint32_t(4)); }); });
(void)({ const Value t147671 = P14_64672; ({ const Value t147672[] = {({ Value t147673 = listed({TX(7459), TX(7460), TX(7461)}); element(t147673, Jmod(num(get(i_64670, NM(72), SITE(98260))), 3.0)); }), Value(0.0), Value(4.35), Value(0.74), ({ const Value t147674 = K_64669; ({ const Value t147675[] = {listed({Value(34.0), Value(36.0), Value(44.0)})}; invoke(t147674, NM(188), SITE(98261), t147675, uint32_t(1)); }); })}; invoke(t147671, NM(60), SITE(98262), t147672, uint32_t(5)); }); });
(void)({ const Value t147676 = P14_64672; ({ const Value t147677[] = {TX(7462), Value(0.0), Value(3.62), Value(0.5), ({ const Value t147678 = K_64669; ({ const Value t147679[] = {listed({Value(150.0), Value(44.0), Value(44.0)})}; invoke(t147678, NM(188), SITE(98263), t147679, uint32_t(1)); }); })}; invoke(t147676, NM(60), SITE(98264), t147677, uint32_t(5)); }); });
(void)({ const Value t147680[] = {K_64669, P14_64672, ({ const Value t147681 = global(NM(126), SITE(98265)); ({ const Value t147682[] = {made(SHAPE(9), {Value(20.0)}), Value(function(w10494, "", 2, {}, 2))}; invoke(t147681, NM(127), SITE(98266), t147682, uint32_t(2)); }); }), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.6 + (0.4 * std::sin((num(time_64676) * 6.0))))), Value(0.5)}; call(G.lampRow_1966, undefined, t147680, uint32_t(6)); });
(void)({ const Value t147683 = P14_64672; ({ const Value t147684[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.1), ({ const Value t147685 = K_64669; ({ const Value t147686[] = {({ const Value t147687 = K_64669; ({ const Value t147688[] = {({ const Value t147689 = L2_64675; ({ const Value t147690[] = {listed({Value(58.0), Value(52.0), Value(50.0)})}; invoke(t147689, NM(229), SITE(98267), t147690, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(get(L2_64675, NM(179), SITE(98268)))))}; invoke(t147687, NM(189), SITE(98269), t147688, uint32_t(3)); }); })}; invoke(t147685, NM(188), SITE(98270), t147686, uint32_t(1)); }); })}; invoke(t147683, NM(204), SITE(98271), t147684, uint32_t(5)); }); });
(void)({ const Value t147691 = P14_64672; ({ const Value t147692[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.3), ({ const Value t147693[] = {listed({Value(210.0), Value(186.0), Value(120.0)})}; call(mat5_64673, undefined, t147693, uint32_t(1)); })}; invoke(t147691, NM(204), SITE(98272), t147692, uint32_t(5)); }); });
{ double e_64685 = 0.0;
for (; (e_64685 < 4.0); (e_64685 = (e_64685 + 1.0))) {
(void)({ const Value t147695 = K_64669; ({ const Value t147696[] = {Value(({ double t147697 = (num(get(i_64670, NM(81), SITE(98273))) - 5.4); (t147697 + (e_64685 * 1.1)); })), Value((num(get(i_64670, NM(74), SITE(98274))) - 1.6)), ({ Obj* t147698 = object(2); copyInto(t147698, ({ const Value t147699 = K_64669; ({ const Value t147700[] = {Value(({ double t147701 = Jmod(num(get(i_64670, NM(72), SITE(98275))), 91.0); (t147701 + e_64685); }))}; invoke(t147699, NM(323), SITE(98276), t147700, uint32_t(1)); }); })); t147698->put(NM(85), Value(1.0)); Value{t147698}; })}; invoke(t147695, NM(96), SITE(98277), t147696, uint32_t(3)); }); });
} }
(void)({ const Value t147702[] = {K_64669, i_64670, Value((num(get(i_64670, NM(74), SITE(98278))) - 5.0)), listed({listed({Value(9.0), Value(0.0), TX(7463), Value(1.0)})})}; call(G.cars4_2156, undefined, t147702, uint32_t(4)); });
return undefined;
}
// buoyqueue 77711
Value w10606(const Call& c) { Globals& G = *now_; (void)c;     Value K_65506 = c[0]; Value q2_65507 = c[1]; Value T4_65508 = c[2]; 
Value P14_65509 = ({ const Value t150379[] = {K_65506, T4_65508}; call(G.small5_2154, undefined, t150379, uint32_t(2)); }); Value f3_65510 = get(T4_65508, NM(134), SITE(99961));
(void)({ const Value t150380 = P14_65509; ({ const Value t150381[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)}), listed({Value((-1.2)), Value(3.6), Value(0.0), Value(3.8)}), listed({Value(1.2), Value(3.6), Value(1.6), Value(2.4)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t150382[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_65510, undefined, t150382, uint32_t(1)); })}; invoke(t150380, NM(456), SITE(99962), t150381, uint32_t(2)); }); });
(void)({ const Value t150383 = P14_65509; ({ const Value t150384[] = {Value((-1.55)), Value(0.5), Value(3.1), Value(0.5), ({ const Value t150385[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_65510, undefined, t150385, uint32_t(1)); }), Value(false)}; invoke(t150383, NM(204), SITE(99963), t150384, uint32_t(6)); }); });
(void)({ const Value t150386 = P14_65509; ({ const Value t150387[] = {Value((-1.6)), Value(1.1), Value(3.2), Value(1.0), ({ const Value t150388[] = {listed({Value(232.0), Value(196.0), Value(84.0)})}; call(f3_65510, undefined, t150388, uint32_t(1)); }), Value(false)}; invoke(t150386, NM(204), SITE(99964), t150387, uint32_t(6)); }); });
(void)({ const Value t150389 = P14_65509; ({ const Value t150390[] = {Value((-1.6)), Value(2.2), Value(3.2), Value(0.4), ({ const Value t150391[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_65510, undefined, t150391, uint32_t(1)); }), Value(false)}; invoke(t150389, NM(204), SITE(99965), t150390, uint32_t(6)); }); });
(void)({ const Value t150392 = P14_65509; ({ const Value t150393[] = {TX(7557), Value(0.0), Value(1.7), Value(0.32), ({ const Value t150394 = K_65506; ({ const Value t150395[] = {G.BLACK13_2144}; invoke(t150394, NM(188), SITE(99966), t150395, uint32_t(1)); }); })}; invoke(t150392, NM(60), SITE(99967), t150393, uint32_t(5)); }); });
(void)({ const Value t150396 = P14_65509; ({ const Value t150397[] = {TX(7558), Value(0.0), Value(1.24), Value(0.36), ({ const Value t150398 = K_65506; ({ const Value t150399[] = {G.BLACK13_2144}; invoke(t150398, NM(188), SITE(99968), t150399, uint32_t(1)); }); })}; invoke(t150396, NM(60), SITE(99969), t150397, uint32_t(5)); }); });
{ double j_65511 = 0.0;
for (; (j_65511 < 7.0); (j_65511 = (j_65511 + 1.0))) {
(void)({ const Value t150401 = K_65506; ({ const Value t150402[] = {({ Value t150403 = add(get(q2_65507, NM(81), SITE(99970)), Value(2.6)); add(t150403, Value((j_65511 * 0.95))); }), add(get(q2_65507, NM(74), SITE(99971)), Value(0.3)), ({ Obj* t150404 = object(5); copyInto(t150404, ({ const Value t150405 = K_65506; ({ const Value t150406[] = {({ Value t150407 = get(q2_65507, NM(78), SITE(99972)); add(t150407, Value((j_65511 * 5.0))); })}; invoke(t150405, NM(323), SITE(99973), t150406, uint32_t(1)); }); })); t150404->put(NM(107), Value(((j_65511 == 3.0) ? 0.66 : 1.0))); t150404->put(NM(85), Value((-1.0))); t150404->put(NM(84), ((j_65511 == 5.0) ? TX(46) : TX(48))); t150404->put(NM(10), ((j_65511 == 0.0) ? TX(607) : TX(26))); Value{t150404}; })}; invoke(t150401, NM(96), SITE(99974), t150402, uint32_t(3)); }); });
} }
(void)({ const Value t150408 = K_65506; ({ const Value t150409[] = {Value((num(get(q2_65507, NM(81), SITE(99975))) - 2.1)), get(q2_65507, NM(74), SITE(99976)), ({ Obj* t150410 = object(3); copyInto(t150410, ({ const Value t150411 = K_65506; ({ const Value t150412[] = {add(get(q2_65507, NM(78), SITE(99977)), Value(60.0))}; invoke(t150411, NM(323), SITE(99978), t150412, uint32_t(1)); }); })); t150410->put(NM(84), TX(940)); t150410->put(NM(94), Value((num(get(K_65506, NM(94), SITE(99979))) * 0.4))); Value{t150410}; })}; invoke(t150408, NM(96), SITE(99980), t150409, uint32_t(3)); }); });
return undefined;
}
// roll3 78151
Value w10633(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65624 = c[0]; Value k_65625 = c[1]; Value X_65626 = c[2]; Value z_65627 = c[3]; 
return Value(({ double t150706 = ({ double t150704 = (num(({ const Value t150702[] = {sd_65624, k_65625, Value((num(X_65626) / ((num(z_65627) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t150702, uint32_t(3)); })) * 0.6); (t150704 + (num(({ const Value t150703[] = {sd_65624, add(k_65625, Value(40.0)), Value((num(X_65626) / ((num(z_65627) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t150703, uint32_t(3)); })) * 0.27)); }); (t150706 + (num(({ const Value t150705[] = {sd_65624, add(k_65625, Value(80.0)), Value((num(X_65626) / ((num(z_65627) * 0.05) + 22.0)))}; call(G.noise_30, undefined, t150705, uint32_t(3)); })) * 0.13)); }));
}
// function 79774
Value w10746(const Call& c) { (void)c;     Value __66439 = c[0]; Value e_66440 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_66440) * 4.5))), Value((2.0 - ((1.0 - (std::fabs((num(e_66440) - 2.0)) / 2.0)) * 2.6)))}), listed({Value(((-1.0) + (num(e_66440) * 0.5))), Value((-3.0))})});
}
// keys 80613
Value w10843(const Call& c) { Globals& G = *now_; (void)c;     Value X_66940 = c[0]; Value z_66941 = c[1]; Value base9_66942 = c[2]; Value k_66943 = c[3]; Value sd_66944 = c[4]; Value w_66945 = c[5]; Value land_66946 = c[6]; 
Value d_66947 = ({ const Value t154627 = land_66946; ({ const Value t154628[] = {X_66940, z_66941}; invoke(t154627, NM(270), SITE(102287), t154628, uint32_t(2)); }); }); Value n3_66948 = ({ const Value t154629[] = {sd_66944, k_66943, X_66940, Value(((num(z_66941) * 0.42) + 230.0)), Value(((num(z_66941) * 0.15) + 70.0)), Value(((num(z_66941) * 0.05) + 22.0))}; call(G.N32_2297, undefined, t154629, uint32_t(6)); });
(void)({ const Value t154630 = land_66946; ({ const Value t154631[] = {X_66940, Value(1000000000.0), Value(0.0)}; invoke(t154630, NM(311), SITE(102288), t154631, uint32_t(3)); }); });
Value end_66949 = ({ const Value t154632[] = {land_66946, X_66940, Value((50.0 + (60.0 * num(({ const Value t154633[] = {({ const Value t154634[] = {sd_66944, Value(1620.0), Value((num(X_66940) / 620.0))}; call(G.noise_30, undefined, t154634, uint32_t(3)); }), Value((-0.3)), Value(0.25)}; call(G.ease_28, undefined, t154633, uint32_t(3)); }))))), Value(14.0)}; call(G.ends2_2230, undefined, t154632, uint32_t(4)); });
if (less(z_66941, end_66949, 0)) {
{
Value h4_66950 = ({ Value t154637 = ({ const Value t154635[] = {Value((num(base9_66942) - 0.5)), Value(Jmax(1.1, (num(base9_66942) - 3.4))), ({ const Value t154636[] = {z_66941, Value(40.0), Value(58.0)}; call(G.ease_28, undefined, t154636, uint32_t(3)); })}; call(G.mix_26, undefined, t154635, uint32_t(3)); }); add(t154637, Value((0.15 * num(n3_66948)))); });
return (less(d_66947, Value(0.0), 1) ? Value(Jmin(num(h4_66950), (num(base9_66942) - num(d_66947)))) : h4_66950);
}
}
return Value(((less(z_66941, Value(200.0), 1) && less(({ const Value t154638[] = {sd_66944, k_66943, X_66940, z_66941, Value(0.34)}; call(G.key_2298, undefined, t154638, uint32_t(5)); }), Value(0.0), 1)) ? 0.9 : (-8.0)));
}
// area 81971
Value w10950(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_67208 = c[0]; Value v_67209 = c[1]; Value t154976 = c[2]; if (t154976.undef()) t154976 = Value(0.34); Value s2_67210 = t154976; 
(void)({ const Value t154977 = self; ({ const Value t154978[] = {l_67208}; invoke(t154977, NM(202), SITE(102585), t154978, uint32_t(1)); }); });
(void)({ const Value t154979 = get(self, NM(99), SITE(102586)); invoke(t154979, NM(137), SITE(102587), nullptr, uint32_t(0)); });
if (truthy(v_67209)) {
{
(void)({ Value t154985 = get(self, NM(99), SITE(102591)); ({ const Value t154984 = (!truthy(({ const Value t154982 = global(NM(126), SITE(102589)); ({ const Value t154983[] = {v_67209}; invoke(t154982, NM(1505), SITE(102590), t154983, uint32_t(1)); }); })) ? v_67209 : ({ const Value t154980 = self; ({ const Value t154981[] = {v_67209}; invoke(t154980, NM(524), SITE(102588), t154981, uint32_t(1)); }); })); set(t154985, NM(49), t154984, SITE(102592)); t154984; }); });
(void)({ const Value t154986 = get(self, NM(99), SITE(102593)); invoke(t154986, NM(134), SITE(102594), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_67210)) {
{
(void)({ const Value t154987 = self; ({ const Value t154988[] = {(equal(s2_67210, Value(true)) ? Value(0.34) : s2_67210)}; invoke(t154987, NM(196), SITE(102595), t154988, uint32_t(1)); }); });
(void)({ const Value t154989 = get(self, NM(99), SITE(102596)); invoke(t154989, NM(136), SITE(102597), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 82372
Value f10991(double q2_67479, Value sd_67463, Box* i_67466) { Globals& G = *now_; 
return ({ const Value t155487[] = {sd_67463, Value((40.0 + q2_67479)), i_67466->v}; call(G.hash_29, undefined, t155487, uint32_t(3)); });
}
// boat 82789
Value w11042(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67736 = c[0]; Value w_67737 = c[1]; Value h4_67738 = c[2]; Value sd_67739 = c[3]; 
Value q2_67740 = ({ Value t156082 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(230.0), Value(224.0), Value(210.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t156082, double(i32(num(sd_67739)) & i32(3.0))); });
(void)({ const Value t156083 = B8_67736; ({ const Value t156084[] = {listed({listed({Value((-3.2)), Value(0.9)}), listed({Value((-2.7)), Value(0.1)}), listed({Value(2.4), Value(0.1)}), listed({Value(3.4), Value(1.15)})}), q2_67740}; invoke(t156083, NM(203), SITE(103053), t156084, uint32_t(2)); }); });
(void)({ const Value t156085 = B8_67736; ({ const Value t156086[] = {listed({listed({Value((-3.2)), Value(0.86)}), listed({Value(3.4), Value(1.1)})}), G.WHITE17_2377, Value(0.12)}; invoke(t156085, NM(195), SITE(103054), t156086, uint32_t(3)); }); });
(void)({ const Value t156087 = B8_67736; ({ const Value t156088[] = {listed({listed({Value(0.2), Value(0.9)}), listed({Value(0.2), Value(6.0)})}), G.POST_2397, Value(0.11)}; invoke(t156087, NM(195), SITE(103055), t156088, uint32_t(3)); }); });
(void)({ const Value t156089 = B8_67736; ({ const Value t156090[] = {listed({listed({Value(0.35), Value(1.6)}), listed({Value(0.35), Value(5.8)}), listed({Value(2.6), Value(1.8)})}), listed({Value(240.0), Value(236.0), Value(224.0)}), Value(0.5)}; invoke(t156089, NM(203), SITE(103056), t156090, uint32_t(3)); }); });
return undefined;
}
// ground 84919
Value w11155(const Call& c) { Globals& G = *now_; (void)c;   const Value w_68097 = c.fn->held_()[0]; const Value s2_68103 = c.fn->held_()[1]; const Value q2_68098 = c.fn->held_()[2]; const Value sum5_68102 = c.fn->held_()[3];  Value X_68109 = c[0]; 
return Value((num(({ const Value t156864 = w_68097; ({ const Value t156865[] = {({ const Value t156866[] = {Value(f11154(X_68109, sum5_68102)), get(q2_68098, NM(100), SITE(103629)), get(q2_68098, NM(169), SITE(103630))}; call(G.clamp_25, undefined, t156866, uint32_t(3)); })}; invoke(t156864, NM(338), SITE(103631), t156865, uint32_t(1)); }); })) - 0.3));
}
// space 84944
Value w11168(const Call& c) { Globals& G = *now_; (void)c;     Value y_68122 = c[0]; 
return ({ const Value t156879[] = {G.LOW7_2462, G.TOP3_2461, ({ const Value t156880[] = {y_68122, Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t156880, uint32_t(3)); })}; call(G.mixc_1313, undefined, t156879, uint32_t(3)); });
}
// hazard 85431
Value w11184(const Call& c) { (void)c;     Value B8_68173 = c[0]; Value x_68174 = c[1]; Value y_68175 = c[2]; Value w_68176 = c[3]; Value h4_68177 = c[4]; 
const Value t156965 = B8_68173; needObject(t156965); Value c2_68178 = get(t156965, NM(99), SITE(103697));
(void)({ const Value t156966 = c2_68178; invoke(t156966, NM(54), SITE(103698), nullptr, uint32_t(0)); });
(void)({ const Value t156967 = c2_68178; invoke(t156967, NM(132), SITE(103699), nullptr, uint32_t(0)); });
(void)({ const Value t156968 = c2_68178; ({ const Value t156969[] = {x_68174, y_68175, w_68176, h4_68177}; invoke(t156968, NM(227), SITE(103700), t156969, uint32_t(4)); }); });
(void)({ const Value t156970 = c2_68178; invoke(t156970, NM(254), SITE(103701), nullptr, uint32_t(0)); });
(void)({ const Value t156971 = B8_68173; ({ const Value t156972[] = {x_68174, y_68175, w_68176, h4_68177, listed({Value(222.0), Value(172.0), Value(56.0)}), Value(0.0)}; invoke(t156971, NM(204), SITE(103702), t156972, uint32_t(6)); }); });
{ double e_68179 = (num(x_68174) - num(h4_68177));
for (; ({ double t156975 = e_68179; less(Value(t156975), add(x_68174, w_68176), 0); }); (void)(e_68179 = ({ double t156973 = e_68179; (t156973 + (num(h4_68177) * 1.4)); }))) {
(void)({ const Value t156976 = B8_68173; ({ const Value t156977[] = {listed({listed({Value(e_68179), y_68175}), listed({Value(({ double t156978 = e_68179; (t156978 + (num(h4_68177) * 0.7)); })), y_68175}), listed({Value(({ double t156979 = e_68179; (t156979 + (num(h4_68177) * 1.7)); })), add(y_68175, h4_68177)}), listed({add(Value(e_68179), h4_68177), add(y_68175, h4_68177)})}), listed({Value(32.0), Value(34.0), Value(38.0)}), Value(0.0)}; invoke(t156976, NM(203), SITE(103703), t156977, uint32_t(3)); }); });
} }
(void)({ const Value t156980 = c2_68178; invoke(t156980, NM(61), SITE(103704), nullptr, uint32_t(0)); });
return undefined;
}
// shell5 86181
Value f11231(Value x_68399, double w_68400, double H5_68401, Value c2_68390, Value P14_68388, Value wall4_68393, Value mat5_68389) { 
(void)({ const Value t157505 = c2_68390; invoke(t157505, NM(54), SITE(103965), nullptr, uint32_t(0)); });
(void)({ const Value t157506 = c2_68390; invoke(t157506, NM(132), SITE(103966), nullptr, uint32_t(0)); });
(void)({ const Value t157507 = c2_68390; ({ const Value t157508[] = {({ const Value t157509 = P14_68388; ({ const Value t157510[] = {Value(((num(x_68399) - w_68400) - 1.0))}; invoke(t157509, NM(76), SITE(103967), t157510, uint32_t(1)); }); }), ({ const Value t157511 = P14_68388; ({ const Value t157512[] = {Value(H5_68401)}; invoke(t157511, NM(198), SITE(103968), t157512, uint32_t(1)); }); }), Value((((2.0 * w_68400) + 2.0) * num(get(P14_68388, NM(191), SITE(103969))))), Value(((H5_68401 * num(get(P14_68388, NM(191), SITE(103970)))) + 2.0))}; invoke(t157507, NM(227), SITE(103971), t157508, uint32_t(4)); }); });
(void)({ const Value t157513 = c2_68390; invoke(t157513, NM(254), SITE(103972), nullptr, uint32_t(0)); });
(void)({ const Value t157514 = P14_68388; ({ const Value t157515[] = {listed({listed({Value((num(x_68399) - w_68400)), Value(0.0)}), listed({Value((num(x_68399) - w_68400)), Value(4.6), Value((num(x_68399) - (w_68400 * 0.5))), Value(6.2)}), listed({x_68399, Value(7.2), add(x_68399, Value((w_68400 * 0.5))), Value(6.2)}), listed({add(x_68399, Value(w_68400)), Value(4.6), add(x_68399, Value(w_68400)), Value(0.0)})}), wall4_68393}; invoke(t157514, NM(456), SITE(103973), t157515, uint32_t(2)); }); });
(void)({ const Value t157516 = c2_68390; const Value t157518 = get(t157516, NM(151), SITE(103974)); const double t157519 = (num(t157518) * 0.4); set(t157516, NM(151), Value(t157519), SITE(103975)); t157519; });
(void)({ const Value t157520 = P14_68388; ({ const Value t157521[] = {({ const Value t157522 = global(NM(126), SITE(103976)); ({ const Value t157523[] = {made(SHAPE(9), {Value(11.0)}), Value(function(w11232, "", 2, {x_68399, Value(w_68400)}, 2))}; invoke(t157522, NM(127), SITE(103977), t157523, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t157520, NM(205), SITE(103978), t157521, uint32_t(3)); }); });
(void)({ const Value t157524 = c2_68390; const Value t157526 = get(t157524, NM(151), SITE(103979)); const double t157527 = (num(t157526) / 0.4); set(t157524, NM(151), Value(t157527), SITE(103980)); t157527; });
(void)({ const Value t157528 = c2_68390; invoke(t157528, NM(61), SITE(103981), nullptr, uint32_t(0)); });
if ((H5_68401 < 6.4)) {
(void)({ const Value t157529 = P14_68388; ({ const Value t157530[] = {listed({listed({listed({Value((num(x_68399) - (w_68400 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H5_68401 / 7.4), 2.0))))))), Value(H5_68401)}), listed({add(x_68399, Value((w_68400 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H5_68401 / 7.4), 2.0))))))), Value(H5_68401)})})}), ({ const Value t157531[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_68389, undefined, t157531, uint32_t(1)); }), Value(1.6)}; invoke(t157529, NM(205), SITE(103982), t157530, uint32_t(3)); }); });
}
return undefined;
}
// x 86273
double f11238(double q2_68469, double d_68460) { 
return (q2_68469 * d_68460);
}
// function 86410
Value w11243(const Call& c) { (void)c;   const Value K_68519 = c.fn->held_()[0]; const Value i_68520 = c.fn->held_()[1];  Value q2_68521 = c[0]; 
return ({ const Value t157937 = get(K_68519, NM(62), SITE(104235)); ({ const Value t157938[] = {q2_68521, get(i_68520, NM(74), SITE(104236))}; invoke(t157937, NM(6), SITE(104237), t157938, uint32_t(2)); }); });
}
// pieces 87247
Value w11299(const Call& c) { (void)c;     Value K_68827 = c[0]; 
return ({ Arr* t158807 = array(2); spread(t158807, f3127(K_68827)); spread(t158807, f3071(K_68827)); Value{t158807}; });
}
// function 88273
Value w11373(const Call& c) { Globals& G = *now_; (void)c;     Value o_69264 = c[0]; Value w_69265 = c[1]; Value s2_69266 = c[2]; 
for (Walk t159918(G.NONE_2617); t159918.next();) { Value k_69267 = t159918.now();
if (equal(Value(kindOf(element(o_69264, k_69267))), TX(1581))) {
(void)({ const double t159919 = 0.0; put(o_69264, k_69267, Value(t159919)); t159919; });
}
}
(void)({ const bool t159920 = false; set(o_69264, NM(201), Value(t159920), SITE(105386)); t159920; });
(void)({ const double t159921 = 4000000.0; set(o_69264, NM(157), Value(t159921), SITE(105387)); t159921; });
(void)({ const Value t159923 = ({ const Value t159922[] = {w_69265, s2_69266}; call(G.roofOver_2342, undefined, t159922, uint32_t(2)); }); set(o_69264, NM(209), t159923, SITE(105388)); t159923; });
(void)({ const bool t159924 = !!truthy(get(o_69264, NM(209), SITE(105389))); set(o_69264, NM(465), Value(t159924), SITE(105390)); t159924; });
return undefined;
}
// lattice2 90386
Value w11514(const Call& c) { Globals& G = *now_; (void)c;     Value K_69964 = c[0]; Value P14_69965 = c[1]; Value a2_69966 = c[2]; Value b_69967 = c[3]; Value w_69968 = c[4]; Value h4_69969 = c[5]; Value wood4_69970 = c[6]; Value s2_69971 = c[7]; Value t161031 = c[8]; if (t161031.undef()) t161031 = Value(0.16); Value step3_69972 = t161031; 
Value on13_69973 = ({ const Value t161032[] = {K_69964, ({ const Value t161033[] = {s2_69971, Value(5.0)}; call(G.hash_29, undefined, t161033, uint32_t(2)); }), Value(0.4)}; call(G.windows2_2640, undefined, t161032, uint32_t(3)); });
(void)({ const Value t161034 = P14_69965; ({ const Value t161035[] = {a2_69966, b_69967, w_69968, h4_69969, ({ const Value t161036 = K_69964; ({ const Value t161037[] = {({ const Value t161038 = K_69964; ({ const Value t161039[] = {({ const Value t161040 = get(K_69964, NM(190), SITE(105914)); ({ const Value t161041[] = {listed({Value(64.0), Value(52.0), Value(44.0)})}; invoke(t161040, NM(229), SITE(105915), t161041, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(116.0)}), Value((0.8 * num(on13_69973)))}; invoke(t161038, NM(189), SITE(105916), t161039, uint32_t(3)); }); })}; invoke(t161036, NM(188), SITE(105917), t161037, uint32_t(1)); }); })}; invoke(t161034, NM(204), SITE(105918), t161035, uint32_t(5)); }); });
Value l_69974 = Value(array()); double n3_69975 = Jmax(4.0, ({ double t161042 = Jround((num(w_69968) / num(step3_69972))); Jmin(t161042, Jround(((num(w_69968) * num(get(P14_69965, NM(191), SITE(105919)))) / 2.6))); }));
{ double e_69976 = 0.0;
for (; (e_69976 <= n3_69975); (e_69976 = (e_69976 + 1.0))) {
(void)({ const Value t161044 = l_69974; ({ const Value t161045[] = {listed({listed({add(a2_69966, Value(((num(w_69968) * e_69976) / n3_69975))), b_69967}), listed({add(a2_69966, Value(((num(w_69968) * e_69976) / n3_69975))), add(b_69967, h4_69969)})})}; invoke(t161044, NM(5), SITE(105920), t161045, uint32_t(1)); }); });
} }
(void)({ const Value t161046 = l_69974; ({ const Value t161047[] = {listed({listed({a2_69966, add(b_69967, Value((num(h4_69969) * 0.6)))}), listed({add(a2_69966, w_69968), add(b_69967, Value((num(h4_69969) * 0.6)))})})}; invoke(t161046, NM(5), SITE(105921), t161047, uint32_t(1)); }); });
(void)({ const Value t161048 = P14_69965; ({ const Value t161049[] = {l_69974, wood4_69970, Value(Jmax(0.7, (0.06 * num(get(P14_69965, NM(191), SITE(105922))))))}; invoke(t161048, NM(205), SITE(105923), t161049, uint32_t(3)); }); });
return undefined;
}
// komainu 90403
Value w11516(const Call& c) { Globals& G = *now_; (void)c;     Value K_69985 = c[0]; Value P14_69986 = c[1]; Value x_69987 = c[2]; Value d_69988 = c[3]; 
Value f3_69989 = ({ const Value t161078 = ({ const Value t161077[] = {K_69985}; call(G.near6_1913, undefined, t161077, uint32_t(1)); }); ({ const Value t161079[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(t161078, undefined, t161079, uint32_t(1)); }); });
(void)({ const Value t161080 = P14_69986; ({ const Value t161081[] = {Value((num(x_69987) - 0.5)), Value(0.0), Value(1.0), Value(0.9), f3_69989}; invoke(t161080, NM(204), SITE(105936), t161081, uint32_t(5)); }); });
(void)({ const Value t161082 = P14_69986; ({ const Value t161083[] = {listed({listed({Value((num(x_69987) - (0.34 * num(d_69988)))), Value(0.9)}), listed({Value((num(x_69987) - (0.4 * num(d_69988)))), Value(1.5)}), listed({Value((num(x_69987) - (0.16 * num(d_69988)))), Value(1.86)}), listed({add(x_69987, Value((0.02 * num(d_69988)))), Value(2.02)}), listed({add(x_69987, Value((0.3 * num(d_69988)))), Value(1.96)}), listed({add(x_69987, Value((0.36 * num(d_69988)))), Value(1.74)}), listed({add(x_69987, Value((0.2 * num(d_69988)))), Value(1.62)}), listed({add(x_69987, Value((0.3 * num(d_69988)))), Value(0.9)})}), f3_69989}; invoke(t161082, NM(203), SITE(105937), t161083, uint32_t(2)); }); });
return undefined;
}
// function 92488
Value w11635(const Call& c) { (void)c;   const Value q2_70884 = c.fn->held_()[0];  Value e_70885 = c[0]; 
return ({ const Value t163531[] = {({ const Value t163532 = q2_70884; ({ const Value t163533[] = {e_70885, add(e_70885, Value(2.0))}; invoke(t163532, NM(187), SITE(107208), t163533, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(107207)), undefined, t163531, uint32_t(2)); });
}
// busstop 92650
Value w11659(const Call& c) { Globals& G = *now_; (void)c;     Value K_70991 = c[0]; Value q2_70992 = c[1]; Value T4_70993 = c[2]; 
Value P14_70994 = ({ const Value t163800[] = {K_70991, T4_70993}; call(G.at7_2782, undefined, t163800, uint32_t(2)); }); Value f3_70995 = ({ const Value t163801[] = {K_70991}; call(G.near6_1913, undefined, t163801, uint32_t(1)); }); bool hut8_70996 = (less(({ const Value t163802 = T4_70993; ({ const Value t163803[] = {Value(1.0)}; invoke(t163802, NM(97), SITE(107338), t163803, uint32_t(1)); }); }), Value(0.55), 0) && less(get(q2_70992, NM(74), SITE(107339)), Value(52.0), 0));
(void)({ const Value t163804 = P14_70994; ({ const Value t163805[] = {listed({listed({Value((-2.15)), Value(0.0)}), listed({Value((-2.06)), Value(0.14)}), listed({Value((-1.54)), Value(0.14)}), listed({Value((-1.45)), Value(0.0)})}), ({ const Value t163806[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_70995, undefined, t163806, uint32_t(1)); })}; invoke(t163804, NM(203), SITE(107340), t163805, uint32_t(2)); }); });
(void)({ const Value t163807 = P14_70994; ({ const Value t163808[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.2)})})}), ({ const Value t163809[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_70995, undefined, t163809, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P14_70994, NM(191), SITE(107341))))))}; invoke(t163807, NM(205), SITE(107342), t163808, uint32_t(3)); }); });
(void)({ const Value t163810 = P14_70994; ({ const Value t163811[] = {Value((-1.8)), Value(2.35), Value(0.32), ({ const Value t163812[] = {listed({Value(226.0), Value(110.0), Value(44.0)})}; call(f3_70995, undefined, t163812, uint32_t(1)); })}; invoke(t163810, NM(207), SITE(107343), t163811, uint32_t(4)); }); });
(void)({ const Value t163813 = P14_70994; ({ const Value t163814[] = {Value((-1.8)), Value(2.35), Value(0.24), ({ const Value t163815[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; call(f3_70995, undefined, t163815, uint32_t(1)); }), Value(false)}; invoke(t163813, NM(207), SITE(107344), t163814, uint32_t(5)); }); });
(void)({ const Value t163816 = P14_70994; ({ const Value t163817[] = {TX(7851), Value((-1.8)), Value(2.27), Value(0.2), ({ const Value t163818[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_70995, undefined, t163818, uint32_t(1)); })}; invoke(t163816, NM(60), SITE(107345), t163817, uint32_t(5)); }); });
(void)({ const Value t163819 = P14_70994; ({ const Value t163820[] = {Value((-2.05)), Value(1.2), Value(0.5), Value(0.6), ({ const Value t163821[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(f3_70995, undefined, t163821, uint32_t(1)); })}; invoke(t163819, NM(204), SITE(107346), t163820, uint32_t(5)); }); });
if (hut8_70996) {
{
(void)({ const Value t163822 = P14_70994; ({ const Value t163823[] = {Value((-1.0)), Value(0.0), Value(3.6), Value(2.2), ({ const Value t163824[] = {listed({Value(150.0), Value(124.0), Value(96.0)})}; call(f3_70995, undefined, t163824, uint32_t(1)); })}; invoke(t163822, NM(204), SITE(107347), t163823, uint32_t(5)); }); });
(void)({ const Value t163825 = P14_70994; ({ const Value t163826[] = {Value((-0.7)), Value(0.1), Value(3.0), Value(1.9), ({ const Value t163827[] = {listed({Value(92.0), Value(78.0), Value(64.0)})}; call(f3_70995, undefined, t163827, uint32_t(1)); }), Value(false)}; invoke(t163825, NM(204), SITE(107348), t163826, uint32_t(6)); }); });
(void)({ const Value t163828 = P14_70994; ({ const Value t163829[] = {Value((-0.6)), Value(0.42), Value(2.8), Value(0.1), ({ const Value t163830[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_70995, undefined, t163830, uint32_t(1)); })}; invoke(t163828, NM(204), SITE(107349), t163829, uint32_t(5)); }); });
(void)({ const Value t163831 = P14_70994; ({ const Value t163832[] = {listed({listed({Value((-1.4)), Value(2.15)}), listed({Value((-1.1)), Value(2.7)}), listed({Value(2.7), Value(2.7)}), listed({Value(3.0), Value(2.15)})}), ({ const Value t163833[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_70995, undefined, t163833, uint32_t(1)); })}; invoke(t163831, NM(203), SITE(107350), t163832, uint32_t(2)); }); });
}
} else {
(void)({ const Value t163834 = P14_70994; ({ const Value t163835[] = {listed({listed({listed({Value((-0.6)), Value(0.45)}), listed({Value(1.6), Value(0.45)})}), listed({listed({Value((-0.4)), Value(0.0)}), listed({Value((-0.4)), Value(0.45)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.45)})})}), ({ const Value t163836[] = {listed({Value(120.0), Value(150.0), Value(190.0)})}; call(f3_70995, undefined, t163836, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(P14_70994, NM(191), SITE(107351))))))}; invoke(t163834, NM(205), SITE(107352), t163835, uint32_t(3)); }); });
}
Value t_70997 = ({ const Value t163837[] = {K_70991}; call(G.hourOf_2628, undefined, t163837, uint32_t(1)); });
if (((less(t_70997, Value(5.5), 1) && less(t_70997, Value(22.0), 0)) && less(({ const Value t163838 = T4_70993; ({ const Value t163839[] = {Value(2.0)}; invoke(t163838, NM(97), SITE(107353), t163839, uint32_t(1)); }); }), Value(0.7), 0))) {
(void)({ const Value t163840 = K_70991; ({ const Value t163841[] = {add(get(q2_70992, NM(81), SITE(107354)), Value(0.4)), Value((num(get(q2_70992, NM(74), SITE(107355))) - 0.1)), ({ Obj* t163842 = object(3); copyInto(t163842, ({ const Value t163843 = K_70991; ({ const Value t163844[] = {get(q2_70992, NM(78), SITE(107356))}; invoke(t163843, NM(323), SITE(107357), t163844, uint32_t(1)); }); })); t163842->put(NM(84), TX(847)); t163842->put(NM(85), Value((-1.0))); Value{t163842}; })}; invoke(t163840, NM(96), SITE(107358), t163841, uint32_t(3)); }); });
}
return undefined;
}
// netpile 93301
Value w11729(const Call& c) { Globals& G = *now_; (void)c;     Value K_71480 = c[0]; Value q2_71481 = c[1]; Value T4_71482 = c[2]; 
Value P14_71483 = ({ const Value t165304[] = {K_71480, T4_71482}; call(G.at7_2782, undefined, t165304, uint32_t(2)); }); Value f3_71484 = ({ const Value t165305[] = {K_71480}; call(G.near6_1913, undefined, t165305, uint32_t(1)); });
(void)({ const Value t165306 = T4_71482; ({ const Value t165307[] = {get(T4_71482, NM(0), SITE(108252)), get(T4_71482, NM(33), SITE(108253)), Value(1.6)}; invoke(t165306, NM(281), SITE(108254), t165307, uint32_t(3)); }); });
(void)({ const Value t165308 = P14_71483; ({ const Value t165309[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.3)), Value(0.8), Value((-0.2)), Value(0.9)}), listed({Value(0.8), Value(0.95), Value(1.5), Value(0.0)})}), ({ const Value t165310[] = {listed({Value(70.0), Value(130.0), Value(150.0)})}; call(f3_71484, undefined, t165310, uint32_t(1)); })}; invoke(t165308, NM(456), SITE(108255), t165309, uint32_t(2)); }); });
(void)({ const Value t165311 = P14_71483; ({ const Value t165312[] = {listed({listed({listed({Value((-1.2)), Value(0.3)}), listed({Value(0.9), Value(0.4)})}), listed({listed({Value((-0.8)), Value(0.6)}), listed({Value(0.6), Value(0.7)})})}), ({ const Value t165313[] = {listed({Value(50.0), Value(100.0), Value(120.0)})}; call(f3_71484, undefined, t165313, uint32_t(1)); }), Value(0.8)}; invoke(t165311, NM(205), SITE(108256), t165312, uint32_t(3)); }); });
{ double e_71485 = 0.0;
for (; (e_71485 < 5.0); (e_71485 = (e_71485 + 1.0))) {
(void)({ const Value t165315 = P14_71483; ({ const Value t165316[] = {Value(((-1.0) + (e_71485 * 0.5))), Value((0.5 + (0.2 * double(i32(e_71485) & i32(1.0))))), Value(0.13), ({ const Value t165317[] = {listed({Value(236.0), Value(120.0), Value(50.0)})}; call(f3_71484, undefined, t165317, uint32_t(1)); }), Value(false)}; invoke(t165315, NM(207), SITE(108257), t165316, uint32_t(5)); }); });
} }
{ double e_71486 = 0.0;
for (; (e_71486 < 3.0); (e_71486 = (e_71486 + 1.0))) {
(void)({ const Value t165319 = P14_71483; ({ const Value t165320[] = {Value((1.8 + (e_71486 * 0.1))), Value((e_71486 * 0.3)), Value(0.8), Value(0.28), ({ const Value t165321[] = {({ Value t165322 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(230.0), Value(190.0), Value(60.0)})}); element(t165322, e_71486); })}; call(f3_71484, undefined, t165321, uint32_t(1)); })}; invoke(t165319, NM(204), SITE(108258), t165320, uint32_t(5)); }); });
} }
(void)({ const Value t165323 = P14_71483; ({ const Value t165324[] = {Value((-2.2)), Value(0.26), Value(0.26), ({ const Value t165325[] = {listed({Value(120.0), Value(180.0), Value(170.0)})}; call(f3_71484, undefined, t165325, uint32_t(1)); })}; invoke(t165323, NM(207), SITE(108259), t165324, uint32_t(4)); }); });
return undefined;
}
// hoshigaki 93517
Value w11757(const Call& c) { Globals& G = *now_; (void)c;     Value K_71651 = c[0]; Value q2_71652 = c[1]; Value T4_71653 = c[2]; 
Value P14_71654 = ({ const Value t165780[] = {K_71651, T4_71653}; call(G.at7_2782, undefined, t165780, uint32_t(2)); }); Value f3_71655 = ({ const Value t165781[] = {K_71651}; call(G.near6_1913, undefined, t165781, uint32_t(1)); });
for (Walk t165782(listed({Value((-2.4)), Value(2.4)})); t165782.next();) { Value a2_71656 = t165782.now();
(void)({ const Value t165783 = P14_71654; ({ const Value t165784[] = {listed({listed({listed({a2_71656, Value(0.0)}), listed({a2_71656, Value(2.6)})})}), ({ const Value t165785[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_71655, undefined, t165785, uint32_t(1)); }), Value(1.8)}; invoke(t165783, NM(205), SITE(108483), t165784, uint32_t(3)); }); });
}
(void)({ const Value t165786 = P14_71654; ({ const Value t165787[] = {listed({listed({listed({Value((-2.6)), Value(2.5)}), listed({Value(2.6), Value(2.5)})})}), ({ const Value t165788[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_71655, undefined, t165788, uint32_t(1)); }), Value(1.8)}; invoke(t165786, NM(205), SITE(108484), t165787, uint32_t(3)); }); });
{ double e_71657 = 0.0;
for (; (e_71657 < 11.0); (e_71657 = (e_71657 + 1.0))) {
{
double a2_71658 = ((-2.2) + (e_71657 * 0.44));
(void)({ const Value t165790 = P14_71654; ({ const Value t165791[] = {listed({listed({listed({Value(a2_71658), Value(2.5)}), listed({Value(a2_71658), Value(0.9)})})}), get(T4_71653, NM(196), SITE(108485)), Value(0.5)}; invoke(t165790, NM(205), SITE(108486), t165791, uint32_t(3)); }); });
{ double k_71659 = 0.0;
for (; (k_71659 < 5.0); (k_71659 = (k_71659 + 1.0))) {
(void)({ const Value t165793 = P14_71654; ({ const Value t165794[] = {Value(a2_71658), Value((2.2 - (k_71659 * 0.3))), Value(0.1), ({ const Value t165795[] = {({ const Value t165796[] = {listed({Value(232.0), Value(124.0), Value(40.0)}), listed({Value(196.0), Value(84.0), Value(34.0)}), ({ const Value t165797[] = {get(q2_71652, NM(78), SITE(108487)), Value(e_71657), Value(k_71659)}; call(G.hash_29, undefined, t165797, uint32_t(3)); })}; call(G.rgb4_2634, undefined, t165796, uint32_t(3)); })}; call(f3_71655, undefined, t165795, uint32_t(1)); }), Value(false)}; invoke(t165793, NM(207), SITE(108488), t165794, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// function 95085
Value w11864(const Call& c) { (void)c;   const double q2_72062 = num(c.fn->held_()[0]);  Value n3_72063 = c[0]; 
return Value(less(n3_72063, Value(q2_72062), 3));
}
// quad 95632
Value f11914(Value o0_72268, Value h0_72269, Value k0_72270, Value o1_72271, Value h1_72272, Value k1_72273, Value col_72274, double k_72275, Value L2_72235, Value at11_72237, Value a2_72255, Value b_72256, Value o_72245) { if (missing(k_72275)) k_72275 = 3.0; 
return ({ const Value t166978 = L2_72235; ({ const Value t166979[] = {({ const Value t166980[] = {a2_72255, o0_72268, h0_72269}; call(at11_72237, undefined, t166980, uint32_t(3)); }), ({ const Value t166981[] = {b_72256, o1_72271, h1_72272}; call(at11_72237, undefined, t166981, uint32_t(3)); }), ({ const Value t166982[] = {b_72256, element(k1_72273, 0.0), element(k1_72273, 1.0)}; call(at11_72237, undefined, t166982, uint32_t(3)); }), ({ const Value t166983[] = {a2_72255, element(k0_72270, 0.0), element(k0_72270, 1.0)}; call(at11_72237, undefined, t166983, uint32_t(3)); }), col_72274, Value(k_72275), f11913(a2_72255, o_72245), f11913(b_72256, o_72245), f11913(b_72256, o_72245), f11913(a2_72255, o_72245)}; invoke(t166978, NM(1588), SITE(109289), t166979, uint32_t(10)); }); });
}
// japan 96261
Value w11963(const Call& c) { (void)c;     Value R3_72572 = c[0]; 
return (truthy(get(R3_72572, NM(1531), SITE(109483))) ? ({ Arr* t167249 = array(4); spread(t167249, (truthy(get(R3_72572, NM(66), SITE(109482))) ? listed({listed({Value(150.0), Value(150.0), Value(100.0), Value(200.0)})}) : Value(array()))); t167249->push(listed({Value(260.0), Value(260.0), Value(200.0), Value(260.0)})); t167249->push(listed({Value(480.0), Value(480.0), Value(200.0), Value(260.0)})); t167249->push(listed({Value(900.0), Value(900.0), Value(400.0), Value(330.0)})); Value{t167249}; }) : null);
}
// function 96582
Value w12005(const Call& c) { (void)c;   const Value a2_72786 = c.fn->held_()[0]; const Value b_72787 = c.fn->held_()[1];  Value d_72796 = c[0]; 
return Value((({ Value t167694 = ({ Value t167693 = get(d_72796, NM(1027), SITE(109806)); add(t167693, get(d_72796, NM(65), SITE(109807))); }); less(t167694, Value((num(a2_72786) - 60.0)), 1); }) && ({ double t167696 = ({ Value t167695 = get(d_72796, NM(1027), SITE(109808)); (num(t167695) - num(get(d_72796, NM(65), SITE(109809)))); }); less(Value(t167696), add(b_72787, Value(60.0)), 0); })));
}
// function 96744
Value w12050(const Call& c) { (void)c;     Value f3_72982 = c[0]; 
return Value(((-num(get(f3_72982, NM(1628), SITE(110039)))) - 0.5));
}
// function 97147
Value w12167(const Call& c) { (void)c;   const Value o_73579 = c.fn->held_()[0]; const Value e_73583 = c.fn->held_()[1];  Value f3_73585 = c[0]; 
return add(({ const Value t168825[] = {f3_73585}; call(o_73579, undefined, t168825, uint32_t(1)); }), e_73583);
}
// P14 97627
Value f12262(Value f3_74037, Value o_74038, Value u_74039, Value out7_74024) { 
return listed({({ Value t169502 = get(f3_74037, NM(0), SITE(111111)); add(t169502, Value((num(get(f3_74037, NM(99), SITE(111112))) * num(o_74038)))); }), add(Value(({ Value t169503 = get(f3_74037, NM(176), SITE(111113)); (num(t169503) - num(get(out7_74024, NM(33), SITE(111114)))); })), u_74039), ({ Value t169504 = get(f3_74037, NM(74), SITE(111115)); add(t169504, Value((num(get(f3_74037, NM(86), SITE(111116))) * num(o_74038)))); })});
}
// footAt 101171
Value w12575(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_75606 = c[0]; Value o_75607 = c[1]; 
Value p_75608 = ({ Obj* t172562 = object(2); t172562->put(NM(81), s2_75606); copyInto(t172562, ({ const Value t172563 = get(self, NM(93), SITE(113835)); ({ const Value t172564[] = {s2_75606, Value(object())}; invoke(t172563, NM(949), SITE(113836), t172564, uint32_t(2)); }); })); Value{t172562}; }); double z_75609 = (30.0 - num(({ const Value t172565[] = {p_75608, o_75607}; call(G.bow2_2864, undefined, t172565, uint32_t(2)); })));
double low9_75610 = 1000000000.0;
for (Walk t172566(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t172566.next();) { Value e_75611 = t172566.now();
(void)(low9_75610 = ({ double t172570 = low9_75610; Jmin(t172570, num(({ const Value t172567 = self; ({ const Value t172568[] = {({ Obj* t172569 = object(2); copyInto(t172569, p_75608); t172569->put(NM(81), add(s2_75606, e_75611)); Value{t172569}; }), Value((-1.0)), Value((-num(o_75607))), Value(z_75609)}; invoke(t172567, NM(726), SITE(113837), t172568, uint32_t(4)); }); }))); }));
}
return Value(low9_75610);
}
// lifeOf 101235
Value w12580(const Call& c) { Globals& G = *now_; (void)c;     Value p_75630 = c[0]; 
return Value(({ Value t172678 = ({ const Value t172676[] = {Value((num(p_75630) / 0.16))}; call(G.soft7_3135, undefined, t172676, uint32_t(1)); }); (num(t172678) * num(({ const Value t172677[] = {Value(((1.0 - num(p_75630)) / 0.2))}; call(G.soft7_3135, undefined, t172677, uint32_t(1)); }))); }));
}
// pipe 101717
Value w12633(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_75881 = c[0]; Value y_75882 = c[1]; Value r_75883 = c[2]; Value t173358 = c[3]; if (t173358.undef()) t173358 = r_75883; Value ry_75884 = t173358; Value t173359 = c[4]; if (t173359.undef()) t173359 = Value(true); Value both_75885 = t173359; 
Value F6_75887 = (truthy(both_75885) ? TX(555) : TX(1330));
(void)({ const Value t173360 = self; const Value t173361 = element(t173360, F6_75887); ({ const Value t173362[] = {f12634(r_75883, ry_75884, x_75881, y_75882), TX(2317)}; call(t173361, t173360, t173362, uint32_t(2)); }); });
(void)({ const Value t173363 = self; const Value t173364 = element(t173363, F6_75887); ({ const Value t173365[] = {({ double t173366 = (num(r_75883) * 0.82); f12634(Value(t173366), Value((num(ry_75884) * 0.82)), x_75881, y_75882); }), TX(1408)}; call(t173364, t173363, t173365, uint32_t(2)); }); });
(void)({ const Value t173367 = self; const Value t173368 = element(t173367, (truthy(both_75885) ? TX(8006) : TX(6139))); ({ const Value t173369[] = {f12634(r_75883, ry_75884, x_75881, y_75882), Value(0.4), TX(1408), Value(0.8)}; call(t173368, t173367, t173369, uint32_t(4)); }); });
return undefined;
}
// hole2 102938
Value w12677(const Call& c) { (void)c;     Value P14_76057 = c[0]; Value d_76058 = c[1]; Value y02_76059 = c[2]; Value y12_76060 = c[3]; 
return ({ const Value t173616 = P14_76057; ({ const Value t173617[] = {d_76058, y02_76059, y12_76060, listed({listed({Value(0.0), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), TX(1408)})})}; invoke(t173616, NM(192), SITE(114713), t173617, uint32_t(4)); }); });
}
// nose 103115
Value w12689(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76078 = c[0]; 
(void)({ Value t173747 = ({ const Value t173746[] = {listed({Value(54.0), Value(76.0), Value(3.0)}), listed({Value(84.0), Value(78.0), Value(4.0)}), listed({Value(87.0), Value(90.0), Value(6.0)}), listed({Value(58.0), Value(90.0), Value(4.0)})}; call(G.pp_3161, undefined, t173746, uint32_t(4)); }); f4036(P14_76078, t173747, Value(76.0), Value(90.0), Value(66.0), Value(83.0), 5.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t173748 = P14_76078; ({ const Value t173749[] = {TX(1711), ({ const Value t173750[] = {listed({Value(80.0), Value(78.0), Value(2.0)}), listed({Value(88.0), Value(80.0), Value(2.0)}), listed({Value(87.4), Value(90.0), Value(3.0)}), listed({Value(81.0), Value(90.0), Value(2.0)})}; call(G.pp_3161, undefined, t173750, uint32_t(4)); })}; invoke(t173748, NM(217), SITE(114753), t173749, uint32_t(2)); }); });
Value d_76079 = ({ const Value t173751[] = {Value(70.0), Value(45.0), Value(88.0), Value(50.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3164, undefined, t173751, uint32_t(7)); });
(void)({ const Value t173752[] = {P14_76078, d_76079, Value(70.0), Value(88.0)}; call(G.hole2_3187, undefined, t173752, uint32_t(4)); });
(void)({ const Value t173753[] = {P14_76078, Value(72.0), Value(87.0), Value(3.0), Value(44.0), Value(49.0), TX(2336), Value(0.6), Value(1.4)}; call(G.slats_3186, undefined, t173753, uint32_t(9)); });
(void)({ const Value t173754 = P14_76078; ({ const Value t173755[] = {d_76079, Value(1.1), TX(2336), Value(0.7)}; invoke(t173754, NM(156), SITE(114754), t173755, uint32_t(4)); }); });
(void)({ const Value t173756 = P14_76078; ({ const Value t173757[] = {({ const Value t173758[] = {Value(35.0), Value(42.0), Value(45.0), Value(48.0), Value(4.0)}; call(G.pan_3164, undefined, t173758, uint32_t(5)); }), TX(2317), Value(0.8)}; invoke(t173756, NM(154), SITE(114755), t173757, uint32_t(3)); }); });
(void)({ const Value t173759 = P14_76078; ({ const Value t173760[] = {({ const Value t173761[] = {Value(74.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3163, undefined, t173761, uint32_t(4)); }), TX(1408)}; invoke(t173759, NM(169), SITE(114756), t173760, uint32_t(2)); }); });
(void)f4048(P14_76078, 74.0, 52.0, 4.2);
return undefined;
}
// function 104585
Value w12801(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76338 = c.fn->held_()[0];   
for (Walk t175430(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t175430.next();) { Value x_76340 = t175430.now();
(void)({ const Value t175431 = P14_76338; ({ const Value t175432[] = {({ const Value t175433[] = {Value((num(x_76340) - 15.0)), Value(120.0), add(x_76340, Value(15.0)), Value(178.0), Value(8.0)}; call(G.bx_3162, undefined, t175433, uint32_t(5)); }), listed({Value(22.0), Value(28.0), Value(32.0)}), Value(0.75)}; invoke(t175431, NM(154), SITE(115225), t175432, uint32_t(3)); }); });
}
(void)({ const Value t175434 = P14_76338; ({ const Value t175435[] = {({ const Value t175436[] = {Value((-110.0)), Value(256.0), Value(110.0), Value(262.0)}; call(G.bx_3162, undefined, t175436, uint32_t(4)); }), listed({Value(230.0), Value(226.0), Value(206.0)}), Value(0.14)}; invoke(t175434, NM(154), SITE(115226), t175435, uint32_t(3)); }); });
return undefined;
}
// bonnet 109536
Value w13107(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77383 = c[0]; 
Value d_77384 = ({ const Value t182530[] = {TX(9112)}; call(G.s_3291, undefined, t182530, uint32_t(1)); });
(void)({ const Value t182531 = P14_77383; ({ const Value t182532[] = {d_77384}; invoke(t182531, NM(154), SITE(117579), t182532, uint32_t(1)); }); });
(void)({ const Value t182533 = P14_77383; ({ const Value t182534[] = {d_77384, Value((-26.0)), Value((-10.2)), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(0.6), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t182533, NM(192), SITE(117580), t182534, uint32_t(4)); }); });
(void)({ const Value t182535 = P14_77383; ({ const Value t182536[] = {({ const Value t182537[] = {TX(9113)}; call(G.s_3291, undefined, t182537, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t182535, NM(156), SITE(117581), t182536, uint32_t(4)); }); });
(void)({ const Value t182538 = P14_77383; ({ const Value t182539[] = {({ const Value t182540[] = {TX(9114)}; call(G.s_3291, undefined, t182540, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t182538, NM(156), SITE(117582), t182539, uint32_t(4)); }); });
(void)({ const Value t182541 = P14_77383; ({ const Value t182542[] = {({ const Value t182543[] = {TX(9115)}; call(G.s_3291, undefined, t182543, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t182541, NM(154), SITE(117583), t182542, uint32_t(3)); }); });
(void)({ const Value t182544 = P14_77383; ({ const Value t182545[] = {({ const Value t182546[] = {TX(9116)}; call(G.s_3291, undefined, t182546, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t182544, NM(154), SITE(117584), t182545, uint32_t(3)); }); });
return undefined;
}
// bonnet 111284
Value w13197(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77871 = c[0]; 
(void)({ const Value t186184[] = {P14_77871, get(get(P14_77871, NM(80), SITE(118790)), NM(1025), SITE(118791)), Value(function(w13198, "", 0, {P14_77871}, 2))}; call(G.dress5_3326, undefined, t186184, uint32_t(3)); });
return undefined;
}
// front 111380
Value w13202(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77882 = c[0]; 
(void)({ const Value t186381 = P14_77882; ({ const Value t186382[] = {({ const Value t186383[] = {Value((-54.0)), Value(20.0), Value(108.0), Value(14.0)}; call(G.box5_3321, undefined, t186383, uint32_t(4)); }), TX(1408)}; invoke(t186381, NM(154), SITE(118855), t186382, uint32_t(2)); }); });
(void)({ const Value t186384 = P14_77882; ({ const Value t186385[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t186384, NM(513), SITE(118856), t186385, uint32_t(3)); }); });
Value b_77883 = ({ const Value t186386[] = {TX(9837)}; call(G.half2_3316, undefined, t186386, uint32_t(1)); });
(void)({ const Value t186387[] = {P14_77882, b_77883, Value(146.0), Value(20.0), Value(143.0), Value(91.0)}; call(G.paint2_3323, undefined, t186387, uint32_t(6)); });
(void)({ const Value t186388 = P14_77882; ({ const Value t186389[] = {({ const Value t186390[] = {TX(9838)}; call(G.half2_3316, undefined, t186390, uint32_t(1)); }), Value(128.0), Value(143.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.25), TX(1339), Value(0.08)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t186388, NM(192), SITE(118857), t186389, uint32_t(4)); }); });
(void)({ const Value t186391 = P14_77882; ({ const Value t186392[] = {({ const Value t186393[] = {TX(9839)}; call(G.arch_3317, undefined, t186393, uint32_t(1)); }), Value(0.7), TX(1407), Value(0.55)}; invoke(t186391, NM(156), SITE(118858), t186392, uint32_t(4)); }); });
(void)({ const Value t186394[] = {P14_77882, ({ const Value t186395[] = {TX(9840)}; call(G.half2_3316, undefined, t186395, uint32_t(1)); }), ({ const Value t186396[] = {TX(9841)}; call(G.half2_3316, undefined, t186396, uint32_t(1)); }), Value(99.0), Value(129.0)}; call(G.pane5_3325, undefined, t186394, uint32_t(5)); });
(void)({ const Value t186397 = P14_77882; ({ const Value t186398[] = {({ const Value t186399[] = {TX(9842)}; call(G.shut_3318, undefined, t186399, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t186397, NM(169), SITE(118859), t186398, uint32_t(3)); }); });
(void)({ const Value t186400 = P14_77882; ({ const Value t186401[] = {({ const Value t186402[] = {Value((-7.4)), Value(119.6), Value(14.8), Value(6.0), Value(1.6)}; call(G.box5_3321, undefined, t186402, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t186400, NM(154), SITE(118860), t186401, uint32_t(3)); }); });
(void)({ const Value t186403 = P14_77882; ({ const Value t186404[] = {({ const Value t186405[] = {TX(9843)}; call(G.shut_3318, undefined, t186405, uint32_t(1)); }), Value(1.1), TX(1408), Value(0.8)}; invoke(t186403, NM(156), SITE(118861), t186404, uint32_t(4)); }); });
(void)({ const Value t186406 = P14_77882; ({ const Value t186407[] = {({ const Value t186408[] = {TX(9844)}; call(G.run4_3319, undefined, t186408, uint32_t(1)); }), Value(0.9), TX(1408), Value(0.9)}; invoke(t186406, NM(156), SITE(118862), t186407, uint32_t(4)); }); });
(void)({ const Value t186409 = P14_77882; ({ const Value t186410[] = {({ const Value t186411[] = {TX(9845)}; call(G.run4_3319, undefined, t186411, uint32_t(1)); }), Value(0.9), TX(1408), Value(0.9)}; invoke(t186409, NM(156), SITE(118863), t186410, uint32_t(4)); }); });
(void)({ const Value t186412 = P14_77882; ({ const Value t186413[] = {({ const Value t186414[] = {TX(9846)}; call(G.half2_3316, undefined, t186414, uint32_t(1)); }), Value(70.0), Value(99.0), listed({listed({Value(0.0), TX(1339), Value(0.12)}), listed({Value(0.5), TX(1339), Value(0.16)}), listed({Value(1.0), TX(1339), Value(0.46)})})}; invoke(t186412, NM(192), SITE(118864), t186413, uint32_t(4)); }); });
(void)({ const Value t186415 = P14_77882; ({ const Value t186416[] = {({ const Value t186417[] = {TX(9847)}; call(G.arch_3317, undefined, t186417, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t186415, NM(156), SITE(118865), t186416, uint32_t(4)); }); });
(void)({ const Value t186418 = P14_77882; ({ const Value t186419[] = {({ const Value t186420[] = {TX(9848)}; call(G.run4_3319, undefined, t186420, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.6)}; invoke(t186418, NM(1709), SITE(118866), t186419, uint32_t(4)); }); });
(void)({ const Value t186421 = P14_77882; ({ const Value t186422[] = {({ const Value t186423[] = {TX(9849)}; call(G.arch_3317, undefined, t186423, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t186421, NM(156), SITE(118867), t186422, uint32_t(4)); }); });
(void)({ const Value t186424 = P14_77882; ({ const Value t186425[] = {({ const Value t186426[] = {TX(9850)}; call(G.shut_3318, undefined, t186426, uint32_t(1)); }), Value(80.0), Value(89.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t186424, NM(1710), SITE(118868), t186425, uint32_t(4)); }); });
(void)({ const Value t186427 = P14_77882; ({ const Value t186428[] = {({ const Value t186429[] = {TX(9851)}; call(G.half2_3316, undefined, t186429, uint32_t(1)); }), Value(44.0), Value(69.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.06)})})}; invoke(t186427, NM(192), SITE(118869), t186428, uint32_t(4)); }); });
(void)({ const Value t186430 = P14_77882; ({ const Value t186431[] = {({ const Value t186432[] = {TX(9851)}; call(G.half2_3316, undefined, t186432, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.45)}; invoke(t186430, NM(156), SITE(118870), t186431, uint32_t(4)); }); });
(void)({ const Value t186433 = P14_77882; ({ const Value t186434[] = {({ const Value t186435[] = {TX(9852)}; call(G.half2_3316, undefined, t186435, uint32_t(1)); }), Value(47.0), Value(66.0), listed({listed({Value(0.0), listed({Value(122.0), Value(128.0), Value(132.0)})}), listed({Value(1.0), listed({Value(190.0), Value(196.0), Value(200.0)})})})}; invoke(t186433, NM(192), SITE(118871), t186434, uint32_t(4)); }); });
(void)({ const Value t186436 = P14_77882; ({ const Value t186437[] = {({ const Value t186438[] = {TX(9853)}; call(G.half2_3316, undefined, t186438, uint32_t(1)); }), TX(1408)}; invoke(t186436, NM(154), SITE(118872), t186437, uint32_t(2)); }); });
{ double y_77885 = 50.6;
for (; (y_77885 < 64.0); (void)(y_77885 = (y_77885 + 2.3))) {
(void)({ const Value t186440 = P14_77882; ({ const Value t186441[] = {glue({TX(2295), ({ const Value t186442[] = {Value(((-45.6) + ((y_77885 - 50.0) * 0.2)))}; call(G.R_3312, undefined, t186442, uint32_t(1)); }), TX(25), ({ const Value t186443[] = {Value(y_77885)}; call(G.R_3312, undefined, t186443, uint32_t(1)); }), TX(8427), ({ const Value t186444[] = {Value((45.6 - ((y_77885 - 50.0) * 0.2)))}; call(G.R_3312, undefined, t186444, uint32_t(1)); })}), Value(0.8), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.8)}; invoke(t186440, NM(156), SITE(118873), t186441, uint32_t(4)); }); });
} }
{ double x_77886 = 5.6;
for (; (x_77886 < 44.0); (void)(x_77886 = (x_77886 + 5.6))) {
(void)({ const Value t186446 = P14_77882; ({ const Value t186447[] = {glue({TX(2295), ({ const Value t186448[] = {Value(x_77886)}; call(G.R_3312, undefined, t186448, uint32_t(1)); }), TX(9854), ({ const Value t186449[] = {Value((x_77886 * 0.97))}; call(G.R_3312, undefined, t186449, uint32_t(1)); }), TX(9855)}), Value(0.5), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.7)}; invoke(t186446, NM(1709), SITE(118874), t186447, uint32_t(4)); }); });
} }
(void)({ const Value t186450 = P14_77882; ({ const Value t186451[] = {({ const Value t186452[] = {Value(60.0), Value(71.4), Value(11.6)}; call(G.ov2_3320, undefined, t186452, uint32_t(3)); }), TX(1339), Value(0.3)}; invoke(t186450, NM(169), SITE(118875), t186451, uint32_t(3)); }); });
(void)({ const Value t186453 = P14_77882; ({ const Value t186454[] = {({ const Value t186455[] = {Value(60.0), Value(71.4), Value(11.5)}; call(G.ov2_3320, undefined, t186455, uint32_t(3)); }), Value(0.4), TX(2299), Value(0.55)}; invoke(t186453, NM(1709), SITE(118876), t186454, uint32_t(4)); }); });
(void)({ const Value t186456 = P14_77882; ({ const Value t186457[] = {({ const Value t186458[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov2_3320, undefined, t186458, uint32_t(3)); }), Value(61.0), Value(82.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(1.0), TX(1407)})})}; invoke(t186456, NM(1710), SITE(118877), t186457, uint32_t(4)); }); });
(void)({ const Value t186459 = P14_77882; ({ const Value t186460[] = {({ const Value t186461[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov2_3320, undefined, t186461, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.5)}; invoke(t186459, NM(1709), SITE(118878), t186460, uint32_t(4)); }); });
(void)({ const Value t186462 = P14_77882; ({ const Value t186463[] = {TX(166), ({ const Value t186464[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov2_3320, undefined, t186464, uint32_t(3)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t186462, NM(217), SITE(118879), t186463, uint32_t(3)); }); });
(void)({ const Value t186465 = P14_77882; ({ const Value t186466[] = {({ const Value t186467[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov2_3320, undefined, t186467, uint32_t(3)); }), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1408), Value(0.26)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t186465, NM(1710), SITE(118880), t186466, uint32_t(4)); }); });
for (Walk t186468(listed({Value(54.0), Value(57.0), Value(60.0), Value(63.0), Value(66.0)})); t186468.next();) { Value x_77887 = t186468.now();
(void)({ const Value t186469 = P14_77882; ({ const Value t186470[] = {glue({TX(2295), x_77887, TX(25), ({ const Value t186471[] = {Value((71.4 - std::sqrt((75.0 - Jpow((num(x_77887) - 60.0), 2.0)))))}; call(G.R_3312, undefined, t186471, uint32_t(1)); }), TX(8771), ({ const Value t186472[] = {Value((71.4 + std::sqrt((75.0 - Jpow((num(x_77887) - 60.0), 2.0)))))}; call(G.R_3312, undefined, t186472, uint32_t(1)); })}), Value(0.22), TX(2304), Value(0.4)}; invoke(t186469, NM(1709), SITE(118881), t186470, uint32_t(4)); }); });
}
(void)({ const Value t186473 = P14_77882; ({ const Value t186474[] = {({ const Value t186475[] = {Value(54.0), Value(48.0), Value(11.6), Value(7.2), Value(0.9)}; call(G.box5_3321, undefined, t186475, uint32_t(5)); }), TX(1408), Value(0.85)}; invoke(t186473, NM(169), SITE(118882), t186474, uint32_t(3)); }); });
(void)({ const Value t186476 = P14_77882; ({ const Value t186477[] = {TX(1711), ({ const Value t186478[] = {Value(55.0), Value(49.0), Value(9.6), Value(5.2), Value(0.5)}; call(G.box5_3321, undefined, t186478, uint32_t(5)); }), listed({Value(204.0), Value(116.0), Value(40.0)})}; invoke(t186476, NM(217), SITE(118883), t186477, uint32_t(3)); }); });
Value u_77884 = ({ const Value t186479[] = {TX(9834)}; call(G.half2_3316, undefined, t186479, uint32_t(1)); });
(void)({ const Value t186480 = P14_77882; ({ const Value t186481[] = {u_77884, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(1408)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t186480, NM(192), SITE(118884), t186481, uint32_t(4)); }); });
(void)({ const Value t186482 = P14_77882; ({ const Value t186483[] = {u_77884, Value(0.4), TX(1408), Value(0.7)}; invoke(t186482, NM(156), SITE(118885), t186483, uint32_t(4)); }); });
(void)({ const Value t186484 = P14_77882; ({ const Value t186485[] = {({ const Value t186486[] = {TX(9835)}; call(G.arch_3317, undefined, t186486, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.6)}; invoke(t186484, NM(156), SITE(118886), t186485, uint32_t(4)); }); });
(void)({ const Value t186487 = P14_77882; ({ const Value t186488[] = {Value(0.0), Value(32.6), Value(52.0), Value(11.0)}; invoke(t186487, NM(542), SITE(118887), t186488, uint32_t(4)); }); });
(void)({ const Value t186489 = P14_77882; ({ const Value t186490[] = {({ const Value t186491[] = {TX(9856)}; call(G.run4_3319, undefined, t186491, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.65)}; invoke(t186489, NM(1709), SITE(118888), t186490, uint32_t(4)); }); });
return undefined;
}
// p 113235
Value f13277(Value r_78290, double t_78291, double c2_78286, double s2_78287) { 
return glue({({ const Value t189689 = Value(((num(r_78290) * c2_78286) - (t_78291 * s2_78287))); ({ const Value t189690[] = {Value(2.0)}; invoke(t189689, NM(145), SITE(120054), t189690, uint32_t(1)); }); }), TX(25), ({ const Value t189691 = Value(((num(r_78290) * s2_78287) + (t_78291 * c2_78286))); ({ const Value t189692[] = {Value(2.0)}; invoke(t189691, NM(145), SITE(120055), t189692, uint32_t(1)); }); })});
}
// bonnet 114124
Value w13331(const Call& c) { (void)c;     Value P14_78601 = c[0]; 
Value d_78602 = TX(10773);
(void)({ const Value t191205 = P14_78601; ({ const Value t191206[] = {d_78602, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.7), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t191205, NM(192), SITE(120664), t191206, uint32_t(4)); }); });
(void)({ const Value t191207 = P14_78601; ({ const Value t191208[] = {TX(10774), Value(0.5), TX(2299), Value(0.5)}; invoke(t191207, NM(156), SITE(120665), t191208, uint32_t(4)); }); });
(void)({ const Value t191209 = P14_78601; ({ const Value t191210[] = {TX(10775), Value(0.5), TX(2299), Value(0.5)}; invoke(t191209, NM(156), SITE(120666), t191210, uint32_t(4)); }); });
return undefined;
}
// front 116033
Value w13402(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79042 = c[0]; 
Value D9_79043 = ({ const Value t194476[] = {G.F37_3435}; call(G.sym_3368, undefined, t194476, uint32_t(1)); });
(void)({ const Value t194477 = P14_79042; ({ const Value t194478[] = {Value(68.6), Value(30.75), Value(19.4)}; invoke(t194477, NM(513), SITE(121925), t194478, uint32_t(3)); }); });
(void)({ const Value t194479[] = {P14_79042, Value(118.0), Value(13.0), Value(22.0)}; call(G.under5_3374, undefined, t194479, uint32_t(4)); });
(void)({ const Value t194480 = P14_79042; ({ const Value t194481[] = {D9_79043}; invoke(t194480, NM(154), SITE(121926), t194481, uint32_t(1)); }); });
(void)({ const Value t194482[] = {P14_79042, D9_79043, Value(83.2), Value(22.0), Value(133.0)}; call(G.round11_3372, undefined, t194482, uint32_t(5)); });
Value W6_79044 = TX(11431);
(void)({ const Value t194483[] = {P14_79042, W6_79044, TX(11432), Value(94.0), Value(126.0), listed({listed({Value(30.0), Value(102.0), Value(20.0), Value(11.0)})})}; call(G.pane6_3375, undefined, t194483, uint32_t(6)); });
(void)({ const Value t194484 = P14_79042; ({ const Value t194485[] = {W6_79044, Value(0.5), TX(2304), Value(0.9)}; invoke(t194484, NM(156), SITE(121927), t194485, uint32_t(4)); }); });
(void)({ const Value t194486 = P14_79042; ({ const Value t194487[] = {({ const Value t194488[] = {Value(0.0), Value(118.6), Value(19.0), Value(4.6), Value(1.2)}; call(G.box6_3371, undefined, t194488, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t194486, NM(154), SITE(121928), t194487, uint32_t(3)); }); });
Value N8_79045 = TX(11433);
(void)({ const Value t194489 = P14_79042; ({ const Value t194490[] = {N8_79045, Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1339), Value(0.5)}), listed({Value(0.5), TX(1339), Value(0.22)}), listed({Value(1.0), TX(1400), Value(0.1)})})}; invoke(t194489, NM(192), SITE(121929), t194490, uint32_t(4)); }); });
(void)({ const Value t194491 = P14_79042; ({ const Value t194492[] = {TX(11434), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.12)})})}; invoke(t194491, NM(192), SITE(121930), t194492, uint32_t(4)); }); });
(void)({ const Value t194493 = P14_79042; ({ const Value t194494[] = {TX(11435), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1400), Value(0.3)})})}; invoke(t194493, NM(1710), SITE(121931), t194494, uint32_t(4)); }); });
(void)({ const Value t194495 = P14_79042; ({ const Value t194496[] = {TX(11436), Value(0.3), TX(1339), Value(0.7)}; invoke(t194495, NM(1709), SITE(121932), t194496, uint32_t(4)); }); });
(void)({ const Value t194497 = P14_79042; ({ const Value t194498[] = {TX(11437), Value(0.5), TX(2299), Value(0.85)}; invoke(t194497, NM(156), SITE(121933), t194498, uint32_t(4)); }); });
(void)({ const Value t194499 = P14_79042; ({ const Value t194500[] = {TX(11438), Value(0.5), TX(2299), Value(0.8)}; invoke(t194499, NM(1709), SITE(121934), t194500, uint32_t(4)); }); });
Value G14_79046 = TX(11439);
(void)({ const Value t194501 = P14_79042; ({ const Value t194502[] = {G14_79046, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t194501, NM(154), SITE(121935), t194502, uint32_t(2)); }); });
(void)({ const Value t194503 = P14_79042; ({ const Value t194504[] = {G14_79046, Value(0.5), TX(2299), Value(0.8)}; invoke(t194503, NM(156), SITE(121936), t194504, uint32_t(4)); }); });
{ double x_79051 = (-13.0);
for (; (x_79051 < 14.0); (void)(x_79051 = (x_79051 + 1.6))) {
(void)({ const Value t194506 = P14_79042; ({ const Value t194507[] = {glue({TX(2295), Value(x_79051), TX(11440), Value((x_79051 * 0.97)), TX(11441)}), Value(0.35), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t194506, NM(156), SITE(121937), t194507, uint32_t(4)); }); });
} }
Value K_79047 = TX(11442);
(void)({ const Value t194508 = P14_79042; ({ const Value t194509[] = {K_79047, TX(1408)}; invoke(t194508, NM(154), SITE(121938), t194509, uint32_t(2)); }); });
{ double x_79052 = (-45.0);
for (; (x_79052 < 46.0); (void)(x_79052 = (x_79052 + 1.7))) {
(void)({ const Value t194511 = P14_79042; ({ const Value t194512[] = {glue({TX(2295), Value(x_79052), TX(11443)}), Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t194511, NM(156), SITE(121939), t194512, uint32_t(4)); }); });
} }
(void)({ const Value t194513 = P14_79042; ({ const Value t194514[] = {TX(11444), Value(0.9), TX(1408)}; invoke(t194513, NM(156), SITE(121940), t194514, uint32_t(3)); }); });
(void)({ const Value t194515 = P14_79042; ({ const Value t194516[] = {TX(11445), Value(0.9), TX(1408)}; invoke(t194515, NM(156), SITE(121941), t194516, uint32_t(3)); }); });
(void)({ const Value t194517 = P14_79042; ({ const Value t194518[] = {({ const Value t194519[] = {Value(1.0), Value(93.4), Value(1.3)}; call(G.ell_3370, undefined, t194519, uint32_t(3)); }), TX(1408)}; invoke(t194517, NM(154), SITE(121942), t194518, uint32_t(2)); }); });
(void)({ const Value t194520 = P14_79042; ({ const Value t194521[] = {({ const Value t194522[] = {Value(54.4), Value(92.6), Value(1.3)}; call(G.ell_3370, undefined, t194522, uint32_t(3)); }), TX(1408)}; invoke(t194520, NM(154), SITE(121943), t194521, uint32_t(2)); }); });
(void)({ const Value t194523 = P14_79042; ({ const Value t194524[] = {TX(11446), Value(64.0), Value(71.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t194523, NM(192), SITE(121944), t194524, uint32_t(4)); }); });
Value Z5_79048 = ({ const Value t194525[] = {TX(11447)}; call(G.sym_3368, undefined, t194525, uint32_t(1)); });
(void)({ const Value t194526 = P14_79042; ({ const Value t194527[] = {Z5_79048, listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t194526, NM(154), SITE(121945), t194527, uint32_t(2)); }); });
(void)({ const Value t194528 = P14_79042; ({ const Value t194529[] = {Z5_79048, Value(0.4), TX(2299), Value(0.7)}; invoke(t194528, NM(156), SITE(121946), t194529, uint32_t(4)); }); });
{ double y_79053 = 51.6;
for (; (y_79053 < 65.0); (void)(y_79053 = (y_79053 + 1.85))) {
(void)({ const Value t194531 = P14_79042; ({ const Value t194532[] = {glue({TX(11448), Value(y_79053), TX(11449), Value(y_79053)}), Value(0.5), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.75)}; invoke(t194531, NM(156), SITE(121947), t194532, uint32_t(4)); }); });
} }
for (Walk t194533(listed({Value(16.6), Value(27.4)})); t194533.next();) { Value x_79054 = t194533.now();
(void)({ const Value t194534 = P14_79042; ({ const Value t194535[] = {glue({TX(2295), x_79054, TX(11450), x_79054, TX(11451)}), Value(0.5), TX(1408), Value(0.8)}; invoke(t194534, NM(1709), SITE(121948), t194535, uint32_t(4)); }); });
}
for (Walk t194536(listed({Value(45.0), Value(60.8)})); t194536.next();) { Value x_79055 = t194536.now();
{
(void)({ const Value t194537 = P14_79042; ({ const Value t194538[] = {({ const Value t194539[] = {x_79055, Value(58.4), Value(7.2)}; call(G.ell_3370, undefined, t194539, uint32_t(3)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t194537, NM(169), SITE(121949), t194538, uint32_t(2)); }); });
(void)({ const Value t194540 = P14_79042; ({ const Value t194541[] = {({ const Value t194542[] = {x_79055, Value(58.4), Value(6.7)}; call(G.ell_3370, undefined, t194542, uint32_t(3)); }), TX(1407)}; invoke(t194540, NM(169), SITE(121950), t194541, uint32_t(2)); }); });
(void)({ const Value t194543 = P14_79042; ({ const Value t194544[] = {({ const Value t194545[] = {x_79055, Value(58.4), Value(6.7)}; call(G.ell_3370, undefined, t194545, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t194543, NM(1709), SITE(121951), t194544, uint32_t(4)); }); });
(void)({ const Value t194546 = P14_79042; ({ const Value t194547[] = {TX(166), ({ const Value t194548[] = {x_79055, Value(58.4), Value(6.0)}; call(G.ell_3370, undefined, t194548, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t194546, NM(217), SITE(121952), t194547, uint32_t(3)); }); });
(void)({ const Value t194549 = P14_79042; ({ const Value t194550[] = {({ const Value t194551[] = {x_79055, Value(58.4), Value(6.0)}; call(G.ell_3370, undefined, t194551, uint32_t(3)); }), Value(52.0), Value(64.6), listed({listed({Value(0.0), TX(1551), Value(0.26)}), listed({Value(0.5), TX(1408), Value(0.02)}), listed({Value(1.0), TX(1408), Value(0.26)})})}; invoke(t194549, NM(1710), SITE(121953), t194550, uint32_t(4)); }); });
{ double k_79056 = (-4.5);
for (; (k_79056 < 5.0); (void)(k_79056 = (k_79056 + 1.5))) {
(void)({ const Value t194553 = P14_79042; ({ const Value t194554[] = {glue({TX(2295), add(x_79055, Value(k_79056)), TX(25), Value((58.4 - std::sqrt((36.0 - ({ double t194555 = k_79056; (t194555 * k_79056); }))))), TX(2296), add(x_79055, Value(k_79056)), TX(25), Value((58.4 + std::sqrt((36.0 - ({ double t194556 = k_79056; (t194556 * k_79056); })))))}), Value(0.16), TX(2318), Value(0.55)}; invoke(t194553, NM(1709), SITE(121954), t194554, uint32_t(4)); }); });
} }
(void)({ const Value t194557 = P14_79042; ({ const Value t194558[] = {glue({TX(2295), Value((num(x_79055) - 5.8)), TX(11452), add(x_79055, Value(5.8)), TX(11453)}), Value(0.2), TX(2318), Value(0.5)}; invoke(t194557, NM(1709), SITE(121955), t194558, uint32_t(4)); }); });
}
}

(void)({ const Value t194559 = P14_79042; ({ const Value t194560[] = {f13403(1.06), TX(1407)}; invoke(t194559, NM(154), SITE(121956), t194560, uint32_t(2)); }); });
(void)({ const Value t194561 = P14_79042; ({ const Value t194562[] = {f13403(1.07), Value(0.3), TX(2299), Value(0.7)}; invoke(t194561, NM(156), SITE(121957), t194562, uint32_t(4)); }); });
(void)({ const Value t194563 = P14_79042; ({ const Value t194564[] = {f13403(0.88), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t194563, NM(154), SITE(121958), t194564, uint32_t(2)); }); });
{ double y_79058 = 53.6;
for (; (y_79058 < 64.0); (void)(y_79058 = (y_79058 + 1.85))) {
(void)({ const Value t194566 = P14_79042; ({ const Value t194567[] = {glue({TX(2295), Value(((-(y_79058 - 50.0)) * 0.62)), TX(25), Value(y_79058), TX(2296), Value(((y_79058 - 50.0) * 0.62)), TX(25), Value(y_79058)}), Value(0.4), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.7)}; invoke(t194566, NM(156), SITE(121959), t194567, uint32_t(4)); }); });
} }
(void)({ const Value t194568 = P14_79042; ({ const Value t194569[] = {({ const Value t194570[] = {Value(0.0), Value(60.8), Value(3.4)}; call(G.ell_3370, undefined, t194570, uint32_t(3)); }), TX(2336)}; invoke(t194568, NM(154), SITE(121960), t194569, uint32_t(2)); }); });
(void)({ const Value t194571 = P14_79042; ({ const Value t194572[] = {({ const Value t194573[] = {Value(0.0), Value(60.8), Value(2.6)}; call(G.ell_3370, undefined, t194573, uint32_t(3)); }), listed({Value(44.0), Value(66.0), Value(104.0)})}; invoke(t194571, NM(154), SITE(121961), t194572, uint32_t(2)); }); });
(void)({ const Value t194574 = P14_79042; ({ const Value t194575[] = {TX(11454), Value(0.5), listed({Value(214.0), Value(216.0), Value(214.0)}), Value(0.9)}; invoke(t194574, NM(156), SITE(121962), t194575, uint32_t(4)); }); });
Value U2_79050 = ({ const Value t194576[] = {TX(11455)}; call(G.sym_3368, undefined, t194576, uint32_t(1)); });
(void)({ const Value t194577 = P14_79042; ({ const Value t194578[] = {U2_79050, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t194577, NM(154), SITE(121963), t194578, uint32_t(2)); }); });
(void)({ const Value t194579 = P14_79042; ({ const Value t194580[] = {U2_79050, Value(20.0), Value(49.4), listed({listed({Value(0.0), TX(1408), Value(0.75)}), listed({Value(0.4), TX(1408), Value(0.35)}), listed({Value(0.62), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)}), listed({Value(0.86), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.75)})})}; invoke(t194579, NM(192), SITE(121964), t194580, uint32_t(4)); }); });
(void)({ const Value t194581 = P14_79042; ({ const Value t194582[] = {TX(11456), Value(0.6), TX(1408), Value(0.9)}; invoke(t194581, NM(156), SITE(121965), t194582, uint32_t(4)); }); });
(void)({ const Value t194583 = P14_79042; ({ const Value t194584[] = {TX(11457), Value(0.35), TX(2336), Value(0.5)}; invoke(t194583, NM(156), SITE(121966), t194584, uint32_t(4)); }); });
(void)({ const Value t194585 = P14_79042; ({ const Value t194586[] = {TX(11458), Value(0.9), TX(1408), Value(0.95)}; invoke(t194585, NM(156), SITE(121967), t194586, uint32_t(4)); }); });
(void)({ const Value t194587 = P14_79042; ({ const Value t194588[] = {TX(11459), Value(0.4), TX(2318), Value(0.8)}; invoke(t194587, NM(156), SITE(121968), t194588, uint32_t(4)); }); });
(void)({ const Value t194589 = P14_79042; ({ const Value t194590[] = {({ const Value t194591[] = {Value(61.4), Value(41.4), Value(17.4), Value(6.4), Value(0.6)}; call(G.box6_3371, undefined, t194591, uint32_t(5)); }), TX(1408)}; invoke(t194589, NM(169), SITE(121969), t194590, uint32_t(2)); }); });
(void)({ const Value t194592 = P14_79042; ({ const Value t194593[] = {TX(1711), ({ const Value t194594[] = {Value(61.4), Value(41.4), Value(16.0), Value(5.2), Value(0.5)}; call(G.box6_3371, undefined, t194594, uint32_t(5)); }), listed({Value(222.0), Value(104.0), Value(30.0)})}; invoke(t194592, NM(217), SITE(121970), t194593, uint32_t(3)); }); });
{ double x_79059 = 54.6;
for (; (x_79059 < 69.0); (void)(x_79059 = (x_79059 + 1.4))) {
(void)({ const Value t194596 = P14_79042; ({ const Value t194597[] = {glue({TX(2295), Value(x_79059), TX(11460), Value(x_79059), TX(11461)}), Value(0.2), listed({Value(120.0), Value(46.0), Value(10.0)}), Value(0.5)}; invoke(t194596, NM(1709), SITE(121971), t194597, uint32_t(4)); }); });
} }
(void)({ const Value t194598 = P14_79042; ({ const Value t194599[] = {TX(11462), TX(1408)}; invoke(t194598, NM(169), SITE(121972), t194599, uint32_t(2)); }); });
{ double y_79060 = 26.6;
for (; (y_79060 < 35.0); (void)(y_79060 = (y_79060 + 1.3))) {
(void)({ const Value t194601 = P14_79042; ({ const Value t194602[] = {glue({TX(11463), Value(y_79060), TX(11464), Value(y_79060)}), Value(0.3), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.55)}; invoke(t194601, NM(1709), SITE(121973), t194602, uint32_t(4)); }); });
} }
{ double x_79061 = 5.0;
for (; (x_79061 < 36.0); (void)(x_79061 = (x_79061 + 3.8))) {
(void)({ const Value t194604 = P14_79042; ({ const Value t194605[] = {glue({TX(2295), Value(x_79061), TX(11465), Value(x_79061), TX(10999)}), Value(0.5), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.5)}; invoke(t194604, NM(1709), SITE(121974), t194605, uint32_t(4)); }); });
} }
(void)({ const Value t194606 = P14_79042; ({ const Value t194607[] = {TX(11466), Value(0.4), TX(2318), Value(0.5)}; invoke(t194606, NM(156), SITE(121975), t194607, uint32_t(4)); }); });
(void)({ const Value t194608 = P14_79042; ({ const Value t194609[] = {TX(11467), Value(0.4), TX(2318), Value(0.6)}; invoke(t194608, NM(1709), SITE(121976), t194609, uint32_t(4)); }); });
(void)({ const Value t194610 = P14_79042; ({ const Value t194611[] = {U2_79050, Value(0.35), TX(2299), Value(0.8)}; invoke(t194610, NM(156), SITE(121977), t194611, uint32_t(4)); }); });
(void)({ const Value t194612 = P14_79042; ({ const Value t194613[] = {({ const Value t194614[] = {Value(0.0), Value(40.2), Value(53.0), Value(12.0), Value(0.5)}; call(G.box6_3371, undefined, t194614, uint32_t(5)); }), TX(1408)}; invoke(t194612, NM(154), SITE(121978), t194613, uint32_t(2)); }); });
(void)({ const Value t194615 = P14_79042; ({ const Value t194616[] = {Value(0.0), Value(40.2), Value(52.0), Value(11.0)}; invoke(t194615, NM(542), SITE(121979), t194616, uint32_t(4)); }); });
(void)({ const Value t194617 = P14_79042; ({ const Value t194618[] = {({ const Value t194619[] = {Value(72.6), Value(74.0), Value(1.4), Value(1.0)}; call(G.ell_3370, undefined, t194619, uint32_t(4)); }), listed({Value(222.0), Value(120.0), Value(40.0)})}; invoke(t194617, NM(169), SITE(121980), t194618, uint32_t(2)); }); });
return undefined;
}
// draw 119242
Value w13506(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79832 = c[0]; 
Value c2_79833 = listed({Value(186.0), Value(192.0), Value(196.0)});
for (Walk t200460(listed({listed({listed({Value((-2.6)), Value(1.0)}), listed({Value((-16.6)), Value(4.0)})}), listed({listed({Value(2.6), Value(1.0)}), listed({Value(16.6), Value(4.0)})}), listed({listed({Value(0.0), Value((-2.8))}), listed({Value(0.0), Value((-16.6))})})})); t200460.next();) { Value q2_79834 = t200460.now();
{
(void)({ const Value t200461[] = {P14_79832, q2_79834, Value(5.0), Value(4.0), c2_79833}; call(G.spoke2_3328, undefined, t200461, uint32_t(5)); });
const Value t200462 = listOf(q2_79834); const Value t200463 = listOf(element(t200462, 0.0)); Value a2_79835 = element(t200463, 0.0); Value b_79836 = element(t200463, 1.0); const Value t200464 = listOf(element(t200462, 1.0)); Value d_79837 = element(t200464, 0.0); Value e_79838 = element(t200464, 1.0);
(void)({ const Value t200465 = P14_79832; ({ const Value t200466[] = {glue({TX(2295), Value((num(a2_79835) * 1.8)), TX(25), Value(({ double t200467 = (num(b_79836) * 1.8); (t200467 + (truthy(a2_79835) ? 0.4 : 0.0)); })), TX(2296), Value((num(d_79837) * 0.86)), TX(25), Value(({ double t200468 = (num(e_79838) * 0.86); (t200468 + (truthy(a2_79835) ? 0.4 : 0.0)); }))}), Value(1.1), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t200465, NM(156), SITE(124098), t200466, uint32_t(4)); }); });
}
}
(void)({ const Value t200469[] = {P14_79832, Value(17.4), Value(2.7), listed({Value(150.0), Value(26.0), Value(32.0)})}; call(G.rim2_3327, undefined, t200469, uint32_t(4)); });
(void)({ const Value t200470 = P14_79832; ({ const Value t200471[] = {({ const Value t200472[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_3320, undefined, t200472, uint32_t(3)); }), c2_79833}; invoke(t200470, NM(154), SITE(124099), t200471, uint32_t(2)); }); });
(void)({ const Value t200473 = P14_79832; ({ const Value t200474[] = {({ const Value t200475[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_3320, undefined, t200475, uint32_t(3)); }), Value((-4.6)), Value(4.6), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t200473, NM(192), SITE(124100), t200474, uint32_t(4)); }); });
(void)({ const Value t200476 = P14_79832; ({ const Value t200477[] = {({ const Value t200478[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_3320, undefined, t200478, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t200476, NM(156), SITE(124101), t200477, uint32_t(4)); }); });
{ double i_79839 = 0.0;
for (; (i_79839 < 6.0); (i_79839 = (i_79839 + 1.0))) {
{
double t_79840 = ((i_79839 * M_PI) / 3.0);
(void)({ const Value t200480 = P14_79832; ({ const Value t200481[] = {({ const Value t200482[] = {Value((std::cos(t_79840) * 3.8)), Value((std::sin(t_79840) * 3.8)), Value(0.4)}; call(G.ov2_3320, undefined, t200482, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t200480, NM(154), SITE(124102), t200481, uint32_t(2)); }); });
}
} }
(void)({ const Value t200483 = P14_79832; ({ const Value t200484[] = {({ const Value t200485[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_3320, undefined, t200485, uint32_t(3)); }), listed({Value(230.0), Value(200.0), Value(40.0)})}; invoke(t200483, NM(154), SITE(124103), t200484, uint32_t(2)); }); });
(void)({ const Value t200486 = P14_79832; ({ const Value t200487[] = {({ const Value t200488[] = {Value(0.0), Value(0.2), Value(1.5), Value(1.7)}; call(G.ov2_3320, undefined, t200488, uint32_t(4)); }), listed({Value(30.0), Value(78.0), Value(48.0)})}; invoke(t200486, NM(154), SITE(124104), t200487, uint32_t(2)); }); });
return undefined;
}
// air 119948
Value w13597(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_80290 = c[0]; 
Value w_80291 = get(self, NM(32), SITE(124367));
if (!truthy(get(q2_80290, NM(287), SITE(124368)))) {
return undefined;
}
(void)({ const Value t201565 = ({ Obj* t201564 = object(3); copyInto(t201564, get(q2_80290, NM(287), SITE(124369))); t201564->put(NM(2696), Value(false)); t201564->put(NM(1276), null); Value{t201564}; }); set(w_80291, NM(383), t201565, SITE(124370)); t201565; });
if (truthy(get(self, NM(3003), SITE(124371)))) {
(void)({ Value t201567 = get(get(self, NM(3003), SITE(124373)), NM(32), SITE(124374)); ({ const Value t201566 = get(w_80291, NM(383), SITE(124372)); set(t201567, NM(383), t201566, SITE(124375)); t201566; }); });
}
Value F6_80292 = get(q2_80290, NM(91), SITE(124376));
if (truthy(F6_80292)) {
{
Value air_80293 = Value(function(w13598, "air", 1, {F6_80292}, 2));
(void)({ const Value t201568 = air_80293; set(w_80291, NM(465), t201568, SITE(124377)); t201568; });
if (truthy(get(self, NM(3003), SITE(124378)))) {
(void)({ const Value t201569 = air_80293; set(get(get(self, NM(3003), SITE(124379)), NM(32), SITE(124380)), NM(465), t201569, SITE(124381)); t201569; });
}
}
}
return undefined;
}
// function 120398
Value w13639(const Call& c) { Globals& G = *now_; (void)c;   const Value l_80418 = c.fn->held_()[0]; const Value r_80417 = c.fn->held_()[1];  Value k_80420 = c[0]; 
return Value(((!truthy(({ const Value t202079 = G.TASTE_3518; ({ const Value t202080[] = {k_80420}; invoke(t202079, NM(241), SITE(124940), t202080, uint32_t(1)); }); })) && !truthy(({ const Value t202081 = get(l_80418, NM(445), SITE(124941)); ({ const Value t202082[] = {k_80420}; invoke(t202081, NM(241), SITE(124942), t202082, uint32_t(1)); }); }))) && ({ Value t202084 = element(r_80417, k_80420); !equal(t202084, (truthy(({ const bool t202083 = equal(k_80420, TX(235)); !t202083 ? Value(t202083) : get(r_80417, NM(2158), SITE(124946)); })) ? Value(Jmax(1.0, num(get(get(l_80418, NM(150), SITE(124943)), NM(204), SITE(124944))))) : element(get(l_80418, NM(150), SITE(124945)), k_80420))); })));
}
// function 121752
Value w13760(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value st4_81215 = c.fn->held_()[0]; const Value o_81210 = c.fn->held_()[1]; const Value t_81201 = c.fn->held_()[2]; const Value s2_81198 = c.fn->held_()[3]; const Value v_81204 = c.fn->held_()[4];  Value p_81216 = c[0]; Value n3_81217 = c[1]; 
Value q2_81218 = ({ const Value t204108 = element(st4_81215, n3_81217); truthy(t204108) ? t204108 : element(st4_81215, 0.0); }); Value X_81219 = ({ Value t204110 = get(q2_81218, NM(76), SITE(126672)); add(t204110, Value((truthy(get(o_81210, NM(1365), SITE(126675))) ? 0.0 : ({ Value t204109 = get(o_81210, NM(85), SITE(126673)); (num(t204109) * num(get(p_81216, NM(523), SITE(126674)))); })))); }); Value at11_81220 = ({ const Value t204111 = t_81201; ({ const Value t204112[] = {X_81219, Value(object())}; invoke(t204111, NM(6), SITE(126676), t204112, uint32_t(2)); }); });
(void)({ const Value t204113 = get(self, NM(156), SITE(126677)); ({ const Value t204114[] = {made(SHAPE(1942), {o_81210, p_81216, n3_81217, Value((num(X_81219) - num(s2_81198))), ({ Value t204116 = get(at11_81220, NM(0), SITE(126678)); add(t204116, Value(({ double t204115 = std::cos(num(get(at11_81220, NM(100), SITE(126679)))); (t204115 * num(get(v_81204, NM(367), SITE(126680)))); }))); }), ({ Value t204118 = get(q2_81218, NM(155), SITE(126681)); add(t204118, Value(({ double t204117 = (num(X_81219) - num(get(q2_81218, NM(76), SITE(126682)))); (t204117 * std::tan(num(get(q2_81218, NM(100), SITE(126683))))); }))); }), ({ Value t204120 = get(at11_81220, NM(74), SITE(126684)); add(t204120, Value(({ double t204119 = std::sin(num(get(at11_81220, NM(100), SITE(126685)))); (t204119 * num(get(v_81204, NM(367), SITE(126686)))); }))); }), ({ Value t204121 = get(at11_81220, NM(100), SITE(126687)); add(t204121, Value((less(get(o_81210, NM(85), SITE(126688)), Value(0.0), 1) ? 0.0 : M_PI))); }), Value(({ Value t204122 = get(q2_81218, NM(100), SITE(126689)); (num(t204122) * num(get(o_81210, NM(85), SITE(126690)))); })), Value(0.0)})}; invoke(t204113, NM(5), SITE(126691), t204114, uint32_t(1)); }); });
return undefined;
}
// beam2 121764
Value w13763(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value A3_81225 = c.fn->held_()[0]; const Value K_81226 = c.fn->held_()[1]; const Value L2_81227 = c.fn->held_()[2];  Value o_81229 = c[0]; 
return ({ const Value t204137 = self; ({ const Value t204138[] = {o_81229, A3_81225, K_81226, L2_81227}; invoke(t204137, NM(206), SITE(126729), t204138, uint32_t(4)); }); });
}
// function 122342
Value w13819(const Call& c) { (void)c;   const Value s2_81506 = c.fn->held_()[0];  Value q3_81614 = c[0]; 
return ({ const Value t205345 = ({ const bool t205344 = less((truthy(get(q3_81614, NM(605), SITE(127775))) ? ({ Value t205343 = get(q3_81614, NM(76), SITE(127772)); add(t205343, get(q3_81614, NM(597), SITE(127773))); }) : get(q3_81614, NM(76), SITE(127774))), s2_81506, 1); !t205344 ? Value(t205344) : get(q3_81614, NM(93), SITE(127776)); }); !truthy(t205345) ? t205345 : get(q3_81614, NM(191), SITE(127777)); });
}
// function 123577
Value w13955(const Call& c) { (void)c;     const Value t206801 = listOf(c[0]); Value v_82330 = element(t206801, 0.0); Value i_82331 = c[1]; Value a2_82332 = c[2]; 
return Value(equal(({ const Value t206802 = a2_82332; ({ const Value t206803[] = {Value(function(w13956, "", 1, {v_82330}, 2))}; invoke(t206802, NM(475), SITE(129110), t206803, uint32_t(1)); }); }), i_82331));
}
// round 123850
Value w13990(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_82521 = c[0]; Value h4_82522 = c[1]; Value r_82523 = c[2]; Value t207216 = c[3]; if (t207216.undef()) t207216 = Value(1.0); Value k_82524 = t207216; 
Value q2_82525 = Value(array());
{ double i_82526 = 0.0;
for (; (i_82526 < 10.0); (i_82526 = (i_82526 + 1.0))) {
(void)({ const Value t207218 = q2_82525; ({ const Value t207219[] = {listed({add(b_82521, Value((num(r_82523) * std::cos(((i_82526 * M_PI) / 5.0))))), add(h4_82522, Value(({ double t207220 = (num(r_82523) * num(k_82524)); (t207220 * std::sin(((i_82526 * M_PI) / 5.0))); })))})}; invoke(t207218, NM(5), SITE(129462), t207219, uint32_t(1)); }); });
} }
return q2_82525;
}
// size 125490
Value w14117(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_82965 = c[0]; 
Value s2_82966 = get(self, NM(81), SITE(130518));
(void)(px3_82965 = Value(Jround(num(px3_82965))));
if (({ Value t209337 = get(s2_82966, NM(32), SITE(130519)); !equal(t209337, px3_82965); })) {
{
(void)({ const Value t209339 = ({ const Value t209338 = px3_82965; set(s2_82966, NM(155), t209338, SITE(130520)); t209338; }); set(s2_82966, NM(32), t209339, SITE(130521)); t209339; });
(void)({ const double t209340 = 1.0; set(s2_82966, NM(755), Value(t209340), SITE(130522)); t209340; });
(void)({ const bool t209341 = true; set(s2_82966, NM(2228), Value(t209341), SITE(130523)); t209341; });
}
}
return undefined;
}
// bag 125993
Value w14163(const Call& c) { Globals& G = *now_; (void)c;      
return G.bag_5940;
}
// pizza 126064
Value w14224(const Call& c) { Globals& G = *now_; (void)c;      
return G.pizza_3746;
}
// hoist 126538
Value w14287(const Call& c) { Globals& G = *now_; (void)c;     Value p_83373 = c[0]; Value t210219 = c[1]; if (t210219.undef()) t210219 = Value(object()); Value s2_83374 = t210219; 
Value a2_83375 = ({ const Value t210220 = get(s2_83374, NM(967), SITE(131228)); truthy(t210220) ? t210220 : Value(0.0); }); Value L2_83376 = ({ const Value t210221 = get(s2_83374, NM(892), SITE(131229)); !t210221.none() ? t210221 : Value(1.05); }); Value e_83377 = listed({Value(((-num(add(L2_83376, Value(0.2)))) * std::cos(num(a2_83375)))), Value((1.42 + (num(add(L2_83376, Value(0.2))) * std::sin(num(a2_83375)))))}); Value Y_83378 = TX(3782);
(void)({ const Value t210222 = p_83373; ({ const Value t210223[] = {Value((-0.5)), Value(0.9), Value(0.4)}; invoke(t210222, NM(281), SITE(131230), t210223, uint32_t(3)); }); });
(void)({ const Value t210224 = p_83373; ({ const Value t210225[] = {listed({listed({Value((-1.3)), Value(0.1)}), listed({Value(0.22), Value(0.1)})}), Y_83378, Value(0.07)}; invoke(t210224, NM(215), SITE(131231), t210225, uint32_t(3)); }); });
(void)({ const Value t210226 = p_83373; ({ const Value t210227[] = {listed({listed({Value(0.18), Value(0.1)}), listed({Value(0.0), Value(1.42)})}), Y_83378, Value(0.075)}; invoke(t210226, NM(215), SITE(131232), t210227, uint32_t(3)); }); });
(void)({ const Value t210228 = p_83373; ({ const Value t210229[] = {listed({listed({Value(0.24), Value(0.1)}), listed({Value(0.02), Value(0.8)})}), Y_83378, Value(0.04)}; invoke(t210228, NM(215), SITE(131233), t210229, uint32_t(3)); }); });
for (Walk t210230(listed({Value((-1.27)), Value(0.2)})); t210230.next();) { Value q2_83380 = t210230.now();
(void)({ const Value t210231 = p_83373; ({ const Value t210232[] = {q2_83380, Value(0.045), Value(0.045), TX(197)}; invoke(t210231, NM(80), SITE(131234), t210232, uint32_t(4)); }); });
}
Value m3_83379 = listed({Value(((-0.62) * std::cos(num(a2_83375)))), Value(((1.42 + (0.62 * std::sin(num(a2_83375)))) - 0.04))});
(void)({ const Value t210233 = p_83373; ({ const Value t210234[] = {listed({listed({Value(0.06), Value(0.62)}), listed({({ const Value t210235[] = {Value(0.06), element(m3_83379, 0.0), Value(0.62)}; call(G.mix11_3702, undefined, t210235, uint32_t(3)); }), ({ const Value t210236[] = {Value(0.62), element(m3_83379, 1.0), Value(0.62)}; call(G.mix11_3702, undefined, t210236, uint32_t(3)); })})}), TX(3832), Value(0.075)}; invoke(t210233, NM(215), SITE(131235), t210234, uint32_t(3)); }); });
(void)({ const Value t210237 = p_83373; ({ const Value t210238[] = {listed({listed({({ const Value t210239[] = {Value(0.06), element(m3_83379, 0.0), Value(0.55)}; call(G.mix11_3702, undefined, t210239, uint32_t(3)); }), ({ const Value t210240[] = {Value(0.62), element(m3_83379, 1.0), Value(0.55)}; call(G.mix11_3702, undefined, t210240, uint32_t(3)); })}), m3_83379}), TX(13036), Value(0.032)}; invoke(t210237, NM(215), SITE(131236), t210238, uint32_t(3)); }); });
(void)({ const Value t210241 = p_83373; ({ const Value t210242[] = {listed({listed({Value(0.06), Value(1.415)}), listed({Value(((-0.62) * std::cos(num(a2_83375)))), Value((1.42 + (0.62 * std::sin(num(a2_83375)))))})}), Y_83378, Value(0.085)}; invoke(t210241, NM(215), SITE(131237), t210242, uint32_t(3)); }); });
(void)({ const Value t210243 = p_83373; ({ const Value t210244[] = {listed({listed({Value(((-0.6) * std::cos(num(a2_83375)))), Value((1.42 + (0.6 * std::sin(num(a2_83375)))))}), e_83377}), TX(13037), Value(0.06)}; invoke(t210243, NM(215), SITE(131238), t210244, uint32_t(3)); }); });
(void)({ const Value t210245 = p_83373; ({ const Value t210246[] = {Value(0.0), Value(1.42), Value(0.035), TX(2404)}; invoke(t210245, NM(80), SITE(131239), t210246, uint32_t(4)); }); });
if (({ Value t210247 = get(s2_83374, NM(847), SITE(131240)); !equal(t210247, ({ 0.0; undefined; })); })) {
(void)({ const Value t210248 = p_83373; ({ const Value t210249[] = {listed({listed({Value(0.1), Value(0.66)}), listed({Value(0.42), Value((0.72 + (0.22 * num(get(s2_83374, NM(847), SITE(131241))))))})}), G.STEEL6_3709, Value(0.022)}; invoke(t210248, NM(215), SITE(131242), t210249, uint32_t(3)); }); });
}
return e_83377;
}
// function 126641
Value w14299(const Call& c) { Globals& G = *now_; (void)c;   const double L2_83420 = num(c.fn->held_()[0]); const Value n3_83417 = c.fn->held_()[1];  Value p2_83421 = c[0]; 
return ({ const Value t210417[] = {p2_83421, Value(L2_83420), (equal(n3_83417, Value(10.0)) ? TX(3787) : TX(3754))}; call(G.spanner_3742, undefined, t210417, uint32_t(3)); });
}
// robot 126890
Value w14332(const Call& c) { (void)c;     Value p_83543 = c[0]; Value t210818 = c[1]; if (t210818.undef()) t210818 = Value(object()); Value s2_83544 = t210818; 
(void)({ const Value t210819 = p_83543; ({ const Value t210820[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t210819, NM(281), SITE(131551), t210820, uint32_t(3)); }); });
(void)({ const Value t210821 = p_83543; ({ const Value t210822[] = {TX(13154), TX(319)}; invoke(t210821, NM(755), SITE(131552), t210822, uint32_t(2)); }); });
(void)({ const Value t210823 = p_83543; ({ const Value t210824[] = {Value((-0.17)), Value(0.03), Value(0.34), Value(0.015), TX(2397), Value(0.0)}; invoke(t210823, NM(97), SITE(131553), t210824, uint32_t(6)); }); });
(void)({ const Value t210825 = p_83543; ({ const Value t210826[] = {Value((less(get(s2_83544, NM(85), SITE(131554)), Value(0.0), 1) ? 0.1 : (-0.1))), Value(0.078), Value(0.01), ((Jmod(num(get(s2_83544, NM(93), SITE(131555))), 1.2) < 0.6) ? TX(13155) : TX(13156)), Value(0.0)}; invoke(t210825, NM(80), SITE(131556), t210826, uint32_t(5)); }); });
if (truthy(get(s2_83544, NM(641), SITE(131557)))) {
(void)({ const Value t210827 = p_83543; ({ const Value t210828[] = {Value(0.0), Value(0.09), Value(function(w14333, "", 1, {}, 2))}; invoke(t210827, NM(404), SITE(131558), t210828, uint32_t(3)); }); });
}
return undefined;
}
// function 126895
Value w14333(const Call& c) { Globals& G = *now_; (void)c;     Value p2_83545 = c[0]; 
return ({ const Value t210829[] = {p2_83545, made(SHAPE(787), {TX(3619)})}; call(G.mug_3744, undefined, t210829, uint32_t(2)); });
}
// function 127153
Value w14375(const Call& c) { Globals& G = *now_; (void)c;   const bool late_83623 = truthy(c.fn->held_()[0]);  Value p3_83634 = c[0]; 
(void)({ const Value t211024 = p3_83634; ({ const Value t211025[] = {listed({listed({Value((-1.15)), Value(0.0)}), listed({Value((-1.15)), Value(1.15)})}), TX(2404), Value(0.03)}; invoke(t211024, NM(156), SITE(131673), t211025, uint32_t(3)); }); });
(void)({ const Value t211026 = p3_83634; ({ const Value t211027[] = {listed({listed({Value(1.15), Value(0.0)}), listed({Value(1.15), Value(1.15)})}), TX(2404), Value(0.03)}; invoke(t211026, NM(156), SITE(131674), t211027, uint32_t(3)); }); });
(void)({ const Value t211028 = p3_83634; ({ const Value t211029[] = {Value((-1.2)), Value(0.75), Value(2.4), Value(0.44), f14372(TX(13194), TX(13195), late_83623), G.INK6_3773, Value(0.01)}; invoke(t211028, NM(97), SITE(131675), t211029, uint32_t(7)); }); });
(void)({ const Value t211030 = p3_83634; ({ const Value t211031[] = {TX(13196), Value(0.0), Value(0.89), Value(0.25), TX(13197)}; invoke(t211030, NM(93), SITE(131676), t211031, uint32_t(5)); }); });
return undefined;
}
// car 130147
Value w14590(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_84893 = c[0]; 
if (truthy(({ const Value t214775 = ({ const Value t214773 = get(self, NM(99), SITE(134633)); !truthy(t214773) ? t214773 : Value(({ Value t214772 = get(c2_84893, NM(1), SITE(134634)); !equal(t214772, ({ 0.0; undefined; })); })); }); !truthy(t214775) ? t214775 : Value(({ Value t214774 = get(get(self, NM(99), SITE(134635)), NM(1), SITE(134636)); equal(t214774, get(c2_84893, NM(1), SITE(134637))); })); }))) {
return undefined;
}
(void)({ const Value t214776 = c2_84893; set(self, NM(99), t214776, SITE(134638)); t214776; });
(void)({ const Value t214778 = ({ const Value t214777[] = {get(c2_84893, NM(990), SITE(134639))}; call(G.hex10_3895, undefined, t214777, uint32_t(1)); }); set(self, NM(229), t214778, SITE(134640)); t214778; });
return undefined;
}
// sh2 130556
Value f14615(Value v_85187, Value k_85188) { 
return ({ const Value t215494 = v_85187; ({ const Value t215495[] = {Value(function(w14616, "", 1, {k_85188}, 2))}; invoke(t215494, NM(41), SITE(135322), t215495, uint32_t(1)); }); });
}
// lost 130895
Value w14639(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now3_85344 = c[0]; 
(void)({ const Value t215815 = ({ const Value t215813 = ({ const Value t215812 = get(self, NM(1792), SITE(135581)); truthy(t215812) ? t215812 : Value(array()); }); ({ const Value t215814[] = {Value(function(w14640, "", 1, {now3_85344}, 2))}; invoke(t215813, NM(4), SITE(135582), t215814, uint32_t(1)); }); }); set(self, NM(1792), t215815, SITE(135583)); t215815; });
(void)({ const Value t215816 = get(self, NM(1792), SITE(135584)); ({ const Value t215817[] = {now3_85344}; invoke(t215816, NM(5), SITE(135585), t215817, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1792), SITE(135586)), SITE(135587)), Value(2.0), 1)) {
(void)({ const Value t215818 = TX(13277); set(self, NM(1993), t215818, SITE(135588)); t215818; });
}
return undefined;
}
// map 131453
Value w14685(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85601 = c[0]; Value w_85602 = c[1]; Value H5_85603 = c[2]; Value end_85604 = c[3]; Value FIN_85605 = c[4]; Value t_85606 = c[5]; Value rival_85607 = c[6]; Value air_85608 = c[7]; 
double P14_85609 = 6.0; double W6_85610 = ((num(w_85602) - (P14_85609 * 2.0)) - 4.0); Value ys_85612 = (truthy(air_85608) ? listed({Value(18.0), Value(27.0)}) : listed({Value((num(H5_85603) * 0.42)), Value(({ double t216747 = (num(H5_85603) * 0.72); Jmin(t216747, (num(H5_85603) - 17.0)); }))}));
if (truthy(air_85608)) {
{
(void)({ const Value t216748 = TX(1726); set(x_85601, NM(55), t216748, SITE(136635)); t216748; });
(void)({ const double t216749 = 5.0; set(x_85601, NM(56), Value(t216749), SITE(136636)); t216749; });
}
}
(void)({ const Value t216751 = ({ const Value t216750[] = {Value(11.0)}; call(G.F_114, undefined, t216750, uint32_t(1)); }); set(x_85601, NM(48), t216751, SITE(136637)); t216751; });
double free4_85613 = 1000000000.0;
(void)({ const Value t216752 = TX(34); set(x_85601, NM(52), t216752, SITE(136638)); t216752; });
for (Walk t216753(({ const Value t216758 = ({ const Value t216756 = ({ Arr* t216755 = array(2); t216755->push(listed({TX(26), Value(0.0)})); spread(t216755, G.SPLITS_111); Value{t216755}; }); ({ const Value t216757[] = {Value(function(w14687, "", 1, {FIN_85605}, 2))}; invoke(t216756, NM(4), SITE(136639), t216757, uint32_t(1)); }); }); invoke(t216758, NM(177), SITE(136640), nullptr, uint32_t(0)); })); t216753.next();) { const Value t216754 = listOf(t216753.now()); Value n3_85618 = element(t216754, 0.0); Value m3_85619 = element(t216754, 1.0);
{
bool last3_85620 = (std::fabs((num(m3_85619) - num(FIN_85605))) < 0.1);
(void)({ const Value t216759 = (last3_85620 ? get(G.C_113, NM(60), SITE(136641)) : (truthy(air_85608) ? TX(13304) : get(G.C_113, NM(1464), SITE(136642)))); set(x_85601, NM(49), t216759, SITE(136643)); t216759; });
(void)({ const Value t216760 = x_85601; ({ const Value t216761[] = {Value(f14686(m3_85619, P14_85609, FIN_85605, end_85604, W6_85610)), Value(({ Value t216762 = element(ys_85612, 0.0); (num(t216762) - (truthy(air_85608) ? 4.0 : 7.0)); })), Value((last3_85620 ? 2.0 : 1.0)), Value(({ double t216764 = ({ Value t216763 = element(ys_85612, 1.0); (num(t216763) - num(element(ys_85612, 0.0))); }); (t216764 + (truthy(air_85608) ? 8.0 : 14.0)); }))}; invoke(t216760, NM(235), SITE(136644), t216761, uint32_t(4)); }); });
if (truthy(({ const bool t216766 = (({ double t216765 = f14686(m3_85619, P14_85609, FIN_85605, end_85604, W6_85610); (t216765 < free4_85613); }) && (f14686(m3_85619, P14_85609, FIN_85605, end_85604, W6_85610) > 22.0)); !t216766 ? Value(t216766) : n3_85618; }))) {
{
(void)({ const Value t216767 = (truthy(air_85608) ? get(G.C_113, NM(59), SITE(136645)) : get(G.C_113, NM(210), SITE(136646))); set(x_85601, NM(49), t216767, SITE(136647)); t216767; });
(void)({ const Value t216768 = x_85601; ({ const Value t216769[] = {n3_85618, Value(f14686(m3_85619, P14_85609, FIN_85605, end_85604, W6_85610)), Value((truthy(air_85608) ? 10.0 : 11.0))}; invoke(t216768, NM(53), SITE(136648), t216769, uint32_t(3)); }); });
(void)(free4_85613 = (f14686(m3_85619, P14_85609, FIN_85605, end_85604, W6_85610) - 58.0));
}
}
}
}
(void)({ const Value t216770 = TX(35); set(x_85601, NM(52), t216770, SITE(136649)); t216770; });
(void)({ const Value t216771 = ys_85612; ({ const Value t216772[] = {Value(function(w14688, "", 2, {air_85608, x_85601, FIN_85605, end_85604, Value(P14_85609), Value(W6_85610)}, 2))}; invoke(t216771, NM(12), SITE(136650), t216772, uint32_t(1)); }); });
(void)({ const Value t216773 = get(G.C_113, NM(1067), SITE(136651)); set(x_85601, NM(49), t216773, SITE(136652)); t216773; });
(void)({ const Value t216774 = x_85601; ({ const Value t216775[] = {Value(f14686(end_85604, P14_85609, FIN_85605, end_85604, W6_85610)), Value(({ Value t216776 = element(ys_85612, 0.0); (num(t216776) - (truthy(air_85608) ? 4.0 : 7.0)); })), Value(3.0), Value(({ double t216778 = ({ Value t216777 = element(ys_85612, 1.0); (num(t216777) - num(element(ys_85612, 0.0))); }); (t216778 + (truthy(air_85608) ? 8.0 : 14.0)); }))}; invoke(t216774, NM(235), SITE(136653), t216775, uint32_t(4)); }); });

if (truthy(rival_85607)) {
(void)({ Value t216779 = get(rival_85607, NM(1680), SITE(136654)); Value t216780 = element(ys_85612, 0.0); f14689(t216779, t216780, (truthy(air_85608) ? TX(13305) : TX(13306)), undefined, x_85601, P14_85609, FIN_85605, end_85604, W6_85610); });
}
(void)({ Value t216782 = ({ const Value t216781 = get(t_85606, NM(1680), SITE(136655)); truthy(t216781) ? t216781 : Value(0.0); }); Value t216783 = element(ys_85612, 1.0); f14689(t216782, t216783, get(G.C_113, NM(60), SITE(136656)), Value(true), x_85601, P14_85609, FIN_85605, end_85604, W6_85610); });
double left_85615 = (equal(get(t_85606, NM(1681), SITE(136659)), Value(3.0)) ? (num(end_85604) - num(get(t_85606, NM(1680), SITE(136657)))) : (num(FIN_85605) - num(get(t_85606, NM(1680), SITE(136658)))));
if ((equal(get(t_85606, NM(1681), SITE(136660)), Value(2.0)) || equal(get(t_85606, NM(1681), SITE(136661)), Value(3.0)))) {
{
(void)({ const Value t216785 = ({ const Value t216784[] = {Value((truthy(air_85608) ? 13.0 : 12.0)), Value((truthy(air_85608) ? 600.0 : 500.0))}; call(G.F_114, undefined, t216784, uint32_t(2)); }); set(x_85601, NM(48), t216785, SITE(136662)); t216785; });
(void)({ const Value t216786 = ((equal(get(t_85606, NM(1681), SITE(136666)), Value(3.0)) && (left_85615 < 80.0)) ? get(G.C_113, NM(1067), SITE(136663)) : (truthy(air_85608) ? get(G.C_113, NM(60), SITE(136664)) : get(G.C_113, NM(210), SITE(136665)))); set(x_85601, NM(49), t216786, SITE(136667)); t216786; });
(void)({ const Value t216787 = TX(32); set(x_85601, NM(52), t216787, SITE(136668)); t216787; });
(void)({ const Value t216788 = x_85601; ({ const Value t216789[] = {glue({({ const Value t216790 = Value(Jmax(0.0, left_85615)); ({ const Value t216791[] = {Value(0.0)}; invoke(t216790, NM(145), SITE(136669), t216791, uint32_t(1)); }); }), TX(13307), (equal(get(t_85606, NM(1681), SITE(136670)), Value(3.0)) ? TX(13308) : TX(13309))}), Value(({ double t216792 = f14686((equal(get(t_85606, NM(1681), SITE(136671)), Value(3.0)) ? end_85604 : FIN_85605), P14_85609, FIN_85605, end_85604, W6_85610); (t216792 - (equal(get(t_85606, NM(1681), SITE(136672)), Value(3.0)) ? 0.0 : 6.0)); })), Value((truthy(air_85608) ? 43.0 : (num(H5_85603) - 1.0)))}; invoke(t216788, NM(53), SITE(136673), t216789, uint32_t(3)); }); });
(void)({ const Value t216793 = TX(35); set(x_85601, NM(52), t216793, SITE(136674)); t216793; });
}
}
(void)({ const Value t216794 = TX(2236); set(x_85601, NM(55), t216794, SITE(136675)); t216794; });
(void)({ const double t216795 = 0.0; set(x_85601, NM(56), Value(t216795), SITE(136676)); t216795; });
return undefined;
}
// use 131568
Value w14720(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_85673 = c[0]; 
if (!truthy(({ const Value t216894 = get(G.D7_3933, NM(83), SITE(136751)); ({ const Value t216895[] = {Value(function(w14721, "", 1, {id_85673}, 2))}; invoke(t216894, NM(8), SITE(136752), t216895, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t216896 = id_85673; set(G.D7_3933, NM(907), t216896, SITE(136753)); t216896; });
(void)({ Value t216899 = get(self, NM(907), SITE(136756)); ({ const Value t216898 = ({ const Value t216897 = global(NM(486), SITE(136754)); invoke(t216897, NM(907), SITE(136755), nullptr, uint32_t(0)); }); set(t216899, NM(6), t216898, SITE(136757)); t216898; }); });
return ({ const Value t216900 = self; invoke(t216900, NM(54), SITE(136758), nullptr, uint32_t(0)); });
}
// all5 131630
Value w14729(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t216982 = G.store4_3934; ({ const Value t216983[] = {TX(2531), Value(object())}; invoke(t216982, NM(147), SITE(136831), t216983, uint32_t(2)); }); });
}
// function 131857
Value w14757(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value best2_85754 = c.fn->held_()[0]; const Value i_85752 = c.fn->held_()[1];  Value c3_85767 = c[0]; 
Value b2_85768 = ({ const Value t217260[] = {get(c3_85767, NM(78), SITE(137124))}; call(best2_85754, undefined, t217260, uint32_t(1)); });
return glue({TX(13398), get(c3_85767, NM(78), SITE(137125)), TX(4448), (equal(get(c3_85767, NM(78), SITE(137126)), i_85752) ? TX(2241) : TX(26)), TX(13399), ({ const Value t217261[] = {({ const Value t217262[] = {c3_85767}; call(G.called_3940, undefined, t217262, uint32_t(1)); })}; call(G.h_3943, undefined, t217261, uint32_t(1)); }), TX(13400), ({ ({ const Value t217263 = G.U_107; ({ const Value t217264[] = {null, c3_85767}; invoke(t217263, NM(150), SITE(137127), t217264, uint32_t(2)); }); }); (({ const Value t217265 = G.U_107; ({ const Value t217266[] = {TX(4351), get(c3_85767, NM(1741), SITE(137128))}; invoke(t217265, NM(81), SITE(137129), t217266, uint32_t(2)); }); })); }), TX(13401), (less(get(get(c3_85767, NM(1175), SITE(137135)), NM(495), SITE(137136)), Value(1.0), 0) ? add(Value(Jround((num(get(get(c3_85767, NM(1175), SITE(137130)), NM(495), SITE(137131))) * 1000.0))), TX(13402)) : add(({ const Value t217267 = get(get(c3_85767, NM(1175), SITE(137132)), NM(495), SITE(137133)); ({ const Value t217268[] = {Value(1.0)}; invoke(t217267, NM(145), SITE(137134), t217268, uint32_t(1)); }); }), TX(2296))), TX(13403), (truthy(b2_85768) ? add(TX(13404), ({ const Value t217269 = get(b2_85768, NM(1919), SITE(137137)); ({ const Value t217270[] = {Value(2.0)}; invoke(t217269, NM(145), SITE(137138), t217270, uint32_t(1)); }); })) : add(TX(13405), ({ const Value t217272 = get(({ Value t217271 = get(c3_85767, NM(1300), SITE(137139)); element(t217271, get(get(get(self, NM(3283), SITE(137140)), NM(3301), SITE(137141)), NM(1300), SITE(137142))); }), NM(1774), SITE(137143)); ({ const Value t217273[] = {Value(2.0)}; invoke(t217272, NM(145), SITE(137144), t217273, uint32_t(1)); }); }))), TX(13406)});
}
// done2 131953
Value w14771(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* over18_85800 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_85796 = c.fn->held_()[1]; const Value f3_85799 = c.fn->held_()[2];  Value keep4_85802 = c[0]; 
if (truthy(over18_85800->v)) {
return undefined;
}
(void)(over18_85800->v = Value(true));
if (truthy(keep4_85802)) {
(void)f4204(c2_85796, get(f3_85799, NM(470), SITE(137243)));
}
(void)({ const Value t217368 = f3_85799; invoke(t217368, NM(1099), SITE(137244), nullptr, uint32_t(0)); });
(void)({ const Value t217369 = self; ({ const Value t217370[] = {get(self, NM(78), SITE(137245))}; invoke(t217369, NM(425), SITE(137246), t217370, uint32_t(1)); }); });
(void)({ Value t217372; t217372 = ({ const Value t217373 = get(self, NM(3283), SITE(137247)); const Value t217374 = get(t217373, NM(1940), SITE(137248)); if (t217374.none()) goto L217371; call(t217374, t217373, nullptr, uint32_t(0)); }); L217371: t217372; });
return undefined;
}
// ctxOk 133000
Value w14876(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t218709; t218709 = ({ const Value t218710 = get(self, NM(155), SITE(138559)); if (t218710.none()) goto L218708; get(t218710, NM(3375), SITE(138560)); }); L218708: t218709; })) && !equal(get(get(get(self, NM(155), SITE(138561)), NM(3375), SITE(138562)), NM(494), SITE(138563)), TX(4271))));
}
// function 133100
Value w14887(const Call& c) { (void)c;   Box* end_86154 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_86149 = c.fn->held_()[1]; const Value f3_86148 = c.fn->held_()[2]; const Value s2_86147 = c.fn->held_()[3];   
{ try {
(void)({ const Value t218860 = end_86154->v; invoke(t218860, NM(3313), SITE(138721), nullptr, uint32_t(0)); });
(void)({ const Value t218861 = g_86149; invoke(t218861, NM(3313), SITE(138722), nullptr, uint32_t(0)); });
(void)({ const Value t218862 = f3_86148; invoke(t218862, NM(3313), SITE(138723), nullptr, uint32_t(0)); });
(void)({ const Value t218863 = s2_86147; invoke(t218863, NM(3313), SITE(138724), nullptr, uint32_t(0)); });
}
 catch (Thrown& t218859) { (void)t218859; 
} }
return undefined;
}
// function 133260
Value w14919(const Call& c) { (void)c;     Value e_86226 = c[0]; 
return Value((({ Value t219188 = ({ const Value t219184 = get(e_86226, NM(1582), SITE(138973)); truthy(t219184) ? t219184 : ({ const Value t219182 = e_86226; ({ const Value t219183[] = {TX(44)}; invoke(t219182, NM(6), SITE(138974), t219183, uint32_t(1)); }); }); }); (num(t219188) * num(({ Value t219187 = ({ Value t219186 = ({ Value t219185 = get(e_86226, NM(3415), SITE(138975)); add(t219185, get(e_86226, NM(3414), SITE(138976))); }); add(t219186, Value((0.3 * num(get(e_86226, NM(223), SITE(138977)))))); }); add(t219187, Value((0.3 * num(get(e_86226, NM(292), SITE(138978)))))); }))); }) * 0.35));
}
// function 133271
Value w14930(const Call& c) { (void)c;     Value e_86237 = c[0]; 
return Value((({ double t219293 = ({ double t219290 = ({ Value t219287 = ({ const Value t219283 = e_86237; ({ const Value t219284[] = {TX(1654), TX(191), TX(13486)}; invoke(t219283, NM(6), SITE(139024), t219284, uint32_t(3)); }); }); (num(t219287) * (truthy(({ const Value t219285 = e_86237; ({ const Value t219286[] = {TX(137)}; invoke(t219285, NM(6), SITE(139025), t219286, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t219290 * num(({ const Value t219288 = e_86237; ({ const Value t219289[] = {Value(6.0), Value(14.0)}; invoke(t219288, NM(350), SITE(139026), t219289, uint32_t(2)); }); }))); }); (t219293 * num(({ const Value t219291 = e_86237; ({ const Value t219292[] = {Value(55.0), Value(230.0)}; invoke(t219291, NM(368), SITE(139027), t219292, uint32_t(2)); }); }))); }) * 0.5));
}
// function 133417
Value w15066(const Call& c) { Globals& G = *now_; (void)c;     Value e_86373 = c[0]; 
return Value((({ Value t220293 = (equal(get(e_86373, NM(62), SITE(139485)), TX(57)) ? ({ const Value t220285[] = {e_86373, TX(13531), TX(13514)}; call(G.at9_3975, undefined, t220285, uint32_t(3)); }) : ({ Value t220291 = ({ const Value t220286 = e_86373; ({ const Value t220287[] = {TX(137)}; invoke(t220286, NM(6), SITE(139481), t220287, uint32_t(1)); }); }); add(t220291, Value((equal(get(e_86373, NM(62), SITE(139484)), TX(634)) ? ({ Value t220290 = ({ const Value t220288 = e_86373; ({ const Value t220289[] = {TX(185)}; invoke(t220288, NM(6), SITE(139482), t220289, uint32_t(1)); }); }); (num(t220290) * (equal(get(e_86373, NM(348), SITE(139483)), TX(1942)) ? 0.4 : 1.0)); }) : 0.0))); })); (num(t220293) * num(({ const Value t220292[] = {get(e_86373, NM(1154), SITE(139486)), Value(0.35), Value(0.6)}; call(G.up3_3973, undefined, t220292, uint32_t(3)); }))); }) * 2.0));
}
// function 133469
Value w15107(const Call& c) { Globals& G = *now_; (void)c;     Value e_86417 = c[0]; 
return Value(({ Value t220486 = get(e_86417, NM(816), SITE(139594)); (num(t220486) * num(({ const Value t220484 = ({ const Value t220483[] = {Value(8.6), Value(16.4)}; call(G.run6_3992, undefined, t220483, uint32_t(2)); }); ({ const Value t220485[] = {e_86417}; call(t220484, undefined, t220485, uint32_t(1)); }); }))); }));
}
// function 133610
Value w15196(const Call& c) { (void)c;     Value e_86511 = c[0]; 
return Value((({ double t221021 = ({ double t221020 = ({ Value t221017 = ({ const bool t221015 = equal(get(e_86511, NM(348), SITE(139863)), TX(13512)); t221015 ? Value(t221015) : Value((0.8 * double(equal(get(e_86511, NM(348), SITE(139864)), TX(13531))))); }); (num(t221017) * ({ double t221016 = (num(get(e_86511, NM(3415), SITE(139865))) * 2.2); (t221016 + (0.5 * num(get(e_86511, NM(292), SITE(139866))))); })); }); (t221020 * num(({ const Value t221018 = e_86511; ({ const Value t221019[] = {Value(255.0), Value(90.0), Value(20.0)}; invoke(t221018, NM(368), SITE(139867), t221019, uint32_t(3)); }); }))); }); (t221021 * double(less(get(e_86511, NM(70), SITE(139868)), Value(14.0), 1))); }) * 1.6));
}
// function 133634
Value w15217(const Call& c) { (void)c;     Value e_86532 = c[0]; 
return Value((({ Value t221141 = ({ const Value t221137 = e_86532; ({ const Value t221138[] = {TX(97), TX(168), TX(1708)}; invoke(t221137, NM(6), SITE(139940), t221138, uint32_t(3)); }); }); (num(t221141) * num(({ const Value t221139 = e_86532; ({ const Value t221140[] = {Value((-2.0)), Value(3.0)}; invoke(t221139, NM(350), SITE(139941), t221140, uint32_t(2)); }); }))); }) * 1.1));
}
// function 133669
Value w15264(const Call& c) { Globals& G = *now_; (void)c;     Value e_86579 = c[0]; 
return Value(({ double t221503 = ({ double t221501 = ({ Value t221498 = ({ Value t221495 = get(e_86579, NM(292), SITE(140133)); add(t221495, Value((0.6 * num(get(e_86579, NM(3415), SITE(140134)))))); }); (num(t221498) * num(({ const Value t221496 = e_86579; ({ const Value t221497[] = {Value(228.0), Value(292.0), Value(8.0)}; invoke(t221496, NM(368), SITE(140135), t221497, uint32_t(3)); }); }))); }); (t221501 * num(({ const Value t221499 = e_86579; ({ const Value t221500[] = {TX(13171), TX(168), TX(44)}; invoke(t221499, NM(6), SITE(140136), t221500, uint32_t(3)); }); }))); }); (t221503 * num(({ const Value t221502[] = {get(e_86579, NM(70), SITE(140137)), Value(10.0), Value(16.0)}; call(G.up4_3995, undefined, t221502, uint32_t(3)); }))); }));
}
// tune 134732
Value w15391(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_87062 = c[0]; 
bool close3_87063 = less(get(self, NM(173), SITE(141862)), Value(0.02), 1); Value soon2_87064 = ({ const bool t223365 = close3_87063; t223365 ? Value(t223365) : ({ const Value t223363 = listed({TX(192), TX(191), TX(2568), TX(3), TX(190), TX(637), TX(638), TX(639)}); ({ const Value t223364[] = {state4_87062}; invoke(t223363, NM(241), SITE(141863), t223364, uint32_t(1)); }); }); }); Value m3_87065 = get(self, NM(907), SITE(141864));
if (less(get(self, NM(2190), SITE(141865)), Value(0.004), 0)) {
return undefined;
}
if (truthy(({ const Value t223369 = ({ const bool t223366 = !truthy(m3_87065); !t223366 ? Value(t223366) : soon2_87064; }); !truthy(t223369) ? t223369 : Value(({ Value t223368 = get(self, NM(93), SITE(141866)); less(t223368, ({ const Value t223367 = get(self, NM(3474), SITE(141867)); !t223367.none() ? t223367 : Value((-1.0)); }), 1); })); }))) {
{
Value k_87066 = ({ const Value t223370 = self; invoke(t223370, NM(887), SITE(141868), nullptr, uint32_t(0)); });
if (!truthy(k_87066)) {
return undefined;
}
Value l_87067 = ({ const Value t223371 = get(element(get(self, NM(3459), SITE(141869)), k_87066), NM(404), SITE(141870)); truthy(t223371) ? t223371 : listed({Value(0.0)}); });
(void)({ const Value t223374 = made(SHAPE(2131), {k_87066, (truthy(get(self, NM(1290), SITE(141873))) ? Value(0.0) : element(l_87067, double(i32(({ Value t223373 = ({ const Value t223372 = self; invoke(t223372, NM(1274), SITE(141871), nullptr, uint32_t(0)); }); (num(t223373) * num(lengthOf(l_87067, SITE(141872)))); })) | i32(0.0)))), Value(true)}); set(self, NM(907), t223374, SITE(141874)); t223374; });
(void)({ const bool t223375 = false; set(self, NM(1290), Value(t223375), SITE(141875)); t223375; });
if (truthy(({ const Value t223376 = self; invoke(t223376, NM(3380), SITE(141876), nullptr, uint32_t(0)); }))) {
(void)({ const Value t223377 = self; ({ const Value t223378[] = {add(TX(13603), k_87066)}; invoke(t223377, NM(1213), SITE(141877), t223378, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t223379 = m3_87065; !truthy(t223379) ? t223379 : Value(close3_87063); }))) {
{
(void)({ const Value t223380 = null; set(self, NM(896), t223380, SITE(141878)); t223380; });
if (truthy(get(m3_87065, NM(822), SITE(141879)))) {
{
if (truthy(({ const Value t223382 = get(self, NM(155), SITE(141880)); !truthy(t223382) ? t223382 : Value(!truthy(({ const Value t223381 = self; invoke(t223381, NM(757), SITE(141881), nullptr, uint32_t(0)); }))); }))) {
return undefined;
}
(void)({ const bool t223383 = false; set(m3_87065, NM(822), Value(t223383), SITE(141882)); t223383; });
(void)({ const Value t223384 = get(self, NM(93), SITE(141883)); set(m3_87065, NM(127), t223384, SITE(141884)); t223384; });
(void)({ const double t223388 = ({ Value t223387 = ({ Value t223386 = get(self, NM(93), SITE(141885)); add(t223386, get(({ Value t223385 = get(self, NM(3459), SITE(141886)); element(t223385, get(m3_87065, NM(107), SITE(141887))); }), NM(81), SITE(141888))); }); (num(t223387) - num(get(m3_87065, NM(6), SITE(141889)))); }); set(m3_87065, NM(479), Value(t223388), SITE(141890)); t223388; });
(void)({ Value t223390; t223390 = ({ const Value t223391 = self; const Value t223392 = get(t223391, NM(1802), SITE(141891)); if (t223392.none()) goto L223389; ({ const Value t223393[] = {made(SHAPE(2132), {get(self, NM(93), SITE(141892)), get(m3_87065, NM(107), SITE(141893)), get(m3_87065, NM(6), SITE(141894))})}; call(t223392, t223391, t223393, uint32_t(1)); }); }); L223389: t223390; });
(void)({ const Value t223394 = self; ({ const Value t223395[] = {m3_87065}; invoke(t223394, NM(883), SITE(141895), t223395, uint32_t(1)); }); });
}
} else {
if (({ Value t223396 = get(self, NM(93), SITE(141896)); less(t223396, add(get(m3_87065, NM(479), SITE(141897)), Value(1.4)), 1); })) {
{
(void)({ const Value t223397 = null; set(self, NM(907), t223397, SITE(141898)); t223397; });
(void)({ const bool t223398 = true; set(self, NM(1290), Value(t223398), SITE(141899)); t223398; });
}
}
}
}
} else {
if (truthy(({ const Value t223400 = ({ const Value t223399 = m3_87065; !truthy(t223399) ? t223399 : Value(!close3_87063); }); !truthy(t223400) ? t223400 : Value(!truthy(get(m3_87065, NM(822), SITE(141900)))); }))) {
{
(void)({ const Value t223402 = self; Value t223401 = get(t223402, NM(896), SITE(141901)); if (t223401.none()) { t223401 = get(self, NM(93), SITE(141903)); set(t223402, NM(896), t223401, SITE(141902)); } t223401; });
if ((({ Value t223403 = get(self, NM(93), SITE(141904)); (num(t223403) - num(get(self, NM(896), SITE(141905)))); }) > 2.5)) {
{
(void)({ const Value t223404 = self; ({ const Value t223405[] = {Value(0.5)}; invoke(t223404, NM(3464), SITE(141906), t223405, uint32_t(1)); }); });
(void)({ const Value t223406 = null; set(self, NM(896), t223406, SITE(141907)); t223406; });
}
}
}
}
}
}
return undefined;
}
// function 135729
Value w15498(const Call& c) { (void)c;   const Value file2_87491 = c.fn->held_()[0];  Value r_87497 = c[0]; 
if (!truthy(get(r_87497, NM(1220), SITE(143278)))) {
throw Thrown{({ Value t224806 = add(file2_87491, TX(183)); add(t224806, get(r_87497, NM(2351), SITE(143279))); })};
}
return ({ const Value t224807 = r_87497; invoke(t224807, NM(3381), SITE(143280), nullptr, uint32_t(0)); });
}
// function 135813
Value w15522(const Call& c) { (void)c;     Value w_87573 = c[0]; 
return ({ const Value t224985 = regex(TX(13615), ""); ({ const Value t224986[] = {w_87573}; invoke(t224985, NM(186), SITE(143408), t224986, uint32_t(1)); }); });
}
// function 135884
Value w15546(const Call& c) { (void)c;     Value x_87634 = c[0]; 
return (equal(Value(kindOf(x_87634)), TX(86)) ? add(TX(13166), x_87634) : x_87634);
}
// fresh 137739
Value w15676(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t227531 = Value(object()); set(self, NM(1904), t227531, SITE(145698)); t227531; });
return undefined;
}
// clamp26 138629
Value w15777(const Call& c) { (void)c;     Value x_88816 = c[0]; 
return (less(x_88816, Value(0.0), 0) ? Value(0.0) : (less(x_88816, Value(1.0), 1) ? Value(1.0) : x_88816));
}
// yes 138655
Value w15782(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t228791 = ({ const Value t228790 = self; invoke(t228790, NM(3576), SITE(147267), nullptr, uint32_t(0)); }); equal(t228791, get(G.NAMES9_4106, NM(3574), SITE(147268))); }) ? 1.0 : 0.0));
}
// function 139863
Value w15889(const Call& c) { Globals& G = *now_; (void)c;   const Value dist_89060 = c.fn->held_()[0]; const Value car3_89059 = c.fn->held_()[1];  Value l_89061 = c[0]; 
return Value(((equal(get(l_89061, NM(755), SITE(147714)), dist_89060) && !truthy(get(l_89061, NM(86), SITE(147715)))) && ({ Value t229340 = get(l_89061, NM(81), SITE(147716)); equal(t229340, ({ const Value t229339[] = {car3_89059}; call(G.setting_4219, undefined, t229339, uint32_t(1)); })); })));
}
// function 139882
Value w15900(const Call& c) { Globals& G = *now_; (void)c;     Value k_89084 = c[0]; 
return glue({({ const Value t229374 = get(element(G.GEAR_4227, k_89084), NM(18), SITE(147747)); invoke(t229374, NM(1872), SITE(147748), nullptr, uint32_t(0)); }), TX(183), ({ const Value t229375[] = {get(element(G.GEAR_4227, k_89084), NM(452), SITE(147749))}; call(G.money_4132, undefined, t229375, uint32_t(1)); })});
}
// need2 140508
Value w16039(const Call& c) { Globals& G = *now_; (void)c;     Value ok2_89242 = c[0]; Value why_89243 = c[1]; 
return ({ const Value t229679 = ok2_89242; truthy(t229679) ? t229679 : ({ const Value t229678[] = {why_89243}; call(G.stop_4288, undefined, t229678, uint32_t(1)); }); });
}
// cash 140516
Value w16042(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89247 = c[0]; Value v_89248 = c[1]; 
return ({ const Value t229687[] = {Value((less(v_89248, Value(0.0), 2) || less(get(s2_89247, NM(852), SITE(147984)), v_89248, 3))), TX(2963)}; call(G.need2_4289, undefined, t229687, uint32_t(2)); });
}
// function 140537
Value w16048(const Call& c) { (void)c;     Value x_89259 = c[0]; 
return get(x_89259, NM(154), SITE(148005));
}
// function 140573
Value w16058(const Call& c) { (void)c;   const Value l_89277 = c.fn->held_()[0];  Value x_89286 = c[0]; 
return Value(!equal(x_89286, l_89277));
}
// function 142414
Value w16247(const Call& c) { (void)c;     Value x_89757 = c[0]; 
return element(x_89757, 1.0);
}
// function 142467
Value w16292(const Call& c) { Globals& G = *now_; (void)c;     Value a2_89833 = c[0]; Value b_89834 = c[1]; 
return Value(({ Value t232000 = get(element(G.CARS3_4143, a2_89833), NM(1878), SITE(150064)); (num(t232000) - num(get(element(G.CARS3_4143, b_89834), NM(1878), SITE(150065)))); }));
}
// function 142470
Value w16294(const Call& c) { Globals& G = *now_; (void)c;   Box* i_89830 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_89831 = c.fn->held_()[1]; const Value s2_89829 = c.fn->held_()[2];  Value q2_89836 = c[0]; Value n3_89837 = c[1]; 
return ({ const Value t232008[] = {get(q2_89836, NM(86), SITE(150068)), listed({TX(14403), i_89830->v, n3_89837}), made(SHAPE(2299), {p_89831, n3_89837, (less(p_89831, get(s2_89829, NM(852), SITE(150071)), 1) ? TX(2963) : (less(lengthOf(get(s2_89829, NM(1363), SITE(150069)), SITE(150070)), Value(3.0), 1) ? TX(14410) : TX(26)))})}; call(G.ch_4341, undefined, t232008, uint32_t(3)); });
}
// row7 142766
Value f16371(Value n3_90029, Value a2_90030, Value b_90031, Value th_90022) { 
return glue({TX(4401), n3_90029, TX(4404), a2_90030, TX(14542), (truthy(th_90022) ? glue({TX(14543), b_90031, TX(14542)}) : TX(26)), TX(14537)});
}
// function 143590
Value w16450(const Call& c) { (void)c;   const Value B8_90195 = c.fn->held_()[0];  Value a2_90197 = c[0]; Value b_90198 = c[1]; Value i_90199 = c[2]; 
return (({ double t233105 = ({ double t233101 = ({ Value t233099 = element(b_90198, 2.0); (num(t233099) - num(element(b_90198, 0.0))); }); (t233101 * ({ Value t233100 = element(b_90198, 3.0); (num(t233100) - num(element(b_90198, 1.0))); })); }); (t233105 > ({ double t233104 = ({ Value t233102 = element(element(B8_90195, a2_90197), 2.0); (num(t233102) - num(element(element(B8_90195, a2_90197), 0.0))); }); (t233104 * ({ Value t233103 = element(element(B8_90195, a2_90197), 3.0); (num(t233103) - num(element(element(B8_90195, a2_90197), 1.0))); })); })); }) ? i_90199 : a2_90197);
}
// face 144013
Value w16505(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_90355 = c[0]; 
(void)({ const Value t233430 = d_90355; set(self, NM(85), t233430, SITE(151714)); t233430; });
return self;
}
// run8 144237
Value w16563(const Call& c) { (void)c;     Value G14_90407 = c[0]; 
return Value(({ double t233487 = (truthy(({ const Value t233482 = get(G14_90407, NM(2027), SITE(151755)); !truthy(t233482) ? t233482 : get(G14_90407, NM(525), SITE(151756)); })) ? (({ double t233481 = ({ Value t233480 = get(G14_90407, NM(99), SITE(151752)); (num(t233480) - num(get(G14_90407, NM(1805), SITE(151753)))); }); (t233481 + (num(get(G14_90407, NM(736), SITE(151754))) / 2.0)); }) + 0.1) : 0.0); double t233488 = ({ Value t233484 = ({ Value t233483 = get(get(G14_90407, NM(330), SITE(151757)), NM(0), SITE(151758)); add(t233483, Value((num(get(get(G14_90407, NM(330), SITE(151759)), NM(97), SITE(151760))) * 0.6))); }); (num(t233484) - num(get(G14_90407, NM(99), SITE(151761)))); }); Jmax(Jmax(Jmax(1.95, t233487), t233488), ({ double t233486 = ({ Value t233485 = get(G14_90407, NM(99), SITE(151762)); (num(t233485) - num(get(get(G14_90407, NM(508), SITE(151763)), NM(0), SITE(151764)))); }); (t233486 + (num(get(get(G14_90407, NM(508), SITE(151765)), NM(97), SITE(151766))) * 0.6)); })); }));
}
// function 144811
Value w16604(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90550 = c.fn->held_()[0];  Value p_90551 = c[0]; 
Value d_90552 = ({ const Value t233952[] = {Value(({ double t233954 = num(({ const Value t233953 = get(get(c2_90550, NM(81), SITE(152020)), NM(2087), SITE(152021)); truthy(t233953) ? t233953 : construct(global(NM(486), SITE(152022)), nullptr, uint32_t(0)); })); (t233954 + (truthy(get(get(c2_90550, NM(81), SITE(152023)), NM(264), SITE(152024))) ? 0.0 : (7.0 * 60000.0))); }))}; construct(global(NM(486), SITE(152025)), t233952, uint32_t(1)); }); double a2_90553 = (std::sin((num(get(c2_90550, NM(93), SITE(152026))) * M_PI)) * 0.16); Value m3_90554 = ({ Value t233957 = ({ const Value t233955 = d_90552; invoke(t233955, NM(1273), SITE(152027), nullptr, uint32_t(0)); }); add(t233957, Value((num(({ const Value t233956 = d_90552; invoke(t233956, NM(3518), SITE(152028), nullptr, uint32_t(0)); })) / 60.0))); });
(void)({ const Value t233958 = p_90551; ({ const Value t233959[] = {Value(0.21), Value(0.36), Value(function(w16606, "", 1, {}, 2)), Value(a2_90553)}; invoke(t233958, NM(404), SITE(152029), t233959, uint32_t(4)); }); });
{ double n3_90560 = 0.0;
for (; (n3_90560 < 12.0); (n3_90560 = (n3_90560 + 1.0))) {
(void)({ const Value t233961 = p_90551; ({ const Value t233962[] = {listed({listed({Value((0.21 + (std::sin((({ double t233963 = n3_90560; (t233963 * num(G.TAU68_4421)); }) / 12.0)) * 0.125))), Value((0.51 + (std::cos((({ double t233964 = n3_90560; (t233964 * num(G.TAU68_4421)); }) / 12.0)) * 0.125)))}), listed({Value((0.21 + (std::sin((({ double t233965 = n3_90560; (t233965 * num(G.TAU68_4421)); }) / 12.0)) * 0.146))), Value((0.51 + (std::cos((({ double t233966 = n3_90560; (t233966 * num(G.TAU68_4421)); }) / 12.0)) * 0.146)))})}), G.INK11_4425, Value((truthy(Jmod(n3_90560, 3.0)) ? 0.006 : 0.012))}; invoke(t233961, NM(156), SITE(152030), t233962, uint32_t(3)); }); });
} }
(void)f16605((({ double t233968 = Jmod(num(({ const Value t233967 = d_90552; invoke(t233967, NM(1272), SITE(152031), nullptr, uint32_t(0)); })), 12.0); (t233968 + (num(m3_90554) / 60.0)); }) / 12.0), 0.085, 0.014, p_90551);
(void)f16605((num(m3_90554) / 60.0), 0.13, 0.009, p_90551);
(void)({ const Value t233969 = p_90551; ({ const Value t233970[] = {Value(0.21), Value(0.51), Value(0.01), G.INK11_4425, Value(0.0)}; invoke(t233969, NM(80), SITE(152032), t233970, uint32_t(5)); }); });
(void)({ const Value t233971 = p_90551; ({ const Value t233972[] = {Value(0.08), Value((-0.075)), Value(0.26), Value(0.06), TX(3708), TX(3709), Value(0.004)}; invoke(t233971, NM(97), SITE(152033), t233972, uint32_t(7)); }); });
(void)({ const Value t233973 = p_90551; ({ const Value t233974[] = {(truthy(get(get(c2_90550, NM(81), SITE(152034)), NM(264), SITE(152035))) ? TX(14691) : TX(14692)), Value(0.21), Value((-0.057)), Value(0.028), TX(3710)}; invoke(t233973, NM(93), SITE(152036), t233974, uint32_t(5)); }); });
return undefined;
}
// function 144909
Value w16634(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_90617 = c.fn->held_()[0]; const Value a2_90618 = c.fn->held_()[1]; const Value t_90619 = c.fn->held_()[2]; const Value pull2_90620 = c.fn->held_()[3]; const Value side7_90621 = c.fn->held_()[4];  Value p2_90622 = c[0]; 
return ({ const Value t234120[] = {p2_90622, hook_90617, a2_90618, t_90619, pull2_90620, side7_90621}; call(G.blockAt_4469, undefined, t234120, uint32_t(6)); });
}
// function 145019
Value w16646(const Call& c) { (void)c;     const Value t234227 = listOf(c[0]); Value t_90676 = element(t234227, 0.0); Value w_90677 = element(t234227, 1.0); Value q2_90678 = element(t234227, 2.0); 
return listed({t_90676, (equal(w_90677, TX(2707)) ? TX(2706) : (equal(w_90677, TX(925)) ? TX(3060) : w_90677)), q2_90678});
}
// at 145141
Value w16669(const Call& c) { (void)c;   const Value w_90730 = c.fn->held_()[0];  Value t_90731 = c[0]; 
return made(SHAPE(2345), {({ const Value t234342 = w_90730; ({ const Value t234343[] = {t_90731}; invoke(t234342, NM(6), SITE(152348), t234343, uint32_t(1)); }); })});
}
// at 145148
Value w16671(const Call& c) { Globals& G = *now_; (void)c;   const Value w_90734 = c.fn->held_()[0]; const Value t0_90735 = c.fn->held_()[1]; const Value P14_90733 = c.fn->held_()[2];  Value t_90736 = c[0]; 
return made(SHAPE(2341), {({ const Value t234357 = w_90734; ({ const Value t234358[] = {t_90736}; invoke(t234357, NM(6), SITE(152359), t234358, uint32_t(1)); }); }), made(SHAPE(2336), {({ const Value t234361 = ({ const Value t234359[] = {t_90736, Value(0.4), Value(4.4)}; call(G.on4_4428, undefined, t234359, uint32_t(3)); }); truthy(t234361) ? t234361 : ({ const Value t234360[] = {t_90736, add(t0_90735, Value(2.8)), add(t0_90735, Value(4.2))}; call(G.on4_4428, undefined, t234360, uint32_t(3)); }); })}), (truthy(({ const Value t234362[] = {t_90736, t0_90735, add(t0_90735, Value(2.6))}; call(G.on4_4428, undefined, t234362, uint32_t(3)); })) ? listed({Value(function(w16672, "", 1, {P14_90733}, 2))}) : Value(array()))});
}
// function 145201
Value w16691(const Call& c) { (void)c;   const Value P14_90773 = c.fn->held_()[0]; const Value t_90776 = c.fn->held_()[1];  Value p_90777 = c[0]; 
return ({ const Value t234480 = p_90777; ({ const Value t234481[] = {add(get(P14_90773, NM(420), SITE(152446)), Value(0.36)), Value(1.5), Value(function(w16692, "", 1, {t_90776}, 2))}; invoke(t234480, NM(404), SITE(152447), t234481, uint32_t(3)); }); });
}
// RARE 145266
Value w16719(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE3_4557;
}
// STORIES 145267
Value w16720(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES2_4556;
}
// function 145760
Value w16780(const Call& c) { (void)c;   const Value n3_90887 = c.fn->held_()[0]; const double pk_90891 = num(c.fn->held_()[1]); const double u_90889 = num(c.fn->held_()[2]); const Value z_90888 = c.fn->held_()[3];  Value p_90892 = c[0]; 
return ({ const Value t234790 = p_90892; ({ const Value t234791[] = {Value(0.0), Value(0.0), Value(function(w16781, "", 1, {n3_90887, Value(pk_90891)}, 2)), Value(0.0), ((std::cos(u_90889) > 0.0) ? z_90888 : Value((-num(z_90888)))), z_90888}; invoke(t234790, NM(404), SITE(152727), t234791, uint32_t(6)); }); });
}
// on5 145825
Value w16793(const Call& c) { (void)c;     Value t_90928 = c[0]; Value a2_90929 = c[1]; Value b_90930 = c[2]; 
return Value((less(t_90928, a2_90929, 3) && less(t_90928, b_90930, 0)));
}
// function 146454
Value w16847(const Call& c) { (void)c;   const Value t_91068 = c.fn->held_()[0];  Value p_91072 = c[0]; 
double f3_91073 = (0.5 + (0.5 * std::sin((num(t_91068) * 40.0))));
(void)({ const Value t235364 = p_91072; ({ const Value t235365[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(((0.02 * f3_91073) + 0.006))}), listed({Value((-0.024)), Value((-0.012))})}), TX(14858), Value(0.0)}; invoke(t235364, NM(571), SITE(153082), t235365, uint32_t(3)); }); });
(void)({ const Value t235366 = p_91072; ({ const Value t235367[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(((0.02 * f3_91073) + 0.006))}), listed({Value(0.024), Value((-0.012))})}), TX(14858), Value(0.0)}; invoke(t235366, NM(571), SITE(153083), t235367, uint32_t(3)); }); });
return undefined;
}
// function 146929
Value w16945(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_91286 = c.fn->held_()[0]; const double L2_91285 = num(c.fn->held_()[1]); const Value R3_91283 = c.fn->held_()[2]; const bool truck3_91288 = truthy(c.fn->held_()[3]); const Value day17_91287 = c.fn->held_()[4]; const Value shop2_91276 = c.fn->held_()[5];  Value p2_91291 = c[0]; 
double W6_91292 = (num(E2_91286) - L2_91285);
{ double a2_91293 = 0.0; double n3_91294 = 0.0;
for (; (a2_91293 < W6_91292); (n3_91294 = (n3_91294 + 1.0))) {
{
double b_91295 = (0.15 + (num(call(R3_91283, undefined, nullptr, uint32_t(0))) * 0.05));
if (!((truck3_91288 && (a2_91293 > 0.3)) && (a2_91293 < 1.95))) {
(void)({ const Value t235988 = p2_91291; ({ const Value t235989[] = {Value(a2_91293), Value(0.0), Value(Jmin((b_91295 - 0.008), (W6_91292 - a2_91293))), Value(2.72), glue({TX(2251), Value(double(i32((62.0 + (num(call(R3_91283, undefined, nullptr, uint32_t(0))) * 22.0))) | i32(0.0))), TX(25), Value(double(i32((48.0 + (num(call(R3_91283, undefined, nullptr, uint32_t(0))) * 16.0))) | i32(0.0))), TX(25), Value(double(i32((34.0 + (num(call(R3_91283, undefined, nullptr, uint32_t(0))) * 12.0))) | i32(0.0))), TX(74)}), Value(0.0)}; invoke(t235988, NM(97), SITE(153545), t235989, uint32_t(6)); }); });
} else {
if ((a2_91293 < 1.95)) {
(void)({ const Value t235990 = p2_91291; ({ const Value t235991[] = {Value(a2_91293), Value(2.32), Value(Jmin(b_91295, (1.95 - a2_91293))), Value(0.4), TX(13046), Value(0.0)}; invoke(t235990, NM(97), SITE(153546), t235991, uint32_t(6)); }); });
}
}
{ double e_91296 = 0.0;
for (; (e_91296 < 3.0); (e_91296 = (e_91296 + 1.0))) {
if (!((truck3_91288 && (a2_91293 > 0.3)) && (a2_91293 < 1.95))) {
(void)({ const Value t235993 = p2_91291; ({ const Value t235994[] = {listed({listed({Value(({ double t235995 = a2_91293; (t235995 + (b_91295 * num(call(R3_91283, undefined, nullptr, uint32_t(0))))); })), Value((0.2 + (num(call(R3_91283, undefined, nullptr, uint32_t(0))) * 2.2)))}), listed({Value(({ double t235996 = a2_91293; (t235996 + (b_91295 * num(call(R3_91283, undefined, nullptr, uint32_t(0))))); })), Value((0.4 + (num(call(R3_91283, undefined, nullptr, uint32_t(0))) * 2.2)))})}), TX(14905), Value(0.006)}; invoke(t235993, NM(156), SITE(153547), t235994, uint32_t(3)); }); });
}
} }
(void)(a2_91293 = (a2_91293 + b_91295));
}
} }
for (Walk t235997(listed({Value(0.55), Value(1.95)})); t235997.next();) { Value y_91297 = t235997.now();
(void)({ const Value t235998 = p2_91291; ({ const Value t235999[] = {Value((truck3_91288 ? 1.95 : 0.0)), y_91297, Value((truck3_91288 ? (W6_91292 - 1.95) : W6_91292)), Value(0.07), TX(14906), Value(0.0)}; invoke(t235998, NM(97), SITE(153548), t235999, uint32_t(6)); }); });
}
(void)({ const Value t236000 = p2_91291; ({ const Value t236001[] = {listed({listed({Value((-0.35)), Value(2.6)}), listed({Value((W6_91292 + 0.35)), Value(2.6)}), listed({Value((W6_91292 + 0.1)), Value(3.5)}), listed({Value(0.1), Value(3.5)})}), TX(14907), Value(0.0)}; invoke(t236000, NM(571), SITE(153549), t236001, uint32_t(3)); }); });
{ double a2_91298 = (-0.3);
for (; (a2_91298 < (W6_91292 + 0.3)); (void)(a2_91298 = (a2_91298 + 0.09))) {
(void)({ const Value t236003 = p2_91291; ({ const Value t236004[] = {listed({listed({Value(a2_91298), Value(2.6)}), listed({({ const Value t236005[] = {Value(a2_91298), Value((W6_91292 / 2.0)), Value(0.06)}; call(G.mix24_4559, undefined, t236005, uint32_t(3)); }), Value(3.5)})}), ((Jmod(a2_91298, 0.18) < 0.09) ? TX(14908) : TX(3476)), Value(0.02)}; invoke(t236003, NM(156), SITE(153550), t236004, uint32_t(3)); }); });
} }
(void)({ const Value t236006 = p2_91291; ({ const Value t236007[] = {Value((-0.35)), Value(2.55), Value((W6_91292 + 0.7)), Value(0.1), TX(13046)}; invoke(t236006, NM(97), SITE(153551), t236007, uint32_t(5)); }); });
(void)({ const Value t236008 = p2_91291; ({ const Value t236009[] = {Value(0.0), Value(3.5), Value(W6_91292), Value(3.0), TX(14898), Value(0.0)}; invoke(t236008, NM(97), SITE(153552), t236009, uint32_t(6)); }); });
if (truck3_91288) {
{
(void)({ const Value t236010 = p2_91291; ({ const Value t236011[] = {Value(0.2), Value(0.0), Value(0.1), Value(2.36), TX(13046)}; invoke(t236010, NM(97), SITE(153553), t236011, uint32_t(5)); }); });
(void)({ const Value t236012 = p2_91291; ({ const Value t236013[] = {Value(1.92), Value(0.0), Value(0.1), Value(2.36), TX(13046)}; invoke(t236012, NM(97), SITE(153554), t236013, uint32_t(5)); }); });
(void)({ const Value t236014 = p2_91291; ({ const Value t236015[] = {Value(0.3), Value(0.0), Value(1.62), Value(0.5), (less(day17_91287, Value(0.5), 1) ? TX(14909) : TX(14910)), Value(0.0)}; invoke(t236014, NM(97), SITE(153555), t236015, uint32_t(6)); }); });
{ double n3_91299 = 0.0;
for (; (n3_91299 < 40.0); (n3_91299 = (n3_91299 + 1.0))) {
{
double a2_91300 = (0.3 + (num(call(R3_91283, undefined, nullptr, uint32_t(0))) * 1.6));
(void)({ const Value t236017 = p2_91291; ({ const Value t236018[] = {listed({listed({Value(a2_91300), Value(0.4)}), listed({Value((a2_91300 + (0.05 * (num(call(R3_91283, undefined, nullptr, uint32_t(0))) - 0.5)))), Value((0.5 + (num(call(R3_91283, undefined, nullptr, uint32_t(0))) * 0.1)))})}), (less(day17_91287, Value(0.5), 1) ? TX(14911) : TX(14912)), Value(0.012)}; invoke(t236017, NM(156), SITE(153556), t236018, uint32_t(3)); }); });
}
} }
(void)({ const Value t236019 = p2_91291; ({ const Value t236020[] = {Value(1.2), Value(0.5), Value(function(w16946, "", 1, {day17_91287}, 2))}; invoke(t236019, NM(404), SITE(153557), t236020, uint32_t(3)); }); });
for (Walk t236021(listed({Value(0.62), Value(1.5)})); t236021.next();) { Value y_91302 = t236021.now();
for (Walk t236022(listed({Value(0.24)})); t236022.next();) { Value a2_91303 = t236022.now();
(void)({ const Value t236023 = p2_91291; ({ const Value t236024[] = {Value((num(a2_91303) - 0.02)), y_91302, Value(0.05), Value(0.12), TX(2393), Value(0.0)}; invoke(t236023, NM(97), SITE(153558), t236024, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t236025 = p2_91291; ({ const Value t236026[] = {Value(0.22), Value(0.0), Value(1.5), Value(2.2), TX(3695), G.INK14_4563, Value(0.02)}; invoke(t236025, NM(97), SITE(153559), t236026, uint32_t(7)); }); });
{ double a2_91304 = 0.24;
for (; (a2_91304 < 1.7); (void)(a2_91304 = (a2_91304 + 0.24))) {
(void)({ const Value t236028 = p2_91291; ({ const Value t236029[] = {Value(a2_91304), Value(0.02), Value(0.22), Value(2.16), glue({TX(2251), Value(double(i32((78.0 + (num(call(R3_91283, undefined, nullptr, uint32_t(0))) * 14.0))) | i32(0.0))), TX(25), Value(double(i32((60.0 + (num(call(R3_91283, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(25), Value(double(i32((42.0 + (num(call(R3_91283, undefined, nullptr, uint32_t(0))) * 8.0))) | i32(0.0))), TX(74)}), Value(0.0)}; invoke(t236028, NM(97), SITE(153560), t236029, uint32_t(6)); }); });
} }
(void)({ const Value t236030 = p2_91291; ({ const Value t236031[] = {listed({listed({Value(0.3), Value(0.3)}), listed({Value(1.64), Value(1.9)})}), TX(3529), Value(0.1)}; invoke(t236030, NM(156), SITE(153561), t236031, uint32_t(3)); }); });
for (Walk t236032(listed({Value(0.35), Value(1.85)})); t236032.next();) { Value y_91305 = t236032.now();
(void)({ const Value t236033 = p2_91291; ({ const Value t236034[] = {Value(0.24), y_91305, Value(1.46), Value(0.1), TX(3529), Value(0.0)}; invoke(t236033, NM(97), SITE(153562), t236034, uint32_t(6)); }); });
}
(void)({ const Value t236035 = p2_91291; ({ const Value t236036[] = {Value(1.56), Value(1.02), Value(0.08), Value(0.16), TX(2393)}; invoke(t236035, NM(97), SITE(153563), t236036, uint32_t(5)); }); });
}
}
(void)({ const Value t236037 = p2_91291; ({ const Value t236038[] = {Value(2.25), Value(1.62), Value(1.75), Value(0.035), TX(13047)}; invoke(t236037, NM(97), SITE(153564), t236038, uint32_t(5)); }); });
{ Box* n3_91306 = box(Value(0.0));
for (bool t236039 = false;; t236039 = true) { if (t236039) { n3_91306 = box(n3_91306->v); (n3_91306->v = Value((num(n3_91306->v) + 1.0)));
 } if (!less(n3_91306->v, Value(7.0), 0)) break;
(void)({ const Value t236040 = p2_91291; ({ const Value t236041[] = {Value((2.36 + (num(n3_91306->v) * 0.235))), Value(1.66), Value(function(w16947, "", 1, {Value(reinterpret_cast<uint64_t>(n3_91306), 0)}, 2))}; invoke(t236040, NM(404), SITE(153565), t236041, uint32_t(3)); }); });
} }
{ Box* n3_91308 = box(Value(0.0));
for (bool t236042 = false;; t236042 = true) { if (t236042) { n3_91308 = box(n3_91308->v); (n3_91308->v = Value((num(n3_91308->v) + 1.0)));
 } if (!less(n3_91308->v, Value(5.0), 0)) break;
(void)({ const Value t236043 = p2_91291; ({ const Value t236044[] = {Value((2.34 + (num(n3_91308->v) * 0.24))), Value(1.28), Value(function(w16948, "", 1, {Value(reinterpret_cast<uint64_t>(n3_91308), 0)}, 2))}; invoke(t236043, NM(404), SITE(153566), t236044, uint32_t(3)); }); });
} }
(void)({ const Value t236045 = p2_91291; ({ const Value t236046[] = {Value(2.25), Value(1.25), Value(1.4), Value(0.03), TX(13047)}; invoke(t236045, NM(97), SITE(153567), t236046, uint32_t(5)); }); });
if ((({ Value t236047 = get(p2_91291, NM(107), SITE(153568)); (num(t236047) * num(get(G.Pen4_3708, NM(74), SITE(153569)))); }) > 90.0)) {
(void)({ const Value t236048 = p2_91291; ({ const Value t236049[] = {TX(14913), Value(2.95), Value(1.19), Value(0.05), TX(4072)}; invoke(t236048, NM(93), SITE(153570), t236049, uint32_t(5)); }); });
}
(void)({ const Value t236050 = p2_91291; ({ const Value t236051[] = {Value(4.35), Value(2.08), Value(function(w16949, "", 1, {shop2_91276, Value(truck3_91288)}, 2))}; invoke(t236050, NM(404), SITE(153571), t236051, uint32_t(3)); }); });
(void)({ const Value t236052 = p2_91291; ({ const Value t236053[] = {Value(4.2), Value(0.3), Value(function(w16950, "", 1, {}, 2))}; invoke(t236052, NM(404), SITE(153572), t236053, uint32_t(3)); }); });
return undefined;
}
// function 148929
Value w17134(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91808 = c[0]; 
const Value t237148 = c2_91808; needObject(t237148); Value P14_91809 = get(t237148, NM(601), SITE(154268)); Value G14_91810 = get(t237148, NM(398), SITE(154269)); Value r_91811 = get(get(G14_91810, NM(330), SITE(154270)), NM(97), SITE(154271)); Value a2_91812 = add(get(P14_91809, NM(420), SITE(154272)), Value(0.5)); double v_91813 = 1.5; Value w_91814 = ({ const Value t237149[] = {TX(2705), get(P14_91809, NM(420), SITE(154273))}; construct(G.Way2_4405, t237149, uint32_t(2)); }); double stop2_91815 = ((num(get(P14_91809, NM(264), SITE(154274))) - num(r_91811)) - 0.05);

double hit2_91817 = 0.0;
while (((hit2_91817 < 6.0) && less(f17135(Value(hit2_91817), a2_91812, v_91813), Value(stop2_91815), 0))) {
(void)(hit2_91817 = (hit2_91817 + 0.01));
}
(void)({ const Value t237160 = ({ const Value t237158 = ({ const Value t237156 = ({ const Value t237154 = ({ const Value t237152 = ({ const Value t237150 = w_91814; ({ const Value t237151[] = {Value(1.0)}; invoke(t237150, NM(613), SITE(154275), t237151, uint32_t(1)); }); }); ({ const Value t237153[] = {TX(907), Value(0.9)}; invoke(t237152, NM(890), SITE(154276), t237153, uint32_t(2)); }); }); ({ const Value t237155[] = {Value(Jmin((stop2_91815 - 0.5), (num(get(P14_91809, NM(264), SITE(154277))) - 0.9))), Value(1.9), made(SHAPE(179), {Value(1.0)})}; invoke(t237154, NM(886), SITE(154278), t237155, uint32_t(3)); }); }); ({ const Value t237157[] = {TX(166), Value(1.0)}; invoke(t237156, NM(890), SITE(154279), t237157, uint32_t(2)); }); }); ({ const Value t237159[] = {get(P14_91809, NM(420), SITE(154280)), Value(1.0)}; invoke(t237158, NM(886), SITE(154281), t237159, uint32_t(2)); }); }); invoke(t237160, NM(82), SITE(154282), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91814, NM(93), SITE(154283)), listed({listed({Value(0.5), TX(2705), TX(15033)})}), listed({listed({Value(0.0), TX(4088), Value(0.0), Value(0.4), Value(hit2_91817)}), listed({Value(hit2_91817), TX(4129), Value(0.0), Value(1.0)})}), Value(function(w17136, "at", 1, {Value(stop2_91815), P14_91809, w_91814, r_91811, G14_91810, a2_91812, c2_91808, Value(v_91813)}, 0))});
}
// function 148953
Value w17143(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91834 = c[0]; 
const Value t237196 = c2_91834; needObject(t237196); Value P14_91835 = get(t237196, NM(601), SITE(154320)); Value G14_91836 = get(t237196, NM(398), SITE(154321)); double d_91837 = (truthy(get(G14_91836, NM(525), SITE(154322))) ? (-1.0) : 1.0); double x_91838 = (truthy(get(G14_91836, NM(525), SITE(154327))) ? ({ double t237197 = (num(get(G14_91836, NM(1805), SITE(154323))) - 0.55); Jmax(t237197, num(get(P14_91835, NM(420), SITE(154324)))); }) : ({ double t237198 = (num(get(G14_91836, NM(507), SITE(154325))) - 0.15); Jmin(t237198, num(add(get(G14_91836, NM(1805), SITE(154326)), Value(0.62)))); })); Value w_91839 = ({ const Value t237199[] = {TX(2705), get(P14_91835, NM(420), SITE(154328))}; construct(G.Way2_4405, t237199, uint32_t(2)); });
(void)({ const Value t237202 = ({ const Value t237200 = w_91839; ({ const Value t237201[] = {Value(x_91838)}; invoke(t237200, NM(886), SITE(154329), t237201, uint32_t(1)); }); }); ({ const Value t237203[] = {Value((-d_91837))}; invoke(t237202, NM(613), SITE(154330), t237203, uint32_t(1)); }); });
Value t0_91840 = get(w_91839, NM(93), SITE(154331));
(void)({ const Value t237212 = ({ const Value t237210 = ({ const Value t237208 = ({ const Value t237206 = ({ const Value t237204 = w_91839; ({ const Value t237205[] = {TX(1091), Value(2.6), made(SHAPE(793), {made(SHAPE(889), {Value(0.62)})})}; invoke(t237204, NM(890), SITE(154332), t237205, uint32_t(3)); }); }); ({ const Value t237207[] = {TX(907), Value(1.8), made(SHAPE(793), {made(SHAPE(889), {Value(0.1)})})}; invoke(t237206, NM(890), SITE(154333), t237207, uint32_t(3)); }); }); ({ const Value t237209[] = {TX(969), Value(1.8)}; invoke(t237208, NM(890), SITE(154334), t237209, uint32_t(2)); }); }); ({ const Value t237211[] = {get(P14_91835, NM(420), SITE(154335))}; invoke(t237210, NM(886), SITE(154336), t237211, uint32_t(1)); }); }); invoke(t237212, NM(82), SITE(154337), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91839, NM(93), SITE(154338)), listed({listed({add(t0_91840, Value(2.9)), TX(2705), TX(15035)})}), listed({listed({add(t0_91840, Value(2.7)), TX(3647), Value(0.0), Value(0.6)})}), Value(function(w17144, "at", 1, {w_91839, t0_91840}, 2))});
}
// function 148965
Value w17147(const Call& c) { (void)c;   const Value t0_91847 = c.fn->held_()[0];  Value q2_91848 = c[0]; 
return listed({Value((num(add(t0_91847, q2_91848)) - 0.02)), TX(609), Value(0.0), Value(0.2)});
}
// takes 149610
Value w17261(const Call& c) { Globals& G = *now_; (void)c;     Value I2_92142 = c[0]; Value k_92143 = c[1]; 
return (truthy(element(G.NAMES11_4682, k_92143)) ? ({ const Value t238031 = element(G.NAMES11_4682, k_92143); ({ const Value t238032[] = {Value(function(w17262, "", 1, {I2_92142}, 2))}; invoke(t238031, NM(4), SITE(155015), t238032, uint32_t(1)); }); }) : ({ const Value t238035 = ({ const Value t238033 = global(NM(2), SITE(155016)); ({ const Value t238034[] = {I2_92142}; invoke(t238033, NM(415), SITE(155017), t238034, uint32_t(1)); }); }); ({ const Value t238036[] = {Value(function(w17263, "", 1, {k_92143}, 2))}; invoke(t238035, NM(4), SITE(155018), t238036, uint32_t(1)); }); }));
}
// gain 149634
Value w17267(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(92), SITE(155055))) ? ({ double t238069 = (num(get(get(self, NM(92), SITE(155051)), NM(90), SITE(155052))) / 0.8); (t238069 * num(get(get(self, NM(92), SITE(155053)), NM(2188), SITE(155054)))); }) : 0.0));
}
// function 150176
Value w17344(const Call& c) { (void)c;     Value q2_92361 = c[0]; 
return Value(!truthy(({ const Value t238969 = listed({TX(622), TX(3504), TX(3612), TX(1131)}); ({ const Value t238970[] = {get(q2_92361, NM(1), SITE(155940))}; invoke(t238969, NM(241), SITE(155941), t238970, uint32_t(1)); }); })));
}
// function 150362
Value w17375(const Call& c) { (void)c;   const Value R3_92439 = c.fn->held_()[0]; const Value G14_92437 = c.fn->held_()[1]; const double up6_92445 = num(c.fn->held_()[2]); const Value a2_92441 = c.fn->held_()[3];  Value p2_92486 = c[0]; 
return ({ const Value t239490 = R3_92439; ({ const Value t239491[] = {p2_92486, G14_92437, Value(up6_92445), a2_92441}; invoke(t239490, NM(2039), SITE(156442), t239491, uint32_t(4)); }); });
}
// base 151560
Value w17592(const Call& c) { Globals& G = *now_; (void)c;     Value p_93048 = c[0]; Value b_93049 = c[1]; 
Value R3_93050 = ({ const Value t240811[] = {Value(23.0)}; call(G.rng7_4763, undefined, t240811, uint32_t(1)); });
(void)({ const Value t240812[] = {p_93048, b_93049}; call(G.sky_4774, undefined, t240812, uint32_t(2)); });
for (Walk t240813(listed({listed({Value((-9.6)), Value(3.6), Value(2.7), TX(15217), Value(1.5)}), listed({Value((-5.4)), Value(3.4), Value(2.3), TX(15218), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), TX(15219), Value(1.8)}), listed({Value(7.2), Value(3.2), Value(2.4), TX(15220), Value(1.6)})})); t240813.next();) { const Value t240814 = listOf(t240813.now()); Value a2_93051 = element(t240814, 0.0); Value w_93052 = element(t240814, 1.0); Value h4_93053 = element(t240814, 2.0); Value c2_93054 = element(t240814, 3.0); Value r_93055 = element(t240814, 4.0);
{
(void)({ const Value t240815 = p_93048; ({ const Value t240816[] = {a2_93051, Value(0.0), w_93052, h4_93053, c2_93054, Value(0.0)}; invoke(t240815, NM(97), SITE(157597), t240816, uint32_t(6)); }); });
(void)({ const Value t240817 = p_93048; ({ const Value t240818[] = {listed({listed({Value((num(a2_93051) - 0.25)), Value((num(h4_93053) - 0.05))}), listed({add(a2_93051, Value((num(w_93052) * 0.5))), add(h4_93053, r_93055)}), listed({add(add(a2_93051, w_93052), Value(0.25)), Value((num(h4_93053) - 0.05))})}), TX(15221), Value(0.0)}; invoke(t240817, NM(571), SITE(157598), t240818, uint32_t(3)); }); });
(void)({ const Value t240819 = p_93048; ({ const Value t240820[] = {add(a2_93051, Value((num(w_93052) * 0.68))), add(h4_93053, Value((num(r_93055) * 0.35))), Value(0.34), Value((num(r_93055) * 0.75)), TX(15222), Value(0.0)}; invoke(t240819, NM(97), SITE(157599), t240820, uint32_t(6)); }); });
for (Walk t240821(listed({listed({Value(0.16), Value(0.95)}), listed({Value(0.62), Value(0.95)})})); t240821.next();) { const Value t240822 = listOf(t240821.now()); Value u_93056 = element(t240822, 0.0); Value y_93057 = element(t240822, 1.0);
(void)({ const Value t240823 = p_93048; ({ const Value t240824[] = {add(a2_93051, Value((num(w_93052) * num(u_93056)))), Value((num(h4_93053) * 0.32)), Value(0.62), Value((num(y_93057) * 0.8)), TX(15223), Value(0.0)}; invoke(t240823, NM(97), SITE(157600), t240824, uint32_t(6)); }); });
}
}
}
(void)({ const Value t240825 = p_93048; ({ const Value t240826[] = {element(b_93049, 0.0), Value(0.0), Value(({ Value t240827 = element(b_93049, 1.0); (num(t240827) - num(element(b_93049, 0.0))); })), Value(1.0), TX(15224), Value(0.0)}; invoke(t240825, NM(97), SITE(157601), t240826, uint32_t(6)); }); });
{ Value a2_93058 = element(b_93049, 0.0);
for (; ({ Value t240829 = a2_93058; less(t240829, element(b_93049, 1.0), 0); }); (void)(a2_93058 = add(a2_93058, Value(0.2)))) {
{
(void)({ const Value t240830 = p_93048; ({ const Value t240831[] = {a2_93058, Value(({ double t240832 = (1.0 + (0.07 * std::sin((num(a2_93058) * 3.0)))); (t240832 + (0.06 * num(call(R3_93050, undefined, nullptr, uint32_t(0))))); })), Value(0.2), ({ Value t240833 = listed({TX(15224), TX(15225), TX(15226)}); element(t240833, double(i32((num(call(R3_93050, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t240830, NM(80), SITE(157602), t240831, uint32_t(5)); }); });
}
} }
{ double i_93059 = 0.0;
for (; ({ double t240836 = i_93059; (t240836 < (({ Value t240835 = element(b_93049, 1.0); (num(t240835) - num(element(b_93049, 0.0))); }) * 14.0)); }); (i_93059 = (i_93059 + 1.0))) {
(void)({ const Value t240837 = p_93048; ({ const Value t240838[] = {({ const Value t240839[] = {element(b_93049, 0.0), element(b_93049, 1.0), call(R3_93050, undefined, nullptr, uint32_t(0))}; call(G.mix31_4760, undefined, t240839, uint32_t(3)); }), Value((0.1 + (num(call(R3_93050, undefined, nullptr, uint32_t(0))) * 0.95))), Value((0.05 + (0.05 * num(call(R3_93050, undefined, nullptr, uint32_t(0)))))), (less(call(R3_93050, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15227) : TX(15228)), Value(0.0)}; invoke(t240837, NM(80), SITE(157603), t240838, uint32_t(5)); }); });
} }
(void)({ const Value t240840[] = {p_93048, b_93049, Value(0.12), TX(15229), TX(15230), R3_93050, Value(16.0)}; call(G.wet5_4775, undefined, t240840, uint32_t(7)); });
(void)({ const Value t240841[] = {p_93048, listed({listed({Value((-1.4)), Value((-0.7)), Value(0.8)}), listed({Value(2.6), Value((-1.2)), Value(1.1)}), listed({Value((-5.2)), Value((-0.9)), Value(1.0)})})}; call(G.pools3_4776, undefined, t240841, uint32_t(2)); });
(void)({ const Value t240842[] = {p_93048, Value((-1.55)), Value(0.0), Value(6.2), R3_93050}; call(G.tree4_4777, undefined, t240842, uint32_t(5)); });
if (less(element(b_93049, 0.0), Value((-7.0)), 0)) {
(void)({ const Value t240843[] = {p_93048, Value((-7.9)), Value(0.0), Value(5.0), R3_93050}; call(G.tree4_4777, undefined, t240843, uint32_t(5)); });
}
(void)({ const Value t240844 = p_93048; ({ const Value t240845[] = {listed({listed({Value(1.55), Value(0.0)}), listed({Value(1.55), Value(4.1)})}), TX(2404), Value(0.09)}; invoke(t240844, NM(215), SITE(157604), t240845, uint32_t(3)); }); });
(void)({ const Value t240846 = p_93048; ({ const Value t240847[] = {listed({listed({Value(1.55), Value(4.1)}), listed({Value(1.5), Value(4.25)}), listed({Value(1.0), Value(4.32)})}), TX(2404), Value(0.06)}; invoke(t240846, NM(215), SITE(157605), t240847, uint32_t(3)); }); });
(void)({ const Value t240848 = p_93048; ({ const Value t240849[] = {TX(15231), TX(15232)}; invoke(t240848, NM(755), SITE(157606), t240849, uint32_t(2)); }); });
for (Walk t240850(listed({Value(0.55), Value(1.05)})); t240850.next();) { Value y_93060 = t240850.now();
(void)({ const Value t240851 = p_93048; ({ const Value t240852[] = {listed({listed({element(b_93049, 0.0), Value((num(y_93060) - 0.15))}), listed({element(b_93049, 1.0), Value((num(y_93060) - 0.15))})}), TX(15233), Value(0.05)}; invoke(t240851, NM(156), SITE(157607), t240852, uint32_t(3)); }); });
}
{ double a2_93061 = std::ceil(num(element(b_93049, 0.0)));
for (; ({ double t240854 = a2_93061; less(Value(t240854), element(b_93049, 1.0), 0); }); (void)(a2_93061 = (a2_93061 + 1.5))) {
(void)({ const Value t240855 = p_93048; ({ const Value t240856[] = {Value(a2_93061), Value((-0.1)), Value(0.1), Value(1.15), TX(15233), Value(1.0)}; invoke(t240855, NM(97), SITE(157608), t240856, uint32_t(6)); }); });
} }
return undefined;
}
// hens 151654
Value w17599(const Call& c) { Globals& G = *now_; (void)c;     Value p_93097 = c[0]; Value c2_93098 = c[1]; Value front5_93099 = c[2]; 
const Value t240937 = c2_93098; needObject(t240937); Value t_93100 = get(t240937, NM(93), SITE(157641)); Value T4_93101 = get(t240937, NM(798), SITE(157642));
(void)({ const Value t240938 = G.HENS_4792; ({ const Value t240939[] = {Value(function(w17600, "", 2, {T4_93101, t_93100, front5_93099, p_93097, c2_93098}, 2))}; invoke(t240938, NM(12), SITE(157643), t240939, uint32_t(1)); }); });
return undefined;
}
// function 151675
Value w17601(const Call& c) { Globals& G = *now_; (void)c;   const Value col_93107 = c.fn->held_()[0];  Value p2_93121 = c[0]; 
return ({ const Value t240964 = p2_93121; ({ const Value t240965[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.014), element(element(G.COLS5_4793, col_93107), 1.0), Value(0.0)}; invoke(t240964, NM(586), SITE(157652), t240965, uint32_t(6)); }); });
}
// place5 151867
Value w17623(const Call& c) { (void)c;     Value d_93243 = c[0]; 
Box* a2_93244 = box(Value(0.0));
return ({ const Value t241237 = ({ const Value t241235 = get(d_93243, NM(1654), SITE(157777)); ({ const Value t241236[] = {Value(0.0), Value(5.0)}; invoke(t241235, NM(187), SITE(157778), t241236, uint32_t(2)); }); }); ({ const Value t241238[] = {Value(function(w17624, "", 1, {Value(reinterpret_cast<uint64_t>(a2_93244), 0)}, 2))}; invoke(t241237, NM(41), SITE(157779), t241238, uint32_t(1)); }); });
}
// function 153523
Value w17840(const Call& c) { (void)c;     Value p2_94131 = c[0]; 
return ({ const Value t243701 = p2_94131; ({ const Value t243702[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t243701, NM(281), SITE(159737), t243702, uint32_t(4)); }); });
}
// function 153873
Value w17884(const Call& c) { (void)c;   const Value u_94327 = c.fn->held_()[0]; const Value c2_94334 = c.fn->held_()[1]; const Value a2_94329 = c.fn->held_()[2]; const double e_94336 = num(c.fn->held_()[3]); const double v_94337 = num(c.fn->held_()[4]); const Value b_94330 = c.fn->held_()[5];  Value p2_94343 = c[0]; 
(void)({ const Value t244206 = p2_94343; ({ const Value t244207[] = {listed({f17883(Value(Jmax(0.0, (num(u_94327) - 0.2))), a2_94329, e_94336, v_94337, b_94330), f17883(u_94327, a2_94329, e_94336, v_94337, b_94330)}), c2_94334, Value(0.045)}; invoke(t244206, NM(156), SITE(160050), t244207, uint32_t(3)); }); });
const Value t244208 = listOf(f17883(u_94327, a2_94329, e_94336, v_94337, b_94330)); Value x_94344 = element(t244208, 0.0); Value y_94345 = element(t244208, 1.0);
(void)({ const Value t244209 = p2_94343; ({ const Value t244210[] = {x_94344, y_94345, Value(0.036), TX(15608), Value(0.0)}; invoke(t244209, NM(80), SITE(160051), t244210, uint32_t(5)); }); });
return undefined;
}
// live 154652
Value w18002(const Call& c) { Globals& G = *now_; (void)c;     Value p_94756 = c[0]; Value t_94757 = c[1]; 
(void)({ const Value t245184[] = {p_94756, made(SHAPE(2441), {Value(15.0), Value(1.0)}), Value(8.2), Value(1.0)}; call(G.auto_4900, undefined, t245184, uint32_t(4)); });
(void)({ const Value t245185[] = {p_94756, Value(2.0), TX(4135), made(SHAPE(2502), {t_94757, Value((less(t_94757, Value(2.0), 0) ? 1.0 : (-1.0))), (less(t_94757, Value(2.0), 0) ? TX(638) : (less(t_94757, Value(4.4), 0) ? TX(663) : TX(797)))})}; call(G.man2_4896, undefined, t245185, uint32_t(4)); });
return undefined;
}
// function 154782
Value w18023(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94811 = c[0]; 
(void)({ const Value t245336 = p2_94811; ({ const Value t245337[] = {Value(0.03), Value(0.07), Value(0.4), Value(0.012)}; invoke(t245336, NM(281), SITE(160555), t245337, uint32_t(4)); }); });
(void)({ const Value t245338 = p2_94811; ({ const Value t245339[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.016), TX(14892), G.INK21_4886, Value(0.003), Value(0.003)}; invoke(t245338, NM(97), SITE(160556), t245339, uint32_t(8)); }); });
(void)({ const Value t245340 = p2_94811; ({ const Value t245341[] = {Value(0.05), Value(0.0), Value(0.055), Value(0.016), TX(3828), G.INK21_4886, Value(0.003), Value(0.003)}; invoke(t245340, NM(97), SITE(160557), t245341, uint32_t(8)); }); });
(void)({ const Value t245342 = p2_94811; ({ const Value t245343[] = {Value(0.104), Value(0.001), Value(0.012), Value(0.014), TX(15758), Value(0.0)}; invoke(t245342, NM(97), SITE(160558), t245343, uint32_t(6)); }); });
{ double i_94812 = 0.0;
for (; (i_94812 < 5.0); (i_94812 = (i_94812 + 1.0))) {
(void)({ const Value t245345 = p2_94811; ({ const Value t245346[] = {Value((0.12 + (0.05 * num(({ const Value t245347[] = {Value(1.0), Value(i_94812)}; call(G.hash_29, undefined, t245347, uint32_t(2)); }))))), Value(((-0.01) + (0.02 * num(({ const Value t245348[] = {Value(2.0), Value(i_94812)}; call(G.hash_29, undefined, t245348, uint32_t(2)); }))))), Value(0.012), Value(0.005), TX(3823), Value(0.0)}; invoke(t245345, NM(97), SITE(160559), t245346, uint32_t(6)); }); });
} }
return undefined;
}
// back 155181
Value w18092(const Call& c) { Globals& G = *now_; (void)c;     Value p_94977 = c[0]; 
(void)({ const Value t245891[] = {p_94977, Value(1.5), Value(0.42)}; call(G.board8_4916, undefined, t245891, uint32_t(3)); });
(void)({ const Value t245892 = p_94977; ({ const Value t245893[] = {Value(0.115), Value(0.3), Value(function(w18093, "", 1, {}, 2))}; invoke(t245892, NM(404), SITE(160741), t245893, uint32_t(3)); }); });
return undefined;
}
// draw 155313
Value w18118(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(799), SITE(160898)))) {
(void)({ const Value t246078 = self; invoke(t246078, NM(3750), SITE(160899), nullptr, uint32_t(0)); });
}
Value E2_95054 = get(self, NM(399), SITE(160900)); Value x_95055 = get(self, NM(0), SITE(160901)); Value t_95056 = ({ const Value t246079 = self; invoke(t246079, NM(907), SITE(160902), nullptr, uint32_t(0)); }); Value p_95057 = ({ const Value t246080[] = {x_95055, get(self, NM(1122), SITE(160903))}; construct(G.Pen8_4884, t246080, uint32_t(2)); }); Value at11_95058 = Value(function(w18119, "at11", 1, {p_95057, self}, 2));
(void)({ const Value t246081 = x_95055; ({ const Value t246082[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t246081, NM(1008), SITE(160904), t246082, uint32_t(6)); }); });
(void)({ const Value t246083 = x_95055; ({ const Value t246084[] = {get(self, NM(799), SITE(160905)), Value(0.0), Value(0.0)}; invoke(t246083, NM(152), SITE(160906), t246084, uint32_t(3)); }); });
(void)({ const Value t246085[] = {Value(function(w18120, "", 1, {E2_95054, t_95056}, 2))}; call(at11_95058, undefined, t246085, uint32_t(1)); });
if (truthy(lengthOf(get(get(self, NM(601), SITE(160907)), NM(522), SITE(160908)), SITE(160909)))) {
(void)({ const Value t246086[] = {Value(function(w18121, "", 1, {self}, 2))}; call(at11_95058, undefined, t246086, uint32_t(1)); });
}
if (truthy(get(E2_95054, NM(687), SITE(160910)))) {
(void)({ const Value t246087 = self; ({ const Value t246088[] = {get(self, NM(233), SITE(160911)), ({ const Value t246089 = E2_95054; ({ const Value t246090[] = {t_95056}; invoke(t246089, NM(687), SITE(160912), t246090, uint32_t(1)); }); })}; invoke(t246087, NM(217), SITE(160913), t246088, uint32_t(2)); }); });
}
(void)({ const Value t246091 = TX(1722); set(x_95055, NM(273), t246091, SITE(160914)); t246091; });
(void)({ const Value t246092 = x_95055; ({ const Value t246093[] = {get(self, NM(233), SITE(160915)), Value(0.0), Value(0.0)}; invoke(t246092, NM(152), SITE(160916), t246093, uint32_t(3)); }); });
(void)({ const Value t246094 = TX(98); set(x_95055, NM(273), t246094, SITE(160917)); t246094; });
if (truthy(get(E2_95054, NM(454), SITE(160918)))) {
(void)({ const Value t246095[] = {Value(function(w18122, "", 1, {E2_95054, t_95056}, 2))}; call(at11_95058, undefined, t246095, uint32_t(1)); });
}
return undefined;
}
// function 155338
Value w18128(const Call& c) { Globals& G = *now_; (void)c;     Value __95069 = c[0]; Value n3_95070 = c[1]; 
return glue({Value(Jround(({ Value t246120 = ({ const Value t246119[] = {n3_95070}; call(G.num4_4928, undefined, t246119, uint32_t(1)); }); (num(t246120) * num(element(get(get(G.U_107, NM(524), SITE(160939)), NM(867), SITE(160940)), 0.0))); }))), TX(15879)});
}
// event 155838
Value w18228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95256 = c[0]; 
Value s2_95257 = get(self, NM(81), SITE(161861)); Value cars6_95258 = get(v_95256, NM(1847), SITE(161862)); Value out7_95259 = listed({({ const Value t246970 = self; invoke(t246970, NM(1941), SITE(161863), nullptr, uint32_t(0)); }), glue({TX(15989), ({ const Value t246971[] = {get(v_95256, NM(60), SITE(161864))}; call(G.h3_4931, undefined, t246971, uint32_t(1)); }), TX(4446)})}); Value can5_95260 = ({ const Value t246974 = ({ const Value t246972 = cars6_95258; ({ const Value t246973[] = {Value(function(w18229, "", 1, {}, 2))}; invoke(t246972, NM(447), SITE(161865), t246973, uint32_t(1)); }); }); ({ const Value t246975[] = {Value(function(w18230, "", 1, {}, 2))}; invoke(t246974, NM(8), SITE(161866), t246975, uint32_t(1)); }); });
Box* main_95261 = box(null);
for (Walk t246976(cars6_95258); t246976.next();) { Value g_95264 = t246976.now();
{
Value enter2_95265 = ({ const Value t246977 = get(g_95264, NM(1843), SITE(161867)); ({ const Value t246978[] = {Value(function(w18231, "", 1, {}, 2))}; invoke(t246977, NM(326), SITE(161868), t246978, uint32_t(1)); }); }); Value rest5_95266 = ({ const Value t246979 = get(g_95264, NM(1843), SITE(161869)); ({ const Value t246980[] = {Value(function(w18232, "", 1, {enter2_95265}, 2))}; invoke(t246979, NM(4), SITE(161870), t246980, uint32_t(1)); }); });
if (truthy(({ const Value t246982 = ({ const Value t246981 = enter2_95265; !truthy(t246981) ? t246981 : Value(!truthy(main_95261->v)); }); !truthy(t246982) ? t246982 : Value(!truthy(get(enter2_95265, NM(820), SITE(161871)))); }))) {
{
(void)(main_95261->v = enter2_95265);
}
}
if (truthy(({ const bool t246988 = (!truthy(can5_95260) && !truthy(main_95261->v)); !t246988 ? Value(t246988) : ({ const Value t246983 = regex(TX(3367), ""); ({ const Value t246984[] = {({ Value t246986; t246986 = ({ const Value t246987 = enter2_95265; if (t246987.none()) goto L246985; get(t246987, NM(820), SITE(161872)); }); L246985: t246986; })}; invoke(t246983, NM(186), SITE(161873), t246984, uint32_t(1)); }); }); }))) {
(void)(main_95261->v = ({ const Value t246991 = ({ const Value t246989 = get(g_95264, NM(1843), SITE(161874)); ({ const Value t246990[] = {Value(function(w18233, "", 1, {}, 2))}; invoke(t246989, NM(326), SITE(161875), t246990, uint32_t(1)); }); }); truthy(t246991) ? t246991 : null; }));
}
(void)({ const Value t246992 = out7_95259; ({ const Value t246993[] = {glue({TX(15958), (!looseEqual(get(g_95264, NM(78), SITE(161876)), null) ? glue({TX(15997), ({ const Value t246994[] = {g_95264}; call(G.pic_4924, undefined, t246994, uint32_t(1)); }), TX(4392)}) : TX(26)), (truthy(get(g_95264, NM(1829), SITE(161878))) ? glue({TX(15998), ({ const Value t246995[] = {get(g_95264, NM(1829), SITE(161877))}; call(G.h3_4931, undefined, t246995, uint32_t(1)); }), TX(15947)}) : TX(26)), (truthy(get(g_95264, NM(60), SITE(161880))) ? glue({TX(14529), ({ const Value t246996[] = {get(g_95264, NM(60), SITE(161879))}; call(G.h3_4931, undefined, t246996, uint32_t(1)); }), TX(4446)}) : TX(26)), (truthy(({ const Value t246999 = enter2_95265; !truthy(t246999) ? t246999 : Value(!equal(enter2_95265, main_95261->v)); })) ? ({ const Value t246997 = self; ({ const Value t246998[] = {enter2_95265}; invoke(t246997, NM(1345), SITE(161881), t246998, uint32_t(1)); }); }) : TX(26)), ({ const Value t247004 = ({ const Value t247002 = ({ const Value t247000 = rest5_95266; ({ const Value t247001[] = {Value(function(w18234, "", 1, {Value(reinterpret_cast<uint64_t>(main_95261), 0)}, 2))}; invoke(t247000, NM(4), SITE(161882), t247001, uint32_t(1)); }); }); ({ const Value t247003[] = {Value(function(w18235, "", 1, {self}, 2))}; invoke(t247002, NM(41), SITE(161883), t247003, uint32_t(1)); }); }); ({ const Value t247005[] = {TX(26)}; invoke(t247004, NM(42), SITE(161884), t247005, uint32_t(1)); }); }), TX(4392)})}; invoke(t246992, NM(5), SITE(161885), t246993, uint32_t(1)); }); });
}
}
return made(SHAPE(2546), {get(v_95256, NM(1829), SITE(161886)), get(v_95256, NM(1477), SITE(161887)), listed({TX(2713)}), ({ const Value t247006 = out7_95259; ({ const Value t247007[] = {TX(26)}; invoke(t247006, NM(42), SITE(161888), t247007, uint32_t(1)); }); }), (truthy(main_95261->v) ? ({ const Value t247008 = self; ({ const Value t247009[] = {main_95261->v, get(main_95261->v, NM(451), SITE(161889))}; invoke(t247008, NM(1852), SITE(161890), t247009, uint32_t(2)); }); }) : glue({TX(15999)}))});
}
// function 155943
Value w18282(const Call& c) { (void)c;     Value c2_95386 = c[0]; 
return get(c2_95386, NM(1852), SITE(162211));
}
// noLamps 156784
Value w18373(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.shut2_4976 || (!less(get(get(G.host3_4947, NM(907), SITE(162795)), NM(1366), SITE(162796)), Value(0.0), 1) && ({ ({ const Value t247952[] = {TX(16208), TX(26), Value(1400.0)}; call(G.say3_6156, undefined, t247952, uint32_t(3)); }); (true); }))));
}
// function 156845
Value w18380(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5038 = Value(0.0));
(void)({ const Value t247991[] = {Value(false)}; call(G.power_5044, undefined, t247991, uint32_t(1)); });
return undefined;
}
// showEar 156996
Value w18422(const Call& c) { Globals& G = *now_; (void)c;     Value t248114 = c[0]; if (t248114.undef()) t248114 = ({ Value t248116 = ({ const Value t248115[] = {Value(1.0)}; call(G.ears3_5063, undefined, t248115, uint32_t(1)); }); element(t248116, get(G.S36_4966, NM(692), SITE(162959))); }); Value s2_95530 = t248114; Value t248117 = c[1]; if (t248117.undef()) t248117 = TX(16218); Value what_95531 = t248117; 
Value e_95532 = ({ const Value t248118[] = {TX(16219)}; call(G.__4939, undefined, t248118, uint32_t(1)); });
(void)({ const Value t248119[] = {Value(function(w18423, "", 0, {e_95532}, 2))}; call(global(NM(2271), SITE(162960)), undefined, t248119, uint32_t(1)); });
(void)({ const Value t248120 = s2_95530; set(e_95532, NM(2172), t248120, SITE(162961)); t248120; });
(void)({ const Value t248121 = e_95532; ({ const Value t248122[] = {TX(4430), glue({what_95531, TX(2585), s2_95530})}; invoke(t248121, NM(2217), SITE(162962), t248122, uint32_t(2)); }); });
(void)({ const Value t248123 = get(e_95532, NM(43), SITE(162963)); ({ const Value t248124[] = {TX(2934)}; invoke(t248123, NM(432), SITE(162964), t248124, uint32_t(1)); }); });
(void)({ const Value t248125[] = {G.earT_5064}; call(global(NM(1219), SITE(162965)), undefined, t248125, uint32_t(1)); });
(void)(G.earT_5064 = ({ const Value t248126[] = {Value(function(w18424, "", 0, {e_95532}, 2)), Value(1300.0)}; call(global(NM(999), SITE(162966)), undefined, t248126, uint32_t(2)); }));
return undefined;
}
// togThree 157064
Value w18429(const Call& c) { Globals& G = *now_; (void)c;      
if ((!equal(get(G.S36_4966, NM(288), SITE(163019)), TX(2607)) && !equal(get(G.S36_4966, NM(288), SITE(163020)), TX(15)))) {
return undefined;
}
(void)({ const Value t248171 = G.tour_5129; ({ const Value t248172[] = {Value(!truthy(get(get(G.tour_5129, NM(150), SITE(163021)), NM(2236), SITE(163022))))}; invoke(t248171, NM(843), SITE(163023), t248172, uint32_t(1)); }); });
(void)f5411();
return undefined;
}
// function 157239
Value w18467(const Call& c) { (void)c;   const Value fr_95582 = c.fn->held_()[0]; const Value m3_95581 = c.fn->held_()[1];  const Value t248328 = listOf(c[0]); Value g_95583 = element(t248328, 0.0); Value ks_95584 = element(t248328, 1.0); 
Value q2_95585 = ({ const Value t248331 = ({ const Value t248329 = ks_95584; ({ const Value t248330[] = {Value(function(w18468, "", 1, {fr_95582, m3_95581}, 2))}; invoke(t248329, NM(41), SITE(163184), t248330, uint32_t(1)); }); }); ({ const Value t248332[] = {TX(26)}; invoke(t248331, NM(42), SITE(163185), t248332, uint32_t(1)); }); });
return ({ const Value t248333 = q2_95585; !truthy(t248333) ? t248333 : glue({TX(4381), g_95583, TX(14528), q2_95585}); });
}
// sound 157261
Value w18478(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t248414[] = {TX(975), TX(16218), ({ const Value t248415[] = {Value(1.0)}; call(G.ears3_5063, undefined, t248415, uint32_t(1)); }), get(G.S36_4966, NM(692), SITE(163281))}; call(G.ask_5098, undefined, t248414, uint32_t(4)); }), ({ const Value t248416[] = {TX(4683), TX(16371), get(G.S36_4966, NM(2189), SITE(163282)), Value(1.4)}; call(G.slide2_5101, undefined, t248416, uint32_t(4)); }), ({ const Value t248419 = ({ const Value t248417 = listed({listed({TX(1335), TX(16372)}), listed({TX(16260), TX(16261)}), listed({TX(2607), TX(16373)}), listed({TX(2863), TX(16374)}), listed({TX(2520), TX(16375)}), listed({TX(778), TX(16376)}), listed({TX(2622), TX(4395)}), listed({TX(16377), TX(16378)}), listed({TX(4307), TX(16379)}), listed({TX(13477), TX(16380)}), listed({TX(162), TX(16381)}), listed({TX(302), TX(16382)}), listed({TX(725), TX(16383)}), listed({TX(3491), TX(16384)}), listed({TX(16385), TX(16386)}), listed({TX(1117), TX(16387)})}); ({ const Value t248418[] = {Value(function(w18479, "", 1, {}, 2))}; invoke(t248417, NM(41), SITE(163283), t248418, uint32_t(1)); }); }); ({ const Value t248420[] = {TX(26)}; invoke(t248419, NM(42), SITE(163284), t248420, uint32_t(1)); }); }), ({ const Value t248421[] = {TX(16388), TX(16389), listed({TX(16277), TX(16278)}), get(G.S36_4966, NM(2197), SITE(163285)), TX(16390)}; call(G.ask_5098, undefined, t248421, uint32_t(5)); }), call(G.talks_5099, undefined, nullptr, uint32_t(0))});
}
// padPut 157297
Value w18503(const Call& c) { Globals& G = *now_; (void)c;     Value o_95644 = c[0]; 
(void)({ const Value t248578 = G.store4_3934; ({ const Value t248579[] = {TX(82), ({ Obj* t248580 = object(2); copyInto(t248580, ({ const Value t248581 = G.store4_3934; ({ const Value t248582[] = {TX(82), Value(object())}; invoke(t248581, NM(147), SITE(163442), t248582, uint32_t(2)); }); })); copyInto(t248580, o_95644); Value{t248580}; })}; invoke(t248578, NM(150), SITE(163443), t248579, uint32_t(2)); }); });
(void)f5424();
return undefined;
}
// sound 157318
Value w18509(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t248596[] = {made(SHAPE(2559), {({ Obj* t248597 = object(1); copyInto(t248597, G.MIX2_4962); Value{t248597}; }), Value(0.9), Value(0.0), ({ Obj* t248598 = object(1); copyInto(t248598, G.TALKS_4965); Value{t248598}; }), Value(0.0)})}; call(G.put4_5116, undefined, t248596, uint32_t(1)); });
(void)({ const Value t248599 = G.pa_4948; ({ const Value t248600[] = {get(G.S36_4966, NM(2193), SITE(163452))}; invoke(t248599, NM(2231), SITE(163453), t248600, uint32_t(1)); }); });
(void)f5373();
return undefined;
}
// function 157348
Value w18520(const Call& c) { Globals& G = *now_; (void)c;   const Value l_95656 = c.fn->held_()[0];  Value k_95657 = c[0]; 
return Value(({ Value t248640 = element(get(G.S36_4966, NM(2184), SITE(163475)), k_95657); equal(t248640, element(l_95656, k_95657)); }));
}
// function 157864
Value w18602(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t249065 = G.held5_5137; invoke(t249065, NM(149), SITE(163861), nullptr, uint32_t(0)); });
(void)({ const Value t249066[] = {Value(0.0)}; call(G.setGas_5006, undefined, t249066, uint32_t(1)); });
(void)({ const Value t249067[] = {Value(0.0)}; call(G.setBrake_5007, undefined, t249067, uint32_t(1)); });
(void)call(G.aUp_5047, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_5057, undefined, nullptr, uint32_t(0));
(void)f5398(Value(false));
(void)({ const Value t249068[] = {Value(false)}; call(G.horn2_5028, undefined, t249068, uint32_t(1)); });
(void)call(G.lampUp_5032, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 157931
Value w18625(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togThree_5073, undefined, nullptr, uint32_t(0));
}
void endOf9() {}
extern const Place PLACES9[] = {{(const void*)f15, "roadshape.js:79 lightAt"},
{(const void*)w80, "leafwork.js:28 function"},
{(const void*)w110, "germanykit.js:28 truss"},
{(const void*)f137, "waterface.js:10 driftOf"},
{(const void*)w282, "road.js:131 fuel"},
{(const void*)w372, "road.js:190 function"},
{(const void*)f402, "edgelight.js:5 crest"},
{(const void*)w471, "figure.js:151 function"},
{(const void*)w488, "figure.js:167 function"},
{(const void*)w655, "wildkin.js:55 function"},
{(const void*)w753, "roadstop.js:51 r"},
{(const void*)g891, "stationlocal.js:92 function"}, {(const void*)w891, "stationlocal.js:92 function"},
{(const void*)g983, "stationlocal.js:147 function"}, {(const void*)w983, "stationlocal.js:147 function"},
{(const void*)g990, "stationlocal.js:149 function"}, {(const void*)w990, "stationlocal.js:149 function"},
{(const void*)g1015, "stationlocal.js:168 function"}, {(const void*)w1015, "stationlocal.js:168 function"},
{(const void*)g1104, "stationwild.js:50 function"}, {(const void*)w1104, "stationwild.js:50 function"},
{(const void*)g1139, "stationwild.js:60 function"}, {(const void*)w1139, "stationwild.js:60 function"},
{(const void*)w1245, "stationrest.js:74 function"},
{(const void*)g1355, "stationmoon.js:29 function"}, {(const void*)w1355, "stationmoon.js:29 function"},
{(const void*)g1363, "stationmoon.js:31 function"}, {(const void*)w1363, "stationmoon.js:31 function"},
{(const void*)w1372, "stationmoon.js:33 function"},
{(const void*)w1385, "stationmoon.js:35 function"},
{(const void*)w1422, "africabeasts.js:87 function"},
{(const void*)w1449, "carlines.js:79 function"},
{(const void*)w1648, "roadcut.js:48 function"},
{(const void*)f1804, "clouds.js:233 flash"},
{(const void*)w1981, "roadview.js:459 r"},
{(const void*)w2009, "roadview.js:507 function"},
{(const void*)w2153, "roadview.js:261 function"},
{(const void*)w2187, "roadview.js:591 function"},
{(const void*)f2214, "roadview.js:746 G14"},
{(const void*)w2237, "alpsland.js:67 function"},
{(const void*)f2423, "nevadacity.js:152 skyrow"},
{(const void*)w2448, "africahouses.js:23 tinhouse"},
{(const void*)w2516, "stalls.js:30 function"},
{(const void*)f2521, "stalls.js:40 heap3"},
{(const void*)f2657, "asiaplaces.js:87 oldhouse"},
{(const void*)f2735, "asiabazaar.js:44 q2"},
{(const void*)w2772, "floridaview.js:305 function"},
{(const void*)f2849, "moonlock.js:15 locksFor"},
{(const void*)f2927, "mooncity.js:78 house4"},
{(const void*)w2981, "mooncity.js:128 function"},
{(const void*)w3077, "mooncity.js:247 span"},
{(const void*)f3125, "moonlockview.js:75 frame2"},
{(const void*)w3142, "moonlockview.js:107 function"},
{(const void*)w3218, "dreamview.js:172 function"},
{(const void*)w3268, "japantokyo.js:15 function"},
{(const void*)f3382, "japantokyo.js:227 overCity"}, {(const void*)w3382, "japantokyo.js:227 overCity"},
{(const void*)f3394, "japantowns.js:25 shrine2"},
{(const void*)f3580, "form3.js:62 push"},
{(const void*)w3585, "form3.js:63 function"},
{(const void*)w3637, "form3.js:112 function"},
{(const void*)w3659, "form3.js:117 function"},
{(const void*)f3697, "houses.js:13 of2"},
{(const void*)f3845, "skin.js:26 add9"},
{(const void*)w3856, "skin.js:37 function"},
{(const void*)w3995, "solid.js:110 function"},
{(const void*)w4001, "solid.js:111 function"},
{(const void*)w4018, "solid.js:124 function"},
{(const void*)w4137, "fork.js:24 function"},
{(const void*)f4160, "scene.js:111 rolled"},
{(const void*)w4235, "stage.js:14 function"},
{(const void*)w4344, "builder.js:59 function"},
{(const void*)w4625, "shoprudy.js:31 function"},
{(const void*)w4654, "shoprudy.js:39 function"},
{(const void*)w4670, "shoprudy.js:53 function"},
{(const void*)w4893, "shophome.js:64 function"},
{(const void*)w4936, "shopshed.js:23 function"},
{(const void*)w5024, "shopshed.js:224 view"},
{(const void*)w5144, "shopacts.js:23 function"},
{(const void*)f5205, "shopacts.js:109 rollbar"}, {(const void*)w5205, "shopacts.js:109 rollbar"},
{(const void*)f5252, "shopvoice.js:78 go4"},
{(const void*)f5257, "shopdeal.js:11 edge5"},
{(const void*)f5310, "shopbig.js:23 dx"},
{(const void*)w5444, "shim.js:2 querySelector"},
{(const void*)w5548, "motion.js:72 both"},
{(const void*)w5560, "motion.js:104 soft"},
{(const void*)w5585, "draw.js:7 fix"},
{(const void*)w5641, "draw.js:161 draw"},
{(const void*)w5862, "dials2.js:418 function"},
{(const void*)w5878, "dials.js:6 clamp3"},
{(const void*)w5927, "dials.js:111 fuel"},
{(const void*)w6012, "dials.js:322 arc"},
{(const void*)w6251, "germanyview.js:86 function"},
{(const void*)w6265, "germanyview.js:92 function"},
{(const void*)w6301, "germanchurches.js:57 kindAt"},
{(const void*)w6303, "germanchurches.js:62 function"},
{(const void*)f6370, "alpsview.js:33 X"},
{(const void*)w6403, "alpsview.js:72 function"},
{(const void*)w6455, "alpsview.js:148 skiers"},
{(const void*)w6465, "alpsview.js:158 photo"},
{(const void*)w6511, "germanysights.js:88 tvskyline"},
{(const void*)w6536, "germanysights.js:128 ruin"},
{(const void*)w6575, "germanyland.js:21 function"},
{(const void*)w6618, "germanyland.js:74 function"},
{(const void*)w6645, "germanyregions.js:7 day"},
{(const void*)w6679, "germanylittles.js:28 quayanglers"},
{(const void*)w6685, "germanylittles.js:41 pickers"},
{(const void*)w6733, "germanylittles.js:120 borderstone"},
{(const void*)w6789, "roadcars.js:68 farm"},
{(const void*)w6811, "roadhorn.js:16 rnd"},
{(const void*)w6837, "roaddrivers.js:80 constructor"},
{(const void*)w7003, "traffic.js:18 usual"},
{(const void*)w7073, "figure.js:36 squat"},
{(const void*)w7129, "figure.js:93 write"},
{(const void*)f7331, "stationroom.js:46 most"},
{(const void*)w7573, "stationmoon.js:7 group4"},
{(const void*)w7629, "stationlife.js:105 inCar"},
{(const void*)w7640, "stationlife.js:105 dash"},
{(const void*)w7709, "stationlife.js:194 block"},
{(const void*)w7729, "stationlife.js:213 one"},
{(const void*)w7781, "stationlife.js:256 hat"},
{(const void*)w7898, "paint.js:73 cloudy"},
{(const void*)w7918, "paint.js:91 function"},
{(const void*)w7923, "paint.js:98 other"},
{(const void*)w7927, "carvents.js:39 ventsOf"},
{(const void*)w7949, "carart.js:1270 function"},
{(const void*)w8152, "cloudpaint.js:157 function"},
{(const void*)w8157, "cloudpaint.js:167 as"},
{(const void*)w8173, "leaf.js:5 wipe"},
{(const void*)w8295, "wild.js:102 dress"},
{(const void*)w8422, "light.js:154 step"},
{(const void*)w8580, "alpsvillage.js:12 terrace2"},
{(const void*)w8631, "alpsland.js:10 lake2"},
{(const void*)w8681, "alpsregions.js:7 larchwood"},
{(const void*)w8738, "alpslittles.js:62 summitcross"},
{(const void*)w8767, "alps.js:45 function"},
{(const void*)w8778, "alps.js:88 function"},
{(const void*)w8853, "nevadaview.js:200 ranch"},
{(const void*)w8871, "nevadaview.js:229 pinnacle"},
{(const void*)w8914, "nevadaview.js:279 cross"},
{(const void*)w8958, "nevadaland.js:17 badlands"},
{(const void*)w8963, "nevadaland.js:23 function"},
{(const void*)w9001, "nevadaland.js:139 palmRow"},
{(const void*)w9028, "nevadaregions.js:7 regions5"},
{(const void*)w9063, "nevadathird.js:10 species"},
{(const void*)w9101, "nevadasights.js:36 function"},
{(const void*)w9318, "nevadalittles.js:129 function"},
{(const void*)w9337, "nevadalittles.js:151 blast"},
{(const void*)w9374, "nevadacity.js:8 function"},
{(const void*)f9391, "nevadacity.js:48 w"},
{(const void*)w9501, "africaplants.js:32 gum"},
{(const void*)w9544, "africalittles.js:33 function"},
{(const void*)w9646, "africaview.js:17 function"},
{(const void*)w9696, "africaview.js:61 function"},
{(const void*)w9811, "africamarket.js:43 lanterns"},
{(const void*)w9919, "asiaview.js:261 function"},
{(const void*)w9950, "asiaview.js:311 petrol"},
{(const void*)w9967, "asiaview.js:338 glow"},
{(const void*)w10051, "asiaplaces.js:183 hillvilla"},
{(const void*)w10063, "asiaplaces.js:197 dawnballoons"},
{(const void*)w10103, "asiaplaces.js:243 palmlorry"},
{(const void*)w10105, "asiaplaces.js:245 scooterpark"},
{(const void*)w10359, "asiabazaar.js:57 function"},
{(const void*)w10455, "floridaview.js:31 seagrape"},
{(const void*)w10492, "floridaview.js:164 cinema"},
{(const void*)w10606, "floridaview.js:293 buoyqueue"},
{(const void*)w10633, "floridaplaces.js:20 roll3"},
{(const void*)w10746, "floridaplaces.js:235 function"},
{(const void*)w10843, "florida.js:13 keys"},
{(const void*)w10950, "moonstamp.js:15 area"},
{(const void*)f10991, "moonstamp.js:78 r"},
{(const void*)w11042, "moontown.js:65 boat"},
{(const void*)w11155, "mooncity.js:241 ground"},
{(const void*)w11168, "moonsky.js:8 space"},
{(const void*)w11184, "moonlockview.js:18 hazard"},
{(const void*)f11231, "moonsights.js:15 shell5"},
{(const void*)f11238, "moonsights.js:25 x"},
{(const void*)w11243, "moonsights.js:46 function"},
{(const void*)w11299, "dreamview.js:52 pieces"},
{(const void*)w11373, "dream.js:67 function"},
{(const void*)w11514, "japantowns.js:7 lattice2"},
{(const void*)w11516, "japantowns.js:10 komainu"},
{(const void*)w11635, "japanlittles.js:18 function"},
{(const void*)w11659, "japanlittles.js:54 busstop"},
{(const void*)w11729, "japanlittles.js:121 netpile"},
{(const void*)w11757, "japanlittles.js:149 hoshigaki"},
{(const void*)w11864, "stamps.js:27 function"},
{(const void*)f11914, "rails.js:30 quad"},
{(const void*)w11963, "backs.js:12 japan"},
{(const void*)w12005, "moon.js:23 function"},
{(const void*)w12050, "moon.js:67 function"},
{(const void*)w12167, "moon.js:145 function"},
{(const void*)f12262, "moon.js:226 P14"},
{(const void*)w12575, "scene.js:245 footAt"},
{(const void*)w12580, "sky.js:7 lifeOf"},
{(const void*)w12633, "pen.js:34 pipe"},
{(const void*)w12677, "traffic.js:62 hole2"},
{(const void*)w12689, "traffic.js:92 nose"},
{(const void*)w12801, "traffic.js:289 function"},
{(const void*)w13107, "eight.js:629 bonnet"},
{(const void*)w13197, "young.js:479 bonnet"},
{(const void*)w13202, "young.js:513 front"},
{(const void*)f13277, "street.js:318 p"},
{(const void*)w13331, "icons.js:104 bonnet"},
{(const void*)w13402, "cars3.js:124 front"},
{(const void*)w13506, "groupc.js:204 draw"},
{(const void*)w13597, "maker.js:18 air"},
{(const void*)w13639, "rules.js:37 function"},
{(const void*)w13760, "others.js:53 function"},
{(const void*)w13763, "others.js:58 beam2"},
{(const void*)w13819, "view.js:63 function"},
{(const void*)w13955, "clocks.js:285 function"},
{(const void*)w13990, "room.js:33 round"},
{(const void*)w14117, "cab.js:16 size"},
{(const void*)w14163, "crash.js:1 bag"},
{(const void*)w14224, "shopthings.js:1 pizza"},
{(const void*)w14287, "shopthings.js:92 hoist"},
{(const void*)w14299, "shopthings.js:103 function"},
{(const void*)w14332, "shopthings.js:133 robot"},
{(const void*)w14333, "shopthings.js:133 function"},
{(const void*)w14375, "shopwrecks.js:77 function"},
{(const void*)w14590, "crash.js:13 car"},
{(const void*)f14615, "crash.js:95 sh2"},
{(const void*)w14639, "ride.js:16 lost"},
{(const void*)w14685, "strip.js:76 map"},
{(const void*)w14720, "profile.js:13 use"},
{(const void*)w14729, "names.js:4 all5"},
{(const void*)w14757, "garage.js:48 function"},
{(const void*)w14771, "garage.js:73 done2"},
{(const void*)w14876, "crowd.js:268 ctxOk"},
{(const void*)w14887, "crowd.js:285 function"},
{(const void*)w14919, "surroundlife.js:26 function"},
{(const void*)w14930, "surroundlife.js:37 function"},
{(const void*)w15066, "surroundlife.js:180 function"},
{(const void*)w15107, "surroundlife.js:210 function"},
{(const void*)w15196, "surround.js:106 function"},
{(const void*)w15217, "surround.js:129 function"},
{(const void*)w15264, "surround.js:165 function"},
{(const void*)w15391, "station.js:117 tune"},
{(const void*)w15498, "announcer.js:31 function"},
{(const void*)w15522, "announcer.js:58 function"},
{(const void*)w15546, "announcer.js:85 function"},
{(const void*)w15676, "roadfeel.js:8 fresh"},
{(const void*)w15777, "pad.js:15 clamp26"},
{(const void*)w15782, "pad.js:22 yes"},
{(const void*)w15889, "career.js:223 function"},
{(const void*)w15900, "career.js:234 function"},
{(const void*)w16039, "career.js:505 need2"},
{(const void*)w16042, "career.js:507 cash"},
{(const void*)w16048, "career.js:513 function"},
{(const void*)w16058, "career.js:516 function"},
{(const void*)w16247, "career.js:916 function"},
{(const void*)w16292, "career.js:942 function"},
{(const void*)w16294, "career.js:943 function"},
{(const void*)f16371, "careerrun.js:93 row7"},
{(const void*)w16450, "shopcar.js:33 function"},
{(const void*)w16505, "shopway.js:24 face"},
{(const void*)w16563, "shopollie.js:14 run8"},
{(const void*)w16604, "shopollie.js:102 function"},
{(const void*)w16634, "shopollie.js:115 function"},
{(const void*)w16646, "shopollie.js:137 function"},
{(const void*)w16669, "shopollie.js:179 at"},
{(const void*)w16671, "shopollie.js:180 at"},
{(const void*)w16691, "shopollie.js:184 function"},
{(const void*)w16719, "shophome.js:1 RARE"},
{(const void*)w16720, "shophome.js:1 STORIES"},
{(const void*)w16780, "shopdrive.js:64 function"},
{(const void*)w16793, "shophome.js:5 on5"},
{(const void*)w16847, "shophome.js:90 function"},
{(const void*)w16945, "shopshed.js:43 function"},
{(const void*)w17134, "shoplife.js:28 function"},
{(const void*)w17143, "shoplife.js:30 function"},
{(const void*)w17147, "shoplife.js:31 function"},
{(const void*)w17261, "shopsound.js:18 takes"},
{(const void*)w17267, "shopsound.js:22 gain"},
{(const void*)w17344, "shop.js:57 function"},
{(const void*)w17375, "shop.js:92 function"},
{(const void*)w17592, "firstplaces.js:30 base"},
{(const void*)w17599, "firstplaces.js:55 hens"},
{(const void*)w17601, "firstplaces.js:57 function"},
{(const void*)w17623, "firstplaces.js:101 place5"},
{(const void*)w17840, "tin.js:103 function"},
{(const void*)w17884, "lastweek.js:77 function"},
{(const void*)w18002, "weekcard.js:121 live"},
{(const void*)w18023, "weekcard.js:136 function"},
{(const void*)w18092, "weekcard.js:182 back"},
{(const void*)w18118, "weekcard.js:206 draw"},
{(const void*)w18128, "careerview.js:12 function"},
{(const void*)w18228, "careerview.js:181 event"},
{(const void*)w18282, "careerview.js:238 function"},
{(const void*)w18373, "main.js:216 noLamps"},
{(const void*)w18380, "main.js:225 function"},
{(const void*)w18422, "main.js:242 showEar"},
{(const void*)w18429, "main.js:256 togThree"},
{(const void*)w18467, "main.js:297 function"},
{(const void*)w18478, "main.js:305 sound"},
{(const void*)w18503, "main.js:325 padPut"},
{(const void*)w18509, "main.js:333 sound"},
{(const void*)w18520, "main.js:337 function"},
{(const void*)w18602, "main.js:416 function"},
{(const void*)w18625, "main.js:429 function"},
{(const void*)endOf9, nullptr}};
extern const size_t PLACED9 = sizeof PLACES9 / sizeof(Place);
