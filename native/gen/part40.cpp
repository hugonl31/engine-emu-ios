#include "game.hpp"
// at19 11384
Value f92(double u_9313, double v_9314, Value a2_9296, Value b_9297, Value d_9299, Value c2_9298) { Globals& G = *now_; 
return listed({({ const Value t987[] = {({ const Value t988[] = {element(a2_9296, 0.0), element(b_9297, 0.0), Value(u_9313)}; call(G.I_443, undefined, t988, uint32_t(3)); }), ({ const Value t989[] = {element(d_9299, 0.0), element(c2_9298, 0.0), Value(u_9313)}; call(G.I_443, undefined, t989, uint32_t(3)); }), Value(v_9314)}; call(G.I_443, undefined, t987, uint32_t(3)); }), ({ const Value t990[] = {({ const Value t991[] = {element(a2_9296, 1.0), element(b_9297, 1.0), Value(u_9313)}; call(G.I_443, undefined, t991, uint32_t(3)); }), ({ const Value t992[] = {element(d_9299, 1.0), element(c2_9298, 1.0), Value(u_9313)}; call(G.I_443, undefined, t992, uint32_t(3)); }), Value(v_9314)}; call(G.I_443, undefined, t990, uint32_t(3)); })});
}
// eye2 11403
Value f97(Value P15_9334, Value d_9335, Value y02_9336, Value y12_9337, Value x_9338, Value y_9339, double r4_9340, Value col_9341) { Globals& G = *now_; if (missing(col_9341)) col_9341 = listed({Value(120.0), Value(131.0), Value(138.0)}); 
(void)({ const Value t1006 = P15_9334; ({ const Value t1007[] = {TX(117), d_9335, col_9341}; invoke(t1006, NM(133), SITE(468), t1007, uint32_t(3)); }); });
if (truthy(({ const Value t1008[] = {P15_9334}; call(G.dim_454, undefined, t1008, uint32_t(1)); }))) {
{
(void)({ const Value t1009 = P15_9334; ({ const Value t1010[] = {d_9335, y02_9336, y12_9337, listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(0.85), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t1009, NM(135), SITE(469), t1010, uint32_t(4)); }); });
if (truthy(r4_9340)) {
{
(void)({ const Value t1011 = P15_9334; ({ const Value t1012[] = {({ const Value t1013[] = {x_9338, y_9339, Value(r4_9340)}; call(G.ov3_446, undefined, t1013, uint32_t(3)); }), TX(118), Value(0.8)}; invoke(t1011, NM(129), SITE(470), t1012, uint32_t(3)); }); });
(void)({ const Value t1014 = P15_9334; ({ const Value t1015[] = {({ const Value t1016[] = {x_9338, y_9339, Value(r4_9340)}; call(G.ov3_446, undefined, t1016, uint32_t(3)); }), Value(0.6), TX(119), Value(0.7)}; invoke(t1014, NM(128), SITE(471), t1015, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t1017 = P15_9334; ({ const Value t1018[] = {d_9335, Value(0.8), TX(70), Value(0.85)}; invoke(t1017, NM(128), SITE(472), t1018, uint32_t(4)); }); });
return undefined;
}
// function 19932
Value w214(const Call& c) { (void)c;     Value h4_10194 = c[0]; Value v_10195 = c[1]; 
return ((((std::fabs(num(h4_10194)) < 72.0) && less(v_10195, Value((-8.0)), 1)) && less(v_10195, Value(10.0), 0)) ? TX(198) : TX(208));
}
// function 23931
Value w298(const Call& c) { (void)c;     Value f3_10746 = c[0]; 
return Value((!equal(get(f3_10746, NM(83), SITE(2091)), TX(296)) && !equal(get(f3_10746, NM(83), SITE(2092)), TX(297))));
}
// body3 24467
Value f329(Value o_10762, Value ctx_10757, Value lean6_10816, Value a2_10763, Value d_10764) { 
if (truthy(get(o_10762, NM(434), SITE(2851)))) {
(void)({ const Value t4841 = ctx_10757; ({ const Value t4842[] = {Value(0.0), Value(((-num(get(o_10762, NM(434), SITE(2852)))) * 100.0))}; invoke(t4841, NM(187), SITE(2853), t4842, uint32_t(2)); }); });
}
if (truthy(lean6_10816)) {
{
double c2_10960 = (truthy(get(a2_10763, NM(244), SITE(2855))) ? 0.0 : (num(get(d_10764, NM(435), SITE(2854))) / 2.0)); double h4_10961 = (num(get(element(get(a2_10763, NM(236), SITE(2856)), 0.0), NM(61), SITE(2857))) * 100.0);
(void)({ const Value t4843 = ctx_10757; ({ const Value t4844[] = {Value(c2_10960), Value(h4_10961)}; invoke(t4843, NM(187), SITE(2858), t4844, uint32_t(2)); }); });
(void)({ const Value t4845 = ctx_10757; ({ const Value t4846[] = {lean6_10816}; invoke(t4845, NM(279), SITE(2859), t4846, uint32_t(1)); }); });
(void)({ const Value t4847 = ctx_10757; ({ const Value t4848[] = {Value((-c2_10960)), Value((-h4_10961))}; invoke(t4847, NM(187), SITE(2860), t4848, uint32_t(2)); }); });
}
}
return undefined;
}
// rise 43482
double f560(double X_12730, double A3_12721, Value g_12688, Value B14_12722, Value sd_12723) { Globals& G = *now_; 
return ({ double t8678 = ({ Value t8674 = ({ const Value t8672[] = {Value(X_12730), Value(A3_12721), add(get(g_12688, NM(103), SITE(5349)), Value(10.0))}; call(G.ease_267, undefined, t8672, uint32_t(3)); }); (num(t8674) * (1.0 - num(({ const Value t8673[] = {Value(X_12730), Value((num(get(g_12688, NM(101), SITE(5350))) - 10.0)), B14_12722}; call(G.ease_267, undefined, t8673, uint32_t(3)); })))); }); (t8678 * ({ double t8677 = (12.0 + (3.4 * num(({ const Value t8675[] = {sd_12723, Value(850.0), Value((X_12730 / 60.0))}; call(G.noise_269, undefined, t8675, uint32_t(3)); })))); (t8677 + (1.1 * num(({ const Value t8676[] = {sd_12723, Value(851.0), Value((X_12730 / 13.0))}; call(G.noise_269, undefined, t8676, uint32_t(3)); })))); })); });
}
// function 47604
Value w702(const Call& c) { (void)c;     Value a2_13580 = c[0]; Value b_13581 = c[1]; 
return add(a2_13580, b_13581);
}
// function 47634
Value w718(const Call& c) { (void)c;   Box* REG_13135 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_13620 = c[0]; 
return f693(c2_13620, TX(594), REG_13135);
}
// function 48223
Value w770(const Call& c) { (void)c;   const Value s2_13774 = c.fn->held_()[0];  Value i_13779 = c[0]; 
return Value(less(get(i_13779, NM(103), SITE(6570)), s2_13774, 1));
}
// function 48264
Value w782(const Call& c) { Globals& G = *now_; (void)c;   const Value orbit_13830 = c.fn->held_()[0]; const Value E2_13831 = c.fn->held_()[1]; const double e_13822 = num(c.fn->held_()[2]); const double lst_13825 = num(c.fn->held_()[3]); const double lat2_13805 = num(c.fn->held_()[4]);  const Value t10621 = listOf(c[0]); Value name_13844 = element(t10621, 0.0); Value col_13845 = element(t10621, 1.0); Value mag_13846 = element(t10621, 2.0); Value o_13847 = tail(t10621, 3); 
Value p_13848 = ({ const Value t10622[] = {o_13847}; call(orbit_13830, undefined, t10622, uint32_t(1)); }); double x_13849 = ({ Value t10623 = element(p_13848, 0.0); (num(t10623) - num(element(E2_13831, 0.0))); }); double y__13850 = ({ Value t10624 = element(p_13848, 1.0); (num(t10624) - num(element(E2_13831, 1.0))); }); Value z_13851 = element(p_13848, 2.0); double far8_13852 = Jhypot({x_13849, y__13850, num(z_13851)}); double l_13853 = std::atan2(y__13850, x_13849); double b_13854 = std::asin((num(z_13851) / far8_13852)); double pr_13855 = std::atan2(((std::sin(l_13853) * std::cos(e_13822)) - (std::tan(b_13854) * std::sin(e_13822))), std::cos(l_13853)); double pd_13856 = std::asin(((std::sin(b_13854) * std::cos(e_13822)) + ((std::cos(b_13854) * std::sin(e_13822)) * std::sin(l_13853))));
return ({ Obj* t10625 = object(4); t10625->put(NM(91), name_13844); t10625->put(NM(178), col_13845); t10625->put(NM(750), (equal(name_13844, TX(621)) ? mag_13846 : add(mag_13846, Value((5.0 * std::log10((num(element(p_13848, 3.0)) * far8_13852))))))); copyInto(t10625, ({ const Value t10626[] = {Value((lst_13825 - pr_13855)), Value(pd_13856), Value(lat2_13805)}; call(G.altaz_1421, undefined, t10626, uint32_t(3)); })); Value{t10625}; });
}
// upright2 50350
Value f869(Value o_14512, Value dt_14513) { 
(void)({ const Value t11590 = null; set(o_14512, NM(722), t11590, SITE(7342)); t11590; });
if ((!truthy(get(o_14512, NM(804), SITE(7343))) && !truthy(get(o_14512, NM(278), SITE(7344))))) {
{
(void)({ const double t11593 = ({ const double t11592 = ({ const double t11591 = 0.0; set(o_14512, NM(805), Value(t11591), SITE(7345)); t11591; }); set(o_14512, NM(278), Value(t11592), SITE(7346)); t11592; }); set(o_14512, NM(804), Value(t11593), SITE(7347)); t11593; });
return undefined;
}
}
Value g_14514 = made(SHAPE(135), {get(o_14512, NM(804), SITE(7348)), get(o_14512, NM(278), SITE(7349))});
(void)f872(g_14514, 0.0, dt_14513, MISSING);
if (((std::fabs(num(get(g_14514, NM(374), SITE(7350)))) < 0.001) && (std::fabs(num(get(g_14514, NM(278), SITE(7351)))) < 0.02))) {
(void)({ const double t11595 = ({ const double t11594 = 0.0; set(g_14514, NM(278), Value(t11594), SITE(7352)); t11594; }); set(g_14514, NM(374), Value(t11595), SITE(7353)); t11595; });
}
(void)({ const Value t11596 = get(g_14514, NM(374), SITE(7354)); set(o_14512, NM(804), t11596, SITE(7355)); t11596; });
(void)({ const Value t11598 = ({ const Value t11597 = get(g_14514, NM(278), SITE(7356)); set(o_14512, NM(805), t11597, SITE(7357)); t11597; }); set(o_14512, NM(278), t11598, SITE(7358)); t11598; });
return undefined;
}
// function 50825
Value w891(const Call& c) { (void)c;   const Value Ha_14704 = c.fn->held_()[0]; const double g3_14707 = num(c.fn->held_()[1]); const Value Xa_14703 = c.fn->held_()[2];  Value X_14708 = c[0]; 
return add(Ha_14704, Value((g3_14707 * (num(X_14708) - num(Xa_14703)))));
}
// dipped 56461
double f937(double a2_15184, double b_15185, double v_15186, Value gap3_15187) { Globals& G = *now_; if (missing(gap3_15187)) gap3_15187 = Value(0.55); 
if ((a2_15184 < 0.1)) {
return 0.0;
}
double c2_15188 = (b_15185 - (0.05 * a2_15184)); Value w_15189 = add(add(gap3_15187, Value(0.55)), Value((((c2_15188 > 0.0) ? 0.2 : 0.15) * a2_15184))); Value k_15190 = add(add(gap3_15187, Value(1.3)), Value((0.42 * a2_15184))); double e_15191 = ({ double t13221 = (0.76 * std::exp((((-c2_15188) * c2_15188) / (num(w_15189) * num(w_15189))))); (t13221 + (0.24 * std::exp((((-b_15185) * b_15185) / (num(k_15190) * num(k_15190)))))); }); double u_15192 = ((v_15186 + (0.01 * a2_15184)) - (0.1 * num(({ const Value t13222[] = {Value((b_15185 - (0.02 * a2_15184))), Value(0.0), Value((0.1 * a2_15184))}; call(G.clamp4_264, undefined, t13222, uint32_t(3)); }))));
return ({ double t13229 = ({ double t13227 = (e_15191 * ({ double t13225 = (0.64 * num(({ const Value t13223[] = {Value(a2_15184), Value(0.0), Value(2.2)}; call(G.ease_267, undefined, t13223, uint32_t(3)); }))); (t13225 + (0.36 * num(({ const Value t13224[] = {Value(a2_15184), Value(3.0), Value(15.0)}; call(G.ease_267, undefined, t13224, uint32_t(3)); })))); })); (t13227 * std::exp(((-Jmax(0.0, (a2_15184 - 10.0))) / (30.0 + (14.0 * num(({ const Value t13226[] = {Value((b_15185 / a2_15184)), Value(0.0), Value(0.1)}; call(G.ease_267, undefined, t13226, uint32_t(3)); }))))))); }); (t13229 * (1.0 - num(({ const Value t13228[] = {Value(u_15192), Value((-0.03)), Value((0.12 + (0.012 * a2_15184)))}; call(G.ease_267, undefined, t13228, uint32_t(3)); })))); });
}
// function 57485
Value w960(const Call& c) { (void)c;   const Value q2_15397 = c.fn->held_()[0];  Value e_15398 = c[0]; 
return Value(equal(element(e_15398, 2.0), q2_15397));
}
// trace_ 58948
Value f1099(Value l_15815, Box* c2_15577) { 
(void)({ const Value t15317 = c2_15577->v; ({ const Value t15318[] = {element(element(l_15815, 0.0), 0.0), element(element(l_15815, 0.0), 1.0)}; invoke(t15317, NM(326), SITE(9740), t15318, uint32_t(2)); }); });
{ double i_15816 = 1.0;
for (; ({ double t15320 = i_15816; less(Value(t15320), lengthOf(l_15815, SITE(9741)), 2); }); (i_15816 = (i_15816 + 1.0))) {
{
Value a2_15817 = element(l_15815, ({ double t15321 = i_15816; Jmod(t15321, num(lengthOf(l_15815, SITE(9742)))); })); Value b_15818 = element(l_15815, ({ double t15322 = (i_15816 + 1.0); Jmod(t15322, num(lengthOf(l_15815, SITE(9743)))); }));
if ((i_15816 < 7.0)) {
(void)({ const Value t15323 = c2_15577->v; ({ const Value t15324[] = {element(a2_15817, 0.0), element(a2_15817, 1.0), Value((num(({ Value t15325 = element(a2_15817, 0.0); add(t15325, element(b_15818, 0.0)); })) / 2.0)), Value((num(({ Value t15326 = element(a2_15817, 1.0); add(t15326, element(b_15818, 1.0)); })) / 2.0))}; invoke(t15323, NM(327), SITE(9744), t15324, uint32_t(4)); }); });
} else {
(void)({ const Value t15327 = c2_15577->v; ({ const Value t15328[] = {element(a2_15817, 0.0), element(a2_15817, 1.0)}; invoke(t15327, NM(276), SITE(9745), t15328, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t15329 = c2_15577->v; invoke(t15329, NM(277), SITE(9746), nullptr, uint32_t(0)); });
return undefined;
}
// face7 62641
Value f1226(Value q3_16848, Value f3_16849, Value c2_16824) { 
(void)({ const Value t19055 = c2_16824; invoke(t19055, NM(119), SITE(12091), nullptr, uint32_t(0)); });
(void)({ const Value t19056 = q3_16848; ({ const Value t19057[] = {Value(function(w1227, "", 2, {c2_16824}, 2))}; invoke(t19056, NM(21), SITE(12092), t19057, uint32_t(1)); }); });
(void)({ const Value t19058 = c2_16824; invoke(t19058, NM(277), SITE(12093), nullptr, uint32_t(0)); });
(void)({ const Value t19059 = f3_16849; set(c2_16824, NM(27), t19059, SITE(12094)); t19059; });
(void)({ const Value t19060 = c2_16824; invoke(t19060, NM(204), SITE(12095), nullptr, uint32_t(0)); });
return undefined;
}
// function 63701
Value w1314(const Call& c) { (void)c;   const Value look7_17246 = c.fn->held_()[0]; const Value K2_17234 = c.fn->held_()[1]; const Value P15_17247 = c.fn->held_()[2]; const Value r4_17248 = c.fn->held_()[3];  Value B14_17299 = c[0]; 
return ({ const Value t19926 = look7_17246; ({ const Value t19927[] = {K2_17234, B14_17299, P15_17247, r4_17248}; invoke(t19926, NM(830), SITE(12676), t19927, uint32_t(4)); }); });
}
// shade4 63868
Value f1334(Value B14_17416, Value look7_17417, Value P15_17418, Value x_17419, double front7_17420) { Globals& G = *now_; 
for (Walk t20180((truthy(front7_17420) ? listed({Value((-1.75)), Value(1.75)}) : listed({Value((-1.6)), Value(1.6)}))); t20180.next();) { Value q2_17421 = t20180.now();
(void)({ const Value t20181 = B14_17416; ({ const Value t20182[] = {Value((num(add(x_17419, q2_17421)) - 0.05)), Value(0.0), Value(0.1), Value(2.4), ({ const Value t20183[] = {({ const Value t20184 = get(look7_17417, NM(53), SITE(12846)); ({ const Value t20185[] = {Value(function(w1335, "", 1, {}, 2))}; invoke(t20184, NM(16), SITE(12847), t20185, uint32_t(1)); }); })}; call(P15_17418, undefined, t20183, uint32_t(1)); })}; invoke(t20181, NM(120), SITE(12848), t20182, uint32_t(5)); }); });
}
if (!truthy(front7_17420)) {
return undefined;
}
(void)({ const Value t20186[] = {B14_17416, ({ Obj* t20187 = object(2); copyInto(t20187, look7_17417); t20187->put(NM(83), get(look7_17417, NM(239), SITE(12849))); Value{t20187}; }), P15_17418, Value((num(x_17419) - 1.8)), add(x_17419, Value(1.8)), Value(2.4), Value((equal(get(look7_17417, NM(239), SITE(12850)), TX(1115)) ? 1.05 : 0.7))}; call(G.lid4_2145, undefined, t20186, uint32_t(7)); });
return undefined;
}
// function 65091
static Sleeper g1510(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_17814 = c.fn->held_()[0]; const Value v_17811 = c.fn->held_()[1]; Box* i_17813 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S44_17810 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t22547 = a2_17814; ({ const Value t22548[] = {Value(({ double t22549 = (num(get(v_17811, NM(7), SITE(14344))) - 2.6); (t22549 + (num(i_17813->v) * 1.05)); })), Value((num(get(v_17811, NM(271), SITE(14345))) - 0.1))}; invoke(t22547, NM(1136), SITE(14346), t22548, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22550 = a2_17814; ({ const Value t22551[] = {({ const Value t22552 = S44_17810; ({ const Value t22553[] = {TX(1181), TX(1510), TX(635), TX(634)}; invoke(t22552, NM(1137), SITE(14347), t22553, uint32_t(4)); }); }), ({ const Value t22554 = S44_17810; ({ const Value t22555[] = {Value(6.0), Value(10.0)}; invoke(t22554, NM(126), SITE(14348), t22555, uint32_t(2)); }); }), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t22550, NM(1140), SITE(14349), t22551, uint32_t(3)); }); })});
if ((Jmod(num(i_17813->v), 3.0) == 1.0)) {
(void)(co_await Each{({ const Value t22556 = a2_17814; ({ const Value t22557[] = {({ const Value t22558 = S44_17810; ({ const Value t22559[] = {Value(6.0), Value(10.0)}; invoke(t22558, NM(126), SITE(14350), t22559, uint32_t(2)); }); })}; invoke(t22556, NM(606), SITE(14351), t22557, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t22560[] = {S44_17810, a2_17814, ({ const Value t22561 = S44_17810; ({ const Value t22562[] = {Value(4.0), Value(9.0)}; invoke(t22561, NM(126), SITE(14352), t22562, uint32_t(2)); }); })}; call(G.idle_7541, undefined, t22560, uint32_t(3)); })});
co_return undefined;
}
Value w1510(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1510(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wild 65341
Value f1546(Value P15_17895) { Globals& G = *now_; 
(void)({ const Value t23045[] = {TX(1524), Value(2.0), made(SHAPE(306), {G.NM_2156, TX(1128), Value(1.0), TX(54)}), Value(function(w1547, "", 1, {}, 0))}; call(P15_17895, undefined, t23045, uint32_t(4)); });
(void)({ const Value t23046[] = {TX(1525), Value(2.0), made(SHAPE(307), {G.NM_2156, listed({TX(637), TX(1119), TX(1128)}), Value(5.0)}), Value(function(w1548, "", 1, {}, 0))}; call(P15_17895, undefined, t23046, uint32_t(4)); });
(void)({ const Value t23047[] = {TX(1526), Value(2.0), made(SHAPE(307), {G.NM_2156, listed({TX(637), TX(1119), TX(1128)}), Value(4.0)}), Value(function(w1555, "", 1, {}, 0))}; call(P15_17895, undefined, t23047, uint32_t(4)); });
(void)({ const Value t23048[] = {TX(1527), Value(2.0), made(SHAPE(307), {G.NM_2156, listed({TX(637), TX(1128), TX(1119)}), Value(4.0)}), Value(function(w1557, "", 1, {}, 0))}; call(P15_17895, undefined, t23048, uint32_t(4)); });
(void)({ const Value t23049[] = {TX(1528), Value(2.0), made(SHAPE(308), {G.NM_2156, listed({TX(637), TX(1119), TX(1128)}), Value(5.0), Value(function(w1565, "when", 1, {}, 2))}), Value(function(w1566, "", 1, {}, 0))}; call(P15_17895, undefined, t23049, uint32_t(4)); });
(void)({ const Value t23050[] = {TX(1529), Value(2.0), made(SHAPE(307), {G.NM_2156, listed({TX(1128), TX(637), TX(1119)}), Value(6.0)}), Value(function(w1567, "", 1, {}, 0))}; call(P15_17895, undefined, t23050, uint32_t(4)); });
(void)({ const Value t23051[] = {TX(1530), Value(2.0), made(SHAPE(307), {G.NM_2156, listed({TX(637), TX(1119)}), Value(4.0)}), Value(function(w1569, "", 1, {}, 0))}; call(P15_17895, undefined, t23051, uint32_t(4)); });
(void)({ const Value t23052[] = {TX(1531), Value(2.0), made(SHAPE(307), {G.NM_2156, listed({TX(637), TX(1128)}), Value(3.0)}), Value(function(w1570, "", 1, {}, 0))}; call(P15_17895, undefined, t23052, uint32_t(4)); });
(void)({ const Value t23053[] = {TX(1532), Value(2.0), made(SHAPE(307), {G.NM_2156, listed({TX(637), TX(1128), TX(1119)}), Value(7.0)}), Value(function(w1571, "", 1, {}, 0))}; call(P15_17895, undefined, t23053, uint32_t(4)); });
(void)({ const Value t23054[] = {TX(1533), Value(2.0), made(SHAPE(309), {G.NM_2156, TX(1534), Value(4.0), TX(54)}), Value(function(w1575, "", 1, {}, 0))}; call(P15_17895, undefined, t23054, uint32_t(4)); });
(void)({ const Value t23055[] = {TX(1535), Value(2.0), made(SHAPE(310), {G.NM_2156, listed({TX(1128), TX(1119), TX(637)}), Value(6.0), Value(false)}), Value(function(w1576, "", 1, {}, 0))}; call(P15_17895, undefined, t23055, uint32_t(4)); });
(void)({ const Value t23056[] = {TX(1536), Value(2.0), made(SHAPE(306), {G.NM_2156, TX(1128), Value(1.0), TX(54)}), Value(function(w1577, "", 1, {}, 0))}; call(P15_17895, undefined, t23056, uint32_t(4)); });
(void)({ const Value t23057[] = {TX(1537), Value(2.0), made(SHAPE(311), {G.NM_2156, TX(1128), Value(1.0), TX(54), Value(true)}), Value(function(w1578, "", 1, {}, 0))}; call(P15_17895, undefined, t23057, uint32_t(4)); });
(void)({ const Value t23058[] = {TX(1538), Value(2.0), made(SHAPE(306), {G.NM_2156, TX(1128), Value(1.0), TX(54)}), Value(function(w1580, "", 1, {}, 0))}; call(P15_17895, undefined, t23058, uint32_t(4)); });
(void)({ const Value t23059[] = {TX(1539), Value(2.0), made(SHAPE(264), {listed({TX(48), TX(47)}), listed({TX(1119), TX(1128), TX(637)}), Value(5.0), Value(true)}), Value(function(w1581, "", 1, {}, 0))}; call(P15_17895, undefined, t23059, uint32_t(4)); });
(void)({ const Value t23060[] = {TX(1540), Value(2.0), made(SHAPE(312), {G.NM_2156, listed({TX(272), TX(637), TX(1119)}), Value(4.0), Value(true)}), Value(function(w1587, "", 1, {}, 0))}; call(P15_17895, undefined, t23060, uint32_t(4)); });
(void)({ const Value t23061[] = {TX(1541), Value(2.0), made(SHAPE(307), {G.NM_2156, listed({TX(1128), TX(637)}), Value(4.0)}), Value(function(w1590, "", 1, {}, 0))}; call(P15_17895, undefined, t23061, uint32_t(4)); });
(void)({ const Value t23062[] = {TX(1542), Value(2.0), made(SHAPE(313), {listed({TX(47), TX(49)}), listed({TX(637), TX(272), TX(1119)}), Value(4.0), Value(true), Value(true)}), Value(function(w1591, "", 1, {}, 0))}; call(P15_17895, undefined, t23062, uint32_t(4)); });
(void)({ const Value t23063[] = {TX(1543), Value(3.0), made(SHAPE(314), {G.NM_2156, TX(637), Value(1.0), TX(54), TX(1544), Value(true)}), Value(function(w1599, "", 1, {}, 0))}; call(P15_17895, undefined, t23063, uint32_t(4)); });
(void)({ const Value t23064[] = {TX(1545), Value(3.0), made(SHAPE(314), {G.NM_2156, TX(1128), Value(1.0), TX(54), TX(1544), Value(true)}), Value(function(w1619, "", 1, {}, 0))}; call(P15_17895, undefined, t23064, uint32_t(4)); });
(void)({ const Value t23065[] = {TX(1546), Value(3.0), made(SHAPE(315), {G.NM_2156, listed({TX(1119), TX(1128), TX(637)}), Value(6.0), TX(1547)}), Value(function(w1622, "", 1, {}, 0))}; call(P15_17895, undefined, t23065, uint32_t(4)); });
(void)({ const Value t23066[] = {TX(1548), Value(3.0), made(SHAPE(316), {G.NM_2156, TX(1128), Value(1.0), TX(54), TX(1544)}), Value(function(w1623, "", 1, {}, 0))}; call(P15_17895, undefined, t23066, uint32_t(4)); });
(void)({ const Value t23067[] = {TX(1549), Value(3.0), made(SHAPE(316), {G.NM_2156, TX(637), Value(1.0), TX(54), TX(1544)}), Value(function(w1624, "", 1, {}, 0))}; call(P15_17895, undefined, t23067, uint32_t(4)); });
(void)({ const Value t23068[] = {TX(1550), Value(3.0), made(SHAPE(315), {G.NM_2156, listed({TX(1128), TX(637), TX(1119)}), Value(5.0), TX(1544)}), Value(function(w1626, "", 1, {}, 0))}; call(P15_17895, undefined, t23068, uint32_t(4)); });
(void)({ const Value t23069[] = {TX(1551), Value(3.0), made(SHAPE(315), {G.NM_2156, listed({TX(637), TX(1128)}), Value(5.0), TX(1544)}), Value(function(w1627, "", 1, {}, 0))}; call(P15_17895, undefined, t23069, uint32_t(4)); });
(void)({ const Value t23070[] = {TX(1552), Value(3.0), made(SHAPE(316), {G.NM_2156, TX(1148), Value(1.0), TX(54), TX(1544)}), Value(function(w1628, "", 1, {}, 0))}; call(P15_17895, undefined, t23070, uint32_t(4)); });
(void)({ const Value t23071[] = {TX(1553), Value(3.0), made(SHAPE(180), {listed({TX(487)}), listed({TX(637), TX(1128)}), Value(6.0)}), Value(function(w1630, "", 1, {}, 0))}; call(P15_17895, undefined, t23071, uint32_t(4)); });
(void)({ const Value t23072[] = {TX(1554), Value(3.0), made(SHAPE(264), {listed({TX(487)}), listed({TX(1128), TX(637)}), Value(7.0), Value(false)}), Value(function(w1635, "", 1, {}, 0))}; call(P15_17895, undefined, t23072, uint32_t(4)); });
(void)({ const Value t23073[] = {TX(1555), Value(3.0), made(SHAPE(201), {listed({TX(487)}), TX(1148), Value(1.0)}), Value(function(w1643, "", 1, {}, 0))}; call(P15_17895, undefined, t23073, uint32_t(4)); });
(void)({ const Value t23074[] = {TX(1556), Value(3.0), made(SHAPE(317), {listed({TX(47)}), TX(637), Value(1.0), TX(54), Value(12.0)}), Value(function(w1650, "", 1, {}, 0))}; call(P15_17895, undefined, t23074, uint32_t(4)); });
(void)({ const Value t23075[] = {TX(1557), Value(3.0), made(SHAPE(180), {listed({TX(47)}), listed({TX(1128), TX(637)}), Value(6.0)}), Value(function(w1654, "", 1, {}, 0))}; call(P15_17895, undefined, t23075, uint32_t(4)); });
(void)({ const Value t23076[] = {TX(1558), Value(3.0), made(SHAPE(180), {listed({TX(56), TX(48)}), listed({TX(272), TX(637), TX(1119)}), Value(6.0)}), Value(function(w1656, "", 1, {}, 0))}; call(P15_17895, undefined, t23076, uint32_t(4)); });
(void)({ const Value t23077[] = {TX(1559), Value(3.0), made(SHAPE(180), {listed({TX(48), TX(49), TX(56), TX(487)}), listed({TX(1128), TX(637)}), Value(7.0)}), Value(function(w1659, "", 1, {}, 0))}; call(P15_17895, undefined, t23077, uint32_t(4)); });
(void)({ const Value t23078[] = {TX(1560), Value(3.0), made(SHAPE(264), {listed({TX(527), TX(531)}), listed({TX(637), TX(1128)}), Value(7.0), Value(false)}), Value(function(w1662, "", 1, {}, 0))}; call(P15_17895, undefined, t23078, uint32_t(4)); });
(void)({ const Value t23079[] = {TX(1561), Value(3.0), made(SHAPE(229), {listed({TX(527)}), TX(1128), Value(1.0), TX(54)}), Value(function(w1668, "", 1, {}, 0))}; call(P15_17895, undefined, t23079, uint32_t(4)); });
(void)({ const Value t23080[] = {TX(1562), Value(3.0), made(SHAPE(201), {listed({TX(527)}), listed({TX(1128), TX(272), TX(1119)}), Value(1.0)}), Value(function(w1673, "", 1, {}, 0))}; call(P15_17895, undefined, t23080, uint32_t(4)); });
(void)({ const Value t23081[] = {TX(764), Value(3.0), made(SHAPE(318), {G.NM_2156, TX(1128), Value(1.0), TX(1544), Value(true)}), Value(function(w1676, "", 1, {}, 0))}; call(P15_17895, undefined, t23081, uint32_t(4)); });
(void)({ const Value t23082[] = {TX(1563), Value(3.0), made(SHAPE(269), {listed({TX(191)}), listed({TX(1128), TX(637)}), Value(5.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1682, "", 1, {}, 0))}; call(P15_17895, undefined, t23082, uint32_t(4)); });
return undefined;
}
// function 66865
Value w1722(const Call& c) { (void)c;   const Value S44_18309 = c.fn->held_()[0];  Value dx_18311 = c[0]; Value i_18312 = c[1]; 
Value a2_18313 = ({ const Value t26275 = S44_18309; ({ const Value t26276[] = {({ const Value t26277 = S44_18309; ({ const Value t26278[] = {TX(53), TX(1121), TX(1121)}; invoke(t26277, NM(1137), SITE(16815), t26278, uint32_t(3)); }); }), TX(13)}; invoke(t26275, NM(1138), SITE(16816), t26276, uint32_t(2)); }); });
(void)({ const Value t26279 = a2_18313; const Value t26281 = get(t26279, NM(7), SITE(16817)); const double t26282 = (num(t26281) - (num(i_18312) * 0.8)); set(t26279, NM(7), Value(t26282), SITE(16818)); t26282; });
(void)({ const Value t26283 = add(get(S44_18309, NM(7), SITE(16819)), dx_18311); set(a2_18313, NM(428), t26283, SITE(16820)); t26283; });
return a2_18313;
}
// lane3 80148
Value f2149(double l_21188, double n3_21184, Value world_21071) { 
return ((l_21188 < n3_21184) ? Value(function(w2150, "", 0, {Value(l_21188)}, 2)) : Value(function(w2151, "", 1, {world_21071, Value(l_21188), Value(n3_21184)}, 2)));
}
// w 81087
Value f2263(double x_21921, double n3_21922) { 
double i_21923 = Jmin((n3_21922 - 2.0), std::floor(x_21921)); double t_21924 = (x_21921 - i_21923); double u_21925 = (1.0 - t_21924);
return listed({Value(i_21923), Value(((((-0.5) * t_21924) * u_21925) * u_21925)), Value((1.0 + ((t_21924 * t_21924) * ((1.5 * t_21924) - 2.5)))), Value((1.0 + ((u_21925 * u_21925) * ((1.5 * u_21925) - 2.5)))), Value(((((-0.5) * u_21925) * t_21924) * t_21924))});
}
// show4 83195
Value f2302(Value q2_22653, Box* f3_22179, Box* dz_22171, Box* PX_22194, Box* PY_22195, Value world_22160, Box* airy2_22257, Box* tone3_22259, Box* L5_22216, Value MATS_22246, Value line__22256, Box* win3_22238, Box* c2_22158, Box* time_22173, Box* bot_22192, Box* big4_22263, Box* here3_22186, Box* land2_22176, Box* turn8_22175, Value box11_22159, Box* right2_22193, Box* hour_22234, Box* k_22178, Box* rests_22162, Box* carX_22189, Box* s2_22181, Value st6_22161, Box* yh_22191, Box* H0_22188, Box* ground8_22252, Box* gone__22174, Box* keep4_22270, Box* sunX_22200, Box* view10_22196, Box* along4_22390, Box* inTunnel_22276, Box* v_22168, Box* vel_22167, Box* X0_22294, Box* X1_22295, Box* line10_22255, Box* pale2_22254, Box* white2_22210, Box* here__22214, Box* sky3_22197, Box* lamps4_22229, Box* lampK_22226, Box* glare2_22233, Box* thick_22235, Box* dew_22262, Box* doy_22205, Box* sunEl_22198, Box* bare6_22207, Box* autumn2_22206, Box* snow2_22208, Box* ra_22211, Box* rb_22212, Box* rt_22213, Box* RG_22172, Box* now4_22241, Box* own9_22166, Box* len3_22177, Box* water5_22275, Box* seaNow_22284, Box* FARS2_22289, Box* motor_22290, Box* across4_22342, Box* frost_22249, Box* dry6_22250, Box* rock3_22253, Box* smear_22260, Box* ride6_22429, Box* veh_22431, Box* folk4_22383, Box* lives_22379, Box* herd_22387, Box* animal_22385, Box* stroll2_22384, Box* looks_22382, Box* dust2_22388, Box* blinkOn_22389, Box* headlamp_22433, Box* near14_22310, Box* clearOf_22317, Box* kit__22266, Box* SOFT11_22219, Box* LEAFS2_22244, Box* WX_22217, Box* note2_22264, Box* snowy7_22248, Box* mo_22165, Box* need3_22224, Box* LIT6_22301, Box* facing_22203, Box* w_22163) { 
if (truthy(get(q2_22653, NM(451), SITE(24280)))) { (void)({ const Value t37838 = q2_22653; invoke(t37838, NM(451), SITE(24281), nullptr, uint32_t(0)); });
 } else { if (truthy(get(q2_22653, NM(603), SITE(24282)))) { (void)f2433(q2_22653, f3_22179, dz_22171, PX_22194, PY_22195, world_22160, airy2_22257, tone3_22259, L5_22216, MATS_22246, line__22256, win3_22238, c2_22158, time_22173, bot_22192, big4_22263, here3_22186, land2_22176, turn8_22175, box11_22159, right2_22193, hour_22234, k_22178, carX_22189, s2_22181, st6_22161, yh_22191, H0_22188, ground8_22252, gone__22174, keep4_22270, sunX_22200, view10_22196, along4_22390, inTunnel_22276, v_22168, vel_22167, X0_22294, X1_22295, line10_22255, pale2_22254, white2_22210, here__22214, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, across4_22342, frost_22249, dry6_22250, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266);
 } else { (void)f2455(q2_22653, rests_22162, f3_22179, dz_22171, PX_22194, PY_22195, world_22160, land2_22176, line10_22255, airy2_22257, tone3_22259, L5_22216, c2_22158, SOFT11_22219, herd_22387, time_22173, here3_22186, dust2_22388, veh_22431, turn8_22175, white2_22210, blinkOn_22389, folk4_22383, looks_22382, RG_22172, v_22168, s2_22181, frost_22249, LEAFS2_22244, stroll2_22384, st6_22161, carX_22189, yh_22191, H0_22188, keep4_22270, big4_22263, sunX_22200, view10_22196, along4_22390, inTunnel_22276, box11_22159, right2_22193, vel_22167, k_22178, bot_22192, X0_22294, X1_22295, pale2_22254, here__22214, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, across4_22342, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, lives_22379, animal_22385, headlamp_22433, near14_22310, clearOf_22317, kit__22266, WX_22217, note2_22264, gone__22174, snowy7_22248, mo_22165, need3_22224, LIT6_22301, facing_22203, w_22163);
 }
 }
return undefined;
}
// up6 83220
Value f2307(Value i_22676, Value k2_22677, Box* PX_22194, Box* X0_22294, double dX_22293, Value za_22666, Box* PY_22195, double m3_22668, Box* carX_22189, Box* s2_22181, Box* f3_22179, Box* dz_22171, Value P15_22297, Value V5_22298, Box* yh_22191, Box* H0_22188, Value way4_22661, Value world_22160) { if (missing(k2_22677)) k2_22677 = Value(0.0); 
return listed({f2590(add(X0_22294->v, Value((num(i_22676) * dX_22293))), za_22666, carX_22189, s2_22181, f3_22179, dz_22171), Value(({ double t37926 = (f2591(Value(f2305(i_22676, P15_22297, V5_22298)), za_22666, yh_22191, H0_22188, f3_22179, dz_22171) - 1.0); (t37926 - ({ double t37925 = ((m3_22668 * num(k2_22677)) * 0.6); (t37925 * f2306(i_22676, way4_22661, X0_22294, dX_22293, world_22160, P15_22297, V5_22298)); })); }))});
}
// function 84331
Value w2409(const Call& c) { Globals& G = *now_; (void)c;   const Value l_23454 = c.fn->held_()[0]; const Value name_23455 = c.fn->held_()[1]; Box* WX_22217 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_23485 = c[0]; 
Value T7_23486 = element(l_23454, add(i_23485, Value(3.0))); double w2_23487 = Jmax(0.6, (num(T7_23486) * 0.024));
if (truthy(({ const bool t39719 = less(T7_23486, Value(13.0), 0); t39719 ? Value(t39719) : ({ const Value t39718 = ({ const bool t39717 = !truthy(get(element(l_23454, i_23485), NM(52), SITE(25257))); !t39717 ? Value(t39717) : element(G.STEM_2671, name_23455); }); !truthy(t39718) ? t39718 : Value(!equal(name_23455, TX(500))); }); }))) {
return undefined;
}
Value up6_23488 = (equal(name_23455, TX(500)) ? Value(0.64) : ({ const Value t39720[] = {element(l_23454, i_23485)}; call(G.topOf_2681, undefined, t39720, uint32_t(1)); })); double h5_23489 = ((w2_23487 / 2.0) / num(T7_23486));
if (truthy(WX_22217->v)) {
(void)(G.BEND_2692 = ({ const Value t39721 = WX_22217->v; ({ const Value t39722[] = {element(l_23454, add(i_23485, Value(1.0))), element(l_23454, add(i_23485, Value(4.0))), name_23455}; invoke(t39721, NM(683), SITE(25258), t39722, uint32_t(3)); }); }));
}
(void)({ const Value t39723[] = {c2_22158->v, ({ const Value t39724 = get(element(l_23454, i_23485), NM(52), SITE(25259)); truthy(t39724) ? t39724 : listed({listed({Value((-h5_23489)), Value(0.0)}), listed({Value((-h5_23489)), up6_23488}), listed({Value(h5_23489), up6_23488}), listed({Value(h5_23489), Value(0.0)})}); }), element(l_23454, add(i_23485, Value(1.0))), element(l_23454, add(i_23485, Value(2.0))), T7_23486}; call(G.poly_2694, undefined, t39723, uint32_t(5)); });
return undefined;
}
// winter3 84454
Value f2426(Value l_23570, Value name_23571, Value z_23572, double blur3_23573, Box* tone3_22259, Box* L5_22216, Box* c2_22158, Box* WX_22217, Box* frost_22249, Box* ground8_22252, Box* snowy7_22248, Box* white2_22210, Box* airy2_22257, Value st6_22161, Box* here3_22186) { Globals& G = *now_; 
Value list5_23574 = ({ Value t39834 = G.SHAPES2_2683; element(t39834, (equal(name_23571, TX(1981)) ? TX(32) : (equal(name_23571, TX(1984)) ? TX(1001) : TX(1951)))); }); Value wood5_23575 = ({ const Value t39835[] = {f2611(z_23572, ({ const Value t39836 = L5_22216->v; ({ const Value t39837[] = {(equal(name_23571, TX(1984)) ? listed({Value(118.0), Value(90.0), Value(62.0)}) : listed({Value(84.0), Value(74.0), Value(66.0)}))}; invoke(t39836, NM(193), SITE(25325), t39837, uint32_t(1)); }); }), ground8_22252, L5_22216, airy2_22257, st6_22161, here3_22186), get(L5_22216->v, NM(104), SITE(25326)), Value((0.5 * (1.0 - num(get(L5_22216->v, NM(502), SITE(25327))))))}; call(G.mixc3_2577, undefined, t39835, uint32_t(3)); }); double soft9_23576 = (1.0 / (1.0 + (blur3_23573 / 10.0)));
for (Walk t39838(listed({Value(0.0), Value(1.0)})); t39838.next();) { Value pass2_23577 = t39838.now();
{
(void)({ const Value t39839 = c2_22158->v; invoke(t39839, NM(119), SITE(25328), nullptr, uint32_t(0)); });
double W9_23578 = 0.0;
{ double i_23579 = 0.0;
for (; ({ double t39841 = i_23579; less(Value(t39841), lengthOf(l_23570, SITE(25329)), 0); }); (void)(i_23579 = (i_23579 + 5.0))) {
{
Value X_23580 = element(l_23570, (i_23579 + 1.0)); Value Y2_23581 = element(l_23570, (i_23579 + 2.0)); Value T7_23582 = element(l_23570, (i_23579 + 3.0)); Value q2_23583 = element(list5_23574, ({ Value t39844 = ({ double t39843 = ({ Value t39842 = element(l_23570, (i_23579 + 4.0)); Jmod(num(t39842), num(lengthOf(list5_23574, SITE(25330)))); }); add(Value(t39843), lengthOf(list5_23574, SITE(25331))); }); Jmod(num(t39844), num(lengthOf(list5_23574, SITE(25332)))); })); double turn9_23584 = (truthy(double(i32(num(element(l_23570, (i_23579 + 4.0)))) & i32(1.0))) ? 1.0 : (-1.0)); double cut3_23585 = (less(T7_23582, Value(34.0), 0) ? 1.0 : 0.0); double lean6_23586 = (truthy(WX_22217->v) ? (num(({ const Value t39845 = WX_22217->v; ({ const Value t39846[] = {X_23580, element(l_23570, (i_23579 + 4.0)), name_23571}; invoke(t39845, NM(683), SITE(25333), t39846, uint32_t(3)); }); })) * 0.7) : 0.0);
(void)(W9_23578 = Jmax(W9_23578, num(T7_23582)));
for (Walk t39847(q2_23583); t39847.next();) { const Value t39848 = listOf(t39847.now()); Value a2_23587 = element(t39848, 0.0); Value b_23588 = element(t39848, 1.0); Value e_23589 = element(t39848, 2.0); Value g_23590 = element(t39848, 3.0); Value deep5_23591 = element(t39848, 4.0);
{
if ((!equal(Value((less(deep5_23591, Value(2.0), 1) ? 0.0 : 1.0)), pass2_23577) || less(deep5_23591, Value(cut3_23585), 0))) {
continue;
}
(void)({ const Value t39849 = c2_22158->v; ({ const Value t39850[] = {add(X_23580, Value((({ double t39851 = (num(a2_23587) * turn9_23584); (t39851 + ((lean6_23586 * num(b_23588)) * num(b_23588))); }) * num(T7_23582)))), Value((num(Y2_23581) - (num(b_23588) * num(T7_23582))))}; invoke(t39849, NM(326), SITE(25334), t39850, uint32_t(2)); }); });
(void)({ const Value t39852 = c2_22158->v; ({ const Value t39853[] = {add(X_23580, Value((({ double t39854 = (num(e_23589) * turn9_23584); (t39854 + ((lean6_23586 * num(g_23590)) * num(g_23590))); }) * num(T7_23582)))), Value((num(Y2_23581) - (num(g_23590) * num(T7_23582))))}; invoke(t39852, NM(276), SITE(25335), t39853, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t39855 = TX(225); set(c2_22158->v, NM(325), t39855, SITE(25336)); t39855; });
(void)({ Value t39858 = c2_22158->v; ({ const Value t39857 = ({ const Value t39856[] = {(truthy(pass2_23577) ? f2607(wood5_23575, Value(0.18), snowy7_22248, white2_22210) : wood5_23575), Value(((truthy(pass2_23577) ? 0.66 : 0.95) * soft9_23576))}; call(G.css2_2576, undefined, t39856, uint32_t(2)); }); set(t39858, NM(289), t39857, SITE(25337)); t39857; }); });
(void)({ Value t39863 = c2_22158->v; ({ const Value t39862 = (truthy(pass2_23577) ? ({ const Value t39859[] = {Value((W9_23578 * 0.011)), Value(0.5), Value(1.1)}; call(G.clamp4_264, undefined, t39859, uint32_t(3)); }) : (equal(name_23571, TX(1984)) ? ({ const Value t39860[] = {Value((W9_23578 * 0.012)), Value(0.7), Value(1.7)}; call(G.clamp4_264, undefined, t39860, uint32_t(3)); }) : ({ const Value t39861[] = {Value((W9_23578 * 0.03)), Value(0.8), Value(3.4)}; call(G.clamp4_264, undefined, t39861, uint32_t(3)); }))); set(t39863, NM(290), t39862, SITE(25338)); t39862; }); });
(void)({ const Value t39864 = c2_22158->v; invoke(t39864, NM(291), SITE(25339), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t39865 = TX(241); set(c2_22158->v, NM(325), t39865, SITE(25340)); t39865; });
return undefined;
}
// function 86555
Value w2572(const Call& c) { Globals& G = *now_; (void)c;     Value q3_24619 = c[0]; 
return Value(({ Value t43169 = get(q3_24619, NM(442), SITE(27295)); equal(t43169, get(G.BAY2_1500, NM(1593), SITE(27296))); }));
}
// function 82874
Value w2655(const Call& c) { (void)c;     Value i_24996 = c[0]; 
return Value(less(get(i_24996, NM(522), SITE(27540)), Value(45.0), 1));
}
// function 85596
Value w2688(const Call& c) { (void)c;   const double X_25200 = num(c.fn->held_()[0]);  Value q2_25201 = c[0]; 
return Value(((equal(get(q2_25201, NM(93), SITE(27588)), TX(42)) && less(Value(X_25200), get(q2_25201, NM(60), SITE(27589)), 1)) && less(Value(X_25200), get(q2_25201, NM(129), SITE(27590)), 0)));
}
// googie 90567
Value f2824(Value K2_25949, Value P15_25950, double a2_25951, Value o_25952) { Globals& G = *now_; 
const Value t45181 = K2_25949; needObject(t45181); Value c2_25953 = get(t45181, NM(186), SITE(28683)); Value L5_25954 = get(t45181, NM(207), SITE(28684)); Value mat5_25955 = ({ const Value t45182[] = {K2_25949}; call(G.near5_2845, undefined, t45182, uint32_t(1)); }); Value n3_25956 = ({ Value t45183 = G.COLS3_2879; element(t45183, Jmod(num(get(o_25952, NM(516), SITE(28685))), 6.0)); }); Value n22_25957 = ({ Value t45184 = G.COLS3_2879; element(t45184, Jmod(num(add(get(o_25952, NM(516), SITE(28686)), Value(3.0))), 6.0)); }); Value on14_25958 = ({ const Value t45185[] = {K2_25949, get(o_25952, NM(516), SITE(28687))}; call(G.flick2_2851, undefined, t45185, uint32_t(2)); }); Value H7_25959 = ({ const Value t45186 = get(o_25952, NM(140), SITE(28688)); truthy(t45186) ? t45186 : Value(13.0); }); Value panel_25960 = ({ const Value t45187[] = {({ Value t45188 = listed({listed({Value(52.0), Value(116.0), Value(118.0)}), listed({Value(168.0), Value(62.0), Value(50.0)}), listed({Value(44.0), Value(76.0), Value(116.0)}), listed({Value(196.0), Value(138.0), Value(58.0)})}); element(t45188, double(i32(num(get(o_25952, NM(516), SITE(28689)))) & i32(3.0))); })}; call(mat5_25955, undefined, t45187, uint32_t(1)); }); Value cream_25961 = ({ const Value t45189[] = {listed({Value(226.0), Value(214.0), Value(184.0)})}; call(mat5_25955, undefined, t45189, uint32_t(1)); });
(void)({ const Value t45190 = P15_25950; ({ const Value t45191[] = {Value((a2_25951 - 1.3)), Value(0.0), Value(0.34), Value((num(H7_25959) - 1.0)), ({ const Value t45192[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_25955, undefined, t45192, uint32_t(1)); })}; invoke(t45190, NM(488), SITE(28690), t45191, uint32_t(5)); }); });
(void)({ const Value t45193 = P15_25950; ({ const Value t45194[] = {Value((a2_25951 + 1.0)), Value(0.0), Value(0.34), add(H7_25959, Value(0.6)), ({ const Value t45195[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_25955, undefined, t45195, uint32_t(1)); })}; invoke(t45193, NM(488), SITE(28691), t45194, uint32_t(5)); }); });
(void)({ const Value t45196[] = {K2_25949, ({ const Value t45197 = P15_25950; ({ const Value t45198[] = {Value(a2_25951)}; invoke(t45197, NM(481), SITE(28692), t45198, uint32_t(1)); }); }), ({ const Value t45199 = P15_25950; ({ const Value t45200[] = {Value((num(H7_25959) - 2.6))}; invoke(t45199, NM(485), SITE(28693), t45200, uint32_t(1)); }); }), Value((11.0 * num(get(P15_25950, NM(302), SITE(28694))))), element(G.NEON2_2844, n3_25956), Value(((0.34 * num(get(L5_25954, NM(65), SITE(28695)))) * num(on14_25958)))}; call(G.glow2_2848, undefined, t45196, uint32_t(6)); });
(void)({ const Value t45201 = P15_25950; ({ const Value t45202[] = {listed({listed({Value((a2_25951 - 5.2)), Value((num(H7_25959) - 1.5))}), listed({Value((a2_25951 - 4.4)), Value((num(H7_25959) - 0.1))}), listed({Value((a2_25951 + 4.6)), add(H7_25959, Value(1.1))}), listed({Value((a2_25951 + 5.6)), Value((num(H7_25959) - 0.2))}), listed({Value((a2_25951 + 4.9)), Value((num(H7_25959) - 1.5))}), listed({Value((a2_25951 - 1.0)), Value((num(H7_25959) - 2.9))})}), panel_25960}; invoke(t45201, NM(487), SITE(28696), t45202, uint32_t(2)); }); });
(void)({ const Value t45203[] = {K2_25949, P15_25950, get(o_25952, NM(91), SITE(28697)), Value((a2_25951 + 0.1)), Value((num(H7_25959) - 1.15)), Value((1.35 * Jmin(1.0, (9.0 / num(lengthOf(get(o_25952, NM(91), SITE(28698)), SITE(28699))))))), get(G.NEON2_2844, NM(559), SITE(28700)), on14_25958}; call(G.neonText_2850, undefined, t45203, uint32_t(8)); });
(void)({ const Value t45204 = P15_25950; ({ const Value t45205[] = {Value((a2_25951 - 3.6)), Value((num(H7_25959) - 5.4)), Value(7.2), Value(2.3), cream_25961}; invoke(t45204, NM(488), SITE(28701), t45205, uint32_t(5)); }); });
(void)({ const Value t45206[] = {K2_25949, P15_25950, ({ const Value t45207 = get(o_25952, NM(1642), SITE(28702)); truthy(t45207) ? t45207 : TX(2086); }), Value(a2_25951), Value((num(H7_25959) - 4.95)), Value(1.7), element(G.NEON2_2844, n3_25956), on14_25958}; call(G.neonText_2850, undefined, t45206, uint32_t(8)); });
(void)({ const Value t45208 = P15_25950; ({ const Value t45209[] = {Value((a2_25951 - 2.6)), Value((num(H7_25959) - 7.0)), Value(5.2), Value(1.2), ({ const Value t45210[] = {listed({Value(60.0), Value(58.0), Value(62.0)})}; call(mat5_25955, undefined, t45210, uint32_t(1)); })}; invoke(t45208, NM(488), SITE(28703), t45209, uint32_t(5)); }); });
(void)({ const Value t45211[] = {K2_25949, P15_25950, ({ const Value t45213 = get(o_25952, NM(1643), SITE(28704)); truthy(t45213) ? t45213 : ({ Value t45212 = listed({TX(2087), TX(2088), TX(2089), TX(2090)}); element(t45212, Jmod(num(get(o_25952, NM(516), SITE(28705))), 4.0)); }); }), Value(a2_25951), Value((num(H7_25959) - 6.7)), Value(0.8), element(G.NEON2_2844, n22_25957)}; call(G.neonText_2850, undefined, t45211, uint32_t(7)); });
Value A3_25962 = listed({listed({Value((a2_25951 + 5.6)), Value((num(H7_25959) - 1.2))}), listed({Value((a2_25951 + 6.6)), Value((num(H7_25959) - 3.6))}), listed({Value((a2_25951 + 5.2)), Value((num(H7_25959) - 6.6))}), listed({Value((a2_25951 + 1.4)), Value((num(H7_25959) - 8.6))}), listed({Value((a2_25951 - 3.0)), Value((num(H7_25959) - 9.4))})});
(void)({ const Value t45214[] = {K2_25949, P15_25950, listed({A3_25962}), get(G.NEON2_2844, NM(1116), SITE(28706)), Value(1.5)}; call(G.tube5_2849, undefined, t45214, uint32_t(5)); });
(void)({ const Value t45215[] = {K2_25949, P15_25950, listed({listed({listed({Value((a2_25951 - 1.6)), Value((num(H7_25959) - 8.4))}), listed({Value((a2_25951 - 3.2)), Value((num(H7_25959) - 9.4))}), listed({Value((a2_25951 - 1.8)), Value((num(H7_25959) - 10.4))})})}), get(G.NEON2_2844, NM(1116), SITE(28707)), Value(1.5)}; call(G.tube5_2849, undefined, t45215, uint32_t(5)); });
if ((less(get(L5_25954, NM(65), SITE(28708)), Value(0.01), 1) && less(get(P15_25950, NM(302), SITE(28709)), Value(3.0), 1))) {
{ double e_25965 = 0.0;
for (; (e_25965 < 12.0); (e_25965 = (e_25965 + 1.0))) {
{
double u_25966 = ((e_25965 / 11.0) * 3.999); double q2_25967 = double(i32(u_25966) | i32(0.0)); Value x_25968 = ({ const Value t45217[] = {element(element(A3_25962, q2_25967), 0.0), element(element(A3_25962, (q2_25967 + 1.0)), 0.0), Value((u_25966 - q2_25967))}; call(G.mix3_265, undefined, t45217, uint32_t(3)); }); Value y_25969 = ({ const Value t45218[] = {element(element(A3_25962, q2_25967), 1.0), element(element(A3_25962, (q2_25967 + 1.0)), 1.0), Value((u_25966 - q2_25967))}; call(G.mix3_265, undefined, t45218, uint32_t(3)); });
if ((Jmod(({ double t45219 = e_25965; (t45219 + std::floor((num(get(K2_25949, NM(507), SITE(28710))) * 7.0))); }), 3.0) == 0.0)) {
{
(void)({ const Value t45222 = ({ const Value t45220 = K2_25949; ({ const Value t45221[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), get(L5_25954, NM(65), SITE(28711))}; invoke(t45220, NM(479), SITE(28712), t45221, uint32_t(2)); }); }); set(c2_25953, NM(27), t45222, SITE(28713)); t45222; });
(void)({ const Value t45223 = c2_25953; ({ const Value t45224[] = {Value((num(({ const Value t45225 = P15_25950; ({ const Value t45226[] = {x_25968}; invoke(t45225, NM(481), SITE(28714), t45226, uint32_t(1)); }); })) - 1.1)), Value((num(({ const Value t45227 = P15_25950; ({ const Value t45228[] = {y_25969}; invoke(t45227, NM(485), SITE(28715), t45228, uint32_t(1)); }); })) - 1.1)), Value(2.2), Value(2.2)}; invoke(t45223, NM(46), SITE(28716), t45224, uint32_t(4)); }); });
}
}
}
} }
}
Value S44_25963 = Value(array()); double S210_25964 = 1.5;
{ double e_25970 = 0.0;
for (; (e_25970 < 8.0); (e_25970 = (e_25970 + 1.0))) {
{
double t_25971 = (({ double t45230 = (e_25970 / 8.0); (t45230 * G.TAU36_2839); }) + 0.2); double r4_25972 = (truthy(double(i32(e_25970) & i32(1.0))) ? 0.8 : S210_25964);
(void)({ const Value t45231 = S44_25963; ({ const Value t45232[] = {listed({listed({Value((a2_25951 + 1.2)), add(H7_25959, Value(2.4))}), listed({Value(((a2_25951 + 1.2) + (std::cos(t_25971) * r4_25972))), add(add(H7_25959, Value(2.4)), Value((std::sin(t_25971) * r4_25972)))})})}; invoke(t45231, NM(2), SITE(28717), t45232, uint32_t(1)); }); });
}
} }
(void)({ const Value t45233[] = {K2_25949, P15_25950, S44_25963, get(G.NEON2_2844, NM(1116), SITE(28718)), Value(1.2), Value((0.5 + (0.5 * ((std::sin(num(({ double t45234 = (num(get(K2_25949, NM(507), SITE(28719))) * 2.2); add(Value(t45234), get(o_25952, NM(516), SITE(28720))); }))) > (-0.4)) ? 1.0 : 0.3))))}; call(G.tube5_2849, undefined, t45233, uint32_t(6)); });
return undefined;
}
// function 91550
Value w2827(const Call& c) { (void)c;   const Value l_25977 = c.fn->held_()[0]; Box* i_25980 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_25983 = c[0]; 
return Value((((!equal(q2_25983, element(l_25977, (num(i_25980->v) - 1.0))) && !equal(q2_25983, element(l_25977, (num(i_25980->v) - 2.0)))) && !equal(q2_25983, element(l_25977, add(i_25980->v, Value(1.0))))) && !equal(q2_25983, element(l_25977, add(i_25980->v, Value(2.0))))));
}
// season 91903
Value f2841(Value l_26087, Value d_26088) { Globals& G = *now_; 
double k_26089 = Jround(num(d_26088));
if ((equal(get(G.season_7657, NM(152), SITE(28879)), Value(k_26089)) && equal(get(G.season_7657, NM(123), SITE(28880)), l_26087))) {
return get(G.season_7657, NM(117), SITE(28881));
}
double bare6_26090 = ({ Value t45570 = ({ const Value t45568[] = {d_26088, Value(296.0), Value(312.0)}; call(G.ease_267, undefined, t45568, uint32_t(3)); }); Jmax(num(t45570), (1.0 - num(({ const Value t45569[] = {d_26088, Value(120.0), Value(142.0)}; call(G.ease_267, undefined, t45569, uint32_t(3)); })))); });
(void)({ const double t45571 = k_26089; set(G.season_7657, NM(152), Value(t45571), SITE(28882)); t45571; });
(void)({ const Value t45572 = l_26087; set(G.season_7657, NM(123), t45572, SITE(28883)); t45572; });
return ({ const Value t45582 = ({ Obj* t45573 = object(5); copyInto(t45573, l_26087); t45573->put(NM(1647), ({ Value t45575 = ({ const Value t45574[] = {d_26088}; call(G.ASPEN_2927, undefined, t45574, uint32_t(1)); }); f2842(t45575, listed({Value(158.0), Value(146.0), Value(134.0)}), bare6_26090); })); t45573->put(NM(1648), ({ Value t45577 = ({ const Value t45576[] = {Value((less(add(d_26088, Value(14.0)), Value(365.0), 1) ? 1.0 : Jmax(1.0, (num(d_26088) - 14.0))))}; call(G.COTTON_2928, undefined, t45576, uint32_t(1)); }); f2842(t45577, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_26090); })); t45573->put(NM(1649), ({ Value t45579 = ({ const Value t45578[] = {Value(Jmax(1.0, (num(d_26088) - 10.0)))}; call(G.POPLAR_2929, undefined, t45578, uint32_t(1)); }); f2842(t45579, listed({Value(128.0), Value(116.0), Value(102.0)}), bare6_26090); })); t45573->put(NM(15), ({ Value t45581 = ({ const Value t45580[] = {Value(Jmax(1.0, (num(d_26088) - 14.0)))}; call(G.COTTON_2928, undefined, t45580, uint32_t(1)); }); f2842(t45581, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_26090); })); Value{t45573}; }); set(G.season_7657, NM(117), t45582, SITE(28884)); t45582; });
}
Value w2841(const Call& c) { (void)c;  return Value(f2841(c[0], c[1])); }
// mirror6 92012
Value f2856(Value K2_26195, Value i0_26196, Value N8_26197, Value x02_26198, Value dx_26199, Value SP_26200, Value Y_26201, Value z_26202) { Globals& G = *now_; 
const Value t45756 = K2_26195; needObject(t45756); Value c2_26203 = get(t45756, NM(186), SITE(29001)); Value css12_26204 = get(t45756, NM(479), SITE(29002)); Value L5_26205 = get(t45756, NM(207), SITE(29003)); double wet__26206 = ({ Value t45760 = ({ const Value t45757[] = {({ const Value t45759 = ({ const Value t45758 = get(get(K2_26195, NM(504), SITE(29004)), NM(744), SITE(29005)); !t45758.none() ? t45758 : get(get(K2_26195, NM(504), SITE(29006)), NM(729), SITE(29007)); }); !t45759.none() ? t45759 : Value(0.0); }), Value(0.2), Value(0.7)}; call(G.ease_267, undefined, t45757, uint32_t(3)); }); (num(t45760) * (1.0 - num(get(K2_26195, NM(559), SITE(29008))))); });
if ((wet__26206 < 0.02)) {
return undefined;
}
Value on14_26207 = ({ const Value t45761[] = {K2_26195, TX(2099)}; call(G.share3_2915, undefined, t45761, uint32_t(2)); });
(void)({ const Value t45762[] = {N8_26197, Value(function(w2857, "", 1, {on14_26207, i0_26196, dx_26199}, 2)), Value(function(w2858, "", 2, {c2_26203, x02_26198, SP_26200, Y_26201, K2_26195, css12_26204, L5_26205, z_26202, Value(wet__26206)}, 2))}; call(G.runs_2930, undefined, t45762, uint32_t(3)); });
return undefined;
}
// function 93356
Value w2937(const Call& c) { (void)c;   const Value K2_26647 = c.fn->held_()[0]; const Value D11_26668 = c.fn->held_()[1]; const Value z_26649 = c.fn->held_()[2];  Value q2_26754 = c[0]; 
return ({ const Value t46969 = K2_26647; ({ const Value t46970[] = {add(element(q2_26754, 0.0), D11_26668), z_26649}; invoke(t46969, NM(524), SITE(29673), t46970, uint32_t(2)); }); });
}
// on14 97292
double f2967(double X_27007, Value K2_26990, Value zr_26991) { 
Value w_27008 = get(K2_26990, NM(515), SITE(30027)); Value c2_27009 = ({ const Value t47512 = w_27008; ({ const Value t47513[] = {Value(X_27007)}; invoke(t47512, NM(455), SITE(30028), t47513, uint32_t(1)); }); }); Value R6_27010 = ({ Value t47514 = get(K2_26990, NM(619), SITE(30029)); element(t47514, get(c2_27009, NM(199), SITE(30030))); });
if (!truthy(get(R6_27010, NM(1665), SITE(30031)))) {
return 0.0;
}
if (less(get(R6_27010, NM(1665), SITE(30032)), zr_26991, 2)) {
return 1.0;
}
if (!truthy(get(R6_27010, NM(366), SITE(30033)))) {
return 0.0;
}
Value CITY4_27011 = listed({TX(52), TX(2121), TX(2105)}); double d_27012 = (truthy(({ const Value t47519 = CITY4_27011; ({ const Value t47520[] = {get(({ const Value t47521 = w_27008; ({ const Value t47522[] = {add(get(c2_27009, NM(101), SITE(30040)), Value(1.0))}; invoke(t47521, NM(455), SITE(30041), t47522, uint32_t(1)); }); }), NM(199), SITE(30042))}; invoke(t47519, NM(443), SITE(30043), t47520, uint32_t(1)); }); })) ? (num(get(c2_27009, NM(101), SITE(30034))) - X_27007) : (truthy(({ const Value t47515 = CITY4_27011; ({ const Value t47516[] = {get(({ const Value t47517 = w_27008; ({ const Value t47518[] = {Value((num(get(c2_27009, NM(461), SITE(30036))) - 1.0))}; invoke(t47517, NM(455), SITE(30037), t47518, uint32_t(1)); }); }), NM(199), SITE(30038))}; invoke(t47515, NM(443), SITE(30039), t47516, uint32_t(1)); }); })) ? (X_27007 - num(get(c2_27009, NM(461), SITE(30035)))) : 1000000000.0));
return (less(Value(d_27012), element(made(SHAPE(518), {Value(5200.0), Value(1700.0)}), zr_26991), 0) ? 1.0 : 0.0);
}
// function 98895
Value w3016(const Call& c) { (void)c;   const Value z_27304 = c.fn->held_()[0]; const Value K2_27302 = c.fn->held_()[1];  Value X1_27314 = c[0]; 
return (less(z_27304, Value(52.0), 1) ? ({ const Value t48133 = get(K2_27302, NM(104), SITE(30405)); ({ const Value t48134[] = {X1_27314, z_27304}; invoke(t48133, NM(81), SITE(30406), t48134, uint32_t(2)); }); }) : ({ const Value t48135 = get(K2_27302, NM(515), SITE(30407)); ({ const Value t48136[] = {X1_27314}; invoke(t48135, NM(42), SITE(30408), t48136, uint32_t(1)); }); }));
}
// function 101629
Value w3125(const Call& c) { (void)c;     Value q2_28167 = c[0]; 
return element(q2_28167, 1.0);
}
// dome3 103716
Value f3178(double y02_28639, double y12_28640, double k_28641, Value col_28642, Value P15_28618, double a2_28619, double w_28630, Value h4_28620, bool fine2_28625) { Globals& G = *now_; 
return ({ const Value t50985 = P15_28618; ({ const Value t50986[] = {listed({listed({Value((a2_28619 - (w_28630 * k_28641))), Value((num(h4_28620) * y02_28639))}), listed({Value((a2_28619 - ((w_28630 * k_28641) * 0.96))), Value((num(h4_28620) * num(({ const Value t50987[] = {Value(y02_28639), Value(y12_28640), Value(0.5)}; call(G.mix3_265, undefined, t50987, uint32_t(3)); })))), Value((a2_28619 - ((w_28630 * k_28641) * 0.34))), Value((num(h4_28620) * num(({ const Value t50988[] = {Value(y02_28639), Value(y12_28640), Value(0.82)}; call(G.mix3_265, undefined, t50988, uint32_t(3)); }))))}), listed({Value((a2_28619 - (w_28630 * 0.035))), Value((num(h4_28620) * y12_28640))}), listed({Value((a2_28619 + (w_28630 * 0.035))), Value((num(h4_28620) * y12_28640))}), listed({Value((a2_28619 + ((w_28630 * k_28641) * 0.34))), Value((num(h4_28620) * num(({ const Value t50989[] = {Value(y02_28639), Value(y12_28640), Value(0.82)}; call(G.mix3_265, undefined, t50989, uint32_t(3)); }))))}), listed({Value((a2_28619 + ((w_28630 * k_28641) * 0.96))), Value((num(h4_28620) * num(({ const Value t50990[] = {Value(y02_28639), Value(y12_28640), Value(0.5)}; call(G.mix3_265, undefined, t50990, uint32_t(3)); })))), Value((a2_28619 + (w_28630 * k_28641))), Value((num(h4_28620) * y02_28639))})}), col_28642, Value(fine2_28625)}; invoke(t50985, NM(722), SITE(32098), t50986, uint32_t(3)); }); });
}
// function 103919
Value w3197(const Call& c) { (void)c;      
return null;
}
// function 104252
Value w3223(const Call& c) { Globals& G = *now_; (void)c;   const double h4_29058 = num(c.fn->held_()[0]); const double D11_29060 = num(c.fn->held_()[1]);  Value __29064 = c[0]; Value e_29065 = c[1]; 
return listed({Value((((-h4_29058) + 5.0) + ((num(e_29065) * (G.STOPS_3297 - 10.0)) / 7.0))), Value((D11_29060 + 5.0))});
}
// function 105862
Value w3271(const Call& c) { (void)c;   const Value r4_29467 = c.fn->held_()[0];  Value a2_29477 = c[0]; 
return (equal(a2_29477, Value(1.0)) ? Value(0.5) : ({ const Value t52774[] = {a2_29477}; call(r4_29467, undefined, t52774, uint32_t(1)); }));
}
// function 117723
Value w3509(const Call& c) { (void)c;     Value p_31400 = c[0]; Value q2_31401 = c[1]; 
return Value(({ Value t57088 = element(q2_31401, 0.0); (num(t57088) - num(element(p_31400, 0.0))); }));
}
// drill 117873
Value f3535(Value K2_31509, Value Q6_31510, Value U2_31511, Value X_31512, Value i_31513) { Globals& G = *now_; 
if (truthy(get(K2_31509, NM(1728), SITE(35779)))) {
return ({ const Value t57340[] = {K2_31509, Q6_31510, TX(2329), G.drill_7842, X_31512, Value(55.0), i_31513, Value(24.0), Value(9.0)}; call(G.still6_3736, undefined, t57340, uint32_t(9)); });
}
double z_31514 = 55.0; const Value t57342 = listOf(({ const Value t57341[] = {K2_31509, Q6_31510, U2_31511, X_31512, Value(z_31514)}; call(G.spot3_3737, undefined, t57341, uint32_t(5)); })); Value P15_31515 = element(t57342, 0.0); Value m3_31516 = element(t57342, 1.0); Value t_31517 = element(t57342, 2.0); const Value t57343 = K2_31509; needObject(t57343); Value c2_31518 = get(t57343, NM(186), SITE(35780)); Value time_31519 = get(t57343, NM(507), SITE(35781));
(void)({ const Value t57344 = P15_31515; ({ const Value t57345[] = {listed({listed({Value(1.6), Value(0.0)}), listed({Value(2.2), Value(2.4), Value(2.0), Value(4.2)}), listed({Value(3.2), Value(6.4), Value(6.0), Value(6.8)}), listed({Value(9.6), Value(5.6), Value(9.8), Value(3.0)}), listed({Value(10.4), Value(1.4), Value(10.2), Value(0.0)})}), ({ const Value t57346[] = {listed({Value(96.0), Value(90.0), Value(86.0)})}; call(t_31517, undefined, t57346, uint32_t(1)); })}; invoke(t57344, NM(722), SITE(35782), t57345, uint32_t(2)); }); });
(void)({ const Value t57347 = P15_31515; ({ const Value t57348[] = {listed({listed({listed({Value(2.4), Value(1.4)}), listed({Value(4.6), Value(3.4)}), listed({Value(7.4), Value(3.0)}), listed({Value(9.4), Value(4.2)})}), listed({listed({Value(3.6), Value(5.2)}), listed({Value(5.4), Value(4.2)})})})}; invoke(t57347, NM(210), SITE(35783), t57348, uint32_t(1)); }); });
(void)({ const Value t57349 = P15_31515; ({ const Value t57350[] = {Value((-4.6)), Value(0.25), Value(4.4), Value(0.5), ({ const Value t57351[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_31517, undefined, t57351, uint32_t(1)); }), Value(true)}; invoke(t57349, NM(488), SITE(35784), t57350, uint32_t(6)); }); });
for (Walk t57352(listed({Value((-4.1)), Value((-2.4)), Value((-0.7))})); t57352.next();) { Value x_31523 = t57352.now();
(void)({ const Value t57353 = P15_31515; ({ const Value t57354[] = {x_31523, Value(0.42), Value(0.4), ({ const Value t57355[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_31517, undefined, t57355, uint32_t(1)); }), Value(true)}; invoke(t57353, NM(349), SITE(35785), t57354, uint32_t(5)); }); });
}
(void)({ const Value t57356 = P15_31515; ({ const Value t57357[] = {Value((-4.4)), Value(0.9), Value(2.2), Value(1.9), ({ const Value t57358[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_31517, undefined, t57358, uint32_t(1)); }), Value(true)}; invoke(t57356, NM(488), SITE(35786), t57357, uint32_t(6)); }); });
(void)({ const Value t57359 = P15_31515; ({ const Value t57360[] = {Value((-4.1)), Value(1.7), Value(1.1), Value(0.8), ({ const Value t57361 = K2_31509; ({ const Value t57362[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t57361, NM(479), SITE(35787), t57362, uint32_t(2)); }); }), Value(true)}; invoke(t57359, NM(488), SITE(35788), t57360, uint32_t(6)); }); });
(void)({ const Value t57363 = P15_31515; ({ const Value t57364[] = {Value((-2.2)), Value(0.9), Value(2.0), Value(0.7), ({ const Value t57365[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_31517, undefined, t57365, uint32_t(1)); }), Value(true)}; invoke(t57363, NM(488), SITE(35789), t57364, uint32_t(6)); }); });
double u_31520 = (0.5 + (0.5 * std::sin(num(add(Value((num(time_31519) * 0.5)), i_31513))))); double tip2_31521 = (1.7 + (0.5 * u_31520)); double y_31522 = 2.3;
(void)({ const Value t57366 = P15_31515; ({ const Value t57367[] = {listed({listed({listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.9)), Value(3.2)}), listed({Value(0.1), Value(y_31522)})})}), ({ const Value t57368[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_31517, undefined, t57368, uint32_t(1)); }), Value(Jmax(2.0, (0.3 * num(m3_31516))))}; invoke(t57366, NM(210), SITE(35790), t57367, uint32_t(3)); }); });
(void)({ const Value t57369 = P15_31515; ({ const Value t57370[] = {Value((-1.6)), Value((y_31522 - 0.16)), Value(1.9), Value(0.34), ({ const Value t57371[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(t_31517, undefined, t57371, uint32_t(1)); }), Value(true)}; invoke(t57369, NM(488), SITE(35791), t57370, uint32_t(6)); }); });
(void)({ const Value t57372 = P15_31515; ({ const Value t57373[] = {listed({listed({listed({Value(0.2), Value(y_31522)}), listed({Value(tip2_31521), Value(y_31522)})})}), ({ const Value t57374[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(t_31517, undefined, t57374, uint32_t(1)); }), Value(Jmax(1.6, (0.16 * num(m3_31516))))}; invoke(t57372, NM(210), SITE(35792), t57373, uint32_t(3)); }); });
(void)({ const double t57375 = 1.0; set(c2_31518, NM(290), Value(t57375), SITE(35793)); t57375; });
{ double e_31524 = 0.0;
for (; (e_31524 < 5.0); (e_31524 = (e_31524 + 1.0))) {
{
double a2_31525 = Jmod(({ double t57377 = (e_31524 / 5.0); (t57377 + (num(time_31519) * 2.0)); }), 1.0);
(void)({ const Value t57378 = P15_31515; ({ const Value t57379[] = {listed({listed({listed({Value((0.3 + (a2_31525 * (tip2_31521 - 0.3)))), Value((y_31522 - 0.1))}), listed({Value((0.4 + (a2_31525 * (tip2_31521 - 0.3)))), Value((y_31522 + 0.1))})})}), ({ const Value t57380[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; call(t_31517, undefined, t57380, uint32_t(1)); }), Value(1.0)}; invoke(t57378, NM(210), SITE(35794), t57379, uint32_t(3)); }); });
}
} }
(void)({ const Value t57381[] = {K2_31509, P15_31515, Value((tip2_31521 + 0.3)), Value((y_31522 - 0.6)), Value(1.5), m3_31516, i_31513, Value(6.0)}; call(G.dusty_3738, undefined, t57381, uint32_t(8)); });
(void)f3534(K2_31509, P15_31515, tip2_31521, y_31522, m3_31516, i_31513, 9.0);
(void)({ double t57385 = (num(X_31512) - 5.4); f3463(K2_31509, Value(t57385), Value((z_31514 - 0.1)), ({ Obj* t57382 = object(4); copyInto(t57382, ({ const Value t57383 = get(G.LOOKS3_3734, NM(1750), SITE(35795)); ({ const Value t57384[] = {Value(((num(i_31513) * 13.0) + 5.0))}; invoke(t57383, NM(256), SITE(35796), t57384, uint32_t(1)); }); })); t57382->put(NM(361), TX(1388)); t57382->put(NM(370), Value(1.0)); t57382->put(NM(80), Value(double(i32(num(i_31513)) & i32(31.0)))); Value{t57382}; }), MISSING); });
return undefined;
}
Value w3535(const Call& c) { (void)c;  return Value(f3535(c[0], c[1], c[2], c[3], c[4])); }
// function 119461
Value w3660(const Call& c) { Globals& G = *now_; (void)c;   const Value k_32478 = c.fn->held_()[0]; const double sd_32479 = num(c.fn->held_()[1]);  Value B14_32482 = c[0]; 
return ({ const Value t59553 = G.PANEL_3790; const Value t59554 = element(t59553, k_32478); ({ const Value t59555[] = {B14_32482, Value(12.0), Value(G.H4_3771), Value(sd_32479)}; call(t59554, t59553, t59555, uint32_t(4)); }); });
}
// function 123176
Value w3823(const Call& c) { (void)c;   const Value c2_33736 = c.fn->held_()[0]; const double top3_33750 = num(c.fn->held_()[1]); const Value K2_33727 = c.fn->held_()[2]; const Value mixc18_33739 = c.fn->held_()[3]; const Value tone3_33740 = c.fn->held_()[4]; const Value z_33728 = c.fn->held_()[5]; const Value L5_33737 = c.fn->held_()[6]; const double dim15_33746 = num(c.fn->held_()[7]); const Value css12_33738 = c.fn->held_()[8];  Value q2_33756 = c[0]; 
Value g_33757 = ({ const Value t62281 = c2_33736; ({ const Value t62282[] = {Value(0.0), Value(top3_33750), Value(0.0), get(K2_33727, NM(867), SITE(38824))}; invoke(t62281, NM(301), SITE(38825), t62282, uint32_t(4)); }); });
Value b_33758 = ({ const Value t62283[] = {({ const Value t62284[] = {z_33728, ({ const Value t62285 = L5_33737; ({ const Value t62286[] = {q2_33756}; invoke(t62285, NM(193), SITE(38826), t62286, uint32_t(1)); }); })}; call(tone3_33740, undefined, t62284, uint32_t(2)); }), get(L5_33737, NM(104), SITE(38827)), Value(dim15_33746)}; call(mixc18_33739, undefined, t62283, uint32_t(3)); });
(void)({ const Value t62287 = g_33757; ({ const Value t62288[] = {Value(0.0), ({ const Value t62289[] = {({ const Value t62290[] = {b_33758, get(L5_33737, NM(13), SITE(38828)), Value(((0.5 * num(get(L5_33737, NM(502), SITE(38829)))) + 0.06))}; call(mixc18_33739, undefined, t62290, uint32_t(3)); })}; call(css12_33738, undefined, t62289, uint32_t(1)); })}; invoke(t62287, NM(45), SITE(38830), t62288, uint32_t(2)); }); });
(void)({ const Value t62291 = g_33757; ({ const Value t62292[] = {Value(0.7), ({ const Value t62293[] = {({ const Value t62294[] = {b_33758, get(L5_33737, NM(506), SITE(38831)), Value(((0.34 * num(get(L5_33737, NM(502), SITE(38832)))) + 0.05))}; call(mixc18_33739, undefined, t62294, uint32_t(3)); })}; call(css12_33738, undefined, t62293, uint32_t(1)); })}; invoke(t62291, NM(45), SITE(38833), t62292, uint32_t(2)); }); });
(void)({ const Value t62295 = g_33757; ({ const Value t62296[] = {Value(1.0), ({ const Value t62297[] = {({ const Value t62298[] = {b_33758, get(L5_33737, NM(506), SITE(38834)), Value(((0.5 * num(get(L5_33737, NM(502), SITE(38835)))) + 0.08))}; call(mixc18_33739, undefined, t62298, uint32_t(3)); })}; call(css12_33738, undefined, t62297, uint32_t(1)); })}; invoke(t62295, NM(45), SITE(38836), t62296, uint32_t(2)); }); });
return g_33757;
}
// r4 123734
Value f3880(double n3_34148, Value s2_34136) { Globals& G = *now_; 
return ({ const Value t63335[] = {s2_34136, Value(n3_34148), Value(41.0)}; call(G.hash_268, undefined, t63335, uint32_t(3)); });
}
// function 124823
Value w3980(const Call& c) { (void)c;   const double a2_34851 = num(c.fn->held_()[0]); const double w_34846 = num(c.fn->held_()[1]);  Value __34855 = c[0]; Value k_34856 = c[1]; 
return listed({listed({Value((a2_34851 + 0.2)), Value((0.4 + (num(k_34856) * 0.4)))}), listed({Value(((a2_34851 + w_34846) - 0.2)), Value((0.4 + (num(k_34856) * 0.4)))})});
}
// parched 129922
double f4126(Value sc_36080, Value W9_36081, Value l_36082, double j_36083, Value p_36084, Value side8_36085, double up6_36086, double on14_36087) { Globals& G = *now_; 
Value e_36088 = element(l_36082, j_36083); Value X_36089 = get(p_36084, NM(103), SITE(41482)); Value sd_36090 = get(get(sc_36080, NM(4), SITE(41483)), NM(516), SITE(41484)); double y_36091 = ({ double t67640 = (num(get(e_36088, NM(473), SITE(41485))) * num(side8_36085)); (t67640 + (less(side8_36085, Value(0.0), 1) ? 700.0 : 0.0)); }); double far8_36092 = (1.0 + (num(get(e_36088, NM(473), SITE(41486))) / 260.0)); double D11_36093 = (9.0 + (0.12 * num(get(e_36088, NM(473), SITE(41487))))); Value k_36094 = ({ const Value t67641[] = {Value(((3.2 * ({ double t67645 = ({ double t67643 = (2.0 * num(get(e_36088, NM(140), SITE(41488)))); (t67643 - num(({ const Value t67642[] = {l_36082, Value(Jmax(0.0, (num(get(e_36088, NM(473), SITE(41489))) - D11_36093)))}; call(G.across2_4224, undefined, t67642, uint32_t(2)); }))); }); (t67645 - num(({ const Value t67644[] = {l_36082, add(get(e_36088, NM(473), SITE(41490)), Value(D11_36093))}; call(G.across2_4224, undefined, t67644, uint32_t(2)); }))); })) / D11_36093)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t67641, uint32_t(3)); }); Value H7_36095 = get(get(sc_36080, NM(4), SITE(41491)), NM(42), SITE(41492)); Value crest3_36096 = ({ const Value t67646[] = {Value((({ double t67652 = ({ double t67649 = (2.0 * num(get(p_36084, NM(552), SITE(41493)))); (t67649 - num(({ const Value t67647 = H7_36095; ({ const Value t67648[] = {get(sc_36080, NM(4), SITE(41494)), Value((num(X_36089) - 60.0))}; invoke(t67647, NM(467), SITE(41495), t67648, uint32_t(2)); }); }))); }); (t67652 - num(({ const Value t67650 = H7_36095; ({ const Value t67651[] = {get(sc_36080, NM(4), SITE(41496)), add(X_36089, Value(60.0))}; invoke(t67650, NM(467), SITE(41497), t67651, uint32_t(2)); }); }))); }) / 9.0)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t67646, uint32_t(3)); });
double s2_36097 = (less(({ const Value t67653 = get(get(get(sc_36080, NM(4), SITE(41498)), NM(104), SITE(41499)), NM(651), SITE(41500)); !t67653.none() ? t67653 : Value(40.0); }), Value((-8.0)), 0) ? (-1.0) : 1.0); double south_36098 = ((-s2_36097) * ({ double t67655 = ({ double t67654 = (up6_36086 * num(side8_36085)); (t67654 * num(get(p_36084, NM(126), SITE(41501)))); }); (t67655 - (on14_36087 * num(get(p_36084, NM(186), SITE(41502))))); })); Value sunny_36099 = ({ const Value t67656[] = {Value((south_36098 / 0.3)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t67656, uint32_t(3)); }); double damp_36100 = (truthy(({ const Value t67659 = ({ const double t67657 = j_36083; !truthy(t67657) ? Value(t67657) : Value(!equal(get(element(l_36082, (j_36083 - 1.0)), NM(729), SITE(41503)), null)); }); truthy(t67659) ? t67659 : ({ const Value t67658 = element(l_36082, (j_36083 + 1.0)); !truthy(t67658) ? t67658 : Value(!equal(get(element(l_36082, (j_36083 + 1.0)), NM(729), SITE(41504)), null)); }); })) ? 1.0 : 0.0); double wave2_36101 = ({ double t67664 = (1.3 * num(({ const Value t67660[] = {sd_36090, Value(83.0), Value((num(X_36089) / (47.0 * far8_36092))), Value((y_36091 / (39.0 * far8_36092)))}; call(G.noise2_270, undefined, t67660, uint32_t(4)); }))); (t67664 + ({ double t67663 = (0.6 * num(({ const Value t67661[] = {sd_36090, Value(84.0), Value((num(X_36089) / 23.0)), Value((y_36091 / 19.0))}; call(G.noise2_270, undefined, t67661, uint32_t(4)); }))); (t67663 * (1.0 - num(({ const Value t67662[] = {get(e_36088, NM(473), SITE(41505)), Value(90.0), Value(220.0)}; call(G.ease_267, undefined, t67662, uint32_t(3)); })))); })); });
return ({ Value t67670 = ({ const Value t67665[] = {Value(({ double t67668 = ({ Value t67667 = element(W9_36081, 0.0); (num(t67667) * ((({ double t67666 = (wave2_36101 + (0.8 * num(k_36094))); (t67666 + (0.4 * num(crest3_36096))); }) + 0.1) - (1.6 * damp_36100))); }); (t67668 + ((num(element(W9_36081, 1.0)) * 0.5) * num(sunny_36099))); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t67665, uint32_t(3)); }); (num(t67670) * num(({ const Value t67669[] = {get(e_36088, NM(473), SITE(41506)), Value(1.5), Value(7.0)}; call(G.ease_267, undefined, t67669, uint32_t(3)); }))); });
}
// r4 130605
Value f4265(Value e_36993, Value sd_36959, Box* i_36976, Box* j_36972, Value side8_36973) { Globals& G = *now_; 
return ({ const Value t69282[] = {sd_36959, add(Value(1740.0), e_36993), ({ double t69283 = (num(i_36976->v) * 64.0); add(Value(t69283), j_36972->v); }), side8_36973}; call(G.hash_268, undefined, t69282, uint32_t(4)); });
}
// function 130609
Value w4269(const Call& c) { (void)c;   const double X_36978 = num(c.fn->held_()[0]);  Value q2_36997 = c[0]; 
return Value((less(Value(X_36978), get(q2_36997, NM(103), SITE(42774)), 1) && less(Value(X_36978), get(q2_36997, NM(101), SITE(42775)), 0)));
}
// function 131660
Value w4367(const Call& c) { (void)c;     Value a2_37750 = c[0]; Value b2_37751 = c[1]; 
return Value(({ Value t70545 = element(a2_37750, 0.0); (num(t70545) - num(element(b2_37751, 0.0))); }));
}
// X 132536
Value f4424(Value v_38286, Value lo_38269, bool flip4_38271, double wide4_38264, double high4_38258, double k_38263) { 
return add(lo_38269, Value((flip4_38271 ? ((wide4_38264 - (high4_38258 * 0.17)) - (num(v_38286) * k_38263)) : ((high4_38258 * 0.17) + (num(v_38286) * k_38263)))));
}
// Y 132536
double f4425(Value v_38287, double h4_38257, double high4_38258, double k_38263) { 
return ((h4_38257 + (high4_38258 * 0.2)) + (num(v_38287) * k_38263));
}
// flat12 135149
Value f4512(Value p_38873, Value f3_38874, double S03_38809, Value S110_38810, double step5_38814, Value P15_38807, Value at19_38808, Value V5_38813) { Globals& G = *now_; 
Value a2_38875 = Value(1000000000000.0); Value b_38876 = Value((-1000000000000.0));
for (Walk t72277(p_38873); t72277.next();) { Value q2_38880 = t72277.now();
{
(void)(a2_38875 = ({ const Value t72278[] = {a2_38875, element(q2_38880, 0.0)}; call(G.min10_4416, undefined, t72278, uint32_t(2)); }));
(void)(b_38876 = ({ const Value t72279[] = {b_38876, element(q2_38880, 0.0)}; call(G.max10_4417, undefined, t72279, uint32_t(2)); }));
}
}
(void)(a2_38875 = ({ const Value t72280[] = {a2_38875, Value(S03_38809)}; call(G.max10_4417, undefined, t72280, uint32_t(2)); }));
(void)(b_38876 = ({ const Value t72281[] = {b_38876, S110_38810}; call(G.min10_4416, undefined, t72281, uint32_t(2)); }));
if ((({ Value t72282 = b_38876; (num(t72282) - num(a2_38875)); }) < 0.02)) {
return undefined;
}
Value S44_38877 = listed({a2_38875, b_38876});
for (Walk t72283(p_38873); t72283.next();) { Value q2_38881 = t72283.now();
if ((({ Value t72284 = element(q2_38881, 0.0); less(t72284, a2_38875, 1); }) && ({ Value t72285 = element(q2_38881, 0.0); less(t72285, b_38876, 0); }))) {
(void)({ const Value t72286 = S44_38877; ({ const Value t72287[] = {element(q2_38881, 0.0)}; invoke(t72286, NM(2), SITE(44357), t72287, uint32_t(1)); }); });
}
}
{ double s2_38882 = (num(({ const Value t72289[] = {Value((num(a2_38875) / step5_38814))}; call(G.ceil_4419, undefined, t72289, uint32_t(1)); })) * step5_38814);
for (; ({ double t72290 = s2_38882; less(Value(t72290), b_38876, 0); }); (void)(s2_38882 = (s2_38882 + step5_38814))) {
if (({ double t72291 = s2_38882; less(Value(t72291), a2_38875, 1); })) {
(void)({ const Value t72292 = S44_38877; ({ const Value t72293[] = {Value(s2_38882)}; invoke(t72292, NM(2), SITE(44358), t72293, uint32_t(1)); }); });
}
} }
(void)({ const Value t72294 = S44_38877; ({ const Value t72295[] = {Value(function(w4513, "", 2, {}, 2))}; invoke(t72294, NM(78), SITE(44359), t72295, uint32_t(1)); }); });
Value c2_38879 = f4502(f3_38874, undefined);
{ double i_38894 = 1.0;
for (; ({ double t72297 = i_38894; less(Value(t72297), lengthOf(S44_38877, SITE(44360)), 0); }); (i_38894 = (i_38894 + 1.0))) {
{
Value s2_38895 = element(S44_38877, (i_38894 - 1.0)); Value e_38896 = element(S44_38877, i_38894);
if (((num(e_38896) - num(s2_38895)) < 0.001)) {
continue;
}
Value g_38897 = ({ const Value t72298[] = {Value(0.0005), Value(((num(e_38896) - num(s2_38895)) / 4.0))}; call(G.min10_4416, undefined, t72298, uint32_t(2)); }); Value q2_38898 = f4514(add(s2_38895, g_38897), p_38873); Value r4_38899 = f4514(Value((num(e_38896) - num(g_38897))), p_38873);
if ((!truthy(q2_38898) || !truthy(r4_38899))) {
continue;
}
Value l0_38900 = f4500(s2_38895, element(q2_38898, 0.0), P15_38807, S03_38809, step5_38814, at19_38808); Value l1_38901 = f4500(s2_38895, element(q2_38898, 1.0), P15_38807, S03_38809, step5_38814, at19_38808); Value r0_38902 = f4500(e_38896, element(r4_38899, 0.0), P15_38807, S03_38809, step5_38814, at19_38808); Value r12_38903 = f4500(e_38896, element(r4_38899, 1.0), P15_38807, S03_38809, step5_38814, at19_38808);
for (Walk t72299(listed({l1_38901, l0_38900, r0_38902, l1_38901, r0_38902, r12_38903})); t72299.next();) { Value v_38904 = t72299.now();
(void)f4501(v_38904, 0.0, 0.0, 0.0, c2_38879, V5_38813);
}
}
} }
return undefined;
}
// function 135378
Value w4534(const Call& c) { Globals& G = *now_; (void)c;     Value v_39065 = c[0]; Value n3_39066 = c[1]; 
return ({ const Value t72495[] = {v_39065, element(G.AIR7_4439, n3_39066), Value(0.06)}; call(G.mix3_265, undefined, t72495, uint32_t(3)); });
}
// house6 135695
Value f4562(Value sc_39395, Value L5_39396, Value i_39397, Value at19_39398, Value out10_39399) { Globals& G = *now_; 
Value w_39400 = get(sc_39395, NM(4), SITE(44675)); Value m3_39401 = get(i_39397, NM(103), SITE(44676)); Value look7_39402 = ({ const Value t72934 = get(get(w_39400, NM(104), SITE(44677)), NM(756), SITE(44678)); truthy(t72934) ? t72934 : Value(object()); }); Value seed2_39403 = ({ const Value t72935 = get(i_39397, NM(516), SITE(44679)); truthy(t72935) ? t72935 : Value(1.0); });
if (!equal(get(i_39397, NM(83), SITE(44680)), TX(54))) {
{
(void)f4552(({ const Value t72936[] = {sc_39395, L5_39396, at19_39398, out10_39399}; call(G.tools_4465, undefined, t72936, uint32_t(4)); }), L5_39396, sc_39395, i_39397, out10_39399);
return undefined;
}
}
const Value t72938 = ({ const Value t72937[] = {sc_39395, L5_39396, at19_39398, out10_39399}; call(G.tools_4465, undefined, t72937, uint32_t(4)); }); needObject(t72938); Value a2_39405 = get(t72938, NM(60), SITE(44681)); Value flat12_39406 = get(t72938, NM(212), SITE(44682)); Value box11_39407 = get(t72938, NM(488), SITE(44683));
Value acc_39408 = ({ const Value t72939[] = {w_39400, i_39397, ({ const Value t72940 = get(look7_39402, NM(1101), SITE(44684)); truthy(t72940) ? t72940 : G.ACCENT2_4464; })}; call(G.accentOf_1252, undefined, t72939, uint32_t(3)); }); const Value t72946 = listOf((truthy(({ const Value t72945[] = {w_39400, i_39397}; call(G.inIndia_1251, undefined, t72945, uint32_t(2)); })) ? listed({TX(577), element(G.INDIA_1250, 1.0), element(G.INDIA_1250, 0.0), element(G.INDIA_1250, 2.0), element(get(G.ROOFS5_4462, NM(1434), SITE(44685)), 4.0)}) : ((equal(get(get(w_39400, NM(104), SITE(44690)), NM(80), SITE(44691)), TX(49)) && equal(({ const Value t72944[] = {TX(49), i_39397}; call(G.kindOf2_1242, undefined, t72944, uint32_t(2)); }), TX(2607))) ? listed({TX(577), listed({Value(110.0), Value(82.0), Value(62.0)}), listed({Value(222.0), Value(122.0), Value(40.0)}), null, listed({Value(150.0), Value(140.0), Value(124.0)})}) : ((equal(get(get(w_39400, NM(104), SITE(44688)), NM(80), SITE(44689)), TX(49)) && equal(({ const Value t72943[] = {TX(49), i_39397}; call(G.kindOf2_1242, undefined, t72943, uint32_t(2)); }), TX(25))) ? listed({TX(577), listed({Value(122.0), Value(92.0), Value(68.0)}), listed({Value(107.0), Value(78.0), Value(55.0)}), null, listed({Value(150.0), Value(132.0), Value(110.0)})}) : ({ const Value t72942 = ({ Value t72941 = G.ROOFS5_4462; element(t72941, get(get(w_39400, NM(104), SITE(44686)), NM(80), SITE(44687))); }); truthy(t72942) ? t72942 : G.FLAT2_4463; }))))); Value shape12_39409 = element(t72946, 0.0); Value roof6_39410 = element(t72946, 1.0); Value band0_39411 = element(t72946, 2.0); Value band22_39412 = element(t72946, 3.0); Value post2_39413 = element(t72946, 4.0); Value band7_39414 = (truthy(({ const Value t72948 = band0_39411; !truthy(t72948) ? t72948 : Value(less(({ const Value t72947[] = {seed2_39403, Value(3.0)}; call(G.hash_268, undefined, t72947, uint32_t(2)); }), Value(0.5), 0)); })) ? band0_39411 : acc_39408); Value body3_39415 = ({ const Value t72952 = ({ Value t72950; t72950 = ({ const Value t72951 = get(look7_39402, NM(821), SITE(44692)); if (t72951.none()) goto L72949; element(t72951, 0.0); }); L72949: t72950; }); truthy(t72952) ? t72952 : listed({Value(176.0), Value(180.0), Value(182.0)}); }); Value stripe_39416 = ({ const Value t72958 = ({ const Value t72957 = ({ const Value t72953[] = {w_39400, i_39397}; call(G.capColour_1253, undefined, t72953, uint32_t(2)); }); truthy(t72957) ? t72957 : ({ Value t72955; t72955 = ({ const Value t72956 = get(look7_39402, NM(821), SITE(44693)); if (t72956.none()) goto L72954; element(t72956, 1.0); }); L72954: t72955; }); }); truthy(t72958) ? t72958 : acc_39408; }); double P15_39417 = G.PUMP_4458; Value bare6_39418 = ({ const Value t72959 = get(look7_39402, NM(294), SITE(44694)); truthy(t72959) ? t72959 : Value(equal(shape12_39409, TX(364))); });
Value from4_39419 = get(L5_39396, NM(126), SITE(44695)); Value had_39420 = lengthOf(get(out10_39399, NM(197), SITE(44696)), SITE(44697));
(void)({ const Value t72960[] = {Value((num(m3_39401) - 16.4)), add(m3_39401, Value(16.4)), Value((P15_39417 - 0.62)), Value((P15_39417 + 0.62)), Value(0.0), Value(0.15), G.KERB5_4451}; call(box11_39407, undefined, t72960, uint32_t(7)); });
for (Walk t72961(listed({Value((-16.0)), Value(16.0)})); t72961.next();) { Value e_39427 = t72961.now();
{
(void)({ const Value t72962[] = {Value((num(add(m3_39401, e_39427)) - 0.07)), add(add(m3_39401, e_39427), Value(0.07)), Value((P15_39417 - 0.07)), Value((P15_39417 + 0.07)), Value(0.15), Value(1.0), listed({Value(222.0), Value(178.0), Value(40.0)})}; call(box11_39407, undefined, t72962, uint32_t(7)); });
}
}
Value kind3_39421 = ({ const Value t72963[] = {get(get(w_39400, NM(104), SITE(44698)), NM(80), SITE(44699)), i_39397}; call(G.kindOf2_1242, undefined, t72963, uint32_t(2)); }); Value T03_39422 = ({ const Value t72964[] = {sc_39395, L5_39396, at19_39398, out10_39399}; call(G.tools_4465, undefined, t72964, uint32_t(4)); });
if (truthy(({ const Value t72965 = element(G.OLDPUMP_1178, kind3_39421); truthy(t72965) ? t72965 : Value(equal(kind3_39421, TX(1108))); }))) {
{ double q2_39428 = 0.0;
for (; ({ double t72967 = q2_39428; less(Value(t72967), get(G.STOP_1423, NM(1099), SITE(44700)), 0); }); (q2_39428 = (q2_39428 + 1.0))) {
(void)({ Value t72969 = ({ const Value t72968[] = {i_39397, Value(q2_39428)}; call(G.dockAt_1429, undefined, t72968, uint32_t(2)); }); f4350(T03_39422, L5_39396, kind3_39421, t72969, q2_39428); });
} }
} else {
if (truthy(({ const bool t72970 = !equal(shape12_39409, TX(364)); t72970 ? Value(t72970) : element(G.SLABS_1177, kind3_39421); }))) {
{ double q2_39429 = 0.0;
for (; ({ double t72972 = q2_39429; less(Value(t72972), get(G.STOP_1423, NM(1099), SITE(44701)), 0); }); (q2_39429 = (q2_39429 + 1.0))) {
{
Value s2_39430 = ({ const Value t72973[] = {i_39397, Value(q2_39429)}; call(G.dockAt_1429, undefined, t72973, uint32_t(2)); });
(void)({ const Value t72974[] = {Value((num(s2_39430) - 0.45)), add(s2_39430, Value(0.45)), Value((P15_39417 - 0.27)), Value((P15_39417 + 0.27)), Value(0.15), Value(1.7), body3_39415}; call(box11_39407, undefined, t72974, uint32_t(7)); });
(void)({ const Value t72975[] = {Value((num(s2_39430) - 0.47)), add(s2_39430, Value(0.47)), Value((P15_39417 - 0.29)), Value((P15_39417 + 0.29)), Value(1.62), Value(1.92), stripe_39416}; call(box11_39407, undefined, t72975, uint32_t(7)); });
for (Walk t72976(listed({Value((-1.0)), Value(1.0)})); t72976.next();) { Value e_39431 = t72976.now();
{

(void)({ double t72977 = (num(s2_39430) - 0.3); Value t72978 = add(s2_39430, Value(0.3)); f4564(t72977, t72978, 1.12, 1.52, listed({Value(44.0), Value(58.0), Value(62.0)}), 3.0, MISSING, P15_39417, e_39431, L5_39396, a2_39405); });
double up6_39433 = (P15_39417 + (num(e_39431) * 0.3)); double off3_39434 = (P15_39417 + (num(e_39431) * 0.32));
(void)({ double t72979 = (num(s2_39430) - 0.24); Value t72980 = add(s2_39430, Value(0.24)); f4564(t72979, t72980, 1.33, 1.46, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_39433, P15_39417, e_39431, L5_39396, a2_39405); });
(void)({ double t72981 = (num(s2_39430) - 0.24); Value t72982 = add(s2_39430, Value(0.02)); f4564(t72981, t72982, 1.18, 1.27, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_39433, P15_39417, e_39431, L5_39396, a2_39405); });
for (Walk t72983(listed({Value(0.09), Value(0.16), Value(0.23)})); t72983.next();) { Value h4_39442 = t72983.now();
(void)({ double t72984 = (num(add(s2_39430, h4_39442)) - 0.02); Value t72985 = add(add(s2_39430, h4_39442), Value(0.02)); f4564(t72984, t72985, 1.2, 1.25, listed({Value(214.0), Value(214.0), Value(206.0)}), 3.0, up6_39433, P15_39417, e_39431, L5_39396, a2_39405); });
}
for (Walk t72986(listed({listed({Value((-0.17)), Value((-0.37)), listed({Value(38.0), Value(42.0), Value(44.0)})}), listed({Value(0.17), Value(0.37), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t72986.next();) { const Value t72987 = listOf(t72986.now()); Value h4_39443 = element(t72987, 0.0); Value x_39444 = element(t72987, 1.0); Value c2_39445 = element(t72987, 2.0);
{
(void)({ double t72988 = (num(add(s2_39430, h4_39443)) - 0.075); Value t72989 = add(add(s2_39430, h4_39443), Value(0.075)); f4564(t72988, t72989, 0.68, 1.02, listed({Value(58.0), Value(62.0), Value(64.0)}), 3.0, MISSING, P15_39417, e_39431, L5_39396, a2_39405); });
(void)({ double t72990 = (num(add(s2_39430, h4_39443)) - 0.035); f4564(t72990, add(add(s2_39430, h4_39443), Value(0.035)), 0.72, 1.06, c2_39445, 3.0, up6_39433, P15_39417, e_39431, L5_39396, a2_39405); });
Value H7_39446 = listed({listed({x_39444, Value(1.62)}), listed({x_39444, Value(0.62)}), listed({Value((num(x_39444) * 0.9)), Value(0.44)}), listed({Value((num(add(x_39444, h4_39443)) / 2.0)), Value(0.36)}), listed({Value((num(h4_39443) * 1.02)), Value(0.46)}), listed({h4_39443, Value(0.72)})});
{ double n3_39447 = 1.0;
for (; ({ double t72992 = n3_39447; less(Value(t72992), lengthOf(H7_39446, SITE(44702)), 0); }); (n3_39447 = (n3_39447 + 1.0))) {
{
const Value t72993 = listOf(element(H7_39446, (n3_39447 - 1.0))); Value x02_39448 = element(t72993, 0.0); Value y02_39449 = element(t72993, 1.0); const Value t72994 = listOf(element(H7_39446, n3_39447)); Value x12_39450 = element(t72994, 0.0); Value y12_39451 = element(t72994, 1.0); double l_39452 = ({ double t72995 = (num(x12_39450) - num(x02_39448)); Jhypot(t72995, (num(y12_39451) - num(y02_39449))); }); double nx_39453 = (((num(y12_39451) - num(y02_39449)) / l_39452) * 0.017); double ny_39454 = (((-(num(x12_39450) - num(x02_39448))) / l_39452) * 0.017); Value q3_39455 = listed({({ const Value t72996[] = {add(add(s2_39430, x02_39448), Value(nx_39453)), Value(off3_39434), add(y02_39449, Value(ny_39454))}; call(a2_39405, undefined, t72996, uint32_t(3)); }), ({ const Value t72997[] = {Value((num(add(s2_39430, x02_39448)) - nx_39453)), Value(off3_39434), Value((num(y02_39449) - ny_39454))}; call(a2_39405, undefined, t72997, uint32_t(3)); }), ({ const Value t72998[] = {Value((num(add(s2_39430, x12_39450)) - nx_39453)), Value(off3_39434), Value((num(y12_39451) - ny_39454))}; call(a2_39405, undefined, t72998, uint32_t(3)); }), ({ const Value t72999[] = {add(add(s2_39430, x12_39450), Value(nx_39453)), Value(off3_39434), add(y12_39451, Value(ny_39454))}; call(a2_39405, undefined, t72999, uint32_t(3)); })});
(void)({ const Value t73000 = L5_39396; ({ Arr* t73001 = array(3); spread(t73001, (less(e_39431, Value(0.0), 0) ? ({ const Value t73002 = q3_39455; invoke(t73002, NM(59), SITE(44703), nullptr, uint32_t(0)); }) : q3_39455)); t73001->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t73001->push(Value(3.0)); const Value t73001r = invoke(t73000, NM(767), SITE(44704), t73001->a, uint32_t(t73001->n)); keep(t73001); t73001r; }); });
}
} }
}
}
}
}
}
} }
} else {
{ double q2_39456 = 0.0;
for (; ({ double t73004 = q2_39456; less(Value(t73004), get(G.STOP_1423, NM(1099), SITE(44705)), 0); }); (q2_39456 = (q2_39456 + 1.0))) {
{
Value s2_39457 = ({ const Value t73005[] = {i_39397, Value(q2_39456)}; call(G.dockAt_1429, undefined, t73005, uint32_t(2)); });
for (Walk t73006(listed({listed({Value((-0.3)), Value(2.2), listed({Value(150.0), Value(44.0), Value(40.0)})}), listed({Value(0.0), Value(2.4), listed({Value(196.0), Value(150.0), Value(40.0)})}), listed({Value(0.3), Value(2.28), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t73006.next();) { const Value t73007 = listOf(t73006.now()); Value e_39458 = element(t73007, 0.0); Value h4_39459 = element(t73007, 1.0); Value c2_39460 = element(t73007, 2.0);
{
(void)({ const Value t73008[] = {Value((num(add(s2_39457, e_39458)) - 0.013)), add(add(s2_39457, e_39458), Value(0.013)), Value((P15_39417 - 0.013)), Value((P15_39417 + 0.013)), add(h4_39459, Value(0.2)), Value(4.95), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(box11_39407, undefined, t73008, uint32_t(7)); });
(void)({ const Value t73009[] = {Value((num(add(s2_39457, e_39458)) - 0.035)), add(add(s2_39457, e_39458), Value(0.035)), Value((P15_39417 - 0.035)), Value((P15_39417 + 0.035)), h4_39459, add(h4_39459, Value(0.24)), c2_39460}; call(box11_39407, undefined, t73009, uint32_t(7)); });
}
}
(void)({ const Value t73010[] = {Value((num(s2_39457) - 1.1)), add(s2_39457, Value(1.1)), Value((P15_39417 - 0.25)), Value((P15_39417 + 0.25)), Value(4.9), Value(5.4), stripe_39416, Value(17.0)}; call(box11_39407, undefined, t73010, uint32_t(8)); });
for (Walk t73011(({ Value t73013 = G.DIGIT_4467; element(t73013, q2_39456); })); t73011.next();) { const Value t73012 = listOf(t73011.now()); Value x02_39461 = element(t73012, 0.0); Value y02_39462 = element(t73012, 1.0); Value x12_39463 = element(t73012, 2.0); Value y12_39464 = element(t73012, 3.0);
(void)({ const Value t73014 = L5_39396; ({ const Value t73015[] = {({ const Value t73016[] = {Value((num(s2_39457) - 1.11)), Value((P15_39417 - num(x12_39463))), y02_39462}; call(a2_39405, undefined, t73016, uint32_t(3)); }), ({ const Value t73017[] = {Value((num(s2_39457) - 1.11)), Value((P15_39417 - num(x02_39461))), y02_39462}; call(a2_39405, undefined, t73017, uint32_t(3)); }), ({ const Value t73018[] = {Value((num(s2_39457) - 1.11)), Value((P15_39417 - num(x02_39461))), y12_39464}; call(a2_39405, undefined, t73018, uint32_t(3)); }), ({ const Value t73019[] = {Value((num(s2_39457) - 1.11)), Value((P15_39417 - num(x12_39463))), y12_39464}; call(a2_39405, undefined, t73019, uint32_t(3)); }), listed({Value(240.0), Value(242.0), Value(238.0)}), Value(17.0)}; invoke(t73014, NM(767), SITE(44706), t73015, uint32_t(6)); }); });
}
}
} }
}
}
if (!f4354(({ const Value t73020[] = {sc_39395, L5_39396, at19_39398, out10_39399}; call(G.tools_4465, undefined, t73020, uint32_t(4)); }), sc_39395, L5_39396, i_39397, out10_39399, acc_39408)) {
{
const Value t73021 = G.PLAIN5_4314; needObject(t73021); Value o0_39465 = get(t73021, NM(1095), SITE(44707)); Value o1_39466 = get(t73021, NM(1096), SITE(44708)); Value x_39467 = get(t73021, NM(7), SITE(44709)); Value top3_39468 = (equal(shape12_39409, TX(364)) ? get(G.PLAIN5_4314, NM(227), SITE(44710)) : get(G.PLAIN5_4314, NM(13), SITE(44711)));
if (truthy(bare6_39418)) {
for (Walk t73022(listed({Value((-9.9)), Value(9.9)})); t73022.next();) { Value s2_39469 = t73022.now();
(void)({ const Value t73023[] = {Value((num(add(m3_39401, s2_39469)) - 0.2)), add(add(m3_39401, s2_39469), Value(0.2)), Value((P15_39417 - 0.2)), Value((P15_39417 + 0.2)), Value(0.15), top3_39468, post2_39413}; call(box11_39407, undefined, t73023, uint32_t(7)); });
}
} else {
for (Walk t73024(listed({Value((-13.0)), Value(0.0), Value(13.0)})); t73024.next();) { Value s2_39470 = t73024.now();
(void)({ const Value t73025[] = {Value((num(add(m3_39401, Value((num(s2_39470) * 0.99)))) - 0.15)), add(add(m3_39401, Value((num(s2_39470) * 0.99))), Value(0.15)), Value((P15_39417 - 0.15)), Value((P15_39417 + 0.15)), Value(0.15), top3_39468, post2_39413}; call(box11_39407, undefined, t73025, uint32_t(7)); });
}
}
if (equal(shape12_39409, TX(574))) {
{
Value c2_39471 = f4563(roof6_39410, sc_39395); double mid6_39472 = (num(add(o0_39465, o1_39466)) / 2.0); Value r4_39473 = add(top3_39468, Value(2.4));
(void)({ const Value t73026 = L5_39396; ({ const Value t73027[] = {({ const Value t73028[] = {Value((num(m3_39401) - num(x_39467))), Value((num(o0_39465) - 0.5)), Value((num(top3_39468) - 0.1))}; call(a2_39405, undefined, t73028, uint32_t(3)); }), ({ const Value t73029[] = {Value((num(m3_39401) - num(x_39467))), Value(mid6_39472), r4_39473}; call(a2_39405, undefined, t73029, uint32_t(3)); }), ({ const Value t73030[] = {add(m3_39401, x_39467), Value(mid6_39472), r4_39473}; call(a2_39405, undefined, t73030, uint32_t(3)); }), ({ const Value t73031[] = {add(m3_39401, x_39467), Value((num(o0_39465) - 0.5)), Value((num(top3_39468) - 0.1))}; call(a2_39405, undefined, t73031, uint32_t(3)); }), c2_39471, Value(3.0)}; invoke(t73026, NM(767), SITE(44712), t73027, uint32_t(6)); }); });
(void)({ const Value t73032 = L5_39396; ({ const Value t73033[] = {({ const Value t73034[] = {Value((num(m3_39401) - num(x_39467))), Value(mid6_39472), r4_39473}; call(a2_39405, undefined, t73034, uint32_t(3)); }), ({ const Value t73035[] = {Value((num(m3_39401) - num(x_39467))), add(o1_39466, Value(0.5)), Value((num(top3_39468) - 0.1))}; call(a2_39405, undefined, t73035, uint32_t(3)); }), ({ const Value t73036[] = {add(m3_39401, x_39467), add(o1_39466, Value(0.5)), Value((num(top3_39468) - 0.1))}; call(a2_39405, undefined, t73036, uint32_t(3)); }), ({ const Value t73037[] = {add(m3_39401, x_39467), Value(mid6_39472), r4_39473}; call(a2_39405, undefined, t73037, uint32_t(3)); }), listed({Value((num(element(c2_39471, 0.0)) * 0.8)), Value((num(element(c2_39471, 1.0)) * 0.8)), Value((num(element(c2_39471, 2.0)) * 0.8))}), Value(3.0)}; invoke(t73032, NM(767), SITE(44713), t73033, uint32_t(6)); }); });
for (Walk t73038(listed({Value(((-num(x_39467)) + 0.3)), Value((num(x_39467) - 0.3))})); t73038.next();) { Value e_39474 = t73038.now();
(void)({ const Value t73039 = L5_39396; ({ const Value t73040[] = {({ const Value t73041[] = {add(m3_39401, e_39474), o0_39465, top3_39468}; call(a2_39405, undefined, t73041, uint32_t(3)); }), ({ const Value t73042[] = {add(m3_39401, e_39474), o1_39466, top3_39468}; call(a2_39405, undefined, t73042, uint32_t(3)); }), ({ const Value t73043[] = {add(m3_39401, e_39474), Value(mid6_39472), Value((num(r4_39473) - 0.2))}; call(a2_39405, undefined, t73043, uint32_t(3)); }), ({ const Value t73044[] = {add(m3_39401, e_39474), Value(mid6_39472), Value((num(r4_39473) - 0.2))}; call(a2_39405, undefined, t73044, uint32_t(3)); }), band7_39414, Value(3.0)}; invoke(t73039, NM(767), SITE(44714), t73040, uint32_t(6)); }); });
}
(void)({ const Value t73045[] = {Value((num(m3_39401) - num(x_39467))), Value(((num(m3_39401) - num(x_39467)) + 0.25)), o0_39465, o1_39466, Value((num(top3_39468) - 0.3)), top3_39468, post2_39413}; call(box11_39407, undefined, t73045, uint32_t(7)); });
}
} else {
if (equal(shape12_39409, TX(2608))) {
{
Value c2_39476 = f4563(roof6_39410, sc_39395); Value q2_39477 = listed({Value((num(element(roof6_39410, 0.0)) * 0.8)), Value((num(element(roof6_39410, 1.0)) * 0.8)), Value((num(element(roof6_39410, 2.0)) * 0.8))});
(void)({ const Value t73046 = L5_39396; ({ const Value t73047[] = {({ const Value t73048[] = {Value((num(m3_39401) - num(x_39467))), o0_39465, add(f4565(o0_39465, top3_39468, o0_39465), Value(0.3))}; call(a2_39405, undefined, t73048, uint32_t(3)); }), ({ const Value t73049[] = {Value((num(m3_39401) - num(x_39467))), o1_39466, add(f4565(o1_39466, top3_39468, o0_39465), Value(0.3))}; call(a2_39405, undefined, t73049, uint32_t(3)); }), ({ const Value t73050[] = {add(m3_39401, x_39467), o1_39466, add(f4565(o1_39466, top3_39468, o0_39465), Value(0.3))}; call(a2_39405, undefined, t73050, uint32_t(3)); }), ({ const Value t73051[] = {add(m3_39401, x_39467), o0_39465, add(f4565(o0_39465, top3_39468, o0_39465), Value(0.3))}; call(a2_39405, undefined, t73051, uint32_t(3)); }), c2_39476, Value(3.0)}; invoke(t73046, NM(767), SITE(44715), t73047, uint32_t(6)); }); });
(void)({ const Value t73052[] = {T03_39422, L5_39396, m3_39401, listed({listed({x_39467, o0_39465}), listed({x_39467, o1_39466}), listed({Value((-num(x_39467))), o1_39466}), listed({Value((-num(x_39467))), o0_39465})}), Value(function(w4566, "", 2, {top3_39468, o0_39465}, 2)), q2_39477, listed({Value((-num(x_39467))), x_39467, o0_39465, o1_39466}), Value(10.0)}; call(G.soffit_4298, undefined, t73052, uint32_t(8)); });
(void)({ const Value t73053 = L5_39396; ({ const Value t73054[] = {({ const Value t73055[] = {Value((num(m3_39401) - num(x_39467))), o0_39465, f4565(o0_39465, top3_39468, o0_39465)}; call(a2_39405, undefined, t73055, uint32_t(3)); }), ({ const Value t73056[] = {Value((num(m3_39401) - num(x_39467))), o1_39466, f4565(o1_39466, top3_39468, o0_39465)}; call(a2_39405, undefined, t73056, uint32_t(3)); }), ({ const Value t73057[] = {Value((num(m3_39401) - num(x_39467))), o1_39466, add(f4565(o1_39466, top3_39468, o0_39465), Value(0.42))}; call(a2_39405, undefined, t73057, uint32_t(3)); }), ({ const Value t73058[] = {Value((num(m3_39401) - num(x_39467))), o0_39465, add(f4565(o0_39465, top3_39468, o0_39465), Value(0.42))}; call(a2_39405, undefined, t73058, uint32_t(3)); }), band7_39414, Value(3.0)}; invoke(t73053, NM(767), SITE(44716), t73054, uint32_t(6)); }); });
(void)({ const Value t73059 = L5_39396; ({ const Value t73060[] = {({ const Value t73061[] = {add(m3_39401, x_39467), o0_39465, f4565(o0_39465, top3_39468, o0_39465)}; call(a2_39405, undefined, t73061, uint32_t(3)); }), ({ const Value t73062[] = {Value((num(m3_39401) - num(x_39467))), o0_39465, f4565(o0_39465, top3_39468, o0_39465)}; call(a2_39405, undefined, t73062, uint32_t(3)); }), ({ const Value t73063[] = {Value((num(m3_39401) - num(x_39467))), o0_39465, add(f4565(o0_39465, top3_39468, o0_39465), Value(0.42))}; call(a2_39405, undefined, t73063, uint32_t(3)); }), ({ const Value t73064[] = {add(m3_39401, x_39467), o0_39465, add(f4565(o0_39465, top3_39468, o0_39465), Value(0.42))}; call(a2_39405, undefined, t73064, uint32_t(3)); }), listed({Value((num(element(band7_39414, 0.0)) * 0.8)), Value((num(element(band7_39414, 1.0)) * 0.8)), Value((num(element(band7_39414, 2.0)) * 0.8))}), Value(3.0)}; invoke(t73059, NM(767), SITE(44717), t73060, uint32_t(6)); }); });
(void)({ const Value t73065 = L5_39396; ({ const Value t73066[] = {({ const Value t73067[] = {add(m3_39401, x_39467), o0_39465, f4565(o0_39465, top3_39468, o0_39465)}; call(a2_39405, undefined, t73067, uint32_t(3)); }), ({ const Value t73068[] = {add(m3_39401, x_39467), o1_39466, f4565(o1_39466, top3_39468, o0_39465)}; call(a2_39405, undefined, t73068, uint32_t(3)); }), ({ const Value t73069[] = {add(m3_39401, x_39467), o1_39466, add(f4565(o1_39466, top3_39468, o0_39465), Value(0.42))}; call(a2_39405, undefined, t73069, uint32_t(3)); }), ({ const Value t73070[] = {add(m3_39401, x_39467), o0_39465, add(f4565(o0_39465, top3_39468, o0_39465), Value(0.42))}; call(a2_39405, undefined, t73070, uint32_t(3)); }), band7_39414, Value(3.0)}; invoke(t73065, NM(767), SITE(44718), t73066, uint32_t(6)); }); });
(void)({ const Value t73071 = L5_39396; ({ const Value t73072[] = {({ const Value t73073[] = {Value((num(m3_39401) - num(x_39467))), o1_39466, f4565(o1_39466, top3_39468, o0_39465)}; call(a2_39405, undefined, t73073, uint32_t(3)); }), ({ const Value t73074[] = {add(m3_39401, x_39467), o1_39466, f4565(o1_39466, top3_39468, o0_39465)}; call(a2_39405, undefined, t73074, uint32_t(3)); }), ({ const Value t73075[] = {add(m3_39401, x_39467), o1_39466, add(f4565(o1_39466, top3_39468, o0_39465), Value(0.42))}; call(a2_39405, undefined, t73075, uint32_t(3)); }), ({ const Value t73076[] = {Value((num(m3_39401) - num(x_39467))), o1_39466, add(f4565(o1_39466, top3_39468, o0_39465), Value(0.42))}; call(a2_39405, undefined, t73076, uint32_t(3)); }), listed({Value((num(element(band7_39414, 0.0)) * 0.8)), Value((num(element(band7_39414, 1.0)) * 0.8)), Value((num(element(band7_39414, 2.0)) * 0.8))}), Value(3.0)}; invoke(t73071, NM(767), SITE(44719), t73072, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t73077[] = {Value((num(m3_39401) - num(x_39467))), add(m3_39401, x_39467), o0_39465, o1_39466, top3_39468, add(top3_39468, Value(0.75)), roof6_39410}; call(box11_39407, undefined, t73077, uint32_t(7)); });
if (less(get(sc_39395, NM(559), SITE(44720)), Value(0.2), 1)) {
(void)({ const Value t73078[] = {Value((num(m3_39401) - num(x_39467))), add(m3_39401, x_39467), o0_39465, o1_39466, f4563(roof6_39410, sc_39395), add(top3_39468, Value(0.76))}; call(flat12_39406, undefined, t73078, uint32_t(6)); });
}
Value T6_39481 = ({ const Value t73079[] = {sc_39395, L5_39396, at19_39398, out10_39399}; call(G.tools_4465, undefined, t73079, uint32_t(4)); });
(void)({ const Value t73080[] = {T6_39481, L5_39396, Value(((num(m3_39401) - num(x_39467)) - 0.03)), add(add(m3_39401, x_39467), Value(0.03)), Value((num(o0_39465) - 0.03)), add(o1_39466, Value(0.03)), add(top3_39468, Value((truthy(band22_39412) ? 0.38 : 0.2))), add(top3_39468, Value((truthy(band22_39412) ? 0.62 : 0.52))), band7_39414}; call(G.ring4_4306, undefined, t73080, uint32_t(9)); });
if (truthy(band22_39412)) {
(void)({ const Value t73081[] = {T6_39481, L5_39396, Value(((num(m3_39401) - num(x_39467)) - 0.03)), add(add(m3_39401, x_39467), Value(0.03)), Value((num(o0_39465) - 0.03)), add(o1_39466, Value(0.03)), add(top3_39468, Value(0.12)), add(top3_39468, Value(0.3)), band22_39412}; call(G.ring4_4306, undefined, t73081, uint32_t(9)); });
}
}
}
}
if (!equal(shape12_39409, TX(2608))) {
(void)({ const Value t73082[] = {T03_39422, L5_39396, m3_39401, listed({listed({x_39467, o0_39465}), listed({x_39467, o1_39466}), listed({Value((-num(x_39467))), o1_39466}), listed({Value((-num(x_39467))), o0_39465})}), Value(function(w4567, "", 0, {top3_39468}, 2)), (equal(shape12_39409, TX(574)) ? listed({Value(146.0), Value(110.0), Value(76.0)}) : listed({Value(184.0), Value(186.0), Value(183.0)})), listed({Value((-num(x_39467))), x_39467, o0_39465, o1_39466}), Value(10.0)}; call(G.soffit_4298, undefined, t73082, uint32_t(8)); });
}
for (Walk t73083(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t73083.next();) { Value s2_39482 = t73083.now();
for (Walk t73084(listed({Value(9.4), Value(14.6)})); t73084.next();) { Value o_39483 = t73084.now();
{
{
double h4_39484 = (num((equal(shape12_39409, TX(2608)) ? add(top3_39468, Value(((num(o_39483) - num(o0_39465)) * 0.055))) : top3_39468)) - 0.02);
(void)({ const Value t73085[] = {L5_39396, listed({({ const Value t73086[] = {add(add(m3_39401, s2_39482), Value(0.8)), Value((num(o_39483) - 0.3)), Value(h4_39484)}; call(a2_39405, undefined, t73086, uint32_t(3)); }), ({ const Value t73087[] = {add(add(m3_39401, s2_39482), Value(0.8)), add(o_39483, Value(0.3)), Value(h4_39484)}; call(a2_39405, undefined, t73087, uint32_t(3)); }), ({ const Value t73088[] = {Value((num(add(m3_39401, s2_39482)) - 0.8)), add(o_39483, Value(0.3)), Value(h4_39484)}; call(a2_39405, undefined, t73088, uint32_t(3)); }), ({ const Value t73089[] = {Value((num(add(m3_39401, s2_39482)) - 0.8)), Value((num(o_39483) - 0.3)), Value(h4_39484)}; call(a2_39405, undefined, t73089, uint32_t(3)); })})}; call(G.pane8_4305, undefined, t73085, uint32_t(2)); });
}
(void)({ const Value t73090 = get(out10_39399, NM(197), SITE(44721)); ({ const Value t73091[] = {({ Obj* t73092 = object(7); t73092->put(NM(124), ({ const Value t73093[] = {add(m3_39401, s2_39482), o_39483, Value((num(top3_39468) - 0.1))}; call(a2_39405, undefined, t73093, uint32_t(3)); })); t73092->put(NM(61), Value(2.8)); t73092->put(NM(186), listed({Value(1.0), Value(0.95), Value(0.84)})); t73092->put(NM(60), Value(0.5)); t73092->put(NM(221), Value(7.0)); t73092->put(NM(769), ({ const Value t73094[] = {add(m3_39401, s2_39482), o_39483, Value(0.06)}; call(a2_39405, undefined, t73094, uint32_t(3)); })); copyInto(t73092, (equal(get(get(w_39400, NM(104), SITE(44722)), NM(80), SITE(44723)), TX(191)) ? made(SHAPE(697), {Value(1.0)}) : Value(object()))); Value{t73092}; })}; invoke(t73090, NM(2), SITE(44724), t73091, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t73095[] = {L5_39396, from4_39419, ({ const Value t73096 = get(out10_39399, NM(197), SITE(44725)); ({ const Value t73097[] = {had_39420}; invoke(t73096, NM(74), SITE(44726), t73097, uint32_t(1)); }); }), ({ const Value t73098[] = {m3_39401, Value(G.PUMP_4458), Value(0.0)}; call(a2_39405, undefined, t73098, uint32_t(3)); })}; call(G.beneath_4304, undefined, t73095, uint32_t(4)); });
if (truthy(({ const Value t73099[] = {w_39400, i_39397}; call(G.hasWord_4318, undefined, t73099, uint32_t(2)); }))) {
(void)({ const Value t73100 = get(out10_39399, NM(637), SITE(44727)); ({ const Value t73101[] = {made(SHAPE(698), {TX(2609), i_39397, Value((num(m3_39401) - 8.0)), Value(1.0)})}; invoke(t73100, NM(2), SITE(44728), t73101, uint32_t(1)); }); });
}
Value R6_39423 = ({ const Value t73102[] = {w_39400, i_39397}; call(G.roomOf_2110, undefined, t73102, uint32_t(2)); }); double b0_39424 = (num((truthy(R6_39423) ? get(R6_39423, NM(60), SITE(44729)) : Value((-6.0)))) - 3.1); Value b1_39425 = add((truthy(R6_39423) ? get(R6_39423, NM(129), SITE(44730)) : Value(7.0)), Value(3.1));
(void)({ const Value t73103[] = {Value((num(m3_39401) - num(b1_39425))), Value((num(m3_39401) - b0_39424)), ({ const Value t73104[] = {i_39397, m3_39401}; call(G.tar4_4461, undefined, t73104, uint32_t(2)); }), Value((G.SHOP3_4459 + 0.1)), G.WALK3_4452, Value(0.14), Value(5.0)}; call(flat12_39406, undefined, t73103, uint32_t(7)); });
{
double e_39485 = (G.SHOP3_4459 + 0.1); Value k_39486 = listed({Value((num(element(G.WALK3_4452, 0.0)) * 0.8)), Value((num(element(G.WALK3_4452, 1.0)) * 0.8)), Value((num(element(G.WALK3_4452, 2.0)) * 0.8))});
(void)({ const Value t73105 = L5_39396; ({ const Value t73106[] = {({ const Value t73107[] = {Value((num(m3_39401) - num(b1_39425))), Value(e_39485), Value((-0.1))}; call(a2_39405, undefined, t73107, uint32_t(3)); }), ({ const Value t73108[] = {Value((num(m3_39401) - b0_39424)), Value(e_39485), Value((-0.1))}; call(a2_39405, undefined, t73108, uint32_t(3)); }), ({ const Value t73109[] = {Value((num(m3_39401) - b0_39424)), Value(e_39485), Value(0.14)}; call(a2_39405, undefined, t73109, uint32_t(3)); }), ({ const Value t73110[] = {Value((num(m3_39401) - num(b1_39425))), Value(e_39485), Value(0.14)}; call(a2_39405, undefined, t73110, uint32_t(3)); }), k_39486, Value(3.0)}; invoke(t73105, NM(767), SITE(44731), t73106, uint32_t(6)); }); });
for (Walk t73111(listed({Value((num(m3_39401) - num(b1_39425))), Value((num(m3_39401) - b0_39424))})); t73111.next();) { Value q2_39487 = t73111.now();
(void)({ const Value t73112 = L5_39396; ({ const Value t73113[] = {({ const Value t73114[] = {q2_39487, ({ const Value t73115[] = {i_39397, m3_39401}; call(G.tar4_4461, undefined, t73115, uint32_t(2)); }), Value((-0.1))}; call(a2_39405, undefined, t73114, uint32_t(3)); }), ({ const Value t73116[] = {q2_39487, Value(e_39485), Value((-0.1))}; call(a2_39405, undefined, t73116, uint32_t(3)); }), ({ const Value t73117[] = {q2_39487, Value(e_39485), Value(0.14)}; call(a2_39405, undefined, t73117, uint32_t(3)); }), ({ const Value t73118[] = {q2_39487, ({ const Value t73119[] = {i_39397, m3_39401}; call(G.tar4_4461, undefined, t73119, uint32_t(2)); }), Value(0.14)}; call(a2_39405, undefined, t73118, uint32_t(3)); }), k_39486, Value(3.0)}; invoke(t73112, NM(767), SITE(44732), t73113, uint32_t(6)); }); });
}
}
(void)({ const Value t73120 = get(out10_39399, NM(637), SITE(44733)); ({ const Value t73121[] = {made(SHAPE(699), {TX(1592), ({ const Value t73122 = G.BARE4_4456; ({ const Value t73123[] = {kind3_39421}; invoke(t73122, NM(84), SITE(44734), t73123, uint32_t(1)); }); }), i_39397, m3_39401, m3_39401, listed({Value(b0_39424), b1_39425, Value(0.14)}), Value(1.0)}), made(SHAPE(698), {TX(2610), i_39397, Value((num(m3_39401) - 74.0)), Value(1.0)})}; invoke(t73120, NM(2), SITE(44735), t73121, uint32_t(2)); }); });
(void)({ const Value t73126 = ({ const Value t73125 = out10_39399; Value t73124 = get(t73125, NM(1534), SITE(44736)); if (!truthy(t73124)) { t73124 = Value(array()); set(t73125, NM(1534), t73124, SITE(44737)); } t73124; }); ({ const Value t73127[] = {made(SHAPE(700), {({ const Value t73128[] = {m3_39401, Value((G.SHOP3_4459 - 0.4)), Value(1.8)}; call(a2_39405, undefined, t73128, uint32_t(3)); })})}; invoke(t73126, NM(2), SITE(44738), t73127, uint32_t(1)); }); });
if (equal(get(get(w_39400, NM(104), SITE(44739)), NM(80), SITE(44740)), TX(531))) {
(void)({ const Value t73129[] = {({ const Value t73130[] = {sc_39395, L5_39396, at19_39398, out10_39399}; call(G.tools_4465, undefined, t73130, uint32_t(4)); }), L5_39396, i_39397, G.tar4_4461, listed({Value(b0_39424), (equal(kind3_39421, TX(2183)) ? Value(13.4) : (equal(kind3_39421, TX(53)) ? Value(11.8) : b1_39425))})}; call(G.wall3_8074, undefined, t73129, uint32_t(5)); });
}
return undefined;
}
// function 137964
Value w4639(const Call& c) { (void)c;   const Value s2_39744 = c.fn->held_()[0]; const double N8_39816 = num(c.fn->held_()[1]);  Value __39823 = c[0]; Value i_39824 = c[1]; 
return ({ Value t74181 = get(s2_39744, NM(321), SITE(45884)); add(t74181, Value(({ Value t74180 = get(s2_39744, NM(4), SITE(45885)); (num(t74180) * (0.5 - (0.5 * std::cos(((M_PI * num(i_39824)) / N8_39816))))); }))); });
}
// function 138184
Value w4690(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_39728 = c.fn->held_()[0]; const Value c1_39729 = c.fn->held_()[1];  Value v_40107 = c[0]; 
return ({ const Value t74383[] = {v_40107, c0_39728, c1_39729}; call(G.clamp4_264, undefined, t74383, uint32_t(3)); });
}
// function 138310
Value w4713(const Call& c) { (void)c;   const Value g_40203 = c.fn->held_()[0]; const Value card5_40194 = c.fn->held_()[1]; const double k_40200 = num(c.fn->held_()[2]);  const Value t74723 = listOf(c[0]); Value x_40219 = element(t74723, 0.0); Value y_40220 = element(t74723, 1.0); Value i_40221 = c[1]; 
return ({ const Value t74724 = g_40203; const Value t74725 = element(t74724, (truthy(i_40221) ? TX(257) : TX(258))); ({ const Value t74726[] = {Value(((num(x_40219) - num(get(card5_40194, NM(321), SITE(46312)))) * k_40200)), Value(((num(get(card5_40194, NM(369), SITE(46313))) - num(y_40220)) * k_40200))}; call(t74725, t74724, t74726, uint32_t(2)); }); });
}
// function 138491
Value w4728(const Call& c) { (void)c;     Value s2_40320 = c[0]; 
return Value(!truthy(get(s2_40320, NM(176), SITE(46370))));
}
// function 138718
Value w4772(const Call& c) { (void)c;   const Value f3_40600 = c.fn->held_()[0]; const Value P15_40599 = c.fn->held_()[1];  Value x_40608 = c[0]; Value y_40609 = c[1]; 
Value s2_40610 = null;
for (Walk t75150(get(f3_40600, NM(117), SITE(46730))); t75150.next();) { Value e_40612 = t75150.now();
if ((((less(x_40608, Value((num(get(e_40612, NM(321), SITE(46731))) - 0.5)), 1) && less(x_40608, add(get(e_40612, NM(322), SITE(46732)), Value(0.5)), 0)) && ({ Value t75151 = (truthy(get(e_40612, NM(491), SITE(46736))) ? get(get(e_40612, NM(491), SITE(46733)), NM(369), SITE(46734)) : get(e_40612, NM(369), SITE(46735))); less(t75151, add(y_40609, Value(1.2)), 0); })) && !truthy(({ const Value t75153 = s2_40610; !truthy(t75153) ? t75153 : Value(({ Value t75152 = get(s2_40610, NM(369), SITE(46737)); less(t75152, get(e_40612, NM(369), SITE(46738)), 1); })); })))) {
(void)(s2_40610 = e_40612);
}
}
if (truthy(s2_40610)) {
return ({ const Value t75156 = ({ const Value t75154 = P15_40599; ({ const Value t75155[] = {s2_40610}; invoke(t75154, NM(6), SITE(46739), t75155, uint32_t(1)); }); }); ({ const Value t75157[] = {x_40608, y_40609, ({ Value t75158 = get(s2_40610, NM(129), SITE(46740)); add(t75158, Value((num(get(s2_40610, NM(1084), SITE(46741))) / 2.0))); })}; invoke(t75156, NM(81), SITE(46742), t75157, uint32_t(3)); }); });
}
Value q2_40611 = ({ const Value t75159 = P15_40599; ({ const Value t75160[] = {x_40608, Value((num(get(f3_40600, NM(1872), SITE(46743))) - 0.4)), Value(false)}; invoke(t75159, NM(775), SITE(46744), t75160, uint32_t(3)); }); });
return listed({element(q2_40611, 0.0), add(element(q2_40611, 1.0), y_40609), element(q2_40611, 2.0)});
}
// w 138744
Value f4777(Value x_40634, Value P15_40599, Value mid6_40622, Value b_40621, Box* x02_40617, Box* x12_40619, Value g_40625) { 
if (truthy(({ const Value t75170 = get(P15_40599, NM(1054), SITE(46755)); !truthy(t75170) ? t75170 : Value(equal(mid6_40622, null)); }))) {
return ({ const Value t75171 = P15_40599; ({ const Value t75172[] = {x_40634, b_40621}; invoke(t75171, NM(1054), SITE(46756), t75172, uint32_t(2)); }); });
}
Value m3_40635 = ({ const Value t75174 = mid6_40622; !t75174.none() ? t75174 : Value((num(({ Value t75173 = x02_40617->v; add(t75173, x12_40619->v); })) / 2.0)); });
return listed({({ Value t75176 = element(g_40625, 0.0); add(t75176, Value(({ Value t75175 = element(get(P15_40599, NM(1880), SITE(46757)), 0.0); (num(t75175) * (num(x_40634) - num(m3_40635))); }))); }), ({ Value t75178 = element(g_40625, 2.0); add(t75178, Value(({ Value t75177 = element(get(P15_40599, NM(1880), SITE(46758)), 1.0); (num(t75177) * (num(x_40634) - num(m3_40635))); }))); })});
}
// e 138754
Value f4778(Value x_40640, Value g_40625, Value P15_40599, Value mid6_40622) { 
return listed({({ Value t75180 = element(g_40625, 0.0); add(t75180, Value(({ Value t75179 = element(get(P15_40599, NM(271), SITE(46759)), 0.0); (num(t75179) * (num(x_40640) - num(mid6_40622))); }))); }), ({ Value t75182 = element(g_40625, 2.0); add(t75182, Value(({ Value t75181 = element(get(P15_40599, NM(271), SITE(46760)), 1.0); (num(t75181) * (num(x_40640) - num(mid6_40622))); }))); })});
}
// function 139160
Value w4794(const Call& c) { Globals& G = *now_; (void)c;   const double j_40763 = num(c.fn->held_()[0]); const double m3_40764 = num(c.fn->held_()[1]);  Value e_40768 = c[0]; 
return Value(double(i32(num(({ Value t75518 = element(element(G.HEAT_4592, j_40763), e_40768); add(t75518, Value((({ Value t75517 = element(element(G.HEAT_4592, (j_40763 + 1.0)), e_40768); (num(t75517) - num(element(element(G.HEAT_4592, j_40763), e_40768))); }) * m3_40764))); }))) | i32(0.0)));
}
// z 139812
Value w4826(const Call& c) { Globals& G = *now_; (void)c;   const Value WAY7_40925 = c.fn->held_()[0];  Value s2_40934 = c[0]; Value at19_40935 = c[1]; Value t75921 = c[2]; if (t75921.undef()) t75921 = Value(1.0); Value dir_40936 = t75921; 
return ({ const Value t75922[] = {WAY7_40925, at19_40935, dir_40936}; call(G.zOf_296, undefined, t75922, uint32_t(3)); });
}
// function 140401
Value w4900(const Call& c) { (void)c;   Box* X_41431 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_41437 = c[0]; 
return Value(((((equal(get(i_41437, NM(83), SITE(47839)), TX(592)) || equal(get(i_41437, NM(83), SITE(47840)), TX(61))) || equal(get(i_41437, NM(83), SITE(47841)), TX(62))) && ({ Value t76910 = X_41431->v; less(t76910, Value((num(get(i_41437, NM(103), SITE(47842))) - 12.0)), 1); })) && ({ Value t76912 = X_41431->v; less(t76912, add(({ const Value t76911 = get(i_41437, NM(101), SITE(47843)); !t76911.none() ? t76911 : get(i_41437, NM(103), SITE(47844)); }), Value(12.0)), 0); })));
}
// function 144124
Value w5011(const Call& c) { Globals& G = *now_; (void)c;   const Value corner5_42135 = c.fn->held_()[0]; const Value from4_42131 = c.fn->held_()[1]; const Value len3_42130 = c.fn->held_()[2]; const Value turn8_42139 = c.fn->held_()[3]; const Value W9_42127 = c.fn->held_()[4]; const double reach9_42138 = num(c.fn->held_()[5]); const Value X_42128 = c.fn->held_()[6];  Value y_42162 = c[0]; 
return Value(({ Value t77778 = f5009(y_42162, 1.0, from4_42131, len3_42130, corner5_42135, turn8_42139, W9_42127, reach9_42138, X_42128); Jmax(num(t77778), (truthy(corner5_42135) ? ({ Value t77777 = ({ const Value t77775[] = {corner5_42135, y_42162}; call(G.round12_4759, undefined, t77775, uint32_t(2)); }); (num(t77777) * num(({ const Value t77776 = get(corner5_42135, NM(725), SITE(48348)); !t77776.none() ? t77776 : element(element(get(corner5_42135, NM(81), SITE(48349)), 0.0), 0.0); }))); }) : 0.0)); }));
}
// function 144130
Value w5016(const Call& c) { (void)c;   const Value f3_42167 = c.fn->held_()[0];  Value q2_42171 = c[0]; 
return ({ const Value t77787[] = {get(q2_42171, NM(124), SITE(48356))}; call(f3_42167, undefined, t77787, uint32_t(1)); });
}
// weld 144146
Value w5022(const Call& c) { Globals& G = *now_; (void)c;     Value c2_42185 = c[0]; const Value t77804 = c[1]; needObject(t77804); Value own9_42186 = get(t77804, NM(459), SITE(48369)); Value S44_42187 = get(t77804, NM(857), SITE(48370)); Value high4_42188 = get(t77804, NM(227), SITE(48371)); Value A3_42189 = get(t77804, NM(271), SITE(48372)); Value ends4_42190 = get(t77804, NM(225), SITE(48373)); Value len3_42191 = get(t77804, NM(85), SITE(48374)); Value base11_42192 = get(t77804, NM(456), SITE(48375)); Value belt2_42193 = get(t77804, NM(138), SITE(48376)); Value body3_42194 = get(t77804, NM(6), SITE(48377)); Value trim2_42195 = get(t77804, NM(328), SITE(48378)); Value two11_42196 = get(t77804, NM(736), SITE(48379)); Value edge8_42197 = get(t77804, NM(452), SITE(48380)); Value first4_42198 = get(t77804, NM(177), SITE(48381)); Value last4_42199 = get(t77804, NM(1294), SITE(48382)); Value pipe6_42200 = get(t77804, NM(153), SITE(48383)); Value cuts2_42201 = get(t77804, NM(1480), SITE(48384)); Value joints_42202 = get(t77804, NM(1943), SITE(48385)); Value low9_42203 = get(t77804, NM(433), SITE(48386)); 
Value im_42204 = ({ const Value t77805 = c2_42185; ({ const Value t77806[] = {Value(0.0), Value(0.0), S44_42187, high4_42188}; invoke(t77805, NM(242), SITE(48387), t77806, uint32_t(4)); }); }); Value D11_42205 = get(im_42204, NM(235), SITE(48388)); Value body__42210 = f5026(body3_42194); Value trim__42211 = ({ const Value t77807 = trim2_42195; !truthy(t77807) ? t77807 : f5026(trim2_42195); });



if (truthy(low9_42203)) {
{ double X_42269 = Jmax(0.0, std::floor(num(f5024(Value(0.0), A3_42189))));
for (; ({ double t77809 = X_42269; less(Value(t77809), f5024(Value(48.0), A3_42189), 0); }); (X_42269 = (X_42269 + 1.0))) {
{
Value b_42270 = ({ const Value t77810[] = {Value(({ double t77812 = ({ double t77811 = X_42269; (t77811 - num(get(A3_42189, NM(7), SITE(48389)))); }); (t77812 / num(get(A3_42189, NM(152), SITE(48390)))); }))}; call(low9_42203, undefined, t77810, uint32_t(1)); });
if (equal(b_42270, null)) {
continue;
}
double q2_42271 = ({ double t77813 = X_42269; f5023(Value(t77813), f5025(add(b_42270, Value(1.6)), A3_42189), high4_42188, S44_42187); });
if (less(element(D11_42205, (q2_42271 + 3.0)), Value(200.0), 0)) {
continue;
}
{ double Y_42272 = std::ceil(f5025(add(b_42270, Value(1.0)), A3_42189));
for (; ({ double t77815 = Y_42272; (t77815 < Jmin(num(high4_42188), f5025(Value((num(base11_42192) - 3.0)), A3_42189))); }); (Y_42272 = (Y_42272 + 1.0))) {
{
double i_42273 = (({ double t77816 = (Y_42272 * num(S44_42187)); (t77816 + X_42269); }) * 4.0);
(void)({ const Value t77817 = element(D11_42205, q2_42271); put(D11_42205, Value(i_42273), t77817); t77817; });
(void)({ const Value t77818 = element(D11_42205, (q2_42271 + 1.0)); put(D11_42205, Value((i_42273 + 1.0)), t77818); t77818; });
(void)({ const Value t77819 = element(D11_42205, (q2_42271 + 2.0)); put(D11_42205, Value((i_42273 + 2.0)), t77819); t77819; });
(void)({ const double t77820 = 255.0; put(D11_42205, Value((i_42273 + 3.0)), Value(t77820)); t77820; });
}
} }
}
} }
}
for (Walk t77821(cuts2_42201); t77821.next();) { const Value t77822 = listOf(t77821.now()); Value z0_42274 = element(t77822, 0.0); Value z1_42275 = element(t77822, 1.0); Value y02_42276 = element(t77822, 2.0); Value y12_42277 = element(t77822, 3.0);
{
Value a2_42279 = f5036(z0_42274, (-1.0), y02_42276, y12_42277, trim__42211, two11_42196, body__42210, D11_42205, A3_42189, high4_42188, S44_42187); Value b_42280 = f5036(z1_42275, 1.0, y02_42276, y12_42277, trim__42211, two11_42196, body__42210, D11_42205, A3_42189, high4_42188, S44_42187);
if ((!truthy(a2_42279) && !truthy(b_42280))) {
continue;
}
{ double Y_42290 = std::ceil(f5025(y12_42277, A3_42189));
for (; ({ double t77824 = Y_42290; (t77824 < f5025(y02_42276, A3_42189)); }); (Y_42290 = (Y_42290 + 1.0))) {
{
Value n3_42291 = ({ const Value t77825[] = {Value(Jround(((({ double t77827 = ({ Value t77826 = get(A3_42189, NM(8), SITE(48391)); (num(t77826) - Y_42290); }); (t77827 / num(get(A3_42189, NM(152), SITE(48392)))); }) - num(y02_42276)) * 2.0))), Value(0.0), Value((std::ceil(((num(y12_42277) - num(y02_42276)) * 2.0)) - 1.0))}; call(G.clamp4_264, undefined, t77825, uint32_t(3)); }); double X0_42292 = Jround(num(f5024(z0_42274, A3_42189))); double X1_42293 = Jround(num(f5024(z1_42275, A3_42189)));
{ double X_42294 = X0_42292;
for (; (X_42294 <= X1_42293); (X_42294 = (X_42294 + 1.0))) {
{
double i_42295 = (({ double t77829 = (Y_42290 * num(S44_42187)); (t77829 + X_42294); }) * 4.0); double u_42296 = ((X_42294 - X0_42292) / (X1_42293 - X0_42292));
if (less(element(D11_42205, (i_42295 + 3.0)), Value(120.0), 0)) {
continue;
}
{ double e_42297 = 0.0;
for (; (e_42297 < 3.0); (e_42297 = (e_42297 + 1.0))) {
(void)({ double t77837 = (i_42295 + e_42297); ({ const Value t77836 = ({ const Value t77831[] = {element(({ Value t77833 = ({ const Value t77832 = a2_42279; truthy(t77832) ? t77832 : b_42280; }); element(t77833, e_42297); }), n3_42291), element(({ Value t77835 = ({ const Value t77834 = b_42280; truthy(t77834) ? t77834 : a2_42279; }); element(t77835, e_42297); }), n3_42291), Value(u_42296)}; call(G.mix3_265, undefined, t77831, uint32_t(3)); }); put(D11_42205, Value(t77837), t77836); t77836; }); });
} }
(void)({ const double t77838 = 255.0; put(D11_42205, Value((i_42295 + 3.0)), Value(t77838)); t77838; });
}
} }
}
} }
}
}
{ Value y_42298 = base11_42192;
for (; ({ Value t77841 = y_42298; less(t77841, add(belt2_42193, Value((truthy(own9_42186) ? 60.0 : 0.0))), 0); }); (void)(y_42298 = ({ Value t77839 = y_42298; add(t77839, Value((1.0 / num(get(A3_42189, NM(152), SITE(48393)))))); }))) {
{
Value a2_42299 = ({ const Value t77842[] = {y_42298}; call(first4_42198, undefined, t77842, uint32_t(1)); }); Value b_42300 = ({ const Value t77843[] = {y_42298}; call(last4_42199, undefined, t77843, uint32_t(1)); });
if (equal(a2_42299, null)) {
continue;
}
Value z0_42301 = (({ Value t77845 = y_42298; less(t77845, element(pipe6_42200, 1.0), 0); }) ? Value(({ Value t77844 = add(a2_42299, Value(2.0)); Jmax(num(t77844), num(add(element(pipe6_42200, 0.0), Value(1.0)))); })) : add(a2_42299, Value(2.0)));
(void)({ Value t77847 = y_42298; f5029((-1.0), z0_42301, t77847, ({ Value t77846 = f5024(z0_42301, A3_42189); f5023(t77846, f5025(y_42298, A3_42189), high4_42188, S44_42187); }), D11_42205, high4_42188, S44_42187, A3_42189); });
(void)({ double t77849 = (num(b_42300) - 2.0); Value t77850 = add(len3_42191, Value(1.0)); Value t77851 = y_42298; f5029(t77849, t77850, t77851, ({ Value t77848 = f5024(Value((num(b_42300) - 2.0)), A3_42189); f5023(t77848, f5025(y_42298, A3_42189), high4_42188, S44_42187); }), D11_42205, high4_42188, S44_42187, A3_42189); });
}
} }
Value one11_42217 = listed({Value(0.0)});
for (Walk t77852(ends4_42190); t77852.next();) { Value q2_42315 = t77852.now();
{
double N8_42316 = std::floor((num(get(edge8_42197, NM(227), SITE(48394))) - num(base11_42192))); Value l_42317 = Value(array());
{ double n3_42326 = 0.0;
for (; (n3_42326 < N8_42316); (n3_42326 = (n3_42326 + 1.0))) {
{
Value y_42327 = add(add(base11_42192, Value(n3_42326)), Value(0.5)); Value z_42328 = ({ const Value t77854 = q2_42315; ({ const Value t77855[] = {y_42327}; invoke(t77854, NM(725), SITE(48395), t77855, uint32_t(1)); }); }); Value x_42329 = ({ const Value t77856 = q2_42315; ({ const Value t77857[] = {y_42327}; invoke(t77856, NM(62), SITE(48396), t77857, uint32_t(1)); }); }); Value p_42330 = f5027(y_42327, trim__42211, two11_42196, body__42210); Value r4_42331 = Value(array()); Value s2_42332 = Value(array());
{ double d2_42335 = 1.0;
for (; (d2_42335 < 6.0); (void)(d2_42335 = (d2_42335 + 0.5))) {
{
(void)({ const Value t77859 = r4_42331; ({ const Value t77860[] = {Value(({ Value t77864 = ({ Value t77862 = element(get(q2_42315, NM(7), SITE(48397)), 0.0); add(t77862, Value(({ double t77861 = (num(x_42329) - d2_42335); (t77861 * num(get(q2_42315, NM(152), SITE(48398)))); }))); }); f5023(t77864, ({ Value t77863 = get(q2_42315, NM(8), SITE(48399)); (num(t77863) - (num(y_42327) * num(get(q2_42315, NM(152), SITE(48400))))); }), high4_42188, S44_42187); }))}; invoke(t77859, NM(2), SITE(48401), t77860, uint32_t(1)); }); });
(void)({ const Value t77865 = s2_42332; ({ const Value t77866[] = {Value(({ Value t77868 = f5024(add(z_42328, Value(({ Value t77867 = get(q2_42315, NM(370), SITE(48402)); (num(t77867) * d2_42335); }))), A3_42189); f5023(t77868, f5025(y_42327, A3_42189), high4_42188, S44_42187); }))}; invoke(t77865, NM(2), SITE(48403), t77866, uint32_t(1)); }); });
}
} }
Value a2_42333 = f5030(r4_42331, p_42330, undefined, D11_42205); Value b_42334 = f5030(s2_42332, p_42330, undefined, D11_42205);
(void)({ const Value t77869 = l_42317; ({ const Value t77870[] = {(truthy(({ const Value t77873 = a2_42333; !truthy(t77873) ? t77873 : b_42334; })) ? ({ const Value t77871 = a2_42333; ({ const Value t77872[] = {Value(function(w5041, "", 2, {b_42334}, 2))}; invoke(t77871, NM(16), SITE(48404), t77872, uint32_t(1)); }); }) : null)}; invoke(t77869, NM(2), SITE(48405), t77870, uint32_t(1)); }); });
}
} }
Value d_42318 = f5031(l_42317, 4.0);
if (!truthy(d_42318)) {
continue;
}
double near14_42319 = 20.0; double far8_42320 = 30.0; Value W22_42321 = ({ const Value t77874[] = {Value(257.0)}; construct(global(NM(213), SITE(48406)), t77874, uint32_t(1)); });
{ double i_42339 = 0.0;
for (; (i_42339 < 257.0); (i_42339 = (i_42339 + 1.0))) {
(void)({ double t77878 = i_42339; ({ const double t77877 = (0.5 * num(({ const Value t77876[] = {Value((i_42339 / 256.0))}; call(G.soft8_4757, undefined, t77876, uint32_t(1)); }))); put(W22_42321, Value(t77878), Value(t77877)); t77877; }); });
} }
Value more8_42324 = ({ const Value t77879 = get(q2_42315, NM(7), SITE(48407)); ({ const Value t77880[] = {Value(function(w5044, "", 1, {q2_42315}, 2))}; invoke(t77879, NM(16), SITE(48408), t77880, uint32_t(1)); }); });
{ double Y_42342 = std::ceil(({ Value t77883 = get(q2_42315, NM(8), SITE(48409)); (num(t77883) - ({ Value t77882 = add(base11_42192, Value(N8_42316)); (num(t77882) * num(get(q2_42315, NM(152), SITE(48410)))); })); }));
for (; ({ double t77885 = Y_42342; (t77885 < ({ Value t77884 = get(q2_42315, NM(8), SITE(48411)); (num(t77884) - (num(base11_42192) * num(get(q2_42315, NM(152), SITE(48412))))); })); }); (Y_42342 = (Y_42342 + 1.0))) {
{
double y_42343 = ({ double t77887 = ({ Value t77886 = get(q2_42315, NM(8), SITE(48413)); (num(t77886) - Y_42342); }); (t77887 / num(get(q2_42315, NM(152), SITE(48414)))); }); Value n3_42344 = ({ const Value t77888[] = {Value(std::floor((y_42343 - num(base11_42192)))), Value(0.0), Value((N8_42316 - 1.0))}; call(G.clamp4_264, undefined, t77888, uint32_t(3)); });
if (!f5042(n3_42344, d_42318)) {
continue;
}
Value x_42345 = ({ const Value t77889 = q2_42315; ({ const Value t77890[] = {Value(y_42343)}; invoke(t77889, NM(62), SITE(48415), t77890, uint32_t(1)); }); }); Value p_42346 = f5027(Value(y_42343), trim__42211, two11_42196, body__42210); double a2_42347 = Jmax(0.0, ({ double t77891 = (num(x_42345) - near14_42319); (t77891 * num(get(q2_42315, NM(152), SITE(48416)))); })); double b_42348 = ({ Value t77892 = add(x_42345, Value(4.0)); (num(t77892) * num(get(q2_42315, NM(152), SITE(48417)))); });
for (Walk t77893(listed({Value(1.0), Value((-1.0))})); t77893.next();) { Value s2_42349 = t77893.now();
{ double v_42350 = std::floor(a2_42347);
for (; (v_42350 < b_42348); (v_42350 = (v_42350 + 1.0))) {
{
double X_42351 = Jround(num(({ Value t77895 = element(get(q2_42315, NM(7), SITE(48418)), 0.0); add(t77895, Value((num(s2_42349) * v_42350))); })));
if (({ double t77896 = std::fabs((X_42351 - num(element(get(q2_42315, NM(7), SITE(48419)), 0.0)))); (t77896 >= (num(get(q2_42315, NM(295), SITE(48420))) - 1.0)); })) {
break;
}
(void)({ double t77898 = (((Y_42342 * num(S44_42187)) + X_42351) * 4.0); Value t77899 = f5043(((num(x_42345) - ({ double t77897 = v_42350; (t77897 / num(get(q2_42315, NM(152), SITE(48421)))); })) / near14_42319), W22_42321); f5040(t77898, t77899, d_42318, n3_42344, p_42346, more8_42324, (less(Value(y_42343), add(belt2_42193, Value(3.0)), 1) ? 0.5 : 0.16), one11_42217, D11_42205); });
}
} }
}
}
} }
Value neg_42325 = ({ const Value t77900 = d_42318; ({ const Value t77901[] = {Value(function(w5045, "", 1, {}, 2))}; invoke(t77900, NM(16), SITE(48422), t77901, uint32_t(1)); }); });
{ double Y_42354 = std::ceil(f5025(add(base11_42192, Value(N8_42316)), A3_42189));
for (; ({ double t77903 = Y_42354; (t77903 < f5025(base11_42192, A3_42189)); }); (Y_42354 = (Y_42354 + 1.0))) {
{
double y_42355 = ({ double t77905 = ({ Value t77904 = get(A3_42189, NM(8), SITE(48423)); (num(t77904) - Y_42354); }); (t77905 / num(get(A3_42189, NM(152), SITE(48424)))); }); Value n3_42356 = ({ const Value t77906[] = {Value(std::floor((y_42355 - num(base11_42192)))), Value(0.0), Value((N8_42316 - 1.0))}; call(G.clamp4_264, undefined, t77906, uint32_t(3)); });
if (!f5042(n3_42356, d_42318)) {
continue;
}
Value z_42357 = ({ const Value t77907 = q2_42315; ({ const Value t77908[] = {Value(y_42355)}; invoke(t77907, NM(725), SITE(48425), t77908, uint32_t(1)); }); }); Value p_42358 = f5027(Value(y_42355), trim__42211, two11_42196, body__42210); Value a2_42359 = f5024(Value((less(get(q2_42315, NM(370), SITE(48426)), Value(0.0), 1) ? (num(z_42357) - 4.0) : (num(z_42357) - far8_42320))), A3_42189); Value b_42360 = f5024((less(get(q2_42315, NM(370), SITE(48427)), Value(0.0), 1) ? add(z_42357, Value(far8_42320)) : add(z_42357, Value(4.0))), A3_42189);
{ double X_42361 = Jmax(0.0, std::floor(num(a2_42359)));
for (; (X_42361 < Jmin(num(S44_42187), num(b_42360))); (X_42361 = (X_42361 + 1.0))) {
(void)({ double t77914 = (({ double t77910 = (Y_42354 * num(S44_42187)); (t77910 + X_42361); }) * 4.0); Value t77915 = f5043((({ double t77913 = (({ double t77912 = ({ double t77911 = X_42361; (t77911 - num(get(A3_42189, NM(7), SITE(48428)))); }); (t77912 / num(get(A3_42189, NM(152), SITE(48429)))); }) - num(z_42357)); (t77913 * num(get(q2_42315, NM(370), SITE(48430)))); }) / far8_42320), W22_42321); f5040(t77914, t77915, neg_42325, n3_42356, p_42358, one11_42217, (less(Value(y_42355), add(belt2_42193, Value(3.0)), 1) ? 0.5 : 0.16), one11_42217, D11_42205); });
} }
}
} }
}
}
{
double N8_42362 = std::floor(num(len3_42191)); Value l_42363 = Value(array()); Value h4_42364 = Value(array());
{ double n3_42367 = 0.0;
for (; (n3_42367 < N8_42362); (n3_42367 = (n3_42367 + 1.0))) {
{
Value y_42368 = ({ const Value t77917[] = {Value((n3_42367 + 0.5))}; call(edge8_42197, undefined, t77917, uint32_t(1)); });
(void)({ const Value t77918 = h4_42364; ({ const Value t77919[] = {y_42368}; invoke(t77918, NM(2), SITE(48431), t77919, uint32_t(1)); }); });
if (equal(y_42368, null)) {
{
(void)({ const Value t77920 = l_42363; ({ const Value t77921[] = {null}; invoke(t77920, NM(2), SITE(48432), t77921, uint32_t(1)); }); });
continue;
}
}
Value s2_42369 = Value(array());
{ double d2_42371 = 0.5;
for (; (d2_42371 < 5.0); (void)(d2_42371 = (d2_42371 + 0.5))) {
(void)({ const Value t77923 = s2_42369; ({ const Value t77924[] = {Value(({ Value t77925 = f5024(Value((n3_42367 + 0.5)), A3_42189); f5023(t77925, f5025(Value((num(y_42368) - d2_42371)), A3_42189), high4_42188, S44_42187); }))}; invoke(t77923, NM(2), SITE(48433), t77924, uint32_t(1)); }); });
} }
Value m3_42370 = f5030(s2_42369, f5027(y_42368, trim__42211, two11_42196, body__42210), undefined, D11_42205);
(void)({ const Value t77926 = l_42363; ({ const Value t77927[] = {({ const Value t77930 = m3_42370; !truthy(t77930) ? t77930 : ({ const Value t77928 = m3_42370; ({ const Value t77929[] = {Value(function(w5047, "", 2, {y_42368, trim__42211, two11_42196, body__42210}, 2))}; invoke(t77928, NM(16), SITE(48434), t77929, uint32_t(1)); }); }); })}; invoke(t77926, NM(2), SITE(48435), t77927, uint32_t(1)); }); });
}
} }
Value d_42365 = f5031(l_42363, 5.0); Value on14_42366 = ({ const Value t77931[] = {({ const Value t77932 = h4_42364; ({ const Value t77933[] = {Value(function(w5048, "", 1, {}, 2))}; invoke(t77932, NM(16), SITE(48436), t77933, uint32_t(1)); }); }), Value(4.0)}; call(G.blur2_4758, undefined, t77931, uint32_t(2)); });
if (truthy(d_42365)) {
{ double X_42375 = Jmax(0.0, std::ceil(num(f5024(Value(0.0), A3_42189))));
for (; ({ double t77935 = X_42375; (t77935 < Jmin(num(S44_42187), num(f5024(Value(N8_42362), A3_42189)))); }); (X_42375 = (X_42375 + 1.0))) {
{
Value n3_42376 = ({ const Value t77936[] = {Value(std::floor(({ double t77938 = ({ double t77937 = X_42375; (t77937 - num(get(A3_42189, NM(7), SITE(48437)))); }); (t77938 / num(get(A3_42189, NM(152), SITE(48438)))); }))), Value(0.0), Value((N8_42362 - 1.0))}; call(G.clamp4_264, undefined, t77936, uint32_t(3)); }); Value y_42377 = element(h4_42364, n3_42376);
if (equal(y_42377, null)) {
continue;
}
Value p_42378 = f5027(y_42377, trim__42211, two11_42196, body__42210); Value w_42379 = ({ const Value t77939[] = {Value(((num(element(on14_42366, n3_42376)) * 2.0) - 1.0))}; call(G.clamp4_264, undefined, t77939, uint32_t(1)); });
{ double Y_42380 = std::floor(f5025(add(y_42377, Value(4.0)), A3_42189));
for (; ({ double t77941 = Y_42380; (t77941 < f5025(Value((num(y_42377) - 11.0)), A3_42189)); }); (Y_42380 = (Y_42380 + 1.0))) {
(void)({ double t77946 = (({ double t77942 = (Y_42380 * num(S44_42187)); (t77942 + X_42375); }) * 4.0); f5040(t77946, Value((num(w_42379) * num(({ const Value t77943[] = {Value(((num(y_42377) - ({ double t77945 = ({ Value t77944 = get(A3_42189, NM(8), SITE(48439)); (num(t77944) - Y_42380); }); (t77945 / num(get(A3_42189, NM(152), SITE(48440)))); })) / 11.0))}; call(G.soft8_4757, undefined, t77943, uint32_t(1)); })))), d_42365, n3_42376, p_42378, undefined, MISSING, one11_42217, D11_42205); });
} }
}
} }
}
}
if (truthy(({ const Value t77947 = own9_42186; !truthy(t77947) ? t77947 : Value(less(element(f5027(add(belt2_42193, Value(9.0)), trim__42211, two11_42196, body__42210), 4.0), Value(90.0), 1)); }))) {
{
Value q2_42381 = element(ends4_42190, 0.0); Value more8_42382 = ({ const Value t77948 = get(q2_42381, NM(7), SITE(48441)); ({ const Value t77949[] = {Value(function(w5049, "", 1, {q2_42381}, 2))}; invoke(t77948, NM(16), SITE(48442), t77949, uint32_t(1)); }); }); double half6_42383 = ({ double t77953 = (num(get(q2_42381, NM(295), SITE(48443))) - 2.0); Jmin(t77953, ({ Value t77952 = ({ const Value t77950 = q2_42381; ({ const Value t77951[] = {belt2_42193}; invoke(t77950, NM(62), SITE(48444), t77951, uint32_t(1)); }); }); (num(t77952) * num(get(q2_42381, NM(152), SITE(48445)))); })); });
{ double Y_42385 = std::floor(({ Value t77956 = get(q2_42381, NM(8), SITE(48446)); (num(t77956) - ({ Value t77955 = add(get(edge8_42197, NM(227), SITE(48447)), Value(16.0)); (num(t77955) * num(get(q2_42381, NM(152), SITE(48448)))); })); }));
for (; ({ double t77959 = Y_42385; (t77959 < ({ Value t77958 = get(q2_42381, NM(8), SITE(48449)); (num(t77958) - ({ Value t77957 = add(belt2_42193, Value(1.0)); (num(t77957) * num(get(q2_42381, NM(152), SITE(48450)))); })); })); }); (Y_42385 = (Y_42385 + 1.0))) {
{
double y_42386 = ({ double t77961 = ({ Value t77960 = get(q2_42381, NM(8), SITE(48451)); (num(t77960) - Y_42385); }); (t77961 / num(get(q2_42381, NM(152), SITE(48452)))); }); Value p_42387 = f5027(Value(y_42386), trim__42211, two11_42196, body__42210); double w_42388 = (0.9 * num(({ const Value t77962[] = {Value((((y_42386 - num(belt2_42193)) - 1.0) / 9.0))}; call(G.clamp4_264, undefined, t77962, uint32_t(1)); })));
{ double X_42389 = std::ceil((-half6_42383));
for (; (X_42389 < half6_42383); (X_42389 = (X_42389 + 1.0))) {
{
double i_42390 = (({ double t77965 = (Y_42385 * num(S44_42187)); (t77965 + Jround(num(({ Value t77964 = element(get(q2_42381, NM(7), SITE(48453)), 0.0); add(t77964, Value(X_42389)); })))); }) * 4.0); double k_42391 = (f5028(Value(i_42390), p_42387, Value(0.6), D11_42205) * w_42388);
if ((k_42391 > 0.01)) {
{ double e_42392 = 0.0;
for (; (e_42392 < 3.0); (e_42392 = (e_42392 + 1.0))) {
{
double d_42393 = (({ Value t77967 = element(p_42387, e_42392); (num(t77967) - num(element(D11_42205, (i_42390 + e_42392)))); }) * k_42391);
for (Walk t77968(more8_42382); t77968.next();) { Value o_42394 = t77968.now();
(void)({ const Value t77969 = D11_42205; const Value t77970 = ({ Value t77973 = add(Value(i_42390), o_42394); add(t77973, Value(e_42392)); }); const Value t77971 = element(t77969, t77970); const Value t77972 = add(t77971, Value(d_42393)); put(t77969, t77970, t77972); t77972; });
}
}
} }
}
}
} }
}
} }
}
}
{
Value q2_42395 = element(ends4_42190, 0.0); double half6_42396 = std::floor(num(add(({ const Value t77974 = q2_42395; ({ const Value t77975[] = {belt2_42193}; invoke(t77974, NM(62), SITE(48454), t77975, uint32_t(1)); }); }), Value(4.0)))); Value more8_42397 = ({ const Value t77976 = get(q2_42395, NM(7), SITE(48455)); ({ const Value t77977[] = {Value(function(w5050, "", 1, {q2_42395}, 2))}; invoke(t77976, NM(16), SITE(48456), t77977, uint32_t(1)); }); });
for (Walk t77978(joints_42202); t77978.next();) { const Value t77979 = listOf(t77978.now()); Value y_42399 = element(t77979, 0.0); Value s2_42400 = element(t77979, 1.0);
{
Value p_42401 = f5027(y_42399, trim__42211, two11_42196, body__42210); Value l_42402 = Value(array());
{ double x_42404 = 0.0;
for (; (x_42404 < half6_42396); (x_42404 = (x_42404 + 1.0))) {
{
Value g_42405 = Value(array());
{ double d2_42407 = 0.6;
for (; (d2_42407 < 4.0); (void)(d2_42407 = (d2_42407 + 0.7))) {
(void)({ const Value t77982 = g_42405; ({ const Value t77983[] = {Value(({ Value t77988 = ({ Value t77985 = element(get(q2_42395, NM(7), SITE(48457)), 0.0); add(t77985, Value(({ double t77984 = (x_42404 + 0.5); (t77984 * num(get(q2_42395, NM(152), SITE(48458)))); }))); }); f5023(t77988, ({ Value t77987 = get(q2_42395, NM(8), SITE(48459)); (num(t77987) - ({ double t77986 = (num(y_42399) - (num(s2_42400) * d2_42407)); (t77986 * num(get(q2_42395, NM(152), SITE(48460)))); })); }), high4_42188, S44_42187); }))}; invoke(t77982, NM(2), SITE(48461), t77983, uint32_t(1)); }); });
} }
Value m3_42406 = f5030(g_42405, p_42401, Value(0.6), D11_42205);
(void)({ const Value t77989 = l_42402; ({ const Value t77990[] = {({ const Value t77993 = m3_42406; !truthy(t77993) ? t77993 : ({ const Value t77991 = m3_42406; ({ const Value t77992[] = {Value(function(w5051, "", 2, {p_42401}, 2))}; invoke(t77991, NM(16), SITE(48462), t77992, uint32_t(1)); }); }); })}; invoke(t77989, NM(2), SITE(48463), t77990, uint32_t(1)); }); });
}
} }
Value d_42403 = ({ const bool t77996 = less(lengthOf(({ const Value t77994 = l_42402; ({ const Value t77995[] = {Value(function(w5052, "", 1, {}, 2))}; invoke(t77994, NM(70), SITE(48464), t77995, uint32_t(1)); }); }), SITE(48465)), Value((half6_42396 * 0.15)), 1); !t77996 ? Value(t77996) : f5031(l_42402, 3.0); });
if (truthy(d_42403)) {
{ double Y_42411 = std::floor(({ Value t77999 = get(q2_42395, NM(8), SITE(48466)); (num(t77999) - ({ Value t77998 = add(y_42399, Value((less(s2_42400, Value(0.0), 1) ? 3.0 : 12.0))); (num(t77998) * num(get(q2_42395, NM(152), SITE(48467)))); })); }));
for (; ({ double t78002 = Y_42411; (t78002 < ({ Value t78001 = get(q2_42395, NM(8), SITE(48468)); (num(t78001) - ({ double t78000 = (num(y_42399) - (less(s2_42400, Value(0.0), 1) ? 12.0 : 3.0)); (t78000 * num(get(q2_42395, NM(152), SITE(48469)))); })); })); }); (Y_42411 = (Y_42411 + 1.0))) {
{
Value w_42412 = ({ const Value t78003[] = {Value((((num(y_42399) - ({ double t78005 = ({ Value t78004 = get(q2_42395, NM(8), SITE(48470)); (num(t78004) - Y_42411); }); (t78005 / num(get(q2_42395, NM(152), SITE(48471)))); })) * num(s2_42400)) / 12.0))}; call(G.soft8_4757, undefined, t78003, uint32_t(1)); });
{ double X_42413 = std::ceil(((-half6_42396) * num(get(q2_42395, NM(152), SITE(48472)))));
for (; ({ double t78007 = X_42413; (t78007 < (half6_42396 * num(get(q2_42395, NM(152), SITE(48473))))); }); (X_42413 = (X_42413 + 1.0))) {
(void)({ double t78011 = (({ double t78009 = (Y_42411 * num(S44_42187)); (t78009 + Jround(num(({ Value t78008 = element(get(q2_42395, NM(7), SITE(48474)), 0.0); add(t78008, Value(X_42413)); })))); }) * 4.0); f5040(t78011, w_42412, d_42403, Value(Jmin((half6_42396 - 1.0), std::floor(({ double t78010 = std::fabs(X_42413); (t78010 / num(get(q2_42395, NM(152), SITE(48475)))); })))), p_42401, more8_42397, 0.6, one11_42217, D11_42205); });
} }
}
} }
}
}
}
}
(void)({ const Value t78012 = c2_42185; ({ const Value t78013[] = {im_42204, Value(0.0), Value(0.0)}; invoke(t78012, NM(243), SITE(48476), t78013, uint32_t(3)); }); });
return undefined;
}
// function 144791
Value w5132(const Call& c) { (void)c;   const Value ring7_42797 = c.fn->held_()[0]; const Value n3_42799 = c.fn->held_()[1]; const Value m3_42800 = c.fn->held_()[2]; const double M7_42793 = num(c.fn->held_()[3]);  Value l_42864 = c[0]; Value i_42865 = c[1]; 
return ({ const Value t79423 = l_42864; ({ const Value t79424[] = {Value(function(w5133, "", 2, {ring7_42797, i_42865, n3_42799, l_42864, m3_42800, Value(M7_42793)}, 2))}; invoke(t79423, NM(16), SITE(49332), t79424, uint32_t(1)); }); });
}
// back6 145169
Value f5219(Value p_43341, double tw_42545, double kE_42547, double S44_42535, double sideY_42544, double th2_42546, double TT_42537) { 
return ({ Value t79820 = element(p_43341, 0.0); f5116(t79820, element(p_43341, 1.0), Value(0.0), tw_42545, kE_42547, S44_42535, sideY_42544, th2_42546, TT_42537); });
}
Value w5219(const Call& c) { (void)c; const double tw_42545 = num(c.fn->held_()[0]); const double kE_42547 = num(c.fn->held_()[1]); const double S44_42535 = num(c.fn->held_()[2]); const double sideY_42544 = num(c.fn->held_()[3]); const double th2_42546 = num(c.fn->held_()[4]); const double TT_42537 = num(c.fn->held_()[5]); return Value(f5219(c[0], tw_42545, kE_42547, S44_42535, sideY_42544, th2_42546, TT_42537)); }
// function 147446
Value w5307(const Call& c) { (void)c;   const double cr_43765 = num(c.fn->held_()[0]); Box* Y_43769 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_43766 = num(c.fn->held_()[2]);  Value q2_43775 = c[0]; Value i_43776 = c[1]; 
return Value(({ double t80225 = (num(q2_43775) * cr_43765); (t80225 + (num(element(Y_43769->v, i_43776)) * sr_43766)); }));
}
// function 151185
Value w5356(const Call& c) { (void)c;   const Value P15_44191 = c.fn->held_()[0]; const double e_44261 = num(c.fn->held_()[1]);  const Value t81368 = listOf(c[0]); Value z_44262 = element(t81368, 0.0); Value w_44263 = element(t81368, 1.0); Value h4_44264 = element(t81368, 2.0); 
return ({ const Value t81369[] = {Value((e_44261 * num(w_44263))), Value((num(h4_44264) - 0.012)), z_44262}; call(P15_44191, undefined, t81369, uint32_t(3)); });
}
// real2 170365
Value w5538(const Call& c) { Globals& G = *now_; (void)c;     Value lists_45583 = restArgs(c, 0); 
if (G.REAL2_5632) {
{
for (Walk t83915(({ const Value t83916 = lists_45583; invoke(t83916, NM(212), SITE(52446), nullptr, uint32_t(0)); })); t83915.next();) { Value c2_45584 = t83915.now();
if (truthy(({ Value t83917 = G.NAMES12_5633; element(t83917, get(c2_45584, NM(532), SITE(52447))); }))) {
{
for (Walk t83918(listed({get(c2_45584, NM(710), SITE(52448)), get(c2_45584, NM(1274), SITE(52449))})); t83918.next();) { Value v_45585 = t83918.now();
if (truthy(v_45585)) {
(void)({ const Value t83920 = ({ Value t83919 = G.NAMES12_5633; element(t83919, get(c2_45584, NM(532), SITE(52450))); }); set(v_45585, NM(91), t83920, SITE(52451)); t83920; });
}
}
}
}
}
}
}
return undefined;
}
// function 171484
Value w5551(const Call& c) { (void)c;   Box* FAULTS2_45639 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_45726 = c.fn->held_()[1]; const Value c2_45724 = c.fn->held_()[2];  Value x_45729 = c[0]; 
return ({ const bool t84099 = equal(get(element(FAULTS2_45639->v, get(x_45729, NM(116), SITE(52657))), NM(1946), SITE(52658)), TX(178)); !t84099 ? Value(t84099) : ({ const Value t84098 = ({ const Value t84094 = get(o_45726, NM(2147), SITE(52659)); ({ const Value t84095[] = {Value(function(w5552, "", 1, {x_45729}, 2))}; invoke(t84094, NM(73), SITE(52660), t84095, uint32_t(1)); }); }); truthy(t84098) ? t84098 : Value(!truthy(({ const Value t84096 = get(get(c2_45724, NM(692), SITE(52661)), NM(1691), SITE(52662)); ({ const Value t84097[] = {get(x_45729, NM(116), SITE(52663))}; invoke(t84096, NM(443), SITE(52664), t84097, uint32_t(1)); }); }))); }); });
}
// did 171497
Value f5554(Value s2_45733, Value c2_45734, Value step5_45735, Value bad_45736, Value who3_45737, Box* FAULTS2_45639, Box* cap5_45667, Box* the2_45661, Box* canHave2_45677, Box* bodily_45697, Box* known5_45647, Box* stamp3_45649, Box* sponsorOffers2_45679, Box* OWNED2_45696) { Globals& G = *now_; 
Value b_45738 = get(c2_45734, NM(692), SITE(52669)); Value kit5_45739 = ({ Value t84101 = G.KITS_130; element(t84101, get(b_45738, NM(152), SITE(52670))); }); Value x_45740 = ({ const Value t84102 = get(kit5_45739, NM(880), SITE(52671)); ({ const Value t84103[] = {Value(function(w5555, "", 1, {step5_45735}, 2))}; invoke(t84102, NM(208), SITE(52672), t84103, uint32_t(1)); }); });
if (equal(step5_45735, TX(272))) {
{
Value e2_45746 = get(b_45738, NM(2149), SITE(52673)); Value done2_45747 = ({ const Value t84104 = get(b_45738, NM(1082), SITE(52674)); ({ const Value t84105[] = {Value(function(w5556, "", 1, {}, 2))}; invoke(t84104, NM(70), SITE(52675), t84105, uint32_t(1)); }); }); bool all6_45748 = !truthy(f5603(c2_45734)); Value kept17_45749 = get(b_45738, NM(400), SITE(52676));
if (all6_45748) {
(void)({ const Value t84106 = global(NM(50), SITE(52677)); ({ const Value t84107[] = {e2_45746, made(SHAPE(834), {Value(Jround(num(get(c2_45734, NM(2001), SITE(52678))))), Value(Jround(num(get(c2_45734, NM(2154), SITE(52679))))), get(c2_45734, NM(1628), SITE(52680)), ({ const Value t84108 = get(c2_45734, NM(2147), SITE(52681)); ({ const Value t84109[] = {Value(function(w5557, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_45639), 0)}, 2))}; invoke(t84108, NM(70), SITE(52682), t84109, uint32_t(1)); }); }), Value(Jround(num(get(c2_45734, NM(2152), SITE(52683))))), Value(Jround(num(get(c2_45734, NM(2008), SITE(52684))))), get(c2_45734, NM(662), SITE(52685)), get(c2_45734, NM(2153), SITE(52686))})}; invoke(t84106, NM(55), SITE(52687), t84107, uint32_t(2)); }); });
}
(void)({ const Value t84110 = made(SHAPE(835), {done2_45747, Value(all6_45748), kept17_45749}); set(e2_45746, NM(391), t84110, SITE(52688)); t84110; });
(void)f5550(c2_45734, ({ const Value t84114 = ({ const Value t84111 = kept17_45749; !truthy(t84111) ? t84111 : Value(!truthy(f5608(b_45738))); }); truthy(t84114) ? t84114 : Value(!truthy(({ const Value t84112 = get(b_45738, NM(1082), SITE(52689)); ({ const Value t84113[] = {TX(178)}; invoke(t84112, NM(443), SITE(52690), t84113, uint32_t(1)); }); }))); }), FAULTS2_45639, OWNED2_45696, bodily_45697);
(void)f5600(s2_45733, TX(3017), e2_45746);
return glue({({ const Value t84115[] = {get(kit5_45739, NM(1313), SITE(52691))}; call(cap5_45667->v, undefined, t84115, uint32_t(1)); }), TX(3018), ({ const Value t84116[] = {get(kit5_45739, NM(594), SITE(52692))}; call(cap5_45667->v, undefined, t84116, uint32_t(1)); }), TX(3019)});
}
}
(void)({ const Value t84117 = get(b_45738, NM(1082), SITE(52693)); ({ const Value t84118[] = {step5_45735}; invoke(t84117, NM(2), SITE(52694), t84118, uint32_t(1)); }); });
if (truthy(({ const Value t84123 = ({ const Value t84122 = ({ const Value t84119 = bad_45736; !truthy(t84119) ? t84119 : get(x_45740, NM(1691), SITE(52695)); }); !truthy(t84122) ? t84122 : Value(!truthy(({ const Value t84120 = get(b_45738, NM(1691), SITE(52696)); ({ const Value t84121[] = {get(x_45740, NM(1691), SITE(52697))}; invoke(t84120, NM(443), SITE(52698), t84121, uint32_t(1)); }); }))); }); !truthy(t84123) ? t84123 : Value(less(lengthOf(get(b_45738, NM(1691), SITE(52699)), SITE(52700)), Value(2.0), 0)); }))) {
(void)({ const Value t84124 = get(b_45738, NM(1691), SITE(52701)); ({ const Value t84125[] = {get(x_45740, NM(1691), SITE(52702))}; invoke(t84124, NM(2), SITE(52703), t84125, uint32_t(1)); }); });
}
(void)({ const Value t84126 = made(SHAPE(836), {TX(3020), Value(0.0), Value(0.0)}); set(c2_45734, NM(2148), t84126, SITE(52704)); t84126; });
if (equal(step5_45735, TX(3021))) {
return glue({({ const Value t84127[] = {get(kit5_45739, NM(1313), SITE(52705))}; call(cap5_45667->v, undefined, t84127, uint32_t(1)); }), TX(2938), ({ const Value t84128[] = {get(c2_45734, NM(532), SITE(52706))}; call(the2_45661->v, undefined, t84128, uint32_t(1)); }), TX(3022)});
}
if (truthy(f5603(c2_45734))) {
return glue({(truthy(({ const Value t84129 = get(b_45738, NM(400), SITE(52710)); !truthy(t84129) ? t84129 : get(x_45740, NM(400), SITE(52711)); })) ? get(get(x_45740, NM(400), SITE(52707)), NM(91), SITE(52708)) : get(x_45740, NM(91), SITE(52709))), TX(3023), get(f5603(c2_45734), NM(91), SITE(52712)), TX(3024)});
}
Value e_45741 = get(b_45738, NM(2149), SITE(52713)); Value place9_45742 = ({ Value t84130 = get(b_45738, NM(152), SITE(52714)); f5607(t84130, get(b_45738, NM(400), SITE(52715))); }); Value o_45743 = get(c2_45734, NM(584), SITE(52716));
(void)({ const Value t84131 = place9_45742; set(c2_45734, NM(532), t84131, SITE(52717)); t84131; });
(void)({ const Value t84132 = null; set(c2_45734, NM(2148), t84132, SITE(52718)); t84132; });
(void)({ const Value t84133 = global(NM(50), SITE(52719)); ({ const Value t84134[] = {c2_45734, made(SHAPE(837), {get(e_45741, NM(2150), SITE(52720)), get(e_45741, NM(2151), SITE(52721)), ({ const Value t84135 = get(e_45741, NM(2152), SITE(52722)); !t84135.none() ? t84135 : Value(97.0); }), get(e_45741, NM(1628), SITE(52723)), null, Value(0.0), Value(1.0), Value(array()), ({ const Value t84136 = get(e_45741, NM(2153), SITE(52724)); truthy(t84136) ? t84136 : Value(1.0); }), Value(0.0)})}; invoke(t84133, NM(55), SITE(52725), t84134, uint32_t(2)); }); });
if (truthy(({ const bool t84137 = !truthy(get(b_45738, NM(400), SITE(52726))); t84137 ? Value(t84137) : f5608(b_45738); }))) {
(void)({ const Value t84139 = ({ const Value t84138 = get(e_45741, NM(2008), SITE(52727)); !t84138.none() ? t84138 : Value((truthy(get(b_45738, NM(400), SITE(52728))) ? 80.0 : 95.0)); }); set(c2_45734, NM(2008), t84139, SITE(52729)); t84139; });
}
if (truthy(get(e_45741, NM(662), SITE(52730)))) {
(void)({ const double t84140 = 1.0; set(c2_45734, NM(662), Value(t84140), SITE(52731)); t84140; });
} else {
(void)eraseName(c2_45734, NM(662));
}
(void)eraseName(c2_45734, NM(76));
(void)eraseName(get(c2_45734, NM(815), SITE(52732)), NM(2070));
(void)eraseName(c2_45734, NM(2066));
(void)eraseName(c2_45734, NM(2156));
(void)({ const Value t84148 = ({ Arr* t84141 = array(3); spread(t84141, ({ const Value t84142 = get(c2_45734, NM(2147), SITE(52733)); ({ const Value t84143[] = {Value(function(w5559, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_45697), 0), b_45738, Value(reinterpret_cast<uint64_t>(FAULTS2_45639), 0)}, 2))}; invoke(t84142, NM(70), SITE(52734), t84143, uint32_t(1)); }); })); spread(t84141, get(e_45741, NM(2147), SITE(52735))); spread(t84141, ({ const Value t84146 = ({ const Value t84144 = get(b_45738, NM(1691), SITE(52736)); ({ const Value t84145[] = {Value(function(w5560, "", 1, {c2_45734, Value(reinterpret_cast<uint64_t>(FAULTS2_45639), 0), b_45738, Value(reinterpret_cast<uint64_t>(canHave2_45677), 0), place9_45742}, 2))}; invoke(t84144, NM(70), SITE(52737), t84145, uint32_t(1)); }); }); ({ const Value t84147[] = {Value(function(w5562, "", 1, {}, 2))}; invoke(t84146, NM(16), SITE(52738), t84147, uint32_t(1)); }); })); Value{t84141}; }); set(c2_45734, NM(2147), t84148, SITE(52739)); t84148; });
if (truthy(({ const Value t84149 = get(b_45738, NM(1691), SITE(52740)); ({ const Value t84150[] = {TX(3025)}; invoke(t84149, NM(443), SITE(52741), t84150, uint32_t(1)); }); }))) {
(void)({ const double t84151 = Jmin(num(get(c2_45734, NM(2152), SITE(52742))), 34.0); set(c2_45734, NM(2152), Value(t84151), SITE(52743)); t84151; });
}
if (!truthy(({ Value t84152 = f5605(s2_45733); element(t84152, add(TX(3026), get(b_45738, NM(152), SITE(52744)))); }))) {
{
(void)f5601(s2_45733, add(TX(3026), get(b_45738, NM(152), SITE(52745))), MISSING);
(void)({ const Value t84153[] = {s2_45733, get(kit5_45739, NM(2157), SITE(52746))}; call(known5_45647->v, undefined, t84153, uint32_t(2)); });
(void)({ Value t84156 = get(s2_45733, NM(2158), SITE(52747)); ({ const Value t84155 = ({ const Value t84154[] = {s2_45733}; call(stamp3_45649->v, undefined, t84154, uint32_t(1)); }); set(t84156, NM(446), t84155, SITE(52748)); t84155; }); });
if ((!truthy(lengthOf(get(s2_45733, NM(2159), SITE(52749)), SITE(52750))) && less(lengthOf(get(s2_45733, NM(2160), SITE(52751)), SITE(52752)), Value(2.0), 0))) {
(void)({ const Value t84158 = ({ const Value t84157[] = {s2_45733}; call(sponsorOffers2_45679->v, undefined, t84157, uint32_t(1)); }); set(s2_45733, NM(2159), t84158, SITE(52753)); t84158; });
}
}
}
return get(kit5_45739, NM(1082), SITE(52754));
}
Value w5554(const Call& c) { (void)c; Box* FAULTS2_45639 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap5_45667 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* the2_45661 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* canHave2_45677 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bodily_45697 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* known5_45647 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* stamp3_45649 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* sponsorOffers2_45679 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* OWNED2_45696 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f5554(c[0], c[1], c[2], c[3], c[4], FAULTS2_45639, cap5_45667, the2_45661, canHave2_45677, bodily_45697, known5_45647, stamp3_45649, sponsorOffers2_45679, OWNED2_45696)); }
// function 171816
Value w5572(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_45782 = c.fn->held_()[0];  Value t2_45792 = c[0]; 
return Value((less(get(t2_45792, NM(81), SITE(52938)), now4_45782, 2) && ({ Value t84325 = get(t2_45792, NM(126), SITE(52939)); less(t84325, lengthOf(get(({ Value t84324 = G.DOOMED_131; element(t84324, get(t2_45792, NM(152), SITE(52940))); }), NM(2177), SITE(52941)), SITE(52942)), 0); })));
}
// function 171879
Value w5588(const Call& c) { (void)c;   const Value c2_45837 = c.fn->held_()[0]; const Value q2_45840 = c.fn->held_()[1]; Box* ready7_45651 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_45836 = c.fn->held_()[3];  Value d_45846 = c[0]; 
return ({ const Value t84466 = ({ const Value t84461 = ({ const bool t84460 = (!equal(d_45846, c2_45837) && ({ Value t84458 = get(d_45846, NM(532), SITE(53062)); equal(t84458, get(q2_45840, NM(2001), SITE(53063))); })); !t84460 ? Value(t84460) : ({ const Value t84459[] = {s2_45836, d_45846}; call(ready7_45651->v, undefined, t84459, uint32_t(2)); }); }); !truthy(t84461) ? t84461 : Value(!truthy(get(d_45846, NM(2189), SITE(53064)))); }); !truthy(t84466) ? t84466 : Value(({ Value t84465 = ({ Value t84463; t84463 = ({ const Value t84464 = get(s2_45836, NM(2190), SITE(53065)); if (t84464.none()) goto L84462; get(t84464, NM(220), SITE(53066)); }); L84462: t84463; }); !equal(t84465, get(d_45846, NM(80), SITE(53067))); })); });
}
// knows 171464
Value f5601(Value s2_45885, Value k_45886, double v_45887) { if (missing(v_45887)) v_45887 = 1.0; 
(void)({ const double t84572 = v_45887; put(({ const Value t84571 = get(s2_45885, NM(2158), SITE(53211)); Value t84570 = get(t84571, NM(833), SITE(53209)); if (!truthy(t84570)) { t84570 = Value(object()); set(t84571, NM(833), t84570, SITE(53210)); } t84570; }), k_45886, Value(t84572)); t84572; });
return undefined;
}
// function 171668
Value w5641(const Call& c) { (void)c;     Value x2_45987 = c[0]; 
return get(x2_45987, NM(815), SITE(53474));
}
// function 171908
Value w5669(const Call& c) { (void)c;     Value t2_46041 = c[0]; 
return made(SHAPE(850), {get(t2_46041, NM(91), SITE(53601)), get(t2_46041, NM(39), SITE(53602)), Value(array())});
}
// function 173114
Value w5722(const Call& c) { (void)c;     Value a2_46245 = c[0]; Value b_46246 = c[1]; 
return add(a2_46245, b_46246);
}
// ptip 173937
Value w5810(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_46547 = c.fn->held_()[0];   
return glue({TX(3409), get(r4_46547, NM(126), SITE(54772)), TX(3410), ({ const Value t86292[] = {get(r4_46547, NM(532), SITE(54773))}; call(G.ride5_5764, undefined, t86292, uint32_t(1)); }), TX(3411)});
}
// function 176333
Value w6005(const Call& c) { (void)c;   const Value q2_47209 = c.fn->held_()[0];  Value c3_47212 = c[0]; 
return ({ Value t88999; t88999 = ({ const Value t89001 = ({ const Value t89000 = q2_47209; if (t89000.none()) goto L88998; get(t89000, NM(1516), SITE(57479)); }); if (t89001.none()) goto L88998; ({ const Value t89002[] = {get(c3_47212, NM(532), SITE(57480))}; invoke(t89001, NM(443), SITE(57481), t89002, uint32_t(1)); }); }); L88998: t88999; });
}
// function 179677
Value w6251(const Call& c) { (void)c;   const Value dim15_48076 = c.fn->held_()[0]; const Value D11_48074 = c.fn->held_()[1];  Value p2_48138 = c[0]; 
(void)({ const Value t91170 = p2_48138; ({ const Value t91171[] = {Value((-0.3)), Value(2.72), Value(3.4), Value(0.1), TX(4430)}; invoke(t91170, NM(61), SITE(58773), t91171, uint32_t(5)); }); });
for (Walk t91172(listed({Value(0.5), Value(2.2)})); t91172.next();) { Value a2_48139 = t91172.now();
(void)({ const Value t91173 = p2_48138; ({ const Value t91174[] = {a2_48139, Value(2.7), Value(0.07), TX(4291)}; invoke(t91173, NM(171), SITE(58774), t91174, uint32_t(4)); }); });
}
(void)({ const Value t91175 = p2_48138; ({ const Value t91176[] = {Value(0.0), Value(0.0), Value(2.7), Value(2.66), ({ const Value t91177[] = {get(D11_48074, NM(1083), SITE(58775))}; call(dim15_48076, undefined, t91177, uint32_t(1)); })}; invoke(t91175, NM(61), SITE(58776), t91176, uint32_t(5)); }); });
{ double a2_48140 = 0.0;
for (; (a2_48140 < 2.7); (void)(a2_48140 = (a2_48140 + 0.27))) {
(void)({ const Value t91179 = p2_48138; ({ const Value t91180[] = {listed({listed({Value(a2_48140), Value(0.0)}), listed({Value(a2_48140), Value(2.66)})}), TX(4079), Value(0.012)}; invoke(t91179, NM(117), SITE(58777), t91180, uint32_t(3)); }); });
} }
for (Walk t91181(listed({listed({Value(0.05), Value(0.1), Value(2.65), Value(1.3)}), listed({Value(0.05), Value(1.38), Value(2.65), Value(2.58)})})); t91181.next();) { const Value t91182 = listOf(t91181.now()); Value a2_48141 = element(t91182, 0.0); Value b_48142 = element(t91182, 1.0); Value c2_48143 = element(t91182, 2.0); Value e_48144 = element(t91182, 3.0);
(void)({ const Value t91183 = p2_48138; ({ const Value t91184[] = {listed({listed({a2_48141, b_48142}), listed({c2_48143, e_48144})}), ({ const Value t91185[] = {get(D11_48074, NM(328), SITE(58778))}; call(dim15_48076, undefined, t91185, uint32_t(1)); }), Value(0.1)}; invoke(t91183, NM(117), SITE(58779), t91184, uint32_t(3)); }); });
}
for (Walk t91186(listed({Value(0.06), Value(1.33), Value(2.6)})); t91186.next();) { Value y_48145 = t91186.now();
(void)({ const Value t91187 = p2_48138; ({ const Value t91188[] = {listed({listed({Value(0.04), y_48145}), listed({Value(2.66), y_48145})}), ({ const Value t91189[] = {get(D11_48074, NM(328), SITE(58780))}; call(dim15_48076, undefined, t91189, uint32_t(1)); }), Value(0.1)}; invoke(t91187, NM(117), SITE(58781), t91188, uint32_t(3)); }); });
}
return undefined;
}
// function 179724
Value w6258(const Call& c) { (void)c;   const Value dim15_48076 = c.fn->held_()[0];  Value p3_48161 = c[0]; 
(void)({ const Value t91261 = p3_48161; ({ const Value t91262[] = {Value((-0.06)), Value(0.0), Value(0.12), Value(0.92), ({ const Value t91263[] = {TX(4445)}; call(dim15_48076, undefined, t91263, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t91261, NM(61), SITE(58806), t91262, uint32_t(7)); }); });
(void)({ const Value t91264 = p3_48161; ({ const Value t91265[] = {Value((-0.06)), Value(0.62), Value(0.12), Value(0.1), ({ const Value t91266[] = {TX(4446)}; call(dim15_48076, undefined, t91266, uint32_t(1)); })}; invoke(t91264, NM(61), SITE(58807), t91265, uint32_t(5)); }); });
return undefined;
}
// function 180539
Value w6321(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_48225 = c.fn->held_()[0]; const Value H7_48235 = c.fn->held_()[1];  Value p2_48324 = c[0]; 
(void)({ const Value t91943 = p2_48324; ({ const Value t91944[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t91943, NM(239), SITE(59148), t91944, uint32_t(3)); }); });
for (Walk t91945(listed({Value(0.02), Value(0.36), Value(0.7)})); t91945.next();) { Value a2_48329 = t91945.now();
(void)({ const Value t91946 = p2_48324; ({ const Value t91947[] = {a2_48329, Value(0.0), Value(0.08), Value(0.09), TX(4298)}; invoke(t91946, NM(61), SITE(59149), t91947, uint32_t(5)); }); });
}
(void)({ const Value t91948 = p2_48324; ({ const Value t91949[] = {Value(0.0), Value(0.09), Value(0.8), Value(0.03), TX(4362)}; invoke(t91948, NM(61), SITE(59150), t91949, uint32_t(5)); }); });
Value e_48325 = ({ const Value t91950 = get(s2_48225, NM(2460), SITE(59151)); !t91950.none() ? t91950 : Value(7.0); }); const Value t91952 = listOf(({ const Value t91951[] = {e_48325}; call(G.engineSize_2447, undefined, t91951, uint32_t(1)); })); Value W9_48326 = element(t91952, 0.0); Value Hh_48327 = element(t91952, 1.0); double z_48328 = ({ double t91953 = (0.72 / num(W9_48326)); Jmin(Jmin(1.0, t91953), (0.72 / num(Hh_48327))); });
(void)({ const Value t91954 = p2_48324; ({ const Value t91955[] = {Value(0.4), Value(0.12), Value(function(w6322, "", 1, {e_48325}, 2)), Value(0.0), Value(z_48328)}; invoke(t91954, NM(638), SITE(59152), t91955, uint32_t(5)); }); });
(void)({ const Value t91956 = p2_48324; ({ const Value t91957[] = {glue({TX(4597), Value((0.2 + (num(Hh_48327) * z_48328))), TX(4013), Value((0.22 + (num(Hh_48327) * z_48328))), TX(4598), Value((0.2 + (num(Hh_48327) * z_48328))), TX(4599)}), TX(4600), TX(4601), Value(0.006)}; invoke(t91956, NM(473), SITE(59153), t91957, uint32_t(4)); }); });
(void)({ const Value t91958 = p2_48324; ({ const Value t91959[] = {Value(0.62), Value(0.3), Value(function(w6323, "", 1, {}, 2)), Value((-0.08))}; invoke(t91958, NM(638), SITE(59154), t91959, uint32_t(4)); }); });
if (less(lengthOf(get(H7_48235, NM(2199), SITE(59155)), SITE(59156)), Value(1.0), 1)) {
(void)({ const Value t91960 = p2_48324; ({ const Value t91961[] = {glue({TX(4602), Value((num(lengthOf(get(H7_48235, NM(2199), SITE(59157)), SITE(59158))) - 1.0)), TX(4603)}), Value(0.4), Value(0.025), Value(0.036), TX(4310)}; invoke(t91960, NM(174), SITE(59159), t91961, uint32_t(5)); }); });
}
return undefined;
}
// function 181592
Value w6375(const Call& c) { (void)c;   const Value u_48476 = c.fn->held_()[0]; const Value t_48475 = c.fn->held_()[1];  Value p2_48482 = c[0]; 
return f6357(p2_48482, Value(0.74), Value(1.06), u_48476, 1.02, 0.95, t_48475);
}
// function 182026
Value w6504(const Call& c) { (void)c;   const Value P15_48845 = c.fn->held_()[0];  Value p_48870 = c[0]; 
(void)({ const Value t93066 = p_48870; ({ const Value t93067[] = {glue({TX(89), Value((num(get(P15_48845, NM(12), SITE(59848))) - 0.2)), TX(4738), Value((num(get(P15_48845, NM(186), SITE(59849))) - 2.7)), TX(4739), Value((num(get(P15_48845, NM(186), SITE(59850))) - 1.9)), TX(4740), get(P15_48845, NM(186), SITE(59851)), TX(4741), add(get(P15_48845, NM(526), SITE(59852)), Value(1.0)), TX(4742), Value((num(get(P15_48845, NM(12), SITE(59853))) - 0.2)), TX(4008)}), TX(4743), Value(0.0)}; invoke(t93066, NM(473), SITE(59854), t93067, uint32_t(3)); }); });
return undefined;
}
// function 182260
Value w6550(const Call& c) { (void)c;   const double l_49068 = num(c.fn->held_()[0]); const double W9_49070 = num(c.fn->held_()[1]); const Value high4_49060 = c.fn->held_()[2]; const double r4_49069 = num(c.fn->held_()[3]); const Value V5_49055 = c.fn->held_()[4]; const Value G23_49059 = c.fn->held_()[5]; const Value k_49065 = c.fn->held_()[6]; const Value wx_49061 = c.fn->held_()[7];  Value p2_49071 = c[0]; 
(void)({ const Value t93451 = p2_49071; ({ const Value t93452[] = {Value(l_49068), Value(0.42), Value(W9_49070), Value((num(high4_49060) - 0.42)), ({ const Value t93453 = p2_49071; ({ const Value t93454[] = {Value(0.0), Value(0.42), Value(0.0), high4_49060, listed({Value(0.0), TX(1867)}), listed({Value(0.5), TX(1862)}), listed({Value(1.0), TX(432)})}; invoke(t93453, NM(127), SITE(60121), t93454, uint32_t(7)); }); }), Value(0.0)}; invoke(t93451, NM(61), SITE(60122), t93452, uint32_t(6)); }); });
{ double a2_49075 = (std::ceil((l_49068 / 1.15)) * 1.15);
for (; (a2_49075 < r4_49069); (void)(a2_49075 = (a2_49075 + 1.15))) {
{
(void)({ const Value t93456 = p2_49071; ({ const Value t93457[] = {listed({listed({Value(a2_49075), Value(0.42)}), listed({Value(a2_49075), high4_49060})}), TX(4788), Value(0.012)}; invoke(t93456, NM(117), SITE(60123), t93457, uint32_t(3)); }); });
(void)({ const Value t93458 = p2_49071; ({ const Value t93459[] = {listed({listed({Value((a2_49075 + 0.014)), Value(0.42)}), listed({Value((a2_49075 + 0.014)), high4_49060})}), TX(1854), Value(0.008)}; invoke(t93458, NM(117), SITE(60124), t93459, uint32_t(3)); }); });
}
} }
(void)({ const Value t93460 = p2_49071; ({ const Value t93461[] = {Value(l_49068), Value(0.0), Value(W9_49070), Value(0.42), ({ const Value t93462 = p2_49071; ({ const Value t93463[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.42), listed({Value(0.0), TX(4789)}), listed({Value(1.0), TX(4790)})}; invoke(t93462, NM(127), SITE(60125), t93463, uint32_t(6)); }); }), Value(0.0)}; invoke(t93460, NM(61), SITE(60126), t93461, uint32_t(6)); }); });
(void)({ const Value t93464 = p2_49071; ({ const Value t93465[] = {listed({listed({Value(l_49068), Value(0.42)}), listed({Value(r4_49069), Value(0.42)})}), TX(4583), Value(0.014)}; invoke(t93464, NM(117), SITE(60127), t93465, uint32_t(3)); }); });
double u_49072 = 2.3;
{ double a2_49076 = (std::floor((l_49068 / u_49072)) * u_49072);
for (; (a2_49076 < r4_49069); (void)(a2_49076 = (a2_49076 + u_49072))) {
{
(void)({ const Value t93467 = p2_49071; ({ const Value t93468[] = {Value((a2_49076 + 0.08)), Value((num(high4_49060) - 0.62)), Value((u_49072 - 0.16)), Value(0.44), TX(4791), Value(1.0), Value(0.02)}; invoke(t93467, NM(61), SITE(60128), t93468, uint32_t(7)); }); });
for (Walk t93469(listed({Value(0.1), Value(0.2), Value(0.3)})); t93469.next();) { Value q2_49077 = t93469.now();
(void)({ const Value t93470 = p2_49071; ({ const Value t93471[] = {Value((a2_49076 + 0.16)), add(add(Value((num(high4_49060) - 0.62)), q2_49077), Value(0.01)), Value((u_49072 - 0.32)), Value(0.035), TX(309), Value(0.0), Value(0.017)}; invoke(t93470, NM(61), SITE(60129), t93471, uint32_t(7)); }); });
}
(void)({ const Value t93472 = p2_49071; ({ const Value t93473[] = {Value((a2_49076 + 0.08)), Value((num(high4_49060) - 0.62)), Value((u_49072 - 0.16)), Value(0.44), null, TX(4792), Value(0.02), Value(0.02)}; invoke(t93472, NM(61), SITE(60130), t93473, uint32_t(8)); }); });
}
} }
(void)({ const Value t93474 = p2_49071; ({ const Value t93475[] = {Value(l_49068), Value((num(high4_49060) - 0.12)), Value(W9_49070), Value(0.12), TX(4793), Value(1.0)}; invoke(t93474, NM(61), SITE(60131), t93475, uint32_t(6)); }); });
{ double a2_49078 = (std::floor((l_49068 / 0.6)) * 0.6);
for (; (a2_49078 < r4_49069); (void)(a2_49078 = (a2_49078 + 0.6))) {
(void)({ const Value t93477 = p2_49071; ({ const Value t93478[] = {listed({listed({Value(a2_49078), Value((num(high4_49060) - 0.12))}), listed({Value(a2_49078), high4_49060})}), TX(4794), Value(0.012)}; invoke(t93477, NM(117), SITE(60132), t93478, uint32_t(3)); }); });
} }
(void)({ const Value t93479 = p2_49071; ({ const Value t93480[] = {Value(l_49068), high4_49060, Value(W9_49070), Value(3.0), TX(1835), Value(1.0)}; invoke(t93479, NM(61), SITE(60133), t93480, uint32_t(6)); }); });
(void)({ const Value t93481 = p2_49071; ({ const Value t93482[] = {Value(l_49068), add(high4_49060, Value(0.16)), Value(W9_49070), Value(0.03), TX(828), Value(0.0)}; invoke(t93481, NM(61), SITE(60134), t93482, uint32_t(6)); }); });
Value mid6_49073 = (({ Value t93483 = get(V5_49055, NM(331), SITE(60136)); equal(t93483, ({ 0.0; undefined; })); }) ? get(G23_49059, NM(186), SITE(60135)) : Value((l_49068 + (W9_49070 / 2.0)))); double s2_49074 = 0.3;
if (({ Value t93484 = add(high4_49060, Value(0.95)); less(t93484, Value(((num(get(V5_49055, NM(8), SITE(60137))) / num(k_49065)) + 0.1)), 0); })) {
{
(void)({ const Value t93485 = p2_49071; ({ const Value t93486[] = {Value((num(mid6_49073) - 1.35)), add(high4_49060, Value(0.3)), Value(2.7), Value(0.46), TX(4466), Value(1.0), Value(0.02)}; invoke(t93485, NM(61), SITE(60138), t93486, uint32_t(7)); }); });
(void)({ const Value t93487 = p2_49071; ({ const Value t93488[] = {TX(4795), mid6_49073, add(high4_49060, Value(0.43)), Value(s2_49074), TX(3996)}; invoke(t93487, NM(174), SITE(60139), t93488, uint32_t(5)); }); });
}
}
(void)({ const Value t93489 = p2_49071; ({ const Value t93490[] = {Value((num(wx_49061) - 0.06)), Value(1.06), Value(0.92), Value(0.94), TX(1842), Value(1.0), Value(0.03)}; invoke(t93489, NM(61), SITE(60140), t93490, uint32_t(7)); }); });
(void)({ const Value t93491 = p2_49071; ({ const Value t93492[] = {wx_49061, Value(1.12), Value(0.8), Value(0.82), TX(4796), Value(0.0)}; invoke(t93491, NM(61), SITE(60141), t93492, uint32_t(6)); }); });
(void)({ const Value t93493 = p2_49071; ({ const Value t93494[] = {wx_49061, Value(1.12), Value(0.8), Value(0.82), Value(function(w6551, "", 1, {wx_49061}, 2))}; invoke(t93493, NM(121), SITE(60142), t93494, uint32_t(5)); }); });
return undefined;
}
// function 182366
Value w6561(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49108 = c.fn->held_()[0];  Value p2_49128 = c[0]; 
return ({ const Value t93582 = p2_49128; ({ const Value t93583[] = {Value(0.0), Value(0.3), Value((0.5 * (1.0 - num(({ const Value t93584[] = {t_49108, Value(2.6), Value(2.9)}; call(G.S39_6282, undefined, t93584, uint32_t(3)); })))))}; invoke(t93582, NM(239), SITE(60180), t93583, uint32_t(3)); }); });
}
// function 182514
Value w6603(const Call& c) { Globals& G = *now_; (void)c;   const bool fresh5_49265 = truthy(c.fn->held_()[0]);  Value p2_49272 = c[0]; 
return ({ const Value t93828[] = {p2_49272, made(SHAPE(1008), {Value(fresh5_49265)})}; call(G.clutch_2449, undefined, t93828, uint32_t(2)); });
}
// function 182655
Value w6635(const Call& c) { (void)c;     Value p_49383 = c[0]; 
return Value(0.0);
}
// rust 184951
Value f6672(Value p_49562, Value G23_49563, Value much2_49564) { Globals& G = *now_; 
Value q2_49565 = ({ const Value t94310[] = {({ const Value t94311[] = {get(G23_49563, NM(532), SITE(60589))}; call(G.bodyOf_127, undefined, t94311, uint32_t(1)); })}; call(G.archOf_709, undefined, t94310, uint32_t(1)); }); Value cx_49566 = ({ Value t94316 = get(get(G23_49563, NM(158), SITE(60590)), NM(7), SITE(60591)); add(t94316, ({ const Value t94315 = ({ Value t94313; t94313 = ({ const Value t94314 = q2_49565; if (t94314.none()) goto L94312; get(t94314, NM(482), SITE(60592)); }); L94312: t94313; }); truthy(t94315) ? t94315 : Value(0.0); })); }); Value cy_49567 = ({ Value t94322 = ({ const Value t94317 = get(get(G23_49563, NM(158), SITE(60593)), NM(8), SITE(60594)); !t94317.none() ? t94317 : get(get(G23_49563, NM(158), SITE(60595)), NM(61), SITE(60596)); }); add(t94322, ({ const Value t94321 = ({ Value t94319; t94319 = ({ const Value t94320 = q2_49565; if (t94320.none()) goto L94318; get(t94320, NM(483), SITE(60597)); }); L94318: t94319; }); truthy(t94321) ? t94321 : Value(0.0); })); }); Value R6_49568 = ({ const Value t94326 = ({ Value t94324; t94324 = ({ const Value t94325 = q2_49565; if (t94325.none()) goto L94323; get(t94325, NM(61), SITE(60598)); }); L94323: t94324; }); truthy(t94326) ? t94326 : add(get(get(G23_49563, NM(158), SITE(60599)), NM(61), SITE(60600)), Value(0.05)); }); double n12_49569 = (2.0 + Jround((num(much2_49564) * 3.0))); Value x02_49570 = add(({ Value t94327 = get(get(G23_49563, NM(158), SITE(60601)), NM(7), SITE(60602)); add(t94327, get(get(G23_49563, NM(158), SITE(60603)), NM(61), SITE(60604))); }), Value(0.2)); double x12_49571 = (({ Value t94328 = get(get(G23_49563, NM(149), SITE(60605)), NM(7), SITE(60606)); (num(t94328) - num(get(get(G23_49563, NM(149), SITE(60607)), NM(61), SITE(60608)))); }) - 0.2); Value at19_49572 = (truthy(q2_49565) ? Value(function(w6673, "", 2, {cx_49566, cy_49567}, 2)) : Value(function(w6674, "", 2, {x02_49570, Value(x12_49571), G23_49563, R6_49568}, 2)));
{ Box* n3_49577 = box(Value(0.0));
for (bool t94329 = false;; t94329 = true) { if (t94329) { n3_49577 = box(n3_49577->v); (n3_49577->v = Value((num(n3_49577->v) + 1.0)));
 } if (!less(n3_49577->v, Value(n12_49569), 0)) break;
{
Value mid6_49578 = ({ Value t94330 = listed({Value(0.62), Value(2.42), Value(1.02), Value(2.02), Value(1.5)}); element(t94330, n3_49577->v); }); double half6_49579 = (0.09 + ({ double t94331 = (0.11 * num(much2_49564)); (t94331 * (1.0 - (0.13 * num(n3_49577->v)))); })); double deep4_49580 = ({ double t94332 = (0.022 + (0.034 * num(much2_49564))); (t94332 * (1.0 - (0.12 * num(n3_49577->v)))); }); double N8_49581 = 14.0;
(void)({ const Value t94333 = p_49562; ({ const Value t94334[] = {f6675(1.0, N8_49581, n3_49577, at19_49572, mid6_49578, half6_49579, R6_49568, deep4_49580), TX(4847), Value(0.0)}; invoke(t94333, NM(124), SITE(60609), t94334, uint32_t(3)); }); });
(void)({ const Value t94335 = p_49562; ({ const Value t94336[] = {f6675(0.66, N8_49581, n3_49577, at19_49572, mid6_49578, half6_49579, R6_49568, deep4_49580), TX(4848), Value(0.0)}; invoke(t94335, NM(124), SITE(60610), t94336, uint32_t(3)); }); });
(void)({ const Value t94337 = p_49562; ({ const Value t94338[] = {f6675(0.3, N8_49581, n3_49577, at19_49572, mid6_49578, half6_49579, R6_49568, deep4_49580), TX(4849), Value(0.0)}; invoke(t94337, NM(124), SITE(60611), t94338, uint32_t(3)); }); });
{ double m3_49589 = 0.0;
for (; (m3_49589 < 4.0); (m3_49589 = (m3_49589 + 1.0))) {
{
const Value t94342 = listOf(({ const Value t94340[] = {add(mid6_49578, Value((((m3_49589 - 1.5) * half6_49579) * 0.62))), add(R6_49568, Value((deep4_49580 * (1.25 + (0.5 * Jmod(num(({ double t94341 = (m3_49589 * 5.0); add(Value(t94341), n3_49577->v); })), 3.0))))))}; call(at19_49572, undefined, t94340, uint32_t(2)); })); Value x_49590 = element(t94342, 0.0); Value y_49591 = element(t94342, 1.0); double r4_49592 = (0.005 + (0.0035 * Jmod(num(({ double t94343 = m3_49589; add(Value(t94343), n3_49577->v); })), 3.0)));
(void)({ const Value t94344 = p_49562; ({ const Value t94345[] = {x_49590, y_49591, Value(r4_49592), TX(4850), Value(0.0)}; invoke(t94344, NM(171), SITE(60612), t94345, uint32_t(5)); }); });
(void)({ const Value t94346 = p_49562; ({ const Value t94347[] = {Value((num(x_49590) - (r4_49592 * 0.25))), add(y_49591, Value((r4_49592 * 0.3))), Value((r4_49592 * 0.6)), TX(4851), Value(0.0)}; invoke(t94346, NM(171), SITE(60613), t94347, uint32_t(5)); }); });
}
} }
}
} }
return undefined;
}
// function 185004
Value w6684(const Call& c) { (void)c;     Value q2_49618 = c[0]; 
return element(q2_49618, 1.0);
}
// function 185163
Value w6691(const Call& c) { (void)c;   const Value P15_49656 = c.fn->held_()[0]; const double w_49673 = num(c.fn->held_()[1]);  Value p_49674 = c[0]; 
return ({ const Value t94542 = p_49674; ({ const Value t94543[] = {Value((num(get(P15_49656, NM(186), SITE(60797))) - 0.9)), Value(0.02), Value(function(w6692, "", 1, {Value(w_49673)}, 2))}; invoke(t94542, NM(638), SITE(60798), t94543, uint32_t(3)); }); });
}
// function 194493
Value w6837(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_50207 = c.fn->held_()[0]; Box* ran3_50208 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* key7_50209 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
double at19_50210 = (num(({ const Value t95767 = global(NM(218), SITE(61865)); invoke(t95767, NM(219), SITE(61866), nullptr, uint32_t(0)); })) - num(t0_50207)); Value t_50211 = get(G.host4_6773, NM(219), SITE(61867));
if (!equal(get(G.S43_6792, NM(545), SITE(61868)), TX(609))) {
return f6835(undefined);
}
if (truthy(ran3_50208->v)) {
{
double q2_50212 = ({ Value t95769 = ({ const Value t95768 = global(NM(218), SITE(61869)); invoke(t95768, NM(219), SITE(61870), nullptr, uint32_t(0)); }); (num(t95769) - num(ran3_50208->v)); });
(void)({ const Value t95770 = G.host4_6773; ({ const Value t95771[] = {TX(5054), made(SHAPE(1217), {Value((((q2_50212 > 1100.0) && (q2_50212 < 1700.0)) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t95770, NM(2539), SITE(61871), t95771, uint32_t(2)); }); });
if ((q2_50212 > 4200.0)) {
(void)f6835(Value(true));
}
return undefined;
}
}
if (((at19_50210 > 400.0) && !truthy(key7_50209->v))) {
{
(void)(key7_50209->v = Value(true));
(void)({ const Value t95772 = G.host4_6773; ({ const Value t95773[] = {TX(1600), made(SHAPE(107), {Value(true)})}; invoke(t95772, NM(2539), SITE(61872), t95773, uint32_t(2)); }); });
}
}
if (((at19_50210 > 700.0) && less(get(t_50211, NM(2543), SITE(61873)), Value(0.0), 1))) {
{
(void)(ran3_50208->v = ({ const Value t95774 = global(NM(218), SITE(61874)); invoke(t95774, NM(219), SITE(61875), nullptr, uint32_t(0)); }));
(void)({ const Value t95775 = G.host4_6773; ({ const Value t95776[] = {TX(1600), made(SHAPE(107), {Value(false)})}; invoke(t95775, NM(2539), SITE(61876), t95776, uint32_t(2)); }); });
}
} else {
if (((at19_50210 > 9000.0) || ((at19_50210 > 700.0) && less(get(t_50211, NM(2001), SITE(61877)), Value(0.0), 2)))) {
(void)f6835(Value(true));
}
}
return undefined;
}
// function 196454
Value w6871(const Call& c) { (void)c;   const Value k_50343 = c.fn->held_()[0];  Value q2_50350 = c[0]; 
return Value(equal(element(q2_50350, 0.0), k_50343));
}
// firm 428
Value w6988(const Call& c) { Globals& G = *now_; (void)c;     Value x_50662 = c[0]; 
return ((less(get(G.EYE_113, NM(36), SITE(64683)), Value(0.4), 1) && less(get(x_50662, NM(25), SITE(64684)), Value(0.0), 1)) ? ({ const Value t98360[] = {Value(((num(get(G.EYE_113, NM(36), SITE(64682))) - 0.4) * 2.5))}; call(G.clamp_34, undefined, t98360, uint32_t(1)); }) : Value(0.0));
}
// wide4 1110
Value f7107(Value v_51115, Value dec_51111, double dot4_51108, double minus_51109, double n3_51107) { Globals& G = *now_; 
Value s2_51116 = ({ const Value t99287[] = {v_51115, dec_51111}; call(G.fix_32, undefined, t99287, uint32_t(2)); });
return ({ const Value t99289 = ({ Arr* t99288 = array(1); spread(t99288, s2_51116); Value{t99288}; }); ({ const Value t99290[] = {Value(function(w7108, "", 2, {Value(dot4_51108), Value(minus_51109), Value(n3_51107)}, 2)), Value(0.0)}; invoke(t99289, NM(132), SITE(65538), t99290, uint32_t(2)); }); });
}
// X 1341
double f7135(double i_51287, double a2_51271, double b_51272, Value w_51268) { 
return (((i_51287 - a2_51271) / ((b_51272 - 1.0) - a2_51271)) * num(w_51268));
}
// set 1366
Value w7138(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_51292 = c[0]; Value stock_51293 = c[1]; Value tuned_51294 = c[2]; 
(void)({ const Value t99694 = car3_51292; set(self, NM(1146), t99694, SITE(65867)); t99694; });
(void)({ const Value t99695 = stock_51293; set(self, NM(2719), t99695, SITE(65868)); t99695; });
(void)({ const Value t99696 = tuned_51294; set(self, NM(2102), t99696, SITE(65869)); t99696; });
Value k_51295 = Value(function(w7139, "k", 1, {}, 2)); Value all6_51296 = ({ const Value t99697 = listed({stock_51293, tuned_51294}); ({ const Value t99698[] = {global(NM(332), SITE(65870))}; invoke(t99697, NM(70), SITE(65871), t99698, uint32_t(1)); }); });
(void)({ const Value t99701 = ({ const Value t99699 = all6_51296; ({ const Value t99700[] = {k_51295}; invoke(t99699, NM(16), SITE(65872), t99700, uint32_t(1)); }); }); set(self, NM(2003), t99701, SITE(65873)); t99701; });
(void)({ const Value t99709 = listed({Value((num(({ const Value t99702 = global(NM(14), SITE(65874)); ({ Arr* t99703 = array(1); spread(t99703, ({ const Value t99704 = get(self, NM(2003), SITE(65875)); invoke(t99704, NM(212), SITE(65876), nullptr, uint32_t(0)); })); const Value t99703r = invoke(t99702, NM(130), SITE(65877), t99703->a, uint32_t(t99703->n)); keep(t99703); t99703r; }); })) * 1.15)), Value((num(({ const Value t99705 = global(NM(14), SITE(65878)); ({ Arr* t99706 = array(1); spread(t99706, ({ const Value t99707 = all6_51296; ({ const Value t99708[] = {Value(function(w7141, "", 1, {}, 2))}; invoke(t99707, NM(206), SITE(65879), t99708, uint32_t(1)); }); })); const Value t99706r = invoke(t99705, NM(130), SITE(65880), t99706->a, uint32_t(t99706->n)); keep(t99706); t99706r; }); })) * 1.15))}); set(self, NM(13), t99709, SITE(65881)); t99709; });
(void)({ const Value t99712 = ({ const Value t99710 = global(NM(14), SITE(65882)); ({ Arr* t99711 = array(2); t99711->push(Value((num(get(car3_51292, NM(2006), SITE(65883))) * 1.06))); spread(t99711, (truthy(tuned_51294) ? get(tuned_51294, NM(0), SITE(65884)) : listed({Value(0.0)}))); const Value t99711r = invoke(t99710, NM(130), SITE(65885), t99711->a, uint32_t(t99711->n)); keep(t99711); t99711r; }); }); set(self, NM(2720), t99712, SITE(65886)); t99712; });
(void)({ const bool t99713 = true; set(get(self, NM(103), SITE(65887)), NM(2580), Value(t99713), SITE(65888)); t99713; });
return undefined;
}
// function 1404
Value w7148(const Call& c) { (void)c;   const Value b_51313 = c.fn->held_()[0]; const Value X_51307 = c.fn->held_()[1]; const Value Y_51320 = c.fn->held_()[2]; const Value ys2_51326 = c.fn->held_()[3];  Value r4_51330 = c[0]; Value i_51331 = c[1]; 
return (truthy(i_51331) ? ({ const Value t99785 = b_51313; ({ const Value t99786[] = {({ const Value t99787[] = {r4_51330}; call(X_51307, undefined, t99787, uint32_t(1)); }), ({ const Value t99788[] = {element(ys2_51326, i_51331)}; call(Y_51320, undefined, t99788, uint32_t(1)); })}; invoke(t99785, NM(276), SITE(65965), t99786, uint32_t(2)); }); }) : ({ const Value t99789 = b_51313; ({ const Value t99790[] = {({ const Value t99791[] = {r4_51330}; call(X_51307, undefined, t99791, uint32_t(1)); }), ({ const Value t99792[] = {element(ys2_51326, i_51331)}; call(Y_51320, undefined, t99792, uint32_t(1)); })}; invoke(t99789, NM(326), SITE(65966), t99790, uint32_t(2)); }); }));
}
// drums 1489
Value f7160(Value p_51410, Value s2_51411, Value x_51412, Value y_51413, double h4_51414, double n3_51415, Value ink2_51416, Value bed3_51417, Value SOFT11_51396) { if (missing(ink2_51416)) ink2_51416 = TX(5515); if (missing(bed3_51417)) bed3_51417 = TX(5516); 
if (truthy(get(p_51410, NM(2349), SITE(66030)))) {
return undefined;
}
if (truthy(get(p_51410, NM(751), SITE(66031)))) {
(void)({ const Value t99860 = p_51410; ({ const Value t99861[] = {s2_51411, x_51412, y_51413}; invoke(t99860, NM(2198), SITE(66032), t99861, uint32_t(3)); }); });
}
(void)(s2_51411 = ({ const Value t99862 = Value(toStr(s2_51411)); ({ const Value t99863[] = {Value(n3_51415), TX(67)}; invoke(t99862, NM(1203), SITE(66033), t99863, uint32_t(2)); }); }));
double w_51418 = (h4_51414 * 0.82); double W9_51419 = (n3_51415 * w_51418);
(void)({ const Value t99864 = p_51410; ({ const Value t99865[] = {Value(((num(x_51412) - (W9_51419 / 2.0)) - 2.0)), Value((num(y_51413) - (h4_51414 * 0.68))), Value((W9_51419 + 4.0)), Value((h4_51414 * 1.36)), Value(2.0), TX(5517), TX(5518)}; invoke(t99864, NM(488), SITE(66034), t99865, uint32_t(7)); }); });
{ double i_51420 = 0.0;
for (; (i_51420 < n3_51415); (i_51420 = (i_51420 + 1.0))) {
{
double l_51421 = ({ double t99867 = (num(x_51412) - (W9_51419 / 2.0)); (t99867 + (i_51420 * w_51418)); });
(void)({ const Value t99868 = p_51410; ({ const Value t99869[] = {Value((l_51421 + 0.6)), Value((num(y_51413) - (h4_51414 * 0.62))), Value((w_51418 - 1.2)), Value((h4_51414 * 1.24)), bed3_51417}; invoke(t99868, NM(120), SITE(66035), t99869, uint32_t(5)); }); });
(void)({ const Value t99870 = p_51410; ({ const Value t99871[] = {Value((l_51421 + 0.6)), Value((num(y_51413) - (h4_51414 * 0.62))), Value((w_51418 - 1.2)), Value((h4_51414 * 0.22)), TX(352)}; invoke(t99870, NM(120), SITE(66036), t99871, uint32_t(5)); }); });
(void)({ const Value t99872 = p_51410; ({ const Value t99873[] = {Value((l_51421 + 0.6)), add(y_51413, Value((h4_51414 * 0.4))), Value((w_51418 - 1.2)), Value((h4_51414 * 0.22)), TX(352)}; invoke(t99872, NM(120), SITE(66037), t99873, uint32_t(5)); }); });
if (equal(({ Value t99874 = s2_51411; element(t99874, i_51420); }), TX(67))) {
(void)({ const Value t99875 = p_51410; ({ const Value t99876[] = {Value((l_51421 + 0.6)), Value((num(y_51413) - (h4_51414 * 0.62))), Value((w_51418 - 1.2)), Value((h4_51414 * 1.24)), TX(5519)}; invoke(t99875, NM(120), SITE(66038), t99876, uint32_t(5)); }); });
} else {
(void)({ const Value t99877 = p_51410; ({ const Value t99878[] = {({ Value t99879 = s2_51411; element(t99879, i_51420); }), Value((l_51421 + (w_51418 / 2.0))), y_51413, Value((h4_51414 * 0.8)), ink2_51416, SOFT11_51396}; invoke(t99877, NM(2747), SITE(66039), t99878, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// back 1717
Value w7186(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_51395 = c.fn->held_()[0];  Value p_51561 = c[0]; Value S44_51562 = c[1]; 
(void)({ const Value t100179 = p_51561; ({ const Value t100180[] = {row({-145.0, 20.0, -132.0, -66.0, -70.0, -100.0, 124.0, -92.0, 145.0, -60.0, 145.0, 88.0, 132.0, 98.0, -130.0, 98.0, -145.0, 84.0}), row({30.0, 40.0, 40.0, 16.0, 16.0, 12.0, 12.0, 16.0, 16.0}), TX(5594), TX(5595), Value(1.3)}; invoke(t100179, NM(509), SITE(66219), t100180, uint32_t(5)); }); });
(void)({ const Value t100181 = p_51561; ({ const Value t100182[] = {Value((-145.0)), Value((-100.0)), Value(290.0), Value(200.0), TX(5596)}; invoke(t100181, NM(2757), SITE(66220), t100182, uint32_t(5)); }); });
(void)({ const Value t100183 = p_51561; ({ const Value t100184[] = {Value((-40.0)), Value(0.0), Value(97.0), TX(5551)}; invoke(t100183, NM(349), SITE(66221), t100184, uint32_t(4)); }); });
(void)({ const Value t100185 = p_51561; ({ const Value t100186[] = {Value((-40.0)), Value(0.0), Value(95.5), Value(3.0), ({ const Value t100187 = p_51561; ({ const Value t100188[] = {Value((-40.0)), Value(0.0), Value(95.0)}; invoke(t100187, NM(312), SITE(66222), t100188, uint32_t(3)); }); })}; invoke(t100185, NM(48), SITE(66223), t100186, uint32_t(5)); }); });
(void)({ const Value t100189 = p_51561; ({ const Value t100190[] = {Value((-40.0)), Value(0.0), Value(91.0), TX(5597), TX(5598)}; invoke(t100189, NM(925), SITE(66224), t100190, uint32_t(5)); }); });
(void)({ const Value t100191 = p_51561; ({ const Value t100192[] = {S44_51562, Value(88.0), made(SHAPE(1297), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(5599), TX(5599), TX(5600)}), TX(5601)})}; invoke(t100191, NM(2748), SITE(66225), t100192, uint32_t(3)); }); });
(void)({ const Value t100193 = p_51561; ({ const Value t100194[] = {S44_51562, Value(63.0), Value(14.5), TX(5599), made(SHAPE(1298), {ITAL_51395, TX(5531)})}; invoke(t100193, NM(2749), SITE(66226), t100194, uint32_t(5)); }); });
(void)({ const Value t100195 = p_51561; ({ const Value t100196[] = {add(TX(5602), get(S44_51562, NM(2750), SITE(66227))), Value((-40.0)), Value((-32.0)), Value(8.0), TX(5603)}; invoke(t100195, NM(440), SITE(66228), t100196, uint32_t(5)); }); });
(void)({ const Value t100197 = p_51561; ({ const Value t100198[] = {Value((-73.0)), Value(44.0), Value(66.0), Value(28.0), Value(3.0), TX(5604), TX(5605)}; invoke(t100197, NM(154), SITE(66229), t100198, uint32_t(7)); }); });
Value names6_51563 = listed({TX(5606), TX(5607), TX(5608), TX(5609), TX(5610)});
(void)({ const Value t100199 = get(self, NM(552), SITE(66230)); ({ const Value t100200[] = {Value(function(w7187, "", 2, {p_51561, names6_51563}, 2))}; invoke(t100199, NM(21), SITE(66231), t100200, uint32_t(1)); }); });
{ double i_51567 = 0.0;
for (; (i_51567 < 3.0); (i_51567 = (i_51567 + 1.0))) {
{
(void)({ const Value t100202 = p_51561; ({ const Value t100203[] = {Value((84.0 + (i_51567 * 17.0))), Value(84.0), Value(4.6), ({ const Value t100204 = p_51561; ({ const Value t100205[] = {Value((84.0 + (i_51567 * 17.0))), Value(84.0), Value(5.0)}; invoke(t100204, NM(1848), SITE(66232), t100205, uint32_t(3)); }); })}; invoke(t100202, NM(349), SITE(66233), t100203, uint32_t(4)); }); });
(void)({ const Value t100206 = p_51561; ({ const Value t100207[] = {TX(415), Value(2.4), Value((84.0 + (i_51567 * 17.0))), Value(84.0), Value((84.0 + (i_51567 * 17.0))), Value(77.0)}; invoke(t100206, NM(49), SITE(66234), t100207, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 3347
Value w7318(const Call& c) { (void)c;   const Value p_52492 = c.fn->held_()[0];  const Value t102653 = listOf(c[0]); Value c2_52503 = element(t102653, 0.0); Value on14_52504 = element(t102653, 1.0); Value i_52505 = c[1]; 
return ({ const Value t102654 = p_52492; ({ const Value t102655[] = {Value((-4.6)), Value((6.0 + (num(i_52505) * 14.0))), Value(9.2), Value(9.0), Value(1.6), (truthy(on14_52504) ? c2_52503 : TX(6069))}; invoke(t102654, NM(488), SITE(67648), t102655, uint32_t(6)); }); });
}
// two6 4913
Value w7421(const Call& c) { Globals& G = *now_; (void)c;     Value n3_53182 = c[0]; 
return ({ const Value t103975 = ({ const Value t103973 = Value(Jround(num(({ const Value t103972[] = {n3_53182, Value(0.0), Value(255.0)}; call(G.clamp2_136, undefined, t103972, uint32_t(3)); })))); ({ const Value t103974[] = {Value(16.0)}; invoke(t103973, NM(1202), SITE(68498), t103974, uint32_t(1)); }); }); ({ const Value t103976[] = {Value(2.0), TX(10)}; invoke(t103975, NM(1203), SITE(68499), t103976, uint32_t(2)); }); });
}
// max 5242
Value w7470(const Call& c) { (void)c;     Value r4_53361 = c[0]; Value lim9_53362 = c[1]; 
return Value((std::ceil(((num(r4_53361) * Jmax(1.05, (num(lim9_53362) * 1.04))) / 2000.0)) * 2000.0));
}
// band 5627
Value w7494(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53506 = c[0]; Value f0_53507 = c[1]; Value f1_53508 = c[2]; Value c2_53509 = c[3]; 
Value x_53510 = get(p_53506, NM(7), SITE(69194));
if (less(f1_53508, f0_53507, 2)) {
return undefined;
}
(void)({ const Value t105076 = x_53510; invoke(t105076, NM(119), SITE(69195), nullptr, uint32_t(0)); });
double n3_53511 = Jmax(2.0, std::ceil(((num(f1_53508) - num(f0_53507)) * 34.0)));
{ double i_53512 = 0.0;
for (; (i_53512 <= n3_53511); (i_53512 = (i_53512 + 1.0))) {
{
Value f3_53513 = ({ const Value t105078[] = {f0_53507, f1_53508, Value((i_53512 / n3_53511))}; call(G.mix_138, undefined, t105078, uint32_t(3)); });
(void)({ const Value t105079 = x_53510; ({ const Value t105080[] = {({ const Value t105081 = self; ({ const Value t105082[] = {f3_53513}; invoke(t105081, NM(481), SITE(69196), t105082, uint32_t(1)); }); }), ({ const Value t105083 = self; ({ const Value t105084[] = {f3_53513}; invoke(t105083, NM(13), SITE(69197), t105084, uint32_t(1)); }); })}; invoke(t105079, NM(276), SITE(69198), t105080, uint32_t(2)); }); });
}
} }
{ double i_53514 = n3_53511;
for (; (i_53514 >= 0.0); (i_53514 = (i_53514 - 1.0))) {
{
Value f3_53515 = ({ const Value t105086[] = {f0_53507, f1_53508, Value((i_53514 / n3_53511))}; call(G.mix_138, undefined, t105086, uint32_t(3)); });
(void)({ const Value t105087 = x_53510; ({ const Value t105088[] = {Value((num(({ const Value t105089 = self; ({ const Value t105090[] = {f3_53515}; invoke(t105089, NM(481), SITE(69199), t105090, uint32_t(1)); }); })) - 3.0)), ({ Value t105094 = add(({ const Value t105091 = self; ({ const Value t105092[] = {f3_53515}; invoke(t105091, NM(13), SITE(69200), t105092, uint32_t(1)); }); }), Value(11.0)); add(t105094, Value((9.0 * num(({ const Value t105093[] = {Value((num(f3_53515) * 3.0))}; call(G.clamp2_136, undefined, t105093, uint32_t(1)); }))))); })}; invoke(t105087, NM(276), SITE(69201), t105088, uint32_t(2)); }); });
}
} }
(void)({ const Value t105095 = x_53510; invoke(t105095, NM(277), SITE(69202), nullptr, uint32_t(0)); });
(void)({ const Value t105096 = c2_53509; set(x_53510, NM(27), t105096, SITE(69203)); t105096; });
(void)({ const Value t105097 = x_53510; invoke(t105097, NM(204), SITE(69204), nullptr, uint32_t(0)); });
return undefined;
}
// live 6593
Value w7591(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53967 = c[0]; Value S44_53968 = c[1]; Value D11_53969 = c[2]; Value v_53970 = c[3]; 
(void)({ const Value t106474[] = {Value(36.0), Value(function(w7592, "", 2, {v_53970, S44_53968, p_53967, self}, 2))}; call(G.rowOf_175, undefined, t106474, uint32_t(2)); });
(void)({ const Value t106475 = p_53967; ({ const Value t106476[] = {get(v_53970, NM(1119), SITE(70097)), Value(88.0), Value((-46.0)), Value(44.0), TX(6615), TX(6616), made(SHAPE(1302), {Value(3.0), Value(84.0)})}; invoke(t106475, NM(2754), SITE(70098), t106476, uint32_t(7)); }); });
(void)({ const Value t106477 = p_53967; ({ const Value t106478[] = {get(v_53970, NM(2755), SITE(70099)), Value(90.0), Value((-10.0)), Value(9.6), TX(6617)}; invoke(t106477, NM(39), SITE(70100), t106478, uint32_t(5)); }); });
(void)({ const Value t106479 = p_53967; ({ const Value t106480[] = {get(v_53970, NM(38), SITE(70101)), Value(88.0), Value(31.0), Value(34.0), ({ const Value t106481 = v_53970; ({ const Value t106482[] = {TX(6618), TX(6619)}; invoke(t106481, NM(190), SITE(70102), t106482, uint32_t(2)); }); }), TX(6614), made(SHAPE(1301), {Value(40.0)})}; invoke(t106479, NM(2754), SITE(70103), t106480, uint32_t(7)); }); });
return undefined;
}
// v 7506
Value w7684(const Call& c) { (void)c;     Value t_54452 = c[0]; 
return ({ const Value t107745 = get(t_54452, NM(0), SITE(71309)); truthy(t107745) ? t107745 : Value(0.0); });
}
// M 7514
Value w7686(const Call& c) { (void)c;     Value x_54454 = c[0]; Value y_54455 = c[1]; Value r4_54456 = c[2]; Value o_54457 = c[3]; 
return ({ Obj* t107748 = object(5); t107748->put(NM(152), TX(5463)); t107748->put(NM(7), x_54454); t107748->put(NM(8), y_54455); t107748->put(NM(61), r4_54456); copyInto(t107748, o_54457); Value{t107748}; });
}
// small 8010
Value w7741(const Call& c) { Globals& G = *now_; (void)c;     Value i_54672 = c[0]; Value C7_54673 = c[1]; 
Value q2_54674 = ({ const Value t108117 = G.minor_230; ({ const Value t108118[] = {i_54672}; invoke(t108117, NM(75), SITE(71618), t108118, uint32_t(1)); }); });
if (!truthy(q2_54674)) {
{
Value D11_54675 = ({ const Value t108119[] = {i_54672, C7_54673}; call(G.chief_236, undefined, t108119, uint32_t(2)); });
(void)({ const Value t108120 = G.minor_230; ({ const Value t108121[] = {i_54672, (q2_54674 = ({ const Value t108125 = ({ const Value t108123 = ({ const Value t108122[] = {i_54672}; call(G.norm_225, undefined, t108122, uint32_t(1)); }); ({ const Value t108124[] = {Value(function(w7742, "", 2, {D11_54675}, 2))}; invoke(t108123, NM(70), SITE(71619), t108124, uint32_t(1)); }); }); ({ const Value t108126[] = {Value(function(w7743, "", 1, {}, 2))}; invoke(t108125, NM(16), SITE(71620), t108126, uint32_t(1)); }); }))}; invoke(t108120, NM(76), SITE(71621), t108121, uint32_t(2)); }); });
}
}
return q2_54674;
}
// clock 8119
Value w7760(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double h4_54749 = Jmod((Jmod(num(get(self, NM(633), SITE(71798))), 24.0) + 24.0), 24.0); double m3_54750 = std::floor(Jmod((h4_54749 * 60.0), 60.0));
return glue({Value(std::floor(h4_54749)), ({ const Value t108269 = Value(toStr(Value(m3_54750))); ({ const Value t108270[] = {Value(2.0), TX(10)}; invoke(t108269, NM(1203), SITE(71799), t108270, uint32_t(2)); }); })});
}
// function 8641
Value w7819(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_55072 = c[0]; 
return ({ const Value t109149 = self; ({ const Value t109150[] = {TX(6814), Value(toStr(({ const Value t109154 = ({ Value t109152; t109152 = ({ const Value t109153 = get(e_55072, NM(2836), SITE(72642)); if (t109153.none()) goto L109151; get(t109153, NM(1620), SITE(72643)); }); L109151: t109152; }); truthy(t109154) ? t109154 : get(e_55072, NM(2836), SITE(72644)); })))}; invoke(t109149, NM(2832), SITE(72645), t109150, uint32_t(2)); }); });
}
// box 9084
Value w7886(const Call& c) { (void)c;     Value L5_55284 = c[0]; 
double a2_55285 = 9.0; double b_55286 = (-9.0); double d_55287 = 9.0; double e_55288 = (-9.0);
for (Walk t109740(L5_55284); t109740.next();) { Value l_55289 = t109740.now();
for (Walk t109741(l_55289); t109741.next();) { const Value t109742 = listOf(t109741.now()); Value x_55290 = element(t109742, 0.0); Value y_55291 = element(t109742, 1.0);
{
(void)(a2_55285 = Jmin(a2_55285, num(x_55290)));
(void)(b_55286 = Jmax(b_55286, num(x_55290)));
(void)(d_55287 = Jmin(d_55287, num(y_55291)));
(void)(e_55288 = Jmax(e_55288, num(y_55291)));
}
}
}
return listed({Value(a2_55285), Value(b_55286), Value(d_55287), Value(e_55288)});
}
// metres 9871
Value w7924(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_55452 = c[0]; Value k_55453 = c[1]; 
return Value(((num(get(self, NM(124), SITE(73404))) * Jmin(num(w_55452), 640.0)) / num(k_55453)));
}
// lamp 9979
Value w7933(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55549 = c[0]; Value x_55550 = c[1]; Value y_55551 = c[2]; Value m3_55552 = c[3]; Value col_55553 = c[4]; Value t110280 = c[5]; if (t110280.undef()) t110280 = Value(1.0); Value a2_55554 = t110280; 
if (!truthy(get(self, NM(1588), SITE(73538)))) {
return undefined;
}
double l_55555 = Jmin(60.0, ((({ double t110281 = std::fabs(num(get(K2_55549, NM(1527), SITE(73539)))); (t110281 * num(get(self, NM(1588), SITE(73540)))); }) * num(m3_55552)) * 0.45));
if ((l_55555 > 4.0)) {
for (Walk t110282(listed({Value((-1.0)), Value(1.0)})); t110282.next();) { Value d_55556 = t110282.now();
(void)({ const Value t110283 = self; ({ const Value t110284[] = {get(K2_55549, NM(186), SITE(73541)), get(K2_55549, NM(479), SITE(73542)), x_55550, y_55551, Value((num(d_55556) * l_55555)), col_55553, Value(({ double t110285 = (0.3 * num(a2_55554)); (t110285 * num(get(get(K2_55549, NM(207), SITE(73543)), NM(65), SITE(73544)))); })), Value(1.8)}; invoke(t110283, NM(49), SITE(73545), t110284, uint32_t(8)); }); });
}
}
return undefined;
}
// ruby 10631
Value w7990(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55941 = c[0]; Value b_55942 = c[1]; Value lamp8_55943 = c[2]; 
Value r4_55944 = element(q2_55941, 0.0);
if (((((less(r4_55944, Value(40.0), 2) || (less(r4_55944, Value(190.0), 3) && !truthy(lamp8_55943))) || less(r4_55944, Value((num(element(q2_55941, 1.0)) * 2.4)), 0)) || less(r4_55944, Value((num(element(q2_55941, 2.0)) * 2.0)), 0)) || (less(element(q2_55941, 1.0), Value(58.0), 1) && ({ Value t110974 = element(q2_55941, 1.0); less(t110974, Value((num(element(q2_55941, 2.0)) * 1.8)), 1); })))) {
return q2_55941;
}
bool red_55945 = (({ Value t110975 = element(b_55942, 0.0); less(t110975, Value((num(element(b_55942, 1.0)) * 1.8)), 1); }) && ({ Value t110976 = element(b_55942, 0.0); less(t110976, Value((num(element(b_55942, 2.0)) * 1.4)), 1); })); double low9_55946 = (red_55945 ? Jmax(0.0, Jmin(1.0, ((176.0 - num(element(b_55942, 0.0))) / 34.0))) : 0.0); double to2_55947 = (truthy(({ const Value t110977[] = {b_55942}; call(G.darkRed_389, undefined, t110977, uint32_t(1)); })) ? Jmin(188.0, (50.0 + (num(r4_55944) * 0.92))) : Jmin(Jmin(num(r4_55944), (97.0 - (low9_55946 * 14.0))), ((38.0 - (low9_55946 * 10.0)) + (num(r4_55944) * (0.37 - (low9_55946 * 0.09)))))); double k_55948 = (to2_55947 / num(r4_55944));
return listed({Value(to2_55947), Value((num(element(q2_55941, 1.0)) * k_55948)), Value((num(element(q2_55941, 2.0)) * k_55948))});
}
// flat 11030
Value w8034(const Call& c) { (void)c;     Value K2_56114 = c[0]; Value l_56115 = c[1]; Value k_56116 = c[2]; Value n3_56117 = c[3]; 
return ({ const Value t111184 = K2_56114; ({ const Value t111185[] = {l_56115, k_56116, n3_56117}; invoke(t111184, NM(775), SITE(74096), t111185, uint32_t(3)); }); });
}
// put 11542
Value w8103(const Call& c) { Globals& G = *now_; (void)c;     Value o_56381 = c[0]; 
return ({ const Value t111722 = global(NM(50), SITE(74236)); ({ const Value t111723[] = {G.KINDS_471, o_56381}; invoke(t111722, NM(55), SITE(74237), t111723, uint32_t(2)); }); });
}
// back 11742
Value w8116(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56401 = c[0]; 
(void)({ const Value t111869[] = {P15_56401, TX(6953)}; call(G.line_468, undefined, t111869, uint32_t(2)); });
(void)({ const Value t111870 = P15_56401; ({ const Value t111871[] = {({ const Value t111872[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan_447, undefined, t111872, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t111870, NM(116), SITE(74280), t111871, uint32_t(3)); }); });
(void)({ const Value t111873 = P15_56401; ({ const Value t111874[] = {({ const Value t111875[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx3_445, undefined, t111875, uint32_t(5)); }), TX(116), Value(0.8)}; invoke(t111873, NM(116), SITE(74281), t111874, uint32_t(3)); }); });
(void)({ const Value t111876 = P15_56401; ({ const Value t111877[] = {({ const Value t111878[] = {Value((-87.0)), Value(41.0), Value(87.0), Value(43.6)}; call(G.bx3_445, undefined, t111878, uint32_t(4)); }), TX(119), Value(0.85)}; invoke(t111876, NM(116), SITE(74282), t111877, uint32_t(3)); }); });
(void)({ const Value t111879[] = {P15_56401, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(6954), Value(true), Value(2.2)}; call(G.lam_7263, undefined, t111879, uint32_t(5)); });
(void)({ const Value t111880 = P15_56401; ({ const Value t111881[] = {TX(287), ({ const Value t111882[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx3_445, undefined, t111882, uint32_t(5)); })}; invoke(t111880, NM(133), SITE(74283), t111881, uint32_t(2)); }); });
(void)({ const Value t111883 = P15_56401; ({ const Value t111884[] = {({ const Value t111885[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx3_445, undefined, t111885, uint32_t(5)); }), TX(6947)}; invoke(t111883, NM(129), SITE(74284), t111884, uint32_t(2)); }); });
return undefined;
}
// function 11860
Value w8125(const Call& c) { Globals& G = *now_; (void)c;   const Value k_56415 = c.fn->held_()[0]; const Value P15_56413 = c.fn->held_()[1];   
for (Walk t111986((equal(Value(kindOf(k_56415)), TX(495)) ? ({ const Value t111988 = element(G.LIV_477, k_56415); truthy(t111988) ? t111988 : Value(array()); }) : k_56415)); t111986.next();) { const Value t111987 = listOf(t111986.now()); Value a2_56416 = element(t111987, 0.0); Value b_56417 = element(t111987, 1.0); Value col_56418 = element(t111987, 2.0);
(void)({ const Value t111989 = P15_56413; ({ const Value t111990[] = {({ const Value t111991[] = {Value((-110.0)), a2_56416, Value(110.0), b_56417}; call(G.bx3_445, undefined, t111991, uint32_t(4)); }), col_56418}; invoke(t111989, NM(116), SITE(74314), t111990, uint32_t(2)); }); });
}
return undefined;
}
// lid 11891
Value w8127(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56428 = c[0]; 
(void)({ const Value t112009 = P15_56428; ({ const Value t112010[] = {({ const Value t112011[] = {Value(92.0), Value(87.0), Value(102.0), Value(76.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t112011, uint32_t(7)); }), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.4), TX(113), Value(0.6)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t112009, NM(127), SITE(74320), t112010, uint32_t(4)); }); });
return undefined;
}
// nose 14402
Value w8310(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56871 = c[0]; 
(void)({ const Value t114597 = P15_56871; ({ const Value t114598[] = {({ const Value t114599[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t114599, uint32_t(7)); }), Value(304.0), Value(404.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.3), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t114597, NM(127), SITE(75081), t114598, uint32_t(4)); }); });
(void)({ const Value t114600 = P15_56871; ({ const Value t114601[] = {({ const Value t114602[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t114602, uint32_t(7)); }), Value(0.6), TX(123), Value(0.5)}; invoke(t114600, NM(117), SITE(75082), t114601, uint32_t(4)); }); });
for (Walk t114603(listed({Value(36.0)})); t114603.next();) { Value x_56872 = t114603.now();
(void)({ const Value t114604[] = {P15_56871, ({ const Value t114605[] = {Value((-20.0)), Value(340.0), Value(20.0), Value(356.0), Value(5.0)}; call(G.bx3_445, undefined, t114605, uint32_t(5)); }), Value(340.0), Value(356.0), Value(1.6)}; call(G.one_488, undefined, t114604, uint32_t(5)); });
}
(void)f135(P15_56871, TX(120), undefined);
return undefined;
}
// strip 15383
Value w8382(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57085 = c[0]; Value kind3_57086 = c[1]; Value d_57087 = c[2]; 
(void)({ const Value t115917 = P15_57085; ({ const Value t115918[] = {d_57087, TX(70)}; invoke(t115917, NM(129), SITE(75568), t115918, uint32_t(2)); }); });
(void)({ const Value t115919 = P15_57085; ({ const Value t115920[] = {d_57087, Value(1.8), TX(70), Value(1.0)}; invoke(t115919, NM(128), SITE(75569), t115920, uint32_t(4)); }); });
(void)({ const Value t115921 = P15_57085; ({ const Value t115922[] = {kind3_57086, d_57087}; invoke(t115921, NM(133), SITE(75570), t115922, uint32_t(2)); }); });
if (truthy(({ const Value t115923[] = {P15_57085}; call(G.dim_454, undefined, t115923, uint32_t(1)); }))) {
{
Value n3_57088 = ({ const Value t115928 = ({ const Value t115926 = ({ const Value t115924 = d_57087; ({ const Value t115925[] = {regex(TX(7215), "g")}; invoke(t115924, NM(309), SITE(75571), t115925, uint32_t(1)); }); }); ({ const Value t115927[] = {global(NM(305), SITE(75572))}; invoke(t115926, NM(16), SITE(75573), t115927, uint32_t(1)); }); }); ({ const Value t115929[] = {Value(function(w8383, "", 2, {}, 2))}; invoke(t115928, NM(70), SITE(75574), t115929, uint32_t(1)); }); }); double a2_57089 = num(({ const Value t115930 = global(NM(14), SITE(75575)); ({ Arr* t115931 = array(1); spread(t115931, n3_57088); const Value t115931r = invoke(t115930, NM(134), SITE(75576), t115931->a, uint32_t(t115931->n)); keep(t115931); t115931r; }); })); double b_57090 = num(({ const Value t115932 = global(NM(14), SITE(75577)); ({ Arr* t115933 = array(1); spread(t115933, n3_57088); const Value t115933r = invoke(t115932, NM(130), SITE(75578), t115933->a, uint32_t(t115933->n)); keep(t115933); t115933r; }); }));
(void)({ const Value t115934 = P15_57085; ({ const Value t115935[] = {d_57087, Value(a2_57089), Value(b_57090), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t115934, NM(135), SITE(75579), t115935, uint32_t(4)); }); });
}
}
return undefined;
}
// back 15482
Value w8387(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57100 = c[0]; 
(void)({ const Value t116005[] = {P15_57100, ({ const Value t116006[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan_447, undefined, t116006, uint32_t(7)); }), Value(108.0), Value(148.0), Value(2.4)}; call(G.one_488, undefined, t116005, uint32_t(5)); });
(void)({ const Value t116007 = P15_57100; ({ const Value t116008[] = {({ const Value t116009[] = {Value(74.0), Value(84.0), Value(82.0), Value(82.0), Value(4.0)}; call(G.pan_447, undefined, t116009, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t116007, NM(116), SITE(75605), t116008, uint32_t(2)); }); });
(void)({ const Value t116010[] = {P15_57100, TX(60), ({ const Value t116011[] = {Value(38.0), Value(75.0), Value(82.0), Value(81.0), Value(3.0)}; call(G.bx3_445, undefined, t116011, uint32_t(5)); })}; call(G.strip_564, undefined, t116010, uint32_t(3)); });
(void)({ const Value t116012[] = {P15_57100, TX(143), ({ const Value t116013[] = {Value(82.4), Value(70.0), Value(90.0), Value(75.4), Value(2.0)}; call(G.bx3_445, undefined, t116013, uint32_t(5)); })}; call(G.strip_564, undefined, t116012, uint32_t(3)); });
(void)({ const Value t116014 = P15_57100; ({ const Value t116015[] = {TX(287), ({ const Value t116016[] = {Value((-20.0)), Value(77.0), Value(20.0), Value(79.6), Value(1.2)}; call(G.bx3_445, undefined, t116016, uint32_t(5)); })}; invoke(t116014, NM(133), SITE(75606), t116015, uint32_t(2)); }); });
(void)({ const Value t116017[] = {P15_57100, Value(25.0), Value(48.0), TX(129), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump_7266, undefined, t116017, uint32_t(7)); });
(void)({ const Value t116018 = P15_57100; ({ const Value t116019[] = {({ const Value t116020[] = {Value(50.0), Value(50.0), Value(70.0), Value(56.0), Value(6.0)}; call(G.pan_447, undefined, t116020, uint32_t(5)); }), Value(0.7), TX(123), Value(0.7)}; invoke(t116018, NM(117), SITE(75607), t116019, uint32_t(4)); }); });
(void)({ const Value t116021 = P15_57100; ({ const Value t116022[] = {({ const Value t116023[] = {Value((-14.0)), Value(58.0), Value(14.0), Value(62.0), Value(2.0)}; call(G.bx3_445, undefined, t116023, uint32_t(5)); }), TX(165)}; invoke(t116021, NM(116), SITE(75608), t116022, uint32_t(2)); }); });
(void)({ const Value t116024 = P15_57100; ({ const Value t116025[] = {({ const Value t116026[] = {Value(58.0), Value(34.0), Value(74.0), Value(38.0), Value(1.0)}; call(G.bx3_445, undefined, t116026, uint32_t(5)); }), TX(118), Value(0.6)}; invoke(t116024, NM(129), SITE(75609), t116025, uint32_t(3)); }); });
(void)({ const Value t116027 = P15_57100; ({ const Value t116028[] = {TX(144), ({ const Value t116029[] = {Value(60.0), Value(34.6), Value(72.0), Value(37.4), Value(1.0)}; call(G.bx3_445, undefined, t116029, uint32_t(5)); })}; invoke(t116027, NM(133), SITE(75610), t116028, uint32_t(2)); }); });
return undefined;
}
// draw 16980
Value w8493(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57418 = c[0]; 
Value R6_57419 = ({ const Value t118294[] = {TX(7612)}; call(G.m_577, undefined, t118294, uint32_t(1)); });
(void)({ const Value t118295 = P15_57418; ({ const Value t118296[] = {R6_57419, Value(3.3), listed({Value(31.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t118295, NM(117), SITE(76349), t118296, uint32_t(4)); }); });
(void)({ const Value t118297 = P15_57418; ({ const Value t118298[] = {R6_57419, Value(0.5), listed({Value(86.0), Value(90.0), Value(94.0)}), Value(0.5)}; invoke(t118297, NM(117), SITE(76350), t118298, uint32_t(4)); }); });
(void)({ const Value t118299 = P15_57418; ({ const Value t118300[] = {({ const Value t118301[] = {TX(7613)}; call(G.s_576, undefined, t118301, uint32_t(1)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t118299, NM(128), SITE(76351), t118300, uint32_t(4)); }); });
(void)({ const Value t118302 = P15_57418; ({ const Value t118303[] = {({ const Value t118304[] = {TX(7614)}; call(G.s_576, undefined, t118304, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t118302, NM(129), SITE(76352), t118303, uint32_t(2)); }); });
(void)({ const Value t118305 = P15_57418; ({ const Value t118306[] = {({ const Value t118307[] = {TX(7615)}; call(G.s_576, undefined, t118307, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t118305, NM(129), SITE(76353), t118306, uint32_t(2)); }); });
(void)({ const Value t118308 = P15_57418; ({ const Value t118309[] = {({ const Value t118310[] = {TX(7615)}; call(G.s_576, undefined, t118310, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6)}; invoke(t118308, NM(128), SITE(76354), t118309, uint32_t(4)); }); });
(void)({ const Value t118311 = P15_57418; ({ const Value t118312[] = {TX(7616), Value(0.3), TX(70), Value(0.8)}; invoke(t118311, NM(128), SITE(76355), t118312, uint32_t(4)); }); });
(void)({ const Value t118313 = P15_57418; ({ const Value t118314[] = {({ const Value t118315[] = {TX(7617)}; call(G.s_576, undefined, t118315, uint32_t(1)); }), TX(70)}; invoke(t118313, NM(129), SITE(76356), t118314, uint32_t(2)); }); });
(void)({ const Value t118316 = P15_57418; ({ const Value t118317[] = {({ const Value t118318[] = {TX(7618)}; call(G.s_576, undefined, t118318, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t118316, NM(116), SITE(76357), t118317, uint32_t(2)); }); });
(void)({ const Value t118319 = P15_57418; ({ const Value t118320[] = {({ const Value t118321[] = {Value(0.0), Value((-14.4)), Value(5.6), Value(3.8), Value(0.7)}; call(G.box3_580, undefined, t118321, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t118319, NM(116), SITE(76358), t118320, uint32_t(2)); }); });
(void)({ const Value t118322 = P15_57418; ({ const Value t118323[] = {({ const Value t118324[] = {Value(0.0), Value((-15.0)), Value(4.6), Value(1.7), Value(0.4)}; call(G.box3_580, undefined, t118324, uint32_t(5)); }), TX(59)}; invoke(t118322, NM(116), SITE(76359), t118323, uint32_t(2)); }); });
Value H7_57420 = ({ const Value t118325[] = {TX(7619)}; call(G.m_577, undefined, t118325, uint32_t(1)); });
(void)({ const Value t118326 = P15_57418; ({ const Value t118327[] = {H7_57420, listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t118326, NM(116), SITE(76360), t118327, uint32_t(2)); }); });
(void)({ const Value t118328 = P15_57418; ({ const Value t118329[] = {H7_57420, Value((-10.0)), Value(8.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.45)})})}; invoke(t118328, NM(127), SITE(76361), t118329, uint32_t(4)); }); });
(void)({ const Value t118330 = P15_57418; ({ const Value t118331[] = {H7_57420, Value(0.35), TX(70), Value(0.8)}; invoke(t118330, NM(117), SITE(76362), t118331, uint32_t(4)); }); });
Value I2_57421 = ({ const Value t118332[] = {TX(7620)}; call(G.m_577, undefined, t118332, uint32_t(1)); });
(void)({ const Value t118333 = P15_57418; ({ const Value t118334[] = {I2_57421, Value(0.35), TX(70), Value(0.75)}; invoke(t118333, NM(117), SITE(76363), t118334, uint32_t(4)); }); });
return undefined;
}
// front 17965
Value w8522(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57672 = c[0]; 
(void)({ const Value t120290 = P15_57672; ({ const Value t120291[] = {({ const Value t120292[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box3_580, undefined, t120292, uint32_t(5)); }), TX(281)}; invoke(t120290, NM(129), SITE(77053), t120291, uint32_t(2)); }); });
(void)({ const Value t120293 = P15_57672; ({ const Value t120294[] = {({ const Value t120295[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box3_580, undefined, t120295, uint32_t(5)); }), Value(114.0), Value(130.0), listed({listed({Value(0.0), TX(1973), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t120293, NM(135), SITE(77054), t120294, uint32_t(4)); }); });
(void)({ const Value t120296 = P15_57672; ({ const Value t120297[] = {({ const Value t120298[] = {TX(7983)}; call(G.s_576, undefined, t120298, uint32_t(1)); })}; invoke(t120296, NM(129), SITE(77055), t120297, uint32_t(1)); }); });
(void)({ const Value t120299 = P15_57672; ({ const Value t120300[] = {({ const Value t120301[] = {TX(7983)}; call(G.s_576, undefined, t120301, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t120299, NM(128), SITE(77056), t120300, uint32_t(4)); }); });
Value B14_57673 = ({ const Value t120302[] = {G.S8_590, TX(7954)}; call(G.hull_578, undefined, t120302, uint32_t(2)); });
(void)({ const Value t120303 = P15_57672; ({ const Value t120304[] = {Value(80.0), Value(30.5), Value(22.6)}; invoke(t120303, NM(150), SITE(77057), t120304, uint32_t(3)); }); });
(void)({ const Value t120305 = P15_57672; ({ const Value t120306[] = {({ const Value t120307[] = {TX(7984)}; call(G.m_577, undefined, t120307, uint32_t(1)); }), TX(70)}; invoke(t120305, NM(116), SITE(77058), t120306, uint32_t(2)); }); });
(void)({ const Value t120308 = P15_57672; ({ const Value t120309[] = {B14_57673}; invoke(t120308, NM(116), SITE(77059), t120309, uint32_t(1)); }); });
(void)({ const Value t120310[] = {P15_57672, B14_57673, Value(186.0), Value(134.4), Value(20.0), Value(60.0)}; call(G.round3_581, undefined, t120310, uint32_t(6)); });
(void)({ const Value t120311 = P15_57672; ({ const Value t120312[] = {({ const Value t120313[] = {TX(7985)}; call(G.m_577, undefined, t120313, uint32_t(1)); }), TX(70)}; invoke(t120311, NM(116), SITE(77060), t120312, uint32_t(2)); }); });
Value S44_57674 = ({ const Value t120314[] = {TX(7986)}; call(G.m_577, undefined, t120314, uint32_t(1)); });
(void)({ const Value t120315 = P15_57672; ({ const Value t120316[] = {S44_57674, Value(93.0), Value(129.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(90.0)})})})}; invoke(t120315, NM(127), SITE(77061), t120316, uint32_t(4)); }); });
(void)({ const Value t120317 = P15_57672; ({ const Value t120318[] = {({ const Value t120319[] = {TX(7987)}; call(G.s_576, undefined, t120319, uint32_t(1)); }), Value(0.3), TX(70), Value(0.3)}; invoke(t120317, NM(128), SITE(77062), t120318, uint32_t(4)); }); });
(void)({ const Value t120320 = P15_57672; ({ const Value t120321[] = {({ const Value t120322[] = {TX(7988)}; call(G.s_576, undefined, t120322, uint32_t(1)); }), Value(0.8), TX(70), Value(1.0)}; invoke(t120320, NM(117), SITE(77063), t120321, uint32_t(4)); }); });
(void)({ const Value t120323 = P15_57672; ({ const Value t120324[] = {({ const Value t120325[] = {TX(7989)}; call(G.s_576, undefined, t120325, uint32_t(1)); }), Value(0.8), TX(70), Value(1.0)}; invoke(t120323, NM(117), SITE(77064), t120324, uint32_t(4)); }); });
(void)({ const Value t120326 = P15_57672; ({ const Value t120327[] = {({ const Value t120328[] = {TX(7990)}; call(G.s_576, undefined, t120328, uint32_t(1)); }), TX(70)}; invoke(t120326, NM(129), SITE(77065), t120327, uint32_t(2)); }); });
(void)({ const Value t120329 = P15_57672; ({ const Value t120330[] = {({ const Value t120331[] = {TX(7991)}; call(G.s_576, undefined, t120331, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t120329, NM(128), SITE(77066), t120330, uint32_t(4)); }); });
Value K2_57675 = ({ const Value t120332[] = {TX(7992)}; call(G.m_577, undefined, t120332, uint32_t(1)); });
(void)({ const Value t120333 = P15_57672; ({ const Value t120334[] = {K2_57675, Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t120333, NM(127), SITE(77067), t120334, uint32_t(4)); }); });
(void)({ const Value t120335 = P15_57672; ({ const Value t120336[] = {({ const Value t120337[] = {TX(7993)}; call(G.s_576, undefined, t120337, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t120335, NM(128), SITE(77068), t120336, uint32_t(4)); }); });
(void)({ const Value t120338 = P15_57672; ({ const Value t120339[] = {({ const Value t120340[] = {TX(7994)}; call(G.s_576, undefined, t120340, uint32_t(1)); }), Value(0.3), TX(123), Value(0.28)}; invoke(t120338, NM(128), SITE(77069), t120339, uint32_t(4)); }); });
(void)({ const Value t120341 = P15_57672; ({ const Value t120342[] = {({ const Value t120343[] = {TX(7995)}; call(G.s_576, undefined, t120343, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t120341, NM(116), SITE(77070), t120342, uint32_t(2)); }); });
{ double x_57683 = (-39.0);
for (; (x_57683 < (-24.0)); (void)(x_57683 = (x_57683 + 1.4))) {
(void)({ const Value t120345 = P15_57672; ({ const Value t120346[] = {glue({TX(89), Value(x_57683), TX(7996), Value((x_57683 + 0.5)), TX(7997)}), Value(0.3), TX(70), Value(0.6)}; invoke(t120345, NM(117), SITE(77071), t120346, uint32_t(4)); }); });
} }
(void)({ const Value t120347 = P15_57672; ({ const Value t120348[] = {({ const Value t120349[] = {TX(7998)}; call(G.s_576, undefined, t120349, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t120347, NM(129), SITE(77072), t120348, uint32_t(2)); }); });
(void)({ const Value t120350 = P15_57672; ({ const Value t120351[] = {({ const Value t120352[] = {TX(7998)}; call(G.s_576, undefined, t120352, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t120350, NM(128), SITE(77073), t120351, uint32_t(4)); }); });
{ double x_57684 = 8.0;
for (; (x_57684 < 22.0); (void)(x_57684 = (x_57684 + 1.4))) {
(void)({ const Value t120354 = P15_57672; ({ const Value t120355[] = {glue({TX(89), Value(x_57684), TX(7999), Value(x_57684), TX(1), Value(((x_57684 < 13.6) ? (84.5 + ((x_57684 - 5.4) * 0.48)) : (88.2 - ((x_57684 - 13.6) * 0.36))))}), Value(0.3), TX(70), Value(0.5)}; invoke(t120354, NM(128), SITE(77074), t120355, uint32_t(4)); }); });
} }
(void)({ const Value t120356 = P15_57672; ({ const Value t120357[] = {({ const Value t120358[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box3_580, undefined, t120358, uint32_t(5)); }), TX(152)}; invoke(t120356, NM(129), SITE(77075), t120357, uint32_t(2)); }); });
(void)({ const Value t120359 = P15_57672; ({ const Value t120360[] = {({ const Value t120361[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box3_580, undefined, t120361, uint32_t(5)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t120359, NM(128), SITE(77076), t120360, uint32_t(4)); }); });
Value F6_57676 = ({ const Value t120362[] = {TX(8000)}; call(G.s_576, undefined, t120362, uint32_t(1)); });
(void)({ const Value t120363 = P15_57672; ({ const Value t120364[] = {F6_57676}; invoke(t120363, NM(129), SITE(77077), t120364, uint32_t(1)); }); });
(void)({ const Value t120365 = P15_57672; ({ const Value t120366[] = {F6_57676, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(281), Value(0.55)}), listed({Value(0.4), TX(281), Value(0.16)}), listed({Value(0.8), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t120365, NM(135), SITE(77078), t120366, uint32_t(4)); }); });
(void)({ const Value t120367 = P15_57672; ({ const Value t120368[] = {({ const Value t120369[] = {TX(8001)}; call(G.s_576, undefined, t120369, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t120367, NM(128), SITE(77079), t120368, uint32_t(4)); }); });
(void)({ const Value t120370 = P15_57672; ({ const Value t120371[] = {({ const Value t120372[] = {TX(8002)}; call(G.s_576, undefined, t120372, uint32_t(1)); }), Value(0.35), TX(123), Value(0.6)}; invoke(t120370, NM(128), SITE(77080), t120371, uint32_t(4)); }); });
for (Walk t120373(listed({listed({Value(82.0), Value(74.0)}), listed({Value(82.4), Value(62.0)}), listed({Value(82.6), Value(50.0)}), listed({Value(83.8), Value(40.0)}), listed({Value(86.0), Value(30.0)})})); t120373.next();) { const Value t120374 = listOf(t120373.now()); Value x_57685 = element(t120374, 0.0); Value y_57686 = element(t120374, 1.0);
(void)({ const Value t120375 = P15_57672; ({ const Value t120376[] = {({ const Value t120377[] = {x_57685, y_57686, Value(0.55)}; call(G.ring_579, undefined, t120377, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t120375, NM(129), SITE(77081), t120376, uint32_t(3)); }); });
}
Value H7_57677 = ({ const Value t120378[] = {Value(0.0), Value(65.7), Value(158.0), Value(17.8), Value(1.4)}; call(G.box3_580, undefined, t120378, uint32_t(5)); });
(void)({ const Value t120379 = P15_57672; ({ const Value t120380[] = {H7_57677, TX(70)}; invoke(t120379, NM(116), SITE(77082), t120380, uint32_t(2)); }); });
(void)({ const Value t120381 = P15_57672; ({ const Value t120382[] = {H7_57677, Value(0.5), TX(123), Value(0.8)}; invoke(t120381, NM(117), SITE(77083), t120382, uint32_t(4)); }); });
{ double y_57687 = 58.8;
for (; (y_57687 < 74.0); (void)(y_57687 = (y_57687 + 2.0))) {
{
(void)({ const Value t120384 = P15_57672; ({ const Value t120385[] = {glue({TX(122), Value(y_57687), TX(8003), Value(y_57687)}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t120384, NM(128), SITE(77084), t120385, uint32_t(4)); }); });
(void)({ const Value t120386 = P15_57672; ({ const Value t120387[] = {glue({TX(122), Value((y_57687 + 0.4)), TX(8003), Value((y_57687 + 0.4))}), Value(0.2), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t120386, NM(128), SITE(77085), t120387, uint32_t(4)); }); });
}
} }
(void)({ const Value t120388 = P15_57672; ({ const Value t120389[] = {({ const Value t120390[] = {Value(27.0), Value(65.7), Value(53.0), Value(16.0), Value(0.8)}; call(G.box3_580, undefined, t120390, uint32_t(5)); }), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.7)}; invoke(t120388, NM(128), SITE(77086), t120389, uint32_t(4)); }); });
Value L5_57678 = ({ const Value t120391[] = {Value(67.6), Value(66.0), Value(19.6), Value(12.6), Value(0.8)}; call(G.box3_580, undefined, t120391, uint32_t(5)); });
(void)({ const Value t120392 = P15_57672; ({ const Value t120393[] = {TX(117), L5_57678}; invoke(t120392, NM(133), SITE(77087), t120393, uint32_t(2)); }); });
(void)({ const Value t120394 = P15_57672; ({ const Value t120395[] = {L5_57678, Value(59.0), Value(72.6), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(70), Value(0.02)}), listed({Value(0.75), TX(92), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.12)})})}; invoke(t120394, NM(135), SITE(77088), t120395, uint32_t(4)); }); });
{ double x_57688 = 60.0;
for (; (x_57688 < 77.0); (void)(x_57688 = (x_57688 + 1.7))) {
(void)({ const Value t120397 = P15_57672; ({ const Value t120398[] = {glue({TX(89), Value(x_57688), TX(8004), Value(x_57688), TX(6920)}), Value(0.2), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.45)}; invoke(t120397, NM(128), SITE(77089), t120398, uint32_t(4)); }); });
} }
(void)({ const Value t120399 = P15_57672; ({ const Value t120400[] = {L5_57678, Value(0.6), TX(152), Value(0.9)}; invoke(t120399, NM(128), SITE(77090), t120400, uint32_t(4)); }); });
Value N8_57679 = ({ const Value t120401[] = {TX(8005)}; call(G.m_577, undefined, t120401, uint32_t(1)); });
(void)({ const Value t120402 = P15_57672; ({ const Value t120403[] = {N8_57679, Value(43.0), Value(56.6), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.55), TX(113), Value(0.03)}), listed({Value(1.0), TX(113), Value(0.38)})})}; invoke(t120402, NM(127), SITE(77091), t120403, uint32_t(4)); }); });
(void)({ const Value t120404 = P15_57672; ({ const Value t120405[] = {TX(8006), Value(0.4), TX(123), Value(0.7)}; invoke(t120404, NM(117), SITE(77092), t120405, uint32_t(4)); }); });
(void)({ const Value t120406 = P15_57672; ({ const Value t120407[] = {({ const Value t120408[] = {Value(0.0), Value(47.4), Value(66.0), Value(7.6), Value(0.8)}; call(G.box3_580, undefined, t120408, uint32_t(5)); }), TX(70)}; invoke(t120406, NM(116), SITE(77093), t120407, uint32_t(2)); }); });
{ double x_57689 = 1.0;
for (; (x_57689 < 32.0); (void)(x_57689 = (x_57689 + 1.5))) {
(void)({ const Value t120410 = P15_57672; ({ const Value t120411[] = {glue({TX(89), Value(x_57689), TX(8007), Value(x_57689), TX(8008)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t120410, NM(128), SITE(77094), t120411, uint32_t(4)); }); });
} }
{ double y_57690 = 44.6;
for (; (y_57690 < 51.0); (void)(y_57690 = (y_57690 + 1.3))) {
(void)({ const Value t120413 = P15_57672; ({ const Value t120414[] = {glue({TX(8009), Value(y_57690), TX(8010), Value(y_57690)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t120413, NM(117), SITE(77095), t120414, uint32_t(4)); }); });
} }
Value I2_57680 = ({ const Value t120415[] = {TX(8011)}; call(G.s_576, undefined, t120415, uint32_t(1)); });
(void)({ const Value t120416 = P15_57672; ({ const Value t120417[] = {TX(143), I2_57680}; invoke(t120416, NM(133), SITE(77096), t120417, uint32_t(2)); }); });
{ double x_57691 = 72.6;
for (; (x_57691 < 80.0); (void)(x_57691 = (x_57691 + 1.2))) {
(void)({ const Value t120419 = P15_57672; ({ const Value t120420[] = {glue({TX(89), Value(x_57691), TX(8012), Value(x_57691), TX(8013)}), Value(0.2), listed({Value(120.0), Value(60.0), Value(16.0)}), Value(0.5)}; invoke(t120419, NM(128), SITE(77097), t120420, uint32_t(4)); }); });
} }
(void)({ const Value t120421 = P15_57672; ({ const Value t120422[] = {I2_57680, Value(0.5), TX(70), Value(0.7)}; invoke(t120421, NM(128), SITE(77098), t120422, uint32_t(4)); }); });
Value A3_57681 = ({ const Value t120423[] = {TX(8014)}; call(G.m_577, undefined, t120423, uint32_t(1)); });
(void)({ const Value t120424 = P15_57672; ({ const Value t120425[] = {A3_57681}; invoke(t120424, NM(116), SITE(77099), t120425, uint32_t(1)); }); });
(void)({ const Value t120426 = P15_57672; ({ const Value t120427[] = {A3_57681, Value(24.9), Value(42.6), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.6), TX(281), Value(0.05)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t120426, NM(127), SITE(77100), t120427, uint32_t(4)); }); });
(void)({ const Value t120428 = P15_57672; ({ const Value t120429[] = {TX(8015), Value(0.35), TX(123), Value(0.4)}; invoke(t120428, NM(117), SITE(77101), t120429, uint32_t(4)); }); });
Value D11_57682 = ({ const Value t120430[] = {TX(8016)}; call(G.m_577, undefined, t120430, uint32_t(1)); });
(void)({ const Value t120431 = P15_57672; ({ const Value t120432[] = {D11_57682}; invoke(t120431, NM(116), SITE(77102), t120432, uint32_t(1)); }); });
(void)({ const Value t120433 = P15_57672; ({ const Value t120434[] = {D11_57682, Value(12.8), Value(24.9), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.7), TX(281), Value(0.16)}), listed({Value(1.0), TX(281), Value(0.02)})})}; invoke(t120433, NM(127), SITE(77103), t120434, uint32_t(4)); }); });
(void)({ const Value t120435 = P15_57672; ({ const Value t120436[] = {TX(8017), Value(0.4), TX(123), Value(0.6)}; invoke(t120435, NM(117), SITE(77104), t120436, uint32_t(4)); }); });
for (Walk t120437(listed({Value(40.0), Value(83.0)})); t120437.next();) { Value x_57692 = t120437.now();
(void)({ const Value t120438 = P15_57672; ({ const Value t120439[] = {({ const Value t120440[] = {x_57692, Value(20.4), Value(0.6)}; call(G.ring_579, undefined, t120440, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t120438, NM(129), SITE(77105), t120439, uint32_t(3)); }); });
}
(void)({ const Value t120441 = P15_57672; ({ const Value t120442[] = {({ const Value t120443[] = {Value(0.0), Value(19.4), Value(0.6)}; call(G.ring_579, undefined, t120443, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t120441, NM(116), SITE(77106), t120442, uint32_t(3)); }); });
(void)({ const Value t120444 = P15_57672; ({ const Value t120445[] = {TX(8018), Value(1.2), TX(129), Value(1.0)}; invoke(t120444, NM(128), SITE(77107), t120445, uint32_t(4)); }); });
for (Walk t120446(listed({listed({Value(50.6), Value(47.8)}), listed({Value(22.4), Value(47.8)}), listed({Value(36.6), Value(68.8)})})); t120446.next();) { const Value t120447 = listOf(t120446.now()); Value x_57693 = element(t120447, 0.0); Value y_57694 = element(t120447, 1.0);
{
(void)({ const Value t120448 = P15_57672; ({ const Value t120449[] = {({ const Value t120450[] = {add(x_57693, Value(0.3)), Value((num(y_57694) - 1.4)), Value(10.8)}; call(G.ring_579, undefined, t120450, uint32_t(3)); }), TX(1973), Value(0.3)}; invoke(t120448, NM(129), SITE(77108), t120449, uint32_t(3)); }); });
(void)({ const Value t120451 = P15_57672; ({ const Value t120452[] = {({ const Value t120453[] = {x_57693, y_57694, Value(10.4)}; call(G.ring_579, undefined, t120453, uint32_t(3)); }), TX(70)}; invoke(t120451, NM(129), SITE(77109), t120452, uint32_t(2)); }); });
(void)({ const Value t120454 = P15_57672; ({ const Value t120455[] = {TX(117), ({ const Value t120456[] = {x_57693, y_57694, Value(9.3)}; call(G.ring_579, undefined, t120456, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t120454, NM(133), SITE(77110), t120455, uint32_t(3)); }); });
(void)({ const Value t120457 = P15_57672; ({ const Value t120458[] = {({ const Value t120459[] = {x_57693, y_57694, Value(9.3)}; call(G.ring_579, undefined, t120459, uint32_t(3)); }), Value((num(y_57694) - 9.3)), add(y_57694, Value(9.3)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.5)}), listed({Value(0.45), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.08)}), listed({Value(0.75), TX(92), Value(0.4)}), listed({Value(1.0), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.35)})})}; invoke(t120457, NM(135), SITE(77111), t120458, uint32_t(4)); }); });
{ double q2_57695 = (-8.0);
for (; (q2_57695 < 8.4); (void)(q2_57695 = (q2_57695 + 1.15))) {
{
double e_57696 = std::sqrt(((9.0 * 9.0) - ({ double t120461 = q2_57695; (t120461 * q2_57695); })));
(void)({ const Value t120462 = P15_57672; ({ const Value t120463[] = {glue({TX(89), add(x_57693, Value(q2_57695)), TX(1), Value((num(y_57694) - e_57696)), TX(69), add(x_57693, Value(q2_57695)), TX(1), add(y_57694, Value(e_57696))}), Value(0.18), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}; invoke(t120462, NM(128), SITE(77112), t120463, uint32_t(4)); }); });
}
} }
(void)({ const Value t120464 = P15_57672; ({ const Value t120465[] = {({ const Value t120466[] = {x_57693, y_57694, Value(2.3)}; call(G.ring_579, undefined, t120466, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)}), Value(0.7)}; invoke(t120464, NM(128), SITE(77113), t120465, uint32_t(4)); }); });
(void)({ const Value t120467 = P15_57672; ({ const Value t120468[] = {({ const Value t120469[] = {x_57693, y_57694, Value(9.7)}; call(G.ring_579, undefined, t120469, uint32_t(3)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t120467, NM(128), SITE(77114), t120468, uint32_t(4)); }); });
}
}
return undefined;
}
// clamp5 19333
Value w8549(const Call& c) { (void)c;     Value v_57844 = c[0]; Value t121286 = c[1]; if (t121286.undef()) t121286 = Value(0.0); Value a2_57845 = t121286; Value t121287 = c[2]; if (t121287.undef()) t121287 = Value(1.0); Value b_57846 = t121287; 
return (less(v_57844, a2_57845, 0) ? a2_57845 : (less(v_57844, b_57846, 1) ? b_57846 : v_57844));
}
// ARM 19713
Value w8567(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57919 = c[0]; 
return listed({({ const Value t121392[] = {get(a2_57919, NM(259), SITE(77450)), Value(6.4), Value(6.0)}; call(G.st_636, undefined, t121392, uint32_t(3)); }), ({ const Value t121393[] = {({ const Value t121394[] = {get(a2_57919, NM(259), SITE(77451)), get(a2_57919, NM(547), SITE(77452)), Value(0.3)}; call(G.at2_635, undefined, t121394, uint32_t(3)); }), Value(6.1), Value(5.8)}; call(G.st_636, undefined, t121393, uint32_t(3)); }), ({ const Value t121395[] = {({ const Value t121396[] = {get(a2_57919, NM(259), SITE(77453)), get(a2_57919, NM(547), SITE(77454)), Value(0.75)}; call(G.at2_635, undefined, t121396, uint32_t(3)); }), Value(5.0), Value(5.0)}; call(G.st_636, undefined, t121395, uint32_t(3)); }), ({ const Value t121397[] = {({ const Value t121398[] = {get(a2_57919, NM(259), SITE(77455)), get(a2_57919, NM(547), SITE(77456)), Value(0.96)}; call(G.at2_635, undefined, t121398, uint32_t(3)); }), Value(4.8), Value(4.7)}; call(G.st_636, undefined, t121397, uint32_t(3)); }), ({ const Value t121399[] = {({ const Value t121400[] = {get(a2_57919, NM(547), SITE(77457)), get(a2_57919, NM(2893), SITE(77458)), Value(0.12)}; call(G.at2_635, undefined, t121400, uint32_t(3)); }), Value(4.8), Value(4.7)}; call(G.st_636, undefined, t121399, uint32_t(3)); }), ({ const Value t121401[] = {({ const Value t121402[] = {get(a2_57919, NM(547), SITE(77459)), get(a2_57919, NM(2893), SITE(77460)), Value(0.4)}; call(G.at2_635, undefined, t121402, uint32_t(3)); }), Value(4.6), Value(4.5)}; call(G.st_636, undefined, t121401, uint32_t(3)); }), ({ const Value t121403[] = {({ const Value t121404[] = {get(a2_57919, NM(547), SITE(77461)), get(a2_57919, NM(2893), SITE(77462)), Value(0.97)}; call(G.at2_635, undefined, t121404, uint32_t(3)); }), Value(3.4), Value(3.4)}; call(G.st_636, undefined, t121403, uint32_t(3)); })});
}
// function 20006
Value w8607(const Call& c) { (void)c;     Value q2_58022 = c[0]; 
return get(q2_58022, NM(268), SITE(77619));
}
// num3 23363
Value w8635(const Call& c) { (void)c;     Value s2_58092 = c[0]; 
return ({ const Value t121774 = ({ const Value t121772 = s2_58092; ({ const Value t121773[] = {TX(1)}; invoke(t121772, NM(20), SITE(77692), t121773, uint32_t(1)); }); }); ({ const Value t121775[] = {global(NM(305), SITE(77693))}; invoke(t121774, NM(16), SITE(77694), t121775, uint32_t(1)); }); });
}
// lumOf 24031
Value w8689(const Call& c) { Globals& G = *now_; (void)c;     Value h4_58248 = c[0]; 
return ({ const Value t122134 = G.lums_721; const Value t122135 = h4_58248; Value t122133 = element(t122134, t122135); if (t122133.none()) { t122133 = Value((({ double t122146 = ({ double t122142 = (num(({ const Value t122136[] = {({ const Value t122137 = h4_58248; ({ const Value t122138[] = {Value(1.0), Value(3.0)}; invoke(t122137, NM(74), SITE(77911), t122138, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77910)), undefined, t122136, uint32_t(2)); })) * 0.3); (t122142 + (num(({ const Value t122139[] = {({ const Value t122140 = h4_58248; ({ const Value t122141[] = {Value(3.0), Value(5.0)}; invoke(t122140, NM(74), SITE(77913), t122141, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77912)), undefined, t122139, uint32_t(2)); })) * 0.59)); }); (t122146 + (num(({ const Value t122143[] = {({ const Value t122144 = h4_58248; ({ const Value t122145[] = {Value(5.0), Value(7.0)}; invoke(t122144, NM(74), SITE(77915), t122145, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77914)), undefined, t122143, uint32_t(2)); })) * 0.11)); }) / 255.0)); put(t122134, t122135, t122133); } t122133; });
}
// box5 28246
Value w8856(const Call& c) { (void)c;     Value x_58961 = c[0]; Value y_58962 = c[1]; Value w_58963 = c[2]; Value h4_58964 = c[3]; Value t126928 = c[4]; if (t126928.undef()) t126928 = Value(0.0); Value r4_58965 = t126928; 
return glue({TX(89), add(Value((num(x_58961) - (num(w_58963) / 2.0))), r4_58965), TX(1), Value((num(y_58962) - (num(h4_58964) / 2.0))), TX(2726), Value((num(w_58963) - (2.0 * num(r4_58965)))), TX(483), r4_58965, TX(484), r4_58965, TX(1), r4_58965, TX(2727), Value((num(h4_58964) - (2.0 * num(r4_58965)))), TX(7252), r4_58965, TX(67), Value((-num(r4_58965))), TX(1), r4_58965, TX(2726), Value(((2.0 * num(r4_58965)) - num(w_58963))), TX(483), Value((-num(r4_58965))), TX(484), Value((-num(r4_58965))), TX(1), Value((-num(r4_58965))), TX(2727), Value(((2.0 * num(r4_58965)) - num(h4_58964))), TX(7252), Value((-num(r4_58965))), TX(67), r4_58965, TX(1), Value((-num(r4_58965))), TX(91)});
}
// rear 30117
Value w8952(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59482 = c[0]; 
(void)({ const Value t130052 = P15_59482; ({ const Value t130053[] = {Value(74.4), Value(32.7), Value(24.6)}; invoke(t130052, NM(150), SITE(80779), t130053, uint32_t(3)); }); });
(void)({ const Value t130054[] = {P15_59482, ({ const Value t130055[] = {G.S25_855}; call(G.hull2_835, undefined, t130055, uint32_t(1)); }), Value(89.0), Value(136.0), made(SHAPE(1471), {Value(0.3)})}; call(G.shell2_839, undefined, t130054, uint32_t(5)); });
(void)({ const Value t130056[] = {P15_59482, ({ const Value t130057[] = {listed({listed({Value(0.0), Value(98.4)}), listed({Value(60.0), Value(98.4), Value(1.0)}), listed({Value(61.6), Value(100.4), Value(1.0)}), listed({Value(55.4), Value(112.0)}), listed({Value(49.0), Value(123.4)}), listed({Value(44.0), Value(128.6)}), listed({Value(38.0), Value(130.4)}), listed({Value(0.0), Value(132.0)})})}; call(G.hull2_835, undefined, t130057, uint32_t(1)); }), ({ const Value t130058[] = {listed({listed({Value(0.0), Value(99.0)}), listed({Value(58.4), Value(99.0), Value(1.0)}), listed({Value(52.6), Value(111.0)}), listed({Value(46.6), Value(122.0)}), listed({Value(42.0), Value(126.6)}), listed({Value(36.0), Value(128.2)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull2_835, undefined, t130058, uint32_t(1)); }), Value(99.0), Value(130.0)}; call(G.pane4_840, undefined, t130056, uint32_t(5)); });
(void)({ const Value t130059 = P15_59482; ({ const Value t130060[] = {TX(9650), TX(70)}; invoke(t130059, NM(116), SITE(80780), t130060, uint32_t(2)); }); });
(void)({ const Value t130061 = P15_59482; ({ const Value t130062[] = {TX(9651), Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}; invoke(t130061, NM(117), SITE(80781), t130062, uint32_t(4)); }); });
Value lidd_59483 = ({ const Value t130063[] = {listed({listed({Value(0.0), Value(68.6)}), listed({Value(38.4), Value(68.6), Value(1.0)}), listed({Value(40.0), Value(80.0)}), listed({Value(41.8), Value(85.4)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull2_835, undefined, t130063, uint32_t(1)); });
(void)({ const Value t130064 = P15_59482; ({ const Value t130065[] = {({ const Value t130066[] = {listed({listed({Value(0.0), Value(86.4)}), listed({Value(42.6), Value(86.6), Value(1.0)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull2_835, undefined, t130066, uint32_t(1)); }), Value(86.0), Value(99.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.6), TX(113), Value(0.55)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t130064, NM(127), SITE(80782), t130065, uint32_t(4)); }); });
(void)({ const Value t130067 = P15_59482; ({ const Value t130068[] = {TX(9652), Value(79.0), Value(86.4), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.55)})})}; invoke(t130067, NM(127), SITE(80783), t130068, uint32_t(4)); }); });
(void)({ const Value t130069 = P15_59482; ({ const Value t130070[] = {TX(9653), Value(0.4), TX(123), Value(0.4)}; invoke(t130069, NM(117), SITE(80784), t130070, uint32_t(4)); }); });
(void)({ const Value t130071 = P15_59482; ({ const Value t130072[] = {TX(287), ({ const Value t130073[] = {Value((-8.6)), Value(93.0), Value(17.2), Value(2.6), Value(0.5)}; call(G.rr_837, undefined, t130073, uint32_t(5)); }), listed({Value(128.0), Value(20.0), Value(20.0)})}; invoke(t130071, NM(133), SITE(80785), t130072, uint32_t(3)); }); });
(void)({ const Value t130074 = P15_59482; ({ const Value t130075[] = {lidd_59483, Value(0.55), TX(123), Value(0.85)}; invoke(t130074, NM(117), SITE(80786), t130075, uint32_t(4)); }); });
(void)({ const Value t130076 = P15_59482; ({ const Value t130077[] = {TX(9654), Value(0.55), TX(123), Value(0.8)}; invoke(t130076, NM(128), SITE(80787), t130077, uint32_t(4)); }); });
(void)({ const Value t130078 = P15_59482; ({ const Value t130079[] = {({ const Value t130080[] = {Value(29.0), Value(81.6), Value(1.9)}; call(G.el_838, undefined, t130080, uint32_t(3)); }), TX(70)}; invoke(t130078, NM(116), SITE(80788), t130079, uint32_t(2)); }); });
(void)({ const Value t130081 = P15_59482; ({ const Value t130082[] = {({ const Value t130083[] = {Value(29.0), Value(81.6), Value(1.4)}; call(G.el_838, undefined, t130083, uint32_t(3)); }), TX(116)}; invoke(t130081, NM(116), SITE(80789), t130082, uint32_t(2)); }); });
(void)({ const Value t130084 = P15_59482; ({ const Value t130085[] = {({ const Value t130086[] = {Value(72.0), Value(81.4), Value(11.0)}; call(G.el_838, undefined, t130086, uint32_t(3)); }), TX(70)}; invoke(t130084, NM(129), SITE(80790), t130085, uint32_t(2)); }); });
(void)({ const Value t130087 = P15_59482; ({ const Value t130088[] = {TX(60), ({ const Value t130089[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_838, undefined, t130089, uint32_t(3)); }), listed({Value(160.0), Value(26.0), Value(24.0)})}; invoke(t130087, NM(133), SITE(80791), t130088, uint32_t(3)); }); });
(void)({ const Value t130090 = P15_59482; ({ const Value t130091[] = {({ const Value t130092[] = {Value(51.0), Value(78.8), Value(8.7)}; call(G.el_838, undefined, t130092, uint32_t(3)); }), TX(70)}; invoke(t130090, NM(129), SITE(80792), t130091, uint32_t(2)); }); });
(void)({ const Value t130093 = P15_59482; ({ const Value t130094[] = {TX(279), ({ const Value t130095[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_838, undefined, t130095, uint32_t(3)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t130093, NM(133), SITE(80793), t130094, uint32_t(3)); }); });
if (!truthy(({ const Value t130096[] = {P15_59482, TX(279)}; call(G.on_841, undefined, t130096, uint32_t(2)); }))) {
{
(void)({ const Value t130097 = P15_59482; ({ const Value t130098[] = {({ const Value t130099[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_838, undefined, t130099, uint32_t(3)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.5)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t130097, NM(135), SITE(80794), t130098, uint32_t(4)); }); });
(void)({ const Value t130100 = P15_59482; ({ const Value t130101[] = {({ const Value t130102[] = {Value(72.0), Value(81.4), Value(5.4)}; call(G.el_838, undefined, t130102, uint32_t(3)); }), listed({Value(112.0), Value(16.0), Value(16.0)})}; invoke(t130100, NM(129), SITE(80795), t130101, uint32_t(2)); }); });
(void)({ const Value t130103 = P15_59482; ({ const Value t130104[] = {({ const Value t130105[] = {Value(72.0), Value(81.4), Value(7.8)}; call(G.el_838, undefined, t130105, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(12.0), Value(12.0)}), Value(0.6)}; invoke(t130103, NM(128), SITE(80796), t130104, uint32_t(4)); }); });
(void)({ const Value t130106 = P15_59482; ({ const Value t130107[] = {({ const Value t130108[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_838, undefined, t130108, uint32_t(3)); }), Value(70.0), Value(87.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t130106, NM(135), SITE(80797), t130107, uint32_t(4)); }); });
}
}
(void)({ const Value t130109 = P15_59482; ({ const Value t130110[] = {({ const Value t130111[] = {Value(51.0), Value(78.8), Value(4.9)}; call(G.el_838, undefined, t130111, uint32_t(3)); }), listed({Value(96.0), Value(12.0), Value(12.0)})}; invoke(t130109, NM(129), SITE(80798), t130110, uint32_t(2)); }); });
(void)({ const Value t130112 = P15_59482; ({ const Value t130113[] = {TX(143), ({ const Value t130114[] = {Value(51.0), Value(78.8), Value(4.4)}; call(G.el_838, undefined, t130114, uint32_t(3)); })}; invoke(t130112, NM(133), SITE(80799), t130113, uint32_t(2)); }); });
(void)({ const Value t130115 = P15_59482; ({ const Value t130116[] = {TX(9655), TX(92), Value(0.35)}; invoke(t130115, NM(129), SITE(80800), t130116, uint32_t(3)); }); });
(void)({ const Value t130117 = P15_59482; ({ const Value t130118[] = {TX(9656), TX(92), Value(0.3)}; invoke(t130117, NM(129), SITE(80801), t130118, uint32_t(3)); }); });
(void)({ const Value t130119 = P15_59482; ({ const Value t130120[] = {({ const Value t130121[] = {listed({listed({Value(0.0), Value(57.0)}), listed({Value(88.8), Value(57.0), Value(1.0)}), listed({Value(88.4), Value(65.8), Value(1.0)}), listed({Value(42.0), Value(65.4)}), listed({Value(38.4), Value(67.8), Value(1.0)}), listed({Value(0.0), Value(67.8)})})}; call(G.hull2_835, undefined, t130121, uint32_t(1)); }), Value(57.0), Value(68.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.3), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t130119, NM(127), SITE(80802), t130120, uint32_t(4)); }); });
(void)({ const Value t130122 = P15_59482; ({ const Value t130123[] = {({ const Value t130124[] = {listed({listed({Value(0.0), Value(48.0)}), listed({Value(89.0), Value(48.0), Value(1.0)}), listed({Value(89.0), Value(57.4), Value(1.0)}), listed({Value(0.0), Value(57.4)})})}; call(G.hull2_835, undefined, t130124, uint32_t(1)); }), Value(48.0), Value(57.4), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.85), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.5)})})}; invoke(t130122, NM(127), SITE(80803), t130123, uint32_t(4)); }); });
(void)({ const Value t130125 = P15_59482; ({ const Value t130126[] = {TX(9657), Value(0.4), TX(123), Value(0.45)}; invoke(t130125, NM(117), SITE(80804), t130126, uint32_t(4)); }); });
(void)({ const Value t130127 = P15_59482; ({ const Value t130128[] = {TX(9658), TX(70)}; invoke(t130127, NM(116), SITE(80805), t130128, uint32_t(2)); }); });
(void)({ const Value t130129[] = {P15_59482, TX(144), ({ const Value t130130[] = {Value((-36.8)), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_837, undefined, t130130, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; call(G.one2_844, undefined, t130129, uint32_t(4)); });
(void)({ const Value t130131 = P15_59482; ({ const Value t130132[] = {({ const Value t130133[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_837, undefined, t130133, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t130131, NM(116), SITE(80806), t130132, uint32_t(2)); }); });
(void)({ const Value t130134 = P15_59482; ({ const Value t130135[] = {({ const Value t130136[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_837, undefined, t130136, uint32_t(5)); }), Value(0.35), TX(70), Value(0.55)}; invoke(t130134, NM(117), SITE(80807), t130135, uint32_t(4)); }); });
{ double x_59485 = 23.0;
for (; (x_59485 < 36.0); (void)(x_59485 = (x_59485 + 1.9))) {
(void)({ const Value t130138 = P15_59482; ({ const Value t130139[] = {glue({TX(89), Value(x_59485), TX(9659), Value(x_59485), TX(9660)}), Value(0.2), TX(70), Value(0.3)}; invoke(t130138, NM(128), SITE(80808), t130139, uint32_t(4)); }); });
} }
for (Walk t130140(listed({Value(44.7), Value(46.4), Value(48.1)})); t130140.next();) { Value y_59486 = t130140.now();
(void)({ const Value t130141 = P15_59482; ({ const Value t130142[] = {glue({TX(9661), y_59486, TX(9662), y_59486}), Value(0.2), TX(70), Value(0.3)}; invoke(t130141, NM(128), SITE(80809), t130142, uint32_t(4)); }); });
}
(void)({ const Value t130143 = P15_59482; ({ const Value t130144[] = {Value(0.0), Value(41.4), Value(33.0), Value(16.4)}; invoke(t130143, NM(136), SITE(80810), t130144, uint32_t(4)); }); });
Value du_59484 = TX(9663);
(void)({ const Value t130145 = P15_59482; ({ const Value t130146[] = {TX(9664), TX(70)}; invoke(t130145, NM(116), SITE(80811), t130146, uint32_t(2)); }); });
(void)({ const Value t130147 = P15_59482; ({ const Value t130148[] = {du_59484, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t130147, NM(116), SITE(80812), t130148, uint32_t(2)); }); });
(void)({ const Value t130149 = P15_59482; ({ const Value t130150[] = {du_59484, Value(20.0), Value(35.6), listed({listed({Value(0.0), TX(70), Value(0.9)}), listed({Value(0.35), TX(70), Value(0.2)}), listed({Value(0.8), listed({Value(74.0), Value(80.0), Value(85.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)})})}; invoke(t130149, NM(127), SITE(80813), t130150, uint32_t(4)); }); });
(void)({ const Value t130151 = P15_59482; ({ const Value t130152[] = {TX(9665), TX(70)}; invoke(t130151, NM(116), SITE(80814), t130152, uint32_t(2)); }); });
(void)({ const Value t130153 = P15_59482; ({ const Value t130154[] = {TX(9666), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t130153, NM(129), SITE(80815), t130154, uint32_t(2)); }); });
(void)({ const Value t130155 = P15_59482; ({ const Value t130156[] = {TX(9667), Value(0.4), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t130155, NM(128), SITE(80816), t130156, uint32_t(4)); }); });
(void)({ const Value t130157 = P15_59482; ({ const Value t130158[] = {TX(9668), listed({Value(48.0), Value(52.0), Value(56.0)})}; invoke(t130157, NM(116), SITE(80817), t130158, uint32_t(2)); }); });
(void)({ const Value t130159 = P15_59482; ({ const Value t130160[] = {TX(9669), TX(120)}; invoke(t130159, NM(129), SITE(80818), t130160, uint32_t(2)); }); });
(void)({ const Value t130161 = P15_59482; ({ const Value t130162[] = {TX(9669), Value(14.0), Value(23.4), listed({listed({Value(0.0), TX(1973), Value(0.8)}), listed({Value(0.6), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t130161, NM(135), SITE(80819), t130162, uint32_t(4)); }); });
(void)({ const Value t130163 = P15_59482; ({ const Value t130164[] = {TX(9670), Value(0.5), TX(123), Value(0.8)}; invoke(t130163, NM(128), SITE(80820), t130164, uint32_t(4)); }); });
(void)({ const Value t130165 = P15_59482; ({ const Value t130166[] = {TX(9671), TX(70)}; invoke(t130165, NM(116), SITE(80821), t130166, uint32_t(2)); }); });
for (Walk t130167(listed({Value((-48.0)), Value((-38.4))})); t130167.next();) { Value x_59487 = t130167.now();
{
(void)({ const Value t130168 = P15_59482; ({ const Value t130169[] = {x_59487, Value(26.6), Value(4.6), Value(4.6), Value(false)}; invoke(t130168, NM(153), SITE(80822), t130169, uint32_t(5)); }); });
(void)({ const Value t130170 = P15_59482; ({ const Value t130171[] = {({ const Value t130172[] = {x_59487, Value(26.6), Value(4.2), Value(4.2)}; call(G.el_838, undefined, t130172, uint32_t(4)); }), Value(0.6), TX(116), Value(0.7)}; invoke(t130170, NM(117), SITE(80823), t130171, uint32_t(4)); }); });
}
}
if (!truthy(get(get(P15_59482, NM(171), SITE(80824)), NM(1194), SITE(80825)))) {
{
(void)({ const Value t130173 = P15_59482; ({ const Value t130174[] = {TX(9672), TX(120)}; invoke(t130173, NM(129), SITE(80826), t130174, uint32_t(2)); }); });
(void)({ const Value t130175 = P15_59482; ({ const Value t130176[] = {TX(9672), Value(97.0), Value(113.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.8), TX(1973), Value(0.4)}), listed({Value(1.0), TX(1973), Value(0.8)})})}; invoke(t130175, NM(135), SITE(80827), t130176, uint32_t(4)); }); });
(void)({ const Value t130177 = P15_59482; ({ const Value t130178[] = {TX(9673), Value(0.4), TX(123), Value(0.7)}; invoke(t130177, NM(128), SITE(80828), t130178, uint32_t(4)); }); });
(void)({ const Value t130179 = P15_59482; ({ const Value t130180[] = {TX(9674), TX(281)}; invoke(t130179, NM(116), SITE(80829), t130180, uint32_t(2)); }); });
(void)({ const Value t130181 = P15_59482; ({ const Value t130182[] = {TX(9675), Value(113.0), Value(118.0), listed({listed({Value(0.0), TX(1973), Value(0.85)}), listed({Value(0.45), TX(120), Value(0.8)}), listed({Value(1.0), TX(281), Value(0.7)})})}; invoke(t130181, NM(127), SITE(80830), t130182, uint32_t(4)); }); });
(void)({ const Value t130183 = P15_59482; ({ const Value t130184[] = {TX(9676), Value(117.6), Value(121.0), listed({listed({Value(0.0), listed({Value(30.0), Value(34.0), Value(37.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(97.0)})})})}; invoke(t130183, NM(127), SITE(80831), t130184, uint32_t(4)); }); });
(void)({ const Value t130185 = P15_59482; ({ const Value t130186[] = {TX(9677), Value(0.4), TX(123), Value(0.8)}; invoke(t130185, NM(117), SITE(80832), t130186, uint32_t(4)); }); });
Value pl_59488 = TX(9678);
(void)({ const Value t130187 = P15_59482; ({ const Value t130188[] = {pl_59488, TX(120)}; invoke(t130187, NM(129), SITE(80833), t130188, uint32_t(2)); }); });
(void)({ const Value t130189 = P15_59482; ({ const Value t130190[] = {pl_59488, Value(109.0), Value(122.0), listed({listed({Value(0.0), TX(1973), Value(0.6)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t130189, NM(135), SITE(80834), t130190, uint32_t(4)); }); });
(void)({ const Value t130191 = P15_59482; ({ const Value t130192[] = {pl_59488, Value(0.4), TX(123), Value(0.7)}; invoke(t130191, NM(128), SITE(80835), t130192, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 31336
Value w8994(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59745 = c[0]; 
(void)({ const Value t132173 = P15_59745; ({ const Value t132174[] = {Value(78.4), Value(33.9), Value(24.0)}; invoke(t132173, NM(150), SITE(81602), t132174, uint32_t(3)); }); });
(void)({ const Value t132175 = P15_59745; ({ const Value t132176[] = {TX(10055), TX(70)}; invoke(t132175, NM(116), SITE(81603), t132176, uint32_t(2)); }); });
Value s2_59746 = TX(10056);
(void)({ const Value t132177 = P15_59745; ({ const Value t132178[] = {s2_59746, listed({Value(66.0), Value(66.0), Value(68.0)})}; invoke(t132177, NM(116), SITE(81604), t132178, uint32_t(2)); }); });
(void)({ const Value t132179 = P15_59745; ({ const Value t132180[] = {s2_59746, Value(20.8), Value(28.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.7)})})}; invoke(t132179, NM(127), SITE(81605), t132180, uint32_t(4)); }); });
(void)({ const Value t132181 = P15_59745; ({ const Value t132182[] = {s2_59746, Value(0.4), TX(70), Value(0.8)}; invoke(t132181, NM(117), SITE(81606), t132182, uint32_t(4)); }); });
Value half6_59747 = listed({listed({Value(50.6), Value(25.0), Value(1.0)}), listed({Value(62.0), Value(25.0)}), listed({Value(76.0), Value(26.4)}), listed({Value(84.0), Value(29.4)}), listed({Value(88.8), Value(36.4)}), listed({Value(90.3), Value(46.0)}), listed({Value(90.75), Value(56.0)}), listed({Value(90.6), Value(66.0)}), listed({Value(88.4), Value(75.0)}), listed({Value(83.0), Value(82.0)}), listed({Value(75.4), Value(88.0)}), listed({Value(69.4), Value(97.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})}); Value o_59748 = ({ Arr* t132183 = array(7); t132183->push(listed({Value(0.0), Value(27.4)})); t132183->push(listed({Value(33.0), Value(27.4), Value(1.0)})); t132183->push(listed({Value(35.6), Value(30.8)})); t132183->push(listed({Value(42.0), Value(33.4)})); t132183->push(listed({Value(47.6), Value(31.2)})); t132183->push(listed({Value(50.0), Value(27.0)})); spread(t132183, half6_59747); Value{t132183}; });
(void)({ const Value t132184[] = {P15_59745, ({ const Value t132185[] = {o_59748}; call(G.hull2_835, undefined, t132185, uint32_t(1)); }), Value(90.75), Value(131.5), made(SHAPE(1472), {Value(0.5), Value(0.4)})}; call(G.shell2_839, undefined, t132184, uint32_t(5)); });
(void)({ const Value t132186[] = {P15_59745, TX(10057), Value(65.0), Value(91.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.28)}), listed({Value(0.78), TX(281), Value(0.12)}), listed({Value(1.0), TX(1973), Value(0.5)})})}; call(G.side3_843, undefined, t132186, uint32_t(5)); });
(void)({ const Value t132187 = P15_59745; ({ const Value t132188[] = {TX(10058), Value(0.5), TX(113), Value(0.25)}; invoke(t132187, NM(117), SITE(81607), t132188, uint32_t(4)); }); });
Value g_59749 = ({ const Value t132189[] = {listed({listed({Value(0.0), Value(101.8)}), listed({Value(44.0), Value(102.0)}), listed({Value(49.4), Value(103.4)}), listed({Value(50.6), Value(107.0)}), listed({Value(49.4), Value(117.0)}), listed({Value(47.8), Value(123.4), Value(1.0)}), listed({Value(30.0), Value(125.4)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull2_835, undefined, t132189, uint32_t(1)); });
(void)({ const Value t132190 = P15_59745; ({ const Value t132191[] = {g_59749, TX(70)}; invoke(t132190, NM(116), SITE(81608), t132191, uint32_t(2)); }); });
Value q2_59750 = ({ const Value t132192[] = {listed({listed({Value(0.0), Value(103.0)}), listed({Value(43.6), Value(103.2)}), listed({Value(48.2), Value(104.4)}), listed({Value(49.4), Value(107.4)}), listed({Value(48.2), Value(116.6)}), listed({Value(46.8), Value(122.4), Value(1.0)}), listed({Value(30.0), Value(124.4)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull2_835, undefined, t132192, uint32_t(1)); });
(void)({ const Value t132193 = P15_59745; ({ const Value t132194[] = {q2_59750, Value(103.0), Value(125.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t132193, NM(127), SITE(81609), t132194, uint32_t(4)); }); });
{ double y_59754 = 105.0;
for (; (y_59754 < 123.0); (void)(y_59754 = (y_59754 + 1.7))) {
(void)({ const Value t132196 = P15_59745; ({ const Value t132197[] = {glue({TX(7428), Value(y_59754), TX(10059), Value(y_59754)}), Value(0.15), TX(70), Value(0.4)}; invoke(t132196, NM(117), SITE(81610), t132197, uint32_t(4)); }); });
} }
(void)({ const Value t132198 = P15_59745; ({ const Value t132199[] = {TX(10060), TX(70)}; invoke(t132198, NM(116), SITE(81611), t132199, uint32_t(2)); }); });
(void)({ const Value t132200 = P15_59745; ({ const Value t132201[] = {TX(10061), Value(0.4), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t132200, NM(117), SITE(81612), t132201, uint32_t(4)); }); });
(void)({ const Value t132202 = P15_59745; ({ const Value t132203[] = {({ const Value t132204[] = {Value((-0.8)), Value(125.4), Value(1.6), Value(2.0), Value(0.4)}; call(G.rr_837, undefined, t132204, uint32_t(5)); }), TX(70)}; invoke(t132202, NM(116), SITE(81613), t132203, uint32_t(2)); }); });
(void)({ const Value t132205 = P15_59745; ({ const Value t132206[] = {TX(10062), Value(0.45), TX(123), Value(0.7)}; invoke(t132205, NM(128), SITE(81614), t132206, uint32_t(4)); }); });
(void)({ const Value t132207 = P15_59745; ({ const Value t132208[] = {({ const Value t132209[] = {listed({listed({Value(0.0), Value(84.6)}), listed({Value(55.0), Value(83.0), Value(1.0)}), listed({Value(66.0), Value(98.0), Value(1.0)}), listed({Value(48.0), Value(100.6)}), listed({Value(0.0), Value(101.4)})})}; call(G.hull2_835, undefined, t132209, uint32_t(1)); }), Value(83.0), Value(101.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.6), TX(113), Value(0.15)}), listed({Value(0.75), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t132207, NM(127), SITE(81615), t132208, uint32_t(4)); }); });
(void)({ const Value t132210 = P15_59745; ({ const Value t132211[] = {TX(10063), Value(0.4), TX(281), Value(0.5)}; invoke(t132210, NM(117), SITE(81616), t132211, uint32_t(4)); }); });
(void)({ const Value t132212 = P15_59745; ({ const Value t132213[] = {TX(10064), Value(0.9), TX(70), Value(0.85)}; invoke(t132212, NM(117), SITE(81617), t132213, uint32_t(4)); }); });
(void)({ const Value t132214 = P15_59745; ({ const Value t132215[] = {TX(10065), Value(0.6), TX(70), Value(0.8)}; invoke(t132214, NM(128), SITE(81618), t132215, uint32_t(4)); }); });
Value t_59751 = TX(10066);
(void)({ const Value t132216 = P15_59745; ({ const Value t132217[] = {t_59751, listed({Value(70.0), Value(10.0), Value(14.0)})}; invoke(t132216, NM(129), SITE(81619), t132217, uint32_t(2)); }); });
(void)({ const Value t132218 = P15_59745; ({ const Value t132219[] = {TX(60), TX(10067), listed({Value(168.0), Value(22.0), Value(28.0)})}; invoke(t132218, NM(133), SITE(81620), t132219, uint32_t(3)); }); });
(void)({ const Value t132220 = P15_59745; ({ const Value t132221[] = {TX(279), TX(10068), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t132220, NM(133), SITE(81621), t132221, uint32_t(3)); }); });
(void)({ const Value t132222 = P15_59745; ({ const Value t132223[] = {TX(279), TX(10069), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t132222, NM(133), SITE(81622), t132223, uint32_t(3)); }); });
if (!truthy(({ const Value t132224[] = {P15_59745, TX(279)}; call(G.on_841, undefined, t132224, uint32_t(2)); }))) {
{
(void)({ const Value t132225 = P15_59745; ({ const Value t132226[] = {TX(10067), Value(79.0), Value(93.0), listed({listed({Value(0.0), listed({Value(255.0), Value(90.0), Value(80.0)}), Value(0.35)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t132225, NM(135), SITE(81623), t132226, uint32_t(4)); }); });
}
}
{ double i_59755 = 0.0;
for (; (i_59755 < 6.0); (i_59755 = (i_59755 + 1.0))) {
(void)({ const Value t132228 = P15_59745; ({ const Value t132229[] = {glue({TX(89), Value((56.0 + (i_59755 * 1.6))), TX(1), Value((82.0 + (i_59755 * 1.7))), TX(124), Value((60.0 + i_59755)), TX(1), Value((83.0 + (i_59755 * 1.4))), TX(67), Value((64.0 + (i_59755 * 0.4))), TX(1), Value((83.4 + (i_59755 * 1.3))), TX(67), Value((70.0 - (i_59755 * 0.3))), TX(1), Value((82.6 + (i_59755 * 1.4)))}), Value(0.22), listed({Value(70.0), Value(8.0), Value(12.0)}), Value(0.5)}; invoke(t132228, NM(128), SITE(81624), t132229, uint32_t(4)); }); });
} }
(void)({ const Value t132230 = P15_59745; ({ const Value t132231[] = {t_59751, Value(0.4), TX(70), Value(0.7)}; invoke(t132230, NM(128), SITE(81625), t132231, uint32_t(4)); }); });
Value r4_59752 = TX(10070);
(void)({ const Value t132232 = P15_59745; ({ const Value t132233[] = {r4_59752, TX(281), Value(0.6)}; invoke(t132232, NM(129), SITE(81626), t132233, uint32_t(3)); }); });
(void)({ const Value t132234 = P15_59745; ({ const Value t132235[] = {TX(144), TX(10071), listed({Value(206.0), Value(208.0), Value(204.0)})}; invoke(t132234, NM(133), SITE(81627), t132235, uint32_t(3)); }); });
(void)({ const Value t132236 = P15_59745; ({ const Value t132237[] = {TX(143), TX(10072), listed({Value(176.0), Value(176.0), Value(170.0)})}; invoke(t132236, NM(133), SITE(81628), t132237, uint32_t(3)); }); });
for (Walk t132238(listed({Value(50.0), Value(53.0), Value(56.0)})); t132238.next();) { Value x_59756 = t132238.now();
(void)({ const Value t132239 = P15_59745; ({ const Value t132240[] = {glue({TX(89), x_59756, TX(10073), x_59756, TX(1), Value((58.4 - ((num(x_59756) - 47.0) * 0.08)))}), Value(0.22), listed({Value(96.0), Value(92.0), Value(84.0)}), Value(0.6)}; invoke(t132239, NM(128), SITE(81629), t132240, uint32_t(4)); }); });
}
Value f3_59753 = TX(10074);
(void)({ const Value t132241 = P15_59745; ({ const Value t132242[] = {f3_59753, Value(52.4), Value(75.2), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.2), TX(281), Value(0.15)}), listed({Value(0.7), TX(281), Value(0.5)}), listed({Value(1.0), TX(1973), Value(0.9)})})}; invoke(t132241, NM(127), SITE(81630), t132242, uint32_t(4)); }); });
(void)({ const Value t132243 = P15_59745; ({ const Value t132244[] = {f3_59753, Value(0.4), TX(123), Value(0.6)}; invoke(t132243, NM(117), SITE(81631), t132244, uint32_t(4)); }); });
(void)({ const Value t132245 = P15_59745; ({ const Value t132246[] = {({ const Value t132247[] = {Value((-16.0)), Value(73.0), Value(32.0), Value(1.4), Value(0.5)}; call(G.rr_837, undefined, t132247, uint32_t(5)); }), TX(70)}; invoke(t132245, NM(116), SITE(81632), t132246, uint32_t(2)); }); });
(void)({ const Value t132248 = P15_59745; ({ const Value t132249[] = {Value(0.0), Value(63.8), Value(33.0), Value(16.4)}; invoke(t132248, NM(136), SITE(81633), t132249, uint32_t(4)); }); });
(void)({ const Value t132250 = P15_59745; ({ const Value t132251[] = {TX(10075), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t132250, NM(129), SITE(81634), t132251, uint32_t(2)); }); });
(void)({ const Value t132252 = P15_59745; ({ const Value t132253[] = {TX(10076), Value(0.5), TX(123), Value(0.8)}; invoke(t132252, NM(128), SITE(81635), t132253, uint32_t(4)); }); });
(void)({ const Value t132254 = P15_59745; ({ const Value t132255[] = {({ const Value t132256[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_838, undefined, t132256, uint32_t(3)); }), listed({Value(52.0), Value(50.0), Value(48.0)})}; invoke(t132254, NM(129), SITE(81636), t132255, uint32_t(2)); }); });
(void)({ const Value t132257 = P15_59745; ({ const Value t132258[] = {({ const Value t132259[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_838, undefined, t132259, uint32_t(3)); }), listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t132257, NM(129), SITE(81637), t132258, uint32_t(2)); }); });
(void)({ const Value t132260 = P15_59745; ({ const Value t132261[] = {({ const Value t132262[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_838, undefined, t132262, uint32_t(3)); }), Value(20.0), Value(31.0), listed({listed({Value(0.0), listed({Value(90.0), Value(82.0), Value(70.0)}), Value(0.7)}), listed({Value(0.5), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.45)})})}; invoke(t132260, NM(135), SITE(81638), t132261, uint32_t(4)); }); });
(void)({ const Value t132263 = P15_59745; ({ const Value t132264[] = {({ const Value t132265[] = {Value(41.8), Value(25.6), Value(4.4)}; call(G.el_838, undefined, t132265, uint32_t(3)); }), TX(70)}; invoke(t132263, NM(129), SITE(81639), t132264, uint32_t(2)); }); });
(void)({ const Value t132266 = P15_59745; ({ const Value t132267[] = {({ const Value t132268[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_838, undefined, t132268, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t132266, NM(128), SITE(81640), t132267, uint32_t(4)); }); });
(void)({ const Value t132269 = P15_59745; ({ const Value t132270[] = {TX(10077), Value(0.35), TX(123), Value(0.4)}; invoke(t132269, NM(128), SITE(81641), t132270, uint32_t(4)); }); });
return undefined;
}
// p 32028
Value f9029(double r4_59971, double t_59972, double c2_59967, double s2_59968) { 
return glue({({ const Value t133319 = Value(((r4_59971 * c2_59967) - (t_59972 * s2_59968))); ({ const Value t133320[] = {Value(2.0)}; invoke(t133319, NM(437), SITE(82054), t133320, uint32_t(1)); }); }), TX(1), ({ const Value t133321 = Value(((r4_59971 * s2_59968) + (t_59972 * c2_59967))); ({ const Value t133322[] = {Value(2.0)}; invoke(t133321, NM(437), SITE(82055), t133322, uint32_t(1)); }); })});
}
// bonnet 32630
Value w9045(const Call& c) { (void)c;     Value P15_60122 = c[0]; 
Value N8_60123 = TX(10509);
(void)({ const Value t134354 = P15_60122; ({ const Value t134355[] = {N8_60123, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t134354, NM(127), SITE(82472), t134355, uint32_t(4)); }); });
(void)({ const Value t134356 = P15_60122; ({ const Value t134357[] = {TX(10510), Value(0.4), TX(123), Value(0.6)}; invoke(t134356, NM(117), SITE(82473), t134357, uint32_t(4)); }); });
(void)({ const Value t134358 = P15_60122; ({ const Value t134359[] = {TX(10511), Value((-18.0)), Value((-10.4)), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t134358, NM(127), SITE(82474), t134359, uint32_t(4)); }); });
(void)({ const Value t134360 = P15_60122; ({ const Value t134361[] = {TX(10512), Value(0.5), TX(281), Value(0.5)}; invoke(t134360, NM(117), SITE(82475), t134361, uint32_t(4)); }); });
(void)({ const Value t134362 = P15_60122; ({ const Value t134363[] = {TX(10513), TX(70), Value(0.85)}; invoke(t134362, NM(116), SITE(82476), t134363, uint32_t(3)); }); });
return undefined;
}
// draw 35030
Value w9132(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60703 = c[0]; 
Value c2_60704 = listed({Value(186.0), Value(192.0), Value(196.0)});
for (Walk t138839(listed({listed({listed({Value((-2.6)), Value(1.0)}), listed({Value((-16.6)), Value(4.0)})}), listed({listed({Value(2.6), Value(1.0)}), listed({Value(16.6), Value(4.0)})}), listed({listed({Value(0.0), Value((-2.8))}), listed({Value(0.0), Value((-16.6))})})})); t138839.next();) { Value q2_60705 = t138839.now();
{
(void)({ const Value t138840[] = {P15_60703, q2_60705, Value(5.0), Value(4.0), c2_60704}; call(G.spoke2_749, undefined, t138840, uint32_t(5)); });
const Value t138841 = listOf(q2_60705); const Value t138842 = listOf(element(t138841, 0.0)); Value a2_60706 = element(t138842, 0.0); Value b_60707 = element(t138842, 1.0); const Value t138843 = listOf(element(t138841, 1.0)); Value d_60708 = element(t138843, 0.0); Value e_60709 = element(t138843, 1.0);
(void)({ const Value t138844 = P15_60703; ({ const Value t138845[] = {glue({TX(89), Value((num(a2_60706) * 1.8)), TX(1), Value(({ double t138846 = (num(b_60707) * 1.8); (t138846 + (truthy(a2_60706) ? 0.4 : 0.0)); })), TX(69), Value((num(d_60708) * 0.86)), TX(1), Value(({ double t138847 = (num(e_60709) * 0.86); (t138847 + (truthy(a2_60706) ? 0.4 : 0.0)); }))}), Value(1.1), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t138844, NM(117), SITE(84071), t138845, uint32_t(4)); }); });
}
}
(void)({ const Value t138848[] = {P15_60703, Value(17.4), Value(2.7), listed({Value(150.0), Value(26.0), Value(32.0)})}; call(G.rim_748, undefined, t138848, uint32_t(4)); });
(void)({ const Value t138849 = P15_60703; ({ const Value t138850[] = {({ const Value t138851[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov4_741, undefined, t138851, uint32_t(3)); }), c2_60704}; invoke(t138849, NM(116), SITE(84072), t138850, uint32_t(2)); }); });
(void)({ const Value t138852 = P15_60703; ({ const Value t138853[] = {({ const Value t138854[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov4_741, undefined, t138854, uint32_t(3)); }), Value((-4.6)), Value(4.6), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138852, NM(127), SITE(84073), t138853, uint32_t(4)); }); });
(void)({ const Value t138855 = P15_60703; ({ const Value t138856[] = {({ const Value t138857[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov4_741, undefined, t138857, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t138855, NM(117), SITE(84074), t138856, uint32_t(4)); }); });
{ double i_60710 = 0.0;
for (; (i_60710 < 6.0); (i_60710 = (i_60710 + 1.0))) {
{
double t_60711 = ((i_60710 * M_PI) / 3.0);
(void)({ const Value t138859 = P15_60703; ({ const Value t138860[] = {({ const Value t138861[] = {Value((std::cos(t_60711) * 3.8)), Value((std::sin(t_60711) * 3.8)), Value(0.4)}; call(G.ov4_741, undefined, t138861, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t138859, NM(116), SITE(84075), t138860, uint32_t(2)); }); });
}
} }
(void)({ const Value t138862 = P15_60703; ({ const Value t138863[] = {({ const Value t138864[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov4_741, undefined, t138864, uint32_t(3)); }), listed({Value(230.0), Value(200.0), Value(40.0)})}; invoke(t138862, NM(116), SITE(84076), t138863, uint32_t(2)); }); });
(void)({ const Value t138865 = P15_60703; ({ const Value t138866[] = {({ const Value t138867[] = {Value(0.0), Value(0.2), Value(1.5), Value(1.7)}; call(G.ov4_741, undefined, t138867, uint32_t(4)); }), listed({Value(30.0), Value(78.0), Value(48.0)})}; invoke(t138865, NM(116), SITE(84077), t138866, uint32_t(2)); }); });
return undefined;
}
// function 35598
Value w9214(const Call& c) { (void)c;   const Value s2_61157 = c.fn->held_()[0];  Value i_61158 = c[0]; 
return ({ const Value t139832[] = {({ const Value t139833 = s2_61157; ({ const Value t139834[] = {i_61158, add(i_61158, Value(2.0))}; invoke(t139833, NM(74), SITE(84249), t139834, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(84248)), undefined, t139832, uint32_t(2)); });
}
// VINES 39622
Value w9498(const Call& c) { Globals& G = *now_; (void)c;     Value doy_62410 = c[0]; 
Value go4_62411 = ({ const Value t143606[] = {doy_62410, Value(268.0), Value(292.0)}; call(G.ease_267, undefined, t143606, uint32_t(3)); }); Value off3_62412 = ({ const Value t143607[] = {doy_62410, Value(312.0), Value(326.0)}; call(G.ease_267, undefined, t143607, uint32_t(3)); }); double up6_62413 = ({ Value t143609 = ({ const Value t143608[] = {doy_62410, Value(112.0), Value(150.0)}; call(G.ease_267, undefined, t143608, uint32_t(3)); }); (num(t143609) * (1.0 - num(off3_62412))); }); Value l_62414 = listed({listed({Value(129.0), Value(149.0), Value(89.0)}), listed({Value(114.0), Value(134.0), Value(79.0)}), listed({Value(143.0), Value(156.0), Value(95.0)})}); Value g_62415 = listed({listed({Value(190.0), Value(154.0), Value(62.0)}), listed({Value(168.0), Value(128.0), Value(56.0)}), listed({Value(148.0), Value(145.0), Value(90.0)})});
return Value(function(w9499, "", 1, {l_62414, g_62415, go4_62411, Value(up6_62413)}, 2));
}
// stadium 40734
Value w9604(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63031 = c[0]; Value i_63032 = c[1]; Value T6_63033 = c[2]; 
Value P15_63034 = f419(K2_63031, T6_63033, made(SHAPE(1523), {Value(1.0)})); double W9_63035 = 104.0; bool day62_63036 = (Jmod(num(({ Value t145089 = get(get(K2_63031, NM(515), SITE(87372)), NM(576), SITE(87373)); add(t145089, Value(double(i32((num(get(get(K2_63031, NM(268), SITE(87374)), NM(174), SITE(87375))) / 24.0)) | i32(0.0)))); })), 7.0) == 5.0); bool game_63037 = (((day62_63036 && less(get(K2_63031, NM(633), SITE(87376)), Value(13.0), 1)) && less(get(K2_63031, NM(633), SITE(87377)), Value(19.0), 0)) || (((Jmod(double(i32(num(get(get(K2_63031, NM(515), SITE(87378)), NM(576), SITE(87379)))) | i32(0.0)), 7.0) == 2.0) && less(get(K2_63031, NM(633), SITE(87380)), Value(18.0), 1)) && less(get(K2_63031, NM(633), SITE(87381)), Value(23.0), 0))); double on14_63038 = ({ double t145092 = (0.5 * num(get(get(K2_63031, NM(207), SITE(87382)), NM(65), SITE(87383)))); Jmax(t145092, num((game_63037 ? ({ const Value t145090 = get(K2_63031, NM(207), SITE(87384)); ({ const Value t145091[] = {Value(0.2), Value(3.0), Value((-2.0)), Value(0.4)}; invoke(t145090, NM(220), SITE(87385), t145091, uint32_t(4)); }); }) : Value(0.0)))); });
for (Walk t145093(listed({Value(((-W9_63035) + 14.0)), Value((W9_63035 - 14.0))})); t145093.next();) { Value a2_63040 = t145093.now();
(void)f523(K2_63031, P15_63034, a2_63040, 66.0, (on14_63038 * 0.9));
}
(void)({ const Value t145094 = P15_63034; ({ const Value t145095[] = {Value((-W9_63035)), Value((-2.0)), Value((2.0 * W9_63035)), Value(14.0), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t145094, NM(488), SITE(87386), t145095, uint32_t(5)); }); });
(void)({ const Value t145096 = P15_63034; ({ const Value t145097[] = {listed({listed({Value((-W9_63035)), Value(12.0)}), listed({Value(((-W9_63035) - 3.0)), Value(27.0)}), listed({Value((W9_63035 + 3.0)), Value(27.0)}), listed({Value(W9_63035), Value(12.0)})}), listed({Value(176.0), Value(60.0), Value(52.0)})}; invoke(t145096, NM(487), SITE(87387), t145097, uint32_t(2)); }); });
(void)({ const Value t145098 = P15_63034; ({ const Value t145099[] = {listed({listed({Value((-W9_63035)), Value(12.0)}), listed({Value(((-W9_63035) - 3.0)), Value(27.0)}), listed({Value((W9_63035 + 3.0)), Value(27.0)}), listed({Value(W9_63035), Value(12.0)})}), Value(0.5), Value(0.3)}; invoke(t145098, NM(493), SITE(87388), t145099, uint32_t(3)); }); });
Value l_63039 = Value(array());
{ double e_63041 = 1.0;
for (; (e_63041 < 26.0); (e_63041 = (e_63041 + 1.0))) {
(void)({ const Value t145101 = l_63039; ({ const Value t145102[] = {listed({listed({Value(((-W9_63035) + (e_63041 * 8.0))), Value(0.0)}), listed({({ Value t145104 = ({ const Value t145103[] = {Value((-W9_63035)), Value(((-W9_63035) - 3.0)), Value(0.9)}; call(G.mix3_265, undefined, t145103, uint32_t(3)); }); add(t145104, Value((e_63041 * 8.24))); }), Value(26.0)})})}; invoke(t145101, NM(2), SITE(87389), t145102, uint32_t(1)); }); });
} }
(void)({ const Value t145105 = P15_63034; ({ const Value t145106[] = {l_63039, listed({Value(206.0), Value(204.0), Value(196.0)}), Value(Jmax(1.0, (0.5 * num(get(T6_63033, NM(302), SITE(87390))))))}; invoke(t145105, NM(210), SITE(87391), t145106, uint32_t(3)); }); });
(void)({ const Value t145107 = P15_63034; ({ const Value t145108[] = {Value(((-W9_63035) + 5.0)), Value(2.0), Value(24.0), Value(2.0), Value(8.0), Value(5.0), Value(4.6), Value(3.4), get(i_63032, NM(516), SITE(87392)), made(SHAPE(511), {Value(1.0), Value(0.7)})}; invoke(t145107, NM(495), SITE(87393), t145108, uint32_t(10)); }); });
(void)({ const Value t145109 = P15_63034; ({ const Value t145110[] = {listed({listed({Value(((-W9_63035) - 9.0)), Value(27.0)}), listed({Value(((-W9_63035) - 7.0)), Value(30.6)}), listed({Value((W9_63035 + 7.0)), Value(30.6)}), listed({Value((W9_63035 + 9.0)), Value(27.0)})}), ({ const Value t145111 = P15_63034; ({ const Value t145112[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t145111, NM(491), SITE(87394), t145112, uint32_t(1)); }); })}; invoke(t145109, NM(487), SITE(87395), t145110, uint32_t(2)); }); });
(void)({ const Value t145113 = P15_63034; ({ const Value t145114[] = {Value(((-W9_63035) - 9.0)), Value(26.2), Value(((2.0 * W9_63035) + 18.0)), Value(1.2), listed({Value(226.0), Value(228.0), Value(226.0)}), Value(false)}; invoke(t145113, NM(488), SITE(87396), t145114, uint32_t(6)); }); });
for (Walk t145115(listed({Value(((-W9_63035) - 4.0)), Value((W9_63035 + 4.0))})); t145115.next();) { Value a2_63042 = t145115.now();
(void)f523(K2_63031, P15_63034, a2_63042, 72.0, on14_63038);
}
if ((on14_63038 > 0.02)) {
(void)({ const Value t145116 = P15_63034; ({ const Value t145117[] = {Value(0.0), Value(30.0), Value(90.0), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.34 * on14_63038))}; invoke(t145116, NM(498), SITE(87397), t145117, uint32_t(5)); }); });
}
{ double e_63043 = 0.0;
for (; (e_63043 < 7.0); (e_63043 = (e_63043 + 1.0))) {
{
double a2_63044 = ((-84.0) + (e_63043 * 28.0)); double u_63045 = std::sin(({ double t145119 = (num(get(K2_63031, NM(507), SITE(87398))) * 2.4); (t145119 + e_63043); }));
(void)({ const Value t145120 = P15_63034; ({ const Value t145121[] = {listed({listed({listed({Value(a2_63044), Value(30.6)}), listed({Value(a2_63044), Value(39.0)})})}), get(P15_63034, NM(190), SITE(87399)), Value(0.9)}; invoke(t145120, NM(210), SITE(87400), t145121, uint32_t(3)); }); });
(void)({ const Value t145122 = P15_63034; ({ const Value t145123[] = {listed({listed({Value(a2_63044), Value(38.8)}), listed({Value((a2_63044 + 2.6)), Value((38.6 + (0.3 * u_63045)))}), listed({Value((a2_63044 + 5.0)), Value((38.8 - (0.3 * u_63045)))}), listed({Value((a2_63044 + 5.0)), Value((35.8 - (0.3 * u_63045)))}), listed({Value((a2_63044 + 2.6)), Value((35.6 + (0.3 * u_63045)))}), listed({Value(a2_63044), Value(35.8)})}), (truthy(double(i32(e_63043) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(186.0), Value(50.0), Value(46.0)}))}; invoke(t145122, NM(487), SITE(87401), t145123, uint32_t(2)); }); });
}
} }
(void)({ const Value t145124 = P15_63034; ({ const Value t145125[] = {TX(11614), Value(0.0), Value(15.4), Value(5.2), listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t145124, NM(39), SITE(87402), t145125, uint32_t(5)); }); });
if ((game_63037 || day62_63036)) {
{ double e_63046 = 0.0;
for (; (e_63046 < 30.0); (e_63046 = (e_63046 + 1.0))) {
(void)({ const Value t145127 = K2_63031; ({ const Value t145128[] = {Value(({ double t145130 = ({ double t145129 = (num(get(i_63032, NM(103), SITE(87403))) - 80.0); (t145129 + (e_63046 * 5.4)); }); (t145130 + (3.0 * std::sin((e_63046 * 7.0)))); })), Value(({ double t145131 = (num(get(i_63032, NM(522), SITE(87404))) - 5.0); (t145131 - (Jmod(e_63046, 4.0) * 2.0)); })), ({ Obj* t145132 = object(4); copyInto(t145132, ({ const Value t145133 = K2_63031; ({ const Value t145134[] = {Value(double(i32(num(({ Value t145135 = get(i_63032, NM(516), SITE(87405)); add(t145135, Value(e_63046)); }))) & i32(4095.0)))}; invoke(t145133, NM(578), SITE(87406), t145134, uint32_t(1)); }); })); t145132->put(NM(588), (truthy(Jmod(e_63046, 3.0)) ? TX(11615) : TX(2286))); t145132->put(NM(370), Value((truthy(double(i32(e_63046) & i32(1.0))) ? 1.0 : (-1.0)))); t145132->put(NM(784), Value(({ double t145136 = (num(get(K2_63031, NM(507), SITE(87407))) * 4.6); (t145136 + e_63046); }))); Value{t145132}; })}; invoke(t145127, NM(579), SITE(87408), t145128, uint32_t(3)); }); });
} }
}
for (Walk t145137(listed({Value(((-W9_63035) - 22.0)), Value(((-W9_63035) - 32.0)), Value((W9_63035 + 24.0)), Value((W9_63035 + 34.0))})); t145137.next();) { Value a2_63047 = t145137.now();
(void)({ const Value t145138 = P15_63034; ({ const Value t145139[] = {a2_63047, Value(0.0), Value((13.0 + double(i32(num(a2_63047)) & i32(3.0)))), TX(225), Value(double(i32(num(a2_63047)) & i32(7.0)))}; invoke(t145138, NM(500), SITE(87409), t145139, uint32_t(5)); }); });
}
return undefined;
}
// vn 40953
Value w9622(const Call& c) { Globals& G = *now_; (void)c;     Value p_63092 = c[0]; 
return ({ const Value t145267[] = {Value(((num(p_63092) * 250.0) * 50.0)), TX(2884)}; call(G.dots_1192, undefined, t145267, uint32_t(2)); });
}
// fitOf 41013
Value w9643(const Call& c) { Globals& G = *now_; (void)c;     Value t_63128 = c[0]; Value w_63129 = c[1]; Value h4_63130 = c[2]; 
return Value(({ double t145316 = (num(h4_63130) * num(({ const Value t145314 = ({ Value t145313 = G.BIG2_1201; element(t145313, ({ const Value t145312[] = {t_63128}; call(G.script_1200, undefined, t145312, uint32_t(1)); })); }); truthy(t145314) ? t145314 : Value(1.0); }))); Jmin(t145316, (num(w_63129) / Jmax(0.5, num(({ const Value t145315[] = {t_63128}; call(G.wideOf_1204, undefined, t145315, uint32_t(1)); }))))); }));
}
// alps 41140
Value w9655(const Call& c) { Globals& G = *now_; (void)c;     Value i_63157 = c[0]; 
return (equal(get(i_63157, NM(256), SITE(87580)), TX(525)) ? TX(2) : ({ const Value t145366 = ({ const Value t145365[] = {i_63157, listed({listed({TX(11664), G.PASS_1232}), listed({TX(2299), G.SUNNY_1233})})}; call(G.second3_1240, undefined, t145365, uint32_t(2)); }); truthy(t145366) ? t145366 : TX(2); }));
}
// function 41244
Value w9695(const Call& c) { (void)c;   const Value c2_63218 = c.fn->held_()[0]; const Value Q6_63244 = c.fn->held_()[1];  const Value t145583 = listOf(c[0]); Value x_63246 = element(t145583, 0.0); Value y2_63247 = element(t145583, 1.0); Value n3_63248 = c[1]; 
return ({ const Value t145584 = c2_63218; const Value t145585 = element(t145584, (truthy(n3_63248) ? TX(257) : TX(258))); ({ const Value t145586[] = {({ const Value t145587 = Q6_63244; ({ const Value t145588[] = {x_63246}; invoke(t145587, NM(481), SITE(87711), t145588, uint32_t(1)); }); }), ({ const Value t145589 = Q6_63244; ({ const Value t145590[] = {y2_63247}; invoke(t145589, NM(485), SITE(87712), t145590, uint32_t(1)); }); })}; call(t145585, t145584, t145586, uint32_t(2)); }); });
}
// function 41395
Value w9716(const Call& c) { (void)c;     Value x_63368 = c[0]; 
return listed({listed({x_63368, Value(0.0)}), listed({x_63368, Value(16.3)})});
}
// function 41400
Value w9717(const Call& c) { (void)c;     Value y_63369 = c[0]; 
return listed({listed({Value((-9.0)), y_63369}), listed({Value((-3.2)), y_63369})});
}
// isTrain 41660
Value w9754(const Call& c) { Globals& G = *now_; (void)c;     Value i_63527 = c[0]; 
return Value(!!truthy(({ Value t146407 = G.KINDS2_1277; element(t146407, get(i_63527, NM(603), SITE(88191))); })));
}
// function 42003
Value w9777(const Call& c) { (void)c;   const Value c2_63619 = c.fn->held_()[0]; const Value X_63621 = c.fn->held_()[1]; const Value m3_63620 = c.fn->held_()[2]; const Value y_63622 = c.fn->held_()[3];  const Value t146609 = listOf(c[0]); Value a2_63628 = element(t146609, 0.0); Value b_63629 = element(t146609, 1.0); Value e_63630 = c[1]; 
return ({ const Value t146610 = c2_63619; const Value t146611 = element(t146610, (truthy(e_63630) ? TX(257) : TX(258))); ({ const Value t146612[] = {add(X_63621, Value((num(a2_63628) * num(m3_63620)))), Value((num(y_63622) - (num(b_63629) * num(m3_63620))))}; call(t146611, t146610, t146612, uint32_t(2)); }); });
}
// function 42228
Value w9810(const Call& c) { (void)c;   const Value c2_63791 = c.fn->held_()[0];  Value p_63809 = c[0]; 
return ({ const Value t147076 = c2_63791; ({ const Value t147077[] = {({ Value t147078 = element(p_63809, 0.0); add(t147078, Value((num(element(p_63809, 2.0)) / 2.0))); }), element(p_63809, 1.0)}; invoke(t147076, NM(276), SITE(88667), t147077, uint32_t(2)); }); });
}
// painter 43322
Value w9871(const Call& c) { (void)c;     Value K2_64293 = c[0]; Value q2_64294 = c[1]; Value T6_64295 = c[2]; 
const Value t148690 = K2_64293; needObject(t148690); Value c2_64296 = get(t148690, NM(186), SITE(89894)); const Value t148691 = T6_64295; needObject(t148691); Value x_64297 = get(t148691, NM(7), SITE(89895)); Value y_64298 = get(t148691, NM(8), SITE(89896)); Value m3_64299 = get(t148691, NM(302), SITE(89897));
(void)({ const Value t148692 = get(T6_64295, NM(190), SITE(89898)); set(c2_64296, NM(289), t148692, SITE(89899)); t148692; });
(void)({ const double t148693 = 1.0; set(c2_64296, NM(290), Value(t148693), SITE(89900)); t148693; });
(void)({ const Value t148694 = c2_64296; invoke(t148694, NM(119), SITE(89901), nullptr, uint32_t(0)); });
(void)({ const Value t148695 = c2_64296; ({ const Value t148696[] = {Value((num(x_64297) - (0.5 * num(m3_64299)))), y_64298}; invoke(t148695, NM(326), SITE(89902), t148696, uint32_t(2)); }); });
(void)({ const Value t148697 = c2_64296; ({ const Value t148698[] = {x_64297, Value((num(y_64298) - (1.8 * num(m3_64299))))}; invoke(t148697, NM(276), SITE(89903), t148698, uint32_t(2)); }); });
(void)({ const Value t148699 = c2_64296; ({ const Value t148700[] = {add(x_64297, Value((0.5 * num(m3_64299)))), y_64298}; invoke(t148699, NM(276), SITE(89904), t148700, uint32_t(2)); }); });
(void)({ const Value t148701 = c2_64296; invoke(t148701, NM(291), SITE(89905), nullptr, uint32_t(0)); });
(void)({ const Value t148704 = ({ const Value t148702 = T6_64295; ({ const Value t148703[] = {listed({Value(228.0), Value(224.0), Value(210.0)})}; invoke(t148702, NM(204), SITE(89906), t148703, uint32_t(1)); }); }); set(c2_64296, NM(27), t148704, SITE(89907)); t148704; });
(void)({ const Value t148705 = c2_64296; invoke(t148705, NM(119), SITE(89908), nullptr, uint32_t(0)); });
(void)({ const Value t148706 = c2_64296; ({ const Value t148707[] = {Value((num(x_64297) - (0.5 * num(m3_64299)))), Value((num(y_64298) - (1.6 * num(m3_64299)))), Value((1.0 * num(m3_64299))), Value((0.75 * num(m3_64299)))}; invoke(t148706, NM(120), SITE(89909), t148707, uint32_t(4)); }); });
(void)({ const Value t148708 = c2_64296; invoke(t148708, NM(204), SITE(89910), nullptr, uint32_t(0)); });
(void)({ const Value t148709 = c2_64296; invoke(t148709, NM(291), SITE(89911), nullptr, uint32_t(0)); });
(void)({ const Value t148712 = ({ const Value t148710 = T6_64295; ({ const Value t148711[] = {listed({Value(110.0), Value(140.0), Value(160.0)})}; invoke(t148710, NM(204), SITE(89912), t148711, uint32_t(1)); }); }); set(c2_64296, NM(27), t148712, SITE(89913)); t148712; });
(void)({ const Value t148713 = c2_64296; ({ const Value t148714[] = {Value((num(x_64297) - (0.44 * num(m3_64299)))), Value((num(y_64298) - (1.54 * num(m3_64299)))), Value((0.88 * num(m3_64299))), Value((0.3 * num(m3_64299)))}; invoke(t148713, NM(46), SITE(89914), t148714, uint32_t(4)); }); });
(void)({ const Value t148717 = ({ const Value t148715 = T6_64295; ({ const Value t148716[] = {listed({Value(106.0), Value(122.0), Value(82.0)})}; invoke(t148715, NM(204), SITE(89915), t148716, uint32_t(1)); }); }); set(c2_64296, NM(27), t148717, SITE(89916)); t148717; });
(void)({ const Value t148718 = c2_64296; ({ const Value t148719[] = {Value((num(x_64297) - (0.44 * num(m3_64299)))), Value((num(y_64298) - (1.24 * num(m3_64299)))), Value((0.88 * num(m3_64299))), Value((0.33 * num(m3_64299)))}; invoke(t148718, NM(46), SITE(89917), t148719, uint32_t(4)); }); });
(void)({ const Value t148720 = K2_64293; ({ const Value t148721[] = {add(get(q2_64294, NM(103), SITE(89918)), Value(1.1)), get(q2_64294, NM(522), SITE(89919)), ({ Obj* t148722 = object(5); copyInto(t148722, ({ const Value t148723 = K2_64293; ({ const Value t148724[] = {get(q2_64294, NM(532), SITE(89920))}; invoke(t148723, NM(578), SITE(89921), t148724, uint32_t(1)); }); })); t148722->put(NM(361), TX(490)); t148722->put(NM(370), Value((-1.0))); t148722->put(NM(297), Value(2.0)); t148722->put(NM(597), TX(11691)); Value{t148722}; })}; invoke(t148720, NM(579), SITE(89922), t148721, uint32_t(3)); }); });
return undefined;
}
// boxship 43901
Value w9897(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64512 = c[0]; Value i_64513 = c[1]; Value T6_64514 = c[2]; 
Value A3_64515 = ({ const Value t149301[] = {K2_64512, i_64513, T6_64514, Value(4.2), Value(2400.0)}; call(G.afloat_1318, undefined, t149301, uint32_t(5)); });
if ((!truthy(A3_64515) || ({ double t149303 = std::fabs((({ Value t149302 = get(A3_64515, NM(481), SITE(90291)); (num(t149302) - num(get(get(K2_64512, NM(488), SITE(90292)), NM(7), SITE(90293)))); }) - 200.0)); (t149303 > (1100.0 + (240.0 * num(get(A3_64515, NM(302), SITE(90294)))))); }))) {
return undefined;
}
Value P15_64516 = ({ Value t149304 = get(A3_64515, NM(807), SITE(90295)); f419(K2_64512, t149304, made(SHAPE(273), {get(A3_64515, NM(370), SITE(90296))})); }); double len3_64517 = 366.0; Value col_64518 = ({ Value t149307 = listed({listed({Value(46.0), Value(88.0), Value(120.0)}), listed({Value(148.0), Value(50.0), Value(46.0)}), listed({Value(52.0), Value(96.0), Value(76.0)}), listed({Value(60.0), Value(62.0), Value(72.0)})}); element(t149307, double(i32((num(({ const Value t149305 = T6_64514; ({ const Value t149306[] = {Value(4.0)}; invoke(t149305, NM(61), SITE(90297), t149306, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }); Value BOX6_64519 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t149308[] = {P15_64516, Value(len3_64517), Value(17.0), col_64518, listed({Value(128.0), Value(50.0), Value(44.0)})}; call(G.hull3_1316, undefined, t149308, uint32_t(5)); });
(void)({ const Value t149309[] = {K2_64512, P15_64516, Value((-183.0)), Value(120.0), Value(1.2)}; call(G.wake2_1317, undefined, t149309, uint32_t(5)); });
{ double e_64520 = 0.0;
for (; (e_64520 < 21.0); (e_64520 = (e_64520 + 1.0))) {
{
double a2_64521 = ((-168.0) + (e_64520 * 15.4));
if (((e_64520 == 4.0) || (e_64520 == 14.0))) {
{
(void)({ const Value t149311 = P15_64516; ({ const Value t149312[] = {Value(a2_64521), Value(17.0), Value(13.0), Value(((e_64520 == 14.0) ? 42.0 : 34.0)), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t149311, NM(488), SITE(90298), t149312, uint32_t(5)); }); });
if ((e_64520 == 14.0)) {
{
(void)({ const Value t149313 = P15_64516; ({ const Value t149314[] = {Value((a2_64521 - 4.0)), Value(52.0), Value(21.0), Value(4.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t149313, NM(488), SITE(90299), t149314, uint32_t(5)); }); });
(void)({ const Value t149315 = P15_64516; ({ const Value t149316[] = {Value((a2_64521 + 1.0)), Value(22.0), Value(3.0), Value(7.0), Value(4.0), Value(4.2), Value(2.0), Value(1.5), get(i_64513, NM(516), SITE(90300))}; invoke(t149315, NM(495), SITE(90301), t149316, uint32_t(9)); }); });
(void)({ const Value t149317 = P15_64516; ({ const Value t149318[] = {Value((a2_64521 - 3.0)), Value(53.0), Value(6.0), Value(1.0), Value(3.4), Value(0.0), Value(2.6), Value(1.6), add(get(i_64513, NM(516), SITE(90302)), Value(1.0))}; invoke(t149317, NM(495), SITE(90303), t149318, uint32_t(9)); }); });
}
}
continue;
}
}
double hh_64522 = (5.0 + double(i32((num(({ const Value t149319 = T6_64514; ({ const Value t149320[] = {Value(5.0), Value(e_64520)}; invoke(t149319, NM(61), SITE(90304), t149320, uint32_t(2)); }); })) * 5.0)) | i32(0.0)));
{ double q2_64523 = 0.0;
for (; (q2_64523 < hh_64522); (q2_64523 = (q2_64523 + 1.0))) {
(void)({ const Value t149322 = P15_64516; ({ const Value t149323[] = {Value(a2_64521), Value((17.4 + (q2_64523 * 2.6))), Value(14.0), Value(2.6), element(BOX6_64519, double(i32((num(({ const Value t149324 = T6_64514; ({ const Value t149325[] = {Value(6.0), Value(({ double t149326 = (e_64520 * 11.0); (t149326 + q2_64523); }))}; invoke(t149324, NM(61), SITE(90305), t149325, uint32_t(2)); }); })) * 6.0)) | i32(0.0))), Value(less(get(A3_64515, NM(302), SITE(90306)), Value(1.6), 1))}; invoke(t149322, NM(488), SITE(90307), t149323, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t149327 = P15_64516; ({ const Value t149328[] = {Value(180.0), Value(30.0), Value(2.0), G.WHITE3_1030, Value(0.9)}; invoke(t149327, NM(133), SITE(90308), t149328, uint32_t(5)); }); });
(void)({ const Value t149329 = P15_64516; ({ const Value t149330[] = {Value((-178.0)), Value(26.0), Value(1.8), G.WHITE3_1030, Value(0.9)}; invoke(t149329, NM(133), SITE(90309), t149330, uint32_t(5)); }); });
(void)({ const Value t149331[] = {K2_64512, P15_64516, Value((-183.0)), Value(183.0), Value(6.0)}; call(G.mirror3_1042, undefined, t149331, uint32_t(5)); });
for (Walk t149332(listed({Value(212.0), Value((-205.0))})); t149332.next();) { Value d_64524 = t149332.now();
{
(void)({ const Value t149333 = P15_64516; ({ const Value t149334[] = {listed({listed({Value((num(d_64524) - 14.0)), Value(0.0)}), listed({Value((num(d_64524) - 14.0)), Value(3.0)}), listed({add(d_64524, Value(9.0)), Value(3.0)}), listed({add(d_64524, Value(14.0)), Value(4.4)}), listed({add(d_64524, Value(12.0)), Value(0.0)})}), listed({Value(52.0), Value(60.0), Value(66.0)})}; invoke(t149333, NM(487), SITE(90310), t149334, uint32_t(2)); }); });
(void)({ const Value t149335 = P15_64516; ({ const Value t149336[] = {Value((num(d_64524) - 1.0)), Value(3.0), Value(9.0), Value(4.6), listed({Value(206.0), Value(74.0), Value(52.0)})}; invoke(t149335, NM(488), SITE(90311), t149336, uint32_t(5)); }); });
(void)({ const Value t149337 = P15_64516; ({ const Value t149338[] = {add(d_64524, Value(1.0)), Value(7.6), Value(5.0), Value(2.8), listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t149337, NM(488), SITE(90312), t149338, uint32_t(5)); }); });
(void)({ const Value t149339 = P15_64516; ({ const Value t149340[] = {listed({listed({listed({Value((num(d_64524) - 2.0)), Value(3.0)}), listed({Value((num(d_64524) - 2.0)), Value(12.0)})})}), get(P15_64516, NM(190), SITE(90313)), Value(0.8)}; invoke(t149339, NM(210), SITE(90314), t149340, uint32_t(3)); }); });
}
}
(void)({ const Value t149341 = P15_64516; ({ const Value t149342[] = {listed({listed({listed({Value(200.0), Value(5.0)}), listed({Value(186.0), Value(15.0)})}), listed({listed({Value((-191.0)), Value(5.0)}), listed({Value((-184.0)), Value(14.0)})})}), get(P15_64516, NM(190), SITE(90315)), Value(0.7)}; invoke(t149341, NM(210), SITE(90316), t149342, uint32_t(3)); }); });
return undefined;
}
// has 45308
Value w10015(const Call& c) { (void)c;     Value R6_65414 = c[0]; 
return get(R6_65414, NM(636), SITE(91841));
}
// rimmed 48622
Value w10202(const Call& c) { (void)c;     Value w_66218 = c[0]; Value X_66219 = c[1]; 
return ({ const Value t153724 = w_66218; ({ const Value t153725[] = {X_66219, Value(function(w10203, "", 1, {}, 2))}; invoke(t153724, NM(267), SITE(93007), t153725, uint32_t(2)); }); });
}
// open 48926
Value w10241(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66397 = c[0]; Value side8_66398 = c[1]; 
for (Walk t154049(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t154049.next();) { Value d_66399 = t154049.now();
if (truthy(({ const Value t154050 = self; ({ const Value t154051[] = {Value(std::floor(({ Value t154052 = add(X_66397, d_66399); (num(t154052) / G.STEP_1503); }))), side8_66398}; invoke(t154050, NM(220), SITE(93250), t154051, uint32_t(2)); }); }))) {
return Value(false);
}
}
return Value((!truthy(({ const Value t154053 = self; ({ const Value t154054[] = {X_66397, side8_66398, Value(10.0)}; invoke(t154053, NM(629), SITE(93251), t154054, uint32_t(3)); }); })) || equal(({ const Value t154055 = self; ({ const Value t154056[] = {X_66397, side8_66398, Value(10.0)}; invoke(t154055, NM(629), SITE(93252), t154056, uint32_t(3)); }); }), TX(486))));
}
// constructor 51453
Value w10451(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value traffic_67291 = c[0]; 
(void)({ const Value t155613 = traffic_67291; set(self, NM(807), t155613, SITE(94227)); t155613; });
(void)({ const Value t155614 = get(get(traffic_67291, NM(807), SITE(94228)), NM(2965), SITE(94229)); set(self, NM(1262), t155614, SITE(94230)); t155614; });
(void)({ const Value t155615 = TX(2); set(self, NM(1294), t155615, SITE(94231)); t155615; });
(void)({ const double t155616 = 0.0; set(self, NM(2349), Value(t155616), SITE(94232)); t155616; });
(void)({ const double t155617 = 0.0; set(self, NM(2262), Value(t155617), SITE(94233)); t155617; });
(void)({ const double t155618 = 0.0; set(self, NM(2427), Value(t155618), SITE(94234)); t155618; });
(void)({ const double t155619 = 0.0; set(self, NM(737), Value(t155619), SITE(94235)); t155619; });
(void)({ const Value t155620 = Value(array()); set(self, NM(2177), t155620, SITE(94236)); t155620; });
(void)({ const Value t155621 = Value(object()); set(self, NM(1973), t155621, SITE(94237)); t155621; });
(void)({ const Value t155624 = ({ const Value t155623 = ({ const Value t155622 = null; set(self, NM(2966), t155622, SITE(94238)); t155622; }); set(self, NM(2967), t155623, SITE(94239)); t155623; }); set(self, NM(2968), t155624, SITE(94240)); t155624; });
return self;
}
// function 51631
Value w10469(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_67367 = c.fn->held_()[0];  Value o_67372 = c[0]; 
return Value(((((((num(get(o_67372, NM(103), SITE(94543))) - num(s2_67367)) < 130.0) && ((num(get(o_67372, NM(103), SITE(94544))) - num(s2_67367)) > (-70.0))) && !truthy(({ const Value t155902 = G.SILENT_1702; ({ const Value t155903[] = {get(o_67372, NM(152), SITE(94545))}; invoke(t155902, NM(84), SITE(94546), t155903, uint32_t(1)); }); }))) && !truthy(get(o_67372, NM(757), SITE(94547)))) && !truthy(get(o_67372, NM(838), SITE(94548)))));
}
// step 51905
Value w10488(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67405 = c[0]; Value s2_67406 = c[1]; Value v_67407 = c[2]; Value here3_67408 = c[3]; Value st6_67409 = c[4]; 
Value T6_67410 = get(self, NM(807), SITE(94638)); Value Q6_67411 = get(T6_67410, NM(807), SITE(94639)); bool off3_67412 = !!truthy(get(st6_67409, NM(442), SITE(94640)));
(void)({ const Value t155974 = self; const Value t155976 = get(t155974, NM(808), SITE(94641)); const Value t155977 = add(t155976, Value(({ double t155979 = ({ double t155978 = ((equal(get(self, NM(2995), SITE(94643)), null) || less(dt_67405, Value(0.0), 2)) ? 0.0 : ((num(v_67407) - num(get(self, NM(2995), SITE(94642)))) / num(dt_67405))); (t155978 - num(get(self, NM(808), SITE(94644)))); }); (t155979 * Jmin(1.0, (num(dt_67405) * 3.0))); }))); set(t155974, NM(808), t155977, SITE(94645)); t155977; });
(void)({ const Value t155980 = v_67407; set(self, NM(2995), t155980, SITE(94646)); t155980; });
if (!truthy(get(T6_67410, NM(1141), SITE(94647)))) {
return undefined;
}
bool drives_67413 = (less(v_67407, Value(12.0), 1) && !off3_67412); bool open11_67414 = equal(get(here3_67408, NM(708), SITE(94648)), Value(0.0));
for (Walk t155981(listed({TX(760), TX(762), TX(761), TX(764)})); t155981.next();) { Value k_67415 = t155981.now();
{
Value q2_67416 = element(Q6_67411, k_67415);
if (!truthy(q2_67416)) {
continue;
}
(void)({ const Value t155983 = get(self, NM(2988), SITE(94649)); const Value t155984 = k_67415; Value t155982 = element(t155983, t155984); if (t155982.none()) { t155982 = ({ const Value t155985 = self; ({ const Value t155986[] = {made(SHAPE(1628), {get(q2_67416, NM(529), SITE(94650)), Value(0.0)})}; invoke(t155985, NM(1079), SITE(94651), t155986, uint32_t(1)); }); }); put(t155983, t155984, t155982); } t155982; });
if (truthy(({ const bool t155988 = (drives_67413 && (!equal(k_67415, TX(760)) || open11_67414)); !t155988 ? Value(t155988) : ({ const bool t155987 = !equal(k_67415, TX(762)); t155987 ? Value(t155987) : get(T6_67410, NM(346), SITE(94652)); }); }))) {
(void)({ const Value t155989 = get(self, NM(2988), SITE(94653)); const Value t155990 = k_67415; const Value t155991 = element(t155989, t155990); const double t155992 = (num(t155991) - num(dt_67405)); put(t155989, t155990, Value(t155992)); t155992; });
}
}
}
if ((drives_67413 && (({ const double t155994 = (num(({ const Value t155993 = get(self, NM(256), SITE(94654)); !t155993.none() ? t155993 : Value(0.0); })) - num(dt_67405)); set(self, NM(256), Value(t155994), SITE(94655)); t155994; }) < 0.0))) {
{
(void)({ const double t155995 = 2.0; set(self, NM(256), Value(t155995), SITE(94656)); t155995; });
bool calm2_67417 = ((!truthy(get(self, NM(2992), SITE(94657))) && !truthy(get(self, NM(2217), SITE(94658)))) && !truthy(get(self, NM(654), SITE(94659))));
for (Walk t155996(listed({TX(764), TX(762), TX(760), TX(761)})); t155996.next();) { Value k_67418 = t155996.now();
if (truthy(({ const Value t156001 = ({ const Value t155998 = ({ const Value t155997 = element(Q6_67411, k_67418); !truthy(t155997) ? t155997 : Value(less(element(get(self, NM(2988), SITE(94660)), k_67418), Value(0.0), 0)); }); !truthy(t155998) ? t155998 : Value((equal(k_67418, TX(764)) ? calm2_67417 : !truthy(get(self, NM(2992), SITE(94661))))); }); !truthy(t156001) ? t156001 : ({ const Value t155999 = self; ({ const Value t156000[] = {s2_67406, v_67407, here3_67408, k_67418}; invoke(t155999, NM(2261), SITE(94662), t156000, uint32_t(4)); }); }); }))) {
{
if (truthy((equal(k_67418, TX(764)) ? ({ const Value t156002 = self; ({ const Value t156003[] = {s2_67406, v_67407, here3_67408, st6_67409}; invoke(t156002, NM(2996), SITE(94663), t156003, uint32_t(4)); }); }) : ({ const Value t156004 = self; ({ const Value t156005[] = {k_67418, s2_67406, v_67407, here3_67408, st6_67409}; invoke(t156004, NM(2539), SITE(94664), t156005, uint32_t(5)); }); })))) {
(void)({ Value t156009 = get(self, NM(2988), SITE(94666)); ({ const Value t156008 = ({ const Value t156006 = self; ({ const Value t156007[] = {element(Q6_67411, k_67418)}; invoke(t156006, NM(1079), SITE(94665), t156007, uint32_t(1)); }); }); put(t156009, k_67418, t156008); t156008; }); });
}
break;
}
}
}
}
}
(void)({ const Value t156010 = self; ({ const Value t156011[] = {dt_67405, s2_67406, v_67407, here3_67408, Value(off3_67412)}; invoke(t156010, NM(432), SITE(94667), t156011, uint32_t(5)); }); });
if (truthy(get(self, NM(2992), SITE(94668)))) {
(void)({ const Value t156012 = self; ({ const Value t156013[] = {dt_67405, s2_67406, v_67407}; invoke(t156012, NM(563), SITE(94669), t156013, uint32_t(3)); }); });
}
(void)({ const bool t156017 = (!truthy(get(T6_67410, NM(346), SITE(94670))) && less(({ Value t156015; t156015 = ({ const Value t156016 = get(self, NM(2992), SITE(94671)); if (t156016.none()) goto L156014; get(t156016, NM(370), SITE(94672)); }); L156014: t156015; }), Value(0.0), 0)); set(self, NM(2595), Value(t156017), SITE(94673)); t156017; });
if (truthy(get(self, NM(2217), SITE(94674)))) {
(void)({ const Value t156018 = self; ({ const Value t156019[] = {s2_67406, st6_67409}; invoke(t156018, NM(101), SITE(94675), t156019, uint32_t(2)); }); });
}
(void)({ const Value t156023 = ({ const bool t156022 = !truthy(get(T6_67410, NM(346), SITE(94676))); !t156022 ? Value(t156022) : ({ const Value t156020 = get(T6_67410, NM(117), SITE(94677)); ({ const Value t156021[] = {Value(function(w10489, "", 1, {s2_67406}, 2))}; invoke(t156020, NM(73), SITE(94678), t156021, uint32_t(1)); }); }); }); set(self, NM(2994), t156023, SITE(94679)); t156023; });
return undefined;
}
// function 52780
Value w10574(const Call& c) { (void)c;     Value e_67851 = c[0]; Value n3_67852 = c[1]; Value l_67853 = c[2]; 
Value off3_67854 = (truthy(n3_67852) ? element(get(element(l_67853, 0.0), NM(418), SITE(95963)), 0.0) : Value(0.0)); Value a2_67855 = add(off3_67854, get(e_67851, NM(166), SITE(95964))); Value b_67856 = add(off3_67854, get(e_67851, NM(158), SITE(95965)));
return made(SHAPE(1646), {Value((num(a2_67855) - num(b_67856))), Value((num(add(a2_67855, b_67856)) / 2.0))});
}
// sway 53034
Value w10591(const Call& c) { Globals& G = *now_; (void)c;     Value o_67968 = c[0]; Value kind3_67969 = c[1]; 
return Value(({ double t157500 = ({ Value t157499 = element(G.DARE_1761, kind3_67969); (num(t157499) * Jmin(1.0, (0.24 + (num(get(o_67968, NM(296), SITE(96277))) * 0.042)))); }); (t157500 * (truthy(get(o_67968, NM(850), SITE(96278))) ? 0.72 : 1.0)); }));
}
// place_ 55337
Value w10790(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_69106 = c[0]; 
return (equal(a2_69106, Value(99.0)) ? get(get(self, NM(1520), SITE(99703)), NM(753), SITE(99704)) : (less(a2_69106, Value(0.0), 0) ? Value(Jmin((-0.55), num(({ const Value t160807 = self; ({ const Value t160808[] = {get(self, NM(103), SITE(99705)), get(self, NM(296), SITE(99706))}; invoke(t160807, NM(3103), SITE(99707), t160808, uint32_t(2)); }); })))) : a2_69106));
}
// brim 55501
Value w10805(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69173 = c[0]; Value v_69174 = c[1]; Value t160982 = c[2]; if (t160982.undef()) t160982 = get(self, NM(3043), SITE(99955)); Value far8_69175 = t160982; 
Value g_69176 = ({ const Value t160983 = self; ({ const Value t160984[] = {s2_69173, v_69174}; invoke(t160983, NM(611), SITE(99956), t160984, uint32_t(2)); }); });
if (truthy(({ const Value t160985 = far8_69175; truthy(t160985) ? t160985 : Value(!truthy(get(self, NM(518), SITE(99957)))); }))) {
return g_69176;
}
Value q2_69177 = ({ const Value t160986 = get(self, NM(4), SITE(99958)); ({ const Value t160987[] = {s2_69173}; invoke(t160986, NM(661), SITE(99959), t160987, uint32_t(1)); }); }); Value h4_69178 = ({ const Value t160988[] = {self}; call(G.halfOf_1757, undefined, t160988, uint32_t(1)); });
return Value(Jmax(num(g_69176), ((-((num(({ Value t160991 = add(Value(1.9), get(q2_69177, NM(203), SITE(99960))); add(t160991, ({ const Value t160989 = get(self, NM(518), SITE(99961)); ({ const Value t160990[] = {q2_69177, Value(1.0), Value((2.0 * num(h4_69178)))}; invoke(t160989, NM(450), SITE(99962), t160990, uint32_t(3)); }); })); })) - 0.08) - num(h4_69178))) / 2.4)));
}
// function 56887
Value w10896(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_69599 = num(c.fn->held_()[0]); const Value someLane_69613 = c.fn->held_()[1]; const Value on14_69625 = c.fn->held_()[2]; const Value area6_69605 = c.fn->held_()[3]; const Value w_69597 = c.fn->held_()[4]; const Value free4_69607 = c.fn->held_()[5]; const Value N8_69600 = c.fn->held_()[6]; const bool fresh5_69620 = truthy(c.fn->held_()[7]); const Value D11_69622 = c.fn->held_()[8]; const Value out10_69596 = c.fn->held_()[9];  Value h4_69722 = c[0]; 
bool wide5_69723 = ({ Value t162630 = ({ const Value t162629[] = {Value(0.0)}; call(h4_69722, undefined, t162629, uint32_t(1)); }); less(t162630, Value((equal(get(self, NM(80), SITE(101702)), TX(531)) ? 0.5 : 0.32)), 0); }); double l_69724 = (wide5_69723 ? (4.0 + (16.0 * Jpow(num(({ const Value t162631[] = {Value(1.0)}; call(h4_69722, undefined, t162631, uint32_t(1)); })), 1.6))) : (0.9 + (3.6 * Jpow(num(({ const Value t162632[] = {Value(1.0)}; call(h4_69722, undefined, t162632, uint32_t(1)); })), 1.5)))); double X_69725 = (S03_69599 + ({ Value t162634 = ({ const Value t162633[] = {Value(2.0)}; call(h4_69722, undefined, t162633, uint32_t(1)); }); (num(t162634) * G.CELL8_1858); })); double c2_69726 = f10886(Value(X_69725), ({ const Value t162635[] = {Value(3.0)}; call(h4_69722, undefined, t162635, uint32_t(1)); }), w_69597);
if (!truthy(f10893(Value((X_69725 - 3.0)), Value(((X_69725 + l_69724) + 3.0)), free4_69607, N8_69600))) {
return undefined;
}
double u_69727 = (wide5_69723 ? 1.72 : (0.45 + (0.5 * num(({ const Value t162636[] = {Value(4.0)}; call(h4_69722, undefined, t162636, uint32_t(1)); }))))); double o_69728 = (wide5_69723 ? c2_69726 : (c2_69726 + ({ double t162640 = ({ double t162638 = (less(({ const Value t162637[] = {Value(5.0)}; call(h4_69722, undefined, t162637, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t162638 * G.TRACK_313); }); (t162640 * (0.7 + (0.5 * num(({ const Value t162639[] = {Value(6.0)}; call(h4_69722, undefined, t162639, uint32_t(1)); }))))); }))); Value f3_69729 = f10892(({ const Value t162641[] = {Value(7.0)}; call(h4_69722, undefined, t162641, uint32_t(1)); }), fresh5_69620, D11_69622); double k_69730 = ({ double t162643 = (num(({ const Value t162642[] = {Value(8.0)}; call(h4_69722, undefined, t162642, uint32_t(1)); })) - 0.5); (t162643 * ((equal(get(self, NM(80), SITE(101703)), TX(531)) || equal(get(self, NM(80), SITE(101704)), TX(49))) ? 0.06 : 0.3)); });
(void)({ Value t162647 = listed({listed({Value(X_69725), Value((o_69728 - u_69727))}), listed({Value((X_69725 + l_69724)), Value(((o_69728 - u_69727) + (k_69730 * 0.2)))}), listed({Value(((X_69725 + l_69724) + k_69730)), Value((o_69728 + u_69727))}), listed({Value((X_69725 + k_69730)), Value(((o_69728 + u_69727) - (k_69730 * 0.3)))})}); f10876(t162647, f3_69729, made(SHAPE(1692), {Value(((less(f3_69729, Value(0.8), 0) && less(({ const Value t162644[] = {Value(11.0)}; call(h4_69722, undefined, t162644, uint32_t(1)); }), Value(0.3), 0)) ? 0.4 : 0.9)), Value((less(({ const Value t162645[] = {Value(9.0)}; call(h4_69722, undefined, t162645, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0)), Value((((((c2_69726 == 0.0) && less(f3_69729, Value(1.0), 0)) && (l_69724 > 2.0)) && less(({ const Value t162646[] = {Value(10.0)}; call(h4_69722, undefined, t162646, uint32_t(1)); }), Value(0.6), 0)) ? 1.0 : 0.0))}), out10_69596); });
return undefined;
}
// toss 57336
Value w11042(const Call& c) { Globals& G = *now_; (void)c;     Value t_70144 = c[0]; 
Value u_70145 = ({ const Value t163362[] = {t_70144, Value(2.4), Value(0.1), Value(0.4)}; call(G.tog_1898, undefined, t163362, uint32_t(4)); });
return made(SHAPE(714), {({ const Value t163363[] = {listed({Value((-0.3)), Value((-0.1))}), listed({Value(0.4), Value(0.3)}), u_70145}; call(G.mid2_1899, undefined, t163363, uint32_t(3)); }), listed({Value(0.1), Value((-0.4))}), Value(((-0.08) + (0.22 * num(u_70145))))});
}
// fall 57374
Value w11062(const Call& c) { Globals& G = *now_; (void)c;     Value t_70171 = c[0]; 
Value u_70172 = ({ const Value t163414[] = {t_70171, Value(0.0), Value(0.45)}; call(G.ease3_1897, undefined, t163414, uint32_t(3)); });
return made(SHAPE(1741), {Value(((-1.35) * num(u_70172))), ({ const Value t163415[] = {Value(0.9), Value(0.16), Value((num(u_70172) * num(u_70172)))}; call(G.mix6_1896, undefined, t163415, uint32_t(3)); }), listed({Value(0.4), Value(0.1)}), listed({Value((-0.3)), Value(0.2)}), listed({({ const Value t163416[] = {listed({Value(0.08), Value((-0.85))}), listed({Value(0.03), Value((-0.6))}), u_70172}; call(G.mid2_1899, undefined, t163416, uint32_t(3)); }), ({ const Value t163417[] = {listed({Value((-0.07)), Value((-0.85))}), listed({Value(0.09), Value((-0.68))}), u_70172}; call(G.mid2_1899, undefined, t163417, uint32_t(3)); })}), Value(1.0)});
}
// joint 57402
Value w11079(const Call& c) { Globals& G = *now_; (void)c;     Value a2_70191 = c[0]; Value b_70192 = c[1]; Value p_70193 = c[2]; Value q2_70194 = c[3]; Value s2_70195 = c[4]; 
double dx_70196 = ({ Value t163431 = element(b_70192, 0.0); (num(t163431) - num(element(a2_70191, 0.0))); }); double dy_70197 = ({ Value t163432 = element(b_70192, 1.0); (num(t163432) - num(element(a2_70191, 1.0))); }); Value d_70198 = ({ const Value t163434 = ({ const Value t163433[] = {Value(dx_70196), Value(dy_70197)}; call(G.hypot2_1893, undefined, t163433, uint32_t(2)); }); truthy(t163434) ? t163434 : Value(0.000001); });
double top3_70199 = (num(add(p_70193, q2_70194)) * 0.999);
if (less(d_70198, Value(top3_70199), 1)) {
{
(void)(dx_70196 = ({ double t163435 = dx_70196; (t163435 * (top3_70199 / num(d_70198))); }));
(void)(dy_70197 = ({ double t163436 = dy_70197; (t163436 * (top3_70199 / num(d_70198))); }));
(void)(d_70198 = Value(top3_70199));
(void)(b_70192 = listed({({ Value t163437 = element(a2_70191, 0.0); add(t163437, Value(dx_70196)); }), ({ Value t163438 = element(a2_70191, 1.0); add(t163438, Value(dy_70197)); })}));
}
}
double u_70200 = ({ double t163442 = ({ double t163441 = ({ double t163439 = (num(p_70193) * num(p_70193)); (t163439 - (num(q2_70194) * num(q2_70194))); }); (t163441 + ({ Value t163440 = d_70198; (num(t163440) * num(d_70198)); })); }); (t163442 / (2.0 * num(d_70198))); }); Value v_70201 = ({ const Value t163443[] = {({ const Value t163444[] = {Value(0.0), Value(((num(p_70193) * num(p_70193)) - (u_70200 * u_70200)))}; call(G.max3_1890, undefined, t163444, uint32_t(2)); })}; call(G.sqrt2_1894, undefined, t163443, uint32_t(1)); });
return listed({listed({Value(({ Value t163448 = ({ Value t163446 = element(a2_70191, 0.0); add(t163446, Value((({ double t163445 = dx_70196; (t163445 / num(d_70198)); }) * u_70200))); }); (num(t163448) - ((({ double t163447 = dy_70197; (t163447 / num(d_70198)); }) * num(v_70201)) * num(s2_70195))); })), ({ Value t163452 = ({ Value t163450 = element(a2_70191, 1.0); add(t163450, Value((({ double t163449 = dy_70197; (t163449 / num(d_70198)); }) * u_70200))); }); add(t163452, Value(((({ double t163451 = dx_70196; (t163451 / num(d_70198)); }) * num(v_70201)) * num(s2_70195)))); })}), b_70192});
}
// function 58519
Value w11100(const Call& c) { Globals& G = *now_; (void)c;     Value __70297 = c[0]; Value i_70298 = c[1]; 
double x_70299 = ({ double t163617 = ((-0.56) + ((0.94 * ({ double t163615 = Jmod(num(i_70298), 10.0); (t163615 + (0.5 * double(i32(num(({ const Value t163614[] = {Value((num(i_70298) / 10.0))}; call(G.floor2_1917, undefined, t163614, uint32_t(1)); }))) & i32(1.0)))); })) / 10.0)); (t163617 + (0.02 * num(({ const Value t163616[] = {Value(3.0), i_70298}; call(G.hash_268, undefined, t163616, uint32_t(2)); })))); }); double y_70300 = ({ double t163620 = (0.92 - (0.085 * num(({ const Value t163618[] = {Value((num(i_70298) / 10.0))}; call(G.floor2_1917, undefined, t163618, uint32_t(1)); })))); (t163620 + (0.02 * num(({ const Value t163619[] = {Value(4.0), i_70298}; call(G.hash_268, undefined, t163619, uint32_t(2)); })))); }); double r4_70301 = (0.013 + (0.006 * num(({ const Value t163621[] = {Value(8.0), i_70298}; call(G.hash_268, undefined, t163621, uint32_t(2)); }))));
return glue({TX(89), Value((x_70299 - r4_70301)), TX(67), Value(y_70300), TX(72), Value(r4_70301), TX(67), Value(r4_70301), TX(2758), Value((2.0 * r4_70301)), TX(11868), Value(r4_70301), TX(67), Value(r4_70301), TX(2758), Value(((-2.0) * r4_70301)), TX(11869)});
}
// knee 61354
Value w11141(const Call& c) { (void)c;     Value r4_70476 = c[0]; Value k_70477 = c[1]; Value s2_70478 = c[2]; 
return (less(r4_70476, k_70477, 2) ? r4_70476 : add(k_70477, Value(((num(r4_70476) - num(k_70477)) * num(s2_70478)))));
}
// scare 61844
Value w11207(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value secs2_70658 = c[0]; 
(void)({ const Value t164385 = secs2_70658; set(self, NM(3137), t164385, SITE(102521)); t164385; });
return undefined;
}
// busy3 61882
Value w11215(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value((less(lengthOf(get(self, NM(780), SITE(102603)), SITE(102604)), Value(0.0), 1) || less(get(self, NM(3137), SITE(102605)), Value(0.0), 1)));
}
// function 63227
Value w11294(const Call& c) { (void)c;     Value q2_71090 = c[0]; 
return Value(equal(Value(kindOf(element(q2_71090, 0.0))), TX(495)));
}
// function 68347
static Sleeper g11428(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_71553 = c.fn->held_()[0]; const Value c2_71554 = c.fn->held_()[1];  
while (!truthy(get(a2_71553, NM(1144), SITE(105107)))) {
{
(void)({ const Value t167911 = ({ Value t167910 = get(a2_71553, NM(7), SITE(105108)); add(t167910, Value((num(get(a2_71553, NM(370), SITE(105109))) * 0.72))); }); set(c2_71554, NM(7), t167911, SITE(105110)); t167911; });
(void)({ const Value t167912 = get(a2_71553, NM(370), SITE(105111)); set(c2_71554, NM(370), t167912, SITE(105112)); t167912; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t167913 = true; set(c2_71554, NM(1144), Value(t167913), SITE(105113)); t167913; });
co_return undefined;
}
Value w11428(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11428(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68684
Value w11455(const Call& c) { (void)c;   const Value S44_71626 = c.fn->held_()[0];  Value a2_71631 = c[0]; Value i_71632 = c[1]; 
return ({ const Value t168617 = a2_71631; ({ const Value t168618[] = {Value(({ Value t168619 = get(S44_71626, NM(7), SITE(105596)); (num(t168619) - (num(i_71632) * 0.5)); })), get(S44_71626, NM(522), SITE(105597))}; invoke(t168617, NM(1136), SITE(105598), t168618, uint32_t(2)); }); });
}
// function 70133
Value w11543(const Call& c) { Globals& G = *now_; (void)c;   Box* X_71926 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value P15_71925 = c.fn->held_()[1]; const Value z_71922 = c.fn->held_()[2];  Value g_71931 = c[0]; 
return ({ const Value t169948[] = {g_71931, ({ Value t169949 = X_71926->v; add(t169949, get(P15_71925, NM(103), SITE(106615))); }), z_71922, Value(((num(({ const Value t169950[] = {g_71931}; call(G.width_2037, undefined, t169950, uint32_t(1)); })) / 2.0) + 0.3)), Value(0.5)}; call(G.near4_2228, undefined, t169948, uint32_t(5)); });
}
// z 70208
Value w11560(const Call& c) { (void)c;   const Value g_71966 = c.fn->held_()[0];   
return Value(f11558(g_71966));
}
// cooler 71047
Value w11705(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72550 = c[0]; Value a2_72551 = c[1]; Value x_72552 = c[2]; Value y_72553 = c[3]; Value m3_72554 = c[4]; Value t_72555 = c[5]; Value line10_72556 = c[6]; 
Value P15_72557 = ({ const Value t171415[] = {K2_72550, a2_72551, x_72552, y_72553, m3_72554, line10_72556}; call(G.pen2_2234, undefined, t171415, uint32_t(6)); });
(void)({ const Value t171416 = P15_72557; ({ const Value t171417[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(0.3), ({ const Value t171418[] = {({ const Value t171419 = get(a2_72551, NM(792), SITE(107874)); truthy(t171419) ? t171419 : TX(1280); })}; call(t_72555, undefined, t171418, uint32_t(1)); })}; invoke(t171416, NM(488), SITE(107875), t171417, uint32_t(5)); }); });
(void)({ const Value t171420 = P15_72557; ({ const Value t171421[] = {Value((-0.27)), Value(0.3), Value(0.54), Value(0.07), ({ const Value t171422[] = {TX(1450)}; call(t_72555, undefined, t171422, uint32_t(1)); })}; invoke(t171420, NM(488), SITE(107876), t171421, uint32_t(5)); }); });
return undefined;
}
// fires 72921
Value w11845(const Call& c) { Globals& G = *now_; (void)c;      
return G.fires_2446;
}
// function 73035
Value w11888(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_73239 = c.fn->held_()[0]; const Value k_73240 = c.fn->held_()[1]; Box* n3_73241 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value t172905 = c[0]; if (t172905.undef()) t172905 = Value(0.0); Value a2_73242 = t172905; Value t172906 = c[1]; if (t172906.undef()) t172906 = Value(1.0); Value b_73243 = t172906; 
return add(a2_73242, Value(({ double t172908 = (num(b_73243) - num(a2_73242)); (t172908 * num(({ const Value t172907[] = {seed2_73239, k_73240, (n3_73241->v = Value((num(n3_73241->v) + 1.0)))}; call(G.hash_268, undefined, t172907, uint32_t(3)); }))); })));
}
// sc 73398
Value w11908(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73453 = c[0]; Value seed2_73454 = c[1]; Value ph_73455 = c[2]; 
Value r4_73456 = ({ const Value t173304[] = {seed2_73454, Value(14.0)}; call(G.dice3_2292, undefined, t173304, uint32_t(2)); }); Value l_73457 = Value(array()); double n3_73458 = std::ceil((num(W9_73453) * 1.8)); Value slope2_73459 = ({ const Value t173305[] = {Value((-0.05)), Value(0.05)}; call(r4_73456, undefined, t173305, uint32_t(2)); }); Value gap3_73460 = ({ const Value t173306[] = {Value(0.2), Value(0.9)}; call(r4_73456, undefined, t173306, uint32_t(2)); });
{ double i_73461 = 0.0;
for (; (i_73461 < n3_73458); (i_73461 = (i_73461 + 1.0))) {
{
double u_73462 = (num(({ double t173309 = i_73461; add(Value(t173309), ({ const Value t173308[] = {Value(0.05), Value(0.95)}; call(r4_73456, undefined, t173308, uint32_t(2)); })); })) / n3_73458); double e_73463 = Jpow(std::sin((M_PI * u_73462)), 0.7);
if (((std::fabs((u_73462 - num(gap3_73460))) < 0.05) && less(call(r4_73456, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
continue;
}
Value y_73464 = ({ double t173311 = (0.3 + ((num(slope2_73459) * (u_73462 - 0.5)) * num(W9_73453))); add(Value(t173311), ({ const Value t173310[] = {Value((-0.07)), Value(0.1)}; call(r4_73456, undefined, t173310, uint32_t(2)); })); });
(void)({ const Value t173312 = l_73457; ({ const Value t173313[] = {listed({Value((num(W9_73453) * (0.09 + (0.82 * u_73462)))), y_73464, Value((num(({ const Value t173314[] = {Value(0.3), Value(0.9)}; call(r4_73456, undefined, t173314, uint32_t(2)); })) * (0.3 + (0.7 * e_73463)))), ({ const Value t173315[] = {Value(0.0), Value(0.1)}; call(r4_73456, undefined, t173315, uint32_t(2)); })})}; invoke(t173312, NM(2), SITE(109014), t173313, uint32_t(1)); }); });
if (less(call(r4_73456, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) {
(void)({ const Value t173316 = l_73457; ({ const Value t173317[] = {listed({Value((num(W9_73453) * (0.12 + (0.76 * u_73462)))), add(y_73464, ({ const Value t173318[] = {Value(0.04), Value(0.2)}; call(r4_73456, undefined, t173318, uint32_t(2)); })), Value((num(({ const Value t173319[] = {Value(0.2), Value(0.5)}; call(r4_73456, undefined, t173319, uint32_t(2)); })) * e_73463)), ({ const Value t173320[] = {Value(0.02), Value(0.12)}; call(r4_73456, undefined, t173320, uint32_t(2)); })})}; invoke(t173316, NM(2), SITE(109015), t173317, uint32_t(1)); }); });
}
}
} }
return ({ const Value t173321[] = {W9_73453, l_73457, seed2_73454, ph_73455, made(SHAPE(1832), {Value(0.1), Value(2.3), Value(0.95), Value(0.8), Value(0.8), Value(0.85), Value(0.66), Value(1.0), Value(0.5), Value(0.26)})}; call(G.heaps_7570, undefined, t173321, uint32_t(5)); });
}
// function 73456
Value w11914(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_73533 = c.fn->held_()[0]; const Value ph_73528 = c.fn->held_()[1]; const Value l_73530 = c.fn->held_()[2];  Value x_73535 = c[0]; Value y_73536 = c[1]; 
Value m3_73537 = ({ const Value t173416[] = {add(Value((num(x_73535) * 0.1)), q0_73533), Value(({ double t173417 = (num(y_73536) * 0.1); (t173417 + (num(ph_73528) * 0.008)); }))}; call(G.fb_2286, undefined, t173416, uint32_t(2)); }); Value m22_73538 = ({ const Value t173418[] = {Value((num(x_73535) * 0.5)), add(Value((num(y_73536) * 0.5)), q0_73533)}; call(G.fb_2286, undefined, t173418, uint32_t(2)); });
double a2_73539 = 0.0;
for (Walk t173419(l_73530); t173419.next();) { const Value t173420 = listOf(t173419.now()); Value cx_73540 = element(t173420, 0.0); Value cy_73541 = element(t173420, 1.0); Value L5_73542 = element(t173420, 2.0); Value w_73543 = element(t173420, 3.0); Value an2_73544 = element(t173420, 4.0); Value bow4_73545 = element(t173420, 5.0); Value k_73546 = element(t173420, 6.0); Value s2_73547 = element(t173420, 7.0); Value fan2_73548 = element(t173420, 8.0);
{
double dx_73549 = (num(x_73535) - num(cx_73540)); double dy_73550 = (num(y_73536) - num(cy_73541)); double c2_73551 = std::cos(num(an2_73544)); double q2_73552 = std::sin(num(an2_73544)); double u_73553 = (((dx_73549 * c2_73551) + (dy_73550 * q2_73552)) / num(L5_73542));
if (((u_73553 < (-1.2)) || (u_73553 > 1.2))) {
continue;
}
double v_73554 = ({ double t173422 = ({ double t173421 = ((((-dx_73549) * q2_73552) + (dy_73550 * c2_73551)) - (((num(bow4_73545) * num(w_73543)) * 1.6) * ((u_73553 * u_73553) - 0.3))); (t173421 + (0.05 * num(m3_73537))); }); (t173422 / (num(w_73543) * (1.0 + (num(fan2_73548) * u_73553)))); });
if (((v_73554 < (-2.4)) || (v_73554 > 2.4))) {
continue;
}
Value th2_73555 = ({ const Value t173423[] = {add(Value((u_73553 * 0.055)), s2_73547), Value(((v_73554 * 0.16) + (num(s2_73547) * 0.7)))}; call(G.fb_2286, undefined, t173423, uint32_t(2)); }); Value t2_73556 = ({ const Value t173424[] = {Value(((u_73553 * 0.08) - num(s2_73547))), Value(((v_73554 * 0.46) + (0.012 * num(m22_73538))))}; call(G.fb_2286, undefined, t173424, uint32_t(2)); }); Value t3_73557 = ({ const Value t173425[] = {add(Value((u_73553 * 0.13)), s2_73547), Value(((v_73554 * 1.05) + (0.02 * num(m22_73538))))}; call(G.fb_2286, undefined, t173425, uint32_t(2)); }); double e_73558 = (std::exp((((-v_73554) * v_73554) * 1.3)) * (1.0 - num(({ const Value t173426[] = {Value(({ double t173427 = (std::fabs(u_73553) + (0.5 * num(th2_73555))); (t173427 + (0.35 * num(m22_73538))); })), Value(0.3), Value(1.0)}; call(G.ease_267, undefined, t173426, uint32_t(3)); }))));
(void)(a2_73539 = ({ double t173433 = a2_73539; (t173433 + ({ double t173432 = (e_73558 * num(k_73546)); (t173432 * num(({ const Value t173428[] = {Value(({ double t173431 = ({ double t173430 = ({ double t173429 = (0.3 + (1.15 * num(th2_73555))); (t173429 + (0.85 * num(t2_73556))); }); (t173430 + (0.5 * num(t3_73557))); }); (t173431 + (0.35 * num(m22_73538))); }))}; call(G.clamp4_264, undefined, t173428, uint32_t(1)); }))); })); }));
}
}
(void)(a2_73539 = (1.0 - std::exp(((-1.7) * a2_73539))));
(void)(G.A_2288 = Value(a2_73539));
(void)(G.H3_2289 = Value(0.0));
(void)(G.O_2290 = Value((0.22 * (1.0 - a2_73539))));
return undefined;
}
// function 73601
Value w11936(const Call& c) { Globals& G = *now_; (void)c;   const double ca_73756 = num(c.fn->held_()[0]); const double sa_73757 = num(c.fn->held_()[1]); const Value s0_73758 = c.fn->held_()[2]; const Value s1_73759 = c.fn->held_()[3]; const Value ph_73752 = c.fn->held_()[4]; const Value torn_73760 = c.fn->held_()[5]; const Value p_73754 = c.fn->held_()[6]; const Value gap3_73761 = c.fn->held_()[7];  Value U2_73762 = c[0]; Value Z7_73763 = c[1]; Value lod_73764 = c[2]; 
double x_73765 = ({ double t173641 = (num(U2_73762) * ca_73756); (t173641 + (num(Z7_73763) * sa_73757)); }); double y_73766 = ({ double t173642 = ((-num(U2_73762)) * sa_73757); (t173642 + (num(Z7_73763) * ca_73756)); }); Value m3_73767 = ({ const Value t173643[] = {add(Value((x_73765 * 0.05)), s0_73758), ({ Value t173644 = add(Value((y_73766 * 0.05)), s1_73759); add(t173644, Value((num(ph_73752) * 0.005))); })}; call(G.fb_2286, undefined, t173643, uint32_t(2)); }); double w_73768 = (0.1 * num(m3_73767)); Value n3_73769 = ({ const Value t173645[] = {add(add(Value(((x_73765 * 0.125) * num(torn_73760))), s1_73759), Value(w_73768)), Value(((y_73766 * 0.135) + w_73768))}; call(G.fb_2286, undefined, t173645, uint32_t(2)); }); Value g_73770 = ({ const Value t173646[] = {({ Value t173647 = add(add(Value((x_73765 * 0.15)), s0_73758), Value((0.5 * w_73768))); add(t173647, Value((0.06 * num(n3_73769)))); }), ({ Value t173648 = add(Value((y_73766 * 0.17)), s1_73759); add(t173648, Value((0.06 * num(n3_73769)))); })}; call(G.wo_2287, undefined, t173646, uint32_t(2)); }); Value g2_73771 = ({ const Value t173649[] = {({ Value t173650 = add(Value((x_73765 * 0.36)), s1_73759); add(t173650, Value((0.05 * num(n3_73769)))); }), ({ Value t173651 = add(Value((y_73766 * 0.4)), s0_73758); add(t173651, Value((0.05 * num(n3_73769)))); })}; call(G.wo_2287, undefined, t173649, uint32_t(2)); }); Value f3_73772 = ({ const Value t173652[] = {Value(((x_73765 * 0.44) + (0.12 * num(n3_73769)))), add(Value((y_73766 * 0.52)), s0_73758)}; call(G.fb_2286, undefined, t173652, uint32_t(2)); }); Value e_73773 = ({ const Value t173653[] = {add(Value((x_73765 * 1.25)), s1_73759), Value((y_73766 * 1.5))}; call(G.fb_2286, undefined, t173653, uint32_t(2)); }); double d_73774 = ({ double t173662 = ({ double t173660 = ({ double t173654 = (truthy(get(p_73754, NM(417), SITE(109020))) ? 0.66 : 0.56); (t173654 + (1.15 * num(m3_73767))); }); (t173660 + ({ double t173659 = ({ double t173657 = ({ double t173655 = (0.66 * num(n3_73769)); (t173655 + (0.72 * (num(g_73770) - 0.52))); }); (t173657 + ({ double t173656 = (0.26 * num(lod_73764)); (t173656 * (num(g2_73771) - 0.5)); })); }); (t173659 * num(({ const Value t173658[] = {Value(0.45), Value(1.0), lod_73764}; call(G.mix3_265, undefined, t173658, uint32_t(3)); }))); })); }); (t173662 + ((({ double t173661 = (0.22 * num(f3_73772)); (t173661 + ((0.09 * num(e_73773)) * num(lod_73764))); }) * num(lod_73764)) * num(lod_73764))); });
Value k_73775 = Value(1.0);
if (truthy(get(p_73754, NM(417), SITE(109021)))) {
{
double t_73776 = (1.0 / num(Z7_73763));
(void)(k_73775 = ({ const Value t173663[] = {Value(({ double t173668 = ({ double t173666 = ({ double t173665 = (t_73776 - num(get(p_73754, NM(417), SITE(109022)))); (t173665 - (0.06 * num(({ const Value t173664[] = {Value((((num(U2_73762) * t_73776) * 0.55) + 0.31)), Value(0.4)}; call(G.fb_2286, undefined, t173664, uint32_t(2)); })))); }); (t173666 - (0.016 * num(n3_73769))); }); (t173668 - (({ double t173667 = (0.02 * num(f3_73772)); (t173667 + (0.012 * num(e_73773))); }) * num(lod_73764))); })), Value((-0.006)), Value(0.034)}; call(G.ease_267, undefined, t173663, uint32_t(3)); }));
}
}
(void)(G.A_2288 = Value(({ Value t173673 = ({ const Value t173669[] = {Value(({ Value t173672 = ({ const Value t173670[] = {Value(d_73774), Value((num(gap3_73761) - 0.16)), add(gap3_73761, Value(0.34))}; call(G.ease_267, undefined, t173670, uint32_t(3)); }); (num(t173672) * (0.6 + (0.4 * num(({ const Value t173671[] = {Value(d_73774), Value(0.15), Value(0.62)}; call(G.ease_267, undefined, t173671, uint32_t(3)); }))))); }))}; call(G.clamp4_264, undefined, t173669, uint32_t(1)); }); (num(t173673) * num(k_73775)); })));
(void)(G.H3_2289 = Value(((0.16 * d_73774) * num(lod_73764))));
(void)(G.O_2290 = ({ const Value t173674[] = {({ Value t173676 = ({ const Value t173675[] = {Value(d_73774), Value(0.1), Value(0.92)}; call(G.ease_267, undefined, t173675, uint32_t(3)); }); add(t173676, Value(((0.1 * num(f3_73772)) * num(lod_73764)))); })}; call(G.clamp4_264, undefined, t173674, uint32_t(1)); }));
return undefined;
}
// air 75438
Value w12020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_74172 = c[0]; Value s2_74173 = c[1]; Value t_74174 = c[2]; 
(void)({ const Value t174916 = (truthy(get(o_74172, NM(695), SITE(110220))) ? ({ const Value t174915 = get(o_74172, NM(733), SITE(110218)); !t174915.none() ? t174915 : Value(0.0); }) : get(o_74172, NM(542), SITE(110219))); set(o_74172, NM(456), t174916, SITE(110221)); t174916; });
{
Value q2_74185 = ({ const Value t174917 = get(self, NM(515), SITE(110222)); ({ const Value t174918[] = {s2_74173, t_74174}; invoke(t174917, NM(667), SITE(110223), t174918, uint32_t(2)); }); });
(void)({ const Value t174919 = element(q2_74185, 1.0); set(o_74172, NM(370), t174919, SITE(110224)); t174919; });
(void)({ const Value t174920 = element(q2_74185, 2.0); set(o_74172, NM(1000), t174920, SITE(110225)); t174920; });
}
Value F6_74175 = ({ const Value t174921 = self; ({ const Value t174922[] = {get(self, NM(219), SITE(110226)), s2_74173, t_74174, o_74172, get(self, NM(1510), SITE(110227))}; invoke(t174921, NM(1567), SITE(110228), t174922, uint32_t(5)); }); });
Value mixS_74176 = null;
if (less(get(self, NM(125), SITE(110229)), Value(1.0), 0)) {
{
Value G23_74186 = ({ const Value t174923 = self; ({ const Value t174924[] = {get(self, NM(1313), SITE(110230)), s2_74173, t_74174, o_74172, get(self, NM(365), SITE(110231))}; invoke(t174923, NM(1567), SITE(110232), t174924, uint32_t(5)); }); }); Value u_74187 = get(self, NM(125), SITE(110233));
for (Walk t174925(G.KEYS_2368); t174925.next();) { Value k_74190 = t174925.now();
{
bool more8_74191 = ({ Value t174926 = element(F6_74175, k_74190); less(t174926, element(G23_74186, k_74190), 1); }); bool late3_74192 = ((equal(k_74190, TX(12055)) || equal(k_74190, TX(12056))) || equal(k_74190, TX(1967)));
(void)({ const Value t174933 = ({ const Value t174927[] = {element(G23_74186, k_74190), element(F6_74175, k_74190), (late3_74192 ? (more8_74191 ? ({ const Value t174928[] = {u_74187, Value(0.35), Value(1.0)}; call(G.ease_267, undefined, t174928, uint32_t(3)); }) : ({ const Value t174929[] = {u_74187, Value(0.0), Value(0.6)}; call(G.ease_267, undefined, t174929, uint32_t(3)); })) : (((equal(k_74190, TX(12057)) || equal(k_74190, TX(12058))) || equal(k_74190, TX(12059))) ? (more8_74191 ? ({ const Value t174930[] = {u_74187, Value(0.0), Value(0.75)}; call(G.ease_267, undefined, t174930, uint32_t(3)); }) : ({ const Value t174931[] = {u_74187, Value(0.25), Value(1.0)}; call(G.ease_267, undefined, t174931, uint32_t(3)); })) : ({ const Value t174932[] = {u_74187, Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t174932, uint32_t(3)); })))}; call(G.mix3_265, undefined, t174927, uint32_t(3)); }); put(F6_74175, k_74190, t174933); t174933; });
}
}
(void)({ const Value t174935 = ({ const Value t174934[] = {get(G23_74186, NM(612), SITE(110234)), get(F6_74175, NM(612), SITE(110235)), u_74187}; call(G.mix3_265, undefined, t174934, uint32_t(3)); }); set(F6_74175, NM(612), t174935, SITE(110236)); t174935; });
Value own9_74188 = get(F6_74175, NM(608), SITE(110237));
(void)({ const Value t174938 = ({ const Value t174936[] = {get(G23_74186, NM(608), SITE(110238)), get(F6_74175, NM(608), SITE(110239)), ({ const Value t174937[] = {u_74187, Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t174937, uint32_t(3)); })}; call(G.mix3_265, undefined, t174936, uint32_t(3)); }); set(F6_74175, NM(608), t174938, SITE(110240)); t174938; });
(void)(mixS_74176 = ({ const Value t174939[] = {Value((1.0 - num(({ const Value t174940[] = {get(G23_74186, NM(608), SITE(110241)), Value(0.2), Value(2.8)}; call(G.ease_267, undefined, t174940, uint32_t(3)); })))), Value((1.0 - num(({ const Value t174941[] = {own9_74188, Value(0.2), Value(2.8)}; call(G.ease_267, undefined, t174941, uint32_t(3)); })))), ({ const Value t174942[] = {u_74187, Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t174942, uint32_t(3)); })}; call(G.mix3_265, undefined, t174939, uint32_t(3)); }));
double d_74189 = ({ Value t174943 = get(F6_74175, NM(370), SITE(110242)); (num(t174943) - num(get(G23_74186, NM(370), SITE(110243)))); });
(void)(d_74189 = ({ double t174944 = d_74189; (t174944 - ((2.0 * M_PI) * Jround(((d_74189 / 2.0) / M_PI)))); }));
(void)({ const Value t174946 = ({ Value t174945 = get(G23_74186, NM(370), SITE(110244)); add(t174945, Value((d_74189 * num(u_74187)))); }); set(F6_74175, NM(370), t174946, SITE(110245)); t174946; });
}
}
if ((less(element(get(self, NM(3193), SITE(110246)), 1.0), Value(0.001), 1) && !equal(get(self, NM(219), SITE(110247)), TX(12031)))) {
{
double u_74193 = ({ double t174950 = ({ Value t174948 = element(get(self, NM(3193), SITE(110248)), 1.0); (num(t174948) * (1.0 - num(({ const Value t174947[] = {get(F6_74175, NM(542), SITE(110249)), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t174947, uint32_t(3)); })))); }); (t174950 * (1.0 - num(({ const Value t174949[] = {get(F6_74175, NM(564), SITE(110250)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t174949, uint32_t(3)); })))); }); Value c2_74194 = element(get(self, NM(3193), SITE(110251)), 0.0);
(void)({ const Value t174952 = ({ const Value t174951[] = {get(F6_74175, NM(551), SITE(110252)), c2_74194, Value(u_74193)}; call(G.mix3_265, undefined, t174951, uint32_t(3)); }); set(F6_74175, NM(551), t174952, SITE(110253)); t174952; });
(void)({ const Value t174955 = ({ const Value t174953[] = {get(F6_74175, NM(1374), SITE(110254)), ({ const Value t174954[] = {Value(((num(c2_74194) * 1.25) - 0.3))}; call(G.clamp4_264, undefined, t174954, uint32_t(1)); }), Value(u_74193)}; call(G.mix3_265, undefined, t174953, uint32_t(3)); }); set(F6_74175, NM(1374), t174955, SITE(110255)); t174955; });
(void)({ const Value t174958 = ({ const Value t174956[] = {get(F6_74175, NM(1375), SITE(110256)), ({ const Value t174957[] = {Value((num(c2_74194) * 0.8))}; call(G.clamp4_264, undefined, t174957, uint32_t(1)); }), Value(u_74193)}; call(G.mix3_265, undefined, t174956, uint32_t(3)); }); set(F6_74175, NM(1375), t174958, SITE(110257)); t174958; });
(void)({ const Value t174961 = ({ const Value t174959[] = {get(F6_74175, NM(705), SITE(110258)), ({ const Value t174960[] = {Value((1.12 - (0.95 * num(c2_74194))))}; call(G.clamp4_264, undefined, t174960, uint32_t(1)); }), Value(u_74193)}; call(G.mix3_265, undefined, t174959, uint32_t(3)); }); set(F6_74175, NM(705), t174961, SITE(110259)); t174961; });
(void)({ const Value t174964 = ({ const Value t174962[] = {get(F6_74175, NM(359), SITE(110260)), ({ const Value t174963[] = {Value((1.05 - (0.8 * num(c2_74194))))}; call(G.clamp4_264, undefined, t174963, uint32_t(1)); }), Value(u_74193)}; call(G.mix3_265, undefined, t174962, uint32_t(3)); }); set(F6_74175, NM(359), t174964, SITE(110261)); t174964; });
}
}
Value g_74177 = get(self, NM(611), SITE(110262)); bool in__74178 = !!truthy(get(o_74172, NM(695), SITE(110263))); Value T6_74179 = (less(get(F6_74175, NM(608), SITE(110268)), Value(3.0), 1) ? Value(({ Value t174967 = get(F6_74175, NM(608), SITE(110264)); (num(t174967) - ({ double t174966 = (0.7 * (num(get(F6_74175, NM(608), SITE(110265))) - 3.0)); (t174966 * num(({ const Value t174965[] = {get(g_74177, NM(2953), SITE(110266)), Value(0.0), Value(3.0)}; call(G.ease_267, undefined, t174965, uint32_t(3)); }))); })); })) : get(F6_74175, NM(608), SITE(110267))); Value snowy7_74180 = ({ const Value t174969 = mixS_74176; !t174969.none() ? t174969 : Value((1.0 - num(({ const Value t174968[] = {T6_74179, Value(0.2), Value(2.8)}; call(G.ease_267, undefined, t174968, uint32_t(3)); })))); }); double w10_74181 = ({ Value t174971 = get(F6_74175, NM(505), SITE(110269)); (num(t174971) * (1.0 + ({ Value t174970 = get(self, NM(127), SITE(110270)); (num(t174970) * (0.22 + (0.4 * num(get(F6_74175, NM(1377), SITE(110271)))))); }))); }); double along4_74182 = std::cos(({ Value t174972 = get(F6_74175, NM(370), SITE(110272)); (num(t174972) - num(get(o_74172, NM(669), SITE(110273)))); }));
(void)({ const Value t174973 = get(o_74172, NM(608), SITE(110274)); set(o_74172, NM(1757), t174973, SITE(110275)); t174973; });
(void)({ const Value t174974 = T6_74179; set(o_74172, NM(608), t174974, SITE(110276)); t174974; });
(void)({ const double t174976 = ({ Value t174975 = get(o_74172, NM(727), SITE(110277)); (num(t174975) / (287.05 * num(add(T6_74179, Value(273.15))))); }); set(o_74172, NM(728), Value(t174976), SITE(110278)); t174976; });
(void)({ const Value t174977 = get(F6_74175, NM(551), SITE(110279)); set(o_74172, NM(551), t174977, SITE(110280)); t174977; });
(void)({ const Value t174978 = get(F6_74175, NM(612), SITE(110281)); set(o_74172, NM(612), t174978, SITE(110282)); t174978; });
for (Walk t174979(G.LAY_2367); t174979.next();) { Value k_74195 = t174979.now();
(void)({ const Value t174980 = element(F6_74175, k_74195); put(o_74172, k_74195, t174980); t174980; });
}
(void)({ const Value t174981 = get(F6_74175, NM(1255), SITE(110283)); set(o_74172, NM(1285), t174981, SITE(110284)); t174981; });
(void)({ const Value t174984 = ({ const Value t174982 = self; ({ const Value t174983[] = {s2_74173}; invoke(t174982, NM(175), SITE(110285), t174983, uint32_t(1)); }); }); set(o_74172, NM(175), t174984, SITE(110286)); t174984; });
(void)({ const double t174988 = ({ double t174987 = (60.0 + (60.0 * num(get(F6_74175, NM(1255), SITE(110287))))); (t174987 + (45.0 * num(({ const Value t174985[] = {get(self, NM(516), SITE(110288)), Value(114.0), Value(({ double t174986 = (num(s2_74173) / 5200.0); (t174986 + (num(t_74174) * 0.5)); }))}; call(G.noise_269, undefined, t174985, uint32_t(3)); })))); }); set(o_74172, NM(3213), Value(t174988), SITE(110289)); t174988; });
if (less(get(self, NM(1316), SITE(110290)), Value(0.0), 1)) {
(void)({ const Value t174992 = ({ const Value t174989[] = {get(o_74172, NM(3213), SITE(110291)), Value(({ Value t174991 = get(o_74172, NM(3213), SITE(110292)); Jmax(num(t174991), (({ Value t174990 = get(o_74172, NM(42), SITE(110293)); (num(t174990) - num(get(o_74172, NM(175), SITE(110294)))); }) / 0.7)); })), get(self, NM(1316), SITE(110295))}; call(G.mix3_265, undefined, t174989, uint32_t(3)); }); set(o_74172, NM(3213), t174992, SITE(110296)); t174992; });
}
Value above2_74183 = ({ const Value t174993[] = {Value(({ Value t174994 = get(o_74172, NM(42), SITE(110297)); (num(t174994) - num(get(o_74172, NM(175), SITE(110298)))); })), Value((num(get(o_74172, NM(3213), SITE(110299))) * 0.75)), Value((num(get(o_74172, NM(3213), SITE(110300))) * 1.15))}; call(G.ease_267, undefined, t174993, uint32_t(3)); });
(void)({ const double t174996 = (in__74178 ? 0.0 : ({ Value t174995 = get(F6_74175, NM(1255), SITE(110301)); (num(t174995) * (1.0 - (0.97 * num(above2_74183)))); })); set(o_74172, NM(1255), Value(t174996), SITE(110302)); t174996; });
(void)({ const Value t174997 = (in__74178 ? Value(0.0) : get(F6_74175, NM(564), SITE(110303))); set(o_74172, NM(564), t174997, SITE(110304)); t174997; });
(void)({ const Value t174998 = (in__74178 ? Value(0.0) : get(F6_74175, NM(1376), SITE(110305))); set(o_74172, NM(1376), t174998, SITE(110306)); t174998; });
(void)({ const Value t174999 = get(F6_74175, NM(1271), SITE(110307)); set(o_74172, NM(1271), t174999, SITE(110308)); t174999; });
(void)({ const Value t175000 = get(F6_74175, NM(1466), SITE(110309)); set(o_74172, NM(1466), t175000, SITE(110310)); t175000; });
(void)({ const Value t175002 = ({ const Value t175001[] = {Value(((num(get(F6_74175, NM(505), SITE(110311))) - 8.0) / 24.0))}; call(G.clamp4_264, undefined, t175001, uint32_t(1)); }); set(o_74172, NM(1286), t175002, SITE(110312)); t175002; });
(void)({ const Value t175003 = get(F6_74175, NM(1377), SITE(110313)); set(o_74172, NM(1377), t175003, SITE(110314)); t175003; });
(void)({ const Value t175004 = get(F6_74175, NM(433), SITE(110315)); set(o_74172, NM(433), t175004, SITE(110316)); t175004; });
(void)({ const Value t175005 = snowy7_74180; set(o_74172, NM(1111), t175005, SITE(110317)); t175005; });
(void)({ const Value t175006 = (in__74178 ? Value(0.0) : get(F6_74175, NM(542), SITE(110318))); set(o_74172, NM(542), t175006, SITE(110319)); t175006; });
(void)({ const bool t175007 = (less(get(F6_74175, NM(542), SITE(110320)), Value(0.0), 1) && less(T6_74179, Value(1.5), 0)); set(o_74172, NM(486), Value(t175007), SITE(110321)); t175007; });
(void)({ const double t175008 = Jmax(0.2, w10_74181); set(o_74172, NM(541), Value(t175008), SITE(110322)); t175008; });
(void)({ const double t175009 = (in__74178 ? 0.0 : ((w10_74181 * 0.72) * along4_74182)); set(o_74172, NM(505), Value(t175009), SITE(110323)); t175009; });
(void)({ const double t175011 = (in__74178 ? 0.0 : ((w10_74181 * 0.72) * std::sin(({ Value t175010 = get(F6_74175, NM(370), SITE(110324)); (num(t175010) - num(get(o_74172, NM(669), SITE(110325)))); })))); set(o_74172, NM(271), Value(t175011), SITE(110326)); t175011; });
(void)({ const Value t175015 = ({ const Value t175012[] = {Value((42000.0 * std::exp(({ double t175014 = ((-2.6) * num(get(F6_74175, NM(612), SITE(110327)))); (t175014 * num(({ const Value t175013 = get(get(self, NM(104), SITE(110328)), NM(731), SITE(110329)); !t175013.none() ? t175013 : Value(1.0); }))); })))), get(o_74172, NM(542), SITE(110330)), snowy7_74180, get(o_74172, NM(1255), SITE(110331)), get(o_74172, NM(564), SITE(110332))}; call(G.seeing_2383, undefined, t175012, uint32_t(5)); }); set(o_74172, NM(730), t175015, SITE(110333)); t175015; });
double wet7_74184 = (in__74178 ? 0.0 : (1.0 - std::exp(((-num(get(g_74177, NM(744), SITE(110334)))) / 0.16))));
(void)({ const double t175016 = wet7_74184; set(o_74172, NM(729), Value(t175016), SITE(110335)); t175016; });
(void)({ const double t175017 = Jmin(0.45, wet7_74184); set(o_74172, NM(744), Value(t175017), SITE(110336)); t175017; });
(void)({ const Value t175019 = (in__74178 ? Value(0.0) : ({ Value t175018 = get(g_74177, NM(744), SITE(110337)); add(t175018, Value((0.025 * num(get(g_74177, NM(769), SITE(110338)))))); })); set(o_74172, NM(2018), t175019, SITE(110339)); t175019; });
(void)({ const Value t175020 = get(g_74177, NM(769), SITE(110340)); set(o_74172, NM(769), t175020, SITE(110341)); t175020; });
(void)({ const Value t175021 = get(g_74177, NM(493), SITE(110342)); set(o_74172, NM(493), t175021, SITE(110343)); t175021; });
(void)({ const Value t175022 = get(g_74177, NM(2953), SITE(110344)); set(o_74172, NM(2953), t175022, SITE(110345)); t175022; });
(void)({ const double t175026 = ({ Value t175024 = ({ const Value t175023[] = {get(g_74177, NM(2953), SITE(110346)), Value(0.0), Value(3.0)}; call(G.ease_267, undefined, t175023, uint32_t(3)); }); double t175025 = (1.0 - Jpow((1.0 - num(get(g_74177, NM(486), SITE(110347)))), 2.0)); Jmax(Jmax(num(t175024), t175025), (0.62 * num(get(g_74177, NM(3190), SITE(110348))))); }); set(o_74172, NM(1073), Value(t175026), SITE(110349)); t175026; });
(void)({ const Value t175027 = get(g_74177, NM(3190), SITE(110350)); set(o_74172, NM(3190), t175027, SITE(110351)); t175027; });
(void)({ const Value t175028 = (in__74178 ? Value(0.0) : get(g_74177, NM(486), SITE(110352))); set(o_74172, NM(1393), t175028, SITE(110353)); t175028; });
(void)({ const Value t175029 = (in__74178 ? Value(0.0) : get(g_74177, NM(3188), SITE(110354))); set(o_74172, NM(3188), t175029, SITE(110355)); t175029; });
(void)({ const Value t175030 = get(g_74177, NM(564), SITE(110356)); set(o_74172, NM(910), t175030, SITE(110357)); t175030; });
(void)({ const Value t175031 = get(g_74177, NM(1274), SITE(110358)); set(o_74172, NM(1274), t175031, SITE(110359)); t175031; });
return o_74172;
}
// holes 75658
Value w12027(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_74258 = c[0]; Value b_74259 = c[1]; 
return (truthy(get(get(self, NM(515), SITE(110627)), NM(661), SITE(110628))) ? ({ const Value t175319 = ({ const Value t175317 = ({ const Value t175316[] = {get(self, NM(515), SITE(110624))}; call(G.ageOf_1885, undefined, t175316, uint32_t(1)); }); ({ const Value t175318[] = {a2_74258, b_74259}; invoke(t175317, NM(1975), SITE(110625), t175318, uint32_t(2)); }); }); ({ const Value t175320[] = {Value(function(w12028, "", 1, {}, 2))}; invoke(t175319, NM(70), SITE(110626), t175320, uint32_t(1)); }); }) : Value(array()));
}
// under 75708
Value w12035(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_74311 = c[0]; Value t175407 = c[1]; if (t175407.undef()) t175407 = Value(0.0); Value side8_74312 = t175407; 
Value o_74313 = ({ const Value t175408 = get(self, NM(1294), SITE(110680)); truthy(t175408) ? t175408 : Value(object()); });
(void)({ const double t175410 = ({ const double t175409 = 0.0; set(self, NM(3220), Value(t175409), SITE(110681)); t175409; }); set(self, NM(432), Value(t175410), SITE(110682)); t175410; });
if (truthy(get(o_74313, NM(695), SITE(110683)))) {
return Value(0.0);
}
double film2_74314 = ({ double t175412 = G.DEEP_2381; Jmin(t175412, num(({ const Value t175411 = get(o_74313, NM(2018), SITE(110684)); truthy(t175411) ? t175411 : Value(0.0); }))); });
double mm_74315 = film2_74314; double n3_74316 = 0.0; double deep4_74317 = 0.0;
for (Walk t175413(({ const Value t175414 = self; ({ const Value t175415[] = {Value(((num(s2_74311) - G.AXLE_2379) - 0.2)), add(add(s2_74311, Value(G.AXLE_2379)), Value(0.2))}; invoke(t175414, NM(1978), SITE(110685), t175415, uint32_t(2)); }); })); t175413.next();) { Value p_74318 = t175413.now();
for (Walk t175416(listed({Value((-G.AXLE_2379)), Value(G.AXLE_2379)})); t175416.next();) { Value y_74319 = t175416.now();
if (({ double t175418 = std::fabs(({ Value t175417 = add(s2_74311, y_74319); (num(t175417) - num(get(p_74318, NM(103), SITE(110686)))); })); less(Value(t175418), get(p_74318, NM(85), SITE(110687)), 0); })) {
{
for (Walk t175419(listed({Value((-G.WHEEL2_2378)), Value(G.WHEEL2_2378)})); t175419.next();) { Value e_74320 = t175419.now();
if (truthy(({ const bool t175424 = ({ double t175421 = std::fabs(({ Value t175420 = add(side8_74312, e_74320); (num(t175420) - num(get(p_74318, NM(7), SITE(110688)))); })); less(Value(t175421), add(get(p_74318, NM(4), SITE(110689)), Value(0.1)), 0); }); !t175424 ? Value(t175424) : ({ const Value t175422 = G.TREAD2_2380; ({ const Value t175423[] = {Value(function(w12036, "", 1, {p_74318, side8_74312, e_74320, s2_74311, y_74319}, 2))}; invoke(t175422, NM(73), SITE(110690), t175423, uint32_t(1)); }); }); }))) {
{
(n3_74316 = (n3_74316 + 1.0));
(void)(deep4_74317 = ({ double t175425 = deep4_74317; Jmax(t175425, num(get(p_74318, NM(64), SITE(110691)))); }));
}
}
}
}
}
}
}
if (truthy(({ const double t175427 = n3_74316; !truthy(t175427) ? Value(t175427) : Value(({ double t175426 = deep4_74317; (t175426 > mm_74315); })); }))) {
{
(void)(mm_74315 = deep4_74317);
(void)({ const double t175428 = (1.0 - (n3_74316 / 4.0)); set(self, NM(432), Value(t175428), SITE(110692)); t175428; });
(void)({ const double t175429 = ((n3_74316 > 3.0) ? 0.0 : film2_74314); set(self, NM(3220), Value(t175429), SITE(110693)); t175429; });
}
}
for (Walk t175430(({ const Value t175431 = self; ({ const Value t175432[] = {Value((num(s2_74311) - 3.0)), add(s2_74311, Value(3.0))}; invoke(t175431, NM(1979), SITE(110694), t175432, uint32_t(2)); }); })); t175430.next();) { Value f3_74322 = t175430.now();
if (((less(s2_74311, get(f3_74322, NM(123), SITE(110695)), 1) && less(s2_74311, get(f3_74322, NM(428), SITE(110696)), 0)) && ({ double t175436 = (({ Value t175435 = get(f3_74322, NM(13), SITE(110697)); (num(t175435) - num(({ const Value t175433 = get(self, NM(515), SITE(110698)); ({ const Value t175434[] = {s2_74311}; invoke(t175433, NM(42), SITE(110699), t175434, uint32_t(1)); }); }))); }) * 1000.0); (t175436 > mm_74315); }))) {
{
(void)(mm_74315 = (({ Value t175439 = get(f3_74322, NM(13), SITE(110700)); (num(t175439) - num(({ const Value t175437 = get(self, NM(515), SITE(110701)); ({ const Value t175438[] = {s2_74311}; invoke(t175437, NM(42), SITE(110702), t175438, uint32_t(1)); }); }))); }) * 1000.0));
(void)({ const double t175441 = ({ const double t175440 = 0.0; set(self, NM(3220), Value(t175440), SITE(110703)); t175440; }); set(self, NM(432), Value(t175441), SITE(110704)); t175441; });
}
}
}
return Value(mm_74315);
}
// function 76684
Value w12115(const Call& c) { (void)c;   const Value time_74664 = c.fn->held_()[0];  Value e_74670 = c[0]; 
return Value((({ double t176733 = (num(time_74664) - num(get(e_74670, NM(1246), SITE(111706)))); less(Value(t176733), get(e_74670, NM(807), SITE(111707)), 0); }) && less(time_74664, get(e_74670, NM(1246), SITE(111708)), 3)));
}
// yAt 76787
Value f12123(Value h4_74749, Value K2_74716, Value G23_74727, Value z_74725) { 
return ({ const Value t176961 = K2_74716; ({ const Value t176962[] = {add(G23_74727, h4_74749), z_74725}; invoke(t176961, NM(524), SITE(111900), t176962, uint32_t(2)); }); });
}
// function 77405
Value w12175(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_75186 = c.fn->held_()[0]; const Value q2_75221 = c.fn->held_()[1];   
return ({ const Value t177834 = get(self, NM(110), SITE(112671)); ({ const Value t177835[] = {K2_75186, q2_75221}; invoke(t177834, NM(3246), SITE(112672), t177835, uint32_t(2)); }); });
}
// t 77980
Value w12218(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_75689 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value text2_75772 = c[0]; Value a2_75773 = c[1]; Value b_75774 = c[2]; Value size2_75775 = c[3]; Value col_75776 = c[4]; Value t178673 = c[5]; if (t178673.undef()) t178673 = TX(11); Value al_75777 = t178673; Value t178674 = c[6]; if (t178674.undef()) t178674 = Value(700.0); Value w_75778 = t178674; 
Value x_75779 = get(self, NM(7), SITE(113352)); double z_75780 = ({ double t178675 = (num(get(self, NM(152), SITE(113353))) * num(size2_75775)); (t178675 * num(get(_Pen_75689->v, NM(522), SITE(113354)))); });
if ((z_75780 < 2.2)) {
{
if ((z_75780 > 1.1)) {
{
double l_75781 = ((num(lengthOf(text2_75772, SITE(113355))) * num(size2_75775)) * 0.4);
(void)({ const Value t178676 = self; ({ const Value t178677[] = {(equal(al_75777, TX(13)) ? a2_75773 : Value((equal(al_75777, TX(9)) ? (num(a2_75773) - l_75781) : (num(a2_75773) - (l_75781 / 2.0))))), add(b_75774, Value((num(size2_75775) * 0.18))), Value(l_75781), Value((num(size2_75775) * 0.3)), col_75776, Value(0.0)}; invoke(t178676, NM(61), SITE(113356), t178677, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t178678 = x_75779; invoke(t178678, NM(35), SITE(113357), nullptr, uint32_t(0)); });
(void)({ const Value t178679 = x_75779; ({ const Value t178680[] = {a2_75773, b_75774}; invoke(t178679, NM(187), SITE(113358), t178680, uint32_t(2)); }); });
(void)({ const Value t178681 = x_75779; ({ const Value t178682[] = {Value((num(size2_75775) / 20.0)), Value(((-num(size2_75775)) / 20.0))}; invoke(t178681, NM(188), SITE(113359), t178682, uint32_t(2)); }); });
(void)({ const Value t178683 = glue({w_75778, TX(12071)}); set(x_75779, NM(26), t178683, SITE(113360)); t178683; });
(void)({ const Value t178684 = al_75777; set(x_75779, NM(31), t178684, SITE(113361)); t178684; });
(void)({ const Value t178685 = col_75776; set(x_75779, NM(27), t178685, SITE(113362)); t178685; });
(void)({ const Value t178686 = x_75779; ({ const Value t178687[] = {text2_75772, Value(0.0), Value(0.0)}; invoke(t178686, NM(33), SITE(113363), t178687, uint32_t(3)); }); });
(void)({ const Value t178688 = x_75779; invoke(t178688, NM(40), SITE(113364), nullptr, uint32_t(0)); });
return undefined;
}
// tins 78524
Value w12274(const Call& c) { (void)c;     Value p_75987 = c[0]; Value l_75988 = c[1]; 
return ({ const Value t179363 = l_75988; ({ const Value t179364[] = {Value(function(w12275, "", 1, {p_75987}, 2))}; invoke(t179363, NM(21), SITE(113734), t179364, uint32_t(1)); }); });
}
// things 78674
Value w12306(const Call& c) { (void)c;      
return Value(array());
}
// blown 78880
Value w12329(const Call& c) { (void)c;     Value p_76129 = c[0]; Value G23_76130 = c[1]; Value t179712 = c[2]; if (t179712.undef()) t179712 = Value(0.0); Value pitch_76131 = t179712; Value t179713 = c[3]; if (t179713.undef()) t179713 = Value(0.0); Value j_76132 = t179713; Value t179714 = c[4]; if (t179714.undef()) t179714 = Value(object()); Value o_76133 = t179714; 
return ({ const Value t179715 = p_76129; ({ const Value t179716[] = {Value(0.0), get(G23_76130, NM(61), SITE(113924)), Value(function(w12330, "", 1, {G23_76130, j_76132, o_76133}, 2)), pitch_76131}; invoke(t179715, NM(638), SITE(113925), t179716, uint32_t(4)); }); });
}
// r4 79178
Value f12370(double e_76265, Value s2_76258) { Globals& G = *now_; 
return ({ const Value t179986[] = {s2_76258, Value(e_76265)}; call(G.hash_268, undefined, t179986, uint32_t(2)); });
}
// dorfkirche 88318
Value w12676(const Call& c) { (void)c;     Value K2_78142 = c[0]; Value i_78143 = c[1]; Value T6_78144 = c[2]; 
Value m3_78145 = get(T6_78144, NM(302), SITE(116735));
(void)({ double t184296 = ({ Value t184295 = get(T6_78144, NM(481), SITE(116736)); (num(t184295) - (9.0 * num(m3_78145))); }); Value t184297 = get(T6_78144, NM(8), SITE(116737)); f542(K2_78142, Value(t184296), t184297, m3_78145, made(SHAPE(1558), {get(i_78143, NM(516), SITE(116738)), Value((Jmod(num(get(i_78143, NM(516), SITE(116739))), 3.0) > 0.0)), get(T6_78144, NM(484), SITE(116740)), get(T6_78144, NM(49), SITE(116741))})); });
return undefined;
}
// lago 88380
Value w12684(const Call& c) { Globals& G = *now_; (void)c;     Value sd_78168 = c[0]; Value X_78169 = c[1]; 
return Value((700.0 + (330.0 * num(({ const Value t184356[] = {sd_78168, Value(1421.0), Value((num(X_78169) / 3400.0))}; call(G.noise_269, undefined, t184356, uint32_t(3)); })))));
}
// vineyards 88380
Value w12686(const Call& c) { Globals& G = *now_; (void)c;     Value sd_78172 = c[0]; Value X_78173 = c[1]; 
return Value((116.0 + (16.0 * num(({ const Value t184358[] = {sd_78172, Value(1424.0), Value((num(X_78173) / 1500.0))}; call(G.noise_269, undefined, t184358, uint32_t(3)); })))));
}
// middle 88664
Value w12730(const Call& c) { Globals& G = *now_; (void)c;     Value world_78393 = c[0]; Value t_78394 = c[1]; 
if (truthy(get(t_78394, NM(459), SITE(116998)))) {
return null;
}
Value look7_78395 = ({ const Value t184739[] = {world_78393, Value((num(({ Value t184740 = get(t_78394, NM(103), SITE(116999)); add(t184740, get(t_78394, NM(101), SITE(117000))); })) / 2.0))}; call(G.lookOf4_2786, undefined, t184739, uint32_t(2)); }); bool chalet2_78396 = equal(look7_78395, TX(2080)); double G23_78397 = (chalet2_78396 ? 15.5 : 60.0); double g_78398 = Jround(((num(({ Value t184741 = get(t_78394, NM(103), SITE(117001)); add(t184741, get(t_78394, NM(101), SITE(117002))); })) / 2.0) / G23_78397)); double A3_78399 = (g_78398 * G23_78397); Value l_78400 = ({ const Value t184742 = world_78393; ({ const Value t184743[] = {Value((A3_78399 - 3000.0)), Value((A3_78399 + 3000.0))}; invoke(t184742, NM(100), SITE(117003), t184743, uint32_t(2)); }); });
if (chalet2_78396) {
{
const Value t184744 = listOf(f377(world_78393, t_78394)); Value a2_78403 = element(t184744, 0.0); Value b_78404 = element(t184744, 1.0);
return (truthy(({ const bool t184746 = (less(Value(A3_78399), a2_78403, 1) && less(Value(A3_78399), b_78404, 0)); !t184746 ? Value(t184746) : ({ const Value t184745[] = {l_78400, Value((A3_78399 + 7.0)), Value(22.0)}; call(G.clear_999, undefined, t184745, uint32_t(3)); }); })) ? made(SHAPE(1898), {TX(12358), Value(1.0), Value(A3_78399), Value(94.0), Value(std::fabs(g_78398))}) : null);
}
}
if (truthy(({ const Value t184752 = ({ const Value t184750 = ({ const Value t184749 = get(get(({ const Value t184747 = world_78393; ({ const Value t184748[] = {Value(A3_78399)}; invoke(t184747, NM(455), SITE(117004), t184748, uint32_t(1)); }); }), NM(329), SITE(117005)), NM(1636), SITE(117006)); truthy(t184749) ? t184749 : Value(less(Value(A3_78399), add(get(t_78394, NM(103), SITE(117007)), Value(90.0)), 2)); }); truthy(t184750) ? t184750 : Value(((A3_78399 + G23_78397) >= (num(get(t_78394, NM(101), SITE(117008))) - 110.0))); }); truthy(t184752) ? t184752 : Value(!truthy(({ const Value t184751[] = {l_78400, Value((A3_78399 + (G23_78397 / 2.0))), Value(46.0)}; call(G.clear_999, undefined, t184751, uint32_t(3)); }))); }))) {
return null;
}
Value what_78401 = ({ const Value t184753 = element(made(SHAPE(1899), {TX(12359), TX(2075)}), look7_78395); truthy(t184753) ? t184753 : TX(12358); }); bool lift6_78402 = equal(what_78401, TX(2075));
return made(SHAPE(1900), {what_78401, Value((A3_78399 + (lift6_78402 ? 22.0 : 8.0))), Value((lift6_78402 ? 74.0 : 92.0)), Value(double(i32(g_78398) & i32(1023.0))), Value(g_78398)});
}
// kerbstones 89398
Value w12805(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78688 = c[0]; Value q2_78689 = c[1]; Value T6_78690 = c[2]; 
Value P15_78691 = f419(K2_78688, T6_78690, undefined);
{ double e_78692 = 0.0;
for (; (e_78692 < 12.0); (e_78692 = (e_78692 + 1.0))) {
{
const Value t185300 = listOf(({ const Value t185297 = T6_78690; ({ const Value t185298[] = {({ Value t185299 = get(q2_78689, NM(103), SITE(117364)); add(t185299, Value(((e_78692 - 5.5) * 3.2))); })}; invoke(t185297, NM(81), SITE(117365), t185298, uint32_t(1)); }); })); Value x_78693 = element(t185300, 0.0); Value y_78694 = element(t185300, 1.0); Value Q6_78695 = f419(K2_78688, ({ Obj* t185301 = object(3); copyInto(t185301, T6_78690); t185301->put(NM(7), x_78693); t185301->put(NM(8), y_78694); Value{t185301}; }), undefined); double h4_78696 = (0.75 + (0.2 * num(({ const Value t185302[] = {get(q2_78689, NM(532), SITE(117366)), Value(e_78692)}; call(G.hash_268, undefined, t185302, uint32_t(2)); }))));
(void)({ const Value t185303 = Q6_78695; ({ const Value t185304[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.22)), Value((h4_78696 * 0.8))}), listed({Value((-0.1)), Value(h4_78696)}), listed({Value(0.12), Value((h4_78696 * 0.98))}), listed({Value(0.22), Value((h4_78696 * 0.76))}), listed({Value(0.25), Value(0.0)})}), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t185303, NM(487), SITE(117367), t185304, uint32_t(2)); }); });
if (less(get(K2_78688, NM(559), SITE(117368)), Value(0.3), 1)) {
(void)({ const Value t185305 = Q6_78695; ({ const Value t185306[] = {Value((-0.2)), Value((h4_78696 * 0.9)), Value(0.4), Value(0.16), listed({Value(232.0), Value(236.0), Value(240.0)}), Value(false)}; invoke(t185305, NM(488), SITE(117369), t185306, uint32_t(6)); }); });
}
}
} }
(void)({ P15_78691; undefined; });
return undefined;
}
// prickly 90085
Value w12878(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78987 = c[0]; 
Value m3_78988 = Value(array());
for (Walk t185912(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t185912.next();) { Value d_79001 = t185912.now();
(void)({ double t185914 = (num(d_79001) * 0.22); double t185915 = (num(d_79001) * 0.5); double t185916 = (0.22 + (0.06 * num(({ const Value t185913[] = {s2_78987, add(d_79001, Value(5.0))}; call(G.hash_268, undefined, t185913, uint32_t(2)); })))); f12879(t185914, 0.0, t185915, t185916, (truthy(d_79001) ? 1.0 : 2.0), m3_78988, s2_78987); });
}
return ({ const Value t185917[] = {({ const Value t185918[] = {m3_78988}; call(G.many_2853, undefined, t185918, uint32_t(1)); }), Value(0.62)}; call(G.low3_2854, undefined, t185917, uint32_t(2)); });
}
// sage 90178
Value w12888(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t186017[] = {Value(6.0), Value(function(w12889, "", 1, {}, 2))}; call(G.set4_2852, undefined, t186017, uint32_t(2)); });
}
// function 91059
Value w12940(const Call& c) { (void)c;   const Value c2_79360 = c.fn->held_()[0]; const Value P15_79364 = c.fn->held_()[1];  Value p_79372 = c[0]; Value e_79373 = c[1]; 
return ({ const Value t187142 = c2_79360; const Value t187143 = element(t187142, (truthy(e_79373) ? TX(257) : TX(258))); ({ const Value t187144[] = {({ const Value t187145 = P15_79364; ({ const Value t187146[] = {element(p_79372, 0.0)}; invoke(t187145, NM(481), SITE(118411), t187146, uint32_t(1)); }); }), ({ const Value t187147 = P15_79364; ({ const Value t187148[] = {element(p_79372, 1.0)}; invoke(t187147, NM(485), SITE(118412), t187148, uint32_t(1)); }); })}; call(t187143, t187142, t187144, uint32_t(2)); }); });
}
// function 91212
Value w12961(const Call& c) { (void)c;   const double breath_79481 = num(c.fn->held_()[0]);  Value p_79490 = c[0]; 
return listed({element(p_79490, 0.0), add(element(p_79490, 1.0), Value(breath_79481))});
}
// palmRow 92447
Value w13076(const Call& c) { (void)c;     Value town2_80050 = c[0]; 
return Value(function(w13077, "", 3, {town2_80050}, 2));
}
// function 92448
Value w13078(const Call& c) { Globals& G = *now_; (void)c;   const Value p_80054 = c.fn->held_()[0]; const Value T6_80053 = c.fn->held_()[1]; const Value town2_80050 = c.fn->held_()[2];  Value K3_80055 = c[0]; Value P15_80056 = c[1]; 
if (truthy(({ const bool t188758 = (Jmod(num(({ Value t188755 = get(p_80054, NM(532), SITE(119449)); add(t188755, get(T6_80053, NM(127), SITE(119450))); })), 3.0) == 2.0); t188758 ? Value(t188758) : ({ const Value t188757 = town2_80050; !truthy(t188757) ? t188757 : ({ const Value t188756[] = {K3_80055, get(p_80054, NM(481), SITE(119451))}; call(G.atSign_2953, undefined, t188756, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t188759 = P15_80056; ({ const Value t188760[] = {Value(0.0), Value(0.0), Value(1.6), TX(24), get(p_80054, NM(532), SITE(119452))}; invoke(t188759, NM(500), SITE(119453), t188760, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t188761[] = {P15_80056, Value(0.0), Value((-0.1)), Value(({ double t188762 = (truthy(town2_80050) ? 10.0 : 8.0); (t188762 + (3.0 * num(get(p_80054, NM(140), SITE(119454))))); })), Value(double(i32(num(({ Value t188763 = get(p_80054, NM(532), SITE(119455)); add(t188763, get(T6_80053, NM(127), SITE(119456))); }))) & i32(15.0)))}; call(G.palm2_2725, undefined, t188761, uint32_t(5)); });
if (truthy(({ const Value t188765 = ({ const Value t188764 = town2_80050; !truthy(t188764) ? t188764 : Value(less(get(get(K3_80055, NM(207), SITE(119457)), NM(65), SITE(119458)), Value(0.02), 1)); }); !truthy(t188765) ? t188765 : Value(!truthy(get(get(K3_80055, NM(268), SITE(119459)), NM(1463), SITE(119460)))); }))) {
(void)({ const Value t188766[] = {K3_80055, P15_80056, Value(function(w13079, "", 2, {p_80054, T6_80053}, 2))}; call(G.alive_2630, undefined, t188766, uint32_t(3)); });
}
return undefined;
}
// function 94112
Value w13196(const Call& c) { (void)c;     Value v_80547 = c[0]; 
return Value((num(v_80547) * 0.93));
}
// tradepost 94120
Value w13197(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80549 = c[0]; Value i_80550 = c[1]; Value T6_80551 = c[2]; 
Value P15_80552 = ({ const Value t189740[] = {K2_80549, T6_80551}; call(G.kit3_3000, undefined, t189740, uint32_t(2)); }); Value Q6_80553 = ({ const Value t189741[] = {K2_80549, get(T6_80551, NM(481), SITE(120011)), get(T6_80551, NM(8), SITE(120012)), get(T6_80551, NM(302), SITE(120013)), get(T6_80551, NM(49), SITE(120014))}; call(G.pen4_2847, undefined, t189741, uint32_t(5)); }); Value log_80554 = listed({Value(138.0), Value(98.0), Value(70.0)});
(void)({ const Value t189742 = P15_80552; ({ const Value t189743[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(4.0), log_80554}; invoke(t189742, NM(488), SITE(120015), t189743, uint32_t(5)); }); });
(void)({ const Value t189744 = P15_80552; ({ const Value t189745[] = {({ const Value t189746 = global(NM(122), SITE(120016)); ({ const Value t189747[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w13198, "", 2, {}, 2))}; invoke(t189746, NM(123), SITE(120017), t189747, uint32_t(2)); }); }), listed({Value(104.0), Value(72.0), Value(52.0)}), Value(0.8)}; invoke(t189744, NM(210), SITE(120018), t189745, uint32_t(3)); }); });
(void)({ const Value t189748 = P15_80552; ({ const Value t189749[] = {Value((-12.6)), Value(4.0), Value(25.2), Value(1.7), listed({Value(186.0), Value(82.0), Value(58.0)})}; invoke(t189748, NM(488), SITE(120019), t189749, uint32_t(5)); }); });
(void)({ const Value t189750 = P15_80552; ({ const Value t189751[] = {({ Value t189752 = listed({TX(11892), TX(12841), TX(12842)}); element(t189752, Jmod(num(get(i_80550, NM(516), SITE(120020))), 3.0)); }), Value(0.0), Value(4.35), Value(1.2), listed({Value(246.0), Value(236.0), Value(208.0)})}; invoke(t189750, NM(39), SITE(120021), t189751, uint32_t(5)); }); });
(void)({ const Value t189753 = P15_80552; ({ const Value t189754[] = {Value((-9.8)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.8), Value(1.8), get(i_80550, NM(516), SITE(120022)), made(SHAPE(514), {Value(1.0)})}; invoke(t189753, NM(495), SITE(120023), t189754, uint32_t(10)); }); });
(void)({ const Value t189755 = P15_80552; ({ const Value t189756[] = {Value(4.0), Value(1.1), Value(2.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(1.8), add(get(i_80550, NM(516), SITE(120024)), Value(1.0)), made(SHAPE(514), {Value(1.0)})}; invoke(t189755, NM(495), SITE(120025), t189756, uint32_t(10)); }); });
(void)({ const Value t189757 = P15_80552; ({ const Value t189758[] = {Value((-0.7)), Value(0.0), Value(1.6), Value(2.5), listed({Value(70.0), Value(110.0), Value(116.0)})}; invoke(t189757, NM(488), SITE(120026), t189758, uint32_t(5)); }); });
(void)({ const Value t189759 = P15_80552; ({ const Value t189760[] = {listed({listed({Value((-13.0)), Value(3.0)}), listed({Value((-13.0)), Value(3.4)}), listed({Value(13.0), Value(3.4)}), listed({Value(13.0), Value(3.0)})}), listed({Value(160.0), Value(132.0), Value(100.0)})}; invoke(t189759, NM(487), SITE(120027), t189760, uint32_t(2)); }); });
(void)({ const Value t189761 = P15_80552; ({ const Value t189762[] = {({ const Value t189763 = listed({Value((-12.6)), Value((-4.4)), Value(4.4), Value(12.6)}); ({ const Value t189764[] = {Value(function(w13199, "", 1, {}, 2))}; invoke(t189763, NM(16), SITE(120028), t189764, uint32_t(1)); }); }), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(Jmax(1.3, (0.24 * num(get(P15_80552, NM(302), SITE(120029))))))}; invoke(t189761, NM(210), SITE(120030), t189762, uint32_t(3)); }); });
(void)({ const Value t189765 = P15_80552; ({ const Value t189766[] = {listed({listed({listed({Value((-12.6)), Value(1.0)}), listed({Value((-2.0)), Value(1.0)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.4)}; invoke(t189765, NM(210), SITE(120031), t189766, uint32_t(3)); }); });
if (less(get(get(K2_80549, NM(504), SITE(120032)), NM(542), SITE(120033)), Value(0.2), 0)) {
{ double e_80558 = 0.0;
for (; (e_80558 < 4.0); (e_80558 = (e_80558 + 1.0))) {
{
double a2_80559 = ((-11.6) + (e_80558 * 2.5));
(void)({ const Value t189768 = P15_80552; ({ const Value t189769[] = {Value(a2_80559), Value(0.3), Value(1.8), Value(0.9), ({ Value t189770 = listed({listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(70.0), Value(74.0), Value(90.0)}), listed({Value(206.0), Value(150.0), Value(74.0)})}); element(t189770, e_80558); })}; invoke(t189768, NM(488), SITE(120034), t189769, uint32_t(5)); }); });
(void)({ const Value t189771 = P15_80552; ({ const Value t189772[] = {Value(a2_80559), Value(0.65), Value(1.8), Value(0.2), ({ Value t189773 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(74.0)}), listed({Value(70.0), Value(74.0), Value(90.0)})}); element(t189773, e_80558); }), Value(false)}; invoke(t189771, NM(488), SITE(120035), t189772, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t189774 = P15_80552; ({ const Value t189775[] = {listed({listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(9.0)})})}), get(P15_80552, NM(190), SITE(120036)), Value(1.8)}; invoke(t189774, NM(210), SITE(120037), t189775, uint32_t(3)); }); });
(void)({ const Value t189776 = P15_80552; ({ const Value t189777[] = {listed({listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(9.4)}), listed({Value(20.0), Value(9.4)}), listed({Value(22.0), Value(7.9)}), listed({Value(20.0), Value(6.4)})}), listed({Value(58.0), Value(116.0), Value(122.0)})}; invoke(t189776, NM(487), SITE(120038), t189777, uint32_t(2)); }); });
(void)({ const Value t189778[] = {K2_80549, Q6_80553, TX(12843), Value(18.0), Value(7.4), Value(1.2), get(G.NEON2_2844, NM(1116), SITE(120039)), ({ const Value t189779[] = {K2_80549, get(i_80550, NM(516), SITE(120040))}; call(G.flick2_2851, undefined, t189779, uint32_t(2)); })}; call(G.neonText_2850, undefined, t189778, uint32_t(8)); });
(void)({ const Value t189780 = P15_80552; ({ const Value t189781[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-17.4)), Value(5.6)}), listed({Value((-15.8)), Value(0.0)})}), listed({Value(226.0), Value(208.0), Value(176.0)})}; invoke(t189780, NM(487), SITE(120041), t189781, uint32_t(2)); }); });
(void)({ const Value t189782 = P15_80552; ({ const Value t189783[] = {listed({listed({listed({Value((-17.9)), Value(5.0)}), listed({Value((-17.0)), Value(6.6)})}), listed({listed({Value((-16.9)), Value(5.0)}), listed({Value((-17.8)), Value(6.6)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.0)}; invoke(t189782, NM(210), SITE(120042), t189783, uint32_t(3)); }); });
(void)({ const Value t189784[] = {K2_80549, i_80550, Value((num(get(i_80550, NM(522), SITE(120043))) - 1.0)), listed({listed({Value((-22.0)), TX(187), element(G.PAINT_3010, 4.0)}), listed({Value(9.0), TX(765), TX(12844), Value(1.0), Value(7.0)})})}; call(G.cars2_3007, undefined, t189784, uint32_t(4)); });
(void)({ const Value t189785[] = {K2_80549, i_80550, Value((num(get(i_80550, NM(522), SITE(120044))) - 1.4)), listed({listed({Value(2.4), made(SHAPE(1587), {Value(2.0), TX(12503), Value((-1.0))})}), listed({Value((-7.0)), made(SHAPE(277), {Value(1.0), TX(1077)})})})}; call(G.people3_3006, undefined, t189785, uint32_t(4)); });
return undefined;
}
// runwayjets 94785
Value w13254(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80921 = c[0]; Value i_80922 = c[1]; Value T6_80923 = c[2]; 
Value P15_80924 = ({ const Value t190874[] = {K2_80921, T6_80923, made(SHAPE(965), {({ const Value t190875 = K2_80921; ({ const Value t190876[] = {Value(1.1), get(T6_80923, NM(302), SITE(120742))}; invoke(t190875, NM(34), SITE(120743), t190876, uint32_t(2)); }); })})}; call(G.kit3_3000, undefined, t190874, uint32_t(3)); });
(void)({ const Value t190877 = P15_80924; ({ const Value t190878[] = {Value((-260.0)), Value((-1.5)), Value(520.0), Value(1.0), listed({Value(120.0), Value(118.0), Value(116.0)}), Value(false)}; invoke(t190877, NM(488), SITE(120744), t190878, uint32_t(6)); }); });
{ double e_80926 = (-12.0);
for (; (e_80926 < 13.0); (e_80926 = (e_80926 + 1.0))) {
(void)({ const Value t190880 = P15_80924; ({ const Value t190881[] = {Value((e_80926 * 20.0)), Value((-0.2)), Value(1.5), (truthy(double(i32(e_80926) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(190.0)}) : listed({Value(120.0), Value(170.0), Value(255.0)})), Value(0.9), Value(0.2)}; invoke(t190880, NM(133), SITE(120745), t190881, uint32_t(6)); }); });
} }
(void)({ const Value t190882 = P15_80924; ({ const Value t190883[] = {Value((-40.0)), Value((-1.0)), Value(14.0), Value(6.0), listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t190882, NM(488), SITE(120746), t190883, uint32_t(5)); }); });
(void)({ const Value t190884 = P15_80924; ({ const Value t190885[] = {Value((-38.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.8), Value(2.0), get(i_80922, NM(516), SITE(120747))}; invoke(t190884, NM(495), SITE(120748), t190885, uint32_t(9)); }); });
{ double e_80927 = 0.0;
for (; (e_80927 < 3.0); (e_80927 = (e_80927 + 1.0))) {
(void)({ const Value t190887[] = {P15_80924, Value((20.0 + (e_80927 * 19.0))), Value((-1.0)), Value(1.0)}; call(G.fighter_3015, undefined, t190887, uint32_t(4)); });
} }
if (!truthy(({ const Value t190888[] = {K2_80921}; call(G.day6_3001, undefined, t190888, uint32_t(1)); }))) {
return undefined;
}
double t_80925 = Jmod(num(get(K2_80921, NM(507), SITE(120749))), 34.0);
{ double e_80928 = 0.0;
for (; (e_80928 < 2.0); (e_80928 = (e_80928 + 1.0))) {
{
double u_80929 = (t_80925 - (e_80928 * 2.4));
if (((u_80929 < 0.0) || (u_80929 > 15.0))) {
continue;
}
double x_80930 = ((-230.0) + ((5.4 * u_80929) * u_80929)); double up6_80931 = Jmax(0.0, (x_80930 + 20.0)); double a2_80932 = (0.32 * num(({ const Value t190890[] = {Value(up6_80931), Value(0.0), Value(160.0)}; call(G.ease_267, undefined, t190890, uint32_t(3)); }))); double y_80933 = ((-0.4) + ((up6_80931 * up6_80931) * 0.00062)); double al_80934 = ({ Value t190893 = ({ const Value t190891[] = {Value(u_80929), Value(0.0), Value(0.7)}; call(G.ease_267, undefined, t190891, uint32_t(3)); }); (num(t190893) * (1.0 - num(({ const Value t190892[] = {Value(up6_80931), Value(520.0), Value(700.0)}; call(G.ease_267, undefined, t190892, uint32_t(3)); })))); });
if ((al_80934 < 0.02)) {
continue;
}
(void)({ const Value t190894 = get(K2_80921, NM(186), SITE(120750)); const Value t190896 = get(t190894, NM(30), SITE(120751)); const double t190897 = (num(t190896) * al_80934); set(t190894, NM(30), Value(t190897), SITE(120752)); t190897; });
{ double q2_80935 = 7.0;
for (; (q2_80935 > 0.0); (q2_80935 = (q2_80935 - 1.0))) {
(void)({ Value t190906 = get(K2_80921, NM(186), SITE(120753)); Value t190907 = ({ const Value t190899 = P15_80924; ({ const Value t190900[] = {Value(((x_80930 - 8.0) - (q2_80935 * 5.0)))}; invoke(t190899, NM(481), SITE(120754), t190900, uint32_t(1)); }); }); Value t190908 = ({ const Value t190901 = P15_80924; ({ const Value t190902[] = {Value(((y_80933 + 1.4) - ((a2_80932 * q2_80935) * 4.0)))}; invoke(t190901, NM(485), SITE(120755), t190902, uint32_t(1)); }); }); double t190909 = ({ double t190903 = (0.7 + (q2_80935 * 0.28)); (t190903 * num(get(P15_80924, NM(302), SITE(120756)))); }); Value t190910 = ({ const Value t190904 = K2_80921; ({ const Value t190905[] = {get(get(K2_80921, NM(207), SITE(120757)), NM(506), SITE(120758)), listed({Value(120.0), Value(112.0), Value(104.0)}), Value(0.4)}; invoke(t190904, NM(480), SITE(120759), t190905, uint32_t(3)); }); }); double t190911 = (0.22 * (1.0 - (q2_80935 / 8.0))); f417(t190906, t190907, t190908, t190909, t190910, Value(t190911), Value(q2_80935)); });
} }
(void)({ const Value t190912[] = {P15_80924, Value(x_80930), Value(y_80933), Value(1.0), Value(a2_80932)}; call(G.fighter_3015, undefined, t190912, uint32_t(5)); });
(void)({ const Value t190913 = P15_80924; ({ const Value t190914[] = {Value((x_80930 - 9.0)), Value((y_80933 + 1.6)), Value(5.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.8)}; invoke(t190913, NM(498), SITE(120760), t190914, uint32_t(5)); }); });
(void)({ const Value t190915 = P15_80924; ({ const Value t190916[] = {Value((x_80930 - (8.8 * std::cos(a2_80932)))), Value(((y_80933 + 1.5) - (8.8 * std::sin(a2_80932)))), Value(0.6), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(false)}; invoke(t190915, NM(349), SITE(120761), t190916, uint32_t(5)); }); });
(void)({ const Value t190917 = get(K2_80921, NM(186), SITE(120762)); const Value t190919 = get(t190917, NM(30), SITE(120763)); const double t190920 = (num(t190919) / al_80934); set(t190917, NM(30), Value(t190920), SITE(120764)); t190920; });
}
} }
return undefined;
}
// function 94825
Value w13257(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80946 = c.fn->held_()[0]; const Value T6_80948 = c.fn->held_()[1]; const Value i_80947 = c.fn->held_()[2];   
Value P15_80949 = ({ const Value t190953[] = {K2_80946, T6_80948}; call(G.kit3_3000, undefined, t190953, uint32_t(2)); }); Value q2_80950 = listed({Value(212.0), Value(202.0), Value(182.0)});
(void)({ const Value t190954 = P15_80949; ({ const Value t190955[] = {listed({listed({Value((-3.4)), Value((-2.0))}), listed({Value((-2.6)), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))})}), q2_80950}; invoke(t190954, NM(487), SITE(120781), t190955, uint32_t(2)); }); });
(void)({ const Value t190956 = P15_80949; ({ const Value t190957[] = {listed({listed({Value(0.8), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))}), listed({Value(1.0), Value((-2.0))})}), Value(0.15)}; invoke(t190956, NM(215), SITE(120782), t190957, uint32_t(2)); }); });
(void)({ const Value t190958 = P15_80949; ({ const Value t190959[] = {listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-5.8)), Value(27.0)}), listed({Value(5.8), Value(27.0)}), listed({Value(4.0), Value(21.0)})}), ({ const Value t190960 = K2_80946; ({ const Value t190961[] = {({ const Value t190962 = K2_80946; ({ const Value t190963[] = {({ const Value t190964 = get(K2_80946, NM(207), SITE(120783)); ({ const Value t190965[] = {listed({Value(88.0), Value(120.0), Value(128.0)})}; invoke(t190964, NM(193), SITE(120784), t190965, uint32_t(1)); }); }), listed({Value(190.0), Value(220.0), Value(190.0)}), Value((0.5 * num(({ const Value t190966 = get(K2_80946, NM(207), SITE(120785)); ({ const Value t190967[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t190966, NM(220), SITE(120786), t190967, uint32_t(4)); }); }))))}; invoke(t190962, NM(480), SITE(120787), t190963, uint32_t(3)); }); })}; invoke(t190960, NM(479), SITE(120788), t190961, uint32_t(1)); }); })}; invoke(t190958, NM(487), SITE(120789), t190959, uint32_t(2)); }); });
(void)({ const Value t190968 = P15_80949; ({ const Value t190969[] = {({ const Value t190970 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t190971[] = {Value(function(w13258, "", 1, {}, 2))}; invoke(t190970, NM(16), SITE(120790), t190971, uint32_t(1)); }); }), q2_80950, Value(1.2)}; invoke(t190968, NM(210), SITE(120791), t190969, uint32_t(3)); }); });
(void)({ const Value t190972 = P15_80949; ({ const Value t190973[] = {Value((-6.2)), Value(27.0), Value(12.4), Value(1.0), q2_80950}; invoke(t190972, NM(488), SITE(120792), t190973, uint32_t(5)); }); });
(void)({ const Value t190974 = P15_80949; ({ const Value t190975[] = {listed({listed({listed({Value(0.0), Value(28.0)}), listed({Value(0.0), Value(35.0)})}), listed({listed({Value(3.0), Value(28.0)}), listed({Value(3.0), Value(31.0)})})}), get(P15_80949, NM(190), SITE(120793)), Value(1.0)}; invoke(t190974, NM(210), SITE(120794), t190975, uint32_t(3)); }); });
(void)({ const Value t190976 = P15_80949; ({ const Value t190977[] = {Value(0.0), Value(35.0), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t190976, NM(133), SITE(120795), t190977, uint32_t(4)); }); });
{
double u_80953 = (Jmod(num(get(K2_80946, NM(507), SITE(120796))), 5.0) / 5.0); double v_80954 = Jpow(Jmax(0.0, std::cos((u_80953 * G.TAU7_1029))), 10.0);
(void)({ const Value t190978 = P15_80949; ({ const Value t190979[] = {Value((-3.0)), Value(29.4), Value(((8.0 * v_80954) + 1.0)), ((u_80953 < 0.5) ? listed({Value(240.0), Value(246.0), Value(240.0)}) : listed({Value(120.0), Value(240.0), Value(150.0)})), Value((0.8 * v_80954))}; invoke(t190978, NM(498), SITE(120797), t190979, uint32_t(5)); }); });
}
(void)({ const Value t190980 = P15_80949; ({ const Value t190981[] = {Value((-32.0)), Value((-1.0)), Value(26.0), Value(5.0), Value(1.0), q2_80950, listed({Value(150.0), Value(140.0), Value(124.0)}), Value(0.0)}; invoke(t190980, NM(282), SITE(120798), t190981, uint32_t(8)); }); });
(void)({ const Value t190982 = P15_80949; ({ const Value t190983[] = {Value((-30.0)), Value(1.0), Value(7.0), Value(1.0), Value(3.5), Value(0.0), Value(2.0), Value(1.8), get(i_80947, NM(516), SITE(120799))}; invoke(t190982, NM(495), SITE(120800), t190983, uint32_t(9)); }); });
(void)({ const Value t190984 = P15_80949; ({ const Value t190985[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(8.0)})})}), get(P15_80949, NM(190), SITE(120801)), Value(1.2)}; invoke(t190984, NM(210), SITE(120802), t190985, uint32_t(3)); }); });
double s2_80951 = (0.3 * std::sin((num(get(K2_80946, NM(507), SITE(120803))) * 1.4)));
(void)({ const Value t190986 = P15_80949; ({ const Value t190987[] = {listed({listed({Value(14.0), Value(8.0)}), listed({Value(14.0), Value(6.6)}), listed({Value(19.0), Value((6.7 + s2_80951))}), listed({Value(19.0), Value((7.4 + s2_80951))})}), listed({Value(220.0), Value(110.0), Value(50.0)})}; invoke(t190986, NM(487), SITE(120804), t190987, uint32_t(2)); }); });
(void)({ const Value t190988[] = {P15_80949, Value(32.0), Value((-0.4)), Value(1.1)}; call(G.fighter_3015, undefined, t190988, uint32_t(4)); });
return undefined;
}
// shore3 95230
Value w13300(const Call& c) { (void)c;     Value K2_81197 = c[0]; Value X_81198 = c[1]; Value T6_81199 = c[2]; Value P15_81200 = c[3]; 
Value R6_81201 = ({ const Value t191686 = get(({ Value t191684 = get(K2_81197, NM(619), SITE(121198)); element(t191684, get(K2_81197, NM(620), SITE(121199))); }), NM(676), SITE(121200)); truthy(t191686) ? t191686 : get(({ Value t191685 = get(K2_81197, NM(619), SITE(121201)); element(t191685, get(K2_81197, NM(622), SITE(121202))); }), NM(676), SITE(121203)); });
double low9_81202 = 1000000000.0;
if (truthy(R6_81201)) {
{ double z_81203 = 40.0;
for (; (z_81203 < 260.0); (void)(z_81203 = (z_81203 + 6.0))) {
{
Value h4_81204 = ({ const Value t191688 = get(K2_81197, NM(104), SITE(121204)); ({ const Value t191689[] = {X_81198, Value(z_81203)}; invoke(t191688, NM(81), SITE(121205), t191689, uint32_t(2)); }); });
if (less(h4_81204, get(R6_81201, NM(677), SITE(121206)), 1)) {
(void)(low9_81202 = ({ double t191692 = low9_81202; Jmin(t191692, num(({ const Value t191690 = K2_81197; ({ const Value t191691[] = {h4_81204, Value(z_81203)}; invoke(t191690, NM(524), SITE(121207), t191691, uint32_t(2)); }); }))); }));
} else {
if (({ Value t191695 = ({ const Value t191693 = K2_81197; ({ const Value t191694[] = {get(R6_81201, NM(677), SITE(121208)), Value(z_81203)}; invoke(t191693, NM(524), SITE(121209), t191694, uint32_t(2)); }); }); less(t191695, Value((low9_81202 - 5.0)), 0); })) {
return listed({Value(({ double t191699 = ({ Value t191698 = ({ const Value t191696 = K2_81197; ({ const Value t191697[] = {X_81198, Value(z_81203)}; invoke(t191696, NM(523), SITE(121210), t191697, uint32_t(2)); }); }); (num(t191698) - num(get(T6_81199, NM(7), SITE(121211)))); }); (t191699 / num(get(T6_81199, NM(302), SITE(121212)))); })), Value(({ double t191703 = ({ Value t191702 = get(T6_81199, NM(8), SITE(121213)); (num(t191702) - num(({ const Value t191700 = K2_81197; ({ const Value t191701[] = {get(R6_81201, NM(677), SITE(121214)), Value(z_81203)}; invoke(t191700, NM(524), SITE(121215), t191701, uint32_t(2)); }); }))); }); (t191703 / num(get(T6_81199, NM(302), SITE(121216)))); }))});
}
}
}
} }
}
return null;
}
// balloons 95583
Value w13350(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81464 = c[0]; Value q2_81465 = c[1]; Value T6_81466 = c[2]; 
Value h0_81467 = get(K2_81464, NM(633), SITE(121600)); double calm2_81468 = ({ double t192248 = ({ Value t192244 = ({ const Value t192242[] = {h0_81467, Value(5.0), Value(5.6)}; call(G.ease_267, undefined, t192242, uint32_t(3)); }); (num(t192244) * (1.0 - num(({ const Value t192243[] = {h0_81467, Value(10.0), Value(11.0)}; call(G.ease_267, undefined, t192243, uint32_t(3)); })))); }); (t192248 + ({ Value t192247 = ({ const Value t192245[] = {h0_81467, Value(16.4), Value(17.2)}; call(G.ease_267, undefined, t192245, uint32_t(3)); }); (num(t192247) * (1.0 - num(({ const Value t192246[] = {h0_81467, Value(20.0), Value(20.8)}; call(G.ease_267, undefined, t192246, uint32_t(3)); })))); })); });
if ((calm2_81468 < 0.03)) {
return undefined;
}
(void)({ const Value t192249 = get(K2_81464, NM(186), SITE(121601)); const Value t192251 = get(t192249, NM(30), SITE(121602)); const double t192252 = (num(t192251) * calm2_81468); set(t192249, NM(30), Value(t192252), SITE(121603)); t192252; });
Value P15_81469 = f419(K2_81464, T6_81466, undefined); Value t_81470 = get(K2_81464, NM(507), SITE(121604));
{ Box* e_81471 = box(Value(0.0));
for (bool t192253 = false;; t192253 = true) { if (t192253) { e_81471 = box(e_81471->v); (e_81471->v = Value((num(e_81471->v) + 1.0)));
 } if (!less(e_81471->v, Value(6.0), 0)) break;
{
double a2_81473 = ({ double t192255 = ((-110.0) + (220.0 * num(f13351(1.0, q2_81465, e_81471)))); (t192255 + (9.0 * std::sin(num(({ double t192254 = (num(t_81470) * 0.03); add(Value(t192254), e_81471->v); }))))); }); double b_81474 = ({ double t192257 = (22.0 + (70.0 * num(f13351(2.0, q2_81465, e_81471)))); (t192257 + (3.0 * std::sin(({ double t192256 = (num(t_81470) * 0.08); (t192256 + (num(e_81471->v) * 2.0)); })))); }); double r4_81475 = (7.6 + (2.0 * num(f13351(3.0, q2_81465, e_81471)))); Value c1_81476 = ({ Value t192258 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(170.0)}), listed({Value(120.0), Value(80.0), Value(150.0)}), listed({Value(80.0), Value(150.0), Value(110.0)}), listed({Value(230.0), Value(120.0), Value(60.0)})}); element(t192258, e_81471->v); }); Value c2_81477 = ({ Value t192259 = listed({listed({Value(240.0), Value(220.0), Value(180.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(240.0), Value(200.0), Value(80.0)})}); element(t192259, Jmod(num(e_81471->v), 3.0)); });
Value L5_81478 = Value(array());
{ double k_81481 = 0.0;
for (; (k_81481 <= 14.0); (k_81481 = (k_81481 + 1.0))) {
{
double u_81482 = ((-0.62) + (((M_PI + 1.24) * k_81481) / 14.0));
(void)({ const Value t192261 = L5_81478; ({ const Value t192262[] = {listed({Value((a2_81473 + (r4_81475 * std::cos(u_81482)))), Value((b_81474 + ((r4_81475 * 1.04) * std::sin(u_81482))))})}; invoke(t192261, NM(2), SITE(121605), t192262, uint32_t(1)); }); });
}
} }
(void)({ const Value t192263 = L5_81478; ({ const Value t192264[] = {listed({Value((a2_81473 - (r4_81475 * 0.16))), Value((b_81474 - (r4_81475 * 1.28)))}), listed({Value((a2_81473 + (r4_81475 * 0.16))), Value((b_81474 - (r4_81475 * 1.28)))})}; invoke(t192263, NM(2), SITE(121606), t192264, uint32_t(2)); }); });
(void)({ const Value t192265 = P15_81469; ({ const Value t192266[] = {L5_81478, c1_81476}; invoke(t192265, NM(487), SITE(121607), t192266, uint32_t(2)); }); });
(void)({ const Value t192267 = P15_81469; ({ const Value t192268[] = {listed({listed({Value((a2_81473 - (r4_81475 * 0.36))), Value((b_81474 + (r4_81475 * 0.96)))}), listed({Value((a2_81473 + (r4_81475 * 0.36))), Value((b_81474 + (r4_81475 * 0.96)))}), listed({Value((a2_81473 + (r4_81475 * 0.44))), Value(b_81474)}), listed({Value((a2_81473 + (r4_81475 * 0.08))), Value((b_81474 - (r4_81475 * 1.26)))}), listed({Value((a2_81473 - (r4_81475 * 0.08))), Value((b_81474 - (r4_81475 * 1.26)))}), listed({Value((a2_81473 - (r4_81475 * 0.44))), Value(b_81474)})}), c2_81477, Value(false)}; invoke(t192267, NM(487), SITE(121608), t192268, uint32_t(3)); }); });
(void)({ const Value t192269 = P15_81469; ({ const Value t192270[] = {listed({listed({Value((a2_81473 + (r4_81475 * 0.4))), Value((b_81474 + (r4_81475 * 0.9)))}), listed({Value((a2_81473 + r4_81475)), Value(b_81474)}), listed({Value((a2_81473 + (r4_81475 * 0.7))), Value((b_81474 - (r4_81475 * 0.6)))}), listed({Value((a2_81473 + (r4_81475 * 0.16))), Value((b_81474 - (r4_81475 * 1.28)))}), listed({Value((a2_81473 + (r4_81475 * 0.7))), Value(b_81474)})}), Value(0.16)}; invoke(t192269, NM(215), SITE(121609), t192270, uint32_t(2)); }); });
(void)({ const Value t192271 = P15_81469; ({ const Value t192272[] = {listed({listed({listed({Value((a2_81473 - 0.8)), Value((b_81474 - (r4_81475 * 1.26)))}), listed({Value((a2_81473 - 0.6)), Value((b_81474 - (r4_81475 * 1.7)))})}), listed({listed({Value((a2_81473 + 0.8)), Value((b_81474 - (r4_81475 * 1.26)))}), listed({Value((a2_81473 + 0.6)), Value((b_81474 - (r4_81475 * 1.7)))})})}), get(P15_81469, NM(190), SITE(121610)), Value(0.7)}; invoke(t192271, NM(210), SITE(121611), t192272, uint32_t(3)); }); });
(void)({ const Value t192273 = P15_81469; ({ const Value t192274[] = {Value((a2_81473 - 0.8)), Value(((b_81474 - (r4_81475 * 1.7)) - 1.1)), Value(1.6), Value(1.1), listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t192273, NM(488), SITE(121612), t192274, uint32_t(5)); }); });
double on14_81479 = (Jmax(0.0, (std::sin(({ double t192275 = (num(t_81470) * 0.5); (t192275 + (num(e_81471->v) * 2.1)); })) - 0.7)) * 3.0);
if ((on14_81479 > 0.02)) {
(void)({ const Value t192276 = P15_81469; ({ const Value t192277[] = {Value(a2_81473), Value((b_81474 - (r4_81475 * 1.1))), Value((r4_81475 * 1.2)), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(((0.5 * on14_81479) * (0.4 + (0.6 * num(get(get(K2_81464, NM(207), SITE(121613)), NM(65), SITE(121614)))))))}; invoke(t192276, NM(498), SITE(121615), t192277, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// limo 95626
Value w13354(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81496 = c[0]; Value q2_81497 = c[1]; Value T6_81498 = c[2]; 
Value P15_81499 = f419(K2_81496, T6_81498, made(SHAPE(273), {Value((less(({ const Value t192297 = T6_81498; ({ const Value t192298[] = {Value(1.0)}; invoke(t192297, NM(61), SITE(121636), t192298, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t192299 = T6_81498; ({ const Value t192300[] = {get(T6_81498, NM(7), SITE(121637)), get(T6_81498, NM(8), SITE(121638)), Value(4.6)}; invoke(t192299, NM(239), SITE(121639), t192300, uint32_t(3)); }); });
(void)({ const Value t192301[] = {P15_81499, Value(0.0), Value(9.2), (less(({ const Value t192302 = T6_81498; ({ const Value t192303[] = {Value(2.0)}; invoke(t192302, NM(61), SITE(121640), t192303, uint32_t(1)); }); }), Value(0.7), 0) ? listed({Value(236.0), Value(236.0), Value(232.0)}) : listed({Value(40.0), Value(40.0), Value(46.0)})), Value(1.45), made(SHAPE(915), {Value(0.28)})}; call(G.car2_3039, undefined, t192301, uint32_t(6)); });
(void)({ const Value t192304 = P15_81499; ({ const Value t192305[] = {({ const Value t192306 = listed({Value((-1.6)), Value(0.0), Value(1.4)}); ({ const Value t192307[] = {Value(function(w13355, "", 1, {}, 2))}; invoke(t192306, NM(16), SITE(121641), t192307, uint32_t(1)); }); }), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t192304, NM(210), SITE(121642), t192305, uint32_t(3)); }); });
(void)({ const Value t192308[] = {K2_81496, q2_81497, Value((5.8 * num(get(P15_81499, NM(370), SITE(121643))))), made(SHAPE(1975), {Value((-num(get(P15_81499, NM(370), SITE(121644))))), TX(12898), TX(12898), Value(1.0), TX(12898)})}; call(G.one7_3026, undefined, t192308, uint32_t(4)); });
if ((less(get(get(K2_81496, NM(504), SITE(121645)), NM(542), SITE(121646)), Value(0.4), 0) && less(({ const Value t192309 = T6_81498; ({ const Value t192310[] = {Value(4.0)}; invoke(t192309, NM(61), SITE(121647), t192310, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t192311[] = {K2_81496, q2_81497, Value(((-5.8) * num(get(P15_81499, NM(370), SITE(121648))))), made(SHAPE(1574), {get(P15_81499, NM(370), SITE(121649)), TX(1416)}), Value(1.0)}; call(G.one7_3026, undefined, t192311, uint32_t(5)); });
(void)({ const Value t192312[] = {K2_81496, q2_81497, Value(((-6.8) * num(get(P15_81499, NM(370), SITE(121650))))), made(SHAPE(277), {get(P15_81499, NM(370), SITE(121651)), TX(1077)}), Value(2.0)}; call(G.one7_3026, undefined, t192312, uint32_t(5)); });
}
}
return undefined;
}
// muledeer 95896
Value w13382(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81640 = c[0]; Value q2_81641 = c[1]; Value T6_81642 = c[2]; 
(void)({ const Value t192700[] = {K2_81640, q2_81641, (less(({ const Value t192701 = T6_81642; ({ const Value t192702[] = {Value(2.0)}; invoke(t192701, NM(61), SITE(121870), t192702, uint32_t(1)); }); }), Value(0.4), 0) ? TX(2034) : TX(2033)), Value((2.0 + double(i32((num(({ const Value t192703 = T6_81642; ({ const Value t192704[] = {Value(1.0)}; invoke(t192703, NM(61), SITE(121871), t192704, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(9.0), made(SHAPE(1994), {TX(2033), listed({TX(12885), TX(12916)}), Value(0.86)})}; call(G.flock_3036, undefined, t192700, uint32_t(6)); });
return undefined;
}
// R6 96063
Value f13402(Value l_81746) { 
return ({ const Value t192959 = l_81746; ({ const Value t192960[] = {Value(function(w13403, "", 1, {}, 2))}; invoke(t192959, NM(16), SITE(122027), t192960, uint32_t(1)); }); });
}
// digteam 96213
Value w13419(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81842 = c[0]; Value q2_81843 = c[1]; Value T6_81844 = c[2]; 
Value P15_81845 = f419(K2_81842, T6_81844, undefined);
(void)({ const Value t193191 = P15_81845; ({ const Value t193192[] = {listed({listed({Value((-4.0)), Value((-0.1))}), listed({Value((-3.4)), Value(0.4)}), listed({Value(3.6), Value(0.4)}), listed({Value(4.2), Value((-0.1))})}), listed({Value(170.0), Value(134.0), Value(116.0)})}; invoke(t193191, NM(487), SITE(122173), t193192, uint32_t(2)); }); });
(void)({ const Value t193193 = P15_81845; ({ const Value t193194[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value((-0.6)), Value(0.56)}), listed({Value(0.2), Value(0.5)}), listed({Value(1.0), Value(0.56)})}), listed({listed({Value((-0.6)), Value(0.56)}), listed({Value((-0.7)), Value(0.2)})}), listed({listed({Value(0.2), Value(0.5)}), listed({Value(0.1), Value(0.2)})})}), listed({Value(234.0), Value(224.0), Value(200.0)}), Value(Jmax(1.8, (0.12 * num(get(T6_81844, NM(302), SITE(122174))))))}; invoke(t193193, NM(210), SITE(122175), t193194, uint32_t(3)); }); });
(void)({ const Value t193195 = P15_81845; ({ const Value t193196[] = {Value(1.5), Value(0.55), Value(0.4), Value(0.26), listed({Value(234.0), Value(224.0), Value(200.0)})}; invoke(t193195, NM(490), SITE(122176), t193196, uint32_t(5)); }); });
(void)({ const Value t193197[] = {P15_81845, Value(0.0), Value(2.9), Value(2.2), listed({Value(226.0), Value(214.0), Value(184.0)})}; call(G.umbrella3_3033, undefined, t193197, uint32_t(5)); });
(void)({ const Value t193198[] = {K2_81842, q2_81843, Value((-2.4)), made(SHAPE(1577), {TX(1079), Value(1.0), Value(2.0), TX(11775)})}; call(G.one7_3026, undefined, t193198, uint32_t(4)); });
(void)({ const Value t193199[] = {K2_81842, q2_81843, Value(2.8), made(SHAPE(1577), {TX(1079), Value((-1.0)), Value(2.0), TX(11775)}), Value(1.0)}; call(G.one7_3026, undefined, t193199, uint32_t(5)); });
(void)({ const Value t193200[] = {K2_81842, q2_81843, Value(5.4), made(SHAPE(277), {Value((-1.0)), TX(1077)}), Value(2.0)}; call(G.one7_3026, undefined, t193200, uint32_t(5)); });
return undefined;
}
// farmstand 96270
Value w13428(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81891 = c[0]; Value q2_81892 = c[1]; Value T6_81893 = c[2]; 
Value P15_81894 = f419(K2_81891, T6_81893, undefined);
(void)({ const Value t193295 = P15_81894; ({ const Value t193296[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(1.6)}; invoke(t193295, NM(210), SITE(122235), t193296, uint32_t(3)); }); });
(void)({ const Value t193297 = P15_81894; ({ const Value t193298[] = {listed({listed({Value((-2.9)), Value(2.3)}), listed({Value((-2.6)), Value(2.8)}), listed({Value(2.6), Value(2.8)}), listed({Value(2.9), Value(2.3)})}), listed({Value(92.0), Value(130.0), Value(90.0)})}; invoke(t193297, NM(487), SITE(122236), t193298, uint32_t(2)); }); });
(void)({ const Value t193299[] = {P15_81894, Value((-2.2)), Value(4.4)}; call(G.table5_3034, undefined, t193299, uint32_t(3)); });
{ double e_81895 = 0.0;
for (; (e_81895 < 6.0); (e_81895 = (e_81895 + 1.0))) {
(void)({ const Value t193301 = P15_81894; ({ const Value t193302[] = {Value(((-1.9) + (e_81895 * 0.36))), Value(0.92), Value(0.17), Value(0.14), listed({Value(96.0), Value(140.0), Value(74.0)}), Value(false)}; invoke(t193301, NM(490), SITE(122237), t193302, uint32_t(6)); }); });
} }
{ double e_81896 = 0.0;
for (; (e_81896 < 6.0); (e_81896 = (e_81896 + 1.0))) {
(void)({ const Value t193304 = P15_81894; ({ const Value t193305[] = {Value((0.4 + (e_81896 * 0.24))), Value(0.8), Value(0.14), Value(0.4), listed({Value(232.0), Value(200.0), Value(90.0)}), Value(false)}; invoke(t193304, NM(488), SITE(122238), t193305, uint32_t(6)); }); });
} }
(void)({ const Value t193306 = P15_81894; ({ const Value t193307[] = {Value(1.98), Value(0.92), Value(0.18), Value(0.15), listed({Value(226.0), Value(130.0), Value(50.0)}), Value(false)}; invoke(t193306, NM(490), SITE(122239), t193307, uint32_t(6)); }); });
(void)({ const Value t193308[] = {P15_81894, TX(12963), Value(4.2), Value(0.9), Value(0.42), listed({Value(160.0), Value(60.0), Value(48.0)}), Value(0.0)}; call(G.board4_3032, undefined, t193308, uint32_t(7)); });
if (truthy(({ const Value t193309[] = {K2_81891}; call(G.out5_3023, undefined, t193309, uint32_t(1)); }))) {
{
(void)({ const Value t193310[] = {K2_81891, q2_81892, Value((-3.2)), made(SHAPE(1904), {Value(1.0), Value(2.0), TX(11775)})}; call(G.one7_3026, undefined, t193310, uint32_t(4)); });
(void)({ const Value t193311[] = {K2_81891, q2_81892, Value(2.9), made(SHAPE(273), {Value((-1.0))}), Value(1.0)}; call(G.one7_3026, undefined, t193311, uint32_t(5)); });
}
}
return undefined;
}
// roadcrew 96436
Value w13446(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81994 = c[0]; Value q2_81995 = c[1]; Value T6_81996 = c[2]; 
Value P15_81997 = f419(K2_81994, T6_81996, undefined); bool stop2_81998 = (std::sin(num(({ double t193605 = (num(get(K2_81994, NM(507), SITE(122440))) * 0.12); add(Value(t193605), get(q2_81995, NM(532), SITE(122441))); }))) > 0.0);
(void)({ const Value t193606[] = {K2_81994, q2_81995, Value((-7.0)), TX(12971), Value(7.6), TX(12972)}; call(G.lying2_3031, undefined, t193606, uint32_t(6)); });
{ double e_81999 = 0.0;
for (; (e_81999 < 4.0); (e_81999 = (e_81999 + 1.0))) {
(void)({ const Value t193608 = P15_81997; ({ const Value t193609[] = {listed({listed({Value(((-2.0) + (e_81999 * 1.7))), Value(0.0)}), listed({Value(((-1.8) + (e_81999 * 1.7))), Value(0.75)}), listed({Value(((-1.6) + (e_81999 * 1.7))), Value(0.0)})}), listed({Value(226.0), Value(100.0), Value(40.0)})}; invoke(t193608, NM(487), SITE(122442), t193609, uint32_t(2)); }); });
} }
(void)({ const Value t193610[] = {K2_81994, q2_81995, Value(5.0), made(SHAPE(2000), {Value(1.0), Value(4.0), TX(12931), TX(12973)})}; call(G.one7_3026, undefined, t193610, uint32_t(4)); });
(void)({ const Value t193611 = P15_81997; ({ const Value t193612[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(2.0)})})}), get(P15_81997, NM(190), SITE(122443)), Value(1.1)}; invoke(t193611, NM(210), SITE(122444), t193612, uint32_t(3)); }); });
(void)({ const Value t193613 = P15_81997; ({ const Value t193614[] = {Value(5.4), Value(2.2), Value(0.36), (stop2_81998 ? listed({Value(196.0), Value(44.0), Value(40.0)}) : listed({Value(226.0), Value(120.0), Value(40.0)}))}; invoke(t193613, NM(349), SITE(122445), t193614, uint32_t(4)); }); });
(void)({ const Value t193615[] = {K2_81994, q2_81995, Value(0.4), made(SHAPE(2014), {TX(1079), TX(1080), Value((-1.0)), Value(4.0), TX(12931), TX(12973)}), Value(1.0)}; call(G.one7_3026, undefined, t193615, uint32_t(5)); });
(void)({ const Value t193616[] = {K2_81994, q2_81995, Value(2.0), made(SHAPE(1999), {Value((-1.0)), TX(1077), Value(4.0), TX(12931), TX(12973)}), Value(2.0)}; call(G.one7_3026, undefined, t193616, uint32_t(5)); });
return undefined;
}
// function 97072
Value w13506(const Call& c) { (void)c;     Value v_82417 = c[0]; 
return Value((num(v_82417) * 0.7));
}
// day10 98025
Value w13596(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82767 = c[0]; Value s2_82768 = c[1]; Value t195198 = c[2]; if (t195198.undef()) t195198 = Value((-0.6)); Value c2_82769 = t195198; 
return Value((1.0 - num(({ const Value t195199 = get(K2_82767, NM(207), SITE(123283)); ({ const Value t195200[] = {({ const Value t195201[] = {s2_82768, Value(771.0)}; call(G.hash_268, undefined, t195201, uint32_t(2)); }), add(c2_82769, Value(1.3)), Value((num(c2_82769) - 1.7)), Value(1.0)}; invoke(t195199, NM(220), SITE(123284), t195200, uint32_t(4)); }); }))));
}
// show 98027
Value w13598(const Call& c) { (void)c;     Value K2_82772 = c[0]; Value a2_82773 = c[1]; Value f3_82774 = c[2]; 
if (less(a2_82773, Value(0.01), 0)) {
return undefined;
}
const Value t195206 = K2_82772; needObject(t195206); Value c2_82775 = get(t195206, NM(186), SITE(123287)); Value o_82776 = get(c2_82775, NM(30), SITE(123288));
(void)({ const double t195207 = (num(o_82776) * num(a2_82773)); set(c2_82775, NM(30), Value(t195207), SITE(123289)); t195207; });
(void)call(f3_82774, undefined, nullptr, uint32_t(0));
(void)({ const Value t195208 = o_82776; set(c2_82775, NM(30), t195208, SITE(123290)); t195208; });
return undefined;
}
// walkOf 98314
Value w13618(const Call& c) { (void)c;     Value K2_82876 = c[0]; Value q2_82877 = c[1]; Value T6_82878 = c[2]; Value reach9_82879 = c[3]; Value v_82880 = c[4]; 
double F6_82881 = ((num(reach9_82879) * 2.0) / num(v_82880)); double u_82882 = Jmod(num(({ double t195359 = (num(get(K2_82876, NM(507), SITE(123361))) / F6_82881); add(Value(t195359), ({ const Value t195357 = T6_82878; ({ const Value t195358[] = {Value(1.0)}; invoke(t195357, NM(61), SITE(123362), t195358, uint32_t(1)); }); })); })), 2.0); double go4_82883 = ((u_82882 < 1.0) ? u_82882 : (2.0 - u_82882));
return listed({({ Value t195360 = get(q2_82877, NM(103), SITE(123363)); add(t195360, Value((((go4_82883 - 0.5) * 2.0) * num(reach9_82879)))); }), Value(((u_82882 < 1.0) ? 1.0 : (-1.0))), Value(((((go4_82883 * num(reach9_82879)) * 2.0) / 0.72) * M_PI))});
}
// bikeman 98533
Value w13670(const Call& c) { (void)c;     Value K2_83100 = c[0]; Value q2_83101 = c[1]; Value T6_83102 = c[2]; 
double far8_83103 = 90.0; double v_83104 = 4.2; double u_83105 = Jmod(num(({ double t195738 = ((num(get(K2_83100, NM(507), SITE(123597))) * v_83104) / far8_83103); add(Value(t195738), ({ const Value t195736 = T6_83102; ({ const Value t195737[] = {Value(1.0)}; invoke(t195736, NM(61), SITE(123598), t195737, uint32_t(1)); }); })); })), 2.0); double dir_83106 = ((u_83105 < 1.0) ? 1.0 : (-1.0)); double a2_83107 = (((u_83105 < 1.0) ? u_83105 : (2.0 - u_83105)) * far8_83103); Value k_83108 = ({ const Value t195739 = T6_83102; ({ const Value t195740[] = {Value(2.0)}; invoke(t195739, NM(61), SITE(123599), t195740, uint32_t(1)); }); });
(void)({ double t195741 = (num(add(get(q2_83101, NM(103), SITE(123600)), Value(a2_83107))) - (far8_83103 / 2.0)); Value t195742 = get(q2_83101, NM(522), SITE(123601)); Value t195743 = Value(function(w13671, "", 1, {k_83108, T6_83102}, 2)); f3007(K2_83100, t195741, t195742, dir_83106, a2_83107, t195743, get(q2_83101, NM(532), SITE(123602))); });
return undefined;
}
// function 98603
Value w13681(const Call& c) { (void)c;   const Value K2_83156 = c.fn->held_()[0]; const Value q2_83157 = c.fn->held_()[1];   
(void)({ const Value t195944 = K2_83156; ({ const Value t195945[] = {add(get(q2_83157, NM(103), SITE(123729)), Value(7.0)), get(q2_83157, NM(522), SITE(123730)), ({ Obj* t195946 = object(4); copyInto(t195946, ({ const Value t195947 = K2_83156; ({ const Value t195948[] = {get(q2_83157, NM(532), SITE(123731))}; invoke(t195947, NM(578), SITE(123732), t195948, uint32_t(1)); }); })); t195946->put(NM(152), Value(0.74)); t195946->put(NM(84), TX(1392)); t195946->put(NM(370), Value((-1.0))); Value{t195946}; })}; invoke(t195944, NM(579), SITE(123733), t195945, uint32_t(3)); }); });
return undefined;
}
// function 99389
Value w13777(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83663 = c.fn->held_()[0]; const Value i_83664 = c.fn->held_()[1]; const Value T6_83665 = c.fn->held_()[2];   
double u_83675 = (num(get(K2_83663, NM(507), SITE(124877))) * 0.12); double bx4_83676 = ((24.0 * num(({ const Value t197613[] = {get(i_83664, NM(516), SITE(124878)), Value(5.0), Value(u_83675)}; call(G.noise_269, undefined, t197613, uint32_t(3)); }))) * 1.5); double bz_83677 = (4.0 * num(({ const Value t197614[] = {get(i_83664, NM(516), SITE(124879)), Value(6.0), Value(u_83675)}; call(G.noise_269, undefined, t197614, uint32_t(3)); })));
{ double j_83678 = 0.0;
for (; (j_83678 < 13.0); (j_83678 = (j_83678 + 1.0))) {
{
bool keep4_83679 = (j_83678 < 2.0); double X_83680 = (keep4_83679 ? (truthy(j_83678) ? 30.0 : (-30.0)) : ({ double t197621 = ({ double t197618 = (bx4_83676 * (0.35 + (0.06 * j_83678))); (t197618 + ({ double t197617 = ((j_83678 - 7.0) * 4.0); (t197617 * (1.0 - (0.2 * std::fabs(num(({ const Value t197616[] = {Value(j_83678), Value(7.0), Value(u_83675)}; call(G.noise_269, undefined, t197616, uint32_t(3)); })))))); })); }); (t197621 + (3.0 * num(({ const Value t197619[] = {({ Value t197620 = get(i_83664, NM(516), SITE(124880)); add(t197620, Value(j_83678)); }), Value(8.0), Value((u_83675 * 2.4))}; call(G.noise_269, undefined, t197619, uint32_t(3)); })))); })); Value z_83681 = ({ Value t197622 = add(add(get(i_83664, NM(522), SITE(124881)), Value(3.0)), Value(bz_83677)); add(t197622, Value(((Jmod(j_83678, 5.0) - 2.0) * 2.0))); }); double d_83682 = ((X_83680 < bx4_83676) ? 1.0 : (-1.0));
if ((keep4_83679 || (std::fabs(X_83680) < 33.0))) {
(void)({ const Value t197623 = K2_83663; ({ const Value t197624[] = {add(get(i_83664, NM(103), SITE(124882)), Value(X_83680)), z_83681, ({ Obj* t197625 = object(5); copyInto(t197625, ({ const Value t197626 = K2_83663; ({ const Value t197627[] = {Value(Jmod(num(({ Value t197628 = get(i_83664, NM(516), SITE(124883)); add(t197628, Value(j_83678)); })), 53.0))}; invoke(t197626, NM(578), SITE(124884), t197627, uint32_t(1)); }); })); t197625->put(NM(588), (truthy(double(i32(j_83678) & i32(1.0))) ? TX(13087) : TX(13088))); t197625->put(NM(152), Value(0.86)); t197625->put(NM(370), Value(d_83682)); t197625->put(NM(784), (keep4_83679 ? ({ 0.0; undefined; }) : Value(({ double t197629 = (num(get(K2_83663, NM(507), SITE(124885))) * 7.0); (t197629 + j_83678); })))); Value{t197625}; })}; invoke(t197623, NM(579), SITE(124886), t197624, uint32_t(3)); }); });
}
}
} }
{
Value P15_83683 = ({ const Value t197630[] = {K2_83663, add(get(i_83664, NM(103), SITE(124887)), Value(bx4_83676)), add(add(get(i_83664, NM(522), SITE(124888)), Value(3.0)), Value(bz_83677)), get(T6_83665, NM(49), SITE(124889))}; call(G.spot_3113, undefined, t197630, uint32_t(4)); });
(void)({ const Value t197631 = P15_83683; ({ const Value t197632[] = {Value(0.0), Value((0.15 + (std::fabs(num(({ const Value t197633[] = {get(i_83664, NM(516), SITE(124890)), Value(9.0), Value((u_83675 * 5.0))}; call(G.noise_269, undefined, t197633, uint32_t(3)); }))) * 2.0))), Value(0.14), ({ const Value t197634 = T6_83665; ({ const Value t197635[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t197634, NM(484), SITE(124891), t197635, uint32_t(1)); }); }), Value(true)}; invoke(t197631, NM(349), SITE(124892), t197632, uint32_t(5)); }); });
}
{ double j_83684 = 0.0;
for (; (j_83684 < 9.0); (j_83684 = (j_83684 + 1.0))) {
(void)({ const Value t197637 = K2_83663; ({ const Value t197638[] = {Value(({ double t197642 = ({ double t197639 = (num(get(i_83664, NM(103), SITE(124893))) - 26.0); (t197639 + (j_83684 * 6.2)); }); (t197642 + (num(({ const Value t197640 = T6_83665; ({ const Value t197641[] = {Value((j_83684 + 20.0))}; invoke(t197640, NM(61), SITE(124894), t197641, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_83664, NM(522), SITE(124895))) - 7.0)), ({ Obj* t197643 = object(2); copyInto(t197643, ({ const Value t197644 = K2_83663; ({ const Value t197645[] = {Value(Jmod(num(({ Value t197646 = get(i_83664, NM(516), SITE(124896)); add(t197646, Value(j_83684)); })), 61.0))}; invoke(t197644, NM(578), SITE(124897), t197645, uint32_t(1)); }); })); t197643->put(NM(361), (truthy(Jmod(j_83684, 3.0)) ? TX(509) : TX(1323))); Value{t197643}; })}; invoke(t197637, NM(579), SITE(124898), t197638, uint32_t(3)); }); });
} }
return undefined;
}
// coconuts 100615
Value w13889(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84168 = c[0]; 
const Value t199124 = S44_84168; needObject(t199124); Value P15_84169 = get(t199124, NM(887), SITE(125813)); Value mat5_84170 = get(t199124, NM(484), SITE(125814)); Value K2_84171 = get(t199124, NM(1204), SITE(125815));
(void)({ const Value t199125[] = {S44_84168, Value((-0.5)), ({ const Value t199126 = S44_84168; ({ const Value t199127[] = {G.CLOTHS_3160, Value(2.0)}; invoke(t199126, NM(1137), SITE(125816), t199127, uint32_t(2)); }); })}; call(G.sunshade_7712, undefined, t199125, uint32_t(3)); });
(void)({ const Value t199128 = P15_84169; ({ const Value t199129[] = {Value(0.2), Value(0.5), Value(1.8), Value(0.5), ({ const Value t199130[] = {listed({Value(64.0), Value(118.0), Value(140.0)})}; call(mat5_84170, undefined, t199130, uint32_t(1)); })}; invoke(t199128, NM(488), SITE(125817), t199129, uint32_t(5)); }); });
(void)({ const Value t199131 = P15_84169; ({ const Value t199132[] = {Value(0.6), Value(0.3), Value(0.3), ({ const Value t199133[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_84170, undefined, t199133, uint32_t(1)); })}; invoke(t199131, NM(349), SITE(125818), t199132, uint32_t(4)); }); });
(void)({ const Value t199134 = P15_84169; ({ const Value t199135[] = {Value(1.6), Value(0.3), Value(0.3), ({ const Value t199136[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_84170, undefined, t199136, uint32_t(1)); })}; invoke(t199134, NM(349), SITE(125819), t199135, uint32_t(4)); }); });
(void)({ const Value t199137 = S44_84168; ({ const Value t199138[] = {Value(function(w13890, "", 0, {S44_84168}, 2))}; invoke(t199137, NM(233), SITE(125820), t199138, uint32_t(1)); }); });
(void)({ const Value t199139[] = {S44_84168, listed({Value(0.0)})}; call(G.buyers_3175, undefined, t199139, uint32_t(2)); });
(void)({ K2_84171; undefined; });
return undefined;
}
// inside7 101086
Value w13949(const Call& c) { (void)c;     Value l_84445 = c[0]; Value x_84446 = c[1]; Value y_84447 = c[2]; 
bool q2_84448 = false;
{ double i_84449 = 0.0; double j_84450 = (num(lengthOf(l_84445, SITE(126135))) - 1.0);
for (; ({ double t199725 = i_84449; less(Value(t199725), lengthOf(l_84445, SITE(126136)), 0); }); (void)(j_84450 = ({ const double t199723 = i_84449; i_84449 = (t199723 + 1.0); t199723; }))) {
if ((({ bool t199726 = less(element(element(l_84445, i_84449), 1.0), y_84447, 1); !(t199726 == less(element(element(l_84445, j_84450), 1.0), y_84447, 1)); }) && less(x_84446, ({ double t199731 = ({ double t199730 = ({ double t199728 = ({ Value t199727 = element(element(l_84445, j_84450), 0.0); (num(t199727) - num(element(element(l_84445, i_84449), 0.0))); }); (t199728 * (num(y_84447) - num(element(element(l_84445, i_84449), 1.0)))); }); (t199730 / ({ Value t199729 = element(element(l_84445, j_84450), 1.0); (num(t199729) - num(element(element(l_84445, i_84449), 1.0))); })); }); add(Value(t199731), element(element(l_84445, i_84449), 0.0)); }), 0))) {
(void)(q2_84448 = !q2_84448);
}
} }
return Value(q2_84448);
}
// function 101255
Value w13991(const Call& c) { (void)c;     const Value t199970 = listOf(c[0]); Value x_84588 = element(t199970, 0.0); Value y_84589 = element(t199970, 1.0); 
return glue({TX(89), Value((num(x_84588) - 0.17)), TX(67), Value((num(y_84589) - 0.62)), TX(1828), Value((num(y_84589) - 0.24)), TX(393), x_84588, TX(67), Value((num(y_84589) - 0.1)), TX(67), add(x_84588, Value(0.17)), TX(67), Value((num(y_84589) - 0.24)), TX(1828), Value((num(y_84589) - 0.62)), TX(13114), add(x_84588, Value(0.12)), TX(67), y_84589, TX(13115), add(x_84588, Value(0.12)), TX(67), add(y_84589, Value(0.01)), TX(4008)});
}
// towering 101435
Value w13993(const Call& c) { Globals& G = *now_; (void)c;     Value sd_84603 = c[0]; Value X_84604 = c[1]; Value share9_84605 = c[2]; 
return Value(({ Value t200012 = ({ const Value t200011[] = {sd_84603, Value(1910.0), Value((num(X_84604) / 5200.0))}; call(G.noise_269, undefined, t200011, uint32_t(3)); }); less(t200012, Value(((1.0 - (2.0 * num(share9_84605))) * 0.42)), 1); }));
}
// soil 102011
double f14011(double a2_84732, Value K2_84701, Value i_84702) { 
return ({ Value t200303 = ({ const Value t200299 = get(K2_84701, NM(104), SITE(126416)); ({ const Value t200300[] = {add(get(i_84702, NM(103), SITE(126417)), Value(a2_84732)), get(i_84702, NM(522), SITE(126418))}; invoke(t200299, NM(81), SITE(126419), t200300, uint32_t(2)); }); }); (num(t200303) - num(({ const Value t200301 = get(K2_84701, NM(104), SITE(126420)); ({ const Value t200302[] = {get(i_84702, NM(103), SITE(126421)), get(i_84702, NM(522), SITE(126422))}; invoke(t200301, NM(81), SITE(126423), t200302, uint32_t(2)); }); }))); });
}
// pagoda 102070
Value w14015(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84763 = c[0]; Value i_84764 = c[1]; Value T6_84765 = c[2]; 
const Value t200311 = T6_84765; needObject(t200311); Value r4_84766 = get(t200311, NM(61), SITE(126426)); double n3_84767 = (less(({ const Value t200312[] = {Value(1.0)}; call(r4_84766, undefined, t200312, uint32_t(1)); }), Value(0.4), 0) ? 7.0 : 5.0); double m3_84768 = ({ Value t200314 = get(T6_84765, NM(302), SITE(126427)); (num(t200314) * (1.0 + (0.4 * num(({ const Value t200313[] = {Value(2.0)}; call(r4_84766, undefined, t200313, uint32_t(1)); }))))); }); Value P15_84769 = ({ const Value t200315[] = {K2_84763, get(T6_84765, NM(481), SITE(126428)), add(get(T6_84765, NM(8), SITE(126429)), Value(1.0)), Value(m3_84768), get(T6_84765, NM(49), SITE(126430))}; call(G.pen5_3196, undefined, t200315, uint32_t(5)); }); Value wall6_84770 = ({ const Value t200316 = T6_84765; ({ const Value t200317[] = {listed({Value(206.0), Value(176.0), Value(122.0)})}; invoke(t200316, NM(484), SITE(126431), t200317, uint32_t(1)); }); }); Value roof6_84771 = ({ const Value t200318 = T6_84765; ({ const Value t200319[] = {listed({Value(152.0), Value(78.0), Value(54.0)})}; invoke(t200318, NM(484), SITE(126432), t200319, uint32_t(1)); }); }); Value red_84772 = ({ const Value t200320 = T6_84765; ({ const Value t200321[] = {listed({Value(138.0), Value(54.0), Value(44.0)})}; invoke(t200320, NM(484), SITE(126433), t200321, uint32_t(1)); }); }); const Value t200322 = K2_84763; needObject(t200322); Value c2_84773 = get(t200322, NM(186), SITE(126434));
(void)({ const double t200323 = 0.9; set(c2_84773, NM(290), Value(t200323), SITE(126435)); t200323; });
(void)({ const Value t200324 = P15_84769; ({ const Value t200325[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(1.2), ({ const Value t200326 = T6_84765; ({ const Value t200327[] = {listed({Value(160.0), Value(152.0), Value(136.0)})}; invoke(t200326, NM(484), SITE(126436), t200327, uint32_t(1)); }); })}; invoke(t200324, NM(488), SITE(126437), t200325, uint32_t(5)); }); });
for (Walk t200328(listed({Value((-1.0)), Value(1.0)})); t200328.next();) { Value d_84776 = t200328.now();
{
(void)({ const Value t200329 = P15_84769; ({ const Value t200330[] = {Value(((num(d_84776) * 15.0) - 5.0)), Value(0.0), Value(10.0), Value(3.0), wall6_84770}; invoke(t200329, NM(488), SITE(126438), t200330, uint32_t(5)); }); });
(void)({ const Value t200331 = P15_84769; ({ const Value t200332[] = {listed({listed({Value(((num(d_84776) * 15.0) - 6.6)), Value(3.4)}), listed({Value(((num(d_84776) * 15.0) - 5.0)), Value(3.1), Value(((num(d_84776) * 15.0) - 3.6)), Value(5.0)}), listed({Value(((num(d_84776) * 15.0) + 3.6)), Value(5.0)}), listed({Value(((num(d_84776) * 15.0) + 5.0)), Value(3.1), Value(((num(d_84776) * 15.0) + 6.6)), Value(3.4)}), listed({Value(((num(d_84776) * 15.0) + 5.4)), Value(2.7)}), listed({Value(((num(d_84776) * 15.0) - 5.4)), Value(2.7)})}), roof6_84771}; invoke(t200331, NM(722), SITE(126439), t200332, uint32_t(2)); }); });
}
}
Box* y_84774 = box(Value(1.2)); Box* w_84775 = box(Value(5.4));
{ double e_84777 = 0.0;
for (; (e_84777 < n3_84767); (e_84777 = (e_84777 + 1.0))) {
{
double h4_84778 = (3.0 - (e_84777 * 0.16));
(void)({ const Value t200334 = P15_84769; ({ const Value t200335[] = {Value((-num(w_84775->v))), y_84774->v, Value((num(w_84775->v) * 2.0)), Value(h4_84778), wall6_84770}; invoke(t200334, NM(488), SITE(126440), t200335, uint32_t(5)); }); });
(void)({ const Value t200336 = P15_84769; ({ const Value t200337[] = {Value(((-num(w_84775->v)) * 0.32)), add(y_84774->v, Value(0.2)), Value((num(w_84775->v) * 0.64)), Value((h4_84778 * 0.72)), ({ const Value t200338[] = {K2_84763, ({ const Value t200339[] = {Value((20.0 + e_84777))}; call(r4_84766, undefined, t200339, uint32_t(1)); }), G.KEROSENE_3241}; call(G.pane7_3195, undefined, t200338, uint32_t(3)); })}; invoke(t200336, NM(488), SITE(126441), t200337, uint32_t(5)); }); });
if ((m3_84768 > 2.0)) {
(void)({ const Value t200340 = P15_84769; ({ const Value t200341[] = {({ const Value t200342 = listed({Value((-0.66)), Value(0.66)}); ({ const Value t200343[] = {Value(function(w14016, "", 1, {Value(reinterpret_cast<uint64_t>(w_84775), 0), Value(reinterpret_cast<uint64_t>(y_84774), 0), Value(h4_84778)}, 2))}; invoke(t200342, NM(16), SITE(126442), t200343, uint32_t(1)); }); }), red_84772, Value(Jmax(1.0, (0.2 * m3_84768)))}; invoke(t200340, NM(210), SITE(126443), t200341, uint32_t(3)); }); });
}
(void)({ const Value t200344 = P15_84769; ({ const Value t200345[] = {listed({listed({Value(((-num(w_84775->v)) - 2.2)), add(add(y_84774->v, Value(h4_84778)), Value(0.9))}), listed({Value(((-num(w_84775->v)) - 0.6)), add(add(y_84774->v, Value(h4_84778)), Value(0.1)), Value(((-num(w_84775->v)) + 0.5)), add(add(y_84774->v, Value(h4_84778)), Value(1.5))}), listed({Value((num(w_84775->v) - 0.5)), add(add(y_84774->v, Value(h4_84778)), Value(1.5))}), listed({add(w_84775->v, Value(0.6)), add(add(y_84774->v, Value(h4_84778)), Value(0.1)), add(w_84775->v, Value(2.2)), add(add(y_84774->v, Value(h4_84778)), Value(0.9))}), listed({add(w_84775->v, Value(0.8)), Value((num(add(y_84774->v, Value(h4_84778))) - 0.3))}), listed({Value(((-num(w_84775->v)) - 0.8)), Value((num(add(y_84774->v, Value(h4_84778))) - 0.3))})}), roof6_84771}; invoke(t200344, NM(722), SITE(126444), t200345, uint32_t(2)); }); });
(void)(y_84774->v = add(y_84774->v, Value((h4_84778 + 1.3))));
(void)(w_84775->v = Value((num(w_84775->v) * 0.84)));
}
} }
(void)({ const Value t200346 = P15_84769; ({ const Value t200347[] = {listed({listed({listed({Value(0.0), y_84774->v}), listed({Value(0.0), add(y_84774->v, Value(4.0))})})}), ({ const Value t200348 = T6_84765; ({ const Value t200349[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t200348, NM(484), SITE(126445), t200349, uint32_t(1)); }); }), Value(Jmax(1.2, (0.3 * m3_84768)))}; invoke(t200346, NM(210), SITE(126446), t200347, uint32_t(3)); }); });
(void)({ const Value t200350 = P15_84769; ({ const Value t200351[] = {Value(0.0), add(y_84774->v, Value(1.4)), Value(0.5), ({ const Value t200352 = T6_84765; ({ const Value t200353[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t200352, NM(484), SITE(126447), t200353, uint32_t(1)); }); })}; invoke(t200350, NM(349), SITE(126448), t200351, uint32_t(4)); }); });
if (less(get(get(K2_84763, NM(207), SITE(126449)), NM(65), SITE(126450)), Value(0.01), 1)) {
{
(void)({ const Value t200354[] = {K2_84763, ({ const Value t200355 = P15_84769; ({ const Value t200356[] = {Value(0.0)}; invoke(t200355, NM(481), SITE(126451), t200356, uint32_t(1)); }); }), ({ const Value t200357 = P15_84769; ({ const Value t200358[] = {Value((num(y_84774->v) * 0.5))}; invoke(t200357, NM(485), SITE(126452), t200358, uint32_t(1)); }); }), Value(((num(y_84774->v) * 0.6) * m3_84768)), G.WARM15_3187, Value((0.14 * num(get(get(K2_84763, NM(207), SITE(126453)), NM(65), SITE(126454)))))}; call(G.glow3_3197, undefined, t200354, uint32_t(6)); });
}
}
return undefined;
}
// buffalo 102898
Value w14074(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85367 = c[0]; Value q2_85368 = c[1]; Value T6_85369 = c[2]; 
const Value t202257 = T6_85369; needObject(t202257); Value r4_85370 = get(t202257, NM(61), SITE(127706)); double n3_85371 = (1.0 + double(i32((num(({ const Value t202258[] = {Value(1.0)}; call(r4_85370, undefined, t202258, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double j_85372 = 0.0;
for (; (j_85372 < 3.0); (j_85372 = (j_85372 + 1.0))) {
if (less(({ const Value t202260[] = {Value((12.0 + j_85372))}; call(r4_85370, undefined, t202260, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t202261 = K2_85367; ({ const Value t202262[] = {TX(13142), ({ double t202265 = ({ double t202263 = (num(get(q2_85368, NM(103), SITE(127707))) - 6.0); (t202263 + (j_85372 * 4.0)); }); add(Value(t202265), ({ const Value t202264[] = {Value((15.0 + j_85372))}; call(r4_85370, undefined, t202264, uint32_t(1)); })); }), add(get(q2_85368, NM(522), SITE(127708)), Value(1.0)), made(SHAPE(1933), {Value((truthy(double(i32(j_85372) & i32(1.0))) ? 1.0 : (-1.0))), TX(13143)})}; invoke(t202261, NM(1161), SITE(127709), t202262, uint32_t(4)); }); });
}
} }
{ double j_85373 = 0.0;
for (; (j_85373 < n3_85371); (j_85373 = (j_85373 + 1.0))) {
{
Value X_85374 = ({ Value t202269 = ({ Value t202267 = get(q2_85368, NM(103), SITE(127710)); add(t202267, Value(((j_85373 - (n3_85371 / 2.0)) * 4.4))); }); add(t202269, Value((2.0 * num(({ const Value t202268[] = {Value((3.0 + j_85373))}; call(r4_85370, undefined, t202268, uint32_t(1)); }))))); }); double dir_85375 = (less(({ const Value t202270[] = {Value((6.0 + j_85373))}; call(r4_85370, undefined, t202270, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t202271 = K2_85367; ({ const Value t202272[] = {TX(1562), X_85374, get(q2_85368, NM(522), SITE(127711)), made(SHAPE(2083), {Value(dir_85375), ({ const Value t202273[] = {Value(std::sin(({ double t202276 = ({ double t202274 = (num(get(K2_85367, NM(507), SITE(127712))) * 0.13); (t202274 + (j_85373 * 2.0)); }); (t202276 + (num(({ const Value t202275[] = {Value(2.0)}; call(r4_85370, undefined, t202275, uint32_t(1)); })) * 6.0)); }))), Value((-0.4)), Value(0.2)}; call(G.ease_267, undefined, t202273, uint32_t(3)); }), ((Jmod(j_85373, 3.0) == 2.0) ? TX(13144) : TX(12548)), Value(({ double t202277 = (num(get(K2_85367, NM(507), SITE(127713))) * 1.4); (t202277 + j_85373); })), TX(13145)})}; invoke(t202271, NM(1161), SITE(127714), t202272, uint32_t(4)); }); });
if ((!truthy(j_85373) && less(({ const Value t202278[] = {Value(9.0)}; call(r4_85370, undefined, t202278, uint32_t(1)); }), Value(0.55), 0))) {
{
const Value t202280 = listOf(({ const Value t202279[] = {K2_85367, X_85374, get(q2_85368, NM(522), SITE(127715))}; call(G.foot4_3247, undefined, t202279, uint32_t(3)); })); Value x_85376 = element(t202280, 0.0); Value y_85377 = element(t202280, 1.0); Value m3_85378 = element(t202280, 2.0); Value P15_85379 = ({ const Value t202281[] = {K2_85367, x_85376, y_85377, m3_85378, get(T6_85369, NM(190), SITE(127716)), Value(dir_85375)}; call(G.pen5_3196, undefined, t202281, uint32_t(6)); });
if (less(m3_85378, Value(3.0), 1)) {
{
(void)({ const Value t202282 = P15_85379; ({ const Value t202283[] = {listed({listed({listed({Value((-0.2)), Value(1.5)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.04), Value(0.95)})}), listed({listed({Value((-0.24)), Value(1.5)}), listed({Value(0.16), Value(1.36)}), listed({Value(0.18), Value(1.0)})})}), ({ const Value t202284 = T6_85369; ({ const Value t202285[] = {listed({Value(74.0), Value(92.0), Value(128.0)})}; invoke(t202284, NM(204), SITE(127717), t202285, uint32_t(1)); }); }), Value(Jmax(1.3, (0.12 * num(m3_85378))))}; invoke(t202282, NM(210), SITE(127718), t202283, uint32_t(3)); }); });
(void)({ const Value t202286 = P15_85379; ({ const Value t202287[] = {listed({listed({Value((-0.36)), Value(1.42)}), listed({Value((-0.3)), Value(1.95)}), listed({Value(0.02), Value(1.95)}), listed({Value(0.06), Value(1.42)})}), ({ const Value t202288 = T6_85369; ({ const Value t202289[] = {listed({Value(188.0), Value(84.0), Value(66.0)})}; invoke(t202288, NM(204), SITE(127719), t202289, uint32_t(1)); }); })}; invoke(t202286, NM(487), SITE(127720), t202287, uint32_t(2)); }); });
(void)({ const Value t202290 = P15_85379; ({ const Value t202291[] = {Value((-0.1)), Value(2.1), Value(0.13), ({ const Value t202292 = T6_85369; ({ const Value t202293[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; invoke(t202292, NM(204), SITE(127721), t202293, uint32_t(1)); }); })}; invoke(t202290, NM(349), SITE(127722), t202291, uint32_t(4)); }); });
(void)({ const Value t202294[] = {K2_85367, ({ const Value t202295 = P15_85379; ({ const Value t202296[] = {Value((-0.1))}; invoke(t202295, NM(481), SITE(127723), t202296, uint32_t(1)); }); }), y_85377, m3_85378, Value(2.2), Value(0.24), get(q2_85368, NM(522), SITE(127724))}; call(G.cone4_3245, undefined, t202294, uint32_t(7)); });
}
}
}
}
}
} }
return undefined;
}
// ricedry 102974
Value w14080(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85426 = c[0]; Value q2_85427 = c[1]; Value T6_85428 = c[2]; 
double z_85429 = (num(get(K2_85426, NM(1601), SITE(127828))) - 0.2); const Value t202434 = K2_85426; needObject(t202434); Value c2_85430 = get(t202434, NM(186), SITE(127829)); Value css12_85431 = get(t202434, NM(479), SITE(127830)); double w_85432 = (7.0 + (5.0 * num(({ const Value t202435 = T6_85428; ({ const Value t202436[] = {Value(1.0)}; invoke(t202435, NM(61), SITE(127831), t202436, uint32_t(1)); }); })))); double a2_85433 = (num(get(q2_85427, NM(103), SITE(127832))) - w_85432); Value b_85434 = add(get(q2_85427, NM(103), SITE(127833)), Value(w_85432));
(void)({ const Value t202437 = c2_85430; invoke(t202437, NM(119), SITE(127834), nullptr, uint32_t(0)); });
{ double e_85437 = 0.0;
for (; (e_85437 <= 10.0); (e_85437 = (e_85437 + 1.0))) {
{
Value X_85438 = ({ const Value t202439[] = {Value(a2_85433), b_85434, Value((e_85437 / 10.0))}; call(G.mix3_265, undefined, t202439, uint32_t(3)); });
(void)({ const Value t202440 = c2_85430; ({ const Value t202441[] = {({ const Value t202442 = K2_85426; ({ const Value t202443[] = {X_85438, Value((z_85429 + 2.2))}; invoke(t202442, NM(523), SITE(127835), t202443, uint32_t(2)); }); }), ({ const Value t202444 = K2_85426; ({ const Value t202445[] = {f14081(X_85438, K2_85426), Value((z_85429 + 2.2))}; invoke(t202444, NM(524), SITE(127836), t202445, uint32_t(2)); }); })}; invoke(t202440, NM(276), SITE(127837), t202441, uint32_t(2)); }); });
}
} }
{ double e_85439 = 10.0;
for (; (e_85439 >= 0.0); (e_85439 = (e_85439 - 1.0))) {
{
Value X_85440 = ({ const Value t202447[] = {Value(a2_85433), b_85434, Value((e_85439 / 10.0))}; call(G.mix3_265, undefined, t202447, uint32_t(3)); });
(void)({ const Value t202448 = c2_85430; ({ const Value t202449[] = {({ const Value t202450 = K2_85426; ({ const Value t202451[] = {X_85440, Value(z_85429)}; invoke(t202450, NM(523), SITE(127838), t202451, uint32_t(2)); }); }), ({ const Value t202452 = K2_85426; ({ const Value t202453[] = {f14081(X_85440, K2_85426), Value(z_85429)}; invoke(t202452, NM(524), SITE(127839), t202453, uint32_t(2)); }); })}; invoke(t202448, NM(276), SITE(127840), t202449, uint32_t(2)); }); });
}
} }
(void)({ const Value t202454 = c2_85430; invoke(t202454, NM(277), SITE(127841), nullptr, uint32_t(0)); });
(void)({ const Value t202460 = ({ const Value t202455[] = {({ const Value t202456 = K2_85426; ({ const Value t202457[] = {({ const Value t202458 = get(K2_85426, NM(207), SITE(127842)); ({ const Value t202459[] = {listed({Value(222.0), Value(188.0), Value(104.0)})}; invoke(t202458, NM(193), SITE(127843), t202459, uint32_t(1)); }); }), get(get(K2_85426, NM(207), SITE(127844)), NM(104), SITE(127845)), Value(0.08)}; invoke(t202456, NM(480), SITE(127846), t202457, uint32_t(3)); }); })}; call(css12_85431, undefined, t202455, uint32_t(1)); }); set(c2_85430, NM(27), t202460, SITE(127847)); t202460; });
(void)({ const Value t202461 = c2_85430; invoke(t202461, NM(204), SITE(127848), nullptr, uint32_t(0)); });
(void)({ const Value t202463 = ({ const Value t202462[] = {get(K2_85426, NM(49), SITE(127849)), Value(0.4)}; call(css12_85431, undefined, t202462, uint32_t(2)); }); set(c2_85430, NM(289), t202463, SITE(127850)); t202463; });
(void)({ const double t202464 = 0.8; set(c2_85430, NM(290), Value(t202464), SITE(127851)); t202464; });
(void)({ const Value t202465 = c2_85430; invoke(t202465, NM(291), SITE(127852), nullptr, uint32_t(0)); });
(void)({ const Value t202466 = c2_85430; invoke(t202466, NM(119), SITE(127853), nullptr, uint32_t(0)); });
{ double e_85441 = 1.0;
for (; (e_85441 < 6.0); (e_85441 = (e_85441 + 1.0))) {
{
double zz_85442 = (z_85429 + ((2.2 * e_85441) / 6.0));
(void)({ const Value t202468 = c2_85430; ({ const Value t202469[] = {({ const Value t202470 = K2_85426; ({ const Value t202471[] = {Value((a2_85433 + 0.4)), Value(zz_85442)}; invoke(t202470, NM(523), SITE(127854), t202471, uint32_t(2)); }); }), ({ const Value t202472 = K2_85426; ({ const Value t202473[] = {f14081(Value(a2_85433), K2_85426), Value(zz_85442)}; invoke(t202472, NM(524), SITE(127855), t202473, uint32_t(2)); }); })}; invoke(t202468, NM(326), SITE(127856), t202469, uint32_t(2)); }); });
(void)({ const Value t202474 = c2_85430; ({ const Value t202475[] = {({ const Value t202476 = K2_85426; ({ const Value t202477[] = {Value((num(b_85434) - 0.4)), Value(zz_85442)}; invoke(t202476, NM(523), SITE(127857), t202477, uint32_t(2)); }); }), ({ const Value t202478 = K2_85426; ({ const Value t202479[] = {f14081(b_85434, K2_85426), Value(zz_85442)}; invoke(t202478, NM(524), SITE(127858), t202479, uint32_t(2)); }); })}; invoke(t202474, NM(276), SITE(127859), t202475, uint32_t(2)); }); });
}
} }
(void)({ const Value t202483 = ({ const Value t202480[] = {({ const Value t202481 = get(K2_85426, NM(207), SITE(127860)); ({ const Value t202482[] = {listed({Value(176.0), Value(138.0), Value(66.0)})}; invoke(t202481, NM(193), SITE(127861), t202482, uint32_t(1)); }); }), Value(0.5)}; call(css12_85431, undefined, t202480, uint32_t(2)); }); set(c2_85430, NM(289), t202483, SITE(127862)); t202483; });
(void)({ const double t202484 = 0.7; set(c2_85430, NM(290), Value(t202484), SITE(127863)); t202484; });
(void)({ const Value t202485 = c2_85430; invoke(t202485, NM(291), SITE(127864), nullptr, uint32_t(0)); });
(void)({ const Value t202486[] = {K2_85426, ({ Value t202487 = get(q2_85427, NM(103), SITE(127865)); add(t202487, Value(((w_85432 - 1.0) * std::sin((num(get(K2_85426, NM(507), SITE(127866))) * 0.08))))); }), Value((z_85429 + 1.4)), get(q2_85427, NM(532), SITE(127867)), made(SHAPE(2085), {Value((num(get(K2_85426, NM(507), SITE(127868))) * 1.8)), Value(((std::cos((num(get(K2_85426, NM(507), SITE(127869))) * 0.08)) > 0.0) ? 1.0 : (-1.0))), TX(1080)})}; call(G.farmer_3249, undefined, t202486, uint32_t(5)); });
return undefined;
}
// H7 102975
Value f14081(Value X_85436, Value K2_85426) { 
return ({ const Value t202488 = get(K2_85426, NM(515), SITE(127870)); ({ const Value t202489[] = {X_85436}; invoke(t202488, NM(42), SITE(127871), t202489, uint32_t(1)); }); });
}
// roof 103523
Value w14113(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85670 = c[0]; Value i_85671 = c[1]; Value B14_85672 = c[2]; Value T6_85673 = c[3]; Value box11_85674 = c[4]; 
Value P15_85675 = ({ const Value t203113[] = {K2_85670, ({ const Value t203114 = B14_85672; ({ const Value t203115[] = {Value(0.0)}; invoke(t203114, NM(481), SITE(128342), t203115, uint32_t(1)); }); }), ({ const Value t203116 = B14_85672; ({ const Value t203117[] = {Value(0.0)}; invoke(t203116, NM(485), SITE(128343), t203117, uint32_t(1)); }); }), get(B14_85672, NM(302), SITE(128344)), get(T6_85673, NM(190), SITE(128345))}; call(G.pen5_3196, undefined, t203113, uint32_t(5)); }); Value F6_85676 = ({ const Value t203118[] = {Value(22.0)}; call(box11_85674, undefined, t203118, uint32_t(1)); }); double y_85677 = 4.9; const Value t203119 = K2_85670; needObject(t203119); Value c2_85679 = get(t203119, NM(186), SITE(128346)); Value L5_85680 = get(t203119, NM(207), SITE(128347)); Value acc_85681 = ({ const Value t203120 = K2_85670; ({ const Value t203121[] = {({ const Value t203122 = T6_85673; ({ const Value t203123[] = {get(T6_85673, NM(1089), SITE(128348))}; invoke(t203122, NM(887), SITE(128349), t203123, uint32_t(1)); }); })}; invoke(t203120, NM(479), SITE(128350), t203121, uint32_t(1)); }); });
for (Walk t203124(listed({Value((-11.5)), Value(11.5)})); t203124.next();) { Value a2_85684 = t203124.now();
(void)({ const Value t203125 = P15_85675; ({ const Value t203126[] = {Value((num(a2_85684) - 0.3)), Value(0.0), Value(0.6), Value(y_85677), f14114(listed({Value(206.0), Value(202.0), Value(190.0)}), K2_85670, T6_85673)}; invoke(t203125, NM(488), SITE(128351), t203126, uint32_t(5)); }); });
}
(void)({ const Value t203127 = c2_85679; invoke(t203127, NM(119), SITE(128352), nullptr, uint32_t(0)); });
(void)({ const Value t203128 = c2_85679; ({ const Value t203129[] = {({ const Value t203130 = B14_85672; ({ const Value t203131[] = {Value((-13.0))}; invoke(t203130, NM(481), SITE(128353), t203131, uint32_t(1)); }); }), ({ const Value t203132 = B14_85672; ({ const Value t203133[] = {Value(y_85677)}; invoke(t203132, NM(485), SITE(128354), t203133, uint32_t(1)); }); })}; invoke(t203128, NM(326), SITE(128355), t203129, uint32_t(2)); }); });
(void)({ const Value t203134 = c2_85679; ({ const Value t203135[] = {({ const Value t203136 = B14_85672; ({ const Value t203137[] = {Value(13.0)}; invoke(t203136, NM(481), SITE(128356), t203137, uint32_t(1)); }); }), ({ const Value t203138 = B14_85672; ({ const Value t203139[] = {Value(y_85677)}; invoke(t203138, NM(485), SITE(128357), t203139, uint32_t(1)); }); })}; invoke(t203134, NM(276), SITE(128358), t203135, uint32_t(2)); }); });
(void)({ const Value t203140 = c2_85679; ({ const Value t203141[] = {({ const Value t203142 = F6_85676; ({ const Value t203143[] = {Value(13.0)}; invoke(t203142, NM(481), SITE(128359), t203143, uint32_t(1)); }); }), ({ const Value t203144 = F6_85676; ({ const Value t203145[] = {Value(y_85677)}; invoke(t203144, NM(485), SITE(128360), t203145, uint32_t(1)); }); })}; invoke(t203140, NM(276), SITE(128361), t203141, uint32_t(2)); }); });
(void)({ const Value t203146 = c2_85679; ({ const Value t203147[] = {({ const Value t203148 = F6_85676; ({ const Value t203149[] = {Value((-13.0))}; invoke(t203148, NM(481), SITE(128362), t203149, uint32_t(1)); }); }), ({ const Value t203150 = F6_85676; ({ const Value t203151[] = {Value(y_85677)}; invoke(t203150, NM(485), SITE(128363), t203151, uint32_t(1)); }); })}; invoke(t203146, NM(276), SITE(128364), t203147, uint32_t(2)); }); });
(void)({ const Value t203152 = c2_85679; invoke(t203152, NM(277), SITE(128365), nullptr, uint32_t(0)); });
(void)({ const Value t203159 = ({ const Value t203153 = K2_85670; ({ const Value t203154[] = {({ const Value t203155 = K2_85670; ({ const Value t203156[] = {({ const Value t203157 = T6_85673; ({ const Value t203158[] = {listed({Value(190.0), Value(188.0), Value(178.0)})}; invoke(t203157, NM(887), SITE(128366), t203158, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.6 * num(get(L5_85680, NM(65), SITE(128367)))))}; invoke(t203155, NM(480), SITE(128368), t203156, uint32_t(3)); }); })}; invoke(t203153, NM(479), SITE(128369), t203154, uint32_t(1)); }); }); set(c2_85679, NM(27), t203159, SITE(128370)); t203159; });
(void)({ const Value t203160 = c2_85679; invoke(t203160, NM(204), SITE(128371), nullptr, uint32_t(0)); });
(void)({ const Value t203161 = P15_85675; ({ const Value t203162[] = {Value((-13.6)), Value((y_85677 - 0.1)), Value(27.2), Value(1.3), f14114(listed({Value(226.0), Value(222.0), Value(208.0)}), K2_85670, T6_85673)}; invoke(t203161, NM(488), SITE(128372), t203162, uint32_t(5)); }); });
Value fuel2_85682 = ({ const Value t203164 = ({ const Value t203163[] = {get(K2_85670, NM(515), SITE(128373)), get(i_85671, NM(103), SITE(128374)), TX(54)}; call(G.wordAt_1196, undefined, t203163, uint32_t(3)); }); truthy(t203164) ? t203164 : TX(13169); });
(void)({ const Value t203165 = P15_85675; ({ const Value t203166[] = {Value((-13.6)), Value((y_85677 + 0.04)), Value(27.2), Value((truthy(({ const Value t203167[] = {fuel2_85682}; call(G.own2_1203, undefined, t203167, uint32_t(1)); })) ? 0.92 : 0.84)), acc_85681, Value(false)}; invoke(t203165, NM(488), SITE(128375), t203166, uint32_t(6)); }); });
if (equal(({ const Value t203168[] = {get(K2_85670, NM(515), SITE(128376)), get(i_85671, NM(103), SITE(128377))}; call(G.peopleAt_1189, undefined, t203168, uint32_t(2)); }), TX(1296))) {
(void)({ const Value t203169 = P15_85675; ({ const Value t203170[] = {Value((-13.6)), Value((y_85677 + 1.0)), Value(27.2), Value(0.1), f14114(listed({Value(76.0), Value(154.0), Value(150.0)}), K2_85670, T6_85673), Value(false)}; invoke(t203169, NM(488), SITE(128378), t203170, uint32_t(6)); }); });
}
(void)({ const Value t203171 = P15_85675; ({ const Value t203172[] = {fuel2_85682, Value(0.0), Value((y_85677 + (truthy(({ const Value t203173[] = {fuel2_85682}; call(G.own2_1203, undefined, t203173, uint32_t(1)); })) ? 0.22 : 0.16))), Value((truthy(({ const Value t203174[] = {fuel2_85682}; call(G.own2_1203, undefined, t203174, uint32_t(1)); })) ? 0.52 : 0.62)), ({ const Value t203175 = K2_85670; ({ const Value t203176[] = {G.WHITE14_3186, Value(0.96)}; invoke(t203175, NM(479), SITE(128379), t203176, uint32_t(2)); }); })}; invoke(t203171, NM(39), SITE(128380), t203172, uint32_t(5)); }); });
(void)({ const Value t203177[] = {K2_85670, P15_85675, listed({listed({listed({Value((-13.6)), Value((y_85677 + 1.22))}), listed({Value(13.6), Value((y_85677 + 1.22))})})}), ({ Value t203179 = G.NEON3_3191; element(t203179, ({ Value t203178 = listed({TX(57), TX(59), TX(2255)}); element(t203178, Jmod(num(get(i_85671, NM(516), SITE(128381))), 3.0)); })); }), Value(1.2)}; call(G.tube6_3198, undefined, t203177, uint32_t(5)); });
if (less(get(L5_85680, NM(65), SITE(128382)), Value(0.01), 1)) {
{
(void)({ const Value t203183 = ({ const Value t203180 = K2_85670; ({ const Value t203181[] = {listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.9 * num(({ const Value t203182[] = {get(L5_85680, NM(65), SITE(128383)), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t203182, uint32_t(3)); }))))}; invoke(t203180, NM(479), SITE(128384), t203181, uint32_t(2)); }); }); set(c2_85679, NM(27), t203183, SITE(128385)); t203183; });
{ double e_85685 = (-10.0);
for (; (e_85685 <= 10.0); (void)(e_85685 = (e_85685 + 4.0))) {
(void)({ const Value t203185 = c2_85679; ({ const Value t203186[] = {({ const Value t203187 = B14_85672; ({ const Value t203188[] = {Value(e_85685)}; invoke(t203187, NM(481), SITE(128386), t203188, uint32_t(1)); }); }), ({ const Value t203189 = B14_85672; ({ const Value t203190[] = {Value((y_85677 - 0.16))}; invoke(t203189, NM(485), SITE(128387), t203190, uint32_t(1)); }); }), Value((1.8 * num(get(B14_85672, NM(302), SITE(128388))))), Value(1.7)}; invoke(t203185, NM(46), SITE(128389), t203186, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// P0 103627
Value w14117(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85695 = c[0]; Value T6_85696 = c[1]; Value t203195 = c[2]; if (t203195.undef()) t203195 = Value(1.0); Value dir_85697 = t203195; Value t203196 = c[3]; if (t203196.undef()) t203196 = Value(1.0); Value up6_85698 = t203196; 
(void)({ const double t203197 = 0.9; set(get(K2_85695, NM(186), SITE(128392)), NM(290), Value(t203197), SITE(128393)); t203197; });
return ({ const Value t203198[] = {K2_85695, get(T6_85696, NM(481), SITE(128394)), add(get(T6_85696, NM(8), SITE(128395)), up6_85698), get(T6_85696, NM(302), SITE(128396)), get(T6_85696, NM(49), SITE(128397)), dir_85697}; call(G.pen5_3196, undefined, t203198, uint32_t(6)); });
}
// pearlfarm 104326
Value w14141(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85824 = c[0]; Value i_85825 = c[1]; Value T6_85826 = c[2]; 
const Value t203461 = K2_85824; needObject(t203461); Value c2_85827 = get(t203461, NM(186), SITE(128528)); const Value t203462 = T6_85826; needObject(t203462); Value r4_85828 = get(t203462, NM(61), SITE(128529));
{ double j_85830 = 0.0;
for (; (j_85830 < 5.0); (j_85830 = (j_85830 + 1.0))) {
{
Value z_85831 = ({ Value t203464 = get(i_85825, NM(522), SITE(128530)); add(t203464, Value((j_85830 * 22.0))); }); double m3_85832 = ({ Value t203465 = get(K2_85824, NM(116), SITE(128531)); (num(t203465) / num(add(z_85831, get(K2_85824, NM(517), SITE(128532))))); }); Value y_85833 = ({ const Value t203466 = K2_85824; ({ const Value t203467[] = {Value(0.0), z_85831}; invoke(t203466, NM(524), SITE(128533), t203467, uint32_t(2)); }); }); Value dark5_85834 = Value(array());
{ double e_85835 = (-26.0);
for (; (e_85835 <= 26.0); (e_85835 = (e_85835 + 1.0))) {
{
Value x_85836 = ({ const Value t203469 = K2_85824; ({ const Value t203470[] = {({ Value t203472 = ({ Value t203471 = get(i_85825, NM(103), SITE(128534)); add(t203471, Value((e_85835 * 2.9))); }); add(t203472, Value((double(i32(j_85830) & i32(1.0)) * 1.4))); }), z_85831}; invoke(t203469, NM(523), SITE(128535), t203470, uint32_t(2)); }); });
if ((less(x_85836, Value((num(get(get(K2_85824, NM(488), SITE(128536)), NM(7), SITE(128537))) - 4.0)), 1) && less(x_85836, add(get(K2_85824, NM(526), SITE(128538)), Value(4.0)), 0))) {
(void)({ const Value t203473 = dark5_85834; ({ const Value t203474[] = {listed({x_85836, add(y_85833, Value((0.5 * std::sin(({ double t203476 = ({ double t203475 = (num(get(K2_85824, NM(507), SITE(128539))) * 1.1); (t203475 + (e_85835 * 0.7)); }); (t203476 + j_85830); })))))})}; invoke(t203473, NM(2), SITE(128540), t203474, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t203477 = c2_85827; invoke(t203477, NM(119), SITE(128541), nullptr, uint32_t(0)); });
for (Walk t203478(dark5_85834); t203478.next();) { const Value t203479 = listOf(t203478.now()); Value x_85837 = element(t203479, 0.0); Value yy_85838 = element(t203479, 1.0);
{
(void)({ const Value t203480 = c2_85827; ({ const Value t203481[] = {add(add(x_85837, Value((0.42 * m3_85832))), Value(0.5)), yy_85838}; invoke(t203480, NM(326), SITE(128542), t203481, uint32_t(2)); }); });
(void)({ const Value t203482 = c2_85827; ({ const Value t203483[] = {x_85837, yy_85838, Value(((0.42 * m3_85832) + 0.5)), Value(0.0), Value(G.TAU42_3271)}; invoke(t203482, NM(275), SITE(128543), t203483, uint32_t(5)); }); });
}
}
(void)({ const Value t203486 = ({ const Value t203484 = T6_85826; ({ const Value t203485[] = {(truthy(double(i32(j_85830) & i32(1.0))) ? listed({Value(214.0), Value(214.0), Value(206.0)}) : listed({Value(52.0), Value(62.0), Value(68.0)}))}; invoke(t203484, NM(484), SITE(128544), t203485, uint32_t(1)); }); }); set(c2_85827, NM(27), t203486, SITE(128545)); t203486; });
(void)({ const Value t203487 = c2_85827; invoke(t203487, NM(204), SITE(128546), nullptr, uint32_t(0)); });
}
} }
Value P15_85829 = ({ const Value t203488[] = {K2_85824, ({ const Value t203489 = K2_85824; ({ const Value t203490[] = {({ Value t203492 = get(i_85825, NM(103), SITE(128547)); add(t203492, Value(((num(({ const Value t203491[] = {Value(1.0)}; call(r4_85828, undefined, t203491, uint32_t(1)); })) - 0.5) * 60.0))); }), Value((num(get(i_85825, NM(522), SITE(128548))) - 8.0))}; invoke(t203489, NM(523), SITE(128549), t203490, uint32_t(2)); }); }), ({ const Value t203493 = K2_85824; ({ const Value t203494[] = {Value(0.0), Value((num(get(i_85825, NM(522), SITE(128550))) - 8.0))}; invoke(t203493, NM(524), SITE(128551), t203494, uint32_t(2)); }); }), Value(({ Value t203496 = get(K2_85824, NM(116), SITE(128552)); (num(t203496) / num(({ double t203495 = (num(get(i_85825, NM(522), SITE(128553))) - 8.0); add(Value(t203495), get(K2_85824, NM(517), SITE(128554))); }))); })), get(T6_85826, NM(49), SITE(128555))}; call(G.pen5_3196, undefined, t203488, uint32_t(5)); });
(void)({ const double t203497 = 0.9; set(c2_85827, NM(290), Value(t203497), SITE(128556)); t203497; });
(void)({ const Value t203498[] = {K2_85824, ({ const Value t203499 = P15_85829; ({ const Value t203500[] = {Value(0.0)}; invoke(t203499, NM(481), SITE(128557), t203500, uint32_t(1)); }); }), ({ const Value t203501 = P15_85829; ({ const Value t203502[] = {Value(0.0)}; invoke(t203501, NM(485), SITE(128558), t203502, uint32_t(1)); }); }), Value((9.0 * num(get(P15_85829, NM(302), SITE(128559))))), Value((1.6 * num(get(P15_85829, NM(302), SITE(128560)))))}; call(G.mirrorOf_3253, undefined, t203498, uint32_t(5)); });
(void)({ const Value t203503 = P15_85829; ({ const Value t203504[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.5), ({ const Value t203505 = T6_85826; ({ const Value t203506[] = {listed({Value(116.0), Value(94.0), Value(74.0)})}; invoke(t203505, NM(484), SITE(128561), t203506, uint32_t(1)); }); })}; invoke(t203503, NM(488), SITE(128562), t203504, uint32_t(5)); }); });
(void)({ const Value t203507 = P15_85829; ({ const Value t203508[] = {Value((-2.6)), Value(0.5), Value(4.4), Value(2.2), ({ const Value t203509 = T6_85826; ({ const Value t203510[] = {listed({Value(150.0), Value(172.0), Value(150.0)})}; invoke(t203509, NM(484), SITE(128563), t203510, uint32_t(1)); }); })}; invoke(t203507, NM(488), SITE(128564), t203508, uint32_t(5)); }); });
(void)({ const Value t203511 = P15_85829; ({ const Value t203512[] = {listed({listed({Value((-3.4)), Value(2.6)}), listed({Value((-2.6)), Value(3.6)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t203513 = T6_85826; ({ const Value t203514[] = {({ Value t203516 = G.TIN3_3242; element(t203516, double(i32((num(({ const Value t203515[] = {Value(2.0)}; call(r4_85828, undefined, t203515, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t203513, NM(484), SITE(128565), t203514, uint32_t(1)); }); })}; invoke(t203511, NM(487), SITE(128566), t203512, uint32_t(2)); }); });
(void)({ const Value t203517 = P15_85829; ({ const Value t203518[] = {Value((-1.0)), Value(0.5), Value(0.9), Value(1.7), ({ const Value t203519[] = {K2_85824, Value(0.3), G.KEROSENE_3241}; call(G.pane7_3195, undefined, t203519, uint32_t(3)); })}; invoke(t203517, NM(488), SITE(128567), t203518, uint32_t(5)); }); });
if ((less(get(P15_85829, NM(302), SITE(128568)), Value(1.6), 1) && less(get(get(K2_85824, NM(207), SITE(128569)), NM(65), SITE(128570)), Value(0.6), 0))) {
(void)({ const Value t203520 = K2_85824; ({ const Value t203521[] = {add(({ Value t203523 = get(i_85825, NM(103), SITE(128571)); add(t203523, Value(((num(({ const Value t203522[] = {Value(1.0)}; call(r4_85828, undefined, t203522, uint32_t(1)); })) - 0.5) * 60.0))); }), Value(3.6)), Value((num(get(i_85825, NM(522), SITE(128572))) - 8.2)), ({ Obj* t203524 = object(3); copyInto(t203524, ({ const Value t203525 = K2_85824; ({ const Value t203526[] = {get(i_85825, NM(516), SITE(128573))}; invoke(t203525, NM(578), SITE(128574), t203526, uint32_t(1)); }); })); t203524->put(NM(361), TX(1079)); t203524->put(NM(370), Value(1.0)); Value{t203524}; })}; invoke(t203520, NM(579), SITE(128575), t203521, uint32_t(3)); }); });
}
if (less(get(get(K2_85824, NM(207), SITE(128576)), NM(65), SITE(128577)), Value(0.01), 1)) {
(void)({ const Value t203527[] = {K2_85824, P15_85829, listed({listed({Value(2.4), Value(2.4)})}), G.KEROSENE_3241, Value(1.0), Value(2.6)}; call(G.lampRow_3256, undefined, t203527, uint32_t(6)); });
}
return undefined;
}
// function 106319
Value w14299(const Call& c) { (void)c;   const Value r4_87037 = c.fn->held_()[0]; Box* e_87040 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_87042 = c[0]; 
return ({ const Value t207014[] = {add(a2_87042, Value((num(e_87040->v) * 7.0)))}; call(r4_87037, undefined, t207014, uint32_t(1)); });
}
// to2 108105
Value f14422(Value n3_87587, Value dry6_87588, double u_87589, Value l_87585, Value g_87584) { Globals& G = *now_; if (missing(u_87589)) u_87589 = 1.0; 
if (truthy(element(l_87585, n3_87587))) {
(void)({ const Value t208298 = ({ const Value t208297[] = {element(l_87585, n3_87587), dry6_87588, Value(((1.0 - num(g_87584)) * u_87589))}; call(G.rgb8_3347, undefined, t208297, uint32_t(3)); }); put(l_87585, n3_87587, t208298); t208298; });
}
return undefined;
}
// fair 108648
Value w14498(const Call& c) { Globals& G = *now_; (void)c;     Value e_87851 = c[0]; 
return ({ const Value t209089 = ({ const Value t209088[] = {e_87851}; call(G.day12_3405, undefined, t209088, uint32_t(1)); }); !truthy(t209089) ? t209089 : Value(less(get(get(e_87851, NM(504), SITE(131827)), NM(542), SITE(131828)), Value(0.15), 0)); });
}
// eve2 108650
Value w14500(const Call& c) { (void)c;     Value e_87853 = c[0]; 
return Value(less(get(e_87853, NM(65), SITE(131831)), Value(0.3), 1));
}
// species 109018
Value w14531(const Call& c) { (void)c;     Value r4_87942 = c[0]; 
return (less(r4_87942, Value(0.74), 0) ? listed({TX(12610), Value(7.0), Value(14.0)}) : (less(r4_87942, Value(0.86), 0) ? listed({TX(1493), Value(2.4), Value(4.0)}) : listed({TX(34), Value(5.0), Value(9.0)})));
}
// launch 110295
Value w14608(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88313 = c[0]; Value i_88314 = c[1]; Value T6_88315 = c[2]; 
const Value t209983 = K2_88313; needObject(t209983); Value c2_88316 = get(t209983, NM(186), SITE(132337)); Value css12_88317 = get(t209983, NM(479), SITE(132338)); Value L5_88318 = get(t209983, NM(207), SITE(132339)); Value time_88319 = get(t209983, NM(507), SITE(132340)); Value z_88320 = get(i_88314, NM(522), SITE(132341)); double m3_88321 = (({ Value t209984 = get(K2_88313, NM(116), SITE(132342)); (num(t209984) / num(add(z_88320, get(K2_88313, NM(517), SITE(132343))))); }) * 1.9); Value P15_88322 = ({ const Value t209985[] = {K2_88313, get(T6_88315, NM(481), SITE(132344)), ({ const Value t209986 = K2_88313; ({ const Value t209987[] = {Value(3.0), z_88320}; invoke(t209986, NM(524), SITE(132345), t209987, uint32_t(2)); }); }), Value(m3_88321), get(T6_88315, NM(49), SITE(132346))}; call(G.pen5_3196, undefined, t209985, uint32_t(5)); }); double cyc2_88323 = Jmod(num(add(time_88319, Value(Jmod(num(get(i_88314, NM(516), SITE(132347))), 240.0)))), 240.0); double t_88324 = (cyc2_88323 - 96.0); Value grey2_88325 = ({ const Value t209988 = T6_88315; ({ const Value t209989[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t209988, NM(484), SITE(132348), t209989, uint32_t(1)); }); });
if ((({ Value t209990 = get(T6_88315, NM(481), SITE(132349)); less(t209990, Value((num(get(get(K2_88313, NM(488), SITE(132350)), NM(7), SITE(132351))) - 300.0)), 0); }) || ({ Value t209991 = get(T6_88315, NM(481), SITE(132352)); less(t209991, add(get(K2_88313, NM(526), SITE(132353)), Value(300.0)), 1); }))) {
return undefined;
}
(void)({ const double t209992 = 0.8; set(c2_88316, NM(290), Value(t209992), SITE(132354)); t209992; });
(void)({ const Value t209993 = P15_88322; ({ const Value t209994[] = {listed({listed({Value((-150.0)), Value((-1.0))}), listed({Value((-120.0)), Value(1.4)}), listed({Value(160.0), Value(1.4)}), listed({Value(190.0), Value((-1.0))})}), ({ const Value t209995 = T6_88315; ({ const Value t209996[] = {listed({Value(98.0), Value(114.0), Value(78.0)})}; invoke(t209995, NM(484), SITE(132355), t209996, uint32_t(1)); }); })}; invoke(t209993, NM(487), SITE(132356), t209994, uint32_t(2)); }); });
(void)({ const Value t209997 = P15_88322; ({ const Value t209998[] = {Value((-60.0)), Value(0.0), Value(150.0), Value(1.6), grey2_88325}; invoke(t209997, NM(488), SITE(132357), t209998, uint32_t(5)); }); });
(void)({ const Value t209999 = P15_88322; ({ const Value t210000[] = {Value(30.0), Value(0.0), Value(34.0), Value(36.0), ({ const Value t210001 = T6_88315; ({ const Value t210002[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t210001, NM(484), SITE(132358), t210002, uint32_t(1)); }); })}; invoke(t209999, NM(488), SITE(132359), t210000, uint32_t(5)); }); });
(void)({ const Value t210003 = P15_88322; ({ const Value t210004[] = {({ Arr* t210005 = array(4); t210005->push(listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(40.0)})})); t210005->push(listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(40.0)})})); spread(t210005, ({ const Value t210006 = listed({Value(6.0), Value(12.0), Value(18.0), Value(24.0), Value(30.0), Value(36.0)}); ({ const Value t210007[] = {Value(function(w14609, "", 1, {}, 2))}; invoke(t210006, NM(16), SITE(132360), t210007, uint32_t(1)); }); })); t210005->push(listed({listed({Value((-13.0)), Value(34.0)}), listed({Value((-6.0)), Value(34.0)})})); Value{t210005}; }), ({ const Value t210008[] = {get(K2_88313, NM(49), SITE(132361)), Value(0.7)}; call(css12_88317, undefined, t210008, uint32_t(2)); })}; invoke(t210003, NM(210), SITE(132362), t210004, uint32_t(2)); }); });

if ((t_88324 < 0.0)) {
{
(void)f14610(1.0, ({ const Value t210009[] = {Value(cyc2_88323), Value(0.0), Value(6.0)}; call(G.ease_267, undefined, t210009, uint32_t(3)); }), MISSING, c2_88316, P15_88322, T6_88315);
if ((t_88324 > (-40.0))) {
{ double e_88337 = 0.0;
for (; (e_88337 < 4.0); (e_88337 = (e_88337 + 1.0))) {
{
Value u_88338 = f379(time_88319, 0.16, e_88337, Value(4.0), undefined);
(void)({ const Value t210011 = P15_88322; ({ const Value t210012[] = {Value(((-3.0) - (num(u_88338) * 14.0))), Value((7.0 + (num(u_88338) * 4.0))), Value((1.5 + (4.0 * num(u_88338)))), ({ const Value t210013[] = {({ const Value t210014 = K2_88313; ({ const Value t210015[] = {get(L5_88318, NM(506), SITE(132363)), G.WHITE17_3432, Value((0.4 * num(get(L5_88318, NM(502), SITE(132364)))))}; invoke(t210014, NM(480), SITE(132365), t210015, uint32_t(3)); }); }), Value(({ double t210017 = (0.3 * (1.0 - num(u_88338))); (t210017 * num(({ const Value t210016[] = {Value(t_88324), Value((-40.0)), Value((-20.0))}; call(G.ease_267, undefined, t210016, uint32_t(3)); }))); }))}; call(css12_88317, undefined, t210013, uint32_t(2)); }), Value(false)}; invoke(t210011, NM(349), SITE(132366), t210012, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t210018[] = {K2_88313, P15_88322, listed({listed({Value((-15.0)), Value(41.0)}), listed({Value((-6.0)), Value(2.0)}), listed({Value(6.0), Value(2.0)}), listed({Value(47.0), Value(37.0)})}), G.WHITE17_3432}; call(G.lampRow_3256, undefined, t210018, uint32_t(4)); });
return undefined;
}
}
double h4_88327 = ((2.2 * t_88324) * t_88324); double X_88328 = (((-t_88324) * t_88324) * 0.16); double live3_88329 = (1.0 - num(({ const Value t210019[] = {Value(t_88324), Value(16.0), Value(26.0)}; call(G.ease_267, undefined, t210019, uint32_t(3)); }))); double glow__88330 = Jmax(num(get(L5_88318, NM(65), SITE(132367))), 0.25); Value smoke6_88331 = ({ const Value t210020 = K2_88313; ({ const Value t210021[] = {get(L5_88318, NM(506), SITE(132368)), G.WHITE17_3432, Value((0.5 * num(get(L5_88318, NM(502), SITE(132369)))))}; invoke(t210020, NM(480), SITE(132370), t210021, uint32_t(3)); }); }); Value hot3_88332 = listed({Value(255.0), Value(196.0), Value(130.0)});
{ double y_88339 = 2.0; double e_88340 = 0.0;
for (; ((y_88339 < Jmin(h4_88327, 540.0)) && (e_88340 < 70.0)); (e_88340 = (e_88340 + 1.0))) {
{
double q2_88341 = std::sqrt((y_88339 / 2.2)); double age2_88342 = (t_88324 - q2_88341); double wide4_88343 = ({ double t210024 = ((2.6 + (1.9 * std::sqrt(Jmax(0.0, age2_88342)))) * (1.0 + (y_88339 / 330.0))); (t210024 * (0.84 + (0.32 * num(({ const Value t210023[] = {get(i_88314, NM(516), SITE(132371)), Value(5.0), Value(e_88340)}; call(G.hash_268, undefined, t210023, uint32_t(3)); }))))); }); double wind_88344 = (0.55 + ({ double t210027 = (1.1 * std::sin(({ double t210025 = (y_88339 / 95.0); (t210025 + Jmod(num(get(i_88314, NM(516), SITE(132372))), 7.0)); }))); (t210027 * num(({ const Value t210026[] = {Value(y_88339), Value(20.0), Value(160.0)}; call(G.ease_267, undefined, t210026, uint32_t(3)); }))); })); double a2_88345 = ({ double t210033 = ({ double t210031 = (0.62 * (1.0 - num(({ const Value t210028[] = {Value(age2_88342), Value((24.0 + (40.0 * num(({ const Value t210029[] = {get(i_88314, NM(516), SITE(132373)), Value(7.0), Value(double(i32(e_88340) >> (u32(1.0) & 31)))}; call(G.hash_268, undefined, t210029, uint32_t(3)); }))))), Value(128.0)}; call(G.ease_267, undefined, t210028, uint32_t(3)); })))); (t210031 * (1.0 - num(({ const Value t210030[] = {Value(y_88339), Value(250.0), Value(540.0)}; call(G.ease_267, undefined, t210030, uint32_t(3)); })))); }); (t210033 * (1.0 - (0.45 * num(({ const Value t210032[] = {Value(wide4_88343), Value(8.0), Value(40.0)}; call(G.ease_267, undefined, t210032, uint32_t(3)); }))))); });
if ((a2_88345 > 0.01)) {
(void)({ Value t210042 = ({ const Value t210034 = P15_88322; ({ const Value t210035[] = {Value((((((-q2_88341) * q2_88341) * 0.16) + ((age2_88342 * wind_88344) * 0.8)) + ((wide4_88343 * 0.35) * (num(({ const Value t210036[] = {get(i_88314, NM(516), SITE(132374)), Value(6.0), Value(e_88340)}; call(G.hash_268, undefined, t210036, uint32_t(3)); })) - 0.5))))}; invoke(t210034, NM(481), SITE(132375), t210035, uint32_t(1)); }); }); Value t210043 = ({ const Value t210037 = P15_88322; ({ const Value t210038[] = {Value(y_88339)}; invoke(t210037, NM(485), SITE(132376), t210038, uint32_t(1)); }); }); double t210044 = (wide4_88343 * num(get(P15_88322, NM(302), SITE(132377)))); Value t210045 = ({ const Value t210039 = K2_88313; ({ const Value t210040[] = {smoke6_88331, hot3_88332, Value(((0.6 * live3_88329) * num(({ const Value t210041[] = {Value(y_88339), Value((h4_88327 - 90.0)), Value(h4_88327)}; call(G.ease_267, undefined, t210041, uint32_t(3)); }))))}; invoke(t210039, NM(480), SITE(132378), t210040, uint32_t(3)); }); }); f417(c2_88316, t210042, t210043, t210044, t210045, Value(a2_88345), Value(Jmod(e_88340, 3.0))); });
}
(void)(y_88339 = (y_88339 + (wide4_88343 * 0.62)));
}
} }
{
double old3_88346 = (1.0 - num(({ const Value t210046[] = {Value(t_88324), Value(40.0), Value(120.0)}; call(G.ease_267, undefined, t210046, uint32_t(3)); })));
{ double e_88347 = 0.0;
for (; (e_88347 < 9.0); (e_88347 = (e_88347 + 1.0))) {
(void)({ Value t210059 = ({ const Value t210048 = P15_88322; ({ const Value t210049[] = {Value((({ double t210051 = (e_88347 - 4.0); (t210051 * (4.0 + (6.0 * num(({ const Value t210050[] = {Value(t_88324), Value(0.0), Value(12.0)}; call(G.ease_267, undefined, t210050, uint32_t(3)); }))))); }) + (0.5 * t_88324)))}; invoke(t210048, NM(481), SITE(132379), t210049, uint32_t(1)); }); }); Value t210060 = ({ const Value t210052 = P15_88322; ({ const Value t210053[] = {Value(((3.0 + (4.0 * num(({ const Value t210054[] = {Value(e_88347), Value(3.0)}; call(G.hash_268, undefined, t210054, uint32_t(2)); })))) + (0.06 * t_88324)))}; invoke(t210052, NM(485), SITE(132380), t210053, uint32_t(1)); }); }); double t210061 = ({ double t210058 = ({ double t210057 = (6.0 + (10.0 * num(({ const Value t210055[] = {Value(t_88324), Value(0.0), Value(14.0)}; call(G.ease_267, undefined, t210055, uint32_t(3)); })))); (t210057 * (0.7 + (0.5 * num(({ const Value t210056[] = {Value(e_88347), Value(4.0)}; call(G.hash_268, undefined, t210056, uint32_t(2)); }))))); }); (t210058 * num(get(P15_88322, NM(302), SITE(132381)))); }); f417(c2_88316, t210059, t210060, t210061, smoke6_88331, Value((0.5 * old3_88346)), Value(Jmod(e_88347, 3.0))); });
} }
}
if ((live3_88329 > 0.01)) {
{
(void)f14610(h4_88327, Value(live3_88329), X_88328, c2_88316, P15_88322, T6_88315);
(void)({ const Value t210062 = c2_88316; invoke(t210062, NM(35), SITE(132382), nullptr, uint32_t(0)); });
(void)({ const double t210063 = live3_88329; set(c2_88316, NM(30), Value(t210063), SITE(132383)); t210063; });
(void)({ const Value t210064 = P15_88322; ({ const Value t210065[] = {listed({listed({Value((X_88328 - 2.0)), Value(h4_88327)}), listed({Value((X_88328 - 1.4)), Value(((h4_88327 - 16.0) - (6.0 * num(({ const Value t210066[] = {Value(double(i32((num(time_88319) * 20.0)) | i32(0.0))), Value(1.0)}; call(G.hash_268, undefined, t210066, uint32_t(2)); })))))}), listed({Value(X_88328), Value(((h4_88327 - 26.0) - (8.0 * num(({ const Value t210067[] = {Value(double(i32((num(time_88319) * 20.0)) | i32(0.0))), Value(2.0)}; call(G.hash_268, undefined, t210067, uint32_t(2)); })))))}), listed({Value((X_88328 + 1.4)), Value((h4_88327 - 16.0))}), listed({Value((X_88328 + 2.0)), Value(h4_88327)})}), ({ const Value t210068[] = {listed({Value(255.0), Value(236.0), Value(186.0)})}; call(css12_88317, undefined, t210068, uint32_t(1)); }), Value(false)}; invoke(t210064, NM(487), SITE(132384), t210065, uint32_t(3)); }); });
(void)({ const Value t210069 = c2_88316; invoke(t210069, NM(40), SITE(132385), nullptr, uint32_t(0)); });
(void)({ const Value t210070[] = {K2_88313, ({ const Value t210071 = P15_88322; ({ const Value t210072[] = {Value(X_88328)}; invoke(t210071, NM(481), SITE(132386), t210072, uint32_t(1)); }); }), ({ const Value t210073 = P15_88322; ({ const Value t210074[] = {Value((h4_88327 - 6.0))}; invoke(t210073, NM(485), SITE(132387), t210074, uint32_t(1)); }); }), Value((70.0 + (60.0 * glow__88330))), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * live3_88329) * glow__88330))}; call(G.glow3_3197, undefined, t210070, uint32_t(6)); });
}
}
return undefined;
}
// function 110352
Value w14613(const Call& c) { (void)c;   const Value x_88365 = c.fn->held_()[0]; const Value w_88366 = c.fn->held_()[1];  Value __88371 = c[0]; Value v_88372 = c[1]; 
return listed({listed({x_88365, Value((5.0 + (num(v_88372) * 6.0)))}), listed({add(x_88365, w_88366), Value((5.0 + (num(v_88372) * 6.0)))})});
}
// function 110750
Value w14648(const Call& c) { (void)c;   const Value time_88618 = c.fn->held_()[0]; const double R6_88626 = num(c.fn->held_()[1]);  Value __88636 = c[0]; Value e_88637 = c[1]; 
double a2_88638 = ({ double t211274 = ((num(e_88637) / 8.0) * M_PI); (t211274 + (num(time_88618) * 0.06)); });
return listed({listed({Value((50.0 - (R6_88626 * std::cos(a2_88638)))), Value((27.0 - (R6_88626 * std::sin(a2_88638))))}), listed({Value((50.0 + (R6_88626 * std::cos(a2_88638)))), Value((27.0 + (R6_88626 * std::sin(a2_88638))))})});
}
// shower 111122
Value w14677(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88891 = c[0]; Value q2_88892 = c[1]; Value T6_88893 = c[2]; 
Value P15_88894 = ({ const Value t211940[] = {K2_88891, T6_88893}; call(G.small6_3444, undefined, t211940, uint32_t(2)); });
(void)({ const Value t211941 = P15_88894; ({ const Value t211942[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)}), listed({Value(0.4), Value(2.3)})})}), ({ const Value t211943 = T6_88893; ({ const Value t211944[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t211943, NM(204), SITE(133486), t211944, uint32_t(1)); }); }), Value(1.6)}; invoke(t211941, NM(210), SITE(133487), t211942, uint32_t(3)); }); });
(void)({ const Value t211945 = P15_88894; ({ const Value t211946[] = {Value((-0.9)), Value(0.0), Value(1.8), Value(0.14), ({ const Value t211947 = T6_88893; ({ const Value t211948[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t211947, NM(204), SITE(133488), t211948, uint32_t(1)); }); })}; invoke(t211945, NM(488), SITE(133489), t211946, uint32_t(5)); }); });
if ((less(get(get(K2_88891, NM(207), SITE(133490)), NM(65), SITE(133491)), Value(0.5), 0) && less(get(get(K2_88891, NM(504), SITE(133492)), NM(608), SITE(133493)), Value(20.0), 1))) {
{
(void)({ const Value t211949[] = {K2_88891, add(get(q2_88892, NM(103), SITE(133494)), Value(0.3)), get(q2_88892, NM(522), SITE(133495)), get(q2_88892, NM(532), SITE(133496)), made(SHAPE(2122), {TX(509), listed({Value(0.04), Value((0.3 + (0.04 * std::sin((num(get(K2_88891, NM(507), SITE(133497))) * 6.0)))))})})}; call(G.swim_3450, undefined, t211949, uint32_t(5)); });
(void)({ const Value t211950 = P15_88894; ({ const Value t211951[] = {({ const Value t211952 = global(NM(122), SITE(133498)); ({ const Value t211953[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14678, "", 2, {K2_88891, q2_88892}, 2))}; invoke(t211952, NM(123), SITE(133499), t211953, uint32_t(2)); }); }), ({ const Value t211954 = K2_88891; ({ const Value t211955[] = {G.WHITE17_3432, Value(0.5)}; invoke(t211954, NM(479), SITE(133500), t211955, uint32_t(2)); }); }), Value(0.8)}; invoke(t211950, NM(210), SITE(133501), t211951, uint32_t(3)); }); });
}
}
return undefined;
}
// whitebirds 111327
Value w14702(const Call& c) { (void)c;     Value K2_89049 = c[0]; Value q2_89050 = c[1]; Value T6_89051 = c[2]; 
double n3_89052 = (5.0 + double(i32((num(({ const Value t212424 = T6_89051; ({ const Value t212425[] = {Value(1.0)}; invoke(t212424, NM(61), SITE(133823), t212425, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_89053 = 0.0;
for (; (j_89053 < n3_89052); (j_89053 = (j_89053 + 1.0))) {
(void)({ const Value t212427 = K2_89049; ({ const Value t212428[] = {(less(({ const Value t212429 = T6_89051; ({ const Value t212430[] = {Value((40.0 + j_89053))}; invoke(t212429, NM(61), SITE(133824), t212430, uint32_t(1)); }); }), Value(0.7), 0) ? TX(13142) : TX(1018)), ({ Value t212433 = get(q2_89050, NM(103), SITE(133825)); add(t212433, Value(((num(({ const Value t212431 = T6_89051; ({ const Value t212432[] = {Value((3.0 + j_89053))}; invoke(t212431, NM(61), SITE(133826), t212432, uint32_t(1)); }); })) - 0.5) * 24.0))); }), Value(({ Value t212436 = get(q2_89050, NM(522), SITE(133827)); (num(t212436) - (3.0 * num(({ const Value t212434 = T6_89051; ({ const Value t212435[] = {Value((14.0 + j_89053))}; invoke(t212434, NM(61), SITE(133828), t212435, uint32_t(1)); }); })))); })), made(SHAPE(1933), {Value((less(({ const Value t212437 = T6_89051; ({ const Value t212438[] = {Value((24.0 + j_89053))}; invoke(t212437, NM(61), SITE(133829), t212438, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13428)})}; invoke(t212427, NM(1161), SITE(133830), t212428, uint32_t(4)); }); });
} }
return undefined;
}
// shop 111749
Value w14735(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89239 = c[0]; Value i_89240 = c[1]; Value B14_89241 = c[2]; Value T6_89242 = c[3]; 
Value P15_89243 = ({ const Value t212982[] = {K2_89239, ({ const Value t212983 = B14_89241; ({ const Value t212984[] = {Value(0.0)}; invoke(t212983, NM(481), SITE(134223), t212984, uint32_t(1)); }); }), ({ const Value t212985 = B14_89241; ({ const Value t212986[] = {Value(0.0)}; invoke(t212985, NM(485), SITE(134224), t212986, uint32_t(1)); }); }), get(B14_89241, NM(302), SITE(134225)), get(T6_89242, NM(190), SITE(134226))}; call(G.pen5_3196, undefined, t212982, uint32_t(5)); }); const Value t212987 = K2_89239; needObject(t212987); Value c2_89244 = get(t212987, NM(186), SITE(134227)); Value L5_89245 = get(t212987, NM(207), SITE(134228)); Value mat5_89246 = Value(function(w14736, "mat5", 1, {K2_89239, T6_89242}, 2)); Value acc_89247 = f14736(get(T6_89242, NM(1089), SITE(134229)), K2_89239, T6_89242); Value r4_89248 = Value(function(w14737, "r4", 1, {i_89240}, 2));
(void)({ const double t212988 = 1.0; set(c2_89244, NM(290), Value(t212988), SITE(134230)); t212988; });
(void)({ const Value t212989 = P15_89243; ({ const Value t212990[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f14736(listed({Value(240.0), Value(234.0), Value(218.0)}), K2_89239, T6_89242)}; invoke(t212989, NM(488), SITE(134231), t212990, uint32_t(5)); }); });
(void)({ const Value t212991 = P15_89243; ({ const Value t212992[] = {listed({listed({Value((-3.0)), Value(3.6)}), listed({Value((-3.0)), Value(4.6)}), listed({Value((-1.4)), Value(4.6)}), listed({Value((-1.4)), Value(5.5)}), listed({Value(2.4), Value(5.5)}), listed({Value(2.4), Value(4.6)}), listed({Value(4.0), Value(4.6)}), listed({Value(4.0), Value(3.6)})}), f14736(listed({Value(240.0), Value(234.0), Value(218.0)}), K2_89239, T6_89242)}; invoke(t212991, NM(487), SITE(134232), t212992, uint32_t(2)); }); });
(void)({ const Value t212993 = P15_89243; ({ const Value t212994[] = {listed({listed({listed({Value(0.0), Value(3.8)}), listed({Value(0.0), Value(5.3)})}), listed({listed({Value(0.5), Value(3.8)}), listed({Value(0.5), Value(5.3)})}), listed({listed({Value(1.0), Value(3.8)}), listed({Value(1.0), Value(5.3)})})}), acc_89247, Value(1.5)}; invoke(t212993, NM(210), SITE(134233), t212994, uint32_t(3)); }); });
(void)({ const Value t212995 = P15_89243; ({ const Value t212996[] = {Value((-8.4)), Value(3.05), Value(17.8), Value(0.3), acc_89247}; invoke(t212995, NM(488), SITE(134234), t212996, uint32_t(5)); }); });
(void)({ const Value t212997 = T6_89242; ({ const Value t212998[] = {B14_89241}; invoke(t212997, NM(647), SITE(134235), t212998, uint32_t(1)); }); });
(void)({ const Value t212999 = P15_89243; ({ const Value t213000[] = {Value((-9.9)), Value(0.0), Value(1.5), Value(1.9), f14736(listed({Value(210.0), Value(226.0), Value(232.0)}), K2_89239, T6_89242)}; invoke(t212999, NM(488), SITE(134236), t213000, uint32_t(5)); }); });
(void)({ const Value t213001 = P15_89243; ({ const Value t213002[] = {TX(11894), Value((-9.15)), Value(1.2), Value(0.5), ({ const Value t213003 = K2_89239; ({ const Value t213004[] = {listed({Value(48.0), Value(100.0), Value(150.0)})}; invoke(t213003, NM(479), SITE(134237), t213004, uint32_t(1)); }); })}; invoke(t213001, NM(39), SITE(134238), t213002, uint32_t(5)); }); });
(void)({ const Value t213005 = P15_89243; ({ const Value t213006[] = {Value(9.4), Value(0.0), Value(1.2), Value(1.9), f14736(listed({Value(200.0), Value(62.0), Value(54.0)}), K2_89239, T6_89242)}; invoke(t213005, NM(488), SITE(134239), t213006, uint32_t(5)); }); });
(void)({ const Value t213007 = P15_89243; ({ const Value t213008[] = {TX(13399), Value(10.0), Value(1.3), Value(0.32), ({ const Value t213009 = K2_89239; ({ const Value t213010[] = {G.WHITE17_3432, Value(0.95)}; invoke(t213009, NM(479), SITE(134240), t213010, uint32_t(2)); }); })}; invoke(t213007, NM(39), SITE(134241), t213008, uint32_t(5)); }); });
(void)({ const Value t213011 = P15_89243; ({ const Value t213012[] = {Value(3.2), Value(0.0), Value(2.6), Value(0.42), f14736(listed({Value(150.0), Value(116.0), Value(78.0)}), K2_89239, T6_89242)}; invoke(t213011, NM(488), SITE(134242), t213012, uint32_t(5)); }); });
{ double e_89251 = 0.0;
for (; (e_89251 < 8.0); (e_89251 = (e_89251 + 1.0))) {
(void)({ const Value t213014 = P15_89243; ({ const Value t213015[] = {Value((3.36 + (e_89251 * 0.32))), Value(0.5), Value(0.15), f14736((truthy(double(i32(e_89251) & i32(1.0))) ? listed({Value(230.0), Value(142.0), Value(58.0)}) : listed({Value(234.0), Value(206.0), Value(92.0)})), K2_89239, T6_89242), Value(false)}; invoke(t213014, NM(349), SITE(134243), t213015, uint32_t(5)); }); });
} }
(void)({ const Value t213016 = P15_89243; ({ const Value t213017[] = {({ Value t213018 = listed({TX(13450), TX(13451), TX(13452)}); element(t213018, Jmod(num(get(i_89240, NM(516), SITE(134244))), 3.0)); }), Value(0.5), Value(4.02), Value(0.62), ({ const Value t213019 = K2_89239; ({ const Value t213020[] = {G.BLACK15_3434, Value(0.0)}; invoke(t213019, NM(479), SITE(134245), t213020, uint32_t(2)); }); })}; invoke(t213016, NM(39), SITE(134246), t213017, uint32_t(5)); }); });
(void)({ const Value t213021[] = {K2_89239, P15_89243, ({ Value t213022 = listed({TX(13453), TX(13451), TX(13452)}); element(t213022, Jmod(num(get(i_89240, NM(516), SITE(134247))), 3.0)); }), Value((-5.0)), Value(3.9), Value(0.8), ({ Value t213024 = G.NEON3_3191; element(t213024, ({ Value t213023 = G.TUBES_3438; element(t213023, Jmod(num(get(i_89240, NM(516), SITE(134248))), 3.0)); })); })}; call(G.neonText2_3199, undefined, t213021, uint32_t(7)); });
(void)({ Value t213025 = get(i_89240, NM(516), SITE(134249)); f3305(K2_89239, P15_89243, Value((-12.0)), Value(8.6), t213025, f14736(listed({Value(102.0), Value(120.0), Value(75.0)}), K2_89239, T6_89242), undefined); });
(void)({ Value t213026 = add(get(i_89240, NM(516), SITE(134250)), Value(1.0)); f3305(K2_89239, P15_89243, Value(13.0), Value(7.0), t213026, f14736(listed({Value(102.0), Value(120.0), Value(75.0)}), K2_89239, T6_89242), undefined); });
(void)({ const Value t213027 = G.littles9_3481; ({ const Value t213028[] = {K2_89239, made(SHAPE(2091), {get(i_89240, NM(516), SITE(134251)), add(get(i_89240, NM(103), SITE(134252)), Value(11.4)), Value(45.0)}), made(SHAPE(2092), {({ const Value t213029 = P15_89243; ({ const Value t213030[] = {Value(11.6)}; invoke(t213029, NM(481), SITE(134253), t213030, uint32_t(1)); }); }), ({ const Value t213031 = P15_89243; ({ const Value t213032[] = {Value(0.0)}; invoke(t213031, NM(485), SITE(134254), t213032, uint32_t(1)); }); }), get(B14_89241, NM(302), SITE(134255)), get(T6_89242, NM(190), SITE(134256)), mat5_89246, Value(function(w14738, "shade", 0, {}, 0)), r4_89248})}; invoke(t213027, NM(3343), SITE(134257), t213028, uint32_t(3)); }); });
return undefined;
}
// function 111975
Value w14760(const Call& c) { Globals& G = *now_; (void)c;     Value i_89359 = c[0]; 
return listed({get(i_89359, NM(103), SITE(134398)), ({ Value t213259 = G.SHORES2_3521; element(t213259, get(i_89359, NM(603), SITE(134399))); })});
}
// function 113450
Value w14857(const Call& c) { (void)c;   const Value K2_90058 = c.fn->held_()[0]; const Value i_90059 = c.fn->held_()[1];  Value X_90075 = c[0]; 
return ({ const Value t215482 = get(K2_90058, NM(104), SITE(135536)); ({ const Value t215483[] = {X_90075, Value((num(get(i_90059, NM(522), SITE(135537))) - 1.0))}; invoke(t215482, NM(81), SITE(135538), t215483, uint32_t(2)); }); });
}
// function 113841
Value w14902(const Call& c) { Globals& G = *now_; (void)c;   const double cx_90364 = num(c.fn->held_()[0]); const double r4_90361 = num(c.fn->held_()[1]); const double h4_90362 = num(c.fn->held_()[2]); const double d_90353 = num(c.fn->held_()[3]);  Value __90366 = c[0]; Value e_90367 = c[1]; 
double a2_90368 = ({ double t216392 = (num(e_90367) / 18.0); (t216392 * G.TAU45_3497); });
return listed({Value(f14901((cx_90364 + (std::cos(a2_90368) * r4_90361)), d_90353)), Value((h4_90362 + ((std::sin(a2_90368) * r4_90361) * 0.4)))});
}
// plain7 114431
Value w14968(const Call& c) { Globals& G = *now_; (void)c;     Value X_90666 = c[0]; Value z_90667 = c[1]; Value base11_90668 = c[2]; Value k_90669 = c[3]; Value sd_90670 = c[4]; 
Value n3_90671 = ({ const Value t217161[] = {sd_90670, k_90669, X_90666, Value(((num(z_90667) * 0.42) + 230.0)), Value(((num(z_90667) * 0.15) + 70.0)), Value(((num(z_90667) * 0.05) + 22.0))}; call(G.N33_3586, undefined, t217161, uint32_t(6)); });
return Value(({ double t217164 = ({ double t217162 = (num(base11_90668) - 0.8); (t217162 + ((Jmin(num(z_90667), 1400.0) * 0.0011) * num(n3_90671))); }); (t217164 + (less(z_90667, Value(1500.0), 1) ? (4.0 + ({ double t217163 = (0.0009 * num(z_90667)); (t217163 * num(add(Value(1.0), n3_90671))); })) : 0.0)); }));
}
// function 114732
Value w14987(const Call& c) { Globals& G = *now_; (void)c;     Value e_90689 = c[0]; 
return ({ const Value t217178 = ({ const Value t217177 = ({ const Value t217176[] = {e_90689}; call(G.night6_3582, undefined, t217176, uint32_t(1)); }); !truthy(t217177) ? t217177 : Value(less(get(e_90689, NM(560), SITE(136494)), Value(80.0), 1)); }); !truthy(t217178) ? t217178 : Value(less(get(e_90689, NM(560), SITE(136495)), Value(170.0), 0)); });
}
// reach5 115406
Value w15041(const Call& c) { (void)c;     Value v_90786 = c[0]; Value t217294 = c[1]; if (t217294.undef()) t217294 = Value(0.0); Value a2_90787 = t217294; 
Value u_90788 = add(v_90786, Value((Jmax(0.0, num(a2_90787)) * 0.8)));
return Value(({ double t217295 = ((num(u_90788) * 1.42) + 7.0); Jmax(t217295, Jmin(13.0, ((num(u_90788) * 3.0) + 6.0))); }));
}
// guide 116930
Value w15206(const Call& c) { (void)c;     Value E2_91619 = c[0]; 
if (less(get(E2_91619, NM(1141), SITE(137577)), Value(0.2), 0)) {
return undefined;
}
(void)({ const Value t219064 = E2_91619; ({ const Value t219065[] = {Value(1.0), Value((-2.0)), made(SHAPE(2172), {TX(928), Value(1.0), TX(1779), Value(4.0), TX(12896), Value(0.0)})}; invoke(t219064, NM(425), SITE(137578), t219065, uint32_t(3)); }); });
{ double k_91620 = 0.0;
for (; (k_91620 < 5.0); (k_91620 = (k_91620 + 1.0))) {
(void)({ const Value t219067 = E2_91619; ({ const Value t219068[] = {Value((2.0 + k_91620)), Value(((-0.4) + (k_91620 * 0.8))), ({ Obj* t219069 = object(3); t219069->put(NM(361), ({ Value t219071 = listed({TX(509), TX(1074), TX(636), TX(634), TX(286)}); element(t219071, Jmod((({ double t219070 = k_91620; (t219070 + Jmod(num(get(E2_91619, NM(532), SITE(137579))), 5.0)); }) + 5.0), 5.0)); })); t219069->put(NM(370), Value((truthy(double(i32(k_91620) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t219069, ((k_91620 == 2.0) ? made(SHAPE(595), {Value(0.64), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t219069}; })}; invoke(t219067, NM(425), SITE(137580), t219068, uint32_t(3)); }); });
} }
return undefined;
}
// beaconmast 120254
Value w15370(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92241 = c[0]; Value q2_92242 = c[1]; Value T6_92243 = c[2]; 
Value P15_92244 = ({ const Value t220491[] = {K2_92241, T6_92243}; call(G.small8_3861, undefined, t220491, uint32_t(2)); }); Value f3_92245 = get(T6_92243, NM(204), SITE(138452)); double on14_92246 = ((Jmod(num(({ double t220494 = (num(get(K2_92241, NM(507), SITE(138453))) * 0.6); add(Value(t220494), ({ const Value t220492 = q2_92242; ({ const Value t220493[] = {Value(1.0)}; invoke(t220492, NM(61), SITE(138454), t220493, uint32_t(1)); }); })); })), 1.0) < 0.2) ? 1.0 : 0.12);
(void)({ const Value t220495 = P15_92244; ({ const Value t220496[] = {f3745(P15_92244, Value(0.0), 0.7, 0.3, Value(6.4), 5.0), null, Value(0.9)}; invoke(t220495, NM(210), SITE(138455), t220496, uint32_t(3)); }); });
(void)({ const Value t220497 = P15_92244; ({ const Value t220498[] = {Value((-0.4)), Value(6.4), Value(0.8), Value(0.7), ({ const Value t220499[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_92245, undefined, t220499, uint32_t(1)); })}; invoke(t220497, NM(488), SITE(138456), t220498, uint32_t(5)); }); });
(void)({ Value t220503 = get(K2_92241, NM(186), SITE(138458)); ({ const Value t220502 = ({ const Value t220500 = K2_92241; ({ const Value t220501[] = {listed({Value(255.0), Value(206.0), Value(120.0)}), Value((0.3 + (0.7 * on14_92246)))}; invoke(t220500, NM(479), SITE(138457), t220501, uint32_t(2)); }); }); set(t220503, NM(27), t220502, SITE(138459)); t220502; }); });
(void)({ const Value t220504 = get(K2_92241, NM(186), SITE(138460)); ({ const Value t220505[] = {({ const Value t220506 = P15_92244; ({ const Value t220507[] = {Value((-0.26))}; invoke(t220506, NM(481), SITE(138461), t220507, uint32_t(1)); }); }), ({ const Value t220508 = P15_92244; ({ const Value t220509[] = {Value(6.96)}; invoke(t220508, NM(485), SITE(138462), t220509, uint32_t(1)); }); }), Value((0.52 * num(get(T6_92243, NM(302), SITE(138463))))), Value((0.5 * num(get(T6_92243, NM(302), SITE(138464)))))}; invoke(t220504, NM(46), SITE(138465), t220505, uint32_t(4)); }); });
if ((on14_92246 > 0.5)) {
(void)({ const Value t220510[] = {K2_92241, ({ const Value t220511 = P15_92244; ({ const Value t220512[] = {Value(0.0)}; invoke(t220511, NM(481), SITE(138466), t220512, uint32_t(1)); }); }), ({ const Value t220513 = P15_92244; ({ const Value t220514[] = {Value(6.8)}; invoke(t220513, NM(485), SITE(138467), t220514, uint32_t(1)); }); }), Value((5.0 * num(get(T6_92243, NM(302), SITE(138468))))), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.35 + (0.5 * num(get(get(K2_92241, NM(207), SITE(138469)), NM(65), SITE(138470))))))}; call(G.glow3_3197, undefined, t220510, uint32_t(6)); });
}
(void)({ const Value t220515 = P15_92244; ({ const Value t220516[] = {Value(0.5), Value(0.2), Value(1.3), Value(1.0), ({ const Value t220517[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(f3_92245, undefined, t220517, uint32_t(1)); })}; invoke(t220515, NM(488), SITE(138471), t220516, uint32_t(5)); }); });
return undefined;
}
// mat5 120638
Value f15397(Value q2_92442, Value K2_92436, Value T6_92439) { 
return ({ const Value t221185 = K2_92436; ({ const Value t221186[] = {({ const Value t221187 = T6_92439; ({ const Value t221188[] = {q2_92442}; invoke(t221187, NM(887), SITE(138814), t221188, uint32_t(1)); }); })}; invoke(t221185, NM(479), SITE(138815), t221186, uint32_t(1)); }); });
}
Value w15397(const Call& c) { (void)c; const Value K2_92436 = c.fn->held_()[0]; const Value T6_92439 = c.fn->held_()[1]; return Value(f15397(c[0], K2_92436, T6_92439)); }
// doors2 120672
Value w15406(const Call& c) { (void)c;     Value K2_92484 = c[0]; Value i_92485 = c[1]; 
Value L5_92486 = get(get(get(K2_92484, NM(515), SITE(138846)), NM(104), SITE(138847)), NM(1093), SITE(138848)); Value l_92487 = (truthy(({ const Value t221261 = ({ Value t221258; t221258 = ({ const Value t221259 = L5_92486; if (t221259.none()) goto L221257; get(t221259, NM(1145), SITE(138850)); }); L221257: t221258; }); !truthy(t221261) ? t221261 : Value((std::fabs(({ Value t221260 = get(get(L5_92486, NM(1145), SITE(138851)), NM(103), SITE(138852)); (num(t221260) - num(get(i_92485, NM(103), SITE(138853)))); })) < 1.0)); })) ? ({ const Value t221256 = L5_92486; invoke(t221256, NM(292), SITE(138849), nullptr, uint32_t(0)); }) : Value(array()));
return Value(function(w15407, "", 1, {l_92487}, 2));
}
// stroll 121527
Value w15460(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92777 = c[0]; Value q2_92778 = c[1]; Value T6_92779 = c[2]; 
const Value t221976 = q2_92778; needObject(t221976); Value r4_92780 = get(t221976, NM(61), SITE(139287)); double v_92781 = 0.95; double half6_92782 = (14.0 + (12.0 * num(({ const Value t221977[] = {Value(2.0)}; call(r4_92780, undefined, t221977, uint32_t(1)); })))); const Value t221981 = listOf(({ const Value t221978[] = {({ Value t221980 = get(K2_92777, NM(507), SITE(139288)); add(t221980, Value((300.0 * num(({ const Value t221979[] = {Value(1.0)}; call(r4_92780, undefined, t221979, uint32_t(1)); }))))); }), Value(v_92781), Value(half6_92782)}; call(G.turn2_3863, undefined, t221978, uint32_t(3)); })); Value u_92783 = element(t221981, 0.0); Value dir_92784 = element(t221981, 1.0); double id_92785 = ((num(get(q2_92778, NM(532), SITE(139289))) * 7.0) + 5.0); Value kind3_92786 = ({ Value t221984 = G.STROLL_3868; element(t221984, std::floor(({ Value t221983 = ({ const Value t221982[] = {Value(3.0)}; call(r4_92780, undefined, t221982, uint32_t(1)); }); (num(t221983) * num(lengthOf(G.STROLL_3868, SITE(139290)))); }))); }); double k_92787 = (less(({ const Value t221985[] = {Value(4.0)}; call(r4_92780, undefined, t221985, uint32_t(1)); }), Value(0.2), 0) ? 0.7 : 0.0); Value X_92788 = add(get(q2_92778, NM(103), SITE(139291)), u_92783); Value D11_92789 = add(X_92788, Value((num(dir_92784) * (1.15 + (0.25 * std::sin(((num(get(K2_92777, NM(507), SITE(139292))) * 0.5) + id_92785))))))); double eat_92790 = (num(({ const Value t221986[] = {Value(std::sin(((num(get(K2_92777, NM(507), SITE(139293))) * 0.31) + id_92785))), Value(0.55), Value(0.8)}; call(G.ease_267, undefined, t221986, uint32_t(3)); })) * 0.8); Value P15_92791 = ({ const Value t221987 = element(G.PACE_2191, kind3_92786); truthy(t221987) ? t221987 : Value((num(get(element(G.BEASTS_1993, kind3_92786), NM(227), SITE(139294))) * 0.85)); }); double m3_92792 = ({ Value t221989 = get(K2_92777, NM(116), SITE(139295)); (num(t221989) / num(({ Value t221988 = get(q2_92778, NM(522), SITE(139296)); add(t221988, get(K2_92777, NM(517), SITE(139297))); }))); });
(void)({ const Value t221990[] = {K2_92777, X_92788, get(q2_92778, NM(522), SITE(139298)), made(SHAPE(2200), {dir_92784, Value(id_92785), ({ const double t221991 = k_92787; truthy(t221991) ? Value(t221991) : ({ 0.0; undefined; }); }), Value(({ double t221993 = (((num(get(K2_92777, NM(507), SITE(139299))) * v_92781) / 0.72) * M_PI); (t221993 / ({ const double t221992 = k_92787; truthy(t221992) ? t221992 : 1.0; })); }))})}; call(G.who_3870, undefined, t221990, uint32_t(4)); });
if (less(({ const Value t221994[] = {Value(5.0)}; call(r4_92780, undefined, t221994, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t221995[] = {K2_92777, Value((num(X_92788) - (num(dir_92784) * 1.1))), add(get(q2_92778, NM(522), SITE(139300)), Value(0.3)), made(SHAPE(2201), {dir_92784, Value((id_92785 + 1.0)), Value(((((num(get(K2_92777, NM(507), SITE(139301))) * v_92781) / 0.72) * M_PI) + 1.0))})}; call(G.who_3870, undefined, t221995, uint32_t(4)); });
}
(void)({ double t221997 = (num(get(q2_92778, NM(522), SITE(139302))) - 0.1); f3715(K2_92777, D11_92789, t221997, kind3_92786, id_92785, made(SHAPE(2202), {dir_92784, Value(({ double t221996 = ((num(get(K2_92777, NM(507), SITE(139303))) * v_92781) / num(P15_92791)); (t221996 * G.TAU53_3848); })), Value(eat_92790)})); });
const Value t221998 = K2_92777; needObject(t221998); Value c2_92794 = get(t221998, NM(186), SITE(139304)); Value a2_92795 = listed({({ Value t222001 = ({ const Value t221999 = K2_92777; ({ const Value t222000[] = {X_92788, get(q2_92778, NM(522), SITE(139305))}; invoke(t221999, NM(523), SITE(139306), t222000, uint32_t(2)); }); }); add(t222001, Value(((num(dir_92784) * 0.14) * m3_92792))); }), Value(({ Value t222003 = f15461(X_92788, K2_92777, q2_92778); (num(t222003) - ((0.86 * m3_92792) * ({ const double t222002 = k_92787; truthy(t222002) ? t222002 : 1.0; }))); }))}); Value b_92796 = listed({({ Value t222006 = ({ const Value t222004 = K2_92777; ({ const Value t222005[] = {D11_92789, get(q2_92778, NM(522), SITE(139307))}; invoke(t222004, NM(523), SITE(139308), t222005, uint32_t(2)); }); }); add(t222006, Value(((num(dir_92784) * 0.12) * m3_92792))); }), Value(({ Value t222007 = f15461(D11_92789, K2_92777, q2_92778); (num(t222007) - ((num(get(element(G.BEASTS_1993, kind3_92786), NM(227), SITE(139309))) * 0.8) * m3_92792)); }))});
(void)({ const Value t222008 = c2_92794; invoke(t222008, NM(119), SITE(139310), nullptr, uint32_t(0)); });
(void)({ const Value t222009 = c2_92794; ({ Arr* t222010 = array(1); spread(t222010, a2_92795); const Value t222010r = invoke(t222009, NM(326), SITE(139311), t222010->a, uint32_t(t222010->n)); keep(t222010); t222010r; }); });
(void)({ const Value t222011 = c2_92794; ({ Arr* t222012 = array(3); t222012->push(Value((num(({ Value t222013 = element(a2_92795, 0.0); add(t222013, element(b_92796, 0.0)); })) / 2.0))); t222012->push(Value((({ Value t222014 = element(a2_92795, 1.0); Jmax(num(t222014), num(element(b_92796, 1.0))); }) + (0.08 * m3_92792)))); spread(t222012, b_92796); const Value t222012r = invoke(t222011, NM(327), SITE(139312), t222012->a, uint32_t(t222012->n)); keep(t222012); t222012r; }); });
(void)({ const Value t222021 = ({ const Value t222015 = K2_92777; ({ const Value t222016[] = {({ const Value t222017 = K2_92777; ({ const Value t222018[] = {({ const Value t222019 = get(K2_92777, NM(207), SITE(139313)); ({ const Value t222020[] = {listed({Value(200.0), Value(90.0), Value(66.0)})}; invoke(t222019, NM(193), SITE(139314), t222020, uint32_t(1)); }); }), get(get(K2_92777, NM(207), SITE(139315)), NM(104), SITE(139316)), Value(0.2)}; invoke(t222017, NM(480), SITE(139317), t222018, uint32_t(3)); }); })}; invoke(t222015, NM(479), SITE(139318), t222016, uint32_t(1)); }); }); set(c2_92794, NM(289), t222021, SITE(139319)); t222021; });
(void)({ const double t222022 = Jmax(0.9, (0.02 * m3_92792)); set(c2_92794, NM(290), Value(t222022), SITE(139320)); t222022; });
(void)({ const Value t222023 = c2_92794; invoke(t222023, NM(291), SITE(139321), nullptr, uint32_t(0)); });
(void)({ T6_92779; undefined; });
return undefined;
}
// function 122465
Value w15572(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93360 = c[0]; 
return ({ const Value t223054[] = {add(s2_93360, Value(4.0))}; call(G.thicket_3223, undefined, t223054, uint32_t(1)); });
}
// pair2 123641
Value w15619(const Call& c) { (void)c;     Value K2_93613 = c[0]; Value X_93614 = c[1]; Value G23_93615 = c[2]; Value p_93616 = c[3]; Value q2_93617 = c[4]; 
if (({ Value t223498 = add(X_93614, Value((num(G23_93615) / 2.0))); less(t223498, get(K2_93613, NM(103), SITE(140083)), 0); })) {
{
(void)call(p_93616, undefined, nullptr, uint32_t(0));
(void)call(q2_93617, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)call(q2_93617, undefined, nullptr, uint32_t(0));
(void)call(p_93616, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// teafactory 125606
Value w15709(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94174 = c[0]; Value i_94175 = c[1]; Value T6_94176 = c[2]; 
Value P15_94177 = ({ const Value t224791[] = {K2_94174, T6_94176}; call(G.at10_4034, undefined, t224791, uint32_t(2)); }); Value f3_94178 = ({ const Value t224792[] = {K2_94174}; call(G.near6_3193, undefined, t224792, uint32_t(1)); }); Value s2_94179 = get(i_94175, NM(516), SITE(140722));
(void)({ const Value t224793 = P15_94177; ({ const Value t224794[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(6.0), ({ const Value t224795[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(f3_94178, undefined, t224795, uint32_t(1)); })}; invoke(t224793, NM(488), SITE(140723), t224794, uint32_t(5)); }); });
(void)({ const Value t224796 = P15_94177; ({ const Value t224797[] = {listed({listed({Value((-13.6)), Value(5.9)}), listed({Value(0.0), Value(10.0)}), listed({Value(13.6), Value(5.9)})}), ({ const Value t224798[] = {listed({Value(92.0), Value(130.0), Value(98.0)})}; call(f3_94178, undefined, t224798, uint32_t(1)); })}; invoke(t224796, NM(487), SITE(140724), t224797, uint32_t(2)); }); });
(void)({ const Value t224799 = P15_94177; ({ const Value t224800[] = {Value((-2.0)), Value(9.0), Value(4.0), Value(2.0), ({ const Value t224801[] = {listed({Value(200.0), Value(204.0), Value(200.0)})}; call(f3_94178, undefined, t224801, uint32_t(1)); })}; invoke(t224799, NM(488), SITE(140725), t224800, uint32_t(5)); }); });
(void)({ const Value t224802 = P15_94177; ({ const Value t224803[] = {Value((-11.0)), Value(0.6), Value(8.0), Value(3.0), ({ const Value t224804[] = {listed({Value(84.0), Value(96.0), Value(100.0)})}; call(f3_94178, undefined, t224804, uint32_t(1)); })}; invoke(t224802, NM(488), SITE(140726), t224803, uint32_t(5)); }); });
(void)({ const Value t224805 = P15_94177; ({ const Value t224806[] = {Value(2.0), Value(0.0), Value(6.0), Value(4.2), ({ const Value t224807[] = {listed({Value(110.0), Value(118.0), Value(116.0)})}; call(f3_94178, undefined, t224807, uint32_t(1)); })}; invoke(t224805, NM(488), SITE(140727), t224806, uint32_t(5)); }); });
(void)({ const Value t224808 = P15_94177; ({ const Value t224809[] = {TX(13698), Value((-7.0)), Value(4.2), Value(1.3), ({ const Value t224810[] = {listed({Value(52.0), Value(104.0), Value(62.0)})}; call(f3_94178, undefined, t224810, uint32_t(1)); })}; invoke(t224808, NM(39), SITE(140728), t224809, uint32_t(5)); }); });
if (truthy(({ const Value t224816 = ({ const Value t224811 = G.WHEN_3919; ({ const Value t224812[] = {({ const Value t224813[] = {K2_94174}; call(G.dayOf2_3914, undefined, t224813, uint32_t(1)); })}; invoke(t224811, NM(1783), SITE(140729), t224812, uint32_t(1)); }); }); truthy(t224816) ? t224816 : Value((less(({ const Value t224814[] = {K2_94174}; call(G.dayOf2_3914, undefined, t224814, uint32_t(1)); }), Value(104.0), 1) && less(({ const Value t224815[] = {K2_94174}; call(G.dayOf2_3914, undefined, t224815, uint32_t(1)); }), Value(280.0), 0))); }))) {
(void)({ const Value t224817[] = {K2_94174, P15_94177, Value(0.0), Value(11.0), Value(1.2), Value(9.0), Value(0.7), s2_94179}; call(G.steam_3975, undefined, t224817, uint32_t(8)); });
}
(void)({ const Value t224818[] = {K2_94174, add(get(i_94175, NM(103), SITE(140730)), Value(11.0)), Value((num(get(i_94175, NM(522), SITE(140731))) - 3.0)), TX(2529), Value((-1.0)), s2_94179}; call(G.park3_4037, undefined, t224818, uint32_t(6)); });
(void)({ const Value t224819[] = {K2_94174, P15_94177, listed({listed({Value(17.0), Value(6.0), TX(2539)}), listed({Value((-17.0)), Value(8.0), TX(1822)})}), s2_94179}; call(G.trees_4039, undefined, t224819, uint32_t(4)); });
return undefined;
}
// laketorii 125638
Value w15711(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94197 = c[0]; Value i_94198 = c[1]; Value T6_94199 = c[2]; 
Value P15_94200 = ({ const Value t224865[] = {K2_94197, get(T6_94199, NM(481), SITE(140747)), ({ const Value t224866 = K2_94197; ({ const Value t224867[] = {Value(0.0), get(i_94198, NM(522), SITE(140748))}; invoke(t224866, NM(524), SITE(140749), t224867, uint32_t(2)); }); }), get(T6_94199, NM(302), SITE(140750)), get(T6_94199, NM(49), SITE(140751))}; call(G.pen6_3917, undefined, t224865, uint32_t(5)); });
(void)({ const Value t224868[] = {K2_94197, P15_94200, Value(0.0), Value(9.0), G.VERM_3911, made(SHAPE(2218), {Value(1.0)})}; call(G.torii_3937, undefined, t224868, uint32_t(6)); });
(void)({ const Value t224869[] = {K2_94197, P15_94200, listed({listed({Value((-3.6)), Value(0.7), Value(8.0)}), listed({Value(3.6), Value(0.7), Value(8.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_4056, undefined, t224869, uint32_t(4)); });
(void)({ const Value t224870 = P15_94200; ({ const Value t224871[] = {({ const Value t224872[] = {get(i_94198, NM(516), SITE(140752)), Value(13.0), Value(0.2), Value(4.0), Value(1.1), Value(11.0), Value(0.3)}; call(G.blob2_3209, undefined, t224872, uint32_t(7)); }), ({ const Value t224873 = T6_94199; ({ const Value t224874[] = {listed({Value(104.0), Value(100.0), Value(92.0)})}; invoke(t224873, NM(484), SITE(140753), t224874, uint32_t(1)); }); })}; invoke(t224870, NM(487), SITE(140754), t224871, uint32_t(2)); }); });
return undefined;
}
// koi 126966
Value w15840(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95061 = c[0]; Value q2_95062 = c[1]; Value T6_95063 = c[2]; 
(void)({ Value t227400 = ({ const Value t227398[] = {K2_95061, T6_95063}; call(G.at11_4073, undefined, t227398, uint32_t(2)); }); f4009(K2_95061, t227400, 0.0, 8.0, ({ const Value t227399[] = {get(q2_95062, NM(532), SITE(142132)), Value(90.0)}; call(G.mod2_3980, undefined, t227399, uint32_t(2)); })); });
return undefined;
}
// speakers 133187
Value w16292(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97397 = c[0]; Value d_97398 = c[1]; Value t231552 = c[2]; if (t231552.undef()) t231552 = Value(3.0); Value n3_97399 = t231552; 
(void)({ const Value t231553 = self; ({ const Value t231554[] = {X_97397, d_97398}; invoke(t231553, NM(81), SITE(144666), t231554, uint32_t(2)); }); });
{ double i_97400 = 0.0;
for (; less(Value(i_97400), n3_97399, 0); (i_97400 = (i_97400 + 1.0))) {
{
double y_97401 = (i_97400 * 1.02);
(void)({ const Value t231556 = self; ({ const Value t231557[] = {X_97397, add(X_97397, Value(1.2)), d_97398, add(d_97398, Value(0.9)), Value(y_97401), Value((y_97401 + 1.0)), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t231556, NM(488), SITE(144667), t231557, uint32_t(7)); }); });
(void)({ const Value t231558 = self; ({ const Value t231559[] = {add(X_97397, Value(0.6)), Value((y_97401 + 0.4)), Value(0.34), Value((num(d_97398) - 0.02)), listed({Value(70.0), Value(72.0), Value(74.0)})}; invoke(t231558, NM(349), SITE(144668), t231559, uint32_t(5)); }); });
(void)({ const Value t231560 = self; ({ const Value t231561[] = {add(X_97397, Value(0.6)), Value((y_97401 + 0.82)), Value(0.11), Value((num(d_97398) - 0.02)), listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t231560, NM(349), SITE(144669), t231561, uint32_t(5)); }); });
}
} }
return undefined;
}
// build 134226
Value w16386(const Call& c) { Globals& G = *now_; (void)c;     Value K2_98075 = c[0]; Value X_98076 = c[1]; Value near14_98077 = c[2]; Value s2_98078 = c[3]; 
Value n3_98079 = get(K2_98075, NM(126), SITE(145407));
(void)({ const Value t233141 = K2_98075; ({ const Value t233142[] = {add(X_98076, Value(12.0)), Value(1.0)}; invoke(t233141, NM(81), SITE(145408), t233142, uint32_t(2)); }); });
(void)({ const double t233143 = (0.15 + (0.85 * num(near14_98077))); set(K2_98075, NM(280), Value(t233143), SITE(145409)); t233143; });
(void)({ const Value t233144 = K2_98075; ({ const Value t233145[] = {X_98076, add(X_98076, Value(25.0)), Value(0.95), Value(0.8)}; invoke(t233144, NM(1838), SITE(145410), t233145, uint32_t(4)); }); });
if (less(near14_98077, Value(0.5), 1)) {
(void)({ const Value t233146 = K2_98075; ({ const Value t233147[] = {X_98076, add(X_98076, Value(25.0)), Value(1.7), Value(1.1), Value(0.5)}; invoke(t233146, NM(1838), SITE(145411), t233147, uint32_t(5)); }); });
}
(void)({ const double t233148 = 1.0; set(K2_98075, NM(280), Value(t233148), SITE(145412)); t233148; });
Value x_98080 = add(X_98076, Value(1.0));
double m3_98081 = Jmod((Jmod(num(n3_98079), 5.0) + 5.0), 5.0);
if (less(near14_98077, Value(0.25), 1)) {
while (({ Value t233149 = x_98080; less(t233149, add(X_98076, Value(23.0)), 0); })) {
{
Value q2_98082 = ({ const Value t233150 = K2_98075; invoke(t233150, NM(61), SITE(145413), nullptr, uint32_t(0)); });
if (less(q2_98082, Value(0.22), 0)) {
{
(void)({ const Value t233151 = K2_98075; ({ const Value t233152[] = {x_98080, Value(4.4), ({ const Value t233153 = K2_98075; ({ const Value t233154[] = {listed({listed({Value(168.0), Value(166.0), Value(154.0)}), listed({Value(92.0), Value(108.0), Value(120.0)})})}; invoke(t233153, NM(1137), SITE(145414), t233154, uint32_t(1)); }); })}; invoke(t233151, NM(1839), SITE(145415), t233152, uint32_t(3)); }); });
(void)(x_98080 = add(x_98080, Value(7.0)));
}
} else {
if (less(q2_98082, Value(0.5), 0)) {
{
(void)({ const Value t233155 = K2_98075; ({ const Value t233156[] = {x_98080, add(Value(4.0), ({ const Value t233157 = K2_98075; invoke(t233157, NM(61), SITE(145416), nullptr, uint32_t(0)); })), ({ const Value t233158 = K2_98075; ({ const Value t233159[] = {G.CARS3_4393}; invoke(t233158, NM(1137), SITE(145417), t233159, uint32_t(1)); }); }), Value(less(({ const Value t233160 = K2_98075; invoke(t233160, NM(61), SITE(145418), nullptr, uint32_t(0)); }), Value(0.4), 0))}; invoke(t233155, NM(1146), SITE(145419), t233156, uint32_t(4)); }); });
(void)(x_98080 = add(x_98080, Value(5.2)));
}
} else {
if (less(q2_98082, Value(0.66), 0)) {
{
(void)({ const Value t233161 = K2_98075; ({ const Value t233162[] = {x_98080, Value(4.0)}; invoke(t233161, NM(81), SITE(145420), t233162, uint32_t(2)); }); });
{ double i_98083 = 0.0;
for (; (i_98083 < 3.0); (i_98083 = (i_98083 + 1.0))) {
{
(void)({ const Value t233164 = K2_98075; ({ const Value t233165[] = {({ Value t233166 = x_98080; add(t233166, Value((i_98083 * 1.05))); }), ({ Value t233167 = add(x_98080, Value(1.0)); add(t233167, Value((i_98083 * 1.05))); }), Value(4.2), Value(5.0), Value(0.0), Value(1.85), ({ const Value t233168 = K2_98075; ({ const Value t233169[] = {listed({listed({Value(170.0), Value(172.0), Value(168.0)}), listed({Value(70.0), Value(92.0), Value(118.0)}), listed({Value(148.0), Value(60.0), Value(54.0)})})}; invoke(t233168, NM(1137), SITE(145421), t233169, uint32_t(1)); }); })}; invoke(t233164, NM(488), SITE(145422), t233165, uint32_t(7)); }); });
(void)({ const Value t233170 = K2_98075; ({ const Value t233171[] = {({ Value t233172 = add(x_98080, Value(0.1)); add(t233172, Value((i_98083 * 1.05))); }), ({ Value t233173 = add(x_98080, Value(0.9)); add(t233173, Value((i_98083 * 1.05))); }), Value(0.8), Value(1.65), Value(4.17), listed({Value(206.0), Value(222.0), Value(226.0)}), Value(2.0)}; invoke(t233170, NM(568), SITE(145423), t233171, uint32_t(7)); }); });
}
} }
(void)({ const Value t233174 = get(K2_98075, NM(197), SITE(145424)); ({ const Value t233175[] = {made(SHAPE(2253), {add(x_98080, Value(1.6)), Value(4.0), Value(1.3), Value(2.0), listed({Value(0.86), Value(0.95), Value(1.0)}), Value(0.3), Value(0.8), Value(1.0)})}; invoke(t233174, NM(2), SITE(145425), t233175, uint32_t(1)); }); });
(void)(x_98080 = add(x_98080, Value(4.0)));
}
} else {
{
(void)(x_98080 = add(x_98080, Value(4.0)));
}
}
}
}
}
}
}
if ((less(s2_98078, Value(0.0), 1) && ((m3_98081 == 1.0) || (m3_98081 == 2.0)))) {
{
(void)({ const Value t233176 = K2_98075; ({ const Value t233177[] = {add(X_98076, Value(12.0)), Value(9.0)}; invoke(t233176, NM(81), SITE(145426), t233177, uint32_t(2)); }); });
Value c2_98084 = listed({Value(150.0), Value(148.0), Value(138.0)});
(void)({ const Value t233178 = K2_98075; ({ const Value t233179[] = {Value((num(X_98076) - 4.0)), add(X_98076, Value(30.0)), Value(9.0), Value(24.0), Value(0.0), Value(7.0), c2_98084}; invoke(t233178, NM(488), SITE(145427), t233179, uint32_t(7)); }); });
(void)({ const Value t233180 = K2_98075; ({ const Value t233181[] = {Value((num(X_98076) - 4.2)), add(X_98076, Value(30.2)), Value(8.6), Value(16.5), Value(7.0), Value(9.0), ({ const Value t233182[] = {get(G.C2_4390, NM(1848), SITE(145428)), Value(0.8)}; call(G.dim10_4389, undefined, t233182, uint32_t(2)); })}; invoke(t233180, NM(675), SITE(145429), t233181, uint32_t(7)); }); });
{ double i_98085 = 0.0;
for (; (i_98085 < 3.0); (i_98085 = (i_98085 + 1.0))) {
{
(void)({ const Value t233184 = K2_98075; ({ const Value t233185[] = {({ Value t233186 = add(X_98076, Value(1.0)); add(t233186, Value((i_98085 * 9.5))); }), ({ Value t233187 = add(X_98076, Value(6.0)); add(t233187, Value((i_98085 * 9.5))); }), Value(0.0), Value(4.6), Value(8.96), ((i_98085 == 1.0) ? listed({Value(70.0), Value(74.0), Value(76.0)}) : listed({Value(112.0), Value(128.0), Value(128.0)}))}; invoke(t233184, NM(568), SITE(145430), t233185, uint32_t(6)); }); });
(void)({ const Value t233188 = K2_98075; ({ const Value t233189[] = {({ Value t233190 = add(X_98076, Value(7.3)); add(t233190, Value((i_98085 * 9.5))); }), ({ Value t233191 = add(X_98076, Value(9.0)); add(t233191, Value((i_98085 * 9.5))); }), Value(4.9), Value(6.0), Value(8.96), get(G.C2_4390, NM(228), SITE(145431))}; invoke(t233188, NM(568), SITE(145432), t233189, uint32_t(6)); }); });
}
} }
(void)({ Value t233192 = add(X_98076, Value(11.6)); f4450(K2_98075, t233192, 5.0, 8.94, (m3_98081 + 2.0), listed({Value(66.0), Value(72.0), Value(78.0)})); });
}
} else {
if ((less(s2_98078, Value(0.0), 0) && (m3_98081 == 3.0))) {
{
(void)({ const Value t233193 = K2_98075; ({ const Value t233194[] = {add(X_98076, Value(12.0)), Value(10.0)}; invoke(t233193, NM(81), SITE(145433), t233194, uint32_t(2)); }); });
(void)f4449(K2_98075, add(X_98076, Value(1.0)), 12.0);
}
} else {
{ double i_98086 = 0.0;
for (; (i_98086 < 2.0); (i_98086 = (i_98086 + 1.0))) {
{
double a2_98087 = ({ double t233196 = (num(X_98076) - 3.0); (t233196 + (i_98086 * 16.5)); }); double h4_98088 = (2.0 + double(i32((num(({ const Value t233197 = K2_98075; invoke(t233197, NM(61), SITE(145434), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0)));
(void)({ const Value t233198 = K2_98075; ({ const Value t233199[] = {Value((a2_98087 + 6.0)), Value(9.0)}; invoke(t233198, NM(81), SITE(145435), t233199, uint32_t(2)); }); });
{ double j_98089 = 0.0;
for (; (j_98089 < h4_98088); (j_98089 = (j_98089 + 1.0))) {
if (less(({ const Value t233201 = K2_98075; invoke(t233201, NM(61), SITE(145436), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t233202 = K2_98075; ({ const Value t233203[] = {Value(a2_98087), Value(9.5), Value((j_98089 * 2.6)), ({ const Value t233204 = K2_98075; ({ const Value t233205[] = {G.BOXES2_4392}; invoke(t233204, NM(1137), SITE(145437), t233205, uint32_t(1)); }); }), Value(6.0)}; invoke(t233202, NM(1849), SITE(145438), t233203, uint32_t(5)); }); });
(void)({ const Value t233206 = K2_98075; ({ const Value t233207[] = {Value((a2_98087 + 6.15)), Value(9.5), Value((j_98089 * 2.6)), ({ const Value t233208 = K2_98075; ({ const Value t233209[] = {G.BOXES2_4392}; invoke(t233208, NM(1137), SITE(145439), t233209, uint32_t(1)); }); }), Value(6.0)}; invoke(t233206, NM(1849), SITE(145440), t233207, uint32_t(5)); }); });
}
} else {
(void)({ const Value t233210 = K2_98075; ({ const Value t233211[] = {Value(a2_98087), Value(9.5), Value((j_98089 * 2.6)), ({ const Value t233212 = K2_98075; ({ const Value t233213[] = {G.BOXES2_4392}; invoke(t233212, NM(1137), SITE(145441), t233213, uint32_t(1)); }); })}; invoke(t233210, NM(1849), SITE(145442), t233211, uint32_t(4)); }); });
}
} }
if ((h4_98088 < 5.0)) {
{ double j_98090 = 0.0;
for (; (j_98090 < (h4_98088 + 1.0)); (j_98090 = (j_98090 + 1.0))) {
(void)({ const Value t233215 = K2_98075; ({ const Value t233216[] = {Value((a2_98087 + 1.0)), Value((a2_98087 + 13.2)), Value((j_98090 * 2.6)), Value(((j_98090 * 2.6) + 2.59)), Value(12.4), ({ const Value t233217[] = {({ const Value t233218 = K2_98075; ({ const Value t233219[] = {G.BOXES2_4392}; invoke(t233218, NM(1137), SITE(145443), t233219, uint32_t(1)); }); }), Value(0.8)}; call(G.dim10_4389, undefined, t233217, uint32_t(2)); })}; invoke(t233215, NM(568), SITE(145444), t233216, uint32_t(6)); }); });
} }
}
}
} }
}
}
if ((Jmod(num(n3_98079), 2.0) == 0.0)) {
{
(void)({ const Value t233220 = K2_98075; ({ const Value t233221[] = {Value((num(X_98076) - 2.5)), Value(3.0), Value(15.0), made(SHAPE(2260), {Value(5.4), Value(0.9), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(5.0)})}; invoke(t233220, NM(720), SITE(145445), t233221, uint32_t(4)); }); });
}
}
return undefined;
}
// closed 136182
Value w16505(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_98634 = c[0]; Value b_98635 = c[1]; 
return ({ const Value t234578 = ({ const Value t234577[] = {get(self, NM(4), SITE(146292)), a2_98634, b_98635}; call(G.locksNear_3612, undefined, t234577, uint32_t(3)); }); ({ const Value t234579[] = {Value(function(w16506, "", 1, {}, 2))}; invoke(t234578, NM(16), SITE(146293), t234579, uint32_t(1)); }); });
}
// half6 136652
double f16612(Value s2_99232, Value d_99192) { 
return std::sqrt(Jmax(0.0, ({ double t235511 = Jpow((num(get(d_99192, NM(329), SITE(146796))) - 3.0), 2.0); (t235511 - Jpow((num(s2_99232) - num(get(d_99192, NM(331), SITE(146797)))), 2.0)); })));
}
// front 136770
Value w16641(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_99386 = c[0]; Value i_99387 = c[1]; Value out10_99388 = c[2]; Value paint4_99389 = c[3]; 
Value Q6_99390 = ({ const Value t235652[] = {get(get(self, NM(268), SITE(146875)), NM(4), SITE(146876)), get(i_99387, NM(780), SITE(146877)), get(i_99387, NM(271), SITE(146878))}; call(G.place32_3745, undefined, t235652, uint32_t(3)); }); Value sum5_99391 = (({ Value t235654 = get(get(i_99387, NM(780), SITE(146885)), NM(60), SITE(146886)); !equal(t235654, ({ 0.0; undefined; })); }) ? ({ Value t235653 = get(get(i_99387, NM(780), SITE(146879)), NM(60), SITE(146880)); add(t235653, get(get(i_99387, NM(780), SITE(146881)), NM(129), SITE(146882))); }) : Value((2.0 * num(get(get(i_99387, NM(780), SITE(146883)), NM(331), SITE(146884)))))); Value X2_99392 = add((less(get(i_99387, NM(271), SITE(146889)), Value(0.0), 0) ? get(i_99387, NM(481), SITE(146887)) : Value(((num(sum5_99391) - num(get(i_99387, NM(481), SITE(146888)))) - 50.0))), Value(25.0)); Value g_99393 = ({ const Value t235655 = get(get(self, NM(268), SITE(146890)), NM(4), SITE(146891)); ({ const Value t235656[] = {({ const Value t235657 = Q6_99390; ({ const Value t235658[] = {X2_99392}; invoke(t235657, NM(103), SITE(146892), t235658, uint32_t(1)); }); })}; invoke(t235655, NM(42), SITE(146893), t235656, uint32_t(1)); }); }); Value flat12_99394 = ({ const Value t235659 = global(NM(50), SITE(146894)); ({ const Value t235660[] = {({ const Value t235661 = global(NM(50), SITE(146895)); ({ const Value t235662[] = {Q6_99390}; invoke(t235661, NM(1616), SITE(146896), t235662, uint32_t(1)); }); }), made(SHAPE(2290), {Value(function(w16642, "ground", 0, {g_99393}, 2))})}; invoke(t235659, NM(55), SITE(146897), t235660, uint32_t(2)); }); });
(void)({ const Value t235664 = ({ const Value t235663[] = {made(SHAPE(2291), {X2_99392, Value(60.0), add(g_99393, Value(0.2)), Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_99387, NM(1986), SITE(146898)))), Value(25.2)}), Value(function(w16643, "", 1, {g_99393, flat12_99394, X2_99392, self}, 2))}; call(paint4_99389, undefined, t235663, uint32_t(2)); }); set(i_99387, NM(778), t235664, SITE(146899)); t235664; });
if (!truthy(get(i_99387, NM(778), SITE(146900)))) {
return undefined;
}
Value T6_99395 = ({ const Value t235671 = ({ Value t235666; t235666 = ({ const Value t235667 = get(get(i_99387, NM(778), SITE(146901)), NM(568), SITE(146902)); if (t235667.none()) goto L235665; get(t235667, NM(663), SITE(146903)); }); L235665: t235666; }); truthy(t235671) ? t235671 : ({ Value t235669; t235669 = ({ const Value t235670 = get(i_99387, NM(1986), SITE(146904)); if (t235670.none()) goto L235668; get(t235670, NM(663), SITE(146905)); }); L235668: t235669; }); });
if (truthy(({ const Value t235676 = ({ const Value t235672 = T6_99395; !truthy(t235672) ? t235672 : Value(!truthy(lengthOf(get(T6_99395, NM(162), SITE(146906)), SITE(146907)))); }); !truthy(t235676) ? t235676 : Value((({ Value t235675 = lengthOf(({ const Value t235673 = get(T6_99395, NM(140), SITE(146908)); ({ const Value t235674[] = {Value(function(w16645, "", 1, {}, 2))}; invoke(t235673, NM(70), SITE(146909), t235674, uint32_t(1)); }); }), SITE(146910)); (num(t235675) * num(get(T6_99395, NM(655), SITE(146911)))); }) < 3.0)); }))) {
{
(void)({ const Value t235677 = get(i_99387, NM(778), SITE(146912)); invoke(t235677, NM(710), SITE(146913), nullptr, uint32_t(0)); });
(void)({ const Value t235678 = null; set(i_99387, NM(778), t235678, SITE(146914)); t235678; });
(void)({ const bool t235679 = true; set(i_99387, NM(1891), Value(t235679), SITE(146915)); t235679; });
return undefined;
}
}
(void)({ const Value t235680 = get(self, NM(65), SITE(146916)); set(i_99387, NM(126), t235680, SITE(146917)); t235680; });
(void)({ Value t235682 = get(i_99387, NM(778), SITE(146918)); ({ const Value t235681 = listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}); set(t235682, NM(66), t235681, SITE(146919)); t235681; }); });
if (truthy(get(get(i_99387, NM(778), SITE(146920)), NM(568), SITE(146921)))) {
(void)({ const Value t235683 = get(get(i_99387, NM(778), SITE(146922)), NM(568), SITE(146923)); set(i_99387, NM(1986), t235683, SITE(146924)); t235683; });
}
(void)({ Value t235685 = get(i_99387, NM(778), SITE(146926)); ({ const Value t235684 = get(i_99387, NM(1986), SITE(146925)); set(t235685, NM(568), t235684, SITE(146927)); t235684; }); });
(void)({ const Value t235686 = sc_99386; ({ const Value t235687[] = {i_99387, out10_99388}; invoke(t235686, NM(1502), SITE(146928), t235687, uint32_t(2)); }); });
return undefined;
}
// lum 137384
Value w16778(const Call& c) { (void)c;     Value c2_100038 = c[0]; 
return Value((truthy(c2_100038) ? ({ double t236551 = ({ double t236550 = (num(element(c2_100038, 0.0)) * 0.3); (t236550 + (num(element(c2_100038, 1.0)) * 0.59)); }); (t236551 + (num(element(c2_100038, 2.0)) * 0.11)); }) : 128.0));
}
// boards 138780
Value w16830(const Call& c) { Globals& G = *now_; (void)c;      
return G.boards10_4635;
}
// wallAt 139118
Value w16864(const Call& c) { (void)c;     Value c2_100243 = c[0]; Value u_100244 = c[1]; 
return Value(({ Value t236909 = ({ Value t236907 = get(c2_100243, NM(127), SITE(147964)); add(t236907, Value((0.28 * Jmin(1.0, (num(u_100244) / Jmax(0.02, num(get(c2_100243, NM(807), SITE(147965))))))))); }); Jmax(Jmax(num(t236909), (({ Value t236908 = get(c2_100243, NM(482), SITE(147966)); (num(t236908) - num(get(c2_100243, NM(116), SITE(147967)))); }) + 0.08)), 0.0); }));
}
// ready 141558
Value w16991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100824 = c[0]; 
if (!truthy(({ const Value t238338 = self; ({ const Value t238339[] = {k_100824}; invoke(t238338, NM(1796), SITE(149031), t238339, uint32_t(1)); }); }))) {
return Value(true);
}
Value D11_100825 = ({ const Value t238340 = self; ({ const Value t238341[] = {k_100824}; invoke(t238340, NM(3490), SITE(149032), t238341, uint32_t(1)); }); });
double n3_100826 = 0.0;
for (Walk t238342(({ const Value t238343 = self; ({ const Value t238344[] = {k_100824}; invoke(t238343, NM(3492), SITE(149033), t238344, uint32_t(1)); }); })); t238342.next();) { Value q2_100827 = t238342.now();
for (Walk t238345(listed({Value((-1.0)), Value(1.0)})); t238345.next();) { Value side8_100828 = t238345.now();
{ double j_100829 = 0.0;
for (; ({ double t238347 = j_100829; less(Value(t238347), lengthOf(D11_100825, SITE(149034)), 0); }); (j_100829 = (j_100829 + 1.0))) {
if (({ Value t238350 = ({ Value t238349 = ({ Value t238348 = get(q2_100827, NM(140), SITE(149035)); element(t238348, (less(side8_100828, Value(0.0), 0) ? 0.0 : 1.0)); }); element(t238349, j_100829); }); equal(t238350, ({ 0.0; undefined; })); })) {
{
if ((n3_100826 == 220.0)) {
return Value(false);
}
(void)({ const Value t238351 = self; ({ const Value t238352[] = {q2_100827, side8_100828, Value(j_100829)}; invoke(t238351, NM(3491), SITE(149036), t238352, uint32_t(3)); }); });
Value p_100830 = get(q2_100827, NM(124), SITE(149037));
if (truthy(({ const Value t238353 = p_100830; !truthy(t238353) ? t238353 : Value(less(element(D11_100825, j_100829), Value(420.0), 0)); }))) {
{
Value o_100831 = ({ Value t238357 = (less(side8_100828, Value(0.0), 0) ? get(p_100830, NM(768), SITE(149038)) : get(p_100830, NM(774), SITE(149039))); add(t238357, (((j_100829 == 2.0) && !truthy(get(self, NM(548), SITE(149044)))) ? (!equal(({ const Value t238356[] = {get(self, NM(4), SITE(149042)), get(p_100830, NM(103), SITE(149043))}; call(G.front5_4355, undefined, t238356, uint32_t(2)); }), null) ? ({ const Value t238354[] = {({ const Value t238355[] = {get(self, NM(4), SITE(149040)), get(p_100830, NM(103), SITE(149041))}; call(G.front5_4355, undefined, t238355, uint32_t(2)); })}; call(G.wing3_4354, undefined, t238354, uint32_t(1)); }) : element(D11_100825, j_100829)) : element(D11_100825, j_100829))); });
(void)({ const Value t238358 = self; ({ const Value t238359[] = {q2_100827, side8_100828, Value(j_100829), get(p_100830, NM(103), SITE(149045)), ({ const Value t238360 = self; ({ const Value t238361[] = {p_100830, Value((num(side8_100828) * num(o_100831)))}; invoke(t238360, NM(776), SITE(149046), t238361, uint32_t(2)); }); }), element(D11_100825, j_100829)}; invoke(t238358, NM(1068), SITE(149047), t238359, uint32_t(6)); }); });
}
}
(n3_100826 = (n3_100826 + 1.0));
}
}
} }
}
}
return Value((n3_100826 == 0.0));
}
// function 141896
Value w17041(const Call& c) { Globals& G = *now_; (void)c;   const Value y_101192 = c.fn->held_()[0]; const double u_101188 = num(c.fn->held_()[1]);  Value v_101193 = c[0]; Value k2_101194 = c[1]; 
return ({ const Value t239359[] = {v_101193, element(get(y_101192, NM(124), SITE(149916)), k2_101194), Value(u_101188)}; call(G.mix3_265, undefined, t239359, uint32_t(3)); });
}
// W9 142047
Value f17068(Value e_101320, Value o_101321) { Globals& G = *now_; 
return listed({({ const Value t239402[] = {get(e_101320, NM(103), SITE(149963))}; call(G.toFro3_4730, undefined, t239402, uint32_t(1)); }), o_101321});
}
// e 145406
Value f17389(Value l_103060) { 
return ({ const Value t243099 = l_103060; !truthy(t243099) ? t243099 : listed({element(l_103060, 0.0), element(l_103060, 2.0), element(l_103060, 3.0)}); });
}
// ring7 145466
Value f17414(Value z_103160, double k_103161, Value d_103150, double C7_103151, double S44_103152) { 
return ({ const Value t243260 = listed({listed({Value((-10.0)), Value((-14.0))}), listed({Value(10.0), Value((-14.0))}), listed({Value(10.5), Value(0.0)}), listed({Value(9.5), Value(6.4)}), listed({Value(6.0), Value(8.6)}), listed({Value((-6.0)), Value(8.6)}), listed({Value((-9.5)), Value(6.4)}), listed({Value((-10.5)), Value(0.0)})}); ({ const Value t243261[] = {Value(function(w17415, "", 1, {Value(k_103161), z_103160, d_103150, Value(C7_103151), Value(S44_103152)}, 2))}; invoke(t243260, NM(16), SITE(153683), t243261, uint32_t(1)); }); });
}
// KEEP 146230
Value w17500(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.KEEP7_5114);
}
// ours 147090
Value w17591(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_104038 = c[0]; Value st6_104039 = c[1]; Value s2_104040 = c[2]; Value ux_104041 = c[3]; Value uz_104042 = c[4]; 
Value v_104043 = ({ const Value t245404[] = {({ const Value t245405 = get(st6_104039, NM(296), SITE(155574)); truthy(t245405) ? t245405 : Value(0.0); })}; call(G.abs11_4837, undefined, t245404, uint32_t(1)); });
if ((less(v_104043, Value(0.3), 0) || !truthy(get(self, NM(81), SITE(155575))))) {
return Value(0.0);
}
Value X_104044 = ({ Value t245406 = get(get(self, NM(81), SITE(155576)), NM(103), SITE(155577)); add(t245406, get(q2_104038, NM(7), SITE(155578))); }); Value len3_104045 = ({ const Value t245407 = get(st6_104039, NM(85), SITE(155579)); truthy(t245407) ? t245407 : Value(4.5); }); Value on14_104046 = Value(function(w17592, "on14", 2, {s2_104040, st6_104039, len3_104045, v_104043, self}, 2));
return Value((truthy(({ const Value t245411[] = {X_104044, get(q2_104038, NM(171), SITE(155581))}; call(on14_104046, undefined, t245411, uint32_t(2)); })) ? 1.0 : (truthy(({ const Value t245410 = ux_104041; truthy(t245410) ? t245410 : uz_104042; })) ? (truthy(({ const Value t245408[] = {add(X_104044, Value((num(ux_104041) * 0.5))), ({ Value t245409 = get(q2_104038, NM(171), SITE(155580)); add(t245409, Value((num(uz_104042) * 0.5))); })}; call(on14_104046, undefined, t245408, uint32_t(2)); })) ? (-1.0) : 0.0) : 0.0)));
}
// behind_ 148984
Value w17705(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_104708 = c[0]; Value L5_104709 = c[1]; Value s2_104710 = c[2]; Value tar5_104711 = c[3]; Value visible_104712 = c[4]; 
if (truthy(({ const Value t247227 = get(get(K2_104708, NM(504), SITE(157192)), NM(491), SITE(157193)); truthy(t247227) ? t247227 : ({ Value t247225; t247225 = ({ const Value t247226 = get(get(self, NM(4), SITE(157194)), NM(1903), SITE(157195)); if (t247226.none()) goto L247224; get(t247226, NM(491), SITE(157196)); }); L247224: t247225; }); }))) {
return made(SHAPE(1754), {Value(1.0)});
}
Value F6_104713 = get(get(get(self, NM(537), SITE(157197)), NM(3591), SITE(157198)), NM(3639), SITE(157199)); Value snow2_104714 = listed({Value((num(element(F6_104713, 0.0)) * 255.0)), Value((num(element(F6_104713, 1.0)) * 255.0)), Value((num(element(F6_104713, 2.0)) * 255.0))}); double mist5_104715 = (0.75 * (1.0 - num(({ const Value t247228[] = {visible_104712, Value(80.0), Value(1500.0)}; call(G.ease_267, undefined, t247228, uint32_t(3)); })))); Value mixc18_104717 = get(K2_104708, NM(480), SITE(157200)); Value g_104718 = ({ const Value t247229 = self; ({ const Value t247230[] = {K2_104708, s2_104710}; invoke(t247229, NM(3640), SITE(157201), t247230, uint32_t(2)); }); });
return made(SHAPE(2414), {({ const Value t247231[] = {({ const Value t247232 = L5_104709; ({ const Value t247233[] = {Value(0.0), Value(16.0)}; invoke(t247232, NM(544), SITE(157202), t247233, uint32_t(2)); }); }), get(L5_104709, NM(506), SITE(157203)), Value((mist5_104715 * 0.6))}; call(mixc18_104717, undefined, t247231, uint32_t(3)); }), ({ const Value t247234 = get(L5_104709, NM(506), SITE(157204)); invoke(t247234, NM(74), SITE(157205), nullptr, uint32_t(0)); }), f17706(({ const Value t247235[] = {({ const Value t247236 = L5_104709; ({ const Value t247237[] = {g_104718}; invoke(t247236, NM(193), SITE(157206), t247237, uint32_t(1)); }); }), snow2_104714, Value((0.94 * num(element(F6_104713, 3.0))))}; call(mixc18_104717, undefined, t247235, uint32_t(3)); }), (0.08 + (mist5_104715 * 0.8)), K2_104708, L5_104709), f17706(({ const Value t247238[] = {({ const Value t247239 = L5_104709; ({ const Value t247240[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t247239, NM(193), SITE(157207), t247240, uint32_t(1)); }); }), snow2_104714, Value(({ double t247241 = (0.8 * num(tar5_104711)); (t247241 * (less(element(F6_104713, 3.0), Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(mixc18_104717, undefined, t247238, uint32_t(3)); }), (0.05 + (mist5_104715 * 0.7)), K2_104708, L5_104709)});
}
// function 149446
Value w17761(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st6_104844 = c.fn->held_()[0];   
return f4878(self, st6_104844);
}
// bars 149722
Value w17785(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_105159 = c[0]; Value g_105160 = c[1]; Value s2_105161 = c[2]; Value me_105162 = c[3]; Value hd_105163 = c[4]; Value cock_105164 = c[5]; Value off3_105165 = c[6]; 
if ((!truthy(hd_105163) && !truthy(cock_105164))) {
return undefined;
}
double R6_105166 = (num(get(get(get(self, NM(4), SITE(158659)), NM(1903), SITE(158660)), NM(491), SITE(158661))) - 0.2); Value e_105167 = get(self, NM(287), SITE(158662)); double cx_105168 = std::cos(num(get(me_105162, NM(60), SITE(158663)))); double sx_105169 = std::sin(num(get(me_105162, NM(60), SITE(158664)))); Value m3_105170 = get(get(self, NM(4), SITE(158665)), NM(457), SITE(158666)); double X0_105171 = (num(s2_105161) - num(get(m3_105170, NM(103), SITE(158667)))); Value c2_105172 = listed({Value(0.9), Value(1.0), Value(0.94)});
(void)({ const double t248801 = 0.0; set(self, NM(3641), Value(t248801), SITE(158668)); t248801; });
Value put7_105173 = Value(function(w17786, "put7", 5, {e_105167, Value(sx_105169), Value(cx_105168), c2_105172, self}, 2));
{ double q2_105179 = ((std::ceil(((X0_105171 - 2.0) / 4.0)) * 4.0) + 2.0); double n3_105180 = 0.0;
for (; (n3_105180 < 6.0); (void)(q2_105179 = (q2_105179 + 4.0)), (n3_105180 = (n3_105180 + 1.0))) {
{
double D11_105181 = ({ double t248803 = (q2_105179 - X0_105171); (t248803 + (truthy(hd_105163) ? (-num(get(hd_105163, NM(522), SITE(158669)))) : 0.0)); });
if ((((D11_105181 <= 0.0) || ({ double t248804 = q2_105179; less(Value(t248804), add(get(m3_105170, NM(101), SITE(158670)), Value(12.0)), 1); })) || (q2_105179 < (-70.0)))) {
continue;
}
if (truthy(hd_105163)) {
{
double E2_105182 = 0.34; double u_105183 = (E2_105182 / ((E2_105182 + R6_105166) - (({ Value t248805 = element(e_105167, 1.0); (num(t248805) - num(get(me_105162, NM(8), SITE(158671)))); }) - E2_105182))); double z_105184 = (D11_105181 * u_105183); double a2_105185 = ({ Value t248808 = ({ const Value t248806[] = {Value(z_105184), Value(0.5), Value(0.56)}; call(G.ease_267, undefined, t248806, uint32_t(3)); }); (num(t248808) * (1.0 - num(({ const Value t248807[] = {Value(z_105184), Value(0.92), Value(1.05)}; call(G.ease_267, undefined, t248807, uint32_t(3)); })))); });
if ((a2_105185 > 0.01)) {
{ double i_105186 = (-4.0);
for (; (i_105186 <= 4.0); (i_105186 = (i_105186 + 1.0))) {
(void)({ const Value t248810[] = {Value(z_105184), Value(({ double t248811 = (((-num(off3_105165)) * u_105183) * 1.5); (t248811 + (i_105186 * 0.042)); })), Value(((num(element(e_105167, 1.0)) - E2_105182) + 0.02)), Value(0.09), Value((a2_105185 * 0.75))}; call(put7_105173, undefined, t248810, uint32_t(5)); });
} }
}
}
} else {
if ((D11_105181 < 7.0)) {
{
double p_105187 = (1.0 - (D11_105181 / 7.0)); double a2_105188 = ({ double t248814 = (0.12 * num(({ const Value t248812[] = {Value(p_105187), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t248812, uint32_t(3)); }))); (t248814 * (1.0 - num(({ const Value t248813[] = {Value(p_105187), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t248813, uint32_t(3)); })))); });
{ double i_105189 = (-5.0);
for (; (i_105189 <= 5.0); (i_105189 = (i_105189 + 1.0))) {
(void)({ const Value t248816 = self; ({ const Value t248817[] = {listed({({ Value t248818 = add(element(e_105167, 0.0), Value((sx_105169 * 0.8))); add(t248818, Value(((cx_105168 * i_105189) * 0.15))); }), Value(((num(element(e_105167, 1.0)) - 0.1) + (0.42 * p_105187))), Value(({ double t248819 = (num(element(e_105167, 2.0)) - (cx_105168 * 0.8)); (t248819 + ((sx_105169 * i_105189) * 0.15)); }))}), Value(0.24), c2_105172, Value((a2_105188 * 0.8))}; invoke(t248816, NM(1054), SITE(158672), t248817, uint32_t(4)); }); });
} }
}
}
}
}
} }
if (!truthy(get(self, NM(3641), SITE(158673)))) {
return undefined;
}
(void)({ const Value t248820 = g_105160; ({ const Value t248821[] = {get(g_105160, NM(3546), SITE(158674))}; invoke(t248820, NM(1984), SITE(158675), t248821, uint32_t(1)); }); });
(void)({ const Value t248822 = g_105160; ({ const Value t248823[] = {Value(false)}; invoke(t248822, NM(1828), SITE(158676), t248823, uint32_t(1)); }); });
(void)({ const Value t248824 = g_105160; ({ const Value t248825[] = {get(g_105160, NM(3558), SITE(158677)), get(g_105160, NM(3596), SITE(158678))}; invoke(t248824, NM(3597), SITE(158679), t248825, uint32_t(2)); }); });
(void)({ const Value t248826 = gl_105159; ({ const Value t248827[] = {TX(13958)}; invoke(t248826, NM(855), SITE(158680), t248827, uint32_t(1)); }); });
(void)({ const Value t248828 = g_105160; ({ const Value t248829[] = {element(get(get(get(get(gl_105159, NM(124), SITE(158681)), NM(470), SITE(158682)), NM(125), SITE(158683)), NM(81), SITE(158684)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t248828, NM(1829), SITE(158685), t248829, uint32_t(4)); }); });
(void)({ const Value t248830 = gl_105159; ({ const Value t248831[] = {TX(13958), get(self, NM(3637), SITE(158686)), get(self, NM(3641), SITE(158687))}; invoke(t248830, NM(779), SITE(158688), t248831, uint32_t(3)); }); });
(void)({ const Value t248832 = g_105160; ({ const Value t248833[] = {Value(true)}; invoke(t248832, NM(1828), SITE(158689), t248833, uint32_t(1)); }); });
(void)({ const Value t248834 = g_105160; ({ const Value t248835[] = {get(g_105160, NM(3546), SITE(158690))}; invoke(t248834, NM(1827), SITE(158691), t248835, uint32_t(1)); }); });
(void)({ const Value t248836 = g_105160; ({ const Value t248837[] = {get(g_105160, NM(3558), SITE(158692)), get(g_105160, NM(3559), SITE(158693))}; invoke(t248836, NM(3597), SITE(158694), t248837, uint32_t(2)); }); });
return undefined;
}
// aside5 150085
Value w17822(const Call& c) { Globals& G = *now_; (void)c;     Value i_105483 = c[0]; Value box11_105484 = c[1]; Value k_105485 = c[2]; 
Value E2_105486 = element(G.ENDS_940, i_105483); Value C7_105487 = ({ Value t249427; t249427 = ({ const Value t249428 = E2_105486; if (t249428.none()) goto L249426; get(t249428, NM(1582), SITE(159121)); }); L249426: t249427; });
if (truthy(({ const Value t249430 = ({ const bool t249429 = !truthy(C7_105487); t249429 ? Value(t249429) : get(E2_105486, NM(212), SITE(159122)); }); truthy(t249430) ? t249430 : Value(equal(get(C7_105487, NM(271), SITE(159123)), TX(287))); }))) {
return Value(0.0);
}
double s2_105488 = (equal(get(C7_105487, NM(271), SITE(159124)), TX(9)) ? (-1.0) : 1.0);
if (!truthy(({ const Value t249431[] = {box11_105484}; call(G.upright3_4978, undefined, t249431, uint32_t(1)); }))) {
{
Value q2_105494 = element(G.SIDES_971, i_105483); Value f3_105495 = ({ Value t249433; t249433 = ({ const Value t249436 = ({ const Value t249435 = ({ const Value t249434 = q2_105494; if (t249434.none()) goto L249432; get(t249434, NM(57), SITE(159125)); }); if (t249435.none()) goto L249432; get(t249435, NM(191), SITE(159126)); }); if (t249436.none()) goto L249432; element(t249436, 0.0); }); L249432: t249433; });
return Value(((-s2_105488) * ({ Value t249438 = element(G.LEAN3_4980, 1.0); Jmin(num(t249438), ({ Value t249437 = element(G.LEAN3_4980, 0.0); Jmax(num(t249437), (truthy(f3_105495) ? ((((num(get(box11_105484, NM(4), SITE(159127))) / 2.0) / num(k_105485)) + 1.5) - num(f3_105495)) : 0.0)); })); })));
}
}
Value u_105489 = ({ Value t249440; t249440 = ({ const Value t249443 = ({ const Value t249442 = ({ const Value t249441 = element(G.SIDES_971, i_105483); if (t249441.none()) goto L249439; get(t249441, NM(450), SITE(159128)); }); if (t249442.none()) goto L249439; get(t249442, NM(191), SITE(159129)); }); if (t249443.none()) goto L249439; element(t249443, 0.0); }); L249439: t249440; }); double half6_105490 = (((num(get(box11_105484, NM(4), SITE(159130))) / 2.0) / num(k_105485)) - 0.8); const Value t249445 = listOf(({ const Value t249444[] = {i_105483, C7_105487, Value((half6_105490 * 2.0))}; call(G.core_229, undefined, t249444, uint32_t(3)); })); Value l_105491 = element(t249445, 0.0); Value r4_105492 = element(t249445, 1.0); double m3_105493 = (truthy(u_105489) ? (s2_105488 * Jmin(9.0, Jmax(0.0, ((((num(get(box11_105484, NM(4), SITE(159131))) / 2.0) / num(k_105485)) + 1.0) - num(u_105489))))) : 0.0);
return ({ const Value t249446[] = {i_105483, C7_105487, ({ const Value t249447[] = {Value(m3_105493), Value((num(r4_105492) - half6_105490)), Value(({ double t249448 = (num(r4_105492) - half6_105490); Jmax(t249448, num(add(l_105491, Value(half6_105490)))); }))}; call(G.clamp16_4973, undefined, t249447, uint32_t(3)); }), Value(half6_105490), Value((num(r4_105492) - half6_105490)), Value(({ double t249449 = (num(r4_105492) - half6_105490); Jmax(t249449, num(add(l_105491, Value(half6_105490)))); })), (truthy(u_105489) ? Value((s2_105488 * ((((num(get(box11_105484, NM(4), SITE(159132))) / 2.0) / num(k_105485)) + 1.0) - num(u_105489)))) : null), Value(s2_105488)}; call(G.whole2_4983, undefined, t249446, uint32_t(8)); });
}
// stand 151640
Value w17942(const Call& c) { Globals& G = *now_; (void)c;     Value o_106264 = c[0]; Value u_106265 = c[1]; 
return ({ const Value t251101[] = {o_106264, Value(G.STAND2_5046), Value((1.0 + (std::sin((num(u_106265) * 1.4)) * 0.5))), Value(2.0), TX(2300), TX(55)}; call(G.pose3_5062, undefined, t251101, uint32_t(6)); });
}
// fy 152019
Value w17981(const Call& c) { Globals& G = *now_; (void)c;     Value y_106410 = c[0]; 
return Value(({ double t251535 = G.Fy_5071; (t251535 - (num(y_106410) * num(G.Fk_5072))); }));
}
// billow2 152297
Value w17991(const Call& c) { Globals& G = *now_; (void)c;     Value ty_106426 = c[0]; Value n3_106427 = c[1]; Value t251541 = c[2]; if (t251541.undef()) t251541 = element(element(G.SM_4577, ty_106426), 0.0); Value col_106428 = t251541; 
Value kind3_106429 = add(Value((num(ty_106426) * 4.0)), n3_106427); Value key7_106430 = add(kind3_106429, col_106428);
if (isIn(key7_106430, G.BILLOWS_5086)) {
return element(G.BILLOWS_5086, key7_106430);
}
if (((G.held4_5087 = (G.held4_5087 + 1.0)) > 90.0)) {
{
(void)(G.BILLOWS_5086 = Value(object()));
(void)(G.held4_5087 = 1.0);
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return ({ const Value t251542 = null; put(G.BILLOWS_5086, key7_106430, t251542); t251542; });
}
Value c2_106431 = ({ const Value t251543 = global(NM(5), SITE(160816)); ({ const Value t251544[] = {TX(19)}; invoke(t251543, NM(41), SITE(160817), t251544, uint32_t(1)); }); }); Value g_106432 = ({ const Value t251545 = c2_106431; ({ const Value t251546[] = {TX(20)}; invoke(t251545, NM(43), SITE(160818), t251546, uint32_t(1)); }); }); Value h4_106433 = ({ const Value t251547[] = {({ const Value t251548 = col_106428; ({ const Value t251549[] = {Value(1.0)}; invoke(t251548, NM(74), SITE(160820), t251549, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(414), SITE(160819)), undefined, t251547, uint32_t(2)); }); Value rgb12_106434 = listed({Value(double(i32(num(h4_106433)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(h4_106433)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(h4_106433)) & i32(255.0)))});
(void)({ const double t251551 = ({ const double t251550 = 96.0; set(c2_106431, NM(42), Value(t251550), SITE(160821)); t251550; }); set(c2_106431, NM(29), Value(t251551), SITE(160822)); t251551; });
Box* q2_106435 = box(Value(((num(kind3_106429) * 7.13) + 1.0)));

{ double i_106437 = 0.0;
for (; (i_106437 < 9.0); (i_106437 = (i_106437 + 1.0))) {
{
double a2_106438 = ({ double t251553 = (i_106437 * 2.4); (t251553 + f17992(q2_106435)); }); double d_106439 = (truthy(i_106437) ? (12.0 + (13.0 * f17992(q2_106435))) : 0.0); double X_106440 = (48.0 + (std::cos(a2_106438) * d_106439)); double Y_106441 = (48.0 + (std::sin(a2_106438) * d_106439)); double R6_106442 = (truthy(i_106437) ? (13.0 + (9.0 * f17992(q2_106435))) : 27.0); double up6_106443 = (1.0 + (0.14 * (f17992(q2_106435) - 0.5))); Value G23_106444 = ({ const Value t251554 = g_106432; ({ const Value t251555[] = {Value(X_106440), Value(Y_106441), Value(0.0), Value(X_106440), Value(Y_106441), Value(R6_106442)}; invoke(t251554, NM(44), SITE(160823), t251555, uint32_t(6)); }); }); Value t_106445 = ({ const Value t251558 = ({ const Value t251556 = rgb12_106434; ({ const Value t251557[] = {Value(function(w17993, "", 1, {Value(up6_106443)}, 2))}; invoke(t251556, NM(16), SITE(160824), t251557, uint32_t(1)); }); }); invoke(t251558, NM(17), SITE(160825), nullptr, uint32_t(0)); });
for (Walk t251559(listed({listed({Value(0.0), Value(0.42)}), listed({Value(0.45), Value(0.3)}), listed({Value(0.8), Value(0.08)}), listed({Value(1.0), Value(0.0)})})); t251559.next();) { const Value t251560 = listOf(t251559.now()); Value p_106447 = element(t251560, 0.0); Value o_106448 = element(t251560, 1.0);
(void)({ const Value t251561 = G23_106444; ({ const Value t251562[] = {p_106447, glue({TX(218), t_106445, TX(1), o_106448, TX(22)})}; invoke(t251561, NM(45), SITE(160826), t251562, uint32_t(2)); }); });
}
(void)({ const Value t251563 = G23_106444; set(g_106432, NM(27), t251563, SITE(160827)); t251563; });
(void)({ const Value t251564 = g_106432; ({ const Value t251565[] = {Value(0.0), Value(0.0), Value(96.0), Value(96.0)}; invoke(t251564, NM(46), SITE(160828), t251565, uint32_t(4)); }); });
}
} }
return ({ const Value t251566 = c2_106431; put(G.BILLOWS_5086, key7_106430, t251566); t251566; });
}
// tyres 152936
Value w18045(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106732 = c[0]; Value dt_106733 = c[1]; Value v_106734 = c[2]; Value w_106735 = c[3]; 
Value g_106736 = get(self, NM(3463), SITE(161809)); Value x_106737 = get(self, NM(321), SITE(161810)); double spin_106738 = Jmax(0.0, (num(w_106735) - num(v_106734))); bool slick_106739 = less(get(t_106732, NM(3816), SITE(161811)), Value(100.0), 0); Value warm16_106740 = ({ const Value t252749[] = {Value(((num(({ const Value t252750 = get(t_106732, NM(2634), SITE(161812)); !t252750.none() ? t252750 : Value(60.0); })) - (slick_106739 ? 28.0 : 45.0)) / (slick_106739 ? 32.0 : 70.0))), Value(0.12), Value(1.0)}; call(G.clamp20_5027, undefined, t252749, uint32_t(3)); }); Value ax2_106741 = (equal(get(self, NM(2009), SITE(161815)), Value(1.0)) ? get(g_106736, NM(149), SITE(161813)) : get(g_106736, NM(148), SITE(161814))); Value lock2_106742 = ({ const Value t252751 = get(t_106732, NM(1193), SITE(161816)); truthy(t252751) ? t252751 : Value(0.0); }); bool moving_106743 = (less(v_106734, Value(1.2), 1) && !truthy(get(self, NM(2210), SITE(161817)))); Value u_106744 = get(self, NM(855), SITE(161818));
(void)({ const double t252752 = ((less(lock2_106742, Value(0.3), 1) && moving_106743) ? 2.0 : (((spin_106738 > 1.2) && !equal(get(self, NM(2009), SITE(161819)), Value(1.0))) ? 1.0 : 0.0)); put(u_106744, Value(0.0), Value(t252752)); t252752; });
(void)({ const double t252753 = ((less(lock2_106742, Value(0.3), 1) && moving_106743) ? 2.0 : (((spin_106738 > 1.2) && less(get(self, NM(2009), SITE(161820)), Value(0.0), 1)) ? 1.0 : 0.0)); put(u_106744, Value(1.0), Value(t252753)); t252753; });
if (((spin_106738 > 1.2) && !truthy(get(self, NM(2210), SITE(161821))))) {
{
double p_106745 = (num(({ const Value t252754[] = {Value((spin_106738 / 14.0))}; call(G.clamp20_5027, undefined, t252754, uint32_t(1)); })) * num(warm16_106740));
{ Value n3_106746 = ({ const Value t252756 = self; ({ const Value t252757[] = {Value(1.0), Value((8.0 + (44.0 * p_106745))), dt_106733}; invoke(t252756, NM(643), SITE(161822), t252757, uint32_t(3)); }); });
for (; truthy(({ const double t252758 = num(n3_106746); n3_106746 = Value((t252758 - 1.0)); t252758; })); ) {
{
Value f3_106747 = ((equal(get(self, NM(2009), SITE(161824)), Value(2.0)) && less(call(G.rnd2_4574, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) ? get(g_106736, NM(149), SITE(161823)) : ax2_106741);
(void)({ const Value t252759 = self; ({ const Value t252760[] = {Value(0.0), Value(({ double t252761 = (num(add(x_106737, f3_106747)) - 0.15); (t252761 + (num(call(G.bi_4575, undefined, nullptr, uint32_t(0))) * 0.12)); })), Value(0.06), Value((num(v_106734) - (spin_106738 * num(({ const Value t252762[] = {Value(0.05), Value(0.16)}; call(G.between4_4576, undefined, t252762, uint32_t(2)); }))))), ({ const Value t252763[] = {Value(0.1), Value(0.5)}; call(G.between4_4576, undefined, t252763, uint32_t(2)); }), ({ const Value t252764[] = {Value(1.0), Value((1.5 + (2.6 * p_106745)))}; call(G.between4_4576, undefined, t252764, uint32_t(2)); }), Value((0.55 + (0.75 * p_106745)))}; invoke(t252759, NM(1028), SITE(161825), t252760, uint32_t(7)); }); });
}
} }
if (((less(v_106734, Value(1.0), 0) && !truthy(get(self, NM(86), SITE(161826)))) && less(get(t_106732, NM(2634), SITE(161827)), Value((slick_106739 ? 40.0 : 60.0)), 0))) {
{ Value n3_106748 = ({ const Value t252766 = self; ({ const Value t252767[] = {Value(2.0), Value(10.0), dt_106733}; invoke(t252766, NM(643), SITE(161828), t252767, uint32_t(3)); }); });
for (; truthy(({ const double t252768 = num(n3_106748); n3_106748 = Value((t252768 - 1.0)); t252768; })); ) {
(void)({ const Value t252769 = self; ({ const Value t252770[] = {Value(7.0), Value((num(add(x_106737, ax2_106741)) - 0.3)), Value(0.05), Value(((-spin_106738) * 0.2)), ({ const Value t252771[] = {Value(0.5), Value(1.6)}; call(G.between4_4576, undefined, t252771, uint32_t(2)); }), Value(0.5), Value(1.0)}; invoke(t252769, NM(1028), SITE(161829), t252770, uint32_t(7)); }); });
} }
}
(void)({ const Value t252775 = ({ const Value t252772 = self; ({ const Value t252773[] = {get(self, NM(3777), SITE(161830)), add(x_106737, ax2_106741), ({ const Value t252774[] = {Value((0.25 + (p_106745 * 0.8)))}; call(G.clamp20_5027, undefined, t252774, uint32_t(1)); }), Value(0.0)}; invoke(t252772, NM(997), SITE(161831), t252773, uint32_t(4)); }); }); set(self, NM(3777), t252775, SITE(161832)); t252775; });
}
} else {
if ((!moving_106743 || less(lock2_106742, Value(0.3), 0))) {
(void)({ const double t252776 = (-1.0); set(self, NM(3777), Value(t252776), SITE(161833)); t252776; });
}
}
if ((less(lock2_106742, Value(0.3), 1) && moving_106743)) {
{
double p_106749 = ({ Value t252779 = ({ const Value t252777[] = {Value((num(v_106734) / 30.0))}; call(G.clamp20_5027, undefined, t252777, uint32_t(1)); }); (num(t252779) * num(({ const Value t252778[] = {lock2_106742}; call(G.clamp20_5027, undefined, t252778, uint32_t(1)); }))); });
{ Value n3_106750 = ({ const Value t252781 = self; ({ const Value t252782[] = {Value(3.0), Value((14.0 + (46.0 * p_106749))), dt_106733}; invoke(t252781, NM(643), SITE(161834), t252782, uint32_t(3)); }); });
for (; truthy(({ const double t252783 = num(n3_106750); n3_106750 = Value((t252783 - 1.0)); t252783; })); ) {
(void)({ const Value t252784 = self; ({ const Value t252785[] = {Value(0.0), Value((num(add(x_106737, (less(call(G.rnd2_4574, undefined, nullptr, uint32_t(0)), Value(0.62), 0) ? get(g_106736, NM(149), SITE(161835)) : get(g_106736, NM(148), SITE(161836))))) - 0.1)), Value(0.05), Value((num(v_106734) * num(({ const Value t252786[] = {Value(0.25), Value(0.6)}; call(G.between4_4576, undefined, t252786, uint32_t(2)); })))), ({ const Value t252787[] = {Value(0.1), Value(0.5)}; call(G.between4_4576, undefined, t252787, uint32_t(2)); }), ({ const Value t252788[] = {Value(0.9), Value(2.3)}; call(G.between4_4576, undefined, t252788, uint32_t(2)); }), Value((0.5 + (0.55 * p_106749)))}; invoke(t252784, NM(1028), SITE(161837), t252785, uint32_t(7)); }); });
} }
(void)({ const Value t252792 = ({ const Value t252789 = self; ({ const Value t252790[] = {get(self, NM(3776), SITE(161838)), add(x_106737, get(g_106736, NM(149), SITE(161839))), ({ const Value t252791[] = {Value((0.3 + (0.6 * p_106749)))}; call(G.clamp20_5027, undefined, t252791, uint32_t(1)); }), Value(0.0)}; invoke(t252789, NM(997), SITE(161840), t252790, uint32_t(4)); }); }); set(self, NM(3776), t252792, SITE(161841)); t252792; });
(void)({ const Value t252796 = ({ const Value t252793 = self; ({ const Value t252794[] = {get(self, NM(3777), SITE(161842)), add(x_106737, get(g_106736, NM(148), SITE(161843))), ({ const Value t252795[] = {Value((0.2 + (0.5 * p_106749)))}; call(G.clamp20_5027, undefined, t252795, uint32_t(1)); }), Value(0.0)}; invoke(t252793, NM(997), SITE(161844), t252794, uint32_t(4)); }); }); set(self, NM(3777), t252796, SITE(161845)); t252796; });
}
} else {
(void)({ const double t252797 = (-1.0); set(self, NM(3776), Value(t252797), SITE(161846)); t252797; });
}
if (truthy(({ const Value t252799 = ({ const Value t252798 = get(self, NM(86), SITE(161847)); !truthy(t252798) ? t252798 : Value(less(v_106734, Value(4.0), 1)); }); !truthy(t252799) ? t252799 : Value(!truthy(get(self, NM(2210), SITE(161848)))); }))) {
{
Value q2_106751 = ({ const Value t252800[] = {Value(((num(v_106734) - 12.0) / 34.0))}; call(G.clamp20_5027, undefined, t252800, uint32_t(1)); });
{ Value n3_106752 = ({ const Value t252802 = self; ({ const Value t252803[] = {Value(4.0), Value(({ double t252805 = (10.0 + (26.0 * num(({ const Value t252804[] = {Value((num(v_106734) / 45.0))}; call(G.clamp20_5027, undefined, t252804, uint32_t(1)); })))); (t252805 + (46.0 * num(q2_106751))); })), dt_106733}; invoke(t252802, NM(643), SITE(161849), t252803, uint32_t(3)); }); });
for (; truthy(({ const double t252806 = num(n3_106752); n3_106752 = Value((t252806 - 1.0)); t252806; })); ) {
(void)({ const Value t252807 = self; ({ const Value t252808[] = {Value(5.0), Value(({ double t252809 = (num(add(x_106737, (less(call(G.rnd2_4574, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? get(g_106736, NM(149), SITE(161850)) : get(g_106736, NM(148), SITE(161851))))) - 0.3); (t252809 - ((num(call(G.rnd2_4574, undefined, nullptr, uint32_t(0))) * num(v_106734)) * num(dt_106733))); })), Value((0.05 + ({ double t252810 = (0.25 * num(q2_106751)); (t252810 * num(call(G.rnd2_4574, undefined, nullptr, uint32_t(0)))); }))), Value((num(v_106734) * num(({ const Value t252811[] = {Value(0.12), Value(0.4)}; call(G.between4_4576, undefined, t252811, uint32_t(2)); })))), ({ const Value t252812[] = {Value(0.2), Value((1.0 + (0.7 * num(q2_106751))))}; call(G.between4_4576, undefined, t252812, uint32_t(2)); }), ({ const Value t252813[] = {Value(0.9), Value((1.9 + (0.6 * num(q2_106751))))}; call(G.between4_4576, undefined, t252813, uint32_t(2)); }), Value(({ Value t252815 = ({ const Value t252814[] = {Value(0.6), Value(1.3)}; call(G.between4_4576, undefined, t252814, uint32_t(2)); }); (num(t252815) * (1.0 + (0.55 * num(q2_106751)))); }))}; invoke(t252807, NM(1028), SITE(161852), t252808, uint32_t(7)); }); });
} }
}
} else {
if ((less(v_106734, Value(22.0), 1) && !truthy(get(self, NM(3817), SITE(161853))))) {
{ Value n3_106753 = ({ const Value t252817 = self; ({ const Value t252818[] = {Value(4.0), Value(({ Value t252820 = ({ const Value t252819[] = {Value(((num(v_106734) - 22.0) / 50.0))}; call(G.clamp20_5027, undefined, t252819, uint32_t(1)); }); (num(t252820) * (equal(get(self, NM(83), SITE(161854)), TX(769)) ? 9.0 : 4.0)); })), dt_106733}; invoke(t252817, NM(643), SITE(161855), t252818, uint32_t(3)); }); });
for (; truthy(({ const double t252821 = num(n3_106753); n3_106753 = Value((t252821 - 1.0)); t252821; })); ) {
(void)({ const Value t252822 = self; ({ const Value t252823[] = {Value(5.0), Value((num(add(x_106737, get(g_106736, NM(148), SITE(161856)))) - 0.3)), Value(0.04), Value((num(v_106734) * 0.45)), Value((num(call(G.rnd2_4574, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t252824[] = {Value(0.5), Value(0.9)}; call(G.between4_4576, undefined, t252824, uint32_t(2)); }), Value(0.55)}; invoke(t252822, NM(1028), SITE(161857), t252823, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// sail 153334
Value w18061(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106928 = c[0]; Value v_106929 = c[1]; 
Value c2_106930 = get(self, NM(1930), SITE(162379));
if (!truthy(c2_106930)) {
return undefined;
}
Value k_106931 = get(v_106929, NM(152), SITE(162380)); Value y_106932 = get(v_106929, NM(8), SITE(162381)); Value g_106933 = get(self, NM(3463), SITE(162382));
(void)({ const Value t253425 = get(G.C_30, NM(32), SITE(162383)); set(x_106928, NM(289), t253425, SITE(162384)); t253425; });
(void)({ const double t253426 = 1.2; set(x_106928, NM(290), Value(t253426), SITE(162385)); t253426; });
(void)({ const Value t253427 = TX(14050); set(x_106928, NM(27), t253427, SITE(162386)); t253427; });
if (truthy(get(c2_106930, NM(2053), SITE(162387)))) {
{
double r5_106945 = (0.9 * num(k_106931));
(void)({ const Value t253428 = x_106928; invoke(t253428, NM(35), SITE(162388), nullptr, uint32_t(0)); });
(void)({ const Value t253429 = x_106928; ({ const Value t253430[] = {({ const Value t253431 = v_106929; ({ const Value t253432[] = {get(c2_106930, NM(7), SITE(162389))}; invoke(t253431, NM(481), SITE(162390), t253432, uint32_t(1)); }); }), Value((num(y_106932) - (num(get(c2_106930, NM(8), SITE(162391))) * num(k_106931))))}; invoke(t253429, NM(187), SITE(162392), t253430, uint32_t(2)); }); });
(void)({ const Value t253433 = x_106928; ({ const Value t253434[] = {get(c2_106930, NM(60), SITE(162393))}; invoke(t253433, NM(279), SITE(162394), t253434, uint32_t(1)); }); });
(void)({ const Value t253435 = x_106928; invoke(t253435, NM(119), SITE(162395), nullptr, uint32_t(0)); });
{ double i_106946 = 0.0;
for (; (i_106946 <= 12.0); (i_106946 = (i_106946 + 1.0))) {
{
double a2_106947 = ((M_PI * i_106946) / 12.0); double f4_106948 = (1.0 + (0.14 * std::sin(({ double t253437 = (i_106946 * 2.4); (t253437 + (num(get(c2_106930, NM(174), SITE(162396))) * 6.0)); }))));
(void)({ const Value t253438 = x_106928; ({ const Value t253439[] = {Value((((-std::cos(a2_106947)) * r5_106945) * f4_106948)), Value((((((-std::sin(a2_106947)) * r5_106945) * 0.5) * f4_106948) + (truthy(Jmod(i_106946, 2.0)) ? (0.06 * num(k_106931)) : 0.0)))}; invoke(t253438, NM(276), SITE(162397), t253439, uint32_t(2)); }); });
}
} }
(void)({ const Value t253440 = x_106928; invoke(t253440, NM(277), SITE(162398), nullptr, uint32_t(0)); });
(void)({ const Value t253441 = x_106928; invoke(t253441, NM(204), SITE(162399), nullptr, uint32_t(0)); });
(void)({ const Value t253442 = x_106928; invoke(t253442, NM(291), SITE(162400), nullptr, uint32_t(0)); });
(void)({ const Value t253443 = x_106928; invoke(t253443, NM(119), SITE(162401), nullptr, uint32_t(0)); });
{ double i_106949 = (-1.0);
for (; (i_106949 < 2.0); (i_106949 = (i_106949 + 1.0))) {
{
(void)({ const Value t253445 = x_106928; ({ const Value t253446[] = {Value(((i_106949 * r5_106945) * 0.7)), Value(0.0)}; invoke(t253445, NM(326), SITE(162402), t253446, uint32_t(2)); }); });
(void)({ const Value t253447 = x_106928; ({ const Value t253448[] = {Value(({ double t253450 = ((i_106949 * r5_106945) * 0.3); (t253450 + ((std::sin(({ double t253449 = (num(get(c2_106930, NM(174), SITE(162403))) * 5.0); (t253449 + i_106949); })) * 0.2) * num(k_106931))); })), Value((r5_106945 * 0.7)), Value(({ double t253451 = (0.1 * num(k_106931)); (t253451 * i_106949); })), Value((r5_106945 * 1.3))}; invoke(t253447, NM(327), SITE(162404), t253448, uint32_t(4)); }); });
}
} }
(void)({ const double t253452 = 0.6; set(x_106928, NM(30), Value(t253452), SITE(162405)); t253452; });
(void)({ const Value t253453 = x_106928; invoke(t253453, NM(291), SITE(162406), nullptr, uint32_t(0)); });
(void)({ const Value t253454 = x_106928; invoke(t253454, NM(40), SITE(162407), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t253455 = self; ({ const Value t253456[] = {get(get(g_106933, NM(1930), SITE(162408)), NM(7), SITE(162409)), get(get(g_106933, NM(1930), SITE(162410)), NM(8), SITE(162411))}; invoke(t253455, NM(1145), SITE(162412), t253456, uint32_t(2)); }); });
Value ax2_106934 = ({ const Value t253457 = v_106929; ({ const Value t253458[] = {({ Value t253459 = get(self, NM(321), SITE(162413)); add(t253459, get(self, NM(185), SITE(162414))); })}; invoke(t253457, NM(481), SITE(162415), t253458, uint32_t(1)); }); }); double ay2_106935 = (num(y_106932) - (num(get(self, NM(876), SITE(162416))) * num(k_106931))); double cx_106936 = (num(ax2_106934) - (num(get(c2_106930, NM(473), SITE(162417))) * num(k_106931))); Value f3_106937 = get(c2_106930, NM(280), SITE(162418)); double r4_106938 = (Jmax(0.14, (num(get(c2_106930, NM(61), SITE(162419))) * num(f3_106937))) * num(k_106931)); double cy_106939 = ({ double t253460 = (num(y_106932) - (r4_106938 * 0.3)); Jmin(t253460, (num(y_106932) - (num(get(c2_106930, NM(140), SITE(162420))) * num(k_106931)))); }); double tilt2_106940 = (num(get(c2_106930, NM(60), SITE(162421))) * 0.8); double deep4_106941 = (r4_106938 * (0.55 + (0.25 * num(f3_106937)))); double flap_106942 = (((std::sin((num(get(self, NM(507), SITE(162422))) * 31.0)) * 0.03) * num(k_106931)) * num(f3_106937));
if ((less(f3_106937, Value(0.12), 0) && less(get(c2_106930, NM(174), SITE(162423)), Value(0.6), 1))) {
{
(void)({ const Value t253461 = x_106928; invoke(t253461, NM(119), SITE(162424), nullptr, uint32_t(0)); });
(void)({ const Value t253462 = x_106928; ({ const Value t253463[] = {ax2_106934, Value(ay2_106935)}; invoke(t253462, NM(326), SITE(162425), t253463, uint32_t(2)); }); });
(void)({ const Value t253464 = x_106928; ({ const Value t253465[] = {Value((num(ax2_106934) - (0.8 * num(k_106931)))), Value((num(y_106932) - 1.0)), Value((num(add(ax2_106934, Value(cx_106936))) / 2.0)), Value((num(y_106932) - 1.0))}; invoke(t253464, NM(327), SITE(162426), t253465, uint32_t(4)); }); });
(void)({ const Value t253466 = x_106928; ({ const Value t253467[] = {Value((cx_106936 + (0.5 * num(k_106931)))), Value((num(y_106932) - (0.05 * num(k_106931))))}; invoke(t253466, NM(276), SITE(162427), t253467, uint32_t(2)); }); });
(void)({ const Value t253468 = x_106928; invoke(t253468, NM(291), SITE(162428), nullptr, uint32_t(0)); });
(void)({ const Value t253469 = x_106928; invoke(t253469, NM(119), SITE(162429), nullptr, uint32_t(0)); });
(void)({ const Value t253470 = x_106928; ({ const Value t253471[] = {Value((cx_106936 - (0.9 * num(k_106931)))), Value((num(y_106932) - 1.0))}; invoke(t253470, NM(326), SITE(162430), t253471, uint32_t(2)); }); });
{ double i_106950 = 0.0;
for (; (i_106950 < 9.0); (i_106950 = (i_106950 + 1.0))) {
(void)({ const Value t253473 = x_106928; ({ const Value t253474[] = {Value((cx_106936 + (((-0.85) + (i_106950 * 0.18)) * num(k_106931)))), Value((num(y_106932) - ((0.1 + (0.13 * std::fabs(std::sin((i_106950 * 1.9))))) * num(k_106931)))), Value((cx_106936 + (((-0.75) + (i_106950 * 0.18)) * num(k_106931)))), Value((num(y_106932) - (0.03 * num(k_106931))))}; invoke(t253473, NM(327), SITE(162431), t253474, uint32_t(4)); }); });
} }
(void)({ const Value t253475 = x_106928; invoke(t253475, NM(277), SITE(162432), nullptr, uint32_t(0)); });
(void)({ const Value t253476 = x_106928; invoke(t253476, NM(204), SITE(162433), nullptr, uint32_t(0)); });
(void)({ const Value t253477 = x_106928; invoke(t253477, NM(291), SITE(162434), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t253478 = x_106928; invoke(t253478, NM(35), SITE(162435), nullptr, uint32_t(0)); });
(void)({ const Value t253479 = x_106928; ({ const Value t253480[] = {Value(cx_106936), Value(cy_106939)}; invoke(t253479, NM(187), SITE(162436), t253480, uint32_t(2)); }); });
(void)({ const Value t253481 = x_106928; ({ const Value t253482[] = {Value((-tilt2_106940))}; invoke(t253481, NM(279), SITE(162437), t253482, uint32_t(1)); }); });
(void)({ const Value t253483 = x_106928; invoke(t253483, NM(119), SITE(162438), nullptr, uint32_t(0)); });
(void)({ const Value t253484 = x_106928; ({ const Value t253485[] = {Value(0.0), Value((-r4_106938))}; invoke(t253484, NM(326), SITE(162439), t253485, uint32_t(2)); }); });
(void)({ const Value t253486 = x_106928; ({ const Value t253487[] = {Value(((-deep4_106941) * 1.25)), Value((((-r4_106938) * 1.02) + flap_106942)), Value(((-deep4_106941) * 1.25)), Value(((r4_106938 * 1.02) + flap_106942)), Value(0.0), Value(r4_106938)}; invoke(t253486, NM(338), SITE(162440), t253487, uint32_t(6)); }); });
(void)({ const Value t253488 = x_106928; ({ const Value t253489[] = {Value((deep4_106941 * 0.1)), Value(0.0), Value(0.0), Value((-r4_106938))}; invoke(t253488, NM(327), SITE(162441), t253489, uint32_t(4)); }); });
(void)({ const Value t253490 = x_106928; invoke(t253490, NM(204), SITE(162442), nullptr, uint32_t(0)); });
(void)({ const Value t253491 = x_106928; invoke(t253491, NM(291), SITE(162443), nullptr, uint32_t(0)); });
(void)({ const double t253492 = 0.8; set(x_106928, NM(290), Value(t253492), SITE(162444)); t253492; });
(void)({ const double t253493 = 0.75; set(x_106928, NM(30), Value(t253493), SITE(162445)); t253493; });
(void)({ const Value t253494 = x_106928; invoke(t253494, NM(119), SITE(162446), nullptr, uint32_t(0)); });
{ double i_106951 = 0.0;
for (; (i_106951 < 3.0); (i_106951 = (i_106951 + 1.0))) {
{
Value q2_106952 = ({ Value t253496 = G.CANOPY_5094; element(t253496, i_106951); });
(void)({ const Value t253497 = x_106928; ({ const Value t253498[] = {Value(0.0), Value((r4_106938 * num(q2_106952)))}; invoke(t253497, NM(326), SITE(162447), t253498, uint32_t(2)); }); });
(void)({ const Value t253499 = x_106928; ({ const Value t253500[] = {Value(((-deep4_106941) * 0.55)), Value(((r4_106938 * num(q2_106952)) * 1.08)), Value((((-deep4_106941) * 0.92) * std::sqrt((1.0 - ((num(q2_106952) * num(q2_106952)) * 0.8))))), Value(((r4_106938 * num(q2_106952)) * 0.75))}; invoke(t253499, NM(327), SITE(162448), t253500, uint32_t(4)); }); });
}
} }
(void)({ const Value t253501 = x_106928; invoke(t253501, NM(291), SITE(162449), nullptr, uint32_t(0)); });
(void)({ const Value t253502 = x_106928; invoke(t253502, NM(40), SITE(162450), nullptr, uint32_t(0)); });
(void)({ const double t253503 = 0.8; set(x_106928, NM(290), Value(t253503), SITE(162451)); t253503; });
(void)({ const Value t253504 = x_106928; invoke(t253504, NM(119), SITE(162452), nullptr, uint32_t(0)); });
Value jx_106943 = ({ const Value t253505[] = {Value(cx_106936), ax2_106934, Value(0.62)}; call(G.mix12_5028, undefined, t253505, uint32_t(3)); }); Value jy_106944 = ({ const Value t253506[] = {Value(cy_106939), Value(ay2_106935), Value(0.62)}; call(G.mix12_5028, undefined, t253506, uint32_t(3)); });
{ double i_106953 = 0.0;
for (; (i_106953 < 5.0); (i_106953 = (i_106953 + 1.0))) {
{
(void)({ const Value t253508 = x_106928; ({ const Value t253509[] = {Value((cx_106936 + ((std::sin(tilt2_106940) * r4_106938) * num(({ Value t253510 = G.LINES4_5095; element(t253510, i_106953); }))))), Value((cy_106939 + ((r4_106938 * num(({ Value t253511 = G.LINES4_5095; element(t253511, i_106953); }))) * std::cos(tilt2_106940))))}; invoke(t253508, NM(326), SITE(162453), t253509, uint32_t(2)); }); });
(void)({ const Value t253512 = x_106928; ({ const Value t253513[] = {jx_106943, jy_106944}; invoke(t253512, NM(276), SITE(162454), t253513, uint32_t(2)); }); });
}
} }
(void)({ const Value t253514 = x_106928; ({ const Value t253515[] = {jx_106943, jy_106944}; invoke(t253514, NM(326), SITE(162455), t253515, uint32_t(2)); }); });
(void)({ const Value t253516 = x_106928; ({ const Value t253517[] = {ax2_106934, Value(ay2_106935)}; invoke(t253516, NM(276), SITE(162456), t253517, uint32_t(2)); }); });
(void)({ const Value t253518 = x_106928; invoke(t253518, NM(291), SITE(162457), nullptr, uint32_t(0)); });
return undefined;
}
// one 153814
Value w18090(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107188 = c[0]; Value v_107189 = c[1]; Value a2_107190 = c[2]; 
Value T6_107191 = get(self, NM(372), SITE(163053)); Value B14_107192 = get(a2_107190, NM(456), SITE(163054));
(void)({ const Value t254080 = (truthy(({ const Value t254079 = T6_107191; truthy(t254079) ? t254079 : get(self, NM(2783), SITE(163060)); })) ? ({ Obj* t254073 = object(3); copyInto(t254073, B14_107192); t254073->put(NM(49), ({ const Value t254074 = get(self, NM(2783), SITE(163055)); truthy(t254074) ? t254074 : get(B14_107192, NM(49), SITE(163056)); })); copyInto(t254073, (truthy(T6_107191) ? ({ const Value t254075 = global(NM(50), SITE(163057)); ({ const Value t254076[] = {({ const Value t254077 = listed({TX(490), TX(2689), TX(88), TX(14063), TX(208), TX(209)}); ({ const Value t254078[] = {Value(function(w18091, "", 1, {T6_107191, B14_107192}, 2))}; invoke(t254077, NM(16), SITE(163058), t254078, uint32_t(1)); }); })}; invoke(t254075, NM(1388), SITE(163059), t254076, uint32_t(1)); }); }) : Value(0.0))); Value{t254073}; }) : B14_107192); set(a2_107190, NM(256), t254080, SITE(163061)); t254080; });
Value X_107193 = ({ const Value t254081 = v_107189; ({ const Value t254082[] = {get(a2_107190, NM(7), SITE(163062))}; invoke(t254081, NM(481), SITE(163063), t254082, uint32_t(1)); }); }); Value k_107194 = get(v_107189, NM(152), SITE(163064)); double late3_107195 = ({ Value t254084 = get(a2_107190, NM(1245), SITE(163065)); (num(t254084) - num(({ const Value t254083 = get(a2_107190, NM(1079), SITE(163066)); truthy(t254083) ? t254083 : Value(0.0); }))); });
if (((less(X_107193, Value((-40.0)), 0) || less(X_107193, add(get(v_107189, NM(4), SITE(163067)), Value(40.0)), 1)) || (late3_107195 < 0.0))) {
return undefined;
}
if (truthy(get(a2_107190, NM(3750), SITE(163068)))) {
(void)({ const Value t254086 = ({ const Value t254085[] = {Value((late3_107195 / num(get(a2_107190, NM(3750), SITE(163069)))))}; call(G.clamp20_5027, undefined, t254085, uint32_t(1)); }); set(a2_107190, NM(375), t254086, SITE(163070)); t254086; });
}
if (truthy(({ const Value t254089 = ({ const Value t254088 = get(a2_107190, NM(1197), SITE(163071)); !truthy(t254088) ? t254088 : Value(({ Value t254087 = get(a2_107190, NM(1245), SITE(163072)); less(t254087, get(a2_107190, NM(1197), SITE(163073)), 0); })); }); !truthy(t254089) ? t254089 : Value(!truthy(get(a2_107190, NM(1964), SITE(163074)))); }))) {
return undefined;
}
(void)({ const Value t254090 = x_107188; invoke(t254090, NM(35), SITE(163075), nullptr, uint32_t(0)); });
if (truthy(({ const Value t254092 = get(a2_107190, NM(1197), SITE(163076)); !truthy(t254092) ? t254092 : Value(({ Value t254091 = get(a2_107190, NM(1245), SITE(163077)); less(t254091, get(a2_107190, NM(1197), SITE(163078)), 0); })); }))) {
{
Value d_107197 = get(self, NM(1083), SITE(163079)); Value ox_107198 = ({ const Value t254093 = v_107189; ({ const Value t254094[] = {get(self, NM(321), SITE(163080))}; invoke(t254093, NM(481), SITE(163081), t254094, uint32_t(1)); }); });
(void)({ const Value t254095 = x_107188; invoke(t254095, NM(119), SITE(163082), nullptr, uint32_t(0)); });
if (truthy(({ const Value t254096 = get(self, NM(1077), SITE(163083)); !truthy(t254096) ? t254096 : get(a2_107190, NM(1964), SITE(163084)); }))) {
{
(void)({ const Value t254097 = self; ({ const Value t254098[] = {x_107188, ox_107198, get(v_107189, NM(8), SITE(163085)), k_107194}; invoke(t254097, NM(360), SITE(163086), t254098, uint32_t(4)); }); });
if (({ Value t254099 = get(a2_107190, NM(1245), SITE(163087)); less(t254099, Value((num(get(a2_107190, NM(1197), SITE(163088))) * 0.7)), 1); })) {
(void)({ const Value t254100 = x_107188; ({ const Value t254101[] = {add(ox_107198, Value((num(element(d_107197, 0.0)) * num(k_107194)))), Value(({ Value t254102 = get(v_107189, NM(8), SITE(163089)); (num(t254102) - (num(add(element(d_107197, 2.0), Value(0.02))) * num(k_107194))); })), Value((({ Value t254103 = element(d_107197, 1.0); (num(t254103) - num(element(d_107197, 0.0))); }) * num(k_107194))), Value((num(element(d_107197, 2.0)) * num(k_107194)))}; invoke(t254100, NM(120), SITE(163090), t254101, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t254104 = x_107188; ({ const Value t254105[] = {add(ox_107198, Value((num(element(d_107197, 0.0)) * num(k_107194)))), Value(({ Value t254106 = get(v_107189, NM(8), SITE(163091)); (num(t254106) - (num(element(d_107197, 3.0)) * num(k_107194))); })), Value((({ Value t254107 = element(d_107197, 1.0); (num(t254107) - num(element(d_107197, 0.0))); }) * num(k_107194))), Value((({ Value t254109 = element(d_107197, 3.0); (num(t254109) - num((({ Value t254108 = get(a2_107190, NM(1245), SITE(163092)); less(t254108, Value((num(get(a2_107190, NM(1197), SITE(163093))) * 0.75)), 1); }) ? Value(0.0) : element(d_107197, 2.0)))); }) * num(k_107194)))}; invoke(t254104, NM(120), SITE(163094), t254105, uint32_t(4)); }); });
}
(void)({ const Value t254110 = x_107188; invoke(t254110, NM(121), SITE(163095), nullptr, uint32_t(0)); });
}
}
(void)f5365(x_107188, X_107193, get(v_107189, NM(8), SITE(163096)), k_107194, a2_107190);
(void)({ const Value t254111 = x_107188; invoke(t254111, NM(40), SITE(163097), nullptr, uint32_t(0)); });
return undefined;
}
// smoke 154635
Value w18141(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107668 = c[0]; Value q2_107669 = c[1]; Value L5_107670 = c[2]; 
Value S44_107671 = ({ Value t255357; t255357 = ({ const Value t255358 = get(self, NM(744), SITE(164167)); if (t255358.none()) goto L255356; get(t255358, NM(857), SITE(164168)); }); L255356: t255357; });
if (!truthy(S44_107671)) {
return undefined;
}
Value C7_107672 = get(A3_107668, NM(3180), SITE(164169)); double wide4_107673 = (num(get(get(self, NM(186), SITE(164170)), NM(4), SITE(164171))) * 0.42);
{ double i_107674 = 0.0;
for (; ({ double t255360 = i_107674; less(Value(t255360), lengthOf(S44_107671, SITE(164172)), 0); }); (void)(i_107674 = (i_107674 + 9.0))) {
if (less(element(S44_107671, (i_107674 + 4.0)), Value(0.0), 1)) {
{
double n3_107675 = (i_107674 / 9.0); Value ty_107676 = element(S44_107671, (i_107674 + 6.0)); Value M7_107677 = element(G.SM_4577, ty_107676); double f3_107678 = ({ Value t255361 = element(S44_107671, (i_107674 + 5.0)); (num(t255361) / num(element(S44_107671, (i_107674 + 4.0)))); });
bool thick_107679 = (equal(ty_107676, Value(5.0)) && equal(get(self, NM(83), SITE(164173)), TX(2788))); bool dense_107680 = ((equal(ty_107676, Value(1.0)) || equal(ty_107676, Value(3.0))) && equal(get(self, NM(83), SITE(164174)), TX(1566)));
if (less(element(S44_107671, (i_107674 + 5.0)), Value(0.04), 0)) {
(void)({ Value t255363 = get(self, NM(753), SITE(164177)); ({ const Value t255362 = get(get(self, NM(124), SITE(164175)), NM(271), SITE(164176)); put(t255363, Value(n3_107675), t255362); t255362; }); });
}
Value r4_107681 = ({ Value t255366 = element(M7_107677, 2.0); add(t255366, Value(({ double t255365 = (({ Value t255364 = element(M7_107677, 3.0); (num(t255364) - num(element(M7_107677, 2.0))); }) * std::sqrt(f3_107678)); (t255365 * num(element(S44_107671, (i_107674 + 7.0)))); }))); }); double h4_107682 = std::fabs(std::sin(num(add(Value((n3_107675 * 12.9)), element(S44_107671, (i_107674 + 8.0)))))); Value side8_107683 = ({ Value t255367 = element(get(self, NM(753), SITE(164178)), n3_107675); add(t255367, Value(((equal(ty_107676, Value(0.0)) || equal(ty_107676, Value(5.0))) ? ((truthy(double(i32(n3_107675) & i32(1.0))) ? 1.0 : (-1.0)) * ((wide4_107673 + ((h4_107682 - 0.5) * 0.3)) + ((f3_107678 * h4_107682) * 1.1))) : ((h4_107682 - 0.5) * (0.5 + (1.6 * f3_107678)))))); }); Value p_107684 = ({ const Value t255368 = self; ({ const Value t255369[] = {A3_107668, q2_107669, element(S44_107671, i_107674), side8_107683, Value(({ double t255370 = (num(r4_107681) * (thick_107679 ? 1.6 : 1.1)); Jmax(t255370, num(element(S44_107671, (i_107674 + 1.0)))); }))}; invoke(t255368, NM(81), SITE(164179), t255369, uint32_t(5)); }); }); Value c2_107685 = ({ const Value t255371[] = {({ const Value t255372 = element(M7_107677, 0.0); ({ const Value t255373[] = {Value(1.0)}; invoke(t255372, NM(74), SITE(164181), t255373, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(414), SITE(164180)), undefined, t255371, uint32_t(2)); });
double near14_107686 = (!truthy(get(A3_107668, NM(3630), SITE(164186))) ? ({ double t255378 = ({ double t255375 = ({ Value t255374 = element(p_107684, 0.0); (num(t255374) - num(element(get(A3_107668, NM(287), SITE(164182)), 0.0))); }); (t255375 * num(element(get(A3_107668, NM(1823), SITE(164183)), 0.0))); }); (t255378 + ({ double t255377 = ({ Value t255376 = element(p_107684, 2.0); (num(t255376) - num(element(get(A3_107668, NM(287), SITE(164184)), 2.0))); }); (t255377 * num(element(get(A3_107668, NM(1823), SITE(164185)), 2.0))); })); }) : 9.0);
if ((near14_107686 < 0.9)) {
continue;
}
(void)({ const Value t255379 = C7_107672; ({ const Value t255380[] = {element(p_107684, 0.0), element(p_107684, 1.0), element(p_107684, 2.0), Value((num(r4_107681) * (thick_107679 ? 1.9 : (dense_107680 ? 1.7 : 1.25)))), ({ const Value t255381 = L5_107670; ({ const Value t255382[] = {listed({Value(double(i32(num(c2_107685)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(c2_107685)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(c2_107685)) & i32(255.0)))})}; invoke(t255381, NM(193), SITE(164187), t255382, uint32_t(1)); }); }), Value(({ double t255386 = (((num(element(M7_107677, 6.0)) * ((thick_107679 || dense_107680) ? 0.95 : 0.55)) * Jpow((1.0 - f3_107678), 1.1)) * Jmin(1.0, (f3_107678 * 9.0))); (t255386 * ((near14_107686 < 3.0) ? ({ Value t255385 = ({ const Value t255383[] = {Value(((near14_107686 - 0.9) / 0.9))}; call(G.clamp21_5100, undefined, t255383, uint32_t(1)); }); (num(t255385) / num(({ const Value t255384[] = {Value(((near14_107686 - 0.6) / 2.4))}; call(G.clamp21_5100, undefined, t255384, uint32_t(1)); }))); }) : 1.0)); }))}; invoke(t255379, NM(261), SITE(164188), t255380, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// level 154978
Value w18171(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_107803 = c[0]; Value box11_107804 = c[1]; Value q2_107805 = c[2]; 
if (!truthy(get(q2_107805, NM(1464), SITE(164474)))) {
return get(q2_107805, NM(506), SITE(164475));
}
if (({ Value t255658 = get(box11_107804, NM(140), SITE(164476)); less(t255658, Value((num(get(box11_107804, NM(4), SITE(164477))) * 0.5)), 0); })) {
return ({ 0.0; undefined; });
}
Value foot8_107806 = ({ const Value t255659 = get(q2_107805, NM(191), SITE(164478)); !t255659.none() ? t255659 : Value(6.0); }); Value C7_107807 = ({ const bool t255663 = equal(get(q2_107805, NM(1464), SITE(164479)), Value(2.0)); !t255663 ? Value(t255663) : ({ Value t255661; t255661 = ({ const Value t255662 = element(G.ENDS_940, i_107803); if (t255662.none()) goto L255660; get(t255662, NM(1582), SITE(164480)); }); L255660: t255661; }); }); Value D11_107808 = ({ Value t255665; t255665 = ({ const Value t255666 = C7_107807; if (t255666.none()) goto L255664; get(t255666, NM(2306), SITE(164481)); }); L255664: t255665; });
if (truthy(({ const Value t255667 = C7_107807; !truthy(t255667) ? t255667 : Value(!truthy(D11_107808)); }))) {
return ({ 0.0; undefined; });
}
double y_107809 = (truthy(C7_107807) ? ({ double t255675 = ({ double t255671 = (num(get(box11_107804, NM(140), SITE(164482))) - num(foot8_107806)); (t255671 - ({ double t255670 = ({ double t255668 = (num(element(D11_107808, 2.0)) * 1.16); (t255668 - num(element(D11_107808, 1.0))); }); (t255670 * num(({ const Value t255669[] = {box11_107804}; call(G.scaleOf_5117, undefined, t255669, uint32_t(1)); }))); })); }); Jmin(t255675, (-num(({ const Value t255672 = G.Cab_4995; ({ const Value t255673[] = {i_107803, box11_107804, ({ const Value t255674[] = {box11_107804}; call(G.scaleOf_5117, undefined, t255674, uint32_t(1)); }), made(SHAPE(2490), {Value(1.0), Value(function(w18172, "floor", 2, {foot8_107806, box11_107804}, 2))})}; invoke(t255672, NM(3856), SITE(164483), t255673, uint32_t(4)); }); })))); }) : ({ double t255676 = (num(get(box11_107804, NM(140), SITE(164484))) - num(foot8_107806)); (t255676 - (0.29 * num(get(box11_107804, NM(4), SITE(164485))))); }));
Value low9_107810 = ({ const Value t255677[] = {Value((y_107809 / num(get(box11_107804, NM(140), SITE(164486))))), Value((truthy(C7_107807) ? 0.26 : 0.4)), Value((truthy(C7_107807) ? 0.64 : ({ double t255681 = (truthy(({ const Value t255678[] = {i_107803}; call(G.lensOf_5009, undefined, t255678, uint32_t(1)); })) ? 0.5 : 0.62); (t255681 * (1.0 - ({ Value t255680 = ({ const Value t255679 = get(q2_107805, NM(434), SITE(164487)); truthy(t255679) ? t255679 : Value(0.0); }); (num(t255680) / num(get(box11_107804, NM(140), SITE(164488)))); }))); })))}; call(G.clamp22_5115, undefined, t255677, uint32_t(3)); });
double up6_107811 = ({ double t255683 = ({ Value t255682 = get(self, NM(627), SITE(164489)); (num(t255682) * num(get(self, NM(627), SITE(164490)))); }); (t255683 * (3.0 - (2.0 * num(get(self, NM(627), SITE(164491)))))); }); double high4_107812 = Jmin(num(low9_107810), G.HIGH6_5119);
if (truthy(({ const Value t255686 = ({ const Value t255685 = C7_107807; !truthy(t255685) ? t255685 : ({ const Value t255684 = get(q2_107805, NM(710), SITE(164492)); truthy(t255684) ? t255684 : Value(less(get(self, NM(627), SITE(164493)), Value(0.0), 1)); }); }); !truthy(t255686) ? t255686 : Value(less(Value(high4_107812), low9_107810, 0)); }))) {
(void)({ const Value t255687 = listed({Value((high4_107812 * num(get(box11_107804, NM(140), SITE(164494))))), Value((num(low9_107810) * num(get(box11_107804, NM(140), SITE(164495)))))}); set(self, NM(604), t255687, SITE(164496)); t255687; });
}
return (truthy(C7_107807) ? add(low9_107810, Value(((high4_107812 - num(low9_107810)) * up6_107811))) : low9_107810);
}
// function 156027
Value w18270(const Call& c) { Globals& G = *now_; (void)c;   const Value id_108313 = c.fn->held_()[0];  Value k_108314 = c[0]; 
return ({ const Value t257455[] = {id_108313, k_108314}; call(G.mine3_5154, undefined, t257455, uint32_t(2)); });
}
// set 156030
Value w18272(const Call& c) { Globals& G = *now_; (void)c;     Value k_108317 = c[0]; Value v_108318 = c[1]; 
return ({ const Value t257458[] = {add(({ const Value t257459[] = {get(G.D8_5157, NM(219), SITE(166286))}; call(G.pre_5153, undefined, t257459, uint32_t(1)); }), k_108317), v_108318}; call(G.write_5151, undefined, t257458, uint32_t(2)); });
}
// show4 156235
Value w18302(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value side8_108371 = c.fn->held_()[0]; const Value at19_108370 = c.fn->held_()[1]; const Value beside8_108372 = c.fn->held_()[2];  Value d_108380 = c[0]; 
if (truthy(element(side8_108371, d_108380))) {
return undefined;
}
Value c2_108381 = ({ const Value t257649 = global(NM(5), SITE(166489)); ({ const Value t257650[] = {TX(19)}; invoke(t257649, NM(41), SITE(166490), t257650, uint32_t(1)); }); });
(void)({ Value t257652 = get(c2_108381, NM(22), SITE(166491)); ({ const Value t257651 = add(Value((num(d_108380) * 108.0)), TX(5114)); set(t257652, NM(12), t257651, SITE(166492)); t257651; }); });
(void)({ const Value t257653 = call(at19_108370, undefined, nullptr, uint32_t(0)); ({ const Value t257654[] = {c2_108381}; invoke(t257653, NM(2565), SITE(166493), t257654, uint32_t(1)); }); });
const Value t257655 = get(self, NM(3871), SITE(166494)); needObject(t257655); Value cars6_108382 = get(t257655, NM(1516), SITE(166495)); Value i_108383 = ({ const Value t257656[] = {d_108380}; call(beside8_108372, undefined, t257656, uint32_t(1)); });
(void)({ const Value t257657 = G.U_21; ({ const Value t257658[] = {null, element(cars6_108382, i_108383)}; invoke(t257657, NM(76), SITE(166496), t257658, uint32_t(2)); }); });
(void)({ const Value t257659 = self; ({ const Value t257660[] = {c2_108381, i_108383}; invoke(t257659, NM(271), SITE(166497), t257660, uint32_t(2)); }); });
(void)({ const Value t257661 = G.U_21; ({ const Value t257662[] = {null, element(cars6_108382, get(self, NM(532), SITE(166498)))}; invoke(t257661, NM(76), SITE(166499), t257662, uint32_t(2)); }); });
(void)({ const Value t257663 = c2_108381; put(side8_108371, d_108380, t257663); t257663; });
return undefined;
}
// who 157059
Value w18380(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value no_108587 = c[0]; 
return ({ const Value t258271 = get(get(self, NM(552), SITE(167092)), NM(3922), SITE(167093)); ({ const Value t258272[] = {Value(function(w18381, "", 1, {no_108587}, 2))}; invoke(t258271, NM(208), SITE(167094), t258272, uint32_t(1)); }); });
}
// leave 158615
Value w18505(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t260079 = c[0]; if (t260079.undef()) t260079 = Value(true); Value tell2_109219 = t260079; 
Value L5_109220 = get(self, NM(2608), SITE(168814));
if (!truthy(L5_109220)) {
return undefined;
}
if (truthy(tell2_109219)) {
(void)({ const Value t260080 = L5_109220; invoke(t260080, NM(1149), SITE(168815), nullptr, uint32_t(0)); });
}
(void)({ const bool t260081 = false; set(L5_109220, NM(450), Value(t260081), SITE(168816)); t260081; });
(void)({ const Value t260082 = null; set(self, NM(2608), t260082, SITE(168817)); t260082; });
Value n3_109221 = get(get(self, NM(472), SITE(168818)), NM(1400), SITE(168819));
if (truthy(({ const Value t260083 = tell2_109219; !truthy(t260083) ? t260083 : n3_109221; }))) {
(void)({ const Value t260084 = n3_109221; ({ const Value t260085[] = {Value(false)}; invoke(t260084, NM(670), SITE(168820), t260085, uint32_t(1)); }); });
}
return undefined;
}
// verdict 159324
Value w18570(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t260842 = c[0]; needObject(t260842); Value t260843 = get(t260842, NM(2308), SITE(169703)); if (t260843.undef()) t260843 = null; Value margin_109406 = t260843; Value t260844 = get(t260842, NM(2568), SITE(169704)); if (t260844.undef()) t260844 = Value(false); Value record_109407 = t260844; Value t260845 = get(t260842, NM(2086), SITE(169705)); if (t260845.undef()) t260845 = null; Value best2_109408 = t260845; Value t260846 = get(t260842, NM(2105), SITE(169706)); if (t260846.undef()) t260846 = get(get(self, NM(219), SITE(169707)), NM(2105), SITE(169708)); Value et_109409 = t260846; Value t260847 = get(t260842, NM(1911), SITE(169709)); if (t260847.undef()) t260847 = Value(false); Value foul_109410 = t260847; 
Value n3_109411 = get(self, NM(219), SITE(169710)); Value p_109412 = get(self, NM(3034), SITE(169711)); Value L5_109413 = get(self, NM(4013), SITE(169712)); Value W9_109414 = get(self, NM(110), SITE(169713)); Value I2_109415 = get(self, NM(3997), SITE(169714));
if (truthy(get(n3_109411, NM(4028), SITE(169715)))) {
return undefined;
}
(void)({ const bool t260848 = true; set(n3_109411, NM(4028), Value(t260848), SITE(169716)); t260848; });
(void)({ const double t260849 = 0.0; set(p_109412, NM(1675), Value(t260849), SITE(169717)); t260849; });
(void)({ const double t260850 = 0.0; set(self, NM(4002), Value(t260850), SITE(169718)); t260850; });
if (truthy(foul_109410)) {
{
(void)({ const Value t260851 = self; ({ const Value t260852[] = {Value(0.5), Value(1.0), listed({TX(14412), TX(14413), TX(1431)}), made(SHAPE(2565), {Value(0.2)})}; invoke(t260851, NM(4015), SITE(169719), t260852, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const double t260853 = 0.0; set(p_109412, NM(4004), Value(t260853), SITE(169720)); t260853; });
(void)({ const double t260854 = 0.0; set(p_109412, NM(4006), Value(t260854), SITE(169721)); t260854; });
bool close3_109416 = (!looseEqual(margin_109406, null) && (std::fabs(num(margin_109406)) < 0.12)); bool won_109417 = (!looseEqual(margin_109406, null) && less(margin_109406, Value(0.0), 1));
if (!looseEqual(margin_109406, null)) {
(void)({ const Value t260855 = (won_109417 ? add(get(p_109412, NM(2295), SITE(169722)), Value(1.0)) : Value(0.0)); set(p_109412, NM(2295), t260855, SITE(169723)); t260855; });
}
Value big4_109418 = ({ const Value t260856[] = {Value(({ double t260861 = ({ double t260860 = ({ double t260857 = (((truthy(record_109407) ? 0.55 : 0.0) + (close3_109416 ? 0.4 : 0.0)) + (won_109417 ? 0.25 : 0.0)); (t260857 + (num(L5_109413) * 0.3)); }); (t260860 + (truthy(({ const Value t260859 = ({ const Value t260858 = best2_109408; !truthy(t260858) ? t260858 : et_109409; }); !truthy(t260859) ? t260859 : Value(less(et_109409, Value((num(best2_109408) * 1.01)), 0)); })) ? 0.15 : 0.0)); }); (t260861 + (num(get(n3_109411, NM(1514), SITE(169724))) * 0.1)); }))}; call(G.lim2_5345, undefined, t260856, uint32_t(1)); });
if (truthy(get(n3_109411, NM(1326), SITE(169725)))) {
return undefined;
}
if (truthy(get(n3_109411, NM(1169), SITE(169726)))) {
{
(void)({ const Value t260862 = self; ({ const Value t260863[] = {Value(0.6), Value(2.0), TX(1431), made(SHAPE(2570), {Value(0.3), Value(1.5)})}; invoke(t260862, NM(4015), SITE(169727), t260863, uint32_t(4)); }); });
return undefined;
}
}
if (truthy(get(n3_109411, NM(1543), SITE(169728)))) {
{
bool kept17_109419 = false;
for (Walk t260864(({ Arr* t260865 = array(1); spread(t260865, get(self, NM(1482), SITE(169729))); Value{t260865}; })); t260864.next();) { Value v_109420 = t260864.now();
if (equal(get(v_109420, NM(2342), SITE(169730)), TX(1239))) {
{
(void)({ const Value t260866 = self; ({ const Value t260867[] = {v_109420, Value((kept17_109419 ? 0.5 : 0.95))}; invoke(t260866, NM(1131), SITE(169731), t260867, uint32_t(2)); }); });
(void)(kept17_109419 = true);
}
}
}
}
} else {
(void)({ const Value t260868 = self; ({ const Value t260869[] = {Value(1.0), Value(0.6), Value(1.6)}; invoke(t260868, NM(2349), SITE(169732), t260869, uint32_t(3)); }); });
}
if (truthy(({ const Value t260870 = get(n3_109411, NM(2162), SITE(169733)); !truthy(t260870) ? t260870 : Value(!truthy(record_109407)); }))) {
{
(void)({ const Value t260871 = self; ({ const Value t260872[] = {Value(2.0), listed({TX(1431), TX(1239)}), made(SHAPE(2565), {Value(0.5)})}; invoke(t260871, NM(3053), SITE(169734), t260872, uint32_t(3)); }); });
return undefined;
}
}
if (less(big4_109418, Value(0.75), 1)) {
{
(void)({ const double t260873 = 1.0; set(self, NM(4001), Value(t260873), SITE(169735)); t260873; });
(void)({ const Value t260874 = self; ({ const Value t260875[] = {Value(2.0), TX(1239), made(SHAPE(2571), {big4_109418, Value((truthy(get(n3_109411, NM(1543), SITE(169736))) ? 0.0 : 1.0))})}; invoke(t260874, NM(3053), SITE(169737), t260875, uint32_t(3)); }); });
(void)({ const Value t260876 = self; ({ const Value t260877[] = {Value(0.75), Value(2.0), listed({TX(1239), TX(1431)}), made(SHAPE(2570), {big4_109418, Value((1.6 + (num(({ const Value t260878 = self; invoke(t260878, NM(1391), SITE(169738), nullptr, uint32_t(0)); })) * 1.6)))})}; invoke(t260876, NM(4015), SITE(169739), t260877, uint32_t(4)); }); });
(void)({ const Value t260879 = self; ({ const Value t260880[] = {Value(0.7), Value(2.0), TX(14419), made(SHAPE(2567), {Value((2.6 + (1.6 * num(({ const Value t260881 = self; invoke(t260881, NM(1391), SITE(169740), nullptr, uint32_t(0)); })))))})}; invoke(t260879, NM(4015), SITE(169741), t260880, uint32_t(4)); }); });
(void)({ const Value t260882 = self; ({ const Value t260883[] = {Value((truthy(({ const Value t260884 = record_109407; truthy(t260884) ? t260884 : Value(close3_109416); })) ? 0.9 : 0.3)), Value(2.0), TX(14410), made(SHAPE(2567), {Value((7.0 + (2.5 * num(({ const Value t260885 = self; invoke(t260885, NM(1391), SITE(169742), nullptr, uint32_t(0)); })))))})}; invoke(t260882, NM(4015), SITE(169743), t260883, uint32_t(4)); }); });
(void)({ const Value t260886 = self; ({ const Value t260887[] = {Value((0.3 + (num(W9_109414) * 0.6))), Value(2.0), listed({TX(777), TX(1675), TX(14408), TX(14420)}), made(SHAPE(2567), {add(Value(1.2), ({ const Value t260888 = self; invoke(t260888, NM(1391), SITE(169744), nullptr, uint32_t(0)); }))})}; invoke(t260886, NM(4015), SITE(169745), t260887, uint32_t(4)); }); });
if (truthy(record_109407)) {
{
(void)({ const Value t260889 = self; ({ const Value t260890[] = {Value((num(W9_109414) * 0.8)), Value(2.0), listed({TX(777), TX(14420), TX(1675)}), made(SHAPE(2567), {Value((3.6 + (num(({ const Value t260891 = self; invoke(t260891, NM(1391), SITE(169746), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t260889, NM(4015), SITE(169747), t260890, uint32_t(4)); }); });
if ((({ Value t260892 = get(self, NM(563), SITE(169748)); (num(t260892) - num(get(p_109412, NM(4007), SITE(169749)))); }) > 4.0)) {
{
(void)({ const Value t260893 = get(self, NM(563), SITE(169750)); set(p_109412, NM(4007), t260893, SITE(169751)); t260893; });
(void)({ const Value t260894 = self; ({ const Value t260895[] = {Value((num(W9_109414) * 0.5)), Value(2.0), TX(14418), made(SHAPE(2569), {Value(7.0), Value(0.7)})}; invoke(t260894, NM(4015), SITE(169752), t260895, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(big4_109418, Value(0.35), 1)) {
{
(void)({ const double t260896 = Jmax(num(get(self, NM(4001), SITE(169753))), 0.75); set(self, NM(4001), Value(t260896), SITE(169754)); t260896; });
(void)({ const Value t260897 = self; ({ const Value t260898[] = {Value(2.0), ((close3_109416 && !won_109417) ? listed({TX(1239), TX(14409)}) : listed({TX(1239), TX(1239), TX(1431)})), made(SHAPE(2565), {big4_109418})}; invoke(t260897, NM(3053), SITE(169755), t260898, uint32_t(3)); }); });
(void)({ const Value t260899 = self; ({ const Value t260900[] = {Value(0.4), Value(2.0), TX(1431), made(SHAPE(2570), {Value((num(big4_109418) * 0.8)), Value(2.4)})}; invoke(t260899, NM(4015), SITE(169756), t260900, uint32_t(4)); }); });
if ((won_109417 || looseEqual(margin_109406, null))) {
(void)({ const Value t260901 = self; ({ const Value t260902[] = {Value(0.2), Value(2.0), TX(14419), made(SHAPE(2567), {Value((2.6 + (1.6 * num(({ const Value t260903 = self; invoke(t260903, NM(1391), SITE(169757), nullptr, uint32_t(0)); })))))})}; invoke(t260901, NM(4015), SITE(169758), t260902, uint32_t(4)); }); });
} else {
(void)({ const Value t260904 = self; ({ const Value t260905[] = {Value((close3_109416 ? 0.4 : 0.15)), Value(2.0), TX(14416), made(SHAPE(2567), {Value((2.6 + (1.4 * num(({ const Value t260906 = self; invoke(t260906, NM(1391), SITE(169759), nullptr, uint32_t(0)); })))))})}; invoke(t260904, NM(4015), SITE(169760), t260905, uint32_t(4)); }); });
}
(void)({ const Value t260907 = self; ({ const Value t260908[] = {Value((num(W9_109414) * 0.4)), Value(2.0), listed({TX(1675), TX(14408), TX(777)}), made(SHAPE(2567), {Value((1.0 + (num(({ const Value t260909 = self; invoke(t260909, NM(1391), SITE(169761), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t260907, NM(4015), SITE(169762), t260908, uint32_t(4)); }); });
}
} else {
if (truthy(({ const Value t260910 = get(self, NM(4018), SITE(169763)); !truthy(t260910) ? t260910 : Value(less(I2_109415, Value(0.2), 1)); }))) {
{
(void)({ const Value t260911 = self; ({ const Value t260912[] = {Value(2.0), listed({TX(1182), TX(1239), TX(1431)}), made(SHAPE(2565), {Value(0.4)})}; invoke(t260911, NM(3053), SITE(169764), t260912, uint32_t(3)); }); });
(void)({ const Value t260913 = self; ({ const Value t260914[] = {Value(0.4), Value(2.0), TX(1431), made(SHAPE(2570), {Value(0.2), Value(2.0)})}; invoke(t260913, NM(4015), SITE(169765), t260914, uint32_t(4)); }); });
}
} else {
if ((!looseEqual(margin_109406, null) && less(margin_109406, Value((-0.8)), 0))) {
{
(void)({ const Value t260915 = self; ({ const Value t260916[] = {Value(0.6), Value(1.0), listed({TX(1431), TX(14413), TX(1431)}), made(SHAPE(2565), {Value(0.15)})}; invoke(t260915, NM(4015), SITE(169766), t260916, uint32_t(4)); }); });
(void)({ const Value t260917 = self; ({ const Value t260918[] = {Value(0.12), Value(1.0), TX(14416), made(SHAPE(2567), {Value(1.2)})}; invoke(t260917, NM(4015), SITE(169767), t260918, uint32_t(4)); }); });
}
} else {
if (won_109417) {
(void)({ const Value t260919 = self; ({ const Value t260920[] = {Value(2.0), listed({TX(1431), TX(1431), TX(1239)}), made(SHAPE(2565), {Value(0.2)})}; invoke(t260919, NM(3053), SITE(169768), t260920, uint32_t(3)); }); });
} else {
(void)({ const Value t260921 = self; ({ const Value t260922[] = {Value(0.7), Value(1.0), listed({TX(1431), TX(1431), TX(1239)}), made(SHAPE(2565), {Value(0.2)})}; invoke(t260921, NM(4015), SITE(169769), t260922, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// function 160206
Value w18781(const Call& c) { Globals& G = *now_; (void)c;     Value e_109827 = c[0]; 
return Value(({ double t262953 = ({ Value t262950 = ({ Value t262947 = ({ const Value t262944[] = {e_109827, TX(2538)}; call(G.at16_5353, undefined, t262944, uint32_t(2)); }); add(t262947, Value(({ Value t262946 = get(e_109827, NM(1751), SITE(171333)); (num(t262946) * num(({ const Value t262945[] = {e_109827, TX(2214)}; call(G.at16_5353, undefined, t262945, uint32_t(2)); }))); }))); }); (num(t262950) * num(({ Value t262949 = ({ Value t262948 = get(e_109827, NM(502), SITE(171334)); add(t262948, get(e_109827, NM(426), SITE(171335))); }); add(t262949, get(e_109827, NM(4081), SITE(171336))); }))); }); (t262953 * num(({ const Value t262951 = e_109827; ({ const Value t262952[] = {Value(308.0), Value(78.0), Value(8.0)}; invoke(t262951, NM(652), SITE(171337), t262952, uint32_t(3)); }); }))); }));
}
// function 160215
Value w18789(const Call& c) { Globals& G = *now_; (void)c;     Value e_109835 = c[0]; 
return Value((({ Value t263013 = (equal(get(e_109835, NM(104), SITE(171360)), TX(48)) ? ({ const Value t263009 = e_109835; ({ const Value t263010[] = {TX(608), TX(26)}; invoke(t263009, NM(81), SITE(171359), t263010, uint32_t(2)); }); }) : ({ const Value t263011[] = {e_109835, TX(13078), TX(14454), TX(14469)}; call(G.at16_5353, undefined, t263011, uint32_t(4)); })); (num(t263013) * num(({ const Value t263012[] = {e_109835, Value(3.0), Value(6.0)}; call(G.airy_5358, undefined, t263012, uint32_t(3)); }))); }) * 0.5));
}
// function 160248
Value w18821(const Call& c) { Globals& G = *now_; (void)c;     Value e_109867 = c[0]; 
return Value((num(({ const Value t263303[] = {e_109867, TX(581), TX(14484), TX(2274)}; call(G.at16_5353, undefined, t263303, uint32_t(4)); })) * 0.7));
}
// function 160262
Value w18833(const Call& c) { (void)c;     Value e_109879 = c[0]; 
return Value((equal(get(e_109879, NM(647), SITE(171523)), TX(1994)) ? 0.8 : (equal(get(e_109879, NM(647), SITE(171522)), TX(2296)) ? 0.2 : 0.0)));
}
// function 160398
Value w18911(const Call& c) { (void)c;     Value e_109965 = c[0]; 
return Value((({ double t263756 = ({ double t263753 = ({ Value t263750 = ({ const Value t263748 = e_109965; ({ const Value t263749[] = {TX(2056), TX(14439)}; invoke(t263748, NM(81), SITE(171701), t263749, uint32_t(2)); }); }); (num(t263750) * (equal(get(e_109965, NM(104), SITE(171702)), TX(56)) ? 1.0 : 0.5)); }); (t263753 * num(({ Value t263752 = ({ Value t263751 = get(e_109965, NM(549), SITE(171703)); add(t263751, get(e_109965, NM(426), SITE(171704))); }); add(t263752, get(e_109965, NM(4081), SITE(171705))); }))); }); (t263756 * num(({ const Value t263754 = e_109965; ({ const Value t263755[] = {Value(255.0), Value(287.0), Value(7.0)}; invoke(t263754, NM(652), SITE(171706), t263755, uint32_t(3)); }); }))); }) * 2.0));
}
// function 160502
Value w19019(const Call& c) { Globals& G = *now_; (void)c;     Value e_110073 = c[0]; 
return Value(({ double t264504 = ({ double t264501 = ({ double t264500 = ({ double t264497 = ({ Value t264494 = ({ const Value t264491 = e_110073; ({ const Value t264492[] = {Value(198.0), Value(258.0), Value(8.0)}; invoke(t264491, NM(652), SITE(172117), t264492, uint32_t(3)); }); }); (num(t264494) * num(({ const Value t264493[] = {get(e_110073, NM(608), SITE(172118)), Value(23.0), Value(28.0)}; call(G.up4_5373, undefined, t264493, uint32_t(3)); }))); }); (t264497 * num(({ const Value t264495 = e_110073; ({ const Value t264496[] = {Value(2.0), Value(12.0)}; invoke(t264495, NM(624), SITE(172119), t264496, uint32_t(2)); }); }))); }); (t264500 * num(({ const Value t264498 = e_110073; ({ const Value t264499[] = {TX(2056), TX(600), TX(486)}; invoke(t264498, NM(81), SITE(172120), t264499, uint32_t(3)); }); }))); }); (t264501 * (equal(get(e_110073, NM(623), SITE(172121)), TX(14465)) ? 0.3 : 1.0)); }); (t264504 * num(({ const Value t264502 = e_110073; ({ const Value t264503[] = {Value(41.0)}; invoke(t264502, NM(96), SITE(172122), t264503, uint32_t(1)); }); }))); }));
}
// home 160614
Value w19042(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_110123 = c[0]; 
return ({ const Value t264740 = get(self, NM(454), SITE(172298)); ({ const Value t264741[] = {Value(function(w19043, "", 1, {r4_110123, self}, 2))}; invoke(t264740, NM(208), SITE(172299), t264741, uint32_t(1)); }); });
}
// function 160615
Value w19043(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r4_110123 = c.fn->held_()[0];  Value i_110124 = c[0]; 
return Value(less(Value(({ double t264743 = ({ Value t264742 = get(i_110124, NM(103), SITE(172300)); (num(t264742) - num(get(self, NM(1912), SITE(172301)))); }); Jhypot(t264743, num(get(i_110124, NM(522), SITE(172302)))); })), r4_110123, 0));
}
// call 160779
Value w19062(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_110200 = c[0]; Value t265061 = c[1]; if (t265061.undef()) t265061 = Value(false); Value forced_110201 = t265061; 
Value t_110202 = get(self, NM(174), SITE(172604)); Value m3_110203 = element(get(r4_110200, NM(806), SITE(172605)), 7.0); Value e_110204 = get(self, NM(472), SITE(172606));
if ((!truthy(forced_110201) && less(({ const Value t265062 = self; ({ const Value t265063[] = {get(r4_110200, NM(296), SITE(172607))}; invoke(t265062, NM(2124), SITE(172608), t265063, uint32_t(1)); }); }), Value(0.0), 2))) {
{
(void)({ const double t265064 = 0.0; set(r4_110200, NM(126), Value(t265064), SITE(172609)); t265064; });
(void)({ const Value t265065 = add(t_110202, Value(20.0)); set(r4_110200, NM(113), t265065, SITE(172610)); t265065; });
return undefined;
}
}
if (((((!truthy(forced_110201) && less(t_110202, ({ const Value t265066 = get(self, NM(2349), SITE(172611)); !t265066.none() ? t265066 : Value(0.0); }), 0)) && !truthy(({ const Value t265067 = get(m3_110203, NM(3787), SITE(172612)); !truthy(t265067) ? t265067 : Value(less(get(r4_110200, NM(126), SITE(172613)), Value(0.0), 1)); }))) && ({ Value t265068 = get(r4_110200, NM(3201), SITE(172614)); !equal(t265068, get(self, NM(2349), SITE(172615))); })) && ({ ({ const Value t265069 = get(self, NM(2349), SITE(172616)); set(r4_110200, NM(3201), t265069, SITE(172617)); t265069; }); (less(({ const Value t265070 = self; invoke(t265070, NM(1391), SITE(172618), nullptr, uint32_t(0)); }), Value(0.7), 0)); }))) {
{
(void)({ const Value t265073 = ({ Value t265072 = get(self, NM(2349), SITE(172619)); add(t265072, Value((7.0 * Jpow(num(({ const Value t265071 = self; invoke(t265071, NM(1391), SITE(172620), nullptr, uint32_t(0)); })), 2.0)))); }); set(r4_110200, NM(113), t265073, SITE(172621)); t265073; });
return undefined;
}
}
Value L5_110205 = ({ const Value t265076 = ({ const Value t265074 = self; ({ const Value t265075[] = {get(r4_110200, NM(296), SITE(172622))}; invoke(t265074, NM(3124), SITE(172623), t265075, uint32_t(1)); }); }); ({ const Value t265077[] = {Value(function(w19063, "", 1, {r4_110200}, 2))}; invoke(t265076, NM(70), SITE(172624), t265077, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_110205, SITE(172625)))) {
{
(void)({ const Value t265078 = add(t_110202, Value(99.0)); set(r4_110200, NM(113), t265078, SITE(172626)); t265078; });
return undefined;
}
}
Value on14_110206 = ({ const Value t265079 = get(self, NM(171), SITE(172627)); invoke(t265079, NM(4104), SITE(172628), nullptr, uint32_t(0)); }); Value spl_110207 = ({ const Value t265080 = self; ({ const Value t265081[] = {element(get(r4_110200, NM(806), SITE(172629)), 1.0), get(r4_110200, NM(7), SITE(172630)), get(r4_110200, NM(522), SITE(172631)), get(r4_110200, NM(140), SITE(172632))}; invoke(t265080, NM(4105), SITE(172633), t265081, uint32_t(4)); }); });
if (truthy(({ const bool t265089 = !truthy(forced_110201); !t265089 ? Value(t265089) : ({ const Value t265088 = ({ const bool t265085 = ({ Value t265082 = lengthOf(on14_110206, SITE(172634)); less(t265082, Value(((less(get(e_110204, NM(4081), SITE(172635)), Value(0.5), 1) || less(get(e_110204, NM(426), SITE(172636)), Value(0.5), 1)) ? 4.0 : 3.0)), 1); }); t265085 ? Value(t265085) : ({ const Value t265083 = on14_110206; ({ const Value t265084[] = {Value(function(w19064, "", 1, {r4_110200, m3_110203}, 2))}; invoke(t265083, NM(73), SITE(172637), t265084, uint32_t(1)); }); }); }); truthy(t265088) ? t265088 : Value(less(lengthOf(({ const Value t265086 = on14_110206; ({ const Value t265087[] = {Value(function(w19065, "", 1, {spl_110207}, 2))}; invoke(t265086, NM(70), SITE(172638), t265087, uint32_t(1)); }); }), SITE(172639)), Value(1.0), 1)); }); }))) {
{
(void)({ const Value t265092 = ({ Value t265091 = add(t_110202, Value(0.6)); add(t265091, Value((3.0 * num(({ const Value t265090 = self; invoke(t265090, NM(1391), SITE(172640), nullptr, uint32_t(0)); }))))); }); set(r4_110200, NM(113), t265092, SITE(172641)); t265092; });
return undefined;
}
}
if (!truthy(forced_110201)) {
{
while (({ Value t265093 = element(get(self, NM(51), SITE(172642)), 0.0); less(t265093, Value((num(t_110202) - 60.0)), 0); })) {
(void)({ const Value t265094 = get(self, NM(51), SITE(172643)); invoke(t265094, NM(224), SITE(172644), nullptr, uint32_t(0)); });
}
if (less(lengthOf(get(self, NM(51), SITE(172645)), SITE(172646)), Value(17.0), 1)) {
{
(void)({ const Value t265097 = ({ Value t265096 = add(t_110202, Value(4.0)); add(t265096, Value((12.0 * num(({ const Value t265095 = self; invoke(t265095, NM(1391), SITE(172647), nullptr, uint32_t(0)); }))))); }); set(r4_110200, NM(113), t265097, SITE(172648)); t265097; });
return undefined;
}
}
(void)({ const Value t265098 = get(self, NM(51), SITE(172649)); ({ const Value t265099[] = {t_110202}; invoke(t265098, NM(2), SITE(172650), t265099, uint32_t(1)); }); });
}
}
if (!truthy(get(r4_110200, NM(126), SITE(172651)))) {
(void)({ const double t265102 = Jround(num(({ const Value t265100 = self; ({ const Value t265101[] = {element(get(r4_110200, NM(806), SITE(172652)), 3.0)}; invoke(t265100, NM(1500), SITE(172653), t265101, uint32_t(1)); }); }))); set(r4_110200, NM(126), Value(t265102), SITE(172654)); t265102; });
}
Value old3_110208 = Value(function(w19066, "old3", 1, {t_110202, self}, 2)); Value P15_110209 = ({ const Value t265105 = ({ const Value t265103 = L5_110205; ({ const Value t265104[] = {Value(function(w19067, "", 1, {old3_110208, self}, 2))}; invoke(t265103, NM(16), SITE(172655), t265104, uint32_t(1)); }); }); ({ const Value t265106[] = {Value(function(w19068, "", 2, {}, 2))}; invoke(t265105, NM(78), SITE(172656), t265106, uint32_t(1)); }); }); Value k_110210 = element(element(P15_110209, 0.0), 1.0); double least_110211 = (truthy(({ const Value t265110 = get(m3_110203, NM(1670), SITE(172661)); truthy(t265110) ? t265110 : get(r4_110200, NM(425), SITE(172662)); })) ? (truthy(({ const Value t265109 = get(r4_110200, NM(425), SITE(172659)); !truthy(t265109) ? t265109 : Value(less(lengthOf(L5_110205, SITE(172660)), Value(2.0), 1)); })) ? 24.0 : Jmax(8.0, num(add(Value(3.0), ({ const Value t265107 = get(self, NM(171), SITE(172657)); ({ const Value t265108[] = {k_110210}; invoke(t265107, NM(282), SITE(172658), t265108, uint32_t(1)); }); }))))) : 62.0);
if (less(({ const Value t265111[] = {k_110210}; call(old3_110208, undefined, t265111, uint32_t(1)); }), Value(least_110211), 0)) {
{
(void)({ const double t265112 = 0.0; set(r4_110200, NM(126), Value(t265112), SITE(172663)); t265112; });
(void)({ const Value t265115 = ({ Value t265114 = add(t_110202, Value((truthy(get(m3_110203, NM(1670), SITE(172664))) ? 6.0 : 24.0))); add(t265114, Value((22.0 * num(({ const Value t265113 = self; invoke(t265113, NM(1391), SITE(172665), nullptr, uint32_t(0)); }))))); }); set(r4_110200, NM(113), t265115, SITE(172666)); t265115; });
return undefined;
}
}
(void)({ const Value t265116 = get(self, NM(3183), SITE(172667)); ({ const Value t265117[] = {k_110210, t_110202}; invoke(t265116, NM(76), SITE(172668), t265117, uint32_t(2)); }); });
double rate_110212 = ({ Value t265119 = get(r4_110200, NM(380), SITE(172669)); (num(t265119) * (1.0 + (0.006 * ((2.0 * num(({ const Value t265118 = self; invoke(t265118, NM(1391), SITE(172670), nullptr, uint32_t(0)); }))) - 1.0)))); }); double long4_110213 = (num(({ const Value t265120 = get(self, NM(171), SITE(172671)); ({ const Value t265121[] = {k_110210}; invoke(t265120, NM(282), SITE(172672), t265121, uint32_t(1)); }); })) / rate_110212);
(void)({ const Value t265125 = ({ const Value t265122 = get(self, NM(171), SITE(172673)); ({ const Value t265123[] = {made(SHAPE(2591), {k_110210, get(r4_110200, NM(296), SITE(172674)), get(r4_110200, NM(7), SITE(172675)), get(r4_110200, NM(522), SITE(172676)), get(r4_110200, NM(140), SITE(172677)), get(r4_110200, NM(2877), SITE(172678)), Value((num(spl_110207) - (2.5 * num(({ const Value t265124 = self; invoke(t265124, NM(1391), SITE(172679), nullptr, uint32_t(0)); }))))), Value(rate_110212), r4_110200, Value((truthy(get(m3_110203, NM(3787), SITE(172680))) ? 0.45 : 0.0))})}; invoke(t265122, NM(1112), SITE(172681), t265123, uint32_t(1)); }); }); set(r4_110200, NM(1481), t265125, SITE(172682)); t265125; });
(void)({ Value t265127; t265127 = ({ const Value t265128 = self; const Value t265129 = get(t265128, NM(2104), SITE(172683)); if (t265129.none()) goto L265126; ({ const Value t265130[] = {made(SHAPE(2592), {t_110202, k_110210, get(r4_110200, NM(296), SITE(172684)), spl_110207, Value(({ Value t265131 = get(r4_110200, NM(7), SITE(172685)); (num(t265131) - num(get(self, NM(1912), SITE(172686)))); })), get(r4_110200, NM(522), SITE(172687)), Value(long4_110213), get(e_110204, NM(1992), SITE(172688))})}; call(t265129, t265128, t265130, uint32_t(1)); }); }); L265126: t265127; });
({ const Value t265132 = r4_110200; const Value t265134 = get(t265132, NM(126), SITE(172689)); const double t265135 = (num(t265134) - 1.0); set(t265132, NM(126), Value(t265135), SITE(172690)); t265135; });
(void)({ const Value t265141 = ({ Value t265140 = add(t_110202, Value(long4_110213)); add(t265140, Value(({ Value t265139 = ({ const Value t265136 = self; ({ const Value t265137[] = {(less(get(r4_110200, NM(126), SITE(172693)), Value(0.0), 1) ? element(get(r4_110200, NM(806), SITE(172691)), 4.0) : element(get(r4_110200, NM(806), SITE(172692)), 5.0))}; invoke(t265136, NM(1500), SITE(172694), t265137, uint32_t(1)); }); }); (num(t265139) * (less(get(r4_110200, NM(126), SITE(172697)), Value(0.0), 1) ? 1.0 : ({ double t265138 = (less(get(e_110204, NM(549), SITE(172695)), Value(0.5), 1) ? 1.4 : 1.35); (t265138 * (1.0 + (1.2 * num(get(e_110204, NM(172), SITE(172696)))))); }))); }))); }); set(r4_110200, NM(113), t265141, SITE(172698)); t265141; });
if (truthy(({ const Value t265143 = ({ const bool t265142 = less(get(r4_110200, NM(126), SITE(172699)), Value(0.0), 2); !t265142 ? Value(t265142) : get(m3_110203, NM(1155), SITE(172700)); }); !truthy(t265143) ? t265143 : Value((std::fabs(num(get(r4_110200, NM(2877), SITE(172701)))) > 5.0)); }))) {
(void)({ const double t265145 = ({ Value t265144 = get(r4_110200, NM(1091), SITE(172702)); Jmin(num(t265144), num(add(t_110202, Value(long4_110213)))); }); set(r4_110200, NM(1091), Value(t265145), SITE(172703)); t265145; });
}
Value chat2_110214 = ({ const Value t265147 = get(self, NM(4087), SITE(172704)); const Value t265148 = get(r4_110200, NM(296), SITE(172705)); Value t265146 = element(t265147, t265148); if (!truthy(t265146)) { t265146 = made(SHAPE(1398), {Value(0.0), Value((-99.0))}); put(t265147, t265148, t265146); } t265146; });
if (((num(t_110202) - num(get(chat2_110214, NM(174), SITE(172706)))) > 50.0)) {
(void)({ const double t265149 = 0.0; set(chat2_110214, NM(126), Value(t265149), SITE(172707)); t265149; });
}
({ const Value t265150 = chat2_110214; const Value t265152 = get(t265150, NM(126), SITE(172708)); const double t265153 = (num(t265152) + 1.0); set(t265150, NM(126), Value(t265153), SITE(172709)); t265153; });
(void)({ const Value t265154 = t_110202; set(chat2_110214, NM(174), t265154, SITE(172710)); t265154; });
if (truthy(({ const Value t265159 = get(m3_110203, NM(4102), SITE(172711)); !truthy(t265159) ? t265159 : Value(({ Value t265158 = ({ const Value t265155 = self; invoke(t265155, NM(1391), SITE(172712), nullptr, uint32_t(0)); }); less(t265158, Value(({ Value t265157 = get(m3_110203, NM(4102), SITE(172713)); (num(t265157) * std::exp(({ double t265156 = (-(num(get(chat2_110214, NM(126), SITE(172714))) - 1.0)); (t265156 / (truthy(get(m3_110203, NM(425), SITE(172715))) ? 4.0 : 7.0)); }))); })), 0); })); }))) {
{
Value o_110222 = ({ const Value t265160 = get(self, NM(779), SITE(172716)); ({ const Value t265161[] = {Value(function(w19069, "", 1, {r4_110200, t_110202, Value(long4_110213)}, 2))}; invoke(t265160, NM(70), SITE(172717), t265161, uint32_t(1)); }); });
if (truthy(lengthOf(o_110222, SITE(172718)))) {
{
Value q2_110224 = element(o_110222, double(i32(({ Value t265163 = ({ const Value t265162 = self; invoke(t265162, NM(1391), SITE(172719), nullptr, uint32_t(0)); }); (num(t265163) * num(lengthOf(o_110222, SITE(172720)))); })) | i32(0.0)));
(void)({ const double t265165 = (1.0 + double(i32((2.0 * num(({ const Value t265164 = self; invoke(t265164, NM(1391), SITE(172721), nullptr, uint32_t(0)); })))) | i32(0.0))); set(q2_110224, NM(126), Value(t265165), SITE(172722)); t265165; });
(void)({ const Value t265171 = ({ Value t265170 = ({ Value t265168 = add(add(t_110202, Value((long4_110213 * (truthy(get(m3_110203, NM(425), SITE(172724))) ? (0.5 + (0.6 * num(({ const Value t265166 = self; invoke(t265166, NM(1391), SITE(172723), nullptr, uint32_t(0)); })))) : 1.0)))), Value(0.4)); add(t265168, Value((2.6 * num(({ const Value t265167 = self; invoke(t265167, NM(1391), SITE(172725), nullptr, uint32_t(0)); }))))); }); add(t265170, Value((std::fabs(({ Value t265169 = get(q2_110224, NM(7), SITE(172726)); (num(t265169) - num(get(r4_110200, NM(7), SITE(172727)))); })) / 343.0))); }); set(q2_110224, NM(113), t265171, SITE(172728)); t265171; });
}
} else {
if (truthy(({ const Value t265176 = ({ const Value t265174 = get(m3_110203, NM(425), SITE(172729)); !truthy(t265174) ? t265174 : Value(less(lengthOf(({ const Value t265172 = get(self, NM(779), SITE(172730)); ({ const Value t265173[] = {Value(function(w19070, "", 1, {r4_110200}, 2))}; invoke(t265172, NM(70), SITE(172731), t265173, uint32_t(1)); }); }), SITE(172732)), Value(2.0), 0)); }); !truthy(t265176) ? t265176 : Value(less(({ const Value t265175 = self; invoke(t265175, NM(1391), SITE(172733), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
(void)({ const Value t265177 = self; ({ const Value t265178[] = {get(r4_110200, NM(296), SITE(172734)), Value(((long4_110213 + 1.0) + (3.0 * num(({ const Value t265179 = self; invoke(t265179, NM(1391), SITE(172735), nullptr, uint32_t(0)); })))))}; invoke(t265177, NM(17), SITE(172736), t265178, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// function 161236
Value w19119(const Call& c) { (void)c;   const Value log_110411 = c.fn->held_()[0];  Value e_110423 = c[0]; 
return ({ const Value t265827[] = {({ Obj* t265828 = object(2); t265828->put(NM(4123), Value(true)); copyInto(t265828, e_110423); Value{t265828}; })}; call(log_110411, undefined, t265827, uint32_t(1)); });
}
// recall 161654
Value w19162(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_110596 = c[0]; 
(void)({ const Value t266526 = get(self, NM(4121), SITE(173999)); ({ const Value t266527[] = {k_110596}; invoke(t266526, NM(2), SITE(174000), t266527, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(4121), SITE(174001)), SITE(174002)), Value(2.0), 1)) {
(void)({ const Value t266528 = get(self, NM(4121), SITE(174003)); invoke(t266528, NM(224), SITE(174004), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 162051
Value w19200(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_110771 = c[0]; 
return Value(({ Value t267162 = get(element(get(self, NM(4120), SITE(174663)), q2_110771), NM(104), SITE(174664)); equal(t267162, get(self, NM(104), SITE(174665))); }));
}
// constructor 162338
Value w19225(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_110903 = c[0]; Value t267529 = c[1]; if (t267529.undef()) t267529 = Value(function(w19226, "clock8", 0, {}, 2)); Value clock8_110904 = t267529; 
(void)({ const Value t267530 = host5_110903; set(self, NM(140), t267530, SITE(174985)); t267530; });
(void)({ const Value t267531 = clock8_110904; set(self, NM(2227), t267531, SITE(174986)); t267531; });
(void)({ const double t267532 = 1.0; set(self, NM(677), Value(t267532), SITE(174987)); t267532; });
(void)({ const double t267533 = 1.0; set(self, NM(2550), Value(t267533), SITE(174988)); t267533; });
(void)({ const double t267534 = 0.0; set(self, NM(967), Value(t267534), SITE(174989)); t267534; });
(void)({ const Value t267535 = null; set(self, NM(100), t267535, SITE(174990)); t267535; });
(void)({ const Value t267536 = null; set(self, NM(219), t267536, SITE(174991)); t267536; });
(void)({ const double t267537 = (chance() * 3000.0); set(self, NM(516), Value(t267537), SITE(174992)); t267537; });
(void)({ const double t267538 = 0.0; set(self, NM(1691), Value(t267538), SITE(174993)); t267538; });
return self;
}
// function 162558
Value w19253(const Call& c) { (void)c;     Value r4_110992 = c[0]; 
return (truthy(get(r4_110992, NM(1336), SITE(175266))) ? ({ const Value t267814 = r4_110992; invoke(t267814, NM(1337), SITE(175265), nullptr, uint32_t(0)); }) : Value(object()));
}
// busy 162771
Value w19312(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t268243 = ({ const Value t268242 = global(NM(218), SITE(175571)); invoke(t268242, NM(219), SITE(175572), nullptr, uint32_t(0)); }); less(t268243, get(self, NM(1151), SITE(175573)), 0); }));
}
// function 165860
Value w19628(const Call& c) { (void)c;     Value k_112698 = c[0]; 
return Value((equal(k_112698, TX(3003)) || equal(k_112698, TX(286))));
}
// rival 166363
Value w19657(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_112888 = c[0]; Value n3_112889 = c[1]; 
Value k_112890 = ({ const Value t272994[] = {get(f3_112888, NM(532), SITE(179781))}; call(G.bodyOf_127, undefined, t272994, uint32_t(1)); }); Value A3_112891 = ({ const Value t272995 = element(G.ART2_708, k_112890); truthy(t272995) ? t272995 : element(G.ART2_708, 21.0); });
Value coat3_112892 = ({ const Value t272998 = get(f3_112888, NM(1232), SITE(179782)); truthy(t272998) ? t272998 : ({ const Value t272996[] = {k_112890, ({ double t272997 = (num(n3_112889) * 3.0); add(Value(t272997), get(f3_112888, NM(532), SITE(179783))); })}; call(G.other_387, undefined, t272996, uint32_t(2)); }); });
return made(SHAPE(2710), {Value(true), k_112890, add(Value(G.IDS_5524), n3_112889), Value(1.0), Value(true), get(f3_112888, NM(91), SITE(179784)), coat3_112892, get(coat3_112892, NM(186), SITE(179785)), lengthOf(A3_112891, SITE(179786)), Value(0.0), Value(0.0), get(f3_112888, NM(103), SITE(179787)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t273002 = ({ Value t273000; t273000 = ({ const Value t273001 = element(G.CAN_1714, k_112890); if (t273001.none()) goto L272999; element(t273001, 0.0); }); L272999: t273000; }); truthy(t273002) ? t273002 : Value(150.0); }), Value((num(({ const Value t273006 = ({ Value t273004; t273004 = ({ const Value t273005 = element(G.CAN_1714, k_112890); if (t273005.none()) goto L273003; element(t273005, 1.0); }); L273003: t273004; }); truthy(t273006) ? t273006 : Value(220.0); })) / 3.6)), Value(true)});
}
// wedge2 168644
Value w19858(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_113697 = c.fn->held_()[0]; const Value soft9_113722 = c.fn->held_()[1];  Value X_113863 = c[0]; Value y2_113864 = c[1]; 
return f19855((truthy(get(self, NM(1266), SITE(184158))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(12.4), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})})), X_113863, y2_113864, x_113697, soft9_113722);
}
// function 169300
Value w19924(const Call& c) { (void)c;      
return TX(14821);
}
// menu 170071
Value w20012(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_114472 = c[0]; Value dt_114473 = c[1]; Value first4_114474 = c[2]; 
Value x_114476 = ({ const Value t278336 = element(get(p_114472, NM(4299), SITE(185422)), 0.0); !t278336.none() ? t278336 : Value(0.0); }); Value y_114477 = ({ const Value t278337 = element(get(p_114472, NM(4299), SITE(185423)), 1.0); !t278337.none() ? t278337 : Value(0.0); }); Value dir_114478 = ((f20013(Value(12.0), p_114472) || less(y_114477, Value((-0.6)), 0)) ? TX(286) : ((f20013(Value(13.0), p_114472) || less(y_114477, Value(0.6), 1)) ? TX(3003) : ((f20013(Value(14.0), p_114472) || less(x_114476, Value((-0.6)), 0)) ? TX(13) : ((f20013(Value(15.0), p_114472) || less(x_114476, Value(0.6), 1)) ? TX(9) : null)))); Value m3_114479 = ({ const Value t278338 = get(self, NM(302), SITE(185424)); truthy(t278338) ? t278338 : Value(object()); }); Value n3_114480 = made(SHAPE(2781), {Value(f20013(({ const Value t278339 = self; invoke(t278339, NM(2176), SITE(185425), nullptr, uint32_t(0)); }), p_114472)), Value(f20013(({ const Value t278340 = self; invoke(t278340, NM(1291), SITE(185426), nullptr, uint32_t(0)); }), p_114472)), Value(f20013(Value(4.0), p_114472)), Value(f20013(Value(5.0), p_114472)), Value((f20013(Value(9.0), p_114472) || f20013(Value(8.0), p_114472))), dir_114478});
if (truthy(first4_114474)) {
{
(void)({ const Value t278341 = made(SHAPE(2781), {Value(true), Value(true), Value(true), Value(true), Value(true), dir_114478}); set(self, NM(302), t278341, SITE(185427)); t278341; });
(void)({ const double t278342 = 0.38; set(self, NM(4292), Value(t278342), SITE(185428)); t278342; });
return undefined;
}
}
if (truthy(({ const Value t278343 = dir_114478; !truthy(t278343) ? t278343 : Value(!equal(dir_114478, get(m3_114479, NM(370), SITE(185429)))); }))) {
{
(void)({ const Value t278344 = get(self, NM(140), SITE(185430)); ({ const Value t278345[] = {dir_114478}; invoke(t278344, NM(4305), SITE(185431), t278345, uint32_t(1)); }); });
(void)({ const double t278346 = 0.38; set(self, NM(4292), Value(t278346), SITE(185432)); t278346; });
}
} else {
if (truthy(({ const Value t278351 = dir_114478; !truthy(t278351) ? t278351 : Value((({ const Value t278347 = self; const Value t278349 = get(t278347, NM(4292), SITE(185433)); const double t278350 = (num(t278349) - num(dt_114473)); set(t278347, NM(4292), Value(t278350), SITE(185434)); t278350; }) < 0.0)); }))) {
{
(void)({ const Value t278352 = get(self, NM(140), SITE(185435)); ({ const Value t278353[] = {dir_114478}; invoke(t278352, NM(4305), SITE(185436), t278353, uint32_t(1)); }); });
(void)({ const double t278354 = 0.09; set(self, NM(4292), Value(t278354), SITE(185437)); t278354; });
}
}
}
if (truthy(({ const Value t278355 = get(n3_114480, NM(2176), SITE(185438)); !truthy(t278355) ? t278355 : Value(!truthy(get(m3_114479, NM(2176), SITE(185439)))); }))) {
(void)({ const Value t278356 = get(self, NM(140), SITE(185440)); invoke(t278356, NM(2065), SITE(185441), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t278357 = get(n3_114480, NM(1291), SITE(185442)); !truthy(t278357) ? t278357 : Value(!truthy(get(m3_114479, NM(1291), SITE(185443)))); }))) {
(void)({ const Value t278358 = get(self, NM(140), SITE(185444)); invoke(t278358, NM(158), SITE(185445), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t278359 = get(n3_114480, NM(117), SITE(185446)); !truthy(t278359) ? t278359 : Value(!truthy(get(m3_114479, NM(117), SITE(185447)))); }))) {
(void)({ const Value t278360 = get(self, NM(140), SITE(185448)); ({ const Value t278361[] = {Value((-1.0))}; invoke(t278360, NM(2140), SITE(185449), t278361, uint32_t(1)); }); });
}
if (truthy(({ const Value t278362 = get(n3_114480, NM(61), SITE(185450)); !truthy(t278362) ? t278362 : Value(!truthy(get(m3_114479, NM(61), SITE(185451)))); }))) {
(void)({ const Value t278363 = get(self, NM(140), SITE(185452)); ({ const Value t278364[] = {Value(1.0)}; invoke(t278363, NM(2140), SITE(185453), t278364, uint32_t(1)); }); });
}
if (truthy(({ const Value t278365 = get(n3_114480, NM(76), SITE(185454)); !truthy(t278365) ? t278365 : Value(!truthy(get(m3_114479, NM(76), SITE(185455)))); }))) {
(void)({ const Value t278366 = get(self, NM(140), SITE(185456)); invoke(t278366, NM(1148), SITE(185457), nullptr, uint32_t(0)); });
}
Value s2_114481 = ({ const Value t278367 = element(get(p_114472, NM(4299), SITE(185458)), 3.0); !t278367.none() ? t278367 : Value(0.0); });
if ((std::fabs(num(s2_114481)) > 0.2)) {
(void)({ Value t278369; t278369 = ({ const Value t278370 = get(self, NM(140), SITE(185459)); const Value t278371 = get(t278370, NM(4306), SITE(185460)); if (t278371.none()) goto L278368; ({ const Value t278372[] = {Value((((num(s2_114481) * std::fabs(num(s2_114481))) * num(dt_114473)) * 1100.0))}; call(t278371, t278370, t278372, uint32_t(1)); }); }); L278368: t278369; });
}
(void)({ const Value t278373 = n3_114480; set(self, NM(302), t278373, SITE(185461)); t278373; });
return undefined;
}
// room 170421
Value w20035(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_114565 = c[0]; Value ahead3_114566 = c[1]; 
Value n3_114567 = Value(9.0);
{ Value k_114568 = ({ const Value t278669 = self; ({ const Value t278670[] = {x_114565}; invoke(t278669, NM(152), SITE(185679), t278670, uint32_t(1)); }); }); Value e_114569 = ({ const Value t278671 = self; ({ const Value t278672[] = {add(x_114565, ahead3_114566)}; invoke(t278671, NM(152), SITE(185680), t278672, uint32_t(1)); }); });
for (; less(k_114568, e_114569, 2); (k_114568 = Value((num(k_114568) + 1.0)))) {
if (({ Value t278674 = ({ Value t278673 = get(self, NM(659), SITE(185681)); element(t278673, k_114568); }); less(t278674, n3_114567, 0); })) {
(void)(n3_114567 = ({ Value t278675 = get(self, NM(659), SITE(185682)); element(t278675, k_114568); }));
}
} }
return n3_114567;
}
// take 170785
Value w20053(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value age2_114702 = c[0]; Value q2_114703 = c[1]; 
(void)f5539(self, age2_114702, q2_114703);
(void)({ const Value t279114 = get(q2_114703, NM(0), SITE(186158)); set(self, NM(4316), t279114, SITE(186159)); t279114; });
(void)({ const Value t279115 = get(q2_114703, NM(858), SITE(186160)); set(self, NM(4317), t279115, SITE(186161)); t279115; });
(void)({ Value t279117 = get(self, NM(302), SITE(186163)); ({ const Value t279116 = get(q2_114703, NM(38), SITE(186162)); set(t279117, NM(38), t279116, SITE(186164)); t279116; }); });
(void)({ const Value t279118 = get(q2_114703, NM(2027), SITE(186165)); set(self, NM(2027), t279118, SITE(186166)); t279118; });
(void)({ const Value t279119 = get(q2_114703, NM(392), SITE(186167)); set(self, NM(392), t279119, SITE(186168)); t279119; });
(void)({ const Value t279120 = get(q2_114703, NM(2034), SITE(186169)); set(self, NM(2034), t279120, SITE(186170)); t279120; });
return undefined;
}
// log 172171
Value w20182(const Call& c) { (void)c;     Value x_114998 = c[0]; Value k_114999 = c[1]; 
return glue({TX(15182), (equal(k_114999, TX(15165)) ? TX(15183) : TX(15184)), (truthy(get(get(x_114998, NM(116), SITE(187212)), NM(765), SITE(187213))) ? TX(15185) : TX(2))});
}
// lines 172229
Value w20199(const Call& c) { Globals& G = *now_; (void)c;     Value x_115013 = c[0]; 
return listed({listed({TX(2), TX(15247)}), listed({TX(3235), TX(15248), TX(577)}), listed({TX(248), TX(15249)}), listed({TX(3235), TX(15250), TX(577)}), listed({TX(3235), (truthy(({ const Value t279945[] = {x_115013}; call(G.signed_5696, undefined, t279945, uint32_t(1)); })) ? TX(15251) : TX(15252)), TX(15253)}), listed({TX(3235), TX(15254), TX(15255)}), listed({TX(3235), TX(15256), TX(590)})});
}
// none 172335
Value w20233(const Call& c) { (void)c;      
return TX(15399);
}
// tease 172483
Value w20282(const Call& c) { (void)c;      
return TX(15566);
}
// night9 172834
Value w20380(const Call& c) { (void)c;     Value x_115188 = c[0]; 
return Value(equal(({ Value t280084; t280084 = ({ const Value t280085 = get(get(x_115188, NM(103), SITE(187509)), NM(2212), SITE(187510)); if (t280085.none()) goto L280083; get(t280085, NM(101), SITE(187511)); }); L280083: t280084; }), TX(3239)));
}
// lines 173089
Value w20402(const Call& c) { (void)c;     Value q2_115212 = c[0]; 
return listed({listed({TX(2), TX(15901)}), listed({TX(15116), TX(15902)}), listed({TX(15116), (truthy(get(get(q2_115212, NM(116), SITE(187540)), NM(2229), SITE(187541))) ? TX(15903) : TX(15904))})});
}
// mixPace 173685
Value w20477(const Call& c) { (void)c;     Value car3_115357 = c[0]; 
return Value((!truthy(get(car3_115357, NM(845), SITE(187661))) ? 1.0 : (!truthy(get(get(car3_115357, NM(845), SITE(187659)), NM(1336), SITE(187660))) ? 1.004 : (equal(get(get(car3_115357, NM(845), SITE(187657)), NM(152), SITE(187658)), TX(15140)) ? 0.994 : 1.002))));
}
// beats 173782
Value w20511(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115426 = c[0]; Value x_115427 = c[1]; Value y_115428 = c[2]; Value bracket_115429 = c[3]; 
return (truthy(get(({ const Value t280445[] = {({ const Value t280446[] = {s2_115426, x_115427, Value(2.0), made(SHAPE(2822), {bracket_115429})}; call(G.theirRun_8290, undefined, t280446, uint32_t(4)); }), ({ const Value t280447[] = {s2_115426, y_115428, Value(2.0), made(SHAPE(2822), {bracket_115429})}; call(G.theirRun_8290, undefined, t280447, uint32_t(4)); }), made(SHAPE(2822), {bracket_115429})}; call(G.decide_8289, undefined, t280445, uint32_t(3)); }), NM(154), SITE(187758))) ? x_115427 : y_115428);
}
// quick 174204
Value w20581(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115539 = c[0]; 
Value c2_115540 = element(get(s2_115539, NM(1516), SITE(187915)), 0.0);
if (!truthy(c2_115540)) {
return ({ const Value t280665 = G.GOALS_5913; ({ const Value t280666[] = {s2_115539}; invoke(t280665, NM(233), SITE(187916), t280666, uint32_t(1)); }); });
}
Value t_115541 = ({ const Value t280667[] = {Value((({ Value t280669 = ({ const Value t280668[] = {c2_115540}; call(G.expected_5846, undefined, t280668, uint32_t(1)); }); Jmin(num(t280669), f5779(c2_115540, undefined, undefined)); }) * 0.985))}; call(G.r2_5735, undefined, t280667, uint32_t(1)); });
return made(SHAPE(2830), {TX(3503), get(c2_115540, NM(532), SITE(187917)), t_115541, Value(1.0), glue({TX(15953), ({ const Value t280670[] = {t_115541}; call(G.sec5_5740, undefined, t280670, uint32_t(1)); }), TX(15954), ({ const Value t280671[] = {get(c2_115540, NM(532), SITE(187918))}; call(G.ours2_5758, undefined, t280671, uint32_t(1)); })})});
}
// function 174283
Value w20655(const Call& c) { (void)c;     Value x_115592 = c[0]; 
return Value(!truthy(get(x_115592, NM(833), SITE(188004))));
}
// function 174488
Value w20693(const Call& c) { (void)c;   const Value l_115654 = c.fn->held_()[0];  Value x_115660 = c[0]; 
return Value(!equal(x_115660, l_115654));
}
// function 174822
Value w20729(const Call& c) { (void)c;   const Value keep4_115789 = c.fn->held_()[0];  Value c2_115793 = c[0]; 
return ({ const Value t281500 = get(c2_115793, NM(2337), SITE(188510)); truthy(t281500) ? t281500 : Value((equal(c2_115793, keep4_115789) && (f5778(keep4_115789) < 1500.0))); });
}
// weekSum 175220
Value w20779(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115914 = c[0]; 
Value n3_115915 = get(f5855(s2_115914), NM(2283), SITE(188949));
return ({ const Value t282016 = listed({listed({TX(3916), Value((num(n3_115915) * num(({ const Value t282013[] = {s2_115914}; call(G.shiftPay_5851, undefined, t282013, uint32_t(1)); }))))}), listed({TX(3354), Value((truthy(get(s2_115914, NM(2190), SITE(188953))) ? (-Jround(({ Value t282015 = get(get(s2_115914, NM(2190), SITE(188950)), NM(12), SITE(188951)); Jmin(num(t282015), num(({ const Value t282014[] = {get(s2_115914, NM(2190), SITE(188952))}; call(G.weekly_5940, undefined, t282014, uint32_t(1)); }))); }))) : 0.0))}), listed({TX(3881), Value(((-20.0) * Jmax(0.0, (num(lengthOf(get(s2_115914, NM(1516), SITE(188954)), SITE(188955))) - 1.0))))})}); ({ const Value t282017[] = {Value(function(w20780, "", 1, {}, 2))}; invoke(t282016, NM(70), SITE(188956), t282017, uint32_t(1)); }); });
}
// function 176438
Value w20881(const Call& c) { Globals& G = *now_; (void)c;     Value q2_116139 = c[0]; 
return ({ const Value t282789[] = {q2_116139}; call(G.sec5_5740, undefined, t282789, uint32_t(1)); });
}
// par 176597
Value w20995(const Call& c) { Globals& G = *now_; (void)c;     Value i_116335 = c[0]; 
return element(get(element(G.T5_5754, i_116335), NM(2022), SITE(190642)), 2.0);
}
// function 176616
Value w21004(const Call& c) { (void)c;   const Value n3_116353 = c.fn->held_()[0];  Value x_116354 = c[0]; 
return Value(!equal(get(x_116354, NM(126), SITE(190662)), n3_116353));
}
// land 176727
Value w21035(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value v_116422 = ({ Value t283871; t283871 = ({ const Value t283873 = get(({ const Value t283872 = get(self, NM(3871), SITE(190895)); invoke(t283872, NM(3865), SITE(190896), nullptr, uint32_t(0)); }), NM(76), SITE(190897)); if (t283873.none()) goto L283870; get(t283873, NM(104), SITE(190898)); }); L283870: t283871; }); Value l_116423 = ({ const Value t283876 = element(G.LANDS8_6010, v_116422); truthy(t283876) ? t283876 : ({ const Value t283874 = G.LANDS8_6010; ({ const Value t283875[] = {Value(function(w21036, "", 1, {v_116422}, 2))}; invoke(t283874, NM(208), SITE(190899), t283875, uint32_t(1)); }); }); });
return ({ const Value t283877[] = {({ const Value t283881 = ({ Value t283879; t283879 = ({ const Value t283880 = l_116423; if (t283880.none()) goto L283878; get(t283880, NM(80), SITE(190900)); }); L283878: t283879; }); !t283881.none() ? t283881 : v_116422; })}; call(G.landOf3_5885, undefined, t283877, uint32_t(1)); });
}
// host 178265
Value w21230(const Call& c) { Globals& G = *now_; (void)c;      
return G.host_6089;
}
// function 178294
Value w21250(const Call& c) { (void)c;   const Value x_116900 = c.fn->held_()[0]; const Value d_116901 = c.fn->held_()[1];  Value p_116902 = c[0]; 
return ({ const Value t285133 = p_116902; ({ const Value t285134[] = {Value((num(x_116900) - (num(d_116901) * 0.78))), Value(0.0), Value(function(w21251, "", 1, {}, 2)), Value(0.0), d_116901, Value(1.0)}; invoke(t285133, NM(638), SITE(192323), t285134, uint32_t(6)); }); });
}
// stove 178518
Value w21267(const Call& c) { Globals& G = *now_; (void)c;     Value p_116944 = c[0]; Value t_116945 = c[1]; Value t285248 = c[2]; if (t285248.undef()) t285248 = Value(object()); Value s2_116946 = t285248; 
double f3_116947 = (0.7 + ({ double t285249 = (0.3 * std::sin((num(t_116945) * 7.0))); (t285249 * std::sin((num(t_116945) * 4.3))); }));
(void)({ const Value t285250 = p_116944; ({ const Value t285251[] = {Value(0.21), Value(0.3), Value(0.55)}; invoke(t285250, NM(239), SITE(192390), t285251, uint32_t(3)); }); });
for (Walk t285252(listed({Value(0.07), Value(0.35)})); t285252.next();) { Value a2_116948 = t285252.now();
(void)({ const Value t285253 = p_116944; ({ const Value t285254[] = {listed({listed({a2_116948, Value(0.0)}), listed({add(a2_116948, Value((less(a2_116948, Value(0.2), 0) ? 0.03 : (-0.03)))), Value(0.1)})}), G.IRON_6101, Value(0.035)}; invoke(t285253, NM(117), SITE(192391), t285254, uint32_t(3)); }); });
}
(void)({ const Value t285255 = p_116944; ({ const Value t285256[] = {Value(0.05), Value(0.09), Value(0.32), Value(0.06), G.IRON_6101}; invoke(t285255, NM(61), SITE(192392), t285256, uint32_t(5)); }); });
(void)({ const Value t285257 = p_116944; ({ const Value t285258[] = {TX(16829), ({ const Value t285259 = p_116944; ({ const Value t285260[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(16830)}), listed({Value(0.35), TX(16831)}), listed({Value(1.0), TX(5597)})}; invoke(t285259, NM(127), SITE(192393), t285260, uint32_t(7)); }); })}; invoke(t285257, NM(473), SITE(192394), t285258, uint32_t(2)); }); });
(void)({ const Value t285261 = p_116944; ({ const Value t285262[] = {Value(0.03), Value(0.6), Value(0.36), Value(0.04), TX(16832)}; invoke(t285261, NM(61), SITE(192395), t285262, uint32_t(5)); }); });
(void)({ const Value t285263 = p_116944; ({ const Value t285264[] = {Value(0.06), Value(0.64), Value(0.3), Value(0.1), TX(5789)}; invoke(t285263, NM(61), SITE(192396), t285264, uint32_t(5)); }); });
(void)({ const Value t285265 = p_116944; ({ const Value t285266[] = {Value(0.0), Value(0.7), Value(0.42), Value(0.04), TX(16833)}; invoke(t285265, NM(61), SITE(192397), t285266, uint32_t(5)); }); });
(void)({ const Value t285267 = p_116944; ({ const Value t285268[] = {Value(0.13), Value(0.27), Value(0.16), Value(0.17), TX(16834), Value(1.0), Value(0.02)}; invoke(t285267, NM(61), SITE(192398), t285268, uint32_t(7)); }); });
{ double n3_116949 = 0.0;
for (; (n3_116949 < 4.0); (n3_116949 = (n3_116949 + 1.0))) {
(void)({ const Value t285270 = p_116944; ({ const Value t285271[] = {Value((0.145 + (n3_116949 * 0.034))), Value(0.29), Value(0.022), Value(0.13), glue({TX(348), Value(double(i32((130.0 + (60.0 * f3_116947))) | i32(0.0))), TX(16835), Value((0.6 + (0.4 * f3_116947))), TX(22)}), Value(0.0)}; invoke(t285270, NM(61), SITE(192399), t285271, uint32_t(6)); }); });
} }
(void)({ const Value t285272 = p_116944; ({ const Value t285273[] = {Value(0.31), Value(0.35), Value(0.012), G.BRASS_6098}; invoke(t285272, NM(171), SITE(192400), t285273, uint32_t(4)); }); });
(void)({ const Value t285274 = p_116944; ({ const Value t285275[] = {listed({listed({Value(0.1), Value(0.54)}), listed({Value(0.32), Value(0.54)})}), TX(4367), Value(0.008)}; invoke(t285274, NM(117), SITE(192401), t285275, uint32_t(3)); }); });
(void)({ const Value t285276 = p_116944; ({ const Value t285277[] = {Value(0.21), Value(0.34), Value(0.5), listed({Value(255.0), Value(140.0), Value(60.0)}), Value((0.26 * f3_116947))}; invoke(t285276, NM(470), SITE(192402), t285277, uint32_t(5)); }); });
return undefined;
}
// function 178920
Value w21294(const Call& c) { Globals& G = *now_; (void)c;   const Value R6_117037 = c.fn->held_()[0]; const double deck4_117035 = num(c.fn->held_()[1]);  Value p3_117040 = c[0]; 
return ({ const Value t285558[] = {p3_117040, R6_117037, Value(deck4_117035), Value(0.0)}; call(G.posts2_6122, undefined, t285558, uint32_t(4)); });
}
// dim 179564
Value w21462(const Call& c) { Globals& G = *now_; (void)c;   const Value lamps4_117346 = c.fn->held_()[0]; const Value d_117347 = c.fn->held_()[1]; const Value dusk5_117348 = c.fn->held_()[2];  Value c2_117350 = c[0]; Value t286307 = c[1]; if (t286307.undef()) t286307 = Value(1.0); Value a2_117351 = t286307; 
return ({ const Value t286308[] = {({ const Value t286310 = (equal(Value(kindOf(c2_117350)), TX(495)) ? ({ const Value t286309[] = {c2_117350}; call(G.hex13_6161, undefined, t286309, uint32_t(1)); }) : c2_117350); ({ const Value t286311[] = {Value(function(w21463, "", 2, {lamps4_117346, d_117347, dusk5_117348}, 2))}; invoke(t286310, NM(16), SITE(193128), t286311, uint32_t(1)); }); }), a2_117351}; call(G.css11_6160, undefined, t286308, uint32_t(2)); });
}
// door3 180857
Value w21583(const Call& c) { (void)c;     Value P15_117666 = c[0]; 
return Value((num(get(P15_117666, NM(12), SITE(193846))) - 0.5));
}
// lying4 181633
Value w21734(const Call& c) { Globals& G = *now_; (void)c;     Value d_118058 = c[0]; 
return (equal(get(d_118058, NM(152), SITE(194522)), TX(769)) ? made(SHAPE(2972), {Value(G.CHIN_6245), Value(true)}) : (equal(get(d_118058, NM(152), SITE(194521)), TX(4700)) ? made(SHAPE(2973), {Value(G.UP_6248)}) : ({ const Value t288353[] = {d_118058}; call(G.low7_6246, undefined, t288353, uint32_t(1)); })));
}
// baked 181839
Value w21756(const Call& c) { (void)c;     Value p_118124 = c[0]; Value x_118125 = c[1]; Value y_118126 = c[2]; Value t_118127 = c[3]; 
return ({ const Value t288478 = p_118124; ({ const Value t288479[] = {x_118125, y_118126, Value(function(w21757, "", 1, {t_118127}, 2))}; invoke(t288478, NM(638), SITE(194587), t288479, uint32_t(3)); }); });
}
// function 182169
Value w21770(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_118164 = c.fn->held_()[0]; const Value col_118167 = c.fn->held_()[1]; const Value to2_118165 = c.fn->held_()[2]; const Value y_118166 = c.fn->held_()[3];  Value p_118168 = c[0]; 
double hx7_118169 = (num(({ Value t288538 = get(m3_118164, NM(7), SITE(194622)); add(t288538, Value(({ Value t288537 = ({ Value t288535 = element(get(get(m3_118164, NM(887), SITE(194623)), NM(329), SITE(194624)), 0.0); add(t288535, Value((std::sin(((num(get(get(m3_118164, NM(887), SITE(194625)), NM(245), SITE(194626))) * 0.6) + 0.04)) * 0.52))); }); (num(t288537) * num(({ const Value t288536 = get(m3_118164, NM(152), SITE(194627)); truthy(t288536) ? t288536 : Value(1.0); }))); }))); })) - 0.02); double hy2_118170 = (num(({ double t288541 = ({ double t288540 = (num(({ const Value t288539 = get(m3_118164, NM(888), SITE(194628)); truthy(t288539) ? t288539 : Value(0.9); })) - 0.02); (t288540 + (std::cos(((num(get(get(m3_118164, NM(887), SITE(194629)), NM(245), SITE(194630))) * 0.6) + 0.04)) * 0.52)); }); add(Value(t288541), element(get(get(m3_118164, NM(887), SITE(194631)), NM(329), SITE(194632)), 1.0)); })) - 0.09); Value X_118171 = get(p_118168, NM(7), SITE(194633));
for (Walk t288542(listed({listed({G.INK4_2423, Value(0.028)}), listed({col_118167, Value(0.016)})})); t288542.next();) { const Value t288543 = listOf(t288542.now()); Value c2_118172 = element(t288543, 0.0); Value w_118173 = element(t288543, 1.0);
{
(void)({ const Value t288544 = c2_118172; set(X_118171, NM(289), t288544, SITE(194634)); t288544; });
(void)({ const Value t288547 = ({ const Value t288545 = p_118168; ({ const Value t288546[] = {w_118173}; invoke(t288545, NM(4), SITE(194635), t288546, uint32_t(1)); }); }); set(X_118171, NM(290), t288547, SITE(194636)); t288547; });
(void)({ const Value t288548 = X_118171; invoke(t288548, NM(119), SITE(194637), nullptr, uint32_t(0)); });
(void)({ const Value t288549 = X_118171; ({ const Value t288550[] = {Value(hx7_118169), Value(hy2_118170)}; invoke(t288549, NM(326), SITE(194638), t288550, uint32_t(2)); }); });
(void)({ const Value t288551 = X_118171; ({ const Value t288552[] = {Value((hx7_118169 - 0.1)), Value(0.25), Value((num(get(m3_118164, NM(7), SITE(194639))) - 0.15)), Value(0.02), Value((num(get(m3_118164, NM(7), SITE(194640))) - 0.7)), Value(0.012)}; invoke(t288551, NM(338), SITE(194641), t288552, uint32_t(6)); }); });
(void)({ const Value t288553 = X_118171; ({ const Value t288554[] = {Value((num(get(m3_118164, NM(7), SITE(194642))) - 1.4)), Value(0.0), add(to2_118165, Value(0.5)), Value(0.02), to2_118165, y_118166}; invoke(t288553, NM(338), SITE(194643), t288554, uint32_t(6)); }); });
(void)({ const Value t288555 = X_118171; invoke(t288555, NM(291), SITE(194644), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 183076
Value w21814(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118277 = c[0]; 
return ({ const Value t288699[] = {p2_118277, Value(0.14), TX(4387)}; call(G.spanner_2461, undefined, t288699, uint32_t(3)); });
}
// at 183292
Value w21883(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118474 = c.fn->held_()[0];  Value t_118475 = c[0]; 
return made(SHAPE(2952), {({ const Value t289204 = w_118474; ({ const Value t289205[] = {t_118475}; invoke(t289204, NM(81), SITE(195157), t289205, uint32_t(1)); }); }), made(SHAPE(3003), {Value((0.06 * (1.0 - num(({ const Value t289206[] = {t_118475, Value(2.0), Value(3.0)}; call(G.S40_6309, undefined, t289206, uint32_t(3)); })))))})});
}
// at 183307
Value w21887(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118488 = c.fn->held_()[0]; const double x_118487 = num(c.fn->held_()[1]); const double d_118486 = num(c.fn->held_()[2]); const Value G23_118485 = c.fn->held_()[3]; const Value t0_118489 = c.fn->held_()[4];  Value t_118490 = c[0]; 
Value m3_118491 = ({ const Value t289252 = w_118488; ({ const Value t289253[] = {t_118490}; invoke(t289252, NM(81), SITE(195196), t289253, uint32_t(1)); }); });
if (equal(get(m3_118491, NM(361), SITE(195197)), TX(4670))) {
(void)f6116(m3_118491, Value((x_118487 - (d_118486 * 0.5))), get(G23_118485, NM(2419), SITE(195198)), undefined);
}
return made(SHAPE(2994), {m3_118491, made(SHAPE(3004), {Value(({ Value t289256 = ({ const Value t289254[] = {t_118490, Value(0.2), Value(0.8)}; call(G.S40_6309, undefined, t289254, uint32_t(3)); }); (num(t289256) * (1.0 - num(({ const Value t289255[] = {t_118490, Value((num(get(w_118488, NM(174), SITE(195199))) - 1.4)), Value((num(get(w_118488, NM(174), SITE(195200))) - 0.7))}; call(G.S40_6309, undefined, t289255, uint32_t(3)); })))); })), Value((truthy(({ const Value t289257[] = {t_118490, Value((num(t0_118489) - 0.5)), add(t0_118489, Value(4.0))}; call(G.on10_6310, undefined, t289257, uint32_t(3)); })) ? (0.005 * std::sin((num(t_118490) * 77.0))) : 0.0))})});
}
// function 183836
Value w21966(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(global(NM(5), SITE(195631)), NM(1167), SITE(195632)))) {
(void)({ const Value t289747 = self; invoke(t289747, NM(4424), SITE(195633), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 184109
Value w22002(const Call& c) { (void)c;      
return Value(0.22);
}
// function 184419
Value w22054(const Call& c) { (void)c;     Value a2_118904 = c[0]; Value b_118905 = c[1]; 
return Value(({ double t290714 = ({ Value t290713 = ({ Value t290712 = get(a2_118904, NM(7), SITE(196591)); add(t290712, Value((num(get(a2_118904, NM(4), SITE(196592))) / 2.0))); }); (num(t290713) - num(get(b_118905, NM(7), SITE(196593)))); }); (t290714 - (num(get(b_118905, NM(4), SITE(196594))) / 2.0)); }));
}
// load 184794
Value w22117(const Call& c) { (void)c;   const Value app_119136 = c.fn->held_()[0];   
return ({ const Value t291453 = get(app_119136, NM(1645), SITE(197325)); ({ const Value t291454[] = {TX(1592), Value(object())}; invoke(t291453, NM(75), SITE(197326), t291454, uint32_t(2)); }); });
}
// function 185111
Value w22188(const Call& c) { (void)c;   const Value c2_119294 = c.fn->held_()[0];  Value p_119308 = c[0]; 
Value G23_119309 = get(c2_119294, NM(678), SITE(197751));
for (Walk t291906(listed({get(G23_119309, NM(158), SITE(197752)), get(G23_119309, NM(149), SITE(197753))})); t291906.next();) { Value w_119310 = t291906.now();
{ double n3_119311 = 0.0;
for (; (n3_119311 < 22.0); (n3_119311 = (n3_119311 + 1.0))) {
{
double a2_119312 = ({ double t291910 = ({ Value t291908 = get(w_119310, NM(7), SITE(197754)); (num(t291908) - (num(get(w_119310, NM(61), SITE(197755))) * 1.15)); }); (t291910 + ((({ double t291909 = n3_119311; (t291909 * num(get(w_119310, NM(61), SITE(197756)))); }) * 2.3) / 21.0)); }); double h4_119313 = (0.1 + (0.16 * std::fabs(std::sin((n3_119311 * 7.3)))));
(void)({ const Value t291911 = p_119308; ({ const Value t291912[] = {listed({listed({Value(a2_119312), Value(0.0)}), listed({Value((a2_119312 + (0.03 * std::sin((n3_119311 * 5.0))))), Value(h4_119313)})}), (truthy(Jmod(n3_119311, 3.0)) ? TX(17361) : TX(17362)), Value(0.012)}; invoke(t291911, NM(117), SITE(197757), t291912, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// engine 185633
Value w22267(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_119485 = c.fn->held_()[0];  Value on14_119486 = c[0]; 
(void)({ const Value t292357 = ({ const Value t292356 = get(self, NM(2377), SITE(198110)); truthy(t292356) ? t292356 : on14_119486; }); set(self, NM(2377), t292357, SITE(198111)); t292357; });
(void)({ Value t292359; t292359 = ({ const Value t292360 = get(self, NM(3871), SITE(198112)); const Value t292361 = get(t292360, NM(2198), SITE(198113)); if (t292361.none()) goto L292358; ({ const Value t292362[] = {(truthy(on14_119486) ? ({ const Value t292368 = ({ const Value t292367 = ({ Value t292364; t292364 = ({ const Value t292365 = q2_119485; const Value t292366 = get(t292365, NM(2511), SITE(198114)); if (t292366.none()) goto L292363; call(t292366, t292365, nullptr, uint32_t(0)); }); L292363: t292364; }); truthy(t292367) ? t292367 : get(get(self, NM(116), SITE(198115)), NM(2511), SITE(198116)); }); truthy(t292368) ? t292368 : null; }) : null)}; call(t292361, t292360, t292362, uint32_t(1)); }); }); L292358: t292359; });
return undefined;
}
// function 186166
Value w22344(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_119834 = c.fn->held_()[0];  Value a2_119839 = c[0]; Value n3_119840 = c[1]; 
Value o_119841 = ({ const Value t293102 = G.lot3_6461; ({ const Value t293103[] = {c2_119834, n3_119840}; invoke(t293102, NM(220), SITE(198494), t293103, uint32_t(2)); }); });
return (less(o_119841, Value(0.01), 0) ? Value(array()) : listed({listed({a2_119839, Value(3.6), Value(2.6), Value(2.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(o_119841)))}), listed({Value((num(a2_119839) - 0.3)), Value(0.7), Value(3.0), Value(1.9), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.78 * num(o_119841)))}), listed({a2_119839, Value((-0.6)), Value(2.7), Value(0.75), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.6 * num(o_119841)))})}));
}
// function 186391
Value w22372(const Call& c) { (void)c;     Value p2_119959 = c[0]; 
(void)({ const Value t293488 = p2_119959; ({ const Value t293489[] = {Value(6.24), Value(0.96), Value(0.5), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.75)}; invoke(t293488, NM(470), SITE(198740), t293489, uint32_t(5)); }); });
(void)({ const Value t293490 = p2_119959; ({ const Value t293491[] = {Value(7.2), Value(0.8), Value(1.3), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.2), Value(0.5)}; invoke(t293490, NM(470), SITE(198741), t293491, uint32_t(6)); }); });
(void)({ const Value t293492 = p2_119959; ({ const Value t293493[] = {Value(0.03), Value(0.87), Value(0.28), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.55)}; invoke(t293492, NM(470), SITE(198742), t293493, uint32_t(5)); }); });
return undefined;
}
// wake 186554
Value w22395(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_120009 = c[0]; 
(void)({ const Value t293648 = self; invoke(t293648, NM(2349), SITE(198864), nullptr, uint32_t(0)); });
(void)({ const Value t293650 = ({ const Value t293649 = id_120009; set(self, NM(1294), t293649, SITE(198865)); t293649; }); set(self, NM(220), t293650, SITE(198866)); t293650; });
(void)({ const Value t293656 = (truthy(get(self, NM(757), SITE(198869))) ? element(G.END_6486, id_120009) : (equal(({ const Value t293655 = ({ Value t293652; t293652 = ({ const Value t293653 = get(self, NM(3871), SITE(198867)); const Value t293654 = get(t293653, NM(2584), SITE(198868)); if (t293654.none()) goto L293651; call(t293654, t293653, nullptr, uint32_t(0)); }); L293651: t293652; }); !t293655.none() ? t293655 : Value(2.0); }), Value(1.0)) ? element(G.SHORT7_6487, id_120009) : Value(0.0))); set(self, NM(174), t293656, SITE(198870)); t293656; });
(void)({ const Value t293659 = ({ const Value t293657 = element(G.CUES_6491, id_120009); ({ const Value t293658[] = {Value(function(w22396, "", 1, {self}, 2))}; invoke(t293657, NM(686), SITE(198871), t293658, uint32_t(1)); }); }); set(self, NM(4040), t293659, SITE(198872)); t293659; });
if (less(get(self, NM(4040), SITE(198873)), Value(0.0), 0)) {
(void)({ const double t293660 = 99.0; set(self, NM(4040), Value(t293660), SITE(198874)); t293660; });
}
(void)({ const Value t293662 = ({ const Value t293661 = get(self, NM(757), SITE(198875)); !truthy(t293661) ? t293661 : Value(equal(id_120009, TX(3346))); }); set(self, NM(563), t293662, SITE(198876)); t293662; });
(void)({ const Value t293663 = (truthy(get(self, NM(563), SITE(198877))) ? Value((G.START5_6448 + 0.4)) : null); set(self, NM(4452), t293663, SITE(198878)); t293663; });
(void)({ const double t293664 = (truthy(get(self, NM(563), SITE(198879))) ? 9.0 : 0.0); set(self, NM(2377), Value(t293664), SITE(198880)); t293664; });
(void)({ const double t293665 = 0.0; set(self, NM(1576), Value(t293665), SITE(198881)); t293665; });
(void)({ const bool t293666 = true; set(self, NM(1398), Value(t293666), SITE(198882)); t293666; });
if (equal(id_120009, TX(3346))) {
{
(void)({ const Value t293671 = (truthy(({ Value t293668; t293668 = ({ const Value t293669 = get(get(self, NM(3871), SITE(198883)), NM(1148), SITE(198884)); if (t293669.none()) goto L293667; ({ const Value t293670[] = {get(get(get(self, NM(473), SITE(198885)), NM(2282), SITE(198886)), NM(2511), SITE(198887))}; invoke(t293669, NM(137), SITE(198888), t293670, uint32_t(1)); }); }); L293667: t293668; })) ? made(SHAPE(613), {Value(false)}) : null); set(self, NM(2149), t293671, SITE(198889)); t293671; });
}
}
(void)({ const Value t293672 = self; ({ const Value t293673[] = {id_120009}; invoke(t293672, NM(233), SITE(198890), t293673, uint32_t(1)); }); });
(void)({ const Value t293674 = self; invoke(t293674, NM(2184), SITE(198891), nullptr, uint32_t(0)); });
return undefined;
}
// bake 187642
Value w22527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t295201 = listOf(({ const Value t295199 = self; ({ const Value t295200[] = {Value(G.HIGH12_6509), Value(G.LOW15_6510)}; invoke(t295199, NM(2810), SITE(200225), t295200, uint32_t(2)); }); })); Value b_120604 = element(t295201, 0.0); Value l_120605 = element(t295201, 1.0); Value d_120606 = element(t295201, 2.0); Value k_120607 = get(self, NM(152), SITE(200226)); Value x_120608 = ({ const Value t295202 = b_120604; ({ const Value t295203[] = {TX(20)}; invoke(t295202, NM(43), SITE(200227), t295203, uint32_t(1)); }); }); Value p_120609 = ({ const Value t295204[] = {x_120608, k_120607}; construct(G.Pen6_6500, t295204, uint32_t(2)); });
(void)({ const bool t295205 = true; set(p_120609, NM(285), Value(t295205), SITE(200228)); t295205; });
(void)({ const Value t295206 = self; ({ const Value t295207[] = {x_120608, b_120604, d_120606}; invoke(t295206, NM(568), SITE(200229), t295207, uint32_t(3)); }); });
(void)({ const Value t295208 = p_120609; ({ const Value t295209[] = {Value(0.0), get(self, NM(368), SITE(200230)), Value(function(w22528, "", 1, {x_120608, k_120607, self}, 2))}; invoke(t295208, NM(81), SITE(200231), t295209, uint32_t(3)); }); });
Value y_120610 = ({ const Value t295210 = l_120605; ({ const Value t295211[] = {TX(20)}; invoke(t295210, NM(43), SITE(200232), t295211, uint32_t(1)); }); });
(void)({ const Value t295212 = TX(17735); set(y_120610, NM(27), t295212, SITE(200233)); t295212; });
(void)({ const Value t295213 = y_120610; ({ const Value t295214[] = {Value(0.0), Value(0.0), get(l_120605, NM(29), SITE(200234)), get(l_120605, NM(42), SITE(200235))}; invoke(t295213, NM(46), SITE(200236), t295214, uint32_t(4)); }); });
(void)({ const Value t295215 = TX(750); set(y_120610, NM(468), t295215, SITE(200237)); t295215; });
(void)({ double t295216 = (num(get(l_120605, NM(29), SITE(200238))) * 0.62); double t295217 = (num(get(l_120605, NM(42), SITE(200239))) * 0.3); double t295218 = (num(get(l_120605, NM(29), SITE(200240))) * 0.8); double t295219 = (num(get(l_120605, NM(42), SITE(200241))) * 1.25); f2046(y_120610, Value(t295216), Value(t295217), Value(t295218), Value(t295219), listed({Value(255.0), Value(216.0), Value(162.0)}), Value(0.58)); });
(void)({ double t295220 = (num(get(l_120605, NM(29), SITE(200242))) * 0.72); double t295221 = (num(get(l_120605, NM(42), SITE(200243))) * 0.3); double t295222 = (num(get(l_120605, NM(29), SITE(200244))) * 0.45); double t295223 = (num(get(l_120605, NM(42), SITE(200245))) * 0.9); f2046(y_120610, Value(t295220), Value(t295221), Value(t295222), Value(t295223), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.2)); });
(void)({ double t295224 = (num(get(l_120605, NM(29), SITE(200246))) * 0.12); double t295225 = (num(get(l_120605, NM(42), SITE(200247))) * 0.75); double t295226 = (num(get(l_120605, NM(29), SITE(200248))) * 0.3); double t295227 = (num(get(l_120605, NM(42), SITE(200249))) * 0.6); f2046(y_120610, Value(t295224), Value(t295225), Value(t295226), Value(t295227), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.26)); });
return undefined;
}
// block7 188272
Value w22616(const Call& c) { Globals& G = *now_; (void)c;     Value p_121009 = c[0]; Value a2_121010 = c[1]; Value w_121011 = c[2]; Value h4_121012 = c[3]; Value c2_121013 = c[4]; Value t296129 = c[5]; if (t296129.undef()) t296129 = TX(948); Value line10_121014 = t296129; Value t296130 = c[6]; if (t296130.undef()) t296130 = Value(0.2); Value bh_121015 = t296130; Value t296131 = c[7]; if (t296131.undef()) t296131 = Value(0.42); Value bw_121016 = t296131; 
(void)({ const Value t296132 = p_121009; ({ const Value t296133[] = {a2_121010, Value(0.0), w_121011, h4_121012, c2_121013, Value(0.0)}; invoke(t296132, NM(61), SITE(200820), t296133, uint32_t(6)); }); });
{ double r4_121017 = 0.0;
for (; less(Value((r4_121017 * num(bh_121015))), h4_121012, 0); (r4_121017 = (r4_121017 + 1.0))) {
{
(void)({ const Value t296135 = p_121009; ({ const Value t296136[] = {listed({listed({a2_121010, Value((r4_121017 * num(bh_121015)))}), listed({add(a2_121010, w_121011), Value((r4_121017 * num(bh_121015)))})}), line10_121014, Value(0.008)}; invoke(t296135, NM(117), SITE(200821), t296136, uint32_t(3)); }); });
{ double q2_121018 = 0.0;
for (; less(Value((q2_121018 * num(bw_121016))), w_121011, 0); (q2_121018 = (q2_121018 + 1.0))) {
{
Value x_121019 = ({ Value t296138 = add(a2_121010, Value((q2_121018 * num(bw_121016)))); add(t296138, Value((truthy(double(i32(r4_121017) & i32(1.0))) ? (num(bw_121016) / 2.0) : 0.0))); });
if (less(x_121019, add(a2_121010, w_121011), 0)) {
(void)({ const Value t296139 = p_121009; ({ const Value t296140[] = {listed({listed({x_121019, Value((r4_121017 * num(bh_121015)))}), listed({x_121019, Value(Jmin(num(h4_121012), num(add(Value((r4_121017 * num(bh_121015))), bh_121015))))})}), line10_121014, Value(0.008)}; invoke(t296139, NM(117), SITE(200822), t296140, uint32_t(3)); }); });
}
if (less(({ const Value t296141[] = {Value(r4_121017), Value(q2_121018), Value(7.0)}; call(G.hash_268, undefined, t296141, uint32_t(3)); }), Value(0.3), 0)) {
(void)({ const Value t296142 = p_121009; ({ const Value t296143[] = {x_121019, Value((r4_121017 * num(bh_121015))), Value(Jmin(num(bw_121016), (num(add(a2_121010, w_121011)) - num(x_121019)))), Value(Jmin(num(bh_121015), (num(h4_121012) - (r4_121017 * num(bh_121015))))), (less(({ const Value t296144[] = {Value(r4_121017), Value(q2_121018), Value(8.0)}; call(G.hash_268, undefined, t296144, uint32_t(3)); }), Value(0.5), 0) ? TX(17819) : TX(4326)), Value(0.0)}; invoke(t296142, NM(61), SITE(200823), t296143, uint32_t(6)); }); });
}
}
} }
}
} }
return undefined;
}
// function 188631
Value w22659(const Call& c) { Globals& G = *now_; (void)c;   const double f3_121184 = num(c.fn->held_()[0]);  Value p2_121185 = c[0]; 
(void)({ const Value t296640 = p2_121185; ({ const Value t296641[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.5), TX(17918), G.INK21_6549, Value(0.004)}; invoke(t296640, NM(61), SITE(201022), t296641, uint32_t(7)); }); });
(void)({ const Value t296642 = p2_121185; ({ const Value t296643[] = {Value(0.25), Value(0.27), Value(function(w22660, "", 1, {}, 2))}; invoke(t296642, NM(638), SITE(201023), t296643, uint32_t(3)); }); });
(void)({ const Value t296644 = p2_121185; ({ const Value t296645[] = {Value(0.05), Value(0.2), Value(0.4), Value(0.22), TX(1842), G.INK21_6549}; invoke(t296644, NM(61), SITE(201024), t296645, uint32_t(6)); }); });
(void)({ const Value t296646 = p2_121185; ({ const Value t296647[] = {Value(0.25), Value(0.21), Value(function(w22662, "", 1, {}, 2)), Value(0.0), Value(0.3), Value(0.3)}; invoke(t296646, NM(638), SITE(201025), t296647, uint32_t(6)); }); });
(void)({ const Value t296648[] = {p2_121185, Value(0.05), Value(0.16), Value(0.4), Value(3.0)}; call(G.lines6_6583, undefined, t296648, uint32_t(5)); });
{ double i_121188 = 0.0;
for (; (i_121188 < 8.0); (i_121188 = (i_121188 + 1.0))) {
if ((!(i_121188 == 2.0) && !(i_121188 == 5.0))) {
(void)({ const Value t296650 = p2_121185; ({ const Value t296651[] = {Value((0.0 + (i_121188 * 0.0625))), Value(0.0), Value(function(w22663, "", 1, {}, 2)), Value((f3_121184 * num(add(Value(0.6), ({ const Value t296652[] = {Value(i_121188), Value(5.0)}; call(G.hash_268, undefined, t296652, uint32_t(2)); })))))}; invoke(t296650, NM(638), SITE(201026), t296651, uint32_t(4)); }); });
}
} }
(void)({ const Value t296653 = p2_121185; ({ const Value t296654[] = {Value(0.25), Value(0.485), Value(0.014), TX(17830), G.INK21_6549, Value(0.004)}; invoke(t296653, NM(171), SITE(201027), t296654, uint32_t(6)); }); });
return undefined;
}
// function 189007
Value w22726(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121342 = c.fn->held_()[0]; const bool up6_121344 = truthy(c.fn->held_()[1]);  Value p2_121347 = c[0]; 
(void)({ const Value t297042 = p2_121347; ({ const Value t297043[] = {Value(0.3), Value(0.42), Value(0.5), Value(0.05)}; invoke(t297042, NM(239), SITE(201201), t297043, uint32_t(4)); }); });
bool sits2_121348 = (less(t_121342, Value(4.3), 1) && less(t_121342, Value(7.0), 0));
if (sits2_121348) {
(void)({ const Value t297044 = p2_121347; ({ const Value t297045[] = {Value(0.62), Value(0.03), Value(function(w22727, "", 1, {t_121342}, 2)), Value(0.0), Value(1.05), Value((1.05 * num(({ const Value t297046[] = {Value(0.62), Value(1.0), Value(({ Value t297049 = ({ const Value t297047[] = {t_121342, Value(4.3), Value(4.6)}; call(G.st5_6506, undefined, t297047, uint32_t(3)); }); (num(t297049) * (1.0 - num(({ const Value t297048[] = {t_121342, Value(6.75), Value(7.0)}; call(G.st5_6506, undefined, t297048, uint32_t(3)); })))); }))}; call(G.mix37_6551, undefined, t297046, uint32_t(3)); }))))}; invoke(t297044, NM(638), SITE(201202), t297045, uint32_t(6)); }); });
} else {
(void)({ const Value t297050[] = {p2_121347, made(SHAPE(3111), {t_121342, (up6_121344 ? TX(286) : Value(0.0)), Value((up6_121344 ? 1.0 : 0.0)), Value(((up6_121344 || (less(t_121342, Value(7.4), 1) && less(t_121342, Value(8.2), 0))) ? 1.0 : 0.0)), Value((up6_121344 ? 1.0 : 0.0)), Value((less(t_121342, Value(2.6), 0) ? (0.5 * Jmax(0.0, num(({ const Value t297051[] = {Value((num(t_121342) * 2.4))}; call(G.sin10_6554, undefined, t297051, uint32_t(1)); })))) : (up6_121344 ? 0.0 : (0.35 * (1.0 - num(({ const Value t297052[] = {t_121342, Value(8.4), Value(9.2)}; call(G.st5_6506, undefined, t297052, uint32_t(3)); })))))))})}; call(G.dog_2477, undefined, t297050, uint32_t(2)); });
}
return undefined;
}
// flagline 189955
Value w22849(const Call& c) { Globals& G = *now_; (void)c;     Value p_121723 = c[0]; Value a2_121724 = c[1]; Value y02_121725 = c[2]; Value y12_121726 = c[3]; 
{ double i_121727 = 0.0;
for (; (i_121727 < 6.0); (i_121727 = (i_121727 + 1.0))) {
(void)({ const Value t298027 = p_121723; ({ const Value t298028[] = {listed({listed({add(a2_121724, Value((truthy(double(i32(i_121727) & i32(1.0))) ? 0.0 : 0.09))), ({ const Value t298029[] = {y02_121725, y12_121726, Value((i_121727 / 6.0))}; call(G.mix38_6606, undefined, t298029, uint32_t(3)); })}), listed({({ Value t298030 = add(a2_121724, Value(0.09)); add(t298030, Value((truthy(double(i32(i_121727) & i32(1.0))) ? 0.0 : 0.09))); }), ({ const Value t298031[] = {y02_121725, y12_121726, Value((i_121727 / 6.0))}; call(G.mix38_6606, undefined, t298031, uint32_t(3)); })}), listed({({ Value t298032 = add(a2_121724, Value(0.09)); add(t298032, Value((truthy(double(i32(i_121727) & i32(1.0))) ? 0.0 : 0.09))); }), ({ const Value t298033[] = {y02_121725, y12_121726, Value(((i_121727 + 1.0) / 6.0))}; call(G.mix38_6606, undefined, t298033, uint32_t(3)); })}), listed({add(a2_121724, Value((truthy(double(i32(i_121727) & i32(1.0))) ? 0.0 : 0.09))), ({ const Value t298034[] = {y02_121725, y12_121726, Value(((i_121727 + 1.0) / 6.0))}; call(G.mix38_6606, undefined, t298034, uint32_t(3)); })})}), TX(18115), Value(0.0)}; invoke(t298027, NM(124), SITE(201655), t298028, uint32_t(3)); }); });
} }
return undefined;
}
// live 190526
Value w22953(const Call& c) { (void)c;     Value p_122031 = c[0]; Value t_122032 = c[1]; Value q2_122033 = c[2]; 
(void)({ const Value t298883 = q2_122033; ({ const Value t298884[] = {p_122031, t_122032, TX(2650), Value(2.35), made(SHAPE(636), {TX(636)})}; invoke(t298883, NM(2205), SITE(202063), t298884, uint32_t(5)); }); });
(void)({ const Value t298885 = q2_122033; ({ const Value t298886[] = {p_122031, t_122032, TX(3235), Value(3.05), (equal(get(q2_122033, NM(1137), SITE(202064)), TX(3059)) ? made(SHAPE(3147), {Value((-1.0)), TX(636), Value(1.0), TX(1142)}) : made(SHAPE(3148), {Value((-1.0)), TX(1239), TX(1142), TX(1239), Value(1.0)}))}; invoke(t298885, NM(2205), SITE(202065), t298886, uint32_t(5)); }); });
(void)({ const Value t298887 = q2_122033; ({ const Value t298888[] = {p_122031, t_122032, TX(14952), Value(4.9), made(SHAPE(1574), {Value((-1.0)), TX(1399)})}; invoke(t298887, NM(2205), SITE(202066), t298888, uint32_t(5)); }); });
return undefined;
}
// function 191339
Value w23096(const Call& c) { Globals& G = *now_; (void)c;     Value p_122411 = c[0]; Value w_122412 = c[1]; Value h4_122413 = c[2]; 
(void)({ const Value t299954 = p_122411; ({ const Value t299955[] = {Value((-0.1)), Value((-0.1)), add(w_122412, Value(0.2)), add(h4_122413, Value(0.2)), TX(18238), Value(0.0)}; invoke(t299954, NM(61), SITE(202531), t299955, uint32_t(6)); }); });
for (Walk t299956(listed({Value(0.12), Value(0.56)})); t299956.next();) { Value a2_122414 = t299956.now();
(void)({ const Value t299957 = p_122411; ({ const Value t299958[] = {a2_122414, Value((num(h4_122413) * 0.42)), Value(0.34), h4_122413, TX(18447), G.INK22_6604, Value(0.01), Value(0.003)}; invoke(t299957, NM(61), SITE(202532), t299958, uint32_t(8)); }); });
}
(void)({ const Value t299959 = p_122411; ({ const Value t299960[] = {Value((-0.1)), Value((-0.1)), add(w_122412, Value(0.2)), Value((num(h4_122413) * 0.4)), ({ const Value t299961 = p_122411; ({ const Value t299962[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_122413) * 0.3)), listed({Value(0.0), TX(18337)}), listed({Value(1.0), TX(18448)})}; invoke(t299961, NM(127), SITE(202533), t299962, uint32_t(6)); }); }), G.INK22_6604}; invoke(t299959, NM(61), SITE(202534), t299960, uint32_t(6)); }); });
(void)({ const Value t299963 = p_122411; ({ const Value t299964[] = {listed({listed({Value((-0.1)), Value((num(h4_122413) * 0.1))}), listed({add(w_122412, Value(0.1)), Value((num(h4_122413) * 0.1))}), listed({add(w_122412, Value(0.1)), Value((num(h4_122413) * 0.17))}), listed({Value((-0.1)), Value((num(h4_122413) * 0.17))})}), TX(18449), Value(0.0)}; invoke(t299963, NM(124), SITE(202535), t299964, uint32_t(3)); }); });
return undefined;
}
// function 191449
Value w23115(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122482 = c[0]; 
(void)({ const Value t300162 = p2_122482; ({ const Value t300163[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.045), TX(17735), G.INK22_6604, Value(0.004)}; invoke(t300162, NM(472), SITE(202625), t300163, uint32_t(7)); }); });
(void)({ const Value t300164 = p2_122482; ({ const Value t300165[] = {TX(18484), TX(17735), G.INK22_6604, Value(0.004)}; invoke(t300164, NM(473), SITE(202626), t300165, uint32_t(4)); }); });
(void)({ const Value t300166 = p2_122482; ({ const Value t300167[] = {Value((-0.148)), Value(0.012), Value(0.297), Value(0.036), TX(4033), Value(0.0)}; invoke(t300166, NM(61), SITE(202627), t300167, uint32_t(6)); }); });
return undefined;
}
// function 191536
Value w23135(const Call& c) { Globals& G = *now_; (void)c;     Value p_122543 = c[0]; Value w_122544 = c[1]; Value h4_122545 = c[2]; Value q3_122546 = c[3]; 
(void)({ const Value t300319[] = {p_122543, w_122544, h4_122545, ({ Obj* t300320 = object(4); copyInto(t300320, G.NIGHTFIELD_6646); t300320->put(NM(8), Value(0.62)); t300320->put(NM(152), Value(0.34)); t300320->put(NM(670), Value(0.0)); Value{t300320}; })}; call(G.FAR15_6656, undefined, t300319, uint32_t(4)); });
Value f3_122547 = ({ const Value t300324 = ({ Value t300322; t300322 = ({ const Value t300323 = get(q3_122546, NM(267), SITE(202698)); if (t300323.none()) goto L300321; get(t300323, NM(116), SITE(202699)); }); L300321: t300322; }); truthy(t300324) ? t300324 : Value(object()); });
(void)({ const Value t300325[] = {p_122543, w_122544, Value((num(h4_122545) * 0.5)), TX(18505), TX(18506), Value(110.0), Value(0.2)}; call(G.grass2_6612, undefined, t300325, uint32_t(7)); });
if (truthy(get(f3_122547, NM(100), SITE(202700)))) {
{
(void)({ const Value t300326[] = {p_122543, Value((-0.1)), Value(0.5), Value((num(h4_122545) * 0.34)), Value(object())}; call(G.rail2_6617, undefined, t300326, uint32_t(5)); });
(void)({ const Value t300327 = p_122543; ({ const Value t300328[] = {glue({TX(18507), Value(((num(h4_122545) * 0.34) + 0.34)), TX(18508), Value(((num(h4_122545) * 0.34) + 0.2)), TX(18509), Value(((num(h4_122545) * 0.34) + 0.34)), TX(1828), Value(((num(h4_122545) * 0.34) + 0.64)), TX(18508), Value(((num(h4_122545) * 0.34) + 0.5)), TX(4739), Value(((num(h4_122545) * 0.34) + 0.64)), TX(4008)}), ({ const Value t300329 = p_122543; ({ const Value t300330[] = {Value(0.0), Value(((num(h4_122545) * 0.34) + 0.2)), Value(0.0), Value(((num(h4_122545) * 0.34) + 0.64)), listed({Value(0.0), TX(5024)}), listed({Value(0.45), TX(5025)}), listed({Value(1.0), TX(1831)})}; invoke(t300329, NM(127), SITE(202701), t300330, uint32_t(7)); }); }), G.INK22_6604, Value(0.004)}; invoke(t300327, NM(473), SITE(202702), t300328, uint32_t(4)); }); });
(void)({ const Value t300331[] = {p_122543, Value(1.5), Value(2.1), Value((num(h4_122545) * 0.34)), Value(object())}; call(G.rail2_6617, undefined, t300331, uint32_t(5)); });
}
} else {
{
(void)({ const Value t300332[] = {p_122543, Value((-0.1)), Value(0.4), Value((num(h4_122545) * 0.34)), made(SHAPE(1195), {Value(1.0)})}; call(G.rail2_6617, undefined, t300332, uint32_t(5)); });
(void)({ const Value t300333 = p_122543; ({ const Value t300334[] = {Value(0.4), Value(((num(h4_122545) * 0.34) + 0.5)), Value(function(w23136, "", 1, {}, 2)), Value((-0.8))}; invoke(t300333, NM(638), SITE(202703), t300334, uint32_t(4)); }); });
(void)({ const Value t300335[] = {p_122543, Value(1.72), Value(2.1), Value((num(h4_122545) * 0.34)), made(SHAPE(1195), {Value(1.0)})}; call(G.rail2_6617, undefined, t300335, uint32_t(5)); });
}
}
return undefined;
}
// wrist 191564
Value w23140(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122562 = c[0]; 
return ({ const Value t300358[] = {Value(0.86), Value(0.0), Value(function(w23141, "", 3, {}, 2)), made(SHAPE(3183), {listed({Value(92.0), Value(98.0), Value(120.0)}), listed({listed({Value(0.44), Value(0.28), Value(0.42), Value(0.34), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(1.0), TX(5022), Value((-18.0)), Value(0.1), Value(0.9)})}), Value(function(w23143, "live", 3, {}, 2))})}; call(G.FLAT3_6647, undefined, t300358, uint32_t(4)); });
}
// function 191683
Value w23169(const Call& c) { Globals& G = *now_; (void)c;     Value p_122646 = c[0]; Value w_122647 = c[1]; Value h4_122648 = c[2]; 
(void)({ const Value t300551[] = {p_122646, w_122647, h4_122648, TX(18325), TX(18326)}; call(G.night10_6568, undefined, t300551, uint32_t(5)); });
for (Walk t300552(listed({listed({Value(0.12), TX(18329)}), listed({Value(1.42), TX(18330)})})); t300552.next();) { const Value t300553 = listOf(t300552.now()); Value a2_122649 = element(t300553, 0.0); Value c2_122650 = element(t300553, 1.0);
{
(void)({ const Value t300554 = p_122646; ({ const Value t300555[] = {Value((num(a2_122649) - 0.3)), Value((num(h4_122648) * 0.2)), Value(0.72), Value((num(h4_122648) * 0.4)), c2_122650}; invoke(t300554, NM(61), SITE(202811), t300555, uint32_t(5)); }); });
(void)({ const Value t300556 = p_122646; ({ const Value t300557[] = {listed({listed({Value((num(a2_122649) - 0.4)), Value((num(h4_122648) * 0.6))}), listed({add(a2_122649, Value(0.5)), Value((num(h4_122648) * 0.6))}), listed({add(a2_122649, Value(0.36)), Value((num(h4_122648) * 0.74))}), listed({Value((num(a2_122649) - 0.26)), Value((num(h4_122648) * 0.74))})}), TX(18332)}; invoke(t300556, NM(124), SITE(202812), t300557, uint32_t(2)); }); });
(void)({ const Value t300558 = p_122646; ({ const Value t300559[] = {a2_122649, Value((num(h4_122648) * 0.2)), Value(0.16), Value((num(h4_122648) * 0.26)), TX(18295)}; invoke(t300558, NM(61), SITE(202813), t300559, uint32_t(5)); }); });
}
}
(void)({ const Value t300560 = p_122646; ({ const Value t300561[] = {Value((-0.1)), Value((-0.1)), add(w_122647, Value(0.2)), Value((num(h4_122648) * 0.32)), TX(18241), Value(0.0)}; invoke(t300560, NM(61), SITE(202814), t300561, uint32_t(6)); }); });
return undefined;
}
// function 191902
Value w23214(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122789 = c[0]; 
(void)({ const Value t300886 = p3_122789; ({ const Value t300887[] = {Value((-0.036)), Value((-0.008)), Value(0.07), Value(0.016), TX(18594), G.INK22_6604, Value(0.004), Value(0.0016)}; invoke(t300886, NM(61), SITE(202960), t300887, uint32_t(8)); }); });
(void)({ const Value t300888 = p3_122789; ({ const Value t300889[] = {Value((-0.026)), Value(0.0), Value(0.015), TX(18464), G.INK22_6604, Value(0.0016)}; invoke(t300888, NM(171), SITE(202961), t300889, uint32_t(6)); }); });
(void)({ const Value t300890 = p3_122789; ({ const Value t300891[] = {Value((-0.026)), Value(0.0), Value(0.006), TX(18463), Value(0.0)}; invoke(t300890, NM(171), SITE(202962), t300891, uint32_t(5)); }); });
(void)({ const Value t300892 = p3_122789; ({ const Value t300893[] = {Value(0.018), Value((-0.006)), Value(0.02), Value(0.012), TX(18595), G.INK22_6604, Value(0.002), Value(0.0012)}; invoke(t300892, NM(61), SITE(202963), t300893, uint32_t(8)); }); });
return undefined;
}
// line 192324
Value w23281(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_122989 = c[0]; 
(void)({ const Value t301494 = ({ const Value t301492 = get(self, NM(2338), SITE(203480)); ({ const Value t301493[] = {TX(18634)}; invoke(t301492, NM(2590), SITE(203481), t301493, uint32_t(1)); }); }); ({ const Value t301495[] = {Value(function(w23282, "", 1, {}, 2))}; invoke(t301494, NM(21), SITE(203482), t301495, uint32_t(1)); }); });
Value p_122990 = ({ const Value t301496 = global(NM(5), SITE(203483)); ({ const Value t301497[] = {TX(2593)}; invoke(t301496, NM(41), SITE(203484), t301497, uint32_t(1)); }); });
(void)({ const Value t301499 = glue({TX(5281), (truthy(element(q2_122989, 0.0)) ? (({ Value t301498 = element(q2_122989, 0.0); equal(t301498, get(self, NM(1313), SITE(203485))); }) ? TX(14329) : TX(2)) : (equal(element(q2_122989, 3.0), TX(16054)) ? TX(18635) : TX(18636)))}); set(p_122990, NM(2566), t301499, SITE(203486)); t301499; });
(void)({ const Value t301507 = glue({(truthy(({ const Value t301504 = element(q2_122989, 0.0); !truthy(t301504) ? t301504 : Value(({ Value t301503 = element(q2_122989, 0.0); !equal(t301503, get(self, NM(1313), SITE(203488))); })); })) ? glue({TX(14161), ({ const Value t301500 = self; ({ const Value t301501[] = {({ const Value t301502[] = {element(q2_122989, 0.0)}; call(G.NAME3_6672, undefined, t301502, uint32_t(1)); })}; invoke(t301500, NM(140), SITE(203487), t301501, uint32_t(1)); }); }), TX(6835)}) : TX(2)), ({ const Value t301505 = self; ({ const Value t301506[] = {element(q2_122989, 1.0)}; invoke(t301505, NM(140), SITE(203489), t301506, uint32_t(1)); }); })}); set(p_122990, NM(108), t301507, SITE(203490)); t301507; });
(void)({ const Value t301508 = get(self, NM(2338), SITE(203491)); ({ const Value t301509[] = {p_122990}; invoke(t301508, NM(2565), SITE(203492), t301509, uint32_t(1)); }); });
(void)({ const Value t301510 = element(q2_122989, 0.0); set(self, NM(1313), t301510, SITE(203493)); t301510; });
if (!truthy(get(self, NM(765), SITE(203494)))) {
(void)({ Value t301512; t301512 = ({ const Value t301513 = get(get(self, NM(3871), SITE(203495)), NM(2398), SITE(203496)); if (t301513.none()) goto L301511; ({ const Value t301514[] = {get(self, NM(80), SITE(203497)), element(q2_122989, 0.0), element(q2_122989, 1.0), get(self, NM(76), SITE(203498))}; invoke(t301513, NM(1182), SITE(203499), t301514, uint32_t(4)); }); }); L301511: t301512; });
}
(void)({ const Value t301515 = get(self, NM(1518), SITE(203500)); ({ const Value t301516[] = {element(q2_122989, 0.0), Value((1.0 + (num(lengthOf(element(q2_122989, 1.0), SITE(203501))) * 0.055)))}; invoke(t301515, NM(1182), SITE(203502), t301516, uint32_t(2)); }); });
if (truthy(({ const bool t301517 = !truthy(element(q2_122989, 0.0)); !t301517 ? Value(t301517) : element(q2_122989, 2.0); }))) {
(void)({ const Value t301518 = get(self, NM(1518), SITE(203503)); ({ const Value t301519[] = {element(q2_122989, 2.0)}; invoke(t301518, NM(1834), SITE(203504), t301519, uint32_t(1)); }); });
}
(void)({ Value t301521 = get(self, NM(2338), SITE(203507)); ({ const Value t301520 = get(get(self, NM(2338), SITE(203505)), NM(4475), SITE(203506)); set(t301521, NM(2587), t301520, SITE(203508)); t301520; }); });
return undefined;
}
// back 192404
Value w23292(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(203628)))) {
return Value(false);
}
if (truthy(({ const Value t301615 = get(self, NM(2251), SITE(203629)); !truthy(t301615) ? t301615 : lengthOf(get(self, NM(210), SITE(203630)), SITE(203631)); }))) {
(void)({ const Value t301616 = self; invoke(t301616, NM(292), SITE(203632), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t301617 = self; invoke(t301617, NM(1059), SITE(203633), nullptr, uint32_t(0)); });
}
return Value(true);
}
// function 192557
Value w23338(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_123132 = c.fn->held_()[0]; const Value v_123130 = c.fn->held_()[1]; const Value first4_123136 = c.fn->held_()[2];  Value q2_123144 = c[0]; 
return glue({TX(18725), (truthy(get(q2_123144, NM(1072), SITE(204026))) ? TX(1086) : TX(2)), TX(18726), (truthy(get(q2_123144, NM(143), SITE(204028))) ? TX(2921) : get(q2_123144, NM(1145), SITE(204027))), TX(2856), (truthy(get(q2_123144, NM(1072), SITE(204030))) ? TX(2625) : ({ const Value t302007[] = {get(q2_123144, NM(91), SITE(204029))}; call(h4_123132, undefined, t302007, uint32_t(1)); })), TX(2964), ({ const Value t302008[] = {(truthy(get(q2_123144, NM(1072), SITE(204033))) ? ({ const Value t302009[] = {get(v_123130, NM(532), SITE(204031))}; call(G.ours2_5758, undefined, t302009, uint32_t(1)); }) : get(q2_123144, NM(1146), SITE(204032)))}; call(h4_123132, undefined, t302008, uint32_t(1)); }), TX(18727), (truthy(get(q2_123144, NM(143), SITE(204039))) ? TX(2920) : (looseEqual(get(q2_123144, NM(507), SITE(204038)), null) ? TX(2) : (equal(get(q2_123144, NM(507), SITE(204037)), first4_123136) ? ({ const Value t302010[] = {get(q2_123144, NM(507), SITE(204034))}; call(G.clock6_6680, undefined, t302010, uint32_t(1)); }) : glue({TX(2974), ({ const Value t302011 = Value((num(get(q2_123144, NM(507), SITE(204035))) - num(first4_123136))); ({ const Value t302012[] = {Value(1.0)}; invoke(t302011, NM(437), SITE(204036), t302012, uint32_t(1)); }); })})))), TX(2857)});
}
// function 194028
Value w23680(const Call& c) { (void)c;     Value c2_124010 = c[0]; 
return get(c2_124010, NM(2191), SITE(206250));
}
// function 194059
Value w23685(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_124014 = c.fn->held_()[0];   
return ({ const Value t304687 = ({ const Value t304685 = l_124014; ({ const Value t304686[] = {Value(function(w23686, "", 1, {self}, 2))}; invoke(t304685, NM(16), SITE(206306), t304686, uint32_t(1)); }); }); ({ const Value t304688[] = {TX(2)}; invoke(t304687, NM(17), SITE(206307), t304688, uint32_t(1)); }); });
}
// function 194293
Value w23723(const Call& c) { (void)c;   const Value c2_124087 = c.fn->held_()[0];  Value b_124088 = c[0]; 
return Value(({ Value t304878 = get(b_124088, NM(532), SITE(206482)); equal(t304878, get(c2_124087, NM(532), SITE(206483))); }));
}
// welcome 194454
Value w23741(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S43_6792, NM(545), SITE(206569)), TX(52)) && !less(get(get(G.host4_6773, NM(219), SITE(206570)), NM(1913), SITE(206571)), Value(1.0), 3))) {
(void)({ const Value t304942 = G.pa_6774; ({ const Value t304943[] = {Value(1.0), Value(0.8), TX(19165), Value(0.35), TX(40), add(TX(2744), ({ const Value t304944[] = {get(G.S43_6792, NM(532), SITE(206572))}; call(G.engineOf_128, undefined, t304944, uint32_t(1)); }))}; invoke(t304942, NM(1182), SITE(206573), t304943, uint32_t(6)); }); });
}
return undefined;
}
// fitted 194571
Value w23750(const Call& c) { Globals& G = *now_; (void)c;     Value p_124109 = c[0]; Value cls_124110 = c[1]; 
bool bad_124111 = equal(cls_124110, TX(3031));
Value k_124112 = ({ Value t304963 = add(get(G.SAY_39, NM(4), SITE(206588)), cls_124110); add(t304963, get(p_124109, NM(109), SITE(206589))); });
if (equal(get(p_124109, NM(152), SITE(206590)), k_124112)) {
return undefined;
}
(void)({ const Value t304964 = k_124112; set(p_124109, NM(152), t304964, SITE(206591)); t304964; });
double z_124113 = (bad_124111 ? 17.0 : 15.0);
if (truthy(get(G.SAY_39, NM(4), SITE(206592)))) {
{
(void)({ Value t304966 = G.ruler2_6828; ({ const Value t304965 = add((bad_124111 ? TX(19167) : TX(13625)), TX(19168)); set(t304966, NM(26), t304965, SITE(206593)); t304965; }); });
(void)(z_124113 = Jmax((bad_124111 ? 14.0 : 12.5), ({ double t304970 = z_124113; Jmin(t304970, (std::floor(({ double t304969 = (30.0 * (num(get(G.SAY_39, NM(4), SITE(206594))) - (bad_124111 ? 28.0 : 4.0))); (t304969 / Jmax(1.0, num(get(({ const Value t304967 = G.ruler2_6828; ({ const Value t304968[] = {get(p_124109, NM(109), SITE(206595))}; invoke(t304967, NM(28), SITE(206596), t304968, uint32_t(1)); }); }), NM(29), SITE(206597))))); })) / 2.0)); })));
}
}
(void)({ const Value t304971 = get(p_124109, NM(22), SITE(206598)); ({ const Value t304972[] = {TX(19169), add(Value(z_124113), TX(8))}; invoke(t304971, NM(23), SITE(206599), t304972, uint32_t(2)); }); });
return undefined;
}
// aDown 195563
Value w23848(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.holdA_6946 = (truthy(call(G.off2_6944, undefined, nullptr, uint32_t(0))) ? 4.0 : ((equal(get(G.S43_6792, NM(1230), SITE(207352)), TX(52)) && equal(call(G.phase_6971, undefined, nullptr, uint32_t(0)), Value(0.0))) ? 1.0 : 3.0)));
if ((G.holdA_6946 == 4.0)) {
(void)({ const Value t305790[] = {Value(!less(get(get(G.host4_6773, NM(219), SITE(207353)), NM(449), SITE(207354)), Value(0.0), 1))}; call(G.power_6945, undefined, t305790, uint32_t(1)); });
}
if ((G.holdA_6946 == 1.0)) {
{
if ((equal(get(get(G.host4_6773, NM(219), SITE(207355)), NM(38), SITE(207356)), Value(0.0)) && less(call(G.boxNow_6875, undefined, nullptr, uint32_t(0)), Value(2.0), 0))) {
(void)({ const Value t305791 = G.host4_6773; ({ const Value t305792[] = {TX(5200), made(SHAPE(107), {Value(1.0)})}; invoke(t305791, NM(2539), SITE(207357), t305792, uint32_t(2)); }); });
}
(void)({ const Value t305793 = G.host4_6773; ({ const Value t305794[] = {TX(3010), made(SHAPE(1211), {Value(6.0), Value(1.0)})}; invoke(t305793, NM(2539), SITE(207358), t305794, uint32_t(2)); }); });
(void)({ const Value t305795 = G.pa_6774; ({ const Value t305796[] = {Value(0.0), Value(0.8), TX(14423)}; invoke(t305795, NM(1182), SITE(207359), t305796, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t305798 = (G.holdA_6946 == 3.0); !t305798 ? Value(t305798) : ({ const Value t305797[] = {get(G.host4_6773, NM(219), SITE(207360))}; call(G.isHand_6947, undefined, t305797, uint32_t(1)); }); }))) {
{
(void)(G.holdA_6946 = 5.0);
(void)call(G.handDown_6906, undefined, nullptr, uint32_t(0));
}
} else {
if ((((G.holdA_6946 == 3.0) && !equal(get(G.S43_6792, NM(1230), SITE(207361)), TX(52))) && (({ Value t305800 = ({ const Value t305799 = global(NM(218), SITE(207362)); invoke(t305799, NM(219), SITE(207363), nullptr, uint32_t(0)); }); (num(t305800) - num(G.handAt_6892)); }) > 600.0))) {
(void)({ const Value t305801[] = {Value(false)}; call(G.power_6945, undefined, t305801, uint32_t(1)); });
}
}
return undefined;
}
// standStill 195761
Value w23899(const Call& c) { Globals& G = *now_; (void)c;     Value dt_124280 = c[0]; 
Value h4_124281 = ((equal(get(G.S43_6792, NM(545), SITE(207526)), TX(3063)) && equal(get(G.S43_6792, NM(1230), SITE(207527)), TX(3063))) ? get(G.tour_7109, NM(2540), SITE(207525)) : null); Value blind_124282 = ({ const bool t305983 = !!truthy(h4_124281); !t305983 ? Value(t305983) : get(G.tour_7109, NM(662), SITE(207528)); }); bool two11_124283 = !!truthy(({ Value t305985; t305985 = ({ const Value t305986 = h4_124281; if (t305986.none()) goto L305984; get(t305986, NM(2608), SITE(207529)); }); L305984: t305985; }));
if ((two11_124283 && !equal(blind_124282, get(G.halt_6983, NM(736), SITE(207530))))) {
{
(void)({ const Value t305987 = blind_124282; set(G.halt_6983, NM(736), t305987, SITE(207531)); t305987; });
(void)({ const Value t305988[] = {(truthy(blind_124282) ? TX(19266) : TX(19267)), (truthy(blind_124282) ? TX(5299) : TX(3062)), Value((truthy(blind_124282) ? 9000.0 : 1800.0))}; call(G.say4_8494, undefined, t305988, uint32_t(3)); });
}
}
if (!truthy(h4_124281)) {
(void)({ const bool t305989 = false; set(G.halt_6983, NM(736), Value(t305989), SITE(207532)); t305989; });
}
if (!truthy(get(G.halt_6983, NM(220), SITE(207533)))) {
{
if ((!truthy(blind_124282) || two11_124283)) {
return undefined;
}
(void)({ const bool t305990 = true; set(G.halt_6983, NM(220), Value(t305990), SITE(207534)); t305990; });
(void)({ const double t305991 = 0.0; set(G.halt_6983, NM(174), Value(t305991), SITE(207535)); t305991; });
(void)({ Value t305993 = G.halt_6983; ({ const double t305992 = G.COUNT_6985; set(t305993, NM(12), Value(t305992), SITE(207536)); t305992; }); });
(void)({ const Value t305994 = G.rum_7179; invoke(t305994, NM(757), SITE(207537), nullptr, uint32_t(0)); });
(void)({ const Value t305995 = G.host4_6773; ({ const Value t305996[] = {Value(true)}; invoke(t305995, NM(1577), SITE(207538), t305996, uint32_t(1)); }); });
return undefined;
}
}
if ((!truthy(h4_124281) || two11_124283)) {
{
(void)({ const bool t305997 = false; set(G.halt_6983, NM(220), Value(t305997), SITE(207539)); t305997; });
return ({ const Value t305998 = G.host4_6773; ({ const Value t305999[] = {({ const Value t306000 = get(global(NM(5), SITE(207540)), NM(1167), SITE(207541)); truthy(t306000) ? t306000 : Value(!!truthy(G.hello_7013)); })}; invoke(t305998, NM(1577), SITE(207542), t305999, uint32_t(1)); }); });
}
}
if (truthy(get(global(NM(5), SITE(207543)), NM(1167), SITE(207544)))) {
return undefined;
}
if (truthy(blind_124282)) {
{
(void)({ Value t306002 = G.halt_6983; ({ const double t306001 = G.COUNT_6985; set(t306002, NM(12), Value(t306001), SITE(207545)); t306001; }); });
if (less(({ const Value t306003 = G.halt_6983; const Value t306005 = get(t306003, NM(174), SITE(207546)); const Value t306006 = add(t306005, dt_124280); set(t306003, NM(174), t306006, SITE(207547)); t306006; }), Value(45.0), 1)) {
(void)({ const Value t306007[] = {TX(2), Value(true)}; call(G.no3D_6982, undefined, t306007, uint32_t(2)); });
}
return undefined;
}
}
(void)({ const Value t306008 = G.halt_6983; const Value t306010 = get(t306008, NM(12), SITE(207548)); const double t306011 = (num(t306010) - num(dt_124280)); set(t306008, NM(12), Value(t306011), SITE(207549)); t306011; });
if (less(get(G.halt_6983, NM(12), SITE(207550)), Value(0.0), 1)) {
return ({ const Value t306012[] = {glue({TX(19268), Value(std::ceil(num(get(G.halt_6983, NM(12), SITE(207551)))))}), TX(2), Value(1200.0)}; call(G.say4_8494, undefined, t306012, uint32_t(3)); });
}
(void)({ const bool t306013 = false; set(G.halt_6983, NM(220), Value(t306013), SITE(207552)); t306013; });
(void)({ const Value t306014 = G.host4_6773; ({ const Value t306015[] = {Value(!!truthy(G.hello_7013))}; invoke(t306014, NM(1577), SITE(207553), t306015, uint32_t(1)); }); });
(void)({ const Value t306016[] = {TX(3342), TX(3062), Value(900.0)}; call(G.say4_8494, undefined, t306016, uint32_t(3)); });
return undefined;
}
// function 196185
Value w23971(const Call& c) { (void)c;     const Value t306397 = listOf(c[0]); Value k_124402 = element(t306397, 0.0); Value n3_124403 = element(t306397, 1.0); 
return listed({k_124402, n3_124403});
}
// function 196464
Value w24079(const Call& c) { Globals& G = *now_; (void)c;     Value e_124532 = c[0]; 
Value k_124533 = get(get(get(e_124532, NM(3890), SITE(208456)), NM(105), SITE(208457)), NM(103), SITE(208458));
if (!truthy(k_124533)) {
return undefined;
}
Value v_124534 = ({ const Value t307032[] = {get(e_124532, NM(3890), SITE(208459))}; call(G.worth2_7101, undefined, t307032, uint32_t(1)); });
if (truthy(({ const Value t307033 = k_124533; ({ const Value t307034[] = {TX(19705)}; invoke(t307033, NM(201), SITE(208460), t307034, uint32_t(1)); }); }))) {
{
if (equal(k_124533, TX(19456))) {
(void)({ const Value t307035 = null; set(G.tour_7109, NM(1231), t307035, SITE(208461)); t307035; });
(void)({ Value t307038 = G.tour_7109; ({ const Value t307037 = add(Value((std::floor((num(({ const Value t307036 = get(G.tour_7109, NM(633), SITE(208462)); truthy(t307036) ? t307036 : Value(0.0); })) / 24.0)) * 24.0)), v_124534); set(t307038, NM(633), t307037, SITE(208463)); t307037; }); });
} else {
(void)({ const Value t307039 = G.tour_7109; ({ const Value t307040[] = {({ const Value t307041 = k_124533; ({ const Value t307042[] = {Value(4.0)}; invoke(t307041, NM(74), SITE(208464), t307042, uint32_t(1)); }); }), v_124534}; invoke(t307039, NM(691), SITE(208465), t307040, uint32_t(2)); }); });
}
return call(G.labels_7102, undefined, nullptr, uint32_t(0));
}
}
if (equal(k_124533, TX(5324))) {
{
(void)({ const Value t307043 = v_124534; set(G.S43_6792, NM(2551), t307043, SITE(208466)); t307043; });
(void)({ const Value t307044 = G.store4_5158; ({ const Value t307045[] = {TX(5324), v_124534}; invoke(t307044, NM(76), SITE(208467), t307045, uint32_t(2)); }); });
}
} else {
if (equal(k_124533, TX(54))) {
{
(void)({ const Value t307046 = G.store4_5158; ({ const Value t307047[] = {add(TX(14247), get(G.S43_6792, NM(532), SITE(208468))), ({ Obj* t307048 = object(2); copyInto(t307048, ({ const Value t307049 = G.store4_5158; ({ const Value t307050[] = {add(TX(14247), get(G.S43_6792, NM(532), SITE(208469))), Value(object())}; invoke(t307049, NM(75), SITE(208470), t307050, uint32_t(2)); }); })); t307048->put(NM(685), Value(Jmax(0.1, num(v_124534)))); Value{t307048}; })}; invoke(t307046, NM(76), SITE(208471), t307047, uint32_t(2)); }); });
(void)({ const double t307051 = Jmax(0.1, num(v_124534)); set(get(get(G.S43_6792, NM(1146), SITE(208472)), NM(2359), SITE(208473)), NM(685), Value(t307051), SITE(208474)); t307051; });
(void)({ const Value t307052 = G.host4_6773; ({ const Value t307053[] = {TX(3010), made(SHAPE(1211), {Value(13.0), Value(Jmax(0.1, num(v_124534)))})}; invoke(t307052, NM(2539), SITE(208475), t307053, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t307054 = v_124534; put(get(G.S43_6792, NM(845), SITE(208476)), k_124533, t307054); t307054; });
(void)({ const Value t307055 = G.store4_5158; ({ const Value t307056[] = {TX(2558), get(G.S43_6792, NM(845), SITE(208477))}; invoke(t307055, NM(76), SITE(208478), t307056, uint32_t(2)); }); });
}
}
}
if (!equal(k_124533, TX(54))) {
(void)f6831();
}
(void)call(G.labels_7102, undefined, nullptr, uint32_t(0));
return undefined;
}
// settle4 197480
Value w24222(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t307901[] = {(!truthy(call(G.inMenu_7149, undefined, nullptr, uint32_t(0))) ? null : (truthy(({ const Value t307902 = call(G.things20_7151, undefined, nullptr, uint32_t(0)); ({ const Value t307903[] = {G.beneath2_7171}; invoke(t307902, NM(443), SITE(209160), t307903, uint32_t(1)); }); })) ? G.beneath2_7171 : call(G.first3_7165, undefined, nullptr, uint32_t(0))))}; call(G.point_7161, undefined, t307901, uint32_t(1)); });
(void)(G.beneath2_7171 = null);
return undefined;
}
void endOf40() {}
extern const Place PLACES40[] = {{(const void*)f92, "traffic.js:26 at19"},
{(const void*)f97, "traffic.js:32 eye2"},
{(const void*)w214, "bones.js:90 function"},
{(const void*)w298, "carart.js:1462 function"},
{(const void*)f329, "carart.js:1572 body3"},
{(const void*)f560, "alpsview.js:186 rise"},
{(const void*)w702, "road.js:27 function"},
{(const void*)w718, "road.js:43 function"},
{(const void*)w770, "road.js:220 function"},
{(const void*)w782, "road.js:241 function"},
{(const void*)f869, "roadlean.js:34 upright2"},
{(const void*)w891, "roadcars.js:75 function"},
{(const void*)f937, "lampmap.js:6 dipped"},
{(const void*)w960, "figure.js:156 function"},
{(const void*)f1099, "fauna.js:187 trace_"},
{(const void*)f1226, "stationkinds.js:138 face7"},
{(const void*)w1314, "restplace.js:49 function"},
{(const void*)f1334, "restplace.js:83 shade4"},
{(const void*)g1510, "stationlocal.js:151 function"}, {(const void*)w1510, "stationlocal.js:151 function"},
{(const void*)f1546, "stationwild.js:14 wild"},
{(const void*)w1722, "stationrest.js:58 function"},
{(const void*)f2149, "roadpaint.js:38 lane3"},
{(const void*)f2263, "light.js:167 w"},
{(const void*)f2302, "roadview.js:370 show4"},
{(const void*)f2307, "roadview.js:379 up6"},
{(const void*)w2409, "roadview.js:557 function"},
{(const void*)f2426, "roadview.js:573 winter3"},
{(const void*)w2572, "roadview.js:877 function"},
{(const void*)w2655, "roadview.js:320 function"},
{(const void*)w2688, "roadview.js:709 function"},
{(const void*)f2824, "nevadaview.js:147 googie"},
{(const void*)w2827, "nevadaview.js:315 function"},
{(const void*)f2841, "nevadaland.js:34 season"}, {(const void*)w2841, "nevadaland.js:34 season"},
{(const void*)f2856, "nevadaland.js:54 mirror6"},
{(const void*)w2937, "nevadacanyon.js:46 function"},
{(const void*)f2967, "nevadacity.js:153 on14"},
{(const void*)w3016, "africalittles.js:106 function"},
{(const void*)w3125, "asiaview.js:162 function"},
{(const void*)f3178, "asiaplaces.js:39 dome3"},
{(const void*)w3197, "asiaplaces.js:72 function"},
{(const void*)w3223, "asiaplaces.js:133 function"},
{(const void*)w3271, "africaplaces.js:113 function"},
{(const void*)w3509, "mooncity.js:113 function"},
{(const void*)f3535, "mooncity.js:136 drill"}, {(const void*)w3535, "mooncity.js:136 drill"},
{(const void*)w3660, "moonlockview.js:42 function"},
{(const void*)w3823, "japantokyo.js:58 function"},
{(const void*)f3880, "japantokyo.js:164 r4"},
{(const void*)w3980, "japansights.js:56 function"},
{(const void*)f4126, "earth.js:26 parched"},
{(const void*)f4265, "stand.js:12 r4"},
{(const void*)w4269, "stand.js:13 function"},
{(const void*)w4367, "steam.js:7 function"},
{(const void*)f4424, "borewall.js:57 X"},
{(const void*)f4425, "borewall.js:57 Y"},
{(const void*)f4512, "mend.js:20 flat12"},
{(const void*)w4534, "canyon.js:30 function"},
{(const void*)f4562, "stop.js:60 house6"},
{(const void*)w4639, "form3.js:152 function"},
{(const void*)w4690, "form3.js:139 function"},
{(const void*)w4713, "form3.js:197 function"},
{(const void*)w4728, "houses.js:13 function"},
{(const void*)w4772, "houses.js:56 function"},
{(const void*)f4777, "houses.js:58 w"},
{(const void*)f4778, "houses.js:58 e"},
{(const void*)w4794, "loose.js:35 function"},
{(const void*)w4826, "meet.js:10 z"},
{(const void*)w4900, "gate.js:18 function"},
{(const void*)w5011, "skin.js:11 function"},
{(const void*)w5016, "skin.js:15 function"},
{(const void*)w5022, "skin.js:17 weld"},
{(const void*)w5132, "solid.js:69 function"},
{(const void*)f5219, "solid.js:134 back6"}, {(const void*)w5219, "solid.js:134 back6"},
{(const void*)w5307, "gl.js:344 function"},
{(const void*)w5356, "fork.js:28 function"},
{(const void*)w5538, "realnames.js:20 real2"},
{(const void*)w5551, "builder.js:23 function"},
{(const void*)f5554, "builder.js:27 did"}, {(const void*)w5554, "builder.js:27 did"},
{(const void*)w5572, "builder.js:88 function"},
{(const void*)w5588, "builder.js:117 function"},
{(const void*)f5601, "builder.js:14 knows"},
{(const void*)w5641, "builder.js:51 function"},
{(const void*)w5669, "builder.js:135 function"},
{(const void*)w5722, "careerroad.js:21 function"},
{(const void*)w5810, "career.js:365 ptip"},
{(const void*)w6005, "career.js:948 function"},
{(const void*)w6251, "shopdrive.js:40 function"},
{(const void*)w6258, "shopdrive.js:42 function"},
{(const void*)w6321, "shophome.js:67 function"},
{(const void*)w6375, "shopshed.js:130 function"},
{(const void*)w6504, "shopshed.js:280 function"},
{(const void*)w6550, "shoppaint.js:58 function"},
{(const void*)w6561, "shopacts.js:23 function"},
{(const void*)w6603, "shopacts.js:76 function"},
{(const void*)w6635, "shopacts.js:141 function"},
{(const void*)f6672, "shopdeal.js:8 rust"},
{(const void*)w6684, "shopdeal.js:27 function"},
{(const void*)w6691, "shopdeal.js:77 function"},
{(const void*)w6837, "main.js:104 function"},
{(const void*)w6871, "main.js:487 function"},
{(const void*)w6988, "draw.js:74 firm"},
{(const void*)f7107, "draw.js:293 wide4"},
{(const void*)f7135, "draw.js:344 X"},
{(const void*)w7138, "draw.js:354 set"},
{(const void*)w7148, "draw.js:364 function"},
{(const void*)f7160, "dials2.js:6 drums"},
{(const void*)w7186, "dials2.js:53 back"},
{(const void*)w7318, "dials2.js:389 function"},
{(const void*)w7421, "dials.js:129 two6"},
{(const void*)w7470, "dials.js:204 max"},
{(const void*)w7494, "dials.js:277 band"},
{(const void*)w7591, "dials.js:428 live"},
{(const void*)w7684, "clocks.js:23 v"},
{(const void*)w7686, "clocks.js:27 M"},
{(const void*)w7741, "clocks.js:217 small"},
{(const void*)w7760, "clocks.js:241 clock"},
{(const void*)w7819, "report.js:17 function"},
{(const void*)w7886, "leafwork.js:12 box"},
{(const void*)w7924, "motion.js:76 metres"},
{(const void*)w7933, "motion.js:104 lamp"},
{(const void*)w7990, "paint.js:112 ruby"},
{(const void*)w8034, "threewheel.js:11 flat"},
{(const void*)w8103, "traffic.js:65 put"},
{(const void*)w8116, "traffic.js:96 back"},
{(const void*)w8125, "traffic.js:113 function"},
{(const void*)w8127, "traffic.js:124 lid"},
{(const void*)w8310, "traffic.js:465 nose"},
{(const void*)w8382, "traffic.js:585 strip"},
{(const void*)w8387, "traffic.js:597 back"},
{(const void*)w8493, "eight.js:287 draw"},
{(const void*)w8522, "eight.js:607 front"},
{(const void*)w8549, "bodylight.js:5 clamp5"},
{(const void*)w8567, "bones.js:20 ARM"},
{(const void*)w8607, "dusk.js:26 function"},
{(const void*)w8635, "carart.js:1318 num3"},
{(const void*)w8689, "carart.js:1499 lumOf"},
{(const void*)w8856, "street.js:7 box5"},
{(const void*)w8952, "icons.js:174 rear"},
{(const void*)w8994, "icons.js:663 rear"},
{(const void*)f9029, "cars3.js:161 p"},
{(const void*)w9045, "cars3.js:316 bonnet"},
{(const void*)w9132, "groupc.js:202 draw"},
{(const void*)w9214, "ends.js:4 function"},
{(const void*)w9498, "germanyview.js:86 VINES"},
{(const void*)w9604, "germanydom.js:90 stadium"},
{(const void*)w9622, "peoples.js:21 vn"},
{(const void*)w9643, "peoples.js:53 fitOf"},
{(const void*)w9655, "pumproofs.js:24 alps"},
{(const void*)w9695, "pumproofs.js:68 function"},
{(const void*)w9716, "germanystation.js:47 function"},
{(const void*)w9717, "germanystation.js:48 function"},
{(const void*)w9754, "trains.js:9 isTrain"},
{(const void*)w9777, "alpsview.js:41 function"},
{(const void*)w9810, "alpsview.js:80 function"},
{(const void*)w9871, "alpsview.js:168 painter"},
{(const void*)w9897, "germanysights.js:53 boxship"},
{(const void*)w10015, "germanyland.js:68 has"},
{(const void*)w10202, "groves.js:16 rimmed"},
{(const void*)w10241, "roadside.js:84 open"},
{(const void*)w10451, "roadhorn.js:15 constructor"},
{(const void*)w10469, "roadhorn.js:66 function"},
{(const void*)w10488, "roadfast.js:15 step"},
{(const void*)w10574, "roadsolid.js:17 function"},
{(const void*)w10591, "roadroom.js:11 sway"},
{(const void*)w10790, "traffic.js:129 place_"},
{(const void*)w10805, "traffic.js:162 brim"},
{(const void*)w10896, "roadage.js:112 function"},
{(const void*)w11042, "figure.js:102 toss"},
{(const void*)w11062, "figure.js:122 fall"},
{(const void*)w11079, "figure.js:141 joint"},
{(const void*)w11100, "fauna.js:118 function"},
{(const void*)w11141, "nature.js:6 knee"},
{(const void*)w11207, "stationroom.js:42 scare"},
{(const void*)w11215, "stationroom.js:54 busy3"},
{(const void*)w11294, "roadstop.js:127 function"},
{(const void*)g11428, "stationplays.js:90 function"}, {(const void*)w11428, "stationplays.js:90 function"},
{(const void*)w11455, "stationplays.js:107 function"},
{(const void*)w11543, "stationlife.js:88 function"},
{(const void*)w11560, "stationlife.js:106 z"},
{(const void*)w11705, "stationlife.js:263 cooler"},
{(const void*)w11845, "shopthings.js:1 fires"},
{(const void*)w11888, "cloudpaint.js:24 function"},
{(const void*)w11908, "cloudpaint.js:142 sc"},
{(const void*)w11914, "cloudpaint.js:158 function"},
{(const void*)w11936, "cloudpaint.js:194 function"},
{(const void*)w12020, "weather.js:134 air"},
{(const void*)w12027, "weather.js:196 holes"},
{(const void*)w12035, "weather.js:213 under"},
{(const void*)w12115, "wild.js:135 function"},
{(const void*)f12123, "wild.js:145 yAt"},
{(const void*)w12175, "weatherview.js:118 function"},
{(const void*)w12218, "shopthings.js:34 t"},
{(const void*)w12274, "shopthings.js:119 tins"},
{(const void*)w12306, "shopwrecks.js:4 things"},
{(const void*)w12329, "shopwrecks.js:78 blown"},
{(const void*)f12370, "cropforms.js:6 r4"},
{(const void*)w12676, "alpsvillage.js:76 dorfkirche"},
{(const void*)w12684, "alpsland.js:5 lago"},
{(const void*)w12686, "alpsland.js:5 vineyards"},
{(const void*)w12730, "alpsland.js:74 middle"},
{(const void*)w12805, "alpslittles.js:66 kerbstones"},
{(const void*)w12878, "nevadaview.js:34 prickly"},
{(const void*)w12888, "nevadaview.js:46 sage"},
{(const void*)w12940, "nevadaview.js:233 function"},
{(const void*)w12961, "nevadaview.js:262 function"},
{(const void*)w13076, "nevadaland.js:142 palmRow"},
{(const void*)w13078, "nevadaland.js:142 function"},
{(const void*)w13196, "nevadasights.js:55 function"},
{(const void*)w13197, "nevadasights.js:57 tradepost"},
{(const void*)w13254, "nevadasights.js:125 runwayjets"},
{(const void*)w13257, "nevadasights.js:128 function"},
{(const void*)w13300, "nevadalittles.js:11 shore3"},
{(const void*)w13350, "nevadalittles.js:74 balloons"},
{(const void*)w13354, "nevadalittles.js:80 limo"},
{(const void*)w13382, "nevadalittles.js:112 muledeer"},
{(const void*)f13402, "nevadalittles.js:134 R6"},
{(const void*)w13419, "nevadalittles.js:154 digteam"},
{(const void*)w13428, "nevadalittles.js:164 farmstand"},
{(const void*)w13446, "nevadalittles.js:189 roadcrew"},
{(const void*)w13506, "nevadacity.js:114 function"},
{(const void*)w13596, "africahouses.js:6 day10"},
{(const void*)w13598, "africahouses.js:6 show"},
{(const void*)w13618, "africalittles.js:19 walkOf"},
{(const void*)w13670, "africalittles.js:60 bikeman"},
{(const void*)w13681, "africalittles.js:68 function"},
{(const void*)w13777, "africaview.js:60 function"},
{(const void*)w13889, "africamarket.js:38 coconuts"},
{(const void*)w13949, "asiaview.js:47 inside7"},
{(const void*)w13991, "asiaview.js:80 function"},
{(const void*)w13993, "asiaview.js:124 towering"},
{(const void*)f14011, "asiaview.js:241 soil"},
{(const void*)w14015, "asiaview.js:253 pagoda"},
{(const void*)w14074, "asiaview.js:368 buffalo"},
{(const void*)w14080, "asiaview.js:379 ricedry"},
{(const void*)f14081, "asiaview.js:379 H7"},
{(const void*)w14113, "asiaview.js:463 roof"},
{(const void*)w14117, "asiaplaces.js:7 P0"},
{(const void*)w14141, "asiaplaces.js:153 pearlfarm"},
{(const void*)w14299, "africaplaces.js:166 function"},
{(const void*)f14422, "africa.js:193 to2"},
{(const void*)w14498, "asia.js:5 fair"},
{(const void*)w14500, "asia.js:5 eve2"},
{(const void*)w14531, "asia.js:69 species"},
{(const void*)w14608, "floridaview.js:156 launch"},
{(const void*)w14613, "floridaview.js:165 function"},
{(const void*)w14648, "floridaview.js:204 function"},
{(const void*)w14677, "floridaview.js:241 shower"},
{(const void*)w14702, "floridaview.js:266 whitebirds"},
{(const void*)w14735, "floridaview.js:352 shop"},
{(const void*)w14760, "floridaplaces.js:29 function"},
{(const void*)w14857, "floridaplaces.js:224 function"},
{(const void*)w14902, "floridaplaces.js:272 function"},
{(const void*)w14968, "florida.js:18 plain7"},
{(const void*)w14987, "florida.js:59 function"},
{(const void*)w15041, "moonlock.js:37 reach5"},
{(const void*)w15206, "moontown.js:117 guide"},
{(const void*)w15370, "moonsights.js:54 beaconmast"},
{(const void*)f15397, "moonstation.js:71 mat5"}, {(const void*)w15397, "moonstation.js:71 mat5"},
{(const void*)w15406, "moonrest.js:11 doors2"},
{(const void*)w15460, "dreamview.js:141 stroll"},
{(const void*)w15572, "japankit.js:105 function"},
{(const void*)w15619, "japantokyo.js:151 pair2"},
{(const void*)w15709, "japanplaces.js:49 teafactory"},
{(const void*)w15711, "japanplaces.js:51 laketorii"},
{(const void*)w15840, "japanlittles.js:97 koi"},
{(const void*)w16292, "sites.js:65 speakers"},
{(const void*)w16386, "sites.js:206 build"},
{(const void*)w16505, "moon.js:25 closed"},
{(const void*)f16612, "moon.js:127 half6"},
{(const void*)w16641, "moon.js:150 front"},
{(const void*)w16778, "form3.js:11 lum"},
{(const void*)w16830, "meet.js:1 boards"},
{(const void*)w16864, "loose.js:27 wallAt"},
{(const void*)w16991, "scene.js:134 ready"},
{(const void*)w17041, "scene.js:203 function"},
{(const void*)f17068, "scene.js:219 W9"},
{(const void*)f17389, "out.js:18 e"},
{(const void*)f17414, "out.js:45 ring7"},
{(const void*)w17500, "ride.js:1 KEEP"},
{(const void*)w17591, "yard.js:31 ours"},
{(const void*)w17705, "view.js:13 behind_"},
{(const void*)w17761, "view.js:82 function"},
{(const void*)w17785, "view.js:132 bars"},
{(const void*)w17822, "cab.js:11 aside5"},
{(const void*)w17942, "scene.js:125 stand"},
{(const void*)w17981, "scene.js:199 fy"},
{(const void*)w17991, "scene.js:255 billow2"},
{(const void*)w18045, "scene.js:443 tyres"},
{(const void*)w18061, "scene.js:548 sail"},
{(const void*)w18090, "scene.js:620 one"},
{(const void*)w18141, "crash.js:109 smoke"},
{(const void*)w18171, "ride.js:37 level"},
{(const void*)w18270, "profile.js:5 function"},
{(const void*)w18272, "profile.js:8 set"},
{(const void*)w18302, "garage.js:33 show4"},
{(const void*)w18380, "link.js:17 who"},
{(const void*)w18505, "eveningroad.js:46 leave"},
{(const void*)w18570, "crowd.js:111 verdict"},
{(const void*)w18781, "surroundlife.js:136 function"},
{(const void*)w18789, "surroundlife.js:145 function"},
{(const void*)w18821, "surroundlife.js:178 function"},
{(const void*)w18833, "surroundlife.js:192 function"},
{(const void*)w18911, "surround.js:62 function"},
{(const void*)w19019, "surround.js:165 function"},
{(const void*)w19042, "surround.js:190 home"},
{(const void*)w19043, "surround.js:190 function"},
{(const void*)w19062, "surround.js:227 call"},
{(const void*)w19119, "station.js:37 function"},
{(const void*)w19162, "station.js:137 recall"},
{(const void*)w19200, "station.js:206 function"},
{(const void*)w19225, "radio.js:28 constructor"},
{(const void*)w19253, "announcer.js:27 function"},
{(const void*)w19312, "announcer.js:86 busy"},
{(const void*)w19628, "roadaid.js:13 function"},
{(const void*)w19657, "cast.js:12 rival"},
{(const void*)w19858, "tour.js:263 wedge2"},
{(const void*)w19924, "hello.js:29 function"},
{(const void*)w20012, "pad.js:77 menu"},
{(const void*)w20035, "track.js:25 room"},
{(const void*)w20053, "fed.js:23 take"},
{(const void*)w20182, "story.js:150 log"},
{(const void*)w20199, "story.js:185 lines"},
{(const void*)w20233, "story.js:249 none"},
{(const void*)w20282, "story.js:326 tease"},
{(const void*)w20380, "story.js:505 night9"},
{(const void*)w20402, "roadwords.js:32 lines"},
{(const void*)w20477, "career.js:232 mixPace"},
{(const void*)w20511, "career.js:287 beats"},
{(const void*)w20581, "career.js:464 quick"},
{(const void*)w20655, "career.js:503 function"},
{(const void*)w20693, "career.js:558 function"},
{(const void*)w20729, "career.js:593 function"},
{(const void*)w20779, "career.js:652 weekSum"},
{(const void*)w20881, "career.js:1001 function"},
{(const void*)w20995, "career.js:1072 par"},
{(const void*)w21004, "career.js:1074 function"},
{(const void*)w21035, "careerrun.js:48 land"},
{(const void*)w21230, "shopollie.js:1 host"},
{(const void*)w21250, "shopunder.js:8 function"},
{(const void*)w21267, "shopollie.js:30 stove"},
{(const void*)w21294, "shopollie.js:84 function"},
{(const void*)w21462, "shopdrive.js:27 dim"},
{(const void*)w21583, "shophome.js:128 door3"},
{(const void*)w21734, "shopshed.js:150 lying4"},
{(const void*)w21756, "shopshed.js:213 baked"},
{(const void*)w21770, "shoppaint.js:23 function"},
{(const void*)w21814, "shoplife.js:21 function"},
{(const void*)w21883, "shoplife.js:41 at"},
{(const void*)w21887, "shoplife.js:43 at"},
{(const void*)w21966, "shopsound.js:20 function"},
{(const void*)w22002, "shopsound.js:66 function"},
{(const void*)w22054, "shop.js:61 function"},
{(const void*)w22117, "shopview.js:18 load"},
{(const void*)w22188, "shopdeal.js:55 function"},
{(const void*)w22267, "shopfilm.js:44 engine"},
{(const void*)w22344, "firstplaces.js:119 function"},
{(const void*)w22372, "firstplaces.js:163 function"},
{(const void*)w22395, "firstevening.js:47 wake"},
{(const void*)w22527, "tin.js:75 bake"},
{(const void*)w22616, "weekcard.js:35 block7"},
{(const void*)w22659, "weekcard.js:95 function"},
{(const void*)w22726, "weekcard.js:138 function"},
{(const void*)w22849, "storyart.js:29 flagline"},
{(const void*)w22953, "storyart.js:105 live"},
{(const void*)w23096, "storyart.js:182 function"},
{(const void*)w23115, "storyart.js:189 function"},
{(const void*)w23135, "storyart.js:196 function"},
{(const void*)w23140, "storyart.js:197 wrist"},
{(const void*)w23169, "storyart.js:208 function"},
{(const void*)w23214, "storyart.js:222 function"},
{(const void*)w23281, "storyview.js:45 line"},
{(const void*)w23292, "storyview.js:66 back"},
{(const void*)w23338, "roadpages.js:55 function"},
{(const void*)w23680, "careerview.js:276 function"},
{(const void*)w23685, "careerview.js:283 function"},
{(const void*)w23723, "main.js:57 function"},
{(const void*)w23741, "main.js:94 welcome"},
{(const void*)w23750, "main.js:125 fitted"},
{(const void*)w23848, "main.js:301 aDown"},
{(const void*)w23899, "main.js:325 standStill"},
{(const void*)w23971, "main.js:414 function"},
{(const void*)w24079, "main.js:492 function"},
{(const void*)w24222, "main.js:626 settle4"},
{(const void*)endOf40, nullptr}};
extern const size_t PLACED40 = sizeof PLACES40 / sizeof(Place);
