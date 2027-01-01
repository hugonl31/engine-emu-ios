#include "game.hpp"
// speak 262
Value f2(Value spot6_8161, Value el2_8162) { Globals& G = *now_; 
(void)({ Value t22 = G.SAY_39; ({ const Value t21 = ({ const Value t20 = ({ const Value t19 = ({ Value t14; t14 = ({ const Value t15 = spot6_8161; if (t15.none()) goto L13; get(t15, NM(3), SITE(6)); }); L13: t14; }); truthy(t19) ? t19 : ({ Value t17; t17 = ({ const Value t18 = spot6_8161; if (t18.none()) goto L16; get(t18, NM(4), SITE(7)); }); L16: t17; }); }); truthy(t20) ? t20 : Value(0.0); }); set(t22, NM(4), t21, SITE(8)); t21; }); });
if ((equal(Value(kindOf(globalOr(NM(5)))), TX(0)) || !truthy(get(global(NM(5), SITE(9)), NM(6), SITE(10))))) {
return undefined;
}
Value ask2_8163 = (truthy(spot6_8161) ? glue({get(spot6_8161, NM(7), SITE(11)), TX(1), get(spot6_8161, NM(4), SITE(12)), TX(1), get(spot6_8161, NM(8), SITE(13)), TX(1), get(spot6_8161, NM(3), SITE(14)), TX(1), global(NM(9), SITE(15)), TX(1), global(NM(10), SITE(16))}) : TX(2));
if (truthy(({ const bool t23 = equal(ask2_8163, G.asked_41); !t23 ? Value(t23) : Value(Jmod((G.again_42 = (G.again_42 + 1.0)), 20.0)); }))) {
return undefined;
}
(void)(G.asked_41 = ask2_8163);
Value B13_8164 = get(global(NM(5), SITE(17)), NM(6), SITE(18)); Value r_8165 = ({ const Value t25 = spot6_8161; !truthy(t25) ? t25 : ({ const Value t24 = el2_8162; invoke(t24, NM(11), SITE(19), nullptr, uint32_t(0)); }); }); Value k_8166 = (truthy(spot6_8161) ? ({ const Value t34 = ({ const Value t32 = listed({Value(({ double t28 = ({ double t27 = ({ Value t26 = global(NM(9), SITE(20)); (num(t26) - num(get(r_8165, NM(12), SITE(21)))); }); (t27 - num(get(spot6_8161, NM(7), SITE(22)))); }); (t28 - num(get(spot6_8161, NM(4), SITE(23)))); })), get(spot6_8161, NM(4), SITE(24)), Value(({ double t30 = ({ Value t29 = global(NM(10), SITE(25)); (num(t29) - num(get(r_8165, NM(13), SITE(26)))); }); (t30 - num(get(spot6_8161, NM(8), SITE(27)))); })), ({ const Value t31 = get(spot6_8161, NM(3), SITE(28)); truthy(t31) ? t31 : get(spot6_8161, NM(4), SITE(29)); })}); ({ const Value t33[] = {get(global(NM(14), SITE(30)), NM(15), SITE(31))}; invoke(t32, NM(16), SITE(32), t33, uint32_t(1)); }); }); invoke(t34, NM(17), SITE(33), nullptr, uint32_t(0)); }) : TX(2));
if (equal(k_8166, G.spoke_40)) {
return undefined;
}
(void)(G.spoke_40 = k_8166);
(void)({ const Value t35 = get(B13_8164, NM(18), SITE(34)); ({ const Value t36[] = {TX(3), Value(!!truthy(spot6_8161))}; invoke(t35, NM(19), SITE(35), t36, uint32_t(2)); }); });
if (truthy(spot6_8161)) {
(void)({ const Value t39 = ({ const Value t37 = k_8166; ({ const Value t38[] = {TX(1)}; invoke(t37, NM(20), SITE(36), t38, uint32_t(1)); }); }); ({ const Value t40[] = {Value(function(w3, "", 2, {B13_8164}, 2))}; invoke(t39, NM(21), SITE(37), t40, uint32_t(1)); }); });
}
return undefined;
}
// function 10676
Value w90(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_8766 = c.fn->held_()[0]; const Value sh3_8764 = c.fn->held_()[1]; const Value all6_8768 = c.fn->held_()[2]; const Value name_8763 = c.fn->held_()[3];  Value l_8783 = c[0]; 
return Value(((less(lengthOf(l_8783, SITE(744)), Value(4.0), 1) && !f89(l_8783, sh3_8764, all6_8768, name_8763, kind3_8766)) && ({ Value t1009 = ({ const Value t1008[] = {l_8783}; call(G.round_443, undefined, t1008, uint32_t(1)); }); less(t1009, Value((equal(kind3_8766, TX(102)) ? 0.014 : 0.034)), 1); })));
}
// mast 13852
Value f242(Value K2_10015, Value P15_10016, Value a2_10017, double H6_10018, double on13_10019) { 
(void)({ const Value t2999 = P15_10016; ({ const Value t3000[] = {listed({listed({Value((num(a2_10017) - 2.6)), Value((-1.0))}), listed({Value((num(a2_10017) - 1.6)), Value(H6_10018)})}), listed({listed({add(a2_10017, Value(2.6)), Value((-1.0))}), listed({add(a2_10017, Value(1.6)), Value(H6_10018)})}), Value(16.0), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(0.9, (0.3 * num(get(P15_10016, NM(265), SITE(1948))))))}; invoke(t2999, NM(286), SITE(1949), t3000, uint32_t(5)); }); });
(void)({ const Value t3001 = P15_10016; ({ const Value t3002[] = {listed({listed({listed({Value((num(a2_10017) - 2.6)), Value((-1.0))}), listed({Value((num(a2_10017) - 1.6)), Value(H6_10018)})}), listed({listed({add(a2_10017, Value(2.6)), Value((-1.0))}), listed({add(a2_10017, Value(1.6)), Value(H6_10018)})})}), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (0.5 * num(get(P15_10016, NM(265), SITE(1950))))))}; invoke(t3001, NM(276), SITE(1951), t3002, uint32_t(3)); }); });
(void)({ const Value t3003 = P15_10016; ({ const Value t3004[] = {Value((num(a2_10017) - 5.0)), Value(H6_10018), Value(10.0), Value(5.0), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t3003, NM(113), SITE(1952), t3004, uint32_t(5)); }); });
if ((on13_10019 > 0.02)) {
{
(void)({ const Value t3005 = P15_10016; ({ const Value t3006[] = {Value((num(a2_10017) - 4.6)), Value((H6_10018 + 0.4)), Value(9.2), Value(4.2), ({ const Value t3007 = K2_10015; ({ const Value t3008[] = {listed({Value(244.0), Value(248.0), Value(255.0)}), Value(Jmin(1.0, on13_10019))}; invoke(t3007, NM(263), SITE(1953), t3008, uint32_t(2)); }); }), Value(false)}; invoke(t3005, NM(113), SITE(1954), t3006, uint32_t(6)); }); });
Value c2_10020 = get(K2_10015, NM(160), SITE(1955)); double r_10021 = (26.0 * num(get(P15_10016, NM(265), SITE(1956)))); Value x_10022 = ({ const Value t3009 = P15_10016; ({ const Value t3010[] = {a2_10017}; invoke(t3009, NM(114), SITE(1957), t3010, uint32_t(1)); }); }); Value y_10023 = ({ const Value t3011 = P15_10016; ({ const Value t3012[] = {Value((H6_10018 + 2.5))}; invoke(t3011, NM(271), SITE(1958), t3012, uint32_t(1)); }); }); Value g_10024 = ({ const Value t3013 = c2_10020; ({ const Value t3014[] = {x_10022, y_10023, Value(0.0), x_10022, y_10023, Value(r_10021)}; invoke(t3013, NM(44), SITE(1959), t3014, uint32_t(6)); }); });
(void)({ const Value t3015 = g_10024; ({ const Value t3016[] = {Value(0.0), ({ const Value t3017 = K2_10015; ({ const Value t3018[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.42 * on13_10019))}; invoke(t3017, NM(263), SITE(1960), t3018, uint32_t(2)); }); })}; invoke(t3015, NM(45), SITE(1961), t3016, uint32_t(2)); }); });
(void)({ const Value t3019 = g_10024; ({ const Value t3020[] = {Value(0.25), ({ const Value t3021 = K2_10015; ({ const Value t3022[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.16 * on13_10019))}; invoke(t3021, NM(263), SITE(1962), t3022, uint32_t(2)); }); })}; invoke(t3019, NM(45), SITE(1963), t3020, uint32_t(2)); }); });
(void)({ const Value t3023 = g_10024; ({ const Value t3024[] = {Value(0.6), ({ const Value t3025 = K2_10015; ({ const Value t3026[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.04 * on13_10019))}; invoke(t3025, NM(263), SITE(1964), t3026, uint32_t(2)); }); })}; invoke(t3023, NM(45), SITE(1965), t3024, uint32_t(2)); }); });
(void)({ const Value t3027 = g_10024; ({ const Value t3028[] = {Value(1.0), ({ const Value t3029 = K2_10015; ({ const Value t3030[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value(0.0)}; invoke(t3029, NM(263), SITE(1966), t3030, uint32_t(2)); }); })}; invoke(t3027, NM(45), SITE(1967), t3028, uint32_t(2)); }); });
(void)({ const Value t3031 = g_10024; set(c2_10020, NM(27), t3031, SITE(1968)); t3031; });
(void)({ const Value t3032 = c2_10020; ({ const Value t3033[] = {Value((num(x_10022) - r_10021)), Value((num(y_10023) - r_10021)), Value((2.0 * r_10021)), Value((2.0 * r_10021))}; invoke(t3032, NM(46), SITE(1969), t3033, uint32_t(4)); }); });
}
}
return undefined;
}
// function 20858
Value w399(const Call& c) { (void)c;   const Value x_11085 = c.fn->held_()[0];  Value q2_11087 = c[0]; 
return Value((std::fabs((num(q2_11087) - num(x_11085))) > 8000.0));
}
// headMesh 23464
Value f582(Value J4_12232, Value face7_12233, Value o_12234) { Globals& G = *now_; if (missing(o_12234)) o_12234 = Value(object()); 
Value a2_12235 = ({ Value t6956 = get(J4_12232, NM(122), SITE(4387)); add(t6956, Value(({ Value t6955 = ({ const Value t6954 = ({ Value t6952; t6952 = ({ const Value t6953 = get(J4_12232, NM(78), SITE(4388)); if (t6953.none()) goto L6951; get(t6953, NM(568), SITE(4389)); }); L6951: t6952; }); truthy(t6954) ? t6954 : Value(0.0); }); (num(t6955) * G.rad2_944); }))); }); double ca_12236 = std::cos(num(a2_12235)); double sa_12237 = std::sin(num(a2_12235)); Value M7_12238 = Value(function(w583, "M7", 1, {J4_12232, Value(ca_12236), Value(sa_12237)}, 2));

Value A3_12241 = row({0.0, 25.0, 50.0, 72.0, 95.0, 120.0, 150.0, 180.0, 210.0, 240.0, 265.0, 288.0, 310.0, 335.0});
if (equal(get(o_12234, NM(104), SITE(4390)), Value(2.0))) {
(void)({ Value t6957 = listed({Value(13.6), Value(13.4), Value(11.8)}); Value t6958 = listed({Value(0.6), Value(0.0), Value(0.0)}); Value t6959 = row({-90.0, -58.0, -36.0, -14.0, 6.0, 24.0, 48.0, 70.0, 90.0}); f585(t6957, t6958, t6959, A3_12241, Value(function(w587, "", 2, {}, 2)), undefined, o_12234, M7_12238, face7_12233, J4_12232, ca_12236, sa_12237); });
} else {
{
(void)({ Value t6960 = listed({Value(9.4), Value(11.6), Value(7.6)}); Value t6961 = listed({Value(0.0), Value(0.0), Value(0.0)}); Value t6962 = listed({Value((-90.0)), Value((-55.0)), Value((-30.0)), Value((-8.0)), Value(10.0), Value(30.0), Value(55.0), Value(90.0)}); f585(t6960, t6961, t6962, A3_12241, Value(function(w588, "", 2, {}, 2)), undefined, o_12234, M7_12238, face7_12233, J4_12232, ca_12236, sa_12237); });
if (equal(get(o_12234, NM(104), SITE(4391)), Value(1.0))) {
(void)({ Value t6963 = listed({Value(12.6), Value(12.4), Value(10.8)}); Value t6964 = listed({Value((-0.6)), Value(1.6), Value(0.0)}); Value t6965 = listed({Value((-30.0)), Value((-8.0)), Value(12.0), Value(35.0), Value(62.0), Value(90.0)}); Value t6966 = Value(function(w589, "", 0, {}, 2)); f585(t6963, t6964, t6965, A3_12241, t6966, Value(function(w590, "", 2, {}, 2)), o_12234, M7_12238, face7_12233, J4_12232, ca_12236, sa_12237); });
} else {
(void)({ Value t6967 = listed({Value(10.6), Value(11.6), Value(8.6)}); Value t6968 = listed({Value((-0.9)), Value(0.9), Value(0.0)}); Value t6969 = listed({Value((-38.0)), Value((-8.0)), Value(14.0), Value(35.0), Value(62.0), Value(90.0)}); Value t6970 = Value(function(w591, "", 0, {}, 2)); f585(t6967, t6968, t6969, A3_12241, t6970, Value(function(w592, "", 2, {}, 2)), o_12234, M7_12238, face7_12233, J4_12232, ca_12236, sa_12237); });
}
}
}
if (truthy(get(o_12234, NM(463), SITE(4392)))) {
{
Value l_12275 = ({ const Value t6971 = listed({listed({Value(9.0), Value(10.0), Value((-9.0))}), listed({Value(9.0), Value(10.0), Value(9.0)}), listed({Value(24.0), Value(9.0), Value(7.0)}), listed({Value(24.0), Value(9.0), Value((-7.0))})}); ({ const Value t6972[] = {M7_12238}; invoke(t6971, NM(16), SITE(4393), t6972, uint32_t(1)); }); }); Value n3_12276 = f584(listed({Value(0.0), Value(1.0), Value(0.0)}), ca_12236, sa_12237); Value d_12277 = ({ const Value t6973 = n3_12276; ({ const Value t6974[] = {Value(function(w593, "", 1, {}, 2))}; invoke(t6973, NM(16), SITE(4394), t6974, uint32_t(1)); }); });
for (Walk t6975(listed({listed({listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}), n3_12276}), listed({listed({Value(0.0), Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0)}), d_12277})})); t6975.next();) { const Value t6976 = listOf(t6975.now()); Value q2_12279 = element(t6976, 0.0); Value w_12280 = element(t6976, 1.0);
{ double i_12281 = 0.0;
for (; (i_12281 < 6.0); (void)(i_12281 = (i_12281 + 3.0))) {
(void)({ const Value t6978[] = {element(l_12275, element(q2_12279, i_12281)), element(l_12275, element(q2_12279, (i_12281 + 1.0))), element(l_12275, element(q2_12279, (i_12281 + 2.0))), w_12280, w_12280, w_12280, TX(301)}; call(face7_12233, undefined, t6978, uint32_t(7)); });
} }
}
}
}
return undefined;
}
// function 26711
Value w658(const Call& c) { (void)c;   const Value ax2_12777 = c.fn->held_()[0];  Value q2_12787 = c[0]; 
return ({ Obj* t8029 = object(2); copyInto(t8029, q2_12787); t8029->put(NM(254), f657(get(q2_12787, NM(274), SITE(5064)), ax2_12777)); Value{t8029}; });
}
// drawCar 26867
Value f675(Value ctx_12832, Value i_12833, Value x_12834, Value y_12835, Value k_12836, Value o_12837) { Globals& G = *now_; if (missing(o_12837)) o_12837 = Value(object()); 
Value a2_12838 = element(G.ART_1027, i_12833); Value d_12839 = element(G.D2_1004, i_12833);
if (!truthy(a2_12838)) {
return undefined;
}
Value p_12840 = f656(i_12833); Value dir_12841 = ({ const Value t8086 = get(o_12837, NM(145), SITE(5121)); truthy(t8086) ? t8086 : Value(1.0); }); double px3_12842 = (num(lengthOf(a2_12838, SITE(5122))) * num(k_12836)); bool auto3_12843 = (looseEqual(get(o_12837, NM(686), SITE(5123)), null) || equal(get(o_12837, NM(686), SITE(5124)), TX(396))); double size2_12844 = (truthy(get(a2_12838, NM(399), SITE(5125))) ? (px3_12842 * 1.8) : px3_12842); Value lv_12845 = (auto3_12843 ? Value(((size2_12844 < 28.0) ? 0.0 : ((size2_12844 < 230.0) ? 1.0 : 2.0))) : get(o_12837, NM(686), SITE(5126))); double fin_12846 = (auto3_12843 ? Jmin(1.0, Jmax(0.0, ((size2_12844 - 28.0) / 20.0))) : 1.0); double fin2_12847 = (auto3_12843 ? Jmin(1.0, Jmax(0.0, ((size2_12844 - 230.0) / 60.0))) : 1.0);
bool bare6_12848 = equal(get(o_12837, NM(182), SITE(5127)), TX(397)); Value P15_12849 = (truthy(({ const Value t8087 = get(o_12837, NM(297), SITE(5129)); !truthy(t8087) ? t8087 : Value(!bare6_12848); })) ? get(o_12837, NM(297), SITE(5128)) : null); Value tone3_12850 = ({ const Value t8088 = get(o_12837, NM(313), SITE(5130)); truthy(t8088) ? t8088 : Value(function(w676, "", 1, {}, 2)); }); Value ink2_12851 = ({ const Value t8089 = get(o_12837, NM(49), SITE(5131)); truthy(t8089) ? t8089 : G.INK_998; }); Value fill_12852 = (truthy(P15_12849) ? ({ const Value t8090[] = {get(P15_12849, NM(160), SITE(5132))}; call(tone3_12850, undefined, t8090, uint32_t(1)); }) : ({ const Value t8092 = get(o_12837, NM(182), SITE(5133)); truthy(t8092) ? t8092 : (truthy(get(o_12837, NM(687), SITE(5135))) ? ({ const Value t8091[] = {G.FILL_999, get(o_12837, NM(687), SITE(5134)), Value(0.3)}; call(G.mix4_1031, undefined, t8091, uint32_t(3)); }) : G.FILL_999); })); Value lum2_12853 = (truthy(P15_12849) ? ({ const Value t8093[] = {get(P15_12849, NM(160), SITE(5136))}; call(G.lumOf_1041, undefined, t8093, uint32_t(1)); }) : Value(0.0)); Value sun_12854 = (truthy(P15_12849) ? ({ const Value t8094[] = {TX(398)}; call(tone3_12850, undefined, t8094, uint32_t(1)); }) : TX(398)); Value pale2_12855 = (truthy(P15_12849) ? ({ const Value t8095[] = {G.INK_998}; call(tone3_12850, undefined, t8095, uint32_t(1)); }) : ink2_12851); bool tiny_12856 = (!truthy(lv_12845) && (px3_12842 < 26.0)); double W9_12857 = (truthy(get(o_12837, NM(594), SITE(5138))) ? 0.85 : (auto3_12843 ? (equal(lv_12845, Value(2.0)) ? (1.2 + (0.3 * fin2_12847)) : Jmax((tiny_12856 ? 0.6 : 0.7), Jmin(1.2, (0.7 + (((truthy(get(a2_12838, NM(399), SITE(5137))) ? (px3_12842 * 1.3) : px3_12842) - 34.0) / 80.0))))) : (equal(lv_12845, Value(2.0)) ? 1.5 : (truthy(lv_12845) ? Jmax(0.95, Jmin(1.2, (px3_12842 / 85.0))) : Jmax((tiny_12856 ? 0.6 : 0.7), Jmin(1.1, (px3_12842 / 55.0))))))); double u_12858 = (num(k_12836) / 100.0); Value roll5_12859 = ({ const Value t8096 = get(o_12837, NM(574), SITE(5139)); truthy(t8096) ? t8096 : Value(0.0); });
(void)({ const Value t8097 = ctx_12832; invoke(t8097, NM(35), SITE(5140), nullptr, uint32_t(0)); });
(void)({ const Value t8098 = ctx_12832; const Value t8100 = get(t8098, NM(30), SITE(5141)); const double t8101 = (num(t8100) * num(({ const Value t8102 = get(o_12837, NM(688), SITE(5142)); !t8102.none() ? t8102 : Value(1.0); }))); set(t8098, NM(30), Value(t8101), SITE(5143)); t8101; });
(void)({ const Value t8103 = ctx_12832; ({ const Value t8104[] = {x_12834, y_12835}; invoke(t8103, NM(201), SITE(5144), t8104, uint32_t(2)); }); });
(void)({ const Value t8105 = ctx_12832; ({ const Value t8106[] = {Value((num(dir_12841) * u_12858)), Value((-u_12858))}; invoke(t8105, NM(176), SITE(5145), t8106, uint32_t(2)); }); });
if (truthy(get(o_12837, NM(689), SITE(5146)))) {
{
double h4_12903 = (num(get(element(get(a2_12838, NM(597), SITE(5147)), 0.0), NM(158), SITE(5148))) * 100.0);
(void)({ const Value t8107 = ctx_12832; ({ const Value t8108[] = {Value(0.0), Value(h4_12903)}; invoke(t8107, NM(201), SITE(5149), t8108, uint32_t(2)); }); });
(void)({ const Value t8109 = ctx_12832; ({ const Value t8110[] = {get(o_12837, NM(689), SITE(5150))}; invoke(t8109, NM(629), SITE(5151), t8110, uint32_t(1)); }); });
(void)({ const Value t8111 = ctx_12832; ({ const Value t8112[] = {Value(0.0), Value((-h4_12903))}; invoke(t8111, NM(201), SITE(5152), t8112, uint32_t(2)); }); });
}
}
(void)({ const Value t8114 = ({ const Value t8113 = TX(91); set(ctx_12832, NM(178), t8113, SITE(5153)); t8113; }); set(ctx_12832, NM(177), t8114, SITE(5154)); t8114; });
Value base11_12860 = get(ctx_12832, NM(30), SITE(5155));
const Value t8117 = listOf(({ const Value t8116 = get(d_12839, NM(242), SITE(5156)); truthy(t8116) ? t8116 : listed({get(d_12839, NM(471), SITE(5157)), ({ const Value t8115[] = {i_12833}; call(G.lowOf_1037, undefined, t8115, uint32_t(1)); })}); })); Value topL_12863 = element(t8117, 0.0); Value footL_12864 = element(t8117, 1.0); Value edge7_12865 = ((!truthy(P15_12849) || bare6_12848) ? ink2_12851 : ({ const Value t8118 = Value(function(w679, "", 0, {ctx_12832, topL_12863, footL_12864, fill_12852, pale2_12855, lum2_12853}, 2)); call(t8118, undefined, nullptr, uint32_t(0)); }));
Value roof6_12866 = (truthy(({ const Value t8122 = ({ const Value t8121 = ({ const Value t8120 = P15_12849; !truthy(t8120) ? t8120 : get(P15_12849, NM(13), SITE(5159)); }); !truthy(t8121) ? t8121 : Value(!truthy(get(P15_12849, NM(690), SITE(5160)))); }); !truthy(t8122) ? t8122 : Value(!bare6_12848); })) ? ({ const Value t8119[] = {get(P15_12849, NM(13), SITE(5158))}; call(tone3_12850, undefined, t8119, uint32_t(1)); }) : fill_12852); Value lit8_12867 = ((!truthy(P15_12849) || bare6_12848) ? Value(array()) : listed({listed({Value(0.0), Value(1.0), Value(1.0), roof6_12866, sun_12854, Value(0.0)})}));
if (truthy(({ const Value t8124 = ({ const Value t8123 = lengthOf(lit8_12867, SITE(5161)); !truthy(t8123) ? t8123 : get(o_12837, NM(225), SITE(5162)); }); !truthy(t8124) ? t8124 : Value(less(get(get(o_12837, NM(225), SITE(5163)), NM(164), SITE(5164)), Value(0.03), 1)); }))) {
(void)({ const Value t8125 = lit8_12867; ({ const Value t8126[] = {listed({Value((num(get(get(o_12837, NM(225), SITE(5165)), NM(7), SITE(5166))) * num(dir_12841))), get(get(o_12837, NM(225), SITE(5167)), NM(8), SITE(5168)), get(get(o_12837, NM(225), SITE(5169)), NM(164), SITE(5170)), roof6_12866, get(get(o_12837, NM(225), SITE(5171)), NM(160), SITE(5172)), Value(1.0)})}; invoke(t8125, NM(2), SITE(5173), t8126, uint32_t(1)); }); });
}


Value rgb12_12870 = ({ const Value t8131 = ({ const Value t8129 = ({ const Value t8127 = sun_12854; ({ const Value t8128[] = {regex(TX(399), "gi")}; invoke(t8127, NM(641), SITE(5174), t8128, uint32_t(1)); }); }); ({ const Value t8130[] = {Value(function(w684, "", 1, {}, 2))}; invoke(t8129, NM(16), SITE(5175), t8130, uint32_t(1)); }); }); ({ const Value t8132[] = {TX(1)}; invoke(t8131, NM(17), SITE(5176), t8132, uint32_t(1)); }); }); Value grey2_12871 = (truthy(P15_12849) ? ({ const Value t8133[] = {TX(400)}; call(tone3_12850, undefined, t8133, uint32_t(1)); }) : ink2_12851); Value rubber2_12872 = (!truthy(P15_12849) ? ink2_12851 : Value(function(w685, "", 1, {ctx_12832, tone3_12850}, 2)));










Value open11_12884 = ({ const Value t8134 = get(d_12839, NM(691), SITE(5177)); truthy(t8134) ? t8134 : Value(equal(i_12833, Value(44.0))); }); Value holes2_12885 = (truthy(({ const Value t8136 = open11_12884; !truthy(t8136) ? t8136 : get(p_12840, NM(296), SITE(5179)); })) ? ({ const Value t8135[] = {TX(401)}; construct(global(NM(397), SITE(5178)), t8135, uint32_t(1)); }) : null);
if (truthy(holes2_12885)) {
(void)({ const Value t8137 = holes2_12885; ({ const Value t8138[] = {get(p_12840, NM(296), SITE(5180))}; invoke(t8137, NM(692), SITE(5181), t8138, uint32_t(1)); }); });
}

if (!equal(ctx_12832, G.onto2_1007)) {
{
(void)(G.onto2_1007 = ctx_12832);
(G.canvas_1008 = (G.canvas_1008 + 1.0));
}
}
Value night11_12887 = ({ Value t8140 = (truthy(P15_12849) ? ({ const Value t8139[] = {TX(402)}; call(tone3_12850, undefined, t8139, uint32_t(1)); }) : TX(2)); add(t8140, Value(G.canvas_1008)); }); Value inked2_12889 = (truthy(P15_12849) ? grey2_12871 : ink2_12851);

Value lean5_12891 = ({ Value t8144 = ({ const Value t8141 = get(o_12837, NM(190), SITE(5182)); truthy(t8141) ? t8141 : Value(0.0); }); add(t8144, Value(({ Value t8143 = get(a2_12838, NM(603), SITE(5183)); (num(t8143) * (1.0 - num(({ const Value t8142 = get(o_12837, NM(693), SITE(5184)); truthy(t8142) ? t8142 : Value(0.0); })))); }))); });





Value wheel6_12899 = Value(function(w725, "wheel6", 2, {o_12837, ctx_12832, roll5_12859, dir_12841, p_12840, lv_12845, Value(W9_12857), Value(u_12858), base11_12860, P15_12849, rubber2_12872, ink2_12851, tone3_12850, Value(fin2_12847), a2_12838, Value(bare6_12848), Value(tiny_12856)}, 2));

if (({ Value t8145 = get(o_12837, NM(322), SITE(5185)); !equal(t8145, ({ 0.0; undefined; })); })) {
{
(void)({ Value t8147 = ({ Value t8146 = get(a2_12838, NM(597), SITE(5186)); element(t8146, get(o_12837, NM(322), SITE(5187))); }); f725(t8147, get(o_12837, NM(322), SITE(5188)), o_12837, ctx_12832, roll5_12859, dir_12841, p_12840, lv_12845, W9_12857, u_12858, base11_12860, P15_12849, rubber2_12872, ink2_12851, tone3_12850, fin2_12847, a2_12838, bare6_12848, tiny_12856); });
(void)({ const Value t8148 = ctx_12832; invoke(t8148, NM(40), SITE(5189), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t8149 = ctx_12832; invoke(t8149, NM(35), SITE(5190), nullptr, uint32_t(0)); });
(void)f703(o_12837, ctx_12832, lean5_12891, a2_12838, d_12839);
(void)f693(get(p_12840, NM(694), SITE(5191)), (W9_12857 * 0.8), 0.6, undefined, P15_12849, fill_12852, base11_12860, ctx_12832, o_12837, lv_12845, d_12839, edge7_12865, grey2_12871, ink2_12851, u_12858, sun_12854, lum2_12853, topL_12863, footL_12864, rgb12_12870);
(void)({ Value t8150 = get(p_12840, NM(695), SITE(5192)); f678(t8150, (bare6_12848 ? null : G.VOID_1002), undefined, undefined, base11_12860, ctx_12832, P15_12849, grey2_12871, edge7_12865, ink2_12851, u_12858); });
(void)f702(get(p_12840, NM(696), SITE(5193)), lv_12845, tiny_12856, o_12837, fin2_12847, fin_12846, bare6_12848, W9_12857, ink2_12851, ctx_12832, P15_12849, fill_12852, base11_12860, d_12839, tone3_12850, p_12840, inked2_12889, u_12858, grey2_12871, edge7_12865, sun_12854, lum2_12853, topL_12863, footL_12864, rgb12_12870, night11_12887);
(void)({ const Value t8151 = ctx_12832; invoke(t8151, NM(40), SITE(5194), nullptr, uint32_t(0)); });
if (truthy(({ const Value t8152 = lv_12845; !truthy(t8152) ? t8152 : P15_12849; }))) {
for (Walk t8153(get(p_12840, NM(253), SITE(5195))); t8153.next();) { Value q2_13201 = t8153.now();
(void)f608(ctx_12832, q2_13201, base11_12860, tone3_12850, !!truthy(get(o_12837, NM(594), SITE(5196))));
}
} else {
if (truthy(lv_12845)) {
for (Walk t8154(get(p_12840, NM(253), SITE(5197))); t8154.next();) { Value q2_13202 = t8154.now();
{
(void)({ const Value t8155 = base11_12860; set(ctx_12832, NM(30), t8155, SITE(5198)); t8155; });
(void)({ const Value t8156 = fill_12852; set(ctx_12832, NM(179), t8156, SITE(5199)); t8156; });
(void)({ const double t8157 = (2.0 * num(get(q2_13202, NM(158), SITE(5200)))); set(ctx_12832, NM(183), Value(t8157), SITE(5201)); t8157; });
(void)({ const Value t8158 = ctx_12832; invoke(t8158, NM(180), SITE(5202), nullptr, uint32_t(0)); });
(void)({ const Value t8159 = get(q2_13202, NM(204), SITE(5203)); ({ const Value t8160[] = {Value(function(w729, "", 2, {ctx_12832}, 2))}; invoke(t8159, NM(21), SITE(5204), t8160, uint32_t(1)); }); });
(void)({ const Value t8161 = ctx_12832; invoke(t8161, NM(184), SITE(5205), nullptr, uint32_t(0)); });
}
}
}
}
if (!equal(get(d_12839, NM(495), SITE(5206)), TX(403))) {
{
(void)({ Value t8162 = get(p_12840, NM(674), SITE(5207)); f678(t8162, (bare6_12848 ? null : G.VOID_1002), undefined, undefined, base11_12860, ctx_12832, P15_12849, grey2_12871, edge7_12865, ink2_12851, u_12858); });
(void)f727(a2_12838, wheel6_12899, P15_12849, lv_12845, d_12839, o_12837, ctx_12832, base11_12860, fin_12846);
}
}
(void)({ const Value t8163 = ctx_12832; invoke(t8163, NM(35), SITE(5208), nullptr, uint32_t(0)); });
(void)f703(o_12837, ctx_12832, lean5_12891, a2_12838, d_12839);
if (!tiny_12856) {
(void)f693(get(p_12840, NM(433), SITE(5209)), (W9_12857 * 0.9), 0.8, undefined, P15_12849, fill_12852, base11_12860, ctx_12832, o_12837, lv_12845, d_12839, edge7_12865, grey2_12871, ink2_12851, u_12858, sun_12854, lum2_12853, topL_12863, footL_12864, rgb12_12870);
}
(void)f702(get(p_12840, NM(697), SITE(5210)), lv_12845, tiny_12856, o_12837, fin2_12847, fin_12846, bare6_12848, W9_12857, ink2_12851, ctx_12832, P15_12849, fill_12852, base11_12860, d_12839, tone3_12850, p_12840, inked2_12889, u_12858, grey2_12871, edge7_12865, sun_12854, lum2_12853, topL_12863, footL_12864, rgb12_12870, night11_12887);
(void)({ const Value t8164 = ctx_12832; invoke(t8164, NM(40), SITE(5211), nullptr, uint32_t(0)); });
(void)({ const Value t8165 = ctx_12832; invoke(t8165, NM(35), SITE(5212), nullptr, uint32_t(0)); });
(void)f703(o_12837, ctx_12832, lean5_12891, a2_12838, d_12839);
if (truthy(({ const Value t8166 = get(p_12840, NM(298), SITE(5213)); !truthy(t8166) ? t8166 : lv_12845; }))) {
(void)f678(get(p_12840, NM(298), SITE(5214)), null, Value((W9_12857 * 0.9)), Value((0.75 * fin_12846)), base11_12860, ctx_12832, P15_12849, grey2_12871, edge7_12865, ink2_12851, u_12858);
}
(void)f698(undefined, o_12837, p_12840, tone3_12850, d_12839, base11_12860, ctx_12832, tiny_12856, ink2_12851, grey2_12871, u_12858, lv_12845, P15_12849, rgb12_12870);
if (truthy(({ const Value t8167 = holes2_12885; !truthy(t8167) ? t8167 : P15_12849; }))) {
{
(void)({ const Value t8168 = ctx_12832; invoke(t8168, NM(35), SITE(5215), nullptr, uint32_t(0)); });
(void)({ const Value t8169 = ctx_12832; ({ const Value t8170[] = {holes2_12885, TX(288)}; invoke(t8169, NM(317), SITE(5216), t8170, uint32_t(2)); }); });
}
}
(void)({ Value t8171 = get(p_12840, NM(590), SITE(5217)); f678(t8171, fill_12852, Value((truthy(P15_12849) ? 0.0 : W9_12857)), undefined, base11_12860, ctx_12832, P15_12849, grey2_12871, edge7_12865, ink2_12851, u_12858); });
if (truthy(P15_12849)) {
(void)f690(get(p_12840, NM(590), SITE(5218)), Value(1.0), P15_12849, d_12839, ctx_12832, base11_12860, tone3_12850, p_12840, lv_12845, o_12837, px3_12842, a2_12838, i_12833, lit8_12867, topL_12863, footL_12864, lum2_12853, rgb12_12870, sun_12854);
}
(void)({ Value t8172 = get(p_12840, NM(224), SITE(5219)); Value t8173 = G.GLASS3_1000; f678(t8172, t8173, Value((truthy(lv_12845) ? (W9_12857 * 0.7) : 0.0)), Value((0.7 * fin_12846)), base11_12860, ctx_12832, P15_12849, grey2_12871, edge7_12865, ink2_12851, u_12858); });
if (truthy(({ const Value t8174 = get(p_12840, NM(644), SITE(5220)); !truthy(t8174) ? t8174 : lv_12845; }))) {
{
(void)({ Value t8176 = get(p_12840, NM(644), SITE(5221)); f678(t8176, (truthy(P15_12849) ? ({ const Value t8175[] = {TX(404)}; call(tone3_12850, undefined, t8175, uint32_t(1)); }) : fill_12852), Value((W9_12857 * 0.6)), Value((0.6 * fin_12846)), base11_12860, ctx_12832, P15_12849, grey2_12871, edge7_12865, ink2_12851, u_12858); });
if (truthy(({ const Value t8177 = P15_12849; !truthy(t8177) ? t8177 : get(o_12837, NM(594), SITE(5222)); }))) {
{
for (Walk t8178(get(p_12840, NM(675), SITE(5223))); t8178.next();) { Value q2_13205 = t8178.now();
if ((({ Value t8179 = element(get(q2_13205, NM(8), SITE(5224)), 1.0); (num(t8179) - num(element(get(q2_13205, NM(8), SITE(5225)), 0.0))); }) > 1.5)) {
(void)f607(ctx_12832, q2_13205, base11_12860, tone3_12850);
}
}
}
}
}
}
if (truthy(lv_12845)) {
for (Walk t8180(get(p_12840, NM(645), SITE(5226))); t8180.next();) { Value q2_13206 = t8180.now();
if (truthy(P15_12849)) { (void)f606(ctx_12832, q2_13206, base11_12860, tone3_12850, !!truthy(get(o_12837, NM(594), SITE(5227))));
 } else { (void)f678(get(q2_13206, NM(254), SITE(5228)), fill_12852, Value((W9_12857 * 0.6)), Value((0.6 * fin_12846)), base11_12860, ctx_12832, P15_12849, grey2_12871, edge7_12865, ink2_12851, u_12858);
 }
}
}
if (truthy(({ const Value t8181 = holes2_12885; !truthy(t8181) ? t8181 : P15_12849; }))) {
(void)({ const Value t8182 = ctx_12832; invoke(t8182, NM(40), SITE(5229), nullptr, uint32_t(0)); });
}
(void)f699(get(p_12840, NM(296), SITE(5230)), open11_12884, P15_12849, ctx_12832, d_12839, rgb12_12870, base11_12860, tone3_12850, lv_12845, W9_12857, edge7_12865, o_12837, p_12840, i_12833, fin2_12847, a2_12838, u_12858, grey2_12871, ink2_12851);
if (truthy(({ const Value t8183 = get(p_12840, NM(698), SITE(5231)); !truthy(t8183) ? t8183 : lv_12845; }))) {
(void)({ Value t8185 = get(p_12840, NM(698), SITE(5232)); f678(t8185, (truthy(P15_12849) ? ({ const Value t8184[] = {TX(405)}; call(tone3_12850, undefined, t8184, uint32_t(1)); }) : G.GLASS3_1000), Value((W9_12857 * 0.5)), Value((0.3 * fin_12846)), base11_12860, ctx_12832, P15_12849, grey2_12871, edge7_12865, ink2_12851, u_12858); });
}
if (truthy(get(p_12840, NM(677), SITE(5233)))) {
for (Walk t8186(get(p_12840, NM(677), SITE(5234))); t8186.next();) { Value q2_13207 = t8186.now();
{
if (truthy(P15_12849)) {
(void)f595(ctx_12832, q2_13207, base11_12860, rgb12_12870, !!truthy(get(o_12837, NM(594), SITE(5235))));
} else {
if (!equal(get(q2_13207, NM(57), SITE(5236)), TX(307))) {
(void)({ Value t8187 = get(q2_13207, NM(254), SITE(5237)); f678(t8187, G.GLASS3_1000, undefined, undefined, base11_12860, ctx_12832, P15_12849, grey2_12871, edge7_12865, ink2_12851, u_12858); });
}
}
}
}
}
if (truthy(({ const Value t8188 = lv_12845; !truthy(t8188) ? t8188 : P15_12849; }))) {
{
Value L5_13208 = (truthy(get(o_12837, NM(594), SITE(5239))) ? get(p_12840, NM(594), SITE(5238)) : p_12840);
if (truthy(get(o_12837, NM(594), SITE(5240)))) {
{
(void)({ const Value t8189 = get(L5_13208, NM(678), SITE(5241)); ({ const Value t8190[] = {Value(function(w730, "", 1, {ctx_12832, rgb12_12870, base11_12860, Value(fin2_12847), Value(u_12858)}, 2))}; invoke(t8189, NM(21), SITE(5242), t8190, uint32_t(1)); }); });
(void)({ const Value t8191 = get(L5_13208, NM(679), SITE(5243)); ({ const Value t8192[] = {Value(function(w731, "", 1, {ctx_12832, rgb12_12870, base11_12860, Value(fin2_12847), Value(u_12858)}, 2))}; invoke(t8191, NM(21), SITE(5244), t8192, uint32_t(1)); }); });
if (truthy(get(L5_13208, NM(680), SITE(5245)))) {
{
(void)({ const double t8193 = (num(base11_12860) * fin2_12847); set(ctx_12832, NM(30), Value(t8193), SITE(5246)); t8193; });
(void)({ const Value t8195 = ({ const Value t8194[] = {TX(406)}; call(tone3_12850, undefined, t8194, uint32_t(1)); }); set(ctx_12832, NM(27), t8195, SITE(5247)); t8195; });
(void)({ const Value t8196 = ctx_12832; ({ const Value t8197[] = {get(L5_13208, NM(680), SITE(5248))}; invoke(t8196, NM(182), SITE(5249), t8197, uint32_t(1)); }); });
}
}
(void)f695(get(L5_13208, NM(330), SITE(5250)), Jmax(1.1, (0.4 * u_12858)), (0.8 * fin_12846), lit8_12867, lum2_12853, ctx_12832, o_12837, u_12858, base11_12860, topL_12863, footL_12864, fill_12852, d_12839);
}
}
(void)({ Value t8198 = get(L5_13208, NM(618), SITE(5251)); f695(t8198, (truthy(get(o_12837, NM(594), SITE(5252))) ? Jmax(1.1, (0.42 * u_12858)) : (equal(lv_12845, Value(2.0)) ? 1.1 : 0.9)), (0.8 * fin_12846), lit8_12867, lum2_12853, ctx_12832, o_12837, u_12858, base11_12860, topL_12863, footL_12864, fill_12852, d_12839); });
(void)f696(get(L5_13208, NM(699), SITE(5253)), fin_12846, lit8_12867, ctx_12832, lum2_12853, u_12858, base11_12860, topL_12863, footL_12864, fill_12852, d_12839);
if (equal(lv_12845, Value(2.0))) {
(void)({ Value t8199 = get(L5_13208, NM(700), SITE(5254)); f695(t8199, (truthy(get(o_12837, NM(594), SITE(5255))) ? Jmax(0.8, (0.3 * u_12858)) : 0.8), (0.6 * fin2_12847), lit8_12867, lum2_12853, ctx_12832, o_12837, u_12858, base11_12860, topL_12863, footL_12864, fill_12852, d_12839); });
}
(void)f687(get(p_12840, NM(590), SITE(5256)), P15_12849, lv_12845, W9_12857, edge7_12865, ctx_12832, lit8_12867, fin2_12847, u_12858, base11_12860, topL_12863, footL_12864, lum2_12853, fill_12852, d_12839);
}
} else {
if (truthy(P15_12849)) {
{
(void)f687(get(p_12840, NM(590), SITE(5257)), P15_12849, lv_12845, W9_12857, edge7_12865, ctx_12832, lit8_12867, fin2_12847, u_12858, base11_12860, topL_12863, footL_12864, lum2_12853, fill_12852, d_12839);
}
} else {
if (truthy(lv_12845)) {
{
(void)({ Value t8200 = get(p_12840, NM(618), SITE(5258)); f678(t8200, null, Value((equal(lv_12845, Value(2.0)) ? 0.8 : 0.75)), Value((0.55 * fin_12846)), base11_12860, ctx_12832, P15_12849, grey2_12871, edge7_12865, ink2_12851, u_12858); });
(void)f678(get(p_12840, NM(699), SITE(5259)), null, Value(0.9), Value((0.72 * fin_12846)), base11_12860, ctx_12832, P15_12849, grey2_12871, edge7_12865, ink2_12851, u_12858);
if (equal(lv_12845, Value(2.0))) {
(void)f678(get(p_12840, NM(700), SITE(5260)), null, Value(0.75), Value((0.5 * fin2_12847)), base11_12860, ctx_12832, P15_12849, grey2_12871, edge7_12865, ink2_12851, u_12858);
}
}
}
}
}
if ((!tiny_12856 || !truthy(get(a2_12838, NM(399), SITE(5261))))) {
{
(void)({ Value t8201 = get(p_12840, NM(701), SITE(5262)); f678(t8201, fill_12852, Value((truthy(P15_12849) ? 0.0 : W9_12857)), undefined, base11_12860, ctx_12832, P15_12849, grey2_12871, edge7_12865, ink2_12851, u_12858); });
if (truthy(({ const Value t8202 = P15_12849; !truthy(t8202) ? t8202 : get(p_12840, NM(701), SITE(5263)); }))) {
{
(void)f690(get(p_12840, NM(701), SITE(5264)), undefined, P15_12849, d_12839, ctx_12832, base11_12860, tone3_12850, p_12840, lv_12845, o_12837, px3_12842, a2_12838, i_12833, lit8_12867, topL_12863, footL_12864, lum2_12853, rgb12_12870, sun_12854);
(void)f687(get(p_12840, NM(701), SITE(5265)), P15_12849, lv_12845, W9_12857, edge7_12865, ctx_12832, lit8_12867, fin2_12847, u_12858, base11_12860, topL_12863, footL_12864, lum2_12853, fill_12852, d_12839);
}
}
}
}
(void)f702(get(p_12840, NM(702), SITE(5266)), lv_12845, tiny_12856, o_12837, fin2_12847, fin_12846, bare6_12848, W9_12857, ink2_12851, ctx_12832, P15_12849, fill_12852, base11_12860, d_12839, tone3_12850, p_12840, inked2_12889, u_12858, grey2_12871, edge7_12865, sun_12854, lum2_12853, topL_12863, footL_12864, rgb12_12870, night11_12887);
if (truthy(get(o_12837, NM(73), SITE(5267)))) {
(void)f678(get(p_12840, NM(614), SITE(5268)), fill_12852, Value(W9_12857), undefined, base11_12860, ctx_12832, P15_12849, grey2_12871, edge7_12865, ink2_12851, u_12858);
}

if (truthy(get(p_12840, NM(703), SITE(5269)))) {
(void)({ Value t8207 = get(p_12840, NM(703), SITE(5270)); Value t8208 = (truthy(get(o_12837, NM(704), SITE(5274))) ? TX(407) : (truthy(get(o_12837, NM(73), SITE(5273))) ? TX(408) : (truthy(P15_12849) ? ({ Value t8206 = element(({ const Value t8203[] = {i_12833}; call(G.tailAt_1035, undefined, t8203, uint32_t(1)); }), 1.0); f732(t8206, 11.0, ({ const Value t8204 = (truthy(get(o_12837, NM(594), SITE(5271))) ? listed({TX(409), TX(410), TX(411), TX(412), TX(413)}) : listed({TX(414), TX(415), TX(416)})); ({ const Value t8205[] = {Value(function(w734, "", 1, {P15_12849}, 2))}; invoke(t8204, NM(16), SITE(5272), t8205, uint32_t(1)); }); }), ctx_12832, tone3_12850); }) : TX(417)))); f678(t8207, t8208, Value((equal(lv_12845, Value(2.0)) ? 0.8 : 0.0)), Value(0.8), base11_12860, ctx_12832, P15_12849, grey2_12871, edge7_12865, ink2_12851, u_12858); });
}
if (truthy(get(p_12840, NM(616), SITE(5275)))) {
(void)({ Value t8210 = get(p_12840, NM(616), SITE(5276)); Value t8211 = (truthy(get(o_12837, NM(73), SITE(5279))) ? TX(418) : (truthy(P15_12849) ? ({ Value t8209 = element(get(d_12839, NM(287), SITE(5277)), 1.0); f732(t8209, 13.0, (truthy(get(o_12837, NM(594), SITE(5278))) ? listed({TX(419), TX(420), TX(421), TX(422), TX(423)}) : listed({TX(424), TX(425), TX(426)})), ctx_12832, tone3_12850); }) : (equal(lv_12845, Value(2.0)) ? TX(427) : null))); f678(t8210, t8211, Value((truthy(lv_12845) ? 0.8 : 0.0)), Value((0.7 * fin_12846)), base11_12860, ctx_12832, P15_12849, grey2_12871, edge7_12865, ink2_12851, u_12858); });
}
if (truthy(({ const Value t8212 = get(p_12840, NM(705), SITE(5280)); !truthy(t8212) ? t8212 : Value(equal(lv_12845, Value(2.0))); }))) {
(void)({ Value t8214 = get(p_12840, NM(705), SITE(5281)); f678(t8214, (truthy(get(o_12837, NM(73), SITE(5282))) ? TX(428) : ({ const Value t8213[] = {TX(429)}; call(tone3_12850, undefined, t8213, uint32_t(1)); })), Value(0.7), Value((0.6 * fin2_12847)), base11_12860, ctx_12832, P15_12849, grey2_12871, edge7_12865, ink2_12851, u_12858); });
}
if (truthy(({ const Value t8216 = ({ const Value t8215 = get(p_12840, NM(24), SITE(5283)); !truthy(t8215) ? t8215 : P15_12849; }); !truthy(t8216) ? t8216 : lv_12845; }))) {
{
(void)({ const Value t8217 = base11_12860; set(ctx_12832, NM(30), t8217, SITE(5284)); t8217; });
(void)({ const Value t8219 = ({ const Value t8218[] = {TX(430)}; call(tone3_12850, undefined, t8218, uint32_t(1)); }); set(ctx_12832, NM(27), t8219, SITE(5285)); t8219; });
(void)({ const Value t8220 = ctx_12832; ({ const Value t8221[] = {get(p_12840, NM(24), SITE(5286))}; invoke(t8220, NM(182), SITE(5287), t8221, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t8222 = get(p_12840, NM(706), SITE(5288)); !truthy(t8222) ? t8222 : lv_12845; }))) {
(void)({ Value t8224 = get(p_12840, NM(706), SITE(5289)); f678(t8224, (truthy(P15_12849) ? ({ const Value t8223[] = {TX(431)}; call(tone3_12850, undefined, t8223, uint32_t(1)); }) : TX(432)), Value(0.7), Value((0.5 * fin_12846)), base11_12860, ctx_12832, P15_12849, grey2_12871, edge7_12865, ink2_12851, u_12858); });
}
if (truthy(lv_12845)) {
{
(void)({ Value t8227 = get(p_12840, NM(707), SITE(5290)); f678(t8227, (truthy(({ const Value t8226 = get(d_12839, NM(708), SITE(5292)); !truthy(t8226) ? t8226 : P15_12849; })) ? ({ const Value t8225[] = {get(d_12839, NM(708), SITE(5291))}; call(tone3_12850, undefined, t8225, uint32_t(1)); }) : fill_12852), Value(0.9), Value((0.85 * fin_12846)), base11_12860, ctx_12832, P15_12849, grey2_12871, edge7_12865, ink2_12851, u_12858); });
if (truthy(({ const Value t8228 = P15_12849; !truthy(t8228) ? t8228 : get(p_12840, NM(707), SITE(5293)); }))) {
{
Value B13_13218 = ({ const Value t8237 = ({ const Value t8235 = ({ const Value t8233 = ({ const Value t8231 = ({ const Value t8229 = Value(array()); ({ const Value t8230[] = {get(d_12839, NM(707), SITE(5294))}; invoke(t8229, NM(413), SITE(5295), t8230, uint32_t(1)); }); }); ({ const Value t8232[] = {TX(235)}; invoke(t8231, NM(17), SITE(5296), t8232, uint32_t(1)); }); }); ({ const Value t8234[] = {regex(TX(433), "")}; invoke(t8233, NM(20), SITE(5297), t8234, uint32_t(1)); }); }); ({ const Value t8236[] = {Value(function(w735, "", 1, {}, 2))}; invoke(t8235, NM(53), SITE(5298), t8236, uint32_t(1)); }); }); ({ const Value t8238[] = {Value(function(w736, "", 1, {}, 2))}; invoke(t8237, NM(16), SITE(5299), t8238, uint32_t(1)); }); }); double y02_13219 = num(({ const Value t8239 = global(NM(14), SITE(5300)); ({ Arr* t8240 = array(1); spread(t8240, B13_13218); const Value t8240r = invoke(t8239, NM(252), SITE(5301), t8240->a, uint32_t(t8240->n)); keep(t8240); t8240r; }); })); double y12_13220 = num(({ const Value t8241 = global(NM(14), SITE(5302)); ({ Arr* t8242 = array(1); spread(t8242, B13_13218); const Value t8242r = invoke(t8241, NM(251), SITE(5303), t8242->a, uint32_t(t8242->n)); keep(t8242); t8242r; }); })); Value g_13221 = ({ const Value t8243 = ctx_12832; ({ const Value t8244[] = {Value(0.0), Value(y12_13220), Value(0.0), Value(y02_13219)}; invoke(t8243, NM(295), SITE(5304), t8244, uint32_t(4)); }); });
(void)({ const Value t8245 = g_13221; ({ const Value t8246[] = {Value(0.0), glue({TX(94), rgb12_12870, TX(434)})}; invoke(t8245, NM(45), SITE(5305), t8246, uint32_t(2)); }); });
(void)({ const Value t8247 = g_13221; ({ const Value t8248[] = {Value(0.35), glue({TX(94), rgb12_12870, TX(435)})}; invoke(t8247, NM(45), SITE(5306), t8248, uint32_t(2)); }); });
(void)({ const Value t8249 = g_13221; ({ const Value t8250[] = {Value(0.55), TX(436)}; invoke(t8249, NM(45), SITE(5307), t8250, uint32_t(2)); }); });
(void)({ const Value t8251 = g_13221; ({ const Value t8252[] = {Value(1.0), TX(437)}; invoke(t8251, NM(45), SITE(5308), t8252, uint32_t(2)); }); });
(void)({ const Value t8253 = base11_12860; set(ctx_12832, NM(30), t8253, SITE(5309)); t8253; });
(void)({ const Value t8254 = g_13221; set(ctx_12832, NM(27), t8254, SITE(5310)); t8254; });
(void)({ const Value t8255 = ctx_12832; ({ const Value t8256[] = {get(p_12840, NM(707), SITE(5311))}; invoke(t8255, NM(182), SITE(5312), t8256, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t8257 = lv_12845; !truthy(t8257) ? t8257 : get(p_12840, NM(651), SITE(5313)); }))) {
{
(void)({ Value t8259 = get(p_12840, NM(651), SITE(5314)); f678(t8259, (truthy(P15_12849) ? ({ const Value t8258[] = {TX(404)}; call(tone3_12850, undefined, t8258, uint32_t(1)); }) : fill_12852), Value((W9_12857 * 0.6)), Value((0.6 * fin_12846)), base11_12860, ctx_12832, P15_12849, grey2_12871, edge7_12865, ink2_12851, u_12858); });
if (truthy(({ const Value t8260 = P15_12849; !truthy(t8260) ? t8260 : get(o_12837, NM(594), SITE(5315)); }))) {
{
for (Walk t8261(get(p_12840, NM(676), SITE(5316))); t8261.next();) { Value q2_13224 = t8261.now();
if ((({ Value t8262 = element(get(q2_13224, NM(8), SITE(5317)), 1.0); (num(t8262) - num(element(get(q2_13224, NM(8), SITE(5318)), 0.0))); }) > 1.5)) {
(void)f607(ctx_12832, q2_13224, base11_12860, tone3_12850);
}
}
}
}
}
}
if (truthy(({ const Value t8264 = get(p_12840, NM(703), SITE(5319)); !truthy(t8264) ? t8264 : ({ const Value t8263 = get(o_12837, NM(704), SITE(5320)); truthy(t8263) ? t8263 : get(o_12837, NM(73), SITE(5321)); }); }))) {
{
const Value t8266 = listOf(({ const Value t8265[] = {i_12833}; call(G.tailAt_1035, undefined, t8265, uint32_t(1)); })); Value X_13225 = element(t8266, 0.0); Value Y_13226 = element(t8266, 1.0); Value hot3_13227 = get(o_12837, NM(704), SITE(5322)); double r_13228 = ({ double t8267 = (truthy(hot3_13227) ? 26.0 : 13.0); Jmax(t8267, ((truthy(hot3_13227) ? 8.0 : 3.6) / u_12858)); }); Value g_13229 = ({ const Value t8268 = ctx_12832; ({ const Value t8269[] = {X_13225, Y_13226, Value(0.0), X_13225, Y_13226, Value(r_13228)}; invoke(t8268, NM(44), SITE(5323), t8269, uint32_t(6)); }); });
for (Walk t8270((truthy(hot3_13227) ? listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.16), Value(0.75)}), listed({Value(0.4), Value(0.22)}), listed({Value(1.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.3), Value(0.26)}), listed({Value(1.0), Value(0.0)})}))); t8270.next();) { const Value t8271 = listOf(t8270.now()); Value q2_13230 = element(t8271, 0.0); Value v_13231 = element(t8271, 1.0);
(void)({ const Value t8272 = g_13229; ({ const Value t8273[] = {q2_13230, glue({TX(438), Value((truthy(hot3_13227) ? 66.0 : 48.0)), TX(1), Value((truthy(hot3_13227) ? 52.0 : 40.0)), TX(1), v_13231, TX(22)})}; invoke(t8272, NM(45), SITE(5324), t8273, uint32_t(2)); }); });
}
(void)({ const Value t8274 = base11_12860; set(ctx_12832, NM(30), t8274, SITE(5325)); t8274; });
(void)({ const Value t8275 = g_13229; set(ctx_12832, NM(27), t8275, SITE(5326)); t8275; });
(void)({ const Value t8276 = ctx_12832; ({ const Value t8277[] = {Value((num(X_13225) - r_13228)), Value((num(Y_13226) - r_13228)), Value((2.0 * r_13228)), Value((2.0 * r_13228))}; invoke(t8276, NM(46), SITE(5327), t8277, uint32_t(4)); }); });
if (truthy(hot3_13227)) {
{
(void)({ const Value t8278 = TX(439); set(ctx_12832, NM(27), t8278, SITE(5328)); t8278; });
double c2_13232 = Jmax(2.4, (1.1 / u_12858)); double h4_13233 = Jmax(5.0, (1.7 / u_12858));
(void)({ const Value t8279 = ctx_12832; ({ const Value t8280[] = {Value((num(X_13225) - c2_13232)), Value((num(Y_13226) - h4_13233)), Value((2.0 * c2_13232)), Value((2.0 * h4_13233))}; invoke(t8279, NM(46), SITE(5329), t8280, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t8281 = get(o_12837, NM(709), SITE(5330)); !truthy(t8281) ? t8281 : get(d_12839, NM(287), SITE(5331)); }))) {
{
const Value t8282 = listOf(get(d_12839, NM(287), SITE(5332))); Value X_13234 = element(t8282, 0.0); Value Y_13235 = element(t8282, 1.0); double r_13236 = Jmax(30.0, (9.0 / u_12858)); Value g_13237 = ({ const Value t8283 = ctx_12832; ({ const Value t8284[] = {X_13234, Y_13235, Value(0.0), X_13234, Y_13235, Value(r_13236)}; invoke(t8283, NM(44), SITE(5333), t8284, uint32_t(6)); }); });
for (Walk t8285(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.2), Value(0.8)}), listed({Value(0.45), Value(0.26)}), listed({Value(1.0), Value(0.0)})})); t8285.next();) { const Value t8286 = listOf(t8285.now()); Value q2_13238 = element(t8286, 0.0); Value v_13239 = element(t8286, 1.0);
(void)({ const Value t8287 = g_13237; ({ const Value t8288[] = {q2_13238, glue({TX(440), v_13239, TX(22)})}; invoke(t8287, NM(45), SITE(5334), t8288, uint32_t(2)); }); });
}
(void)({ const Value t8289 = base11_12860; set(ctx_12832, NM(30), t8289, SITE(5335)); t8289; });
(void)({ const Value t8290 = g_13237; set(ctx_12832, NM(27), t8290, SITE(5336)); t8290; });
(void)({ const Value t8291 = ctx_12832; ({ const Value t8292[] = {Value((num(X_13234) - r_13236)), Value((num(Y_13235) - r_13236)), Value((2.0 * r_13236)), Value((2.0 * r_13236))}; invoke(t8291, NM(46), SITE(5337), t8292, uint32_t(4)); }); });
}
}
(void)({ const Value t8293 = ctx_12832; invoke(t8293, NM(40), SITE(5338), nullptr, uint32_t(0)); });
if (equal(get(d_12839, NM(495), SITE(5339)), TX(403))) {
(void)f727(a2_12838, wheel6_12899, P15_12849, lv_12845, d_12839, o_12837, ctx_12832, base11_12860, fin_12846);
}
(void)({ const Value t8294 = ctx_12832; invoke(t8294, NM(35), SITE(5340), nullptr, uint32_t(0)); });
(void)f703(o_12837, ctx_12832, lean5_12891, a2_12838, d_12839);
if (truthy(({ const bool t8295 = (!tiny_12856 || !truthy(get(a2_12838, NM(399), SITE(5341)))); t8295 ? Value(t8295) : get(d_12839, NM(710), SITE(5342)); }))) {
(void)f693(get(p_12840, NM(520), SITE(5343)), W9_12857, 1.0, undefined, P15_12849, fill_12852, base11_12860, ctx_12832, o_12837, lv_12845, d_12839, edge7_12865, grey2_12871, ink2_12851, u_12858, sun_12854, lum2_12853, topL_12863, footL_12864, rgb12_12870);
}
if (truthy(({ const Value t8297 = get(p_12840, NM(36), SITE(5344)); !truthy(t8297) ? t8297 : ({ const bool t8296 = (!tiny_12856 || !truthy(get(a2_12838, NM(399), SITE(5345)))); t8296 ? Value(t8296) : get(d_12839, NM(710), SITE(5346)); }); }))) {
{
(void)({ Value t8299 = get(p_12840, NM(36), SITE(5347)); f678(t8299, (truthy(P15_12849) ? ({ const Value t8298[] = {TX(441)}; call(tone3_12850, undefined, t8298, uint32_t(1)); }) : fill_12852), Value(W9_12857), Value(1.0), base11_12860, ctx_12832, P15_12849, grey2_12871, edge7_12865, ink2_12851, u_12858); });
if (truthy(P15_12849)) {
{
Value g_13240 = ({ const Value t8300 = ctx_12832; ({ const Value t8301[] = {Value(0.0), Value(40.0), Value(0.0), Value(10.0)}; invoke(t8300, NM(295), SITE(5348), t8301, uint32_t(4)); }); });
(void)({ const Value t8302 = g_13240; ({ const Value t8303[] = {Value(0.0), TX(397)}; invoke(t8302, NM(45), SITE(5349), t8303, uint32_t(2)); }); });
(void)({ const Value t8304 = g_13240; ({ const Value t8305[] = {Value(1.0), TX(442)}; invoke(t8304, NM(45), SITE(5350), t8305, uint32_t(2)); }); });
(void)({ const Value t8306 = base11_12860; set(ctx_12832, NM(30), t8306, SITE(5351)); t8306; });
(void)({ const Value t8307 = g_13240; set(ctx_12832, NM(27), t8307, SITE(5352)); t8307; });
(void)({ const Value t8308 = ctx_12832; ({ const Value t8309[] = {get(p_12840, NM(36), SITE(5353))}; invoke(t8308, NM(182), SITE(5354), t8309, uint32_t(1)); }); });
}
}
}
}
if (truthy(lv_12845)) {
(void)f678(get(p_12840, NM(711), SITE(5355)), null, Value(0.85), Value((0.6 * fin_12846)), base11_12860, ctx_12832, P15_12849, grey2_12871, edge7_12865, ink2_12851, u_12858);
}
(void)f702(get(p_12840, NM(712), SITE(5356)), lv_12845, tiny_12856, o_12837, fin2_12847, fin_12846, bare6_12848, W9_12857, ink2_12851, ctx_12832, P15_12849, fill_12852, base11_12860, d_12839, tone3_12850, p_12840, inked2_12889, u_12858, grey2_12871, edge7_12865, sun_12854, lum2_12853, topL_12863, footL_12864, rgb12_12870, night11_12887);
if (!equal(get(o_12837, NM(681), SITE(5357)), Value(false))) {
{
if (truthy(get(p_12840, NM(643), SITE(5358)))) {
{
Value q2_13241 = (truthy(({ const Value t8310 = get(o_12837, NM(713), SITE(5360)); !truthy(t8310) ? t8310 : Value(less(get(get(o_12837, NM(713), SITE(5361)), NM(614), SITE(5362)), Value(0.01), 1)); })) ? get(o_12837, NM(713), SITE(5359)) : null); Value a3_13242 = ({ const Value t8312 = q2_13241; !truthy(t8312) ? t8312 : ({ const Value t8311[] = {get(p_12840, NM(144), SITE(5363)), q2_13241}; call(G.greets_953, undefined, t8311, uint32_t(2)); }); }); Value L5_13243 = (truthy(q2_13241) ? ({ const Value t8313[] = {get(p_12840, NM(144), SITE(5364)), made(SHAPE(117), {a3_13242})}; call(G.lines_965, undefined, t8313, uint32_t(2)); }) : get(p_12840, NM(643), SITE(5365))); Value w_13244 = G.LEATHERS_1046;
(void)({ const Value t8314 = base11_12860; set(ctx_12832, NM(30), t8314, SITE(5366)); t8314; });
if (truthy(({ const Value t8317 = ({ const Value t8316 = ({ const Value t8315 = q2_13241; !truthy(t8315) ? t8315 : Value(!truthy(get(q2_13241, NM(714), SITE(5367)))); }); !truthy(t8316) ? t8316 : Value(less(get(q2_13241, NM(614), SITE(5368)), Value(0.3), 1)); }); !truthy(t8317) ? t8317 : Value(!tiny_12856); }))) {
{
(void)({ const Value t8319 = ({ const Value t8318[] = {get(w_13244, NM(715), SITE(5369))}; call(tone3_12850, undefined, t8318, uint32_t(1)); }); set(ctx_12832, NM(27), t8319, SITE(5370)); t8319; });
for (Walk t8320(({ const Value t8321[] = {a3_13242, get(q2_13241, NM(614), SITE(5371))}; call(G.fingers_1047, undefined, t8321, uint32_t(2)); })); t8320.next();) { Value f3_13245 = t8320.now();
(void)({ const Value t8322 = ctx_12832; ({ const Value t8323[] = {f3_13245}; invoke(t8322, NM(182), SITE(5372), t8323, uint32_t(1)); }); });
}
}
}
(void)({ Value t8330 = (truthy(P15_12849) ? made(SHAPE(118), {({ const Value t8324[] = {get(w_13244, NM(716), SITE(5373))}; call(tone3_12850, undefined, t8324, uint32_t(1)); }), ({ const Value t8325[] = {get(w_13244, NM(717), SITE(5374))}; call(tone3_12850, undefined, t8325, uint32_t(1)); }), ({ const Value t8326[] = {get(w_13244, NM(718), SITE(5375))}; call(tone3_12850, undefined, t8326, uint32_t(1)); }), ({ const Value t8327[] = {get(w_13244, NM(715), SITE(5376))}; call(tone3_12850, undefined, t8327, uint32_t(1)); }), ({ const Value t8328[] = {get(w_13244, NM(608), SITE(5377))}; call(tone3_12850, undefined, t8328, uint32_t(1)); })}) : made(SHAPE(118), {G.SUIT_1018, G.SUIT_1018, G.TYRE_1001, G.TYRE_1001, G.TYRE_1001})); f572(ctx_12832, L5_13243, t8330, made(SHAPE(119), {(tiny_12856 ? ink2_12851 : null), grey2_12871, Value(Jmax(0.45, (0.5 / u_12858))), (truthy(({ const Value t8329 = lv_12845; !truthy(t8329) ? t8329 : P15_12849; })) ? glue({TX(94), rgb12_12870, TX(443)}) : null)})); });
}
}
if (truthy(get(d_12839, NM(642), SITE(5378)))) {
{
const Value t8331 = listOf(get(d_12839, NM(642), SITE(5379))); Value t_13246 = element(t8331, 2.0); Value kind3_13247 = element(t8331, 3.0); const Value t8334 = listOf(({ const Value t8332 = get(a2_12838, NM(630), SITE(5380)); ({ const Value t8333[] = {Value(function(w737, "", 1, {}, 2))}; invoke(t8332, NM(16), SITE(5381), t8333, uint32_t(1)); }); })); Value hx7_13248 = element(t8334, 0.0); Value hy2_13249 = element(t8334, 1.0);
(void)({ const Value t8335 = ctx_12832; invoke(t8335, NM(35), SITE(5382), nullptr, uint32_t(0)); });
(void)({ const Value t8336 = ctx_12832; ({ const Value t8337[] = {hx7_13248, hy2_13249}; invoke(t8336, NM(201), SITE(5383), t8337, uint32_t(2)); }); });
(void)({ const Value t8338 = ctx_12832; ({ const Value t8339[] = {Value((-num(t_13246)))}; invoke(t8338, NM(629), SITE(5384), t8339, uint32_t(1)); }); });
(void)({ const Value t8340 = ctx_12832; ({ const Value t8341[] = {Value(0.94), Value(0.94)}; invoke(t8340, NM(176), SITE(5385), t8341, uint32_t(2)); }); });
(void)({ Value t8342 = call(G.HAT_1020, undefined, nullptr, uint32_t(0)); f678(t8342, (tiny_12856 ? ink2_12851 : f686(P15_12849, tone3_12850, d_12839)), Value((W9_12857 * 0.9)), undefined, base11_12860, ctx_12832, P15_12849, grey2_12871, edge7_12865, ink2_12851, u_12858); });
if (truthy(lv_12845)) {
(void)({ Value t8343 = call(G.VISOR_1021, undefined, nullptr, uint32_t(0)); f678(t8343, G.GLASS3_1000, Value((W9_12857 * 0.6)), Value((0.8 * fin_12846)), base11_12860, ctx_12832, P15_12849, grey2_12871, edge7_12865, ink2_12851, u_12858); });
}
if (truthy(kind3_13247)) {
(void)({ Value t8344 = call(G.PEAK_1022, undefined, nullptr, uint32_t(0)); f678(t8344, f686(P15_12849, tone3_12850, d_12839), Value((W9_12857 * 0.8)), undefined, base11_12860, ctx_12832, P15_12849, grey2_12871, edge7_12865, ink2_12851, u_12858); });
}
(void)({ const Value t8345 = ctx_12832; invoke(t8345, NM(40), SITE(5386), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(a2_12838, NM(719), SITE(5387)))) {
{
Value q2_13251 = get(a2_12838, NM(719), SITE(5388)); double X_13252 = (num(get(q2_13251, NM(7), SITE(5389))) * 100.0); double Y_13253 = (num(get(q2_13251, NM(8), SITE(5390))) * 100.0); double R5_13254 = (num(get(q2_13251, NM(158), SITE(5391))) * 100.0); Value t_13255 = ({ const Value t8346 = get(o_12837, NM(719), SITE(5392)); !t8346.none() ? t8346 : roll5_12859; }); Value s2_13256 = ({ const Value t8347 = get(o_12837, NM(720), SITE(5393)); truthy(t8347) ? t8347 : Value(0.0); });
(void)({ const Value t8348 = grey2_12871; set(ctx_12832, NM(179), t8348, SITE(5394)); t8348; });
if (less(s2_13256, Value(1.0), 0)) {
for (Walk t8349((truthy(lv_12845) ? listed({Value(0.0), Value(1.0)}) : listed({Value(0.0)}))); t8349.next();) { Value tip2_13257 = t8349.now();
{
(void)({ const Value t8350 = ctx_12832; invoke(t8350, NM(180), SITE(5395), nullptr, uint32_t(0)); });
{ double n3_13258 = 0.0;
for (; ({ double t8352 = n3_13258; less(Value(t8352), get(q2_13251, NM(721), SITE(5396)), 0); }); (n3_13258 = (n3_13258 + 1.0))) {
{
double h4_13259 = std::cos(num(add(t_13255, Value(({ double t8354 = ({ double t8353 = n3_13258; (t8353 * G.TAU12_997); }); (t8354 / num(get(q2_13251, NM(721), SITE(5397)))); }))))); double z_13260 = std::fabs(std::sin(num(add(t_13255, Value(({ double t8356 = ({ double t8355 = n3_13258; (t8355 * G.TAU12_997); }); (t8356 / num(get(q2_13251, NM(721), SITE(5398)))); })))))); double e_13261 = (R5_13254 * h4_13259);
if ((std::fabs(e_13261) < 12.0)) {
continue;
}
double c2_13262 = (6.5 + (4.0 * z_13260)); double f3_13263 = (((e_13261 > 0.0) ? 10.0 : (-10.0)) * Jmin(1.0, (std::fabs(h4_13259) * 1.5))); double g_13264 = (e_13261 - f3_13263);
if (truthy(tip2_13257)) {
{
(void)({ const Value t8357 = ctx_12832; ({ const Value t8358[] = {Value((X_13252 - (c2_13262 * 0.62))), Value((Y_13253 + g_13264))}; invoke(t8357, NM(187), SITE(5399), t8358, uint32_t(2)); }); });
(void)({ const Value t8359 = ctx_12832; ({ const Value t8360[] = {Value((X_13252 - (c2_13262 * 0.5))), Value((Y_13253 + e_13261)), Value(X_13252), Value((Y_13253 + e_13261))}; invoke(t8359, NM(243), SITE(5400), t8360, uint32_t(4)); }); });
(void)({ const Value t8361 = ctx_12832; ({ const Value t8362[] = {Value((X_13252 + (c2_13262 * 0.4))), Value((Y_13253 + e_13261)), Value((X_13252 + (c2_13262 * 0.5))), Value((Y_13253 + g_13264))}; invoke(t8361, NM(243), SITE(5401), t8362, uint32_t(4)); }); });
(void)({ const Value t8363 = ctx_12832; invoke(t8363, NM(185), SITE(5402), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t8364 = ctx_12832; ({ const Value t8365[] = {Value((X_13252 - 4.0)), Value((Y_13253 + (e_13261 * 0.1)))}; invoke(t8364, NM(187), SITE(5403), t8365, uint32_t(2)); }); });
(void)({ const Value t8366 = ctx_12832; ({ const Value t8367[] = {Value((X_13252 - 4.0)), Value((Y_13253 + (e_13261 * 0.25))), Value((X_13252 - (c2_13262 * 1.25))), Value((Y_13253 + (e_13261 * 0.4))), Value((X_13252 - c2_13262)), Value((Y_13253 + (e_13261 * 0.66)))}; invoke(t8366, NM(244), SITE(5404), t8367, uint32_t(6)); }); });
(void)({ const Value t8368 = ctx_12832; ({ const Value t8369[] = {Value((X_13252 - (c2_13262 * 0.72))), Value((Y_13253 + e_13261)), Value(X_13252), Value((Y_13253 + e_13261))}; invoke(t8368, NM(243), SITE(5405), t8369, uint32_t(4)); }); });
(void)({ const Value t8370 = ctx_12832; ({ const Value t8371[] = {Value((X_13252 + (c2_13262 * 0.5))), Value((Y_13253 + e_13261)), Value((X_13252 + (c2_13262 * 0.62))), Value((Y_13253 + (e_13261 * 0.66)))}; invoke(t8370, NM(243), SITE(5406), t8371, uint32_t(4)); }); });
(void)({ const Value t8372 = ctx_12832; ({ const Value t8373[] = {Value((X_13252 + (c2_13262 * 0.75))), Value((Y_13253 + (e_13261 * 0.4))), Value((X_13252 + 4.0)), Value((Y_13253 + (e_13261 * 0.25))), Value((X_13252 + 4.0)), Value((Y_13253 + (e_13261 * 0.1)))}; invoke(t8372, NM(244), SITE(5407), t8373, uint32_t(6)); }); });
(void)({ const Value t8374 = ctx_12832; invoke(t8374, NM(185), SITE(5408), nullptr, uint32_t(0)); });
}
} }
if (truthy(tip2_13257)) {
{
if (truthy(P15_12849)) {
{
(void)({ const double t8375 = (num(base11_12860) * (1.0 - num(s2_13256))); set(ctx_12832, NM(30), Value(t8375), SITE(5409)); t8375; });
(void)({ const Value t8377 = ({ const Value t8376[] = {TX(444)}; call(tone3_12850, undefined, t8376, uint32_t(1)); }); set(ctx_12832, NM(27), t8377, SITE(5410)); t8377; });
(void)({ const Value t8378 = ctx_12832; invoke(t8378, NM(182), SITE(5411), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const double t8379 = (num(base11_12860) * (1.0 - num(s2_13256))); set(ctx_12832, NM(30), Value(t8379), SITE(5412)); t8379; });
(void)({ const Value t8381 = (truthy(P15_12849) ? ({ const Value t8380[] = {TX(445)}; call(tone3_12850, undefined, t8380, uint32_t(1)); }) : fill_12852); set(ctx_12832, NM(27), t8381, SITE(5413)); t8381; });
(void)({ const Value t8382 = ctx_12832; invoke(t8382, NM(182), SITE(5414), nullptr, uint32_t(0)); });
(void)f677(Value((W9_12857 * 0.9)), Value((0.9 * (1.0 - num(s2_13256)))), u_12858, ctx_12832, base11_12860);
(void)({ const Value t8383 = ctx_12832; invoke(t8383, NM(184), SITE(5415), nullptr, uint32_t(0)); });
}
}
}
}
}
if (less(s2_13256, Value(0.0), 1)) {
{
(void)({ const Value t8384 = ctx_12832; invoke(t8384, NM(180), SITE(5416), nullptr, uint32_t(0)); });
(void)({ const Value t8385 = ctx_12832; ({ const Value t8386[] = {Value(X_13252), Value(Y_13253), Value(7.0), Value(R5_13254), Value(0.0), Value(0.0), Value(G.TAU12_997)}; invoke(t8385, NM(181), SITE(5417), t8386, uint32_t(7)); }); });
(void)f677(Value(0.8), Value((0.45 * num(s2_13256))), u_12858, ctx_12832, base11_12860);
(void)({ const Value t8387 = ctx_12832; invoke(t8387, NM(184), SITE(5418), nullptr, uint32_t(0)); });
(void)({ const Value t8388 = ctx_12832; invoke(t8388, NM(180), SITE(5419), nullptr, uint32_t(0)); });
(void)({ const Value t8389 = ctx_12832; ({ const Value t8390[] = {Value(X_13252), Value((Y_13253 - R5_13254))}; invoke(t8389, NM(187), SITE(5420), t8390, uint32_t(2)); }); });
(void)({ const Value t8391 = ctx_12832; ({ const Value t8392[] = {Value(X_13252), Value((Y_13253 + R5_13254))}; invoke(t8391, NM(186), SITE(5421), t8392, uint32_t(2)); }); });
(void)f677(Value(2.2), Value((0.22 * num(s2_13256))), u_12858, ctx_12832, base11_12860);
(void)({ const Value t8393 = ctx_12832; invoke(t8393, NM(184), SITE(5422), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t8394 = ctx_12832; invoke(t8394, NM(40), SITE(5423), nullptr, uint32_t(0)); });
(void)({ const Value t8395 = ctx_12832; invoke(t8395, NM(40), SITE(5424), nullptr, uint32_t(0)); });
return undefined;
}
Value w675(const Call& c) { (void)c;  return Value(f675(c[0], c[1], c[2], c[3], c[4], c[5])); }
// cig 35289
Value w867(const Call& c) { Globals& G = *now_; (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value c2_14200 = c.fn->held_()[3]; const Value time_14210 = c.fn->held_()[4]; const Value disc_14207 = c.fn->held_()[5]; const Value line10_14204 = c.fn->held_()[6]; const Value w_14201 = c.fn->held_()[7];   
(void)({ Value t12300 = listed({listed({x_14211, add(y_14212, Value(0.02))}), listed({add(x_14211, Value(0.07)), add(y_14212, Value(0.03))})}); f848(t12300, 0.018, ({ const Value t12299[] = {TX(719)}; call(tint4_14203, undefined, t12299, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
(void)({ const Value t12301 = c2_14200; invoke(t12301, NM(35), SITE(8334), nullptr, uint32_t(0)); });
{ double i_14244 = 0.0;
for (; (i_14244 < 4.0); (i_14244 = (i_14244 + 1.0))) {
{
Value u_14245 = f61(time_14210, 0.3, i_14244, Value(4.0), undefined);
(void)({ const double t12303 = (0.22 * (1.0 - num(u_14245))); set(c2_14200, NM(30), Value(t12303), SITE(8335)); t12303; });
(void)({ const Value t12304[] = {({ Value t12307 = add(x_14211, Value(0.08)); add(t12307, Value((0.08 * num(({ const Value t12305[] = {Value(({ double t12306 = (num(u_14245) * 5.0); (t12306 + i_14244); }))}; call(G.sin2_1299, undefined, t12305, uint32_t(1)); }))))); }), ({ Value t12308 = add(y_14212, Value(0.05)); add(t12308, Value((num(u_14245) * 0.6))); }), Value((0.03 + (0.07 * num(u_14245)))), ({ const Value t12309[] = {TX(720)}; call(tint4_14203, undefined, t12309, uint32_t(1)); }), Value(false)}; call(disc_14207, undefined, t12304, uint32_t(5)); });
}
} }
(void)({ const Value t12310 = c2_14200; invoke(t12310, NM(40), SITE(8336), nullptr, uint32_t(0)); });
return undefined;
}
// wrench 35423
Value w903(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value line10_14204 = c.fn->held_()[3]; const Value c2_14200 = c.fn->held_()[4]; const Value w_14201 = c.fn->held_()[5];   
return ({ Value t12440 = listed({listed({Value((num(x_14211) - 0.02)), Value((num(y_14212) - 0.03))}), listed({add(x_14211, Value(0.2)), add(y_14212, Value(0.1))})}); f848(t12440, 0.045, ({ const Value t12439[] = {TX(754)}; call(tint4_14203, undefined, t12439, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
}
// function 36198
Value w959(const Call& c) { (void)c;     Value l_14510 = c[0]; 
return get(l_14510, NM(363), SITE(8841));
}
// head6 36212
Value f961(double X_14512, double Y_14513, Value N9_14359, Value ha_14360, double hs_14357) { Globals& G = *now_; 
return listed({({ Value t13438 = element(N9_14359, 0.0); add(t13438, Value((({ double t13437 = (X_14512 * num(({ const Value t13435[] = {ha_14360}; call(G.cos3_1322, undefined, t13435, uint32_t(1)); }))); (t13437 - (Y_14513 * num(({ const Value t13436[] = {ha_14360}; call(G.sin3_1321, undefined, t13436, uint32_t(1)); })))); }) * hs_14357))); }), ({ Value t13442 = element(N9_14359, 1.0); add(t13442, Value((({ double t13441 = (X_14512 * num(({ const Value t13439[] = {ha_14360}; call(G.sin3_1321, undefined, t13439, uint32_t(1)); }))); (t13441 + (Y_14513 * num(({ const Value t13440[] = {ha_14360}; call(G.cos3_1322, undefined, t13440, uint32_t(1)); })))); }) * hs_14357))); })});
}
// disc 40449
Value w1128(const Call& c) { (void)c; Value self = c.self;  const Value c2_15746 = c.fn->held_()[0]; const double m3_15758 = num(c.fn->held_()[1]); const Value css12_15748 = c.fn->held_()[2];  Value x_15786 = c[0]; Value y_15787 = c[1]; Value r_15788 = c[2]; Value fill_15789 = c[3]; 
(void)({ const Value t17536 = c2_15746; invoke(t17536, NM(180), SITE(11398), nullptr, uint32_t(0)); });
(void)({ const Value t17537 = c2_15746; ({ const Value t17538[] = {({ const Value t17539 = self; ({ const Value t17540[] = {x_15786}; invoke(t17539, NM(114), SITE(11399), t17540, uint32_t(1)); }); }), ({ const Value t17541 = self; ({ const Value t17542[] = {y_15787, x_15786}; invoke(t17541, NM(271), SITE(11400), t17542, uint32_t(2)); }); }), Value((num(r_15788) * m3_15758)), Value(0.0), Value(7.0)}; invoke(t17537, NM(196), SITE(11401), t17538, uint32_t(5)); }); });
(void)({ const Value t17544 = (equal(Value(kindOf(fill_15789)), TX(112)) ? fill_15789 : ({ const Value t17543[] = {fill_15789, Value(1.0)}; call(css12_15748, undefined, t17543, uint32_t(2)); })); set(c2_15746, NM(27), t17544, SITE(11402)); t17544; });
(void)({ const Value t17545 = c2_15746; invoke(t17545, NM(182), SITE(11403), nullptr, uint32_t(0)); });
return undefined;
}
// function 41232
Value w1171(const Call& c) { (void)c;   const Value look7_15982 = c.fn->held_()[0]; const Value P15_15983 = c.fn->held_()[1]; const Value x_16012 = c.fn->held_()[2];  Value K3_16014 = c[0]; Value B13_16015 = c[1]; 
return (truthy(get(look7_15982, NM(1068), SITE(11774))) ? ({ const Value t18054 = look7_15982; ({ const Value t18055[] = {K3_16014, B13_16015, look7_15982, P15_15983, x_16012, Value(0.0)}; invoke(t18054, NM(1068), SITE(11773), t18055, uint32_t(6)); }); }) : f1199(B13_16015, look7_15982, P15_15983, x_16012, 0.0));
}
// function 41274
Value w1183(const Call& c) { (void)c;   const Value K2_15970 = c.fn->held_()[0]; const Value r_15984 = c.fn->held_()[1]; const Value i_15971 = c.fn->held_()[2];  Value q2_16039 = c[0]; Value e_16040 = c[1]; 
return ({ const Value t18123 = ({ Value t18122 = get(K2_15970, NM(400), SITE(11802)); element(t18122, get(K2_15970, NM(401), SITE(11803))); }); ({ const Value t18124[] = {Value(Jmod(num(add(q2_16039, f1161(Value(40.0), i_15971))), 1.0)), Value(0.0), ({ const Value t18125 = get(i_15971, NM(471), SITE(11804)); !t18125.none() ? t18125 : Value(200.0); })}; invoke(t18123, NM(1067), SITE(11805), t18124, uint32_t(3)); }); });
}
// function 41439
Value w1202(const Call& c) { (void)c;     Value v_16164 = c[0]; 
return Value((num(v_16164) * 0.75));
}
// function 43174
static Sleeper g1443(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16709 = c[0]; 
Value v_16710 = (co_await Each{({ const Value t21924 = S37_16709; ({ const Value t21925[] = {made(SHAPE(306), {TX(1465)})}; invoke(t21924, NM(1099), SITE(14215), t21925, uint32_t(1)); }); })});
if (!truthy(v_16710)) {
co_return undefined;
}
Value a2_16711 = ({ const Value t21926 = v_16710; ({ const Value t21927[] = {TX(1035)}; invoke(t21926, NM(590), SITE(14216), t21927, uint32_t(1)); }); });
(void)({ const Value t21928 = S37_16709; ({ const Value t21929[] = {({ const Value t21930 = a2_16711; ({ const Value t21931[] = {Value(16.0)}; invoke(t21930, NM(388), SITE(14217), t21931, uint32_t(1)); }); })}; invoke(t21928, NM(343), SITE(14218), t21929, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21932 = S37_16709; ({ const Value t21933[] = {Value(9.0)}; invoke(t21932, NM(1030), SITE(14219), t21933, uint32_t(1)); }); })});
Value off3_16712 = ({ const Value t21934 = S37_16709; ({ const Value t21935[] = {TX(1485), v_16710, Value((-12.0))}; invoke(t21934, NM(1106), SITE(14220), t21935, uint32_t(3)); }); }); Value b_16713 = ({ const Value t21936 = S37_16709; ({ const Value t21937[] = {TX(1486), get(v_16710, NM(7), SITE(14221)), Value((num(get(v_16710, NM(139), SITE(14222))) - 0.1)), made(SHAPE(312), {Value(((num(get(v_16710, NM(59), SITE(14223))) / 2.0) - 0.3))})}; invoke(t21936, NM(719), SITE(14224), t21937, uint32_t(4)); }); }); Value n3_16714 = ({ const Value t21938 = S37_16709; ({ const Value t21939[] = {TX(1035), ({ const Value t21940 = S37_16709; ({ const Value t21941[] = {TX(13), TX(9)}; invoke(t21940, NM(1090), SITE(14225), t21941, uint32_t(2)); }); })}; invoke(t21938, NM(1091), SITE(14226), t21939, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21942 = n3_16714; ({ const Value t21943[] = {Value((num(get(v_16710, NM(694), SITE(14227))) - 1.5)), get(v_16710, NM(115), SITE(14228))}; invoke(t21942, NM(1089), SITE(14229), t21943, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21944 = n3_16714; ({ const Value t21945[] = {TX(369), Value(4.0)}; invoke(t21944, NM(1093), SITE(14230), t21945, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21946 = n3_16714; ({ const Value t21947[] = {TX(1141), Value(2.0)}; invoke(t21946, NM(1093), SITE(14231), t21947, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21948 = S37_16709; ({ const Value t21949[] = {Value(function(w1444, "", 0, {a2_16711}, 2)), Value(40.0)}; invoke(t21948, NM(1104), SITE(14232), t21949, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21950 = a2_16711; ({ const Value t21951[] = {add(get(v_16710, NM(7), SITE(14233)), Value(0.6)), get(v_16710, NM(115), SITE(14234)), made(SHAPE(269), {Value(true)})}; invoke(t21950, NM(1089), SITE(14235), t21951, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21952 = a2_16711; ({ const Value t21953[] = {TX(828), Value(1.2), made(SHAPE(260), {Value((-1.0))})}; invoke(t21952, NM(1093), SITE(14236), t21953, uint32_t(3)); }); })});
(void)call(off3_16712, undefined, nullptr, uint32_t(0));
(void)({ const bool t21954 = true; set(b_16713, NM(1097), Value(t21954), SITE(14237)); t21954; });
(void)({ const Value t21955 = S37_16709; ({ const Value t21956[] = {TX(1487), Value((-14.0)), v_16710}; invoke(t21955, NM(1075), SITE(14238), t21956, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21957 = S37_16709; ({ const Value t21958[] = {({ const Value t21959 = a2_16711; ({ const Value t21960[] = {TX(1141), Value(2.0)}; invoke(t21959, NM(1093), SITE(14239), t21960, uint32_t(2)); }); }), ({ const Value t21961 = n3_16714; ({ const Value t21962[] = {TX(1300), Value(2.0)}; invoke(t21961, NM(1093), SITE(14240), t21962, uint32_t(2)); }); })}; invoke(t21957, NM(300), SITE(14241), t21958, uint32_t(2)); }); })});
(void)({ const Value t21963 = S37_16709; ({ const Value t21964[] = {({ const Value t21965 = n3_16714; invoke(t21965, NM(590), SITE(14242), nullptr, uint32_t(0)); })}; invoke(t21963, NM(343), SITE(14243), t21964, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21966 = v_16710; ({ const Value t21967[] = {a2_16711}; invoke(t21966, NM(1100), SITE(14244), t21967, uint32_t(1)); }); })});
(void)({ const Value t21968 = v_16710; invoke(t21968, NM(1101), SITE(14245), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t21969 = S37_16709; ({ const Value t21970[] = {Value(1.4)}; invoke(t21969, NM(1030), SITE(14246), t21970, uint32_t(1)); }); })});
(void)({ const Value t21971 = v_16710; invoke(t21971, NM(1102), SITE(14247), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1443(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1443(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43774
Value w1504(const Call& c) { (void)c;   const Value S37_16846 = c.fn->held_()[0];   
return ({ const bool t23190 = less(get(get(S37_16846, NM(586), SITE(15118)), NM(1115), SITE(15119)), Value(0.4), 1); t23190 ? Value(t23190) : get(get(S37_16846, NM(586), SITE(15120)), NM(972), SITE(15121)); });
}
// function 44606
static Sleeper g1611(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_17111 = c[0]; 
Value a2_17112 = ({ const Value t24833 = S37_17111; ({ const Value t24834[] = {({ const Value t24835 = S37_17111; ({ const Value t24836[] = {TX(40), TX(1022), TX(1246)}; invoke(t24835, NM(1090), SITE(16187), t24836, uint32_t(3)); }); }), ({ const Value t24837 = S37_17111; ({ const Value t24838[] = {TX(13), TX(9)}; invoke(t24837, NM(1090), SITE(16188), t24838, uint32_t(2)); }); })}; invoke(t24833, NM(1091), SITE(16189), t24834, uint32_t(2)); }); });
(void)({ const Value t24839 = ({ 0.0; undefined; }); set(a2_17112, NM(58), t24839, SITE(16190)); t24839; });
(void)({ const Value t24840 = TX(1582); set(a2_17112, NM(848), t24840, SITE(16191)); t24840; });
(void)(co_await Each{({ const Value t24841 = a2_17112; ({ const Value t24842[] = {get(S37_17111, NM(7), SITE(16192)), get(S37_17111, NM(139), SITE(16193))}; invoke(t24841, NM(1089), SITE(16194), t24842, uint32_t(2)); }); })});
Value e_17113 = ({ const Value t24843 = S37_17111; ({ const Value t24844[] = {TX(1583), add(get(S37_17111, NM(7), SITE(16195)), Value(0.75)), Value((num(get(S37_17111, NM(139), SITE(16196))) - 0.04)), made(SHAPE(334), {TX(2)})}; invoke(t24843, NM(719), SITE(16197), t24844, uint32_t(4)); }); }); Value s2_17114 = ({ const Value t24845 = S37_17111; ({ const Value t24846[] = {TX(1401), get(S37_17111, NM(7), SITE(16198)), add(get(S37_17111, NM(139), SITE(16199)), Value(0.03))}; invoke(t24845, NM(719), SITE(16200), t24846, uint32_t(3)); }); });
(void)({ const double t24847 = 1.0; set(a2_17112, NM(145), Value(t24847), SITE(16201)); t24847; });
(void)({ const Value t24848 = TX(1224); set(a2_17112, NM(496), t24848, SITE(16202)); t24848; });
Value o_17115 = (truthy(({ const Value t24851 = S37_17111; ({ const Value t24852[] = {Value(0.6)}; invoke(t24851, NM(254), SITE(16204), t24852, uint32_t(1)); }); })) ? ({ const Value t24849 = S37_17111; ({ const Value t24850[] = {TX(1035), TX(13)}; invoke(t24849, NM(1091), SITE(16203), t24850, uint32_t(2)); }); }) : null);
if (truthy(o_17115)) {
(void)({ const Value t24853 = S37_17111; ({ const Value t24854[] = {({ const Value t24855 = Value(function(w1612, "", 0, {S37_17111, o_17115}, 0)); call(t24855, undefined, nullptr, uint32_t(0)); })}; invoke(t24853, NM(343), SITE(16205), t24854, uint32_t(1)); }); });
}
{ double i_17116 = 0.0;
for (; (i_17116 < 6.0); (i_17116 = (i_17116 + 1.0))) {
{
(void)(co_await Each{({ const Value t24857 = a2_17112; ({ const Value t24858[] = {TX(1368), ({ const Value t24859 = S37_17111; ({ const Value t24860[] = {Value(5.0), Value(8.0)}; invoke(t24859, NM(146), SITE(16206), t24860, uint32_t(2)); }); }), made(SHAPE(169), {TX(1293)})}; invoke(t24857, NM(1093), SITE(16207), t24858, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24861 = a2_17112; ({ const Value t24862[] = {TX(1224), ({ const Value t24863 = S37_17111; ({ const Value t24864[] = {Value(2.0), Value(4.0)}; invoke(t24863, NM(146), SITE(16208), t24864, uint32_t(2)); }); })}; invoke(t24861, NM(1093), SITE(16209), t24862, uint32_t(2)); }); })});
}
} }
(void)({ const double t24865 = 0.0; set(a2_17112, NM(496), Value(t24865), SITE(16210)); t24865; });
(void)(co_await Each{({ const Value t24866 = a2_17112; ({ const Value t24867[] = {TX(1113), Value(3.0)}; invoke(t24866, NM(1093), SITE(16211), t24867, uint32_t(2)); }); })});
(void)({ const bool t24869 = ({ const bool t24868 = true; set(s2_17114, NM(1097), Value(t24868), SITE(16212)); t24868; }); set(e_17113, NM(1097), Value(t24869), SITE(16213)); t24869; });
(void)(co_await Each{({ const Value t24870 = a2_17112; invoke(t24870, NM(590), SITE(16214), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1611(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1611(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46929
Value w1744(const Call& c) { (void)c;     Value a2_17555 = c[0]; 
(void)({ const Value t27633 = ({ 0.0; undefined; }); set(a2_17555, NM(58), t27633, SITE(18020)); t27633; });
(void)({ const Value t27634 = a2_17555; const Value t27636 = get(t27634, NM(7), SITE(18021)); const double t27637 = (num(t27636) - 1.0); set(t27634, NM(7), Value(t27637), SITE(18022)); t27637; });
return undefined;
}
// function 46963
Value w1756(const Call& c) { (void)c;     Value a2_17574 = c[0]; 
return ({ const Value t27699 = a2_17574; ({ const Value t27700[] = {Value(1.0)}; invoke(t27699, NM(590), SITE(18061), t27700, uint32_t(1)); }); });
}
// here3 53995
Value f1913(double k_19228, double G21_19229, Value S37_19214, Value s2_19198) { Globals& G = *now_; 
return ({ const Value t30998[] = {({ const Value t30999[] = {S37_19214, Value(k_19228), Value((num(s2_19198) / G21_19229))}; call(G.noise_265, undefined, t30999, uint32_t(3)); }), Value((-0.1)), Value(0.5)}; call(G.ease_263, undefined, t30998, uint32_t(3)); });
}
// function 56871
Value w1928(const Call& c) { Globals& G = *now_; (void)c;     Value p2_19321 = c[0]; 
return ({ const Value t31290[] = {p2_19321, Value(0.34)}; call(G.leaf_1962, undefined, t31290, uint32_t(2)); });
}
// function 57266
Value w1952(const Call& c) { Globals& G = *now_; (void)c;   const Value t_19443 = c.fn->held_()[0]; const Value sd_19411 = c.fn->held_()[1]; Box* e_19441 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value X_19445 = c[0]; 
return Value(({ double t31796 = (0.5 + (0.5 * num(t_19443))); (t31796 + (0.18 * num(({ const Value t31795[] = {sd_19411, Value((1014.0 + double(i32(num(e_19441->v)) & i32(7.0)))), Value((num(X_19445) / 6.0))}; call(G.noise_265, undefined, t31795, uint32_t(3)); })))); }));
}
// function 57535
Value w1978(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_19693 = c.fn->held_()[0]; const Value PY_19626 = c.fn->held_()[1]; const Value z_19618 = c.fn->held_()[2]; const Value z2_19619 = c.fn->held_()[3]; const Value box11_19633 = c.fn->held_()[4]; const Value right2_19634 = c.fn->held_()[5]; const Value c2_19621 = c.fn->held_()[6];  Value p_19694 = c[0]; Value x_19695 = c[1]; Value y_19696 = c[2]; Value __19697 = c[3]; Value k_19698 = c[4]; 
if ((!equal(get(p_19694, NM(115), SITE(20843)), side8_19693) || less(get(p_19694, NM(382), SITE(20844)), Value(0.62), 1))) {
return undefined;
}
Value y2_19699 = ({ const Value t32024[] = {({ const Value t32025[] = {element(get(p_19694, NM(469), SITE(20845)), 0.0), z_19618}; call(PY_19626, undefined, t32025, uint32_t(2)); }), ({ const Value t32026[] = {element(get(p_19694, NM(469), SITE(20846)), 1.0), z2_19619}; call(PY_19626, undefined, t32026, uint32_t(2)); }), get(p_19694, NM(578), SITE(20847))}; call(G.mix3_261, undefined, t32024, uint32_t(3)); }); double w_19700 = (num(get(p_19694, NM(957), SITE(20848))) * num(k_19698)); double h4_19701 = ({ double t32030 = ((({ double t32027 = (0.9 + (2.2 * num(get(p_19694, NM(382), SITE(20849))))); Jmin(t32027, (num(get(p_19694, NM(957), SITE(20850))) * 0.16)); }) * num(k_19698)) * 0.62); double t32031 = ((num(y_19696) - num(({ const Value t32028[] = {element(get(p_19694, NM(221), SITE(20851)), 0.0), z_19618}; call(PY_19626, undefined, t32028, uint32_t(2)); }))) / 1.35); Jmin(Jmin(t32030, t32031), ((num(y2_19699) - num(({ const Value t32029[] = {element(get(p_19694, NM(469), SITE(20852)), 0.0), z_19618}; call(PY_19626, undefined, t32029, uint32_t(2)); }))) / 1.35)); });
if (((((h4_19701 < 0.35) || ({ Value t32032 = add(x_19695, Value(w_19700)); less(t32032, get(box11_19633, NM(7), SITE(20853)), 0); })) || less(x_19695, right2_19634, 1)) || (std::fabs((num(y2_19699) - num(y_19696))) > (w_19700 * 0.6)))) {
return undefined;
}

(void)({ const Value t32033 = c2_19621; ({ const Value t32034[] = {x_19695, y_19696}; invoke(t32033, NM(187), SITE(20854), t32034, uint32_t(2)); }); });
for (Walk t32035(listed({listed({Value(0.16), Value(0.62)}), listed({Value(0.38), Value((0.95 + (0.3 * num(get(p_19694, NM(382), SITE(20855))))))}), listed({Value(0.62), Value(0.7)}), listed({Value(0.84), Value(0.52)})})); t32035.next();) { const Value t32036 = listOf(t32035.now()); Value u_19704 = element(t32036, 0.0); Value v_19705 = element(t32036, 1.0);
(void)({ const Value t32037 = c2_19621; ({ const Value t32038[] = {add(x_19695, Value((num(u_19704) * w_19700))), Value(({ Value t32039 = f1979(u_19704, y_19696, y2_19699); (num(t32039) - (num(v_19705) * h4_19701)); }))}; invoke(t32037, NM(186), SITE(20856), t32038, uint32_t(2)); }); });
}
(void)({ const Value t32040 = c2_19621; ({ const Value t32041[] = {add(x_19695, Value(w_19700)), y2_19699}; invoke(t32040, NM(186), SITE(20857), t32041, uint32_t(2)); }); });
for (Walk t32042(listed({listed({Value(0.78), Value(0.5)}), listed({Value(0.5), Value((0.72 + (0.4 * num(get(p_19694, NM(382), SITE(20858))))))}), listed({Value(0.24), Value(0.5)})})); t32042.next();) { const Value t32043 = listOf(t32042.now()); Value u_19706 = element(t32043, 0.0); Value v_19707 = element(t32043, 1.0);
(void)({ const Value t32044 = c2_19621; ({ const Value t32045[] = {add(x_19695, Value((num(u_19706) * w_19700))), ({ Value t32046 = f1979(u_19706, y_19696, y2_19699); add(t32046, Value((num(v_19707) * h4_19701))); })}; invoke(t32044, NM(186), SITE(20859), t32045, uint32_t(2)); }); });
}
(void)({ const Value t32047 = c2_19621; invoke(t32047, NM(185), SITE(20860), nullptr, uint32_t(0)); });
return undefined;
}
// mul 58981
Value f2113(Value k_20575, double s2_20576, Value b__20435, Value bare6_20443) { 
return listed({Value(({ double t33628 = ({ double t33627 = (num(b__20435) * s2_20576); (t33627 * num(element(bare6_20443, 0.0))); }); (t33628 * num(element(k_20575, 0.0))); })), Value(({ double t33630 = ({ double t33629 = (num(b__20435) * s2_20576); (t33629 * num(element(bare6_20443, 1.0))); }); (t33630 * num(element(k_20575, 1.0))); })), Value(({ double t33632 = ({ double t33631 = (num(b__20435) * s2_20576); (t33631 * num(element(bare6_20443, 2.0))); }); (t33632 * num(element(k_20575, 2.0))); }))});
}
// dazzle 59434
Value f2134(Value K2_20835, double d_20836) { 
if ((std::fabs(d_20836) < 0.012)) {
return undefined;
}
const Value t34006 = K2_20835; needObject(t34006); Value c2_20837 = get(t34006, NM(160), SITE(21948)); Value css12_20838 = get(t34006, NM(263), SITE(21949)); Value box11_20839 = get(t34006, NM(113), SITE(21950)); Value L5_20840 = get(t34006, NM(192), SITE(21951)); Value mixc17_20841 = get(t34006, NM(264), SITE(21952)); Value WHITE36_20842 = get(t34006, NM(1187), SITE(21953));
(void)({ const Value t34010 = ((d_20836 > 0.0) ? ({ const Value t34007[] = {({ const Value t34008[] = {get(L5_20840, NM(303), SITE(21954)), WHITE36_20842, Value(0.55)}; call(mixc17_20841, undefined, t34008, uint32_t(3)); }), Value(Jmin(0.42, (d_20836 * 0.55)))}; call(css12_20838, undefined, t34007, uint32_t(2)); }) : ({ const Value t34009[] = {listed({Value(4.0), Value(6.0), Value(7.0)}), Value(Jmin(0.5, ((-d_20836) * 0.62)))}; call(css12_20838, undefined, t34009, uint32_t(2)); })); set(c2_20837, NM(27), t34010, SITE(21955)); t34010; });
(void)({ const Value t34011 = c2_20837; ({ const Value t34012[] = {get(box11_20839, NM(7), SITE(21956)), get(box11_20839, NM(8), SITE(21957)), get(box11_20839, NM(4), SITE(21958)), get(box11_20839, NM(203), SITE(21959))}; invoke(t34011, NM(46), SITE(21960), t34012, uint32_t(4)); }); });
return undefined;
}
// css12 59490
Value f2138(Value v_20897, Value tone3_20858) { 
const Value t34142 = listOf(({ const Value t34141[] = {v_20897}; call(tone3_20858, undefined, t34141, uint32_t(1)); })); Value r_20898 = element(t34142, 0.0); Value g_20899 = element(t34142, 1.0); Value b_20900 = element(t34142, 2.0);
return glue({TX(1892), Value(double(i32(num(r_20898)) | i32(0.0))), TX(1), Value(double(i32(num(g_20899)) | i32(0.0))), TX(1), Value(double(i32(num(b_20900)) | i32(0.0))), TX(22)});
}
// limb5 59494
Value f2142(Value p_20905, double w_20906, Value col_20907, Value L5_20877) { 
return ({ const Value t34146 = L5_20877; ({ const Value t34147[] = {listed({Value(0.0), p_20905, Value(w_20906), col_20907})}; invoke(t34146, NM(2), SITE(22029), t34147, uint32_t(1)); }); });
}
// poly2 59494
Value f2144(Value p_20913, Value col_20914, Value L5_20877) { 
return ({ const Value t34150 = L5_20877; ({ const Value t34151[] = {listed({Value(2.0), p_20913, Value(0.0), col_20914})}; invoke(t34150, NM(2), SITE(22031), t34151, uint32_t(1)); }); });
}
// plate6 66659
Value f2480(Value X_23698, Value a2_23699, Value b_23700, Value town2_23701, Value pin_23702, bool US3_23660, Value world_21663, Box* c2_21661, Box* board10_21903, Value z_23661, Box* L5_21718, Value txt_23665, Box* PX_21697, Value box11_21662, Box* right2_21696, Box* carX_21692, Box* s2_21684, Box* f3_21682, Box* dz_21674, Value hot4_23659, Box* PY_21698, Box* smear_21762, Box* line10_21757, Box* yh_21694, Box* H0_21691) { Globals& G = *now_; 
if (!f2476(X_23698, 90.0, PX_21697, z_23661, box11_21662, right2_21696, carX_21692, s2_21684, f3_21682, dz_21674)) {
return undefined;
}
Value q2_23703 = f2477(X_23698, L5_21718, hot4_23659); Value B14_23704 = (US3_23660 ? null : f788(world_21663, X_23698, town2_23701));
(void)({ Value t41149 = c2_21661->v; ({ const Value t41148 = ({ const Value t41147[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t41147, uint32_t(2)); }); set(t41149, NM(26), t41148, SITE(26081)); t41148; }); });
Value wa_23705 = get(({ const Value t41150 = c2_21661->v; ({ const Value t41151[] = {a2_23699}; invoke(t41150, NM(28), SITE(26082), t41151, uint32_t(1)); }); }), NM(29), SITE(26083)); double W9_23706 = (({ Value t41154 = add(wa_23705, Value((truthy(pin_23702) ? 20.0 : 0.0))); Jmax(num(t41154), (truthy(b_23700) ? (num(get(({ const Value t41152 = c2_21661->v; ({ const Value t41153[] = {b_23700}; invoke(t41152, NM(28), SITE(26084), t41153, uint32_t(1)); }); }), NM(29), SITE(26085))) * 0.92) : 0.0)); }) + 14.0); double H6_23707 = (truthy(b_23700) ? 30.0 : 18.0); Value ink2_23708 = (truthy(B14_23704) ? (truthy(get(B14_23704, NM(240), SITE(26088))) ? get(B14_23704, NM(269), SITE(26086)) : ({ const Value t41155[] = {get(B14_23704, NM(269), SITE(26087)), G.BLACK8_2169, Value((0.5 * (1.0 - num(q2_23703))))}; call(G.mixc2_2024, undefined, t41155, uint32_t(3)); })) : G.WHITE11_2166); const Value t41164 = listOf(({ Value t41162 = ({ const Value t41156[] = {(US3_23660 ? ({ const Value t41157[] = {listed({Value(8.0), Value(26.0), Value(20.0)}), listed({Value(24.0), Value(92.0), Value(66.0)}), q2_23703}; call(G.mixc2_2024, undefined, t41157, uint32_t(3)); }) : (truthy(B14_23704) ? (truthy(get(B14_23704, NM(240), SITE(26092))) ? get(B14_23704, NM(182), SITE(26089)) : ({ const Value t41158[] = {({ const Value t41159[] = {get(B14_23704, NM(182), SITE(26090)), G.BLACK8_2169, Value(0.8)}; call(G.mixc2_2024, undefined, t41159, uint32_t(3)); }), get(B14_23704, NM(182), SITE(26091)), q2_23703}; call(G.mixc2_2024, undefined, t41158, uint32_t(3)); })) : ({ const Value t41160[] = {get(L5_21718->v, NM(79), SITE(26093)), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.7)}; call(G.mixc2_2024, undefined, t41160, uint32_t(3)); })))}; call(G.css2_2023, undefined, t41156, uint32_t(1)); }); Value t41163 = ({ const Value t41161[] = {(truthy(B14_23704) ? get(B14_23704, NM(227), SITE(26094)) : G.WHITE11_2166), Value(((truthy(B14_23704) ? 0.9 : 0.55) * num(q2_23703)))}; call(G.css2_2023, undefined, t41161, uint32_t(2)); }); f2473(X_23698, z_23661, Value(1.7), Value(W9_23706), Value(H6_23707), t41162, t41163, Value((truthy(B14_23704) ? 1.5 : 1.0)), f3_21682, dz_21674, PX_21697, PY_21698, world_21663, smear_21762, line10_21757, c2_21661, carX_21692, s2_21684, yh_21694, H0_21691); })); Value x_23709 = element(t41164, 0.0); Value y_23710 = element(t41164, 1.0); Value ax2_23711 = (truthy(pin_23702) ? add(x_23709, Value(10.0)) : x_23709);
(void)({ Value t41166 = (truthy(b_23700) ? Value((num(y_23710) - 2.0)) : add(y_23710, Value(4.0))); f2478(a2_23699, ax2_23711, t41166, ({ const Value t41165[] = {ink2_23708, (truthy(B14_23704) ? Value(1.0) : q2_23703)}; call(G.css2_2023, undefined, t41165, uint32_t(2)); }), Value(12.0), undefined, c2_21661); });
if (truthy(pin_23702)) {
(void)({ Value t41168 = c2_21661->v; double t41169 = ((num(ax2_23711) - (num(wa_23705) / 2.0)) - 13.0); double t41170 = (num(y_23710) - 6.4); f1836(t41168, t41169, t41170, ({ const Value t41167[] = {ink2_23708, (truthy(B14_23704) ? Value(1.0) : q2_23703)}; call(G.css2_2023, undefined, t41167, uint32_t(2)); })); });
}
if (truthy(b_23700)) {
(void)({ Value t41173 = add(y_23710, Value(11.0)); f2478(b_23700, x_23709, t41173, ({ const Value t41171[] = {(truthy(B14_23704) ? ink2_23708 : ({ const Value t41172[] = {get(G.C_30, NM(581), SITE(26095))}; call(G.hex3_2022, undefined, t41172, uint32_t(1)); })), (truthy(B14_23704) ? Value(0.88) : q2_23703)}; call(G.css2_2023, undefined, t41171, uint32_t(2)); }), Value(11.0), Value(500.0), c2_21661); });
}
(void)({ const double t41174 = 1.0; set(c2_21661->v, NM(30), Value(t41174), SITE(26096)); t41174; });
return undefined;
}
// function 66820
Value w2491(const Call& c) { (void)c;   Box* o_23783 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_23784 = c.fn->held_()[1]; const Value H6_23785 = c.fn->held_()[2]; const Value beam2_23786 = c.fn->held_()[3]; Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_21663 = c.fn->held_()[6]; Box* tone3_21761 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_21759 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_21756 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* time_21676 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_21668 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* need3_21726 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_21692 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* facing_21705 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_21703 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* w_21666 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* near14_21805 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st6_21664 = c.fn->held_()[25]; Box* keep4_21772 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big4_21765 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn7_21678 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* view10_21699 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* along4_21879 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* inTunnel_21778 = reinterpret_cast<Box*>(c.fn->held_()[31].b); const Value box11_21662 = c.fn->held_()[32]; Box* right2_21696 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* v_21671 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* vel_21670 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_21681 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_21695 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X02_21796 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X12_21797 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line10_21757 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* white2_21712 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here__21716 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* sky3_21700 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lamps4_21731 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lampK_21728 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* glare2_21735 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* thick_21737 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_21740 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_21736 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_21764 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_21707 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_21701 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_21709 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_21708 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_21710 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_21713 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_21714 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_21715 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* RG_21675 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now4_21743 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* own9_21669 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* len3_21680 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* water5_21777 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* seaNow_21786 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* FARS2_21791 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* motor_21792 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across3_21837 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_21751 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_21752 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground7_21754 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_21755 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_21762 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* ride6_21917 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* veh_21919 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* folk4_21872 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* lives_21868 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* herd_21876 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* animal_21874 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* stroll2_21873 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* looks_21871 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* dust2_21877 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* blinkOn_21878 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* headlamp_21921 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* clearOf_21812 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* kit__21768 = reinterpret_cast<Box*>(c.fn->held_()[87].b);   
return f2492(o_23783->v, z_23784, H6_23785, beam2_23786, f3_21682, dz_21674, world_21663, tone3_21761, L5_21718, airy2_21759, pale2_21756, time_21676, c2_21661, PX_21697, PY_21698, mo_21668, need3_21726, carX_21692, s2_21684, yh_21694, H0_21691, facing_21705, sunX_21703, w_21666, near14_21805, st6_21664, keep4_21772, big4_21765, turn7_21678, view10_21699, along4_21879, inTunnel_21778, box11_21662, right2_21696, land2_21679, v_21671, vel_21670, k_21681, bot_21695, X02_21796, X12_21797, line10_21757, white2_21712, here3_21689, here__21716, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, across3_21837, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, clearOf_21812, kit__21768);
}
// function 67281
Value w2526(const Call& c) { (void)c;   Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_21663 = c.fn->held_()[1]; const Value q2_23879 = c.fn->held_()[2]; const Value A4_24030 = c.fn->held_()[3]; const Value B14_24031 = c.fn->held_()[4]; Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double z_23897 = num(c.fn->held_()[6]); Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_23898 = num(c.fn->held_()[8]); Box* carX_21692 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[14].b);  Value X_24064 = c[0]; Value i_24065 = c[1]; 
return ({ const Value t42105 = c2_21661->v; const Value t42106 = element(t42105, (truthy(({ const Value t42107 = i_24065; !truthy(t42107) ? t42107 : Value((f2522(X_24064, world_21663, q2_23879, A4_24030, B14_24031) > 0.0)); })) ? TX(116) : TX(117))); ({ Arr* t42108 = array(1); spread(t42108, f2523(X_24064, Value(f2522(X_24064, world_21663, q2_23879, A4_24030, B14_24031)), PX_21697, z_23897, PY_21698, m3_23898, carX_21692, s2_21684, f3_21682, dz_21674, world_21663, yh_21694, H0_21691)); const Value t42108r = call(t42106, t42105, t42108->a, uint32_t(t42108->n)); keep(t42108); t42108r; }); });
}
// long4 69085
Value f2693(double a2_24848, double w2_24849, double H6_24850, double R5_24851, Value wall6_24852, Value roof6_24853, Value walls2_24827, Value dim15_24822, Value css12_24816, Value mixc17_24817, Value K2_24810, Value o_24814, Value L5_24818, Value c2_24815, Value X_24824, Value Yb_24825, Value x_24811, Value m3_24813, Value y_24812) { 
(void)({ const Value t43282 = walls2_24827; ({ const Value t43283[] = {listed({Value(a2_24848), Value(w2_24849), Value(H6_24850), Value(0.0)})}; invoke(t43282, NM(2), SITE(27483), t43283, uint32_t(1)); }); });
(void)({ Value t43284 = listed({listed({Value(a2_24848), Value(0.0)}), listed({Value(a2_24848), Value(H6_24850)}), listed({Value((a2_24848 + w2_24849)), Value(H6_24850)}), listed({Value((a2_24848 + w2_24849)), Value(0.0)})}); f2691(t43284, f2687(wall6_24852, css12_24816, mixc17_24817, K2_24810, o_24814, L5_24818), c2_24815, X_24824, Yb_24825, x_24811, m3_24813, y_24812); });
(void)({ Value t43285 = listed({listed({Value((a2_24848 - 0.6)), Value((H6_24850 - 0.1))}), listed({Value((a2_24848 + 1.4)), Value((H6_24850 + R5_24851))}), listed({Value(((a2_24848 + w2_24849) - 1.4)), Value((H6_24850 + R5_24851))}), listed({Value(((a2_24848 + w2_24849) + 0.6)), Value((H6_24850 - 0.1))})}); f2691(t43285, f2688(roof6_24853, K2_24810, dim15_24822, css12_24816, mixc17_24817, o_24814, L5_24818), c2_24815, X_24824, Yb_24825, x_24811, m3_24813, y_24812); });
return undefined;
}
// function 69210
Value w2702(const Call& c) { Globals& G = *now_; (void)c;   const double X_24892 = num(c.fn->held_()[0]);  Value q2_24893 = c[0]; 
return ({ const Value t43400 = ({ const bool t43397 = equal(get(q2_24893, NM(57), SITE(27575)), TX(204)); !t43397 ? Value(t43397) : ({ Value t43396 = G.ROOM3_2259; element(t43396, get(q2_24893, NM(116), SITE(27576))); }); }); !truthy(t43400) ? t43400 : Value(({ double t43399 = std::fabs((X_24892 - num(get(q2_24893, NM(78), SITE(27577))))); less(Value(t43399), add(({ Value t43398 = G.ROOM3_2259; element(t43398, get(q2_24893, NM(116), SITE(27578))); }), Value(8.0)), 0); })); });
}
// function 73034
Value w2838(const Call& c) { Globals& G = *now_; (void)c;   const Value i_25813 = c.fn->held_()[0]; const Value L5_25809 = c.fn->held_()[1]; const Value d_25810 = c.fn->held_()[2];  Value K4_25841 = c[0]; Value P16_25842 = c[1]; 
{ double e_25843 = 0.0;
for (; (e_25843 < 5.0); (e_25843 = (e_25843 + 1.0))) {
{
Value lamp8_25844 = ({ const Value t45361[] = {K4_25841, Value(double(i32(num(add(i_25813, Value(e_25843)))) & i32(15.0))), Value(12.0)}; call(G.hue2_2445, undefined, t45361, uint32_t(3)); }); double a2_25845 = (3.0 + (e_25843 * 4.0)); double h4_25846 = ({ double t45363 = (2.6 + (1.1 * std::sin(({ double t45362 = (num(get(K4_25841, NM(154), SITE(28746))) * 0.9); (t45362 + (e_25843 * 1.3)); })))); (t45363 * (0.6 + (0.4 * Jmod(e_25843, 2.0)))); }); double g_25847 = 5.0; Value w_25848 = Value(array());
{ double q2_25849 = 0.0;
for (; (q2_25849 <= g_25847); (q2_25849 = (q2_25849 + 1.0))) {
{
double u_25850 = (((q2_25849 / g_25847) * 2.0) - 1.0);
(void)({ const Value t45365 = w_25848; ({ const Value t45366[] = {listed({Value((a2_25845 + (u_25850 * 0.7))), Value((0.9 + (h4_25846 * (1.0 - (u_25850 * u_25850)))))})}; invoke(t45365, NM(2), SITE(28747), t45366, uint32_t(1)); }); });
}
} }
(void)({ const Value t45367 = P16_25842; ({ const Value t45368[] = {listed({w_25848, ({ const Value t45369 = w_25848; ({ const Value t45370[] = {Value(function(w2839, "", 1, {Value(a2_25845)}, 2))}; invoke(t45369, NM(16), SITE(28748), t45370, uint32_t(1)); }); })}), ({ const Value t45371 = K4_25841; ({ const Value t45372[] = {({ const Value t45373 = K4_25841; ({ const Value t45374[] = {({ const Value t45375 = K4_25841; ({ const Value t45376[] = {get(L5_25809, NM(79), SITE(28749)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.35 + (0.5 * num(get(L5_25809, NM(293), SITE(28750))))))}; invoke(t45375, NM(264), SITE(28751), t45376, uint32_t(3)); }); }), ({ const Value t45377 = K4_25841; ({ const Value t45378[] = {lamp8_25844, G.WHITE2_465, Value(0.16)}; invoke(t45377, NM(264), SITE(28752), t45378, uint32_t(3)); }); }), Value((0.86 * num(d_25810)))}; invoke(t45373, NM(264), SITE(28753), t45374, uint32_t(3)); }); }), Value((0.34 + (0.12 * num(d_25810))))}; invoke(t45371, NM(263), SITE(28754), t45372, uint32_t(2)); }); }), Value(Jmax(1.6, (0.3 * num(get(P16_25842, NM(265), SITE(28755))))))}; invoke(t45367, NM(276), SITE(28756), t45368, uint32_t(3)); }); });
if (less(d_25810, Value(0.02), 1)) {
(void)({ const Value t45379 = P16_25842; ({ const Value t45380[] = {Value(a2_25845), Value(1.2), Value(3.4), lamp8_25844, Value(0.3)}; invoke(t45379, NM(289), SITE(28757), t45380, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 77578
Value w2883(const Call& c) { Globals& G = *now_; (void)c;   const Value X_26122 = c.fn->held_()[0]; const Value r_26120 = c.fn->held_()[1];  Value K4_26147 = c[0]; 
return ({ const Value t46062[] = {K4_26147, made(SHAPE(502), {X_26122}), Value(58.4), ({ Arr* t46063 = array(2); t46063->push(listed({Value((3.0 + (5.0 * num(({ const Value t46064[] = {Value(10.0)}; call(r_26120, undefined, t46064, uint32_t(1)); }))))), TX(2100), ({ Value t46066 = listed({TX(2101), TX(2102), TX(2103)}); element(t46066, double(i32((num(({ const Value t46065[] = {Value(11.0)}; call(r_26120, undefined, t46065, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})); spread(t46063, (less(({ const Value t46070[] = {Value(12.0)}; call(r_26120, undefined, t46070, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value((13.0 + (3.0 * num(({ const Value t46067[] = {Value(13.0)}; call(r_26120, undefined, t46067, uint32_t(1)); }))))), TX(1639), ({ Value t46069 = listed({TX(2104), TX(2105), TX(2106)}); element(t46069, double(i32((num(({ const Value t46068[] = {Value(14.0)}; call(r_26120, undefined, t46068, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})}) : Value(array()))); Value{t46063}; })}; call(G.cars3_2557, undefined, t46062, uint32_t(4)); });
}
// plant3 78534
Value f2923(Value K2_26378, Value name_26379, Value X_26380, Value z_26381, Value h4_26382, Value i_26383, Value mat5_26384, Value wood5_26385, Value y_26386) { Globals& G = *now_; 
Value l_26387 = element(get(K2_26378, NM(304), SITE(29484)), name_26379); Value g_26388 = ({ Value t46557; t46557 = ({ const Value t46558 = l_26387; if (t46558.none()) goto L46556; element(t46558, Jmod(std::floor(num(i_26383)), num(lengthOf(l_26387, SITE(29485))))); }); L46556: t46557; });
if (!truthy(g_26388)) {
return undefined;
}
Value was_26389 = ({ const Value t46559[] = {Value(true)}; call(G.still2_461, undefined, t46559, uint32_t(1)); }); const Value t46560 = K2_26378; needObject(t46560); Value c2_26390 = get(t46560, NM(160), SITE(29486)); Value x_26391 = ({ const Value t46561 = K2_26378; ({ const Value t46562[] = {X_26380, z_26381}; invoke(t46561, NM(323), SITE(29487), t46562, uint32_t(2)); }); }); double m3_26392 = (({ Value t46563 = get(K2_26378, NM(202), SITE(29488)); (num(t46563) / num(add(z_26381, get(K2_26378, NM(314), SITE(29489))))); }) * num(h4_26382)); Value Y_26393 = ({ const Value t46565 = y_26386; !t46565.none() ? t46565 : ({ const Value t46564[] = {K2_26378, X_26380, z_26381}; call(G.floor5_2623, undefined, t46564, uint32_t(3)); }); });
if (truthy(get(g_26388, NM(823), SITE(29490)))) {
{
(void)({ const Value t46566 = c2_26390; invoke(t46566, NM(180), SITE(29491), nullptr, uint32_t(0)); });
for (Walk t46567(get(g_26388, NM(823), SITE(29492))); t46567.next();) { Value q2_26394 = t46567.now();
(void)({ const Value t46568 = K2_26378; ({ const Value t46569[] = {c2_26390, q2_26394, x_26391, Y_26393, Value(m3_26392)}; invoke(t46568, NM(307), SITE(29493), t46569, uint32_t(5)); }); });
}
(void)({ const Value t46573 = ({ const Value t46570[] = {({ const Value t46572 = ({ const Value t46571 = wood5_26385; truthy(t46571) ? t46571 : element(get(get(get(K2_26378, NM(150), SITE(29494)), NM(79), SITE(29495)), NM(1071), SITE(29496)), name_26379); }); truthy(t46572) ? t46572 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; call(mat5_26384, undefined, t46570, uint32_t(1)); }); set(c2_26390, NM(27), t46573, SITE(29497)); t46573; });
(void)({ const Value t46574 = c2_26390; invoke(t46574, NM(182), SITE(29498), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t46575 = c2_26390; invoke(t46575, NM(180), SITE(29499), nullptr, uint32_t(0)); });
(void)({ const Value t46576[] = {c2_26390, x_26391, Y_26393, Value(m3_26392), g_26388}; call(G.grown_462, undefined, t46576, uint32_t(5)); });
(void)({ const Value t46577 = K2_26378; ({ const Value t46578[] = {c2_26390, g_26388, x_26391, Y_26393, Value(m3_26392)}; invoke(t46577, NM(307), SITE(29500), t46578, uint32_t(5)); }); });
(void)({ const Value t46579 = get(K2_26378, NM(269), SITE(29501)); set(c2_26390, NM(179), t46579, SITE(29502)); t46579; });
(void)({ const double t46580 = 1.4; set(c2_26390, NM(183), Value(t46580), SITE(29503)); t46580; });
(void)({ const Value t46581 = c2_26390; invoke(t46581, NM(35), SITE(29504), nullptr, uint32_t(0)); });
(void)({ const Value t46582 = c2_26390; const Value t46584 = get(t46582, NM(30), SITE(29505)); const double t46585 = (num(t46584) * 0.5); set(t46582, NM(30), Value(t46585), SITE(29506)); t46585; });
(void)({ const Value t46586 = c2_26390; invoke(t46586, NM(184), SITE(29507), nullptr, uint32_t(0)); });
(void)({ const Value t46587 = c2_26390; invoke(t46587, NM(40), SITE(29508), nullptr, uint32_t(0)); });
(void)({ const Value t46590 = ({ const Value t46588[] = {({ const Value t46589 = element(get(get(get(K2_26378, NM(150), SITE(29509)), NM(79), SITE(29510)), NM(1028), SITE(29511)), name_26379); truthy(t46589) ? t46589 : listed({Value(111.0), Value(119.0), Value(78.0)}); })}; call(mat5_26384, undefined, t46588, uint32_t(1)); }); set(c2_26390, NM(27), t46590, SITE(29512)); t46590; });
(void)({ const Value t46591 = c2_26390; invoke(t46591, NM(182), SITE(29513), nullptr, uint32_t(0)); });
if (truthy(({ const Value t46592 = get(g_26388, NM(229), SITE(29514)); !truthy(t46592) ? t46592 : Value((m3_26392 > 12.0)); }))) {
{
(void)({ const Value t46593 = c2_26390; invoke(t46593, NM(180), SITE(29515), nullptr, uint32_t(0)); });
for (Walk t46594(get(g_26388, NM(229), SITE(29516))); t46594.next();) { Value q2_26395 = t46594.now();
if (less(lengthOf(q2_26395, SITE(29517)), Value(14.0), 0)) {
{
const Value t46595 = listOf(element(q2_26395, 0.0)); Value a2_26396 = element(t46595, 0.0); Value b_26397 = element(t46595, 1.0); double n3_26398 = double(i32(num(lengthOf(q2_26395, SITE(29518)))) >> (u32(1.0) & 31));
if ((((std::fabs(({ Value t46596 = element(element(q2_26395, 1.0), 0.0); (num(t46596) - num(element(element(q2_26395, (num(lengthOf(q2_26395, SITE(29519))) - 1.0)), 0.0))); })) < 0.02) && (std::fabs(({ Value t46597 = element(element(q2_26395, 1.0), 1.0); (num(t46597) - num(element(element(q2_26395, (num(lengthOf(q2_26395, SITE(29520))) - 1.0)), 1.0))); })) < 0.02)) && (n3_26398 > 4.0))) {
{
(void)({ const Value t46598 = c2_26390; ({ const Value t46599[] = {add(x_26391, Value((num(a2_26396) * m3_26392))), Value((num(Y_26393) - (num(b_26397) * m3_26392)))}; invoke(t46598, NM(187), SITE(29521), t46599, uint32_t(2)); }); });
{ double e_26399 = 1.0;
for (; (e_26399 <= n3_26398); (e_26399 = (e_26399 + 1.0))) {
(void)({ const Value t46601 = c2_26390; ({ const Value t46602[] = {add(x_26391, Value((num(element(element(q2_26395, e_26399), 0.0)) * m3_26392))), Value((num(Y_26393) - (num(element(element(q2_26395, e_26399), 1.0)) * m3_26392)))}; invoke(t46601, NM(186), SITE(29522), t46602, uint32_t(2)); }); });
} }
}
}
}
}
}
(void)({ const Value t46605 = ({ const Value t46603 = K2_26378; ({ const Value t46604[] = {G.BLACK10_2620, Value(0.22)}; invoke(t46603, NM(263), SITE(29523), t46604, uint32_t(2)); }); }); set(c2_26390, NM(179), t46605, SITE(29524)); t46605; });
(void)({ const double t46606 = 1.0; set(c2_26390, NM(183), Value(t46606), SITE(29525)); t46606; });
(void)({ const Value t46607 = c2_26390; invoke(t46607, NM(184), SITE(29526), nullptr, uint32_t(0)); });
(void)({ const Value t46608 = c2_26390; invoke(t46608, NM(35), SITE(29527), nullptr, uint32_t(0)); });
(void)({ const Value t46609 = c2_26390; invoke(t46609, NM(317), SITE(29528), nullptr, uint32_t(0)); });
(void)({ const Value t46612 = ({ const Value t46610 = K2_26378; ({ const Value t46611[] = {G.BLACK10_2620, Value(0.13)}; invoke(t46610, NM(263), SITE(29529), t46611, uint32_t(2)); }); }); set(c2_26390, NM(27), t46612, SITE(29530)); t46612; });
for (Walk t46613(get(g_26388, NM(229), SITE(29531))); t46613.next();) { Value q2_26400 = t46613.now();
{
double lo_26401 = 9.0; double hi_26402 = (-9.0); double l2_26403 = 9.0; double r_26404 = (-9.0); double A3_26405 = 0.0;
{ double e_26406 = 0.0;
for (; ({ double t46615 = e_26406; less(Value(t46615), lengthOf(q2_26400, SITE(29532)), 0); }); (e_26406 = (e_26406 + 1.0))) {
{
const Value t46616 = listOf(element(q2_26400, e_26406)); Value a2_26407 = element(t46616, 0.0); Value b_26408 = element(t46616, 1.0); const Value t46618 = listOf(element(q2_26400, ({ double t46617 = (e_26406 + 1.0); Jmod(t46617, num(lengthOf(q2_26400, SITE(29533)))); }))); Value u_26409 = element(t46618, 0.0); Value v_26410 = element(t46618, 1.0);
(void)(A3_26405 = ({ double t46620 = A3_26405; (t46620 + ({ double t46619 = (num(a2_26407) * num(v_26410)); (t46619 - (num(u_26409) * num(b_26408))); })); }));
(void)(lo_26401 = Jmin(lo_26401, num(b_26408)));
(void)(hi_26402 = Jmax(hi_26402, num(b_26408)));
(void)(l2_26403 = Jmin(l2_26403, num(a2_26407)));
(void)(r_26404 = Jmax(r_26404, num(a2_26407)));
}
} }
if ((((({ double t46621 = r_26404; (t46621 - l2_26403); }) < 0.09) || (({ double t46622 = hi_26402; (t46622 - lo_26401); }) < 0.05)) || ({ double t46626 = std::fabs(A3_26405); (t46626 < (({ double t46625 = ({ double t46623 = r_26404; (t46623 - l2_26403); }); (t46625 * ({ double t46624 = hi_26402; (t46624 - lo_26401); })); }) * 0.8)); }))) {
continue;
}
(void)({ const Value t46627 = c2_26390; invoke(t46627, NM(180), SITE(29534), nullptr, uint32_t(0)); });
(void)({ const Value t46628 = c2_26390; ({ const Value t46629[] = {add(x_26391, Value(((({ double t46630 = l2_26403; (t46630 + r_26404); }) / 2.0) * m3_26392))), Value((num(Y_26393) - (({ double t46632 = lo_26401; (t46632 + (({ double t46631 = hi_26402; (t46631 - lo_26401); }) * 0.12)); }) * m3_26392))), Value(((({ double t46633 = r_26404; (t46633 - l2_26403); }) * 0.5) * m3_26392)), Value(((({ double t46634 = hi_26402; (t46634 - lo_26401); }) * 0.3) * m3_26392)), Value(0.0), Value(0.0), Value(G.TAU39_2617)}; invoke(t46628, NM(181), SITE(29535), t46629, uint32_t(7)); }); });
(void)({ const Value t46635 = c2_26390; invoke(t46635, NM(182), SITE(29536), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t46636 = c2_26390; invoke(t46636, NM(40), SITE(29537), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t46637[] = {was_26389}; call(G.still2_461, undefined, t46637, uint32_t(1)); });
return undefined;
}
// mudhouse 85966
Value f3169(Value K2_28450, Value P15_28451, Value mat5_28452, Value r_28453, Value w_28454, Value h4_28455, Value col_28456, bool big4_28457) { Globals& G = *now_; 
Value c1_28458 = ({ const Value t50876[] = {col_28456}; call(mat5_28452, undefined, t50876, uint32_t(1)); });
(void)({ const Value t50877 = P15_28451; ({ const Value t50878[] = {listed({listed({Value((((-num(w_28454)) / 2.0) - 0.2)), Value(0.0)}), listed({Value(((-num(w_28454)) / 2.0)), h4_28455}), listed({Value((num(w_28454) / 2.0)), h4_28455}), listed({Value(((num(w_28454) / 2.0) + 0.2)), Value(0.0)})}), c1_28458}; invoke(t50877, NM(275), SITE(32005), t50878, uint32_t(2)); }); });
if (big4_28457) {
{
{ double e_28459 = 0.0;
for (; ({ double t50880 = e_28459; (t50880 < (num(w_28454) / 1.1)); }); (e_28459 = (e_28459 + 1.0))) {
(void)({ const Value t50881 = P15_28451; ({ const Value t50882[] = {Value((({ double t50883 = ((-num(w_28454)) / 2.0); (t50883 + (e_28459 * 1.1)); }) + 0.1)), h4_28455, Value(0.55), Value(0.45), c1_28458}; invoke(t50881, NM(113), SITE(32006), t50882, uint32_t(5)); }); });
} }
(void)({ const Value t50884 = P15_28451; ({ const Value t50885[] = {listed({listed({listed({Value(((-num(w_28454)) / 2.0)), Value((num(h4_28455) - 0.3))}), listed({Value((num(w_28454) / 2.0)), Value((num(h4_28455) - 0.3))})})}), ({ const Value t50886[] = {K2_28450, Value(0.2)}; call(G.shade7_2823, undefined, t50886, uint32_t(2)); }), Value(0.8)}; invoke(t50884, NM(276), SITE(32007), t50885, uint32_t(3)); }); });
}
}
(void)({ const Value t50887 = P15_28451; ({ const Value t50888[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.55)), Value(1.4)}), listed({Value((-0.66)), Value(2.0), Value(0.0), Value(2.2)}), listed({Value(0.66), Value(2.0), Value(0.55), Value(1.4)}), listed({Value(0.55), Value(0.0)})}), ({ const Value t50889[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; call(mat5_28452, undefined, t50889, uint32_t(1)); })}; invoke(t50887, NM(522), SITE(32008), t50888, uint32_t(2)); }); });
for (Walk t50890(listed({Value((-1.0)), Value(1.0)})); t50890.next();) { Value d_28460 = t50890.now();
if (less(w_28454, Value(5.0), 1)) {
(void)({ const Value t50891 = P15_28451; ({ const Value t50892[] = {Value((((num(d_28460) * num(w_28454)) * 0.32) - 0.3)), Value((num(h4_28455) * 0.6)), Value(0.6), Value(0.7), ({ const Value t50893[] = {K2_28450, ({ const Value t50894[] = {add(Value(30.0), d_28460)}; call(r_28453, undefined, t50894, uint32_t(1)); })}; call(G.pane3_2706, undefined, t50893, uint32_t(2)); })}; invoke(t50891, NM(113), SITE(32009), t50892, uint32_t(5)); }); });
}
}
return undefined;
}
// function 90132
Value w3209(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_28766 = c.fn->held_()[0]; const Value css12_28767 = c.fn->held_()[1]; const Value mixc17_28768 = c.fn->held_()[2];  Value l_28812 = c[0]; Value k_28813 = c[1]; 
if (!truthy(lengthOf(l_28812, SITE(32429)))) {
return undefined;
}
(void)({ const Value t51718 = c2_28766; invoke(t51718, NM(180), SITE(32430), nullptr, uint32_t(0)); });
{ double e_28814 = 0.0;
for (; ({ double t51720 = e_28814; less(Value(t51720), lengthOf(l_28812, SITE(32431)), 0); }); (void)(e_28814 = (e_28814 + 2.0))) {
(void)({ const Value t51721 = c2_28766; ({ const Value t51722[] = {element(l_28812, e_28814), element(l_28812, (e_28814 + 1.0)), Value(1.1), Value(1.1)}; invoke(t51721, NM(245), SITE(32432), t51722, uint32_t(4)); }); });
} }
(void)({ const Value t51725 = ({ const Value t51723[] = {({ const Value t51724[] = {G.WARM17_2942, G.WHITE18_2941, Value(0.2)}; call(mixc17_28768, undefined, t51724, uint32_t(3)); }), Value(((0.85 * num(add(k_28813, Value(1.0)))) / 3.0))}; call(css12_28767, undefined, t51723, uint32_t(2)); }); set(c2_28766, NM(27), t51725, SITE(32433)); t51725; });
(void)({ const Value t51726 = c2_28766; invoke(t51726, NM(182), SITE(32434), nullptr, uint32_t(0)); });
return undefined;
}
// function 91918
Value w3242(const Call& c) { (void)c;   const double X_29130 = num(c.fn->held_()[0]); const double G21_29124 = num(c.fn->held_()[1]); const Value wide4_29121 = c.fn->held_()[2];  Value q2_29134 = c[0]; 
return Value(((equal(get(q2_29134, NM(57), SITE(32853)), TX(204)) && less(get(q2_29134, NM(139), SITE(32854)), Value(90.0), 0)) && ({ double t52297 = std::fabs(((X_29130 + (G21_29124 / 2.0)) - num(get(q2_29134, NM(78), SITE(32855))))); less(Value(t52297), add(({ const Value t52296 = element(wide4_29121, get(q2_29134, NM(116), SITE(32856))); truthy(t52296) ? t52296 : Value(12.0); }), Value((G21_29124 * 0.4))), 0); })));
}
// function 92712
Value w3287(const Call& c) { (void)c;   const double a2_29573 = num(c.fn->held_()[0]); const double b_29574 = num(c.fn->held_()[1]);  Value q2_29577 = c[0]; 
return listed({listed({Value((a2_29573 + ((b_29574 - a2_29573) * num(q2_29577)))), Value(3.3)}), listed({Value((a2_29573 + ((b_29574 - a2_29573) * num(q2_29577)))), Value(6.0)})});
}
// r 98045
Value f3432(double n4_30575, Value Q6_30561, Value key7_30566, Box* i_30570) { Globals& G = *now_; 
return ({ const Value t55697[] = {add(get(Q6_30561, NM(137), SITE(34849)), key7_30566), Value((7380.0 + n4_30575)), i_30570->v}; call(G.hash_264, undefined, t55697, uint32_t(3)); });
}
// t 98059
Value f3436(Value q2_30587, Value K2_30579) { 
return ({ const Value t55730 = K2_30579; ({ const Value t55731[] = {({ const Value t55732 = K2_30579; ({ const Value t55733[] = {({ const Value t55734 = get(K2_30579, NM(192), SITE(34871)); ({ const Value t55735[] = {q2_30587}; invoke(t55734, NM(297), SITE(34872), t55735, uint32_t(1)); }); }), get(get(K2_30579, NM(192), SITE(34873)), NM(79), SITE(34874)), Value(0.1)}; invoke(t55732, NM(264), SITE(34875), t55733, uint32_t(3)); }); })}; invoke(t55730, NM(263), SITE(34876), t55731, uint32_t(1)); }); });
}
// function 98139
Value w3445(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_30625 = c.fn->held_()[0]; const double X_30630 = num(c.fn->held_()[1]); const Value r_30629 = c.fn->held_()[2];   
return ({ const Value t55852 = U2_30625; ({ const Value t55853[] = {TX(2276), Value(X_30630), Value(56.0), Value(24.0), Value(9.0), Value(double(i32((num(({ const Value t55854[] = {Value(1.0)}; call(r_30629, undefined, t55854, uint32_t(1)); })) * 8.0)) | i32(0.0))), get(G.TOWER3_3173, NM(1723), SITE(34936))}; invoke(t55852, NM(1105), SITE(34937), t55853, uint32_t(7)); }); });
}
// function 98141
Value w3447(const Call& c) { (void)c;   const Value K2_30623 = c.fn->held_()[0]; const Value Q6_30624 = c.fn->held_()[1]; const Value U2_30625 = c.fn->held_()[2]; const double X_30630 = num(c.fn->held_()[3]); const Value i_30628 = c.fn->held_()[4];   
return f3453(K2_30623, Q6_30624, U2_30625, Value(X_30630), i_30628);
}
// t 98152
Value f3454(Value q2_30643, Value K2_30634, Value U2_30636) { 
return ({ const Value t55903 = K2_30634; ({ const Value t55904[] = {({ const Value t55905 = U2_30636; ({ const Value t55906[] = {q2_30643}; invoke(t55905, NM(832), SITE(34962), t55906, uint32_t(1)); }); })}; invoke(t55903, NM(263), SITE(34963), t55904, uint32_t(1)); }); });
}
// pools2 98621
Value f3490(Value K2_30952, Value Q6_30953, double z_30954) { Globals& G = *now_; 
if (truthy(get(K2_30952, NM(1701), SITE(35409)))) {
{
(void)({ const Value t56732 = K2_30952; ({ const Value t56733[] = {TX(2292), made(SHAPE(547), {Value(z_30954)})}; invoke(t56732, NM(1701), SITE(35410), t56733, uint32_t(2)); }); });
return undefined;
}
}
double G21_30955 = 90.0; const Value t56735 = listOf(({ const Value t56734[] = {K2_30952, Value(z_30954), Value(30.0)}; call(G.span3_3213, undefined, t56734, uint32_t(3)); })); Value x02_30956 = element(t56735, 0.0); Value x12_30957 = element(t56735, 1.0);
{ double i_30958 = std::floor((num(x02_30956) / G21_30955));
for (; ({ double t56737 = i_30958; (t56737 <= std::ceil((num(x12_30957) / G21_30955))); }); (i_30958 = (i_30958 + 1.0))) {
{
if (less(({ const Value t56738[] = {get(Q6_30953, NM(137), SITE(35411)), Value(7660.0), Value(i_30958)}; call(G.hash_264, undefined, t56738, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_30959 = ((i_30958 + 0.5) * G21_30955); double m3_30960 = ({ Value t56739 = get(K2_30952, NM(202), SITE(35412)); (num(t56739) / num(add(Value(z_30954), get(K2_30952, NM(314), SITE(35413))))); }); Value x_30961 = ({ const Value t56740 = K2_30952; ({ const Value t56741[] = {Value(X_30959), Value(z_30954)}; invoke(t56740, NM(323), SITE(35414), t56741, uint32_t(2)); }); }); Value y_30962 = ({ const Value t56742 = K2_30952; ({ const Value t56743[] = {({ const Value t56744 = Q6_30953; ({ const Value t56745[] = {Value(X_30959)}; invoke(t56744, NM(392), SITE(35415), t56745, uint32_t(1)); }); }), Value(z_30954)}; invoke(t56742, NM(324), SITE(35416), t56743, uint32_t(2)); }); }); double w_30963 = (16.0 + (12.0 * num(({ const Value t56746[] = {get(Q6_30953, NM(137), SITE(35417)), Value(7661.0), Value(i_30958)}; call(G.hash_264, undefined, t56746, uint32_t(3)); }))));
if ((less(Value((X_30959 - w_30963)), ({ const Value t56747 = Q6_30953; ({ const Value t56748[] = {Value(z_30954)}; invoke(t56747, NM(126), SITE(35418), t56748, uint32_t(1)); }); }), 0) || less(Value((X_30959 + w_30963)), ({ const Value t56749 = Q6_30953; ({ const Value t56750[] = {Value(z_30954)}; invoke(t56749, NM(127), SITE(35419), t56750, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_30964 = ({ const Value t56752 = ({ Value t56751 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t56751, double(i32(Jmod(i_30958, 3.0)) & i32(3.0))); }); truthy(t56752) ? t56752 : listed({Value(90.0), Value(220.0), Value(226.0)}); }); double a2_30965 = (0.5 + (0.12 * std::sin(({ double t56753 = (num(get(K2_30952, NM(154), SITE(35420))) * 0.4); (t56753 + i_30958); }))));
(void)({ Value t56759 = get(K2_30952, NM(160), SITE(35423)); ({ const Value t56758 = ({ const Value t56754 = K2_30952; ({ const Value t56755[] = {({ const Value t56756 = K2_30952; ({ const Value t56757[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_30964, Value((a2_30965 * 0.6))}; invoke(t56756, NM(264), SITE(35421), t56757, uint32_t(3)); }); })}; invoke(t56754, NM(263), SITE(35422), t56755, uint32_t(1)); }); }); set(t56759, NM(27), t56758, SITE(35424)); t56758; }); });
(void)({ const Value t56760 = get(K2_30952, NM(160), SITE(35425)); invoke(t56760, NM(180), SITE(35426), nullptr, uint32_t(0)); });
(void)({ const Value t56761 = get(K2_30952, NM(160), SITE(35427)); ({ const Value t56762[] = {x_30961, y_30962, Value((w_30963 * m3_30960)), Value(Jmax(1.5, (2.2 * m3_30960))), Value(0.0), Value(0.0), Value(G.TAU49_3209)}; invoke(t56761, NM(181), SITE(35428), t56762, uint32_t(7)); }); });
(void)({ const Value t56763 = get(K2_30952, NM(160), SITE(35429)); invoke(t56763, NM(182), SITE(35430), nullptr, uint32_t(0)); });
(void)({ Value t56769 = get(K2_30952, NM(160), SITE(35433)); ({ const Value t56768 = ({ const Value t56764 = K2_30952; ({ const Value t56765[] = {({ const Value t56766 = K2_30952; ({ const Value t56767[] = {col_30964, G.WHITE21_3210, Value(0.4)}; invoke(t56766, NM(264), SITE(35431), t56767, uint32_t(3)); }); }), Value(0.7)}; invoke(t56764, NM(263), SITE(35432), t56765, uint32_t(2)); }); }); set(t56769, NM(179), t56768, SITE(35434)); t56768; }); });
(void)({ const double t56770 = 0.8; set(get(K2_30952, NM(160), SITE(35435)), NM(183), Value(t56770), SITE(35436)); t56770; });
(void)({ const Value t56771 = get(K2_30952, NM(160), SITE(35437)); invoke(t56771, NM(184), SITE(35438), nullptr, uint32_t(0)); });
(void)({ const Value t56772[] = {K2_30952, x_30961, y_30962, Value(((w_30963 * m3_30960) * 1.6)), col_30964, Value((0.3 * a2_30965))}; call(G.glow3_2708, undefined, t56772, uint32_t(6)); });
}
} }
return undefined;
}
// cometAt 99132
Value f3559(Value w_31338, Value s2_31339) { Globals& G = *now_; 
Value c2_31340 = ({ const Value t57568 = w_31338; ({ const Value t57569[] = {s2_31339}; invoke(t57568, NM(118), SITE(35993), t57569, uint32_t(1)); }); }); double n3_31341 = 0.0;
if (truthy(({ const Value t57571 = get(c2_31340, NM(1048), SITE(35994)); !truthy(t57571) ? t57571 : Value(less(s2_31339, Value((num(({ Value t57570 = get(get(c2_31340, NM(1048), SITE(35995)), NM(78), SITE(35996)); add(t57570, get(get(c2_31340, NM(1048), SITE(35997)), NM(76), SITE(35998))); })) / 2.0)), 0)); }))) {
(void)(c2_31340 = ({ const Value t57572 = w_31338; ({ const Value t57573[] = {Value((num(get(c2_31340, NM(129), SITE(35999))) - 1.0))}; invoke(t57572, NM(118), SITE(36000), t57573, uint32_t(1)); }); }));
}
while ((!truthy(get(c2_31340, NM(1048), SITE(36001))) && (({ const double t57574 = n3_31341; n3_31341 = (t57574 + 1.0); t57574; }) < 14.0))) {
(void)(c2_31340 = ({ const Value t57575 = w_31338; ({ const Value t57576[] = {Value((num(get(c2_31340, NM(129), SITE(36002))) - 1.0))}; invoke(t57575, NM(118), SITE(36003), t57576, uint32_t(1)); }); }));
}
return (({ Value t57578 = ({ const Value t57577[] = {get(w_31338, NM(137), SITE(36005)), Value(7990.0), Value(Jround(num(get(c2_31340, NM(129), SITE(36006)))))}; call(G.hash_264, undefined, t57577, uint32_t(3)); }); less(t57578, Value(G.COMET_3267), 0); }) ? made(SHAPE(571), {Value(Jround(num(get(c2_31340, NM(129), SITE(36004)))))}) : null);
}
// function 100020
Value w3597(const Call& c) { (void)c;   const Value K2_31763 = c.fn->held_()[0]; const Value w_31772 = c.fn->held_()[1];   
return f3609(K2_31763, w_31772);
}
// function 101006
Value w3626(const Call& c) { (void)c;   const double N9_31962 = num(c.fn->held_()[0]); const Value a2_31956 = c.fn->held_()[1]; const Value b_31957 = c.fn->held_()[2]; const double H6_31961 = num(c.fn->held_()[3]);  Value __31965 = c[0]; Value q2_31966 = c[1]; 
double u_31967 = (num(q2_31966) / (N9_31962 - 1.0));
return listed({Value(({ double t58955 = (num(a2_31956) - 0.35); (t58955 + (((num(b_31957) - num(a2_31956)) + 0.7) * u_31967)); })), Value(((H6_31961 - 0.14) - (0.34 * Jpow(std::fabs(((2.0 * u_31967) - 1.0)), 3.0))))});
}
// at18 102889
double f3693(double i_32462, double n3_32458, double R5_32457) { 
double q2_32463 = (((i_32462 / n3_32458) * 2.0) - 1.0);
return ((Jsign(q2_32463) * Jpow(std::fabs(q2_32463), 1.9)) * R5_32457);
}
// high4 103139
Value f3714(double v_32683, Value R5_32654, Value land2_32648, Value n3_32635, Value K2_32634, Value i0_32637) { Globals& G = *now_; 
double j_32684 = std::floor(v_32683);
return ({ const Value t60467[] = {f3715(j_32684, R5_32654, land2_32648, n3_32635, K2_32634, i0_32637), f3715((j_32684 + 1.0), R5_32654, land2_32648, n3_32635, K2_32634, i0_32637), Value((v_32683 - j_32684))}; call(G.mix3_261, undefined, t60467, uint32_t(3)); });
}
// function 103297
Value w3730(const Call& c) { (void)c;   const double G21_32774 = num(c.fn->held_()[0]); const Value s2_32785 = c.fn->held_()[1];  Value p_32798 = c[0]; Value q2_32799 = c[1]; 
return Value(({ double t60590 = std::fabs(((num(add(q2_32799, Value(0.5))) * G21_32774) - num(s2_32785))); (t60590 - std::fabs(((num(add(p_32798, Value(0.5))) * G21_32774) - num(s2_32785)))); }));
}
// function 103650
Value w3756(const Call& c) { (void)c;     Value __33033 = c[0]; Value i_33034 = c[1]; 
return Value(Jmod(num(i_33034), 2.0));
}
// up6 104093
Value f3814(double d_33368, double H6_33313, Value a0_33336, Value b0_33337) { 
return Value(function(w3815, "", 1, {Value(d_33368), Value(H6_33313), a0_33336, b0_33337}, 2));
}
// function 104560
Value w3857(const Call& c) { (void)c;   const double x_33661 = num(c.fn->held_()[0]); const double w_33662 = num(c.fn->held_()[1]);  Value y_33670 = c[0]; 
return listed({listed({Value((x_33661 - (w_33662 * 0.165))), y_33670}), listed({Value((x_33661 + (w_33662 * 0.165))), y_33670})});
}
// function 105440
Value w3922(const Call& c) { (void)c;   const Value a2_34236 = c.fn->held_()[0];  Value e_34240 = c[0]; 
return listed({listed({add(a2_34236, Value(10.0)), Value((0.7 + (truthy(double(i32(num(e_34240)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({add(a2_34236, Value(15.0)), Value((0.7 + (truthy(double(i32(num(e_34240)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// function 107902
Value w3957(const Call& c) { Globals& G = *now_; (void)c;   const Value z_34502 = c.fn->held_()[0]; const Value K2_34500 = c.fn->held_()[1]; const Value n3_34501 = c.fn->held_()[2]; const Value i0_34503 = c.fn->held_()[3]; const Value N9_34504 = c.fn->held_()[4]; const Value x02_34505 = c.fn->held_()[5]; const Value dx_34506 = c.fn->held_()[6]; const Value SP_34507 = c.fn->held_()[7]; const Value Y_34508 = c.fn->held_()[8]; const Value A3_34509 = c.fn->held_()[9]; const Value B13_34510 = c.fn->held_()[10];   
if (truthy(({ const bool t65246 = equal(z_34502, Value(15000.0)); !t65246 ? Value(t65246) : ({ const Value t65245 = f3956(TX(2507), A3_34509, B13_34510); truthy(t65245) ? t65245 : f3956(TX(2508), A3_34509, B13_34510); }); }))) {
(void)f3688(K2_34500);
}
if (truthy(({ const bool t65247 = (less(z_34502, Value(1800.0), 2) && less(z_34502, Value(95.0), 3)); !t65247 ? Value(t65247) : f3956(TX(2509), A3_34509, B13_34510); }))) {
(void)f3711(K2_34500, n3_34501, z_34502, i0_34503, N9_34504, x02_34505, dx_34506, SP_34507, Y_34508);
}
if (truthy(({ const Value t65248 = element(G.FIELD4_3613, z_34502); !truthy(t65248) ? t65248 : f3956(TX(2128), A3_34509, B13_34510); }))) {
(void)f3695(K2_34500, n3_34501, z_34502, i0_34503, N9_34504, x02_34505, dx_34506, SP_34507, Y_34508);
}
if (truthy(({ const Value t65249 = element(G.FIELD4_3613, z_34502); !truthy(t65249) ? t65249 : f3956(TX(1193), A3_34509, B13_34510); }))) {
(void)f3702(K2_34500, n3_34501, z_34502, i0_34503, N9_34504, x02_34505, dx_34506, SP_34507, Y_34508);
}
return undefined;
}
// function 110171
Value w4049(const Call& c) { (void)c;   const Value fine2_35321 = c.fn->held_()[0];  Value x_35327 = c[0]; Value i_35328 = c[1]; 
return ({ const Value t66447 = fine2_35321; truthy(t66447) ? t66447 : Value((Jmod(num(i_35328), 2.0) == 0.0)); });
}
// parched 110385
double f4082(Value sc_35559, Value W9_35560, Value l_35561, double j_35562, Value p_35563, Value side8_35564, double up6_35565, double on13_35566) { Globals& G = *now_; 
Value e_35567 = element(l_35561, j_35562); Value X_35568 = get(p_35563, NM(78), SITE(40937)); Value sd_35569 = get(get(sc_35559, NM(4), SITE(40938)), NM(137), SITE(40939)); double y_35570 = ({ double t66733 = (num(get(e_35567, NM(248), SITE(40940))) * num(side8_35564)); (t66733 + (less(side8_35564, Value(0.0), 1) ? 700.0 : 0.0)); }); double far8_35571 = (1.0 + (num(get(e_35567, NM(248), SITE(40941))) / 260.0)); double D10_35572 = (9.0 + (0.12 * num(get(e_35567, NM(248), SITE(40942))))); Value k_35573 = ({ const Value t66734[] = {Value(((3.2 * ({ double t66738 = ({ double t66736 = (2.0 * num(get(e_35567, NM(203), SITE(40943)))); (t66736 - num(({ const Value t66735[] = {l_35561, Value(Jmax(0.0, (num(get(e_35567, NM(248), SITE(40944))) - D10_35572)))}; call(G.across2_3753, undefined, t66735, uint32_t(2)); }))); }); (t66738 - num(({ const Value t66737[] = {l_35561, add(get(e_35567, NM(248), SITE(40945)), Value(D10_35572))}; call(G.across2_3753, undefined, t66737, uint32_t(2)); }))); })) / D10_35572)), Value((-1.0)), Value(1.0)}; call(G.clamp4_260, undefined, t66734, uint32_t(3)); }); Value H6_35574 = get(get(sc_35559, NM(4), SITE(40946)), NM(42), SITE(40947)); Value crest3_35575 = ({ const Value t66739[] = {Value((({ double t66745 = ({ double t66742 = (2.0 * num(get(p_35563, NM(221), SITE(40948)))); (t66742 - num(({ const Value t66740 = H6_35574; ({ const Value t66741[] = {get(sc_35559, NM(4), SITE(40949)), Value((num(X_35568) - 60.0))}; invoke(t66740, NM(237), SITE(40950), t66741, uint32_t(2)); }); }))); }); (t66745 - num(({ const Value t66743 = H6_35574; ({ const Value t66744[] = {get(sc_35559, NM(4), SITE(40951)), add(X_35568, Value(60.0))}; invoke(t66743, NM(237), SITE(40952), t66744, uint32_t(2)); }); }))); }) / 9.0)), Value((-1.0)), Value(1.0)}; call(G.clamp4_260, undefined, t66739, uint32_t(3)); });
double s2_35576 = (less(({ const Value t66746 = get(get(get(sc_35559, NM(4), SITE(40953)), NM(79), SITE(40954)), NM(437), SITE(40955)); !t66746.none() ? t66746 : Value(40.0); }), Value((-8.0)), 0) ? (-1.0) : 1.0); double south_35577 = ((-s2_35576) * ({ double t66748 = ({ double t66747 = (up6_35565 * num(side8_35564)); (t66747 * num(get(p_35563, NM(146), SITE(40956)))); }); (t66748 - (on13_35566 * num(get(p_35563, NM(160), SITE(40957))))); })); Value sunny_35578 = ({ const Value t66749[] = {Value((south_35577 / 0.3)), Value((-1.0)), Value(1.0)}; call(G.clamp4_260, undefined, t66749, uint32_t(3)); }); double damp_35579 = (truthy(({ const Value t66752 = ({ const double t66750 = j_35562; !truthy(t66750) ? Value(t66750) : Value(!equal(get(element(l_35561, (j_35562 - 1.0)), NM(529), SITE(40958)), null)); }); truthy(t66752) ? t66752 : ({ const Value t66751 = element(l_35561, (j_35562 + 1.0)); !truthy(t66751) ? t66751 : Value(!equal(get(element(l_35561, (j_35562 + 1.0)), NM(529), SITE(40959)), null)); }); })) ? 1.0 : 0.0); double wave_35580 = ({ double t66757 = (1.3 * num(({ const Value t66753[] = {sd_35569, Value(83.0), Value((num(X_35568) / (47.0 * far8_35571))), Value((y_35570 / (39.0 * far8_35571)))}; call(G.noise2_266, undefined, t66753, uint32_t(4)); }))); (t66757 + ({ double t66756 = (0.6 * num(({ const Value t66754[] = {sd_35569, Value(84.0), Value((num(X_35568) / 23.0)), Value((y_35570 / 19.0))}; call(G.noise2_266, undefined, t66754, uint32_t(4)); }))); (t66756 * (1.0 - num(({ const Value t66755[] = {get(e_35567, NM(248), SITE(40960)), Value(90.0), Value(220.0)}; call(G.ease_263, undefined, t66755, uint32_t(3)); })))); })); });
return ({ Value t66763 = ({ const Value t66758[] = {Value(({ double t66761 = ({ Value t66760 = element(W9_35560, 0.0); (num(t66760) * ((({ double t66759 = (wave_35580 + (0.8 * num(k_35573))); (t66759 + (0.4 * num(crest3_35575))); }) + 0.1) - (1.6 * damp_35579))); }); (t66761 + ((num(element(W9_35560, 1.0)) * 0.5) * num(sunny_35578))); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_260, undefined, t66758, uint32_t(3)); }); (num(t66763) * num(({ const Value t66762[] = {get(e_35567, NM(248), SITE(40961)), Value(1.5), Value(7.0)}; call(G.ease_263, undefined, t66762, uint32_t(3)); }))); });
}
// function 111060
Value w4178(const Call& c) { (void)c;   const Value S37_36007 = c.fn->held_()[0];  Value x_36037 = c[0]; Value o_36038 = c[1]; 
return ({ const Value t67667 = S37_36007; ({ const Value t67668[] = {o_36038}; invoke(t67667, NM(203), SITE(41786), t67668, uint32_t(1)); }); });
}
// girth 112165
double f4255(Value p_36649) { 
return (2.75 + ((1.7 * (f4253(p_36649) + 2.95)) * 0.5));
}
// function 114834
Value w4364(const Call& c) { (void)c;     Value s2_37663 = c[0]; 
return get(s2_37663, NM(1048), SITE(43421));
}
// function 115221
Value w4403(const Call& c) { (void)c;     Value q2_37823 = c[0]; 
return element(q2_37823, 0.0);
}
// deep4 115526
double f4484(Value p_38235, Value q2_38236) { 
return ({ double t71410 = f4483(p_38235, q2_38236); (t71410 + ({ double t71408 = (-f4483(p_38235, q2_38236)); double t71409 = ({ Value t71405 = f4482(p_38235, (num(({ Value t71404 = element(get(q2_38236, NM(7), SITE(44369)), 1.0); add(t71404, element(get(q2_38236, NM(7), SITE(44370)), 3.0)); })) / 2.0), q2_38236); (num(t71405) - num(f4480(q2_38236))); }); Jmax(Jmax(t71408, t71409), ({ Value t71407 = f4482(q2_38236, (num(({ Value t71406 = element(get(p_38235, NM(7), SITE(44371)), 1.0); add(t71406, element(get(p_38235, NM(7), SITE(44372)), 3.0)); })) / 2.0), p_38235); (num(t71407) - num(f4480(p_38235))); })); })); });
}
// function 115719
Value w4505(const Call& c) { Globals& G = *now_; (void)c;   const Value y_38388 = c.fn->held_()[0]; const Value a2_38386 = c.fn->held_()[1]; const Value b_38387 = c.fn->held_()[2];  Value l_38394 = c[0]; 
return Value(((({ Value t71603 = element(l_38394, 1.0); less(t71603, Value((num(y_38388) - 0.12)), 0); }) && ({ Value t71604 = element(l_38394, 3.0); less(t71604, add(y_38388, Value(0.12)), 1); })) && ({ Value t71606 = ({ const Value t71605[] = {element(l_38394, 0.0), element(l_38394, 2.0), a2_38386, b_38387}; call(G.cross4_3961, undefined, t71605, uint32_t(4)); }); less(t71606, Value((0.8 * (num(b_38387) - num(a2_38386)))), 1); })));
}
// ring7 115985
Value f4546(double more8_38644, double y_38645, double n3_38632, double cx_38633, Value at18_38629, Value f3_38628, double cb_38634) { 
return ({ const Value t71911 = global(NM(175), SITE(44786)); ({ const Value t71912[] = {made(SHAPE(12), {Value(n3_38632)}), Value(function(w4547, "", 2, {Value(n3_38632), Value(more8_38644), Value(cx_38633), at18_38629, f3_38628, Value(y_38645), Value(cb_38634)}, 2))}; invoke(t71911, NM(131), SITE(44787), t71912, uint32_t(2)); }); });
}
// box11 116999
Value f4598(double a2_38993, double b_38994, double d_38995, double f3_38996, Value col_38997, Value tone3_38961, Value c2_38956, Value x_38957, double e_38991, Value y_38958, Value m3_38959, Value line10_38962) { 
(void)({ const Value t72701 = ({ const Value t72700[] = {col_38997}; call(tone3_38961, undefined, t72700, uint32_t(1)); }); set(c2_38956, NM(27), t72701, SITE(45394)); t72701; });
(void)({ const Value t72702 = c2_38956; invoke(t72702, NM(180), SITE(45395), nullptr, uint32_t(0)); });
(void)({ const Value t72703 = c2_38956; ({ const Value t72704[] = {add(x_38957, Value((a2_38993 * e_38991))), Value((num(y_38958) - (d_38995 * num(m3_38959))))}; invoke(t72703, NM(187), SITE(45396), t72704, uint32_t(2)); }); });
(void)({ const Value t72705 = c2_38956; ({ const Value t72706[] = {add(x_38957, Value((b_38994 * e_38991))), Value((num(y_38958) - (d_38995 * num(m3_38959))))}; invoke(t72705, NM(186), SITE(45397), t72706, uint32_t(2)); }); });
(void)({ const Value t72707 = c2_38956; ({ const Value t72708[] = {add(x_38957, Value((b_38994 * e_38991))), Value((num(y_38958) - (f3_38996 * num(m3_38959))))}; invoke(t72707, NM(186), SITE(45398), t72708, uint32_t(2)); }); });
(void)({ const Value t72709 = c2_38956; ({ const Value t72710[] = {add(x_38957, Value((a2_38993 * e_38991))), Value((num(y_38958) - (f3_38996 * num(m3_38959))))}; invoke(t72709, NM(186), SITE(45399), t72710, uint32_t(2)); }); });
(void)({ const Value t72711 = c2_38956; invoke(t72711, NM(185), SITE(45400), nullptr, uint32_t(0)); });
(void)({ const Value t72712 = c2_38956; invoke(t72712, NM(182), SITE(45401), nullptr, uint32_t(0)); });
(void)({ const Value t72713 = line10_38962; set(c2_38956, NM(179), t72713, SITE(45402)); t72713; });
(void)({ const double t72714 = 0.8; set(c2_38956, NM(183), Value(t72714), SITE(45403)); t72714; });
(void)({ const Value t72715 = c2_38956; invoke(t72715, NM(184), SITE(45404), nullptr, uint32_t(0)); });
return undefined;
}
// function 121121
Value w4762(const Call& c) { Globals& G = *now_; (void)c;   const Value corner4_39998 = c.fn->held_()[0]; const Value from3_39994 = c.fn->held_()[1]; const Value len3_39993 = c.fn->held_()[2]; const Value turn7_40002 = c.fn->held_()[3]; const Value W9_39990 = c.fn->held_()[4]; const double reach9_40001 = num(c.fn->held_()[5]); const Value X_39991 = c.fn->held_()[6];  Value y_40025 = c[0]; 
return Value(({ Value t74314 = f4760(y_40025, 1.0, from3_39994, len3_39993, corner4_39998, turn7_40002, W9_39990, reach9_40001, X_39991); Jmax(num(t74314), (truthy(corner4_39998) ? ({ Value t74313 = ({ const Value t74311[] = {corner4_39998, y_40025}; call(G.round9_4183, undefined, t74311, uint32_t(2)); }); (num(t74313) * num(({ const Value t74312 = get(corner4_39998, NM(525), SITE(46328)); !t74312.none() ? t74312 : element(element(get(corner4_39998, NM(54), SITE(46329)), 0.0), 0.0); }))); }) : 0.0)); }));
}
// P15 121147
Value f4778(Value y_40088, Value trim__40074, Value two10_40059, Value body__40073) { 
return (truthy(({ const Value t74561 = trim__40074; !truthy(t74561) ? t74561 : Value(less(y_40088, two10_40059, 1)); })) ? trim__40074 : body__40073);
}
// outline3 121371
Value f4823(Value side8_40324, double high4_40325, Value c2_40326, double S37_40327, double kS_40328, double y02_40329, Value pipe6_40330) { Globals& G = *now_; 
double k_40331 = Jmin(2.0, (1400.0 / num(get(side8_40324, NM(59), SITE(46605))))); double W9_40332 = (std::ceil((num(get(side8_40324, NM(59), SITE(46606))) * k_40331)) + 8.0); double H6_40333 = (truthy(get(side8_40324, NM(125), SITE(46607))) ? (std::ceil(((high4_40325 + 60.0) * k_40331)) + 4.0) : (std::floor(((y02_40329 / kS_40328) * k_40331)) + 2.0)); Value d_40334 = ({ const Value t74737[] = {Value((W9_40332 * H6_40333))}; construct(global(NM(1199), SITE(46608)), t74737, uint32_t(1)); });
Value a4_40335 = undefined;
if (truthy(get(side8_40324, NM(125), SITE(46609)))) {
{
Value q2_40338 = ({ const Value t74738[] = {Value(W9_40332), Value(H6_40333)}; call(G.sheet5_4184, undefined, t74738, uint32_t(2)); });
(void)({ const Value t74739 = q2_40338; ({ const Value t74740[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(4.0), Value((H6_40333 - 2.0))}; invoke(t74739, NM(577), SITE(46610), t74740, uint32_t(6)); }); });
(void)({ const Value t74741 = side8_40324; ({ const Value t74742[] = {q2_40338, Value(k_40331)}; invoke(t74741, NM(334), SITE(46611), t74742, uint32_t(2)); }); });
(void)(a4_40335 = get(({ const Value t74743 = q2_40338; ({ const Value t74744[] = {Value(0.0), Value(0.0), Value(W9_40332), Value(H6_40333)}; invoke(t74743, NM(601), SITE(46612), t74744, uint32_t(4)); }); }), NM(596), SITE(46613)));
{ double i_40339 = 0.0;
for (; ({ double t74746 = i_40339; less(Value(t74746), lengthOf(d_40334, SITE(46614)), 0); }); (i_40339 = (i_40339 + 1.0))) {
(void)({ double t74749 = i_40339; ({ const Value t74748 = ({ Value t74747 = a4_40335; element(t74747, ((i_40339 * 4.0) + 3.0)); }); put(d_40334, Value(t74749), t74748); t74748; }); });
} }
}
} else {
{
(void)(a4_40335 = get(({ const Value t74750 = c2_40326; ({ const Value t74751[] = {Value(0.0), Value(0.0), Value(S37_40327), Value((std::ceil(y02_40329) + 1.0))}; invoke(t74750, NM(601), SITE(46615), t74751, uint32_t(4)); }); }), NM(596), SITE(46616)));
Value xs_40340 = ({ const Value t74752 = global(NM(175), SITE(46617)); ({ const Value t74753[] = {made(SHAPE(12), {Value(W9_40332)}), Value(function(w4824, "", 2, {Value(k_40331), Value(kS_40328), Value(S37_40327)}, 2))}; invoke(t74752, NM(131), SITE(46618), t74753, uint32_t(2)); }); });
{ double y_40343 = 0.0;
for (; (y_40343 < H6_40333); (y_40343 = (y_40343 + 1.0))) {
{
double Y_40344 = (num(({ const Value t74755[] = {Value(std::floor((y02_40329 - ((((H6_40333 - 2.5) - y_40343) / k_40331) * kS_40328)))), Value(0.0), Value(std::ceil(y02_40329))}; call(G.clamp4_260, undefined, t74755, uint32_t(3)); })) * S37_40327);
{ double x_40345 = 0.0;
for (; (x_40345 < W9_40332); (x_40345 = (x_40345 + 1.0))) {
(void)({ double t74760 = ({ double t74758 = (y_40343 * W9_40332); (t74758 + x_40345); }); ({ const Value t74759 = ({ Value t74757 = a4_40335; element(t74757, ((num(add(Value(Y_40344), element(xs_40340, x_40345))) * 4.0) + 3.0)); }); put(d_40334, Value(t74760), t74759); t74759; }); });
} }
}
} }
}
}
Value top3_40336 = Value(array()); Value low9_40337 = Value(array());
{ double x_40346 = 0.0;
for (; (x_40346 < W9_40332); (x_40346 = (x_40346 + 1.0))) {
{
Value runs5_40347 = Value(array());
double a2_40348 = (-1.0);
{ double y_40350 = 0.0;
for (; (y_40350 <= H6_40333); (y_40350 = (y_40350 + 1.0))) {
{
bool on13_40351 = ((y_40350 < H6_40333) && less(element(d_40334, ({ double t74763 = (y_40350 * W9_40332); (t74763 + x_40346); })), Value(150.0), 1));
if ((on13_40351 && (a2_40348 < 0.0))) {
(void)(a2_40348 = y_40350);
}
if ((!on13_40351 && (a2_40348 >= 0.0))) {
{
if ((({ double t74764 = y_40350; (t74764 - a2_40348); }) > 2.0)) {
(void)({ const Value t74765 = runs5_40347; ({ const Value t74766[] = {listed({Value(a2_40348), Value(y_40350)})}; invoke(t74765, NM(2), SITE(46619), t74766, uint32_t(1)); }); });
}
(void)(a2_40348 = (-1.0));
}
}
}
} }

while (((((less(lengthOf(runs5_40347, SITE(46620)), Value(1.0), 1) && (f4825(({ const Value t74767 = runs5_40347; ({ const Value t74768[] = {Value((-1.0))}; invoke(t74767, NM(54), SITE(46621), t74768, uint32_t(1)); }); }), k_40331) < 9.0)) && (f4825(element(runs5_40347, 0.0), k_40331) > 3.0)) && less(Value((((H6_40333 - 2.0) - num(element(({ const Value t74769 = runs5_40347; ({ const Value t74770[] = {Value((-1.0))}; invoke(t74769, NM(54), SITE(46622), t74770, uint32_t(1)); }); }), 0.0))) / k_40331)), pipe6_40330, 0)) && (({ Value t74775 = element(({ const Value t74771 = runs5_40347; ({ const Value t74772[] = {Value((-1.0))}; invoke(t74771, NM(54), SITE(46623), t74772, uint32_t(1)); }); }), 0.0); (num(t74775) - num(element(({ const Value t74773 = runs5_40347; ({ const Value t74774[] = {Value((-2.0))}; invoke(t74773, NM(54), SITE(46624), t74774, uint32_t(1)); }); }), 1.0))); }) > (2.5 * k_40331)))) {
(void)({ const Value t74776 = runs5_40347; invoke(t74776, NM(223), SITE(46625), nullptr, uint32_t(0)); });
}
while ((((less(lengthOf(runs5_40347, SITE(46626)), Value(1.0), 1) && (f4825(element(runs5_40347, 1.0), k_40331) > 9.0)) && (({ Value t74777 = element(element(runs5_40347, 0.0), 1.0); (num(t74777) - num(element(element(runs5_40347, 0.0), 0.0))); }) < (15.0 * k_40331))) && (({ Value t74778 = element(element(runs5_40347, 1.0), 0.0); (num(t74778) - num(element(element(runs5_40347, 0.0), 1.0))); }) > (2.5 * k_40331)))) {
(void)({ const Value t74779 = runs5_40347; invoke(t74779, NM(272), SITE(46627), nullptr, uint32_t(0)); });
}
if (!truthy(lengthOf(runs5_40347, SITE(46628)))) {
{
(void)({ const Value t74780 = top3_40336; ({ const Value t74781[] = {Value(0.0)}; invoke(t74780, NM(2), SITE(46629), t74781, uint32_t(1)); }); });
(void)({ const Value t74782 = low9_40337; ({ const Value t74783[] = {Value(0.0)}; invoke(t74782, NM(2), SITE(46630), t74783, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t74784 = top3_40336; ({ const Value t74785[] = {Value((((H6_40333 - 2.0) - num(element(element(runs5_40347, 0.0), 0.0))) / k_40331))}; invoke(t74784, NM(2), SITE(46631), t74785, uint32_t(1)); }); });
(void)({ const Value t74786 = low9_40337; ({ const Value t74787[] = {Value((((H6_40333 - 2.0) - num(element(({ const Value t74788 = runs5_40347; ({ const Value t74789[] = {Value((-1.0))}; invoke(t74788, NM(54), SITE(46632), t74789, uint32_t(1)); }); }), 1.0))) / k_40331))}; invoke(t74786, NM(2), SITE(46633), t74787, uint32_t(1)); }); });
}
}
}
} }
return made(SHAPE(726), {Value(function(w4826, "at", 1, {Value(k_40331), Value(W9_40332), top3_40336, low9_40337}, 2)), Value(function(w4827, "fine", 1, {Value(k_40331), Value(W9_40332), Value(H6_40333), top3_40336, d_40334}, 2)), Value(function(w4830, "inside", 3, {Value(H6_40333), Value(k_40331), Value(W9_40332), d_40334}, 2))});
}
// function 121788
Value w4883(const Call& c) { (void)c;   const Value ring7_40660 = c.fn->held_()[0]; const Value n3_40662 = c.fn->held_()[1]; const Value m3_40663 = c.fn->held_()[2]; const double M7_40656 = num(c.fn->held_()[3]);  Value l_40727 = c[0]; Value i_40728 = c[1]; 
return ({ const Value t75957 = l_40727; ({ const Value t75958[] = {Value(function(w4884, "", 2, {ring7_40660, i_40728, n3_40662, l_40727, m3_40663, Value(M7_40656)}, 2))}; invoke(t75957, NM(16), SITE(47306), t75958, uint32_t(1)); }); });
}
// face7 121801
Value w4891(const Call& c) { Globals& G = *now_; (void)c;   const Value open11_40668 = c.fn->held_()[0]; const Value E2_40389 = c.fn->held_()[1]; const Value tub_40653 = c.fn->held_()[2]; const Value len3_40404 = c.fn->held_()[3]; const Value w_40402 = c.fn->held_()[4]; const Value big4_40392 = c.fn->held_()[5]; const Value side8_40388 = c.fn->held_()[6]; Box* trim_40391 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value bay4_40651 = c.fn->held_()[8]; const Value Hd_40425 = c.fn->held_()[9]; const double zH_40427 = num(c.fn->held_()[10]); const Value uH_40432 = c.fn->held_()[11]; const Value put7_40446 = c.fn->held_()[12]; const Value pz_40665 = c.fn->held_()[13]; const Value py2_40666 = c.fn->held_()[14]; const Value V5_40445 = c.fn->held_()[15]; const double tw_40408 = num(c.fn->held_()[16]); const double kE_40410 = num(c.fn->held_()[17]); const double S37_40398 = num(c.fn->held_()[18]); const double sideY_40407 = num(c.fn->held_()[19]); const double th2_40409 = num(c.fn->held_()[20]); const double TT_40400 = num(c.fn->held_()[21]); const double kS_40406 = num(c.fn->held_()[22]);  Value a2_40747 = c[0]; Value b_40748 = c[1]; Value c__40749 = c[2]; Value d_40750 = c[3]; Value na_40751 = c[4]; Value nb_40752 = c[5]; Value nc_40753 = c[6]; Value nd_40754 = c[7]; Value sx_40755 = c[8]; 
Value N9_40756 = ({ const Value t75993[] = {listed({({ Value t75996 = ({ Value t75995 = ({ Value t75994 = element(na_40751, 0.0); add(t75994, element(nb_40752, 0.0)); }); add(t75995, element(nc_40753, 0.0)); }); add(t75996, element(nd_40754, 0.0)); }), ({ Value t75999 = ({ Value t75998 = ({ Value t75997 = element(na_40751, 1.0); add(t75997, element(nb_40752, 1.0)); }); add(t75998, element(nc_40753, 1.0)); }); add(t75999, element(nd_40754, 1.0)); }), ({ Value t76002 = ({ Value t76001 = ({ Value t76000 = element(na_40751, 2.0); add(t76000, element(nb_40752, 2.0)); }); add(t76001, element(nc_40753, 2.0)); }); add(t76002, element(nd_40754, 2.0)); })})}; call(G.norm2_4188, undefined, t75993, uint32_t(1)); }); double s2_40757 = std::fabs(num(element(N9_40756, 0.0))); double back7_40758 = (-num(element(N9_40756, 2.0))); Value fore2_40759 = element(N9_40756, 2.0); double y_40760 = (num(({ Value t76005 = ({ Value t76004 = ({ Value t76003 = element(a2_40747, 1.0); add(t76003, element(b_40748, 1.0)); }); add(t76004, element(c__40749, 1.0)); }); add(t76005, element(d_40750, 1.0)); })) / 4.0); Value free4_40761 = ({ const Value t76008 = ({ const Value t76006 = lengthOf(open11_40668, SITE(47317)); !truthy(t76006) ? t76006 : Value((s2_40757 > 0.35)); }); !truthy(t76008) ? t76008 : f4889((num(({ Value t76007 = element(a2_40747, 2.0); add(t76007, element(c__40749, 2.0)); })) / 2.0), y_40760, open11_40668); });
double k_40762 = 0.0; Value f3_40763 = undefined; double mode_40764 = 0.0;
double zm_40765 = (num(({ Value t76009 = element(a2_40747, 2.0); add(t76009, element(c__40749, 2.0)); })) / 2.0); Value g_40766 = get(E2_40389, NM(1890), SITE(47318)); Value pit3_40767 = ({ const Value t76019 = ({ const Value t76016 = ({ const Value t76011 = ({ const Value t76010 = tub_40653; !truthy(t76010) ? t76010 : Value((s2_40757 < 0.9)); }); !truthy(t76011) ? t76011 : f4882(y_40760, zm_40765, tub_40653); }); !truthy(t76016) ? t76016 : Value(({ double t76015 = ({ double t76012 = std::fabs(num(element(a2_40747, 0.0))); Jmax(t76012, std::fabs(num(element(c__40749, 0.0)))); }); (t76015 < (({ double t76014 = ((num(({ const Value t76013[] = {get(E2_40389, NM(483), SITE(47319)), Value((zm_40765 / num(len3_40404)))}; call(G.line4_4187, undefined, t76013, uint32_t(2)); })) * num(w_40402)) / 2.0); (t76014 * num(get(tub_40653, NM(4), SITE(47320)))); }) + 2.0)); })); }); !truthy(t76019) ? t76019 : ({ const Value t76017 = listed({a2_40747, b_40748, c__40749, d_40750}); ({ const Value t76018[] = {Value(function(w4892, "", 1, {tub_40653}, 2))}; invoke(t76017, NM(56), SITE(47321), t76018, uint32_t(1)); }); }); }); double turn7_40768 = (truthy(({ const Value t76033 = ({ const Value t76032 = ({ const Value t76031 = ({ const Value t76030 = ({ const Value t76029 = g_40766; !truthy(t76029) ? t76029 : Value(less(Value(zm_40765), element(({ const Value t76027 = get(g_40766, NM(54), SITE(47325)); ({ const Value t76028[] = {Value((-1.0))}; invoke(t76027, NM(54), SITE(47326), t76028, uint32_t(1)); }); }), 0.0), 0)); }); !truthy(t76030) ? t76030 : Value(less(Value(y_40760), element(get(g_40766, NM(8), SITE(47327)), 0.0), 1)); }); !truthy(t76031) ? t76031 : Value(less(Value(y_40760), element(get(g_40766, NM(8), SITE(47328)), 1.0), 0)); }); !truthy(t76032) ? t76032 : Value(less(element(N9_40756, 1.0), Value(0.92), 0)); }); !truthy(t76033) ? t76033 : Value(less(fore2_40759, Value(0.5), 0)); })) ? ((({ double t76026 = std::fabs(({ Value t76024 = ({ const Value t76020[] = {get(g_40766, NM(54), SITE(47322)), Value(({ Value t76021 = element(a2_40747, 2.0); Jmax(num(t76021), num(element(c__40749, 2.0))); }))}; call(G.line4_4187, undefined, t76020, uint32_t(2)); }); (num(t76024) - num(({ const Value t76022[] = {get(g_40766, NM(54), SITE(47323)), Value(({ Value t76023 = element(a2_40747, 2.0); Jmin(num(t76023), num(element(c__40749, 2.0))); }))}; call(G.line4_4187, undefined, t76022, uint32_t(2)); }))); })); (t76026 > (std::fabs(({ Value t76025 = element(a2_40747, 2.0); (num(t76025) - num(element(c__40749, 2.0))); })) * 0.85)); }) || less(Value(zm_40765), element(element(get(g_40766, NM(54), SITE(47324)), 0.0), 0.0), 0)) ? 1.0 : 2.0) : 0.0);
if (truthy(pit3_40767)) {
{
(void)(k_40762 = 4.0);
(void)(f3_40763 = Value(function(w4893, "f3", 0, {}, 2)));
}
} else {
if (truthy(turn7_40768)) {
{
(void)(f3_40763 = ((turn7_40768 == 1.0) ? Value(function(w4894, "", 1, {Value(tw_40408), Value(kE_40410), Value(S37_40398), Value(sideY_40407), Value(th2_40409), Value(TT_40400)}, 2)) : Value(function(w4895, "", 1, {Value(kS_40406), Value(S37_40398), Value(sideY_40407), Value(TT_40400)}, 2))));
(void)(mode_40764 = ((turn7_40768 == 1.0) ? 1.0 : 0.0));
}
} else {
if (truthy(({ const Value t76034 = free4_40761; !truthy(t76034) ? t76034 : Value((s2_40757 > Jmax(back7_40758, num(fore2_40759)))); }))) {
{
(void)(k_40762 = (({ Value t76035 = get(free4_40761, NM(7), SITE(47329)); less(t76035, Value((num(len3_40404) / 2.0)), 0); }) ? 3.0 : 1.0));
(void)(f3_40763 = Value(function(w4896, "f3", 0, {}, 2)));
}
} else {
if ((((s2_40757 > Jmax(back7_40758, num(fore2_40759))) && (s2_40757 > (truthy(({ const Value t76036 = big4_40392; !truthy(t76036) ? t76036 : lengthOf(open11_40668, SITE(47330)); })) ? 0.62 : 0.35))) && !f4887((num(({ Value t76037 = element(a2_40747, 2.0); add(t76037, element(c__40749, 2.0)); })) / 2.0), y_40760, pz_40665, py2_40666))) {
(void)(f3_40763 = Value(function(w4897, "f3", 1, {Value(kS_40406), Value(S37_40398), Value(sideY_40407), Value(TT_40400)}, 2)));
} else {
if (less(Value(back7_40758), (less(Value(y_40760), add(({ const Value t76039 = get(E2_40389, NM(849), SITE(47332)); truthy(t76039) ? t76039 : Value(90.0); }), Value(3.0)), 1) ? ({ const Value t76038 = get(E2_40389, NM(605), SITE(47331)); truthy(t76038) ? t76038 : Value(0.2); }) : Value(0.5)), 1)) {
{
(void)(f3_40763 = Value(function(w4898, "f3", 1, {Value(tw_40408), Value(kE_40410), Value(S37_40398), Value(sideY_40407), Value(th2_40409), Value(TT_40400)}, 2)));
(void)(mode_40764 = 1.0);
}
} else {
if ((less(fore2_40759, Value((less(Value(y_40760), add(({ const Value t76040 = get(E2_40389, NM(849), SITE(47333)); truthy(t76040) ? t76040 : Value(90.0); }), Value(3.0)), 1) ? 0.16 : 0.5)), 1) && (less(fore2_40759, Value((num(element(N9_40756, 1.0)) * 0.9)), 1) || less(Value(y_40760), add(({ const Value t76041 = get(E2_40389, NM(849), SITE(47334)); truthy(t76041) ? t76041 : Value(90.0); }), Value(3.0)), 1)))) {
{
(void)(f3_40763 = Value(function(w4899, "f3", 1, {Value(tw_40408), Value(kE_40410), Value(S37_40398), Value(sideY_40407), Value(th2_40409), Value(TT_40400)}, 2)));
(void)(mode_40764 = 2.0);
}
} else {
{
(void)(k_40762 = (truthy(({ const Value t76048 = ({ const Value t76046 = get(side8_40388, NM(305), SITE(47337)); !truthy(t76046) ? t76046 : Value((y_40760 < (num(({ const Value t76045 = get(E2_40389, NM(849), SITE(47338)); truthy(t76045) ? t76045 : Value(90.0); })) * 0.62))); }); truthy(t76048) ? t76048 : Value(less(Value(y_40760), ({ const Value t76047 = get(E2_40389, NM(298), SITE(47339)); truthy(t76047) ? t76047 : Value(0.0); }), 0)); })) ? 3.0 : (truthy(({ const Value t76044 = trim_40391->v; !truthy(t76044) ? t76044 : Value(less(Value(y_40760), ({ const Value t76043 = ({ const Value t76042 = get(E2_40389, NM(538), SITE(47335)); truthy(t76042) ? t76042 : get(E2_40389, NM(849), SITE(47336)); }); truthy(t76043) ? t76043 : Value(90.0); }), 1)); })) ? 2.0 : 1.0)));
(void)(f3_40763 = Value(function(w4900, "f3", 0, {}, 2)));
if (truthy(({ const Value t76054 = ({ const Value t76051 = bay4_40651; !truthy(t76051) ? t76051 : Value(({ double t76050 = (num(({ Value t76049 = element(a2_40747, 2.0); add(t76049, element(c__40749, 2.0)); })) / 2.0); (t76050 > (num(element(bay4_40651, 0.0)) - 2.0)); })); }); !truthy(t76054) ? t76054 : Value(({ double t76053 = (num(({ Value t76052 = element(a2_40747, 2.0); add(t76052, element(c__40749, 2.0)); })) / 2.0); less(Value(t76053), element(bay4_40651, 1.0), 0); })); }))) {
(void)(k_40762 = 4.0);
}
if (truthy(({ const Value t76059 = ({ const Value t76055 = Hd_40425; !truthy(t76055) ? t76055 : Value((k_40762 < 3.0)); }); !truthy(t76059) ? t76059 : Value((({ Value t76056 = element(a2_40747, 2.0); Value t76057 = element(b_40748, 2.0); Value t76058 = element(c__40749, 2.0); Jmin(Jmin(Jmin(num(t76056), num(t76057)), num(t76058)), num(element(d_40750, 2.0))); }) > (zH_40427 - 4.0))); }))) {
{
(void)(k_40762 = (truthy(({ const Value t76062 = trim_40391->v; !truthy(t76062) ? t76062 : Value(less(Value(y_40760), (truthy(({ const Value t76061 = get(get(E2_40389, NM(1359), SITE(47343)), NM(538), SITE(47344)); !truthy(t76061) ? t76061 : Value(less(element(N9_40756, 1.0), Value(0.45), 1)); })) ? get(get(E2_40389, NM(1359), SITE(47340)), NM(538), SITE(47341)) : ({ const Value t76060 = get(E2_40389, NM(538), SITE(47342)); truthy(t76060) ? t76060 : Value(999.0); })), 1)); })) ? 2.0 : 1.0));
(void)(f3_40763 = uH_40432);
}
}
}
}
}
}
}
}
}
(void)({ sx_40755; undefined; });
Value T6_40769 = listed({listed({a2_40747, na_40751}), listed({b_40748, nb_40752}), listed({c__40749, nc_40753}), listed({a2_40747, na_40751}), listed({c__40749, nc_40753}), listed({d_40750, nd_40754})});
for (Walk t76063((less(sx_40755, Value(0.0), 1) ? T6_40769 : ({ const Value t76065 = T6_40769; invoke(t76065, NM(222), SITE(47345), nullptr, uint32_t(0)); }))); t76063.next();) { const Value t76064 = listOf(t76063.now()); Value p_40776 = element(t76064, 0.0); Value q2_40777 = element(t76064, 1.0);
(void)({ Value t76067 = ({ const Value t76066[] = {p_40776}; call(f3_40763, undefined, t76066, uint32_t(1)); }); double t76068 = k_40762; f4868(p_40776, t76067, Value(t76068), Value(mode_40764), q2_40777, V5_40445, len3_40404); });
}
return undefined;
}
// function 122043
Value w4953(const Call& c) { (void)c;   const Value p_40992 = c.fn->held_()[0]; const Value a2_41000 = c.fn->held_()[1]; const double kS_40406 = num(c.fn->held_()[2]); const double S37_40398 = num(c.fn->held_()[3]); const double sideY_40407 = num(c.fn->held_()[4]); const double TT_40400 = num(c.fn->held_()[5]);  Value v_41042 = c[0]; 
return (truthy(get(p_40992, NM(614), SITE(47453))) ? ({ Value t76297 = add(a2_41000, Value(3.0)); f4866(t76297, element(v_41042, 1.0), kS_40406, S37_40398, sideY_40407, TT_40400); }) : listed({Value(0.0), Value(0.0)}));
}
// back6 122162
Value f4968(Value p_41199, double tw_40408, double kE_40410, double S37_40398, double sideY_40407, double th2_40409, double TT_40400) { 
return ({ Value t76339 = element(p_41199, 0.0); f4867(t76339, element(p_41199, 1.0), Value(0.0), tw_40408, kE_40410, S37_40398, sideY_40407, th2_40409, TT_40400); });
}
Value w4968(const Call& c) { (void)c; const double tw_40408 = num(c.fn->held_()[0]); const double kE_40410 = num(c.fn->held_()[1]); const double S37_40398 = num(c.fn->held_()[2]); const double sideY_40407 = num(c.fn->held_()[3]); const double th2_40409 = num(c.fn->held_()[4]); const double TT_40400 = num(c.fn->held_()[5]); return Value(f4968(c[0], tw_40408, kE_40410, S37_40398, sideY_40407, th2_40409, TT_40400)); }
// quad2 122186
Value f4975(Value l2_41246, Value uv_41247, double k_41248, Value m4_41249, Value out__40681, Value put7_40446, Value V5_40445, Value len3_40404) { 
for (Walk t76341((truthy(({ const Value t76342[] = {element(l2_41246, 0.0), element(l2_41246, 1.0), element(l2_41246, 2.0), element(m4_41249, 0.0)}; call(out__40681, undefined, t76342, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t76341.next();) { Value i_41250 = t76341.now();
(void)({ Value t76343 = element(l2_41246, i_41250); Value t76344 = (truthy(uv_41247) ? element(uv_41247, i_41250) : listed({Value(0.0), Value(0.0)})); f4868(t76343, t76344, Value(k_41248), Value(0.0), element(m4_41249, i_41250), V5_40445, len3_40404); });
}
return undefined;
}
// function 122210
Value w4982(const Call& c) { (void)c;   const Value s2_41268 = c.fn->held_()[0]; const Value M_2_41252 = c.fn->held_()[1]; const double S37_40398 = num(c.fn->held_()[2]); const double TT_40400 = num(c.fn->held_()[3]);  Value p_41287 = c[0]; 
return listed({Value(((6.0 + (({ double t76354 = ({ double t76353 = (num(element(p_41287, 0.0)) * num(s2_41268)); (t76353 - num(get(M_2_41252, NM(7), SITE(47469)))); }); (t76354 / num(get(M_2_41252, NM(4), SITE(47470)))); }) * 6.0)) / S37_40398)), Value((((S37_40398 - 6.0) - (({ double t76356 = ({ Value t76355 = element(p_41287, 1.0); (num(t76355) - num(get(M_2_41252, NM(8), SITE(47471)))); }); (t76356 / num(get(M_2_41252, NM(203), SITE(47472)))); }) * 6.0)) / TT_40400))});
}
// function 142779
Value w5142(const Call& c) { (void)c;     Value a2_42248 = c[0]; Value b2_42249 = c[1]; 
return Value(({ double t78454 = ({ Value t78452 = get(b2_42249, NM(158), SITE(48620)); (num(t78452) * num(get(b2_42249, NM(126), SITE(48621)))); }); (t78454 - ({ Value t78453 = get(a2_42248, NM(158), SITE(48622)); (num(t78453) * num(get(a2_42248, NM(126), SITE(48623)))); })); }));
}
// leg2 147446
Value f5190(Value c2_42632, Value a2_42633, double i_42634, Value tint4_42635) { Globals& G = *now_; 
Value cloth4_42636 = (({ Value t79156 = tint4_42635; equal(t79156, get(get(a2_42633, NM(122), SITE(49081)), NM(49), SITE(49082))); }) ? get(get(a2_42633, NM(122), SITE(49077)), NM(182), SITE(49078)) : get(get(a2_42633, NM(122), SITE(49079)), NM(363), SITE(49080)));
(void)(tint4_42635 = get(get(a2_42633, NM(122), SITE(49083)), NM(49), SITE(49084)));
Value s2_42637 = get(a2_42633, NM(78), SITE(49085)); double r_42638 = (truthy(i_42634) ? 1.0 : (-1.0)); double b_42639 = (3.0 + (i_42634 * 3.0)); Value f3_42640 = element(s2_42637, (b_42639 + 2.0)); double C1_42641 = std::cos(num(f3_42640)); double S110_42642 = std::sin(num(f3_42640)); double sp_42643 = (r_42638 * 0.1);
(void)({ Value t79157 = element(s2_42637, 0.0); Value t79158 = element(s2_42637, b_42639); Value t79159 = element(s2_42637, (b_42639 + 1.0)); double t79160 = G.TH_4861; f5187(Value(0.0), t79157, t79158, t79159, Value(t79160), Value(G.SH2_4862), Value(1.0)); });
(void)({ Value t79167 = ({ const Value t79161[] = {Value(0.0), Value((r_42638 * 0.08))}; call(G.fx_4896, undefined, t79161, uint32_t(2)); }); Value t79168 = ({ const Value t79162[] = {Value((num(element(s2_42637, 0.0)) - 0.02))}; call(G.fy_4897, undefined, t79162, uint32_t(1)); }); Value t79169 = ({ const Value t79163[] = {element(G.J3_4890, 0.0), Value(sp_42643)}; call(G.fx_4896, undefined, t79163, uint32_t(2)); }); Value t79170 = ({ const Value t79164[] = {element(G.J3_4890, 1.0)}; call(G.fy_4897, undefined, t79164, uint32_t(1)); }); Value t79171 = ({ const Value t79165[] = {element(G.J3_4890, 2.0), Value(sp_42643)}; call(G.fx_4896, undefined, t79165, uint32_t(2)); }); Value t79172 = ({ const Value t79166[] = {element(G.J3_4890, 3.0)}; call(G.fy_4897, undefined, t79166, uint32_t(1)); }); f5188(c2_42632, 0.125, t79167, t79168, t79169, t79170, t79171, t79172, tint4_42635, cloth4_42636); });
double q2_42644 = (G.AN_4863 * 0.55); Value bx4_42645 = add(({ Value t79173 = element(G.J3_4890, 2.0); add(t79173, Value((G.BALL_4872 * C1_42641))); }), Value((q2_42644 * S110_42642))); double by3_42646 = (num(({ Value t79174 = element(G.J3_4890, 3.0); add(t79174, Value((G.BALL_4872 * S110_42642))); })) - (q2_42644 * C1_42641)); Value bend4_42647 = ((less(f3_42640, Value((-0.05)), 0) && (by3_42646 < 0.07)) ? Value(0.0) : f3_42640);
(void)({ const Value t79175 = c2_42632; invoke(t79175, NM(180), SITE(49086), nullptr, uint32_t(0)); });
(void)({ const Value t79176 = c2_42632; ({ const Value t79177[] = {({ const Value t79178[] = {add(({ Value t79179 = element(G.J3_4890, 2.0); add(t79179, Value((G.HEEL_4868 * C1_42641))); }), Value((q2_42644 * S110_42642))), Value(sp_42643)}; call(G.fx_4896, undefined, t79178, uint32_t(2)); }), ({ const Value t79180[] = {Value((num(({ Value t79181 = element(G.J3_4890, 3.0); add(t79181, Value((G.HEEL_4868 * S110_42642))); })) - (q2_42644 * C1_42641)))}; call(G.fy_4897, undefined, t79180, uint32_t(1)); })}; invoke(t79176, NM(187), SITE(49087), t79177, uint32_t(2)); }); });
(void)({ const Value t79182 = c2_42632; ({ const Value t79183[] = {({ const Value t79184[] = {bx4_42645, Value((sp_42643 + (r_42638 * 0.02)))}; call(G.fx_4896, undefined, t79184, uint32_t(2)); }), ({ const Value t79185[] = {Value(by3_42646)}; call(G.fy_4897, undefined, t79185, uint32_t(1)); })}; invoke(t79182, NM(186), SITE(49088), t79183, uint32_t(2)); }); });
(void)({ const Value t79186 = c2_42632; ({ const Value t79187[] = {({ const Value t79188[] = {add(bx4_42645, Value((({ double t79189 = G.TOE_4869; (t79189 - G.BALL_4872); }) * std::cos(num(bend4_42647))))), Value((sp_42643 + (r_42638 * 0.03)))}; call(G.fx_4896, undefined, t79188, uint32_t(2)); }), ({ const Value t79190[] = {Value((by3_42646 + (({ double t79191 = G.TOE_4869; (t79191 - G.BALL_4872); }) * std::sin(num(bend4_42647)))))}; call(G.fy_4897, undefined, t79190, uint32_t(1)); })}; invoke(t79186, NM(186), SITE(49089), t79187, uint32_t(2)); }); });
(void)({ const double t79194 = ({ double t79193 = ({ double t79192 = (less(G.Fk_4893, Value(11.0), 0) ? 1.0 : 1.8); Jmax(t79192, (0.075 * num(G.Fk_4893))); }); (t79193 + (less(G.Fk_4893, Value(14.0), 0) ? 0.0 : 1.3)); }); set(c2_42632, NM(183), Value(t79194), SITE(49090)); t79194; });
(void)({ const Value t79195 = (less(G.Fk_4893, Value(14.0), 0) ? get(get(a2_42633, NM(122), SITE(49091)), NM(1851), SITE(49092)) : tint4_42635); set(c2_42632, NM(179), t79195, SITE(49093)); t79195; });
(void)({ const Value t79196 = c2_42632; invoke(t79196, NM(184), SITE(49094), nullptr, uint32_t(0)); });
if (less(G.Fk_4893, Value(14.0), 3)) {
{
(void)({ const double t79197 = (0.075 * num(G.Fk_4893)); set(c2_42632, NM(183), Value(t79197), SITE(49095)); t79197; });
(void)({ const Value t79198 = get(get(a2_42633, NM(122), SITE(49096)), NM(1851), SITE(49097)); set(c2_42632, NM(179), t79198, SITE(49098)); t79198; });
(void)({ const Value t79199 = c2_42632; invoke(t79199, NM(184), SITE(49099), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 158618
Value w5307(const Call& c) { (void)c;     Value a2_43291 = c[0]; Value q2_43292 = c[1]; 
return add(({ Value t80494 = ({ Value t80493 = add(a2_43291, element(q2_43292, 0.0)); add(t80493, element(q2_43292, 1.0)); }); add(t80494, element(q2_43292, 2.0)); }), Value(5.0));
}
// P15 158898
Value f5330(Value l_43438) { 
return ({ const Value t80775 = ({ const Value t80773 = l_43438; ({ const Value t80774[] = {Value(function(w5331, "", 1, {}, 2))}; invoke(t80773, NM(16), SITE(50272), t80774, uint32_t(1)); }); }); ({ const Value t80776[] = {TX(235)}; invoke(t80775, NM(17), SITE(50273), t80776, uint32_t(1)); }); });
}
// tree4 161895
Value f5339(Value counts_43468, Value vals_43469) { Globals& G = *now_; 
Value quick2_43470 = ({ const Value t80829 = ({ const Value t80828[] = {Value(double(int32_t(u32(1.0) << (u32(G.QUICK2_5278) & 31))))}; construct(global(NM(1366), SITE(50308)), t80828, uint32_t(1)); }); ({ const Value t80830[] = {Value((-1.0))}; invoke(t80829, NM(182), SITE(50309), t80830, uint32_t(1)); }); }); Value first4_43471 = ({ const Value t80831[] = {Value(18.0)}; construct(global(NM(1366), SITE(50310)), t80831, uint32_t(1)); }); Value from3_43472 = ({ const Value t80832[] = {Value(18.0)}; construct(global(NM(1366), SITE(50311)), t80832, uint32_t(1)); }); Value most2_43473 = ({ const Value t80834 = ({ const Value t80833[] = {Value(18.0)}; construct(global(NM(1366), SITE(50312)), t80833, uint32_t(1)); }); ({ const Value t80835[] = {Value((-1.0))}; invoke(t80834, NM(182), SITE(50313), t80835, uint32_t(1)); }); });
double code_43474 = 0.0; double k_43475 = 0.0;
{ double n3_43476 = 1.0;
for (; (n3_43476 <= 16.0); (n3_43476 = (n3_43476 + 1.0))) {
{
(void)({ double t80838 = n3_43476; ({ const double t80837 = code_43474; put(first4_43471, Value(t80838), Value(t80837)); t80837; }); });
(void)({ double t80840 = n3_43476; ({ const double t80839 = k_43475; put(from3_43472, Value(t80840), Value(t80839)); t80839; }); });
{ double i_43477 = 0.0;
for (; ({ double t80842 = i_43477; less(Value(t80842), element(counts_43468, (n3_43476 - 1.0)), 0); }); (i_43477 = (i_43477 + 1.0)), (code_43474 = (code_43474 + 1.0)), (k_43475 = (k_43475 + 1.0))) {
if (({ double t80843 = n3_43476; (t80843 <= G.QUICK2_5278); })) {
{
double a2_43478 = ({ double t80845 = code_43474; double(int32_t(u32(t80845) << (u32(({ double t80844 = G.QUICK2_5278; (t80844 - n3_43476); })) & 31))); }); double b_43479 = double(int32_t(u32(1.0) << (u32(({ double t80846 = G.QUICK2_5278; (t80846 - n3_43476); })) & 31)));
{ double q2_43480 = 0.0;
for (; (q2_43480 < b_43479); (q2_43480 = (q2_43480 + 1.0))) {
(void)({ double t80850 = (a2_43478 + q2_43480); ({ const Value t80849 = ({ double t80848 = (n3_43476 * 256.0); add(Value(t80848), element(vals_43469, k_43475)); }); put(quick2_43470, Value(t80850), t80849); t80849; }); });
} }
}
}
} }
(void)({ double t80852 = n3_43476; ({ const double t80851 = (truthy(element(counts_43468, (n3_43476 - 1.0))) ? (code_43474 - 1.0) : (-1.0)); put(most2_43473, Value(t80852), Value(t80851)); t80851; }); });
(void)(code_43474 = double(int32_t(u32(code_43474) << (u32(1.0) & 31))));
}
} }
return made(SHAPE(790), {quick2_43470, first4_43471, from3_43472, most2_43473, vals_43469});
}
// function 164758
Value w5441(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_44037 = c.fn->held_()[0]; const Value s2_44035 = c.fn->held_()[1];  Value k2_44039 = c[0]; 
return Value(((({ Value t81825 = get(element(G.KITS_126, k2_44039), NM(6), SITE(51332)); equal(t81825, get(c2_44037, NM(141), SITE(51333))); }) && !truthy(element(f5420(s2_44035), k2_44039))) && f5421(s2_44035, k2_44039)));
}
// roadraces 166316
Value f5528(Value D10_44301) { Globals& G = *now_; 
const Value t82467 = D10_44301; needObject(t82467); Value CARS7_44302 = get(t82467, NM(2049), SITE(51938)); Value RIVALS2_44303 = get(t82467, NM(2053), SITE(51939)); Value stamp3_44304 = get(t82467, NM(1454), SITE(51940)); Value need3_44305 = get(t82467, NM(1284), SITE(51941)); Value note2_44306 = get(t82467, NM(516), SITE(51942)); Value pay3_44307 = get(t82467, NM(1036), SITE(51943)); Value prize2_44308 = get(t82467, NM(2183), SITE(51944)); Value known5_44309 = get(t82467, NM(774), SITE(51945)); Value money2_44310 = get(t82467, NM(2064), SITE(51946)); Value round53_44311 = get(t82467, NM(2065), SITE(51947)); Value worth3_44312 = get(t82467, NM(2067), SITE(51948)); Value simOf2_44313 = get(t82467, NM(2141), SITE(51949)); Value ready7_44314 = get(t82467, NM(2056), SITE(51950)); Value evening3_44315 = get(t82467, NM(2054), SITE(51951)); Value free4_44316 = get(t82467, NM(508), SITE(51952)); Value own9_44317 = get(t82467, NM(125), SITE(51953)); Value cash3_44318 = get(t82467, NM(894), SITE(51954)); Value the2_44319 = get(t82467, NM(2060), SITE(51955)); Value The2_44320 = get(t82467, NM(2061), SITE(51956)); Value cap5_44321 = get(t82467, NM(109), SITE(51957));
Value speedOf_44324 = Value(function(w5531, "speedOf", 1, {D10_44301}, 2));
Value may_44327 = Value(function(w5535, "may", 2, {D10_44301, stamp3_44304, ready7_44314}, 2));
Value wrecks_44328 = Value(function(w5536, "wrecks", 1, {}, 2));
Value terms_44330 = Value(function(w5539, "terms", 2, {round53_44311, speedOf_44324, D10_44301, wrecks_44328, worth3_44312}, 2));

Value day17_44332 = Value(function(w5543, "day17", 1, {stamp3_44304}, 2));


return made(SHAPE(854), {may_44327, terms_44330, speedOf_44324, day17_44332, wrecks_44328, G.SPEED3_5432, Value(G.KEEP7_5443), Value(function(w5547, "week", 1, {stamp3_44304, may_44327, D10_44301, ready7_44314}, 0)), Value(function(w5553, "drop", 1, {free4_44316, need3_44305, stamp3_44304}, 0)), Value(function(w5554, "enter", 2, {free4_44316, own9_44317, need3_44305, may_44327, terms_44330, cash3_44318, evening3_44315, day17_44332, pay3_44307, stamp3_44304, D10_44301, ready7_44314, round53_44311, speedOf_44324, wrecks_44328, worth3_44312, RIVALS2_44303, CARS7_44302}, 0)), Value(function(w5555, "annul", 1, {need3_44305, pay3_44307}, 0)), Value(function(w5556, "hold", 2, {}, 0)), Value(function(w5557, "settle", 2, {need3_44305, own9_44317, CARS7_44302, simOf2_44313, D10_44301, round53_44311, prize2_44308, known5_44309, pay3_44307, stamp3_44304, the2_44319, money2_44310, The2_44320, cap5_44321, note2_44306}, 0)), Value(function(w5562, "home", 1, {note2_44306, money2_44310}, 0)), Value(function(w5563, "card", 1, {may_44327, speedOf_44324, cap5_44321, day17_44332, D10_44301, terms_44330, stamp3_44304, round53_44311, wrecks_44328, worth3_44312, ready7_44314}, 0)), Value(function(w5566, "page", 2, {may_44327, speedOf_44324, D10_44301, terms_44330, day17_44332, wrecks_44328, the2_44319, stamp3_44304, ready7_44314, round53_44311, worth3_44312}, 0)), Value(function(w5574, "grid", 1, {own9_44317, D10_44301}, 0)), Value(function(w5576, "done", 1, {own9_44317, D10_44301, cap5_44321}, 0))});
}
// function 167345
Value w5657(const Call& c) { (void)c;     Value h4_44762 = c[0]; 
return Value(less(get(h4_44762, NM(293), SITE(53178)), Value(90.0), 2));
}
// sponsorOffers 167421
Value f5664(Value s2_44794) { Globals& G = *now_; 
double k_44795 = (1.0 + (num(get(s2_44794, NM(65), SITE(53237))) / 28.0)); Value list5_44796 = ({ const Value t83931[] = {s2_44794, ({ const Value t83932 = G.SPONSORS_5522; ({ const Value t83933[] = {Value(function(w5665, "", 1, {s2_44794}, 2))}; invoke(t83932, NM(53), SITE(53238), t83933, uint32_t(1)); }); })}; call(G.shuffle_5460, undefined, t83931, uint32_t(2)); }); Value easy2_44797 = ({ const Value t83934[] = {s2_44794, listed({TX(670), TX(3462), TX(3463)})}; call(G.pick4_5457, undefined, t83934, uint32_t(2)); }); Value hard_44798 = ({ const Value t83935[] = {s2_44794, listed({TX(3464), TX(356), TX(3465), TX(3466)})}; call(G.pick4_5457, undefined, t83935, uint32_t(2)); });
if (less(lengthOf(list5_44796, SITE(53239)), Value(2.0), 0)) {
return Value(array());
}

return listed({f5667(element(list5_44796, 0.0), easy2_44797, 150.0, s2_44794, k_44795), ({ Value t83936 = element(list5_44796, 1.0); f5667(t83936, hard_44798, (equal(hard_44798, TX(356)) ? 420.0 : 330.0), s2_44794, k_44795); })});
}
Value w5664(const Call& c) { (void)c;  return Value(f5664(c[0])); }
// function 168680
Value w5715(const Call& c) { (void)c;   const Value e_44957 = c.fn->held_()[0];  Value k3_44966 = c[0]; 
return Value(({ Value t84594 = ({ Value t84593 = get(e_44957, NM(2297), SITE(53865)); element(t84593, double(i32(num(k3_44966)) ^ i32(1.0))); }); !equal(t84594, get(e_44957, NM(2296), SITE(53866))); }));
}
// nextRun 168771
Value f5731(Value s2_45023) { Globals& G = *now_; 
Value e_45024 = get(s2_45023, NM(2200), SITE(54059));
if ((!truthy(e_45024) || !equal(get(e_45024, NM(1865), SITE(54060)), TX(868)))) {
return null;
}
Value car3_45025 = ({ const Value t84760[] = {s2_45023}; call(G.carOf2_5663, undefined, t84760, uint32_t(1)); }); Value race_45026 = ({ const bool t84761 = equal(get(e_45024, NM(1183), SITE(54061)), TX(3318)); !t84761 ? Value(t84761) : get(e_45024, NM(2296), SITE(54062)); }); Value t_45027 = (truthy(race_45026) ? get(e_45024, NM(2155), SITE(54063)) : null); double w_45028 = (truthy(({ const Value t84763 = race_45026; !truthy(t84763) ? t84763 : get(e_45024, NM(2253), SITE(54066)); })) ? ({ Value t84762 = get(e_45024, NM(2254), SITE(54064)); Jmax(num(t84762), num(get(t_45027, NM(2254), SITE(54065)))); }) : 0.0);
return ({ Obj* t84764 = object(23); t84764->put(NM(57), get(e_45024, NM(57), SITE(54067))); t84764->put(NM(293), ({ const Value t84765[] = {s2_45023}; call(G.dayOf3_5697, undefined, t84765, uint32_t(1)); })); t84764->put(NM(1098), made(SHAPE(927), {({ const Value t84766 = get(e_45024, NM(1558), SITE(54068)); truthy(t84766) ? t84766 : TX(2); }), ({ const Value t84767 = get(e_45024, NM(1856), SITE(54069)); truthy(t84767) ? t84767 : (truthy(get(e_45024, NM(1558), SITE(54073))) ? null : (equal(get(e_45024, NM(57), SITE(54072)), TX(3515)) ? TX(3617) : (equal(get(e_45024, NM(57), SITE(54071)), TX(3544)) ? (equal(get(e_45024, NM(214), SITE(54070)), TX(3569)) ? TX(2162) : TX(3617)) : TX(3298)))); })})); copyInto(t84764, (truthy(({ const Value t84768[] = {s2_45023, e_45024, get(e_45024, NM(1431), SITE(54074))}; call(G.flat10_5557, undefined, t84768, uint32_t(3)); })) ? made(SHAPE(686), {Value(400.0)}) : Value(object()))); t84764->put(NM(731), (((!truthy(get(e_45024, NM(1558), SITE(54077))) && !truthy(get(e_45024, NM(1856), SITE(54078)))) && !truthy(({ const Value t84772 = listed({TX(3515), TX(3544)}); ({ const Value t84773[] = {get(e_45024, NM(57), SITE(54079))}; invoke(t84772, NM(306), SITE(54080), t84773, uint32_t(1)); }); }))) ? ({ const Value t84769 = G.TALE_5721; ({ const Value t84770[] = {s2_45023, made(SHAPE(928), {({ const Value t84771[] = {s2_45023}; call(G.dayOf3_5697, undefined, t84771, uint32_t(1)); }), (truthy(race_45026) ? get(e_45024, NM(2296), SITE(54075)) : TX(2))})}; invoke(t84769, NM(2163), SITE(54076), t84770, uint32_t(2)); }); }) : TX(2))); t84764->put(NM(347), ({ Obj* t84774 = object(5); copyInto(t84774, ({ const Value t84775[] = {e_45024}; call(G.skyAt_5658, undefined, t84775, uint32_t(1)); })); t84774->put(NM(293), ({ const Value t84776[] = {get(s2_45023, NM(2079), SITE(54081)), ({ const Value t84779 = ({ Value t84778 = made(SHAPE(929), {Value(4.0), Value(5.0), Value(6.0)}); element(t84778, ({ const Value t84777[] = {s2_45023}; call(G.dayOf3_5697, undefined, t84777, uint32_t(1)); })); }); truthy(t84779) ? t84779 : Value(0.0); })}; call(G.yearDay_5397, undefined, t84776, uint32_t(2)); })); t84774->put(NM(137), ({ const Value t84780[] = {s2_45023}; call(G.landSeed_5659, undefined, t84780, uint32_t(1)); })); t84774->put(NM(1087), Value(std::floor((num(({ const Value t84781[] = {({ const Value t84782 = get(s2_45023, NM(137), SITE(54082)); truthy(t84782) ? t84782 : Value(1.0); }), ({ const Value t84783[] = {s2_45023}; call(G.stamp2_5566, undefined, t84783, uint32_t(1)); }), lengthOf(get(e_45024, NM(214), SITE(54083)), SITE(54084)), Value(5.0)}; call(G.hash_264, undefined, t84781, uint32_t(4)); })) * 1000000.0)))); t84774->put(NM(54), Value(1.0)); Value{t84774}; })); t84764->put(NM(2319), Value(!!truthy(get(e_45024, NM(529), SITE(54085))))); t84764->put(NM(2221), Value(({ Value t84787 = ({ const Value t84784[] = {get(car3_45025, NM(141), SITE(54086)), get(e_45024, NM(1431), SITE(54087)), ({ const Value t84785[] = {e_45024}; call(G.groundOf_5553, undefined, t84785, uint32_t(1)); })}; call(G.over21_5552, undefined, t84784, uint32_t(3)); }); (num(t84787) * num(({ const Value t84786[] = {s2_45023, e_45024, get(car3_45025, NM(141), SITE(54088)), get(e_45024, NM(1431), SITE(54089))}; call(G.flatK_5558, undefined, t84786, uint32_t(4)); }))); }))); t84764->put(NM(1183), get(e_45024, NM(1183), SITE(54090))); t84764->put(NM(1431), get(e_45024, NM(1431), SITE(54091))); t84764->put(NM(291), (truthy(get(e_45024, NM(1848), SITE(54092))) ? TX(3618) : TX(1007))); t84764->put(NM(1099), f5722(s2_45023, car3_45025)); t84764->put(NM(2254), (truthy(({ const Value t84788 = get(e_45024, NM(2253), SITE(54094)); !truthy(t84788) ? t84788 : race_45026; })) ? get(e_45024, NM(2254), SITE(54093)) : null)); t84764->put(NM(465), get(s2_45023, NM(465), SITE(54095))); t84764->put(NM(495), Value(!truthy(lengthOf(get(e_45024, NM(2091), SITE(54096)), SITE(54097))))); t84764->put(NM(2320), Value((truthy(get(e_45024, NM(1400), SITE(54099))) ? (truthy(get(e_45024, NM(2305), SITE(54098))) ? 30.0 : 12.0) : 45.0))); t84764->put(NM(2321), Value(!truthy(get(e_45024, NM(2298), SITE(54100))))); t84764->put(NM(237), f5726(s2_45023)); t84764->put(NM(2253), get(e_45024, NM(2253), SITE(54101))); t84764->put(NM(581), Value(!!truthy(get(e_45024, NM(581), SITE(54102))))); t84764->put(NM(1096), get(e_45024, NM(1096), SITE(54103))); t84764->put(NM(1030), (truthy(race_45026) ? made(SHAPE(930), {({ const Value t84789[] = {Value((truthy(get(e_45024, NM(2253), SITE(54106))) ? (w_45028 - num(get(e_45024, NM(2254), SITE(54104)))) : Jmax(0.0, (-num(get(e_45024, NM(1096), SITE(54105)))))))}; call(G.r2_5449, undefined, t84789, uint32_t(1)); }), ({ const Value t84790[] = {Value((truthy(get(e_45024, NM(2253), SITE(54109))) ? (w_45028 - num(get(t_45027, NM(2254), SITE(54107)))) : Jmax(0.0, num(get(e_45024, NM(1096), SITE(54108))))))}; call(G.r2_5449, undefined, t84790, uint32_t(1)); })}) : made(SHAPE(930), {Value(0.0), Value(0.0)}))); t84764->put(NM(2155), (truthy(race_45026) ? made(SHAPE(931), {get(e_45024, NM(2296), SITE(54110)), (truthy(get(e_45024, NM(2023), SITE(54113))) ? ({ const Value t84791[] = {get(e_45024, NM(2023), SITE(54111))}; call(G.carName_5469, undefined, t84791, uint32_t(1)); }) : ({ const Value t84792[] = {s2_45023, get(e_45024, NM(2296), SITE(54112))}; call(G.nameOf2_5572, undefined, t84792, uint32_t(2)); })), get(t_45027, NM(141), SITE(54114)), get(t_45027, NM(1578), SITE(54115)), get(t_45027, NM(2252), SITE(54116)), get(t_45027, NM(2254), SITE(54117)), (truthy(get(t_45027, NM(2252), SITE(54126))) ? ({ const Value t84793[] = {Value(({ double t84801 = ({ double t84799 = ({ Value t84796 = get(t_45027, NM(2252), SITE(54118)); (num(t84796) / num(({ Value t84795 = get(({ Value t84794 = G.T5_5468; element(t84794, get(t_45027, NM(141), SITE(54119))); }), NM(1989), SITE(54120)); element(t84795, get(e_45024, NM(1431), SITE(54121))); }))); }); (t84799 / num(({ const Value t84797[] = {get(t_45027, NM(141), SITE(54122)), get(e_45024, NM(1431), SITE(54123)), ({ const Value t84798[] = {e_45024}; call(G.groundOf_5553, undefined, t84798, uint32_t(1)); })}; call(G.over21_5552, undefined, t84797, uint32_t(3)); }))); }); (t84801 / num(({ const Value t84800[] = {s2_45023, e_45024, get(t_45027, NM(141), SITE(54124)), get(e_45024, NM(1431), SITE(54125))}; call(G.flatK_5558, undefined, t84800, uint32_t(4)); }))); }))}; call(G.r3_5450, undefined, t84793, uint32_t(1)); }) : Value(1.0))}) : null)); Value{t84764}; });
}
// myPart 168968
Value f5736(Value s2_45070, Value car3_45071, Value cost_45072) { Globals& G = *now_; 
Value v_45073 = ({ const Value t85051[] = {({ const Value t85052[] = {cost_45072, Value(0.0), Value(Jmax(0.0, ({ Value t85054 = get(car3_45071, NM(2232), SITE(54416)); (num(t85054) - num(({ const Value t85053 = get(car3_45071, NM(2333), SITE(54417)); truthy(t85053) ? t85053 : Value(0.0); }))); })))}; call(G.clamp39_5448, undefined, t85052, uint32_t(3)); })}; call(G.round52_5453, undefined, t85051, uint32_t(1)); });
(void)({ const Value t85056 = add(({ const Value t85055 = get(car3_45071, NM(2333), SITE(54418)); truthy(t85055) ? t85055 : Value(0.0); }), v_45073); set(car3_45071, NM(2333), t85056, SITE(54419)); t85056; });
if (truthy(v_45073)) {
(void)f5589(s2_45070, Value((-num(v_45073))), TX(3266));
}
return v_45073;
}
// function 169435
Value w5778(const Call& c) { Globals& G = *now_; (void)c;     Value l_45232 = c[0]; 
return Value(!truthy(({ const Value t85849 = G.GONE2_4960; ({ const Value t85850[] = {get(get(l_45232, NM(1099), SITE(55219)), NM(141), SITE(55220))}; invoke(t85849, NM(58), SITE(55221), t85850, uint32_t(1)); }); })));
}
// firstRace 169520
Value f5815(Value s2_45299) { Globals& G = *now_; 
Value d_45300 = f5785(s2_45299); Value c2_45301 = get(d_45300, NM(1099), SITE(55445)); Value m3_45302 = ({ Value t86110 = element(get(get(element(get(d_45300, NM(2350), SITE(55446)), 1.0), NM(2179), SITE(55447)), NM(543), SITE(55448)), 1.0); f5694(s2_45299, t86110, (equal(get(s2_45299, NM(2231), SITE(55450)), c2_45301) ? TX(3578) : ({ Value t86108; t86108 = ({ const Value t86109 = c2_45301; if (t86109.none()) goto L86107; get(t86109, NM(50), SITE(55449)); }); L86107: t86108; }))); }); Value need3_45303 = (truthy(({ const Value t86111 = regex(TX(3933), ""); ({ const Value t86112[] = {get(m3_45302, NM(742), SITE(55452))}; invoke(t86111, NM(231), SITE(55453), t86112, uint32_t(1)); }); })) ? get(m3_45302, NM(2066), SITE(55451)) : Value(array())); Value it_45304 = glue({TX(3940), ({ const Value t86113[] = {({ Value t86115; t86115 = ({ const Value t86116 = c2_45301; if (t86116.none()) goto L86114; get(t86116, NM(141), SITE(55454)); }); L86114: t86115; })}; call(G.ride5_5478, undefined, t86113, uint32_t(1)); })});
return (truthy(lengthOf(need3_45303, SITE(55458))) ? glue({it_45304, TX(3941), ({ const Value t86119 = ({ const Value t86117 = need3_45303; ({ const Value t86118[] = {Value(function(w5816, "", 1, {}, 2))}; invoke(t86117, NM(16), SITE(55455), t86118, uint32_t(1)); }); }); ({ const Value t86120[] = {TX(3782)}; invoke(t86119, NM(17), SITE(55456), t86120, uint32_t(1)); }); }), TX(2807), ({ const Value t86121[] = {({ const Value t86122[] = {({ const Value t86123 = need3_45303; ({ const Value t86124[] = {Value(function(w5817, "", 1, {}, 2))}; invoke(t86123, NM(16), SITE(55457), t86124, uint32_t(1)); }); })}; call(G.sum3_5451, undefined, t86122, uint32_t(1)); })}; call(G.money_5452, undefined, t86121, uint32_t(1)); }), TX(2852)}) : glue({it_45304, TX(3942)}));
}
// function 171127
Value w5910(const Call& c) { (void)c;     Value p2_45666 = c[0]; 
(void)({ const Value t86977 = p2_45666; ({ const Value t86978[] = {Value((-0.05)), Value((-0.022)), Value(0.1), Value(0.044), TX(513), Value(0.8), Value(0.008)}; invoke(t86977, NM(158), SITE(56036), t86978, uint32_t(7)); }); });
(void)({ const Value t86979 = p2_45666; ({ const Value t86980[] = {Value((-0.045)), Value(0.014), Value(0.075), Value(0.014), TX(506), Value(0.5), Value(0.005)}; invoke(t86979, NM(158), SITE(56037), t86980, uint32_t(7)); }); });
return undefined;
}
// aim 171375
Value f5931(Value m3_45744, Value X_45745, Value Y_45746, Value o_45747) { Globals& G = *now_; if (missing(o_45747)) o_45747 = Value(object()); 
Value P15_45748 = ({ const Value t87151 = ({ const Value t87150 = ({ Value t87149 = G.POSES_1314; element(t87149, get(m3_45744, NM(144), SITE(56155))); }); truthy(t87150) ? t87150 : get(G.POSES_1314, NM(831), SITE(56156)); }); ({ const Value t87152[] = {({ const Value t87153 = get(m3_45744, NM(153), SITE(56157)); truthy(t87153) ? t87153 : Value(0.0); }), m3_45744}; call(t87151, undefined, t87152, uint32_t(2)); }); }); Value h4_45749 = ({ const Value t87154 = get(P15_45748, NM(203), SITE(56158)); !t87154.none() ? t87154 : Value(0.9); }); Value a2_45750 = ({ const Value t87155 = get(P15_45748, NM(605), SITE(56159)); truthy(t87155) ? t87155 : Value(0.0); }); double k_45751 = (equal(get(m3_45744, NM(731), SITE(56160)), TX(3123)) ? 0.98 : 1.0); Value sx_45752 = add(({ const Value t87156 = get(P15_45748, NM(7), SITE(56161)); truthy(t87156) ? t87156 : Value(0.0); }), Value((std::sin(num(a2_45750)) * 0.52))); Value sy_45753 = add(h4_45749, Value((std::cos(num(a2_45750)) * 0.52))); Value R5_45754 = listed({Value(((({ double t87158 = (num(X_45745) - num(get(m3_45744, NM(7), SITE(56162)))); (t87158 * num(({ const Value t87157 = get(m3_45744, NM(145), SITE(56163)); truthy(t87157) ? t87157 : Value(1.0); }))); }) / k_45751) - num(sx_45752))), Value((((num(Y_45746) - num(({ const Value t87159 = get(m3_45744, NM(8), SITE(56164)); truthy(t87159) ? t87159 : Value(0.0); }))) / k_45751) - num(sy_45753)))});
(void)({ const Value t87163 = ({ Obj* t87160 = object(3); copyInto(t87160, get(m3_45744, NM(832), SITE(56165))); t87160->put(NM(121), R5_45754); copyInto(t87160, (truthy(get(o_45747, NM(74), SITE(56167))) ? made(SHAPE(972), {listed({Value((num(element(R5_45754, 0.0)) - 0.05)), ({ Value t87162 = element(R5_45754, 1.0); add(t87162, ({ const Value t87161 = get(o_45747, NM(2374), SITE(56166)); !t87161.none() ? t87161 : Value((-0.05)); })); })})}) : Value(0.0))); Value{t87160}; }); set(m3_45744, NM(832), t87163, SITE(56168)); t87163; });
return m3_45744;
}
// idle2 172391
Value f6017(Value t_46039, Value P15_46040, Value s2_46041) { 
Value l_46042 = listed({listed({TX(1025), made(SHAPE(172), {TX(977), TX(4347)})}), listed({TX(1285), made(SHAPE(169), {TX(1043)})}), listed({TX(1113)}), listed({TX(70), made(SHAPE(169), {TX(1131)})}), listed({TX(69)}), listed({TX(1411)}), listed({TX(1346)})}); double q2_46043 = (num(t_46039) / 7.4); double i_46044 = std::floor(q2_46043); const Value t87835 = listOf(element(l_46042, ({ Value t87834 = add(Value((i_46044 * 3.0)), ({ const Value t87833 = get(s2_46041, NM(146), SITE(56498)); truthy(t87833) ? t87833 : Value(0.0); })); Jmod(num(t87834), num(lengthOf(l_46042, SITE(56499)))); }))); Value pose4_46045 = element(t87835, 0.0); Value o_46046 = element(t87835, 1.0);
return ({ Obj* t87836 = object(6); t87836->put(NM(731), TX(3122)); t87836->put(NM(7), get(P15_46040, NM(485), SITE(56500))); t87836->put(NM(144), pose4_46045); t87836->put(NM(153), Value(((q2_46043 - i_46044) * 7.4))); t87836->put(NM(145), Value(1.0)); copyInto(t87836, o_46046); Value{t87836}; });
}
Value w6017(const Call& c) { (void)c;  return Value(f6017(c[0], c[1], c[2])); }
// function 172875
Value w6066(const Call& c) { (void)c;   const Value dim15_46179 = c.fn->held_()[0]; const Value D10_46177 = c.fn->held_()[1];  Value p2_46241 = c[0]; 
(void)({ const Value t88326 = p2_46241; ({ const Value t88327[] = {Value((-0.3)), Value(2.72), Value(3.4), Value(0.1), TX(4394)}; invoke(t88326, NM(158), SITE(56797), t88327, uint32_t(5)); }); });
for (Walk t88328(listed({Value(0.5), Value(2.2)})); t88328.next();) { Value a2_46242 = t88328.now();
(void)({ const Value t88329 = p2_46241; ({ const Value t88330[] = {a2_46242, Value(2.7), Value(0.07), TX(4255)}; invoke(t88329, NM(143), SITE(56798), t88330, uint32_t(4)); }); });
}
(void)({ const Value t88331 = p2_46241; ({ const Value t88332[] = {Value(0.0), Value(0.0), Value(2.7), Value(2.66), ({ const Value t88333[] = {get(D10_46177, NM(1034), SITE(56799))}; call(dim15_46179, undefined, t88333, uint32_t(1)); })}; invoke(t88331, NM(158), SITE(56800), t88332, uint32_t(5)); }); });
{ double a2_46243 = 0.0;
for (; (a2_46243 < 2.7); (void)(a2_46243 = (a2_46243 + 0.27))) {
(void)({ const Value t88335 = p2_46241; ({ const Value t88336[] = {listed({listed({Value(a2_46243), Value(0.0)}), listed({Value(a2_46243), Value(2.66)})}), TX(4043), Value(0.012)}; invoke(t88335, NM(204), SITE(56801), t88336, uint32_t(3)); }); });
} }
for (Walk t88337(listed({listed({Value(0.05), Value(0.1), Value(2.65), Value(1.3)}), listed({Value(0.05), Value(1.38), Value(2.65), Value(2.58)})})); t88337.next();) { const Value t88338 = listOf(t88337.now()); Value a2_46244 = element(t88338, 0.0); Value b_46245 = element(t88338, 1.0); Value c2_46246 = element(t88338, 2.0); Value e_46247 = element(t88338, 3.0);
(void)({ const Value t88339 = p2_46241; ({ const Value t88340[] = {listed({listed({a2_46244, b_46245}), listed({c2_46246, e_46247})}), ({ const Value t88341[] = {get(D10_46177, NM(652), SITE(56802))}; call(dim15_46179, undefined, t88341, uint32_t(1)); }), Value(0.1)}; invoke(t88339, NM(204), SITE(56803), t88340, uint32_t(3)); }); });
}
for (Walk t88342(listed({Value(0.06), Value(1.33), Value(2.6)})); t88342.next();) { Value y_46248 = t88342.now();
(void)({ const Value t88343 = p2_46241; ({ const Value t88344[] = {listed({listed({Value(0.04), y_46248}), listed({Value(2.66), y_46248})}), ({ const Value t88345[] = {get(D10_46177, NM(652), SITE(56804))}; call(dim15_46179, undefined, t88345, uint32_t(1)); }), Value(0.1)}; invoke(t88343, NM(204), SITE(56805), t88344, uint32_t(3)); }); });
}
return undefined;
}
// function 172987
Value w6080(const Call& c) { (void)c;     Value p3_46285 = c[0]; 
(void)({ const Value t88552 = p3_46285; ({ const Value t88553[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.02), TX(4394)}; invoke(t88552, NM(158), SITE(56875), t88553, uint32_t(5)); }); });
(void)({ const Value t88554 = p3_46285; ({ const Value t88555[] = {Value((-0.16)), Value(0.02), Value(0.3), Value(0.2), TX(4394)}; invoke(t88554, NM(158), SITE(56876), t88555, uint32_t(5)); }); });
(void)({ const Value t88556 = p3_46285; ({ const Value t88557[] = {Value((-0.14)), Value(0.04), Value(0.26), Value(0.16), TX(4436), Value(0.0)}; invoke(t88556, NM(158), SITE(56877), t88557, uint32_t(6)); }); });
return undefined;
}
// function 173621
Value w6110(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_46338 = c.fn->held_()[0]; Box* n3_46388 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p3_46390 = c[0]; 
return ({ const Value t88934[] = {p3_46390, Value(({ double t88935 = (num(get(H6_46338, NM(2240), SITE(57093))) - 1.0); (t88935 - num(n3_46388->v)); }))}; call(G.cup_5909, undefined, t88934, uint32_t(2)); });
}
// function 174236
Value w6165(const Call& c) { Globals& G = *now_; (void)c;     Value i_46513 = c[0]; 
return listed({Value((std::cos(((num(i_46513) * num(G.TAU75_5936)) / 6.0)) * 0.016)), Value((std::sin(((num(i_46513) * num(G.TAU75_5936)) / 6.0)) * 0.016))});
}
// function 174990
Value w6232(const Call& c) { (void)c;   const double j_46708 = num(c.fn->held_()[0]);  Value p2_46712 = c[0]; 
{ double n3_46713 = 0.0;
for (; (n3_46713 < 3.0); (n3_46713 = (n3_46713 + 1.0))) {
(void)({ const Value t89832 = p2_46712; ({ const Value t89833[] = {Value(0.0), Value(((0.1 + (n3_46713 * 0.08)) + j_46708)), Value(0.1), Value(0.6), Value(2.5), glue({TX(4676), Value((0.3 - (n3_46713 * 0.08))), TX(22)}), Value(0.012)}; invoke(t89832, NM(196), SITE(57576), t89833, uint32_t(7)); }); });
} }
return undefined;
}
// function 175159
Value w6293(const Call& c) { (void)c;   const Value t_46896 = c.fn->held_()[0]; const bool off3_46901 = truthy(c.fn->held_()[1]);  Value p2_46905 = c[0]; 
return f1940(p2_46905, made(SHAPE(1054), {Value(less(t_46896, Value(3.6), 1)), Value(off3_46901)}));
}
// function 175742
Value w6429(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47409 = c[0]; 
return ({ const Value t91045[] = {p2_47409, made(SHAPE(976), {Value(1.0)})}; call(G.silencer_1911, undefined, t91045, uint32_t(2)); });
}
// weeks3 176609
Value f6473(Value room9_47573, Value q2_47574) { Globals& G = *now_; 
Value w_47575 = ({ const Value t91325 = get(q2_47574, NM(2079), SITE(58531)); truthy(t91325) ? t91325 : Value(1.0); }); Value s2_47576 = ({ const Value t91326 = get(q2_47574, NM(1454), SITE(58532)); truthy(t91326) ? t91326 : w_47575; }); Value L5_47577 = ({ const Value t91327[] = {Value(((num(w_47575) - 1.0) / 19.0))}; call(G.clamp51_6019, undefined, t91327, uint32_t(1)); });
if (truthy(element(G.OWN9_5977, room9_47573))) {
return ({ const Value t91333 = ({ Value t91329; t91329 = ({ const Value t91330 = element(G.OWN9_5977, room9_47573); const Value t91331 = get(t91330, NM(2136), SITE(58533)); if (t91331.none()) goto L91328; ({ const Value t91332[] = {q2_47574, s2_47576, L5_47577}; call(t91331, t91330, t91332, uint32_t(3)); }); }); L91328: t91329; }); truthy(t91333) ? t91333 : Value(object()); });
}
if (equal(room9_47573, TX(3121))) {
return made(SHAPE(1120), {Value(Jmod(num(add(({ const Value t91334[] = {w_47575}; call(G.monthOf_5399, undefined, t91334, uint32_t(1)); }), Value(11.0))), 12.0)), Value(Jmod(num(s2_47576), 9.0)), ({ Value t91335 = listed({TX(4110), TX(4804), TX(4805), TX(4806), TX(4807)}); element(t91335, Jmod(num(s2_47576), 5.0)); }), Value((((3.0 - Jmod(num(s2_47576), 4.0)) < 0.0) ? 0.0 : (3.0 - Jmod(num(s2_47576), 4.0)))), listed({Value(13.0), Value(1.0), ({ const Value t91336[] = {Value((num(s2_47576) / 14.0))}; call(G.clamp51_6019, undefined, t91336, uint32_t(1)); })}), ((Jmod(num(s2_47576), 6.0) == 5.0) ? Value(false) : ((Jmod(num(s2_47576), 6.0) == 3.0) ? TX(2983) : Value(true))), Value((Jmod(num(s2_47576), 6.0) == 4.0)), Value((Jmod(num(s2_47576), 4.0) == 3.0)), ((Jmod(num(s2_47576), 40.0) < 4.0) ? Value(object()) : ((Jmod(num(s2_47576), 40.0) < 6.0) ? made(SHAPE(1121), {Value(0.0), Value(1.0)}) : made(SHAPE(1122), {Value(0.0), Value(1.0)}))), ((Jmod(num(s2_47576), 20.0) == 19.0) ? TX(4091) : TX(4808))});
}
return made(SHAPE(1123), {Value((7.0 + std::floor((num(s2_47576) * 1.6)))), ({ const Value t91337[] = {add(Value(0.05), L5_47577)}; call(G.clamp51_6019, undefined, t91337, uint32_t(1)); }), ({ const Value t91338[] = {Value((0.15 + (num(L5_47577) * 0.85)))}; call(G.clamp51_6019, undefined, t91338, uint32_t(1)); })});
}
// function 178441
Value w6518(const Call& c) { (void)c;   const Value P15_47819 = c.fn->held_()[0];  Value p_47843 = c[0]; 
return ({ const Value t91827 = p_47843; ({ const Value t91828[] = {Value((num(get(P15_47819, NM(327), SITE(58925))) - 0.4)), Value(0.02), Value(function(w6519, "", 1, {}, 2))}; invoke(t91827, NM(419), SITE(58926), t91828, uint32_t(3)); }); });
}
// book 178552
Value f6558(Value c2_47962, Value d_47963) { Globals& G = *now_; 
const Value t91997 = c2_47962; needObject(t91997); Value P15_47964 = get(t91997, NM(832), SITE(59046)); Value G21_47965 = get(t91997, NM(468), SITE(59047)); Value a2_47966 = ({ const Value t91998[] = {P15_47964, Value(1.6)}; call(G.spot5_6114, undefined, t91998, uint32_t(2)); }); double len3_47967 = 10.6; double A3_47968 = 3.5; double B13_47969 = 7.2; Value view10_47970 = listed({Value((num(add(add(get(G21_47965, NM(703), SITE(59048)), a2_47966), Value(1.3))) / 2.0)), Value(1.15), Value(1.25)});
return made(SHAPE(1011), {Value(len3_47967), listed({Value(A3_47968), Value(B13_47969)}), Value(function(w6559, "view", 1, {Value(A3_47968), Value(B13_47969), P15_47964, view10_47970}, 2)), listed({listed({Value(0.5), TX(4694), TX(4871)})}), listed({listed({Value((B13_47969 + 0.5)), TX(1342), Value(0.0), Value(0.7)})}), Value(function(w6560, "at", 1, {a2_47966, Value(B13_47969), Value(A3_47968), d_47963, P15_47964}, 0))});
}
Value w6558(const Call& c) { (void)c;  return Value(f6558(c[0], c[1])); }
// r 185633
Value f6622(Value e_48233, Box* m3_48243) { Globals& G = *now_; 
return ({ const Value t92668[] = {get(e_48233, NM(137), SITE(59555)), Value(977.0), (m3_48243->v = Value((num(m3_48243->v) + 1.0)))}; call(G.hash_264, undefined, t92668, uint32_t(3)); });
}
Value w6622(const Call& c) { (void)c; const Value e_48233 = c.fn->held_()[0]; Box* m3_48243 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f6622(e_48233, m3_48243)); }
// setRule 189061
Value f6679(Value k_48436, Value v_48437) { Globals& G = *now_; 
if (truthy(({ const Value t93400 = get(G.S36_6506, NM(440), SITE(60390)); !truthy(t93400) ? t93400 : Value(!truthy(({ const Value t93398 = G.OURS3_6700; ({ const Value t93399[] = {k_48436}; invoke(t93398, NM(306), SITE(60391), t93399, uint32_t(1)); }); }))); }))) {
return undefined;
}
if ((equal(k_48436, TX(60)) && equal(get(G.S36_6506, NM(1183), SITE(60392)), TX(39)))) {
{
if ((!truthy(v_48437) || equal(v_48437, call(G.boxNow_6583, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
(void)({ const Value t93401 = v_48437; set(G.S36_6506, NM(2539), t93401, SITE(60393)); t93401; });
(void)({ const Value t93402 = G.store4_4979; ({ const Value t93403[] = {TX(5090), v_48437}; invoke(t93402, NM(200), SITE(60394), t93403, uint32_t(2)); }); });
if (truthy(get(G.S36_6506, NM(440), SITE(60395)))) {
{
(void)f6646();
(void)f6687();
}
} else {
(void)f6677(undefined);
}
return undefined;
}
}
if (equal(element(get(G.S36_6506, NM(2503), SITE(60396)), k_48436), v_48437)) {
return undefined;
}
(void)({ const Value t93404 = v_48437; put(get(G.S36_6506, NM(2503), SITE(60397)), k_48436, t93404); t93404; });
if (truthy(({ const Value t93407 = ({ const Value t93405 = G.TASTE_4608; ({ const Value t93406[] = {k_48436}; invoke(t93405, NM(306), SITE(60398), t93406, uint32_t(1)); }); }); !truthy(t93407) ? t93407 : Value(!equal(k_48436, TX(868))); }))) {
{
(void)({ const Value t93408 = G.store4_4979; ({ const Value t93409[] = {TX(5089), (truthy(get(G.S36_6506, NM(440), SITE(60404))) ? ({ Value t93412 = get(G.runs4_6808, NM(1272), SITE(60401)); ({ const Value t93411 = ({ Obj* t93410 = object(2); copyInto(t93410, get(get(G.runs4_6808, NM(1272), SITE(60399)), NM(2503), SITE(60400))); { const Name k_ = nameOf(k_48436); t93410->put(k_, v_48437); } Value{t93410}; }); set(t93412, NM(2503), t93411, SITE(60402)); t93411; }); }) : get(G.S36_6506, NM(2503), SITE(60403)))}; invoke(t93408, NM(200), SITE(60405), t93409, uint32_t(2)); }); });
if ((!truthy(v_48437) && equal(k_48436, TX(5091)))) {
(void)({ const Value t93413[] = {Value(false)}; call(G.hand6_6603, undefined, t93413, uint32_t(1)); });
}
(void)f6646();
(void)f6687();
return undefined;
}
}
(void)f6677(undefined);
return undefined;
}
Value w6679(const Call& c) { (void)c;  return Value(f6679(c[0], c[1])); }
// look6 189105
Value f6682() { Globals& G = *now_; 
(void)({ const Value t93425 = get(G.body2_6480, NM(18), SITE(60417)); ({ const Value t93426[] = {TX(5013), Value(!truthy(get(get(G.S36_6506, NM(594), SITE(60418)), NM(65), SITE(60419))))}; invoke(t93425, NM(19), SITE(60420), t93426, uint32_t(2)); }); });
(void)({ const Value t93427[] = {get(G.S36_6506, NM(594), SITE(60421))}; call(G.speedSet_308, undefined, t93427, uint32_t(1)); });
(void)({ const Value t93428 = get(G.strip5_6498, NM(2161), SITE(60422)); ({ const Value t93429[] = {made(SHAPE(1194), {get(get(G.S36_6506, NM(594), SITE(60423)), NM(2540), SITE(60424))})}; invoke(t93428, NM(2541), SITE(60425), t93429, uint32_t(1)); }); });
(void)({ const Value t93430 = get(G.tour_6800, NM(2161), SITE(60426)); ({ const Value t93431[] = {made(SHAPE(1194), {get(get(G.S36_6506, NM(594), SITE(60427)), NM(2540), SITE(60428))})}; invoke(t93430, NM(2541), SITE(60429), t93431, uint32_t(1)); }); });
(void)({ const Value t93432 = get(G.stage_6499, NM(2161), SITE(60430)); ({ const Value t93433[] = {made(SHAPE(1194), {get(get(G.S36_6506, NM(594), SITE(60431)), NM(2540), SITE(60432))})}; invoke(t93432, NM(2541), SITE(60433), t93433, uint32_t(1)); }); });
(void)({ const Value t93434 = G.U_21; ({ const Value t93435[] = {get(get(G.S36_6506, NM(594), SITE(60434)), NM(1038), SITE(60435)), ({ Value t93436 = G.cars5_6484; element(t93436, get(G.S36_6506, NM(141), SITE(60436))); })}; invoke(t93434, NM(200), SITE(60437), t93435, uint32_t(2)); }); });
(void)({ Value t93438 = G.tach_6492; ({ const bool t93437 = !!truthy(get(get(G.S36_6506, NM(594), SITE(60438)), NM(138), SITE(60439))); set(t93438, NM(138), Value(t93437), SITE(60440)); t93437; }); });
(void)({ Value t93445 = G.tach_6492; ({ const Value t93444 = ({ const Value t93443 = ({ Value t93440; t93440 = ({ const Value t93442 = ({ Value t93441 = G.EXTRA_172; element(t93441, (num(get(get(G.S36_6506, NM(594), SITE(60441)), NM(2254), SITE(60442))) - 1.0)); }); if (t93442.none()) goto L93439; get(t93442, NM(50), SITE(60443)); }); L93439: t93440; }); truthy(t93443) ? t93443 : null; }); set(t93445, NM(771), t93444, SITE(60444)); t93444; }); });
(void)({ const Value t93446 = get(G.body2_6480, NM(18), SITE(60445)); ({ const Value t93447[] = {TX(5092), Value(!!truthy(get(get(G.S36_6506, NM(2533), SITE(60446)), NM(12), SITE(60447))))}; invoke(t93446, NM(19), SITE(60448), t93447, uint32_t(2)); }); });
(void)({ const Value t93448 = get(G.body2_6480, NM(18), SITE(60449)); ({ const Value t93449[] = {TX(1029), Value(!!truthy(get(get(G.S36_6506, NM(2533), SITE(60450)), NM(218), SITE(60451))))}; invoke(t93448, NM(19), SITE(60452), t93449, uint32_t(2)); }); });
(void)({ Value t93451 = get(G.body2_6480, NM(80), SITE(60455)); ({ const Value t93450 = get(get(G.S36_6506, NM(2533), SITE(60453)), NM(471), SITE(60454)); set(t93451, NM(471), t93450, SITE(60456)); t93450; }); });
(void)({ Value t93453 = G.mini_6494; ({ const Value t93452 = call(G.sideWant_6703, undefined, nullptr, uint32_t(0)); set(t93453, NM(2491), t93452, SITE(60457)); t93452; }); });
(void)({ const Value t93454 = get(G.body2_6480, NM(22), SITE(60458)); ({ const Value t93455[] = {TX(5093), ({ Value t93456 = listed({Value(0.85), Value(1.0), Value(1.14)}); element(t93456, get(get(G.S36_6506, NM(2533), SITE(60459)), NM(198), SITE(60460))); })}; invoke(t93454, NM(23), SITE(60461), t93455, uint32_t(2)); }); });
(void)({ const Value t93457 = get(G.body2_6480, NM(22), SITE(60462)); ({ const Value t93458[] = {TX(5094), ({ Value t93459 = listed({Value(0.65), Value(0.8), Value(1.0)}); element(t93459, get(get(G.S36_6506, NM(2533), SITE(60463)), NM(326), SITE(60464))); })}; invoke(t93457, NM(23), SITE(60465), t93458, uint32_t(2)); }); });
(void)({ Value t93461 = get(G.body2_6480, NM(80), SITE(60468)); ({ const Value t93460 = get(get(G.S36_6506, NM(2533), SITE(60466)), NM(326), SITE(60467)); set(t93461, NM(326), t93460, SITE(60469)); t93460; }); });
(void)({ Value t93463 = get(G.body2_6480, NM(80), SITE(60472)); ({ const Value t93462 = get(get(G.S36_6506, NM(2533), SITE(60470)), NM(198), SITE(60471)); set(t93463, NM(198), t93462, SITE(60473)); t93462; }); });
if (truthy(get(G.S36_6506, NM(1099), SITE(60474)))) {
{
for (Walk t93464(listed({G.tach_6492, G.mini_6494, G.chan_6493, G.traces2_6495})); t93464.next();) { Value g_48443 = t93464.now();
(void)({ const Value t93465 = g_48443; ({ const Value t93466[] = {get(G.S36_6506, NM(1099), SITE(60475)), get(get(get(G.S36_6506, NM(1099), SITE(60476)), NM(2309), SITE(60477)), NM(1974), SITE(60478))}; invoke(t93465, NM(2492), SITE(60479), t93466, uint32_t(2)); }); });
}
(void)({ Value t93468 = G.chan_6493; ({ const Value t93467 = (truthy(get(get(G.mini_6494, NM(78), SITE(60481)), NM(4), SITE(60482))) ? get(G.mini_6494, NM(479), SITE(60480)) : null); set(t93468, NM(2493), t93467, SITE(60483)); t93467; }); });
}
}
return undefined;
}
Value w6682(const Call& c) { (void)c;  return Value(f6682()); }
// ink 423
Value w6796(const Call& c) { Globals& G = *now_; (void)c;     Value x_48730 = c[0]; Value s2_48731 = c[1]; Value X_48732 = c[2]; Value y_48733 = c[3]; Value t95253 = c[4]; if (t95253.undef()) t95253 = Value(1.0); Value n3_48734 = t95253; 
(void)({ const Value t95254 = x_48730; ({ const Value t95255[] = {s2_48731, X_48732, y_48733}; invoke(t95254, NM(33), SITE(62454), t95255, uint32_t(3)); }); });
Value more8_48735 = ({ const Value t95256[] = {x_48730}; call(G.firm_53, undefined, t95256, uint32_t(1)); });
if (less(more8_48735, Value(0.0), 1)) {
{
Value a2_48736 = get(x_48730, NM(30), SITE(62455));
(void)({ const double t95257 = (num(a2_48736) * num(more8_48735)); set(x_48730, NM(30), Value(t95257), SITE(62456)); t95257; });
{ double i_48737 = 0.0;
for (; less(Value(i_48737), n3_48734, 0); (i_48737 = (i_48737 + 1.0))) {
(void)({ const Value t95259 = x_48730; ({ const Value t95260[] = {s2_48731, X_48732, y_48733}; invoke(t95259, NM(33), SITE(62457), t95260, uint32_t(3)); }); });
} }
(void)({ const Value t95261 = a2_48736; set(x_48730, NM(30), t95261, SITE(62458)); t95261; });
}
}
return undefined;
}
// function 556
Value w6817(const Call& c) { (void)c;     Value c2_48803 = c[0]; 
return made(SHAPE(1003), {c2_48803});
}
// function 817
Value w6858(const Call& c) { Globals& G = *now_; (void)c;   const Value x_48922 = c.fn->held_()[0]; Box* X_48935 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value y_48926 = c.fn->held_()[2]; const Value fz_48933 = c.fn->held_()[3]; const Value grey2_48934 = c.fn->held_()[4]; const Value W9_48937 = c.fn->held_()[5]; const double gap3_48939 = num(c.fn->held_()[6]);  Value q2_48950 = c[0]; Value i_48951 = c[1]; 
(void)({ const Value t95698[] = {x_48922, q2_48950, X_48935->v, y_48926, fz_48933, grey2_48934}; call(G.figure_101, undefined, t95698, uint32_t(6)); });
(void)(X_48935->v = ({ Value t95699 = X_48935->v; add(t95699, add(element(W9_48937, i_48951), Value(gap3_48939))); }));
return undefined;
}
// constructor 1342
Value w6938(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_49339 = c[0]; 
(void)({ const Value t96538 = ({ const Value t96537[] = {el2_49339}; construct(G.Surface_52, t96537, uint32_t(1)); }); set(self, NM(78), t96538, SITE(63599)); t96538; });
return self;
}
// speedo 1538
Value f6973(Value p_49531, double x_49532, double y_49533, double r_49534, Value max12_49535, Value o_49536, Value figured_49456, Value LEAN0_49446, Value U2_49437) { if (missing(o_49536)) o_49536 = Value(object()); 
Value top3_49537 = f6965(max12_49535, U2_49437); Value a0_49538 = ({ const Value t96779 = get(o_49536, NM(2685), SITE(63803)); !t96779.none() ? t96779 : Value((-130.0)); }); Value a1_49539 = ({ const Value t96780 = get(o_49536, NM(2686), SITE(63804)); !t96780.none() ? t96780 : Value(130.0); }); double q2_49540 = 0.6; double h4_49541 = Jmax((r_49534 * 0.15), (7.0 / num(get(p_49531, NM(164), SITE(63805))))); double room9_49542 = (((((num(a1_49539) - num(a0_49538)) / 180.0) * M_PI) * r_49534) * q2_49540); Value every2_49543 = ({ const Value t96783 = ({ const Value t96781 = listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0)}); ({ const Value t96782[] = {Value(function(w6974, "", 1, {Value(room9_49542), top3_49537, Value(h4_49541)}, 2))}; invoke(t96781, NM(381), SITE(63806), t96782, uint32_t(1)); }); }); truthy(t96783) ? t96783 : Value(100.0); });
(void)({ const Value t96784[] = {p_49531, Value(x_49532), Value(y_49533), Value((r_49534 * 0.92)), max12_49535, made(SHAPE(1257), {a0_49538, a1_49539, every2_49543, Value(h4_49541), ({ const Value t96785 = get(o_49536, NM(269), SITE(63807)); truthy(t96785) ? t96785 : TX(5455); }), LEAN0_49446, Value((q2_49540 / 0.92)), get(o_49536, NM(1738), SITE(63808)), get(o_49536, NM(119), SITE(63809)), listed({Value(0.14), Value(0.08)}), listed({Value((r_49534 * 0.042)), Value((r_49534 * 0.024))}), Value(0.38)})}; call(figured_49456, undefined, t96784, uint32_t(6)); });
return undefined;
}
// function 2228
Value w7023(const Call& c) { (void)c;   const Value clk2_49426 = c.fn->held_()[0]; const Value p_49841 = c.fn->held_()[1]; const Value W9_49844 = c.fn->held_()[2];  const Value t97804 = listOf(c[0]); Value X_49853 = element(t97804, 0.0); Value y_49854 = element(t97804, 1.0); Value n3_49855 = element(t97804, 2.0); Value i_49856 = c[1]; 
{ double k_49857 = 0.0;
for (; (k_49857 <= 4.0); (k_49857 = (k_49857 + 1.0))) {
{
Value w_49858 = ({ const Value t97806[] = {Value(((-56.0) + (k_49857 * 28.0)))}; call(clk2_49426, undefined, t97806, uint32_t(1)); }); double c2_49859 = std::cos(num(w_49858)); double s2_49860 = std::sin(num(w_49858));
(void)({ const Value t97807 = p_49841; ({ const Value t97808[] = {((equal(i_49856, Value(1.0)) ? (k_49857 == 4.0) : (k_49857 == 0.0)) ? TX(5727) : W9_49844), Value((truthy(Jmod(k_49857, 2.0)) ? 1.0 : 2.0)), add(X_49853, Value((c2_49859 * 21.0))), add(add(y_49854, Value(8.0)), Value((s2_49860 * 21.0))), add(X_49853, Value((c2_49859 * 14.5))), add(add(y_49854, Value(8.0)), Value((s2_49860 * 14.5)))}; invoke(t97807, NM(49), SITE(64402), t97808, uint32_t(6)); }); });
}
} }
(void)({ const Value t97809 = p_49841; ({ const Value t97810[] = {n3_49855, X_49853, add(y_49854, Value(19.0)), Value(7.4), W9_49844, made(SHAPE(173), {Value(5.4)})}; invoke(t97809, NM(109), SITE(64403), t97810, uint32_t(6)); }); });
return undefined;
}
// function 2525
Value w7049(const Call& c) { (void)c;   const Value clk2_49426 = c.fn->held_()[0]; const Value clamp63_49428 = c.fn->held_()[1]; const Value p_50035 = c.fn->held_()[2]; const Value N9_50040 = c.fn->held_()[3]; const Value l_50041 = c.fn->held_()[4]; const Value q2_50043 = c.fn->held_()[5]; const Value m3_50042 = c.fn->held_()[6];  const Value t98254 = listOf(c[0]); Value f3_50050 = element(t98254, 0.0); Value s2_50051 = element(t98254, 1.0); 
Value w_50052 = ({ const Value t98255[] = {add(s2_50051, Value((76.0 * num(({ const Value t98256[] = {f3_50050, Value((-0.02)), Value(1.02)}; call(clamp63_49428, undefined, t98256, uint32_t(3)); })))))}; call(clk2_49426, undefined, t98255, uint32_t(1)); });
(void)({ const Value t98257 = p_50035; ({ const Value t98258[] = {N9_50040, Value(2.4), add(l_50041, Value(((std::cos(num(w_50052)) * num(q2_50043)) * 0.7))), add(m3_50042, Value(((std::sin(num(w_50052)) * num(q2_50043)) * 0.7))), add(l_50041, Value((std::cos(num(w_50052)) * (num(q2_50043) - 3.0)))), add(m3_50042, Value((std::sin(num(w_50052)) * (num(q2_50043) - 3.0))))}; invoke(t98257, NM(49), SITE(64672), t98258, uint32_t(6)); }); });
return undefined;
}
// T6 3128
Value f7099(double x_50413, double a2_50414, Value hot3_50415, bool big4_50416, Value clk2_49426, Value p_50403, Value Y_50406) { 
Value g_50417 = ({ const Value t99195[] = {Value(a2_50414)}; call(clk2_49426, undefined, t99195, uint32_t(1)); }); double c2_50418 = std::cos(num(g_50417)); double s2_50419 = std::sin(num(g_50417)); double q2_50420 = (big4_50416 ? 41.4 : 43.6);
(void)({ const Value t99196 = p_50403; ({ const Value t99197[] = {(truthy(hot3_50415) ? TX(5971) : Y_50406), Value((big4_50416 ? 3.2 : 2.0)), Value((x_50413 + (c2_50418 * 48.6))), Value((8.0 + (s2_50419 * 48.6))), Value((x_50413 + (c2_50418 * q2_50420))), Value((8.0 + (s2_50419 * q2_50420)))}; invoke(t99196, NM(49), SITE(65211), t99197, uint32_t(6)); }); });
return undefined;
}
// function 3376
Value w7124(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_50579 = c.fn->held_()[0]; const Value clk2_49426 = c.fn->held_()[1]; const Value clamp63_49428 = c.fn->held_()[2]; const Value N9_50584 = c.fn->held_()[3]; const Value hub2_50585 = c.fn->held_()[4];  Value f3_50586 = c[0]; Value i_50587 = c[1]; 
const Value t99575 = listOf(element(get(self, NM(1216), SITE(65427)), i_50587)); Value X_50588 = element(t99575, 0.0); Value y_50589 = element(t99575, 1.0);
(void)({ const Value t99576 = p_50579; ({ const Value t99577[] = {X_50588, add(y_50589, Value(5.0)), ({ const Value t99578[] = {Value(((-52.0) + (104.0 * num(({ const Value t99579[] = {f3_50586, Value((-0.02)), Value(1.02)}; call(clamp63_49428, undefined, t99579, uint32_t(3)); })))))}; call(clk2_49426, undefined, t99578, uint32_t(1)); }), TX(5500), Value(20.0), Value(2.4), N9_50584, Value(0.0), made(SHAPE(1273), {Value(1.0)})}; invoke(t99576, NM(1508), SITE(65428), t99577, uint32_t(9)); }); });
(void)({ const Value t99580 = p_50579; ({ const Value t99581[] = {X_50588, add(y_50589, Value(5.0)), Value(4.0), hub2_50585}; invoke(t99580, NM(262), SITE(65429), t99581, uint32_t(4)); }); });
return undefined;
}
// engineOf 3613
Value w7146(const Call& c) { Globals& G = *now_; (void)c;     Value i_50739 = c[0]; 
return (truthy(({ const bool t99916 = less(i_50739, Value((-10.0)), 0); !t99916 ? Value(t99916) : element(G.ROWS_122, i_50739); })) ? element(element(G.ROWS_122, i_50739), 1.0) : i_50739);
}
// crackle 4884
Value w7237(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// live 6424
Value w7378(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_51953 = c[0]; Value S37_51954 = c[1]; Value D10_51955 = c[2]; Value v_51956 = c[3]; 
(void)({ const Value t103106[] = {Value(40.0), Value(function(w7379, "", 2, {v_51956, S37_51954, p_51953, self}, 2))}; call(G.rowOf_171, undefined, t103106, uint32_t(2)); });
if (truthy(get(v_51956, NM(132), SITE(67690)))) {
{
(void)({ const double t103107 = 0.12; set(get(p_51953, NM(7), SITE(67691)), NM(30), Value(t103107), SITE(67692)); t103107; });
(void)({ const Value t103108 = p_51953; ({ const Value t103109[] = {get(v_51956, NM(1072), SITE(67693)), Value(1.5), Value(47.5), Value(44.0), TX(6514), Value(0.0), made(SHAPE(1331), {Value(3.0), Value(0.19), Value(96.0), Value(1.0)})}; invoke(t103108, NM(2694), SITE(67694), t103109, uint32_t(7)); }); });
(void)({ const double t103110 = 1.0; set(get(p_51953, NM(7), SITE(67695)), NM(30), Value(t103110), SITE(67696)); t103110; });
}
}
(void)({ const Value t103111 = p_51953; ({ const Value t103112[] = {get(v_51956, NM(1072), SITE(67697)), Value(0.0), Value(46.0), Value(42.0), TX(6518), TX(6519), made(SHAPE(1263), {Value(3.0), Value(94.0)})}; invoke(t103111, NM(2694), SITE(67698), t103112, uint32_t(7)); }); });
(void)({ const Value t103113 = p_51953; ({ const Value t103114[] = {get(v_51956, NM(2695), SITE(67699)), Value(72.0), Value(60.0), Value(9.6), TX(6515), made(SHAPE(1262), {Value(34.0)})}; invoke(t103113, NM(39), SITE(67700), t103114, uint32_t(6)); }); });
(void)({ const Value t103115 = p_51953; ({ const Value t103116[] = {get(v_51956, NM(38), SITE(67701)), Value((-80.0)), Value(50.0), Value(29.0), ({ const Value t103117 = v_51956; ({ const Value t103118[] = {TX(6518), TX(6520)}; invoke(t103117, NM(269), SITE(67702), t103118, uint32_t(2)); }); }), TX(6519), made(SHAPE(1262), {Value(28.0)})}; invoke(t103115, NM(2694), SITE(67703), t103116, uint32_t(7)); }); });
return undefined;
}
// wear 7197
Value w7450(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_52342 = c[0]; Value a2_52343 = restArgs(c, 1); 
(void)({ const Value t104194 = x_52342; invoke(t104194, NM(35), SITE(68695), nullptr, uint32_t(0)); });
(void)({ const Value t104195 = TX(2013); set(x_52342, NM(37), t104195, SITE(68696)); t104195; });
(void)({ const double t104196 = (4.0 * num(get(get(self, NM(78), SITE(68697)), NM(248), SITE(68698)))); set(x_52342, NM(25), Value(t104196), SITE(68699)); t104196; });
(void)({ Arr* t104197 = array(2); t104197->push(x_52342); spread(t104197, a2_52343); const Value t104197r = call(G.wear_108, undefined, t104197->a, uint32_t(t104197->n)); keep(t104197); t104197r; });
(void)({ const Value t104198 = x_52342; invoke(t104198, NM(40), SITE(68700), nullptr, uint32_t(0)); });
return undefined;
}
// rgb 7352
Value w7465(const Call& c) { Globals& G = *now_; (void)c;     Value c2_52439 = c[0]; 
if (truthy(({ const Value t104380 = global(NM(175), SITE(68908)); ({ const Value t104381[] = {c2_52439}; invoke(t104380, NM(1574), SITE(68909), t104381, uint32_t(1)); }); }))) {
return c2_52439;
}
Value q2_52440 = ({ const Value t104382 = G.HEX_187; ({ const Value t104383[] = {c2_52439}; invoke(t104382, NM(197), SITE(68910), t104383, uint32_t(1)); }); });
if (!truthy(q2_52440)) {
(void)({ const Value t104384 = G.HEX_187; ({ const Value t104385[] = {c2_52439, (q2_52440 = ({ const Value t104386 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t104387[] = {Value(function(w7466, "", 1, {c2_52439}, 2))}; invoke(t104386, NM(16), SITE(68911), t104387, uint32_t(1)); }); }))}; invoke(t104384, NM(200), SITE(68912), t104385, uint32_t(2)); }); });
}
return q2_52440;
}
// on 7498
Value w7497(const Call& c) { Globals& G = *now_; (void)c;     Value p_52536 = c[0]; Value v_52537 = c[1]; Value t_52538 = c[2]; Value c2_52539 = c[3]; Value D10_52540 = c[4]; 
if (truthy(get(D10_52540, NM(125), SITE(69005)))) {
{
(void)({ const Value t104519 = p_52536; ({ const Value t104520[] = {get(v_52537, NM(1072), SITE(69006)), Value(20.0), Value((-2.6)), Value(4.0), TX(6130), G.LEAN_199}; invoke(t104519, NM(2619), SITE(69007), t104520, uint32_t(6)); }); });
(void)({ const Value t104521 = p_52536; ({ const Value t104522[] = {get(G.U_21, NM(146), SITE(69008)), Value(20.0), Value(1.6), Value(1.15), TX(6638)}; invoke(t104521, NM(2731), SITE(69009), t104522, uint32_t(5)); }); });
(void)({ const Value t104523[] = {p_52536, v_52537, Value((-26.0)), Value((-4.0)), Value(10.0), TX(6639), TX(6637), Value(3.1)}; call(G.TEMPS_212, undefined, t104523, uint32_t(8)); });
(void)({ const Value t104524 = D10_52540; ({ const Value t104525[] = {p_52536, TX(5375), Value(20.0), Value(5.4), Value(1.25), TX(6638)}; invoke(t104524, NM(594), SITE(69010), t104525, uint32_t(6)); }); });
return undefined;
}
}
double r_52541 = 9.2; double y_52542 = (-0.4); double q2_52544 = ({ Value t104526 = get(v_52537, NM(0), SITE(69011)); (num(t104526) / num(get(v_52537, NM(251), SITE(69012)))); });
(void)({ const Value t104527[] = {p_52536, Value(0.0), Value(y_52542), Value(7.9), Value(9.1), f7498(0.0), f7498(({ Value t104528 = get(v_52537, NM(24), SITE(69013)); (num(t104528) / num(get(v_52537, NM(251), SITE(69014)))); })), TX(506)}; call(G.wedge_213, undefined, t104527, uint32_t(8)); });
(void)({ const Value t104529[] = {p_52536, Value(0.0), Value(y_52542), Value(7.9), Value(9.1), f7498(({ Value t104530 = get(v_52537, NM(24), SITE(69015)); (num(t104530) / num(get(v_52537, NM(251), SITE(69016)))); })), f7498(1.0), TX(6640)}; call(G.wedge_213, undefined, t104529, uint32_t(8)); });
if ((q2_52544 > 0.004)) {
(void)({ const Value t104531[] = {p_52536, Value(0.0), Value(y_52542), Value(7.9), Value(9.1), f7498(0.0), f7498(q2_52544), (({ Value t104532 = get(v_52537, NM(0), SITE(69017)); less(t104532, get(v_52537, NM(24), SITE(69018)), 1); }) ? TX(6139) : TX(6142))}; call(G.wedge_213, undefined, t104531, uint32_t(8)); });
}
{ double i_52546 = 0.0;
for (; ({ double t104534 = i_52546; (t104534 <= (num(get(v_52537, NM(251), SITE(69019))) / 1000.0)); }); (i_52546 = (i_52546 + 1.0))) {
{
Value g_52547 = f7498(({ double t104535 = (i_52546 * 1000.0); (t104535 / num(get(v_52537, NM(251), SITE(69020)))); })); double C7_52548 = std::cos(num(g_52547)); double s2_52549 = std::sin(num(g_52547));
(void)({ const Value t104536 = p_52536; ({ const Value t104537[] = {TX(474), Value(0.28), Value((C7_52548 * 7.8)), Value((y_52542 + (s2_52549 * 7.8))), Value((C7_52548 * 9.2)), Value((y_52542 + (s2_52549 * 9.2)))}; invoke(t104536, NM(49), SITE(69021), t104537, uint32_t(6)); }); });
(void)({ const Value t104538 = p_52536; ({ const Value t104539[] = {Value(i_52546), Value((C7_52548 * 6.7)), Value((y_52542 + (s2_52549 * 6.7))), Value(1.05), (({ double t104540 = (i_52546 * 1000.0); less(Value(t104540), get(v_52537, NM(24), SITE(69022)), 3); }) ? TX(5561) : TX(4033)), G.LEAN_199}; invoke(t104538, NM(2619), SITE(69023), t104539, uint32_t(6)); }); });
}
} }
(void)({ const Value t104541 = p_52536; ({ const Value t104542[] = {get(v_52537, NM(38), SITE(69024)), Value(0.0), Value((y_52542 - 0.2)), Value(5.4), TX(6097), made(SHAPE(1284), {Value(0.62), Value(0.15), Value(0.35), Value(0.2)})}; invoke(t104541, NM(2619), SITE(69025), t104542, uint32_t(6)); }); });
(void)({ const Value t104543 = p_52536; ({ const Value t104544[] = {get(v_52537, NM(1072), SITE(69026)), Value(19.0), Value((-2.6)), Value(4.0), TX(6130), G.LEAN_199}; invoke(t104543, NM(2619), SITE(69027), t104544, uint32_t(6)); }); });
(void)({ const Value t104545 = p_52536; ({ const Value t104546[] = {get(G.U_21, NM(146), SITE(69028)), Value(19.0), Value(1.6), Value(1.15), TX(6638)}; invoke(t104545, NM(2731), SITE(69029), t104546, uint32_t(5)); }); });
(void)({ const Value t104547[] = {p_52536, v_52537, Value((-25.4)), Value((-4.0)), Value(11.0), TX(6639), TX(6637), Value(3.1)}; call(G.TEMPS_212, undefined, t104547, uint32_t(8)); });
(void)({ const Value t104548 = D10_52540; ({ const Value t104549[] = {p_52536, TX(5375), Value(19.0), Value(5.4), Value(1.25), TX(6638)}; invoke(t104548, NM(594), SITE(69030), t104549, uint32_t(6)); }); });
return undefined;
}
// on 7735
Value w7513(const Call& c) { Globals& G = *now_; (void)c;     Value p_52617 = c[0]; Value v_52618 = c[1]; Value t_52619 = c[2]; Value c2_52620 = c[3]; Value D10_52621 = c[4]; 

(void)f7514(v_52618, p_52617);
if (truthy(get(D10_52621, NM(125), SITE(69130)))) {
return undefined;
}
double q2_52624 = ({ Value t104668 = get(v_52618, NM(0), SITE(69131)); (num(t104668) / num(get(v_52618, NM(251), SITE(69132)))); }); double R5_52625 = 9.2;
(void)({ const Value t104669 = p_52617; ({ const Value t104670[] = {Value(0.0), Value(0.0), Value(9.5), Value(0.5), TX(6668)}; invoke(t104669, NM(48), SITE(69133), t104670, uint32_t(5)); }); });
(void)({ const Value t104671[] = {p_52617, Value(0.0), Value(0.0), Value((R5_52625 - 0.9)), Value(R5_52625), f7516(({ Value t104672 = get(v_52618, NM(24), SITE(69134)); (num(t104672) / num(get(v_52618, NM(251), SITE(69135)))); })), f7516(1.0), TX(5814)}; call(G.wedge_213, undefined, t104671, uint32_t(8)); });
{ double i_52635 = 0.0;
for (; ({ double t104674 = i_52635; (t104674 <= (num(get(v_52618, NM(251), SITE(69136))) / 500.0)); }); (i_52635 = (i_52635 + 1.0))) {
{
Value g2_52636 = f7516(({ double t104675 = (i_52635 * 500.0); (t104675 / num(get(v_52618, NM(251), SITE(69137)))); })); double C8_52637 = std::cos(num(g2_52636)); double s3_52638 = std::sin(num(g2_52636)); bool b_52639 = (Jmod(i_52635, 2.0) == 0.0);
(void)({ const Value t104676 = p_52617; ({ const Value t104677[] = {(({ double t104678 = (i_52635 * 500.0); less(Value(t104678), get(v_52618, NM(24), SITE(69138)), 3); }) ? TX(6649) : TX(6142)), Value((b_52639 ? 0.32 : 0.18)), Value((C8_52637 * R5_52625)), Value((s3_52638 * R5_52625)), Value((C8_52637 * (R5_52625 - (b_52639 ? 1.3 : 0.9)))), Value((s3_52638 * (R5_52625 - (b_52639 ? 1.3 : 0.9))))}; invoke(t104676, NM(49), SITE(69139), t104677, uint32_t(6)); }); });
if (b_52639) {
(void)({ const Value t104679 = p_52617; ({ const Value t104680[] = {Value((i_52635 / 2.0)), Value((C8_52637 * 6.8)), Value((s3_52638 * 6.8)), Value(1.35), (({ double t104681 = (i_52635 * 500.0); less(Value(t104681), get(v_52618, NM(24), SITE(69140)), 3); }) ? TX(6649) : TX(6142)), G.LEAN_199}; invoke(t104679, NM(2619), SITE(69141), t104680, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t104682 = p_52617; ({ const Value t104683[] = {get(v_52618, NM(38), SITE(69142)), Value(0.0), Value((-1.3)), Value(3.0), (({ Value t104684 = get(v_52618, NM(0), SITE(69143)); less(t104684, get(v_52618, NM(24), SITE(69144)), 1); }) ? TX(6139) : TX(398)), G.LEAN_199}; invoke(t104682, NM(2619), SITE(69145), t104683, uint32_t(6)); }); });
(void)({ const Value t104685 = p_52617; ({ const Value t104686[] = {get(v_52618, NM(1072), SITE(69146)), Value(0.0), Value(3.2), Value(2.2), TX(398), G.LEAN_199}; invoke(t104685, NM(2619), SITE(69147), t104686, uint32_t(6)); }); });
(void)({ const Value t104687 = p_52617; ({ const Value t104688[] = {get(G.U_21, NM(146), SITE(69148)), Value(0.0), Value(5.7), Value(1.0), TX(1775)}; invoke(t104687, NM(2731), SITE(69149), t104688, uint32_t(5)); }); });
Value g_52626 = f7516(q2_52624); double C7_52627 = std::cos(num(g_52626)); double s2_52628 = std::sin(num(g_52626));
(void)({ const Value t104689 = p_52617; ({ const Value t104690[] = {TX(5589), Value(0.5), Value((C7_52627 * 4.6)), Value((s2_52628 * 4.6)), Value((C7_52627 * 8.9)), Value((s2_52628 * 8.9))}; invoke(t104689, NM(49), SITE(69150), t104690, uint32_t(6)); }); });
return undefined;
}
// set 7944
Value w7548(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_52726 = c[0]; Value spec2_52727 = c[1]; Value t104875 = c[2]; if (t104875.undef()) t104875 = Value(1.0); Value limiter_52728 = t104875; Value C7_52729 = c[3]; 
Value key7_52730 = ({ const Value t104882 = listed({car3_52726, ({ Value t104877; t104877 = ({ const Value t104878 = spec2_52727; if (t104878.none()) goto L104876; get(t104878, NM(1973), SITE(69346)); }); L104876: t104877; }), limiter_52728, ({ Value t104880; t104880 = ({ const Value t104881 = spec2_52727; if (t104881.none()) goto L104879; get(t104881, NM(1979), SITE(69347)); }); L104879: t104880; })}); invoke(t104882, NM(17), SITE(69348), nullptr, uint32_t(0)); });
if (equal(key7_52730, get(self, NM(214), SITE(69349)))) {
return undefined;
}
(void)({ const Value t104883 = key7_52730; set(self, NM(214), t104883, SITE(69350)); t104883; });
(void)({ const Value t104884 = car3_52726; set(self, NM(1099), t104884, SITE(69351)); t104884; });
(void)({ const Value t104886 = ({ const Value t104885 = spec2_52727; truthy(t104885) ? t104885 : Value(object()); }); set(self, NM(2394), t104886, SITE(69352)); t104886; });
Value red_52731 = ({ const Value t104891 = ({ const Value t104890 = ({ Value t104888; t104888 = ({ const Value t104889 = spec2_52727; if (t104889.none()) goto L104887; get(t104889, NM(1973), SITE(69353)); }); L104887: t104888; }); truthy(t104890) ? t104890 : Value(6500.0); }); set(self, NM(24), t104891, SITE(69354)); t104891; });
(void)({ const double t104892 = 1.0; set(self, NM(1354), Value(t104892), SITE(69355)); t104892; });
(void)({ const double t104893 = 0.0; set(self, NM(420), Value(t104893), SITE(69356)); t104893; });
(void)({ const Value t104895 = ({ const Value t104894[] = {car3_52726}; call(G.norm_221, undefined, t104894, uint32_t(1)); }); set(self, NM(192), t104895, SITE(69357)); t104895; });
if (truthy(get(self, NM(125), SITE(69358)))) {
{
Value D10_52732 = ({ const Value t104896 = self; ({ const Value t104897[] = {car3_52726, C7_52729}; invoke(t104896, NM(125), SITE(69359), t104897, uint32_t(2)); }); }); Value n3_52733 = get(D10_52732, NM(1084), SITE(69360)); Value gone2_52734 = element(get(self, NM(192), SITE(69361)), n3_52733); Value small11_52735 = ({ const Value t104898 = get(self, NM(192), SITE(69362)); ({ const Value t104899[] = {Value(function(w7549, "", 1, {gone2_52734}, 2))}; invoke(t104898, NM(480), SITE(69363), t104899, uint32_t(1)); }); });
if ((equal(({ Value t104901; t104901 = ({ const Value t104902 = gone2_52734; if (t104902.none()) goto L104900; get(t104902, NM(164), SITE(69364)); }); L104900: t104901; }), TX(5399)) && less(small11_52735, Value(0.0), 3))) {
{
const Value t104903 = element(get(self, NM(192), SITE(69365)), small11_52735); needObject(t104903); Value x_52737 = get(t104903, NM(7), SITE(69366)); Value y_52738 = get(t104903, NM(8), SITE(69367)); Value Y_52739 = get(t104903, NM(271), SITE(69368)); Value r_52740 = get(t104903, NM(158), SITE(69369));
(void)({ Value t104906 = get(self, NM(192), SITE(69372)); ({ const Value t104905 = ({ Obj* t104904 = object(8); copyInto(t104904, gone2_52734); t104904->put(NM(7), x_52737); t104904->put(NM(8), y_52738); t104904->put(NM(271), Y_52739); t104904->put(NM(158), r_52740); t104904->put(NM(2730), listed({element(get(gone2_52734, NM(2730), SITE(69370)), 0.0), Value(40.0), element(get(gone2_52734, NM(2730), SITE(69371)), 2.0), Value(40.0)})); t104904->put(NM(2712), Value(0.0)); t104904->put(NM(933), Value(0.0)); Value{t104904}; }); put(t104906, small11_52735, t104905); t104905; }); });
}
}
(void)({ const Value t104909 = ({ const Value t104907 = get(self, NM(192), SITE(69373)); ({ const Value t104908[] = {Value(function(w7550, "", 2, {n3_52733, D10_52732}, 2))}; invoke(t104907, NM(53), SITE(69374), t104908, uint32_t(1)); }); }); set(self, NM(192), t104909, SITE(69375)); t104909; });
}
}
(void)({ const Value t104912 = ({ const Value t104910 = get(self, NM(192), SITE(69376)); ({ const Value t104911[] = {Value(function(w7551, "", 1, {}, 2))}; invoke(t104910, NM(56), SITE(69377), t104911, uint32_t(1)); }); }); set(self, NM(225), t104912, SITE(69378)); t104912; });
(void)({ const double t104913 = (std::ceil(((num(red_52731) * 1.09) / 1000.0)) * 1000.0); set(self, NM(13), Value(t104913), SITE(69379)); t104913; });
(void)({ const Value t104915 = ({ const Value t104914 = element(G.RED_181, car3_52726); truthy(t104914) ? t104914 : red_52731; }); set(self, NM(24), t104915, SITE(69380)); t104915; });
for (Walk t104916(get(self, NM(192), SITE(69381))); t104916.next();) { Value c2_52744 = t104916.now();
{
(void)({ const double t104918 = ({ const double t104917 = 0.0; set(c2_52744, NM(1152), Value(t104917), SITE(69382)); t104917; }); set(c2_52744, NM(2733), Value(t104918), SITE(69383)); t104918; });
if (equal(get(c2_52744, NM(164), SITE(69384)), TX(5398))) {
{
Value top3_52745 = get(c2_52744, NM(251), SITE(69385)); Value major_52746 = ({ const Value t104919 = get(c2_52744, NM(2710), SITE(69386)); truthy(t104919) ? t104919 : Value(1000.0); });
double need3_52747 = ((num(red_52731) * Jmax(1.0, Jmin(num(limiter_52728), 1.2))) * 1.015);
if (less(Value(need3_52747), top3_52745, 1)) {
{
(void)(top3_52745 = Value(({ double t104920 = std::ceil(((need3_52747 * 1.02) / num(major_52746))); (t104920 * num(major_52746)); })));
(void)({ const Value t104921 = null; set(c2_52744, NM(361), t104921, SITE(69387)); t104921; });
}
}
if (less(red_52731, Value((num(top3_52745) * 0.5)), 0)) {
(void)(top3_52745 = Value(({ double t104924 = (num(major_52746) * 2.0); Jmax(t104924, ({ double t104923 = std::ceil(({ double t104922 = (num(red_52731) * 1.3); (t104922 / num(major_52746)); })); (t104923 * num(major_52746)); })); })));
}
while ((({ Value t104925 = top3_52745; (num(t104925) / num(major_52746)); }) > 17.0)) {
(void)(major_52746 = Value((num(major_52746) * 2.0)));
}
(void)({ const Value t104926 = global(NM(51), SITE(69388)); ({ const Value t104927[] = {c2_52744, made(SHAPE(1352), {top3_52745, Value(0.0), major_52746, ({ const Value t104928 = get(c2_52744, NM(2690), SITE(69389)); truthy(t104928) ? t104928 : Value(1000.0); }), red_52731})}; invoke(t104926, NM(470), SITE(69390), t104927, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t104929 = self; invoke(t104929, NM(1038), SITE(69391), nullptr, uint32_t(0)); });
return undefined;
}
// function 8655
Value w7630(const Call& c) { (void)c;     const Value t106019 = listOf(c[0]); Value k_53120 = element(t106019, 0.0); Value v_53121 = element(t106019, 1.0); 
return add(k_53120, Value(Jround(num(v_53121))));
}
// function 8704
Value w7642(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t106110 = false; set(self, NM(1094), Value(t106110), SITE(70543)); t106110; });
return undefined;
}
// learn 8724
Value w7646(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_53151 = c[0]; 
Value f3_53152 = get(self, NM(495), SITE(70556));
(void)({ const Value t106121 = f3_53152; ({ const Value t106122[] = {d_53151}; invoke(t106121, NM(2), SITE(70557), t106122, uint32_t(1)); }); });
if (less(lengthOf(f3_53152, SITE(70558)), Value(5.0), 0)) {
return Value(0.0);
}
Value l_53153 = ({ const Value t106124 = ({ const Value t106123 = f3_53152; invoke(t106123, NM(232), SITE(70559), nullptr, uint32_t(0)); }); ({ const Value t106125[] = {Value(function(w7647, "", 2, {}, 2))}; invoke(t106124, NM(68), SITE(70560), t106125, uint32_t(1)); }); });
if (({ Value t106126 = lengthOf(f3_53152, SITE(70561)); less(t106126, Value(G.N_245), 1); })) {
(void)({ const Value t106127 = f3_53152; invoke(t106127, NM(272), SITE(70562), nullptr, uint32_t(0)); });
}
return element(l_53153, 1.0);
}
// noon 9617
Value w7731(const Call& c) { Globals& G = *now_; (void)c;      
return G.DAY_323;
}
// function 13516
Value w7995(const Call& c) { (void)c;   const Value l_54879 = c.fn->held_()[0]; const Value T6_54880 = c.fn->held_()[1];  Value p_54885 = c[0]; 
return listed({listed({Value(f7994(p_54885, l_54879, T6_54880)), Value((-0.2))}), listed({Value(f7994(p_54885, l_54879, T6_54880)), Value(1.05)})});
}
// day 13867
Value w8026(const Call& c) { (void)c;     Value e_55138 = c[0]; 
return Value(less(get(e_55138, NM(349), SITE(73461)), Value((-4.0)), 1));
}
// foot8 15127
double f8198(Value a2_55863, Value i_55837, Value K2_55836, double w_55847) { Globals& G = *now_; 
return (({ double t112255 = f8197(a2_55863, K2_55836, i_55837, w_55847); (t112255 + (1.5 * num(({ const Value t112254[] = {get(i_55837, NM(137), SITE(74747)), Value(7.0), Value((num(a2_55863) * 6.0))}; call(G.noise_265, undefined, t112254, uint32_t(3)); })))); }) - 1.0);
}
Value w8198(const Call& c) { (void)c; const Value i_55837 = c.fn->held_()[0]; const Value K2_55836 = c.fn->held_()[1]; const double w_55847 = num(c.fn->held_()[2]); return Value(f8198(c[0], i_55837, K2_55836, w_55847)); }
// function 15147
Value w8202(const Call& c) { (void)c;   const Value foot8_55850 = c.fn->held_()[0]; const double h4_55846 = num(c.fn->held_()[1]); const Value i_55837 = c.fn->held_()[2]; const Value K2_55836 = c.fn->held_()[3]; const double w_55847 = num(c.fn->held_()[4]);  Value a2_55870 = c[0]; 
return Value(({ double t112264 = f8196(a2_55870, h4_55846, i_55837); Jmax(t112264, f8198(a2_55870, i_55837, K2_55836, w_55847)); }));
}
// grown2 23543
Value w8710(const Call& c) { (void)c;     Value l_58726 = c[0]; Value g_58727 = c[1]; 
return ({ const Value t119552 = l_58726; ({ const Value t119553[] = {Value(function(w8711, "", 1, {g_58727}, 2))}; invoke(t119552, NM(16), SITE(79340), t119553, uint32_t(1)); }); });
}
// skull 23544
Value w8713(const Call& c) { Globals& G = *now_; (void)c;     Value x_58730 = c[0]; Value y_58731 = c[1]; 
return listed({({ const Value t119556[] = {x_58730, Value((num(y_58731) - 6.5)), Value(5.0)}; call(G.st2_976, undefined, t119556, uint32_t(3)); }), ({ const Value t119557[] = {x_58730, Value((num(y_58731) - 1.0)), Value(7.5)}; call(G.st2_976, undefined, t119557, uint32_t(3)); }), ({ const Value t119558[] = {x_58730, add(y_58731, Value(3.0)), Value(7.8)}; call(G.st2_976, undefined, t119558, uint32_t(3)); }), ({ const Value t119559[] = {x_58730, add(y_58731, Value(5.1)), Value(6.4)}; call(G.st2_976, undefined, t119559, uint32_t(3)); })});
}
// f3 23581
Value f8731(double g_58779, Value l_58775) { Globals& G = *now_; 
return ({ const Value t119649[] = {({ const Value t119651 = ({ const Value t119650[] = {call(l_58775, undefined, nullptr, uint32_t(0)), Value(g_58779)}; call(G.grown2_977, undefined, t119650, uint32_t(2)); }); ({ const Value t119652[] = {Value(function(w8732, "", 1, {}, 2))}; invoke(t119651, NM(16), SITE(79381), t119652, uint32_t(1)); }); })}; call(G.over4_964, undefined, t119649, uint32_t(1)); });
}
// function 26813
Value w8781(const Call& c) { (void)c;     Value a2_58941 = c[0]; 
return ({ const Value t120010 = ({ const Value t120008 = a2_58941; ({ const Value t120009[] = {TX(1)}; invoke(t120008, NM(20), SITE(79588), t120009, uint32_t(1)); }); }); ({ const Value t120011[] = {global(NM(640), SITE(79589))}; invoke(t120010, NM(16), SITE(79590), t120011, uint32_t(1)); }); });
}
// function 26813
Value w8783(const Call& c) { (void)c;     Value a2_58943 = c[0]; 
return element(a2_58943, 1.0);
}
// function 29366
Value w8899(const Call& c) { (void)c;   const Value s2_59242 = c.fn->held_()[0]; const Value T6_59241 = c.fn->held_()[1]; const Value me_59243 = c.fn->held_()[2];  Value o2_59246 = c[0]; 
return Value(((((((less(get(o2_59246, NM(145), SITE(80095)), Value(0.0), 1) && !truthy(get(o2_59246, NM(562), SITE(80096)))) && !truthy(get(o2_59246, NM(780), SITE(80097)))) && !truthy(get(o2_59246, NM(2876), SITE(80098)))) && ({ Value t120747 = get(o2_59246, NM(78), SITE(80099)); less(t120747, add(s2_59242, Value(3.0)), 1); })) && ({ double t120748 = (num(get(o2_59246, NM(78), SITE(80100))) - num(s2_59242)); (t120748 < (70.0 + (Jmax(0.0, num(get(T6_59241, NM(188), SITE(80101)))) * 1.6))); })) && (std::fabs((num(get(o2_59246, NM(54), SITE(80102))) - num(me_59243))) < 0.6)));
}
// tail 30275
Value w8979(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_59555 = c[0]; Value half6_59556 = c[1]; Value rel_59557 = c[2]; 
return Value((num(add(add(gap3_59555, Value((2.0 * num(half6_59556)))), Value(3.0))) / Jmax(1.0, num(rel_59557))));
}
// test 31101
Value w9049(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_59958 = c[0]; Value z0_59959 = c[1]; Value z_59960 = c[2]; Value h4_59961 = c[3]; Value list5_59962 = c[4]; Value gap3_59963 = c[5]; 
double slack_59964 = 99.0; double first4_59965 = 0.0;
Value us_59966 = ({ const Value t122544 = list5_59962; ({ const Value t122545[] = {Value(function(w9050, "", 1, {self}, 2))}; invoke(t122544, NM(381), SITE(82011), t122545, uint32_t(1)); }); }); Value back6_59967 = (({ Value t122552 = ({ Value t122550; t122550 = ({ const Value t122551 = us_59966; if (t122551.none()) goto L122549; get(t122551, NM(76), SITE(82014)); }); L122549: t122550; }); equal(t122552, ({ 0.0; undefined; })); }) ? Value(99.0) : add(({ Value t122548 = get(us_59966, NM(76), SITE(82012)); add(t122548, ({ const Value t122546 = self; ({ const Value t122547[] = {o_59958, Value((num(z_59960) - num(z0_59959)))}; invoke(t122546, NM(2698), SITE(82013), t122547, uint32_t(2)); }); })); }), Value(0.45)));
for (Walk t122553(list5_59962); t122553.next();) { Value e_59969 = t122553.now();
{
if ((!equal(e_59969, us_59966) && less(get(e_59969, NM(1200), SITE(82015)), back6_59967, 1))) {
continue;
}
bool free4_59970 = (({ double t122554 = (num(z_59960) - num(h4_59961)); (t122554 >= (num(add(get(e_59969, NM(127), SITE(82016)), gap3_59963)) - 0.01)); }) || ({ Value t122555 = add(z_59960, h4_59961); less(t122555, Value(((num(get(e_59969, NM(126), SITE(82017))) - num(gap3_59963)) + 0.01)), 2); })); bool up6_59971 = less(z_59960, Value((num(({ Value t122556 = get(e_59969, NM(126), SITE(82018)); add(t122556, get(e_59969, NM(127), SITE(82019))); })) / 2.0)), 1); double d_59972 = (up6_59971 ? (num(add(add(get(e_59969, NM(127), SITE(82020)), h4_59961), Value(0.05))) - num(z0_59959)) : (num(z0_59959) - ((num(get(e_59969, NM(126), SITE(82021))) - num(h4_59961)) - 0.05)));
if ((free4_59970 && (d_59972 <= 0.0))) {
continue;
}
if (free4_59970) {
{
double s2_59974 = ({ double t122561 = ({ Value t122559 = get(e_59969, NM(1200), SITE(82022)); (num(t122559) - num(({ const Value t122557 = self; ({ const Value t122558[] = {o_59958, Value(d_59972), Value((num(z_59960) - num(z0_59959)))}; invoke(t122557, NM(2940), SITE(82023), t122558, uint32_t(3)); }); }))); }); (t122561 - num(({ const Value t122560[] = {o_59958}; call(G.tailOf_1206, undefined, t122560, uint32_t(1)); }))); });
if ((s2_59974 >= 0.0)) {
{
if ((s2_59974 < slack_59964)) {
(void)(slack_59964 = s2_59974);
}
continue;
}
}
}
}
if (equal(e_59969, us_59966)) {
return null;
}
double into2_59973 = (less(z_59960, z0_59959, 1) ? (((num(get(e_59969, NM(126), SITE(82024))) - num(h4_59961)) - 0.1) - num(z0_59959)) : (((num(z0_59959) - num(get(e_59969, NM(127), SITE(82025)))) - num(h4_59961)) - 0.1));
if ((into2_59973 <= 0.0)) {
return null;
}
(void)(first4_59965 = ({ double t122565 = first4_59965; Jmax(t122565, (({ Value t122564 = add(get(e_59969, NM(1201), SITE(82026)), Value(0.05)); (num(t122564) - num(({ const Value t122562 = self; ({ const Value t122563[] = {o_59958, Value(into2_59973), Value((num(z_59960) - num(z0_59959)))}; invoke(t122562, NM(2940), SITE(82027), t122563, uint32_t(3)); }); }))); }) + 0.06)); }));
}
}
(void)({ const double t122566 = first4_59965; set(self, NM(495), Value(t122566), SITE(82028)); t122566; });
return (((slack_59964 < 0.0) || ({ double t122567 = first4_59965; (t122567 > slack_59964); })) ? null : Value(slack_59964));
}
// lets 32567
Value w9160(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_60703 = c[0]; 
Value l_60704 = get(x_60703, NM(2973), SITE(84212));
if (!truthy(l_60704)) {
return null;
}
if (((({ Value t124717 = get(get(self, NM(571), SITE(84213)), NM(154), SITE(84214)); less(t124717, get(l_60704, NM(1042), SITE(84215)), 1); }) || !less(get(get(l_60704, NM(143), SITE(84216)), NM(2911), SITE(84217)), Value(0.0), 1)) || !truthy(({ const Value t124718 = get(get(self, NM(571), SITE(84218)), NM(204), SITE(84219)); ({ const Value t124719[] = {get(l_60704, NM(143), SITE(84220))}; invoke(t124718, NM(306), SITE(84221), t124719, uint32_t(1)); }); })))) {
{
(void)({ const Value t124720 = ({ 0.0; undefined; }); set(x_60703, NM(2973), t124720, SITE(84222)); t124720; });
return null;
}
}
return get(l_60704, NM(469), SITE(84223));
}
// twin 32936
Value w9199(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60851 = c[0]; 
Value same_60852 = Value(function(w9200, "same", 1, {o_60851}, 2));
return ({ const Value t125173 = ({ const Value t125169 = get(self, NM(204), SITE(84662)); ({ const Value t125170[] = {same_60852}; invoke(t125169, NM(56), SITE(84663), t125170, uint32_t(1)); }); }); truthy(t125173) ? t125173 : ({ const Value t125171 = get(self, NM(1097), SITE(84664)); ({ const Value t125172[] = {same_60852}; invoke(t125171, NM(56), SITE(84665), t125172, uint32_t(1)); }); }); });
}
// bend 34505
Value w9292(const Call& c) { Globals& G = *now_; (void)c;     Value t_61395 = c[0]; 
return made(SHAPE(1573), {Value(1.15), Value(0.84), listed({Value(0.12), Value((-0.52))}), listed({Value(0.05), Value((-0.5))}), Value((0.3 + (0.05 * num(({ const Value t127007[] = {Value((num(t_61395) * 2.0))}; call(G.sin2_1299, undefined, t127007, uint32_t(1)); })))))});
}
// doze 34530
Value w9304(const Call& c) { Globals& G = *now_; (void)c;     Value t_61411 = c[0]; 
return made(SHAPE(1575), {Value(0.47), Value((-0.12)), listed({Value(0.2), Value((-0.4))}), listed({Value(0.16), Value((-0.4))}), listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.56), Value(0.0)})}), Value((0.55 + (0.06 * num(({ const Value t127030[] = {Value((num(t_61411) * 1.3))}; call(G.sin2_1299, undefined, t127030, uint32_t(1)); })))))});
}
// guitar 34557
Value w9316(const Call& c) { Globals& G = *now_; (void)c;     Value t_61428 = c[0]; 
return made(SHAPE(1583), {listed({Value((0.1 + (0.02 * num(({ const Value t127060[] = {Value((num(t_61428) * 9.0))}; call(G.sin2_1299, undefined, t127060, uint32_t(1)); }))))), Value(((-0.36) + (0.06 * num(({ const Value t127061[] = {Value((num(t_61428) * 9.0))}; call(G.sin2_1299, undefined, t127061, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.2) + (0.02 * num(({ const Value t127062[] = {Value((num(t_61428) * 2.0))}; call(G.sin2_1299, undefined, t127062, uint32_t(1)); })))))}), Value((0.16 + (0.06 * num(({ const Value t127063[] = {Value((num(t_61428) * 4.5))}; call(G.sin2_1299, undefined, t127063, uint32_t(1)); }))))), Value(0.04), Value(0.9)});
}
// smooth 35618
Value w9402(const Call& c) { (void)c;     Value l_61542 = c[0]; Value t127261 = c[1]; if (t127261.undef()) t127261 = Value(0.5); Value k_61543 = t127261; 
Value s2_61544 = glue({TX(264), element(element(l_61542, 0.0), 0.0), TX(235), element(element(l_61542, 0.0), 1.0)});
Value n3_61545 = lengthOf(l_61542, SITE(86999));
{ double i_61548 = 0.0;
for (; less(Value(i_61548), n3_61545, 0); (i_61548 = (i_61548 + 1.0))) {
{
Value p_61549 = element(l_61542, Jmod((num(add(Value(i_61548), n3_61545)) - 1.0), num(n3_61545))); Value a2_61550 = element(l_61542, i_61548); Value b_61551 = element(l_61542, Jmod((i_61548 + 1.0), num(n3_61545))); Value q2_61552 = element(l_61542, Jmod((i_61548 + 2.0), num(n3_61545))); double t_61553 = (num(k_61543) / 3.0);
(void)(s2_61544 = ({ Value t127271 = s2_61544; add(t127271, glue({TX(1291), Value(f9403(({ Value t127264 = element(a2_61550, 0.0); add(t127264, Value((({ Value t127263 = element(b_61551, 0.0); (num(t127263) - num(element(p_61549, 0.0))); }) * t_61553))); }))), TX(235), Value(f9403(({ Value t127266 = element(a2_61550, 1.0); add(t127266, Value((({ Value t127265 = element(b_61551, 1.0); (num(t127265) - num(element(p_61549, 1.0))); }) * t_61553))); }))), TX(235), Value(f9403(Value(({ Value t127268 = element(b_61551, 0.0); (num(t127268) - (({ Value t127267 = element(q2_61552, 0.0); (num(t127267) - num(element(a2_61550, 0.0))); }) * t_61553)); })))), TX(235), Value(f9403(Value(({ Value t127270 = element(b_61551, 1.0); (num(t127270) - (({ Value t127269 = element(q2_61552, 1.0); (num(t127269) - num(element(a2_61550, 1.0))); }) * t_61553)); })))), TX(235), Value(f9403(element(b_61551, 0.0))), TX(235), Value(f9403(element(b_61551, 1.0)))})); }));
}
} }
return add(s2_61544, TX(3972));
}
// still4 35631
Value w9405(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61555 = c[0]; Value key7_61556 = c[1]; Value box11_61557 = c[2]; Value paint4_61558 = c[3]; 
if ((!G.DOM3_1331 || !truthy(get(c2_61555, NM(246), SITE(87002))))) {
return ({ const Value t127275[] = {c2_61555}; call(paint4_61558, undefined, t127275, uint32_t(1)); });
}
Value q2_61559 = ({ const Value t127276 = c2_61555; invoke(t127276, NM(246), SITE(87003), nullptr, uint32_t(0)); });
if (!truthy(q2_61559)) {
return ({ const Value t127277[] = {c2_61555}; call(paint4_61558, undefined, t127277, uint32_t(1)); });
}
Value s2_61560 = ({ const Value t127278[] = {get(q2_61559, NM(160), SITE(87004)), get(q2_61559, NM(248), SITE(87005))}; call(G.hypot3_1328, undefined, t127278, uint32_t(2)); });
if (!less(s2_61560, Value(0.0), 1)) {
return ({ const Value t127279[] = {c2_61555}; call(paint4_61558, undefined, t127279, uint32_t(1)); });
}
double z_61561 = Jpow(1.09, std::ceil((std::log((num(s2_61560) * 1.08)) / std::log(1.09)))); double w_61562 = std::ceil((({ Value t127280 = element(box11_61557, 2.0); (num(t127280) - num(element(box11_61557, 0.0))); }) * z_61561)); double h4_61563 = std::ceil((({ Value t127281 = element(box11_61557, 3.0); (num(t127281) - num(element(box11_61557, 1.0))); }) * z_61561));
if (((((w_61562 * h4_61563) > 900000.0) || (w_61562 < 8.0)) || (h4_61563 < 8.0))) {
return ({ const Value t127282[] = {c2_61555}; call(paint4_61558, undefined, t127282, uint32_t(1)); });
}
(void)(key7_61556 = ({ Value t127283 = key7_61556; add(t127283, add(TX(348), Value(w_61562))); }));
Value p_61564 = ({ const Value t127284 = G.KEPT3_1338; ({ const Value t127285[] = {key7_61556}; invoke(t127284, NM(197), SITE(87006), t127285, uint32_t(1)); }); });
if (!truthy(p_61564)) {
{
Value n3_61565 = add(({ const Value t127288 = ({ const Value t127286 = G.ASKED_1339; ({ const Value t127287[] = {key7_61556}; invoke(t127286, NM(197), SITE(87007), t127287, uint32_t(1)); }); }); truthy(t127288) ? t127288 : Value(0.0); }), Value(1.0));
if (less(get(G.ASKED_1339, NM(198), SITE(87008)), Value(400.0), 1)) {
(void)({ const Value t127289 = G.ASKED_1339; invoke(t127289, NM(199), SITE(87009), nullptr, uint32_t(0)); });
}
(void)({ const Value t127290 = G.ASKED_1339; ({ const Value t127291[] = {key7_61556, n3_61565}; invoke(t127290, NM(200), SITE(87010), t127291, uint32_t(2)); }); });
if (less(n3_61565, Value(4.0), 0)) {
return ({ const Value t127292[] = {c2_61555}; call(paint4_61558, undefined, t127292, uint32_t(1)); });
}
(void)({ const Value t127293 = G.ASKED_1339; ({ const Value t127294[] = {key7_61556}; invoke(t127293, NM(537), SITE(87011), t127294, uint32_t(1)); }); });
(void)(p_61564 = ({ const Value t127295 = global(NM(5), SITE(87012)); ({ const Value t127296[] = {TX(19)}; invoke(t127295, NM(41), SITE(87013), t127296, uint32_t(1)); }); }));
(void)({ const double t127297 = w_61562; set(p_61564, NM(29), Value(t127297), SITE(87014)); t127297; });
(void)({ const double t127298 = h4_61563; set(p_61564, NM(42), Value(t127298), SITE(87015)); t127298; });
Value g_61566 = ({ const Value t127299 = p_61564; ({ const Value t127300[] = {TX(20)}; invoke(t127299, NM(43), SITE(87016), t127300, uint32_t(1)); }); });
(void)({ const Value t127301 = g_61566; ({ const Value t127302[] = {Value(z_61561), Value(0.0), Value(0.0), Value((-z_61561)), Value(((-num(element(box11_61557, 0.0))) * z_61561)), Value((num(element(box11_61557, 3.0)) * z_61561))}; invoke(t127301, NM(577), SITE(87017), t127302, uint32_t(6)); }); });
(void)({ const Value t127304 = ({ const Value t127303 = TX(91); set(g_61566, NM(178), t127303, SITE(87018)); t127303; }); set(g_61566, NM(177), t127304, SITE(87019)); t127304; });
(void)({ const Value t127305[] = {g_61566}; call(paint4_61558, undefined, t127305, uint32_t(1)); });
(void)(G.area3_1340 = (G.area3_1340 + (w_61562 * h4_61563)));
for (Walk t127306(G.KEPT3_1338); t127306.next();) { const Value t127307 = listOf(t127306.now()); Value k_61567 = element(t127307, 0.0); Value v_61568 = element(t127307, 1.0);
{
if (((G.area3_1340 < 5000000.0) && less(get(G.KEPT3_1338, NM(198), SITE(87020)), Value(90.0), 0))) {
break;
}
(void)({ const Value t127308 = G.KEPT3_1338; ({ const Value t127309[] = {k_61567}; invoke(t127308, NM(537), SITE(87021), t127309, uint32_t(1)); }); });
(void)(G.area3_1340 = ({ double t127311 = G.area3_1340; (t127311 - ({ Value t127310 = get(v_61568, NM(29), SITE(87022)); (num(t127310) * num(get(v_61568, NM(42), SITE(87023)))); })); }));
}
}
}
} else {
(void)({ const Value t127312 = G.KEPT3_1338; ({ const Value t127313[] = {key7_61556}; invoke(t127312, NM(537), SITE(87024), t127313, uint32_t(1)); }); });
}
(void)({ const Value t127314 = G.KEPT3_1338; ({ const Value t127315[] = {key7_61556, p_61564}; invoke(t127314, NM(200), SITE(87025), t127315, uint32_t(2)); }); });
(void)({ const Value t127316 = c2_61555; invoke(t127316, NM(35), SITE(87026), nullptr, uint32_t(0)); });
(void)({ const Value t127317 = c2_61555; ({ const Value t127318[] = {Value(1.0), Value((-1.0))}; invoke(t127317, NM(176), SITE(87027), t127318, uint32_t(2)); }); });
(void)({ const Value t127319 = c2_61555; ({ const Value t127320[] = {p_61564, element(box11_61557, 0.0), Value((-num(element(box11_61557, 3.0)))), Value((w_61562 / z_61561)), Value((h4_61563 / z_61561))}; invoke(t127319, NM(47), SITE(87028), t127320, uint32_t(5)); }); });
(void)({ const Value t127321 = c2_61555; invoke(t127321, NM(40), SITE(87029), nullptr, uint32_t(0)); });
return undefined;
}
// shut 38741
Value w9469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61836 = c[0]; Value side8_61837 = c[1]; Value t127732 = c[2]; if (t127732.undef()) t127732 = Value(0.0); Value r_61838 = t127732; 
Value w_61839 = get(self, NM(4), SITE(87259)); Value l_61840 = ({ const Value t127733 = w_61839; ({ const Value t127734[] = {Value((({ double t127735 = (num(X_61836) - num(r_61838)); (t127735 - num(get(G.STOP_824, NM(131), SITE(87260)))); }) - 60.0)), add(({ Value t127736 = add(X_61836, r_61838); add(t127736, get(G.STOP_824, NM(131), SITE(87261))); }), Value(60.0))}; invoke(t127733, NM(75), SITE(87262), t127734, uint32_t(2)); }); });
for (Walk t127737(l_61840); t127737.next();) { Value i_61842 = t127737.now();
{
Value k_61843 = get(i_61842, NM(57), SITE(87263));
if (((((equal(k_61843, TX(65)) || equal(k_61843, TX(48))) || equal(k_61843, TX(49))) || equal(k_61843, TX(678))) || equal(k_61843, TX(1004)))) {
{
if ((({ Value t127738 = add(X_61836, r_61838); less(t127738, get(i_61842, NM(78), SITE(87264)), 1); }) && ({ double t127739 = (num(X_61836) - num(r_61838)); less(Value(t127739), get(i_61842, NM(76), SITE(87265)), 0); }))) {
return k_61843;
}
}
} else {
if (equal(k_61843, TX(61))) {
{
if ((({ Value t127740 = add(X_61836, r_61838); less(t127740, get(i_61842, NM(78), SITE(87266)), 1); }) && ({ double t127742 = (num(X_61836) - num(r_61838)); less(Value(t127742), ({ const Value t127741 = get(i_61842, NM(76), SITE(87267)); !t127741.none() ? t127741 : get(i_61842, NM(78), SITE(87268)); }), 0); }))) {
return k_61843;
}
}
} else {
if ((equal(k_61843, TX(41)) || equal(k_61843, TX(42)))) {
{
if (truthy((less(side8_61837, Value(0.0), 1) ? Value(({ double t127743 = std::fabs((num(X_61836) - num(get(i_61842, NM(78), SITE(87269))))); less(Value(t127743), add(add(get(G.STOP_824, NM(131), SITE(87270)), Value(45.0)), r_61838), 0); })) : ({ const Value t127745 = get(i_61842, NM(520), SITE(87271)); !truthy(t127745) ? t127745 : Value(({ double t127744 = std::fabs((num(X_61836) - num(get(i_61842, NM(78), SITE(87272))))); less(Value(t127744), add(Value(60.0), r_61838), 0); })); })))) {
return k_61843;
}
}
} else {
if (equal(k_61843, TX(234))) {
{
if (({ double t127746 = std::fabs((num(X_61836) - num(get(i_61842, NM(78), SITE(87273))))); less(Value(t127746), add(Value(30.0), r_61838), 0); })) {
return k_61843;
}
}
}
}
}
}
}
}
Value C7_61841 = get(w_61839, NM(1502), SITE(87274));
if (truthy(({ Value t127748; t127748 = ({ const Value t127749 = C7_61841; if (t127749.none()) goto L127747; get(t127749, NM(1005), SITE(87275)); }); L127747: t127748; }))) {
{
double n3_61844 = std::floor((num(X_61836) / 6000.0));
{ double j_61845 = (n3_61844 - 1.0);
for (; (j_61845 <= (n3_61844 + 1.0)); (j_61845 = (j_61845 + 1.0))) {
{
Value q2_61846 = ({ const Value t127751 = C7_61841; ({ const Value t127752[] = {Value(j_61845)}; invoke(t127751, NM(1005), SITE(87276), t127752, uint32_t(1)); }); });
if (truthy(({ const Value t127754 = q2_61846; !truthy(t127754) ? t127754 : Value(({ double t127753 = std::fabs((num(get(q2_61846, NM(78), SITE(87277))) - num(X_61836))); less(Value(t127753), add(Value(34.0), r_61838), 0); })); }))) {
return TX(7140);
}
}
} }
}
}
if (truthy(({ const Value t127755 = lengthOf(l_61840, SITE(87278)); !truthy(t127755) ? t127755 : Value(equal(r_61838, Value(0.0))); }))) {
{
for (Walk t127756(l_61840); t127756.next();) { Value i_61847 = t127756.now();
if ((((equal(get(i_61847, NM(57), SITE(87279)), TX(204)) && less(side8_61837, Value(0.0), 0)) && less(get(i_61847, NM(139), SITE(87280)), Value(130.0), 0)) && (std::fabs((num(get(i_61847, NM(78), SITE(87281))) - num(X_61836))) < 26.0))) {
return TX(204);
}
}
}
}
return TX(2);
}
// tight 39011
Value w9522(const Call& c) { Globals& G = *now_; (void)c;     Value len3_62053 = c[0]; 
return ({ const Value t128202[] = {Value(1.9), Value((0.92 * num(len3_62053)))}; call(G.max5_1453, undefined, t128202, uint32_t(2)); });
}
// function 39318
Value w9565(const Call& c) { (void)c;     Value u_62179 = c[0]; 
return Value((!equal(get(u_62179, NM(164), SITE(87837)), TX(991)) && !equal(get(u_62179, NM(164), SITE(87838)), TX(994))));
}
// say2 39813
Value w9585(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62245 = c[0]; Value B13_62246 = c[1]; Value T6_62247 = c[2]; Value t_62248 = c[3]; Value x_62249 = c[4]; Value y_62250 = c[5]; Value h4_62251 = c[6]; Value c2_62252 = c[7]; Value t128858 = c[8]; if (t128858.undef()) t128858 = G.WARM8_1517; Value on13_62253 = t128858; 
return ({ const Value t128859 = B13_62246; ({ const Value t128860[] = {t_62248, x_62249, y_62250, h4_62251, ({ const Value t128861 = K2_62245; ({ const Value t128862[] = {(less(get(get(K2_62245, NM(192), SITE(88147)), NM(224), SITE(88148)), Value(0.01), 1) ? ({ const Value t128863 = K2_62245; ({ const Value t128864[] = {({ const Value t128865 = T6_62247; ({ const Value t128866[] = {c2_62252}; invoke(t128865, NM(832), SITE(88142), t128866, uint32_t(1)); }); }), on13_62253, Value((0.85 * num(get(get(K2_62245, NM(192), SITE(88143)), NM(224), SITE(88144)))))}; invoke(t128863, NM(264), SITE(88145), t128864, uint32_t(3)); }); }) : ({ const Value t128867 = T6_62247; ({ const Value t128868[] = {c2_62252}; invoke(t128867, NM(832), SITE(88146), t128868, uint32_t(1)); }); })), Value(0.97)}; invoke(t128861, NM(263), SITE(88149), t128862, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t128859, NM(39), SITE(88150), t128860, uint32_t(7)); }); });
}
// function 41644
static Sleeper g9732(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_62928 = c.fn->held_()[0]; Value S37_62929 = c[0]; 
Value n3_62930 = ({ const Value t131250 = S37_62929; ({ const Value t131251[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t131250, NM(1090), SITE(89900), t131251, uint32_t(3)); }); }); Value t_62931 = ({ const Value t131252[] = {S37_62929}; call(G.table3_1587, undefined, t131252, uint32_t(1)); }); Value l_62932 = Value(array()); Value c2_62933 = ({ const Value t131253 = S37_62929; ({ const Value t131254[] = {TX(1650), Value((num(get(S37_62929, NM(7), SITE(89901))) - 1.8)), get(S37_62929, NM(139), SITE(89902)), made(SHAPE(267), {({ const Value t131255 = S37_62929; ({ const Value t131256[] = {TX(1319), TX(1181), TX(156)}; invoke(t131255, NM(1090), SITE(89903), t131256, uint32_t(3)); }); })})}; invoke(t131253, NM(719), SITE(89904), t131254, uint32_t(4)); }); });
(void)({ const bool t131258 = ({ const bool t131257 = true; set(c2_62933, NM(1120), Value(t131257), SITE(89905)); t131257; }); set(t_62931, NM(1120), Value(t131258), SITE(89906)); t131258; });
{ double i_62936 = 0.0;
for (; less(Value(i_62936), n3_62930, 0); (i_62936 = (i_62936 + 1.0))) {
{
Value a2_62937 = ({ const Value t131260 = S37_62929; ({ const Value t131261[] = {({ const Value t131262 = S37_62929; ({ const Value t131263[] = {({ const Value t131264 = get(o_62928, NM(731), SITE(89907)); truthy(t131264) ? t131264 : listed({TX(1023), TX(1246), TX(1303), TX(1072), TX(40), TX(1022)}); })}; invoke(t131262, NM(1090), SITE(89908), t131263, uint32_t(1)); }); }), TX(13)}; invoke(t131260, NM(1091), SITE(89909), t131261, uint32_t(2)); }); });
(void)({ const Value t131265 = a2_62937; const Value t131267 = get(t131265, NM(7), SITE(89910)); const double t131268 = (num(t131267) - (i_62936 * 0.9)); set(t131265, NM(7), Value(t131268), SITE(89911)); t131268; });
(void)({ const Value t131269 = l_62932; ({ const Value t131270[] = {a2_62937}; invoke(t131269, NM(2), SITE(89912), t131270, uint32_t(1)); }); });
}
} }
Value X_62934 = listed({Value((-1.05)), Value(1.05), Value((-0.5)), Value(0.5)});
(void)(co_await Each{({ const Value t131271 = S37_62929; ({ Arr* t131272 = array(1); spread(t131272, ({ const Value t131273 = l_62932; ({ const Value t131274[] = {Value(function(w9733, "", 2, {S37_62929, X_62934}, 2))}; invoke(t131273, NM(16), SITE(89913), t131274, uint32_t(1)); }); })); const Value t131272r = invoke(t131271, NM(300), SITE(89914), t131272->a, uint32_t(t131272->n)); keep(t131272); t131272r; }); })});
(void)(co_await Each{({ const Value t131275 = element(l_62932, 0.0); ({ const Value t131276[] = {TX(216), Value(2.4)}; invoke(t131275, NM(1093), SITE(89915), t131276, uint32_t(2)); }); })});
(void)({ const bool t131278 = ({ const bool t131277 = false; set(c2_62933, NM(1120), Value(t131277), SITE(89916)); t131277; }); set(t_62931, NM(1120), Value(t131278), SITE(89917)); t131278; });
Value seats3_62935 = ({ const Value t131279 = l_62932; ({ const Value t131280[] = {Value(function(w9734, "", 2, {X_62934, S37_62929}, 2))}; invoke(t131279, NM(16), SITE(89918), t131280, uint32_t(1)); }); });
{ double r_62942 = 0.0;
for (; ({ double t131284 = r_62942; less(Value(t131284), ({ const Value t131282 = S37_62929; ({ const Value t131283[] = {Value(4.0), Value(5.0), Value(7.0)}; invoke(t131282, NM(1090), SITE(89919), t131283, uint32_t(3)); }); }), 0); }); (r_62942 = (r_62942 + 1.0))) {
{
(void)(co_await Each{({ const Value t131285 = S37_62929; ({ Arr* t131286 = array(1); spread(t131286, ({ const Value t131287 = l_62932; ({ const Value t131288[] = {Value(function(w9735, "", 1, {S37_62929, o_62928}, 2))}; invoke(t131287, NM(16), SITE(89920), t131288, uint32_t(1)); }); })); const Value t131286r = invoke(t131285, NM(300), SITE(89921), t131286->a, uint32_t(t131286->n)); keep(t131286); t131286r; }); })});
if (truthy(({ const Value t131289 = S37_62929; ({ const Value t131290[] = {Value(0.35)}; invoke(t131289, NM(254), SITE(89922), t131290, uint32_t(1)); }); }))) {
(void)({ const Value t131291 = S37_62929; ({ const Value t131292[] = {({ const Value t131293 = S37_62929; ({ const Value t131294[] = {TX(1084), TX(1392), TX(1316)}; invoke(t131293, NM(1090), SITE(89923), t131294, uint32_t(3)); }); }), Value((-22.0)), element(l_62932, 0.0)}; invoke(t131291, NM(1075), SITE(89924), t131292, uint32_t(3)); }); });
}
if (truthy(({ const Value t131295 = S37_62929; ({ const Value t131296[] = {Value(0.12)}; invoke(t131295, NM(254), SITE(89925), t131296, uint32_t(1)); }); }))) {
(void)({ const Value t131297 = S37_62929; ({ const Value t131298[] = {TX(1295), Value((-24.0)), element(l_62932, 0.0)}; invoke(t131297, NM(1075), SITE(89926), t131298, uint32_t(3)); }); });
}
if (truthy(({ const Value t131301 = get(o_62928, NM(771), SITE(89927)); !truthy(t131301) ? t131301 : ({ const Value t131299 = S37_62929; ({ const Value t131300[] = {Value(0.3)}; invoke(t131299, NM(254), SITE(89928), t131300, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t131302 = o_62928; ({ const Value t131303[] = {S37_62929, l_62932}; invoke(t131302, NM(771), SITE(89929), t131303, uint32_t(2)); }); })});
}
}
} }
(void)({ const Value t131304 = l_62932; ({ const Value t131305[] = {Value(function(w9736, "", 1, {}, 2))}; invoke(t131304, NM(21), SITE(89930), t131305, uint32_t(1)); }); });
(void)({ const Value t131306 = seats3_62935; ({ const Value t131307[] = {Value(function(w9737, "", 1, {}, 2))}; invoke(t131306, NM(21), SITE(89931), t131307, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t131308 = S37_62929; ({ Arr* t131309 = array(2); t131309->push(({ const Value t131310 = element(l_62932, 0.0); ({ const Value t131311[] = {TX(216), Value(3.0)}; invoke(t131310, NM(1093), SITE(89932), t131311, uint32_t(2)); }); })); spread(t131309, ({ const Value t131314 = ({ const Value t131312 = l_62932; ({ const Value t131313[] = {Value(1.0)}; invoke(t131312, NM(232), SITE(89933), t131313, uint32_t(1)); }); }); ({ const Value t131315[] = {Value(function(w9738, "", 1, {S37_62929}, 2))}; invoke(t131314, NM(16), SITE(89934), t131315, uint32_t(1)); }); })); const Value t131309r = invoke(t131308, NM(300), SITE(89935), t131309->a, uint32_t(t131309->n)); keep(t131309); t131309r; }); })});
(void)({ const bool t131317 = ({ const bool t131316 = true; set(c2_62933, NM(1097), Value(t131316), SITE(89936)); t131316; }); set(t_62931, NM(1097), Value(t131317), SITE(89937)); t131317; });
(void)(co_await Each{({ const Value t131318 = S37_62929; ({ Arr* t131319 = array(1); spread(t131319, ({ const Value t131320 = l_62932; ({ const Value t131321[] = {Value(function(w9739, "", 1, {}, 2))}; invoke(t131320, NM(16), SITE(89938), t131321, uint32_t(1)); }); })); const Value t131319r = invoke(t131318, NM(300), SITE(89939), t131319->a, uint32_t(t131319->n)); keep(t131319); t131319r; }); })});
co_return undefined;
}
Value w9732(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9732(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// constructor 48899
Value w10113(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_64441 = c[0]; 
(void)({ const Value t136136 = w_64441; set(self, NM(4), t136136, SITE(93569)); t136136; });
(void)({ const Value t136137 = Value(array()); set(self, NM(204), t136137, SITE(93570)); t136137; });
(void)({ const double t136138 = 0.0; set(self, NM(146), Value(t136138), SITE(93571)); t136138; });
(void)({ const Value t136139 = Value(array()); set(self, NM(1250), t136139, SITE(93572)); t136139; });
(void)({ const double t136140 = 2.0; set(self, NM(1030), Value(t136140), SITE(93573)); t136140; });
(void)({ const Value t136141 = Value(array()); set(self, NM(1449), t136141, SITE(93574)); t136141; });
return self;
}
// plate 50504
Value w10229(const Call& c) { Globals& G = *now_; (void)c;      
return G.plate3_1932;
}
// function 50747
Value w10292(const Call& c) { (void)c;   const Value a2_64912 = c.fn->held_()[0]; const double m3_64914 = num(c.fn->held_()[1]); const Value b_64913 = c.fn->held_()[2];  Value i_64915 = c[0]; 
return Value((less(a2_64912, add(get(i_64915, NM(78), SITE(94682)), Value(m3_64914)), 0) && less(b_64913, Value((num(get(i_64915, NM(78), SITE(94683))) - m3_64914)), 1)));
}
// function 51645
Value w10402(const Call& c) { Globals& G = *now_; (void)c;   const Value lean5_65733 = c.fn->held_()[0]; const Value s2_65731 = c.fn->held_()[1]; const Value ph_65729 = c.fn->held_()[2]; const Value s22_65732 = c.fn->held_()[3]; const Value W9_65727 = c.fn->held_()[4];  Value x_65734 = c[0]; Value y_65735 = c[1]; 
double X_65736 = (num(x_65734) - (num(lean5_65733) * (num(y_65735) - 0.5))); Value m3_65737 = ({ const Value t138758[] = {add(Value((X_65736 * 0.55)), s2_65731), Value(({ double t138759 = (num(y_65735) * 0.8); (t138759 + (num(ph_65729) * 0.05)); }))}; call(G.fb_1746, undefined, t138758, uint32_t(2)); }); Value f3_65738 = ({ const Value t138760[] = {add(Value((X_65736 * 1.6)), s22_65732), Value(({ double t138761 = (num(y_65735) * 2.6); (t138761 + (num(ph_65729) * 0.08)); }))}; call(G.fb_1746, undefined, t138760, uint32_t(2)); }); Value g_65739 = ({ const Value t138762[] = {add(Value((X_65736 * 4.2)), s2_65731), Value((num(y_65735) * 5.5))}; call(G.fb_1746, undefined, t138762, uint32_t(2)); }); double u_65740 = (((num(x_65734) / num(W9_65727)) - 0.5) * 2.0); double v_65741 = ((num(y_65735) - 0.48) * 2.0);
(void)(G.A_1748 = ({ const Value t138763[] = {Value(({ double t138765 = ({ double t138764 = (((0.62 - ((0.62 * u_65740) * u_65740)) - ((0.95 * v_65741) * v_65741)) + (1.05 * num(m3_65737))); (t138764 + (0.55 * num(f3_65738))); }); (t138765 + (0.22 * num(g_65739))); })), Value(0.16), Value(0.95)}; call(G.ease_263, undefined, t138763, uint32_t(3)); }));
(void)(G.H2_1749 = Value(({ double t138766 = (0.1 * num(m3_65737)); (t138766 + (0.05 * num(f3_65738))); })));
(void)(G.O_1750 = Value(((0.42 - (0.25 * v_65741)) + (0.3 * num(f3_65738)))));
return undefined;
}
// frac2 55007
Value w10613(const Call& c) { (void)c;     Value x_66905 = c[0]; 
return Value((num(x_66905) - std::floor(num(x_66905))));
}
// ease5 55935
Value w10678(const Call& c) { Globals& G = *now_; (void)c;     Value u_67780 = c[0]; 
(void)(u_67780 = ({ const Value t143774[] = {u_67780}; call(G.clamp8_1880, undefined, t143774, uint32_t(1)); }));
return Value(({ double t143776 = ({ Value t143775 = u_67780; (num(t143775) * num(u_67780)); }); (t143776 * (3.0 - (2.0 * num(u_67780)))); }));
}
// o 56061
Value w10692(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_67829 = c[0]; Value b_67830 = c[1]; Value r_67831 = c[2]; Value f3_67832 = c[3]; Value t143869 = c[4]; if (t143869.undef()) t143869 = Value(1.0); Value s2_67833 = t143869; Value lw_67834 = c[5]; 
Value x_67835 = get(self, NM(7), SITE(99195));
(void)({ const Value t143870 = x_67835; invoke(t143870, NM(180), SITE(99196), nullptr, uint32_t(0)); });
(void)({ const Value t143871 = x_67835; ({ const Value t143872[] = {a2_67829, b_67830, r_67831, Value(0.0), Value(G.TAU29_1879)}; invoke(t143871, NM(196), SITE(99197), t143872, uint32_t(5)); }); });
if (truthy(f3_67832)) {
{
(void)({ const Value t143873 = f3_67832; set(x_67835, NM(27), t143873, SITE(99198)); t143873; });
(void)({ const Value t143874 = x_67835; invoke(t143874, NM(182), SITE(99199), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t143875 = self; ({ const Value t143876[] = {s2_67833, lw_67834}; invoke(t143875, NM(269), SITE(99200), t143876, uint32_t(2)); }); });
return undefined;
}
// d 56087
Value w10695(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_67852 = c[0]; Value f3_67853 = c[1]; Value t143890 = c[2]; if (t143890.undef()) t143890 = Value(1.0); Value s2_67854 = t143890; Value lw_67855 = c[3]; 
Value x_67856 = get(self, NM(7), SITE(99211)); Value q2_67857 = ({ const Value t143891[] = {d_67852}; call(G.P22_1886, undefined, t143891, uint32_t(1)); });
if (truthy(f3_67853)) {
{
(void)({ const Value t143892 = f3_67853; set(x_67856, NM(27), t143892, SITE(99212)); t143892; });
(void)({ const Value t143893 = x_67856; ({ const Value t143894[] = {q2_67857}; invoke(t143893, NM(182), SITE(99213), t143894, uint32_t(1)); }); });
}
}
if (truthy(s2_67854)) {
{
(void)({ const Value t143895 = (equal(s2_67854, Value(1.0)) ? G.INK4_1883 : s2_67854); set(x_67856, NM(179), t143895, SITE(99214)); t143895; });
(void)({ const Value t143898 = ({ const Value t143896 = self; ({ const Value t143897[] = {lw_67855}; invoke(t143896, NM(4), SITE(99215), t143897, uint32_t(1)); }); }); set(x_67856, NM(183), t143898, SITE(99216)); t143898; });
(void)({ const Value t143899 = x_67856; ({ const Value t143900[] = {q2_67857}; invoke(t143899, NM(184), SITE(99217), t143900, uint32_t(1)); }); });
}
}
return undefined;
}
// creeper 56234
Value w10715(const Call& c) { (void)c;     Value p_67939 = c[0]; 
for (Walk t144077(listed({Value(0.1), Value(0.5), Value(0.92)})); t144077.next();) { Value a2_67940 = t144077.now();
(void)({ const Value t144078 = p_67939; ({ const Value t144079[] = {a2_67940, Value(0.028), Value(0.028), TX(552)}; invoke(t144078, NM(143), SITE(99331), t144079, uint32_t(4)); }); });
}
(void)({ const Value t144080 = p_67939; ({ const Value t144081[] = {Value(0.0), Value(0.055), Value(1.02), Value(0.035), TX(7363), Value(1.0), Value(0.015)}; invoke(t144080, NM(158), SITE(99332), t144081, uint32_t(7)); }); });
(void)({ const Value t144082 = p_67939; ({ const Value t144083[] = {Value(0.02), Value(0.09), Value(0.22), Value(0.045), TX(4394), Value(1.0), Value(0.02)}; invoke(t144082, NM(158), SITE(99333), t144083, uint32_t(7)); }); });
return undefined;
}
// function 56440
Value w10729(const Call& c) { Globals& G = *now_; (void)c;     Value p3_67994 = c[0]; 
{ double n3_67995 = 0.0;
for (; (n3_67995 < 4.0); (n3_67995 = (n3_67995 + 1.0))) {
(void)({ const Value t144259 = p3_67994; ({ const Value t144260[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t144261 = n3_67995; (t144261 * G.TAU29_1879); }) / 4.0)) * 0.11)), Value((std::sin((({ double t144262 = n3_67995; (t144262 * G.TAU29_1879); }) / 4.0)) * 0.11))})}), TX(1739), Value(0.02)}; invoke(t144259, NM(204), SITE(99422), t144260, uint32_t(3)); }); });
} }
return undefined;
}
// function 56606
Value w10746(const Call& c) { Globals& G = *now_; (void)c;     Value p2_68057 = c[0]; 
{ double n3_68058 = 0.0;
for (; (n3_68058 < 4.0); (n3_68058 = (n3_68058 + 1.0))) {
(void)({ const Value t144528 = p2_68057; ({ const Value t144529[] = {Value(0.0), Value(0.0), Value(function(w10747, "", 1, {}, 2)), Value((({ double t144530 = n3_68058; (t144530 * G.TAU29_1879); }) / 4.0))}; invoke(t144528, NM(419), SITE(99567), t144529, uint32_t(4)); }); });
} }
return undefined;
}
// function 56747
Value w10770(const Call& c) { Globals& G = *now_; (void)c;     Value p2_68141 = c[0]; 
return ({ const Value t144773[] = {p2_68141, made(SHAPE(1003), {TX(4183)})}; call(G.mug_1923, undefined, t144773, uint32_t(2)); });
}
// warbird 56975
Value w10803(const Call& c) { (void)c;     Value p_68200 = c[0]; Value G21_68201 = c[1]; Value t144899 = c[2]; if (t144899.undef()) t144899 = Value(0.0); Value pitch_68202 = t144899; Value t144900 = c[3]; if (t144900.undef()) t144900 = Value(0.0); Value j_68203 = t144900; Value t144901 = c[4]; if (t144901.undef()) t144901 = Value(object()); Value o_68204 = t144901; 
return ({ const Value t144902 = p_68200; ({ const Value t144903[] = {Value(0.0), get(G21_68201, NM(158), SITE(99768)), Value(function(w10804, "", 1, {G21_68201, j_68203, o_68204}, 2)), pitch_68202}; invoke(t144902, NM(419), SITE(99769), t144903, uint32_t(4)); }); });
}
// S6 59036
Value w10917(const Call& c) { (void)c;     Value u_68778 = c[0]; 
return Value(({ double t146007 = (num(u_68778) * num(u_68778)); (t146007 * (3.0 - (2.0 * num(u_68778)))); }));
}
// alive 59201
Value w10934(const Call& c) { (void)c;     Value K2_68824 = c[0]; Value P15_68825 = c[1]; Value f3_68826 = c[2]; 
if (truthy(get(K2_68824, NM(539), SITE(100543)))) {
(void)({ const Value t146135 = get(K2_68824, NM(539), SITE(100544)); ({ const Value t146136[] = {f3_68826}; invoke(t146135, NM(2), SITE(100545), t146136, uint32_t(1)); }); });
} else {
(void)({ const Value t146137[] = {K2_68824, P15_68825}; call(f3_68826, undefined, t146137, uint32_t(2)); });
}
return undefined;
}
// washing 60192
Value w11005(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_69269 = c[0]; Value X12_69270 = c[1]; Value d_69271 = c[2]; Value y_69272 = c[3]; Value t146975 = c[4]; if (t146975.undef()) t146975 = Value(0.0); Value y02_69273 = t146975; 
for (Walk t146976(listed({X02_69269, X12_69270})); t146976.next();) { Value X_69277 = t146976.now();
(void)({ const Value t146977 = self; ({ const Value t146978[] = {X_69277, d_69271, y02_69273, add(y_69272, Value(0.06)), Value(0.06), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t146977, NM(498), SITE(101037), t146978, uint32_t(6)); }); });
}
(void)({ const Value t146979 = self; ({ const Value t146980[] = {X02_69269, y_69272, d_69271, X12_69270, Value((num(y_69272) - 0.04)), d_69271, Value(0.02), get(G.C2_2107, NM(224), SITE(101038))}; invoke(t146979, NM(778), SITE(101039), t146980, uint32_t(8)); }); });
Value x_69274 = add(X02_69269, Value(0.15)); double i_69275 = 0.0;
Value l_69276 = listed({listed({Value(156.0), Value(72.0), Value(56.0)}), listed({Value(206.0), Value(200.0), Value(184.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(190.0), Value(150.0), Value(66.0)}), listed({Value(78.0), Value(112.0), Value(76.0)}), listed({Value(116.0), Value(50.0), Value(64.0)})});
while (({ Value t146981 = x_69274; less(t146981, Value((num(X12_69270) - 0.3)), 0); })) {
{
double w_69278 = ((Jmod(i_69275, 3.0) == 1.0) ? 1.0 : 0.5); double h4_69279 = ((Jmod(i_69275, 3.0) == 1.0) ? 1.15 : 0.62); Value c2_69280 = element(l_69276, Jmod((Jmod((i_69275 + Jround(num(X02_69269))), 6.0) + 6.0), 6.0));
if (less(add(x_69274, Value(w_69278)), X12_69270, 1)) {
break;
}
(void)({ const Value t146982 = self; ({ const Value t146983[] = {listed({listed({x_69274, Value(({ double t146984 = (num(y_69272) - h4_69279); (t146984 - (0.03 * double(i32(i_69275) & i32(1.0)))); })), Value((num(d_69271) - 0.04))}), listed({add(x_69274, Value(w_69278)), Value(({ double t146985 = (num(y_69272) - h4_69279); (t146985 + (0.04 * double(i32(i_69275) & i32(1.0)))); })), add(d_69271, Value(0.03))}), listed({add(x_69274, Value(w_69278)), y_69272, d_69271}), listed({x_69274, y_69272, d_69271})}), c2_69280}; invoke(t146982, NM(838), SITE(101040), t146983, uint32_t(2)); }); });
if (!(Jmod(i_69275, 3.0) == 1.0)) {
for (Walk t146986(listed({Value((-0.12)), Value(w_69278)})); t146986.next();) { Value e_69281 = t146986.now();
(void)({ const Value t146987 = self; ({ const Value t146988[] = {add(x_69274, e_69281), add(add(x_69274, e_69281), Value(0.12)), Value((num(y_69272) - 0.3)), Value((num(y_69272) - 0.04)), d_69271, ({ const Value t146989[] = {c2_69280, Value(0.92)}; call(G.dim_2106, undefined, t146989, uint32_t(2)); })}; invoke(t146987, NM(367), SITE(101041), t146988, uint32_t(6)); }); });
}
}
(void)(x_69274 = add(x_69274, Value((w_69278 + 0.28))));
(i_69275 = (i_69275 + 1.0));
}
}
return undefined;
}
// up 60702
Value w11065(const Call& c) { (void)c;      
return TX(7628);
}
// function 61206
Value w11089(const Call& c) { (void)c;   const Value K2_69815 = c.fn->held_()[0]; const Value SHEET4_69823 = c.fn->held_()[1];  Value q2_69859 = c[0]; 
return ({ const Value t148675 = K2_69815; ({ const Value t148676[] = {q2_69859, Value(3.2), element(SHEET4_69823, 2.0)}; invoke(t148675, NM(1660), SITE(101838), t148676, uint32_t(3)); }); });
}
// hands 61661
Value w11113(const Call& c) { Globals& G = *now_; (void)c;     Value hour_69962 = c[0]; 
double min12_69963 = std::floor(((num(add(hour_69962, Value(G.FAST2_2125))) * 60.0) + 0.000001)); double h4_69964 = ((Jmod((Jmod((min12_69963 / 720.0), 1.0) + 1.0), 1.0) * 2.0) * M_PI); double m3_69965 = ((Jmod((Jmod((min12_69963 / 60.0), 1.0) + 1.0), 1.0) * 2.0) * M_PI);
return listed({f11114(h4_69964, 0.52, 0.085), f11114(m3_69965, 0.84, 0.055)});
}
// function 62539
Value w11142(const Call& c) { (void)c;     Value r_70149 = c[0]; 
return get(r_70149, NM(497), SITE(102260));
}
// tan 62632
Value w11148(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_70194 = c.fn->held_()[0]; const Value H6_70209 = c.fn->held_()[1];  Value q2_70213 = c[0]; 
return Value(((num(({ const Value t149586 = self; ({ const Value t149587[] = {get(i_70194, NM(78), SITE(102399)), q2_70213}; invoke(t149586, NM(54), SITE(102400), t149587, uint32_t(2)); }); })) - num(H6_70209)) / num(q2_70213)));
}
// fir 62716
Value w11156(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70268 = c[0]; 
Value l_70269 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.015)), Value(0.08)})}); double n3_70270 = (4.0 + double(i32((num(({ const Value t149678[] = {s2_70268, Value(1.0)}; call(G.hash_264, undefined, t149678, uint32_t(2)); })) * 2.0)) | i32(0.0))); double w_70271 = (0.15 + (0.07 * num(({ const Value t149679[] = {s2_70268, Value(2.0)}; call(G.hash_264, undefined, t149679, uint32_t(2)); }))));
{ double i_70272 = 0.0;
for (; (i_70272 < n3_70270); (i_70272 = (i_70272 + 1.0))) {
{
double y_70273 = (0.08 + ((0.92 * i_70272) / n3_70270)); double q2_70274 = ({ double t149682 = (w_70271 * (1.0 - (i_70272 / n3_70270))); (t149682 * (0.9 + (0.25 * num(({ const Value t149681[] = {s2_70268, Value(i_70272), Value(3.0)}; call(G.hash_264, undefined, t149681, uint32_t(3)); }))))); });
(void)({ const Value t149683 = l_70269; ({ const Value t149684[] = {listed({Value((-q2_70274)), Value(y_70273)}), listed({Value(((-q2_70274) * 0.52)), Value((y_70273 + (0.55 / n3_70270)))})}; invoke(t149683, NM(2), SITE(102465), t149684, uint32_t(2)); }); });
}
} }
(void)({ const Value t149685 = l_70269; ({ const Value t149686[] = {listed({Value(0.0), Value(1.0)})}; invoke(t149685, NM(2), SITE(102466), t149686, uint32_t(1)); }); });
{ double i_70275 = (n3_70270 - 1.0);
for (; (i_70275 >= 0.0); (i_70275 = (i_70275 - 1.0))) {
{
double y_70276 = (0.08 + ((0.92 * i_70275) / n3_70270)); double q2_70277 = ({ double t149689 = (w_70271 * (1.0 - (i_70275 / n3_70270))); (t149689 * (0.9 + (0.25 * num(({ const Value t149688[] = {s2_70268, Value(i_70275), Value(4.0)}; call(G.hash_264, undefined, t149688, uint32_t(3)); }))))); });
(void)({ const Value t149690 = l_70269; ({ const Value t149691[] = {listed({Value((q2_70277 * 0.52)), Value((y_70276 + (0.55 / n3_70270)))}), listed({Value(q2_70277), Value(y_70276)})}; invoke(t149690, NM(2), SITE(102467), t149691, uint32_t(2)); }); });
}
} }
(void)({ const Value t149692 = l_70269; ({ const Value t149693[] = {listed({Value(0.015), Value(0.08)}), listed({Value(0.015), Value(0.0)})}; invoke(t149692, NM(2), SITE(102468), t149693, uint32_t(2)); }); });
(void)({ const Value t149694 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.013)), Value(0.085)}), listed({Value(0.013), Value(0.085)}), listed({Value(0.015), Value(0.0)})}); set(l_70269, NM(230), t149694, SITE(102469)); t149694; });
return l_70269;
}
// firBig 62731
Value w11157(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70278 = c[0]; 
Value l_70279 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.014)), Value(0.06)})}); Value R5_70280 = Value(array()); double n3_70281 = (8.0 + double(i32((num(({ const Value t149695[] = {s2_70278, Value(1.0)}; call(G.hash_264, undefined, t149695, uint32_t(2)); })) * 3.0)) | i32(0.0))); double w_70282 = (0.17 + (0.06 * num(({ const Value t149696[] = {s2_70278, Value(2.0)}; call(G.hash_264, undefined, t149696, uint32_t(2)); }))));
(void)({ const Value t149697 = Value(array()); set(l_70279, NM(273), t149697, SITE(102470)); t149697; });
{ double i_70288 = 0.0;
for (; (i_70288 < n3_70281); (i_70288 = (i_70288 + 1.0))) {
{
const Value t149699 = listOf(f11158(i_70288, 3.0, n3_70281, w_70282, s2_70278)); Value q2_70289 = element(t149699, 0.0); Value y_70290 = element(t149699, 1.0); double g_70291 = (0.93 / n3_70281);
(void)({ const Value t149700 = l_70279; ({ const Value t149701[] = {listed({Value(((-num(q2_70289)) * 0.9)), add(y_70290, Value(0.012))}), listed({Value((-num(q2_70289))), Value((num(y_70290) - 0.006))}), listed({Value(((-num(q2_70289)) * 0.62)), add(y_70290, Value((g_70291 * 0.34)))}), listed({Value(((-num(q2_70289)) * 0.44)), add(y_70290, Value((g_70291 * 0.62)))})}; invoke(t149700, NM(2), SITE(102471), t149701, uint32_t(4)); }); });
if (truthy(i_70288)) {
(void)({ const Value t149702 = get(l_70279, NM(273), SITE(102472)); ({ const Value t149703[] = {listed({listed({Value(((-num(q2_70289)) * 0.98)), add(y_70290, Value(0.002))}), listed({Value(((-num(q2_70289)) * 0.6)), add(y_70290, Value((g_70291 * 0.36)))}), listed({Value(((-num(q2_70289)) * 0.12)), add(y_70290, Value((g_70291 * 0.5)))}), listed({Value(((-num(q2_70289)) * 0.3)), add(y_70290, Value((g_70291 * 0.16)))})})}; invoke(t149702, NM(2), SITE(102473), t149703, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t149704 = l_70279; ({ const Value t149705[] = {listed({Value(0.0), Value(1.0)})}; invoke(t149704, NM(2), SITE(102474), t149705, uint32_t(1)); }); });
{ double i_70292 = (n3_70281 - 1.0);
for (; (i_70292 >= 0.0); (i_70292 = (i_70292 - 1.0))) {
{
const Value t149707 = listOf(f11158(i_70292, 4.0, n3_70281, w_70282, s2_70278)); Value q2_70293 = element(t149707, 0.0); Value y_70294 = element(t149707, 1.0); double g_70295 = (0.93 / n3_70281);
(void)({ const Value t149708 = l_70279; ({ const Value t149709[] = {listed({Value((num(q2_70293) * 0.44)), add(y_70294, Value((g_70295 * 0.62)))}), listed({Value((num(q2_70293) * 0.62)), add(y_70294, Value((g_70295 * 0.34)))}), listed({q2_70293, Value((num(y_70294) - 0.006))}), listed({Value((num(q2_70293) * 0.9)), add(y_70294, Value(0.012))})}; invoke(t149708, NM(2), SITE(102475), t149709, uint32_t(4)); }); });
if (truthy(i_70292)) {
(void)({ const Value t149710 = get(l_70279, NM(273), SITE(102476)); ({ const Value t149711[] = {listed({listed({Value((num(q2_70293) * 0.98)), add(y_70294, Value(0.002))}), listed({Value((num(q2_70293) * 0.6)), add(y_70294, Value((g_70295 * 0.36)))}), listed({Value((num(q2_70293) * 0.06)), add(y_70294, Value((g_70295 * 0.5)))}), listed({Value((num(q2_70293) * 0.34)), add(y_70294, Value((g_70295 * 0.16)))})})}; invoke(t149710, NM(2), SITE(102477), t149711, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t149712 = l_70279; ({ const Value t149713[] = {listed({Value(0.014), Value(0.06)}), listed({Value(0.016), Value(0.0)})}; invoke(t149712, NM(2), SITE(102478), t149713, uint32_t(2)); }); });
(void)({ const Value t149714 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.013)), Value(0.066)}), listed({Value(0.013), Value(0.066)}), listed({Value(0.016), Value(0.0)})}); set(l_70279, NM(230), t149714, SITE(102479)); t149714; });
(void)({ R5_70280; undefined; });
return l_70279;
}
// paddle 68479
Value w11262(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71034 = c[0]; Value i_71035 = c[1]; Value T6_71036 = c[2]; 
for (Walk t151614(listed({Value(0.0), Value(1.0)})); t151614.next();) { Value e_71037 = t151614.now();
{
(void)({ const Value t151615 = get(K2_71034, NM(160), SITE(103577)); invoke(t151615, NM(35), SITE(103578), nullptr, uint32_t(0)); });
(void)({ const Value t151616 = G.sights3_722; ({ const Value t151617[] = {K2_71034, i_71035, ({ Obj* t151618 = object(2); copyInto(t151618, T6_71036); t151618->put(NM(158), Value(function(w11263, "r", 1, {T6_71036, e_71037}, 2))); Value{t151618}; })}; invoke(t151616, NM(3219), SITE(103579), t151617, uint32_t(3)); }); });
(void)({ const Value t151619 = get(K2_71034, NM(160), SITE(103580)); invoke(t151619, NM(40), SITE(103581), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lake2 68905
Value w11324(const Call& c) { (void)c;     Value V5_71285 = c[0]; Value low9_71286 = c[1]; Value more8_71287 = c[2]; Value soft9_71288 = c[3]; 
return Value(function(w11325, "", 6, {V5_71285, soft9_71288, low9_71286, more8_71287}, 2));
}
// function 68993
Value w11344(const Call& c) { (void)c;     Value R5_71391 = c[0]; 
return Value((truthy(get(R5_71391, NM(3099), SITE(104132))) ? 1.0 : 0.0));
}
// function 69267
Value w11369(const Call& c) { Globals& G = *now_; (void)c;     const Value t152679 = listOf(c[0]); Value k_71517 = element(t152679, 0.0); Value f3_71518 = element(t152679, 1.0); 
return listed({k_71517, (truthy(({ const Value t152681 = G.FLOAT_2304; ({ const Value t152682[] = {k_71517}; invoke(t152681, NM(306), SITE(104244), t152682, uint32_t(1)); }); })) ? f3_71518 : ({ const Value t152680[] = {f3_71518}; call(G.ashore_2305, undefined, t152680, uint32_t(1)); }))});
}
// species 69317
Value w11383(const Call& c) { Globals& G = *now_; (void)c;     Value r_71546 = c[0]; Value d_71547 = c[1]; Value H6_71548 = c[2]; 
return (less(r_71546, Value(0.5), 0) ? listed({TX(91), Value(8.0), Value(16.0)}) : (less(r_71546, Value(0.74), 0) ? (less(H6_71548, add(get(G.LEVEL4_2280, NM(1618), SITE(104283)), Value(110.0)), 1) ? listed({TX(119), Value(12.0), Value(22.0)}) : listed({TX(7766), Value(11.0), Value(19.0)})) : (less(r_71546, Value(0.84), 0) ? (less(H6_71548, add(get(G.LEVEL4_2280, NM(1618), SITE(104284)), Value(110.0)), 1) ? listed({TX(91), Value(7.0), Value(13.0)}) : listed({TX(120), Value(10.0), Value(16.0)})) : listed({TX(97), Value(1.2), Value(3.0)}))));
}
// Y 70461
double f11492(Value b_71975, Value y_71967, Value m3_71968) { 
return (num(y_71967) - (num(b_71975) * num(m3_71968)));
}
Value w11492(const Call& c) { (void)c; const Value y_71967 = c.fn->held_()[0]; const Value m3_71968 = c.fn->held_()[1]; return Value(f11492(c[0], y_71967, m3_71968)); }
// col 71526
Value f11567(Value q3_72440, Value K2_72428, Value i_72429, Value L5_72433, Value g_72436) { 
return ({ const Value t154995 = K2_72428; ({ const Value t154996[] = {({ const Value t154997 = K2_72428; ({ const Value t154998[] = {({ const Value t154999 = K2_72428; ({ const Value t155000[] = {get(i_72429, NM(139), SITE(105612)), ({ const Value t155001 = K2_72428; ({ const Value t155002[] = {({ const Value t155003 = L5_72433; ({ const Value t155004[] = {q3_72440}; invoke(t155003, NM(297), SITE(105613), t155004, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.4 * num(g_72436)))}; invoke(t155001, NM(264), SITE(105614), t155002, uint32_t(3)); }); })}; invoke(t154999, NM(313), SITE(105615), t155000, uint32_t(2)); }); }), get(L5_72433, NM(79), SITE(105616)), Value((0.3 * (1.0 - num(get(L5_72433, NM(293), SITE(105617))))))}; invoke(t154997, NM(264), SITE(105618), t154998, uint32_t(3)); }); })}; invoke(t154995, NM(263), SITE(105619), t154996, uint32_t(1)); }); });
}
// locals 71811
Value w11612(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72662 = c[0]; Value q2_72663 = c[1]; Value T6_72664 = c[2]; 
bool talk3_72665 = less(({ const Value t155643 = T6_72664; ({ const Value t155644[] = {Value(1.0)}; invoke(t155643, NM(158), SITE(106099), t155644, uint32_t(1)); }); }), Value(0.5), 0);
if (talk3_72665) {
{
{ double j_72666 = 0.0;
for (; ({ double t155648 = j_72666; (t155648 < (2.0 + double(i32((num(({ const Value t155646 = T6_72664; ({ const Value t155647[] = {Value(2.0)}; invoke(t155646, NM(158), SITE(106100), t155647, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_72666 = (j_72666 + 1.0))) {
(void)({ const Value t155649 = K2_72662; ({ const Value t155650[] = {({ Value t155651 = get(q2_72663, NM(78), SITE(106101)); add(t155651, Value((j_72666 * 1.3))); }), get(q2_72663, NM(139), SITE(106102)), ({ Obj* t155652 = object(6); copyInto(t155652, ({ const Value t155653 = K2_72662; ({ const Value t155654[] = {({ Value t155655 = get(q2_72663, NM(141), SITE(106103)); add(t155655, Value((j_72666 * 5.0))); })}; invoke(t155653, NM(379), SITE(106104), t155654, uint32_t(1)); }); })); t155652->put(NM(104), Value((less(({ const Value t155656 = T6_72664; ({ const Value t155657[] = {Value((10.0 + j_72666))}; invoke(t155656, NM(158), SITE(106105), t155657, uint32_t(1)); }); }), Value(0.75), 0) ? 2.0 : 0.0))); t155652->put(NM(105), ({ Value t155659 = G.HATS2_2397; element(t155659, Jmod(num(({ Value t155658 = get(q2_72663, NM(141), SITE(106106)); add(t155658, Value(j_72666)); })), 4.0)); })); t155652->put(NM(144), (((j_72666 == 1.0) && (std::sin((num(get(K2_72662, NM(154), SITE(106107))) * 0.7)) > 0.7)) ? TX(1317) : TX(70))); t155652->put(NM(58), ((j_72666 == 0.0) ? TX(977) : ({ 0.0; undefined; }))); t155652->put(NM(145), Value((truthy(j_72666) ? (-1.0) : 1.0))); Value{t155652}; })}; invoke(t155649, NM(157), SITE(106108), t155650, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t155660 = K2_72662; ({ const Value t155661[] = {q2_72663, Value(26.0), Value(1.1), ({ const Value t155662[] = {K2_72662, Value(Jmod(num(get(q2_72663, NM(141), SITE(106109))), 73.0))}; call(G.cowboy_2398, undefined, t155662, uint32_t(2)); }), (less(({ const Value t155663 = T6_72664; ({ const Value t155664[] = {Value(3.0)}; invoke(t155663, NM(158), SITE(106110), t155664, uint32_t(1)); }); }), Value(0.5), 0) ? TX(869) : null), (less(({ const Value t155668 = T6_72664; ({ const Value t155669[] = {Value(4.0)}; invoke(t155668, NM(158), SITE(106113), t155669, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Obj* t155665 = object(1); copyInto(t155665, ({ const Value t155666 = K2_72662; ({ const Value t155667[] = {add(get(q2_72663, NM(141), SITE(106111)), Value(3.0))}; invoke(t155666, NM(379), SITE(106112), t155667, uint32_t(1)); }); })); Value{t155665}; }) : null)}; invoke(t155660, NM(1585), SITE(106114), t155661, uint32_t(6)); }); });
}
return undefined;
}
// tamarisk 72380
Value w11682(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t156454[] = {Value(6.0), G.feather_2434}; call(G.set5_2426, undefined, t156454, uint32_t(2)); });
}
// runs2 72394
Value w11686(const Call& c) { (void)c;     Value N9_73032 = c[0]; Value on13_73033 = c[1]; Value f3_73034 = c[2]; 
double a2_73035 = (-1.0);
{ double i_73036 = 0.0;
for (; less(Value(i_73036), N9_73032, 2); (i_73036 = (i_73036 + 1.0))) {
{
Value q2_73037 = ({ const bool t156460 = less(Value(i_73036), N9_73032, 0); !t156460 ? Value(t156460) : ({ const Value t156459[] = {Value(i_73036)}; call(on13_73033, undefined, t156459, uint32_t(1)); }); });
if (truthy(({ const Value t156461 = q2_73037; !truthy(t156461) ? t156461 : Value((a2_73035 < 0.0)); }))) {
(void)(a2_73035 = i_73036);
}
if (truthy(({ const Value t156462 = q2_73037; truthy(t156462) ? t156462 : Value((a2_73035 < 0.0)); }))) {
continue;
}
if ((({ double t156463 = i_73036; (t156463 - a2_73035); }) > 2.0)) {
(void)({ const Value t156464[] = {Value(a2_73035), Value((i_73036 - 1.0))}; call(f3_73034, undefined, t156464, uint32_t(2)); });
}
(void)(a2_73035 = (-1.0));
}
} }
return undefined;
}
// over9 72638
Value w11687(const Call& c) { (void)c;     Value first4_73038 = c[0]; Value water5_73039 = c[1]; 
return Value(function(w11688, "", 9, {first4_73038, water5_73039}, 2));
}
// snowy5 73158
Value w11727(const Call& c) { Globals& G = *now_; (void)c;     Value e_73184 = c[0]; 
return ({ const bool t156724 = less(get(e_73184, NM(358), SITE(106742)), Value(0.4), 1); !t156724 ? Value(t156724) : ({ const Value t156723[] = {e_73184}; call(G.day4_2469, undefined, t156723, uint32_t(1)); }); });
}
// species 73196
Value w11733(const Call& c) { (void)c;     Value r_73199 = c[0]; 
return (less(r_73199, Value(0.7), 0) ? listed({TX(1955), Value(0.3), Value(0.8)}) : listed({TX(1974), Value(0.3), Value(0.7)}));
}
// function 73720
Value w11757(const Call& c) { (void)c;   const Value K2_73259 = c.fn->held_()[0]; const Value k_73260 = c.fn->held_()[1];  Value X_73261 = c[0]; 
return ({ const Value t156829 = get(K2_73259, NM(150), SITE(106783)); ({ const Value t156830[] = {X_73261, Value(function(w11758, "", 1, {k_73260}, 2))}; invoke(t156829, NM(329), SITE(106784), t156830, uint32_t(2)); }); });
}
// function 75257
Value w11887(const Call& c) { (void)c;     Value a2_74039 = c[0]; 
return listed({listed({Value((num(a2_74039) - 18.0)), Value((53.0 - ((num(a2_74039) - 10.0) * 0.3)))}), listed({a2_74039, Value((-6.0))})});
}
// function 75516
Value w11915(const Call& c) { (void)c;   const double a2_74215 = num(c.fn->held_()[0]); const Value h4_74217 = c.fn->held_()[1]; const double w_74216 = num(c.fn->held_()[2]);  Value __74218 = c[0]; Value k_74219 = c[1]; 
return listed({listed({Value(a2_74215), Value(((num(k_74219) * num(h4_74217)) / 6.0))}), listed({Value((a2_74215 + w_74216)), Value(((num(k_74219) * num(h4_74217)) / 6.0))})});
}
// boulders 75827
Value w11958(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74442 = c[0]; Value q2_74443 = c[1]; Value T6_74444 = c[2]; 
Value P15_74445 = f139(K2_74442, T6_74444, undefined); double n3_74446 = (3.0 + double(i32((num(({ const Value t159908 = T6_74444; ({ const Value t159909[] = {Value(1.0)}; invoke(t159908, NM(158), SITE(108682), t159909, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value g_74447 = ({ Value t159911; t159911 = ({ const Value t159912 = get(K2_74442, NM(58), SITE(108683)); if (t159912.none()) goto L159910; get(t159912, NM(3246), SITE(108684)); }); L159910: t159911; }); Value c2_74448 = (truthy(g_74447) ? listed({Value(206.0), Value(172.0), Value(140.0)}) : ({ const Value t159913 = K2_74442; ({ const Value t159914[] = {({ const Value t159915 = get(K2_74442, NM(192), SITE(108685)); ({ const Value t159916[] = {({ const Value t159921 = ({ Value t159918; t159918 = ({ const Value t159920 = ({ Value t159919 = get(K2_74442, NM(400), SITE(108686)); element(t159919, get(get(K2_74442, NM(151), SITE(108687)), NM(404), SITE(108688))); }); if (t159920.none()) goto L159917; get(t159920, NM(365), SITE(108689)); }); L159917: t159918; }); truthy(t159921) ? t159921 : listed({Value(190.0), Value(150.0), Value(120.0)}); })}; invoke(t159915, NM(297), SITE(108690), t159916, uint32_t(1)); }); }), Value(0.2)}; invoke(t159913, NM(310), SITE(108691), t159914, uint32_t(2)); }); }));
(void)({ const Value t159922 = T6_74444; ({ const Value t159923[] = {get(T6_74444, NM(7), SITE(108692)), get(T6_74444, NM(8), SITE(108693)), Value(3.4)}; invoke(t159922, NM(341), SITE(108694), t159923, uint32_t(3)); }); });
{ double e_74449 = 0.0;
for (; (e_74449 < n3_74446); (e_74449 = (e_74449 + 1.0))) {
(void)({ const Value t159925[] = {P15_74445, ({ double t159928 = (((e_74449 - (n3_74446 / 2.0)) + 0.5) * 2.0); add(Value(t159928), ({ const Value t159926 = T6_74444; ({ const Value t159927[] = {Value((e_74449 + 3.0))}; invoke(t159926, NM(158), SITE(108695), t159927, uint32_t(1)); }); })); }), Value((truthy(Jmod(e_74449, 2.0)) ? (-0.2) : (-0.15))), Value((1.6 + (1.8 * num(({ const Value t159929 = T6_74444; ({ const Value t159930[] = {Value((e_74449 + 9.0))}; invoke(t159929, NM(158), SITE(108696), t159930, uint32_t(1)); }); }))))), Value((1.1 + (1.5 * num(({ const Value t159931 = T6_74444; ({ const Value t159932[] = {Value((e_74449 + 15.0))}; invoke(t159931, NM(158), SITE(108697), t159932, uint32_t(1)); }); }))))), ({ Value t159933 = get(q2_74443, NM(141), SITE(108698)); add(t159933, Value(e_74449)); }), c2_74448}; call(G.rockOf_2548, undefined, t159925, uint32_t(7)); });
} }
(void)({ const Value t159934[] = {P15_74445, Value(0.3), Value((1.0 + (0.4 * num(({ const Value t159935 = T6_74444; ({ const Value t159936[] = {Value(30.0)}; invoke(t159935, NM(158), SITE(108699), t159936, uint32_t(1)); }); }))))), Value(1.7), Value(1.2), add(get(q2_74443, NM(141), SITE(108700)), Value(40.0)), c2_74448}; call(G.rockOf_2548, undefined, t159934, uint32_t(7)); });
return undefined;
}
// goldcar 76119
Value w11989(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74615 = c[0]; Value q2_74616 = c[1]; Value T6_74617 = c[2]; 
Value P15_74618 = f139(K2_74615, T6_74617, made(SHAPE(260), {Value((less(({ const Value t160297 = T6_74617; ({ const Value t160298[] = {Value(1.0)}; invoke(t160297, NM(158), SITE(108928), t160298, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t160299 = T6_74617; ({ const Value t160300[] = {get(T6_74617, NM(7), SITE(108929)), get(T6_74617, NM(8), SITE(108930)), Value(2.4)}; invoke(t160299, NM(341), SITE(108931), t160300, uint32_t(3)); }); });
(void)({ const Value t160301 = P15_74618; ({ const Value t160302[] = {listed({listed({Value((-2.3)), Value(0.28)}), listed({Value((-2.35)), Value(0.8)}), listed({Value((-1.6)), Value(0.95)}), listed({Value((-0.9)), Value(1.16)}), listed({Value(0.1), Value(1.14)}), listed({Value(1.2), Value(0.72)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.3), Value(0.28)})}), listed({Value(214.0), Value(170.0), Value(70.0)})}; invoke(t160301, NM(275), SITE(108932), t160302, uint32_t(2)); }); });
(void)({ const Value t160303 = P15_74618; ({ const Value t160304[] = {listed({listed({Value((-1.0)), Value(1.0)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(0.05), Value(1.08)}), listed({Value(0.7), Value(0.84)})}), listed({Value(50.0), Value(54.0), Value(60.0)})}; invoke(t160303, NM(275), SITE(108933), t160304, uint32_t(2)); }); });
for (Walk t160305(listed({Value((-1.4)), Value(1.4)})); t160305.next();) { Value a2_74619 = t160305.now();
(void)({ const Value t160306 = P15_74618; ({ const Value t160307[] = {a2_74619, Value(0.34), Value(0.34), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t160306, NM(262), SITE(108934), t160307, uint32_t(4)); }); });
}
{ double e_74620 = 0.0;
for (; (e_74620 < 5.0); (e_74620 = (e_74620 + 1.0))) {
(void)({ const Value t160309[] = {K2_74615, q2_74616, Value(((e_74620 < 3.0) ? ((-4.4) + (e_74620 * 0.8)) : (1.2 + (e_74620 * 0.8)))), made(SHAPE(1894), {Value(((e_74620 < 3.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_74620) & i32(1.0))) ? TX(978) : ({ 0.0; undefined; })), ((e_74620 == 2.0) ? TX(68) : ({ 0.0; undefined; }))}), Value(e_74620)}; call(G.one4_2537, undefined, t160309, uint32_t(5)); });
} }
return undefined;
}
// h4 78206
Value f12167(double n4_75615, Value s2_75608) { Globals& G = *now_; 
return ({ const Value t162804[] = {s2_75608, Value(n4_75615)}; call(G.hash_264, undefined, t162804, uint32_t(2)); });
}
// mopane 78402
Value w12215(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t163063[] = {Value(6.0), G.mopane_2603}; call(G.set6_2586, undefined, t163063, uint32_t(2)); });
}
// aloe 78402
Value w12219(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t163069[] = {Value(6.0), G.aloe_2607}; call(G.set6_2586, undefined, t163069, uint32_t(2)); });
}
// window2 78431
Value w12225(const Call& c) { Globals& G = *now_; (void)c;     Value K2_75850 = c[0]; Value P15_75851 = c[1]; Value x_75852 = c[2]; Value y_75853 = c[3]; Value w_75854 = c[4]; Value h4_75855 = c[5]; Value col_75856 = c[6]; Value s2_75857 = c[7]; Value lit8_75858 = c[8]; Value line10_75859 = c[9]; 
(void)({ const Value t163083 = P15_75851; ({ const Value t163084[] = {x_75852, y_75853, w_75854, h4_75855, col_75856, line10_75859}; invoke(t163083, NM(113), SITE(110499), t163084, uint32_t(6)); }); });
double a2_75860 = (less(lit8_75858, Value(0.0), 1) ? (num(lit8_75858) * num(({ const Value t163085 = get(K2_75850, NM(192), SITE(110500)); ({ const Value t163086[] = {({ const Value t163087[] = {s2_75857, Value(773.0)}; call(G.hash_264, undefined, t163087, uint32_t(2)); }), ({ const Value t163088[] = {s2_75857, Value(774.0)}; call(G.hash_264, undefined, t163088, uint32_t(2)); })}; invoke(t163085, NM(299), SITE(110501), t163086, uint32_t(2)); }); }))) : 0.0);
if ((a2_75860 > 0.01)) {
(void)({ const Value t163089 = P15_75851; ({ const Value t163090[] = {x_75852, y_75853, w_75854, h4_75855, ({ const Value t163091 = K2_75850; ({ const Value t163092[] = {G.WARM12_2619, Value((0.92 * a2_75860))}; invoke(t163091, NM(263), SITE(110502), t163092, uint32_t(2)); }); }), Value(false)}; invoke(t163089, NM(113), SITE(110503), t163090, uint32_t(6)); }); });
}
return undefined;
}
// spot 78443
Value w12227(const Call& c) { Globals& G = *now_; (void)c;     Value K2_75864 = c[0]; Value X_75865 = c[1]; Value z_75866 = c[2]; Value t163100 = c[3]; if (t163100.undef()) t163100 = get(K2_75864, NM(269), SITE(110509)); Value ink2_75867 = t163100; Value t163101 = c[4]; if (t163101.undef()) t163101 = Value(1.0); Value dir_75868 = t163101; Value y_75869 = c[5]; 
return ({ const Value t163102[] = {K2_75864, ({ const Value t163103 = K2_75864; ({ const Value t163104[] = {X_75865, z_75866}; invoke(t163103, NM(323), SITE(110510), t163104, uint32_t(2)); }); }), ({ const Value t163106 = y_75869; !t163106.none() ? t163106 : ({ const Value t163105[] = {K2_75864, X_75865, z_75866}; call(G.floor5_2623, undefined, t163105, uint32_t(3)); }); }), Value(({ Value t163107 = get(K2_75864, NM(202), SITE(110511)); (num(t163107) / num(add(z_75866, get(K2_75864, NM(314), SITE(110512))))); })), ink2_75867, dir_75868}; call(G.pen4_2359, undefined, t163102, uint32_t(6)); });
}
// some 78671
Value w12238(const Call& c) { (void)c;     Value T6_75929 = c[0]; Value n3_75930 = c[1]; Value a2_75931 = c[2]; Value b_75932 = c[3]; 
return Value(double(i32(num(add(a2_75931, Value(({ Value t163218 = ({ const Value t163216 = T6_75929; ({ const Value t163217[] = {n3_75930}; invoke(t163216, NM(158), SITE(110560), t163217, uint32_t(1)); }); }); (num(t163218) * ((num(b_75932) - num(a2_75931)) + 0.99)); }))))) | i32(0.0)));
}
// springboks 78866
Value w12286(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76109 = c[0]; Value q2_76110 = c[1]; Value T6_76111 = c[2]; 
Value n3_76112 = ({ const Value t163471[] = {T6_76111, Value(1.0), Value(5.0), Value(12.0)}; call(G.some_2631, undefined, t163471, uint32_t(4)); });
(void)f2924(K2_76109, q2_76110, T6_76111, TX(8356), n3_76112, 28.0, undefined);
double t_76113 = Jmod(num(({ double t163474 = (num(get(K2_76109, NM(154), SITE(110718))) * 0.045); add(Value(t163474), ({ const Value t163472 = T6_76111; ({ const Value t163473[] = {Value(3.0)}; invoke(t163472, NM(158), SITE(110719), t163473, uint32_t(1)); }); })); })), 1.0);
if ((t_76113 < 0.3)) {
{ double j_76114 = 0.0;
for (; (j_76114 < 3.0); (j_76114 = (j_76114 + 1.0))) {
{
double d_76115 = (less(({ const Value t163476 = T6_76111; ({ const Value t163477[] = {Value(4.0)}; invoke(t163476, NM(158), SITE(110720), t163477, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double a2_76116 = (((t_76113 / 0.3) * 60.0) + (j_76114 * (-3.6))); double h4_76117 = std::fabs(std::sin(({ double t163478 = (num(get(K2_76109, NM(154), SITE(110721))) * 3.6); (t163478 + j_76114); })));
if (((a2_76116 > 0.0) && (a2_76116 < 52.0))) {
(void)({ const Value t163479 = K2_76109; ({ const Value t163480[] = {TX(8356), add(get(q2_76110, NM(78), SITE(110722)), Value((d_76115 * (a2_76116 - 26.0)))), Value((num(get(q2_76110, NM(139), SITE(110723))) - 1.0)), made(SHAPE(1952), {Value(d_76115), Value((1.5 * h4_76117)), ({ 0.0; undefined; })})}; invoke(t163479, NM(1114), SITE(110724), t163480, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// each 79005
Value w12309(const Call& c) { Globals& G = *now_; (void)c;     Value j_76235 = c[0]; Value r_76236 = c[1]; 
return made(SHAPE(1959), {Value((less(({ const Value t163830[] = {Value(12.0)}; call(r_76236, undefined, t163830, uint32_t(1)); }), Value(0.7), 0) ? (1.0 + double(i32((num(({ const Value t163829[] = {Value(13.0)}; call(r_76236, undefined, t163829, uint32_t(1)); })) * 3.0)) | i32(0.0))) : 0.0)), ({ 0.0; undefined; }), ({ Value t163833 = G.COATS3_2646; element(t163833, double(i32(({ Value t163832 = ({ const Value t163831[] = {Value(14.0)}; call(r_76236, undefined, t163831, uint32_t(1)); }); (num(t163832) * num(lengthOf(G.COATS3_2646, SITE(110944)))); })) | i32(0.0))); })});
}
// q2 79963
Value f12415(double n3_76857, Value i_76846, Box* e_76849) { Globals& G = *now_; 
return ({ const Value t165857[] = {get(i_76846, NM(137), SITE(112325)), Value((870.0 + n3_76857)), e_76849->v}; call(G.hash_264, undefined, t165857, uint32_t(3)); });
}
// function 79991
Value w12418(const Call& c) { (void)c;   const Value K2_76866 = c.fn->held_()[0]; const Value i_76867 = c.fn->held_()[1];   
(void)({ const Value t165912 = K2_76866; ({ const Value t165913[] = {TX(8355), add(get(i_76867, NM(78), SITE(112357)), Value(4.0)), Value((num(get(i_76867, NM(139), SITE(112358))) - 2.0)), made(SHAPE(1948), {Value((-1.0)), get(K2_76866, NM(154), SITE(112359))})}; invoke(t165912, NM(1114), SITE(112360), t165913, uint32_t(4)); }); });
return undefined;
}
// function 80486
Value w12436(const Call& c) { (void)c;     Value a2_76976 = c[0]; 
return listed({listed({a2_76976, Value(0.0)}), listed({a2_76976, Value(2.4)})});
}
// oranges 81039
Value w12519(const Call& c) { Globals& G = *now_; (void)c;     Value S37_77250 = c[0]; 
const Value t167037 = S37_77250; needObject(t167037); Value P15_77251 = get(t167037, NM(832), SITE(113039)); Value mat5_77252 = get(t167037, NM(270), SITE(113040));
(void)({ const Value t167038 = P15_77251; ({ const Value t167039[] = {Value((-1.7)), Value(0.55), Value(3.2), Value(0.4), ({ const Value t167040[] = {listed({Value(112.0), Value(142.0), Value(120.0)})}; call(mat5_77252, undefined, t167040, uint32_t(1)); })}; invoke(t167038, NM(113), SITE(113041), t167039, uint32_t(5)); }); });
for (Walk t167041(listed({Value((-1.1)), Value(0.9)})); t167041.next();) { Value a2_77253 = t167041.now();
{
(void)({ const Value t167042 = P15_77251; ({ const Value t167043[] = {a2_77253, Value(0.36), Value(0.36), get(S37_77250, NM(269), SITE(113042)), Value(false)}; invoke(t167042, NM(262), SITE(113043), t167043, uint32_t(5)); }); });
(void)({ const Value t167044 = P15_77251; ({ const Value t167045[] = {a2_77253, Value(0.36), Value(0.28), ({ const Value t167046[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(mat5_77252, undefined, t167046, uint32_t(1)); }), Value(false)}; invoke(t167044, NM(262), SITE(113044), t167045, uint32_t(5)); }); });
}
}
(void)({ const Value t167047 = P15_77251; ({ const Value t167048[] = {listed({listed({listed({Value(1.5), Value(0.8)}), listed({Value(2.3), Value(0.95)})})}), get(S37_77250, NM(823), SITE(113045)), get(S37_77250, NM(717), SITE(113046))}; invoke(t167047, NM(276), SITE(113047), t167048, uint32_t(3)); }); });
(void)({ const Value t167049 = S37_77250; ({ const Value t167050[] = {Value(function(w12520, "", 0, {S37_77250}, 2))}; invoke(t167049, NM(594), SITE(113048), t167050, uint32_t(1)); }); });
(void)({ const Value t167051[] = {S37_77250, listed({Value((-0.6))})}; call(G.buyers_2686, undefined, t167051, uint32_t(2)); });
(void)({ const Value t167052[] = {S37_77250, Value(0.0), ({ const Value t167053 = S37_77250; ({ const Value t167054[] = {G.CLOTHS_2671, Value(2.0)}; invoke(t167053, NM(1090), SITE(113049), t167054, uint32_t(2)); }); }), made(SHAPE(291), {Value(2.5)})}; call(G.sunshade_7326, undefined, t167052, uint32_t(4)); });
(void)({ const Value t167055 = S37_77250; ({ const Value t167056[] = {Value(0.0), Value(2.0)}; invoke(t167055, NM(1653), SITE(113050), t167056, uint32_t(2)); }); });
return undefined;
}
// function 82466
Value w12637(const Call& c) { (void)c;   const double a2_77850 = num(c.fn->held_()[0]);  Value y_77851 = c[0]; 
return listed({listed({Value(((a2_77850 - 4.1) + (num(y_77851) * 0.12))), y_77851}), listed({Value(a2_77850), Value((num(y_77851) - 0.4))}), listed({Value(((a2_77850 + 4.1) - (num(y_77851) * 0.12))), y_77851})});
}
// function 82735
Value w12653(const Call& c) { (void)c;     Value a2_78043 = c[0]; 
return listed({a2_78043, Value(5.8)});
}
// kmstone 83106
Value w12681(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78297 = c[0]; Value q2_78298 = c[1]; Value T6_78299 = c[2]; 
const Value t169891 = T6_78299; needObject(t169891); Value m3_78300 = get(t169891, NM(265), SITE(114780)); Value P15_78301 = ({ const Value t169892[] = {K2_78297, get(T6_78299, NM(7), SITE(114781)), get(T6_78299, NM(8), SITE(114782)), m3_78300, get(T6_78299, NM(269), SITE(114783))}; call(G.pen5_2707, undefined, t169892, uint32_t(5)); }); Value f3_78302 = get(T6_78299, NM(182), SITE(114784)); double km_78303 = (1.0 + Jmod(std::fabs(Jround((num(get(q2_78298, NM(78), SITE(114785))) / 1000.0))), 98.0));
(void)({ const Value t169893 = T6_78299; ({ const Value t169894[] = {get(T6_78299, NM(7), SITE(114786)), get(T6_78299, NM(8), SITE(114787)), Value(0.4)}; invoke(t169893, NM(341), SITE(114788), t169894, uint32_t(3)); }); });
(void)({ const double t169895 = 1.0; set(get(K2_78297, NM(160), SITE(114789)), NM(183), Value(t169895), SITE(114790)); t169895; });
(void)({ const Value t169896 = P15_78301; ({ const Value t169897[] = {listed({listed({Value((-0.32)), Value(0.0)}), listed({Value((-0.32)), Value(0.72)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.72)}), listed({Value(0.32), Value(0.0)})}), ({ const Value t169898[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; call(f3_78302, undefined, t169898, uint32_t(1)); })}; invoke(t169896, NM(522), SITE(114791), t169897, uint32_t(2)); }); });
(void)({ const Value t169899 = P15_78301; ({ const Value t169900[] = {listed({listed({Value((-0.32)), Value(0.68)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.68)})}), ({ const Value t169901[] = {listed({Value(190.0), Value(56.0), Value(46.0)})}; call(f3_78302, undefined, t169901, uint32_t(1)); })}; invoke(t169899, NM(522), SITE(114792), t169900, uint32_t(2)); }); });
(void)({ const Value t169902 = P15_78301; ({ const Value t169903[] = {Value(toStr(Value(km_78303))), Value(0.0), Value(0.3), Value(0.32), ({ const Value t169904 = K2_78297; ({ const Value t169905[] = {G.BLACK12_2699, Value(0.8)}; invoke(t169904, NM(263), SITE(114793), t169905, uint32_t(2)); }); })}; invoke(t169902, NM(39), SITE(114794), t169903, uint32_t(5)); }); });
if (less(({ const Value t169906 = T6_78299; ({ const Value t169907[] = {Value(1.0)}; invoke(t169906, NM(158), SITE(114795), t169907, uint32_t(1)); }); }), Value(0.5), 0)) {
{ double e_78304 = 0.0;
for (; (e_78304 < 5.0); (e_78304 = (e_78304 + 1.0))) {
{
double a2_78305 = (0.34 + (e_78304 * 0.07)); double h4_78306 = (0.16 + (0.2 * num(({ const Value t169909[] = {get(q2_78298, NM(141), SITE(114796)), Value(e_78304)}; call(G.hash_264, undefined, t169909, uint32_t(2)); })))); double s2_78307 = ((e_78304 - 2.0) * 0.05);
(void)({ const Value t169910 = P15_78301; ({ const Value t169911[] = {listed({listed({Value((a2_78305 - 0.025)), Value(0.0)}), listed({Value((a2_78305 + s2_78307)), Value(h4_78306)}), listed({Value((a2_78305 + 0.025)), Value(0.0)})}), ({ const Value t169912[] = {listed({Value(110.0), Value(131.0), Value(79.0)})}; call(f3_78302, undefined, t169912, uint32_t(1)); }), Value(false)}; invoke(t169910, NM(275), SITE(114797), t169911, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// ducks 83221
Value w12692(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78408 = c[0]; Value q2_78409 = c[1]; Value T6_78410 = c[2]; 
double n3_78411 = 22.0; double u_78412 = (Jmod(({ double t170141 = (num(get(K2_78408, NM(154), SITE(114954))) * 0.35); (t170141 + (30.0 * num(({ const Value t170139 = T6_78410; ({ const Value t170140[] = {Value(2.0)}; invoke(t170139, NM(158), SITE(114955), t170140, uint32_t(1)); }); })))); }), 30.0) - 15.0); double dir_78413 = (less(({ const Value t170142 = T6_78410; ({ const Value t170143[] = {Value(1.0)}; invoke(t170142, NM(158), SITE(114956), t170143, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_78414 = add(get(q2_78409, NM(78), SITE(114957)), Value((dir_78413 * (u_78412 - 7.0)))); const Value t170145 = listOf(({ const Value t170144[] = {K2_78408, X_78414, get(q2_78409, NM(139), SITE(114958))}; call(G.foot4_2754, undefined, t170144, uint32_t(3)); })); Value x_78415 = element(t170145, 0.0); Value y_78416 = element(t170145, 1.0); Value m3_78417 = element(t170145, 2.0);
{ double j_78418 = 0.0;
for (; (j_78418 < n3_78411); (j_78418 = (j_78418 + 1.0))) {
(void)({ const Value t170147 = K2_78408; ({ const Value t170148[] = {TX(1388), ({ Value t170151 = get(q2_78409, NM(78), SITE(114959)); add(t170151, Value((dir_78413 * (u_78412 + ((num(({ const Value t170149 = T6_78410; ({ const Value t170150[] = {Value((3.0 + j_78418))}; invoke(t170149, NM(158), SITE(114960), t170150, uint32_t(1)); }); })) - 0.5) * 9.0))))); }), Value(({ Value t170153 = get(q2_78409, NM(139), SITE(114961)); (num(t170153) - (1.6 * num(({ const Value t170152[] = {get(q2_78409, NM(141), SITE(114962)), Value(j_78418), Value(7.0)}; call(G.hash_264, undefined, t170152, uint32_t(3)); })))); })), made(SHAPE(1826), {Value(dir_78413), Value(({ double t170154 = (num(get(K2_78408, NM(154), SITE(114963))) * 7.0); (t170154 + (j_78418 * 1.7)); })), (truthy(Jmod(j_78418, 4.0)) ? TX(8464) : TX(8465))})}; invoke(t170147, NM(1114), SITE(114964), t170148, uint32_t(4)); }); });
} }
(void)({ const Value t170155[] = {K2_78408, X_78414, get(q2_78409, NM(139), SITE(114965)), get(q2_78409, NM(141), SITE(114966)), made(SHAPE(1995), {Value((num(get(K2_78408, NM(154), SITE(114967))) * 2.6)), Value(dir_78413), Value(0.85)})}; call(G.farmer_2756, undefined, t170155, uint32_t(5)); });
(void)({ const Value t170157 = ({ const Value t170156[] = {K2_78408, x_78415, y_78416, m3_78417, get(T6_78410, NM(269), SITE(114968)), Value(dir_78413)}; call(G.pen5_2707, undefined, t170156, uint32_t(6)); }); ({ const Value t170158[] = {listed({listed({listed({Value(0.2), Value(1.0)}), listed({Value(3.4), Value((2.4 + (0.1 * std::sin((num(get(K2_78408, NM(154), SITE(114969))) * 2.0)))))})})}), get(T6_78410, NM(269), SITE(114970)), Value(1.0)}; invoke(t170157, NM(276), SITE(114971), t170158, uint32_t(3)); }); });
return undefined;
}
// teapickers 85398
Value w12823(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79417 = c[0]; Value q2_79418 = c[1]; Value T6_79419 = c[2]; 
double n3_79420 = (5.0 + double(i32((num(({ const Value t173055 = T6_79419; ({ const Value t173056[] = {Value(1.0)}; invoke(t173055, NM(158), SITE(116782), t173056, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_79421 = get(T6_79419, NM(182), SITE(116783)); const Value t173057 = K2_79417; needObject(t173057); Value c2_79422 = get(t173057, NM(160), SITE(116784));
{ double j_79423 = 0.0;
for (; (j_79423 < n3_79420); (j_79423 = (j_79423 + 1.0))) {
{
Value X_79424 = ({ Value t173062 = ({ Value t173059 = get(q2_79418, NM(78), SITE(116785)); add(t173059, Value(((j_79423 - (n3_79420 / 2.0)) * 2.3))); }); add(t173062, Value((0.7 * num(({ const Value t173060 = T6_79419; ({ const Value t173061[] = {Value((3.0 + j_79423))}; invoke(t173060, NM(158), SITE(116786), t173061, uint32_t(1)); }); }))))); }); Value z_79425 = ({ Value t173063 = get(q2_79418, NM(139), SITE(116787)); add(t173063, Value((Jmod(j_79423, 3.0) * 0.9))); });
(void)({ const Value t173064 = K2_79417; ({ const Value t173065[] = {X_79424, z_79425, ({ Obj* t173066 = object(4); copyInto(t173066, ({ const Value t173067 = K2_79417; ({ const Value t173068[] = {Value(({ double t173069 = (num(get(q2_79418, NM(141), SITE(116788))) * 3.0); (t173069 + j_79423); }))}; invoke(t173067, NM(379), SITE(116789), t173068, uint32_t(1)); }); })); t173066->put(NM(144), ((std::sin(({ double t173070 = (num(get(K2_79417, NM(154), SITE(116790))) * 0.3); (t173070 + (j_79423 * 2.0)); })) > 0.8) ? TX(70) : TX(979))); t173066->put(NM(145), Value((truthy(Jmod(j_79423, 4.0)) ? 1.0 : (-1.0)))); t173066->put(NM(164), Value(0.96)); Value{t173066}; })}; invoke(t173064, NM(157), SITE(116791), t173065, uint32_t(3)); }); });
const Value t173072 = listOf(({ const Value t173071[] = {K2_79417, X_79424, z_79425}; call(G.foot4_2754, undefined, t173071, uint32_t(3)); })); Value x_79426 = element(t173072, 0.0); Value y_79427 = element(t173072, 1.0); Value m3_79428 = element(t173072, 2.0); Value P15_79429 = ({ const Value t173073[] = {K2_79417, x_79426, y_79427, m3_79428, get(T6_79419, NM(269), SITE(116792)), Value((truthy(Jmod(j_79423, 4.0)) ? 1.0 : (-1.0)))}; call(G.pen5_2707, undefined, t173073, uint32_t(6)); });
if (less(m3_79428, Value(3.0), 1)) {
{
(void)({ const Value t173074 = P15_79429; ({ const Value t173075[] = {listed({listed({Value((-0.62)), Value(0.82)}), listed({Value((-0.7)), Value(1.42)}), listed({Value((-0.22)), Value(1.42)}), listed({Value((-0.28)), Value(0.82)})}), ({ const Value t173076[] = {listed({Value(184.0), Value(150.0), Value(100.0)})}; call(f3_79421, undefined, t173076, uint32_t(1)); })}; invoke(t173074, NM(275), SITE(116793), t173075, uint32_t(2)); }); });
(void)({ const Value t173077 = P15_79429; ({ const Value t173078[] = {({ const Value t173079[] = {({ Value t173080 = get(q2_79418, NM(141), SITE(116794)); add(t173080, Value(j_79423)); }), Value((-0.45)), Value(1.46), Value(0.27), Value(0.13), Value(9.0), Value(0.3)}; call(G.blob2_2721, undefined, t173079, uint32_t(7)); }), ({ const Value t173081[] = {listed({Value(144.0), Value(168.0), Value(102.0)})}; call(f3_79421, undefined, t173081, uint32_t(1)); })}; invoke(t173077, NM(275), SITE(116795), t173078, uint32_t(2)); }); });
(void)({ const Value t173082[] = {K2_79417, add(x_79426, Value(({ double t173083 = (0.1 * num(m3_79428)); (t173083 * num(get(P15_79429, NM(145), SITE(116796)))); }))), y_79427, m3_79428, Value(1.7), Value(0.27), z_79425}; call(G.cone4_2752, undefined, t173082, uint32_t(7)); });
}
}
}
} }
(void)({ const Value t173084 = c2_79422; invoke(t173084, NM(180), SITE(116797), nullptr, uint32_t(0)); });
for (Walk t173085(listed({listed({Value((-0.5)), Value(0.75)}), listed({Value((-1.1)), Value(0.5)})})); t173085.next();) { const Value t173086 = listOf(t173085.now()); Value dz__79430 = element(t173086, 0.0); Value y02_79431 = element(t173086, 1.0);
{
Value z_79432 = add(get(q2_79418, NM(139), SITE(116798)), dz__79430);
{ double e_79433 = 0.0;
for (; (e_79433 < 30.0); (e_79433 = (e_79433 + 1.0))) {
{
const Value t173093 = listOf(({ const Value t173088[] = {K2_79417, ({ Value t173092 = ({ Value t173089 = get(q2_79418, NM(78), SITE(116799)); add(t173089, Value(((e_79433 - 15.0) * 0.8))); }); add(t173092, Value((0.2 * num(({ const Value t173090 = T6_79419; ({ const Value t173091[] = {Value(e_79433)}; invoke(t173090, NM(158), SITE(116800), t173091, uint32_t(1)); }); }))))); }), z_79432}; call(G.foot4_2754, undefined, t173088, uint32_t(3)); })); Value px3_79434 = element(t173093, 0.0); Value y_79435 = element(t173093, 1.0); Value m3_79436 = element(t173093, 2.0); double h4_79437 = (num(add(y02_79431, Value((0.12 * num(({ const Value t173094 = T6_79419; ({ const Value t173095[] = {Value((e_79433 + 40.0))}; invoke(t173094, NM(158), SITE(116801), t173095, uint32_t(1)); }); })))))) * num(m3_79436));
(void)({ const Value t173096 = c2_79422; ({ const Value t173097[] = {add(px3_79434, Value((0.52 * num(m3_79436)))), Value((num(y_79435) - (h4_79437 * 0.6)))}; invoke(t173096, NM(187), SITE(116802), t173097, uint32_t(2)); }); });
(void)({ const Value t173098 = c2_79422; ({ const Value t173099[] = {px3_79434, Value((num(y_79435) - (h4_79437 * 0.6))), Value((0.52 * num(m3_79436))), Value((h4_79437 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU42_2778)}; invoke(t173098, NM(181), SITE(116803), t173099, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t173101 = ({ const Value t173100[] = {listed({Value(113.0), Value(136.0), Value(80.0)})}; call(f3_79421, undefined, t173100, uint32_t(1)); }); set(c2_79422, NM(27), t173101, SITE(116804)); t173101; });
(void)({ const Value t173102 = c2_79422; invoke(t173102, NM(182), SITE(116805), nullptr, uint32_t(0)); });
return undefined;
}
// w 86321
double f12881(double y_79826) { Globals& G = *now_; 
return ((22.0 - (9.6 * std::sin(((Jmin(1.0, (y_79826 / 74.0)) * M_PI) / 2.0)))) + (3.0 * num(({ const Value t174093[] = {Value(y_79826), Value(74.0), Value(100.0)}; call(G.ease_263, undefined, t174093, uint32_t(3)); }))));
}
// function 86364
Value w12887(const Call& c) { (void)c;     Value __79853 = c[0]; Value e_79854 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_79854) * 2.0)))}), listed({Value((134.0 - (num(e_79854) * 13.0))), Value(15.0)})});
}
// teeth 86738
Value f12924(double a2_80140, Value b_80141, Value y_80142, Value q2_80143, Value P15_80136) { 
{ double x_80144 = a2_80140;
for (; ({ double t175121 = x_80144; (t175121 < (num(b_80141) - 0.5)); }); (void)(x_80144 = (x_80144 + 1.6))) {
(void)({ const Value t175122 = P15_80136; ({ const Value t175123[] = {Value(x_80144), y_80142, Value(0.9), Value(1.0), q2_80143}; invoke(t175122, NM(113), SITE(117987), t175123, uint32_t(5)); }); });
} }
return undefined;
}
// sand2 87199
Value w12989(const Call& c) { Globals& G = *now_; (void)c;     Value X_80532 = c[0]; Value z_80533 = c[1]; Value base11_80534 = c[2]; Value k_80535 = c[3]; Value sd_80536 = c[4]; 
Value n3_80537 = ({ const Value t176054[] = {sd_80536, k_80535, X_80532, z_80533}; call(G.roll2_2864, undefined, t176054, uint32_t(4)); }); double off3_80538 = Jmax(0.0, (num(z_80533) - 45.0)); Value low9_80539 = add(add(base11_80534, Value(((num(({ const Value t176055[] = {Value(off3_80538), Value(10.0), Value(200.0)}; call(G.ease_263, undefined, t176055, uint32_t(3)); })) * 1.2) * num(n3_80537)))), Value((off3_80538 * 0.003)));
if (less(z_80533, Value(420.0), 0)) {
return low9_80539;
}
double w_80540 = ((num(z_80533) * 0.2) + 260.0); double a2_80541 = (1.0 - std::fabs(num(({ const Value t176056[] = {sd_80536, add(k_80535, Value(100.0)), Value((num(X_80532) / w_80540))}; call(G.noise_265, undefined, t176056, uint32_t(3)); })))); double b_80542 = (1.0 - std::fabs(num(({ const Value t176057[] = {sd_80536, add(k_80535, Value(120.0)), Value((num(X_80532) / (w_80540 * 0.42)))}; call(G.noise_265, undefined, t176057, uint32_t(3)); })))); Value on13_80543 = ({ const Value t176058[] = {({ const Value t176059[] = {sd_80536, add(k_80535, Value(160.0)), Value((num(X_80532) / 5200.0))}; call(G.noise_265, undefined, t176059, uint32_t(3)); }), Value((-0.45)), Value(0.1)}; call(G.ease_263, undefined, t176058, uint32_t(3)); }); double tall2_80544 = (less(z_80533, Value(700.0), 0) ? 26.0 : (less(z_80533, Value(1300.0), 0) ? 70.0 : (less(z_80533, Value(2600.0), 0) ? 130.0 : (less(z_80533, Value(5000.0), 0) ? 200.0 : (less(z_80533, Value(9000.0), 0) ? 250.0 : 290.0)))));
return add(low9_80539, Value(({ double t176060 = ((tall2_80544 * num(on13_80543)) * ((0.1 + (0.66 * Jpow(a2_80541, 2.2))) + (((0.26 * b_80542) * b_80542) * a2_80541))); (t176060 * (less(z_80533, Value(20000.0), 1) ? 0.6 : 1.0)); })));
}
// species 87619
Value w13010(const Call& c) { (void)c;     Value r_80570 = c[0]; 
return (less(r_80570, Value(0.3), 0) ? listed({TX(2122), Value(6.0), Value(10.0)}) : (less(r_80570, Value(0.56), 0) ? listed({TX(8530), Value(2.6), Value(4.6)}) : (less(r_80570, Value(0.74), 0) ? listed({TX(8398), Value(9.0), Value(16.0)}) : (less(r_80570, Value(0.9), 0) ? listed({TX(2121), Value(6.0), Value(10.0)}) : listed({TX(97), Value(1.0), Value(2.2)})))));
}
// to2 88404
Value f13036(Value n3_80603, Value dry6_80604, double u_80605, Value l_80601, Value g_80600) { Globals& G = *now_; if (missing(u_80605)) u_80605 = 1.0; 
if (truthy(element(l_80601, n3_80603))) {
(void)({ const Value t176103 = ({ const Value t176102[] = {element(l_80601, n3_80603), dry6_80604, Value(((1.0 - num(g_80600)) * u_80605))}; call(G.rgb6_2856, undefined, t176102, uint32_t(3)); }); put(l_80601, n3_80603, t176103); t176103; });
}
return undefined;
}
// palmetto 89961
Value w13181(const Call& c) { Globals& G = *now_; (void)c;     Value s2_81101 = c[0]; 
Value m3_81102 = Value(array());
{ double i_81103 = 0.0;
for (; (i_81103 < 6.0); (i_81103 = (i_81103 + 1.0))) {
{
Value a2_81104 = ({ Value t177204 = ({ const Value t177202[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_81103 / 5.0))}; call(G.mix3_261, undefined, t177202, uint32_t(3)); }); add(t177204, Value((0.2 * (num(({ const Value t177203[] = {s2_81101, Value(i_81103)}; call(G.hash_264, undefined, t177203, uint32_t(2)); })) - 0.5)))); }); double L5_81105 = (0.5 + (0.24 * num(({ const Value t177205[] = {s2_81101, Value(i_81103), Value(2.0)}; call(G.hash_264, undefined, t177205, uint32_t(3)); })))); double x_81106 = ((std::cos(num(a2_81104)) * L5_81105) * 0.9); double y_81107 = (std::sin(num(a2_81104)) * L5_81105); Value fan3_81108 = listed({listed({Value((x_81106 * 0.9)), Value((y_81107 * 0.9))})});
(void)({ const Value t177206 = m3_81102; ({ const Value t177207[] = {({ const Value t177208[] = {Value(0.0), Value(0.0), Value(x_81106), Value(y_81107), Value(0.012), Value(0.008)}; call(G.stick3_2718, undefined, t177208, uint32_t(6)); })}; invoke(t177206, NM(2), SITE(119193), t177207, uint32_t(1)); }); });
{ double e_81109 = 0.0;
for (; (e_81109 <= 8.0); (e_81109 = (e_81109 + 1.0))) {
{
Value b_81110 = add(a2_81104, Value(((e_81109 - 4.0) * 0.32))); double r_81111 = (truthy(double(i32(e_81109) & i32(1.0))) ? 0.32 : 0.17);
(void)({ const Value t177210 = fan3_81108; ({ const Value t177211[] = {listed({Value((x_81106 + (std::cos(num(b_81110)) * r_81111))), Value(Jmax(0.01, (y_81107 + ((std::sin(num(b_81110)) * r_81111) * 0.9))))})}; invoke(t177210, NM(2), SITE(119194), t177211, uint32_t(1)); }); });
}
} }
(void)({ const Value t177212 = m3_81102; ({ const Value t177213[] = {fan3_81108}; invoke(t177212, NM(2), SITE(119195), t177213, uint32_t(1)); }); });
}
} }
return ({ const Value t177214[] = {m3_81102}; call(G.many3_2717, undefined, t177214, uint32_t(1)); });
}
// function 90307
Value w13203(const Call& c) { (void)c;     Value __81149 = c[0]; Value s2_81150 = c[1]; 
return ({ const Value t177278 = global(NM(175), SITE(119212)); ({ const Value t177279[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w13204, "", 2, {s2_81150}, 2))}; invoke(t177278, NM(131), SITE(119213), t177279, uint32_t(2)); }); });
}
// speedway 91101
Value w13263(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81689 = c[0]; Value i_81690 = c[1]; Value T6_81691 = c[2]; 
const Value t179096 = T6_81691; needObject(t179096); Value r_81692 = get(t179096, NM(158), SITE(120283)); const Value t179097 = K2_81689; needObject(t179097); Value c2_81693 = get(t179097, NM(160), SITE(120284)); Value css12_81694 = get(t179097, NM(263), SITE(120285)); Value L5_81695 = get(t179097, NM(192), SITE(120286)); Value time_81696 = get(t179097, NM(154), SITE(120287)); Value P15_81697 = ({ const Value t179098[] = {K2_81689, i_81690, T6_81691}; call(G.begin_2952, undefined, t179098, uint32_t(3)); }); Value q2_81698 = ({ const Value t179099 = T6_81691; ({ const Value t179100[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t179099, NM(270), SITE(120288), t179100, uint32_t(1)); }); });
(void)({ const Value t179101 = P15_81697; ({ const Value t179102[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-96.0)), Value(26.0)}), listed({Value(96.0), Value(26.0)}), listed({Value(92.0), Value(0.0)})}), q2_81698}; invoke(t179101, NM(275), SITE(120289), t179102, uint32_t(2)); }); });
Value rows5_81699 = Value(array());
{ double e_81700 = 1.0;
for (; (e_81700 < 8.0); (e_81700 = (e_81700 + 1.0))) {
(void)({ const Value t179104 = rows5_81699; ({ const Value t179105[] = {listed({listed({Value(((-92.0) - (e_81700 * 0.5))), Value((e_81700 * 3.2))}), listed({Value((92.0 + (e_81700 * 0.5))), Value((e_81700 * 3.2))})})}; invoke(t179104, NM(2), SITE(120290), t179105, uint32_t(1)); }); });
} }
(void)({ const Value t179106 = P15_81697; ({ const Value t179107[] = {rows5_81699, ({ const Value t179108[] = {get(K2_81689, NM(49), SITE(120291)), Value(0.4)}; call(css12_81694, undefined, t179108, uint32_t(2)); }), Value(0.7)}; invoke(t179106, NM(276), SITE(120292), t179107, uint32_t(3)); }); });
if (less(get(P15_81697, NM(265), SITE(120293)), Value(0.4), 1)) {
{ double e_81701 = 0.0;
for (; (e_81701 < 130.0); (e_81701 = (e_81701 + 1.0))) {
{
(void)({ const Value t179113 = ({ const Value t179110 = T6_81691; ({ const Value t179111[] = {({ Value t179112 = G.SHADE_2948; element(t179112, Jmod(e_81701, 6.0)); })}; invoke(t179110, NM(270), SITE(120294), t179111, uint32_t(1)); }); }); set(c2_81693, NM(27), t179113, SITE(120295)); t179113; });
(void)({ const Value t179114 = c2_81693; ({ const Value t179115[] = {({ const Value t179116 = P15_81697; ({ const Value t179117[] = {Value(((-88.0) + (176.0 * num(({ const Value t179118[] = {Value(e_81701), Value(1.0)}; call(G.hash_264, undefined, t179118, uint32_t(2)); })))))}; invoke(t179116, NM(114), SITE(120296), t179117, uint32_t(1)); }); }), ({ const Value t179119 = P15_81697; ({ const Value t179120[] = {Value((2.0 + (21.0 * num(({ const Value t179121[] = {Value(e_81701), Value(2.0)}; call(G.hash_264, undefined, t179121, uint32_t(2)); })))))}; invoke(t179119, NM(271), SITE(120297), t179120, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t179114, NM(46), SITE(120298), t179115, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t179122 = P15_81697; ({ const Value t179123[] = {Value((-40.0)), Value(26.0), Value(80.0), Value(7.0), ({ const Value t179124 = T6_81691; ({ const Value t179125[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t179124, NM(270), SITE(120299), t179125, uint32_t(1)); }); })}; invoke(t179122, NM(113), SITE(120300), t179123, uint32_t(5)); }); });
(void)({ const Value t179126 = P15_81697; ({ const Value t179127[] = {Value((-38.0)), Value(27.6), Value(76.0), Value(3.4), ({ const Value t179128[] = {K2_81689, ({ const Value t179129[] = {Value(1.0)}; call(r_81692, undefined, t179129, uint32_t(1)); }), listed({Value(190.0), Value(220.0), Value(255.0)})}; call(G.pane3_2706, undefined, t179128, uint32_t(3)); }), Value(false)}; invoke(t179126, NM(113), SITE(120301), t179127, uint32_t(6)); }); });
(void)({ const Value t179130 = P15_81697; ({ const Value t179131[] = {TX(8708), Value(0.0), Value(34.0), Value(5.0), ({ const Value t179132[] = {({ const Value t179133 = K2_81689; ({ const Value t179134[] = {({ const Value t179135 = L5_81695; ({ const Value t179136[] = {listed({Value(180.0), Value(56.0), Value(52.0)})}; invoke(t179135, NM(297), SITE(120302), t179136, uint32_t(1)); }); }), get(L5_81695, NM(79), SITE(120303)), Value(0.05)}; invoke(t179133, NM(264), SITE(120304), t179134, uint32_t(3)); }); })}; call(css12_81694, undefined, t179132, uint32_t(1)); })}; invoke(t179130, NM(39), SITE(120305), t179131, uint32_t(5)); }); });
for (Walk t179137(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t179137.next();) { Value x_81702 = t179137.now();
{
(void)({ const Value t179138 = P15_81697; ({ const Value t179139[] = {listed({listed({listed({x_81702, Value(26.0)}), listed({x_81702, Value(48.0)})})}), ({ const Value t179140 = T6_81691; ({ const Value t179141[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t179140, NM(270), SITE(120306), t179141, uint32_t(1)); }); }), Value(1.1)}; invoke(t179138, NM(276), SITE(120307), t179139, uint32_t(3)); }); });
(void)({ const Value t179142 = P15_81697; ({ const Value t179143[] = {Value((num(x_81702) - 4.0)), Value(47.0), Value(8.0), Value(3.0), ({ const Value t179144 = T6_81691; ({ const Value t179145[] = {listed({Value(190.0), Value(194.0), Value(196.0)})}; invoke(t179144, NM(270), SITE(120308), t179145, uint32_t(1)); }); })}; invoke(t179142, NM(113), SITE(120309), t179143, uint32_t(5)); }); });
if (less(get(L5_81695, NM(224), SITE(120310)), Value(0.02), 1)) {
{
(void)({ const Value t179146[] = {K2_81689, ({ const Value t179147 = P15_81697; ({ const Value t179148[] = {x_81702}; invoke(t179147, NM(114), SITE(120311), t179148, uint32_t(1)); }); }), ({ const Value t179149 = P15_81697; ({ const Value t179150[] = {Value(48.0)}; invoke(t179149, NM(271), SITE(120312), t179150, uint32_t(1)); }); }), Value(((40.0 * num(get(P15_81697, NM(265), SITE(120313)))) + 8.0)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(get(L5_81695, NM(224), SITE(120314)))))}; call(G.glow3_2708, undefined, t179146, uint32_t(6)); });
(void)({ const Value t179152 = ({ const Value t179151[] = {listed({Value(246.0), Value(250.0), Value(255.0)}), get(L5_81695, NM(224), SITE(120315))}; call(css12_81694, undefined, t179151, uint32_t(2)); }); set(c2_81693, NM(27), t179152, SITE(120316)); t179152; });
(void)({ const Value t179153 = c2_81693; ({ const Value t179154[] = {({ const Value t179155 = P15_81697; ({ const Value t179156[] = {Value((num(x_81702) - 3.6))}; invoke(t179155, NM(114), SITE(120317), t179156, uint32_t(1)); }); }), ({ const Value t179157 = P15_81697; ({ const Value t179158[] = {Value(49.4)}; invoke(t179157, NM(271), SITE(120318), t179158, uint32_t(1)); }); }), Value((7.2 * num(get(P15_81697, NM(265), SITE(120319))))), Value((1.8 * num(get(P15_81697, NM(265), SITE(120320)))))}; invoke(t179153, NM(46), SITE(120321), t179154, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t179159 = P15_81697; ({ const Value t179160[] = {Value((-110.0)), Value(0.0), Value(220.0), Value(3.4), ({ const Value t179161 = T6_81691; ({ const Value t179162[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t179161, NM(270), SITE(120322), t179162, uint32_t(1)); }); })}; invoke(t179159, NM(113), SITE(120323), t179160, uint32_t(5)); }); });
{ double e_81703 = 0.0;
for (; (e_81703 < 7.0); (e_81703 = (e_81703 + 1.0))) {
{
double x_81704 = (Jmod(({ double t179169 = ({ double t179167 = ({ double t179165 = (num(time_81696) * (59.0 + (6.0 * num(({ const Value t179164[] = {Value(e_81703), Value(61.0)}; call(G.hash_264, undefined, t179164, uint32_t(2)); }))))); (t179165 + (e_81703 * 17.0)); }); (t179167 + (12.0 * num(({ const Value t179166[] = {Value(e_81703), Value(62.0)}; call(G.hash_264, undefined, t179166, uint32_t(2)); })))); }); (t179169 + (num(({ const Value t179168[] = {Value(3.0)}; call(r_81692, undefined, t179168, uint32_t(1)); })) * 100.0)); }), 260.0) - 130.0);
if ((std::fabs(x_81704) < 108.0)) {
(void)({ const Value t179170 = P15_81697; ({ const Value t179171[] = {listed({listed({Value((x_81704 - 2.4)), Value(3.4)}), listed({Value((x_81704 - 2.0)), Value(4.3)}), listed({Value((x_81704 - 0.6)), Value(5.0)}), listed({Value((x_81704 + 0.9)), Value(4.9)}), listed({Value((x_81704 + 2.4)), Value(4.2)}), listed({Value((x_81704 + 2.6)), Value(3.4)})}), ({ const Value t179172 = T6_81691; ({ const Value t179173[] = {({ Value t179174 = G.SHADE_2948; element(t179174, Jmod(e_81703, 6.0)); })}; invoke(t179172, NM(270), SITE(120324), t179173, uint32_t(1)); }); }), Value(false)}; invoke(t179170, NM(275), SITE(120325), t179171, uint32_t(3)); }); });
}
}
} }
{ double e_81705 = 0.0;
for (; (e_81705 < 8.0); (e_81705 = (e_81705 + 1.0))) {
{
double x_81706 = ((-90.0) + (e_81705 * 25.6));
(void)({ const Value t179176 = P15_81697; ({ const Value t179177[] = {listed({listed({listed({Value(x_81706), Value(33.0)}), listed({Value(x_81706), Value(38.0)})})}), ({ const Value t179178[] = {get(K2_81689, NM(49), SITE(120326)), Value(0.5)}; call(css12_81694, undefined, t179178, uint32_t(2)); }), Value(0.7)}; invoke(t179176, NM(276), SITE(120327), t179177, uint32_t(3)); }); });
(void)({ const Value t179179 = P15_81697; ({ const Value t179180[] = {listed({listed({Value(x_81706), Value(38.0)}), listed({Value((x_81706 + 4.0)), Value((37.4 + (0.5 * std::sin(({ double t179181 = (num(time_81696) * 4.0); (t179181 + e_81705); })))))}), listed({Value(x_81706), Value(35.6)})}), ({ const Value t179182 = T6_81691; ({ const Value t179183[] = {({ Value t179184 = G.SHADE_2948; element(t179184, Jmod(e_81705, 6.0)); })}; invoke(t179182, NM(270), SITE(120328), t179183, uint32_t(1)); }); }), Value(false)}; invoke(t179179, NM(275), SITE(120329), t179180, uint32_t(3)); }); });
}
} }
return undefined;
}
// newstower 92969
Value w13397(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82542 = c[0]; Value i_82543 = c[1]; Value T6_82544 = c[2]; 
Value P15_82545 = ({ const Value t181405[] = {K2_82542, i_82543, T6_82544}; call(G.PT3_3017, undefined, t181405, uint32_t(3)); }); Value mat5_82546 = ({ const Value t181406[] = {K2_82542}; call(G.near6_2704, undefined, t181406, uint32_t(1)); }); Value wall6_82547 = ({ const Value t181407[] = {listed({Value(232.0), Value(206.0), Value(152.0)})}; call(mat5_82546, undefined, t181407, uint32_t(1)); }); Value rim4_82548 = ({ const Value t181408[] = {listed({Value(246.0), Value(236.0), Value(210.0)})}; call(mat5_82546, undefined, t181408, uint32_t(1)); }); Value dk_82549 = listed({Value(84.0), Value(82.0), Value(78.0)});
(void)({ const Value t181409[] = {K2_82542, P15_82545, i_82543, Value((-40.0)), Value(40.0), mat5_82546}; call(G.quay2_3022, undefined, t181409, uint32_t(6)); });
(void)({ const Value t181410 = P15_82545; ({ const Value t181411[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(13.0), wall6_82547}; invoke(t181410, NM(113), SITE(121742), t181411, uint32_t(5)); }); });
(void)({ const Value t181412 = P15_82545; ({ const Value t181413[] = {Value((-26.5)), Value(12.6), Value(53.0), Value(1.0), rim4_82548}; invoke(t181412, NM(113), SITE(121743), t181413, uint32_t(5)); }); });
(void)({ const Value t181414[] = {K2_82542, P15_82545, Value((-25.0)), Value(1.0), Value(50.0), Value(11.0), Value(13.0), Value(3.0), dk_82549, Value(double(i32(num(get(i_82543, NM(137), SITE(121744)))) & i32(1023.0))), Value(0.46), Value(0.6)}; call(G.grid_3025, undefined, t181414, uint32_t(12)); });
{ double e_82550 = 0.0;
for (; (e_82550 < 7.0); (e_82550 = (e_82550 + 1.0))) {
{
double x_82551 = ((-21.0) + (e_82550 * 7.0));
(void)({ const Value t181416 = P15_82545; ({ const Value t181417[] = {listed({listed({Value((x_82551 - 1.5)), Value(0.1)}), listed({Value((x_82551 - 1.5)), Value(3.0)}), listed({Value((x_82551 - 1.4)), Value(4.4), Value(x_82551), Value(4.5)}), listed({Value((x_82551 + 1.4)), Value(4.4), Value((x_82551 + 1.5)), Value(3.0)}), listed({Value((x_82551 + 1.5)), Value(0.1)})}), ({ const Value t181418 = K2_82542; ({ const Value t181419[] = {({ const Value t181420 = K2_82542; ({ const Value t181421[] = {({ const Value t181422 = get(K2_82542, NM(192), SITE(121745)); ({ const Value t181423[] = {listed({Value(92.0), Value(82.0), Value(70.0)})}; invoke(t181422, NM(297), SITE(121746), t181423, uint32_t(1)); }); }), G.WARM18_3009, Value((0.7 * num(get(get(K2_82542, NM(192), SITE(121747)), NM(224), SITE(121748)))))}; invoke(t181420, NM(264), SITE(121749), t181421, uint32_t(3)); }); })}; invoke(t181418, NM(263), SITE(121750), t181419, uint32_t(1)); }); })}; invoke(t181416, NM(522), SITE(121751), t181417, uint32_t(2)); }); });
}
} }
(void)({ const Value t181424 = P15_82545; ({ const Value t181425[] = {Value((-11.0)), Value(13.0), Value(22.0), Value(38.0), wall6_82547}; invoke(t181424, NM(113), SITE(121752), t181425, uint32_t(5)); }); });
(void)({ const Value t181426[] = {K2_82542, P15_82545, Value((-10.0)), Value(14.0), Value(20.0), Value(36.0), Value(6.0), Value(10.0), dk_82549, Value(double(i32(num(add(get(i_82543, NM(137), SITE(121753)), Value(3.0)))) & i32(1023.0))), Value(0.5), Value(0.6)}; call(G.grid_3025, undefined, t181426, uint32_t(12)); });
(void)({ const Value t181427 = P15_82545; ({ const Value t181428[] = {Value((-11.6)), Value(50.6), Value(23.2), Value(1.2), rim4_82548}; invoke(t181427, NM(113), SITE(121754), t181428, uint32_t(5)); }); });
(void)({ const Value t181429 = P15_82545; ({ const Value t181430[] = {Value((-7.6)), Value(51.6), Value(15.2), Value(11.0), wall6_82547}; invoke(t181429, NM(113), SITE(121755), t181430, uint32_t(5)); }); });
for (Walk t181431(listed({Value((-4.6)), Value(0.0), Value(4.6)})); t181431.next();) { Value x_82552 = t181431.now();
(void)({ const Value t181432 = P15_82545; ({ const Value t181433[] = {listed({listed({Value((num(x_82552) - 1.2)), Value(53.0)}), listed({Value((num(x_82552) - 1.2)), Value(57.6)}), listed({Value((num(x_82552) - 1.0)), Value(59.4), x_82552, Value(59.5)}), listed({add(x_82552, Value(1.0)), Value(59.4), add(x_82552, Value(1.2)), Value(57.6)}), listed({add(x_82552, Value(1.2)), Value(53.0)})}), ({ const Value t181434[] = {K2_82542, Value((0.2 + (num(x_82552) * 0.05)))}; call(G.pane3_2706, undefined, t181434, uint32_t(2)); })}; invoke(t181432, NM(522), SITE(121756), t181433, uint32_t(2)); }); });
}
(void)({ const Value t181435 = P15_82545; ({ const Value t181436[] = {Value((-8.2)), Value(62.4), Value(16.4), Value(1.0), rim4_82548}; invoke(t181435, NM(113), SITE(121757), t181436, uint32_t(5)); }); });
(void)({ const Value t181437 = P15_82545; ({ const Value t181438[] = {Value((-4.6)), Value(63.4), Value(9.2), Value(6.0), wall6_82547}; invoke(t181437, NM(113), SITE(121758), t181438, uint32_t(5)); }); });
(void)({ const Value t181439 = P15_82545; ({ const Value t181440[] = {Value((-2.6)), Value(69.4), Value(5.2), Value(4.0), wall6_82547}; invoke(t181439, NM(113), SITE(121759), t181440, uint32_t(5)); }); });
(void)({ const Value t181441 = P15_82545; ({ const Value t181442[] = {listed({listed({Value((-2.8)), Value(73.4)}), listed({Value((-2.6)), Value(76.0), Value(0.0), Value(76.6)}), listed({Value(2.6), Value(76.0), Value(2.8), Value(73.4)})}), ({ const Value t181443[] = {listed({Value(196.0), Value(116.0), Value(76.0)})}; call(mat5_82546, undefined, t181443, uint32_t(1)); })}; invoke(t181441, NM(522), SITE(121760), t181442, uint32_t(2)); }); });
(void)({ const Value t181444 = P15_82545; ({ const Value t181445[] = {listed({listed({listed({Value(0.0), Value(76.6)}), listed({Value(0.0), Value(80.0)})})}), ({ const Value t181446[] = {listed({Value(206.0), Value(190.0), Value(140.0)})}; call(mat5_82546, undefined, t181446, uint32_t(1)); }), Value(1.2)}; invoke(t181444, NM(276), SITE(121761), t181445, uint32_t(3)); }); });
for (Walk t181447(listed({Value((-10.6)), Value(10.6)})); t181447.next();) { Value x_82553 = t181447.now();
(void)({ const Value t181448 = P15_82545; ({ const Value t181449[] = {listed({listed({Value((num(x_82553) - 0.8)), Value(51.8)}), listed({Value((num(x_82553) - 0.5)), Value(55.0)}), listed({x_82553, Value(56.6)}), listed({add(x_82553, Value(0.5)), Value(55.0)}), listed({add(x_82553, Value(0.8)), Value(51.8)})}), rim4_82548}; invoke(t181448, NM(275), SITE(121762), t181449, uint32_t(2)); }); });
}
(void)({ const Value t181450 = P15_82545; ({ const Value t181451[] = {listed({listed({Value(5.5), Value(13.0)}), listed({Value(5.5), Value(51.0)}), listed({Value(11.0), Value(51.0)}), listed({Value(11.0), Value(13.0)})}), ({ const Value t181452[] = {K2_82542, Value(0.08)}; call(G.dark2_3018, undefined, t181452, uint32_t(2)); }), Value(false)}; invoke(t181450, NM(275), SITE(121763), t181451, uint32_t(3)); }); });
if (less(get(get(K2_82542, NM(192), SITE(121764)), NM(224), SITE(121765)), Value(0.01), 1)) {
{
(void)({ const Value t181453[] = {K2_82542, ({ const Value t181454 = P15_82545; ({ const Value t181455[] = {Value(0.0)}; invoke(t181454, NM(114), SITE(121766), t181455, uint32_t(1)); }); }), ({ const Value t181456 = P15_82545; ({ const Value t181457[] = {Value(56.0)}; invoke(t181456, NM(271), SITE(121767), t181457, uint32_t(1)); }); }), Value((16.0 * num(get(P15_82545, NM(265), SITE(121768))))), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.36 * num(get(get(K2_82542, NM(192), SITE(121769)), NM(224), SITE(121770)))))}; call(G.glow3_2708, undefined, t181453, uint32_t(6)); });
(void)({ const Value t181458[] = {K2_82542, ({ const Value t181459 = P15_82545; ({ const Value t181460[] = {Value(0.0)}; invoke(t181459, NM(114), SITE(121771), t181460, uint32_t(1)); }); }), ({ const Value t181461 = P15_82545; ({ const Value t181462[] = {Value(30.0)}; invoke(t181461, NM(271), SITE(121772), t181462, uint32_t(1)); }); }), Value((24.0 * num(get(P15_82545, NM(265), SITE(121773))))), listed({Value(255.0), Value(176.0), Value(110.0)}), Value((0.18 * num(get(get(K2_82542, NM(192), SITE(121774)), NM(224), SITE(121775)))))}; call(G.glow3_2708, undefined, t181458, uint32_t(6)); });
}
}
for (Walk t181463(listed({Value((-34.0)), Value(34.0)})); t181463.next();) { Value x_82554 = t181463.now();
(void)({ double t181465 = double(i32(num(add(get(i_82543, NM(137), SITE(121776)), x_82554))) & i32(1023.0)); f3226(K2_82542, P15_82545, x_82554, Value(15.0), Value(t181465), ({ const Value t181464[] = {G.LEAF2_3012}; call(mat5_82546, undefined, t181464, uint32_t(1)); }), TX(2187)); });
}
return undefined;
}
// species 94844
Value w13588(const Call& c) { (void)c;     Value r_83705 = c[0]; 
return (less(r_83705, Value(0.6), 0) ? listed({TX(2186), Value(8.0), Value(13.0)}) : (less(r_83705, Value(0.85), 0) ? listed({TX(2187), Value(11.0), Value(16.0)}) : listed({TX(2197), Value(6.0), Value(9.0)})));
}
// function 95594
Value w13633(const Call& c) { Globals& G = *now_; (void)c;   const Value k_83759 = c.fn->held_()[0]; const Value f3_83760 = c.fn->held_()[1]; const Value memo2_83748 = c.fn->held_()[2];  Value K2_83761 = c[0]; Value q2_83762 = c[1]; Value T6_83763 = c[2]; 
if (truthy(({ const Value t185038 = ({ const bool t185037 = (less(get(q2_83762, NM(139), SITE(123746)), Value(58.0), 1) && !truthy(({ const Value t185032 = get(G.florida_3106, NM(1540), SITE(123747)); ({ const Value t185033[] = {k_83759}; invoke(t185032, NM(58), SITE(123748), t185033, uint32_t(1)); }); }))); !t185037 ? Value(t185037) : ({ const Value t185036 = get(({ Value t185034 = get(K2_83761, NM(400), SITE(123749)); element(t185034, get(K2_83761, NM(401), SITE(123750))); }), NM(3282), SITE(123751)); truthy(t185036) ? t185036 : get(({ Value t185035 = get(K2_83761, NM(400), SITE(123752)); element(t185035, get(K2_83761, NM(403), SITE(123753))); }), NM(3282), SITE(123754)); }); }); !truthy(t185038) ? t185038 : Value(!truthy(f13631(K2_83761, q2_83762, memo2_83748))); }))) {
return undefined;
}
(void)({ const Value t185039[] = {K2_83761, q2_83762, T6_83763}; call(f3_83760, undefined, t185039, uint32_t(3)); });
return undefined;
}
// column 96372
Value w13716(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84113 = c[0]; Value w_84114 = c[1]; Value h4_84115 = c[2]; Value sd_84116 = c[3]; 
Value l_84118 = Value(array()); double n3_84119 = 26.0;
{ double i_84122 = 0.0;
for (; (i_84122 <= n3_84119); (i_84122 = (i_84122 + 1.0))) {
(void)({ const Value t185620 = l_84118; ({ const Value t185621[] = {listed({Value((-f13717((i_84122 / n3_84119), w_84114))), Value(((num(h4_84115) * i_84122) / n3_84119))})}; invoke(t185620, NM(2), SITE(124127), t185621, uint32_t(1)); }); });
} }
{ double i_84123 = n3_84119;
for (; (i_84123 >= 0.0); (i_84123 = (i_84123 - 1.0))) {
(void)({ const Value t185623 = l_84118; ({ const Value t185624[] = {listed({Value(f13717((i_84123 / n3_84119), w_84114)), Value(((num(h4_84115) * i_84123) / n3_84119))})}; invoke(t185623, NM(2), SITE(124128), t185624, uint32_t(1)); }); });
} }
(void)({ const Value t185625 = B13_84113; ({ const Value t185626[] = {l_84118, ({ Value t185627 = G.STONE3_3163; element(t185627, Jmod(num(sd_84116), 5.0)); })}; invoke(t185625, NM(275), SITE(124129), t185626, uint32_t(2)); }); });
Value c2_84120 = get(B13_84113, NM(160), SITE(124130));
(void)({ const Value t185628 = c2_84120; invoke(t185628, NM(35), SITE(124131), nullptr, uint32_t(0)); });
(void)({ const Value t185629 = B13_84113; ({ const Value t185630[] = {l_84118}; invoke(t185629, NM(274), SITE(124132), t185630, uint32_t(1)); }); });
(void)({ const Value t185631 = c2_84120; invoke(t185631, NM(185), SITE(124133), nullptr, uint32_t(0)); });
(void)({ const Value t185632 = c2_84120; invoke(t185632, NM(317), SITE(124134), nullptr, uint32_t(0)); });
(void)({ const Value t185633 = B13_84113; ({ const Value t185634[] = {Value((-num(w_84114))), w_84114, Value(6.0), Value((num(h4_84115) - 6.0)), Value(3.2), Value(3.8), Value(0.66), Value(0.5), sd_84116, Value(0.62)}; invoke(t185633, NM(1711), SITE(124135), t185634, uint32_t(10)); }); });
{ double y_84124 = 30.0;
for (; less(Value(y_84124), h4_84115, 0); (void)(y_84124 = (y_84124 + 34.0))) {
{
(void)({ const Value t185636 = B13_84113; ({ const Value t185637[] = {Value((-num(w_84114))), Value(y_84124), Value((2.0 * num(w_84114))), Value(5.0), listed({Value(44.0), Value(52.0), Value(56.0)}), Value(0.0)}; invoke(t185636, NM(113), SITE(124136), t185637, uint32_t(6)); }); });
(void)({ const Value t185638 = B13_84113; ({ const Value t185639[] = {Value((-num(w_84114))), Value((y_84124 + 0.3)), Value((2.0 * num(w_84114))), Value(3.0), add(sd_84116, Value(y_84124))}; invoke(t185638, NM(72), SITE(124137), t185639, uint32_t(5)); }); });
if (truthy(get(B13_84113, NM(146), SITE(124138)))) {
(void)({ const Value t185640 = B13_84113; ({ const Value t185641[] = {Value(0.0), Value((y_84124 + 3.0)), Value((num(w_84114) * 0.8)), G.WARM20_3156, Value(0.3)}; invoke(t185640, NM(240), SITE(124139), t185641, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t185642 = B13_84113; ({ const Value t185643[] = {Value(((-num(w_84114)) * 0.7)), Value(0.0), Value((num(w_84114) * 1.4)), h4_84115, Value(0.5)}; invoke(t185642, NM(15), SITE(124140), t185643, uint32_t(5)); }); });
(void)({ const Value t185644 = c2_84120; invoke(t185644, NM(40), SITE(124141), nullptr, uint32_t(0)); });
(void)({ const Value t185645 = B13_84113; ({ const Value t185646[] = {Value((-1.6)), Value(0.0), Value(3.2), h4_84115, ({ const Value t185647 = B13_84113; ({ const Value t185648[] = {G.COOL2_3157, Value(0.5), Value(0.16)}; invoke(t185647, NM(132), SITE(124142), t185648, uint32_t(3)); }); }), Value(0.0)}; invoke(t185645, NM(113), SITE(124143), t185646, uint32_t(6)); }); });
return undefined;
}
// tank 96428
Value w13722(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84149 = c[0]; Value w_84150 = c[1]; Value h4_84151 = c[2]; Value sd_84152 = c[3]; 
double n3_84153 = (2.0 + Jmod(num(sd_84152), 2.0)); double W9_84154 = (num(w_84150) / n3_84153);
{ double i_84155 = 0.0;
for (; (i_84155 < n3_84153); (i_84155 = (i_84155 + 1.0))) {
{
double x_84156 = ({ double t185689 = ((-num(w_84150)) / 2.0); (t185689 + (W9_84154 * (i_84155 + 0.5))); }); double H6_84157 = (num(h4_84151) * (0.7 + (0.3 * num(({ const Value t185690[] = {sd_84152, Value(i_84155)}; call(G.hash_264, undefined, t185690, uint32_t(2)); }))))); Value q2_84158 = ({ Value t185691 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(158.0), Value(164.0)}), listed({Value(176.0), Value(150.0), Value(116.0)})}); element(t185691, Jmod(num(add(sd_84152, Value(i_84155))), 3.0)); }); double R5_84159 = (W9_84154 * 0.44);
(void)({ const Value t185692 = B13_84149; ({ const Value t185693[] = {listed({listed({Value((x_84156 - R5_84159)), Value(0.0)}), listed({Value((x_84156 - R5_84159)), Value((H6_84157 - (R5_84159 * 0.5)))}), listed({Value((x_84156 - R5_84159)), Value(H6_84157), Value(x_84156), Value(H6_84157)}), listed({Value((x_84156 + R5_84159)), Value(H6_84157), Value((x_84156 + R5_84159)), Value((H6_84157 - (R5_84159 * 0.5)))}), listed({Value((x_84156 + R5_84159)), Value(0.0)})}), q2_84158}; invoke(t185692, NM(275), SITE(124159), t185693, uint32_t(2)); }); });
(void)({ const Value t185694 = B13_84149; ({ const Value t185695[] = {Value((x_84156 - R5_84159)), Value(0.0), Value((2.0 * R5_84159)), Value((H6_84157 - (R5_84159 * 0.3))), Value(0.4)}; invoke(t185694, NM(15), SITE(124160), t185695, uint32_t(5)); }); });
{ double y_84160 = (H6_84157 * 0.2);
for (; (y_84160 < (H6_84157 * 0.9)); (void)(y_84160 = (y_84160 + (H6_84157 * 0.22)))) {
(void)({ const Value t185697 = B13_84149; ({ const Value t185698[] = {listed({listed({Value((x_84156 - R5_84159)), Value(y_84160)}), listed({Value((x_84156 + R5_84159)), Value(y_84160)})}), null, Value(0.0), Value(0.5)}; invoke(t185697, NM(49), SITE(124161), t185698, uint32_t(4)); }); });
} }
(void)({ const Value t185699 = B13_84149; ({ const Value t185700[] = {listed({listed({Value(((x_84156 + R5_84159) + 0.6)), Value(0.0)}), listed({Value(((x_84156 + R5_84159) + 0.6)), Value((H6_84157 * 0.9))})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}; invoke(t185699, NM(49), SITE(124162), t185700, uint32_t(3)); }); });
(void)({ const Value t185701 = B13_84149; ({ const Value t185702[] = {Value((x_84156 - (R5_84159 * 0.7))), Value((H6_84157 * 0.52)), Value((R5_84159 * 1.4)), Value((H6_84157 * 0.07)), (truthy(Jmod(num(sd_84152), 2.0)) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(92.0), Value(128.0), Value(148.0)})), Value(0.0)}; invoke(t185701, NM(113), SITE(124163), t185702, uint32_t(6)); }); });
}
} }
(void)({ const Value t185703 = B13_84149; ({ const Value t185704[] = {listed({listed({Value(((-num(w_84150)) / 2.0)), Value((num(h4_84151) * 0.3))}), listed({Value((num(w_84150) / 2.0)), Value((num(h4_84151) * 0.3))})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(1.0)}; invoke(t185703, NM(49), SITE(124164), t185704, uint32_t(3)); }); });
return undefined;
}
// css4 96555
Value w13736(const Call& c) { (void)c;     Value q2_84254 = c[0]; 
return glue({TX(1892), Value(double(i32(num(element(q2_84254, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_84254, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_84254, 2.0))) | i32(0.0))), TX(22)});
}
// PX 98130
Value w13874(const Call& c) { (void)c;   const double S37_84802 = num(c.fn->held_()[0]);  Value x_84805 = c[0]; 
return Value((num(x_84805) * S37_84802));
}
// spot3 98177
Value w13882(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84809 = c[0]; Value Q6_84810 = c[1]; Value U2_84811 = c[2]; Value X_84812 = c[3]; Value z_84813 = c[4]; 
double m3_84814 = ({ Value t187140 = get(K2_84809, NM(202), SITE(124969)); (num(t187140) / num(add(z_84813, get(K2_84809, NM(314), SITE(124970))))); });
return listed({({ const Value t187141[] = {K2_84809, ({ const Value t187142 = K2_84809; ({ const Value t187143[] = {X_84812, z_84813}; invoke(t187142, NM(323), SITE(124971), t187143, uint32_t(2)); }); }), ({ const Value t187144 = K2_84809; ({ const Value t187145[] = {add(({ const Value t187146 = Q6_84810; ({ const Value t187147[] = {X_84812}; invoke(t187146, NM(392), SITE(124972), t187147, uint32_t(1)); }); }), Value(0.3)), z_84813}; invoke(t187144, NM(324), SITE(124973), t187145, uint32_t(2)); }); }), Value(m3_84814), ({ const Value t187148 = K2_84809; ({ const Value t187149[] = {get(K2_84809, NM(49), SITE(124974)), Value(0.7)}; invoke(t187148, NM(263), SITE(124975), t187149, uint32_t(2)); }); })}; call(G.pen5_2707, undefined, t187141, uint32_t(5)); }), Value(m3_84814), Value(function(w13883, "", 1, {K2_84809, U2_84811}, 2))});
}
// gauge 99592
Value w13924(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84924 = c[0]; 
(void)({ const Value t187338[] = {B13_84924, G.HULL2_3296, G.DADO_3297}; call(G.base5_3295, undefined, t187338, uint32_t(3)); });
(void)({ const Value t187339 = B13_84924; ({ const Value t187340[] = {Value((-1.6)), Value(3.2), Value(1.62), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.5)}; invoke(t187339, NM(262), SITE(125099), t187340, uint32_t(5)); }); });
(void)({ const Value t187341 = B13_84924; ({ const Value t187342[] = {Value((-1.6)), Value(3.2), Value(1.45), listed({Value(238.0), Value(238.0), Value(230.0)})}; invoke(t187341, NM(262), SITE(125100), t187342, uint32_t(4)); }); });
Value c2_84925 = get(B13_84924, NM(160), SITE(125101));
{ double i_84926 = 0.0;
for (; (i_84926 <= 40.0); (i_84926 = (i_84926 + 1.0))) {
{
double a2_84927 = (M_PI * (1.25 - ((1.5 * i_84926) / 40.0))); double r_84928 = (truthy(Jmod(i_84926, 5.0)) ? 1.24 : 1.12);
(void)({ const Value t187344 = B13_84924; ({ const Value t187345[] = {listed({listed({Value(((-1.6) + (std::cos(a2_84927) * r_84928))), Value((3.2 + (std::sin(a2_84927) * r_84928)))}), listed({Value(((-1.6) + (std::cos(a2_84927) * 1.36))), Value((3.2 + (std::sin(a2_84927) * 1.36)))})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value((truthy(Jmod(i_84926, 5.0)) ? 0.03 : 0.06))}; invoke(t187344, NM(49), SITE(125102), t187345, uint32_t(3)); }); });
}
} }
(void)({ const Value t187346 = c2_84925; invoke(t187346, NM(180), SITE(125103), nullptr, uint32_t(0)); });
(void)({ const Value t187347 = c2_84925; ({ const Value t187348[] = {Value((-1.6)), Value(3.2), Value(1.3), Value((M_PI * (-0.25))), Value((M_PI * 0.12))}; invoke(t187347, NM(196), SITE(125104), t187348, uint32_t(5)); }); });
(void)({ const Value t187351 = ({ const Value t187349 = B13_84924; ({ const Value t187350[] = {listed({Value(84.0), Value(178.0), Value(108.0)})}; invoke(t187349, NM(763), SITE(125105), t187350, uint32_t(1)); }); }); set(c2_84925, NM(179), t187351, SITE(125106)); t187351; });
(void)({ const double t187352 = 0.12; set(c2_84925, NM(183), Value(t187352), SITE(125107)); t187352; });
(void)({ const Value t187353 = c2_84925; invoke(t187353, NM(184), SITE(125108), nullptr, uint32_t(0)); });
(void)({ const Value t187354 = B13_84924; ({ const Value t187355[] = {TX(8946), Value((-1.6)), Value(2.4), Value(0.36), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t187354, NM(39), SITE(125109), t187355, uint32_t(5)); }); });
for (Walk t187356(listed({listed({Value(0.0), TX(10)}), listed({Value(10.0), TX(8947)}), listed({Value(20.0), TX(8948)}), listed({Value(30.0), TX(8949)}), listed({Value(40.0), TX(8950)})})); t187356.next();) { const Value t187357 = listOf(t187356.now()); Value i_84929 = element(t187357, 0.0); Value t_84930 = element(t187357, 1.0);
{
double a2_84931 = (M_PI * (1.25 - ((1.5 * num(i_84929)) / 40.0)));
(void)({ const Value t187358 = B13_84924; ({ const Value t187359[] = {t_84930, Value(((-1.6) + (std::cos(a2_84931) * 0.9))), Value((3.12 + (std::sin(a2_84931) * 0.9))), Value(0.24), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(600.0)}; invoke(t187358, NM(39), SITE(125110), t187359, uint32_t(6)); }); });
}
}
(void)({ const Value t187360 = B13_84924; ({ const Value t187361[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.6)), Value(0.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.16)}; invoke(t187360, NM(49), SITE(125111), t187361, uint32_t(3)); }); });
(void)({ const Value t187362 = B13_84924; ({ const Value t187363[] = {Value(1.6), Value(1.5), Value(3.2), Value(3.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.5)}; invoke(t187362, NM(113), SITE(125112), t187363, uint32_t(6)); }); });
for (Walk t187364(listed({listed({Value(2.2), Value(3.9)}), listed({Value(3.2), Value(3.9)}), listed({Value(4.2), Value(3.9)})})); t187364.next();) { const Value t187365 = listOf(t187364.now()); Value x_84932 = element(t187365, 0.0); Value y_84933 = element(t187365, 1.0);
(void)({ const Value t187366 = B13_84924; ({ const Value t187367[] = {x_84932, y_84933, Value(0.3), listed({Value(210.0), Value(212.0), Value(206.0)}), Value(0.4)}; invoke(t187366, NM(262), SITE(125113), t187367, uint32_t(5)); }); });
}
{ double e_84934 = 0.0;
for (; (e_84934 < 5.0); (e_84934 = (e_84934 + 1.0))) {
(void)({ const Value t187369 = B13_84924; ({ const Value t187370[] = {Value((1.95 + (e_84934 * 0.56))), Value(2.7), Value(0.3), Value(0.5), ({ Value t187371 = listed({listed({Value(196.0), Value(72.0), Value(58.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(96.0), Value(150.0), Value(104.0)})}); element(t187371, Jmod(e_84934, 3.0)); })}; invoke(t187369, NM(113), SITE(125114), t187370, uint32_t(5)); }); });
} }
(void)({ const Value t187372 = B13_84924; ({ const Value t187373[] = {Value(1.95), Value(1.8), Value(2.5), Value(0.5), listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t187372, NM(113), SITE(125115), t187373, uint32_t(5)); }); });
(void)({ const Value t187374[] = {B13_84924, Value(5.5), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.26)}; call(G.pipe_3298, undefined, t187374, uint32_t(4)); });
(void)({ const Value t187375[] = {B13_84924, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3294, undefined, t187375, uint32_t(2)); });
return undefined;
}
// quad 99934
Value w13943(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_85024 = c.fn->held_()[0]; const Value p_85027 = c.fn->held_()[1]; const Value X_85025 = c.fn->held_()[2]; const Value G21_85026 = c.fn->held_()[3];  Value a2_85031 = c[0]; Value b_85032 = c[1]; Value h0_85033 = c[2]; Value h1_85034 = c[3]; Value col_85035 = c[4]; Value t187635 = c[5]; if (t187635.undef()) t187635 = Value(0.0); Value d0_85036 = t187635; Value t187636 = c[6]; if (t187636.undef()) t187636 = d0_85036; Value d1_85037 = t187636; Value t187637 = c[7]; if (t187637.undef()) t187637 = Value(0.5); Value ink2_85038 = t187637; 
const Value t187638 = K2_85024; needObject(t187638); Value c2_85039 = get(t187638, NM(160), SITE(125226));
(void)({ const Value t187639 = c2_85039; invoke(t187639, NM(180), SITE(125227), nullptr, uint32_t(0)); });
(void)({ const Value t187640 = c2_85039; ({ Arr* t187641 = array(1); spread(t187641, f13942(a2_85031, h0_85033, d0_85036, K2_85024, X_85025, G21_85026)); const Value t187641r = invoke(t187640, NM(187), SITE(125228), t187641->a, uint32_t(t187641->n)); keep(t187641); t187641r; }); });
(void)({ const Value t187642 = c2_85039; ({ Arr* t187643 = array(1); spread(t187643, f13942(b_85032, h0_85033, d1_85037, K2_85024, X_85025, G21_85026)); const Value t187643r = invoke(t187642, NM(186), SITE(125229), t187643->a, uint32_t(t187643->n)); keep(t187643); t187643r; }); });
(void)({ const Value t187644 = c2_85039; ({ Arr* t187645 = array(1); spread(t187645, f13942(b_85032, h1_85034, d1_85037, K2_85024, X_85025, G21_85026)); const Value t187645r = invoke(t187644, NM(186), SITE(125230), t187645->a, uint32_t(t187645->n)); keep(t187645); t187645r; }); });
(void)({ const Value t187646 = c2_85039; ({ Arr* t187647 = array(1); spread(t187647, f13942(a2_85031, h1_85034, d0_85036, K2_85024, X_85025, G21_85026)); const Value t187647r = invoke(t187646, NM(186), SITE(125231), t187647->a, uint32_t(t187647->n)); keep(t187647); t187647r; }); });
(void)({ const Value t187648 = c2_85039; invoke(t187648, NM(185), SITE(125232), nullptr, uint32_t(0)); });
(void)({ const Value t187649 = col_85035; set(c2_85039, NM(27), t187649, SITE(125233)); t187649; });
(void)({ const Value t187650 = c2_85039; invoke(t187650, NM(182), SITE(125234), nullptr, uint32_t(0)); });
if (truthy(ink2_85038)) {
{
(void)({ const Value t187653 = ({ const Value t187651 = K2_85024; ({ const Value t187652[] = {G.BLACK18_3284, ink2_85038}; invoke(t187651, NM(263), SITE(125235), t187652, uint32_t(2)); }); }); set(c2_85039, NM(179), t187653, SITE(125236)); t187653; });
(void)({ const double t187654 = 0.8; set(c2_85039, NM(183), Value(t187654), SITE(125237)); t187654; });
(void)({ const Value t187655 = c2_85039; invoke(t187655, NM(184), SITE(125238), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// height 100178
Value w13950(const Call& c) { (void)c;      
return Value(0.0);
}
// r 100243
Value f13964(double n4_85097, Value i_85085) { Globals& G = *now_; 
return ({ const Value t187784[] = {get(i_85085, NM(137), SITE(125319)), Value(n4_85097)}; call(G.hash_264, undefined, t187784, uint32_t(2)); });
}
// N33 102130
Value w14098(const Call& c) { Globals& G = *now_; (void)c;     Value sd_85948 = c[0]; Value k_85949 = c[1]; Value X_85950 = c[2]; Value a2_85951 = c[3]; Value b_85952 = c[4]; Value c2_85953 = c[5]; 
return Value(({ double t190184 = ({ double t190182 = (num(({ const Value t190180[] = {sd_85948, k_85949, Value((num(X_85950) / num(a2_85951)))}; call(G.noise_265, undefined, t190180, uint32_t(3)); })) * 0.6); (t190182 + (num(({ const Value t190181[] = {sd_85948, add(k_85949, Value(40.0)), Value((num(X_85950) / num(b_85952)))}; call(G.noise_265, undefined, t190181, uint32_t(3)); })) * 0.27)); }); (t190184 + (num(({ const Value t190183[] = {sd_85948, add(k_85949, Value(80.0)), Value((num(X_85950) / num(c2_85953)))}; call(G.noise_265, undefined, t190183, uint32_t(3)); })) * 0.13)); }));
}
// function 103400
Value w14222(const Call& c) { (void)c;     Value z_86599 = c[0]; 
return Value(double(i32(num(z_86599)) | i32(0.0)));
}
// oldshop 103870
Value w14231(const Call& c) { Globals& G = *now_; (void)c;     Value l_86639 = restArgs(c, 0); 
return ({ Arr* t191316 = array(3); t191316->push(TX(9000)); t191316->push(G.oldshop__7555); spread(t191316, l_86639); const Value t191316r = call(G.whole_3494, undefined, t191316->a, uint32_t(t191316->n)); keep(t191316); t191316r; });
}
// function 107827
Value w14516(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_88488 = c.fn->held_()[0]; const Value b_88489 = c.fn->held_()[1];  Value __88490 = c[0]; Value e_88491 = c[1]; 
return listed({listed({({ const Value t196358[] = {a2_88488, b_88489, Value((num(add(e_88491, Value(1.0))) / 6.0))}; call(G.mix3_261, undefined, t196358, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t196359[] = {a2_88488, b_88489, Value((num(add(e_88491, Value(1.0))) / 6.0))}; call(G.mix3_261, undefined, t196359, uint32_t(3)); }), Value(2.0)})});
}
// function 108711
Value w14575(const Call& c) { Globals& G = *now_; (void)c;     Value e_88688 = c[0]; 
return ({ const Value t196611 = ({ const Value t196609[] = {e_88688}; call(G.fair4_3626, undefined, t196609, uint32_t(1)); }); !truthy(t196611) ? t196611 : Value(!truthy(({ const Value t196610[] = {e_88688}; call(G.white_3628, undefined, t196610, uint32_t(1)); }))); });
}
// beside 109078
Value w14604(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88822 = c[0]; Value z_88823 = c[1]; Value s2_88824 = c[2]; 
if (truthy(get(self, NM(1728), SITE(130357)))) {
return ({ const Value t197026 = self; ({ const Value t197027[] = {x_88822, z_88823, s2_88824}; invoke(t197026, NM(3328), SITE(130358), t197027, uint32_t(3)); }); });
}
double l_88825 = 0.0;
{ double e_88826 = 0.0;
for (; (e_88826 < 7.0); (e_88826 = (e_88826 + 1.0))) {
{
Value p_88827 = ({ const Value t197029 = self; ({ const Value t197030[] = {s2_88824, G.P11_3674}; invoke(t197029, NM(54), SITE(130359), t197030, uint32_t(2)); }); }); double c2_88828 = std::cos(num(get(p_88827, NM(126), SITE(130360)))); double n3_88829 = std::sin(num(get(p_88827, NM(126), SITE(130361)))); double dx_88830 = (num(x_88822) - num(get(p_88827, NM(7), SITE(130362)))); double dz_88831 = (num(z_88823) - num(get(p_88827, NM(139), SITE(130363)))); double d_88832 = ((dx_88830 * n3_88829) - (dz_88831 * c2_88828));
(void)(l_88825 = ((dx_88830 * c2_88828) + (dz_88831 * n3_88829)));
if ((std::fabs(d_88832) < 0.01)) {
break;
}
(void)(s2_88824 = ({ Value t197033 = s2_88824; add(t197033, ({ const Value t197031[] = {Value((d_88832 / Jmax(0.12, (1.0 - ({ Value t197032 = get(p_88827, NM(164), SITE(130364)); (num(t197032) * l_88825); }))))), Value((-60.0)), Value(60.0)}; call(G.clamp4_260, undefined, t197031, uint32_t(3)); })); }));
}
} }
return listed({s2_88824, Value(l_88825)});
}
// plain_ 109482
Value f14660(Value o_89102, Value W9_89097) { 
return ({ const Value t197481 = o_89102; ({ const Value t197482[] = {Value(function(w14661, "", 2, {W9_89097}, 2))}; invoke(t197481, NM(16), SITE(130760), t197482, uint32_t(1)); }); });
}
// function 109615
Value w14671(const Call& c) { (void)c; Value self = c.self;    Value a2_89128 = c[0]; Value b_89129 = c[1]; Value side8_89130 = c[2]; 
Box* out10_89131 = box(Value(array()));
(void)({ const Value t197506 = self; ({ const Value t197507[] = {Value((num(add(a2_89128, b_89129)) / 2.0)), Value(function(w14672, "", 1, {a2_89128, b_89129, side8_89130, Value(reinterpret_cast<uint64_t>(out10_89131), 0)}, 2)), Value(1100.0), Value(4.0)}; invoke(t197506, NM(1885), SITE(130778), t197507, uint32_t(4)); }); });
return out10_89131->v;
}
// at18 110901
Value f14732(Value v_89454, Value d_89455, Value a2_89438, Value m3_89440, Value W9_89441) { 
return ({ const Value t197943[] = {add(m3_89440, element(v_89454, 0.0)), element(v_89454, 1.0), add(({ const Value t197944 = W9_89441; ({ const Value t197945[] = {element(v_89454, 1.0)}; invoke(t197944, NM(203), SITE(131006), t197945, uint32_t(1)); }); }), d_89455)}; call(a2_89438, undefined, t197943, uint32_t(3)); });
}
// near10 111909
Value w14839(const Call& c) { Globals& G = *now_; (void)c;     Value w_90110 = c[0]; Value X_90111 = c[1]; 
if (truthy(({ const Value t198837 = get(w_90110, NM(123), SITE(131548)); truthy(t198837) ? t198837 : get(get(w_90110, NM(79), SITE(131549)), NM(1025), SITE(131550)); }))) {
return G.NONE6_3841;
}
Value m3_90112 = ({ const Value t198838 = G.M5_3842; ({ const Value t198839[] = {w_90110}; invoke(t198838, NM(197), SITE(131551), t198839, uint32_t(1)); }); });
if (!truthy(m3_90112)) {
(void)({ const Value t198840 = G.M5_3842; ({ const Value t198841[] = {w_90110, (m3_90112 = construct(global(NM(439), SITE(131552)), nullptr, uint32_t(0)))}; invoke(t198840, NM(200), SITE(131553), t198841, uint32_t(2)); }); });
}
double k_90113 = std::floor((num(X_90111) / G.CELL13_3840));
Value l_90114 = ({ const Value t198842 = m3_90112; ({ const Value t198843[] = {Value(k_90113)}; invoke(t198842, NM(197), SITE(131554), t198843, uint32_t(1)); }); });
if (!truthy(l_90114)) {
{
if (less(get(m3_90112, NM(198), SITE(131555)), Value(400.0), 1)) {
(void)({ const Value t198844 = m3_90112; invoke(t198844, NM(199), SITE(131556), nullptr, uint32_t(0)); });
}
(void)({ const Value t198845 = m3_90112; ({ const Value t198846[] = {Value(k_90113), (l_90114 = ({ const Value t198847 = w_90110; ({ const Value t198848[] = {Value((({ double t198849 = (k_90113 * G.CELL13_3840); (t198849 - G.REACH8_3839); }) - 2.0)), Value((({ double t198850 = ((k_90113 + 1.0) * G.CELL13_3840); (t198850 + G.REACH8_3839); }) + 2.0)), TX(48)}; invoke(t198847, NM(75), SITE(131557), t198848, uint32_t(3)); }); }))}; invoke(t198845, NM(200), SITE(131558), t198846, uint32_t(2)); }); });
}
}
return l_90114;
}
// function 113785
Value w15002(const Call& c) { (void)c;     Value p_90853 = c[0]; Value q2_90854 = c[1]; 
return Value((num(p_90853) - num(q2_90854)));
}
// at18 114091
Value f15072(Value p_91271, Value o2_91272, Value y_91273, Value pt_91261) { 
return ({ const Value t200663[] = {p_91271, o2_91272, Value((num(y_91273) - num(get(p_91271, NM(221), SITE(132724)))))}; call(pt_91261, undefined, t200663, uint32_t(3)); });
}
Value w15072(const Call& c) { (void)c; const Value pt_91261 = c.fn->held_()[0]; return Value(f15072(c[0], c[1], c[2], pt_91261)); }
// u 114560
double f15173(Value m3_91742, Value d_91721, Value e_91720, Value N9_91711) { 
return (num(({ Value t201337 = get(d_91721, NM(7), SITE(133341)); add(t201337, Value(({ double t201336 = ({ Value t201335 = (truthy(get(e_91720, NM(1154), SITE(133344))) ? Value((num(({ Value t201334 = element(get(d_91721, NM(113), SITE(133342)), 0.0); add(t201334, element(get(d_91721, NM(113), SITE(133343)), 2.0)); })) - num(m3_91742))) : m3_91742); (num(t201335) - num(element(get(d_91721, NM(113), SITE(133345)), 0.0))); }); (t201336 * num(get(d_91721, NM(763), SITE(133346)))); }))); })) / num(N9_91711));
}
// v 114644
Value w15195(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_91852 = c.fn->held_()[0];  Value h4_91863 = c[0]; 
return Value(({ Value t201445 = ({ Value t201444 = get(d_91852, NM(8), SITE(133443)); add(t201444, Value(({ double t201443 = (num(element(get(d_91852, NM(113), SITE(133444)), 3.0)) - num(h4_91863)); (t201443 * num(get(d_91852, NM(763), SITE(133445)))); }))); }); (num(t201445) / num(get(self, NM(3369), SITE(133446)))); }));
}
// function 119586
Value w15592(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value X_93613 = c.fn->held_()[0]; const Value out10_93574 = c.fn->held_()[1]; const Value p_93614 = c.fn->held_()[2]; const Value side8_93600 = c.fn->held_()[3]; const Value lat2_93617 = c.fn->held_()[4]; const Value h4_93619 = c.fn->held_()[5]; const Value w_93580 = c.fn->held_()[6];  const Value t205163 = listOf(c[0]); Value a3_93642 = element(t205163, 0.0); Value b2_93643 = element(t205163, 1.0); 
return Value(({ double t205168 = std::fabs((num(({ const Value t205164 = self; ({ const Value t205165[] = {(truthy(b2_93643) ? ({ const Value t205166 = self; ({ const Value t205167[] = {add(X_93613, b2_93643), out10_93574}; invoke(t205166, NM(194), SITE(136436), t205167, uint32_t(2)); }); }) : p_93614), side8_93600, add(Value(std::fabs(num(lat2_93617))), a3_93642), add(X_93613, b2_93643)}; invoke(t205164, NM(1228), SITE(136437), t205165, uint32_t(4)); }); })) - num(h4_93619))); (t205168 > (equal(get(get(w_93580, NM(79), SITE(136438)), NM(50), SITE(136439)), TX(35)) ? 4.0 : 7.0)); }));
}
// function 119918
Value w15638(const Call& c) { (void)c;     Value p2_93936 = c[0]; 
return get(p2_93936, NM(221), SITE(137432));
}
// function 119972
Value w15643(const Call& c) { (void)c;   const Value i_93874 = c.fn->held_()[0]; const bool sight_93902 = truthy(c.fn->held_()[1]); const Value q2_93897 = c.fn->held_()[2]; const Value ground7_93900 = c.fn->held_()[3]; const Value Q6_93901 = c.fn->held_()[4];  Value K2_93968 = c[0]; 
if (!truthy(get(i_93874, NM(582), SITE(137443)))) {
{
if (sight_93902) { (void)({ const Value t206031 = K2_93968; ({ const Value t206032[] = {q2_93897}; invoke(t206031, NM(1105), SITE(137444), t206032, uint32_t(1)); }); });
 } else { if (truthy(get(i_93874, NM(3438), SITE(137445)))) { (void)({ const Value t206033 = K2_93968; ({ const Value t206034[] = {q2_93897}; invoke(t206033, NM(1584), SITE(137446), t206034, uint32_t(1)); }); });
 } else { (void)({ const Value t206035 = K2_93968; ({ const Value t206036[] = {q2_93897}; invoke(t206035, NM(1477), SITE(137447), t206036, uint32_t(1)); }); });
 }
 }
return undefined;
}
}
(void)({ const Value t206037 = ground7_93900; set(get(K2_93968, NM(79), SITE(137448)), NM(465), t206037, SITE(137449)); t206037; });
{ Finally fin_206038([&] {
(void)({ Value t206040 = get(K2_93968, NM(79), SITE(137450)); ({ const Value t206039 = ({ 0.0; undefined; }); set(t206040, NM(465), t206039, SITE(137451)); t206039; }); });
});
{
if (sight_93902) { (void)({ const Value t206041 = K2_93968; ({ const Value t206042[] = {q2_93897}; invoke(t206041, NM(1105), SITE(137452), t206042, uint32_t(1)); }); });
 } else { if (truthy(get(i_93874, NM(3438), SITE(137453)))) { (void)({ const Value t206043 = K2_93968; ({ const Value t206044[] = {Q6_93901}; invoke(t206043, NM(1584), SITE(137454), t206044, uint32_t(1)); }); });
 } else { (void)({ const Value t206045 = K2_93968; ({ const Value t206046[] = {Q6_93901}; invoke(t206045, NM(1477), SITE(137455), t206046, uint32_t(1)); }); });
 }
 }
}
}
return undefined;
}
// back 123090
Value w15868(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95148 = c[0]; 
(void)({ const Value t208435[] = {P15_95148, TX(9247)}; call(G.line5_4246, undefined, t208435, uint32_t(2)); });
(void)({ const Value t208436 = P15_95148; ({ const Value t208437[] = {({ const Value t208438[] = {Value(58.0), Value(30.0), Value(74.0), Value(32.0), Value(2.5)}; call(G.pan2_4225, undefined, t208438, uint32_t(5)); }), TX(371), Value(0.75)}; invoke(t208436, NM(202), SITE(139378), t208437, uint32_t(3)); }); });
(void)({ const Value t208439 = P15_95148; ({ const Value t208440[] = {({ const Value t208441[] = {Value(21.0), Value(58.0), Value(30.0), Value(62.0), Value(3.0)}; call(G.pan2_4225, undefined, t208441, uint32_t(5)); }), TX(2634)}; invoke(t208439, NM(202), SITE(139379), t208440, uint32_t(2)); }); });
(void)({ const Value t208442 = P15_95148; ({ const Value t208443[] = {({ const Value t208444[] = {Value(56.0), Value(33.0), Value(68.0), Value(36.0), Value(1.0)}; call(G.bx3_4223, undefined, t208444, uint32_t(5)); }), TX(9213)}; invoke(t208442, NM(127), SITE(139380), t208443, uint32_t(2)); }); });
(void)({ const Value t208445[] = {P15_95148, listed({listed({Value(65.0), Value(66.0)}), listed({Value(82.4), Value(67.0)}), listed({Value(81.0), Value(91.0)}), listed({Value(70.0), Value(93.5)})}), TX(9248), Value(true), Value(2.4), TX(9213)}; call(G.lam_7763, undefined, t208445, uint32_t(6)); });
(void)({ const Value t208446 = P15_95148; ({ const Value t208447[] = {TX(377), ({ const Value t208448[] = {Value((-10.0)), Value(137.4), Value(10.0), Value(139.4), Value(0.8)}; call(G.bx3_4223, undefined, t208448, uint32_t(5)); })}; invoke(t208446, NM(287), SITE(139381), t208447, uint32_t(2)); }); });
(void)({ const Value t208449 = P15_95148; ({ const Value t208450[] = {({ const Value t208451[] = {Value((-9.0)), Value(74.8), Value(9.0), Value(76.6), Value(0.8)}; call(G.bx3_4223, undefined, t208451, uint32_t(5)); }), TX(246), Value(0.7)}; invoke(t208449, NM(202), SITE(139382), t208450, uint32_t(3)); }); });
return undefined;
}
// function 125641
Value w16056(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_95583 = c.fn->held_()[0];   
(void)({ const Value t211098 = P15_95583; ({ const Value t211099[] = {({ const Value t211100[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0)}; call(G.bx3_4223, undefined, t211100, uint32_t(4)); }), Value(130.0), Value(352.0), listed({listed({Value(0.0), listed({Value(28.0), Value(52.0), Value(110.0)})}), listed({Value(0.45), listed({Value(96.0), Value(74.0), Value(132.0)})}), listed({Value(0.7), listed({Value(222.0), Value(120.0), Value(70.0)})}), listed({Value(1.0), listed({Value(240.0), Value(186.0), Value(96.0)})})})}; invoke(t211098, NM(266), SITE(140155), t211099, uint32_t(4)); }); });
(void)({ const Value t211101 = P15_95583; ({ const Value t211102[] = {({ const Value t211103[] = {Value(0.0), Value(262.0), Value(44.0)}; call(G.ov3_4224, undefined, t211103, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t211101, NM(202), SITE(140156), t211102, uint32_t(2)); }); });
(void)({ const Value t211104 = P15_95583; ({ const Value t211105[] = {TX(9418), listed({Value(74.0), Value(92.0), Value(142.0)})}; invoke(t211104, NM(202), SITE(140157), t211105, uint32_t(2)); }); });
(void)({ const Value t211106 = P15_95583; ({ const Value t211107[] = {TX(9419), listed({Value(238.0), Value(240.0), Value(242.0)})}; invoke(t211106, NM(202), SITE(140158), t211107, uint32_t(2)); }); });
for (Walk t211108(listed({listed({Value(196.0), Value(0.0), listed({Value(44.0), Value(92.0), Value(150.0)})}), listed({Value(172.0), Value(17.0), listed({Value(62.0), Value(122.0), Value(176.0)})}), listed({Value(148.0), Value(0.0), listed({Value(38.0), Value(78.0), Value(138.0)})})})); t211108.next();) { const Value t211109 = listOf(t211108.now()); Value y_95586 = element(t211109, 0.0); Value o_95587 = element(t211109, 1.0); Value c2_95588 = element(t211109, 2.0);
{ double i_95589 = (-4.0);
for (; (i_95589 < 5.0); (i_95589 = (i_95589 + 1.0))) {
{
Value x_95590 = add(Value((i_95589 * 34.0)), o_95587);
(void)({ const Value t211111 = P15_95583; ({ const Value t211112[] = {glue({TX(264), Value((num(x_95590) - 24.0)), TX(1), Value((num(y_95586) - 22.0)), TX(2652), Value((num(x_95590) - 22.0)), TX(1), add(y_95586, Value(10.0)), TX(235), add(x_95590, Value(4.0)), TX(1), add(y_95586, Value(20.0)), TX(235), add(x_95590, Value(14.0)), TX(1), add(y_95586, Value(4.0)), TX(2652), add(x_95590, Value(6.0)), TX(1), add(y_95586, Value(8.0)), TX(235), add(x_95590, Value(2.0)), TX(1), Value((num(y_95586) - 2.0)), TX(235), add(x_95590, Value(22.0)), TX(1), Value((num(y_95586) - 22.0)), TX(266)}), c2_95588}; invoke(t211111, NM(202), SITE(140159), t211112, uint32_t(2)); }); });
(void)({ const Value t211113 = P15_95583; ({ const Value t211114[] = {glue({TX(264), Value((num(x_95590) - 23.0)), TX(1), Value((num(y_95586) - 8.0)), TX(2652), Value((num(x_95590) - 18.0)), TX(1), add(y_95586, Value(12.0)), TX(235), add(x_95590, Value(4.0)), TX(1), add(y_95586, Value(18.0)), TX(235), add(x_95590, Value(13.0)), TX(1), add(y_95586, Value(4.0))}), Value(1.8), TX(267), Value(0.85)}; invoke(t211113, NM(204), SITE(140160), t211114, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// back 126106
Value w16098(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95687 = c[0]; 
(void)f5075(P15_95687);
(void)({ const Value t211557[] = {P15_95687, ({ const Value t211558[] = {listed({Value((-62.0)), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(258.0), Value(7.0)}), listed({Value((-62.0)), Value(258.0), Value(7.0)})}; call(G.pp_4222, undefined, t211558, uint32_t(4)); }), Value(164.0), Value(258.0), Value(2.6)}; call(G.one6_4266, undefined, t211557, uint32_t(5)); });
(void)({ const Value t211559 = P15_95687; ({ const Value t211560[] = {TX(9437), Value(2.2), TX(246), Value(1.0)}; invoke(t211559, NM(204), SITE(140292), t211560, uint32_t(4)); }); });
(void)({ const Value t211561 = P15_95687; ({ const Value t211562[] = {({ const Value t211563[] = {Value((-58.0)), Value(116.0), Value(58.0), Value(158.0), Value(3.0)}; call(G.bx3_4223, undefined, t211563, uint32_t(5)); }), TX(2634)}; invoke(t211561, NM(202), SITE(140293), t211562, uint32_t(2)); }); });
(void)({ const Value t211564 = P15_95687; ({ const Value t211565[] = {({ const Value t211566[] = {Value(30.0), Value(262.0), Value(44.0), Value(270.0), Value(2.0)}; call(G.bx3_4223, undefined, t211566, uint32_t(5)); }), TX(246)}; invoke(t211564, NM(127), SITE(140294), t211565, uint32_t(2)); }); });
(void)({ const Value t211567 = P15_95687; ({ const Value t211568[] = {({ const Value t211569[] = {Value(31.4), Value(263.4), Value(42.6), Value(268.6), Value(1.4)}; call(G.bx3_4223, undefined, t211569, uint32_t(5)); }), TX(1705), Value(0.8)}; invoke(t211567, NM(127), SITE(140295), t211568, uint32_t(3)); }); });
Value F7_95688 = ({ const Value t211570[] = {Value((-40.0)), Value(66.0), Value(40.0), Value(118.0), Value(3.0)}; call(G.bx3_4223, undefined, t211570, uint32_t(5)); });
(void)({ const Value t211571 = P15_95687; ({ const Value t211572[] = {F7_95688, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t211571, NM(202), SITE(140296), t211572, uint32_t(2)); }); });
(void)({ const Value t211573 = P15_95687; ({ const Value t211574[] = {F7_95688, Value(66.0), Value(118.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), TX(267), Value(0.08)})})}; invoke(t211573, NM(266), SITE(140297), t211574, uint32_t(4)); }); });
for (Walk t211575(listed({Value(34.0)})); t211575.next();) { Value x_95689 = t211575.now();
{
(void)({ const Value t211576 = P15_95687; ({ const Value t211577[] = {glue({TX(264), x_95689, TX(9438), add(x_95689, Value(10.0)), TX(9439)}), Value(5.0), TX(2655), Value(1.0)}; invoke(t211576, NM(579), SITE(140298), t211577, uint32_t(4)); }); });
(void)({ const Value t211578 = P15_95687; ({ const Value t211579[] = {glue({TX(264), add(x_95689, Value(1.6)), TX(9438), add(x_95689, Value(11.6)), TX(9439)}), Value(1.2), TX(246), Value(0.5)}; invoke(t211578, NM(579), SITE(140299), t211579, uint32_t(4)); }); });
(void)({ const Value t211580 = P15_95687; ({ const Value t211581[] = {({ const Value t211582[] = {add(x_95689, Value(10.0)), Value(54.0), Value(5.0)}; call(G.ov3_4224, undefined, t211582, uint32_t(3)); }), TX(2634)}; invoke(t211580, NM(127), SITE(140300), t211581, uint32_t(2)); }); });
}
}
(void)({ const Value t211583 = P15_95687; ({ const Value t211584[] = {({ const Value t211585[] = {Value(0.0), Value(84.0), Value(7.0)}; call(G.ov3_4224, undefined, t211585, uint32_t(3)); }), TX(2655)}; invoke(t211583, NM(202), SITE(140301), t211584, uint32_t(2)); }); });
(void)({ const Value t211586 = P15_95687; ({ const Value t211587[] = {({ const Value t211588[] = {Value(0.0), Value(84.0), Value(3.4)}; call(G.ov3_4224, undefined, t211588, uint32_t(3)); }), TX(246)}; invoke(t211586, NM(202), SITE(140302), t211587, uint32_t(2)); }); });
(void)({ const Value t211589 = P15_95687; ({ const Value t211590[] = {TX(9440), Value(5.0), TX(2655), Value(1.0)}; invoke(t211589, NM(204), SITE(140303), t211590, uint32_t(4)); }); });
(void)({ const Value t211591 = P15_95687; ({ const Value t211592[] = {TX(9441), Value(1.2), TX(246), Value(0.5)}; invoke(t211591, NM(204), SITE(140304), t211592, uint32_t(4)); }); });
(void)({ const Value t211593 = P15_95687; ({ const Value t211594[] = {({ const Value t211595[] = {Value(0.0), Value(102.0), Value(4.0)}; call(G.ov3_4224, undefined, t211595, uint32_t(3)); }), TX(2634)}; invoke(t211593, NM(202), SITE(140305), t211594, uint32_t(2)); }); });
(void)({ const Value t211596 = P15_95687; ({ const Value t211597[] = {({ const Value t211598[] = {Value((-10.0)), Value(50.0), Value(10.0), Value(58.0), Value(1.0)}; call(G.bx3_4223, undefined, t211598, uint32_t(5)); }), TX(2655)}; invoke(t211596, NM(202), SITE(140306), t211597, uint32_t(2)); }); });
(void)({ const Value t211599 = P15_95687; ({ const Value t211600[] = {Value(0.0), Value(138.0), Value(30.0), Value(18.0)}; invoke(t211599, NM(670), SITE(140307), t211600, uint32_t(4)); }); });
(void)({ const Value t211601 = P15_95687; ({ const Value t211602[] = {({ const Value t211603[] = {Value(30.0), Value(145.0), Value(62.0), Value(161.0), Value(1.4)}; call(G.bx3_4223, undefined, t211603, uint32_t(5)); }), TX(246)}; invoke(t211601, NM(127), SITE(140308), t211602, uint32_t(2)); }); });
(void)({ const Value t211604 = P15_95687; ({ const Value t211605[] = {TX(47), ({ const Value t211606[] = {Value(46.0), Value(146.6), Value(60.6), Value(159.4), Value(1.0)}; call(G.bx3_4223, undefined, t211606, uint32_t(5)); })}; invoke(t211604, NM(287), SITE(140309), t211605, uint32_t(2)); }); });
(void)({ const Value t211607 = P15_95687; ({ const Value t211608[] = {TX(1999), ({ const Value t211609[] = {Value(31.4), Value(146.6), Value(44.6), Value(159.4), Value(1.0)}; call(G.bx3_4223, undefined, t211609, uint32_t(5)); })}; invoke(t211607, NM(287), SITE(140310), t211608, uint32_t(2)); }); });
(void)({ const Value t211610[] = {P15_95687, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(true), Value(14.0)}; call(G.bigear_4268, undefined, t211610, uint32_t(7)); });
return undefined;
}
// strip2 126807
Value w16139(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95839 = c[0]; Value kind3_95840 = c[1]; Value d_95841 = c[2]; 
(void)({ const Value t212549 = P15_95839; ({ const Value t212550[] = {d_95841, TX(246)}; invoke(t212549, NM(127), SITE(140684), t212550, uint32_t(2)); }); });
(void)({ const Value t212551 = P15_95839; ({ const Value t212552[] = {d_95841, Value(1.8), TX(246), Value(1.0)}; invoke(t212551, NM(579), SITE(140685), t212552, uint32_t(4)); }); });
(void)({ const Value t212553 = P15_95839; ({ const Value t212554[] = {kind3_95840, d_95841}; invoke(t212553, NM(287), SITE(140686), t212554, uint32_t(2)); }); });
if (truthy(({ const Value t212555[] = {P15_95839}; call(G.dim12_4232, undefined, t212555, uint32_t(1)); }))) {
{
Value n3_95842 = ({ const Value t212560 = ({ const Value t212558 = ({ const Value t212556 = d_95841; ({ const Value t212557[] = {regex(TX(7133), "g")}; invoke(t212556, NM(641), SITE(140687), t212557, uint32_t(1)); }); }); ({ const Value t212559[] = {global(NM(640), SITE(140688))}; invoke(t212558, NM(16), SITE(140689), t212559, uint32_t(1)); }); }); ({ const Value t212561[] = {Value(function(w16140, "", 2, {}, 2))}; invoke(t212560, NM(53), SITE(140690), t212561, uint32_t(1)); }); }); double a2_95843 = num(({ const Value t212562 = global(NM(14), SITE(140691)); ({ Arr* t212563 = array(1); spread(t212563, n3_95842); const Value t212563r = invoke(t212562, NM(252), SITE(140692), t212563->a, uint32_t(t212563->n)); keep(t212563); t212563r; }); })); double b_95844 = num(({ const Value t212564 = global(NM(14), SITE(140693)); ({ Arr* t212565 = array(1); spread(t212565, n3_95842); const Value t212565r = invoke(t212564, NM(251), SITE(140694), t212565->a, uint32_t(t212565->n)); keep(t212565); t212565r; }); }));
(void)({ const Value t212566 = P15_95839; ({ const Value t212567[] = {d_95841, Value(a2_95843), Value(b_95844), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(0.5), TX(246), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.26)})})}; invoke(t212566, NM(1923), SITE(140695), t212567, uint32_t(4)); }); });
}
}
return undefined;
}
// moonface 127110
Value w16162(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95878 = c[0]; Value w_95879 = c[1]; Value v_95880 = c[2]; Value y_95881 = c[3]; Value foot8_95882 = c[4]; 
(void)f5051(P15_95878, v_95880, made(SHAPE(745), {Value(0.0), Value(3.4)}));
(void)({ const Value t212814 = P15_95878; ({ const Value t212815[] = {({ const Value t212816[] = {Value((num(element(v_95880, 1.0)) * 0.2)), Value((num(element(v_95880, 2.0)) - 14.0)), Value(((num(element(v_95880, 1.0)) * 0.2) + 22.0)), Value((num(element(v_95880, 2.0)) - 9.0)), Value(1.0)}; call(G.bx3_4223, undefined, t212816, uint32_t(5)); }), TX(246), Value(0.5)}; invoke(t212814, NM(127), SITE(140767), t212815, uint32_t(3)); }); });
Value d_95883 = ({ const Value t212817[] = {y_95881, Value((num(w_95879) - 14.0)), add(y_95881, Value(15.0)), Value((num(w_95879) - 11.0)), Value(6.0)}; call(G.pan2_4225, undefined, t212817, uint32_t(5)); });
(void)({ const Value t212818 = P15_95878; ({ const Value t212819[] = {d_95883, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t212818, NM(202), SITE(140768), t212819, uint32_t(2)); }); });
(void)({ const Value t212820 = P15_95878; ({ const Value t212821[] = {d_95883, Value(0.6), TX(246), Value(0.8)}; invoke(t212820, NM(204), SITE(140769), t212821, uint32_t(4)); }); });
(void)({ const Value t212822[] = {P15_95878, TX(216), ({ const Value t212823[] = {Value((num(w_95879) - 52.0)), add(y_95881, Value(3.4)), Value((num(w_95879) - 18.0)), add(y_95881, Value(11.6)), Value(3.0)}; call(G.bx3_4223, undefined, t212823, uint32_t(5)); })}; call(G.strip2_4342, undefined, t212822, uint32_t(3)); });
(void)({ const Value t212824[] = {P15_95878, TX(1999), ({ const Value t212825[] = {Value((num(w_95879) - 66.0)), add(y_95881, Value(3.4)), Value((num(w_95879) - 57.0)), add(y_95881, Value(11.6)), Value(2.0)}; call(G.bx3_4223, undefined, t212825, uint32_t(5)); })}; call(G.strip2_4342, undefined, t212824, uint32_t(3)); });
(void)({ const Value t212826[] = {P15_95878, foot8_95882, add(foot8_95882, Value(24.0)), TX(2656), Value((num(w_95879) - 2.0)), Value((num(w_95879) - 8.0))}; call(G.bump2_7766, undefined, t212826, uint32_t(6)); });
return undefined;
}
// first 127594
Value w16209(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95983 = c[0]; 
(void)({ const Value t213341[] = {P15_95983, Value(108.0), Value(108.0)}; call(G.deck3_4307, undefined, t213341, uint32_t(3)); });
(void)({ const Value t213342[] = {P15_95983, Value(132.0), Value(248.0), Value(84.0)}; call(G.regolith_4348, undefined, t213342, uint32_t(4)); });
return undefined;
}
// function 127677
Value w16218(const Call& c) { Globals& G = *now_; (void)c;   const Value t_95998 = c.fn->held_()[0];   
Value shut3_95999 = ({ const Value t213394 = regex(TX(9548), ""); ({ const Value t213395[] = {t_95998}; invoke(t213394, NM(231), SITE(140937), t213395, uint32_t(1)); }); });
return f5085(({ const Value t213396[] = {({ const Value t213397 = t_95998; ({ const Value t213398[] = {regex(TX(9548), ""), TX(2)}; invoke(t213397, NM(1642), SITE(140938), t213398, uint32_t(2)); }); })}; call(G.pts2_4353, undefined, t213396, uint32_t(1)); }), shut3_95999);
}
// rear 127710
Value w16229(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96030 = c[0]; 
Value B13_96031 = ({ const Value t213427[] = {G.S02_4361, TX(9550)}; call(G.hull4_4356, undefined, t213427, uint32_t(2)); });
(void)({ const Value t213428 = P15_96030; ({ const Value t213429[] = {Value(81.4), Value(36.0), Value(27.5)}; invoke(t213428, NM(754), SITE(140950), t213429, uint32_t(3)); }); });
(void)({ const Value t213430 = P15_96030; ({ const Value t213431[] = {({ const Value t213432[] = {TX(9551)}; call(G.m_4355, undefined, t213432, uint32_t(1)); }), TX(246)}; invoke(t213430, NM(202), SITE(140951), t213431, uint32_t(2)); }); });
(void)({ const Value t213433 = P15_96030; ({ const Value t213434[] = {B13_96031}; invoke(t213433, NM(202), SITE(140952), t213434, uint32_t(1)); }); });
(void)({ const Value t213435[] = {P15_96030, B13_96031, Value(191.6), Value(137.6), Value(20.0), Value(66.0)}; call(G.round11_4359, undefined, t213435, uint32_t(6)); });
(void)({ const Value t213436 = P15_96030; ({ const Value t213437[] = {({ const Value t213438[] = {TX(9552)}; call(G.m_4355, undefined, t213438, uint32_t(1)); }), TX(246)}; invoke(t213436, NM(202), SITE(140953), t213437, uint32_t(2)); }); });
(void)({ const Value t213439 = P15_96030; ({ const Value t213440[] = {({ const Value t213441[] = {TX(9553)}; call(G.m_4355, undefined, t213441, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(364)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t213439, NM(266), SITE(140954), t213440, uint32_t(4)); }); });
(void)({ const Value t213442 = P15_96030; ({ const Value t213443[] = {({ const Value t213444[] = {TX(9554)}; call(G.s_4354, undefined, t213444, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(293), Value(0.06)}), listed({Value(0.7), TX(293), Value(0.3)}), listed({Value(1.0), TX(293), Value(0.0)})})}; invoke(t213442, NM(1923), SITE(140955), t213443, uint32_t(4)); }); });
(void)({ const Value t213445 = P15_96030; ({ const Value t213446[] = {({ const Value t213447[] = {TX(9555)}; call(G.s_4354, undefined, t213447, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.5)}; invoke(t213445, NM(579), SITE(140956), t213446, uint32_t(4)); }); });
(void)({ const Value t213448 = P15_96030; ({ const Value t213449[] = {({ const Value t213450[] = {TX(9556)}; call(G.s_4354, undefined, t213450, uint32_t(1)); }), Value(82.0), Value(106.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(0.7), TX(293), Value(0.18)}), listed({Value(1.0), TX(293), Value(0.42)})})}; invoke(t213448, NM(1923), SITE(140957), t213449, uint32_t(4)); }); });
(void)({ const Value t213451 = P15_96030; ({ const Value t213452[] = {({ const Value t213453[] = {TX(9557)}; call(G.m_4355, undefined, t213453, uint32_t(1)); }), TX(403)}; invoke(t213451, NM(202), SITE(140958), t213452, uint32_t(2)); }); });
(void)({ const Value t213454 = P15_96030; ({ const Value t213455[] = {({ const Value t213456[] = {TX(9557)}; call(G.m_4355, undefined, t213456, uint32_t(1)); }), Value(100.6), Value(107.0), listed({listed({Value(0.0), TX(1913), Value(0.5)}), listed({Value(0.45), TX(371), Value(0.15)}), listed({Value(0.7), TX(293), Value(0.3)}), listed({Value(1.0), TX(293), Value(0.55)})})}; invoke(t213454, NM(266), SITE(140959), t213455, uint32_t(4)); }); });
(void)({ const Value t213457 = P15_96030; ({ const Value t213458[] = {({ const Value t213459[] = {TX(9558)}; call(G.m_4355, undefined, t213459, uint32_t(1)); }), Value(96.0), Value(101.4), listed({listed({Value(0.0), TX(371), Value(0.0)}), listed({Value(1.0), TX(1913), Value(0.7)})})}; invoke(t213457, NM(266), SITE(140960), t213458, uint32_t(4)); }); });
(void)({ const Value t213460 = P15_96030; ({ const Value t213461[] = {({ const Value t213462[] = {TX(9559)}; call(G.s_4354, undefined, t213462, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.75)}; invoke(t213460, NM(204), SITE(140961), t213461, uint32_t(4)); }); });
Value H6_96032 = ({ const Value t213463[] = {TX(9560)}; call(G.m_4355, undefined, t213463, uint32_t(1)); });
(void)({ const Value t213464 = P15_96030; ({ const Value t213465[] = {H6_96032, TX(371), Value(0.5)}; invoke(t213464, NM(202), SITE(140962), t213465, uint32_t(3)); }); });
(void)({ const Value t213466 = P15_96030; ({ const Value t213467[] = {H6_96032, Value(79.0), Value(97.4), listed({listed({Value(0.0), TX(1913), Value(0.15)}), listed({Value(0.3), TX(371), Value(0.0)}), listed({Value(0.75), TX(1913), Value(0.25)}), listed({Value(1.0), TX(1913), Value(0.8)})})}; invoke(t213466, NM(266), SITE(140963), t213467, uint32_t(4)); }); });
(void)({ const Value t213468[] = {P15_96030, B13_96031, Value(74.0), Value(81.0), TX(293), Value(0.22)}; call(G.band5_4360, undefined, t213468, uint32_t(6)); });
(void)({ const Value t213469 = P15_96030; ({ const Value t213470[] = {({ const Value t213471[] = {TX(9561)}; call(G.s_4354, undefined, t213471, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.55)}; invoke(t213469, NM(579), SITE(140964), t213470, uint32_t(4)); }); });
(void)({ const Value t213472 = P15_96030; ({ const Value t213473[] = {TX(9562), Value(0.5), TX(2629), Value(0.8)}; invoke(t213472, NM(204), SITE(140965), t213473, uint32_t(4)); }); });
(void)({ const Value t213474 = P15_96030; ({ const Value t213475[] = {TX(9563), Value(0.4), TX(2629), Value(0.7)}; invoke(t213474, NM(579), SITE(140966), t213475, uint32_t(4)); }); });
(void)({ const Value t213476 = P15_96030; ({ const Value t213477[] = {({ const Value t213478[] = {TX(9564)}; call(G.s_4354, undefined, t213478, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.5)}; invoke(t213476, NM(579), SITE(140967), t213477, uint32_t(4)); }); });
for (Walk t213479(listed({TX(9565), TX(9566)})); t213479.next();) { Value L5_96034 = t213479.now();
{
(void)({ const Value t213480 = P15_96030; ({ const Value t213481[] = {({ const Value t213482[] = {L5_96034}; call(G.s_4354, undefined, t213482, uint32_t(1)); }), TX(2672)}; invoke(t213480, NM(127), SITE(140968), t213481, uint32_t(2)); }); });
(void)({ const Value t213483 = P15_96030; ({ const Value t213484[] = {({ const Value t213485[] = {L5_96034}; call(G.s_4354, undefined, t213485, uint32_t(1)); }), Value(0.3), TX(246), Value(0.7)}; invoke(t213483, NM(579), SITE(140969), t213484, uint32_t(4)); }); });
}
}
for (Walk t213486(listed({TX(9567), TX(9568)})); t213486.next();) { Value L5_96035 = t213486.now();
{
(void)({ const Value t213487 = P15_96030; ({ const Value t213488[] = {TX(47), ({ const Value t213489[] = {L5_96035}; call(G.s_4354, undefined, t213489, uint32_t(1)); })}; invoke(t213487, NM(287), SITE(140970), t213488, uint32_t(2)); }); });
(void)({ const Value t213490 = P15_96030; ({ const Value t213491[] = {({ const Value t213492[] = {L5_96035}; call(G.s_4354, undefined, t213492, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(9213), Value(0.85)}), listed({Value(0.35), TX(9213), Value(0.2)}), listed({Value(0.8), TX(9213), Value(0.0)}), listed({Value(1.0), TX(9213), Value(0.6)})})}; invoke(t213490, NM(1923), SITE(140971), t213491, uint32_t(4)); }); });
}
}
for (Walk t213493(listed({listed({Value(61.2), Value(73.0)}), listed({Value(39.6), Value(52.6)})})); t213493.next();) { const Value t213494 = listOf(t213493.now()); Value a2_96036 = element(t213494, 0.0); Value b_96037 = element(t213494, 1.0);
(void)({ const Value t213495 = P15_96030; ({ const Value t213496[] = {glue({TX(264), a2_96036, TX(9569), add(a2_96036, Value(1.2)), TX(9570), add(a2_96036, Value(3.4)), TX(9571), Value((num(add(a2_96036, b_96037)) / 2.0)), TX(9572), Value((num(b_96037) - 3.4)), TX(9571), Value((num(b_96037) - 1.2)), TX(9570), b_96037, TX(9573)}), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)}), Value(0.55)}; invoke(t213495, NM(579), SITE(140972), t213496, uint32_t(4)); }); });
}
(void)({ const Value t213497 = P15_96030; ({ const Value t213498[] = {TX(377), ({ const Value t213499[] = {Value(0.0), Value(108.4), Value(20.0), Value(1.0), Value(0.3)}; call(G.box6_4358, undefined, t213499, uint32_t(5)); }), TX(9213)}; invoke(t213497, NM(287), SITE(140973), t213498, uint32_t(3)); }); });
(void)({ const Value t213500 = P15_96030; ({ const Value t213501[] = {({ const Value t213502[] = {TX(9574)}; call(G.m_4355, undefined, t213502, uint32_t(1)); }), Value(59.0), Value(77.4), listed({listed({Value(0.0), TX(371), Value(0.0)}), listed({Value(0.7), TX(371), Value(0.35)}), listed({Value(1.0), TX(1913), Value(0.6)})})}; invoke(t213500, NM(266), SITE(140974), t213501, uint32_t(4)); }); });
(void)({ const Value t213503 = P15_96030; ({ const Value t213504[] = {TX(9575), Value(0.4), TX(2629), Value(0.7)}; invoke(t213503, NM(204), SITE(140975), t213504, uint32_t(4)); }); });
(void)({ const Value t213505 = P15_96030; ({ const Value t213506[] = {TX(9576), Value(0.35), TX(2629), Value(0.4)}; invoke(t213505, NM(579), SITE(140976), t213506, uint32_t(4)); }); });
(void)({ const Value t213507 = P15_96030; ({ const Value t213508[] = {Value(0.0), Value(67.6), Value(31.0), Value(15.6)}; invoke(t213507, NM(670), SITE(140977), t213508, uint32_t(4)); }); });
(void)({ const Value t213509 = P15_96030; ({ const Value t213510[] = {({ const Value t213511[] = {Value(51.5), Value(63.8), Value(11.4), Value(4.2), Value(0.6)}; call(G.box6_4358, undefined, t213511, uint32_t(5)); }), TX(246)}; invoke(t213509, NM(127), SITE(140978), t213510, uint32_t(2)); }); });
(void)({ const Value t213512 = P15_96030; ({ const Value t213513[] = {TX(2648), ({ const Value t213514[] = {Value(51.5), Value(63.8), Value(9.8), Value(3.0), Value(0.5)}; call(G.box6_4358, undefined, t213514, uint32_t(5)); })}; invoke(t213512, NM(287), SITE(140979), t213513, uint32_t(2)); }); });
(void)({ const Value t213515 = P15_96030; ({ const Value t213516[] = {({ const Value t213517[] = {TX(9577)}; call(G.s_4354, undefined, t213517, uint32_t(1)); }), TX(9213)}; invoke(t213515, NM(127), SITE(140980), t213516, uint32_t(2)); }); });
(void)({ const Value t213518 = P15_96030; ({ const Value t213519[] = {({ const Value t213520[] = {TX(9577)}; call(G.s_4354, undefined, t213520, uint32_t(1)); }), Value(0.25), TX(2629), Value(0.6)}; invoke(t213518, NM(579), SITE(140981), t213519, uint32_t(4)); }); });
(void)({ const Value t213521[] = {P15_96030, B13_96031, Value(50.0), Value(58.0), TX(293), Value(0.22)}; call(G.band5_4360, undefined, t213521, uint32_t(6)); });
(void)({ const Value t213522 = P15_96030; ({ const Value t213523[] = {({ const Value t213524[] = {TX(9578)}; call(G.s_4354, undefined, t213524, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.5)}; invoke(t213522, NM(204), SITE(140982), t213523, uint32_t(4)); }); });
Value D10_96033 = ({ const Value t213525[] = {TX(9579)}; call(G.m_4355, undefined, t213525, uint32_t(1)); });
(void)({ const Value t213526 = P15_96030; ({ const Value t213527[] = {D10_96033, TX(2634)}; invoke(t213526, NM(202), SITE(140983), t213527, uint32_t(2)); }); });
(void)({ const Value t213528 = P15_96030; ({ const Value t213529[] = {D10_96033, Value(23.0), Value(47.0), listed({listed({Value(0.0), TX(246), Value(0.75)}), listed({Value(0.6), TX(246), Value(0.1)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.35)})})}; invoke(t213528, NM(266), SITE(140984), t213529, uint32_t(4)); }); });
(void)({ const Value t213530 = P15_96030; ({ const Value t213531[] = {({ const Value t213532[] = {TX(9580)}; call(G.m_4355, undefined, t213532, uint32_t(1)); }), TX(246)}; invoke(t213530, NM(202), SITE(140985), t213531, uint32_t(2)); }); });
{ double x_96038 = 1.5;
for (; (x_96038 < 77.0); (void)(x_96038 = (x_96038 + 2.6))) {
(void)({ const Value t213534 = P15_96030; ({ const Value t213535[] = {glue({TX(264), Value(x_96038), TX(1), Value((43.8 - (x_96038 * 0.012))), TX(245), Value(x_96038), TX(1), Value((46.6 - (x_96038 * 0.012)))}), Value(0.35), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t213534, NM(579), SITE(140986), t213535, uint32_t(4)); }); });
} }
(void)({ const Value t213536 = P15_96030; ({ const Value t213537[] = {({ const Value t213538[] = {TX(9581)}; call(G.s_4354, undefined, t213538, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t213536, NM(204), SITE(140987), t213537, uint32_t(4)); }); });
for (Walk t213539(listed({Value(15.0), Value(44.0)})); t213539.next();) { Value x_96039 = t213539.now();
{
(void)({ const Value t213540 = P15_96030; ({ const Value t213541[] = {({ const Value t213542[] = {glue({Value((num(x_96039) - 1.1)), TX(9582), add(x_96039, Value(1.1)), TX(9582), add(x_96039, Value(0.4)), TX(9583), Value((num(x_96039) - 1.6)), TX(9584)})}; call(G.s_4354, undefined, t213542, uint32_t(1)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t213540, NM(127), SITE(140988), t213541, uint32_t(2)); }); });
(void)({ const Value t213543 = P15_96030; ({ const Value t213544[] = {glue({TX(264), add(x_96039, Value(1.1)), TX(9507), add(x_96039, Value(0.4)), TX(9585)}), Value(0.5), TX(246), Value(0.8)}; invoke(t213543, NM(579), SITE(140989), t213544, uint32_t(4)); }); });
}
}
(void)({ const Value t213545 = P15_96030; ({ const Value t213546[] = {({ const Value t213547[] = {Value(68.0), Value(34.4), Value(9.4), Value(9.2)}; call(G.ring4_4357, undefined, t213547, uint32_t(4)); }), TX(246)}; invoke(t213545, NM(127), SITE(140990), t213546, uint32_t(2)); }); });
(void)({ const Value t213548 = P15_96030; ({ const Value t213549[] = {Value(68.0), Value(34.6), Value(6.7)}; invoke(t213548, NM(932), SITE(140991), t213549, uint32_t(3)); }); });
(void)({ const Value t213550 = P15_96030; ({ const Value t213551[] = {({ const Value t213552[] = {Value(68.0), Value(34.6), Value(6.2)}; call(G.ring4_4357, undefined, t213552, uint32_t(3)); }), Value(0.9), TX(378), Value(0.95)}; invoke(t213550, NM(579), SITE(140992), t213551, uint32_t(4)); }); });
(void)({ const Value t213553 = P15_96030; ({ const Value t213554[] = {({ const Value t213555[] = {TX(9586)}; call(G.s_4354, undefined, t213555, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.6)}; invoke(t213553, NM(579), SITE(140993), t213554, uint32_t(4)); }); });
return undefined;
}
// draw 128391
Value w16250(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96170 = c[0]; 
Value R5_96171 = ({ const Value t214891[] = {TX(9902)}; call(G.m_4355, undefined, t214891, uint32_t(1)); });
(void)({ const Value t214892 = P15_96170; ({ const Value t214893[] = {R5_96171, Value(3.3), listed({Value(31.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t214892, NM(204), SITE(141453), t214893, uint32_t(4)); }); });
(void)({ const Value t214894 = P15_96170; ({ const Value t214895[] = {R5_96171, Value(0.5), listed({Value(86.0), Value(90.0), Value(94.0)}), Value(0.5)}; invoke(t214894, NM(204), SITE(141454), t214895, uint32_t(4)); }); });
(void)({ const Value t214896 = P15_96170; ({ const Value t214897[] = {({ const Value t214898[] = {TX(9903)}; call(G.s_4354, undefined, t214898, uint32_t(1)); }), Value(0.3), TX(246), Value(0.6)}; invoke(t214896, NM(579), SITE(141455), t214897, uint32_t(4)); }); });
(void)({ const Value t214899 = P15_96170; ({ const Value t214900[] = {({ const Value t214901[] = {TX(9904)}; call(G.s_4354, undefined, t214901, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t214899, NM(127), SITE(141456), t214900, uint32_t(2)); }); });
(void)({ const Value t214902 = P15_96170; ({ const Value t214903[] = {({ const Value t214904[] = {TX(9905)}; call(G.s_4354, undefined, t214904, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t214902, NM(127), SITE(141457), t214903, uint32_t(2)); }); });
(void)({ const Value t214905 = P15_96170; ({ const Value t214906[] = {({ const Value t214907[] = {TX(9905)}; call(G.s_4354, undefined, t214907, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6)}; invoke(t214905, NM(579), SITE(141458), t214906, uint32_t(4)); }); });
(void)({ const Value t214908 = P15_96170; ({ const Value t214909[] = {TX(9906), Value(0.3), TX(246), Value(0.8)}; invoke(t214908, NM(579), SITE(141459), t214909, uint32_t(4)); }); });
(void)({ const Value t214910 = P15_96170; ({ const Value t214911[] = {({ const Value t214912[] = {TX(9907)}; call(G.s_4354, undefined, t214912, uint32_t(1)); }), TX(246)}; invoke(t214910, NM(127), SITE(141460), t214911, uint32_t(2)); }); });
(void)({ const Value t214913 = P15_96170; ({ const Value t214914[] = {({ const Value t214915[] = {TX(9908)}; call(G.s_4354, undefined, t214915, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t214913, NM(202), SITE(141461), t214914, uint32_t(2)); }); });
(void)({ const Value t214916 = P15_96170; ({ const Value t214917[] = {({ const Value t214918[] = {Value(0.0), Value((-14.4)), Value(5.6), Value(3.8), Value(0.7)}; call(G.box6_4358, undefined, t214918, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t214916, NM(202), SITE(141462), t214917, uint32_t(2)); }); });
(void)({ const Value t214919 = P15_96170; ({ const Value t214920[] = {({ const Value t214921[] = {Value(0.0), Value((-15.0)), Value(4.6), Value(1.7), Value(0.4)}; call(G.box6_4358, undefined, t214921, uint32_t(5)); }), TX(46)}; invoke(t214919, NM(202), SITE(141463), t214920, uint32_t(2)); }); });
Value H6_96172 = ({ const Value t214922[] = {TX(9909)}; call(G.m_4355, undefined, t214922, uint32_t(1)); });
(void)({ const Value t214923 = P15_96170; ({ const Value t214924[] = {H6_96172, listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t214923, NM(202), SITE(141464), t214924, uint32_t(2)); }); });
(void)({ const Value t214925 = P15_96170; ({ const Value t214926[] = {H6_96172, Value((-10.0)), Value(8.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.6), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.45)})})}; invoke(t214925, NM(266), SITE(141465), t214926, uint32_t(4)); }); });
(void)({ const Value t214927 = P15_96170; ({ const Value t214928[] = {H6_96172, Value(0.35), TX(246), Value(0.8)}; invoke(t214927, NM(204), SITE(141466), t214928, uint32_t(4)); }); });
Value I2_96173 = ({ const Value t214929[] = {TX(9910)}; call(G.m_4355, undefined, t214929, uint32_t(1)); });
(void)({ const Value t214930 = P15_96170; ({ const Value t214931[] = {I2_96173, Value(0.35), TX(246), Value(0.75)}; invoke(t214930, NM(204), SITE(141467), t214931, uint32_t(4)); }); });
return undefined;
}
// front 128493
Value w16252(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96196 = c[0]; 
Value B13_96197 = ({ const Value t215100[] = {G.S46_4369, TX(9960)}; call(G.hull4_4356, undefined, t215100, uint32_t(2)); });
(void)({ const Value t215101 = P15_96196; ({ const Value t215102[] = {Value(80.6), Value(34.4), Value(23.5)}; invoke(t215101, NM(754), SITE(141520), t215102, uint32_t(3)); }); });
(void)({ const Value t215103 = P15_96196; ({ const Value t215104[] = {({ const Value t215105[] = {TX(9961)}; call(G.m_4355, undefined, t215105, uint32_t(1)); }), TX(246)}; invoke(t215103, NM(202), SITE(141521), t215104, uint32_t(2)); }); });
(void)({ const Value t215106 = P15_96196; ({ const Value t215107[] = {B13_96197}; invoke(t215106, NM(202), SITE(141522), t215107, uint32_t(1)); }); });
(void)({ const Value t215108[] = {P15_96196, B13_96197, Value(190.4), Value(125.2), Value(14.0), Value(58.0)}; call(G.round11_4359, undefined, t215108, uint32_t(6)); });
(void)({ const Value t215109[] = {P15_96196, B13_96197, Value(115.0), Value(126.0), TX(293), Value(0.16)}; call(G.band5_4360, undefined, t215109, uint32_t(6)); });
(void)({ const Value t215110 = P15_96196; ({ const Value t215111[] = {({ const Value t215112[] = {TX(9962)}; call(G.m_4355, undefined, t215112, uint32_t(1)); }), TX(246)}; invoke(t215110, NM(202), SITE(141523), t215111, uint32_t(2)); }); });
(void)({ const Value t215113 = P15_96196; ({ const Value t215114[] = {({ const Value t215115[] = {TX(9963)}; call(G.m_4355, undefined, t215115, uint32_t(1)); }), Value(85.0), Value(120.0), listed({listed({Value(0.0), TX(364)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t215113, NM(266), SITE(141524), t215114, uint32_t(4)); }); });
(void)({ const Value t215116 = P15_96196; ({ const Value t215117[] = {({ const Value t215118[] = {TX(9964)}; call(G.s_4354, undefined, t215118, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.5)}; invoke(t215116, NM(579), SITE(141525), t215117, uint32_t(4)); }); });
(void)({ const Value t215119 = P15_96196; ({ const Value t215120[] = {({ const Value t215121[] = {TX(9965)}; call(G.s_4354, undefined, t215121, uint32_t(1)); }), Value(0.8), TX(246), Value(0.9)}; invoke(t215119, NM(204), SITE(141526), t215120, uint32_t(4)); }); });
(void)({ const Value t215122 = P15_96196; ({ const Value t215123[] = {({ const Value t215124[] = {TX(9966)}; call(G.s_4354, undefined, t215124, uint32_t(1)); }), Value(0.8), TX(246), Value(0.9)}; invoke(t215122, NM(204), SITE(141527), t215123, uint32_t(4)); }); });
Value K2_96198 = ({ const Value t215125[] = {TX(9967)}; call(G.m_4355, undefined, t215125, uint32_t(1)); });
(void)({ const Value t215126 = P15_96196; ({ const Value t215127[] = {K2_96198, Value(57.0), Value(85.0), listed({listed({Value(0.0), TX(371), Value(0.08)}), listed({Value(0.35), TX(293), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.46)})})}; invoke(t215126, NM(266), SITE(141528), t215127, uint32_t(4)); }); });
(void)({ const Value t215128 = P15_96196; ({ const Value t215129[] = {({ const Value t215130[] = {TX(9968)}; call(G.s_4354, undefined, t215130, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.8)}; invoke(t215128, NM(204), SITE(141529), t215129, uint32_t(4)); }); });
(void)({ const Value t215131 = P15_96196; ({ const Value t215132[] = {({ const Value t215133[] = {TX(9969)}; call(G.s_4354, undefined, t215133, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.8)}; invoke(t215131, NM(204), SITE(141530), t215132, uint32_t(4)); }); });
(void)({ const Value t215134 = P15_96196; ({ const Value t215135[] = {({ const Value t215136[] = {TX(9970)}; call(G.s_4354, undefined, t215136, uint32_t(1)); }), Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(371), Value(0.32)}), listed({Value(1.0), TX(371), Value(0.12)})})}; invoke(t215134, NM(1923), SITE(141531), t215135, uint32_t(4)); }); });
(void)({ const Value t215137 = P15_96196; ({ const Value t215138[] = {({ const Value t215139[] = {TX(9971)}; call(G.s_4354, undefined, t215139, uint32_t(1)); }), Value(0.5), TX(293), Value(0.45)}; invoke(t215137, NM(579), SITE(141532), t215138, uint32_t(4)); }); });
(void)({ const Value t215140 = P15_96196; ({ const Value t215141[] = {({ const Value t215142[] = {TX(9972)}; call(G.s_4354, undefined, t215142, uint32_t(1)); }), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(0.5), TX(293), Value(0.14)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t215140, NM(1923), SITE(141533), t215141, uint32_t(4)); }); });
Value L5_96199 = TX(9973);
(void)({ const Value t215143 = P15_96196; ({ const Value t215144[] = {({ const Value t215145[] = {L5_96199}; call(G.s_4354, undefined, t215145, uint32_t(1)); }), TX(246)}; invoke(t215143, NM(127), SITE(141534), t215144, uint32_t(2)); }); });
(void)({ const Value t215146 = P15_96196; ({ const Value t215147[] = {({ const Value t215148[] = {TX(9974)}; call(G.s_4354, undefined, t215148, uint32_t(1)); }), listed({Value(134.0), Value(142.0), Value(147.0)})}; invoke(t215146, NM(127), SITE(141535), t215147, uint32_t(2)); }); });
(void)({ const Value t215149 = P15_96196; ({ const Value t215150[] = {({ const Value t215151[] = {TX(9974)}; call(G.s_4354, undefined, t215151, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}), listed({Value(0.5), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.2)}), listed({Value(1.0), TX(267), Value(0.25)})})}; invoke(t215149, NM(1923), SITE(141536), t215150, uint32_t(4)); }); });
(void)({ const Value t215152 = P15_96196; ({ const Value t215153[] = {({ const Value t215154[] = {Value(79.6), Value(56.0), Value(5.0), Value(4.0)}; call(G.ring4_4357, undefined, t215154, uint32_t(4)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t215152, NM(127), SITE(141537), t215153, uint32_t(2)); }); });
(void)({ const Value t215155 = P15_96196; ({ const Value t215156[] = {({ const Value t215157[] = {Value(79.6), Value(56.0), Value(4.7), Value(3.7)}; call(G.ring4_4357, undefined, t215157, uint32_t(4)); }), Value(0.5), listed({Value(146.0), Value(154.0), Value(159.0)}), Value(0.85)}; invoke(t215155, NM(579), SITE(141538), t215156, uint32_t(4)); }); });
(void)({ const Value t215158 = P15_96196; ({ const Value t215159[] = {TX(216), ({ const Value t215160[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring4_4357, undefined, t215160, uint32_t(4)); }), listed({Value(130.0), Value(141.0), Value(149.0)})}; invoke(t215158, NM(287), SITE(141539), t215159, uint32_t(3)); }); });
(void)({ const Value t215161 = P15_96196; ({ const Value t215162[] = {({ const Value t215163[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring4_4357, undefined, t215163, uint32_t(4)); }), Value(53.0), Value(59.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.4)})})}; invoke(t215161, NM(1923), SITE(141540), t215162, uint32_t(4)); }); });
for (Walk t215164(listed({listed({Value(69.8), Value(54.2), Value(3.5)}), listed({Value(62.8), Value(52.4), Value(2.8)})})); t215164.next();) { const Value t215165 = listOf(t215164.now()); Value x_96204 = element(t215165, 0.0); Value y_96205 = element(t215165, 1.0); Value r_96206 = element(t215165, 2.0);
{
(void)({ const Value t215166 = P15_96196; ({ const Value t215167[] = {({ const Value t215168[] = {glue({Value((num(x_96204) - num(r_96206))), TX(1), Value((num(y_96205) - 2.6)), TX(9602), add(x_96204, r_96206), TX(1), Value((num(y_96205) - 2.0)), TX(9602), Value((num(add(x_96204, r_96206)) - 0.3)), TX(1), add(y_96205, Value(1.6)), TX(235), x_96204, TX(1), Value((num(add(y_96205, r_96206)) - 0.4)), TX(235), Value(((num(x_96204) - num(r_96206)) + 0.4)), TX(1), add(y_96205, Value(0.8)), TX(9901)})}; call(G.s_4354, undefined, t215168, uint32_t(1)); }), listed({Value(116.0), Value(124.0), Value(130.0)})}; invoke(t215166, NM(127), SITE(141541), t215167, uint32_t(2)); }); });
(void)({ const Value t215169 = P15_96196; ({ const Value t215170[] = {TX(216), ({ const Value t215171[] = {glue({Value(((num(x_96204) - num(r_96206)) + 1.2)), TX(1), Value((num(y_96205) - 1.8)), TX(9602), Value((num(add(x_96204, r_96206)) - 1.2)), TX(1), Value((num(y_96205) - 1.4)), TX(9602), Value((num(add(x_96204, r_96206)) - 1.4)), TX(1), add(y_96205, Value(1.0)), TX(235), x_96204, TX(1), Value((num(add(y_96205, r_96206)) - 1.5)), TX(235), Value(((num(x_96204) - num(r_96206)) + 1.5)), TX(1), add(y_96205, Value(0.4)), TX(9901)})}; call(G.s_4354, undefined, t215171, uint32_t(1)); }), listed({Value(176.0), Value(184.0), Value(189.0)})}; invoke(t215169, NM(287), SITE(141542), t215170, uint32_t(3)); }); });
(void)({ const Value t215172 = P15_96196; ({ const Value t215173[] = {glue({TX(264), x_96204, TX(1), Value((num(y_96205) - 2.0)), TX(9975), add(y_96205, Value(1.6))}), Value(0.3), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t215172, NM(579), SITE(141543), t215173, uint32_t(4)); }); });
}
}
(void)({ const Value t215174 = P15_96196; ({ const Value t215175[] = {TX(1999), ({ const Value t215176[] = {TX(9976)}; call(G.s_4354, undefined, t215176, uint32_t(1)); }), listed({Value(196.0), Value(172.0), Value(146.0)})}; invoke(t215174, NM(287), SITE(141544), t215175, uint32_t(3)); }); });
(void)({ const Value t215177 = P15_96196; ({ const Value t215178[] = {TX(9215), ({ const Value t215179[] = {TX(9977)}; call(G.s_4354, undefined, t215179, uint32_t(1)); }), listed({Value(232.0), Value(237.0), Value(239.0)})}; invoke(t215177, NM(287), SITE(141545), t215178, uint32_t(3)); }); });
(void)({ const Value t215180 = P15_96196; ({ const Value t215181[] = {({ const Value t215182[] = {L5_96199}; call(G.s_4354, undefined, t215182, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.7)}; invoke(t215180, NM(579), SITE(141546), t215181, uint32_t(4)); }); });
Value M7_96200 = TX(9978);
(void)({ const Value t215183 = P15_96196; ({ const Value t215184[] = {({ const Value t215185[] = {M7_96200}; call(G.s_4354, undefined, t215185, uint32_t(1)); }), TX(246)}; invoke(t215183, NM(127), SITE(141547), t215184, uint32_t(2)); }); });
(void)({ const Value t215186 = P15_96196; ({ const Value t215187[] = {({ const Value t215188[] = {M7_96200}; call(G.s_4354, undefined, t215188, uint32_t(1)); }), Value(23.0), Value(52.0), listed({listed({Value(0.0), listed({Value(36.0), Value(40.0), Value(43.0)}), Value(0.8)}), listed({Value(0.3), TX(246), Value(0.0)}), listed({Value(1.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.6)})})}; invoke(t215186, NM(1923), SITE(141548), t215187, uint32_t(4)); }); });
(void)({ const Value t215189 = P15_96196; ({ const Value t215190[] = {({ const Value t215191[] = {M7_96200}; call(G.s_4354, undefined, t215191, uint32_t(1)); }), Value(0.5), TX(293), Value(0.4)}; invoke(t215189, NM(579), SITE(141549), t215190, uint32_t(4)); }); });
(void)({ const Value t215192 = P15_96196; ({ const Value t215193[] = {({ const Value t215194[] = {TX(9979)}; call(G.s_4354, undefined, t215194, uint32_t(1)); }), Value(1.1), TX(371), Value(0.8)}; invoke(t215192, NM(579), SITE(141550), t215193, uint32_t(4)); }); });
{ double y_96207 = 26.0;
for (; (y_96207 < 46.0); (void)(y_96207 = (y_96207 + 2.0))) {
(void)({ const Value t215196 = P15_96196; ({ const Value t215197[] = {glue({TX(264), ({ const Value t215198[] = {Value((46.0 + ((y_96207 - 26.0) * 0.36)))}; call(G.n2_4352, undefined, t215198, uint32_t(1)); }), TX(1), Value(y_96207), TX(245), ({ const Value t215199[] = {Value((80.0 + Jmin(7.0, ((y_96207 - 26.0) * 0.5))))}; call(G.n2_4352, undefined, t215199, uint32_t(1)); }), TX(1), ({ const Value t215200[] = {Value((y_96207 + 2.2))}; call(G.n2_4352, undefined, t215200, uint32_t(1)); })}), Value(0.25), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.45)}; invoke(t215196, NM(579), SITE(141551), t215197, uint32_t(4)); }); });
} }
{ double x_96208 = 48.0;
for (; (x_96208 < 84.0); (void)(x_96208 = (x_96208 + 2.6))) {
(void)({ const Value t215202 = P15_96196; ({ const Value t215203[] = {glue({TX(264), Value(x_96208), TX(1), ({ const Value t215204[] = {Value((26.0 + (Jmax(0.0, (52.0 - x_96208)) * 0.9)))}; call(G.n2_4352, undefined, t215204, uint32_t(1)); }), TX(245), ({ const Value t215205[] = {Value((x_96208 + 1.0))}; call(G.n2_4352, undefined, t215205, uint32_t(1)); }), TX(1), ({ const Value t215206[] = {Value((46.0 - (Jmax(0.0, (53.0 - x_96208)) * 2.0)))}; call(G.n2_4352, undefined, t215206, uint32_t(1)); })}), Value(0.2), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.35)}; invoke(t215202, NM(579), SITE(141552), t215203, uint32_t(4)); }); });
} }
for (Walk t215207(listed({listed({Value(48.8), Value(39.4), Value(88.0), Value(46.4)}), listed({Value(45.6), Value(32.8), Value(87.0), Value(39.2)}), listed({Value(43.2), Value(26.4), Value(84.0), Value(31.8)})})); t215207.next();) { const Value t215208 = listOf(t215207.now()); Value a2_96209 = element(t215208, 0.0); Value b_96210 = element(t215208, 1.0); Value c2_96211 = element(t215208, 2.0); Value d_96212 = element(t215208, 3.0);
{
(void)({ const Value t215209 = P15_96196; ({ const Value t215210[] = {({ const Value t215211[] = {glue({a2_96209, TX(1), b_96210, TX(9602), Value((num(add(a2_96209, c2_96211)) / 2.0)), TX(1), Value((({ double t215212 = (num(b_96210) * 0.25); (t215212 + (num(d_96212) * 0.75)); }) - 0.2)), TX(235), c2_96211, TX(1), d_96212, TX(9602), Value((num(c2_96211) - 0.3)), TX(1), Value((num(d_96212) - 2.4)), TX(9602), Value((num(add(a2_96209, c2_96211)) / 2.0)), TX(1), Value((({ double t215213 = (num(b_96210) * 0.25); (t215213 + (num(d_96212) * 0.75)); }) - 2.6)), TX(235), Value((num(a2_96209) - 0.9)), TX(1), Value((num(b_96210) - 2.2)), TX(9603)})}; call(G.s_4354, undefined, t215211, uint32_t(1)); }), listed({Value(27.0), Value(30.0), Value(32.0)})}; invoke(t215209, NM(127), SITE(141553), t215210, uint32_t(2)); }); });
(void)({ const Value t215214 = P15_96196; ({ const Value t215215[] = {({ const Value t215216[] = {glue({a2_96209, TX(1), b_96210, TX(9602), Value((num(add(a2_96209, c2_96211)) / 2.0)), TX(1), Value((({ double t215217 = (num(b_96210) * 0.25); (t215217 + (num(d_96212) * 0.75)); }) - 0.2)), TX(235), c2_96211, TX(1), d_96212, TX(347)})}; call(G.s_4354, undefined, t215216, uint32_t(1)); }), Value(0.55), TX(378), Value(0.85)}; invoke(t215214, NM(579), SITE(141554), t215215, uint32_t(4)); }); });
}
}
Value F7_96201 = ({ const Value t215218[] = {TX(9980)}; call(G.m_4355, undefined, t215218, uint32_t(1)); }); Value I2_96202 = ({ const Value t215219[] = {TX(9981)}; call(G.m_4355, undefined, t215219, uint32_t(1)); });
(void)({ const Value t215220 = P15_96196; ({ const Value t215221[] = {F7_96201, TX(378)}; invoke(t215220, NM(202), SITE(141555), t215221, uint32_t(2)); }); });
(void)({ const Value t215222 = P15_96196; ({ const Value t215223[] = {F7_96201, Value(20.0), Value(57.0), listed({listed({Value(0.0), listed({Value(110.0), Value(119.0), Value(125.0)}), Value(0.9)}), listed({Value(0.4), listed({Value(180.0), Value(188.0), Value(193.0)}), Value(0.3)}), listed({Value(0.9), TX(267), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(105.0), Value(111.0)}), Value(0.7)})})}; invoke(t215222, NM(266), SITE(141556), t215223, uint32_t(4)); }); });
(void)({ const Value t215224 = P15_96196; ({ const Value t215225[] = {F7_96201, Value(0.4), TX(2629), Value(0.8)}; invoke(t215224, NM(204), SITE(141557), t215225, uint32_t(4)); }); });
(void)({ const Value t215226 = P15_96196; ({ const Value t215227[] = {I2_96202, TX(246)}; invoke(t215226, NM(202), SITE(141558), t215227, uint32_t(2)); }); });
(void)({ const Value t215228 = P15_96196; ({ const Value t215229[] = {I2_96202, Value(21.0), Value(56.0), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.8), TX(246)}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t215228, NM(266), SITE(141559), t215229, uint32_t(4)); }); });
for (Walk t215230(row({22.4, 24.0, 25.6, 28.6, 30.2, 31.6, 34.4, 35.8, 51.8, 53.2, 54.8})); t215230.next();) { Value y_96213 = t215230.now();
(void)({ const Value t215231 = P15_96196; ({ const Value t215232[] = {glue({TX(264), ({ const Value t215233[] = {Value((-(38.0 + ((num(y_96213) - 22.0) * 0.23))))}; call(G.n2_4352, undefined, t215233, uint32_t(1)); }), TX(1), y_96213, TX(9638), ({ const Value t215234[] = {Value((38.0 + ((num(y_96213) - 22.0) * 0.23)))}; call(G.n2_4352, undefined, t215234, uint32_t(1)); })}), Value(0.25), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.7)}; invoke(t215231, NM(204), SITE(141560), t215232, uint32_t(4)); }); });
}
(void)({ const Value t215235 = P15_96196; ({ const Value t215236[] = {({ const Value t215237[] = {TX(9982)}; call(G.m_4355, undefined, t215237, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t215235, NM(202), SITE(141561), t215236, uint32_t(2)); }); });
(void)({ const Value t215238 = P15_96196; ({ const Value t215239[] = {({ const Value t215240[] = {TX(9982)}; call(G.m_4355, undefined, t215240, uint32_t(1)); }), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.35)})})}; invoke(t215238, NM(266), SITE(141562), t215239, uint32_t(4)); }); });
for (Walk t215241(listed({listed({Value(50.2), Value(45.4)}), listed({Value(37.6), Value(42.6)}), listed({Value(32.7), Value(41.4)}), listed({Value(27.1), Value(40.2)})})); t215241.next();) { const Value t215242 = listOf(t215241.now()); Value y_96214 = element(t215242, 0.0); Value w_96215 = element(t215242, 1.0);
{
(void)({ const Value t215243 = P15_96196; ({ const Value t215244[] = {glue({TX(264), Value((-num(w_96215))), TX(1), y_96214, TX(9638), w_96215}), Value(0.9), TX(378), Value(1.0)}; invoke(t215243, NM(204), SITE(141563), t215244, uint32_t(4)); }); });
(void)({ const Value t215245 = P15_96196; ({ const Value t215246[] = {glue({TX(264), Value((-num(w_96215))), TX(1), Value((num(y_96214) - 0.55)), TX(9638), w_96215}), Value(0.35), TX(246), Value(0.7)}; invoke(t215245, NM(204), SITE(141564), t215246, uint32_t(4)); }); });
}
}
for (Walk t215247(listed({listed({Value(21.4), Value(37.4)}), listed({Value(50.2), Value(55.8)})})); t215247.next();) { const Value t215248 = listOf(t215247.now()); Value a2_96216 = element(t215248, 0.0); Value b_96217 = element(t215248, 1.0);
for (Walk t215249(listed({Value(7.2), Value(21.8), Value(36.2)})); t215249.next();) { Value x_96218 = t215249.now();
{

(void)({ const Value t215250 = P15_96196; ({ const Value t215251[] = {glue({TX(264), f16253(a2_96216, x_96218), TX(1), a2_96216, TX(245), f16253(b_96217, x_96218), TX(1), b_96217}), Value(0.75), TX(378), Value(0.95)}; invoke(t215250, NM(579), SITE(141565), t215251, uint32_t(4)); }); });
(void)({ const Value t215252 = P15_96196; ({ const Value t215253[] = {glue({TX(264), add(f16253(a2_96216, x_96218), Value(0.5)), TX(1), a2_96216, TX(245), add(f16253(b_96217, x_96218), Value(0.5)), TX(1), b_96217}), Value(0.3), TX(246), Value(0.7)}; invoke(t215252, NM(579), SITE(141566), t215253, uint32_t(4)); }); });
}
}
}
(void)({ const Value t215254 = P15_96196; ({ const Value t215255[] = {Value(0.0), Value(43.9), Value(52.0), Value(11.0)}; invoke(t215254, NM(670), SITE(141567), t215255, uint32_t(4)); }); });
(void)({ const Value t215256[] = {P15_96196, B13_96197, Value(12.0), Value(24.0), TX(293), Value(0.16)}; call(G.band5_4360, undefined, t215256, uint32_t(6)); });
Value U2_96203 = ({ const Value t215257[] = {TX(9983)}; call(G.m_4355, undefined, t215257, uint32_t(1)); });
(void)({ const Value t215258 = P15_96196; ({ const Value t215259[] = {U2_96203, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t215258, NM(202), SITE(141568), t215259, uint32_t(2)); }); });
(void)({ const Value t215260 = P15_96196; ({ const Value t215261[] = {U2_96203, Value(9.4), Value(17.6), listed({listed({Value(0.0), TX(246), Value(0.7)}), listed({Value(0.7), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.7)})})}; invoke(t215260, NM(266), SITE(141569), t215261, uint32_t(4)); }); });
(void)({ const Value t215262 = P15_96196; ({ const Value t215263[] = {({ const Value t215264[] = {TX(9984)}; call(G.s_4354, undefined, t215264, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t215262, NM(204), SITE(141570), t215263, uint32_t(4)); }); });
for (Walk t215265(listed({listed({Value(37.0), Value(17.8)}), listed({Value(80.6), Value(21.6)})})); t215265.next();) { const Value t215266 = listOf(t215265.now()); Value x_96221 = element(t215266, 0.0); Value y_96222 = element(t215266, 1.0);
(void)({ const Value t215267 = P15_96196; ({ const Value t215268[] = {({ const Value t215269[] = {x_96221, y_96222, Value(0.9)}; call(G.ring4_4357, undefined, t215269, uint32_t(3)); }), Value(0.3), TX(2629), Value(0.6)}; invoke(t215267, NM(579), SITE(141571), t215268, uint32_t(4)); }); });
}
return undefined;
}
// draw 130825
Value w16355(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96880 = c[0]; 
Value c2_96881 = listed({Value(44.0), Value(48.0), Value(51.0)});
(void)({ const Value t219855[] = {P15_96880, Value(5.0)}; call(G.stalks_4393, undefined, t219855, uint32_t(2)); });
for (Walk t219856(listed({Value((-1.0)), Value(1.0)})); t219856.next();) { Value k_96883 = t219856.now();
{
(void)({ const Value t219857[] = {P15_96880, listed({listed({Value((num(k_96883) * 6.0)), Value(1.0)}), listed({Value((num(k_96883) * 17.0)), Value(1.0)})}), Value(7.0), Value(5.4), c2_96881}; call(G.spoke2_4391, undefined, t219857, uint32_t(5)); });
(void)({ const Value t219858[] = {P15_96880, listed({listed({Value((num(k_96883) * 3.4)), Value((-4.0))}), listed({Value((num(k_96883) * 8.2)), Value((-16.2))})}), Value(6.4), Value(5.4), c2_96881}; call(G.spoke2_4391, undefined, t219858, uint32_t(5)); });
}
}
(void)({ const Value t219859[] = {P15_96880, Value(18.6), Value(3.2), c2_96881}; call(G.rim2_4390, undefined, t219859, uint32_t(4)); });
Value h4_96882 = ({ const Value t219860[] = {TX(10793)}; call(G.half2_4379, undefined, t219860, uint32_t(1)); });
(void)({ const Value t219861 = P15_96880; ({ const Value t219862[] = {h4_96882, Value((-8.0)), Value(6.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t219861, NM(266), SITE(143150), t219862, uint32_t(4)); }); });
(void)({ const Value t219863 = P15_96880; ({ const Value t219864[] = {h4_96882, Value(0.4), TX(246), Value(0.8)}; invoke(t219863, NM(204), SITE(143151), t219864, uint32_t(4)); }); });
(void)({ const Value t219865 = P15_96880; ({ const Value t219866[] = {({ const Value t219867[] = {TX(10794)}; call(G.run4_4382, undefined, t219867, uint32_t(1)); }), Value(0.4), TX(246), Value(0.6)}; invoke(t219865, NM(579), SITE(143152), t219866, uint32_t(4)); }); });
(void)({ const Value t219868 = P15_96880; ({ const Value t219869[] = {({ const Value t219870[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov4_4383, undefined, t219870, uint32_t(3)); }), Value(0.35), TX(246), Value(0.6)}; invoke(t219868, NM(204), SITE(143153), t219869, uint32_t(4)); }); });
return undefined;
}
// front 132395
Value w16423(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97213 = c[0]; 
Value D10_97214 = ({ const Value t222865[] = {G.F9_4441}; call(G.sym_4430, undefined, t222865, uint32_t(1)); });
(void)({ const Value t222866 = P15_97213; ({ const Value t222867[] = {Value(73.6), Value(30.8), Value(20.5)}; invoke(t222866, NM(754), SITE(144149), t222867, uint32_t(3)); }); });
(void)({ const Value t222868 = P15_97213; ({ const Value t222869[] = {D10_97214}; invoke(t222868, NM(202), SITE(144150), t222869, uint32_t(1)); }); });
(void)({ const Value t222870[] = {P15_97213, D10_97214, Value(84.7), Value(16.0), Value(142.5)}; call(G.round12_4434, undefined, t222870, uint32_t(5)); });
(void)({ const Value t222871[] = {P15_97213, TX(11341), TX(11342), Value(92.0), Value(135.0)}; call(G.pane7_4437, undefined, t222871, uint32_t(5)); });
(void)({ const Value t222872 = P15_97213; ({ const Value t222873[] = {TX(11343), Value(0.9), TX(246), Value(1.0)}; invoke(t222872, NM(204), SITE(144151), t222873, uint32_t(4)); }); });
(void)({ const Value t222874 = P15_97213; ({ const Value t222875[] = {TX(11344), Value(0.9), TX(246), Value(1.0)}; invoke(t222874, NM(204), SITE(144152), t222875, uint32_t(4)); }); });
Value N9_97215 = TX(11345);
(void)({ const Value t222876 = P15_97213; ({ const Value t222877[] = {N9_97215, Value(65.0), Value(95.0), listed({listed({Value(0.0), TX(293), Value(0.75)}), listed({Value(0.4), TX(293), Value(0.3)}), listed({Value(1.0), TX(371), Value(0.18)})})}; invoke(t222876, NM(266), SITE(144153), t222877, uint32_t(4)); }); });
(void)({ const Value t222878 = P15_97213; ({ const Value t222879[] = {TX(11346), Value(0.5), TX(2629), Value(0.8)}; invoke(t222878, NM(579), SITE(144154), t222879, uint32_t(4)); }); });
(void)({ const Value t222880 = P15_97213; ({ const Value t222881[] = {TX(11347), Value(2.4), TX(371), Value(0.13)}; invoke(t222880, NM(579), SITE(144155), t222881, uint32_t(4)); }); });
(void)({ const Value t222882 = P15_97213; ({ const Value t222883[] = {({ const Value t222884[] = {Value(26.0), Value(88.0), Value(0.9)}; call(G.ell_4432, undefined, t222884, uint32_t(3)); }), TX(2629)}; invoke(t222882, NM(127), SITE(144156), t222883, uint32_t(2)); }); });
Value L5_97216 = TX(11348);
(void)({ const Value t222885 = P15_97213; ({ const Value t222886[] = {L5_97216, TX(246)}; invoke(t222885, NM(127), SITE(144157), t222886, uint32_t(2)); }); });
(void)({ const Value t222887 = P15_97213; ({ const Value t222888[] = {TX(11349), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t222887, NM(127), SITE(144158), t222888, uint32_t(2)); }); });
(void)({ const Value t222889 = P15_97213; ({ const Value t222890[] = {TX(9215), TX(11350), listed({Value(166.0), Value(176.0), Value(182.0)})}; invoke(t222889, NM(287), SITE(144159), t222890, uint32_t(3)); }); });
(void)({ const Value t222891 = P15_97213; ({ const Value t222892[] = {({ const Value t222893[] = {Value(57.4), Value(64.4), Value(6.6)}; call(G.ell_4432, undefined, t222893, uint32_t(3)); }), listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t222891, NM(127), SITE(144160), t222892, uint32_t(2)); }); });
(void)({ const Value t222894 = P15_97213; ({ const Value t222895[] = {TX(216), ({ const Value t222896[] = {Value(57.4), Value(64.4), Value(5.6)}; call(G.ell_4432, undefined, t222896, uint32_t(3)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t222894, NM(287), SITE(144161), t222895, uint32_t(3)); }); });
(void)({ const Value t222897 = P15_97213; ({ const Value t222898[] = {TX(1999), TX(11351), listed({Value(200.0), Value(196.0), Value(182.0)})}; invoke(t222897, NM(287), SITE(144162), t222898, uint32_t(3)); }); });
(void)({ const Value t222899 = P15_97213; ({ const Value t222900[] = {({ const Value t222901[] = {Value(63.6), Value(73.6), Value(2.2)}; call(G.ell_4432, undefined, t222901, uint32_t(3)); }), TX(1705), Value(0.9)}; invoke(t222899, NM(127), SITE(144163), t222900, uint32_t(3)); }); });
for (Walk t222902(listed({Value(69.0), Value(71.0), Value(73.0)})); t222902.next();) { Value x_97219 = t222902.now();
(void)({ const Value t222903 = P15_97213; ({ const Value t222904[] = {glue({TX(264), x_97219, TX(11352), add(x_97219, Value(1.6)), TX(11353)}), Value(0.35), TX(2656), Value(0.5)}; invoke(t222903, NM(579), SITE(144164), t222904, uint32_t(4)); }); });
}
(void)({ const Value t222905 = P15_97213; ({ const Value t222906[] = {L5_97216, Value(0.5), TX(2629), Value(0.8)}; invoke(t222905, NM(579), SITE(144165), t222906, uint32_t(4)); }); });
Value G21_97217 = TX(11354);
(void)({ const Value t222907 = P15_97213; ({ const Value t222908[] = {G21_97217, TX(246)}; invoke(t222907, NM(202), SITE(144166), t222908, uint32_t(2)); }); });
{ double i_97220 = (-7.0);
for (; (i_97220 < 8.0); (i_97220 = (i_97220 + 1.0))) {
{
double x_97221 = (i_97220 * 4.0);
(void)({ const Value t222910 = P15_97213; ({ const Value t222911[] = {glue({TX(264), Value((x_97221 - 3.0)), TX(1), Value((63.6 - (std::fabs(i_97220) * 0.1))), TX(245), Value((x_97221 + 3.0)), TX(1), Value((54.4 + (std::fabs(i_97220) * 0.55)))}), Value(0.4), TX(2656), Value(0.55)}; invoke(t222910, NM(204), SITE(144167), t222911, uint32_t(4)); }); });
(void)({ const Value t222912 = P15_97213; ({ const Value t222913[] = {glue({TX(264), Value((x_97221 + 3.0)), TX(1), Value((63.6 - (std::fabs(i_97220) * 0.1))), TX(245), Value((x_97221 - 3.0)), TX(1), Value((54.4 + (std::fabs(i_97220) * 0.55)))}), Value(0.4), TX(2656), Value(0.55)}; invoke(t222912, NM(204), SITE(144168), t222913, uint32_t(4)); }); });
}
} }
(void)({ const Value t222914 = P15_97213; ({ const Value t222915[] = {G21_97217, Value(0.6), TX(2629), Value(0.8)}; invoke(t222914, NM(204), SITE(144169), t222915, uint32_t(4)); }); });
(void)({ const Value t222916 = P15_97213; ({ const Value t222917[] = {TX(11355), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(371), Value(0.1)}), listed({Value(1.0), TX(371), Value(0.4)})})}; invoke(t222916, NM(1923), SITE(144170), t222917, uint32_t(4)); }); });
(void)({ const Value t222918 = P15_97213; ({ const Value t222919[] = {TX(11356), Value(0.4), TX(2629), Value(0.5)}; invoke(t222918, NM(204), SITE(144171), t222919, uint32_t(4)); }); });
Value M7_97218 = TX(11357);
(void)({ const Value t222920 = P15_97213; ({ const Value t222921[] = {M7_97218, TX(246)}; invoke(t222920, NM(202), SITE(144172), t222921, uint32_t(2)); }); });
(void)({ const Value t222922[] = {P15_97213, Value(29.0), Value(35.0), Value(3.0), Value(32.0)}; call(G.bars4_4439, undefined, t222922, uint32_t(5)); });
(void)({ const Value t222923 = P15_97213; ({ const Value t222924[] = {({ const Value t222925[] = {Value(38.4), Value(33.2), Value(5.0)}; call(G.ell_4432, undefined, t222925, uint32_t(3)); }), TX(2634)}; invoke(t222923, NM(127), SITE(144173), t222924, uint32_t(2)); }); });
(void)({ const Value t222926 = P15_97213; ({ const Value t222927[] = {TX(9215), ({ const Value t222928[] = {Value(38.4), Value(33.2), Value(3.9)}; call(G.ell_4432, undefined, t222928, uint32_t(3)); })}; invoke(t222926, NM(287), SITE(144174), t222927, uint32_t(2)); }); });
(void)({ const Value t222929 = P15_97213; ({ const Value t222930[] = {M7_97218, Value(0.5), TX(2629), Value(0.7)}; invoke(t222929, NM(204), SITE(144175), t222930, uint32_t(4)); }); });
(void)({ const Value t222931 = P15_97213; ({ const Value t222932[] = {Value(0.0), Value(41.6), Value(33.0), Value(16.4)}; invoke(t222931, NM(670), SITE(144176), t222932, uint32_t(4)); }); });
(void)({ const Value t222933 = P15_97213; ({ const Value t222934[] = {TX(11358), Value(0.45), TX(2629), Value(0.6)}; invoke(t222933, NM(579), SITE(144177), t222934, uint32_t(4)); }); });
(void)({ const Value t222935 = P15_97213; ({ const Value t222936[] = {TX(11359), TX(246)}; invoke(t222935, NM(202), SITE(144178), t222936, uint32_t(2)); }); });
(void)({ const Value t222937 = P15_97213; ({ const Value t222938[] = {TX(11360), Value(0.4), TX(2629), Value(0.4)}; invoke(t222937, NM(579), SITE(144179), t222938, uint32_t(4)); }); });
(void)({ const Value t222939 = P15_97213; ({ const Value t222940[] = {TX(11361), Value(0.4), TX(2629), Value(0.6)}; invoke(t222939, NM(579), SITE(144180), t222940, uint32_t(4)); }); });
return undefined;
}
// front 132880
Value w16439(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97294 = c[0]; 
Value D10_97295 = ({ const Value t223634[] = {G.F21_4447}; call(G.sym_4430, undefined, t223634, uint32_t(1)); });
(void)({ const Value t223635 = P15_97294; ({ const Value t223636[] = {Value(76.6), Value(31.75), Value(22.5)}; invoke(t223635, NM(754), SITE(144470), t223636, uint32_t(3)); }); });
(void)({ const Value t223637 = P15_97294; ({ const Value t223638[] = {D10_97295}; invoke(t223637, NM(202), SITE(144471), t223638, uint32_t(1)); }); });
(void)({ const Value t223639[] = {P15_97294, D10_97295, Value(89.6), Value(19.0), Value(144.2)}; call(G.round12_4434, undefined, t223639, uint32_t(5)); });
Value W9_97296 = TX(11533);
(void)({ const Value t223640[] = {P15_97294, W9_97296, TX(11534), Value(95.0), Value(136.0)}; call(G.pane7_4437, undefined, t223640, uint32_t(5)); });
(void)({ const Value t223641 = P15_97294; ({ const Value t223642[] = {TX(11535), Value(0.9), TX(246), Value(1.0)}; invoke(t223641, NM(204), SITE(144472), t223642, uint32_t(4)); }); });
(void)({ const Value t223643 = P15_97294; ({ const Value t223644[] = {TX(11536), Value(0.9), TX(246), Value(1.0)}; invoke(t223643, NM(204), SITE(144473), t223644, uint32_t(4)); }); });
Value N9_97297 = TX(11537);
(void)({ const Value t223645 = P15_97294; ({ const Value t223646[] = {N9_97297, Value(70.0), Value(97.0), listed({listed({Value(0.0), TX(293), Value(0.7)}), listed({Value(0.4), TX(293), Value(0.3)}), listed({Value(1.0), TX(371), Value(0.16)})})}; invoke(t223645, NM(266), SITE(144474), t223646, uint32_t(4)); }); });
(void)({ const Value t223647 = P15_97294; ({ const Value t223648[] = {TX(11538), Value(0.5), TX(2629), Value(0.85)}; invoke(t223647, NM(579), SITE(144475), t223648, uint32_t(4)); }); });
(void)({ const Value t223649 = P15_97294; ({ const Value t223650[] = {TX(11539), Value(1.6), TX(371), Value(0.28)}; invoke(t223649, NM(579), SITE(144476), t223650, uint32_t(4)); }); });
Value G21_97298 = TX(11540);
(void)({ const Value t223651 = P15_97294; ({ const Value t223652[] = {G21_97298, TX(246)}; invoke(t223651, NM(202), SITE(144477), t223652, uint32_t(2)); }); });
{ double x_97302 = (-36.0);
for (; (x_97302 <= 36.0); (void)(x_97302 = (x_97302 + 4.0))) {
(void)({ const Value t223654 = P15_97294; ({ const Value t223655[] = {glue({TX(264), Value((x_97302 - 2.0)), TX(11541), Value((x_97302 - 2.0)), TX(11542)}), Value(0.35), TX(2656), Value(0.5)}; invoke(t223654, NM(204), SITE(144478), t223655, uint32_t(4)); }); });
} }
(void)({ const Value t223656 = P15_97294; ({ const Value t223657[] = {TX(11543), Value(0.9), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t223656, NM(204), SITE(144479), t223657, uint32_t(4)); }); });
(void)({ const Value t223658 = P15_97294; ({ const Value t223659[] = {G21_97298, Value(0.5), TX(2629), Value(0.8)}; invoke(t223658, NM(204), SITE(144480), t223659, uint32_t(4)); }); });
(void)({ const Value t223660 = P15_97294; ({ const Value t223661[] = {({ const Value t223662[] = {Value(0.0), Value(65.2), Value(6.6)}; call(G.ell_4432, undefined, t223662, uint32_t(3)); }), TX(246)}; invoke(t223660, NM(202), SITE(144481), t223661, uint32_t(2)); }); });
(void)({ const Value t223663 = P15_97294; ({ const Value t223664[] = {({ const Value t223665[] = {Value(0.0), Value(65.2), Value(5.9)}; call(G.ell_4432, undefined, t223665, uint32_t(3)); }), TX(2656), Value(0.9)}; invoke(t223663, NM(202), SITE(144482), t223664, uint32_t(3)); }); });
(void)({ const Value t223666 = P15_97294; ({ const Value t223667[] = {({ const Value t223668[] = {Value(0.0), Value(65.2), Value(4.9)}; call(G.ell_4432, undefined, t223668, uint32_t(3)); }), TX(246), Value(0.7)}; invoke(t223666, NM(202), SITE(144483), t223667, uint32_t(3)); }); });
(void)({ const Value t223669 = P15_97294; ({ const Value t223670[] = {({ const Value t223671[] = {Value(0.0), Value(65.2), Value(5.8)}; call(G.ell_4432, undefined, t223671, uint32_t(3)); }), Value(0.7), TX(2672), Value(0.9)}; invoke(t223669, NM(204), SITE(144484), t223670, uint32_t(4)); }); });
Value L5_97299 = TX(11544);
(void)({ const Value t223672 = P15_97294; ({ const Value t223673[] = {L5_97299, TX(246)}; invoke(t223672, NM(127), SITE(144485), t223673, uint32_t(2)); }); });
(void)({ const Value t223674 = P15_97294; ({ const Value t223675[] = {TX(11545), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t223674, NM(127), SITE(144486), t223675, uint32_t(2)); }); });
(void)({ const Value t223676 = P15_97294; ({ const Value t223677[] = {TX(1999), TX(11546), TX(380)}; invoke(t223676, NM(287), SITE(144487), t223677, uint32_t(3)); }); });
(void)({ const Value t223678 = P15_97294; ({ const Value t223679[] = {({ const Value t223680[] = {Value(64.4), Value(68.2), Value(5.0)}; call(G.ell_4432, undefined, t223680, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t223678, NM(127), SITE(144488), t223679, uint32_t(2)); }); });
(void)({ const Value t223681 = P15_97294; ({ const Value t223682[] = {TX(216), ({ const Value t223683[] = {Value(64.4), Value(68.4), Value(3.8)}; call(G.ell_4432, undefined, t223683, uint32_t(3)); }), listed({Value(150.0), Value(162.0), Value(170.0)})}; invoke(t223681, NM(287), SITE(144489), t223682, uint32_t(3)); }); });
(void)({ const Value t223684 = P15_97294; ({ const Value t223685[] = {({ const Value t223686[] = {Value(51.0), Value(66.8), Value(3.6)}; call(G.ell_4432, undefined, t223686, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t223684, NM(127), SITE(144490), t223685, uint32_t(2)); }); });
(void)({ const Value t223687 = P15_97294; ({ const Value t223688[] = {({ const Value t223689[] = {Value(51.0), Value(66.8), Value(2.7)}; call(G.ell_4432, undefined, t223689, uint32_t(3)); }), listed({Value(128.0), Value(140.0), Value(148.0)})}; invoke(t223687, NM(127), SITE(144491), t223688, uint32_t(2)); }); });
(void)({ const Value t223690 = P15_97294; ({ const Value t223691[] = {TX(9215), TX(11547), listed({Value(206.0), Value(212.0), Value(208.0)})}; invoke(t223690, NM(287), SITE(144492), t223691, uint32_t(3)); }); });
(void)({ const Value t223692 = P15_97294; ({ const Value t223693[] = {TX(11548), listed({Value(46.0), Value(52.0), Value(57.0)})}; invoke(t223692, NM(127), SITE(144493), t223693, uint32_t(2)); }); });
(void)({ const Value t223694 = P15_97294; ({ const Value t223695[] = {TX(11549), Value(0.8), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t223694, NM(579), SITE(144494), t223695, uint32_t(4)); }); });
(void)({ const Value t223696 = P15_97294; ({ const Value t223697[] = {L5_97299, Value(0.5), TX(2629), Value(0.8)}; invoke(t223696, NM(579), SITE(144495), t223697, uint32_t(4)); }); });
Value M7_97300 = TX(11550);
(void)({ const Value t223698 = P15_97294; ({ const Value t223699[] = {M7_97300, TX(246)}; invoke(t223698, NM(202), SITE(144496), t223699, uint32_t(2)); }); });
{ double r_97303 = 0.0;
for (; (r_97303 < 4.0); (r_97303 = (r_97303 + 1.0))) {
{ double x_97304 = ((-36.0) + (Jmod(r_97303, 2.0) * 2.0));
for (; (x_97304 <= 36.0); (void)(x_97304 = (x_97304 + 4.0))) {
if (({ double t223702 = std::fabs(x_97304); (t223702 < (34.0 + (r_97303 * 1.6))); })) {
(void)({ const Value t223703 = P15_97294; ({ const Value t223704[] = {glue({TX(264), Value((x_97304 - 1.6)), TX(1), Value((30.4 + (r_97303 * 3.0))), TX(11551)}), Value(0.35), TX(2656), Value(0.5)}; invoke(t223703, NM(204), SITE(144497), t223704, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t223705 = P15_97294; ({ const Value t223706[] = {M7_97300, Value(0.5), TX(2629), Value(0.7)}; invoke(t223705, NM(204), SITE(144498), t223706, uint32_t(4)); }); });
Value F7_97301 = TX(11552);
(void)({ const Value t223707 = P15_97294; ({ const Value t223708[] = {F7_97301, TX(246)}; invoke(t223707, NM(127), SITE(144499), t223708, uint32_t(2)); }); });
for (Walk t223709(listed({listed({Value(38.6), Value(53.0), Value(78.8)}), listed({Value(34.0), Value(48.0), Value(77.6)}), listed({Value(29.8), Value(45.0), Value(76.2)})})); t223709.next();) { const Value t223710 = listOf(t223709.now()); Value y_97305 = element(t223710, 0.0); Value x_97306 = element(t223710, 1.0); Value q2_97307 = element(t223710, 2.0);
{
(void)({ const Value t223711 = P15_97294; ({ const Value t223712[] = {glue({TX(264), q2_97307, TX(1), add(y_97305, Value(0.6)), TX(11553), add(y_97305, Value(0.4)), TX(11554), Value((num(y_97305) - 0.4)), TX(235), x_97306, TX(1), Value((num(y_97305) - 1.6)), TX(11555), Value((num(y_97305) - 1.6)), TX(11556), Value((num(y_97305) - 1.8)), TX(235), Value((num(q2_97307) - 0.5)), TX(1), Value((num(y_97305) - 1.4)), TX(266)}), TX(2634)}; invoke(t223711, NM(127), SITE(144500), t223712, uint32_t(2)); }); });
(void)({ const Value t223713 = P15_97294; ({ const Value t223714[] = {glue({TX(264), Value((num(q2_97307) - 0.2)), TX(1), add(y_97305, Value(0.5)), TX(11553), add(y_97305, Value(0.3)), TX(11554), Value((num(y_97305) - 0.5)), TX(235), x_97306, TX(1), Value((num(y_97305) - 1.6))}), Value(0.5), TX(2656), Value(0.8)}; invoke(t223713, NM(579), SITE(144501), t223714, uint32_t(4)); }); });
}
}
(void)({ const Value t223715 = P15_97294; ({ const Value t223716[] = {F7_97301, Value(0.45), TX(2629), Value(0.6)}; invoke(t223715, NM(579), SITE(144502), t223716, uint32_t(4)); }); });
(void)({ const Value t223717 = P15_97294; ({ const Value t223718[] = {TX(11557), Value(44.0), Value(54.0), listed({listed({Value(0.0), TX(371), Value(0.3)}), listed({Value(1.0), TX(371), Value(0.0)})})}; invoke(t223717, NM(266), SITE(144503), t223718, uint32_t(4)); }); });
(void)({ const Value t223719 = P15_97294; ({ const Value t223720[] = {Value(0.0), Value(49.4), Value(31.0), Value(14.0)}; invoke(t223719, NM(670), SITE(144504), t223720, uint32_t(4)); }); });
(void)({ const Value t223721 = P15_97294; ({ const Value t223722[] = {TX(11558), TX(246)}; invoke(t223721, NM(202), SITE(144505), t223722, uint32_t(2)); }); });
(void)({ const Value t223723 = P15_97294; ({ const Value t223724[] = {TX(11559), Value(0.4), TX(2629), Value(0.5)}; invoke(t223723, NM(579), SITE(144506), t223724, uint32_t(4)); }); });
(void)({ const Value t223725 = P15_97294; ({ const Value t223726[] = {TX(11560), Value(0.4), TX(2629), Value(0.35)}; invoke(t223725, NM(579), SITE(144507), t223726, uint32_t(4)); }); });
return undefined;
}
// hull5 133822
Value w16479(const Call& c) { Globals& G = *now_; (void)c;     Value p_97531 = c[0]; 
Value e_97532 = element(p_97531, (num(lengthOf(p_97531, SITE(145120))) - 1.0)); Value all6_97533 = ({ Arr* t225263 = array(2); spread(t225263, p_97531); spread(t225263, ({ const Value t225267 = ({ const Value t225266 = ({ const Value t225264 = p_97531; ({ const Value t225265[] = {Value(0.0), Value((-1.0))}; invoke(t225264, NM(232), SITE(145121), t225265, uint32_t(2)); }); }); invoke(t225266, NM(222), SITE(145122), nullptr, uint32_t(0)); }); ({ const Value t225268[] = {Value(function(w16480, "", 1, {}, 2))}; invoke(t225267, NM(16), SITE(145123), t225268, uint32_t(1)); }); })); Value{t225263}; });
if ((std::fabs(num(element(e_97532, 0.0))) > 0.01)) {
(void)({ const Value t225269 = all6_97533; ({ const Value t225270[] = {lengthOf(p_97531, SITE(145124)), Value(0.0), listed({Value((-num(element(e_97532, 0.0)))), element(e_97532, 1.0), element(e_97532, 2.0)})}; invoke(t225269, NM(344), SITE(145125), t225270, uint32_t(3)); }); });
}
Value s2_97534 = element(p_97531, 0.0);
return glue({TX(264), element(s2_97534, 0.0), TX(1), element(s2_97534, 1.0), ({ const Value t225271[] = {all6_97533}; call(G.seg_4461, undefined, t225271, uint32_t(1)); }), TX(3972)});
}
// on2 133842
Value w16487(const Call& c) { (void)c;     Value P15_97563 = c[0]; Value kind3_97564 = c[1]; 
return Value((equal(get(get(P15_97563, NM(143), SITE(145138)), NM(225), SITE(145139)), TX(9216)) || less(({ const Value t225301 = ({ Value t225299; t225299 = ({ const Value t225300 = get(get(P15_97563, NM(143), SITE(145140)), NM(225), SITE(145141)); if (t225300.none()) goto L225298; element(t225300, kind3_97564); }); L225298: t225299; }); truthy(t225301) ? t225301 : Value(0.0); }), Value(0.3), 1)));
}
// rear 135891
Value w16580(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98092 = c[0]; 
Value D10_98093 = ({ const Value t228760[] = {G.B37_4500}; call(G.sym_4430, undefined, t228760, uint32_t(1)); });
(void)({ const Value t228761 = P15_98092; ({ const Value t228762[] = {Value(68.0), Value(30.75), Value(19.4)}; invoke(t228761, NM(754), SITE(146480), t228762, uint32_t(3)); }); });
(void)({ const Value t228763[] = {P15_98092, Value(118.0), Value(14.0), Value(30.0)}; call(G.under9_4436, undefined, t228763, uint32_t(4)); });
Value X_98094 = TX(12565);
(void)({ const Value t228764 = P15_98092; ({ const Value t228765[] = {X_98094, Value(22.0), Value(27.0), listed({listed({Value(0.0), TX(246)}), listed({Value(1.0), TX(2656)})})}; invoke(t228764, NM(266), SITE(146481), t228765, uint32_t(4)); }); });
(void)({ const Value t228766 = P15_98092; ({ const Value t228767[] = {Value((-48.0)), Value(24.4), Value(2.6), Value(2.6), Value(false)}; invoke(t228766, NM(932), SITE(146482), t228767, uint32_t(5)); }); });
(void)({ const Value t228768 = P15_98092; ({ const Value t228769[] = {D10_98093}; invoke(t228768, NM(202), SITE(146483), t228769, uint32_t(1)); }); });
(void)({ const Value t228770[] = {P15_98092, D10_98093, Value(83.2), Value(30.0), Value(133.0)}; call(G.round12_4434, undefined, t228770, uint32_t(5)); });
(void)({ const Value t228771 = P15_98092; ({ const Value t228772[] = {TX(12566), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(0.9)}; invoke(t228771, NM(127), SITE(146484), t228772, uint32_t(3)); }); });
Value V5_98095 = TX(12567);
(void)({ const Value t228773 = P15_98092; ({ const Value t228774[] = {V5_98095, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t228773, NM(127), SITE(146485), t228774, uint32_t(2)); }); });
for (Walk t228775(listed({Value(87.0), Value(89.6), Value(92.2)})); t228775.next();) { Value y_98101 = t228775.now();
(void)({ const Value t228776 = P15_98092; ({ const Value t228777[] = {glue({TX(12568), y_98101, TX(245), Value((69.4 - ((num(y_98101) - 87.0) * 0.56))), TX(1), y_98101}), Value(0.5), TX(246), Value(0.9)}; invoke(t228776, NM(579), SITE(146486), t228777, uint32_t(4)); }); });
}
(void)({ const Value t228778 = P15_98092; ({ const Value t228779[] = {V5_98095, Value(0.35), TX(2629), Value(0.7)}; invoke(t228778, NM(579), SITE(146487), t228779, uint32_t(4)); }); });
(void)({ const Value t228780 = P15_98092; ({ const Value t228781[] = {TX(12569), Value(89.0), Value(127.0), listed({listed({Value(0.0), TX(371), Value(0.2)}), listed({Value(0.6), TX(371), Value(0.06)}), listed({Value(1.0), TX(293), Value(0.3)})})}; invoke(t228780, NM(1923), SITE(146488), t228781, uint32_t(4)); }); });
(void)({ const Value t228782 = P15_98092; ({ const Value t228783[] = {TX(12570), Value(0.5), TX(2629), Value(0.8)}; invoke(t228782, NM(579), SITE(146489), t228783, uint32_t(4)); }); });
(void)({ const Value t228784 = P15_98092; ({ const Value t228785[] = {TX(12571), Value(0.5), TX(2629), Value(0.7)}; invoke(t228784, NM(204), SITE(146490), t228785, uint32_t(4)); }); });
Value W9_98096 = TX(12572);
(void)({ const Value t228786[] = {P15_98092, W9_98096, TX(12573), Value(100.0), Value(125.0)}; call(G.pane7_4437, undefined, t228786, uint32_t(5)); });
(void)({ const Value t228787 = P15_98092; ({ const Value t228788[] = {W9_98096, Value(0.5), TX(2634), Value(0.8)}; invoke(t228787, NM(204), SITE(146491), t228788, uint32_t(4)); }); });
{ double y_98102 = 103.0;
for (; (y_98102 < 124.0); (void)(y_98102 = (y_98102 + 3.0))) {
(void)({ const Value t228790 = P15_98092; ({ const Value t228791[] = {glue({TX(12574), Value(y_98102), TX(2653), Value((y_98102 + 1.4)), TX(12575), Value(y_98102)}), Value(0.16), listed({Value(120.0), Value(90.0), Value(60.0)}), Value(0.3)}; invoke(t228790, NM(204), SITE(146492), t228791, uint32_t(4)); }); });
} }
Value L5_98097 = TX(12576);
(void)({ const Value t228792 = P15_98092; ({ const Value t228793[] = {L5_98097, Value(83.0), Value(92.0), listed({listed({Value(0.0), TX(371), Value(0.3)}), listed({Value(0.5), TX(371), Value(0.02)}), listed({Value(1.0), TX(293), Value(0.4)})})}; invoke(t228792, NM(266), SITE(146493), t228793, uint32_t(4)); }); });
(void)({ const Value t228794 = P15_98092; ({ const Value t228795[] = {TX(12577), Value(0.35), TX(293), Value(0.7)}; invoke(t228794, NM(204), SITE(146494), t228795, uint32_t(4)); }); });
(void)({ const Value t228796 = P15_98092; ({ const Value t228797[] = {TX(12578), Value(0.55), TX(2629), Value(0.85)}; invoke(t228796, NM(204), SITE(146495), t228797, uint32_t(4)); }); });
(void)({ const Value t228798 = P15_98092; ({ const Value t228799[] = {({ const Value t228800[] = {Value(0.0), Value(95.0), Value(2.6), Value(1.7)}; call(G.ell_4432, undefined, t228800, uint32_t(4)); }), TX(2672)}; invoke(t228798, NM(202), SITE(146496), t228799, uint32_t(2)); }); });
(void)({ const Value t228801 = P15_98092; ({ const Value t228802[] = {({ const Value t228803[] = {Value(0.0), Value(95.0), Value(1.9), Value(1.2)}; call(G.ell_4432, undefined, t228803, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t228801, NM(202), SITE(146497), t228802, uint32_t(2)); }); });
(void)({ const Value t228804 = P15_98092; ({ const Value t228805[] = {({ const Value t228806[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_4432, undefined, t228806, uint32_t(3)); }), TX(246)}; invoke(t228804, NM(202), SITE(146498), t228805, uint32_t(2)); }); });
(void)({ const Value t228807 = P15_98092; ({ const Value t228808[] = {({ const Value t228809[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_4432, undefined, t228809, uint32_t(3)); }), Value(0.3), TX(2672), Value(0.8)}; invoke(t228807, NM(204), SITE(146499), t228808, uint32_t(4)); }); });
(void)({ const Value t228810 = P15_98092; ({ const Value t228811[] = {({ const Value t228812[] = {Value(42.0), Value(87.0), Value(19.0), Value(3.4), Value(0.3)}; call(G.box8_4433, undefined, t228812, uint32_t(5)); }), TX(2672), Value(0.9)}; invoke(t228810, NM(202), SITE(146500), t228811, uint32_t(3)); }); });
(void)({ const Value t228813 = P15_98092; ({ const Value t228814[] = {({ const Value t228815[] = {Value(38.6), Value(87.0), Value(11.4), Value(2.7), Value(0.2)}; call(G.box8_4433, undefined, t228815, uint32_t(5)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t228813, NM(202), SITE(146501), t228814, uint32_t(2)); }); });
(void)({ const Value t228816 = P15_98092; ({ const Value t228817[] = {TX(12579), Value(79.0), Value(84.0), listed({listed({Value(0.0), TX(1913), Value(0.1)}), listed({Value(1.0), TX(1913), Value(0.5)})})}; invoke(t228816, NM(266), SITE(146502), t228817, uint32_t(4)); }); });
Value R5_98098 = TX(12580);
(void)({ const Value t228818 = P15_98092; ({ const Value t228819[] = {R5_98098, Value(59.0), Value(82.0), listed({listed({Value(0.0), TX(371), Value(0.12)}), listed({Value(0.7), TX(371), Value(0.26)}), listed({Value(1.0), TX(1913), Value(0.75)})})}; invoke(t228818, NM(266), SITE(146503), t228819, uint32_t(4)); }); });
(void)({ const Value t228820 = P15_98092; ({ const Value t228821[] = {TX(12581), Value(60.0), Value(82.0), listed({listed({Value(0.0), TX(371), Value(0.1)}), listed({Value(1.0), TX(1913), Value(0.7)})})}; invoke(t228820, NM(1923), SITE(146504), t228821, uint32_t(4)); }); });
(void)({ const Value t228822 = P15_98092; ({ const Value t228823[] = {R5_98098, Value(0.35), TX(2629), Value(0.5)}; invoke(t228822, NM(204), SITE(146505), t228823, uint32_t(4)); }); });
(void)({ const Value t228824 = P15_98092; ({ const Value t228825[] = {({ const Value t228826[] = {Value(0.0), Value(81.3), Value(24.0), Value(1.6), Value(0.4)}; call(G.box8_4433, undefined, t228826, uint32_t(5)); }), TX(246)}; invoke(t228824, NM(202), SITE(146506), t228825, uint32_t(2)); }); });
Value T6_98099 = TX(12582);
(void)({ const Value t228827 = P15_98092; ({ const Value t228828[] = {T6_98099, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t228827, NM(127), SITE(146507), t228828, uint32_t(2)); }); });
(void)({ const Value t228829 = P15_98092; ({ const Value t228830[] = {T6_98099, Value(0.4), TX(2629), Value(0.8)}; invoke(t228829, NM(579), SITE(146508), t228830, uint32_t(4)); }); });
(void)({ const Value t228831 = P15_98092; ({ const Value t228832[] = {TX(47), TX(12583), listed({Value(118.0), Value(20.0), Value(24.0)})}; invoke(t228831, NM(287), SITE(146509), t228832, uint32_t(3)); }); });
(void)({ const Value t228833 = P15_98092; ({ const Value t228834[] = {TX(12584), listed({Value(186.0), Value(44.0), Value(42.0)}), Value(0.8)}; invoke(t228833, NM(127), SITE(146510), t228834, uint32_t(3)); }); });
for (Walk t228835(listed({Value(44.8), Value(57.6)})); t228835.next();) { Value x_98103 = t228835.now();
(void)({ const Value t228836 = P15_98092; ({ const Value t228837[] = {glue({TX(264), x_98103, TX(12585), x_98103, TX(12586)}), Value(0.4), listed({Value(44.0), Value(10.0), Value(12.0)}), Value(0.8)}; invoke(t228836, NM(579), SITE(146511), t228837, uint32_t(4)); }); });
}
{ double y_98104 = 70.0;
for (; (y_98104 < 78.0); (void)(y_98104 = (y_98104 + 1.3))) {
(void)({ const Value t228839 = P15_98092; ({ const Value t228840[] = {glue({TX(12587), Value(y_98104), TX(245), Value((70.0 - (Jmax(0.0, (y_98104 - 70.0)) * 0.95))), TX(1), Value(y_98104)}), Value(0.2), TX(246), Value(0.35)}; invoke(t228839, NM(579), SITE(146512), t228840, uint32_t(4)); }); });
} }
(void)({ const Value t228841 = P15_98092; ({ const Value t228842[] = {TX(1999), TX(12588), listed({Value(214.0), Value(112.0), Value(34.0)})}; invoke(t228841, NM(287), SITE(146513), t228842, uint32_t(3)); }); });
(void)({ const Value t228843 = P15_98092; ({ const Value t228844[] = {TX(2648), TX(12589), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t228843, NM(287), SITE(146514), t228844, uint32_t(3)); }); });
(void)({ const Value t228845 = P15_98092; ({ const Value t228846[] = {TX(12590), Value(60.0), Value(68.0), listed({listed({Value(0.0), TX(246), Value(0.24)}), listed({Value(0.7), TX(246), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.16)})})}; invoke(t228845, NM(1923), SITE(146515), t228846, uint32_t(4)); }); });
(void)({ const Value t228847 = P15_98092; ({ const Value t228848[] = {TX(12591), Value(0.7), TX(246), Value(0.9)}; invoke(t228847, NM(579), SITE(146516), t228848, uint32_t(4)); }); });
(void)({ const Value t228849 = P15_98092; ({ const Value t228850[] = {Value(0.0), Value(69.6), Value(52.0), Value(11.0)}; invoke(t228849, NM(670), SITE(146517), t228850, uint32_t(4)); }); });
(void)({ const Value t228851 = P15_98092; ({ const Value t228852[] = {TX(12592), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(371), Value(0.3)}), listed({Value(1.0), TX(371), Value(0.0)})})}; invoke(t228851, NM(266), SITE(146518), t228852, uint32_t(4)); }); });
Value U2_98100 = ({ const Value t228853[] = {TX(12593)}; call(G.sym_4430, undefined, t228853, uint32_t(1)); });
(void)({ const Value t228854 = P15_98092; ({ const Value t228855[] = {U2_98100, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t228854, NM(202), SITE(146519), t228855, uint32_t(2)); }); });
(void)({ const Value t228856 = P15_98092; ({ const Value t228857[] = {U2_98100, Value(24.0), Value(50.0), listed({listed({Value(0.0), TX(246), Value(0.7)}), listed({Value(0.3), TX(246), Value(0.2)}), listed({Value(0.42), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.5)}), listed({Value(0.56), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.3)}), listed({Value(0.92), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.7)})})}; invoke(t228856, NM(266), SITE(146520), t228857, uint32_t(4)); }); });
(void)({ const Value t228858 = P15_98092; ({ const Value t228859[] = {TX(12594), Value(0.5), TX(246), Value(0.9)}; invoke(t228858, NM(204), SITE(146521), t228859, uint32_t(4)); }); });
(void)({ const Value t228860 = P15_98092; ({ const Value t228861[] = {TX(12595), Value(0.4), TX(2672), Value(0.55)}; invoke(t228860, NM(204), SITE(146522), t228861, uint32_t(4)); }); });
(void)({ const Value t228862 = P15_98092; ({ const Value t228863[] = {TX(12596), Value(0.9), TX(246), Value(0.95)}; invoke(t228862, NM(204), SITE(146523), t228863, uint32_t(4)); }); });
(void)({ const Value t228864 = P15_98092; ({ const Value t228865[] = {TX(12597), Value(0.4), TX(2656), Value(0.8)}; invoke(t228864, NM(204), SITE(146524), t228865, uint32_t(4)); }); });
(void)({ const Value t228866 = P15_98092; ({ const Value t228867[] = {TX(12598), TX(246), Value(0.45)}; invoke(t228866, NM(127), SITE(146525), t228867, uint32_t(3)); }); });
(void)({ const Value t228868 = P15_98092; ({ const Value t228869[] = {TX(12599), Value(0.35), TX(2656), Value(0.55)}; invoke(t228868, NM(579), SITE(146526), t228869, uint32_t(4)); }); });
(void)({ const Value t228870 = P15_98092; ({ const Value t228871[] = {U2_98100, Value(0.35), TX(2629), Value(0.8)}; invoke(t228870, NM(204), SITE(146527), t228871, uint32_t(4)); }); });
(void)({ const Value t228872 = P15_98092; ({ const Value t228873[] = {({ const Value t228874[] = {Value(16.4), Value(51.4), Value(4.0), Value(1.8), Value(0.4)}; call(G.box8_4433, undefined, t228874, uint32_t(5)); }), TX(246)}; invoke(t228872, NM(127), SITE(146528), t228873, uint32_t(2)); }); });
return undefined;
}
// draw 136984
Value w16611(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98397 = c[0]; 
(void)({ const Value t230715 = P15_98397; ({ const Value t230716[] = {({ const Value t230717[] = {Value(0.0), Value(0.0), Value(16.3)}; call(G.ell_4432, undefined, t230717, uint32_t(3)); }), Value(3.1), listed({Value(22.0), Value(23.0), Value(24.0)}), Value(1.0)}; invoke(t230715, NM(204), SITE(147251), t230716, uint32_t(4)); }); });
(void)({ const Value t230718 = P15_98397; ({ const Value t230719[] = {({ const Value t230720[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_4432, undefined, t230720, uint32_t(3)); }), Value(0.7), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.55)}; invoke(t230718, NM(204), SITE(147252), t230719, uint32_t(4)); }); });
(void)({ const Value t230721 = P15_98397; ({ const Value t230722[] = {({ const Value t230723[] = {Value(0.0), Value(0.0), Value(15.0)}; call(G.ell_4432, undefined, t230723, uint32_t(3)); }), Value(0.5), TX(246), Value(0.9)}; invoke(t230721, NM(204), SITE(147253), t230722, uint32_t(4)); }); });
{ double i_98398 = 0.0;
for (; (i_98398 < 52.0); (i_98398 = (i_98398 + 1.0))) {
{
double a2_98399 = (i_98398 * 0.1208);
(void)({ const Value t230725 = P15_98397; ({ const Value t230726[] = {glue({TX(264), ({ const Value t230727 = Value((14.9 * std::cos(a2_98399))); ({ const Value t230728[] = {Value(2.0)}; invoke(t230727, NM(195), SITE(147254), t230728, uint32_t(1)); }); }), TX(1), ({ const Value t230729 = Value((14.9 * std::sin(a2_98399))); ({ const Value t230730[] = {Value(2.0)}; invoke(t230729, NM(195), SITE(147255), t230730, uint32_t(1)); }); }), TX(245), ({ const Value t230731 = Value((15.5 * std::cos(a2_98399))); ({ const Value t230732[] = {Value(2.0)}; invoke(t230731, NM(195), SITE(147256), t230732, uint32_t(1)); }); }), TX(1), ({ const Value t230733 = Value((15.5 * std::sin(a2_98399))); ({ const Value t230734[] = {Value(2.0)}; invoke(t230733, NM(195), SITE(147257), t230734, uint32_t(1)); }); })}), Value(0.2), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)}; invoke(t230725, NM(204), SITE(147258), t230726, uint32_t(4)); }); });
}
} }
for (Walk t230735(listed({Value(4.0), Value(176.0), Value(270.0)})); t230735.next();) { Value a2_98400 = t230735.now();
{
double c2_98401 = std::cos(((num(a2_98400) * M_PI) / 180.0)); double s2_98402 = std::sin(((num(a2_98400) * M_PI) / 180.0)); Value S37_98404 = glue({TX(264), f16612(4.0, 3.4, c2_98401, s2_98402), TX(245), f16612(10.0, 2.3, c2_98401, s2_98402), TX(245), f16612(15.0, 2.8, c2_98401, s2_98402), TX(245), f16612(15.0, (-2.8), c2_98401, s2_98402), TX(245), f16612(10.0, (-2.3), c2_98401, s2_98402), TX(245), f16612(4.0, (-3.4), c2_98401, s2_98402), TX(266)});
(void)({ const Value t230736 = P15_98397; ({ const Value t230737[] = {S37_98404, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t230736, NM(202), SITE(147259), t230737, uint32_t(2)); }); });
(void)({ const Value t230738 = P15_98397; ({ const Value t230739[] = {S37_98404, Value(0.3), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.7)}; invoke(t230738, NM(204), SITE(147260), t230739, uint32_t(4)); }); });
(void)({ const Value t230740 = P15_98397; ({ const Value t230741[] = {glue({TX(264), f16612(8.0, 1.0, c2_98401, s2_98402), TX(245), f16612(13.4, 1.3, c2_98401, s2_98402), TX(245), f16612(13.4, (-1.3), c2_98401, s2_98402), TX(245), f16612(8.0, (-1.0), c2_98401, s2_98402), TX(266)}), TX(246)}; invoke(t230740, NM(202), SITE(147261), t230741, uint32_t(2)); }); });
}
}
(void)({ const Value t230742 = P15_98397; ({ const Value t230743[] = {({ const Value t230744[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_4432, undefined, t230744, uint32_t(3)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t230742, NM(202), SITE(147262), t230743, uint32_t(2)); }); });
(void)({ const Value t230745 = P15_98397; ({ const Value t230746[] = {({ const Value t230747[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_4432, undefined, t230747, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.5)})})}; invoke(t230745, NM(266), SITE(147263), t230746, uint32_t(4)); }); });
(void)({ const Value t230748 = P15_98397; ({ const Value t230749[] = {({ const Value t230750[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_4432, undefined, t230750, uint32_t(3)); }), Value(0.4), TX(246), Value(0.9)}; invoke(t230748, NM(204), SITE(147264), t230749, uint32_t(4)); }); });
(void)({ const Value t230751 = P15_98397; ({ const Value t230752[] = {({ const Value t230753[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box8_4433, undefined, t230753, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t230751, NM(202), SITE(147265), t230752, uint32_t(2)); }); });
(void)({ const Value t230754 = P15_98397; ({ const Value t230755[] = {({ const Value t230756[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box8_4433, undefined, t230756, uint32_t(5)); }), Value(0.2), TX(2672), Value(0.7)}; invoke(t230754, NM(204), SITE(147266), t230755, uint32_t(4)); }); });
return undefined;
}
// front 138378
Value w16659(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98692 = c[0]; 
(void)({ const Value t233408 = P15_98692; ({ const Value t233409[] = {({ const Value t233410[] = {Value((-64.0)), Value(13.0), Value(128.0), Value(24.0)}; call(G.box7_4384, undefined, t233410, uint32_t(4)); }), TX(246)}; invoke(t233408, NM(202), SITE(148182), t233409, uint32_t(2)); }); });
(void)({ const Value t233411 = P15_98692; ({ const Value t233412[] = {Value(77.0), Value(29.3), Value(20.8)}; invoke(t233411, NM(754), SITE(148183), t233412, uint32_t(3)); }); });
(void)({ const Value t233413[] = {P15_98692, ({ const Value t233414[] = {G.E54f_4528}; call(G.half2_4379, undefined, t233414, uint32_t(1)); }), Value(181.0), Value(14.0), Value(117.0), Value(80.0)}; call(G.paint2_4386, undefined, t233413, uint32_t(6)); });
Value T6_98693 = ({ const Value t233415[] = {TX(13455)}; call(G.half2_4379, undefined, t233415, uint32_t(1)); });
(void)({ const Value t233416 = P15_98692; ({ const Value t233417[] = {T6_98693, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t233416, NM(202), SITE(148184), t233417, uint32_t(2)); }); });
(void)({ const Value t233418 = P15_98692; ({ const Value t233419[] = {T6_98693, Value(76.0), Value(117.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(0.7), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t233418, NM(266), SITE(148185), t233419, uint32_t(4)); }); });
(void)({ const Value t233420[] = {P15_98692, ({ const Value t233421[] = {TX(13456)}; call(G.half2_4379, undefined, t233421, uint32_t(1)); }), ({ const Value t233422[] = {TX(13457)}; call(G.half2_4379, undefined, t233422, uint32_t(1)); }), Value(79.0), Value(110.0)}; call(G.pane6_4388, undefined, t233420, uint32_t(5)); });
(void)({ const Value t233423 = P15_98692; ({ const Value t233424[] = {({ const Value t233425[] = {TX(13458)}; call(G.run4_4382, undefined, t233425, uint32_t(1)); }), Value(1.0), TX(246), Value(0.95)}; invoke(t233423, NM(204), SITE(148186), t233424, uint32_t(4)); }); });
(void)({ const Value t233426 = P15_98692; ({ const Value t233427[] = {({ const Value t233428[] = {TX(13459)}; call(G.run4_4382, undefined, t233428, uint32_t(1)); }), Value(1.0), TX(246), Value(0.95)}; invoke(t233426, NM(204), SITE(148187), t233427, uint32_t(4)); }); });
(void)({ const Value t233429 = P15_98692; ({ const Value t233430[] = {({ const Value t233431[] = {TX(13460)}; call(G.half2_4379, undefined, t233431, uint32_t(1)); }), Value(49.0), Value(78.0), listed({listed({Value(0.0), TX(293), Value(0.1)}), listed({Value(0.36), TX(293), Value(0.5)}), listed({Value(0.5), TX(293), Value(0.2)}), listed({Value(1.0), TX(371), Value(0.16)})})}; invoke(t233429, NM(266), SITE(148188), t233430, uint32_t(4)); }); });
(void)({ const Value t233432 = P15_98692; ({ const Value t233433[] = {({ const Value t233434[] = {TX(13461)}; call(G.shut_4381, undefined, t233434, uint32_t(1)); }), Value(52.0), Value(74.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.55)})})}; invoke(t233432, NM(1923), SITE(148189), t233433, uint32_t(4)); }); });
(void)({ const Value t233435 = P15_98692; ({ const Value t233436[] = {({ const Value t233437[] = {TX(13462)}; call(G.arch2_4380, undefined, t233437, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.8)}; invoke(t233435, NM(204), SITE(148190), t233436, uint32_t(4)); }); });
(void)({ const Value t233438 = P15_98692; ({ const Value t233439[] = {({ const Value t233440[] = {TX(13463)}; call(G.run4_4382, undefined, t233440, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.45)}; invoke(t233438, NM(579), SITE(148191), t233439, uint32_t(4)); }); });
Value lid6_98694 = ({ const Value t233441[] = {TX(13464)}; call(G.shut_4381, undefined, t233441, uint32_t(1)); });
if (truthy(({ const Value t233442[] = {P15_98692}; call(G.LIT4_4394, undefined, t233442, uint32_t(1)); }))) {
{
(void)({ const Value t233443 = P15_98692; ({ const Value t233444[] = {({ const Value t233445[] = {TX(13465)}; call(G.shut_4381, undefined, t233445, uint32_t(1)); }), TX(246)}; invoke(t233443, NM(127), SITE(148192), t233444, uint32_t(2)); }); });
(void)({ const Value t233446 = P15_98692; ({ const Value t233447[] = {({ const Value t233448[] = {TX(13466)}; call(G.shut_4381, undefined, t233448, uint32_t(1)); }), Value(68.0), Value(73.0), listed({listed({Value(0.0), TX(371)}), listed({Value(1.0), TX(293)})})}; invoke(t233446, NM(1923), SITE(148193), t233447, uint32_t(4)); }); });
for (Walk t233449(listed({Value(49.6), Value(63.0)})); t233449.next();) { Value x_98697 = t233449.now();
{
(void)({ const Value t233450 = P15_98692; ({ const Value t233451[] = {({ const Value t233452[] = {x_98697, Value(62.6), Value(5.8)}; call(G.ov4_4383, undefined, t233452, uint32_t(3)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t233450, NM(127), SITE(148194), t233451, uint32_t(2)); }); });
(void)({ const Value t233453 = P15_98692; ({ const Value t233454[] = {TX(216), ({ const Value t233455[] = {x_98697, Value(62.6), Value(4.9)}; call(G.ov4_4383, undefined, t233455, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t233453, NM(287), SITE(148195), t233454, uint32_t(3)); }); });
}
}
(void)({ const Value t233456 = P15_98692; ({ const Value t233457[] = {({ const Value t233458[] = {Value(42.8), Value(56.6), Value(27.0), Value(12.4), Value(2.0)}; call(G.box7_4384, undefined, t233458, uint32_t(5)); }), Value(0.5), TX(2656), Value(0.6)}; invoke(t233456, NM(579), SITE(148196), t233457, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t233459 = P15_98692; ({ const Value t233460[] = {lid6_98694, Value(0.45), TX(2629), Value(0.8)}; invoke(t233459, NM(579), SITE(148197), t233460, uint32_t(4)); }); });
(void)({ const Value t233461 = P15_98692; ({ const Value t233462[] = {lid6_98694, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(293), Value(0.3)}), listed({Value(1.0), TX(293), Value(0.0)})})}; invoke(t233461, NM(1923), SITE(148198), t233462, uint32_t(4)); }); });
(void)({ Value t233464; t233464 = ({ const Value t233465 = get(get(P15_98692, NM(143), SITE(148199)), NM(516), SITE(148200)); if (t233465.none()) goto L233463; ({ const Value t233466[] = {made(SHAPE(2254), {TX(216), listed({Value(43.0), Value(56.0), Value(71.0), Value(70.0)})})}; invoke(t233465, NM(2), SITE(148201), t233466, uint32_t(1)); }); }); L233463: t233464; });
}
}
(void)({ const Value t233467 = P15_98692; ({ const Value t233468[] = {({ const Value t233469[] = {Value(56.6), Value(53.4), Value(1.5), Value(1.0)}; call(G.ov4_4383, undefined, t233469, uint32_t(4)); }), TX(246)}; invoke(t233467, NM(127), SITE(148202), t233468, uint32_t(2)); }); });
Value L5_98695 = ({ const Value t233470[] = {TX(13467)}; call(G.shut_4381, undefined, t233470, uint32_t(1)); });
(void)({ const Value t233471 = P15_98692; ({ const Value t233472[] = {L5_98695, listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t233471, NM(127), SITE(148203), t233472, uint32_t(2)); }); });
(void)({ const Value t233473 = P15_98692; ({ const Value t233474[] = {TX(9215), ({ const Value t233475[] = {TX(13468)}; call(G.shut_4381, undefined, t233475, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t233473, NM(287), SITE(148204), t233474, uint32_t(3)); }); });
(void)({ const Value t233476 = P15_98692; ({ const Value t233477[] = {TX(1999), ({ const Value t233478[] = {TX(13469)}; call(G.shut_4381, undefined, t233478, uint32_t(1)); }), listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t233476, NM(287), SITE(148205), t233477, uint32_t(3)); }); });
{ double x_98698 = 45.0;
for (; (x_98698 < 74.0); (void)(x_98698 = (x_98698 + 3.0))) {
(void)({ const Value t233480 = P15_98692; ({ const Value t233481[] = {glue({TX(264), Value(x_98698), TX(13470)}), Value(0.22), TX(2656), Value(0.55)}; invoke(t233480, NM(579), SITE(148206), t233481, uint32_t(4)); }); });
} }
(void)({ const Value t233482 = P15_98692; ({ const Value t233483[] = {L5_98695, Value(0.4), TX(2629), Value(0.85)}; invoke(t233482, NM(579), SITE(148207), t233483, uint32_t(4)); }); });
(void)({ const Value t233484 = P15_98692; ({ const Value t233485[] = {({ const Value t233486[] = {TX(13471)}; call(G.half2_4379, undefined, t233486, uint32_t(1)); }), Value(35.0), Value(42.4), listed({listed({Value(0.0), TX(293), Value(0.5)}), listed({Value(1.0), TX(293), Value(0.0)})})}; invoke(t233484, NM(266), SITE(148208), t233485, uint32_t(4)); }); });
(void)({ const Value t233487 = P15_98692; ({ const Value t233488[] = {({ const Value t233489[] = {TX(13472)}; call(G.arch2_4380, undefined, t233489, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.55)}; invoke(t233487, NM(204), SITE(148209), t233488, uint32_t(4)); }); });
(void)({ const Value t233490 = P15_98692; ({ const Value t233491[] = {({ const Value t233492[] = {TX(13473)}; call(G.half2_4379, undefined, t233492, uint32_t(1)); }), Value(20.0), Value(35.0), listed({listed({Value(0.0), TX(371), Value(0.55)}), listed({Value(1.0), TX(371), Value(0.12)})})}; invoke(t233490, NM(266), SITE(148210), t233491, uint32_t(4)); }); });
(void)({ const Value t233493 = P15_98692; ({ const Value t233494[] = {({ const Value t233495[] = {TX(13474)}; call(G.half2_4379, undefined, t233495, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t233493, NM(202), SITE(148211), t233494, uint32_t(2)); }); });
for (Walk t233496(listed({Value(26.6), Value(31.0)})); t233496.next();) { Value y_98699 = t233496.now();
(void)({ const Value t233497 = P15_98692; ({ const Value t233498[] = {glue({TX(12055), y_98699, TX(13475)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.7)}; invoke(t233497, NM(204), SITE(148212), t233498, uint32_t(4)); }); });
}
(void)({ const Value t233499 = P15_98692; ({ const Value t233500[] = {({ const Value t233501[] = {TX(13474)}; call(G.half2_4379, undefined, t233501, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.7)}; invoke(t233499, NM(204), SITE(148213), t233500, uint32_t(4)); }); });
(void)({ const Value t233502 = P15_98692; ({ const Value t233503[] = {({ const Value t233504[] = {TX(13476)}; call(G.shut_4381, undefined, t233504, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t233502, NM(127), SITE(148214), t233503, uint32_t(2)); }); });
(void)({ const Value t233505 = P15_98692; ({ const Value t233506[] = {({ const Value t233507[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box7_4384, undefined, t233507, uint32_t(5)); }), listed({Value(186.0), Value(195.0), Value(198.0)})}; invoke(t233505, NM(127), SITE(148215), t233506, uint32_t(2)); }); });
{ double x_98700 = 46.0;
for (; (x_98700 < 58.0); (void)(x_98700 = (x_98700 + 2.6))) {
(void)({ const Value t233509 = P15_98692; ({ const Value t233510[] = {glue({TX(264), Value(x_98700), TX(13477)}), Value(0.22), TX(2656), Value(0.6)}; invoke(t233509, NM(579), SITE(148216), t233510, uint32_t(4)); }); });
} }
(void)({ const Value t233511 = P15_98692; ({ const Value t233512[] = {({ const Value t233513[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box7_4384, undefined, t233513, uint32_t(5)); }), Value(0.5), TX(2656), Value(0.7)}; invoke(t233511, NM(579), SITE(148217), t233512, uint32_t(4)); }); });
Value lip_98696 = ({ const Value t233514[] = {TX(13478)}; call(G.half2_4379, undefined, t233514, uint32_t(1)); });
(void)({ const Value t233515 = P15_98692; ({ const Value t233516[] = {lip_98696, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t233515, NM(202), SITE(148218), t233516, uint32_t(2)); }); });
(void)({ const Value t233517 = P15_98692; ({ const Value t233518[] = {lip_98696, Value(14.0), Value(21.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t233517, NM(266), SITE(148219), t233518, uint32_t(4)); }); });
(void)({ const Value t233519 = P15_98692; ({ const Value t233520[] = {Value(0.0), Value(36.4), Value(33.0), Value(16.4)}; invoke(t233519, NM(670), SITE(148220), t233520, uint32_t(4)); }); });
(void)({ const Value t233521 = P15_98692; ({ const Value t233522[] = {({ const Value t233523[] = {TX(13479)}; call(G.run4_4382, undefined, t233523, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.6)}; invoke(t233521, NM(579), SITE(148221), t233522, uint32_t(4)); }); });
return undefined;
}
// rear 138738
Value w16680(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98786 = c[0]; 
(void)({ const Value t234067 = P15_98786; ({ const Value t234068[] = {({ const Value t234069[] = {TX(13580)}; call(G.half2_4379, undefined, t234069, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t234067, NM(202), SITE(148426), t234068, uint32_t(2)); }); });
(void)({ const Value t234070 = P15_98786; ({ const Value t234071[] = {Value(78.0), Value(37.0), Value(35.5)}; invoke(t234070, NM(754), SITE(148427), t234071, uint32_t(3)); }); });
for (Walk t234072(listed({Value(1.0), Value((-1.0))})); t234072.next();) { Value s2_98791 = t234072.now();
{
Value d_98792 = ({ const Value t234073[] = {glue({Value((num(s2_98791) * 17.0)), TX(13581), Value((num(s2_98791) * 21.0)), TX(13582), Value((num(s2_98791) * 57.0)), TX(13583), Value((num(s2_98791) * 59.0)), TX(13584)})}; call(G.shut_4381, undefined, t234073, uint32_t(1)); });
(void)({ const Value t234074 = P15_98786; ({ const Value t234075[] = {d_98792, Value(9.0), Value(38.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(31.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t234074, NM(266), SITE(148428), t234075, uint32_t(4)); }); });
}
}
(void)({ const Value t234076 = P15_98786; ({ const Value t234077[] = {TX(13585), Value(0.9), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.9)}; invoke(t234076, NM(579), SITE(148429), t234077, uint32_t(4)); }); });
Value G21_98787 = ({ const Value t234078[] = {TX(13586)}; call(G.half2_4379, undefined, t234078, uint32_t(1)); });
(void)({ const Value t234079 = P15_98786; ({ const Value t234080[] = {G21_98787, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t234079, NM(202), SITE(148430), t234080, uint32_t(2)); }); });
(void)({ const Value t234081 = P15_98786; ({ const Value t234082[] = {G21_98787, Value(14.0), Value(49.0), listed({listed({Value(0.0), TX(246), Value(0.55)}), listed({Value(0.6), TX(246), Value(0.12)}), listed({Value(1.0), TX(267), Value(0.14)})})}; invoke(t234081, NM(266), SITE(148431), t234082, uint32_t(4)); }); });
(void)({ const Value t234083 = P15_98786; ({ const Value t234084[] = {G21_98787, Value(0.5), TX(246), Value(0.8)}; invoke(t234083, NM(204), SITE(148432), t234084, uint32_t(4)); }); });
(void)({ const Value t234085 = P15_98786; ({ const Value t234086[] = {({ const Value t234087[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box7_4384, undefined, t234087, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t234085, NM(202), SITE(148433), t234086, uint32_t(2)); }); });
(void)({ const Value t234088 = P15_98786; ({ const Value t234089[] = {({ const Value t234090[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box7_4384, undefined, t234090, uint32_t(5)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t234088, NM(204), SITE(148434), t234089, uint32_t(4)); }); });
for (Walk t234091(listed({Value((-6.8)), Value(6.8)})); t234091.next();) { Value x_98793 = t234091.now();
for (Walk t234092(listed({Value(26.4), Value(34.6)})); t234092.next();) { Value y_98794 = t234092.now();
(void)({ const Value t234093 = P15_98786; ({ const Value t234094[] = {({ const Value t234095[] = {x_98793, y_98794, Value(0.8)}; call(G.ov4_4383, undefined, t234095, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t234093, NM(202), SITE(148435), t234094, uint32_t(2)); }); });
}
}
(void)({ const Value t234096 = P15_98786; ({ const Value t234097[] = {TX(13587), Value(2.4), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t234096, NM(579), SITE(148436), t234097, uint32_t(4)); }); });
(void)({ const Value t234098 = P15_98786; ({ const Value t234099[] = {TX(13588), Value(0.5), TX(267), Value(0.3)}; invoke(t234098, NM(579), SITE(148437), t234099, uint32_t(4)); }); });
(void)({ const Value t234100 = P15_98786; ({ const Value t234101[] = {TX(13589), Value(1.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(1.0)}; invoke(t234100, NM(579), SITE(148438), t234101, uint32_t(4)); }); });
Value C7_98788 = ({ const Value t234102[] = {TX(13590)}; call(G.shut_4381, undefined, t234102, uint32_t(1)); });
(void)({ const Value t234103 = P15_98786; ({ const Value t234104[] = {C7_98788, TX(403)}; invoke(t234103, NM(127), SITE(148439), t234104, uint32_t(2)); }); });
(void)({ const Value t234105 = P15_98786; ({ const Value t234106[] = {C7_98788, Value(30.0), Value(64.0), listed({listed({Value(0.0), TX(1913), Value(0.55)}), listed({Value(0.4), TX(371), Value(0.3)}), listed({Value(1.0), TX(293), Value(0.08)})})}; invoke(t234105, NM(1923), SITE(148440), t234106, uint32_t(4)); }); });
(void)({ const Value t234107 = P15_98786; ({ const Value t234108[] = {({ const Value t234109[] = {TX(13591)}; call(G.run4_4382, undefined, t234109, uint32_t(1)); }), Value(0.55), TX(2629), Value(0.8)}; invoke(t234107, NM(579), SITE(148441), t234108, uint32_t(4)); }); });
Value D10_98789 = ({ const Value t234110[] = {TX(13592)}; call(G.half2_4379, undefined, t234110, uint32_t(1)); });
(void)({ const Value t234111 = P15_98786; ({ const Value t234112[] = {D10_98789, TX(403)}; invoke(t234111, NM(202), SITE(148442), t234112, uint32_t(2)); }); });
(void)({ const Value t234113 = P15_98786; ({ const Value t234114[] = {D10_98789, Value(60.0), Value(105.0), listed({listed({Value(0.0), TX(371), Value(0.3)}), listed({Value(0.12), TX(371), Value(0.1)}), listed({Value(0.34), TX(293), Value(0.14)}), listed({Value(0.42), TX(371), Value(0.12)}), listed({Value(0.7), TX(293), Value(0.06)}), listed({Value(1.0), TX(267), Value(0.34)})})}; invoke(t234113, NM(266), SITE(148443), t234114, uint32_t(4)); }); });
(void)({ const Value t234115 = P15_98786; ({ const Value t234116[] = {D10_98789, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(0.1), TX(267), Value(0.1)}), listed({Value(0.2), TX(246), Value(0.12)}), listed({Value(0.3), TX(246), Value(0.16)}), listed({Value(0.42), TX(267), Value(0.08)}), listed({Value(0.5), TX(267), Value(0.14)}), listed({Value(0.58), TX(267), Value(0.08)}), listed({Value(0.7), TX(246), Value(0.16)}), listed({Value(0.8), TX(246), Value(0.12)}), listed({Value(0.9), TX(267), Value(0.1)}), listed({Value(1.0), TX(246), Value(0.3)})})}; invoke(t234115, NM(1922), SITE(148444), t234116, uint32_t(4)); }); });
(void)({ const Value t234117 = P15_98786; ({ const Value t234118[] = {({ const Value t234119[] = {TX(13593)}; call(G.run4_4382, undefined, t234119, uint32_t(1)); }), Value(0.4), TX(246), Value(0.4)}; invoke(t234117, NM(204), SITE(148445), t234118, uint32_t(4)); }); });
(void)({ const Value t234120 = P15_98786; ({ const Value t234121[] = {({ const Value t234122[] = {TX(13594)}; call(G.run4_4382, undefined, t234122, uint32_t(1)); }), Value(0.4), TX(246), Value(0.4)}; invoke(t234120, NM(204), SITE(148446), t234121, uint32_t(4)); }); });
Value L5_98790 = ({ const Value t234123[] = {TX(13595)}; call(G.half2_4379, undefined, t234123, uint32_t(1)); });
(void)({ const Value t234124 = P15_98786; ({ const Value t234125[] = {L5_98790, TX(403)}; invoke(t234124, NM(202), SITE(148447), t234125, uint32_t(2)); }); });
(void)({ const Value t234126 = P15_98786; ({ const Value t234127[] = {L5_98790, Value(57.0), Value(63.0), listed({listed({Value(0.0), TX(246), Value(0.45)}), listed({Value(0.5), TX(246), Value(0.15)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t234126, NM(266), SITE(148448), t234127, uint32_t(4)); }); });
(void)({ const Value t234128 = P15_98786; ({ const Value t234129[] = {({ const Value t234130[] = {TX(13596)}; call(G.run4_4382, undefined, t234130, uint32_t(1)); }), Value(0.5), TX(246), Value(0.8)}; invoke(t234128, NM(204), SITE(148449), t234129, uint32_t(4)); }); });
(void)({ const Value t234131 = P15_98786; ({ const Value t234132[] = {({ const Value t234133[] = {Value(83.4), Value(51.6), Value(8.6)}; call(G.ov4_4383, undefined, t234133, uint32_t(3)); }), listed({Value(18.0), Value(19.0), Value(21.0)})}; invoke(t234131, NM(127), SITE(148450), t234132, uint32_t(2)); }); });
(void)({ const Value t234134 = P15_98786; ({ const Value t234135[] = {TX(47), ({ const Value t234136[] = {Value(83.4), Value(51.6), Value(7.4)}; call(G.ov4_4383, undefined, t234136, uint32_t(3)); }), listed({Value(158.0), Value(18.0), Value(22.0)})}; invoke(t234134, NM(287), SITE(148451), t234135, uint32_t(3)); }); });
(void)({ const Value t234137 = P15_98786; ({ const Value t234138[] = {TX(1999), ({ const Value t234139[] = {Value(83.4), Value(51.6), Value(2.6)}; call(G.ov4_4383, undefined, t234139, uint32_t(3)); }), listed({Value(176.0), Value(62.0), Value(28.0)})}; invoke(t234137, NM(287), SITE(148452), t234138, uint32_t(3)); }); });
(void)({ const Value t234140 = P15_98786; ({ const Value t234141[] = {({ const Value t234142[] = {Value(83.4), Value(51.6), Value(5.0)}; call(G.ov4_4383, undefined, t234142, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(8.0), Value(12.0)}), Value(0.8)}; invoke(t234140, NM(579), SITE(148453), t234141, uint32_t(4)); }); });
(void)({ const Value t234143 = P15_98786; ({ const Value t234144[] = {({ const Value t234145[] = {Value(83.4), Value(51.6), Value(7.4)}; call(G.ov4_4383, undefined, t234145, uint32_t(3)); }), Value(44.0), Value(59.0), listed({listed({Value(0.0), TX(246), Value(0.35)}), listed({Value(0.6), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.22)})})}; invoke(t234143, NM(1923), SITE(148454), t234144, uint32_t(4)); }); });
(void)({ const Value t234146 = P15_98786; ({ const Value t234147[] = {({ const Value t234148[] = {Value((-3.4)), Value(47.0), Value(6.8), Value(6.0), Value(0.8)}; call(G.box7_4384, undefined, t234148, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t234146, NM(202), SITE(148455), t234147, uint32_t(2)); }); });
(void)({ const Value t234149 = P15_98786; ({ const Value t234150[] = {TX(1702), ({ const Value t234151[] = {Value((-2.6)), Value(47.8), Value(5.2), Value(4.4), Value(0.6)}; call(G.box7_4384, undefined, t234151, uint32_t(5)); }), listed({Value(168.0), Value(22.0), Value(26.0)})}; invoke(t234149, NM(287), SITE(148456), t234150, uint32_t(3)); }); });
if (!truthy(get(get(P15_98786, NM(143), SITE(148457)), NM(1147), SITE(148458)))) {
{
(void)({ const Value t234152 = P15_98786; ({ const Value t234153[] = {TX(13597), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t234152, NM(202), SITE(148459), t234153, uint32_t(2)); }); });
Value W9_98795 = TX(13598);
(void)({ const Value t234154 = P15_98786; ({ const Value t234155[] = {W9_98795, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t234154, NM(202), SITE(148460), t234155, uint32_t(2)); }); });
(void)({ const Value t234156 = P15_98786; ({ const Value t234157[] = {W9_98795, Value(84.6), Value(97.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.6), TX(267), Value(0.04)}), listed({Value(0.9), TX(267), Value(0.12)}), listed({Value(1.0), TX(267), Value(0.35)})})}; invoke(t234156, NM(266), SITE(148461), t234157, uint32_t(4)); }); });
(void)({ const Value t234158 = P15_98786; ({ const Value t234159[] = {TX(13599), Value(0.5), TX(246), Value(0.8)}; invoke(t234158, NM(204), SITE(148462), t234159, uint32_t(4)); }); });
(void)({ const Value t234160 = P15_98786; ({ const Value t234161[] = {TX(13600), TX(403)}; invoke(t234160, NM(127), SITE(148463), t234161, uint32_t(2)); }); });
}
}
return undefined;
}
// car3 140077
Value w16854(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_99628 = c.fn->held_()[0];  Value i_99641 = c[0]; 
Value c2_99642 = element(({ const Value t236270 = l_99628; ({ const Value t236271[] = {i_99641, Value(1.0)}; invoke(t236270, NM(344), SITE(149258), t236271, uint32_t(2)); }); }), 0.0);
Value q3_99643 = null;
{ try {
(void)(q3_99643 = f5098(get(self, NM(339), SITE(149259)), c2_99642));
}
 catch (Thrown& t236272) { (void)t236272; Value e_99644 = t236272.v;
(void)({ const Value t236273 = self; ({ const Value t236274[] = {TX(13729), ({ Value t236275 = add(add(TX(13730), get(c2_99642, NM(214), SITE(149260))), TX(2919)); add(t236275, get(e_99644, NM(2771), SITE(149261))); })}; invoke(t236273, NM(1135), SITE(149262), t236274, uint32_t(2)); }); });
} }
(void)({ const Value t236276 = self; ({ const Value t236277[] = {TX(2649), get(c2_99642, NM(214), SITE(149263)), q3_99643}; invoke(t236276, NM(1135), SITE(149264), t236277, uint32_t(3)); }); });
return Value(true);
}
// r 142437
Value w17041(const Call& c) { Globals& G = *now_; (void)c;   const Value w_100691 = c.fn->held_()[0]; const Value v_100695 = c.fn->held_()[1];  Value n3_100697 = c[0]; 
return ({ const Value t239174[] = {get(w_100691, NM(137), SITE(151815)), add(Value(964.0), n3_100697), get(v_100695, NM(141), SITE(151816))}; call(G.hash_264, undefined, t239174, uint32_t(3)); });
}
// function 143258
Value w17116(const Call& c) { (void)c;   const double q2_101101 = num(c.fn->held_()[0]);  Value k_101103 = c[0]; 
return Value((num(k_101103) * q2_101101));
}
// shine_ 144092
Value w17199(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at18_101625 = c[0]; Value po_101626 = c[1]; Value pc_101627 = c[2]; Value L5_101628 = c[3]; Value cheap_101629 = c[4]; Value own9_101630 = c[5]; Value t241727 = c[6]; if (t241727.undef()) t241727 = Value(0.0); Value up6_101631 = t241727; 
Value night11_101632 = ({ const Value t241728[] = {get(L5_101628, NM(224), SITE(154106)), Value(0.25), Value(0.7)}; call(G.ease_263, undefined, t241728, uint32_t(3)); });
(void)(up6_101631 = Value((num(up6_101631) * num(night11_101632))));
if (truthy(({ const Value t241730 = ({ const bool t241729 = less(night11_101632, Value(0.02), 0); t241729 ? Value(t241729) : get(self, NM(3592), SITE(154107)); }); !truthy(t241730) ? t241730 : Value(less(up6_101631, Value(0.001), 0)); }))) {
{
if (truthy(({ const Value t241734 = cheap_101629; truthy(t241734) ? t241734 : Value(!truthy(({ Value t241732; t241732 = ({ const Value t241733 = get(self, NM(499), SITE(154108)); if (t241733.none()) goto L241731; lengthOf(t241733, SITE(154109)); }); L241731: t241732; }))); }))) {
return undefined;
}
}
}
Value n3_101633 = Value(array());
double sum5_101634 = 0.0;
Value c2_101635 = listed({Value(0.0), Value(0.0), Value(0.0)}); double sky3_101636 = (num(night11_101632) * (truthy(get(self, NM(3592), SITE(154110))) ? (0.12 * num(({ const Value t241735[] = {up6_101631, Value(0.0), Value(0.3)}; call(G.ease_263, undefined, t241735, uint32_t(3)); }))) : (truthy(own9_101630) ? 0.2 : 0.12)));
if (truthy(({ const Value t241739 = ({ Value t241737; t241737 = ({ const Value t241738 = get(self, NM(499), SITE(154111)); if (t241738.none()) goto L241736; lengthOf(t241738, SITE(154112)); }); L241736: t241737; }); !truthy(t241739) ? t241739 : Value(!truthy(cheap_101629)); }))) {
for (Walk t241740(get(self, NM(499), SITE(154113))); t241740.next();) { Value l_101641 = t241740.now();
{
double d_101642 = ({ double t241743 = ({ Value t241741 = element(l_101641, 0.0); (num(t241741) - num(element(at18_101625, 0.0))); }); Jhypot(t241743, ({ Value t241742 = element(l_101641, 2.0); (num(t241742) - num(element(at18_101625, 2.0))); })); }); double w_101643 = ({ Value t241745 = element(l_101641, 3.0); (num(t241745) * (1.0 - num(({ const Value t241744[] = {Value(d_101642), Value(18.0), Value(52.0)}; call(G.ease_263, undefined, t241744, uint32_t(3)); })))); });
if ((w_101643 > 0.002)) {
(void)({ const Value t241746 = n3_101633; ({ const Value t241747[] = {listed({Value(d_101642), l_101641, Value(w_101643)})}; invoke(t241746, NM(2), SITE(154114), t241747, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t241748 = n3_101633; ({ const Value t241749[] = {Value(function(w17200, "", 2, {}, 2))}; invoke(t241748, NM(68), SITE(154115), t241749, uint32_t(1)); }); });
Value next3_101637 = ({ const Value t241753 = ({ Value t241751; t241751 = ({ const Value t241752 = element(n3_101633, 3.0); if (t241752.none()) goto L241750; element(t241752, 0.0); }); L241750: t241751; }); !t241753.none() ? t241753 : Value(99.0); });
(void)({ const double t241754 = Jmin(num(lengthOf(n3_101633, SITE(154116))), 3.0); set(n3_101633, NM(55), Value(t241754), SITE(154117)); t241754; });
for (Walk t241755(n3_101633); t241755.next();) { Value q2_101646 = t241755.now();
{
(void)({ const Value t241756 = q2_101646; const Value t241757 = Value(2.0); const Value t241758 = element(t241756, t241757); const double t241759 = (num(t241758) * (1.0 - num(({ const Value t241760[] = {element(q2_101646, 0.0), Value((0.7 * num(next3_101637))), next3_101637}; call(G.ease_263, undefined, t241760, uint32_t(3)); })))); put(t241756, t241757, Value(t241759)); t241759; });
Value l_101647 = element(q2_101646, 1.0); double e_101648 = ({ double t241763 = (num(element(q2_101646, 2.0)) * 62.0); (t241763 / (({ double t241762 = Jpow(num(element(q2_101646, 0.0)), 2.0); (t241762 + Jpow(({ Value t241761 = element(l_101647, 1.0); (num(t241761) - num(element(at18_101625, 1.0))); }), 2.0)); }) + 6.0)); });
(void)({ const double t241764 = e_101648; put(q2_101646, Value(3.0), Value(t241764)); t241764; });
(void)(sum5_101634 = (sum5_101634 + e_101648));
}
}
double k_101638 = (0.72 / (1.0 + (0.9 * sum5_101634)));

if (less(up6_101631, Value(0.001), 1)) {
{
Value f3_101652 = ({ const Value t241765[] = {up6_101631, Value(0.0), Value(0.12)}; call(G.ease_263, undefined, t241765, uint32_t(3)); }); double u_101653 = (-num(element(at18_101625, 0.0))); double v_101654 = (-num(element(at18_101625, 2.0))); double r_101655 = ({ const double t241766 = Jhypot(u_101653, v_101654); truthy(t241766) ? t241766 : 1.0; }); Value X_101656 = ({ const Value t241767[] = {add(element(at18_101625, 0.0), Value(((u_101653 / r_101655) * 18.0))), add(element(at18_101625, 0.0), Value(((u_101653 / r_101655) * 2.2))), f3_101652}; call(G.mix3_261, undefined, t241767, uint32_t(3)); }); Value Y_101657 = ({ const Value t241768[] = {add(element(at18_101625, 1.0), Value(30.0)), add(element(at18_101625, 1.0), Value(0.8)), f3_101652}; call(G.mix3_261, undefined, t241768, uint32_t(3)); }); Value Z6_101658 = ({ const Value t241769[] = {add(element(at18_101625, 2.0), Value(((v_101654 / r_101655) * 18.0))), add(element(at18_101625, 2.0), Value(((v_101654 / r_101655) * 2.2))), f3_101652}; call(G.mix3_261, undefined, t241769, uint32_t(3)); }); double q2_101659 = (({ double t241771 = ({ double t241770 = Jpow((num(X_101656) - num(element(at18_101625, 0.0))), 2.0); (t241770 + Jpow(((num(Y_101657) - num(element(at18_101625, 1.0))) - 1.4), 2.0)); }); (t241771 + Jpow((num(Z6_101658) - num(element(at18_101625, 2.0))), 2.0)); }) + 6.0);
(void)({ const Value t241772 = po_101626; ({ const Value t241773[] = {listed({X_101656, Y_101657, Z6_101658, Value((((sky3_101636 + (0.95 * num(up6_101631))) * q2_101659) / 62.0))}), Value(0.0)}; invoke(t241772, NM(200), SITE(154118), t241773, uint32_t(2)); }); });
(void)f17201(sky3_101636, listed({Value(0.62), Value(0.74), Value(1.0)}), c2_101635);
(void)({ double t241774 = (0.95 * num(up6_101631)); f17201(t241774, listed({Value(1.0), Value(0.94), Value(0.82)}), c2_101635); });
}
} else {
if ((sky3_101636 > 0.001)) {
{
double u_101660 = (-num(element(at18_101625, 0.0))); double v_101661 = (-num(element(at18_101625, 2.0))); double r_101662 = ({ const double t241775 = Jhypot(u_101660, v_101661); truthy(t241775) ? t241775 : 1.0; }); Value X_101663 = add(element(at18_101625, 0.0), Value(((u_101660 / r_101662) * 18.0))); Value Y_101664 = add(element(at18_101625, 1.0), Value(30.0)); Value Z6_101665 = add(element(at18_101625, 2.0), Value(((v_101661 / r_101662) * 18.0)));
(void)({ const Value t241776 = po_101626; ({ const Value t241777[] = {listed({X_101663, Y_101664, Z6_101665, Value(((sky3_101636 * (((18.0 * 18.0) + 900.0) + 6.0)) / 62.0))}), Value(0.0)}; invoke(t241776, NM(200), SITE(154119), t241777, uint32_t(2)); }); });
(void)f17201(sky3_101636, listed({Value(0.62), Value(0.74), Value(1.0)}), c2_101635);
}
}
}
(void)({ const Value t241778 = n3_101633; ({ const Value t241779[] = {Value(function(w17202, "", 2, {po_101626, Value(k_101638), c2_101635}, 2))}; invoke(t241778, NM(21), SITE(154120), t241779, uint32_t(1)); }); });
if (truthy(({ const bool t241780 = !truthy(element(po_101626, 3.0)); !t241780 ? Value(t241780) : lengthOf(n3_101633, SITE(154121)); }))) {
(void)({ const double t241781 = 0.0001; put(po_101626, Value(3.0), Value(t241781)); t241781; });
}
double all6_101640 = ({ const double t241783 = ({ double t241782 = (sky3_101636 + (0.95 * num(up6_101631))); (t241782 + (sum5_101634 * k_101638)); }); truthy(t241783) ? t241783 : 1.0; });
{ double i_101670 = 0.0;
for (; (i_101670 < 3.0); (i_101670 = (i_101670 + 1.0))) {
(void)({ double t241786 = i_101670; ({ const double t241785 = (num(element(c2_101635, i_101670)) / all6_101640); put(pc_101627, Value(t241786), Value(t241785)); t241785; }); });
} }
return undefined;
}
// door 144873
Value w17281(const Call& c) { Globals& G = *now_; (void)c;     Value D10_102051 = c[0]; 
Value I2_102052 = TX(13880); Value M7_102053 = listed({listed({Value(0.0), listed({Value(84.0), Value(88.0), Value(91.0)})}), listed({Value(0.5), listed({Value(136.0), Value(140.0), Value(143.0)})}), listed({Value(1.0), listed({Value(106.0), Value(110.0), Value(113.0)})})});
(void)({ const Value t242876 = D10_102051; ({ const Value t242877[] = {I2_102052, M7_102053}; invoke(t242876, NM(266), SITE(154689), t242877, uint32_t(2)); }); });
(void)({ const Value t242878 = D10_102051; ({ const Value t242879[] = {I2_102052, Value(0.6), TX(2672), Value(0.85)}; invoke(t242878, NM(48), SITE(154690), t242879, uint32_t(4)); }); });
(void)({ const Value t242880 = D10_102051; ({ const Value t242881[] = {({ const Value t242882 = D10_102051; ({ const Value t242883[] = {Value(12.0), Value(12.5), Value(2.4)}; invoke(t242882, NM(15), SITE(154691), t242883, uint32_t(3)); }); }), TX(378), Value(1.0), Value(1.0)}; invoke(t242880, NM(202), SITE(154692), t242881, uint32_t(4)); }); });
(void)({ const Value t242884 = D10_102051; ({ const Value t242885[] = {TX(13881), Value(1.7), TX(378), Value(1.0), Value(3.0)}; invoke(t242884, NM(204), SITE(154693), t242885, uint32_t(5)); }); });
(void)({ const Value t242886 = D10_102051; ({ const Value t242887[] = {TX(13882), Value(0.35), TX(267), Value(0.5), Value(3.0)}; invoke(t242886, NM(204), SITE(154694), t242887, uint32_t(5)); }); });
(void)({ const Value t242888[] = {D10_102051, Value(30.0), Value(12.5), Value(7.0), Value(7.0)}; call(G.crank3_4775, undefined, t242888, uint32_t(5)); });
(void)({ const Value t242889 = D10_102051; ({ const Value t242890[] = {TX(13883), listed({Value(44.0), Value(45.0), Value(48.0)}), Value(1.0), Value(5.0)}; invoke(t242889, NM(202), SITE(154695), t242890, uint32_t(4)); }); });
(void)({ const Value t242891 = D10_102051; ({ const Value t242892[] = {TX(13884), Value(0.6), listed({Value(116.0), Value(118.0), Value(120.0)}), Value(0.6), Value(5.0)}; invoke(t242891, NM(204), SITE(154696), t242892, uint32_t(5)); }); });
{ double i_102054 = 0.0;
for (; (i_102054 < 6.0); (i_102054 = (i_102054 + 1.0))) {
(void)({ const Value t242894 = D10_102051; ({ const Value t242895[] = {listed({listed({Value(4.0), Value((30.0 + (i_102054 * 1.5)))}), listed({Value(22.0), Value((30.0 + (i_102054 * 1.5)))})}), Value(0.4), listed({Value(80.0), Value(82.0), Value(84.0)}), Value(0.7)}; invoke(t242894, NM(204), SITE(154697), t242895, uint32_t(4)); }); });
} }
(void)({ const Value t242896 = D10_102051; ({ const Value t242897[] = {TX(13885), Value(0.4), TX(2672), Value(0.5)}; invoke(t242896, NM(48), SITE(154698), t242897, uint32_t(4)); }); });
return undefined;
}
// css7 146351
Value w17399(const Call& c) { (void)c;     Value q2_102495 = c[0]; Value a2_102496 = c[1]; 
return glue({TX(94), ({ const Value t244823 = q2_102495; ({ const Value t244824[] = {Value(function(w17400, "", 1, {}, 2))}; invoke(t244823, NM(16), SITE(155979), t244824, uint32_t(1)); }); }), TX(1), a2_102496, TX(22)});
}
// sweep 147168
Value w17471(const Call& c) { Globals& G = *now_; (void)c;     Value o_102800 = c[0]; Value u_102801 = c[1]; 
(void)({ const Value t245409[] = {o_102800, Value((G.STAND2_4867 - 0.05)), Value(20.0), Value(24.0), TX(14069), TX(1279)}; call(G.pose3_4883, undefined, t245409, uint32_t(6)); });
double s2_102802 = std::sin(((num(u_102801) * G.TAU62_4843) * 0.7));
(void)({ const Value t245410 = o_102800; const Value t245411 = Value(9.0); const Value t245412 = element(t245410, t245411); const Value t245413 = add(t245412, Value((0.12 * s2_102802))); put(t245410, t245411, t245413); t245413; });
(void)({ const Value t245414 = o_102800; const Value t245415 = Value(11.0); const Value t245416 = element(t245414, t245415); const Value t245417 = add(t245416, Value((0.1 * s2_102802))); put(t245414, t245415, t245417); t245417; });
(void)({ const double t245418 = 0.18; put(o_102800, Value(3.0), Value(t245418)); t245418; });
(void)({ const double t245419 = (-0.16); put(o_102800, Value(6.0), Value(t245419)); t245419; });
return undefined;
}
// hold 147323
Value w17480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_102834 = c[0]; Value what_102835 = c[1]; 
if (((((equal(what_102835, TX(1044)) || equal(what_102835, TX(68))) || equal(what_102835, TX(1639))) || equal(what_102835, TX(1117))) || equal(what_102835, TX(205)))) {
return undefined;
}
if (equal(get(self, NM(58), SITE(156431)), TX(1044))) {
{
(void)({ const double t245606 = ((num(element(n3_102834, 11.0)) * 0.2) + 0.02); put(n3_102834, Value(11.0), Value(t245606)); t245606; });
(void)({ const double t245607 = (-0.655); put(n3_102834, Value(12.0), Value(t245607)); t245607; });
if (equal(what_102835, TX(71))) {
(void)({ const double t245608 = ((-3.0) * G.D6_4844); put(n3_102834, Value(1.0), Value(t245608)); t245608; });
}
}
} else {
if ((equal(get(self, NM(58), SITE(156432)), TX(2747)) || equal(get(self, NM(58), SITE(156433)), TX(358)))) {
{
if ((!equal(what_102835, TX(1317)) && !equal(what_102835, TX(1141)))) {
{
(void)({ const double t245609 = ((num(element(n3_102834, 9.0)) * 0.25) + 0.02); put(n3_102834, Value(9.0), Value(t245609)); t245609; });
(void)({ const double t245610 = (-0.6); put(n3_102834, Value(10.0), Value(t245610)); t245610; });
}
}
}
} else {
if (equal(get(self, NM(58), SITE(156434)), TX(2758))) {
{
(void)({ const Value t245611[] = {n3_102834, Value(0.0), TX(1279)}; call(G.hand_4884, undefined, t245611, uint32_t(3)); });
(void)({ const Value t245612[] = {n3_102834, Value(1.0), TX(1279)}; call(G.hand_4884, undefined, t245612, uint32_t(3)); });
}
}
}
}
return undefined;
}
// step 148180
Value w17543(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103139 = c[0]; Value dt_103140 = c[1]; Value t246604 = c[2]; if (t246604.undef()) t246604 = ({ const Value t246605 = get(t_103139, NM(1864), SITE(157190)); truthy(t246605) ? t246605 : Value(0.0); }); Value nose2_103141 = t246604; 
(void)({ const Value t246606 = t_103139; set(self, NM(586), t246606, SITE(157191)); t246606; });
if (!truthy(get(self, NM(3379), SITE(157192)))) {
return undefined;
}
(void)(dt_103140 = Value(Jmin(num(dt_103140), 0.05)));
if (!less(dt_103140, Value(0.0), 1)) {
return undefined;
}
Value g_103142 = get(self, NM(3379), SITE(157193)); Value ps_103143 = get(self, NM(2027), SITE(157194)); double v_103144 = (num(({ const Value t246607 = get(t_103139, NM(1959), SITE(157195)); truthy(t246607) ? t246607 : Value(0.0); })) / 3.6);
if (truthy(get(g_103142, NM(603), SITE(157196)))) {
(void)({ const Value t246608 = self; const Value t246610 = get(t246608, NM(693), SITE(157197)); const Value t246611 = add(t246610, Value(({ double t246614 = ({ Value t246613 = ({ const Value t246612[] = {Value(((v_103144 - 14.0) / 12.0))}; call(G.ease10_4850, undefined, t246612, uint32_t(1)); }); (num(t246613) - num(get(self, NM(693), SITE(157198)))); }); (t246614 * Jmin(1.0, (num(dt_103140) * 3.0))); }))); set(t246608, NM(693), t246611, SITE(157199)); t246611; });
}
double w_103145 = (num(({ const Value t246615 = get(t_103139, NM(2728), SITE(157200)); truthy(t246615) ? t246615 : Value(0.0); })) / 3.6); Value ph_103146 = ({ const Value t246616 = get(t_103139, NM(1865), SITE(157201)); truthy(t246616) ? t246616 : Value(0.0); });
(void)({ const double t246617 = v_103144; set(self, NM(188), Value(t246617), SITE(157202)); t246617; });
if ((!equal(get(self, NM(3665), SITE(157203)), null) && (less(nose2_103141, Value((num(get(self, NM(3665), SITE(157204))) - 4.0)), 0) || (less(ph_103146, get(self, NM(3666), SITE(157205)), 0) && less(ph_103146, Value(2.0), 0))))) {
{
(void)({ const Value t246618 = nose2_103141; set(self, NM(752), t246618, SITE(157206)); t246618; });
(void)({ const Value t246619 = self; invoke(t246619, NM(1738), SITE(157207), nullptr, uint32_t(0)); });
}
}
bool hurt_103147 = (((less(get(t_103139, NM(1968), SITE(157208)), Value(0.0), 2) || less(get(t_103139, NM(1975), SITE(157209)), Value(0.0), 2)) || less(get(t_103139, NM(2205), SITE(157210)), Value(0.0), 1)) || less(get(t_103139, NM(2552), SITE(157211)), Value(0.0), 2));
if (truthy(({ const Value t246622 = ({ const Value t246621 = ({ const Value t246620 = get(self, NM(3715), SITE(157212)); !truthy(t246620) ? t246620 : Value(!hurt_103147); }); !truthy(t246621) ? t246621 : Value((v_103144 < 1.0)); }); !truthy(t246622) ? t246622 : Value(!truthy(get(self, NM(2154), SITE(157213)))); }))) {
{
(void)({ const Value t246623 = nose2_103141; set(self, NM(752), t246623, SITE(157214)); t246623; });
(void)({ const Value t246624 = self; invoke(t246624, NM(1738), SITE(157215), nullptr, uint32_t(0)); });
}
}
(void)({ const bool t246625 = hurt_103147; set(self, NM(3715), Value(t246625), SITE(157216)); t246625; });
if (truthy(({ const Value t246627 = ({ const Value t246626 = get(self, NM(2205), SITE(157217)); !truthy(t246626) ? t246626 : Value(!less(get(t_103139, NM(2205), SITE(157218)), Value(0.0), 1)); }); !truthy(t246627) ? t246627 : Value(less(get(get(self, NM(2205), SITE(157219)), NM(153), SITE(157220)), Value(0.4), 1)); }))) {
{
(void)({ const Value t246628 = null; set(self, NM(2205), t246628, SITE(157221)); t246628; });
(void)({ const Value t246629 = get(self, NM(1157), SITE(157222)); ({ const Value t246630[] = {Value(0.0)}; invoke(t246629, NM(182), SITE(157223), t246630, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t246632 = ({ const Value t246631 = get(self, NM(113), SITE(157224)); !truthy(t246631) ? t246631 : Value(less(get(t_103139, NM(1975), SITE(157225)), Value(0.0), 1)); }); !truthy(t246632) ? t246632 : Value(less(get(get(self, NM(113), SITE(157226)), NM(153), SITE(157227)), Value(0.4), 1)); }))) {
{
(void)({ const Value t246633 = null; set(self, NM(113), t246633, SITE(157228)); t246633; });
(void)({ const Value t246634 = get(self, NM(1157), SITE(157229)); ({ const Value t246635[] = {Value(0.0)}; invoke(t246634, NM(182), SITE(157230), t246635, uint32_t(1)); }); });
}
}
(void)({ const Value t246636 = nose2_103141; set(self, NM(3665), t246636, SITE(157231)); t246636; });
(void)({ const Value t246637 = ph_103146; set(self, NM(3666), t246637, SITE(157232)); t246637; });
(void)({ const Value t246638 = nose2_103141; set(self, NM(752), t246638, SITE(157233)); t246638; });
(void)({ const Value t246639 = self; const Value t246641 = get(t246639, NM(154), SITE(157234)); const Value t246642 = add(t246641, dt_103140); set(t246639, NM(154), t246642, SITE(157235)); t246642; });
Value R5_103148 = ({ const Value t246643 = get(self, NM(3694), SITE(157236)); truthy(t246643) ? t246643 : Value(0.0); });
(void)({ const Value t246644 = ps_103143; const Value t246646 = get(t246644, NM(574), SITE(157237)); const Value t246647 = add(t246646, Value(({ double t246649 = ({ Value t246648 = (equal(get(self, NM(1976), SITE(157238)), Value(1.0)) ? Value(v_103144) : add(Value(w_103145), R5_103148)); (num(t246648) * num(dt_103140)); }); (t246649 / num(get(g_103142, NM(158), SITE(157239)))); }))); set(t246644, NM(574), t246647, SITE(157240)); t246647; });
(void)({ const Value t246650 = ps_103143; const Value t246652 = get(t246650, NM(508), SITE(157241)); const Value t246653 = add(t246652, Value(({ double t246655 = ({ Value t246654 = (truthy(get(self, NM(1976), SITE(157242))) ? add(Value(w_103145), R5_103148) : Value(v_103144)); (num(t246654) * num(dt_103140)); }); (t246655 / num(get(g_103142, NM(3383), SITE(157243)))); }))); set(t246650, NM(508), t246653, SITE(157244)); t246653; });
if ((equal(get(self, NM(57), SITE(157245)), TX(144)) && !truthy(get(self, NM(2154), SITE(157246))))) {
(void)({ const Value t246656 = ps_103143; const Value t246658 = get(t246656, NM(719), SITE(157247)); const Value t246659 = add(t246658, Value(({ double t246662 = (({ double t246661 = (num(({ const Value t246660 = get(t_103139, NM(0), SITE(157248)); truthy(t246660) ? t246660 : Value(0.0); })) * 0.45); (t246661 * G.TAU62_4843); }) / 60.0); (t246662 * num(dt_103140)); }))); set(t246656, NM(719), t246659, SITE(157249)); t246659; });
}
if (!truthy(get(self, NM(465), SITE(157250)))) {
{
Value c2_103149 = get(self, NM(1455), SITE(157251));
(void)({ const double t246663 = 1.0; set(c2_103149, NM(1452), Value(t246663), SITE(157252)); t246663; });
(void)({ const Value t246664 = nose2_103141; set(c2_103149, NM(3662), t246664, SITE(157253)); t246664; });
(void)({ const double t246665 = 0.36; set(c2_103149, NM(54), Value(t246665), SITE(157254)); t246665; });
(void)({ const double t246666 = 0.0; set(c2_103149, NM(589), Value(t246666), SITE(157255)); t246666; });
return undefined;
}
}
(void)({ const double t246668 = ({ double t246667 = ((-0.55) + (0.45 * std::sin((num(get(self, NM(154), SITE(157256))) * 0.31)))); (t246667 + (0.2 * std::sin((num(get(self, NM(154), SITE(157257))) * 0.83)))); }); set(self, NM(302), Value(t246668), SITE(157258)); t246668; });
if (truthy(get(self, NM(2154), SITE(157259)))) {
(void)({ const Value t246669 = self; ({ const Value t246670[] = {dt_103140, t_103139}; invoke(t246669, NM(3716), SITE(157260), t246670, uint32_t(2)); }); });
} else {
(void)({ const double t246671 = 0.0; set(self, NM(267), Value(t246671), SITE(157261)); t246671; });
}
if (less(get(self, NM(465), SITE(157262)), Value(1.0), 1)) {
(void)({ const Value t246672 = get(self, NM(2495), SITE(157263)); ({ const Value t246673[] = {t_103139, dt_103140, add(Value(std::fabs(v_103144)), ({ const Value t246674 = get(self, NM(3717), SITE(157264)); truthy(t246674) ? t246674 : Value(0.0); }))}; invoke(t246672, NM(441), SITE(157265), t246673, uint32_t(3)); }); });
}
(void)({ const Value t246675 = self; ({ const Value t246676[] = {t_103139, dt_103140, Value(v_103144), Value(w_103145)}; invoke(t246675, NM(6), SITE(157266), t246676, uint32_t(4)); }); });
(void)({ const Value t246677 = self; ({ const Value t246678[] = {t_103139, dt_103140, Value(v_103144), Value(w_103145)}; invoke(t246677, NM(1422), SITE(157267), t246678, uint32_t(4)); }); });
(void)({ const Value t246679 = self; ({ const Value t246680[] = {t_103139, dt_103140, Value(v_103144), Value(w_103145)}; invoke(t246679, NM(3718), SITE(157268), t246680, uint32_t(4)); }); });
(void)({ const Value t246681 = self; ({ const Value t246682[] = {t_103139, dt_103140, Value(v_103144)}; invoke(t246681, NM(3146), SITE(157269), t246682, uint32_t(3)); }); });
(void)({ const Value t246683 = self; ({ const Value t246684[] = {t_103139, dt_103140, Value(v_103144)}; invoke(t246683, NM(503), SITE(157270), t246684, uint32_t(3)); }); });
(void)({ const Value t246685 = self; ({ const Value t246686[] = {dt_103140}; invoke(t246685, NM(2684), SITE(157271), t246686, uint32_t(1)); }); });
(void)({ const Value t246687 = self; ({ const Value t246688[] = {t_103139, dt_103140, Value(v_103144)}; invoke(t246687, NM(1068), SITE(157272), t246688, uint32_t(3)); }); });
(void)({ const Value t246689 = self; const Value t246691 = get(t246689, NM(3675), SITE(157273)); const Value t246692 = add(t246691, Value(({ double t246694 = ({ Value t246693 = get(self, NM(3674), SITE(157274)); (num(t246693) - num(get(self, NM(3675), SITE(157275)))); }); (t246694 * Jmin(1.0, (num(dt_103140) * 5.0))); }))); set(t246689, NM(3675), t246692, SITE(157276)); t246692; });
if (truthy(({ const Value t246695 = get(self, NM(1521), SITE(157277)); !truthy(t246695) ? t246695 : Value(less(get(self, NM(3675), SITE(157278)), Value(0.985), 1)); }))) {
{
Value was_103150 = get(self, NM(1113), SITE(157279));
(void)({ const Value t246696 = self; const Value t246698 = get(t246696, NM(1113), SITE(157280)); const Value t246699 = add(t246698, dt_103140); set(t246696, NM(1113), t246699, SITE(157281)); t246699; });
if ((less(was_103150, Value(0.5), 0) && less(get(self, NM(1113), SITE(157282)), Value(0.5), 3))) {
{
{ double n3_103151 = 0.0;
for (; (n3_103151 < 7.0); (n3_103151 = (n3_103151 + 1.0))) {
(void)({ const Value t246701 = self; ({ const Value t246702[] = {Value(5.0), Value(({ Value t246704 = ({ Value t246703 = get(self, NM(255), SITE(157283)); add(t246703, get(get(self, NM(1028), SITE(157284)), NM(1957), SITE(157285))); }); (num(t246704) - (num(call(G.rnd2_4019, undefined, nullptr, uint32_t(0))) * 0.8)); })), Value(0.05), Value((num(call(G.bi_4020, undefined, nullptr, uint32_t(0))) * 1.2)), Value(0.3), Value(1.3), Value(0.8)}; invoke(t246701, NM(979), SITE(157286), t246702, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const Value t246705 = self; const Value t246707 = get(t246705, NM(1359), SITE(157287)); const Value t246708 = add(t246707, Value(({ double t246710 = ({ Value t246709 = get(self, NM(3673), SITE(157288)); (num(t246709) - num(get(self, NM(1359), SITE(157289)))); }); (t246710 * Jmin(1.0, (num(dt_103140) * 4.0))); }))); set(t246705, NM(1359), t246708, SITE(157290)); t246708; });
(void)({ const double t246711 = 0.0; set(self, NM(1790), Value(t246711), SITE(157291)); t246711; });
{ Value i_103152 = lengthOf(get(self, NM(161), SITE(157292)), SITE(157293));
for (; truthy(({ const double t246713 = num(i_103152); i_103152 = Value((t246713 - 1.0)); t246713; })); ) {
{
Value a2_103153 = ({ Value t246714 = get(self, NM(161), SITE(157294)); element(t246714, i_103152); }); Value u_103154 = get(a2_103153, NM(153), SITE(157295));
(void)({ const Value t246715 = a2_103153; const Value t246717 = get(t246715, NM(1198), SITE(157296)); const Value t246718 = add(t246717, dt_103140); set(t246715, NM(1198), t246718, SITE(157297)); t246718; });
(void)({ const Value t246719 = a2_103153; ({ const Value t246720[] = {dt_103140}; invoke(t246719, NM(441), SITE(157298), t246720, uint32_t(1)); }); });
Value n3_103155 = ({ const Value t246721 = get(a2_103153, NM(254), SITE(157299)); !truthy(t246721) ? t246721 : get(get(a2_103153, NM(254), SITE(157300)), NM(146), SITE(157301)); });
if (equal(n3_103155, TX(1117))) {
(void)({ const Value t246722 = self; ({ const Value t246723[] = {a2_103153, dt_103140}; invoke(t246722, NM(3719), SITE(157302), t246723, uint32_t(2)); }); });
}
if (((equal(n3_103155, TX(1116)) && less(u_103154, Value(0.5), 2)) && less(get(a2_103153, NM(153), SITE(157303)), Value(0.5), 1))) {
{
(void)({ const Value t246724 = ps_103143; const Value t246726 = get(t246724, NM(3689), SITE(157304)); const Value t246727 = add(t246726, Value(0.22)); set(t246724, NM(3689), t246727, SITE(157305)); t246727; });
(void)({ const Value t246728 = ps_103143; const Value t246730 = get(t246728, NM(3688), SITE(157306)); const double t246731 = (num(t246730) - 0.15); set(t246728, NM(3688), Value(t246731), SITE(157307)); t246731; });
(void)({ const Value t246732 = self; ({ const Value t246733[] = {a2_103153}; invoke(t246732, NM(2454), SITE(157308), t246733, uint32_t(1)); }); });
}
}
if (truthy(get(a2_103153, NM(1033), SITE(157309)))) {
(void)({ const Value t246734 = get(self, NM(161), SITE(157310)); ({ const Value t246735[] = {i_103152, Value(1.0)}; invoke(t246734, NM(344), SITE(157311), t246735, uint32_t(2)); }); });
}
}
} }
if ((((((less(ph_103146, Value(4.0), 3) || (((less(ph_103146, Value(2.0), 3) || !truthy(get(self, NM(76), SITE(157312)))) && (v_103144 < 0.3)) && (((less(get(t_103139, NM(1968), SITE(157313)), Value(0.0), 2) || less(get(t_103139, NM(1975), SITE(157314)), Value(0.0), 2)) || less(get(t_103139, NM(2552), SITE(157315)), Value(0.0), 2)) || ((less(get(t_103139, NM(2205), SITE(157316)), Value(0.0), 1) && !truthy(get(self, NM(76), SITE(157317)))) && !less(({ const Value t246737 = ({ const Value t246736 = get(t_103139, NM(760), SITE(157318)); !t246736.none() ? t246736 : get(t_103139, NM(2815), SITE(157319)); }); !t246737.none() ? t246737 : Value(0.0); }), Value(0.05), 1))))) && !truthy(get(self, NM(2154), SITE(157320)))) && !truthy(get(self, NM(2196), SITE(157321)))) && !truthy(get(self, NM(1554), SITE(157322)))) && less(({ const Value t246738 = self; const Value t246740 = get(t246738, NM(3672), SITE(157323)); const Value t246741 = add(t246740, dt_103140); set(t246738, NM(3672), t246741, SITE(157324)); t246741; }), Value(0.7), 1))) {
{
(void)({ const bool t246742 = true; set(self, NM(2196), Value(t246742), SITE(157325)); t246742; });
(void)({ const Value t246743 = self; ({ const Value t246744[] = {t_103139}; invoke(t246743, NM(496), SITE(157326), t246744, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t246749 = get(self, NM(714), SITE(157327)); !truthy(t246749) ? t246749 : Value(less(({ const Value t246745 = get(self, NM(714), SITE(157328)); const Value t246747 = get(t246745, NM(153), SITE(157329)); const Value t246748 = add(t246747, dt_103140); set(t246745, NM(153), t246748, SITE(157330)); t246748; }), Value(4.2), 1)); }))) {
(void)({ const Value t246750 = null; set(self, NM(714), t246750, SITE(157331)); t246750; });
}
if (truthy(({ const Value t246759 = ({ const Value t246756 = ({ const Value t246755 = ({ const Value t246754 = ({ const Value t246753 = ({ const Value t246752 = ({ const Value t246751 = get(self, NM(1424), SITE(157332)); !truthy(t246751) ? t246751 : Value(!truthy(get(self, NM(2154), SITE(157333)))); }); !truthy(t246752) ? t246752 : Value(!truthy(get(self, NM(76), SITE(157334)))); }); !truthy(t246753) ? t246753 : Value(less(get(t_103139, NM(2205), SITE(157335)), Value(0.0), 1)); }); !truthy(t246754) ? t246754 : Value(less(get(t_103139, NM(1968), SITE(157336)), Value(0.0), 1)); }); !truthy(t246755) ? t246755 : Value(less(get(t_103139, NM(1975), SITE(157337)), Value(0.0), 1)); }); !truthy(t246756) ? t246756 : Value(less(get(t_103139, NM(2552), SITE(157338)), Value(0.0), 1)); }); !truthy(t246759) ? t246759 : Value(less(({ const Value t246758 = ({ const Value t246757 = get(t_103139, NM(760), SITE(157339)); !t246757.none() ? t246757 : get(t_103139, NM(2815), SITE(157340)); }); !t246758.none() ? t246758 : Value(0.0); }), Value(0.05), 1)); }))) {
{
(void)({ const double t246760 = 0.0; set(get(self, NM(161), SITE(157341)), NM(55), Value(t246760), SITE(157342)); t246760; });
(void)({ const Value t246761 = null; set(self, NM(1424), t246761, SITE(157343)); t246761; });
(void)({ const bool t246762 = true; set(ps_103143, NM(681), Value(t246762), SITE(157344)); t246762; });
(void)({ const double t246764 = ({ const double t246763 = 0.0; set(self, NM(3675), Value(t246763), SITE(157345)); t246763; }); set(self, NM(3674), Value(t246764), SITE(157346)); t246764; });
(void)({ const bool t246765 = false; set(self, NM(2196), Value(t246765), SITE(157347)); t246765; });
(void)({ const double t246766 = 0.0; set(self, NM(3672), Value(t246766), SITE(157348)); t246766; });
}
}
if (truthy(({ const Value t246772 = ({ const Value t246768 = ({ const bool t246767 = less(get(self, NM(465), SITE(157349)), Value(1.0), 1); !t246767 ? Value(t246767) : get(self, NM(1424), SITE(157350)); }); !truthy(t246768) ? t246768 : Value(!truthy(get(self, NM(1043), SITE(157351)))); }); !truthy(t246772) ? t246772 : ({ const Value t246771 = get(self, NM(2215), SITE(157352)); truthy(t246771) ? t246771 : ({ const Value t246769 = self; ({ const Value t246770[] = {t_103139}; invoke(t246769, NM(1832), SITE(157353), t246770, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t246773 = self; ({ const Value t246774[] = {dt_103140}; invoke(t246773, NM(3720), SITE(157354), t246774, uint32_t(1)); }); });
}
(void)({ const Value t246775 = self; ({ const Value t246776[] = {t_103139, dt_103140}; invoke(t246775, NM(877), SITE(157355), t246776, uint32_t(2)); }); });
return undefined;
}
// wreck 148872
Value w17569(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103449 = c[0]; Value ox_103450 = c[1]; Value y_103451 = c[2]; Value k_103452 = c[3]; Value c2_103453 = c[4]; Value o_103454 = c[5]; 
if (less(get(c2_103453, NM(153), SITE(158287)), Value(2.6), 0)) {
{
(void)({ const Value t247757 = self; ({ const Value t247758[] = {x_103449, ox_103450, y_103451, k_103452, c2_103453, o_103454}; invoke(t247757, NM(1958), SITE(158288), t247758, uint32_t(6)); }); });
return undefined;
}
}
Value g_103455 = get(self, NM(3379), SITE(158289)); Value q2_103456 = ({ const Value t247760 = get(({ const Value t247759 = x_103449; invoke(t247759, NM(246), SITE(158290), nullptr, uint32_t(0)); }), NM(126), SITE(158291)); truthy(t247760) ? t247760 : Value(1.0); }); double W9_103457 = std::ceil(((({ Value t247761 = get(g_103455, NM(752), SITE(158292)); (num(t247761) - num(get(g_103455, NM(703), SITE(158293)))); }) + 1.0) * num(k_103452))); double H6_103458 = std::ceil((num(add(get(g_103455, NM(471), SITE(158294)), Value(1.0))) * num(k_103452)));
Value p_103459 = get(self, NM(1913), SITE(158295));
if (!truthy(p_103459)) {
{
(void)(p_103459 = ({ const Value t247764 = ({ const Value t247762 = global(NM(5), SITE(158296)); ({ const Value t247763[] = {TX(19)}; invoke(t247762, NM(41), SITE(158297), t247763, uint32_t(1)); }); }); set(self, NM(1913), t247764, SITE(158298)); t247764; }));
(void)({ const double t247765 = 0.0; set(p_103459, NM(164), Value(t247765), SITE(158299)); t247765; });
}
}
if ((((std::fabs(((num(get(p_103459, NM(164), SITE(158300))) / num(k_103452)) - 1.0)) > 0.004) || !equal(get(p_103459, NM(763), SITE(158301)), q2_103456)) || !equal(get(p_103459, NM(329), SITE(158302)), c2_103453))) {
{
(void)({ Value t247767 = p_103459; ({ const double t247766 = (W9_103457 * num(q2_103456)); set(t247767, NM(29), Value(t247766), SITE(158303)); t247766; }); });
(void)({ Value t247769 = p_103459; ({ const double t247768 = (H6_103458 * num(q2_103456)); set(t247769, NM(42), Value(t247768), SITE(158304)); t247768; }); });
(void)({ const Value t247770 = k_103452; set(p_103459, NM(164), t247770, SITE(158305)); t247770; });
(void)({ const Value t247771 = q2_103456; set(p_103459, NM(763), t247771, SITE(158306)); t247771; });
(void)({ const Value t247772 = c2_103453; set(p_103459, NM(329), t247772, SITE(158307)); t247772; });
Value z_103460 = ({ const Value t247773 = p_103459; ({ const Value t247774[] = {TX(20)}; invoke(t247773, NM(43), SITE(158308), t247774, uint32_t(1)); }); });
(void)({ const Value t247775 = z_103460; ({ const Value t247776[] = {q2_103456, q2_103456}; invoke(t247775, NM(176), SITE(158309), t247776, uint32_t(2)); }); });
(void)({ const Value t247777 = self; ({ const Value t247778[] = {z_103460, Value(((0.5 - num(get(g_103455, NM(703), SITE(158310)))) * num(k_103452))), Value((H6_103458 - 4.0)), k_103452, c2_103453, o_103454}; invoke(t247777, NM(1958), SITE(158311), t247778, uint32_t(6)); }); });
}
}
(void)({ const Value t247779 = x_103449; ({ const Value t247780[] = {p_103459, Value((Jround(((num(ox_103450) - ((0.5 - num(get(g_103455, NM(703), SITE(158312)))) * num(k_103452))) * num(q2_103456))) / num(q2_103456))), Value((Jround((((num(y_103451) - H6_103458) + 4.0) * num(q2_103456))) / num(q2_103456))), Value((num(get(p_103459, NM(29), SITE(158313))) / num(q2_103456))), Value((num(get(p_103459, NM(42), SITE(158314))) / num(q2_103456)))}; invoke(t247779, NM(47), SITE(158315), t247780, uint32_t(5)); }); });
return undefined;
}
// front 149404
Value w17602(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103710 = c[0]; Value v_103711 = c[1]; 
if ((!truthy(get(self, NM(465), SITE(158925))) || !truthy(get(self, NM(3379), SITE(158926))))) {
return undefined;
}
Value k_103712 = get(v_103711, NM(164), SITE(158927)); Value y_103713 = get(v_103711, NM(8), SITE(158928)); Value K2_103714 = get(self, NM(1157), SITE(158929));
(void)({ const Value t248470 = x_103710; invoke(t248470, NM(35), SITE(158930), nullptr, uint32_t(0)); });
(void)({ const Value t248471 = TX(91); set(x_103710, NM(177), t248471, SITE(158931)); t248471; });
if (less(get(self, NM(1282), SITE(158932)), Value(0.02), 1)) {
(void)({ const Value t248472 = self; ({ const Value t248473[] = {x_103710, v_103711}; invoke(t248472, NM(3737), SITE(158933), t248473, uint32_t(2)); }); });
}
(void)({ const Value t248474 = self; ({ const Value t248475[] = {x_103710, v_103711, Value(1.0)}; invoke(t248474, NM(3170), SITE(158934), t248475, uint32_t(3)); }); });
{ double i_103715 = 0.0;
for (; ({ double t248477 = i_103715; less(Value(t248477), lengthOf(get(self, NM(161), SITE(158935)), SITE(158936)), 0); }); (i_103715 = (i_103715 + 1.0))) {
if (truthy(({ const Value t248482 = get(({ Value t248478 = get(self, NM(161), SITE(158937)); element(t248478, i_103715); }), NM(1915), SITE(158938)); !truthy(t248482) ? t248482 : ({ const Value t248479 = self; ({ const Value t248480[] = {({ Value t248481 = get(self, NM(161), SITE(158939)); element(t248481, i_103715); })}; invoke(t248479, NM(3738), SITE(158940), t248480, uint32_t(1)); }); }); }))) {
(void)({ const Value t248483 = self; ({ const Value t248484[] = {x_103710, v_103711, ({ Value t248485 = get(self, NM(161), SITE(158941)); element(t248485, i_103715); })}; invoke(t248483, NM(802), SITE(158942), t248484, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t248486 = less(get(self, NM(3675), SITE(158943)), Value(0.02), 1); !t248486 ? Value(t248486) : get(self, NM(1028), SITE(158944)); }))) {
(void)({ const Value t248487 = self; ({ const Value t248488[] = {x_103710, ({ const Value t248489 = v_103711; ({ const Value t248490[] = {get(self, NM(255), SITE(158945))}; invoke(t248489, NM(114), SITE(158946), t248490, uint32_t(1)); }); }), y_103713, k_103712}; invoke(t248487, NM(3739), SITE(158947), t248488, uint32_t(4)); }); });
}
{ double i_103716 = 0.0;
for (; ({ double t248492 = i_103716; less(Value(t248492), lengthOf(get(self, NM(161), SITE(158948)), SITE(158949)), 0); }); (i_103716 = (i_103716 + 1.0))) {
if (truthy(({ const Value t248497 = get(({ Value t248493 = get(self, NM(161), SITE(158950)); element(t248493, i_103716); }), NM(1915), SITE(158951)); !truthy(t248497) ? t248497 : Value(!truthy(({ const Value t248494 = self; ({ const Value t248495[] = {({ Value t248496 = get(self, NM(161), SITE(158952)); element(t248496, i_103716); })}; invoke(t248494, NM(3738), SITE(158953), t248495, uint32_t(1)); }); }))); }))) {
(void)({ const Value t248498 = self; ({ const Value t248499[] = {x_103710, v_103711, ({ Value t248500 = get(self, NM(161), SITE(158954)); element(t248500, i_103716); })}; invoke(t248498, NM(802), SITE(158955), t248499, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t248501 = get(self, NM(1790), SITE(158956)); !truthy(t248501) ? t248501 : get(self, NM(1519), SITE(158957)); }))) {
{
const Value t248502 = listOf(get(self, NM(1519), SITE(158958))); Value a2_103717 = element(t248502, 0.0); Value b_103718 = element(t248502, 1.0); Value c2_103719 = element(t248502, 2.0); Value d_103720 = element(t248502, 3.0); Value X_103721 = ({ const Value t248503 = v_103711; ({ const Value t248504[] = {a2_103717}; invoke(t248503, NM(114), SITE(158959), t248504, uint32_t(1)); }); }); double Y_103722 = (num(y_103713) - (num(b_103718) * num(k_103712))); Value U2_103723 = ({ const Value t248505 = v_103711; ({ const Value t248506[] = {c2_103719}; invoke(t248505, NM(114), SITE(158960), t248506, uint32_t(1)); }); }); double W9_103724 = (num(y_103713) - (num(d_103720) * num(k_103712))); double w_103725 = (0.2 * num(k_103712)); Value G21_103726 = ({ const Value t248507 = x_103710; ({ const Value t248508[] = {X_103721, Value(Y_103722), U2_103723, Value(W9_103724)}; invoke(t248507, NM(295), SITE(158961), t248508, uint32_t(4)); }); });
(void)({ const Value t248509 = G21_103726; ({ const Value t248510[] = {Value(0.0), TX(14109)}; invoke(t248509, NM(45), SITE(158962), t248510, uint32_t(2)); }); });
(void)({ const Value t248511 = G21_103726; ({ const Value t248512[] = {Value(1.0), TX(14110)}; invoke(t248511, NM(45), SITE(158963), t248512, uint32_t(2)); }); });
(void)({ const Value t248513 = G21_103726; set(x_103710, NM(27), t248513, SITE(158964)); t248513; });
(void)({ const Value t248514 = x_103710; invoke(t248514, NM(180), SITE(158965), nullptr, uint32_t(0)); });
(void)({ const Value t248515 = x_103710; ({ const Value t248516[] = {X_103721, Value((Y_103722 - (0.02 * num(k_103712))))}; invoke(t248515, NM(187), SITE(158966), t248516, uint32_t(2)); }); });
(void)({ const Value t248517 = x_103710; ({ const Value t248518[] = {U2_103723, Value((W9_103724 - w_103725))}; invoke(t248517, NM(186), SITE(158967), t248518, uint32_t(2)); }); });
(void)({ const Value t248519 = x_103710; ({ const Value t248520[] = {U2_103723, Value((W9_103724 + w_103725))}; invoke(t248519, NM(186), SITE(158968), t248520, uint32_t(2)); }); });
(void)({ const Value t248521 = x_103710; ({ const Value t248522[] = {X_103721, Value((Y_103722 + (0.02 * num(k_103712))))}; invoke(t248521, NM(186), SITE(158969), t248522, uint32_t(2)); }); });
(void)({ const Value t248523 = x_103710; invoke(t248523, NM(185), SITE(158970), nullptr, uint32_t(0)); });
(void)({ const Value t248524 = x_103710; invoke(t248524, NM(182), SITE(158971), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t248525 = self; ({ const Value t248526[] = {x_103710, v_103711}; invoke(t248525, NM(220), SITE(158972), t248526, uint32_t(2)); }); });
(void)({ const Value t248527 = self; ({ const Value t248528[] = {x_103710, v_103711}; invoke(t248527, NM(3597), SITE(158973), t248528, uint32_t(2)); }); });
(void)({ const Value t248529 = x_103710; invoke(t248529, NM(40), SITE(158974), nullptr, uint32_t(0)); });
return undefined;
}
// steam 150037
Value w17646(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104155 = c[0]; Value q2_104156 = c[1]; Value L5_104157 = c[2]; 
Value C7_104158 = get(self, NM(160), SITE(159845)); Value f3_104159 = get(self, NM(548), SITE(159846)); Value u_104160 = get(self, NM(153), SITE(159847));
if (truthy(({ const Value t249521 = ({ const Value t249520 = ({ const Value t249519 = ({ const Value t249518 = ({ const Value t249517 = get(A3_104155, NM(3556), SITE(159848)); truthy(t249517) ? t249517 : Value(!equal(get(self, NM(57), SITE(159849)), TX(1467))); }); truthy(t249518) ? t249518 : Value(!less(get(C7_104158, NM(2093), SITE(159850)), Value(0.2), 1)); }); truthy(t249519) ? t249519 : Value(less(u_104160, Value(0.0), 0)); }); truthy(t249520) ? t249520 : Value(less(u_104160, Value(9.0), 1)); }); truthy(t249521) ? t249521 : Value(equal(get(C7_104158, NM(57), SITE(159851)), TX(675))); }))) {
return undefined;
}
double v_104161 = std::fabs(num(({ const Value t249522 = get(f3_104159, NM(188), SITE(159852)); !t249522.none() ? t249522 : get(self, NM(1072), SITE(159853)); }))); double much2_104162 = ({ double t249525 = ({ double t249523 = (0.45 + (0.55 * std::exp(((-num(u_104160)) * 0.7)))); (t249523 * std::exp(((-Jmax(0.0, (num(u_104160) - 4.0))) * 0.6))); }); (t249525 * num(({ const Value t249524[] = {Value((num(u_104160) * 7.0))}; call(G.clamp20_4921, undefined, t249524, uint32_t(1)); }))); }); double T6_104163 = (1.15 / (0.7 + (v_104161 * 0.07))); Value mid5_104164 = (truthy(get(self, NM(125), SITE(159858))) ? get(get(self, NM(254), SITE(159854)), NM(394), SITE(159855)) : Value(({ Value t249526 = get(f3_104159, NM(255), SITE(159856)); (num(t249526) - num(get(C7_104158, NM(758), SITE(159857)))); }))); Value white2_104165 = ({ const Value t249527 = L5_104157; ({ const Value t249528[] = {listed({Value(196.0), Value(200.0), Value(202.0)})}; invoke(t249527, NM(297), SITE(159859), t249528, uint32_t(1)); }); }); Value blue2_104166 = ({ const Value t249529 = L5_104157; ({ const Value t249530[] = {listed({Value(120.0), Value(126.0), Value(134.0)})}; invoke(t249529, NM(297), SITE(159860), t249530, uint32_t(1)); }); });
Value o_104167 = ({ const Value t249531 = self; ({ const Value t249532[] = {A3_104155, q2_104156, mid5_104164, get(get(self, NM(254), SITE(159861)), NM(115), SITE(159862)), Value(0.0)}; invoke(t249531, NM(54), SITE(159863), t249532, uint32_t(5)); }); }); double eye5_104168 = ({ double t249537 = ({ double t249534 = ({ Value t249533 = element(get(A3_104155, NM(633), SITE(159864)), 0.0); (num(t249533) - num(element(o_104167, 0.0))); }); (t249534 * num(element(get(A3_104155, NM(1797), SITE(159865)), 0.0))); }); (t249537 + ({ double t249536 = ({ Value t249535 = element(get(A3_104155, NM(633), SITE(159866)), 2.0); (num(t249535) - num(element(o_104167, 2.0))); }); (t249536 * num(element(get(A3_104155, NM(1797), SITE(159867)), 2.0))); })); }); double from3_104169 = (num(get(C7_104158, NM(59), SITE(159868))) * 0.44);
{ double i_104170 = 0.0;
for (; (i_104170 < 22.0); (i_104170 = (i_104170 + 1.0))) {
{
double a2_104171 = ({ double t249539 = (num(u_104160) / T6_104163); (t249539 + (i_104170 / 22.0)); }); double w_104172 = Jmod(a2_104171, 1.0); double n3_104173 = ((std::floor(a2_104171) * 22.0) + i_104170); Value x_104174 = ({ const Value t249540[] = {Value((from3_104169 - (0.5 * num(({ const Value t249541[] = {Value((n3_104173 + 5.0))}; call(G.rand_4927, undefined, t249541, uint32_t(1)); }))))), Value((eye5_104168 + 0.8)), Value(w_104172)}; call(G.mix14_4922, undefined, t249540, uint32_t(3)); }); double near14_104175 = (num(x_104174) - eye5_104168);
if ((near14_104175 < 0.75)) {
continue;
}
double side8_104176 = (({ double t249543 = (num(({ const Value t249542[] = {Value((n3_104173 + 9.0))}; call(G.rand_4927, undefined, t249542, uint32_t(1)); })) - 0.5); (t249543 * num(get(C7_104158, NM(4), SITE(159869)))); }) * (0.85 + (0.3 * w_104172))); Value y_104177 = ({ const Value t249544[] = {Value((num(get(C7_104158, NM(203), SITE(159870))) * 0.52)), Value(({ double t249547 = (({ Value t249545 = element(get(A3_104155, NM(633), SITE(159871)), 1.0); (num(t249545) - num(element(o_104167, 1.0))); }) - 0.25); (t249547 + (0.55 * num(({ const Value t249546[] = {Value((n3_104173 + 7.0))}; call(G.rand_4927, undefined, t249546, uint32_t(1)); })))); })), Value(Jpow(w_104172, 0.8))}; call(G.mix14_4922, undefined, t249544, uint32_t(3)); }); Value p_104178 = ({ const Value t249548 = self; ({ const Value t249549[] = {A3_104155, q2_104156, add(mid5_104164, x_104174), add(get(get(self, NM(254), SITE(159872)), NM(115), SITE(159873)), Value(side8_104176)), y_104177}; invoke(t249548, NM(54), SITE(159874), t249549, uint32_t(5)); }); });
(void)({ const Value t249550 = get(A3_104155, NM(3090), SITE(159875)); ({ const Value t249551[] = {element(p_104178, 0.0), element(p_104178, 1.0), element(p_104178, 2.0), Value((0.24 + (0.46 * w_104172))), (less(({ const Value t249552[] = {Value((n3_104173 + 1.0))}; call(G.rand_4927, undefined, t249552, uint32_t(1)); }), Value(0.65), 0) ? white2_104165 : blue2_104166), Value(Jmin(1.0, ({ double t249555 = ((((0.85 * much2_104162) * Jmin(1.0, (w_104172 * 5.0))) * (1.0 - (w_104172 * 0.55))) * num(({ const Value t249553[] = {Value(((near14_104175 - 0.75) / 0.4))}; call(G.clamp20_4921, undefined, t249553, uint32_t(1)); }))); (t249555 / num(({ const Value t249554[] = {Value(((near14_104175 - 0.6) / 2.4)), Value(0.06)}; call(G.clamp20_4921, undefined, t249554, uint32_t(2)); }))); })))}; invoke(t249550, NM(621), SITE(159876), t249551, uint32_t(6)); }); });
}
} }
return undefined;
}
// th 151290
Value w17744(const Call& c) { (void)c;     Value n3_104709 = c[0]; 
return (!equal(Value(kindOf(n3_104709)), TX(1863)) ? n3_104709 : (less(n3_104709, Value(1000.0), 3) ? ({ const Value t251335 = Value(toStr(n3_104709)); ({ const Value t251336[] = {regex(TX(14162), "g"), TX(14163)}; invoke(t251335, NM(1642), SITE(161724), t251336, uint32_t(2)); }); }) : Value(toStr(n3_104709))));
}
// move3 151570
Value f17803(double px3_104809, double ms_104810, Value at18_104795) { if (missing(ms_104810)) ms_104810 = 0.0; 
Value t_104811 = call(at18_104795, undefined, nullptr, uint32_t(0));
if (!truthy(t_104811)) {
return undefined;
}
for (Walk t251608(get(t_104811, NM(2594), SITE(161985))); t251608.next();) { Value c2_104812 = t251608.now();
{
(void)({ Value t251610 = get(c2_104812, NM(22), SITE(161986)); ({ const Value t251609 = (truthy(ms_104810) ? glue({TX(14188), Value(ms_104810), TX(14189)}) : TX(241)); set(t251610, NM(3804), t251609, SITE(161987)); t251609; }); });
(void)({ Value t251612 = get(c2_104812, NM(22), SITE(161988)); ({ const Value t251611 = (truthy(px3_104809) ? glue({TX(14190), Value(px3_104809), TX(14191)}) : TX(241)); set(t251612, NM(1605), t251611, SITE(161989)); t251611; }); });
}
}
return undefined;
}
// unhurt 152832
Value w17930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t252947 = c[0]; if (t252947.undef()) t252947 = Value(object()); const Value t252948 = t252947; needObject(t252948); Value t252949 = get(t252948, NM(3715), SITE(163403)); if (t252949.undef()) t252949 = Value(false); Value hurt_105147 = t252949; Value t252950 = get(t252948, NM(745), SITE(163404)); if (t252950.undef()) t252950 = Value(false); Value seen2_105148 = t252950; 
Value n3_105149 = get(self, NM(586), SITE(163405));
if (truthy(({ const Value t252951 = hurt_105147; truthy(t252951) ? t252951 : get(n3_105149, NM(2001), SITE(163406)); }))) {
return undefined;
}
if (truthy(({ const Value t252954 = get(n3_105149, NM(1031), SITE(163407)); !truthy(t252954) ? t252954 : Value(({ double t252953 = ({ Value t252952 = get(self, NM(153), SITE(163408)); (num(t252952) - num(get(n3_105149, NM(1031), SITE(163409)))); }); (t252953 < G.CALM5_5042); })); }))) {
{
(void)({ const Value t252956 = n3_105149; Value t252955 = get(t252956, NM(3897), SITE(163410)); if (t252955.none()) { t252955 = ({ Value t252959 = add(({ Value t252957 = get(n3_105149, NM(1031), SITE(163412)); add(t252957, Value(G.CALM5_5042)); }), Value(0.1)); add(t252959, Value((0.6 * num(({ const Value t252958 = self; invoke(t252958, NM(1347), SITE(163413), nullptr, uint32_t(0)); }))))); }); set(t252956, NM(3897), t252955, SITE(163411)); } t252955; });
return undefined;
}
}
(void)({ const Value t252960 = null; set(n3_105149, NM(3897), t252960, SITE(163414)); t252960; });
Value bad_105150 = ({ const Value t252962 = ({ const bool t252961 = less(get(self, NM(2329), SITE(163415)), Value(0.0), 1); t252961 ? Value(t252961) : get(n3_105149, NM(1122), SITE(163416)); }); truthy(t252962) ? t252962 : get(n3_105149, NM(1282), SITE(163417)); });
(void)({ const bool t252963 = true; set(n3_105149, NM(2001), Value(t252963), SITE(163418)); t252963; });
(void)({ const Value t252964 = null; set(n3_105149, NM(3898), t252964, SITE(163419)); t252964; });
Value was_105151 = get(self, NM(2329), SITE(163420));
(void)({ const double t252965 = 0.0; set(self, NM(2329), Value(t252965), SITE(163421)); t252965; });
(void)({ const Value t252966 = self; ({ const Value t252967[] = {Value(0.35)}; invoke(t252966, NM(3595), SITE(163422), t252967, uint32_t(1)); }); });
if (!truthy(bad_105150)) {
return ({ const Value t252968 = self; ({ const Value t252969[] = {Value(0.4), Value(1.0), TX(1332), made(SHAPE(2480), {Value(0.2)})}; invoke(t252968, NM(3882), SITE(163423), t252969, uint32_t(4)); }); });
}
(void)({ const Value t252970 = self; ({ const Value t252971[] = {Value((truthy(({ const Value t252972 = was_105151; truthy(t252972) ? t252972 : get(n3_105149, NM(1031), SITE(163424)); })) ? 3.0 : 2.0)), listed({TX(14426), TX(1332), TX(14426)}), made(SHAPE(2485), {Value(0.8), Value(0.3)})}; invoke(t252970, NM(2960), SITE(163425), t252971, uint32_t(3)); }); });
if (truthy(({ const Value t252973 = get(n3_105149, NM(1031), SITE(163426)); truthy(t252973) ? t252973 : get(n3_105149, NM(1282), SITE(163427)); }))) {
(void)({ const Value t252974 = self; ({ const Value t252975[] = {Value(0.8), Value(3.0), TX(14427), made(SHAPE(2482), {add(Value(0.8), ({ const Value t252976 = self; invoke(t252976, NM(1347), SITE(163428), nullptr, uint32_t(0)); }))})}; invoke(t252974, NM(3882), SITE(163429), t252975, uint32_t(4)); }); });
}
(void)({ const Value t252977 = self; ({ const Value t252978[] = {Value(0.7), Value(2.0), listed({TX(1140), TX(1332)}), made(SHAPE(2485), {Value(0.7), Value(2.2)})}; invoke(t252977, NM(3882), SITE(163430), t252978, uint32_t(4)); }); });
(void)({ const Value t252979 = self; ({ const Value t252980[] = {Value((0.25 + (num(get(self, NM(604), SITE(163431))) * 0.5))), Value(2.0), listed({TX(1576), TX(14413)}), made(SHAPE(2482), {Value(3.4)})}; invoke(t252979, NM(3882), SITE(163432), t252980, uint32_t(4)); }); });
return undefined;
}
// function 153584
Value w18139(const Call& c) { Globals& G = *now_; (void)c;     Value e_105549 = c[0]; 
return Value((({ Value t254932 = ({ Value t254930 = ({ const Value t254928[] = {e_105549, TX(14472), TX(1193), TX(14468), TX(14473)}; call(G.at15_5054, undefined, t254928, uint32_t(5)); }); add(t254930, Value((equal(get(e_105549, NM(79), SITE(164885)), TX(1891)) ? (0.5 * num(({ const Value t254929[] = {e_105549, TX(8632), TX(8582), TX(1193), TX(14462)}; call(G.at15_5054, undefined, t254929, uint32_t(5)); }))) : 0.0))); }); (num(t254932) * num(({ const Value t254931[] = {e_105549, Value(1.6), Value(3.5)}; call(G.airy_5059, undefined, t254931, uint32_t(3)); }))); }) * 0.8));
}
// function 153588
Value w18143(const Call& c) { Globals& G = *now_; (void)c;     Value e_105553 = c[0]; 
return Value(({ double t254968 = (({ double t254967 = ({ double t254966 = ({ Value t254964 = get(e_105553, NM(1024), SITE(164894)); (num(t254964) * (truthy(({ const Value t254963 = ({ const Value t254960 = e_105553; ({ const Value t254961[] = {TX(1996)}; invoke(t254960, NM(54), SITE(164895), t254961, uint32_t(1)); }); }); truthy(t254963) ? t254963 : ({ const Value t254962[] = {e_105553, TX(2048), TX(2049), TX(2486)}; call(G.at15_5054, undefined, t254962, uint32_t(4)); }); })) ? 1.0 : 0.0)); }); (t254966 * num(({ const Value t254965[] = {get(e_105553, NM(135), SITE(164896)), Value((-9.0)), Value((-2.0))}; call(G.up3_5052, undefined, t254965, uint32_t(3)); }))); }); (t254967 * (0.4 + (0.8 * num(get(e_105553, NM(293), SITE(164897)))))); }) * 0.7); (t254968 * double(less(get(e_105553, NM(203), SITE(164898)), Value(2100.0), 0))); }));
}
// function 153604
Value w18158(const Call& c) { Globals& G = *now_; (void)c;     Value e_105568 = c[0]; 
return Value((({ double t255122 = ({ double t255121 = ({ double t255118 = ({ Value t255116 = ({ Value t255114 = ({ const Value t255110 = e_105568; ({ const Value t255111[] = {Value(900.0)}; invoke(t255110, NM(218), SITE(164956), t255111, uint32_t(1)); }); }); add(t255114, Value((0.5 * num(({ const Value t255112 = e_105568; ({ const Value t255113[] = {TX(61)}; invoke(t255112, NM(54), SITE(164957), t255113, uint32_t(1)); }); }))))); }); (num(t255116) * num(({ const Value t255115[] = {e_105568, Value(17.5), Value(22.4), Value(0.7)}; call(G.hours_5055, undefined, t255115, uint32_t(4)); }))); }); (t255118 * num(({ const Value t255117[] = {get(e_105568, NM(135), SITE(164958)), Value(14.0), Value(19.0)}; call(G.up3_5052, undefined, t255117, uint32_t(3)); }))); }); (t255121 * num(((equal(get(e_105568, NM(79), SITE(164960)), TX(34)) || equal(get(e_105568, NM(79), SITE(164961)), TX(35))) ? Value(1.0) : ({ const Value t255119 = e_105568; ({ const Value t255120[] = {Value(125.0), Value(262.0)}; invoke(t255119, NM(438), SITE(164959), t255120, uint32_t(2)); }); })))); }); (t255122 * ((equal(get(e_105568, NM(2079), SITE(164962)), Value(6.0)) || equal(get(e_105568, NM(2079), SITE(164963)), Value(0.0))) ? 1.0 : 0.5)); }) * 0.45));
}
// function 153642
Value w18198(const Call& c) { Globals& G = *now_; (void)c;     Value e_105608 = c[0]; 
return Value((({ double t255387 = ({ Value t255386 = ({ const Value t255384 = get(e_105608, NM(1725), SITE(165090)); truthy(t255384) ? t255384 : ({ const Value t255383[] = {e_105608, TX(2017), TX(14441)}; call(G.at15_5054, undefined, t255383, uint32_t(3)); }); }); (num(t255386) * num(({ const Value t255385[] = {get(e_105608, NM(302), SITE(165091)), Value(1.0), Value(4.0)}; call(G.up3_5052, undefined, t255385, uint32_t(3)); }))); }); (t255387 * double(less(get(e_105608, NM(135), SITE(165092)), Value((-2.0)), 1))); }) * 0.9));
}
// function 153673
Value w18216(const Call& c) { Globals& G = *now_; (void)c;     Value e_105629 = c[0]; 
return Value(({ Value t255435 = get(e_105629, NM(1024), SITE(165120)); (num(t255435) * num(({ const Value t255433 = ({ const Value t255432[] = {Value(8.6), Value(16.4)}; call(G.run6_5071, undefined, t255432, uint32_t(2)); }); ({ const Value t255434[] = {e_105629}; call(t255433, undefined, t255434, uint32_t(1)); }); }))); }));
}
// function 153675
Value w18218(const Call& c) { (void)c;     Value e_105631 = c[0]; 
return Value(1.0);
}
// function 153753
Value w18247(const Call& c) { (void)c;     Value e_105665 = c[0]; 
return Value((({ double t255569 = ({ Value t255566 = ({ const Value t255562 = e_105665; ({ const Value t255563[] = {TX(243), TX(666), TX(1996)}; invoke(t255562, NM(54), SITE(165170), t255563, uint32_t(3)); }); }); (num(t255566) * num(({ const Value t255564 = e_105665; ({ const Value t255565[] = {Value(8.0), Value(18.0)}; invoke(t255564, NM(405), SITE(165171), t255565, uint32_t(2)); }); }))); }); (t255569 * num(({ const Value t255567 = e_105665; ({ const Value t255568[] = {Value(50.0), Value(270.0)}; invoke(t255567, NM(438), SITE(165172), t255568, uint32_t(2)); }); }))); }) * 0.45));
}
// function 153771
Value w18265(const Call& c) { (void)c;     Value e_105683 = c[0]; 
return Value(({ double t255707 = ({ double t255706 = ({ double t255703 = ({ bool t255700 = less(get(e_105683, NM(203), SITE(165244)), Value(1200.0), 1); (double(t255700) * num(get(e_105683, NM(1024), SITE(165245)))); }); (t255703 * num(({ const Value t255701 = e_105683; ({ const Value t255702[] = {Value(355.0), Value(125.0), Value(20.0)}; invoke(t255701, NM(438), SITE(165246), t255702, uint32_t(3)); }); }))); }); (t255706 * num(({ const Value t255704 = e_105683; ({ const Value t255705[] = {Value(5.0), Value(25.0)}; invoke(t255704, NM(405), SITE(165247), t255705, uint32_t(2)); }); }))); }); (t255707 * (less(get(e_105683, NM(135), SITE(165248)), Value((-3.0)), 1) ? 0.5 : 0.12)); }));
}
// function 153868
Value w18358(const Call& c) { Globals& G = *now_; (void)c;     Value e_105776 = c[0]; 
return Value(({ double t256345 = ({ double t256343 = ({ double t256342 = ({ Value t256339 = ({ const Value t256336 = e_105776; ({ const Value t256337[] = {Value(140.0), Value(215.0)}; invoke(t256336, NM(438), SITE(165600), t256337, uint32_t(2)); }); }); (num(t256339) * num(({ Value t256338 = get(e_105776, NM(732), SITE(165601)); add(t256338, get(e_105776, NM(352), SITE(165602))); }))); }); (t256342 * num(({ const Value t256340 = e_105776; ({ const Value t256341[] = {TX(666)}; invoke(t256340, NM(54), SITE(165603), t256341, uint32_t(1)); }); }))); }); (t256343 * double(less(get(e_105776, NM(203), SITE(165604)), Value(1400.0), 0))); }); (t256345 * num(({ const Value t256344[] = {get(e_105776, NM(135), SITE(165605)), Value(10.0), Value(15.0)}; call(G.up4_5074, undefined, t256344, uint32_t(3)); }))); }));
}
// function 157915
Value w18844(const Call& c) { Globals& G = *now_; (void)c;   const Value X_107674 = c.fn->held_()[0]; const Value y_107662 = c.fn->held_()[1]; const double m3_107673 = num(c.fn->held_()[2]); const Value c2_107665 = c.fn->held_()[3]; const Value box11_107666 = c.fn->held_()[4]; const Value s2_107670 = c.fn->held_()[5];  const Value t262868 = listOf(c[0]); Value u_107755 = element(t262868, 0.0); Value v_107756 = element(t262868, 1.0); Value i_107757 = c[1]; 
Value a2_107758 = f18833(({ Value t262870 = ({ Value t262869 = get(G.TOWER_2126, NM(114), SITE(171378)); add(t262869, get(G.TOWER_2126, NM(132), SITE(171379))); }); add(t262870, Value((num(u_107755) * num(get(G.TOWER_2126, NM(158), SITE(171380)))))); }), box11_107666, s2_107670, m3_107673); double b_107759 = (num(y_107662) - (num(({ Value t262871 = get(G.TOWER_2126, NM(8), SITE(171381)); add(t262871, Value((num(v_107756) * num(get(G.TOWER_2126, NM(158), SITE(171382)))))); })) * m3_107673));
if (truthy(i_107757)) { (void)({ const Value t262872 = c2_107665; ({ const Value t262873[] = {a2_107758, Value(b_107759)}; invoke(t262872, NM(186), SITE(171383), t262873, uint32_t(2)); }); });
 } else { (void)({ const Value t262874 = c2_107665; ({ const Value t262875[] = {a2_107758, Value(b_107759)}; invoke(t262874, NM(187), SITE(171384), t262875, uint32_t(2)); }); });
 }
return undefined;
}
// lane3 158002
double f18858(Value d_107838) { 
return (less(d_107838, Value(2.0), 0) ? 0.0 : (less(d_107838, Value(5.0), 0) ? 1.0 : (less(d_107838, Value(10.0), 0) ? 2.0 : (less(d_107838, Value(17.0), 0) ? 3.0 : (less(d_107838, Value(30.0), 0) ? 4.0 : (less(d_107838, Value(50.0), 0) ? 5.0 : 6.0))))));
}
// function 158841
Value w18939(const Call& c) { (void)c;   const Value t_108254 = c.fn->held_()[0];  Value m4_108270 = c[0]; 
return Value((!truthy(element(m4_108270, 4.0)) || ((num(t_108254) - num(element(m4_108270, 3.0))) < 3.0)));
}
// room 160048
Value w19046(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_108730 = c[0]; Value v_108731 = c[1]; Value q2_108732 = c[2]; Value T6_108733 = c[3]; Value h4_108734 = c[4]; 
Value C7_108735 = ({ Value t265325; t265325 = ({ const Value t265326 = get(get(self, NM(3771), SITE(173673)), NM(2495), SITE(173674)); if (t265326.none()) goto L265324; get(t265326, NM(1805), SITE(173675)); }); L265324: t265325; }); Value y_108736 = get(get(self, NM(754), SITE(173676)), NM(8), SITE(173677)); double half6_108737 = ({ double t265328 = ({ double t265327 = G.LANE_268; (t265327 * (num(get(q2_108732, NM(146), SITE(173678))) - 1.0)); }); (t265328 + G.HALF_270); }); bool shut3_108738 = less(get(q2_108732, NM(544), SITE(173679)), Value(0.02), 1); bool apart4_108739 = (!shut3_108738 && less(get(q2_108732, NM(1385), SITE(173680)), Value(1.0), 1));
Value r_108740 = add(Value((-({ double t265330 = G.OURS_269; (t265330 - num(({ const Value t265329[] = {q2_108732}; call(G.nearOf_278, undefined, t265329, uint32_t(1)); }))); }))), h4_108734); double l_108741 = (({ Value t265332 = ({ const Value t265331[] = {q2_108732}; call(G.farOf_279, undefined, t265331, uint32_t(1)); }); (num(t265332) - G.OURS_269); }) - num(h4_108734));
if (shut3_108738) {
(void)(l_108741 = (half6_108737 - num(h4_108734)));
} else {
if (apart4_108739) {
{
if (less(y_108736, Value((half6_108737 + (num(get(q2_108732, NM(1385), SITE(173681))) / 2.0))), 0)) {
(void)(l_108741 = ((half6_108737 - num(h4_108734)) + 0.2));
} else {
(void)(r_108740 = Value((num(add(add(Value(half6_108737), get(q2_108732, NM(1385), SITE(173682))), h4_108734)) - 0.2)));
}
}
}
}
if (truthy(({ const Value t265336 = ({ Value t265334; t265334 = ({ const Value t265335 = C7_108735; if (t265335.none()) goto L265333; get(t265335, NM(54), SITE(173683)); }); L265333: t265334; }); !truthy(t265336) ? t265336 : Value(!apart4_108739); }))) {
{
Value m3_108746 = get(({ const Value t265337 = C7_108735; ({ const Value t265338[] = {s2_108730}; invoke(t265337, NM(54), SITE(173684), t265338, uint32_t(1)); }); }), NM(430), SITE(173685));
if (truthy(m3_108746)) {
{
(void)(r_108740 = add(Value((-num(element(m3_108746, 0.0)))), h4_108734));
(void)(l_108741 = ({ double t265339 = l_108741; Jmax(t265339, (num(element(m3_108746, 1.0)) - num(h4_108734))); }));
}
}
}
}
Value w_108742 = ({ const Value t265340 = T6_108733; ({ const Value t265341[] = {s2_108730, v_108731, q2_108732}; invoke(t265340, NM(1953), SITE(173686), t265341, uint32_t(3)); }); });
double wr_108743 = (2.4 * num(({ const Value t265342 = T6_108733; ({ const Value t265343[] = {s2_108730, v_108731}; invoke(t265342, NM(392), SITE(173687), t265343, uint32_t(2)); }); }))); Value wl_108744 = Value((shut3_108738 ? ((half6_108737 - num(h4_108734)) - 0.08) : ({ double t265347 = l_108741; Jmax(t265347, ({ double t265346 = G.LANE_268; (t265346 * num(({ const Value t265344 = get(T6_108733, NM(1508), SITE(173688)); ({ const Value t265345[] = {s2_108730, v_108731}; invoke(t265344, NM(392), SITE(173689), t265345, uint32_t(2)); }); }))); })); })));
Value ends4_108745 = listed({Value(false), Value(shut3_108738)});
if (((!shut3_108738 && !equal(({ const Value t265348 = get(T6_108733, NM(1508), SITE(173690)); ({ const Value t265349[] = {s2_108730, Value((4.0 * std::fabs(num(v_108731))))}; invoke(t265348, NM(544), SITE(173691), t265349, uint32_t(2)); }); }), null)) && ({ double t265350 = ((half6_108737 - num(h4_108734)) - 0.08); less(Value(t265350), wl_108744, 2); }))) {
{
(void)(wl_108744 = Value(((half6_108737 - num(h4_108734)) - 0.08)));
(void)({ const bool t265351 = true; put(ends4_108745, Value(1.0), Value(t265351)); t265351; });
}
}
if (truthy(w_108742)) {
{
double a2_108747 = (2.4 * num(element(w_108742, 0.0))); Value b_108748 = ({ const Value t265352[] = {q2_108732, element(w_108742, 1.0)}; call(G.oursAt_277, undefined, t265352, uint32_t(2)); });
if ((a2_108747 >= wr_108743)) {
{
(void)(wr_108743 = a2_108747);
(void)({ const bool t265353 = true; put(ends4_108745, Value(0.0), Value(t265353)); t265353; });
}
}
if (less(b_108748, wl_108744, 2)) {
{
(void)(wl_108744 = b_108748);
(void)({ const bool t265354 = true; put(ends4_108745, Value(1.0), Value(t265354)); t265354; });
}
}
}
}
(void)(wr_108743 = ({ double t265355 = wr_108743; Jmin(Jmin(t265355, 0.0), num(add(r_108740, Value(0.3)))); }));
return made(SHAPE(2631), {listed({r_108740, Value(l_108741)}), listed({Value(wr_108743), wl_108744}), ends4_108745});
}
// function 160406
Value w19067(const Call& c) { (void)c;     Value n3_108893 = c[0]; 
return (equal(n3_108893, TX(7305)) ? TX(14674) : n3_108893);
}
// function 160658
Value w19093(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* go4_108949 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at18_108946 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_108953 = c[0]; 
if (truthy(({ const Value t266248 = go4_108949->v; !truthy(t266248) ? t266248 : Value(({ Value t266247 = get(e_108953, NM(2531), SITE(174637)); equal(t266247, get(go4_108949->v, NM(50), SITE(174638))); })); }))) {
{
double y_108955 = ({ Value t266249 = get(e_108953, NM(2527), SITE(174639)); (num(t266249) - num(get(go4_108949->v, NM(8), SITE(174640)))); });
double X_108956 = ({ Value t266250 = get(e_108953, NM(2526), SITE(174641)); (num(t266250) - num(get(go4_108949->v, NM(7), SITE(174642)))); });
if (truthy(get(self, NM(1428), SITE(174643)))) {
{
if (((std::fabs(X_108956) > 24.0) && (std::fabs(X_108956) > (1.4 * std::fabs(y_108955))))) {
{
(void)({ const Value t266251 = self; ({ const Value t266252[] = {Value(Jsign(X_108956))}; invoke(t266251, NM(2566), SITE(174644), t266252, uint32_t(1)); }); });
(void)(go4_108949->v = null);
}
}
}
} else {
if (((std::fabs(y_108955) > 24.0) && (std::fabs(y_108955) > (1.4 * std::fabs(X_108956))))) {
{
(void)({ const Value t266253 = self; ({ const Value t266254[] = {Value(Jsign(y_108955))}; invoke(t266253, NM(2566), SITE(174645), t266254, uint32_t(1)); }); });
(void)(go4_108949->v = null);
}
}
}
return undefined;
}
}
if ((!truthy(at18_108946->v) || ({ Value t266255 = get(e_108953, NM(2531), SITE(174646)); !equal(t266255, get(at18_108946->v, NM(50), SITE(174647))); }))) {
return undefined;
}
double d_108954 = ({ Value t266256 = get(e_108953, NM(2526), SITE(174648)); (num(t266256) - num(get(at18_108946->v, NM(7), SITE(174649)))); });
if ((std::fabs(d_108954) > 6.0)) {
(void)({ const bool t266257 = true; set(at18_108946->v, NM(1833), Value(t266257), SITE(174650)); t266257; });
}
if (truthy(get(at18_108946->v, NM(1833), SITE(174651)))) {
(void)({ const Value t266261 = ({ const Value t266258[] = {Value(({ Value t266260 = get(at18_108946->v, NM(131), SITE(174652)); (num(t266260) - (d_108954 / num(({ const Value t266259 = get(self, NM(4085), SITE(174653)); truthy(t266259) ? t266259 : Value(20.0); })))); })), Value((-34.0)), Value(34.0)}; call(G.clamp32_5268, undefined, t266258, uint32_t(3)); }); set(self, NM(4083), t266261, SITE(174654)); t266261; });
}
return undefined;
}
// lay 162253
Value w19263(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_109710 = get(self, NM(54), SITE(177395)); Value on13_109711 = Value(function(w19264, "on13", 1, {a2_109710, self}, 2));
(void)({ const Value t268682 = get(self, NM(4142), SITE(177396)); ({ const Value t268683[] = {Value(function(w19265, "", 2, {on13_109711, a2_109710}, 2))}; invoke(t268682, NM(21), SITE(177397), t268683, uint32_t(1)); }); });
return undefined;
}
// close 162266
Value w19266(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t268690 = c[0]; if (t268690.undef()) t268690 = null; Value level2_109717 = t268690; 
if (truthy(get(self, NM(520), SITE(177408)))) {
return undefined;
}
(void)({ const bool t268691 = true; set(self, NM(520), Value(t268691), SITE(177409)); t268691; });
for (Walk t268692(get(self, NM(1170), SITE(177410))); t268692.next();) { const Value t268693 = listOf(t268692.now()); Value k_109718 = element(t268693, 0.0); Value g_109719 = element(t268693, 1.0);
(void)({ const Value t268694 = get(self, NM(350), SITE(177411)); ({ const Value t268695[] = {k_109718, g_109719}; invoke(t268694, NM(4135), SITE(177412), t268695, uint32_t(2)); }); });
}
(void)({ const Value t268696 = get(self, NM(350), SITE(177413)); ({ const Value t268697[] = {TX(4678), get(self, NM(1112), SITE(177414)), Value(true)}; invoke(t268696, NM(4135), SITE(177415), t268697, uint32_t(3)); }); });
(void)({ const bool t268698 = true; set(get(self, NM(350), SITE(177416)), NM(1120), Value(t268698), SITE(177417)); t268698; });
(void)({ const Value t268699 = TX(2); set(get(self, NM(350), SITE(177418)), NM(83), t268699, SITE(177419)); t268699; });
(void)({ const Value t268700 = Value(object()); set(self, NM(4140), t268700, SITE(177420)); t268700; });
(void)({ const Value t268701 = Value(array()); set(self, NM(3329), t268701, SITE(177421)); t268701; });
(void)({ Value t268703; t268703 = ({ const Value t268704 = get(self, NM(143), SITE(177422)); const Value t268705 = get(t268704, NM(1033), SITE(177423)); if (t268705.none()) goto L268702; ({ const Value t268706[] = {level2_109717}; call(t268705, t268704, t268706, uint32_t(1)); }); }); L268702: t268703; });
return undefined;
}
// find 162716
Value w19299(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value best2_109915 = null;
for (Walk t269197(({ const Value t269198 = self; invoke(t269198, NM(197), SITE(177861), nullptr, uint32_t(0)); })); t269197.next();) { Value p_109916 = t269197.now();
if (truthy(({ const Value t269203 = ({ const Value t269200 = ({ const Value t269199 = p_109916; !truthy(t269199) ? t269199 : Value(!equal(get(p_109916, NM(4152), SITE(177862)), Value(false))); }); !truthy(t269200) ? t269200 : Value(less(lengthOf(get(p_109916, NM(2633), SITE(177863)), SITE(177864)), Value(6.0), 3)); }); !truthy(t269203) ? t269203 : Value((!truthy(best2_109915) || (({ Value t269201 = get(p_109916, NM(4153), SITE(177865)); less(t269201, get(best2_109915, NM(4153), SITE(177866)), 1); }) && (std::fabs(({ Value t269202 = get(p_109916, NM(4153), SITE(177867)); (num(t269202) - num(get(best2_109915, NM(4153), SITE(177868)))); })) > 4000.0)))); }))) {
(void)(best2_109915 = p_109916);
}
}
return best2_109915;
}
// function 162734
Value w19304(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_109921 = c[0]; 
return ({ const Value t269228 = self; ({ const Value t269229[] = {c2_109921}; invoke(t269228, NM(65), SITE(177885), t269229, uint32_t(1)); }); });
}
// swims 163779
Value w19376(const Call& c) { Globals& G = *now_; (void)c;     Value mm_110167 = c[0]; Value v_110168 = c[1]; 
double f3_110169 = (22.2 * Jpow((num(mm_110167) / 7.0), (-0.259)));
return Value(({ Value t269953 = ({ const Value t269951[] = {Value(((num(mm_110167) - 0.6) / 1.2))}; call(G.soft01_5368, undefined, t269951, uint32_t(1)); }); (num(t269953) * num(({ const Value t269952[] = {Value(((num(v_110168) - (0.66 * f3_110169)) / (0.55 * f3_110169)))}; call(G.soft01_5368, undefined, t269952, uint32_t(1)); }))); }));
}
// fresh3 163783
Value w19377(const Call& c) { (void)c;     Value f3_110170 = c[0]; 
return Value((less(f3_110170, Value(0.45), 0) ? 1.0 : (less(f3_110170, Value(0.75), 1) ? (-1.5) : (1.0 - ((num(f3_110170) - 0.45) / 0.12)))));
}
// lines 165262
Value w19468(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15028)}), listed({TX(3459), TX(15029), TX(15030)}), listed({TX(14942), TX(15031), TX(15032)}), listed({TX(3459), TX(15033), TX(15034)}), listed({TX(3123), TX(15035), TX(15036)}), listed({TX(3459), TX(15037), TX(6694)}), listed({TX(2), TX(15038)}), listed({TX(3459), TX(15039), TX(15040)}), listed({TX(3459), TX(15041), TX(15030)})});
}
// ask 165273
Value w19469(const Call& c) { (void)c;      
return listed({TX(15042), listed({listed({TX(3519), TX(15043), TX(15044)}), listed({TX(3021), TX(15045), TX(15046)})})});
}
// then 165478
Value w19530(const Call& c) { (void)c;     Value x_110696 = c[0]; Value k_110697 = c[1]; 
return ({ Arr* t271199 = array(2); spread(t271199, (equal(k_110697, TX(14985)) ? listed({listed({TX(2556), TX(15317), TX(6694)}), listed({TX(14919), TX(15318), TX(15319)})}) : listed({listed({TX(2), TX(15320)}), listed({TX(2556), TX(15321), TX(2512)})}))); t271199->push(listed({TX(2556), (truthy(get(get(x_110696, NM(202), SITE(179930)), NM(803), SITE(179931))) ? TX(15322) : TX(15323)), TX(4224)})); Value{t271199}; });
}
// act 165518
Value w19545(const Call& c) { (void)c;     Value x_110708 = c[0]; 
(void)({ const double t271207 = 1.0; set(get(x_110708, NM(202), SITE(179942)), NM(2174), Value(t271207), SITE(179943)); t271207; });
return undefined;
}
// log 165681
Value w19601(const Call& c) { (void)c;     Value x_110755 = c[0]; Value k_110756 = c[1]; 
return element(made(SHAPE(2715), {TX(15553), TX(15554), TX(15555), TX(15556)}), k_110756);
}
// only 165949
Value w19669(const Call& c) { (void)c;     Value x_110836 = c[0]; 
return get(get(x_110836, NM(202), SITE(180147)), NM(2177), SITE(180148));
}
// function 166047
Value w19706(const Call& c) { (void)c;     Value x_110863 = c[0]; 
return Value((less(get(x_110863, NM(146), SITE(180203)), Value(3.0), 1) && less(get(x_110863, NM(146), SITE(180204)), Value(9.0), 0)));
}
// lines 166296
Value w19720(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15887)}), listed({TX(14942), TX(15888)}), listed({TX(14942), TX(15889)})});
}
// fuelBill 167089
Value w19868(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111157 = c[0]; Value car3_111158 = c[1]; Value km_111159 = c[2]; Value land2_111160 = c[3]; 
return Value(Jround(({ double t271836 = ((num(km_111159) * num(({ const Value t271834[] = {get(car3_111158, NM(141), SITE(180529))}; call(G.thirst2_5601, undefined, t271834, uint32_t(1)); }))) / 100.0); (t271836 * num(({ const Value t271835[] = {s2_111157, land2_111160}; call(G.fuelPrice_5600, undefined, t271835, uint32_t(2)); }))); })));
}
// function 167299
Value w19880(const Call& c) { (void)c;     Value q2_111173 = c[0]; 
return Value(less(get(q2_111173, NM(8), SITE(180552)), Value(2000.0), 0));
}
// function 167299
Value w19885(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111178 = c[0]; 
return ({ const Value t271862 = ({ const Value t271861[] = {q2_111178}; call(G.q4_5617, undefined, t271861, uint32_t(1)); }); !truthy(t271862) ? t271862 : get(q2_111178, NM(153), SITE(180560)); });
}
// text 167471
Value w19917(const Call& c) { (void)c;      
return TX(15952);
}
// title 167480
Value w19937(const Call& c) { (void)c;      
return TX(15968);
}
// dials 169416
Value w20145(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111671 = c[0]; Value c2_111672 = c[1]; 
Value l_111673 = ({ const Value t273431[] = {c2_111672}; call(G.tuneLimits_5678, undefined, t273431, uint32_t(1)); }); Value o_111674 = Value(array());
for (Walk t273432(listed({listed({TX(4785), listed({Value(0.0), Value(0.1), Value(0.2), Value(0.3)}), TX(5210)}), listed({TX(5173), listed({Value(0.9), Value(1.0), Value(1.1), Value(1.2), Value(1.3), Value(1.4)}), TX(5337)})})); t273432.next();) { const Value t273433 = listOf(t273432.now()); Value k_111675 = element(t273433, 0.0); Value list5_111676 = element(t273433, 1.0); Value name_111677 = element(t273433, 2.0);
if (({ Value t273434 = element(element(l_111673, k_111675), 1.0); less(t273434, Value((equal(k_111675, TX(4785)) ? 0.0 : 1.0)), 1); })) {
{
for (Walk t273435(list5_111676); t273435.next();) { Value v_111678 = t273435.now();
if (!equal(({ const Value t273439 = ({ Value t273437; t273437 = ({ const Value t273438 = get(c2_111672, NM(200), SITE(181791)); if (t273438.none()) goto L273436; element(t273438, k_111675); }); L273436: t273437; }); !t273439.none() ? t273439 : Value((equal(k_111675, TX(4785)) ? 0.0 : 1.0)); }), v_111678)) {
(void)({ const Value t273440 = o_111674; ({ const Value t273441[] = {({ const Value t273442[] = {glue({name_111677, TX(235), ((equal(k_111675, TX(4785)) && !truthy(v_111678)) ? TX(3524) : add(Value(Jround((num(v_111678) * 100.0))), TX(5074)))}), listed({TX(2972), get(c2_111672, NM(50), SITE(181792)), k_111675, v_111678}), made(SHAPE(819), {(equal(k_111675, TX(4785)) ? (less(v_111678, Value(0.2), 1) ? TX(16243) : (truthy(v_111678) ? TX(16244) : TX(2))) : (less(v_111678, Value(1.1), 1) ? TX(16245) : TX(2)))})}; call(G.ch_5709, undefined, t273442, uint32_t(3)); })}; invoke(t273440, NM(2), SITE(181793), t273441, uint32_t(1)); }); });
}
}
}
}
}
return o_111674;
}
// function 169612
Value w20198(const Call& c) { (void)c;   const Value c2_111789 = c.fn->held_()[0];  Value x_111790 = c[0]; 
return Value(({ Value t273838 = get(x_111790, NM(50), SITE(182284)); equal(t273838, get(c2_111789, NM(50), SITE(182285))); }));
}
// function 169627
Value w20200(const Call& c) { Globals& G = *now_; (void)c;     Value x_111802 = c[0]; 
return ({ const Value t274026[] = {x_111802}; call(G.sec5_5454, undefined, t274026, uint32_t(1)); });
}
// function 170124
Value w20381(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t275408 = self; ({ const Value t275409[] = {Value(0.0)}; invoke(t275408, NM(2861), SITE(183963), t275409, uint32_t(1)); }); });
}
// result 170164
Value w20389(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_112202 = c[0]; 
const Value t275461 = get(self, NM(3778), SITE(184057)); needObject(t275461); Value S37_112203 = get(t275461, NM(804), SITE(184058)); Value r_112204 = get(S37_112203, NM(362), SITE(184059)); bool left_112205 = ((!looseEqual(get(r_112204, NM(2252), SITE(184060)), null) || less(lengthOf(get(r_112204, NM(2515), SITE(184061)), SITE(184062)), Value(0.0), 1)) || less(get(t_112202, NM(1864), SITE(184063)), Value(0.4), 1));
return made(SHAPE(2830), {({ const Value t275462 = get(r_112204, NM(2252), SITE(184064)); !t275462.none() ? t275462 : null; }), ({ const Value t275463 = get(r_112204, NM(1990), SITE(184065)); !t275463.none() ? t275463 : null; }), ((left_112205 || less(get(t_112202, NM(1863), SITE(184067)), Value(0.0), 1)) ? get(t_112202, NM(1578), SITE(184066)) : Value(0.0)), get(t_112202, NM(1968), SITE(184068)), get(t_112202, NM(1975), SITE(184069)), get(t_112202, NM(1422), SITE(184070)), Value((less(get(t_112202, NM(2098), SITE(184071)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_112202, NM(2205), SITE(184072)), Value(0.0), 1)), ({ const Value t275464 = get(r_112204, NM(2154), SITE(184073)); truthy(t275464) ? t275464 : Value(0.0); }), Value(Jmax(0.0, (1.0 - (num(get(t_112202, NM(867), SITE(184074))) / 100.0)))), get(get(S37_112203, NM(440), SITE(184075)), NM(2208), SITE(184076)), get(get(S37_112203, NM(440), SITE(184077)), NM(4105), SITE(184078)), ({ const Value t275465 = get(self, NM(3778), SITE(184079)); invoke(t275465, NM(4227), SITE(184080), nullptr, uint32_t(0)); })});
}
// function 170210
Value w20398(const Call& c) { (void)c;   const Value S37_112228 = c.fn->held_()[0]; const Value broke_112226 = c.fn->held_()[1];   
return ({ const Value t275573 = ({ Value t275571; t275571 = ({ const Value t275572 = get(S37_112228, NM(440), SITE(184200)); if (t275572.none()) goto L275570; get(t275572, NM(2138), SITE(184201)); }); L275570: t275571; }); !truthy(t275573) ? t275573 : call(broke_112226, undefined, nullptr, uint32_t(0)); });
}
// LOW 170235
Value w20404(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW11_5746);
}
// rest 171470
Value w20557(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest3_5818;
}
// function 172282
Value w20650(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_112791 = c.fn->held_()[0];  Value p_112792 = c[0]; 
Value d_112793 = ({ const Value t276975 = get(get(c2_112791, NM(78), SITE(185386)), NM(2408), SITE(185387)); truthy(t276975) ? t276975 : construct(global(NM(550), SITE(185388)), nullptr, uint32_t(0)); }); Value lit8_112794 = ({ const Value t276980 = ({ const Value t276979 = ({ const Value t276977 = get(get(c2_112791, NM(78), SITE(185389)), NM(4255), SITE(185390)); truthy(t276977) ? t276977 : Value(less(({ const Value t276976 = d_112793; invoke(t276976, NM(1345), SITE(185391), nullptr, uint32_t(0)); }), Value(18.0), 1)); }); truthy(t276979) ? t276979 : Value(less(({ const Value t276978 = d_112793; invoke(t276978, NM(1345), SITE(185392), nullptr, uint32_t(0)); }), Value(7.0), 0)); }); truthy(t276980) ? t276980 : Value((Jmod(num(get(c2_112791, NM(153), SITE(185393))), 40.0) < 26.0)); });
if (truthy(lit8_112794)) {
(void)({ const Value t276981 = p_112792; ({ const Value t276982[] = {Value(0.14), Value(0.12), Value(0.3), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.7), Value(0.2)}; invoke(t276981, NM(240), SITE(185394), t276982, uint32_t(6)); }); });
}
(void)({ const Value t276983 = p_112792; ({ const Value t276984[] = {Value(0.125), Value(0.024), Value(0.01), Value(0.05), TX(2549), Value(0.0)}; invoke(t276983, NM(158), SITE(185395), t276984, uint32_t(6)); }); });
if (truthy(lit8_112794)) {
(void)({ const Value t276985 = p_112792; ({ const Value t276986[] = {Value(0.13), Value(0.085), Value(0.008), Value((0.014 + (0.002 * std::sin((num(get(c2_112791, NM(153), SITE(185396))) * 14.0))))), TX(16903), Value(0.0)}; invoke(t276985, NM(247), SITE(185397), t276986, uint32_t(6)); }); });
}
(void)({ const Value t276987 = p_112792; ({ const Value t276988[] = {Value((-0.02)), Value(0.2), Value(0.042), G.BRASS_5812}; invoke(t276987, NM(143), SITE(185398), t276988, uint32_t(4)); }); });
(void)({ const Value t276989 = p_112792; ({ const Value t276990[] = {Value((-0.02)), Value(0.2), Value(0.034), TX(4533), Value(0.0)}; invoke(t276989, NM(143), SITE(185399), t276990, uint32_t(5)); }); });
double h4_112795 = ({ double t276993 = Jmod(num(({ const Value t276991 = d_112793; invoke(t276991, NM(1345), SITE(185400), nullptr, uint32_t(0)); })), 12.0); (t276993 + (num(({ const Value t276992 = d_112793; invoke(t276992, NM(1346), SITE(185401), nullptr, uint32_t(0)); })) / 60.0)); }); double m3_112796 = (num(({ const Value t276994 = d_112793; invoke(t276994, NM(1346), SITE(185402), nullptr, uint32_t(0)); })) / 60.0);
(void)({ const Value t276995 = p_112792; ({ const Value t276996[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin(((h4_112795 / 12.0) * num(G.TAU72_5795))) * 0.018))), Value((0.2 + (std::cos(((h4_112795 / 12.0) * num(G.TAU72_5795))) * 0.018)))})}), G.INK11_5799, Value(0.006)}; invoke(t276995, NM(204), SITE(185403), t276996, uint32_t(3)); }); });
(void)({ const Value t276997 = p_112792; ({ const Value t276998[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin((m3_112796 * num(G.TAU72_5795))) * 0.029))), Value((0.2 + (std::cos((m3_112796 * num(G.TAU72_5795))) * 0.029)))})}), G.INK11_5799, Value(0.004)}; invoke(t276997, NM(204), SITE(185404), t276998, uint32_t(3)); }); });
if (truthy(get(get(c2_112791, NM(78), SITE(185405)), NM(4256), SITE(185406)))) {
return undefined;
}
if (truthy(lit8_112794)) {
(void)({ const Value t276999 = p_112792; ({ const Value t277000[] = {Value(0.04), Value(0.0), Value(function(w20651, "", 1, {c2_112791}, 2))}; invoke(t276999, NM(419), SITE(185407), t277000, uint32_t(3)); }); });
} else {
{
(void)({ const Value t277001 = p_112792; ({ const Value t277002[] = {TX(16904), TX(7488), Value(0.0)}; invoke(t277001, NM(248), SITE(185408), t277002, uint32_t(3)); }); });
(void)({ const Value t277003 = p_112792; ({ const Value t277004[] = {Value((-0.23)), Value(0.058), Value(0.13), Value(0.018), TX(16905), Value(0.0)}; invoke(t277003, NM(158), SITE(185409), t277004, uint32_t(6)); }); });
}
}
return undefined;
}
// function 173380
Value w20838(const Call& c) { (void)c;   const Value p_113173 = c.fn->held_()[0];  Value y_113175 = c[0]; Value z_113176 = c[1]; Value n3_113177 = c[2]; 
(void)({ const Value t277992 = p_113173; ({ const Value t277993[] = {Value(0.03), y_113175, Value(0.62), Value((num(z_113176) - 0.02)), TX(4450), TX(458), Value(0.006)}; invoke(t277992, NM(158), SITE(186173), t277993, uint32_t(7)); }); });
(void)({ const Value t277994 = p_113173; ({ const Value t277995[] = {Value(0.06), Value((num(add(y_113175, z_113176)) - 0.05)), Value(0.56), Value(0.014), TX(1771), Value(0.0)}; invoke(t277994, NM(158), SITE(186174), t277995, uint32_t(6)); }); });
(void)({ const Value t277996 = p_113173; ({ const Value t277997[] = {({ Value t277998 = listed({TX(17010), TX(17011), TX(17012), TX(17013), TX(17014)}); element(t277998, (4.0 - num(n3_113177))); }), Value(0.34), add(y_113175, Value(0.02)), Value(0.034), TX(17015)}; invoke(t277996, NM(153), SITE(186175), t277997, uint32_t(5)); }); });
return add(y_113175, z_113176);
}
// function 173462
Value w20849(const Call& c) { (void)c;     Value p2_113204 = c[0]; 
for (Walk t278127(listed({Value((-0.2)), Value(0.22)})); t278127.next();) { Value a2_113205 = t278127.now();
(void)({ const Value t278128 = p2_113204; ({ const Value t278129[] = {a2_113205, Value(0.08), Value(0.08), TX(552)}; invoke(t278128, NM(143), SITE(186243), t278129, uint32_t(4)); }); });
}
(void)({ const Value t278130 = p2_113204; ({ const Value t278131[] = {TX(17043), TX(4183)}; invoke(t278130, NM(248), SITE(186244), t278131, uint32_t(2)); }); });
(void)({ const Value t278132 = p2_113204; ({ const Value t278133[] = {Value((-0.08)), Value(0.22), Value(0.22), Value(0.14), TX(4255)}; invoke(t278132, NM(158), SITE(186245), t278133, uint32_t(5)); }); });
(void)({ const Value t278134 = p2_113204; ({ const Value t278135[] = {Value((-0.04)), Value(0.36), Value(0.14), Value(0.05), TX(552)}; invoke(t278134, NM(158), SITE(186246), t278135, uint32_t(5)); }); });
{ double n3_113206 = 0.0;
for (; (n3_113206 < 4.0); (n3_113206 = (n3_113206 + 1.0))) {
(void)({ const Value t278137 = p2_113204; ({ const Value t278138[] = {listed({listed({Value((-0.07)), Value((0.24 + (n3_113206 * 0.03)))}), listed({Value(0.13), Value((0.24 + (n3_113206 * 0.03)))})}), TX(17029), Value(0.008)}; invoke(t278137, NM(204), SITE(186247), t278138, uint32_t(3)); }); });
} }
(void)({ const Value t278139 = p2_113204; ({ const Value t278140[] = {listed({listed({Value((-0.24)), Value(0.16)}), listed({Value((-0.86)), Value(0.95)})}), TX(1807), Value(0.022)}; invoke(t278139, NM(285), SITE(186248), t278140, uint32_t(3)); }); });
(void)({ const Value t278141 = p2_113204; ({ const Value t278142[] = {Value((-0.86)), Value(0.95), Value(0.025), TX(552)}; invoke(t278141, NM(143), SITE(186249), t278142, uint32_t(4)); }); });
return undefined;
}
// function 173782
Value w20855(const Call& c) { Globals& G = *now_; (void)c;   const Value w_113209 = c.fn->held_()[0]; const Value h4_113210 = c.fn->held_()[1]; const Value up6_113216 = c.fn->held_()[2]; const Value d_113213 = c.fn->held_()[3]; const Value wet7_113214 = c.fn->held_()[4]; const Value s2_113211 = c.fn->held_()[5]; const Value t_113212 = c.fn->held_()[6];  Value p2_113220 = c[0]; 
(void)({ const Value t278162 = p2_113220; ({ const Value t278163[] = {Value(0.0), Value(0.0), w_113209, h4_113210, ({ const Value t278164[] = {up6_113216}; call(G.css11_5874, undefined, t278164, uint32_t(1)); }), Value(0.0)}; invoke(t278162, NM(158), SITE(186265), t278163, uint32_t(6)); }); });
if ((less(d_113213, Value(0.35), 0) && !truthy(wet7_113214))) {
{
{ double n3_113225 = 0.0;
for (; (n3_113225 < 7.0); (n3_113225 = (n3_113225 + 1.0))) {
(void)({ const Value t278166 = p2_113220; ({ const Value t278167[] = {Value(((Jmod((n3_113225 * 37.0), 100.0) / 100.0) * num(w_113209))), Value((num(h4_113210) * (0.62 + (Jmod((n3_113225 * 23.0), 36.0) / 100.0)))), Value(0.008), Value(0.008), TX(17047), Value(0.0)}; invoke(t278166, NM(158), SITE(186266), t278167, uint32_t(6)); }); });
} }
if (truthy(get(s2_113211, NM(665), SITE(186267)))) {
{
double u_113226 = Jmod(num(t_113212), 5.0);
if ((u_113226 < 0.5)) {
(void)({ const Value t278168 = p2_113220; ({ const Value t278169[] = {listed({listed({Value(({ double t278170 = (num(w_113209) * 0.1); (t278170 + (u_113226 * num(w_113209))); })), Value(((num(h4_113210) * 0.95) - (u_113226 * 0.2)))}), listed({Value((({ double t278171 = (num(w_113209) * 0.1); (t278171 + (u_113226 * num(w_113209))); }) - 0.12)), Value((((num(h4_113210) * 0.95) - (u_113226 * 0.2)) + 0.05))})}), TX(398), Value(0.008)}; invoke(t278168, NM(204), SITE(186268), t278169, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t278172 = p2_113220; ({ const Value t278173[] = {listed({listed({Value((num(w_113209) * 0.3)), Value((num(h4_113210) * 0.62))}), listed({Value((num(w_113209) * 0.72)), Value((num(h4_113210) * 0.92))}), listed({Value((num(w_113209) * 1.2)), Value((num(h4_113210) * 0.62))})}), f20852((equal(wet7_113214, Value(2.0)) ? listed({Value(230.0), Value(236.0), Value(238.0)}) : listed({Value(128.0), Value(78.0), Value(62.0)})), d_113213), Value(0.0)}; invoke(t278172, NM(254), SITE(186269), t278173, uint32_t(3)); }); });
(void)({ const Value t278174 = p2_113220; ({ const Value t278175[] = {Value((num(w_113209) * 0.36)), Value(0.0), w_113209, Value((num(h4_113210) * 0.63)), f20852(listed({Value(196.0), Value(180.0), Value(150.0)}), d_113213), Value(0.0)}; invoke(t278174, NM(158), SITE(186270), t278175, uint32_t(6)); }); });
(void)({ const Value t278176 = p2_113220; ({ const Value t278177[] = {Value((num(w_113209) * 0.8)), Value((num(h4_113210) * 0.74)), Value(0.07), Value(0.2), f20852(listed({Value(128.0), Value(78.0), Value(62.0)}), d_113213), Value(0.0)}; invoke(t278176, NM(158), SITE(186271), t278177, uint32_t(6)); }); });
bool lit8_113221 = less(d_113213, Value(0.5), 0);
(void)({ const Value t278178 = p2_113220; ({ const Value t278179[] = {Value((num(w_113209) * 0.5)), Value((num(h4_113210) * 0.2)), Value(0.3), Value(0.28), (lit8_113221 ? TX(17048) : f20852(listed({Value(90.0), Value(106.0), Value(116.0)}), d_113213)), f20852(listed({Value(240.0), Value(236.0), Value(224.0)}), d_113213), Value(0.0), Value(0.02)}; invoke(t278178, NM(158), SITE(186272), t278179, uint32_t(8)); }); });
double a2_113222 = (0.5 + (0.5 * std::sin((num(t_113212) * 0.17)))); Value there2_113223 = ({ const Value t278180 = get(s2_113211, NM(3706), SITE(186273)); truthy(t278180) ? t278180 : Value(((Jmod(num(t_113212), 47.0) > 20.0) && (Jmod(num(t_113212), 47.0) < 34.0))); });
if (truthy(there2_113223)) {
{
(void)({ const Value t278181 = p2_113220; ({ const Value t278182[] = {Value((((num(w_113209) * 0.5) + 0.1) + (a2_113222 * 0.08))), Value(((num(h4_113210) * 0.2) + 0.1)), Value(0.042), (lit8_113221 ? TX(17049) : f20852(listed({Value(190.0), Value(150.0), Value(124.0)}), d_113213)), Value(0.0)}; invoke(t278181, NM(143), SITE(186274), t278182, uint32_t(5)); }); });
(void)({ const Value t278183 = p2_113220; ({ const Value t278184[] = {Value((((num(w_113209) * 0.5) + 0.04) + (a2_113222 * 0.08))), Value((num(h4_113210) * 0.2)), Value(0.12), Value(0.07), (lit8_113221 ? TX(17049) : f20852(listed({Value(110.0), Value(96.0), Value(120.0)}), d_113213)), Value(0.0)}; invoke(t278183, NM(158), SITE(186275), t278184, uint32_t(6)); }); });
}
}
(void)({ const Value t278185 = p2_113220; ({ const Value t278186[] = {listed({listed({Value((num(w_113209) * 0.5)), Value(((num(h4_113210) * 0.2) + 0.28))}), listed({Value((num(w_113209) * 0.5)), Value((num(h4_113210) * 0.2))}), listed({Value(({ double t278187 = (num(w_113209) * 0.5); (t278187 + (truthy(there2_113223) ? 0.03 : 0.07)); })), Value(((num(h4_113210) * 0.2) + 0.28))})}), f20852(listed({Value(222.0), Value(214.0), Value(196.0)}), d_113213), Value(0.0)}; invoke(t278185, NM(254), SITE(186276), t278186, uint32_t(3)); }); });
(void)({ const Value t278188 = p2_113220; ({ const Value t278189[] = {glue({TX(17050), Value((num(h4_113210) * 0.26)), TX(480), Value((num(w_113209) * 0.08)), TX(235), Value((num(h4_113210) * 0.36)), TX(235), Value((num(w_113209) * 0.16)), TX(235), Value((num(h4_113210) * 0.27)), TX(480), Value((num(w_113209) * 0.26)), TX(235), Value((num(h4_113210) * 0.34)), TX(235), Value((num(w_113209) * 0.34)), TX(235), Value((num(h4_113210) * 0.24)), TX(17051)}), f20852((equal(wet7_113214, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : (equal(get(s2_113211, NM(1459), SITE(186277)), TX(4334)) ? listed({Value(150.0), Value(110.0), Value(56.0)}) : listed({Value(82.0), Value(116.0), Value(66.0)}))), d_113213), Value(0.0)}; invoke(t278188, NM(248), SITE(186278), t278189, uint32_t(3)); }); });
double sw_113224 = (std::sin((num(t_113212) * 1.2)) * 0.06);
(void)({ const Value t278190 = p2_113220; ({ const Value t278191[] = {listed({listed({Value(0.0), Value((num(h4_113210) * 0.58))}), listed({Value((num(w_113209) * 0.36)), Value((num(h4_113210) * 0.56))})}), f20852(listed({Value(210.0), Value(210.0), Value(206.0)}), d_113213), Value(0.005)}; invoke(t278190, NM(204), SITE(186279), t278191, uint32_t(3)); }); });
if (!truthy(wet7_113214)) {
for (Walk t278192(listed({listed({Value(0.08), listed({Value(70.0), Value(96.0), Value(128.0)}), TX(17052)}), listed({Value(0.21), listed({Value(210.0), Value(204.0), Value(190.0)}), TX(17053)})})); t278192.next();) { const Value t278193 = listOf(t278192.now()); Value x_113227 = element(t278193, 0.0); Value c2_113228 = element(t278193, 1.0); Value q2_113229 = element(t278193, 2.0);
(void)({ const Value t278194 = p2_113220; ({ const Value t278195[] = {x_113227, Value((num(h4_113210) * 0.57)), Value(function(w20856, "", 1, {q2_113229, c2_113228, d_113213}, 2)), Value(sw_113224)}; invoke(t278194, NM(419), SITE(186280), t278195, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t278196 = get(s2_113211, NM(4267), SITE(186281)); !truthy(t278196) ? t278196 : Value(!truthy(wet7_113214)); }))) {
{
double u_113231 = Jmod((num(t_113212) * 0.012), 1.0);
(void)({ const Value t278197 = p2_113220; ({ const Value t278198[] = {Value((num(w_113209) * (0.1 + (u_113231 * 0.3)))), Value((num(h4_113210) * 0.27)), Value(function(w20857, "", 1, {d_113213}, 2))}; invoke(t278197, NM(419), SITE(186282), t278198, uint32_t(3)); }); });
}
}
if (equal(wet7_113214, Value(1.0))) {
{ double n3_113233 = 0.0;
for (; (n3_113233 < 24.0); (n3_113233 = (n3_113233 + 1.0))) {
{
double a3_113234 = ((Jmod((n3_113233 * 61.0), 100.0) / 100.0) * num(w_113209)); double b_113235 = (num(h4_113210) - Jmod(({ double t278200 = ((Jmod((n3_113233 * 37.0), 100.0) / 100.0) * num(h4_113210)); (t278200 + (num(t_113212) * 2.6)); }), num(h4_113210)));
(void)({ const Value t278201 = p2_113220; ({ const Value t278202[] = {listed({listed({Value(a3_113234), Value(b_113235)}), listed({Value((a3_113234 - 0.008)), Value((b_113235 - 0.05))})}), TX(4050), Value(0.004)}; invoke(t278201, NM(204), SITE(186283), t278202, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_113214, Value(2.0))) {
{ double n3_113236 = 0.0;
for (; (n3_113236 < 24.0); (n3_113236 = (n3_113236 + 1.0))) {
(void)({ const Value t278204 = p2_113220; ({ const Value t278205[] = {Value(Jmod(({ double t278207 = ((Jmod((n3_113236 * 61.0), 100.0) / 100.0) * num(w_113209)); (t278207 + (0.03 * std::sin(({ double t278206 = (num(t_113212) * 0.8); (t278206 + n3_113236); })))); }), num(w_113209))), Value((num(h4_113210) - Jmod(({ double t278208 = ((Jmod((n3_113236 * 37.0), 100.0) / 100.0) * num(h4_113210)); (t278208 + (num(t_113212) * 0.22)); }), num(h4_113210)))), Value(0.012), Value(0.012), TX(4051), Value(0.0)}; invoke(t278204, NM(158), SITE(186284), t278205, uint32_t(6)); }); });
} }
}
if (equal(wet7_113214, Value(3.0))) {
(void)({ const Value t278209 = p2_113220; ({ const Value t278210[] = {Value(0.0), Value(0.0), w_113209, h4_113210, ({ const Value t278211[] = {({ const Value t278212[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_113213}; call(G.mixc16_5873, undefined, t278212, uint32_t(3)); }), Value(0.55)}; call(G.css11_5874, undefined, t278211, uint32_t(2)); }), Value(0.0)}; invoke(t278209, NM(158), SITE(186285), t278210, uint32_t(6)); }); });
}
return undefined;
}
// function 174373
Value w20969(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_113500 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_113501 = c[0]; 
(void)({ const Value t278973 = p3_113501; ({ const Value t278974[] = {TX(17117), TX(1820), Value(0.0)}; invoke(t278973, NM(248), SITE(186836), t278974, uint32_t(3)); }); });
(void)({ const Value t278975 = p3_113501; ({ const Value t278976[] = {TX(17118), ({ Value t278977 = listed({TX(4412), TX(482), TX(4423), TX(1741), TX(1848), TX(4413), TX(4126)}); element(t278977, n3_113500->v); }), G.INK14_5937, Value(0.006)}; invoke(t278975, NM(248), SITE(186837), t278976, uint32_t(4)); }); });
(void)({ const Value t278978 = p3_113501; ({ const Value t278979[] = {TX(17119), (equal(n3_113500->v, Value(4.0)) ? TX(17120) : TX(1834)), Value(0.0)}; invoke(t278978, NM(248), SITE(186838), t278979, uint32_t(3)); }); });
(void)({ const Value t278980 = p3_113501; ({ const Value t278981[] = {listed({listed({Value((-0.04)), Value(0.045)}), listed({Value(0.0), Value(0.1)})}), TX(4773), Value(0.008)}; invoke(t278980, NM(204), SITE(186839), t278981, uint32_t(3)); }); });
if (equal(n3_113500->v, Value(4.0))) {
(void)({ const Value t278982 = p3_113501; ({ const Value t278983[] = {listed({listed({Value((-0.06)), Value(0.1)}), listed({Value((-0.01)), Value(0.07)}), listed({Value(0.02), Value(0.08)}), listed({Value(0.055), Value(0.04)})}), TX(697), Value(0.004)}; invoke(t278982, NM(204), SITE(186840), t278983, uint32_t(3)); }); });
}
return undefined;
}
// fumes2 175031
Value w21075(const Call& c) { (void)c;     Value x_113785 = c[0]; Value V5_113786 = c[1]; Value G21_113787 = c[2]; Value t_113788 = c[3]; Value a2_113789 = c[4]; Value t279696 = c[5]; if (t279696.undef()) t279696 = Value(0.0); Value dx_113790 = t279696; 
{ double q2_113791 = 0.0;
for (; (q2_113791 < 9.0); (q2_113791 = (q2_113791 + 1.0))) {
{
Value f3_113792 = f61(t_113788, 0.42, q2_113791, Value(9.0), undefined);
(void)({ Value t279706 = ({ const Value t279698 = V5_113786; ({ const Value t279699[] = {Value(({ Value t279701 = ({ Value t279700 = add(Value((num(get(G21_113787, NM(752), SITE(187259))) - 0.1)), dx_113790); add(t279700, Value((0.14 * std::sin((q2_113791 * 5.0))))); }); (num(t279701) - (num(f3_113792) * 0.3)); }))}; invoke(t279698, NM(114), SITE(187260), t279699, uint32_t(1)); }); }); double t279707 = ({ Value t279704 = get(V5_113786, NM(8), SITE(187261)); (num(t279704) - ({ double t279703 = ({ double t279702 = (0.5 + (Jmod(q2_113791, 4.0) * 0.24)); (t279702 + (num(f3_113792) * 0.9)); }); (t279703 * num(get(V5_113786, NM(164), SITE(187262)))); })); }); double t279708 = ({ double t279705 = (0.07 + (num(f3_113792) * 0.3)); (t279705 * num(get(V5_113786, NM(164), SITE(187263)))); }); Value t279709 = (truthy(double(i32(q2_113791) & i32(1.0))) ? listed({Value(214.0), Value(218.0), Value(224.0)}) : listed({Value(176.0), Value(186.0), Value(204.0)})); double t279710 = (num(a2_113789) * (1.0 - num(f3_113792))); f69(x_113785, t279706, Value(t279707), t279708, t279709, Value(t279710), Value(q2_113791)); });
}
} }
return undefined;
}
// hush 176885
Value w21276(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_114327 = c[0]; 
Value q2_114328 = ({ const Value t280927 = get(self, NM(132), SITE(188260)); ({ const Value t280928[] = {who3_114327}; invoke(t280927, NM(197), SITE(188261), t280928, uint32_t(1)); }); });
if (!truthy(q2_114328)) {
return undefined;
}
(void)({ const Value t280929 = get(self, NM(132), SITE(188262)); ({ const Value t280930[] = {who3_114327}; invoke(t280929, NM(537), SITE(188263), t280930, uint32_t(1)); }); });
{ try {
Value t_114329 = get(get(self, NM(2164), SITE(188264)), NM(3911), SITE(188265));
(void)({ const Value t280932 = get(get(q2_114328, NM(188), SITE(188266)), NM(828), SITE(188267)); ({ const Value t280933[] = {Value(0.0), t_114329, Value(0.02)}; invoke(t280932, NM(3913), SITE(188268), t280933, uint32_t(3)); }); });
(void)({ const Value t280934 = get(q2_114328, NM(78), SITE(188269)); ({ const Value t280935[] = {add(t_114329, Value(0.12))}; invoke(t280934, NM(1112), SITE(188270), t280935, uint32_t(1)); }); });
}
 catch (Thrown& t280931) { (void)t280931; 
} }
return undefined;
}
// constructor 177020
Value w21285(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value station5_114339 = c[0]; Value t280961 = c[1]; if (t280961.undef()) t280961 = TX(17268); Value folder_114340 = t280961; 
(void)({ const Value t280962 = station5_114339; set(self, NM(152), t280962, SITE(188287)); t280962; });
(void)({ const Value t280963 = folder_114340; set(self, NM(4286), t280963, SITE(188288)); t280963; });
(void)({ const Value t280964 = null; set(self, NM(4287), t280964, SITE(188289)); t280964; });
(void)({ const Value t280965 = construct(global(NM(439), SITE(188290)), nullptr, uint32_t(0)); set(self, NM(4288), t280965, SITE(188291)); t280965; });
(void)({ const Value t280966 = construct(global(NM(492), SITE(188292)), nullptr, uint32_t(0)); set(self, NM(1470), t280966, SITE(188293)); t280966; });
(void)({ const Value t280967 = Value(object()); set(self, NM(1554), t280967, SITE(188294)); t280967; });
(void)({ const Value t280968 = TX(3121); set(self, NM(430), t280968, SITE(188295)); t280968; });
(void)({ const Value t280969 = Value(object()); set(self, NM(1250), t280969, SITE(188296)); t280969; });
(void)({ const Value t280970 = construct(global(NM(492), SITE(188297)), nullptr, uint32_t(0)); set(self, NM(563), t280970, SITE(188298)); t280970; });
(void)({ const Value t280971 = Value(array()); set(self, NM(2228), t280971, SITE(188299)); t280971; });
(void)({ const double t280972 = 0.0; set(self, NM(1096), Value(t280972), SITE(188300)); t280972; });
(void)({ const double t280973 = 0.0; set(self, NM(1664), Value(t280973), SITE(188301)); t280973; });
(void)({ const Value t280974 = get(global(NM(14), SITE(188302)), NM(1348), SITE(188303)); set(self, NM(1347), t280974, SITE(188304)); t280974; });
(void)({ Value t280976; t280976 = ({ const Value t280977 = get(global(NM(728), SITE(188305)), NM(5), SITE(188306)); if (t280977.none()) goto L280975; const Value t280978 = get(t280977, NM(2528), SITE(188307)); if (t280978.none()) goto L280975; ({ const Value t280979[] = {TX(6721), Value(function(w21286, "", 0, {self}, 2))}; call(t280978, t280977, t280979, uint32_t(2)); }); }); L280975: t280976; });
return self;
}
// get 177069
static Sleeper g21293(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value u_114361 = c[0]; Value how_114362 = c[1]; 
Value r_114363 = (co_await Wait{({ const Value t281052[] = {({ const Value t281053[] = {u_114361, TX(13736)}; construct(global(NM(3501), SITE(188381)), t281053, uint32_t(2)); })}; call(global(NM(1285), SITE(188380)), undefined, t281052, uint32_t(1)); })});
if (!truthy(get(r_114363, NM(1292), SITE(188382)))) {
throw Thrown{({ const Value t281054[] = {u_114361}; construct(global(NM(1598), SITE(188383)), t281054, uint32_t(1)); })};
}
co_return ({ const Value t281055 = r_114363; const Value t281056 = element(t281055, how_114362); call(t281056, t281055, nullptr, uint32_t(0)); });
}
Value w21293(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21293(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 177073
Value w21295(const Call& c) { (void)c;   const Value c2_114347 = c.fn->held_()[0]; const Value b_114364 = c.fn->held_()[1];  Value ok2_114365 = c[0]; Value no_114366 = c[1]; 
Value p_114367 = ({ const Value t281058 = c2_114347; ({ const Value t281059[] = {b_114364, ok2_114365, no_114366}; invoke(t281058, NM(3932), SITE(188385), t281059, uint32_t(3)); }); });
(void)({ Value t281061; t281061 = ({ const Value t281062 = p_114367; if (t281062.none()) goto L281060; const Value t281063 = get(t281062, NM(1296), SITE(188386)); if (t281063.none()) goto L281060; ({ const Value t281064[] = {ok2_114365, no_114366}; call(t281063, t281062, t281064, uint32_t(2)); }); }); L281060: t281061; });
return undefined;
}
// put 178020
Value w21449(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_114819 = c[0]; Value id_114820 = c[1]; Value again4_114821 = c[2]; 
Value c2_114822 = ({ const Value t282729 = get(s2_114819, NM(1503), SITE(190037)); ({ const Value t282730[] = {Value(function(w21450, "", 1, {id_114820}, 2))}; invoke(t282729, NM(381), SITE(190038), t282730, uint32_t(1)); }); }); Value now4_114823 = ({ double t282732 = ({ double t282731 = (num(get(s2_114819, NM(438), SITE(190039))) - 1.0); (t282731 * G.WEEKS_5446); }); add(Value(t282732), get(s2_114819, NM(2079), SITE(190040))); });
if (truthy(({ const bool t282736 = !truthy(c2_114822); t282736 ? Value(t282736) : ({ const Value t282735 = ({ const Value t282734 = ({ const Value t282733 = get(c2_114822, NM(1903), SITE(190041)); !truthy(t282733) ? t282733 : Value(!truthy(get(c2_114822, NM(636), SITE(190042)))); }); !truthy(t282734) ? t282734 : Value(!truthy(get(c2_114822, NM(1607), SITE(190043)))); }); !truthy(t282735) ? t282735 : Value(less(get(c2_114822, NM(590), SITE(190044)), now4_114823, 1)); }); }))) {
return Value(false);
}
Value at18_114824 = ((less(get(c2_114822, NM(590), SITE(190046)), now4_114823, 1) && ({ Value t282740 = ({ Value t282738; t282738 = ({ const Value t282739 = get(c2_114822, NM(54), SITE(190047)); if (t282739.none()) goto L282737; element(t282739, 1.0); }); L282737: t282738; }); equal(t282740, get(c2_114822, NM(590), SITE(190048))); })) ? element(get(c2_114822, NM(54), SITE(190045)), 0.0) : TX(3123));
if (truthy(({ const bool t282742 = less(get(c2_114822, NM(590), SITE(190049)), now4_114823, 1); !t282742 ? Value(t282742) : ({ const Value t282741 = get(c2_114822, NM(2105), SITE(190050)); truthy(t282741) ? t282741 : Value(!truthy(element(G.ROOM13_6067, at18_114824))); }); }))) {
return Value(false);
}
(void)({ const Value t282743 = (less(get(c2_114822, NM(590), SITE(190051)), now4_114823, 1) ? at18_114824 : null); set(self, NM(1146), t282743, SITE(190052)); t282743; });
Value m3_114825 = get(get(self, NM(388), SITE(190053)), NM(2795), SITE(190054)); Value part3_114826 = (equal(({ Value t282752; t282752 = ({ const Value t282753 = get(c2_114822, NM(2092), SITE(190061)); if (t282753.none()) goto L282751; get(t282753, NM(116), SITE(190062)); }); L282751: t282752; }), TX(2982)) ? TX(2990) : ({ const Value t282750 = get(c2_114822, NM(2092), SITE(190055)); !truthy(t282750) ? t282750 : ({ Value t282745; t282745 = ({ const Value t282749 = ({ const Value t282748 = ({ Value t282746 = G.JOBS_5633; element(t282746, get(get(c2_114822, NM(2092), SITE(190056)), NM(116), SITE(190057))); }); truthy(t282748) ? t282748 : ({ Value t282747 = G.FAULTS_5485; element(t282747, get(get(c2_114822, NM(2092), SITE(190058)), NM(116), SITE(190059))); }); }); if (t282749.none()) goto L282744; get(t282749, NM(1895), SITE(190060)); }); L282744: t282745; }); }));
if ((!truthy(again4_114821) && !truthy(get(get(self, NM(388), SITE(190063)), NM(362), SITE(190064))))) {
(void)({ const Value t282754 = null; set(get(self, NM(388), SITE(190065)), NM(214), t282754, SITE(190066)); t282754; });
}
(void)({ Value t282761 = get(self, NM(388), SITE(190069)); ({ const Value t282760 = ({ const Value t282759 = ({ Value t282756; t282756 = ({ const Value t282757 = get(self, NM(3778), SITE(190067)); const Value t282758 = get(t282757, NM(2540), SITE(190068)); if (t282758.none()) goto L282755; call(t282758, t282757, nullptr, uint32_t(0)); }); L282755: t282756; }); !t282759.none() ? t282759 : Value(2.0); }); set(t282761, NM(2540), t282760, SITE(190070)); t282760; }); });
(void)({ Value t282763; t282763 = ({ const Value t282764 = get(self, NM(3778), SITE(190071)); const Value t282765 = get(t282764, NM(1470), SITE(190072)); if (t282765.none()) goto L282762; ({ const Value t282766[] = {({ const Value t282767 = get(self, NM(1146), SITE(190073)); truthy(t282767) ? t282767 : get(self, NM(430), SITE(190074)); })}; call(t282765, t282764, t282766, uint32_t(1)); }); }); L282762: t282763; });
(void)({ const Value t282768 = get(self, NM(388), SITE(190075)); ({ const Value t282769[] = {made(SHAPE(2947), {({ const Value t282770 = get(self, NM(1146), SITE(190076)); truthy(t282770) ? t282770 : get(self, NM(430), SITE(190077)); }), get(c2_114822, NM(50), SITE(190078)), get(c2_114822, NM(141), SITE(190079)), ({ const Value t282771[] = {c2_114822}; call(G.coatOf2_5542, undefined, t282771, uint32_t(1)); }), ({ const Value t282778 = ({ const Value t282772 = get(get(self, NM(3778), SITE(190080)), NM(1503), SITE(190081)); ({ const Value t282773[] = {Value(function(w21451, "", 1, {c2_114822}, 2))}; invoke(t282772, NM(381), SITE(190082), t282773, uint32_t(1)); }); }); truthy(t282778) ? t282778 : ({ Value t282775; t282775 = ({ const Value t282776 = get(get(self, NM(3778), SITE(190083)), NM(4314), SITE(190084)); if (t282776.none()) goto L282774; ({ const Value t282777[] = {Value(function(w21452, "", 1, {c2_114822}, 2))}; invoke(t282776, NM(381), SITE(190085), t282777, uint32_t(1)); }); }); L282774: t282775; }); }), get(s2_114819, NM(2079), SITE(190086)), now4_114823, Value(!!truthy(get(self, NM(1146), SITE(190087)))), part3_114826, ({ const Value t282779[] = {s2_114819}; call(G.homeOf_5899, undefined, t282779, uint32_t(1)); }), (truthy(get(c2_114822, NM(1903), SITE(190089))) ? null : ({ const Value t282780[] = {get(c2_114822, NM(141), SITE(190088))}; call(G.bodyOf_123, undefined, t282780, uint32_t(1)); })), ({ const Value t282781[] = {get(c2_114822, NM(141), SITE(190090))}; call(G.doomOf_129, undefined, t282781, uint32_t(1)); }), Value((less(get(c2_114822, NM(1975), SITE(190091)), Value(0.0), 2) || less(get(c2_114822, NM(1968), SITE(190092)), Value(0.0), 2))), get(m3_114825, NM(495), SITE(190093)), get(m3_114825, NM(1250), SITE(190094))})}; invoke(t282768, NM(1091), SITE(190095), t282769, uint32_t(1)); }); });
(void)({ const bool t282782 = true; set(self, NM(1354), Value(t282782), SITE(190096)); t282782; });
(void)({ const Value t282783 = self; invoke(t282783, NM(2128), SITE(190097), nullptr, uint32_t(0)); });
return Value(true);
}
// function 178021
Value w21450(const Call& c) { (void)c;   const Value id_114820 = c.fn->held_()[0];  Value q2_114827 = c[0]; 
return Value(({ Value t282785 = get(q2_114827, NM(50), SITE(190098)); equal(t282785, ({ const Value t282784[] = {id_114820}; call(global(NM(722), SITE(190099)), undefined, t282784, uint32_t(1)); })); }));
}
// sounds 178748
Value w21569(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Film_115114 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_115123 = c[0]; Value info_115124 = c[1]; 
Value f3_115125 = ({ const Value t283406[] = {null}; construct(_Film_115114->v, t283406, uint32_t(1)); }); Value l_115126 = ({ const Value t283407[] = {(equal(get(q2_115123, NM(430), SITE(190643)), TX(3121)) ? listed({TX(4461), TX(17391), TX(1489)}) : Value(array()))}; construct(global(NM(492), SITE(190644)), t283407, uint32_t(1)); });
{ try {
(void)({ const Value t283409 = f3_115125; ({ const Value t283410[] = {({ Obj* t283411 = object(2); copyInto(t283411, q2_115123); t283411->put(NM(3667), info_115124); Value{t283411}; })}; invoke(t283409, NM(594), SITE(190645), t283410, uint32_t(1)); }); });
(void)({ const Value t283412 = f3_115125; ({ const Value t283413[] = {Value(440.0), Value(330.0)}; invoke(t283412, NM(4156), SITE(190646), t283413, uint32_t(2)); }); });
for (Walk t283414(({ const Value t283419 = get(({ const Value t283415 = q2_115123; ({ const Value t283416[] = {({ Obj* t283417 = object(3); copyInto(t283417, ({ const Value t283418 = f3_115125; invoke(t283418, NM(2164), SITE(190647), nullptr, uint32_t(0)); })); t283417->put(NM(430), get(q2_115123, NM(430), SITE(190648))); t283417->put(NM(763), get(f3_115125, NM(763), SITE(190649))); Value{t283417}; })}; invoke(t283415, NM(1065), SITE(190650), t283416, uint32_t(1)); }); }), NM(2375), SITE(190651)); truthy(t283419) ? t283419 : Value(array()); })); t283414.next();) { Value c2_115127 = t283414.now();
(void)({ const Value t283420 = l_115126; ({ const Value t283421[] = {element(c2_115127, 1.0)}; invoke(t283420, NM(241), SITE(190652), t283421, uint32_t(1)); }); });
}
}
 catch (Thrown& t283408) { (void)t283408; Value e_115128 = t283408.v;
(void)({ const Value t283422 = global(NM(2462), SITE(190653)); ({ const Value t283423[] = {TX(4889), e_115128}; invoke(t283422, NM(32), SITE(190654), t283423, uint32_t(2)); }); });
} }
return l_115126;
}
// function 178819
Value w21583(const Call& c) { (void)c;   const Value q2_115151 = c.fn->held_()[0];  Value c2_115152 = c[0]; 
return Value(({ Value t283555 = get(c2_115152, NM(141), SITE(190751)); equal(t283555, get(q2_115151, NM(141), SITE(190752))); }));
}
// function 179272
Value w21644(const Call& c) { (void)c;   const Value t_115408 = c.fn->held_()[0]; const Value ex_115412 = c.fn->held_()[1]; const Value p_115405 = c.fn->held_()[2];  const Value t284178 = listOf(c[0]); Value b_115438 = element(t284178, 0.0); Value d_115439 = element(t284178, 1.0); Value i_115440 = c[1]; 
{ double n3_115441 = 0.0;
for (; (n3_115441 < 7.0); (n3_115441 = (n3_115441 + 1.0))) {
(void)({ Value t284182 = ({ Value t284180 = add(b_115438, Value(0.12)); add(t284180, Value(((n3_115441 * num(d_115439)) / 7.0))); }); double t284183 = ({ double t284181 = n3_115441; (t284181 + (num(i_115440) * 9.0)); }); f21642(t284182, t284183, 0.42, listed({Value(206.0), Value(204.0), Value(196.0)}), 0.34, Value(1.9), t_115408, ex_115412, p_115405); });
} }
return undefined;
}
// prepare 179986
Value w21738(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value all6_115763 = c[0]; 
for (Walk t285204((truthy(all6_115763) ? listed({TX(1435), TX(1012), get(get(self, NM(745), SITE(191900)), NM(1098), SITE(191901))}) : listed({TX(1435), TX(1012), TX(17580), TX(3308), TX(3306), TX(3307)}))); t285204.next();) { Value k_115764 = t285204.now();
if (!truthy(element(get(self, NM(4320), SITE(191902)), k_115764))) {
{
(void)({ const Value t285205 = self; ({ const Value t285206[] = {k_115764}; invoke(t285205, NM(4327), SITE(191903), t285206, uint32_t(1)); }); });
if (!truthy(all6_115763)) {
return undefined;
}
}
}
}
return undefined;
}
// function 180306
Value w21762(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double z_115968 = num(c.fn->held_()[0]); const Value on13_115967 = c.fn->held_()[1]; const Value T6_115963 = c.fn->held_()[2];  Value p2_115970 = c[0]; 
(void)({ const Value t285735 = p2_115970; ({ const Value t285736[] = {Value(0.012), Value((-1.43)), Value(0.976), Value(1.4), TX(17641), Value(1.0), Value(0.0), Value(0.006)}; invoke(t285735, NM(158), SITE(192428), t285736, uint32_t(8)); }); });
(void)({ const Value t285737 = p2_115970; ({ const Value t285738[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.4), ({ const Value t285739 = p2_115970; ({ const Value t285740[] = {Value(0.0), Value(0.0), Value(1.0), Value((-1.4)), listed({Value(0.0), TX(17642)}), listed({Value(1.0), TX(17643)})}; invoke(t285739, NM(266), SITE(192429), t285740, uint32_t(6)); }); }), Value(1.0), Value(0.0), Value(0.006)}; invoke(t285737, NM(158), SITE(192430), t285738, uint32_t(8)); }); });
(void)({ const Value t285741 = p2_115970; ({ const Value t285742[] = {Value(0.0), Value((-0.27)), Value(1.0), Value(0.27), TX(17644), Value(1.0), Value(0.0), Value(0.006)}; invoke(t285741, NM(158), SITE(192431), t285742, uint32_t(8)); }); });
(void)({ const Value t285743 = p2_115970; ({ const Value t285744[] = {TX(17645), Value(0.5), Value((-0.19)), Value(0.15), TX(17646)}; invoke(t285743, NM(153), SITE(192432), t285744, uint32_t(5)); }); });
(void)({ const Value t285745 = p2_115970; ({ const Value t285746[] = {Value(0.0), Value((-0.018)), Value(1.0), Value(0.018), TX(17237), Value(0.0)}; invoke(t285745, NM(158), SITE(192433), t285746, uint32_t(6)); }); });
(void)({ const Value t285747 = p2_115970; ({ const Value t285748[] = {Value(0.5), Value(0.012), Value(0.016), TX(7369), G.INK18_6190, Value(0.006)}; invoke(t285747, NM(143), SITE(192434), t285748, uint32_t(6)); }); });
double W9_115971 = (0.92 / 4.0); double H6_115972 = (1.06 / 5.0);
{ double i_115980 = 0.0;
for (; ({ double t285750 = i_115980; (t285750 < G.weeksOf_6212); }); (i_115980 = (i_115980 + 1.0))) {
{
double a2_115981 = (0.04 + (Jmod(i_115980, 4.0) * W9_115971)); double b_115982 = ((-0.32) - (double(i32((i_115980 / 4.0)) | i32(0.0)) * H6_115972));
(void)({ const Value t285751 = p2_115970; ({ const Value t285752[] = {Value(a2_115981), Value((b_115982 - H6_115972)), Value(W9_115971), Value(H6_115972), Value(0.0), TX(17647), Value(0.0), Value(0.007)}; invoke(t285751, NM(158), SITE(192435), t285752, uint32_t(8)); }); });
if ((z_115968 > 70.0)) {
(void)({ const Value t285753 = p2_115970; ({ const Value t285754[] = {Value(toStr(Value((i_115980 + 1.0)))), Value((a2_115981 + (W9_115971 / 2.0))), Value(((b_115982 - (H6_115972 * 0.5)) - 0.036)), Value(0.1), TX(17648)}; invoke(t285753, NM(153), SITE(192436), t285754, uint32_t(5)); }); });
}
}
} }
{ Box* i_115983 = box(Value(0.0));
for (bool t285755 = false;; t285755 = true) { if (t285755) { i_115983 = box(i_115983->v); (i_115983->v = Value((num(i_115983->v) + 1.0)));
 } if (!({ Value t285756 = i_115983->v; less(t285756, Value(G.weeksOf_6212), 0); })) break;
{
Value u_115984 = ({ const Value t285757[] = {on13_115967, Value(({ double t285759 = G.RING2_6203; (t285759 + ({ Value t285758 = i_115983->v; (num(t285758) * G.STEP17_6204); })); })), Value(({ double t285762 = ({ double t285761 = G.RING2_6203; (t285761 + ({ Value t285760 = i_115983->v; (num(t285760) * G.STEP17_6204); })); }); (t285762 + (G.STEP17_6204 * 0.92)); }))}; call(G.st4_6194, undefined, t285757, uint32_t(3)); });
if (less(u_115984, Value(0.0), 2)) {
break;
}
double a2_115985 = (0.04 + ((Jmod(num(i_115983->v), 4.0) + 0.5) * W9_115971)); double b_115986 = ((-0.32) - ((double(i32((num(i_115983->v) / 4.0)) | i32(0.0)) + 0.5) * H6_115972)); Value q2_115987 = ({ const Value t285763[] = {Value(function(w21763, "", 1, {Value(reinterpret_cast<uint64_t>(i_115983), 0), Value(a2_115985), Value(b_115986)}, 2))}; call(G.curve6_6208, undefined, t285763, uint32_t(1)); });
Value tip3_115988 = ({ const Value t285764[] = {p2_115970, q2_115987, u_115984, TX(17649), Value(0.017)}; call(G.inked_6207, undefined, t285764, uint32_t(5)); });
if (less(u_115984, Value(1.0), 0)) {
(void)({ const Value t285765 = tip3_115988; set(self, NM(568), t285765, SITE(192437)); t285765; });
}
}
} }
double busy3_115973 = ({ Value t285772 = ({ const Value t285766[] = {on13_115967, Value((G.RING2_6203 - 0.5)), Value((G.RING2_6203 - 0.05))}; call(G.st4_6194, undefined, t285766, uint32_t(3)); }); (num(t285772) * (1.0 - num(({ const Value t285767[] = {on13_115967, Value((({ double t285769 = G.RING2_6203; (t285769 + ({ double t285768 = G.weeksOf_6212; (t285768 * G.STEP17_6204); })); }) + 0.1)), Value((({ double t285771 = G.RING2_6203; (t285771 + ({ double t285770 = G.weeksOf_6212; (t285770 * G.STEP17_6204); })); }) + 0.7))}; call(G.st4_6194, undefined, t285767, uint32_t(3)); })))); }); Value hang2_115974 = listed({Value((1.035 + (0.006 * std::sin((num(T6_115963) * 0.8))))), Value((-0.78))}); Value tip2_115975 = (truthy(({ const Value t285774 = ({ const bool t285773 = (busy3_115973 > 0.0); !t285773 ? Value(t285773) : get(self, NM(568), SITE(192439)); }); !truthy(t285774) ? t285774 : Value(less(on13_115967, Value(G.RING2_6203), 1)); })) ? get(self, NM(568), SITE(192438)) : listed({Value(0.15), Value((-0.42))})); Value A3_115976 = listed({({ const Value t285775[] = {element(hang2_115974, 0.0), element(tip2_115975, 0.0), Value(busy3_115973)}; call(G.mix35_6192, undefined, t285775, uint32_t(3)); }), ({ const Value t285776[] = {element(hang2_115974, 1.0), element(tip2_115975, 1.0), Value(busy3_115973)}; call(G.mix35_6192, undefined, t285776, uint32_t(3)); })}); double l_115977 = 0.3; Value rot_115978 = ({ const Value t285777[] = {Value((((-M_PI) / 2.0) + (0.03 * std::sin((num(T6_115963) * 0.8))))), Value((((-M_PI) / 2.0) - 0.62)), Value(busy3_115973)}; call(G.mix35_6192, undefined, t285777, uint32_t(3)); }); Value B13_115979 = listed({Value((num(element(A3_115976, 0.0)) - (std::cos(num(rot_115978)) * l_115977))), Value((num(element(A3_115976, 1.0)) - (std::sin(num(rot_115978)) * l_115977)))});
(void)({ const Value t285778 = TX(17650); set(get(p2_115970, NM(7), SITE(192440)), NM(179), t285778, SITE(192441)); t285778; });
(void)({ const double t285779 = 0.008; set(get(p2_115970, NM(7), SITE(192442)), NM(183), Value(t285779), SITE(192443)); t285779; });
(void)({ const Value t285780 = get(p2_115970, NM(7), SITE(192444)); invoke(t285780, NM(180), SITE(192445), nullptr, uint32_t(0)); });
(void)({ const Value t285781 = get(p2_115970, NM(7), SITE(192446)); ({ const Value t285782[] = {Value(0.99), Value(0.0)}; invoke(t285781, NM(187), SITE(192447), t285782, uint32_t(2)); }); });
(void)({ const Value t285783 = get(p2_115970, NM(7), SITE(192448)); ({ Arr* t285784 = array(3); t285784->push(Value(((num(add(Value(0.99), element(B13_115979, 0.0))) / 2.0) + (0.1 * busy3_115973)))); t285784->push(Value(((num(element(B13_115979, 1.0)) / 2.0) - (0.22 * busy3_115973)))); spread(t285784, B13_115979); const Value t285784r = invoke(t285783, NM(243), SITE(192449), t285784->a, uint32_t(t285784->n)); keep(t285784); t285784r; }); });
(void)({ const Value t285785 = get(p2_115970, NM(7), SITE(192450)); invoke(t285785, NM(184), SITE(192451), nullptr, uint32_t(0)); });
(void)({ const Value t285786 = p2_115970; ({ Arr* t285787 = array(3); spread(t285787, B13_115979); t285787->push(Value(function(w21764, "", 1, {Value(l_115977)}, 2))); t285787->push(rot_115978); const Value t285787r = invoke(t285786, NM(419), SITE(192452), t285787->a, uint32_t(t285787->n)); keep(t285787); t285787r; }); });
return undefined;
}
// function 180515
Value w21805(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double w_116131 = num(c.fn->held_()[0]); const double h4_116132 = num(c.fn->held_()[1]); const Value u_116129 = c.fn->held_()[2];  Value p_116166 = c[0]; 
(void)({ const Value t286130 = p_116166; ({ const Value t286131[] = {TX(17699), Value((((-w_116131) / 2.0) + 0.012)), Value(((h4_116132 / 2.0) - 0.036)), Value(0.036), TX(17700), TX(13)}; invoke(t286130, NM(153), SITE(192649), t286131, uint32_t(6)); }); });
(void)({ const Value t286132 = p_116166; ({ const Value t286133[] = {listed({listed({Value((((-w_116131) / 2.0) + 0.012)), Value(((h4_116132 / 2.0) - 0.043))}), listed({Value(((w_116131 / 2.0) - 0.012)), Value(((h4_116132 / 2.0) - 0.043))})}), TX(17504), Value(0.003)}; invoke(t286132, NM(204), SITE(192650), t286133, uint32_t(3)); }); });
(void)({ const Value t286134 = p_116166; ({ const Value t286135[] = {TX(17701), Value((((-w_116131) / 2.0) + 0.012)), Value(((h4_116132 / 2.0) - 0.065)), Value(0.0168), TX(17702), TX(13), Value(600.0)}; invoke(t286134, NM(153), SITE(192651), t286135, uint32_t(7)); }); });
{ double i_116167 = 0.0;
for (; (i_116167 < 6.0); (i_116167 = (i_116167 + 1.0))) {
(void)({ const Value t286137 = p_116166; ({ const Value t286138[] = {listed({listed({Value((((-w_116131) / 2.0) + 0.012)), Value((((h4_116132 / 2.0) - 0.078) - (i_116167 * 0.0105)))}), listed({Value((((w_116131 / 2.0) - 0.014) - (0.03 * num(({ const Value t286139[] = {Value(3.0), Value(i_116167)}; call(G.hash_264, undefined, t286139, uint32_t(2)); }))))), Value((((h4_116132 / 2.0) - 0.078) - (i_116167 * 0.0105)))})}), TX(17703), Value(0.0024)}; invoke(t286137, NM(204), SITE(192652), t286138, uint32_t(3)); }); });
} }
(void)({ const Value t286140 = p_116166; ({ const Value t286141[] = {listed({listed({Value((((-w_116131) / 2.0) + 0.02)), Value((((-h4_116132) / 2.0) + 0.024))}), listed({Value(((w_116131 / 2.0) - 0.02)), Value((((-h4_116132) / 2.0) + 0.024))})}), TX(17702), Value(0.0016)}; invoke(t286140, NM(204), SITE(192653), t286141, uint32_t(3)); }); });
(void)({ const Value t286142 = p_116166; ({ const Value t286143[] = {listed({listed({Value((((-w_116131) / 2.0) + 0.01)), Value((((-h4_116132) / 2.0) + 0.024))}), listed({Value((((-w_116131) / 2.0) + 0.016)), Value((((-h4_116132) / 2.0) + 0.034))})}), TX(17504), Value(0.002)}; invoke(t286142, NM(204), SITE(192654), t286143, uint32_t(3)); }); });
(void)({ const Value t286144 = p_116166; ({ const Value t286145[] = {listed({listed({Value((((-w_116131) / 2.0) + 0.016)), Value((((-h4_116132) / 2.0) + 0.024))}), listed({Value((((-w_116131) / 2.0) + 0.01)), Value((((-h4_116132) / 2.0) + 0.034))})}), TX(17504), Value(0.002)}; invoke(t286144, NM(204), SITE(192655), t286145, uint32_t(3)); }); });
(void)({ const Value t286146 = p_116166; ({ const Value t286147[] = {Value(0.004), Value((((-h4_116132) / 2.0) + 0.03)), Value(function(w21806, "", 1, {u_116129, self}, 2))}; invoke(t286146, NM(419), SITE(192656), t286147, uint32_t(3)); }); });
return undefined;
}
// line 180873
Value w21850(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_116289 = c[0]; 
return Value(({ double t286499 = G.LINE4_6228; (t286499 - (0.018 * std::sin((num(u_116289) * M_PI)))); }));
}
// function 181376
Value w21918(const Call& c) { Globals& G = *now_; (void)c;   const Value u_116586 = c.fn->held_()[0];  const Value t287251 = listOf(c[0]); Value a2_116587 = element(t287251, 0.0); 
return Value((less(u_116586, a2_116587, 1) ? ({ Value t287254 = ({ const Value t287252[] = {Value((num(u_116586) - num(a2_116587))), Value(0.0), Value(0.14)}; call(G.st5_6220, undefined, t287252, uint32_t(3)); }); (num(t287254) * (1.0 - num(({ const Value t287253[] = {Value((num(u_116586) - num(a2_116587))), Value(0.3), Value(1.8)}; call(G.st5_6220, undefined, t287253, uint32_t(3)); })))); }) : 0.0));
}
// block6 181470
Value w21936(const Call& c) { Globals& G = *now_; (void)c;     Value p_116678 = c[0]; Value a2_116679 = c[1]; Value w_116680 = c[2]; Value h4_116681 = c[3]; Value c2_116682 = c[4]; Value t287362 = c[5]; if (t287362.undef()) t287362 = TX(848); Value line10_116683 = t287362; Value t287363 = c[6]; if (t287363.undef()) t287363 = Value(0.2); Value bh_116684 = t287363; Value t287364 = c[7]; if (t287364.undef()) t287364 = Value(0.42); Value bw_116685 = t287364; 
(void)({ const Value t287365 = p_116678; ({ const Value t287366[] = {a2_116679, Value(0.0), w_116680, h4_116681, c2_116682, Value(0.0)}; invoke(t287365, NM(158), SITE(193497), t287366, uint32_t(6)); }); });
{ double r_116686 = 0.0;
for (; less(Value((r_116686 * num(bh_116684))), h4_116681, 0); (r_116686 = (r_116686 + 1.0))) {
{
(void)({ const Value t287368 = p_116678; ({ const Value t287369[] = {listed({listed({a2_116679, Value((r_116686 * num(bh_116684)))}), listed({add(a2_116679, w_116680), Value((r_116686 * num(bh_116684)))})}), line10_116683, Value(0.008)}; invoke(t287368, NM(204), SITE(193498), t287369, uint32_t(3)); }); });
{ double q2_116687 = 0.0;
for (; less(Value((q2_116687 * num(bw_116685))), w_116680, 0); (q2_116687 = (q2_116687 + 1.0))) {
{
Value x_116688 = ({ Value t287371 = add(a2_116679, Value((q2_116687 * num(bw_116685)))); add(t287371, Value((truthy(double(i32(r_116686) & i32(1.0))) ? (num(bw_116685) / 2.0) : 0.0))); });
if (less(x_116688, add(a2_116679, w_116680), 0)) {
(void)({ const Value t287372 = p_116678; ({ const Value t287373[] = {listed({listed({x_116688, Value((r_116686 * num(bh_116684)))}), listed({x_116688, Value(Jmin(num(h4_116681), num(add(Value((r_116686 * num(bh_116684))), bh_116684))))})}), line10_116683, Value(0.008)}; invoke(t287372, NM(204), SITE(193499), t287373, uint32_t(3)); }); });
}
if (less(({ const Value t287374[] = {Value(r_116686), Value(q2_116687), Value(7.0)}; call(G.hash_264, undefined, t287374, uint32_t(3)); }), Value(0.3), 0)) {
(void)({ const Value t287375 = p_116678; ({ const Value t287376[] = {x_116688, Value((r_116686 * num(bh_116684))), Value(Jmin(num(bw_116685), (num(add(a2_116679, w_116680)) - num(x_116688)))), Value(Jmin(num(bh_116684), (num(h4_116681) - (r_116686 * num(bh_116684))))), (less(({ const Value t287377[] = {Value(r_116686), Value(q2_116687), Value(8.0)}; call(G.hash_264, undefined, t287377, uint32_t(3)); }), Value(0.5), 0) ? TX(17810) : TX(4290)), Value(0.0)}; invoke(t287375, NM(158), SITE(193500), t287376, uint32_t(6)); }); });
}
}
} }
}
} }
return undefined;
}
// function 181831
Value w21980(const Call& c) { Globals& G = *now_; (void)c;     Value p3_116855 = c[0]; 
return ({ const Value t287888[] = {p3_116855, Value(0.0), Value(0.0), Value(function(w21981, "", 0, {}, 2))}; call(G.px2_6145, undefined, t287888, uint32_t(4)); });
}
// function 181947
Value w22005(const Call& c) { Globals& G = *now_; (void)c;     Value p3_116907 = c[0]; 
return ({ const Value t287987 = p3_116907; ({ const Value t287988[] = {Value((-0.02)), Value(0.0), Value(0.1), Value(0.17), TX(17919), G.INK21_6263, Value(0.004), Value(0.008)}; invoke(t287987, NM(158), SITE(193750), t287988, uint32_t(8)); }); });
}
// lamppost 183176
Value w22175(const Call& c) { (void)c;     Value p_117413 = c[0]; Value a2_117414 = c[1]; Value y_117415 = c[2]; Value h4_117416 = c[3]; 
(void)({ const Value t289298 = p_117413; ({ const Value t289299[] = {listed({listed({a2_117414, y_117415}), listed({a2_117414, add(y_117415, h4_117416)}), listed({add(a2_117414, Value(0.5)), add(add(y_117415, h4_117416), Value(0.1))})}), TX(1747), Value(0.06)}; invoke(t289298, NM(285), SITE(194355), t289299, uint32_t(3)); }); });
(void)({ const Value t289300 = p_117413; ({ const Value t289301[] = {add(a2_117414, Value(0.36)), add(add(y_117415, h4_117416), Value(0.02)), Value(0.34), Value(0.1), TX(5866)}; invoke(t289300, NM(158), SITE(194356), t289301, uint32_t(5)); }); });
(void)({ const Value t289302 = p_117413; ({ const Value t289303[] = {add(a2_117414, Value(0.4)), add(y_117415, h4_117416), Value(0.26), Value(0.03), TX(18109), Value(0.0)}; invoke(t289302, NM(158), SITE(194357), t289303, uint32_t(6)); }); });
return undefined;
}
// function 183754
Value w22280(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117710 = c[0]; 
(void)({ const Value t290161 = p2_117710; ({ const Value t290162[] = {Value((-0.3)), Value(0.0), Value(0.72), Value(1.0), TX(1747), G.INK22_6318, Value(0.03)}; invoke(t290161, NM(158), SITE(194759), t290162, uint32_t(7)); }); });
(void)({ const Value t290163 = p2_117710; ({ const Value t290164[] = {Value((-0.24)), Value(1.0), Value(0.6), Value(0.42), TX(4750), G.INK22_6318, Value(0.03)}; invoke(t290163, NM(158), SITE(194760), t290164, uint32_t(7)); }); });
(void)({ const Value t290165 = p2_117710; ({ const Value t290166[] = {Value((-0.19)), Value(1.05), Value(0.5), Value(0.32), TX(18181), G.INK22_6318, Value(0.01)}; invoke(t290165, NM(158), SITE(194761), t290166, uint32_t(7)); }); });
(void)({ const Value t290167 = p2_117710; ({ const Value t290168[] = {TX(18262), Value(0.06), Value(1.13), Value(0.16), TX(17900), TX(11), Value(600.0)}; invoke(t290167, NM(153), SITE(194762), t290168, uint32_t(7)); }); });
{ double i_117711 = 0.0;
for (; (i_117711 < 4.0); (i_117711 = (i_117711 + 1.0))) {
(void)({ const Value t290170 = p2_117710; ({ const Value t290171[] = {Value(((-0.18) + (i_117711 * 0.14))), Value(0.82), Value(0.035), ({ Value t290172 = listed({TX(17405), TX(4506), TX(18117), TX(1771)}); element(t290172, i_117711); }), G.INK22_6318, Value(0.006)}; invoke(t290170, NM(143), SITE(194763), t290171, uint32_t(6)); }); });
} }
return undefined;
}
// live 184174
Value w22351(const Call& c) { Globals& G = *now_; (void)c;   const Value e_117874 = c.fn->held_()[0];  Value p_117879 = c[0]; Value t_117880 = c[1]; Value q3_117881 = c[2]; 
Value run9_117882 = ({ const Value t290710 = q3_117881; ({ const Value t290711[] = {TX(2649)}; invoke(t290710, NM(2481), SITE(194985), t290711, uint32_t(1)); }); });
if (less(run9_117882, Value(0.0), 3)) {
{
double x_117883 = (truthy(get(q3_117881, NM(562), SITE(194986))) ? 4.9 : ((11.0 * num(({ const Value t290712[] = {Value((num(run9_117882) / 2.6))}; call(G.clamp61_6319, undefined, t290712, uint32_t(1)); }))) - 2.0));
(void)({ const Value t290713[] = {p_117879, made(SHAPE(1169), {Value(6.0), Value(2.0)}), Value(x_117883), Value(1.0), made(SHAPE(3086), {Value((x_117883 * 3.0)), Value(1.0), Value(0.0)}), Value(0.42)}; call(G.auto_6277, undefined, t290713, uint32_t(6)); });
(void)({ const Value t290714 = p_117879; ({ const Value t290715[] = {Value((x_117883 + 2.3)), Value(0.95), Value(0.9), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.4), Value(0.5)}; invoke(t290714, NM(240), SITE(194987), t290715, uint32_t(6)); }); });
}
}
if (equal(e_117874, TX(3200))) {
{
(void)({ const Value t290716 = q3_117881; ({ const Value t290717[] = {p_117879, t_117880, TX(2557), Value(5.0), made(SHAPE(1164), {TX(1083), Value(1.0)})}; invoke(t290716, NM(2149), SITE(194988), t290717, uint32_t(5)); }); });
(void)({ const Value t290718 = q3_117881; ({ const Value t290719[] = {p_117879, t_117880, TX(2556), Value(5.75), made(SHAPE(1824), {Value((-1.0)), TX(1025), TX(977)})}; invoke(t290718, NM(2149), SITE(194989), t290719, uint32_t(5)); }); });
(void)({ const Value t290720 = q3_117881; ({ const Value t290721[] = {p_117879, t_117880, TX(14919), Value(6.45), made(SHAPE(1442), {Value((-1.0)), TX(69)})}; invoke(t290720, NM(2149), SITE(194990), t290721, uint32_t(5)); }); });
(void)({ const Value t290722 = q3_117881; ({ const Value t290723[] = {p_117879, t_117880, TX(15599), Value(1.3), made(SHAPE(623), {TX(1113)})}; invoke(t290722, NM(2149), SITE(194991), t290723, uint32_t(5)); }); });
}
} else {
if (equal(e_117874, TX(1884))) {
{
(void)({ const Value t290724 = p_117879; ({ const Value t290725[] = {Value(5.2), Value(0.0), Value(function(w22352, "", 1, {}, 2))}; invoke(t290724, NM(419), SITE(194992), t290725, uint32_t(3)); }); });
(void)({ const Value t290726 = q3_117881; ({ const Value t290727[] = {p_117879, t_117880, TX(2557), Value(4.98), made(SHAPE(3087), {Value(1.0), TX(1367), TX(977), Value(1.0), Value((-1.0))})}; invoke(t290726, NM(2149), SITE(194993), t290727, uint32_t(5)); }); });
(void)({ const Value t290728 = q3_117881; ({ const Value t290729[] = {p_117879, t_117880, TX(3014), Value(5.4), made(SHAPE(3088), {Value(1.0), TX(1224), Value(1.0)})}; invoke(t290728, NM(2149), SITE(194994), t290729, uint32_t(5)); }); });
(void)({ const Value t290730 = q3_117881; ({ const Value t290731[] = {p_117879, t_117880, TX(2556), Value(6.45), made(SHAPE(1442), {Value((-1.0)), TX(69)})}; invoke(t290730, NM(2149), SITE(194995), t290731, uint32_t(5)); }); });
(void)({ const Value t290732 = q3_117881; ({ const Value t290733[] = {p_117879, t_117880, TX(14919), Value(7.1), made(SHAPE(1442), {Value((-1.0)), TX(69)})}; invoke(t290732, NM(2149), SITE(194996), t290733, uint32_t(5)); }); });
}
} else {
{
if (equal(e_117874, TX(3201))) {
(void)({ const Value t290734 = q3_117881; ({ const Value t290735[] = {p_117879, t_117880, TX(2557), Value(4.4), made(SHAPE(1164), {TX(1300), Value(1.0)})}; invoke(t290734, NM(2149), SITE(194997), t290735, uint32_t(5)); }); });
}
(void)({ const Value t290736[] = {p_117879, G.BERTS_6358, Value(6.0), Value((-1.0)), listed({listed({Value(1.14), TX(14919), ({ Obj* t290737 = object(2); t290737->put(NM(153), t_117880); copyInto(t290737, (truthy(({ const Value t290738 = q3_117881; ({ const Value t290739[] = {TX(14919), t_117880}; invoke(t290738, NM(2467), SITE(194998), t290739, uint32_t(2)); }); })) ? made(SHAPE(623), {TX(1368)}) : Value(0.0))); Value{t290737}; })}), listed({Value(0.8), TX(2556), ({ Obj* t290740 = object(2); t290740->put(NM(153), t_117880); copyInto(t290740, (truthy(({ const Value t290741 = q3_117881; ({ const Value t290742[] = {TX(2556), t_117880}; invoke(t290741, NM(2467), SITE(194999), t290742, uint32_t(2)); }); })) ? made(SHAPE(623), {TX(1368)}) : Value(0.0))); Value{t290740}; })})}), made(SHAPE(624), {Value(1.0)})}; call(G.inside11_6346, undefined, t290736, uint32_t(6)); });
}
}
}
(void)({ const Value t290743 = q3_117881; ({ const Value t290744[] = {p_117879, t_117880, TX(2555), Value(2.95), made(SHAPE(623), {TX(1113)})}; invoke(t290743, NM(2149), SITE(195000), t290744, uint32_t(5)); }); });
(void)({ const Value t290745 = q3_117881; ({ const Value t290746[] = {p_117879, t_117880, TX(3197), Value(3.75), made(SHAPE(1442), {Value((-1.0)), TX(69)})}; invoke(t290745, NM(2149), SITE(195001), t290746, uint32_t(5)); }); });
(void)({ const Value t290747 = q3_117881; ({ const Value t290748[] = {p_117879, t_117880, TX(14942), Value(0.55), made(SHAPE(623), {TX(1300)})}; invoke(t290747, NM(2149), SITE(195002), t290748, uint32_t(5)); }); });
return undefined;
}
// live 184218
Value w22356(const Call& c) { Globals& G = *now_; (void)c;     Value p_117896 = c[0]; Value t_117897 = c[1]; Value q2_117898 = c[2]; 
if (truthy(get(q2_117898, NM(1023), SITE(195012)))) {
(void)({ const Value t290776[] = {p_117896, get(q2_117898, NM(1023), SITE(195013)), Value(5.3), Value(1.0)}; call(G.auto_6277, undefined, t290776, uint32_t(4)); });
}
(void)({ const Value t290777 = p_117896; ({ const Value t290778[] = {Value(1.5), Value(0.0), Value(function(w22357, "", 1, {}, 2))}; invoke(t290777, NM(419), SITE(195014), t290778, uint32_t(3)); }); });
(void)({ const Value t290779 = q2_117898; ({ const Value t290780[] = {p_117896, t_117897, TX(2557), Value(1.52), made(SHAPE(3090), {Value(1.0), TX(1367), TX(977), Value(1.0)})}; invoke(t290779, NM(2149), SITE(195015), t290780, uint32_t(5)); }); });
return undefined;
}
// over 184253
Value w22361(const Call& c) { Globals& G = *now_; (void)c;     Value p_117911 = c[0]; Value t_117912 = c[1]; 
(void)({ const Value t290832 = p_117911; ({ const Value t290833[] = {Value(3.75), Value(3.2), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t290832, NM(240), SITE(195037), t290833, uint32_t(5)); }); });
(void)({ const Value t290834 = p_117911; ({ const Value t290835[] = {Value(6.4), Value(3.4), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.4 + (0.3 * num(({ const Value t290836[] = {Value((num(t_117912) * 2.0))}; call(G.sin11_6321, undefined, t290836, uint32_t(1)); })))))}; invoke(t290834, NM(240), SITE(195038), t290835, uint32_t(5)); }); });
return undefined;
}
// function 185720
Value w22642(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value b_118754 = c.fn->held_()[0];  const Value t293037 = listOf(c[0]); Value w_118755 = element(t293037, 0.0); Value t_118756 = element(t293037, 1.0); Value k_118757 = c[1]; 
return (truthy(w_118755) ? glue({TX(2834), (equal(({ Value t293046; t293046 = ({ const Value t293048 = ({ Value t293047 = get(b_118754, NM(204), SITE(196488)); element(t293047, (num(k_118757) - 1.0)); }); if (t293048.none()) goto L293045; element(t293048, 0.0); }); L293045: t293046; }), w_118755) ? TX(2) : glue({TX(14201), ({ const Value t293038 = self; ({ const Value t293039[] = {({ const Value t293044 = ({ const Value t293043 = ({ Value t293041; t293041 = ({ const Value t293042 = element(G.RIVALS_5516, w_118755); if (t293042.none()) goto L293040; get(t293042, NM(146), SITE(196486)); }); L293040: t293041; }); truthy(t293043) ? t293043 : element(G.PEOPLE2_5427, w_118755); }); truthy(t293044) ? t293044 : w_118755; })}; invoke(t293038, NM(203), SITE(196487), t293039, uint32_t(1)); }); }), TX(6749)})), ({ const Value t293049 = self; ({ const Value t293050[] = {t_118756}; invoke(t293049, NM(203), SITE(196489), t293050, uint32_t(1)); }); }), TX(2776)}) : glue({TX(18656), ({ const Value t293051 = self; ({ const Value t293052[] = {t_118756}; invoke(t293051, NM(203), SITE(196490), t293052, uint32_t(1)); }); }), TX(2776)}));
}
// function 185755
Value w22656(const Call& c) { (void)c;     Value q2_118811 = c[0]; 
return Value((!looseEqual(get(q2_118811, NM(154), SITE(196697)), null) && !truthy(get(q2_118811, NM(590), SITE(196698)))));
}
// host3 186059
Value w22701(const Call& c) { Globals& G = *now_; (void)c;     Value p_119021 = c[0]; Value a2_119022 = c[1]; Value q2_119023 = c[2]; Value o_119024 = c[3]; 
return ({ const Value t293638[] = {p_119021, a2_119022, TX(3600), ({ Obj* t293639 = object(2); copyInto(t293639, ({ const Value t293641 = ({ Value t293640 = G.HOST2_6425; element(t293640, get(q2_119023, NM(79), SITE(196860))); }); truthy(t293641) ? t293641 : get(G.HOST2_6425, NM(753), SITE(196861)); })); copyInto(t293639, o_119024); Value{t293639}; })}; call(G.man2_6273, undefined, t293638, uint32_t(4)); });
}
// last 186188
Value w22731(const Call& c) { Globals& G = *now_; (void)c;     Value q2_119107 = c[0]; 
Value W9_119108 = ({ const Value t293797[] = {q2_119107, Value(9.2)}; call(G.fit4_6449, undefined, t293797, uint32_t(2)); }); double c2_119109 = (0.9 + (num(({ const Value t293798[] = {get(q2_119107, NM(1023), SITE(196927))}; call(G.long3_6275, undefined, t293798, uint32_t(1)); })) / 2.0)); Value e_119110 = add(Value(0.9), ({ const Value t293799[] = {get(q2_119107, NM(1023), SITE(196928))}; call(G.long3_6275, undefined, t293799, uint32_t(1)); }));
return ({ const Value t293800[] = {q2_119107, W9_119108, made(SHAPE(3148), {Value(7.0), listed({listed({Value(0.6), TX(4669), Value((-16.0)), Value(0.2), Value(0.6)}), listed({Value(2.6), TX(4673), Value((-7.0)), Value(0.7)})}), Value(function(w22732, "live", 2, {q2_119107, W9_119108, e_119110, Value(c2_119109)}, 2))})}; call(G.base10_6452, undefined, t293800, uint32_t(3)); });
}
// function 186378
Value w22765(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119197 = c[0]; 
(void)({ const Value t294010 = p2_119197; ({ const Value t294011[] = {Value((-0.3)), Value(0.0), Value(0.6), Value(0.32), TX(7346), G.INK23_6401, Value(0.014), Value(0.03)}; invoke(t294010, NM(158), SITE(197016), t294011, uint32_t(8)); }); });
(void)({ const Value t294012 = p2_119197; ({ const Value t294013[] = {Value((-0.3)), Value(0.2), Value(0.6), Value(0.03), TX(18844), Value(0.0)}; invoke(t294012, NM(158), SITE(197017), t294013, uint32_t(6)); }); });
(void)({ const Value t294014 = p2_119197; ({ const Value t294015[] = {Value((-0.08)), Value(0.32), Value(0.16), Value(0.04), TX(1747), G.INK23_6401, Value(0.008)}; invoke(t294014, NM(158), SITE(197018), t294015, uint32_t(7)); }); });
return undefined;
}
// bake 186442
Value w22777(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_119222 = get(self, NM(469), SITE(197066)); Value W9_119223 = get(E2_119222, NM(4), SITE(197067)); const Value t294099 = listOf(({ const Value t294097 = self; ({ const Value t294098[] = {Value(G.HIGH13_6406), Value(0.0)}; invoke(t294097, NM(2750), SITE(197068), t294098, uint32_t(2)); }); })); Value b_119224 = element(t294099, 0.0); Value l_119225 = element(t294099, 1.0); double M7_119226 = ({ const double t294100 = (num(get(get(self, NM(160), SITE(197069)), NM(29), SITE(197070))) / num(W9_119223)); set(self, NM(1379), Value(t294100), SITE(197071)); t294100; });
(void)({ const double t294102 = Jround(({ Value t294101 = get(get(self, NM(160), SITE(197072)), NM(42), SITE(197073)); (num(t294101) - (num(get(E2_119222, NM(488), SITE(197074))) * M7_119226)); })); set(self, NM(257), Value(t294102), SITE(197075)); t294102; });
double h4_119227 = ({ double t294103 = (num(get(get(self, NM(160), SITE(197076)), NM(42), SITE(197077))) / M7_119226); (t294103 - num(get(E2_119222, NM(488), SITE(197078)))); });
(void)({ const Value t294107 = ({ const Value t294104[] = {({ const Value t294105 = b_119224; ({ const Value t294106[] = {TX(20)}; invoke(t294105, NM(43), SITE(197079), t294106, uint32_t(1)); }); }), Value(M7_119226)}; construct(G.Pen10_6399, t294104, uint32_t(2)); }); ({ const Value t294108[] = {Value(0.0), get(self, NM(257), SITE(197080)), Value(function(w22778, "", 1, {E2_119222, W9_119223, Value(h4_119227)}, 2))}; invoke(t294107, NM(54), SITE(197081), t294108, uint32_t(3)); }); });
Value y_119228 = ({ const Value t294109 = l_119225; ({ const Value t294110[] = {TX(20)}; invoke(t294109, NM(43), SITE(197082), t294110, uint32_t(1)); }); });
(void)({ const Value t294111 = glue({TX(1892), get(E2_119222, NM(1206), SITE(197083)), TX(22)}); set(y_119228, NM(27), t294111, SITE(197084)); t294111; });
(void)({ const Value t294112 = y_119228; ({ const Value t294113[] = {Value(0.0), Value(0.0), get(l_119225, NM(29), SITE(197085)), get(l_119225, NM(42), SITE(197086))}; invoke(t294112, NM(46), SITE(197087), t294113, uint32_t(4)); }); });
(void)({ const Value t294114 = TX(642); set(y_119228, NM(238), t294114, SITE(197088)); t294114; });
for (Walk t294115(({ const Value t294117 = get(E2_119222, NM(288), SITE(197089)); truthy(t294117) ? t294117 : Value(array()); })); t294115.next();) { const Value t294116 = listOf(t294115.now()); Value a2_119230 = element(t294116, 0.0); Value b2_119231 = element(t294116, 1.0); Value r_119232 = element(t294116, 2.0); Value q2_119233 = element(t294116, 3.0); Value c2_119234 = element(t294116, 4.0); Value al_119235 = element(t294116, 5.0);
(void)({ double t294119 = (num(a2_119230) * M7_119226); double t294120 = ({ Value t294118 = get(self, NM(257), SITE(197090)); (num(t294118) - (num(b2_119231) * M7_119226)); }); double t294121 = (num(r_119232) * M7_119226); f1914(y_119228, Value(t294119), Value(t294120), Value(t294121), Value((num(q2_119233) * M7_119226)), c2_119234, al_119235); });
}
return undefined;
}
// function 186982
Value w22862(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119378 = c[0]; 
return Value((less(get(get(c2_119378, NM(1422), SITE(197953)), NM(12), SITE(197954)), Value(40.0), 1) && equal(get(({ Value t294876 = G.CARS6_5463; element(t294876, get(c2_119378, NM(141), SITE(197955))); }), NM(57), SITE(197956)), TX(2649))));
}
// home 187052
Value w22902(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_119465 = c[0]; 
Value s2_119466 = get(self, NM(78), SITE(198156)); Value now4_119467 = f5785(s2_119466); Value car3_119468 = get(now4_119467, NM(1099), SITE(198157)); Value q2_119469 = get(self, NM(4356), SITE(198158)); Value out10_119470 = listed({(truthy(({ const Value t295101 = q2_119469; !truthy(t295101) ? t295101 : Value(({ Value t295100 = get(q2_119469, NM(2079), SITE(198162)); equal(t295100, get(s2_119466, NM(2079), SITE(198163))); })); })) ? ({ const Value t295098 = self; ({ const Value t295099[] = {get(q2_119469, NM(214), SITE(198159)), get(q2_119469, NM(2199), SITE(198160)), listed({TX(3316)})}; invoke(t295098, NM(1041), SITE(198161), t295099, uint32_t(3)); }); }) : TX(2)), ({ const Value t295102 = self; invoke(t295102, NM(2271), SITE(198164), nullptr, uint32_t(0)); })});
Value fresh5_119471 = ({ const Value t295103 = get(now4_119467, NM(2348), SITE(198165)); !truthy(t295103) ? t295103 : Value(!truthy(get(get(now4_119467, NM(2348), SITE(198166)), NM(2121), SITE(198167)))); });
for (Walk t295104(get(now4_119467, NM(2349), SITE(198168))); t295104.next();) { Value g_119474 = t295104.now();
if ((equal(get(g_119474, NM(57), SITE(198169)), TX(1224)) && !truthy(fresh5_119471))) {
(void)({ const Value t295105 = out10_119470; ({ const Value t295106[] = {Value((less(lengthOf(get(g_119474, NM(39), SITE(198170)), SITE(198171)), Value(230.0), 1) ? 1.0 : 2.0)), Value(0.0), glue({TX(18955), ({ const Value t295107 = self; ({ const Value t295108[] = {g_119474}; invoke(t295107, NM(4367), SITE(198172), t295108, uint32_t(1)); }); }), TX(18934), ({ const Value t295109[] = {get(g_119474, NM(82), SITE(198173))}; call(G.h3_6465, undefined, t295109, uint32_t(1)); }), TX(18956), ({ const Value t295110[] = {get(g_119474, NM(39), SITE(198174))}; call(G.h3_6465, undefined, t295110, uint32_t(1)); }), TX(18957), ({ const Value t295113 = ({ const Value t295111 = get(g_119474, NM(2127), SITE(198175)); ({ const Value t295112[] = {Value(function(w22903, "", 1, {self}, 2))}; invoke(t295111, NM(16), SITE(198176), t295112, uint32_t(1)); }); }); ({ const Value t295114[] = {TX(2)}; invoke(t295113, NM(17), SITE(198177), t295114, uint32_t(1)); }); }), TX(18900)})}; invoke(t295105, NM(344), SITE(198178), t295106, uint32_t(3)); }); });
}
}
if (truthy(get(now4_119467, NM(2348), SITE(198179)))) {
if (truthy(fresh5_119471)) { (void)({ const Value t295115 = out10_119470; ({ Arr* t295116 = array(4); t295116->push(Value(1.0)); t295116->push(Value(0.0)); t295116->push(({ const Value t295117 = get(self, NM(2196), SITE(198180)); ({ const Value t295118[] = {get(now4_119467, NM(2348), SITE(198181))}; invoke(t295117, NM(1794), SITE(198182), t295118, uint32_t(1)); }); })); spread(t295116, ({ const Value t295121 = ({ const Value t295119 = get(now4_119467, NM(2349), SITE(198183)); ({ const Value t295120[] = {Value(function(w22904, "", 1, {}, 2))}; invoke(t295119, NM(53), SITE(198184), t295120, uint32_t(1)); }); }); ({ const Value t295122[] = {Value(function(w22905, "", 1, {now4_119467}, 2))}; invoke(t295121, NM(16), SITE(198185), t295122, uint32_t(1)); }); })); const Value t295116r = invoke(t295115, NM(344), SITE(198186), t295116->a, uint32_t(t295116->n)); keep(t295116); t295116r; }); });
 } else { (void)({ const Value t295123 = out10_119470; ({ const Value t295124[] = {({ const Value t295125 = get(self, NM(2196), SITE(198187)); ({ const Value t295126[] = {get(now4_119467, NM(2348), SITE(198188))}; invoke(t295125, NM(1794), SITE(198189), t295126, uint32_t(1)); }); })}; invoke(t295123, NM(2), SITE(198190), t295124, uint32_t(1)); }); });
 }
}
if (truthy(car3_119468)) {
(void)({ const Value t295127 = out10_119470; ({ const Value t295128[] = {glue({TX(18958), (truthy(get(car3_119468, NM(2126), SITE(198192))) ? TX(18959) : glue({TX(18960), get(car3_119468, NM(50), SITE(198191)), TX(18961)})), TX(18962), ({ const Value t295129[] = {(truthy(get(car3_119468, NM(2126), SITE(198195))) ? ({ const Value t295130[] = {get(car3_119468, NM(141), SITE(198193))}; call(G.carName_5469, undefined, t295130, uint32_t(1)); }) : ({ const Value t295131[] = {get(car3_119468, NM(141), SITE(198194))}; call(G.ours2_5472, undefined, t295131, uint32_t(1)); }))}; call(G.h3_6465, undefined, t295129, uint32_t(1)); }), TX(6749), ({ const Value t295132[] = {made(SHAPE(1169), {get(car3_119468, NM(141), SITE(198196)), ({ const Value t295133[] = {car3_119468}; call(G.coatOf2_5542, undefined, t295133, uint32_t(1)); })})}; call(G.pic3_6458, undefined, t295132, uint32_t(1)); }), TX(17590), ({ const Value t295134[] = {get(now4_119467, NM(559), SITE(198197))}; call(G.h3_6465, undefined, t295134, uint32_t(1)); }), (truthy(({ const Value t295140 = ({ const Value t295138 = get(car3_119468, NM(2126), SITE(198199)); truthy(t295138) ? t295138 : Value(looseEqual(get(car3_119468, NM(2145), SITE(198200)), null)); }); truthy(t295140) ? t295140 : Value(!truthy(({ const Value t295139[] = {get(car3_119468, NM(141), SITE(198201))}; call(G.roadable_5539, undefined, t295139, uint32_t(1)); }))); })) ? TX(2) : glue({TX(235), ({ const Value t295135[] = {get(({ Value t295137 = G.FEEL2_5583; element(t295137, ({ const Value t295136[] = {car3_119468}; call(G.feelAt_5584, undefined, t295136, uint32_t(1)); })); }), NM(65), SITE(198198))}; call(G.h3_6465, undefined, t295135, uint32_t(1)); }), TX(2852)})), TX(53), ({ const Value t295141[] = {({ const Value t295142[] = {s2_119466, car3_119468}; call(G.asLeft_5715, undefined, t295142, uint32_t(2)); })}; call(G.bars6_6471, undefined, t295141, uint32_t(1)); }), TX(5108)})}; invoke(t295127, NM(2), SITE(198202), t295128, uint32_t(1)); }); });
} else {
(void)({ const Value t295143 = out10_119470; ({ const Value t295144[] = {({ const Value t295145 = self; ({ const Value t295146[] = {TX(241), Value(object())}; invoke(t295145, NM(4345), SITE(198203), t295146, uint32_t(2)); }); }), glue({TX(18963), (truthy(lengthOf(get(s2_119466, NM(1503), SITE(198204)), SITE(198205))) ? TX(18964) : TX(18965)), TX(18966)})}; invoke(t295143, NM(2), SITE(198206), t295144, uint32_t(2)); }); });
}
if (less(lengthOf(get(s2_119466, NM(1503), SITE(198207)), SITE(198208)), Value(1.0), 1)) {
(void)({ const Value t295147 = out10_119470; ({ const Value t295148[] = {glue({TX(18967), ({ const Value t295153 = ({ const Value t295151 = ({ const Value t295149 = get(s2_119466, NM(1503), SITE(198209)); ({ const Value t295150[] = {Value(function(w22906, "", 1, {car3_119468}, 2))}; invoke(t295149, NM(53), SITE(198210), t295150, uint32_t(1)); }); }); ({ const Value t295152[] = {Value(function(w22907, "", 1, {}, 2))}; invoke(t295151, NM(16), SITE(198211), t295152, uint32_t(1)); }); }); ({ const Value t295154[] = {TX(2)}; invoke(t295153, NM(17), SITE(198212), t295154, uint32_t(1)); }); }), TX(2821)})}; invoke(t295147, NM(2), SITE(198213), t295148, uint32_t(1)); }); });
}
for (Walk t295155(get(now4_119467, NM(2349), SITE(198214))); t295155.next();) { Value g_119480 = t295155.now();
if (!equal(get(g_119480, NM(57), SITE(198215)), TX(1224))) {
(void)({ const Value t295156 = out10_119470; ({ const Value t295157[] = {({ const Value t295158 = self; ({ const Value t295159[] = {TX(4208), get(g_119480, NM(82), SITE(198216)), TX(2), TX(16279), Value(function(w22908, "", 0, {g_119480, self}, 2))}; invoke(t295158, NM(4368), SITE(198217), t295159, uint32_t(5)); }); })}; invoke(t295156, NM(2), SITE(198218), t295157, uint32_t(1)); }); });
}
}
if (truthy(get(now4_119467, NM(111), SITE(198219)))) {
(void)({ const Value t295160 = out10_119470; ({ const Value t295161[] = {({ const Value t295162 = get(self, NM(456), SITE(198220)); ({ const Value t295163[] = {get(now4_119467, NM(111), SITE(198221))}; invoke(t295162, NM(1794), SITE(198222), t295163, uint32_t(1)); }); })}; invoke(t295160, NM(2), SITE(198223), t295161, uint32_t(1)); }); });
}
for (Walk t295164(get(now4_119467, NM(2350), SITE(198224))); t295164.next();) { Value d_119482 = t295164.now();
{
Value x_119483 = get(d_119482, NM(2179), SITE(198225));
if (truthy(get(d_119482, NM(1033), SITE(198226)))) {
continue;
}
Value rows5_119484 = (truthy(x_119483) ? listed({({ Obj* t295165 = object(2); copyInto(t295165, x_119483); t295165->put(NM(2128), glue({get(d_119482, NM(65), SITE(198227)), TX(2919), get(x_119483, NM(2128), SITE(198228))})); Value{t295165}; })}) : Value(array()));
(void)({ const Value t295166 = out10_119470; ({ const Value t295167[] = {glue({TX(18661), ({ const Value t295170 = ({ const Value t295168 = rows5_119484; ({ const Value t295169[] = {Value(function(w22910, "", 1, {self}, 2))}; invoke(t295168, NM(16), SITE(198229), t295169, uint32_t(1)); }); }); ({ const Value t295171[] = {TX(2)}; invoke(t295170, NM(17), SITE(198230), t295171, uint32_t(1)); }); }), (truthy(lengthOf(get(d_119482, NM(1720), SITE(198248)), SITE(198249))) ? ({ Value t295179 = (truthy(({ Value t295176 = get(self, NM(1958), SITE(198234)); element(t295176, get(d_119482, NM(65), SITE(198235))); })) ? ({ const Value t295174 = ({ const Value t295172 = get(d_119482, NM(1720), SITE(198231)); ({ const Value t295173[] = {Value(function(w22911, "", 1, {self}, 2))}; invoke(t295172, NM(16), SITE(198232), t295173, uint32_t(1)); }); }); ({ const Value t295175[] = {TX(2)}; invoke(t295174, NM(17), SITE(198233), t295175, uint32_t(1)); }); }) : TX(2)); add(t295179, glue({TX(18947), get(d_119482, NM(65), SITE(198236)), TX(18968), (truthy(x_119483) ? (truthy(({ Value t295177 = get(self, NM(1958), SITE(198240)); element(t295177, get(d_119482, NM(65), SITE(198241))); })) ? TX(18969) : glue({lengthOf(get(d_119482, NM(1720), SITE(198237)), SITE(198238)), TX(18970), get(d_119482, NM(65), SITE(198239))})) : glue({get(d_119482, NM(65), SITE(198242)), TX(2919), get(d_119482, NM(2255), SITE(198243))})), TX(18971), (truthy(({ Value t295178 = get(self, NM(1958), SITE(198244)); element(t295178, get(d_119482, NM(65), SITE(198245))); })) ? TX(5056) : TX(2936)), TX(18972)})); }) : (truthy(x_119483) ? TX(2) : glue({TX(18973), get(d_119482, NM(65), SITE(198246)), TX(2919), ({ const Value t295180[] = {get(d_119482, NM(2255), SITE(198247))}; call(G.h3_6465, undefined, t295180, uint32_t(1)); }), TX(2776)}))), TX(2821)})}; invoke(t295166, NM(2), SITE(198250), t295167, uint32_t(1)); }); });
}
}
if (truthy(lengthOf(get(now4_119467, NM(1252), SITE(198251)), SITE(198252)))) {
(void)({ const Value t295181 = out10_119470; ({ const Value t295182[] = {glue({TX(18661), ({ const Value t295185 = ({ const Value t295183 = get(now4_119467, NM(1252), SITE(198253)); ({ const Value t295184[] = {Value(function(w22912, "", 1, {self}, 2))}; invoke(t295183, NM(16), SITE(198254), t295184, uint32_t(1)); }); }); ({ const Value t295186[] = {TX(2)}; invoke(t295185, NM(17), SITE(198255), t295186, uint32_t(1)); }); }), TX(2821)})}; invoke(t295181, NM(2), SITE(198256), t295182, uint32_t(1)); }); });
}
for (Walk t295187(get(now4_119467, NM(2351), SITE(198257))); t295187.next();) { Value p_119488 = t295187.now();
(void)({ const Value t295188 = out10_119470; ({ const Value t295189[] = {glue({TX(18974), ({ const Value t295190[] = {get(p_119488, NM(1612), SITE(198258))}; call(G.h3_6465, undefined, t295190, uint32_t(1)); }), TX(18921), ({ const Value t295191[] = {get(p_119488, NM(39), SITE(198259))}; call(G.h3_6465, undefined, t295191, uint32_t(1)); }), TX(3001), get(p_119488, NM(586), SITE(198260)), TX(2905), get(p_119488, NM(1284), SITE(198261)), TX(16295), get(p_119488, NM(1042), SITE(198262)), TX(16736)})}; invoke(t295188, NM(2), SITE(198263), t295189, uint32_t(1)); }); });
}
if (truthy(get(now4_119467, NM(2287), SITE(198264)))) {
(void)({ const Value t295192 = out10_119470; ({ const Value t295193[] = {glue({TX(18666), ({ const Value t295194[] = {get(now4_119467, NM(2287), SITE(198265))}; call(G.h3_6465, undefined, t295194, uint32_t(1)); }), TX(2776)})}; invoke(t295192, NM(2), SITE(198266), t295193, uint32_t(1)); }); });
}
Value wide4_119472 = ({ const Value t295197 = ({ const Value t295195 = get(get(self, NM(350), SITE(198267)), NM(18), SITE(198268)); ({ const Value t295196[] = {TX(4800)}; invoke(t295195, NM(2520), SITE(198269), t295196, uint32_t(1)); }); }); !truthy(t295197) ? t295197 : Value(less(global(NM(10), SITE(198270)), Value(520.0), 2)); }); Value tiles3_119473 = glue({TX(18975), ({ const Value t295200 = ({ const Value t295198 = get(now4_119467, NM(2353), SITE(198271)); ({ const Value t295199[] = {Value(function(w22913, "", 1, {}, 2))}; invoke(t295198, NM(16), SITE(198272), t295199, uint32_t(1)); }); }); ({ const Value t295201[] = {TX(2)}; invoke(t295200, NM(17), SITE(198273), t295201, uint32_t(1)); }); }), TX(2821)});
if (!truthy(wide4_119472)) {
(void)({ const Value t295202 = out10_119470; ({ const Value t295203[] = {tiles3_119473}; invoke(t295202, NM(2), SITE(198274), t295203, uint32_t(1)); }); });
}
if (truthy(get(now4_119467, NM(2074), SITE(198275)))) {
(void)({ const Value t295204 = out10_119470; ({ const Value t295205[] = {({ const Value t295206 = get(self, NM(2196), SITE(198276)); ({ const Value t295207[] = {get(now4_119467, NM(2074), SITE(198277))}; invoke(t295206, NM(2074), SITE(198278), t295207, uint32_t(1)); }); })}; invoke(t295204, NM(2), SITE(198279), t295205, uint32_t(1)); }); });
}
if (truthy(({ const bool t295209 = !truthy(({ const Value t295208[] = {s2_119466, TX(3129)}; call(G.hint_7960, undefined, t295208, uint32_t(2)); })); !t295209 ? Value(t295209) : lengthOf(get(s2_119466, NM(2239), SITE(198280)), SITE(198281)); }))) {
(void)({ const Value t295210 = out10_119470; ({ const Value t295211[] = {glue({TX(18666), ({ const Value t295212[] = {get(({ const Value t295213 = get(s2_119466, NM(2239), SITE(198282)); ({ const Value t295214[] = {Value((-1.0))}; invoke(t295213, NM(54), SITE(198283), t295214, uint32_t(1)); }); }), NM(153), SITE(198284))}; call(G.h3_6465, undefined, t295212, uint32_t(1)); }), TX(2776)})}; invoke(t295210, NM(2), SITE(198285), t295211, uint32_t(1)); }); });
}
return made(SHAPE(3138), {glue({TX(18976), get(s2_119466, NM(2079), SITE(198286)), TX(2905), Value(G.WEEKS_5446)}), glue({TX(3876), get(s2_119466, NM(438), SITE(198287))}), ({ const Value t295215 = out10_119470; ({ const Value t295216[] = {TX(2)}; invoke(t295215, NM(17), SITE(198288), t295216, uint32_t(1)); }); }), ({ Value t295229 = ({ Value t295219 = (truthy(wide4_119472) ? tiles3_119473 : TX(2)); add(t295219, ({ const Value t295217 = self; ({ const Value t295218[] = {get(now4_119467, NM(2135), SITE(198289)), get(get(now4_119467, NM(2135), SITE(198290)), NM(93), SITE(198291))}; invoke(t295217, NM(2135), SITE(198292), t295218, uint32_t(2)); }); })); }); add(t295229, (truthy(get(now4_119467, NM(2352), SITE(198305))) ? glue({TX(18977), Value((num(({ const Value t295220 = get(self, NM(75), SITE(198293)); ({ const Value t295221[] = {get(now4_119467, NM(2352), SITE(198294))}; invoke(t295220, NM(2), SITE(198295), t295221, uint32_t(1)); }); })) - 1.0)), TX(5058), ({ const Value t295222[] = {get(get(now4_119467, NM(2352), SITE(198296)), NM(2128), SITE(198297))}; call(G.h3_6465, undefined, t295222, uint32_t(1)); }), (truthy(get(get(now4_119467, NM(2352), SITE(198303)), NM(93), SITE(198304))) ? glue({TX(2926), ({ const Value t295227 = ({ const Value t295225 = ({ const Value t295223 = get(get(now4_119467, NM(2352), SITE(198298)), NM(93), SITE(198299)); ({ const Value t295224[] = {TX(2006)}; invoke(t295223, NM(20), SITE(198300), t295224, uint32_t(1)); }); }); ({ const Value t295226[] = {Value(function(w22914, "", 1, {}, 2))}; invoke(t295225, NM(16), SITE(198301), t295226, uint32_t(1)); }); }); ({ const Value t295228[] = {TX(2)}; invoke(t295227, NM(17), SITE(198302), t295228, uint32_t(1)); }); }), TX(2927)}) : TX(2)), TX(5108)}) : TX(2))); })});
}
// under13 187450
Value w23032(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.S36_6506, NM(440), SITE(199070))) ? TX(2) : ({ const Value t296034 = ({ Value t296032; t296032 = get(({ const Value t296033 = G.place8_6509; if (t296033.none()) goto L296031; get(t296033, NM(392), SITE(199068)); }), NM(214), SITE(199069)); L296031: t296032; }); truthy(t296034) ? t296034 : TX(2); }));
}
// warmth 187994
Value w23074(const Call& c) { (void)c;     Value t_119798 = c[0]; 
return Value((({ Value t296411 = get(t_119798, NM(2578), SITE(199413)); less(t296411, ({ const Value t296410 = get(t_119798, NM(2579), SITE(199414)); !t296410.none() ? t296410 : Value(78.0); }), 0); }) ? (-1.0) : (({ Value t296409 = get(t_119798, NM(2578), SITE(199411)); less(t296409, ({ const Value t296408 = get(t_119798, NM(3725), SITE(199412)); !t296408.none() ? t296408 : Value(118.0); }), 1); }) ? 1.0 : 0.0)));
}
// function 188808
Value w23191(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t297035 = get(G.body2_6480, NM(18), SITE(200035)); ({ const Value t297036[] = {TX(5292)}; invoke(t297035, NM(2549), SITE(200036), t297036, uint32_t(1)); }); });
}
// rumbleAsk 189305
Value w23325(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t297725[] = {TX(19557), TX(19558), listed({listed({Value(0.0), TX(19282)}), listed({Value(2.0), TX(19559)}), listed({Value(1.0), TX(19405)}), listed({Value(3.0), TX(19560)})}), get(get(G.S36_6506, NM(2533), SITE(200655)), NM(3548), SITE(200656)), (truthy(get(G.pad2_6847, NM(132), SITE(200657))) ? TX(2) : call(G.RUMBLES_6758, undefined, nullptr, uint32_t(0)))}; call(G.ask_6733, undefined, t297725, uint32_t(5)); }), (truthy(({ const Value t297728 = get(G.pad2_6847, NM(132), SITE(200660)); !truthy(t297728) ? t297728 : get(get(G.S36_6506, NM(2533), SITE(200661)), NM(3548), SITE(200662)); })) ? glue({TX(19561), (truthy(({ const Value t297727 = get(G.rum_6846, NM(2280), SITE(200658)); truthy(t297727) ? t297727 : Value(equal(({ const Value t297726 = G.rum_6846; invoke(t297726, NM(866), SITE(200659), nullptr, uint32_t(0)); }), Value(false))); })) ? glue({TX(2926), call(G.RUMBLES_6758, undefined, nullptr, uint32_t(0)), TX(2927)}) : TX(2))}) : TX(2))});
}
// onHands 189307
Value w23327(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t297740[] = {TX(19568), TX(19569), listed({listed({Value(0.0), TX(19570)}), listed({Value(1.0), TX(19571)}), listed({Value(3.0), TX(19572)}), listed({Value(2.0), TX(19573)})}), get(get(G.S36_6506, NM(2533), SITE(200676)), NM(1052), SITE(200677)), ({ Value t297741 = listed({TX(2), TX(19574), TX(19575), TX(19576)}); element(t297741, get(get(G.S36_6506, NM(2533), SITE(200678)), NM(1052), SITE(200679))); })}; call(G.ask_6733, undefined, t297740, uint32_t(5)); }), (equal(get(get(G.S36_6506, NM(2533), SITE(200682)), NM(1052), SITE(200683)), Value(2.0)) ? ({ const Value t297742[] = {TX(19577), TX(19578), listed({TX(19579), TX(19580)}), get(get(G.S36_6506, NM(2533), SITE(200680)), NM(2534), SITE(200681)), TX(19581)}; call(G.ask_6733, undefined, t297742, uint32_t(5)); }) : TX(2)), ({ const Value t297743[] = {TX(19582), TX(2813), listed({TX(19583), TX(19405), TX(19584)}), get(get(G.S36_6506, NM(2533), SITE(200684)), NM(198), SITE(200685))}; call(G.ask_6733, undefined, t297743, uint32_t(4)); }), ({ const Value t297744[] = {TX(19585), TX(19586), listed({TX(19587), TX(19405), TX(19588)}), get(get(G.S36_6506, NM(2533), SITE(200686)), NM(326), SITE(200687)), TX(19589)}; call(G.ask_6733, undefined, t297744, uint32_t(5)); }), ({ const Value t297745[] = {TX(19590), TX(19591), listed({listed({Value(1.0), TX(19592)}), listed({Value(0.0), TX(19593)})}), get(get(G.S36_6506, NM(2533), SITE(200688)), NM(1555), SITE(200689)), TX(19594)}; call(G.ask_6733, undefined, t297745, uint32_t(5)); }), ({ const Value t297746[] = {TX(19595), TX(19596), listed({TX(19597), TX(19598)}), get(get(G.S36_6506, NM(2503), SITE(200690)), NM(975), SITE(200691)), element(({ const Value t297747 = G.RULES_4606; ({ const Value t297748[] = {Value(function(w23328, "", 1, {}, 2))}; invoke(t297747, NM(381), SITE(200692), t297748, uint32_t(1)); }); }), 4.0)}; call(G.ask_6733, undefined, t297746, uint32_t(5)); })});
}
// shift 190041
Value w23447(const Call& c) { Globals& G = *now_; (void)c;     Value v_120234 = c[0]; 
(void)({ const Value t298471 = v_120234; set(G.S36_6506, NM(2539), t298471, SITE(201284)); t298471; });
(void)({ const Value t298472 = G.store4_4979; ({ const Value t298473[] = {TX(5090), v_120234}; invoke(t298472, NM(200), SITE(201285), t298473, uint32_t(2)); }); });
(void)f6646();
(void)f6687();
return undefined;
}
// function 190063
Value w23468(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_120252 = c.fn->held_()[0];  Value c2_120253 = c[0]; 
return Value(({ Value t298522 = get(c2_120253, NM(79), SITE(201321)); equal(t298522, get(element(G.LANDS3_3659, n3_120252), NM(50), SITE(201322))); }));
}
// nextCourse 190190
Value w23480(const Call& c) { Globals& G = *now_; (void)c;     Value id_120272 = c[0]; 
Value i_120273 = ({ const Value t298576 = G.COURSES_5320; ({ const Value t298577[] = {Value(function(w23481, "", 1, {id_120272}, 2))}; invoke(t298576, NM(480), SITE(201383), t298577, uint32_t(1)); }); }); Value l_120274 = ({ const Value t298578 = G.COURSES_5320; ({ const Value t298579[] = {Value(function(w23482, "", 1, {i_120273}, 2))}; invoke(t298578, NM(53), SITE(201384), t298579, uint32_t(1)); }); });
return ({ const Value t298584 = element(l_120274, add(({ const Value t298580 = l_120274; ({ const Value t298581[] = {Value(function(w23483, "", 1, {id_120272}, 2))}; invoke(t298580, NM(480), SITE(201385), t298581, uint32_t(1)); }); }), Value(1.0))); truthy(t298584) ? t298584 : ({ const Value t298582 = G.COURSES_5320; ({ const Value t298583[] = {Value(function(w23484, "", 1, {i_120273}, 2))}; invoke(t298582, NM(381), SITE(201386), t298583, uint32_t(1)); }); }); });
}
// function 190365
Value w23536(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampUp_6633, undefined, nullptr, uint32_t(0));
}
void endOf15() {}
extern const Place PLACES15[] = {{(const void*)f2, "draw.js:31 speak"},
{(const void*)w90, "leafwork.js:17 function"},
{(const void*)f242, "germanydom.js:98 mast"},
{(const void*)w399, "road.js:168 function"},
{(const void*)f582, "bones.js:85 headMesh"},
{(const void*)w658, "carart.js:1297 function"},
{(const void*)f675, "carart.js:1348 drawCar"}, {(const void*)w675, "carart.js:1348 drawCar"},
{(const void*)w867, "figure.js:208 cig"},
{(const void*)w903, "figure.js:212 wrench"},
{(const void*)w959, "fauna.js:182 function"},
{(const void*)f961, "fauna.js:183 head6"},
{(const void*)w1128, "roadstop.js:38 disc"},
{(const void*)w1171, "restplace.js:43 function"},
{(const void*)w1183, "restplace.js:52 function"},
{(const void*)w1202, "restplace.js:84 function"},
{(const void*)g1443, "stationwild.js:28 function"}, {(const void*)w1443, "stationwild.js:28 function"},
{(const void*)w1504, "stationwild.js:55 function"},
{(const void*)g1611, "stationrest.js:66 function"}, {(const void*)w1611, "stationrest.js:66 function"},
{(const void*)w1744, "stationmoon.js:30 function"},
{(const void*)w1756, "stationmoon.js:31 function"},
{(const void*)f1913, "drift.js:13 here3"},
{(const void*)w1928, "shopwrecks.js:31 function"},
{(const void*)w1952, "roadcut.js:19 function"},
{(const void*)w1978, "groundwork.js:16 function"},
{(const void*)f2113, "light.js:125 mul"},
{(const void*)f2134, "lightview.js:36 dazzle"},
{(const void*)f2138, "fans.js:31 css12"},
{(const void*)f2142, "fans.js:32 limb5"},
{(const void*)f2144, "fans.js:32 poly2"},
{(const void*)f2480, "roadview.js:731 plate6"},
{(const void*)w2491, "roadview.js:761 function"},
{(const void*)w2526, "roadview.js:828 function"},
{(const void*)f2693, "alpsland.js:51 long4"},
{(const void*)w2702, "alpsland.js:81 function"},
{(const void*)w2838, "nevadaland.js:162 function"},
{(const void*)w2883, "nevadacity.js:133 function"},
{(const void*)f2923, "africahouses.js:36 plant3"},
{(const void*)f3169, "africaplaces.js:74 mudhouse"},
{(const void*)w3209, "floridaview.js:81 function"},
{(const void*)w3242, "floridaview.js:317 function"},
{(const void*)w3287, "floridaplaces.js:107 function"},
{(const void*)f3432, "mooncity.js:115 r"},
{(const void*)f3436, "mooncity.js:116 t"},
{(const void*)w3445, "mooncity.js:128 function"},
{(const void*)w3447, "mooncity.js:128 function"},
{(const void*)f3454, "mooncity.js:131 t"},
{(const void*)f3490, "mooncity.js:184 pools2"},
{(const void*)f3559, "moonsky.js:26 cometAt"},
{(const void*)w3597, "moonlockview.js:90 function"},
{(const void*)w3626, "moonrest.js:16 function"},
{(const void*)f3693, "japankit.js:128 at18"},
{(const void*)f3714, "japankit.js:170 high4"},
{(const void*)w3730, "japantokyo.js:15 function"},
{(const void*)w3756, "japantokyo.js:85 function"},
{(const void*)f3814, "japantokyo.js:176 up6"},
{(const void*)w3857, "japantowns.js:16 function"},
{(const void*)w3922, "japansights.js:90 function"},
{(const void*)w3957, "japanview.js:11 function"},
{(const void*)w4049, "bridges.js:10 function"},
{(const void*)f4082, "earth.js:26 parched"},
{(const void*)w4178, "roofs.js:89 function"},
{(const void*)f4255, "borewall.js:28 girth"},
{(const void*)w4364, "form3.js:39 function"},
{(const void*)w4403, "form3.js:113 function"},
{(const void*)f4484, "form3.js:177 deep4"},
{(const void*)w4505, "form3.js:206 function"},
{(const void*)f4546, "houses.js:47 ring7"},
{(const void*)f4598, "cast.js:52 box11"},
{(const void*)w4762, "skin.js:11 function"},
{(const void*)f4778, "skin.js:18 P15"},
{(const void*)f4823, "solid.js:17 outline3"},
{(const void*)w4883, "solid.js:69 function"},
{(const void*)w4891, "solid.js:72 face7"},
{(const void*)w4953, "solid.js:106 function"},
{(const void*)f4968, "solid.js:134 back6"}, {(const void*)w4968, "solid.js:134 back6"},
{(const void*)f4975, "solid.js:137 quad2"},
{(const void*)w4982, "solid.js:141 function"},
{(const void*)w5142, "rear.js:28 function"},
{(const void*)f5190, "scene.js:208 leg2"},
{(const void*)w5307, "board.js:67 function"},
{(const void*)f5330, "board.js:135 P15"},
{(const void*)f5339, "jpg.js:6 tree4"},
{(const void*)w5441, "builder.js:38 function"},
{(const void*)f5528, "careerroad.js:17 roadraces"},
{(const void*)w5657, "career.js:425 function"},
{(const void*)f5664, "career.js:465 sponsorOffers"}, {(const void*)w5664, "career.js:465 sponsorOffers"},
{(const void*)w5715, "career.js:731 function"},
{(const void*)f5731, "career.js:764 nextRun"},
{(const void*)f5736, "career.js:797 myPart"},
{(const void*)w5778, "career.js:902 function"},
{(const void*)f5815, "career.js:938 firstRace"},
{(const void*)w5910, "shopcar.js:54 function"},
{(const void*)f5931, "shopway.js:9 aim"},
{(const void*)f6017, "shopollie.js:127 idle2"}, {(const void*)w6017, "shopollie.js:127 idle2"},
{(const void*)w6066, "shopdrive.js:40 function"},
{(const void*)w6080, "shopdrive.js:48 function"},
{(const void*)w6110, "shophome.js:56 function"},
{(const void*)w6165, "shopshed.js:17 function"},
{(const void*)w6232, "shopshed.js:193 function"},
{(const void*)w6293, "shopshed.js:263 function"},
{(const void*)w6429, "shopacts.js:91 function"},
{(const void*)f6473, "shoplife.js:63 weeks3"},
{(const void*)w6518, "shopdeal.js:100 function"},
{(const void*)f6558, "shopbig.js:40 book"}, {(const void*)w6558, "shopbig.js:40 book"},
{(const void*)f6622, "careerfield.js:12 r"}, {(const void*)w6622, "careerfield.js:12 r"},
{(const void*)f6679, "main.js:341 setRule"}, {(const void*)w6679, "main.js:341 setRule"},
{(const void*)f6682, "main.js:346 look6"}, {(const void*)w6682, "main.js:346 look6"},
{(const void*)w6796, "draw.js:75 ink"},
{(const void*)w6817, "draw.js:124 function"},
{(const void*)w6858, "draw.js:219 function"},
{(const void*)w6938, "draw.js:349 constructor"},
{(const void*)f6973, "dials2.js:20 speedo"},
{(const void*)w7023, "dials2.js:157 function"},
{(const void*)w7049, "dials2.js:221 function"},
{(const void*)f7099, "dials2.js:348 T6"},
{(const void*)w7124, "dials2.js:400 function"},
{(const void*)w7146, "swaps.js:8 engineOf"},
{(const void*)w7237, "dials.js:148 crackle"},
{(const void*)w7378, "dials.js:422 live"},
{(const void*)w7450, "dials.js:582 wear"},
{(const void*)w7465, "clocks.js:7 rgb"},
{(const void*)w7497, "clocks.js:63 on"},
{(const void*)w7513, "clocks.js:153 on"},
{(const void*)w7548, "clocks.js:228 set"},
{(const void*)w7630, "report.js:37 function"},
{(const void*)w7642, "report.js:47 function"},
{(const void*)w7646, "beat.js:11 learn"},
{(const void*)w7731, "shelter.js:17 noon"},
{(const void*)w7995, "germanydom.js:42 function"},
{(const void*)w8026, "germanydom.js:101 day"},
{(const void*)f8198, "alpsview.js:85 foot8"}, {(const void*)w8198, "alpsview.js:85 foot8"},
{(const void*)w8202, "alpsview.js:86 function"},
{(const void*)w8710, "dusk.js:19 grown2"},
{(const void*)w8713, "dusk.js:20 skull"},
{(const void*)f8731, "dusk.js:37 f3"},
{(const void*)w8781, "carart.js:1321 function"},
{(const void*)w8783, "carart.js:1321 function"},
{(const void*)w8899, "roadhorn.js:56 function"},
{(const void*)w8979, "roadclose.js:16 tail"},
{(const void*)w9049, "roadroom.js:39 test"},
{(const void*)w9160, "roadpast.js:60 lets"},
{(const void*)w9199, "traffic.js:49 twin"},
{(const void*)w9292, "figure.js:34 bend"},
{(const void*)w9304, "figure.js:47 doze"},
{(const void*)w9316, "figure.js:59 guitar"},
{(const void*)w9402, "fauna.js:13 smooth"},
{(const void*)w9405, "fauna.js:18 still4"},
{(const void*)w9469, "roadside.js:35 shut"},
{(const void*)w9522, "roadyard.js:39 tight"},
{(const void*)w9565, "stationroom.js:26 function"},
{(const void*)w9585, "stationkinds.js:20 say2"},
{(const void*)g9732, "stationlocal.js:35 function"}, {(const void*)w9732, "stationlocal.js:35 function"},
{(const void*)w10113, "roadsky.js:31 constructor"},
{(const void*)w10229, "shopthings.js:1 plate"},
{(const void*)w10292, "roadage.js:90 function"},
{(const void*)w10402, "cloudpaint.js:174 function"},
{(const void*)w10613, "weatherview.js:5 frac2"},
{(const void*)w10678, "shopthings.js:5 ease5"},
{(const void*)w10692, "shopthings.js:29 o"},
{(const void*)w10695, "shopthings.js:32 d"},
{(const void*)w10715, "shopthings.js:60 creeper"},
{(const void*)w10729, "shopthings.js:95 function"},
{(const void*)w10746, "shopthings.js:114 function"},
{(const void*)w10770, "shopthings.js:133 function"},
{(const void*)w10803, "shopwrecks.js:71 warbird"},
{(const void*)w10917, "light.js:148 S6"},
{(const void*)w10934, "stills.js:10 alive"},
{(const void*)w11005, "sites.js:88 washing"},
{(const void*)w11065, "sites.js:162 up"},
{(const void*)w11089, "sites.js:225 function"},
{(const void*)w11113, "sites.js:306 hands"},
{(const void*)w11142, "roadview.js:94 function"},
{(const void*)w11148, "roadview.js:116 tan"},
{(const void*)w11156, "roadview.js:133 fir"},
{(const void*)w11157, "roadview.js:135 firBig"},
{(const void*)w11262, "alpssights.js:105 paddle"},
{(const void*)w11324, "alpsland.js:12 lake2"},
{(const void*)w11344, "alpsland.js:30 function"},
{(const void*)w11369, "alpsland.js:95 function"},
{(const void*)w11383, "alpsregions.js:14 species"},
{(const void*)f11492, "nevadaview.js:12 Y"}, {(const void*)w11492, "nevadaview.js:12 Y"},
{(const void*)f11567, "nevadaview.js:228 col"},
{(const void*)w11612, "nevadaview.js:278 locals"},
{(const void*)w11682, "nevadaland.js:31 tamarisk"},
{(const void*)w11686, "nevadaland.js:38 runs2"},
{(const void*)w11687, "nevadaland.js:73 over9"},
{(const void*)w11727, "nevadaregions.js:6 snowy5"},
{(const void*)w11733, "nevadaregions.js:12 species"},
{(const void*)w11757, "nevadacanyon.js:29 function"},
{(const void*)w11887, "nevadasights.js:130 function"},
{(const void*)w11915, "nevadasights.js:159 function"},
{(const void*)w11958, "nevadalittles.js:46 boulders"},
{(const void*)w11989, "nevadalittles.js:90 goldcar"},
{(const void*)f12167, "africaplants.js:9 h4"},
{(const void*)w12215, "africaplants.js:35 mopane"},
{(const void*)w12219, "africaplants.js:35 aloe"},
{(const void*)w12225, "africahouses.js:7 window2"},
{(const void*)w12227, "africahouses.js:10 spot"},
{(const void*)w12238, "africalittles.js:4 some"},
{(const void*)w12286, "africalittles.js:51 springboks"},
{(const void*)w12309, "africalittles.js:68 each"},
{(const void*)f12415, "africaview.js:71 q2"},
{(const void*)w12418, "africaview.js:73 function"},
{(const void*)w12436, "africaview.js:159 function"},
{(const void*)w12519, "africamarket.js:41 oranges"},
{(const void*)w12637, "asiaview.js:244 function"},
{(const void*)w12653, "asiaview.js:284 function"},
{(const void*)w12681, "asiaview.js:328 kmstone"},
{(const void*)w12692, "asiaview.js:345 ducks"},
{(const void*)w12823, "asiaplaces.js:231 teapickers"},
{(const void*)f12881, "africaplaces.js:134 w"},
{(const void*)w12887, "africaplaces.js:138 function"},
{(const void*)f12924, "africaplaces.js:180 teeth"},
{(const void*)w12989, "africa.js:29 sand2"},
{(const void*)w13010, "africa.js:86 species"},
{(const void*)f13036, "africa.js:193 to2"},
{(const void*)w13181, "floridaview.js:27 palmetto"},
{(const void*)w13203, "floridaview.js:114 function"},
{(const void*)w13263, "floridaview.js:209 speedway"},
{(const void*)w13397, "floridaplaces.js:154 newstower"},
{(const void*)w13588, "florida.js:35 species"},
{(const void*)w13633, "florida.js:153 function"},
{(const void*)w13716, "moonstamp.js:66 column"},
{(const void*)w13722, "moonstamp.js:72 tank"},
{(const void*)w13736, "moontown.js:13 css4"},
{(const void*)w13874, "mooncity.js:127 PX"},
{(const void*)w13882, "mooncity.js:134 spot3"},
{(const void*)w13924, "moonlockview.js:22 gauge"},
{(const void*)w13943, "moonlockview.js:73 quad"},
{(const void*)w13950, "moonlockview.js:118 height"},
{(const void*)f13964, "moonsights.js:9 r"},
{(const void*)w14098, "dream.js:6 N33"},
{(const void*)w14222, "japantokyo.js:33 function"},
{(const void*)w14231, "japantokyo.js:141 oldshop"},
{(const void*)w14516, "japancars.js:38 function"},
{(const void*)w14575, "japan.js:91 function"},
{(const void*)w14604, "track.js:54 beside"},
{(const void*)f14660, "stamps.js:57 plain_"},
{(const void*)w14671, "stamps.js:77 function"},
{(const void*)f14732, "roofs.js:43 at18"},
{(const void*)w14839, "portal.js:7 near10"},
{(const void*)w15002, "moon.js:96 function"},
{(const void*)f15072, "moon.js:152 at18"}, {(const void*)w15072, "moon.js:152 at18"},
{(const void*)f15173, "moon.js:222 u"},
{(const void*)w15195, "moon.js:244 v"},
{(const void*)w15592, "scene.js:306 function"},
{(const void*)w15638, "scene.js:369 function"},
{(const void*)w15643, "scene.js:375 function"},
{(const void*)w15868, "traffic.js:87 back"},
{(const void*)w16056, "traffic.js:435 function"},
{(const void*)w16098, "traffic.js:505 back"},
{(const void*)w16139, "traffic.js:585 strip2"},
{(const void*)w16162, "traffic.js:625 moonface"},
{(const void*)w16209, "traffic.js:672 first"},
{(const void*)w16218, "eight.js:12 function"},
{(const void*)w16229, "eight.js:34 rear"},
{(const void*)w16250, "eight.js:286 draw"},
{(const void*)w16252, "eight.js:324 front"},
{(const void*)w16355, "young.js:344 draw"},
{(const void*)w16423, "street.js:73 front"},
{(const void*)w16439, "street.js:230 front"},
{(const void*)w16479, "icons.js:4 hull5"},
{(const void*)w16487, "icons.js:13 on2"},
{(const void*)w16580, "cars3.js:106 rear"},
{(const void*)w16611, "cars3.js:396 draw"},
{(const void*)w16659, "cars2.js:410 front"},
{(const void*)w16680, "groupc.js:84 rear"},
{(const void*)w16854, "maker.js:25 car3"},
{(const void*)w17041, "others.js:52 r"},
{(const void*)w17116, "view.js:27 function"},
{(const void*)w17199, "view.js:174 shine_"},
{(const void*)w17281, "street.js:47 door"},
{(const void*)w17399, "glass.js:3 css7"},
{(const void*)w17471, "scene.js:150 sweep"},
{(const void*)w17480, "scene.js:178 hold"},
{(const void*)w17543, "scene.js:412 step"},
{(const void*)w17569, "scene.js:568 wreck"},
{(const void*)w17602, "scene.js:649 front"},
{(const void*)w17646, "crash.js:111 steam"},
{(const void*)w17744, "carbook.js:13 th"},
{(const void*)f17803, "garage.js:34 move3"},
{(const void*)w17930, "crowd.js:148 unhurt"},
{(const void*)w18139, "surroundlife.js:144 function"},
{(const void*)w18143, "surroundlife.js:148 function"},
{(const void*)w18158, "surroundlife.js:164 function"},
{(const void*)w18198, "surroundlife.js:200 function"},
{(const void*)w18216, "surroundlife.js:210 function"},
{(const void*)w18218, "surroundlife.js:210 function"},
{(const void*)w18247, "surround.js:47 function"},
{(const void*)w18265, "surround.js:65 function"},
{(const void*)w18358, "surround.js:161 function"},
{(const void*)w18844, "venue.js:109 function"},
{(const void*)f18858, "venue.js:123 lane3"},
{(const void*)w18939, "board.js:109 function"},
{(const void*)w19046, "reins.js:27 room"},
{(const void*)w19067, "tour.js:17 function"},
{(const void*)w19093, "tour.js:58 function"},
{(const void*)w19263, "hello.js:43 lay"},
{(const void*)w19266, "hello.js:44 close"},
{(const void*)w19299, "pad.js:27 find"},
{(const void*)w19304, "pad.js:31 function"},
{(const void*)w19376, "rivals.js:49 swims"},
{(const void*)w19377, "rivals.js:50 fresh3"},
{(const void*)w19468, "story.js:87 lines"},
{(const void*)w19469, "story.js:92 ask"},
{(const void*)w19530, "story.js:209 then"},
{(const void*)w19545, "story.js:235 act"},
{(const void*)w19601, "story.js:321 log"},
{(const void*)w19669, "story.js:435 only"},
{(const void*)w19706, "story.js:509 function"},
{(const void*)w19720, "roadwords.js:30 lines"},
{(const void*)w19868, "career.js:345 fuelBill"},
{(const void*)w19880, "career.js:407 function"},
{(const void*)w19885, "career.js:407 function"},
{(const void*)w19917, "career.js:486 text"},
{(const void*)w19937, "career.js:492 title"},
{(const void*)w20145, "career.js:894 dials"},
{(const void*)w20198, "career.js:986 function"},
{(const void*)w20200, "career.js:995 function"},
{(const void*)w20381, "careerrun.js:99 function"},
{(const void*)w20389, "careerrun.js:116 result"},
{(const void*)w20398, "careerrun.js:128 function"},
{(const void*)w20404, "shoprudy.js:1 LOW"},
{(const void*)w20557, "shopollie.js:1 rest"},
{(const void*)w20650, "shopollie.js:110 function"},
{(const void*)w20838, "shophome.js:31 function"},
{(const void*)w20849, "shophome.js:39 function"},
{(const void*)w20855, "shophome.js:77 function"},
{(const void*)w20969, "shopshed.js:48 function"},
{(const void*)w21075, "shopshed.js:211 fumes2"},
{(const void*)w21276, "shopvoice.js:70 hush"},
{(const void*)w21285, "shopsound.js:20 constructor"},
{(const void*)g21293, "shopsound.js:30 get"}, {(const void*)w21293, "shopsound.js:30 get"},
{(const void*)w21295, "shopsound.js:30 function"},
{(const void*)w21449, "shopview.js:24 put"},
{(const void*)w21450, "shopview.js:25 function"},
{(const void*)w21569, "shopfilm.js:28 sounds"},
{(const void*)w21583, "shopfilm.js:43 function"},
{(const void*)w21644, "firstplaces.js:93 function"},
{(const void*)w21738, "firstevening.js:94 prepare"},
{(const void*)w21762, "firstevening.js:148 function"},
{(const void*)w21805, "firstevening.js:186 function"},
{(const void*)w21850, "tin.js:84 line"},
{(const void*)w21918, "lastweek.js:91 function"},
{(const void*)w21936, "weekcard.js:35 block6"},
{(const void*)w21980, "weekcard.js:95 function"},
{(const void*)w22005, "weekcard.js:112 function"},
{(const void*)w22175, "storyart.js:33 lamppost"},
{(const void*)w22280, "storyart.js:109 function"},
{(const void*)w22351, "storyart.js:142 live"},
{(const void*)w22356, "storyart.js:143 live"},
{(const void*)w22361, "storyart.js:144 over"},
{(const void*)w22642, "roadpages.js:35 function"},
{(const void*)w22656, "roadpages.js:55 function"},
{(const void*)w22701, "roadcards.js:58 host3"},
{(const void*)w22731, "roadcards.js:80 last"},
{(const void*)w22765, "roadcards.js:103 function"},
{(const void*)w22777, "roadcards.js:114 bake"},
{(const void*)w22862, "careerview.js:146 function"},
{(const void*)w22902, "careerview.js:184 home"},
{(const void*)w23032, "main.js:39 under13"},
{(const void*)w23074, "main.js:162 warmth"},
{(const void*)w23191, "main.js:304 function"},
{(const void*)w23325, "main.js:426 rumbleAsk"},
{(const void*)w23327, "main.js:428 onHands"},
{(const void*)w23447, "main.js:536 shift"},
{(const void*)w23468, "main.js:540 function"},
{(const void*)w23480, "main.js:560 nextCourse"},
{(const void*)w23536, "main.js:588 function"},
{(const void*)endOf15, nullptr}};
extern const size_t PLACED15 = sizeof PLACES15 / sizeof(Place);
