#include "game.hpp"
// function 9692
Value w59(const Call& c) { (void)c;   const Value c2_7770 = c.fn->held_()[0];  const Value t621 = listOf(c[0]); Value x_7832 = element(t621, 0.0); Value y_7833 = element(t621, 1.0); Value i_7834 = c[1]; 
return (truthy(i_7834) ? ({ const Value t622 = c2_7770; ({ const Value t623[] = {x_7832, y_7833}; invoke(t622, NM(180), SITE(510), t623, uint32_t(2)); }); }) : ({ const Value t624 = c2_7770; ({ const Value t625[] = {x_7832, y_7833}; invoke(t624, NM(181), SITE(511), t625, uint32_t(2)); }); }));
}
// disc 10646
Value w138(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_8348 = c.fn->held_()[0]; const Value X_8359 = c.fn->held_()[1]; const Value Y_8360 = c.fn->held_()[2]; const double m3_8353 = num(c.fn->held_()[3]); const Value col_8364 = c.fn->held_()[4]; const bool edge5_8362 = truthy(c.fn->held_()[5]); const Value ink_8357 = c.fn->held_()[6]; const double w0_8361 = num(c.fn->held_()[7]); const Value x_8355 = c.fn->held_()[8]; Box* ox_8365 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_8354 = c.fn->held_()[10]; const double y_8356 = num(c.fn->held_()[11]); const Value mat5_8358 = c.fn->held_()[12];  Value a2_8397 = c[0]; Value b_8398 = c[1]; Value r_8399 = c[2]; Value q2_8400 = c[3]; Value t1298 = c[4]; if (t1298.undef()) t1298 = Value(true); Value s2_8401 = t1298; 
(void)({ const Value t1299 = c2_8348; invoke(t1299, NM(174), SITE(881), nullptr, uint32_t(0)); });
(void)({ const Value t1300 = c2_8348; ({ const Value t1301[] = {f129(a2_8397, x_8355, ox_8365, m3_8353, dir_8354), Value(f130(b_8398, y_8356, m3_8353)), Value(Jmax(0.6, (num(r_8399) * m3_8353))), Value(0.0), Value(G.TAU7_420)}; invoke(t1300, NM(190), SITE(882), t1301, uint32_t(5)); }); });
if (truthy(q2_8400)) {
{
(void)({ const Value t1302 = f131(q2_8400, mat5_8358); set(c2_8348, NM(25), t1302, SITE(883)); t1302; });
(void)({ const Value t1303 = c2_8348; invoke(t1303, NM(176), SITE(884), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t1304 = s2_8401; !truthy(t1304) ? t1304 : Value((edge5_8362 || !truthy(q2_8400))); }))) {
{
(void)({ const Value t1305 = ink_8357; set(c2_8348, NM(173), t1305, SITE(885)); t1305; });
(void)({ const double t1306 = w0_8361; set(c2_8348, NM(177), Value(t1306), SITE(886)); t1306; });
(void)({ const Value t1307 = c2_8348; invoke(t1307, NM(178), SITE(887), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// dimBox 10678
Value w142(const Call& c) { (void)c;   Box* P15_8366 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_8411 = c[0]; Value b_8412 = c[1]; Value w_8413 = c[2]; Value h4_8414 = c[3]; Value t1328 = c[4]; if (t1328.undef()) t1328 = Value(0.2); Value q2_8415 = t1328; 
(void)({ const Value t1329 = P15_8366->v; ({ const Value t1330[] = {listed({listed({a2_8411, b_8412}), listed({add(a2_8411, w_8413), b_8412}), listed({add(a2_8411, w_8413), add(b_8412, h4_8414)}), listed({a2_8411, add(b_8412, h4_8414)})}), q2_8415}; invoke(t1329, NM(265), SITE(900), t1330, uint32_t(2)); }); });
return undefined;
}
// lamps 10761
Value w152(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_8351 = c.fn->held_()[0]; const Value X_8359 = c.fn->held_()[1]; const Value Y_8360 = c.fn->held_()[2]; const Value c2_8348 = c.fn->held_()[3]; const Value css12_8349 = c.fn->held_()[4]; const Value x_8355 = c.fn->held_()[5]; Box* ox_8365 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_8353 = num(c.fn->held_()[7]); const Value dir_8354 = c.fn->held_()[8]; const double y_8356 = num(c.fn->held_()[9]);  Value n3_8495 = c[0]; Value at15_8496 = c[1]; Value t1453 = c[2]; if (t1453.undef()) t1453 = Value(1.5); Value r_8497 = t1453; Value t1454 = c[3]; if (t1454.undef()) t1454 = G.WARM4_422; Value q2_8498 = t1454; Value t1455 = c[4]; if (t1455.undef()) t1455 = Value(0.4); Value p_8499 = t1455; 
Value v_8500 = ({ const Value t1456 = L3_8351; ({ const Value t1457[] = {p_8499, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1456, NM(126), SITE(957), t1457, uint32_t(4)); }); }); Value l_8501 = Value(array());
{ double k_8502 = 0.0;
for (; less(Value(k_8502), n3_8495, 0); (k_8502 = (k_8502 + 1.0))) {
{
const Value t1460 = listOf(({ const Value t1459[] = {Value(k_8502)}; call(at15_8496, undefined, t1459, uint32_t(1)); })); Value a2_8503 = element(t1460, 0.0); Value b_8504 = element(t1460, 1.0); Value al_8505 = element(t1460, 2.0); double e_8506 = Jround((num(({ const Value t1461[] = {Value((num(v_8500) * num(al_8505)))}; call(G.clamp4_224, undefined, t1461, uint32_t(1)); })) * 20.0));
if (truthy(e_8506)) {
(void)({ const Value t1465 = ({ const Value t1463 = l_8501; const Value t1464 = Value(e_8506); Value t1462 = element(t1463, t1464); if (!truthy(t1462)) { t1462 = Value(array()); put(t1463, t1464, t1462); } t1462; }); ({ const Value t1466[] = {Value(({ Value t1467 = f129(a2_8503, x_8355, ox_8365, m3_8353, dir_8354); (num(t1467) - (num(r_8497) / 2.0)); })), Value(({ double t1468 = f130(b_8504, y_8356, m3_8353); (t1468 - (num(r_8497) / 2.0)); }))}; invoke(t1465, NM(2), SITE(958), t1466, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1469 = l_8501; ({ const Value t1470[] = {Value(function(w153, "", 2, {c2_8348, r_8497, css12_8349, q2_8498}, 2))}; invoke(t1469, NM(21), SITE(959), t1470, uint32_t(1)); }); });
return undefined;
}
// plain11 19978
Value f325(Value x2_10065, double m3_9971, Value X_9969, Value E2_9977, Value H6_9975, Value G17_9976) { Globals& G = *now_; 
double a2_10066 = 0.0; double b_10067 = m3_9971;
while ((({ double t4999 = b_10067; (t4999 - a2_10066); }) > 1.0)) {
{
double q2_10073 = double(i32(({ double t5000 = a2_10066; (t5000 + b_10067); })) >> (u32(1.0) & 31));
if (less(element(X_9969, q2_10073), x2_10065, 2)) {
(void)(a2_10066 = q2_10073);
} else {
(void)(b_10067 = q2_10073);
}
}
}
double i_10068 = (truthy(({ const Value t5004 = element(E2_9977, a2_10066); !truthy(t5004) ? t5004 : Value(less(x2_10065, ({ Value t5003 = element(X_9969, a2_10066); add(t5003, element(E2_9977, a2_10066)); }), 0)); })) ? a2_10066 : (truthy(({ const Value t5002 = element(E2_9977, b_10067); !truthy(t5002) ? t5002 : Value(less(x2_10065, Value(({ Value t5001 = element(X_9969, b_10067); (num(t5001) - num(element(E2_9977, b_10067))); })), 1)); })) ? b_10067 : (-1.0)));
if ((i_10068 < 0.0)) {
return listed({({ Value t5006 = element(H6_9975, a2_10066); add(t5006, Value(({ Value t5005 = element(G17_9976, a2_10066); (num(t5005) * (num(x2_10065) - num(element(X_9969, a2_10066)))); }))); }), element(G17_9976, a2_10066), Value(0.0)});
}
Value e_10069 = element(E2_9977, i_10068); Value t_10070 = ({ const Value t5007[] = {Value(({ Value t5008 = add(Value((num(x2_10065) - num(element(X_9969, i_10068)))), e_10069); (num(t5008) / (2.0 * num(e_10069))); }))}; call(G.clamp4_224, undefined, t5007, uint32_t(1)); }); Value g0_10071 = element(G17_9976, (i_10068 - 1.0)); double dg_10072 = (num(element(G17_9976, i_10068)) - num(g0_10071));
return listed({Value(({ double t5013 = ({ double t5010 = ({ Value t5009 = element(H6_9975, i_10068); (num(t5009) - (num(g0_10071) * num(e_10069))); }); (t5010 + (((num(g0_10071) * 2.0) * num(e_10069)) * num(t_10070))); }); (t5013 + ({ double t5012 = ((dg_10072 * 2.0) * num(e_10069)); (t5012 * num(({ const Value t5011[] = {t_10070}; call(G.area2_758, undefined, t5011, uint32_t(1)); }))); })); })), add(g0_10071, Value((dg_10072 * num(({ const Value t5014[] = {t_10070}; call(G.S2_226, undefined, t5014, uint32_t(1)); }))))), Value(({ double t5016 = ({ double t5015 = ((dg_10072 * 6.0) * num(t_10070)); (t5015 * (1.0 - num(t_10070))); }); (t5016 / (2.0 * num(e_10069))); }))});
}
// high4 19990
Value f326(Value x2_10074, Value humps_9980, double m3_9971, Value X_9969, Value E2_9977, Value H6_9975, Value G17_9976) { Globals& G = *now_; 
Value q2_10075 = f325(x2_10074, m3_9971, X_9969, E2_9977, H6_9975, G17_9976);
for (Walk t5017(humps_9980); t5017.next();) { const Value t5018 = listOf(t5017.now()); Value c0_10076 = element(t5018, 0.0); Value half5_10077 = element(t5018, 1.0); Value H7_10078 = element(t5018, 2.0);
{
double u_10079 = ((num(x2_10074) - num(c0_10076)) / num(half5_10077));
if ((std::fabs(u_10079) < 1.0)) {
{
double w_10080 = (G.PI2_759 / num(half5_10077));
(void)({ const Value t5019 = q2_10075; const Value t5020 = Value(0.0); const Value t5021 = element(t5019, t5020); const Value t5022 = add(t5021, Value(((num(H7_10078) * (1.0 + std::cos((G.PI2_759 * u_10079)))) / 2.0))); put(t5019, t5020, t5022); t5022; });
(void)({ const Value t5023 = q2_10075; const Value t5024 = Value(1.0); const Value t5025 = element(t5023, t5024); const double t5026 = (num(t5025) - (({ double t5027 = (num(H7_10078) * w_10080); (t5027 * std::sin((G.PI2_759 * u_10079))); }) / 2.0)); put(t5023, t5024, Value(t5026)); t5026; });
(void)({ const Value t5028 = q2_10075; const Value t5029 = Value(2.0); const Value t5030 = element(t5028, t5029); const double t5031 = (num(t5030) - (({ double t5032 = ((num(H7_10078) * w_10080) * w_10080); (t5032 * std::cos((G.PI2_759 * u_10079))); }) / 2.0)); put(t5028, t5029, Value(t5031)); t5031; });
}
}
}
}
return q2_10075;
}
Value w326(const Call& c) { (void)c; const Value humps_9980 = c.fn->held_()[0]; const double m3_9971 = num(c.fn->held_()[1]); const Value X_9969 = c.fn->held_()[2]; const Value E2_9977 = c.fn->held_()[3]; const Value H6_9975 = c.fn->held_()[4]; const Value G17_9976 = c.fn->held_()[5]; return Value(f326(c[0], humps_9980, m3_9971, X_9969, E2_9977, H6_9975, G17_9976)); }
// function 20073
Value w336(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_9951 = c.fn->held_()[0]; Box* REG_9886 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_10140 = c[0]; Value q2_10141 = c[1]; 
return add(a2_10140, Value((truthy(({ const bool t5075 = ({ Value t5074 = get(q2_10141, NM(135), SITE(3199)); less(t5074, get(c2_9951, NM(135), SITE(3200)), 0); }); !t5075 ? Value(t5075) : f374(q2_10141, TX(56), REG_9886); })) ? Jmax(1.0, Jround((({ double t5073 = ({ Value t5071 = get(q2_10141, NM(186), SITE(3198)); (num(t5071) / G.KM_761); }); (t5073 / num(({ const Value t5072 = f374(q2_10141, TX(40), REG_9886); truthy(t5072) ? t5072 : Value(9.0); }))); }) + 0.15))) : 0.0)));
}
// function 20183
Value w360(const Call& c) { (void)c;   const double y_10211 = num(c.fn->held_()[0]);  Value t_10214 = c[0]; 
return Value((less(Value((y_10211 + 300.0)), element(t_10214, 0.0), 1) && less(Value((y_10211 - 300.0)), element(t_10214, 1.0), 0)));
}
// function 19843
Value w383(const Call& c) { (void)c;     Value a2_10302 = c[0]; Value b_10303 = c[1]; 
return add(a2_10302, b_10303);
}
// glasses 20882
Value f476(Value c2_10724, Value q2_10725, Value T5_10726, Value o_10727) { Globals& G = *now_; 
if (!truthy(({ const Value t5889[] = {q2_10725}; call(G.glazed_834, undefined, t5889, uint32_t(1)); }))) {
return undefined;
}
const Value t5891 = listOf(({ const Value t5890 = get(q2_10725, NM(272), SITE(3845)); truthy(t5890) ? t5890 : listed({Value(0.0), Value(0.0)}); })); Value x_10728 = element(t5891, 0.0); Value y_10729 = element(t5891, 1.0); const Value t5893 = listOf(({ const Value t5892 = get(q2_10725, NM(563), SITE(3846)); truthy(t5892) ? t5892 : listed({Value(0.0), Value(0.0)}); })); Value a2_10730 = element(t5893, 0.0); Value b_10731 = element(t5893, 1.0); bool old3_10732 = less(get(q2_10725, NM(444), SITE(3847)), Value(2.2), 1); Value e_10733 = ({ const Value t5894[] = {Value(0.3), Value(((num(get(q2_10725, NM(561), SITE(3848))) - num(x_10728)) + 0.01))}; call(G.min_817, undefined, t5894, uint32_t(2)); });
(void)({ const Value t5895 = c2_10724; invoke(t5895, NM(31), SITE(3849), nullptr, uint32_t(0)); });
(void)({ const Value t5896 = c2_10724; ({ const Value t5897[] = {get(q2_10725, NM(121), SITE(3850))}; invoke(t5896, NM(305), SITE(3851), t5897, uint32_t(1)); }); });
if (truthy(get(q2_10725, NM(272), SITE(3852)))) {
{
(void)({ const Value t5899 = ({ const Value t5898[] = {TX(249)}; call(T5_10726, undefined, t5898, uint32_t(1)); }); set(c2_10724, NM(25), t5899, SITE(3853)); t5899; });
(void)({ const Value t5900 = c2_10724; invoke(t5900, NM(174), SITE(3854), nullptr, uint32_t(0)); });
(void)({ const Value t5901 = c2_10724; ({ const Value t5902[] = {add(x_10728, e_10733), add(y_10729, Value(0.1))}; invoke(t5901, NM(181), SITE(3855), t5902, uint32_t(2)); }); });
(void)({ const Value t5903 = c2_10724; ({ const Value t5904[] = {Value((num(x_10728) - (old3_10732 ? 0.1 : 0.27))), add(y_10729, Value(0.085))}; invoke(t5903, NM(180), SITE(3856), t5904, uint32_t(2)); }); });
(void)({ const Value t5905 = c2_10724; ({ const Value t5906[] = {Value((num(x_10728) - (old3_10732 ? 0.1 : 0.16))), Value((num(y_10729) - 0.09))}; invoke(t5905, NM(180), SITE(3857), t5906, uint32_t(2)); }); });
(void)({ const Value t5907 = c2_10724; ({ const Value t5908[] = {add(x_10728, e_10733), Value((num(y_10729) - 0.1))}; invoke(t5907, NM(180), SITE(3858), t5908, uint32_t(2)); }); });
(void)({ const Value t5909 = c2_10724; invoke(t5909, NM(176), SITE(3859), nullptr, uint32_t(0)); });
(void)({ const Value t5911 = (truthy(get(o_10727, NM(262), SITE(3860))) ? TX(250) : ({ const Value t5910[] = {TX(251)}; call(T5_10726, undefined, t5910, uint32_t(1)); })); set(c2_10724, NM(25), t5911, SITE(3861)); t5911; });
(void)({ const Value t5912 = c2_10724; invoke(t5912, NM(174), SITE(3862), nullptr, uint32_t(0)); });
(void)({ const Value t5913 = c2_10724; ({ const Value t5914[] = {add(x_10728, e_10733), add(y_10729, Value(0.075))}; invoke(t5913, NM(181), SITE(3863), t5914, uint32_t(2)); }); });
(void)({ const Value t5915 = c2_10724; ({ const Value t5916[] = {Value((num(x_10728) - (old3_10732 ? 0.07 : 0.2))), add(y_10729, Value(0.06))}; invoke(t5915, NM(180), SITE(3864), t5916, uint32_t(2)); }); });
(void)({ const Value t5917 = c2_10724; ({ const Value t5918[] = {Value((num(x_10728) - (old3_10732 ? 0.07 : 0.13))), Value((num(y_10729) - 0.062))}; invoke(t5917, NM(180), SITE(3865), t5918, uint32_t(2)); }); });
(void)({ const Value t5919 = c2_10724; ({ const Value t5920[] = {add(x_10728, e_10733), Value((num(y_10729) - 0.075))}; invoke(t5919, NM(180), SITE(3866), t5920, uint32_t(2)); }); });
(void)({ const Value t5921 = c2_10724; invoke(t5921, NM(176), SITE(3867), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_10725, NM(563), SITE(3868)))) {
{
(void)({ const Value t5923 = ({ const Value t5922[] = {(truthy(get(o_10727, NM(564), SITE(3869))) ? TX(252) : TX(253))}; call(T5_10726, undefined, t5922, uint32_t(1)); }); set(c2_10724, NM(25), t5923, SITE(3870)); t5923; });
(void)({ const Value t5924 = c2_10724; ({ const Value t5925[] = {Value((num(a2_10730) - 0.1)), Value((num(b_10731) - 0.14)), Value((0.1 + (old3_10732 ? 0.07 : 0.15))), Value(0.28)}; invoke(t5924, NM(44), SITE(3871), t5925, uint32_t(4)); }); });
(void)({ const Value t5927 = ({ const Value t5926[] = {TX(254)}; call(T5_10726, undefined, t5926, uint32_t(1)); }); set(c2_10724, NM(25), t5927, SITE(3872)); t5927; });
(void)({ const Value t5928 = c2_10724; ({ const Value t5929[] = {Value((num(a2_10730) - 0.1)), add(b_10731, Value(0.06)), Value((0.1 + (old3_10732 ? 0.07 : 0.15))), Value(0.06)}; invoke(t5928, NM(44), SITE(3873), t5929, uint32_t(4)); }); });
}
}
(void)({ const Value t5930 = c2_10724; invoke(t5930, NM(38), SITE(3874), nullptr, uint32_t(0)); });
return undefined;
}
// function 21021
Value w481(const Call& c) { Globals& G = *now_; (void)c;   const double id_10761 = num(c.fn->held_()[0]); const Value c2_10754 = c.fn->held_()[1]; const Value T5_10758 = c.fn->held_()[2]; const Value look7_10760 = c.fn->held_()[3]; const Value o_10755 = c.fn->held_()[4];  Value p_10768 = c[0]; Value i_10769 = c[1]; 
if (less(({ const Value t6088[] = {Value(id_10761), Value(56.0), i_10769}; call(G.hash_228, undefined, t6088, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ Value t6089 = element(p_10768, 0.0); Value t6090 = element(p_10768, 1.0); Value t6091 = add(Value((id_10761 * 7.0)), i_10769); f478(c2_10754, T5_10758, t6089, t6090, t6091, look7_10760, made(SHAPE(84), {get(o_10755, NM(571), SITE(3977))})); });
}
return undefined;
}
// dot3 21481
Value f501(Value x_10923, Value y_10924, Value col_10925, double sx_10926, double sy_10927, Value c2_10870, double px3_10894) { 
(void)({ const Value t6481 = col_10925; set(c2_10870, NM(25), t6481, SITE(4343)); t6481; });
(void)({ const Value t6482 = c2_10870; ({ const Value t6483[] = {Value((num(x_10923) - ((sx_10926 * px3_10894) / 2.0))), Value((num(y_10924) - ((sy_10927 * px3_10894) / 2.0))), Value((sx_10926 * px3_10894)), Value((sy_10927 * px3_10894))}; invoke(t6482, NM(44), SITE(4344), t6483, uint32_t(4)); }); });
return undefined;
}
// officer 21778
Value f512(Value c2_11042, Value X_11043, Value win3_11044, double w_11045, Value line8_11046, Value tone3_11047, Value look7_11048, Value time_11049) { Globals& G = *now_; 
bool us_11050 = ((equal(look7_11048, TX(305)) || equal(look7_11048, TX(317))) || equal(look7_11048, TX(315))); Value vest_11051 = ((us_11050 || equal(look7_11048, TX(308))) ? TX(335) : (equal(look7_11048, TX(312)) ? TX(336) : TX(337))); double nod_11052 = (0.02 * std::sin((num(time_11049) * 1.3))); double top3_11053 = 1.46;
(void)({ const Value t6763 = line8_11046; set(c2_11042, NM(173), t6763, SITE(4593)); t6763; });
(void)({ const double t6764 = w_11045; set(c2_11042, NM(177), Value(t6764), SITE(4594)); t6764; });

(void)f513(listed({listed({add(X_11043, Value(0.12)), Value((-0.06))}), listed({add(X_11043, Value(0.1)), Value(0.42)}), listed({add(X_11043, Value(0.06)), Value(0.84)})}), 0.13, TX(338), c2_11042, line8_11046, w_11045, tone3_11047);
(void)f513(listed({listed({Value((num(X_11043) - 0.1)), Value((-0.06))}), listed({Value((num(X_11043) - 0.06)), Value(0.42)}), listed({X_11043, Value(0.84)})}), 0.13, TX(338), c2_11042, line8_11046, w_11045, tone3_11047);
(void)({ const Value t6765 = c2_11042; invoke(t6765, NM(174), SITE(4595), nullptr, uint32_t(0)); });
(void)({ const Value t6766 = c2_11042; ({ const Value t6767[] = {Value((num(X_11043) - 0.13)), Value(0.82)}; invoke(t6766, NM(181), SITE(4596), t6767, uint32_t(2)); }); });
(void)({ const Value t6768 = c2_11042; ({ const Value t6769[] = {add(X_11043, Value(0.16)), Value(0.82)}; invoke(t6768, NM(180), SITE(4597), t6769, uint32_t(2)); }); });
(void)({ const Value t6770 = c2_11042; ({ const Value t6771[] = {add(X_11043, Value(0.08)), Value(top3_11053)}; invoke(t6770, NM(180), SITE(4598), t6771, uint32_t(2)); }); });
(void)({ const Value t6772 = c2_11042; ({ const Value t6773[] = {Value((num(X_11043) - 0.16)), Value((top3_11053 - 0.02))}; invoke(t6772, NM(180), SITE(4599), t6773, uint32_t(2)); }); });
(void)({ const Value t6774 = c2_11042; invoke(t6774, NM(179), SITE(4600), nullptr, uint32_t(0)); });
(void)({ const Value t6776 = ({ const Value t6775[] = {vest_11051}; call(tone3_11047, undefined, t6775, uint32_t(1)); }); set(c2_11042, NM(25), t6776, SITE(4601)); t6776; });
(void)({ const Value t6777 = c2_11042; invoke(t6777, NM(176), SITE(4602), nullptr, uint32_t(0)); });
(void)({ const Value t6778 = line8_11046; set(c2_11042, NM(173), t6778, SITE(4603)); t6778; });
(void)({ const double t6779 = w_11045; set(c2_11042, NM(177), Value(t6779), SITE(4604)); t6779; });
(void)({ const Value t6780 = c2_11042; invoke(t6780, NM(178), SITE(4605), nullptr, uint32_t(0)); });
if (equal(vest_11051, TX(337))) {
{
(void)({ const Value t6782 = ({ const Value t6781[] = {TX(320)}; call(tone3_11047, undefined, t6781, uint32_t(1)); }); set(c2_11042, NM(25), t6782, SITE(4606)); t6782; });
(void)({ const Value t6783 = c2_11042; ({ const Value t6784[] = {Value((num(X_11043) - 0.14)), Value(1.06), Value(0.28), Value(0.05)}; invoke(t6783, NM(44), SITE(4607), t6784, uint32_t(4)); }); });
}
}
(void)f513(listed({listed({Value((num(X_11043) - 0.04)), Value((top3_11053 - 0.09))}), listed({Value((num(X_11043) - 0.2)), Value(1.14)}), listed({Value((num(X_11043) - 0.4)), Value((1.18 + nod_11052))})}), 0.08, vest_11051, c2_11042, line8_11046, w_11045, tone3_11047);
(void)({ const Value t6786 = ({ const Value t6785[] = {TX(320)}; call(tone3_11047, undefined, t6785, uint32_t(1)); }); set(c2_11042, NM(25), t6786, SITE(4608)); t6786; });
(void)({ const Value t6787 = c2_11042; ({ const Value t6788[] = {Value((num(X_11043) - 0.5)), Value((1.17 + nod_11052)), Value(0.15), Value(0.1)}; invoke(t6787, NM(44), SITE(4609), t6788, uint32_t(4)); }); });
double hx7_11055 = (num(X_11043) - 0.12); double hy2_11056 = ((top3_11053 + 0.15) + nod_11052);
(void)({ const Value t6789 = c2_11042; invoke(t6789, NM(174), SITE(4610), nullptr, uint32_t(0)); });
(void)({ const Value t6790 = c2_11042; ({ const Value t6791[] = {Value(hx7_11055), Value(hy2_11056), Value(0.115), Value(0.0), Value(G.TAU13_843)}; invoke(t6790, NM(190), SITE(4611), t6791, uint32_t(5)); }); });
(void)({ const Value t6793 = ({ const Value t6792[] = {TX(339)}; call(tone3_11047, undefined, t6792, uint32_t(1)); }); set(c2_11042, NM(25), t6793, SITE(4612)); t6793; });
(void)({ const Value t6794 = c2_11042; invoke(t6794, NM(176), SITE(4613), nullptr, uint32_t(0)); });
(void)({ const double t6795 = (w_11045 * 0.8); set(c2_11042, NM(177), Value(t6795), SITE(4614)); t6795; });
(void)({ const Value t6796 = c2_11042; invoke(t6796, NM(178), SITE(4615), nullptr, uint32_t(0)); });
(void)({ const Value t6797 = c2_11042; invoke(t6797, NM(174), SITE(4616), nullptr, uint32_t(0)); });
if (us_11050) {
{
(void)({ const Value t6798 = c2_11042; ({ const Value t6799[] = {Value((hx7_11055 - 0.24)), Value((hy2_11056 + 0.05)), Value(0.46), Value(0.035)}; invoke(t6798, NM(229), SITE(4617), t6799, uint32_t(4)); }); });
(void)({ const Value t6800 = c2_11042; ({ const Value t6801[] = {Value((hx7_11055 + 0.1)), Value((hy2_11056 + 0.08))}; invoke(t6800, NM(181), SITE(4618), t6801, uint32_t(2)); }); });
(void)({ const Value t6802 = c2_11042; ({ const Value t6803[] = {Value((hx7_11055 + 0.07)), Value((hy2_11056 + 0.2))}; invoke(t6802, NM(180), SITE(4619), t6803, uint32_t(2)); }); });
(void)({ const Value t6804 = c2_11042; ({ const Value t6805[] = {Value((hx7_11055 - 0.1)), Value((hy2_11056 + 0.2))}; invoke(t6804, NM(180), SITE(4620), t6805, uint32_t(2)); }); });
(void)({ const Value t6806 = c2_11042; ({ const Value t6807[] = {Value((hx7_11055 - 0.12)), Value((hy2_11056 + 0.08))}; invoke(t6806, NM(180), SITE(4621), t6807, uint32_t(2)); }); });
(void)({ const Value t6808 = c2_11042; invoke(t6808, NM(179), SITE(4622), nullptr, uint32_t(0)); });
(void)({ const Value t6810 = ({ const Value t6809[] = {TX(340)}; call(tone3_11047, undefined, t6809, uint32_t(1)); }); set(c2_11042, NM(25), t6810, SITE(4623)); t6810; });
}
} else {
{
(void)({ const Value t6811 = c2_11042; ({ const Value t6812[] = {Value((hx7_11055 - 0.19)), Value((hy2_11056 + 0.04))}; invoke(t6811, NM(181), SITE(4624), t6812, uint32_t(2)); }); });
(void)({ const Value t6813 = c2_11042; ({ const Value t6814[] = {Value((hx7_11055 + 0.12)), Value((hy2_11056 + 0.05))}; invoke(t6813, NM(180), SITE(4625), t6814, uint32_t(2)); }); });
(void)({ const Value t6815 = c2_11042; ({ const Value t6816[] = {Value((hx7_11055 + 0.14)), Value((hy2_11056 + 0.15))}; invoke(t6815, NM(180), SITE(4626), t6816, uint32_t(2)); }); });
(void)({ const Value t6817 = c2_11042; ({ const Value t6818[] = {Value((hx7_11055 - 0.13)), Value((hy2_11056 + 0.17))}; invoke(t6817, NM(180), SITE(4627), t6818, uint32_t(2)); }); });
(void)({ const Value t6819 = c2_11042; invoke(t6819, NM(179), SITE(4628), nullptr, uint32_t(0)); });
(void)({ const Value t6821 = ({ const Value t6820[] = {(equal(look7_11048, TX(297)) ? TX(306) : TX(341))}; call(tone3_11047, undefined, t6820, uint32_t(1)); }); set(c2_11042, NM(25), t6821, SITE(4629)); t6821; });
}
}
(void)({ const Value t6822 = c2_11042; invoke(t6822, NM(176), SITE(4630), nullptr, uint32_t(0)); });
(void)({ const Value t6823 = c2_11042; invoke(t6823, NM(178), SITE(4631), nullptr, uint32_t(0)); });
(void)({ win3_11044; undefined; });
return undefined;
}
// f3 23356
double f530(double s2_11171, Value q2_11164, Value p_11163) { 
return ({ Value t7061 = ({ Value t7058 = get(q2_11164, NM(8), SITE(4838)); add(t7058, Value(({ double t7057 = std::tan(num(get(q2_11164, NM(120), SITE(4839)))); (t7057 * (s2_11171 - num(get(q2_11164, NM(77), SITE(4840))))); }))); }); (num(t7061) - num(({ Value t7060 = get(p_11163, NM(8), SITE(4841)); add(t7060, Value(({ double t7059 = std::tan(num(get(p_11163, NM(120), SITE(4842)))); (t7059 * (s2_11171 - num(get(p_11163, NM(77), SITE(4843))))); }))); }))); });
}
// broom 26998
Value w608(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value area5_11575 = c.fn->held_()[3]; const Value line8_11573 = c.fn->held_()[4]; const Value c2_11569 = c.fn->held_()[5]; const Value w_11570 = c.fn->held_()[6];   
(void)({ Value t8341 = listed({listed({Value((num(x_11580) - 0.06)), add(y_11581, Value(0.5))}), listed({add(x_11580, Value(0.16)), Value(0.06)})}); f580(t8341, 0.03, ({ const Value t8340[] = {TX(411)}; call(tint4_11572, undefined, t8340, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
(void)({ const Value t8342[] = {listed({listed({add(x_11580, Value(0.1)), Value(0.12)}), listed({add(x_11580, Value(0.2)), Value(0.12)}), listed({add(x_11580, Value(0.3)), Value(0.0)}), listed({add(x_11580, Value(0.06)), Value(0.0)})}), ({ const Value t8343[] = {TX(412)}; call(tint4_11572, undefined, t8343, uint32_t(1)); })}; call(area5_11575, undefined, t8342, uint32_t(2)); });
return undefined;
}
// plug 27188
Value w659(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value line8_11573 = c.fn->held_()[3]; const Value c2_11569 = c.fn->held_()[4]; const Value w_11570 = c.fn->held_()[5];   
(void)({ Value t8569 = listed({listed({x_11580, Value((num(y_11581) - 0.02))}), listed({add(x_11580, Value(0.03)), add(y_11581, Value(0.07))})}); f580(t8569, 0.03, ({ const Value t8568[] = {TX(464)}; call(tint4_11572, undefined, t8568, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
(void)({ Value t8571 = listed({listed({add(x_11580, Value(0.03)), add(y_11581, Value(0.07))}), listed({add(x_11580, Value(0.04)), add(y_11581, Value(0.1))})}); f580(t8571, 0.02, ({ const Value t8570[] = {TX(85)}; call(tint4_11572, undefined, t8570, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
return undefined;
}
// drive2 30656
Value f780(Value q2_12651, Value U2_12652, Value ds_12653, Value v_12654, Value len2_12655, Value soft9_12656, Value tightest_12657) { Globals& G = *now_; if (missing(soft9_12656)) soft9_12656 = Value(2.5); if (missing(tightest_12657)) tightest_12657 = ({ const Value t12380[] = {len2_12655}; call(G.tight_1176, undefined, t12380, uint32_t(1)); }); 
double e_12658 = (G.BACK_1175 * num(len2_12655)); double ru_12659 = ({ Value t12382 = get(q2_12651, NM(878), SITE(8048)); (num(t12382) - (e_12658 * num(({ const Value t12381[] = {get(q2_12651, NM(632), SITE(8049))}; call(G.sin5_1155, undefined, t12381, uint32_t(1)); })))); }); double rs_12660 = ({ Value t12384 = get(q2_12651, NM(77), SITE(8050)); (num(t12384) - (e_12658 * num(({ const Value t12383[] = {get(q2_12651, NM(632), SITE(8051))}; call(G.cos5_1156, undefined, t12383, uint32_t(1)); })))); }); Value R4_12661 = (less(v_12654, Value(3.3), 0) ? tightest_12657 : ({ const Value t12385[] = {tightest_12657, Value(((num(v_12654) * num(v_12654)) / num(soft9_12656)))}; call(G.max5_1158, undefined, t12385, uint32_t(2)); })); double E2_12662 = (num(U2_12652) - ru_12659);
Value turn5_12663 = undefined;
if (less(ds_12653, Value(0.0), 1)) {
{
Value ahead3_12665 = ({ const Value t12386[] = {Value(({ double t12389 = (0.8 * num(len2_12655)); (t12389 * num(({ const Value t12387[] = {Value(1.0), Value((num(tightest_12657) / num(({ const Value t12388[] = {len2_12655}; call(G.tight_1176, undefined, t12388, uint32_t(1)); }))))}; call(G.min5_1157, undefined, t12387, uint32_t(2)); }))); })), Value((less(v_12654, Value(4.0), 1) ? (num(v_12654) * 1.1) : 0.0))}; call(G.max5_1158, undefined, t12386, uint32_t(2)); }); double a2_12666 = ({ double t12395 = std::atan2(E2_12662, num(({ const Value t12390[] = {({ const Value t12391[] = {Value(0.2), Value(({ double t12394 = (num(ahead3_12665) * num(ahead3_12665)); (t12394 - Jpow(num(({ const Value t12392[] = {({ const Value t12393[] = {Value(E2_12662)}; call(G.abs4_1154, undefined, t12393, uint32_t(1)); }), Value((0.9 * num(ahead3_12665)))}; call(G.min5_1157, undefined, t12392, uint32_t(2)); })), 2.0)); }))}; call(G.max5_1158, undefined, t12391, uint32_t(2)); })}; call(G.sqrt4_1160, undefined, t12390, uint32_t(1)); }))); (t12395 - num(get(q2_12651, NM(632), SITE(8052)))); });
(void)(turn5_12663 = ({ const Value t12396[] = {Value(((-num(ds_12653)) / num(R4_12661))), ({ const Value t12397[] = {Value((num(ds_12653) / num(R4_12661))), Value((({ double t12401 = (2.0 * num(({ const Value t12398[] = {Value(a2_12666)}; call(G.sin5_1155, undefined, t12398, uint32_t(1)); }))); (t12401 / num(({ const Value t12399[] = {ahead3_12665, ({ const Value t12400[] = {Value(E2_12662)}; call(G.abs4_1154, undefined, t12400, uint32_t(1)); })}; call(G.max5_1158, undefined, t12399, uint32_t(2)); }))); }) * num(ds_12653)))}; call(G.min5_1157, undefined, t12397, uint32_t(2)); })}; call(G.max5_1158, undefined, t12396, uint32_t(2)); }));
}
} else {
{
Value most_12667 = (less(({ const Value t12407[] = {Value(E2_12662)}; call(G.abs4_1154, undefined, t12407, uint32_t(1)); }), Value(0.02), 0) ? Value(0.0) : ({ const Value t12402[] = {Value(0.6), ({ const Value t12403[] = {({ const Value t12404[] = {Value(0.5), Value((1.0 - ({ Value t12406 = ({ const Value t12405[] = {Value(E2_12662)}; call(G.abs4_1154, undefined, t12405, uint32_t(1)); }); (num(t12406) / (num(R4_12661) * 1.3)); })))}; call(G.max5_1158, undefined, t12404, uint32_t(2)); })}; call(G.acos_1159, undefined, t12403, uint32_t(1)); })}; call(G.min5_1157, undefined, t12402, uint32_t(2)); })); double want_12668 = ((-num(({ const Value t12408[] = {Value(E2_12662)}; call(G.sign_1161, undefined, t12408, uint32_t(1)); }))) * num(most_12667));
(void)(turn5_12663 = ({ const Value t12409[] = {Value((num(ds_12653) / num(R4_12661))), ({ const Value t12410[] = {Value(((-num(ds_12653)) / num(R4_12661))), Value((want_12668 - num(get(q2_12651, NM(632), SITE(8053)))))}; call(G.min5_1157, undefined, t12410, uint32_t(2)); })}; call(G.max5_1158, undefined, t12409, uint32_t(2)); }));
}
}
(void)({ const Value t12411 = q2_12651; const Value t12413 = get(t12411, NM(632), SITE(8054)); const Value t12414 = add(t12413, turn5_12663); set(t12411, NM(632), t12414, SITE(8055)); t12414; });
bool done2_12664 = (less(({ const Value t12415[] = {Value(E2_12662)}; call(G.abs4_1154, undefined, t12415, uint32_t(1)); }), Value(0.03), 0) && less(({ const Value t12416[] = {get(q2_12651, NM(632), SITE(8056))}; call(G.abs4_1154, undefined, t12416, uint32_t(1)); }), Value(0.02), 0));
if (done2_12664) {
(void)({ const double t12417 = 0.0; set(q2_12651, NM(632), Value(t12417), SITE(8057)); t12417; });
}
(void)({ const double t12420 = (rs_12660 + ({ Value t12419 = add(ds_12653, Value(e_12658)); (num(t12419) * num(({ const Value t12418[] = {get(q2_12651, NM(632), SITE(8058))}; call(G.cos5_1156, undefined, t12418, uint32_t(1)); }))); })); set(q2_12651, NM(77), Value(t12420), SITE(8059)); t12420; });
(void)({ const Value t12423 = (done2_12664 ? U2_12652 : Value((ru_12659 + ({ Value t12422 = add(ds_12653, Value(e_12658)); (num(t12422) * num(({ const Value t12421[] = {get(q2_12651, NM(632), SITE(8060))}; call(G.sin5_1155, undefined, t12421, uint32_t(1)); }))); })))); set(q2_12651, NM(878), t12423, SITE(8061)); t12423; });
return q2_12651;
}
// function 33509
Value w972(const Call& c) { (void)c;   const Value S37_13644 = c.fn->held_()[0];   
return ({ const Value t15133 = get(S37_13644, NM(198), SITE(9735)); ({ const Value t15134[] = {Value(function(w973, "", 1, {}, 2))}; invoke(t15133, NM(319), SITE(9736), t15134, uint32_t(1)); }); });
}
// function 34053
Value w1073(const Call& c) { (void)c;   const Value S37_13841 = c.fn->held_()[0];  Value c2_13849 = c[0]; 
return Value(({ const double t16308 = (truthy(({ const Value t16306 = S37_13841; ({ const Value t16307[] = {Value(0.7)}; invoke(t16306, NM(236), SITE(10549), t16307, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_13849, NM(790), Value(t16308), SITE(10550)); t16308; }));
}
// function 34896
Value w1195(const Call& c) { (void)c;   const Value S37_14111 = c.fn->held_()[0];  Value r_14122 = c[0]; 
return ({ const Value t18220 = r_14122; ({ const Value t18221[] = {Value((num(element(get(S37_14111, NM(337), SITE(11822)), 0.0)) - 2.0)), get(r_14122, NM(133), SITE(11823)), made(SHAPE(207), {Value(3.6)})}; invoke(t18220, NM(945), SITE(11824), t18221, uint32_t(3)); }); });
}
// function 36124
Value w1336(const Call& c) { (void)c;   const Value b_14453 = c.fn->held_()[0];  Value a2_14459 = c[0]; Value i_14460 = c[1]; 
(void)({ Value t20716 = element(b_14453, i_14460); ({ const Value t20715 = ({ Value t20714 = get(a2_14459, NM(7), SITE(13484)); add(t20714, Value((num(get(a2_14459, NM(139), SITE(13485))) * 0.5))); }); set(t20716, NM(7), t20715, SITE(13486)); t20715; }); });
(void)({ Value t20718 = element(b_14453, i_14460); ({ const Value t20717 = get(a2_14459, NM(139), SITE(13487)); set(t20718, NM(139), t20717, SITE(13488)); t20717; }); });
return undefined;
}
// function 36166
static Sleeper g1343(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14473 = c[0]; 
Value T5_14474 = ({ const Value t20770 = get(S37_14473, NM(896), SITE(13530)); ({ const Value t20771[] = {S37_14473, get(S37_14473, NM(7), SITE(13531))}; invoke(t20770, NM(986), SITE(13532), t20771, uint32_t(2)); }); });
if (!truthy(T5_14474)) {
co_return undefined;
}
const Value t20773 = listOf(({ const Value t20772[] = {T5_14474}; call(G.seats_1295, undefined, t20772, uint32_t(1)); })); Value p_14475 = element(t20773, 0.0); Value q2_14476 = element(t20773, 1.0); Value a2_14477 = ({ const Value t20774 = S37_14473; ({ const Value t20775[] = {({ const Value t20776 = S37_14473; ({ const Value t20777[] = {TX(762), TX(715)}; invoke(t20776, NM(946), SITE(13533), t20777, uint32_t(2)); }); }), TX(12)}; invoke(t20774, NM(947), SITE(13534), t20775, uint32_t(2)); }); }); Value b_14478 = ({ const Value t20778 = S37_14473; ({ const Value t20779[] = {TX(943), TX(12)}; invoke(t20778, NM(947), SITE(13535), t20779, uint32_t(2)); }); });
(void)({ const Value t20780 = b_14478; const Value t20782 = get(t20780, NM(7), SITE(13536)); const double t20783 = (num(t20782) - 0.9); set(t20780, NM(7), Value(t20783), SITE(13537)); t20783; });
(void)(co_await Each{({ const Value t20784 = S37_14473; ({ const Value t20785[] = {({ const Value t20786 = a2_14477; ({ const Value t20787[] = {element(p_14475, 0.0), element(p_14475, 1.0)}; invoke(t20786, NM(945), SITE(13538), t20787, uint32_t(2)); }); }), ({ const Value t20788 = b_14478; ({ const Value t20789[] = {element(q2_14476, 0.0), element(q2_14476, 1.0)}; invoke(t20788, NM(945), SITE(13539), t20789, uint32_t(2)); }); })}; invoke(t20784, NM(285), SITE(13540), t20785, uint32_t(2)); }); })});
(void)({ const Value t20790 = element(p_14475, 2.0); set(a2_14477, NM(139), t20790, SITE(13541)); t20790; });
(void)({ const Value t20791 = element(q2_14476, 2.0); set(b_14478, NM(139), t20791, SITE(13542)); t20791; });
(void)({ const Value t20793 = ({ const Value t20792 = TX(799); set(a2_14477, NM(138), t20792, SITE(13543)); t20792; }); set(a2_14477, NM(476), t20793, SITE(13544)); t20793; });
(void)({ const Value t20794 = TX(798); set(a2_14477, NM(57), t20794, SITE(13545)); t20794; });
(void)({ const Value t20796 = ({ const Value t20795 = TX(921); set(b_14478, NM(138), t20795, SITE(13546)); t20795; }); set(b_14478, NM(476), t20796, SITE(13547)); t20796; });
Value off3_14479 = ({ const Value t20797 = S37_14473; ({ const Value t20798[] = {TX(798), a2_14477, Value((-19.0))}; invoke(t20797, NM(964), SITE(13548), t20798, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20799 = b_14478; ({ const Value t20800[] = {TX(1066), Value(8.0)}; invoke(t20799, NM(949), SITE(13549), t20800, uint32_t(2)); }); })});
Value c2_14480 = ({ const Value t20801 = S37_14473; ({ const Value t20802[] = {TX(727), TX(9)}; invoke(t20801, NM(947), SITE(13550), t20802, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20803 = c2_14480; ({ const Value t20804[] = {add(get(T5_14474, NM(7), SITE(13551)), Value(2.4)), Value(24.0)}; invoke(t20803, NM(945), SITE(13552), t20804, uint32_t(2)); }); })});
(void)({ const double t20805 = (-1.0); set(c2_14480, NM(139), Value(t20805), SITE(13553)); t20805; });
(void)(co_await Each{({ const Value t20806 = c2_14480; ({ const Value t20807[] = {TX(1030), Value(6.0)}; invoke(t20806, NM(949), SITE(13554), t20807, uint32_t(2)); }); })});
if (truthy(({ const Value t20808 = S37_14473; ({ const Value t20809[] = {Value(0.6)}; invoke(t20808, NM(236), SITE(13555), t20809, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20810 = c2_14480; ({ const Value t20811[] = {TX(1029), Value(9.0)}; invoke(t20810, NM(949), SITE(13556), t20811, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t20812 = c2_14480; ({ const Value t20813[] = {TX(861), Value(1.6)}; invoke(t20812, NM(949), SITE(13557), t20813, uint32_t(2)); }); })});
(void)({ const Value t20814 = S37_14473; ({ const Value t20815[] = {({ const Value t20816 = c2_14480; ({ const Value t20817[] = {Value(1.0)}; invoke(t20816, NM(951), SITE(13558), t20817, uint32_t(1)); }); })}; invoke(t20814, NM(332), SITE(13559), t20815, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20818 = b_14478; ({ const Value t20819[] = {TX(921), ({ const Value t20820 = S37_14473; ({ const Value t20821[] = {Value(12.0), Value(26.0)}; invoke(t20820, NM(140), SITE(13560), t20821, uint32_t(2)); }); })}; invoke(t20818, NM(949), SITE(13561), t20819, uint32_t(2)); }); })});
(void)call(off3_14479, undefined, nullptr, uint32_t(0));
(void)({ const Value t20822 = ({ 0.0; undefined; }); set(a2_14477, NM(57), t20822, SITE(13562)); t20822; });
(void)({ const double t20824 = ({ const double t20823 = 0.0; set(b_14478, NM(476), Value(t20823), SITE(13563)); t20823; }); set(a2_14477, NM(476), Value(t20824), SITE(13564)); t20824; });
(void)({ const Value t20825 = S37_14473; ({ const Value t20826[] = {TX(1021), Value((-24.0)), b_14478}; invoke(t20825, NM(930), SITE(13565), t20826, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20827 = S37_14473; ({ const Value t20828[] = {({ const Value t20829 = a2_14477; ({ const Value t20830[] = {TX(775), Value(2.0)}; invoke(t20829, NM(949), SITE(13566), t20830, uint32_t(2)); }); }), ({ const Value t20831 = b_14478; ({ const Value t20832[] = {TX(1030), Value(2.0)}; invoke(t20831, NM(949), SITE(13567), t20832, uint32_t(2)); }); })}; invoke(t20827, NM(285), SITE(13568), t20828, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20833 = S37_14473; ({ const Value t20834[] = {({ const Value t20835 = a2_14477; ({ const Value t20836[] = {Value((-1.0))}; invoke(t20835, NM(951), SITE(13569), t20836, uint32_t(1)); }); }), ({ const Value t20837 = b_14478; ({ const Value t20838[] = {Value((-1.0))}; invoke(t20837, NM(951), SITE(13570), t20838, uint32_t(1)); }); })}; invoke(t20833, NM(285), SITE(13571), t20834, uint32_t(2)); }); })});
co_return undefined;
}
Value w1343(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1343(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36482
static Sleeper g1374(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14587 = c[0]; 
Value o_14588 = ({ const Value t21441 = S37_14587; ({ const Value t21442[] = {({ const Value t21443 = S37_14587; ({ const Value t21444[] = {TX(762), TX(715), TX(765)}; invoke(t21443, NM(946), SITE(13971), t21444, uint32_t(3)); }); }), TX(12)}; invoke(t21441, NM(947), SITE(13972), t21442, uint32_t(2)); }); }); Value d_14589 = ({ const Value t21445 = S37_14587; ({ const Value t21446[] = {({ const Value t21447 = S37_14587; ({ const Value t21448[] = {TX(1012), TX(1189), TX(1322)}; invoke(t21447, NM(946), SITE(13973), t21448, uint32_t(3)); }); }), o_14588, made(SHAPE(210), {Value(false)})}; invoke(t21445, NM(948), SITE(13974), t21446, uint32_t(3)); }); }); Value b_14590 = ({ const Value t21449 = S37_14587; ({ const Value t21450[] = {TX(1001), Value(0.0), Value((num(get(S37_14587, NM(133), SITE(13975))) - 0.04)), made(SHAPE(216), {TX(1018)})}; invoke(t21449, NM(954), SITE(13976), t21450, uint32_t(4)); }); });
(void)({ const bool t21451 = true; set(b_14590, NM(979), Value(t21451), SITE(13977)); t21451; });
(void)(co_await Each{({ const Value t21452 = o_14588; ({ const Value t21453[] = {Value((num(get(S37_14587, NM(7), SITE(13978))) - 3.0)), get(S37_14587, NM(133), SITE(13979)), G.slow2_1301}; invoke(t21452, NM(945), SITE(13980), t21453, uint32_t(3)); }); })});
(void)({ const double t21454 = 1.0; set(o_14588, NM(139), Value(t21454), SITE(13981)); t21454; });
{ double i_14591 = 0.0;
for (; ({ double t21458 = i_14591; less(Value(t21458), ({ const Value t21456 = S37_14587; ({ const Value t21457[] = {Value(2.0), Value(3.0)}; invoke(t21456, NM(946), SITE(13982), t21457, uint32_t(2)); }); }), 0); }); (i_14591 = (i_14591 + 1.0))) {
{
(void)({ const Value t21459 = add(get(o_14588, NM(7), SITE(13983)), Value(0.3)); set(b_14590, NM(7), t21459, SITE(13984)); t21459; });
(void)({ const double t21460 = 1.1; set(b_14590, NM(665), Value(t21460), SITE(13985)); t21460; });
(void)({ const bool t21461 = false; set(b_14590, NM(979), Value(t21461), SITE(13986)); t21461; });
Value to_14592 = ({ Value t21464 = get(S37_14587, NM(7), SITE(13987)); add(t21464, ({ const Value t21462 = S37_14587; ({ const Value t21463[] = {Value(1.6), Value(3.2)}; invoke(t21462, NM(140), SITE(13988), t21463, uint32_t(2)); }); })); }); Value high4_14593 = ({ const Value t21465 = S37_14587; ({ const Value t21466[] = {Value(1.6), Value(2.6)}; invoke(t21465, NM(140), SITE(13989), t21466, uint32_t(2)); }); });
(void)({ const bool t21467 = true; set(d_14589, NM(950), Value(t21467), SITE(13990)); t21467; });
(void)(co_await Each{({ const Value t21468 = o_14588; ({ const Value t21469[] = {TX(991), Value(0.5)}; invoke(t21468, NM(949), SITE(13991), t21469, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21470 = S37_14587; ({ const Value t21471[] = {({ const Value t21472[] = {S37_14587, b_14590, to_14592, Value(0.0), high4_14593}; call(G.lob_6427, undefined, t21472, uint32_t(5)); }), ({ const Value t21473 = d_14589; ({ const Value t21474[] = {Value((num(to_14592) - 1.0)), Value((num(get(S37_14587, NM(133), SITE(13992))) - 0.1)), made(SHAPE(207), {Value(Jmax(1.2, ({ double t21476 = (num(to_14592) - num(get(d_14589, NM(7), SITE(13993)))); (t21476 / num(({ const Value t21475[] = {Value(1.1), Value(0.0), high4_14593}; call(G.flight_1304, undefined, t21475, uint32_t(3)); }))); })))})}; invoke(t21473, NM(945), SITE(13994), t21474, uint32_t(3)); }); })}; invoke(t21470, NM(285), SITE(13995), t21471, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21477 = d_14589; ({ const Value t21478[] = {Value((num(to_14592) - 0.3)), Value((num(get(S37_14587, NM(133), SITE(13996))) - 0.1))}; invoke(t21477, NM(945), SITE(13997), t21478, uint32_t(2)); }); })});
(void)({ const double t21479 = 0.9; set(d_14589, NM(790), Value(t21479), SITE(13998)); t21479; });
(void)(co_await Each{({ const Value t21480 = S37_14587; ({ const Value t21481[] = {Value(0.6)}; invoke(t21480, NM(881), SITE(13999), t21481, uint32_t(1)); }); })});
(void)({ const double t21482 = 0.0; set(d_14589, NM(790), Value(t21482), SITE(14000)); t21482; });
(void)({ const bool t21483 = true; set(b_14590, NM(979), Value(t21483), SITE(14001)); t21483; });
(void)(co_await Each{({ const Value t21484 = d_14589; ({ const Value t21485[] = {add(get(o_14588, NM(7), SITE(14002)), Value(0.7)), Value((num(get(S37_14587, NM(133), SITE(14003))) - 0.1)), made(SHAPE(207), {Value(2.4)})}; invoke(t21484, NM(945), SITE(14004), t21485, uint32_t(3)); }); })});
(void)({ const double t21486 = (-1.0); set(d_14589, NM(139), Value(t21486), SITE(14005)); t21486; });
(void)(co_await Each{({ const Value t21487 = o_14588; ({ const Value t21488[] = {TX(834), Value(1.6)}; invoke(t21487, NM(949), SITE(14006), t21488, uint32_t(2)); }); })});
}
} }
(void)({ const bool t21489 = true; set(b_14590, NM(955), Value(t21489), SITE(14007)); t21489; });
(void)({ const bool t21490 = false; set(d_14589, NM(950), Value(t21490), SITE(14008)); t21490; });
(void)(co_await Each{({ const Value t21491 = o_14588; ({ const Value t21492[] = {Value((-1.0)), G.slow2_1301}; invoke(t21491, NM(951), SITE(14009), t21492, uint32_t(2)); }); })});
co_return undefined;
}
Value w1374(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1374(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36656
static Sleeper g1386(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14632 = c[0]; 
Value l_14633 = ({ const Value t21803[] = {S37_14632, listed({TX(715), TX(943), TX(39), TX(762)}), ({ const Value t21804 = S37_14632; ({ const Value t21805[] = {Value(1.0), Value(2.0)}; invoke(t21804, NM(946), SITE(14202), t21805, uint32_t(2)); }); })}; call(G.group3_1303, undefined, t21803, uint32_t(3)); });
(void)(co_await Each{({ const Value t21806 = S37_14632; ({ Arr* t21807 = array(1); spread(t21807, ({ const Value t21808 = l_14633; ({ const Value t21809[] = {Value(function(w1387, "", 2, {}, 2))}; invoke(t21808, NM(16), SITE(14203), t21809, uint32_t(1)); }); })); const Value t21807r = invoke(t21806, NM(285), SITE(14204), t21807->a, uint32_t(t21807->n)); keep(t21807); t21807r; }); })});
(void)({ const Value t21810 = l_14633; ({ const Value t21811[] = {Value(function(w1388, "", 2, {}, 2))}; invoke(t21810, NM(21), SITE(14205), t21811, uint32_t(1)); }); });
{ double i_14638 = 0.0;
for (; (i_14638 < 3.0); (i_14638 = (i_14638 + 1.0))) {
(void)(co_await Each{({ const Value t21813 = S37_14632; ({ Arr* t21814 = array(1); spread(t21814, ({ const Value t21815 = l_14633; ({ const Value t21816[] = {Value(function(w1389, "", 2, {S37_14632}, 2))}; invoke(t21815, NM(16), SITE(14206), t21816, uint32_t(1)); }); })); const Value t21814r = invoke(t21813, NM(285), SITE(14207), t21814->a, uint32_t(t21814->n)); keep(t21814); t21814r; }); })});
} }
(void)(co_await Each{({ const Value t21817 = S37_14632; ({ Arr* t21818 = array(1); spread(t21818, ({ const Value t21819 = l_14633; ({ const Value t21820[] = {Value(function(w1390, "", 1, {}, 2))}; invoke(t21819, NM(16), SITE(14208), t21820, uint32_t(1)); }); })); const Value t21818r = invoke(t21817, NM(285), SITE(14209), t21818->a, uint32_t(t21818->n)); keep(t21818); t21818r; }); })});
co_return undefined;
}
Value w1386(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1386(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38536
Value w1481(const Call& c) { (void)c;     Value a2_14932 = c[0]; 
return ({ const Value t23649 = a2_14932; ({ const Value t23650[] = {TX(776), Value(2.0)}; invoke(t23649, NM(949), SITE(15413), t23650, uint32_t(2)); }); });
}
// function 43743
Value w1610(const Call& c) { (void)c;     Value q2_15898 = c[0]; 
return element(q2_15898, 1.0);
}
// filled2 55320
Value f1950(Value on13_18662, Value Q5_18551, Value c2_18539, Value PX_18540, Value X02_18553, Value dX_18555, Box* mid5_18579, Value PY_18541, Value H6_18557, Value css12_18543, Value M7_18552, Value bare6_18565, Value mixc17_18544, Value L3_18545) { 
for (Walk t31725(listed({listed({Value((-1.0)), Value(1.0)})})); t31725.next();) { const Value t31726 = listOf(t31725.now()); Value b_18663 = element(t31726, 0.0); Value a2_18664 = element(t31726, 1.0);
{
Box* l_18665 = box(Value(array()));

{ double i_18672 = 0.0;
for (; less(Value(i_18672), M7_18552, 2); (i_18672 = (i_18672 + 1.0))) {
if (truthy(({ const Value t31729 = ({ const Value t31728[] = {element(Q5_18551, i_18672)}; call(on13_18662, undefined, t31728, uint32_t(1)); }); !truthy(t31729) ? t31729 : Value(!truthy(element(bare6_18565, i_18672))); }))) {
(void)({ const Value t31730 = l_18665->v; ({ const Value t31731[] = {Value(i_18672)}; invoke(t31730, NM(2), SITE(20749), t31731, uint32_t(1)); }); });
} else {
(void)f1952(l_18665, c2_18539, PX_18540, X02_18553, dX_18555, mid5_18579, Q5_18551, a2_18664, PY_18541, H6_18557, b_18663, css12_18543, mixc17_18544, L3_18545);
}
} }
(void)f1952(l_18665, c2_18539, PX_18540, X02_18553, dX_18555, mid5_18579, Q5_18551, a2_18664, PY_18541, H6_18557, b_18663, css12_18543, mixc17_18544, L3_18545);
}
}
return undefined;
}
// tan 57496
double f2039(Value X_19689, Value box10_19413, Box* w_19417, Box* f3_19433) { 
return (({ double t34508 = (num(X_19689) - num(get(box10_19413, NM(7), SITE(22433)))); (t34508 - (num(w_19417->v) / 2.0)); }) / num(f3_19433->v));
}
Value w2039(const Call& c) { (void)c; const Value box10_19413 = c.fn->held_()[0]; Box* w_19417 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2039(c[0], box10_19413, w_19417, f3_19433)); }
// lumps 58210
Value f2069(Value l_19983, Value col_19984, double up6_19985, Box* c2_19412, Box* tone3_19512, Value z_19937, Box* frost_19502, Box* L3_19469, Box* snowy7_19501, Box* white2_19463, Box* ground5_19505, Box* airy2_19510, Value st4_19415, Box* here3_19440) { Globals& G = *now_; 
(void)({ const Value t35089 = c2_19412->v; invoke(t35089, NM(174), SITE(22724), nullptr, uint32_t(0)); });
for (Walk t35090(l_19983); t35090.next();) { const Value t35091 = listOf(t35090.now()); Value x_19986 = element(t35091, 0.0); Value y_19987 = element(t35091, 1.0); Value w2_19988 = element(t35091, 2.0); Value h5_19989 = element(t35091, 3.0);
{
(void)({ const Value t35092 = c2_19412->v; ({ const Value t35093[] = {Value((num(x_19986) - num(w2_19988))), add(y_19987, Value((num(w2_19988) * 0.1)))}; invoke(t35092, NM(181), SITE(22725), t35093, uint32_t(2)); }); });
(void)({ const Value t35094 = c2_19412->v; ({ const Value t35095[] = {Value((num(x_19986) - (num(w2_19988) * (0.8 + (0.2 * num(({ const Value t35096[] = {Value(4.0)}; call(h5_19989, undefined, t35096, uint32_t(1)); }))))))), Value((num(y_19987) - ({ double t35098 = (num(w2_19988) * up6_19985); (t35098 * (0.5 + (0.3 * num(({ const Value t35097[] = {Value(5.0)}; call(h5_19989, undefined, t35097, uint32_t(1)); }))))); })))}; invoke(t35094, NM(180), SITE(22726), t35095, uint32_t(2)); }); });
(void)({ const Value t35099 = c2_19412->v; ({ const Value t35100[] = {Value((num(x_19986) - (num(w2_19988) * 0.2))), Value((num(y_19987) - ({ double t35102 = (num(w2_19988) * up6_19985); (t35102 * (0.9 + (0.3 * num(({ const Value t35101[] = {Value(6.0)}; call(h5_19989, undefined, t35101, uint32_t(1)); }))))); })))}; invoke(t35099, NM(180), SITE(22727), t35100, uint32_t(2)); }); });
(void)({ const Value t35103 = c2_19412->v; ({ const Value t35104[] = {add(x_19986, Value((num(w2_19988) * 0.5))), Value((num(y_19987) - ({ double t35106 = (num(w2_19988) * up6_19985); (t35106 * (0.8 + (0.2 * num(({ const Value t35105[] = {Value(7.0)}; call(h5_19989, undefined, t35105, uint32_t(1)); }))))); })))}; invoke(t35103, NM(180), SITE(22728), t35104, uint32_t(2)); }); });
(void)({ const Value t35107 = c2_19412->v; ({ const Value t35108[] = {add(x_19986, w2_19988), add(y_19987, Value((num(w2_19988) * 0.1)))}; invoke(t35107, NM(180), SITE(22729), t35108, uint32_t(2)); }); });
(void)({ const Value t35109 = c2_19412->v; invoke(t35109, NM(179), SITE(22730), nullptr, uint32_t(0)); });
}
}
(void)({ Value t35114 = c2_19412->v; ({ const Value t35113 = ({ const Value t35110[] = {f2339(z_19937, f2335(({ const Value t35111 = L3_19469->v; ({ const Value t35112[] = {col_19984}; invoke(t35111, NM(282), SITE(22731), t35112, uint32_t(1)); }); }), Value(0.6), snowy7_19501, white2_19463), ground5_19505, L3_19469, airy2_19510, st4_19415, here3_19440)}; call(G.css2_1815, undefined, t35110, uint32_t(1)); }); set(t35114, NM(25), t35113, SITE(22732)); t35113; }); });
(void)({ const Value t35115 = c2_19412->v; invoke(t35115, NM(176), SITE(22733), nullptr, uint32_t(0)); });
return undefined;
}
// mouth2 58389
Value f2088(Value X_20125, Value za_20126, Value zb_20127, Value Ha_20128, Value Hb_20129, Box* PX_19448, Box* PY_19449, Box* carX_19443, Box* s2_19435, Box* f3_19433, Box* dz_19425, Box* yh_19445, Box* H0_19442) { 

return listed({f2089((-3.4), za_20126, ({ const Value t35298[] = {Value((num(X_20125) - 3.4))}; call(Ha_20128, undefined, t35298, uint32_t(1)); }), PX_19448, X_20125, PY_19449, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442), f2089(3.4, za_20126, ({ const Value t35299[] = {add(X_20125, Value(3.4))}; call(Ha_20128, undefined, t35299, uint32_t(1)); }), PX_19448, X_20125, PY_19449, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442), f2089(3.4, zb_20127, ({ const Value t35300[] = {add(X_20125, Value(3.4))}; call(Hb_20129, undefined, t35300, uint32_t(1)); }), PX_19448, X_20125, PY_19449, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442), f2089((-3.4), zb_20127, ({ const Value t35301[] = {Value((num(X_20125) - 3.4))}; call(Hb_20129, undefined, t35301, uint32_t(1)); }), PX_19448, X_20125, PY_19449, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442)});
}
// function 58601
Value w2110(const Call& c) { (void)c;   const Value FRONT3_19555 = c.fn->held_()[0]; const double mid5_20271 = num(c.fn->held_()[1]); Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value b_20269 = c.fn->held_()[3]; Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_19414 = c.fn->held_()[6]; Box* carX_19443 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value q2_20300 = c[0]; 
return (truthy(({ const bool t35741 = less(q2_20300, Value(0.0), 3); !t35741 ? Value(t35741) : f2106(q2_20300, FRONT3_19555); })) ? f2109(q2_20300, mid5_20271, land2_19430, b_20269, PX_19448, PY_19449, world_19414, FRONT3_19555, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442) : null);
}
// ln 58607
Value f2112(Value v2_20309, Box* land2_19430, Value b_20269) { 
return ({ const Value t35751 = land2_19430->v; ({ const Value t35752[] = {b_20269, (less(v2_20309, Value(50.0), 0) ? Value(30.0) : v2_20309), Value(0.0)}; invoke(t35751, NM(669), SITE(23032), t35752, uint32_t(3)); }); });
}
// dim15 59931
Value f2200(Value q2_20998, Box* tone3_19512, Value z_20992, Box* L3_19469, Box* ground5_19505, Box* airy2_19510, Value st4_19415, Box* here3_19440) { Globals& G = *now_; 
return ({ const Value t37769 = q2_20998; !truthy(t37769) ? t37769 : ({ const Value t37764[] = {({ const Value t37765[] = {f2339(z_20992, ({ const Value t37766 = L3_19469->v; ({ const Value t37767[] = {({ const Value t37768[] = {q2_20998}; call(G.hex3_1814, undefined, t37768, uint32_t(1)); })}; invoke(t37766, NM(282), SITE(24222), t37767, uint32_t(1)); }); }), ground5_19505, L3_19469, airy2_19510, st4_19415, here3_19440), get(L3_19469->v, NM(78), SITE(24223)), Value((0.3 * num(get(L3_19469->v, NM(218), SITE(24224)))))}; call(G.mixc2_1816, undefined, t37765, uint32_t(3)); })}; call(G.css2_1815, undefined, t37764, uint32_t(1)); }); });
}
// zf 60375
Value f2227(Value X_21168, Value world_19414) { Globals& G = *now_; 
Value q2_21169 = ({ const Value t38199 = world_19414; ({ const Value t38200[] = {X_21168}; invoke(t38199, NM(141), SITE(24479), t38200, uint32_t(1)); }); });
return ({ Value t38203 = ({ const Value t38201[] = {q2_21169}; call(G.farOf_243, undefined, t38201, uint32_t(1)); }); add(t38203, ({ const Value t38202[] = {q2_21169, Value((-1.0))}; call(G.railOff_1143, undefined, t38202, uint32_t(2)); })); });
}
Value w2227(const Call& c) { (void)c; const Value world_19414 = c.fn->held_()[0]; return Value(f2227(c[0], world_19414)); }
// posts3 60685
Value f2259(Value far7_21366, Box* X02_19547, Box* X12_19548, Value world_19414, Box* blocked_19562, Box* land2_19430, Box* stop2_19560, Box* near13_19556, Box* f3_19433, Box* dz_19425, Box* PX_19448, Box* PY_19449, Box* hot3_19650, Box* smear_19513, Box* mo_19419, Box* tunnels_19558, Box* stations_19559, Value st4_19415, Box* keep4_19523, Box* big3_19516, Box* turn5_19429, Box* sunX_19454, Box* view10_19450, Box* along3_19630, Box* inTunnel_19529, Box* c2_19412, Value box10_19413, Box* right_19447, Box* s2_19435, Box* v_19422, Box* vel_19421, Box* k_19432, Box* H0_19442, Box* yh_19445, Box* bot_19446, Box* L3_19469, Box* line8_19508, Box* pale2_19507, Box* white2_19463, Box* here3_19440, Box* here__19467, Box* time_19427, Box* sky2_19451, Box* lamps3_19482, Box* lampK_19479, Box* glare_19486, Box* thick_19488, Box* win3_19491, Box* hour_19487, Box* dew_19515, Box* doy_19458, Box* sunEl_19452, Box* bare6_19460, Box* autumn2_19459, Box* snow2_19461, Box* ra_19464, Box* rb_19465, Box* rt_19466, Box* RG_19426, Box* now4_19494, Box* own9_19420, Box* len2_19431, Box* water5_19528, Box* seaNow_19537, Box* FARS2_19542, Box* motor_19543, Box* tone3_19512, Box* across3_19588, Box* airy2_19510, Box* frost_19502, Box* dry6_19503, Box* ground5_19505, Box* rock3_19506, Box* ride6_19667, Box* veh_19669, Box* folk3_19623, Box* lives_19619, Box* herd_19627, Box* animal_19625, Box* stroll2_19624, Box* looks_19622, Box* dust2_19628, Box* blinkOn_19629, Box* headlamp_19671, Box* clearOf_19563, Box* kit__19519, Box* carX_19443, Box* highK_19480) { Globals& G = *now_; 
{ double k2_21367 = std::floor(((num(X02_19547->v) - 4.0) / 100.0));
for (; ({ double t38655 = (k2_21367 * 100.0); less(Value(t38655), add(X12_19548->v, Value(4.0)), 0); }); (k2_21367 = (k2_21367 + 1.0))) {
for (Walk t38656(f521(world_19414, k2_21367)); t38656.next();) { Value e_21368 = t38656.now();
{
Value X_21369 = get(e_21368, NM(108), SITE(24724));
if (truthy(({ const Value t38672 = ({ const Value t38669 = ({ const Value t38665 = ({ const Value t38661 = ({ const Value t38660 = ({ const bool t38659 = (less(X_21369, Value((num(X02_19547->v) - 4.0)), 0) || less(X_21369, add(X12_19548->v, Value(4.0)), 1)); t38659 ? Value(t38659) : ({ const Value t38658 = get(e_21368, NM(109), SITE(24725)); !truthy(t38658) ? t38658 : Value(({ Value t38657 = get(e_21368, NM(109), SITE(24726)); !equal(t38657, Value((truthy(far7_21366) ? (-1.0) : 1.0))); })); }); }); truthy(t38660) ? t38660 : Value(f2370(X_21369, tunnels_19558, stations_19559)); }); truthy(t38661) ? t38661 : f2418(X_21369, near13_19556); }); truthy(t38665) ? t38665 : ({ const Value t38664 = far7_21366; !truthy(t38664) ? t38664 : Value(less(({ const Value t38662 = get(land2_19430->v, NM(109), SITE(24727)); ({ const Value t38663[] = {X_21369, Value((-1.0))}; invoke(t38662, NM(1409), SITE(24728), t38663, uint32_t(2)); }); }), Value(0.3), 1)); }); }); truthy(t38669) ? t38669 : ({ const Value t38668 = ({ const bool t38666 = !truthy(far7_21366); !t38666 ? Value(t38666) : stop2_19560->v; }); !truthy(t38668) ? t38668 : Value(({ double t38667 = std::fabs((num(X_21369) - num(get(stop2_19560->v, NM(77), SITE(24729))))); less(Value(t38667), add(get(G.STOP_774, NM(125), SITE(24730)), Value(8.0)), 0); })); }); }); truthy(t38672) ? t38672 : ({ const Value t38670 = near13_19556->v; ({ const Value t38671[] = {Value(function(w2260, "", 1, {X_21369}, 2))}; invoke(t38670, NM(55), SITE(24731), t38671, uint32_t(1)); }); }); }))) {
continue;
}
Value q__21370 = ({ const Value t38673 = world_19414; ({ const Value t38674[] = {X_21369}; invoke(t38673, NM(141), SITE(24732), t38674, uint32_t(1)); }); }); Value rail4_21371 = ({ const Value t38677 = far7_21366; !truthy(t38677) ? t38677 : ({ const Value t38675 = get(land2_19430->v, NM(109), SITE(24733)); ({ const Value t38676[] = {X_21369, Value((-1.0))}; invoke(t38675, NM(523), SITE(24734), t38676, uint32_t(2)); }); }); });
if (truthy(({ const Value t38678 = rail4_21371; !truthy(t38678) ? t38678 : Value(equal(get(e_21368, NM(56), SITE(24735)), TX(355))); }))) {
continue;
}
Value z_21372 = (truthy(far7_21366) ? ({ Value t38682 = ({ const Value t38679[] = {q__21370}; call(G.farOf_243, undefined, t38679, uint32_t(1)); }); add(t38682, (truthy(rail4_21371) ? Value((num(({ const Value t38680[] = {q__21370, Value((-1.0))}; call(G.railOff_1143, undefined, t38680, uint32_t(2)); })) - 0.12)) : ({ const Value t38681[] = {q__21370, Value((-1.0))}; call(G.postOff_1144, undefined, t38681, uint32_t(2)); }))); }) : Value(({ Value t38685 = ({ const Value t38683[] = {q__21370}; call(G.nearOf_242, undefined, t38683, uint32_t(1)); }); (num(t38685) - Jmin(1.7, num(({ const Value t38684[] = {q__21370, Value(1.0)}; call(G.postOff_1144, undefined, t38684, uint32_t(2)); })))); }))); double m3_21373 = (num(f3_19433->v) / num(add(z_21372, dz_19425->v)));
(void)({ Value t38688 = f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519); Value t38689 = get(e_21368, NM(56), SITE(24736)); Value t38690 = f2318(X_21369, z_21372, carX_19443, s2_19435, f3_19433, dz_19425); double t38691 = f2319(({ const Value t38686 = world_19414; ({ const Value t38687[] = {X_21369}; invoke(t38686, NM(40), SITE(24737), t38687, uint32_t(1)); }); }), z_21372, yh_19445, H0_19442, f3_19433, dz_19425); f1564(t38688, t38689, t38690, t38691, m3_21373, far7_21366, f2417(X_21369, lamps3_19482, lampK_19479, glare_19486, own9_19420, highK_19480), num(smear_19513->v), mo_19419->v); });
}
}
} }
return undefined;
}
Value w2259(const Call& c) { (void)c; Box* X02_19547 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_19548 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_19414 = c.fn->held_()[2]; Box* blocked_19562 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* stop2_19560 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* near13_19556 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* hot3_19650 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* smear_19513 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* mo_19419 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* tunnels_19558 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* stations_19559 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value st4_19415 = c.fn->held_()[16]; Box* keep4_19523 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* big3_19516 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn5_19429 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_19454 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* view10_19450 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* along3_19630 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* inTunnel_19529 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value box10_19413 = c.fn->held_()[25]; Box* right_19447 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_19422 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_19421 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_19432 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_19446 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* line8_19508 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_19507 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_19463 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__19467 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* time_19427 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky2_19451 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps3_19482 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lampK_19479 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* glare_19486 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* thick_19488 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* win3_19491 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* hour_19487 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* dew_19515 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* doy_19458 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* sunEl_19452 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* bare6_19460 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* autumn2_19459 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* snow2_19461 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* ra_19464 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rb_19465 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rt_19466 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* RG_19426 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* now4_19494 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* own9_19420 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len2_19431 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_19528 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_19537 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_19542 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_19543 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_19512 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across3_19588 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_19510 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_19502 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_19503 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground5_19505 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_19506 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ride6_19667 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* veh_19669 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk3_19623 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_19619 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_19627 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_19625 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_19624 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_19622 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_19628 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_19629 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* headlamp_19671 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* clearOf_19563 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* kit__19519 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* carX_19443 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* highK_19480 = reinterpret_cast<Box*>(c.fn->held_()[86].b); return Value(f2259(c[0], X02_19547, X12_19548, world_19414, blocked_19562, land2_19430, stop2_19560, near13_19556, f3_19433, dz_19425, PX_19448, PY_19449, hot3_19650, smear_19513, mo_19419, tunnels_19558, stations_19559, st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, s2_19435, v_19422, vel_19421, k_19432, H0_19442, yh_19445, bot_19446, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, clearOf_19563, kit__19519, carX_19443, highK_19480)); }
// pump 60907
Value f2272(double x_21474, Value y_21475, Value a2_21476, Box* c2_19412) { Globals& G = *now_; 
(void)({ Value t39024 = c2_19412->v; ({ const Value t39023 = ({ const Value t39022[] = {G.WHITE9_1891, a2_21476}; call(G.css2_1815, undefined, t39022, uint32_t(2)); }); set(t39024, NM(25), t39023, SITE(24966)); t39023; }); });
(void)({ const Value t39025 = c2_19412->v; ({ const Value t39026[] = {Value((x_21474 - 3.0)), Value((num(y_21475) - 5.0)), Value(5.4), Value(10.0)}; invoke(t39025, NM(44), SITE(24967), t39026, uint32_t(4)); }); });
(void)({ const Value t39027 = TX(1895); set(c2_19412->v, NM(25), t39027, SITE(24968)); t39027; });
(void)({ const Value t39028 = c2_19412->v; ({ const Value t39029[] = {Value((x_21474 - 2.0)), Value((num(y_21475) - 3.8)), Value(3.4), Value(2.6)}; invoke(t39028, NM(44), SITE(24969), t39029, uint32_t(4)); }); });
(void)({ Value t39032 = c2_19412->v; ({ const Value t39031 = ({ const Value t39030[] = {G.WHITE9_1891, a2_21476}; call(G.css2_1815, undefined, t39030, uint32_t(2)); }); set(t39032, NM(173), t39031, SITE(24970)); t39031; }); });
(void)({ const double t39033 = 1.0; set(c2_19412->v, NM(177), Value(t39033), SITE(24971)); t39033; });
(void)({ const Value t39034 = c2_19412->v; invoke(t39034, NM(174), SITE(24972), nullptr, uint32_t(0)); });
(void)({ const Value t39035 = c2_19412->v; ({ const Value t39036[] = {Value((x_21474 + 2.4)), add(y_21475, Value(1.0))}; invoke(t39035, NM(181), SITE(24973), t39036, uint32_t(2)); }); });
(void)({ const Value t39037 = c2_19412->v; ({ const Value t39038[] = {Value((x_21474 + 4.0)), add(y_21475, Value(1.0))}; invoke(t39037, NM(180), SITE(24974), t39038, uint32_t(2)); }); });
(void)({ const Value t39039 = c2_19412->v; ({ const Value t39040[] = {Value((x_21474 + 4.0)), Value((num(y_21475) - 3.0))}; invoke(t39039, NM(180), SITE(24975), t39040, uint32_t(2)); }); });
(void)({ const Value t39041 = c2_19412->v; ({ const Value t39042[] = {Value((x_21474 + 3.0)), Value((num(y_21475) - 4.4))}; invoke(t39041, NM(180), SITE(24976), t39042, uint32_t(2)); }); });
(void)({ const Value t39043 = c2_19412->v; invoke(t39043, NM(178), SITE(24977), nullptr, uint32_t(0)); });
return undefined;
}
// headlamp 61045
Value f2293(Value x_21577, Value y_21578, Value m3_21579, Value dir_21580, Value a2_21581, Value reach7_21582, Value z_21583, Value X_21584, Value H6_21585, Value world_19414, Box* PY_19449, Box* yh_19445, Box* H0_19442, Box* f3_19433, Box* dz_19425, Box* c2_19412) { if (missing(H6_21585)) H6_21585 = get(world_19414, NM(40), SITE(25183)); 
double y12_21586 = f2319(({ const Value t39316[] = {add(X_21584, Value((num(dir_21580) * num(reach7_21582))))}; call(H6_21585, undefined, t39316, uint32_t(1)); }), z_21583, yh_19445, H0_19442, f3_19433, dz_19425);
(void)({ double t39319 = (num(y_21578) - (0.6 * num(m3_21579))); double t39320 = (num(reach7_21582) * num(m3_21579)); double t39321 = (1.15 * num(m3_21579)); double t39322 = ({ double t39318 = ({ double t39317 = (y12_21586 - (0.5 * num(m3_21579))); (t39317 - (num(y_21578) - (0.6 * num(m3_21579)))); }); std::atan2(t39318, (num(reach7_21582) * num(m3_21579))); }); f2294(x_21577, t39319, dir_21580, t39320, t39321, t39322, (num(a2_21581) * 1.25), undefined, c2_19412); });
return undefined;
}
Value w2293(const Call& c) { (void)c; const Value world_19414 = c.fn->held_()[0]; Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2293(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], world_19414, PY_19449, yh_19445, H0_19442, f3_19433, dz_19425, c2_19412)); }
// function 57929
Value w2398(const Call& c) { (void)c;   const Value R4_22073 = c.fn->held_()[0]; Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_22067 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_22070 = num(c.fn->held_()[4]); const double u2_22107 = num(c.fn->held_()[5]); const double q2_22108 = num(c.fn->held_()[6]);  Value k2_22122 = c[0]; Value way3_22123 = c[1]; 
return (truthy(f2393(k2_22122, R4_22073, land2_19430, n3_22067, f3_19433, i0_22070)) ? Value(1.0) : f2396(k2_22122, way3_22123, u2_22107, q2_22108));
}
// function 61066
Value w2422(const Call& c) { (void)c;   Box* ride6_19667 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_22260 = c.fn->held_()[1]; const Value laneZ3_19664 = c.fn->held_()[2]; const Value world_19414 = c.fn->held_()[3]; Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value box10_19413 = c.fn->held_()[7]; Box* right_19447 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* vel_19421 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* headlamp_19671 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* glare_19486 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* thick_19488 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* time_19427 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* own9_19420 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* mo_19419 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* veh_19669 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* carX_19443 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* need3_19477 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bore2_19476 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* SOFT9_19472 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* onGround_19475 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value st4_19415 = c.fn->held_()[28]; Box* keep4_19523 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* big3_19516 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* turn5_19429 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunX_19454 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* view10_19450 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* along3_19630 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* inTunnel_19529 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* v_19422 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* k_19432 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_19446 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X02_19547 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X12_19548 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line8_19508 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* pale2_19507 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* white2_19463 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here__19467 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sky2_19451 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lamps3_19482 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lampK_19479 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_19491 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_19487 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_19515 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_19458 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_19452 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_19460 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_19459 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_19461 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_19464 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_19465 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_19466 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* RG_19426 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now4_19494 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* len2_19431 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* water5_19528 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* seaNow_19537 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* FARS2_19542 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* motor_19543 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* tone3_19512 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across3_19588 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* airy2_19510 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* frost_19502 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_19503 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground5_19505 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_19506 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_19513 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* folk3_19623 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_19619 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* herd_19627 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_19625 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* stroll2_19624 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* looks_19622 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* dust2_19628 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* blinkOn_19629 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near13_19556 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_19563 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__19519 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* eye4_19441 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* note2_19517 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* rests_19416 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* facing_19456 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* w_19417 = reinterpret_cast<Box*>(c.fn->held_()[91].b);   
return f2278(o_22260, f2420(o_22260, world_19414), undefined, world_19414, f3_19433, dz_19425, PX_19448, box10_19413, right_19447, PY_19449, vel_19421, headlamp_19671, glare_19486, thick_19488, c2_19412, L3_19469, time_19427, own9_19420, mo_19419, veh_19669, carX_19443, s2_19435, yh_19445, H0_19442, need3_19477, bore2_19476, SOFT9_19472, onGround_19475, st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, land2_19430, v_19422, k_19432, bot_19446, X02_19547, X12_19548, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, sky2_19451, lamps3_19482, lampK_19479, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, near13_19556, clearOf_19563, kit__19519, eye4_19441, note2_19517, rests_19416, facing_19456, w_19417);
}
// function 61765
Value w2463(const Call& c) { (void)c;   const Value m4_22491 = c.fn->held_()[0]; const double half5_22488 = num(c.fn->held_()[1]);  Value q2_22492 = c[0]; 
return Value((std::fabs((num(q2_22492) - num(m4_22491))) < (half5_22488 + 9.0)));
}
// r 66671
Value f2578(double q2_23289, Value sd_23271, Box* g_23280, Value n3_23261) { Globals& G = *now_; 
return ({ const Value t42507[] = {sd_23271, Value((1800.0 + q2_23289)), g_23280->v, n3_23261}; call(G.hash_228, undefined, t42507, uint32_t(4)); });
}
// sunshade 74793
Value w2776(const Call& c) { (void)c;     Value S37_24664 = c[0]; Value x_24665 = c[1]; Value col_24666 = c[2]; Value t45468 = c[3]; if (t45468.undef()) t45468 = Value(object()); const Value t45469 = t45468; needObject(t45469); Value t45470 = get(t45469, NM(197), SITE(29032)); if (t45470.undef()) t45470 = Value(2.35); Value h4_24667 = t45470; Value t45471 = get(t45469, NM(4), SITE(29033)); if (t45471.undef()) t45471 = Value(1.35); Value w_24668 = t45471; Value two8_24669 = get(t45469, NM(517), SITE(29034)); 
const Value t45472 = S37_24664; needObject(t45472); Value P15_24670 = get(t45472, NM(663), SITE(29035)); Value mat5_24671 = get(t45472, NM(255), SITE(29036));
(void)({ const Value t45473 = P15_24670; ({ const Value t45474[] = {listed({listed({listed({x_24665, Value(0.0)}), listed({x_24665, h4_24667})})}), get(S37_24664, NM(254), SITE(29037)), Value(1.3)}; invoke(t45473, NM(261), SITE(29038), t45474, uint32_t(3)); }); });
Value e_24672 = listed({listed({Value((num(x_24665) - num(w_24668))), Value((num(h4_24667) - 0.52))}), listed({Value((num(x_24665) - (num(w_24668) * 0.62))), Value((num(h4_24667) - 0.12))}), listed({x_24665, add(h4_24667, Value(0.1))}), listed({add(x_24665, Value((num(w_24668) * 0.62))), Value((num(h4_24667) - 0.12))}), listed({add(x_24665, w_24668), Value((num(h4_24667) - 0.52))}), listed({add(x_24665, Value((num(w_24668) * 0.5))), Value((num(h4_24667) - 0.44))}), listed({x_24665, Value((num(h4_24667) - 0.54))}), listed({Value((num(x_24665) - (num(w_24668) * 0.5))), Value((num(h4_24667) - 0.44))})});
(void)({ const Value t45475 = P15_24670; ({ const Value t45476[] = {e_24672, ({ const Value t45477[] = {col_24666}; call(mat5_24671, undefined, t45477, uint32_t(1)); })}; invoke(t45475, NM(260), SITE(29039), t45476, uint32_t(2)); }); });
if (truthy(two8_24669)) {
(void)({ const Value t45478 = P15_24670; ({ const Value t45479[] = {listed({listed({Value((num(x_24665) - (num(w_24668) * 0.34))), Value((num(h4_24667) - 0.48))}), listed({Value((num(x_24665) - (num(w_24668) * 0.2))), Value((num(h4_24667) - 0.02))}), listed({x_24665, add(h4_24667, Value(0.1))}), listed({add(x_24665, Value((num(w_24668) * 0.2))), Value((num(h4_24667) - 0.02))}), listed({add(x_24665, Value((num(w_24668) * 0.34))), Value((num(h4_24667) - 0.48))}), listed({x_24665, Value((num(h4_24667) - 0.54))})}), ({ const Value t45480[] = {two8_24669}; call(mat5_24671, undefined, t45480, uint32_t(1)); }), Value(false)}; invoke(t45478, NM(260), SITE(29040), t45479, uint32_t(3)); }); });
}
return undefined;
}
// function 75307
Value w2797(const Call& c) { (void)c;   const Value w_24772 = c.fn->held_()[0]; const double H6_24809 = num(c.fn->held_()[1]);  Value __24810 = c[0]; Value e_24811 = c[1]; 
return listed({listed({Value((num(w_24772) * (0.04 + (0.185 * num(e_24811))))), Value((H6_24809 + 0.3))}), listed({Value((num(w_24772) * (0.04 + (0.185 * num(e_24811))))), Value((H6_24809 + (truthy(Jmod(num(e_24811), 2.0)) ? 1.9 : 1.6)))})});
}
// function 78519
Value w2919(const Call& c) { (void)c;   const double X_25858 = num(c.fn->held_()[0]); const Value wide4_25853 = c.fn->held_()[1];  Value q2_25862 = c[0]; 
return Value(((equal(get(q2_25862, NM(56), SITE(30506)), TX(194)) && less(get(q2_25862, NM(133), SITE(30507)), Value(90.0), 0)) && ({ double t48043 = std::fabs(((X_25858 + 3.2) - num(get(q2_25862, NM(77), SITE(30508))))); less(Value(t48043), ({ const Value t48042 = element(wide4_25853, get(q2_25862, NM(110), SITE(30509))); truthy(t48042) ? t48042 : Value(11.0); }), 0); })));
}
// X 80323
Value w2980(const Call& c) { (void)c;   const Value P15_26424 = c.fn->held_()[0]; const Value w_26430 = c.fn->held_()[1];  Value a2_26434 = c[0]; 
return ({ const Value t49258 = P15_26424; ({ const Value t49259[] = {add(a2_26434, Value((num(w_26430) / 2.0)))}; invoke(t49258, NM(108), SITE(31129), t49259, uint32_t(1)); }); });
}
// out10 84311
bool f3001(double X_26641, Value gone2_26636, double G17_26630) { 
return (std::fabs((X_26641 - num(gone2_26636))) < (G17_26630 * 1.2));
}
// frame 91681
Value f3160(Value K_28010, Value Q5_28011, Value z_28012, Value col_28013, Value lit7_28014) { Globals& G = *now_; 
if (truthy(get(K_28010, NM(1619), SITE(33223)))) {
return undefined;
}
const Value t52742 = K_28010; needObject(t52742); Value c2_28015 = get(t52742, NM(154), SITE(33224)); Value f3_28016 = get(t52742, NM(196), SITE(33225)); Value dz_28017 = get(t52742, NM(300), SITE(33226)); Value PX_28018 = get(t52742, NM(311), SITE(33227)); Value PY_28019 = get(t52742, NM(312), SITE(33228)); Value box10_28020 = get(t52742, NM(107), SITE(33229)); Value right_28021 = get(t52742, NM(315), SITE(33230)); double dx_28022 = ((7.0 * num(z_28012)) / num(f3_28016)); double i0_28023 = (std::floor((num(element(({ const Value t52743[] = {K_28010, z_28012}; call(G.span3_2934, undefined, t52743, uint32_t(2)); }), 0.0)) / dx_28022)) - 1.0); double n3_28024 = (std::ceil(({ double t52745 = (num(right_28021) - num(get(box10_28020, NM(7), SITE(33231)))); (t52745 / ({ double t52744 = (7.0 * num(z_28012)); (t52744 / num(add(z_28012, dz_28017))); })); })) + 3.0); double top3_28025 = (num(get(box10_28020, NM(8), SITE(33232))) - 6.0); Value ys_28026 = Value(array());
bool any2_28027 = false;
{ double i_28032 = 0.0;
for (; (i_28032 < n3_28024); (i_28032 = (i_28032 + 1.0))) {
{
double X_28033 = ((i0_28023 + i_28032) * dx_28022); Value y_28034 = ({ const Value t52747[] = {({ Value t52752 = ({ const Value t52748 = Q5_28011; ({ const Value t52749[] = {Value(X_28033)}; invoke(t52748, NM(381), SITE(33233), t52749, uint32_t(1)); }); }); add(t52752, ({ const Value t52750 = Q5_28011; ({ const Value t52751[] = {Value(X_28033), z_28012}; invoke(t52750, NM(264), SITE(33234), t52751, uint32_t(2)); }); })); }), z_28012}; call(PY_28019, undefined, t52747, uint32_t(2)); });
(void)({ const Value t52753 = ys_28026; ({ const Value t52754[] = {Value(Jmax(top3_28025, num(y_28034)))}; invoke(t52753, NM(2), SITE(33235), t52754, uint32_t(1)); }); });
if (less(y_28034, Value(top3_28025), 1)) {
(void)(any2_28027 = true);
}
}
} }
if (!any2_28027) {
return undefined;
}
Value bottom2_28029 = add(get(K_28010, NM(309), SITE(33236)), Value(4.0));

(void)({ const Value t52755 = c2_28015; invoke(t52755, NM(174), SITE(33237), nullptr, uint32_t(0)); });
(void)f3162(0.0, n3_28024, i0_28023, dx_28022, ys_28026, c2_28015, top3_28025, Q5_28011, z_28012, bottom2_28029, PX_28018);
(void)({ const Value t52756 = c2_28015; ({ const Value t52757[] = {f3161((n3_28024 - 1.0), PX_28018, i0_28023, dx_28022, z_28012), Value((top3_28025 - 9.0))}; invoke(t52756, NM(180), SITE(33238), t52757, uint32_t(2)); }); });
(void)({ const Value t52758 = c2_28015; ({ const Value t52759[] = {f3161(0.0, PX_28018, i0_28023, dx_28022, z_28012), Value((top3_28025 - 9.0))}; invoke(t52758, NM(180), SITE(33239), t52759, uint32_t(2)); }); });
(void)({ const Value t52760 = c2_28015; invoke(t52760, NM(179), SITE(33240), nullptr, uint32_t(0)); });
(void)({ const Value t52763 = ({ const Value t52761 = K_28010; ({ const Value t52762[] = {lit7_28014}; invoke(t52761, NM(248), SITE(33241), t52762, uint32_t(1)); }); }); set(c2_28015, NM(25), t52763, SITE(33242)); t52763; });
(void)({ const Value t52764 = c2_28015; invoke(t52764, NM(176), SITE(33243), nullptr, uint32_t(0)); });
double d_28031 = (3.0 + (900.0 / num(add(z_28012, Value(60.0)))));
(void)({ const Value t52765 = c2_28015; invoke(t52765, NM(174), SITE(33244), nullptr, uint32_t(0)); });
(void)f3162(d_28031, n3_28024, i0_28023, dx_28022, ys_28026, c2_28015, top3_28025, Q5_28011, z_28012, bottom2_28029, PX_28018);
(void)({ const Value t52766 = c2_28015; ({ const Value t52767[] = {f3161((n3_28024 - 1.0), PX_28018, i0_28023, dx_28022, z_28012), Value((top3_28025 - 9.0))}; invoke(t52766, NM(180), SITE(33245), t52767, uint32_t(2)); }); });
(void)({ const Value t52768 = c2_28015; ({ const Value t52769[] = {f3161(0.0, PX_28018, i0_28023, dx_28022, z_28012), Value((top3_28025 - 9.0))}; invoke(t52768, NM(180), SITE(33246), t52769, uint32_t(2)); }); });
(void)({ const Value t52770 = c2_28015; invoke(t52770, NM(179), SITE(33247), nullptr, uint32_t(0)); });
(void)({ const Value t52773 = ({ const Value t52771 = K_28010; ({ const Value t52772[] = {col_28013}; invoke(t52771, NM(248), SITE(33248), t52772, uint32_t(1)); }); }); set(c2_28015, NM(25), t52773, SITE(33249)); t52773; });
(void)({ const Value t52774 = c2_28015; invoke(t52774, NM(176), SITE(33250), nullptr, uint32_t(0)); });
(void)({ const Value t52775 = c2_28015; invoke(t52775, NM(174), SITE(33251), nullptr, uint32_t(0)); });
(void)f3162((d_28031 * 2.6), n3_28024, i0_28023, dx_28022, ys_28026, c2_28015, top3_28025, Q5_28011, z_28012, bottom2_28029, PX_28018);
(void)({ const Value t52776 = c2_28015; ({ const Value t52777[] = {f3161((n3_28024 - 1.0), PX_28018, i0_28023, dx_28022, z_28012), Value((top3_28025 - 9.0))}; invoke(t52776, NM(180), SITE(33252), t52777, uint32_t(2)); }); });
(void)({ const Value t52778 = c2_28015; ({ const Value t52779[] = {f3161(0.0, PX_28018, i0_28023, dx_28022, z_28012), Value((top3_28025 - 9.0))}; invoke(t52778, NM(180), SITE(33253), t52779, uint32_t(2)); }); });
(void)({ const Value t52780 = c2_28015; invoke(t52780, NM(179), SITE(33254), nullptr, uint32_t(0)); });
(void)({ const Value t52785 = ({ const Value t52781 = K_28010; ({ const Value t52782[] = {({ const Value t52783 = K_28010; ({ const Value t52784[] = {col_28013, G.BLACK16_2932, Value(0.22)}; invoke(t52783, NM(249), SITE(33255), t52784, uint32_t(3)); }); })}; invoke(t52781, NM(248), SITE(33256), t52782, uint32_t(1)); }); }); set(c2_28015, NM(25), t52785, SITE(33257)); t52785; });
(void)({ const Value t52786 = c2_28015; invoke(t52786, NM(176), SITE(33258), nullptr, uint32_t(0)); });
(void)({ const Value t52787 = c2_28015; invoke(t52787, NM(174), SITE(33259), nullptr, uint32_t(0)); });
(void)f3162(0.0, n3_28024, i0_28023, dx_28022, ys_28026, c2_28015, top3_28025, Q5_28011, z_28012, bottom2_28029, PX_28018);
(void)({ const Value t52792 = ({ const Value t52788 = K_28010; ({ const Value t52789[] = {({ const Value t52790 = K_28010; ({ const Value t52791[] = {lit7_28014, G.WHITE19_2931, Value(0.3)}; invoke(t52790, NM(249), SITE(33260), t52791, uint32_t(3)); }); }), Value(0.5)}; invoke(t52788, NM(248), SITE(33261), t52789, uint32_t(2)); }); }); set(c2_28015, NM(173), t52792, SITE(33262)); t52792; });
(void)({ const double t52793 = 0.9; set(c2_28015, NM(177), Value(t52793), SITE(33263)); t52793; });
(void)({ const Value t52794 = c2_28015; invoke(t52794, NM(178), SITE(33264), nullptr, uint32_t(0)); });
return undefined;
}
// function 92237
Value w3227(const Call& c) { (void)c;   const double end_28392 = num(c.fn->held_()[0]);  Value p_28395 = c[0]; 
return listed({Value((num(element(p_28395, 0.0)) * end_28392)), element(p_28395, 1.0)});
}
// gems 92571
Value f3262(double z_28610, double cell3_28611, double a2_28612, double b_28613, double share8_28614, Value K_28564, Value Q5_28565) { 
return f3148(K_28564, Q5_28565, Value(z_28610), made(SHAPE(514), {TX(2149), Value(cell3_28611), Value(share8_28614), listed({Value(a2_28612), Value(b_28613)}), Value(8.0)}));
}
// at15 93172
double f3319(double n3_29053, Box* i_29044, Value Q5_29039) { 
return Jmod(({ double t55339 = f3318(num(i_29044->v), n3_29053, Q5_29039); (t55339 + (({ double t55338 = f3318(num(i_29044->v), n3_29053, Q5_29039); (t55338 == f3318((num(i_29044->v) - 1.0), n3_29053, Q5_29039)); }) ? 1.0 : 0.0)); }), n3_29053);
}
// streetPieces 93193
Value f3325(Value K_29063) { Globals& G = *now_; 
Value out10_29064 = Value(array()); const Value t55358 = K_29063; needObject(t55358); Value X02_29065 = get(t55358, NM(142), SITE(34838)); Value X12_29066 = get(t55358, NM(143), SITE(34839)); Value world_29067 = get(t55358, NM(144), SITE(34840));
Value t_29069 = ({ const Value t55359[] = {world_29067, get(K_29063, NM(77), SITE(34841))}; call(G.underAt_2859, undefined, t55359, uint32_t(2)); });
if (truthy(t_29069)) {
{
for (Walk t55360(get(t_29069, NM(76), SITE(34842))); t55360.next();) { Value h4_29072 = t55360.now();
if ((less(get(h4_29072, NM(121), SITE(34843)), X02_29065, 1) && less(get(h4_29072, NM(120), SITE(34844)), X12_29066, 0))) {
(void)f3326(({ const Value t55361[] = {world_29067, h4_29072}; call(G.hallPlace_2941, undefined, t55361, uint32_t(2)); }), X02_29065, X12_29066, world_29067, out10_29064, K_29063);
}
}
}
}
for (Walk t55362(({ const Value t55363[] = {world_29067, X02_29065, X12_29066}; call(G.domesNear_2870, undefined, t55363, uint32_t(3)); })); t55362.next();) { Value d_29073 = t55362.now();
(void)f3326(({ const Value t55364[] = {world_29067, d_29073}; call(G.domePlace_2942, undefined, t55364, uint32_t(2)); }), X02_29065, X12_29066, world_29067, out10_29064, K_29063);
}
return out10_29064;
}
// function 95311
Value w3425(const Call& c) { (void)c;   Box* q2_29841 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __29842 = c[0]; Value e_29843 = c[1]; 
return listed({Value(((-24.6) + (num(e_29843) * 0.54))), Value(({ double t57052 = (0.02 + (num(q2_29841->v) * 0.035)); (t57052 + (0.012 * std::sin(num(({ double t57051 = (num(e_29843) * 0.9); add(Value(t57051), q2_29841->v); }))))); }))});
}
// dress4 95598
Value f3450(Value K_30053, Value o_30054, Value z_30055, Value H6_30056) { 
(void)f3411(K_30053, o_30054, z_30055, H6_30056);
if ((equal(get(o_30054, NM(158), SITE(36101)), TX(2242)) && !truthy(get(o_30054, NM(569), SITE(36102))))) {
{
double id2_30060 = ((std::fabs(num(({ const Value t57412 = get(o_30054, NM(49), SITE(36103)); truthy(t57412) ? t57412 : Value(0.0); }))) * 7.0) + 3.0);
(void)({ double t57417 = ({ Value t57414 = get(o_30054, NM(77), SITE(36104)); (num(t57414) - (0.52 * num(({ const Value t57413 = get(o_30054, NM(139), SITE(36105)); truthy(t57413) ? t57413 : Value(1.0); })))); }); f3173(K_30053, Value(t57417), z_30055, ({ Obj* t57415 = object(8); copyInto(t57415, f3170(Value(id2_30060))); t57415->put(NM(158), Value(0.97)); t57415->put(NM(138), TX(2243)); t57415->put(NM(139), ({ const Value t57416 = get(o_30054, NM(139), SITE(36106)); truthy(t57416) ? t57416 : Value(1.0); })); t57415->put(NM(161), Value(0.0)); t57415->put(NM(163), Value(0.0)); t57415->put(NM(89), Value(0.0)); t57415->put(NM(49), Value(Jmod(id2_30060, 97.0))); Value{t57415}; }), 0.44); });
return undefined;
}
}
if (!equal(get(o_30054, NM(158), SITE(36107)), TX(2244))) {
return undefined;
}
double id_30057 = Jmod(std::fabs(num(({ const Value t57418 = get(o_30054, NM(49), SITE(36108)); truthy(t57418) ? t57418 : Value(0.0); }))), 97.0);
Value d_30058 = ({ const Value t57419 = get(o_30054, NM(139), SITE(36109)); truthy(t57419) ? t57419 : Value(1.0); }); double m3_30059 = ({ Value t57420 = get(K_30053, NM(196), SITE(36110)); (num(t57420) / num(add(z_30055, get(K_30053, NM(300), SITE(36111))))); });
if (!truthy(get(o_30054, NM(569), SITE(36112)))) {
for (Walk t57421(listed({Value((-0.42)), Value(0.4)})); t57421.next();) { Value x_30061 = t57421.now();
{
if ((less(x_30061, Value(0.0), 1) && (Jmod(id_30057, 3.0) == 0.0))) {
continue;
}
Value X_30062 = ({ Value t57422 = get(o_30054, NM(77), SITE(36113)); add(t57422, Value((num(d_30058) * (num(x_30061) - 0.1)))); });
(void)({ Value t57430 = ({ const Value t57423 = K_30053; ({ const Value t57424[] = {X_30062, z_30055}; invoke(t57423, NM(311), SITE(36114), t57424, uint32_t(2)); }); }); Value t57431 = ({ const Value t57425 = K_30053; ({ const Value t57426[] = {({ const Value t57427[] = {X_30062}; call(H6_30056, undefined, t57427, uint32_t(1)); }), z_30055}; invoke(t57425, NM(312), SITE(36115), t57426, uint32_t(2)); }); }); f3426(K_30053, t57430, t57431, m3_30059, made(SHAPE(543), {Value(({ double t57429 = (num(({ const Value t57428 = get(o_30054, NM(49), SITE(36116)); truthy(t57428) ? t57428 : Value(0.0); })) * 3.0); (t57429 + (less(x_30061, Value(0.0), 1) ? 1.0 : 0.0)); })), d_30058, TX(2243), Value(0.5)})); });
}
}
}
(void)f2498(K_30053, o_30054, z_30055, H6_30056, 0.0, Value(function(w3451, "", 2, {K_30053, o_30054}, 2)));
return undefined;
}
Value w3450(const Call& c) { (void)c;  return Value(f3450(c[0], c[1], c[2], c[3])); }
// function 97897
Value w3553(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_30856 = c.fn->held_()[0]; const double w_30857 = num(c.fn->held_()[1]); const Value s2_30859 = c.fn->held_()[2];  Value K2_30877 = c[0]; Value P16_30878 = c[1]; 
return ({ const Value t59280[] = {K2_30877, P16_30878, add(a2_30856, Value((w_30857 * 0.52))), Value(1.7), Value(0.52), Value(0.86), ({ const Value t59281[] = {listed({TX(2283), TX(2261), TX(2284)}), ({ const Value t59282[] = {s2_30859, Value(9.0)}; call(G.hash_228, undefined, t59282, uint32_t(2)); })}; call(G.pickOf3_3214, undefined, t59281, uint32_t(2)); }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(1.0)}; call(G.chochin_3172, undefined, t59280, uint32_t(10)); });
}
// oldshop_ 98079
Value f3579(Value K_31025, Value P15_31026, Value a2_31027, Value w_31028, Value s2_31029, Value X_31030) { Globals& G = *now_; 
const Value t59580 = K_31025; needObject(t59580); Value L3_31031 = get(t59580, NM(186), SITE(37302)); Value f3_31032 = ({ const Value t59581[] = {K_31025}; call(G.near6_2426, undefined, t59581, uint32_t(1)); }); bool two8_31034 = less(f3580(1.0, s2_31029), Value(0.75), 0); double y_31035 = (two8_31034 ? 5.6 : 3.1); Value wood4_31036 = ({ const Value t59582[] = {({ Value t59583 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(84.0), Value(64.0), Value(52.0)}), listed({Value(122.0), Value(96.0), Value(74.0)})}); element(t59583, double(i32((num(f3580(2.0, s2_31029)) * 3.0)) | i32(0.0))); })}; call(f3_31032, undefined, t59582, uint32_t(1)); }); Value tile_31037 = ({ const Value t59584[] = {({ Value t59585 = listed({listed({Value(84.0), Value(90.0), Value(96.0)}), listed({Value(98.0), Value(104.0), Value(106.0)}), listed({Value(76.0), Value(88.0), Value(92.0)})}); element(t59585, double(i32((num(f3580(3.0, s2_31029)) * 3.0)) | i32(0.0))); })}; call(f3_31032, undefined, t59584, uint32_t(1)); });
(void)({ const Value t59586 = P15_31026; ({ const Value t59587[] = {add(a2_31027, Value(0.2)), Value(0.0), Value((num(w_31028) - 0.4)), Value(y_31035), ({ const Value t59588[] = {listed({Value(206.0), Value(196.0), Value(172.0)})}; call(f3_31032, undefined, t59588, uint32_t(1)); })}; invoke(t59586, NM(107), SITE(37303), t59587, uint32_t(5)); }); });
(void)({ const Value t59589 = P15_31026; ({ const Value t59590[] = {add(a2_31027, Value(0.2)), Value(0.0), Value((num(w_31028) - 0.4)), Value(0.5), wood4_31036}; invoke(t59589, NM(107), SITE(37304), t59590, uint32_t(5)); }); });
(void)({ Value t59591 = add(a2_31027, Value(0.3)); double t59592 = (num(w_31028) - 0.6); f3549(K_31025, P15_31026, t59591, t59592, 2.9, s2_31029, X_31030, made(SHAPE(166), {Value((num(f3580(4.0, s2_31029)) * 0.8))})); });
if (two8_31034) {
{
(void)({ const Value t59593 = P15_31026; ({ const Value t59594[] = {listed({listed({Value((num(a2_31027) - 0.2)), Value(2.95)}), listed({add(a2_31027, Value(0.3)), Value(3.6)}), listed({Value((num(add(a2_31027, w_31028)) - 0.3)), Value(3.6)}), listed({add(add(a2_31027, w_31028), Value(0.2)), Value(2.95)})}), tile_31037}; invoke(t59593, NM(260), SITE(37305), t59594, uint32_t(2)); }); });
(void)({ const Value t59595 = P15_31026; ({ const Value t59596[] = {add(a2_31027, Value(0.8)), Value(4.0), Value((num(w_31028) - 1.6)), Value(1.2), ({ const Value t59597 = K_31025; ({ const Value t59598[] = {({ const Value t59599 = K_31025; ({ const Value t59600[] = {({ const Value t59601 = L3_31031; ({ const Value t59602[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t59601, NM(282), SITE(37306), t59602, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.8 * num(({ const Value t59603[] = {K_31025, f3580(5.0, s2_31029), Value(0.3)}; call(G.windows2_3160, undefined, t59603, uint32_t(3)); }))))}; invoke(t59599, NM(249), SITE(37307), t59600, uint32_t(3)); }); })}; invoke(t59597, NM(248), SITE(37308), t59598, uint32_t(1)); }); })}; invoke(t59595, NM(107), SITE(37309), t59596, uint32_t(5)); }); });
(void)({ const Value t59604 = P15_31026; ({ const Value t59605[] = {({ Arr* t59606 = array(1); spread(t59606, ({ const Value t59607 = global(NM(169), SITE(37310)); ({ const Value t59608[] = {made(SHAPE(12), {Value(Jmax(4.0, double(i32((num(w_31028) * 1.6)) | i32(0.0))))}), Value(function(w3581, "", 3, {a2_31027, w_31028}, 2))}; invoke(t59607, NM(125), SITE(37311), t59608, uint32_t(2)); }); })); Value{t59606}; }), wood4_31036, Value(1.0)}; invoke(t59604, NM(261), SITE(37312), t59605, uint32_t(3)); }); });
}
}
(void)({ const Value t59609[] = {K_31025, P15_31026, add(a2_31027, Value((num(w_31028) / 2.0))), Value((num(w_31028) - 0.4)), Value(y_31035), Value((two8_31034 ? 2.0 : 1.9)), tile_31037, made(SHAPE(563), {(less(f3580(6.0, s2_31029), Value(0.4), 0) ? TX(185) : TX(180)), Value(0.7), Value(0.5)})}; call(G.roof2_3168, undefined, t59609, uint32_t(8)); });
return undefined;
}
Value w3579(const Call& c) { (void)c;  return Value(f3579(c[0], c[1], c[2], c[3], c[4], c[5])); }
// r 98885
Value f3663(double n3_31582, double s2_31572) { Globals& G = *now_; 
return ({ const Value t61020[] = {Value(s2_31572), Value(n3_31582), Value(63.0)}; call(G.hash_228, undefined, t61020, uint32_t(3)); });
}
// function 99241
Value w3684(const Call& c) { (void)c;     Value y_31750 = c[0]; 
return listed({listed({Value((-3.6)), Value((num(y_31750) * 0.5))}), listed({Value((-0.2)), Value(((num(y_31750) * 0.5) + 0.2))})});
}
// function 99541
Value w3704(const Call& c) { (void)c;     Value __31976 = c[0]; Value k_31977 = c[1]; 
return listed({listed({Value(((-9.0) + ((num(k_31977) * 17.0) / 11.0))), Value(1.1)}), listed({Value(((-9.0) + ((num(k_31977) * 17.0) / 11.0))), Value(2.8)})});
}
// F6 104191
Value f3843(Value s2_33157, Value C6_33153, Value sc_33144, Value out10_33148) { 
Value p_33158 = ({ const Value t64469 = C6_33153; ({ const Value t64470[] = {s2_33157}; invoke(t64469, NM(191), SITE(39765), t64470, uint32_t(1)); }); });
if (!truthy(p_33158)) {
(void)({ const Value t64471 = C6_33153; ({ const Value t64472[] = {s2_33157, (p_33158 = ({ const Value t64473 = sc_33144; ({ const Value t64474[] = {s2_33157, out10_33148}; invoke(t64473, NM(188), SITE(39766), t64474, uint32_t(2)); }); }))}; invoke(t64471, NM(194), SITE(39767), t64472, uint32_t(2)); }); });
}
return p_33158;
}
Value w3843(const Call& c) { (void)c; const Value C6_33153 = c.fn->held_()[0]; const Value sc_33144 = c.fn->held_()[1]; const Value out10_33148 = c.fn->held_()[2]; return Value(f3843(c[0], C6_33153, sc_33144, out10_33148)); }
// function 104486
Value w3881(const Call& c) { (void)c;     Value e_33482 = c[0]; 
return get(get(e_33482, NM(1016), SITE(40176)), NM(576), SITE(40177));
}
// house6 109435
Value f4201(Value sc_35755, Value L3_35756, Value i_35757, Value at15_35758, Value out10_35759) { Globals& G = *now_; 
Value w_35760 = get(sc_35755, NM(4), SITE(42059)); Value m3_35761 = get(i_35757, NM(77), SITE(42060)); Value look7_35762 = ({ const Value t68428 = get(get(w_35760, NM(78), SITE(42061)), NM(540), SITE(42062)); truthy(t68428) ? t68428 : Value(object()); }); Value seed2_35763 = ({ const Value t68429 = get(i_35757, NM(131), SITE(42063)); truthy(t68429) ? t68429 : Value(1.0); });
if (!equal(get(i_35757, NM(56), SITE(42064)), TX(40))) {
{
(void)f4191(({ const Value t68430[] = {sc_35755, L3_35756, at15_35758, out10_35759}; call(G.tools_3649, undefined, t68430, uint32_t(4)); }), L3_35756, sc_35755, i_35757, out10_35759);
return undefined;
}
}
const Value t68432 = ({ const Value t68431[] = {sc_35755, L3_35756, at15_35758, out10_35759}; call(G.tools_3649, undefined, t68431, uint32_t(4)); }); needObject(t68432); Value a2_35765 = get(t68432, NM(120), SITE(42065)); Value flat11_35766 = get(t68432, NM(667), SITE(42066)); Value box10_35767 = get(t68432, NM(107), SITE(42067));
Value acc_35768 = ({ const Value t68433[] = {w_35760, i_35757, ({ const Value t68434 = get(look7_35762, NM(906), SITE(42068)); truthy(t68434) ? t68434 : G.ACCENT2_3648; })}; call(G.accentOf_613, undefined, t68433, uint32_t(3)); }); const Value t68440 = listOf((truthy(({ const Value t68439[] = {w_35760, i_35757}; call(G.inIndia_612, undefined, t68439, uint32_t(2)); })) ? listed({TX(184), element(G.INDIA_611, 1.0), element(G.INDIA_611, 0.0), element(G.INDIA_611, 2.0), element(get(G.ROOFS5_3646, NM(1335), SITE(42069)), 4.0)}) : ((equal(get(get(w_35760, NM(78), SITE(42074)), NM(49), SITE(42075)), TX(35)) && equal(({ const Value t68438[] = {TX(35), i_35757}; call(G.kindOf_603, undefined, t68438, uint32_t(2)); }), TX(2455))) ? listed({TX(184), listed({Value(110.0), Value(82.0), Value(62.0)}), listed({Value(222.0), Value(122.0), Value(40.0)}), null, listed({Value(150.0), Value(140.0), Value(124.0)})}) : ((equal(get(get(w_35760, NM(78), SITE(42072)), NM(49), SITE(42073)), TX(35)) && equal(({ const Value t68437[] = {TX(35), i_35757}; call(G.kindOf_603, undefined, t68437, uint32_t(2)); }), TX(93))) ? listed({TX(184), listed({Value(122.0), Value(92.0), Value(68.0)}), listed({Value(107.0), Value(78.0), Value(55.0)}), null, listed({Value(150.0), Value(132.0), Value(110.0)})}) : ({ const Value t68436 = ({ Value t68435 = G.ROOFS5_3646; element(t68435, get(get(w_35760, NM(78), SITE(42070)), NM(49), SITE(42071))); }); truthy(t68436) ? t68436 : G.FLAT2_3647; }))))); Value shape11_35769 = element(t68440, 0.0); Value roof5_35770 = element(t68440, 1.0); Value band0_35771 = element(t68440, 2.0); Value band22_35772 = element(t68440, 3.0); Value post2_35773 = element(t68440, 4.0); Value band6_35774 = (truthy(({ const Value t68442 = band0_35771; !truthy(t68442) ? t68442 : Value(less(({ const Value t68441[] = {seed2_35763, Value(3.0)}; call(G.hash_228, undefined, t68441, uint32_t(2)); }), Value(0.5), 0)); })) ? band0_35771 : acc_35768); Value body3_35775 = ({ const Value t68446 = ({ Value t68444; t68444 = ({ const Value t68445 = get(look7_35762, NM(909), SITE(42076)); if (t68445.none()) goto L68443; element(t68445, 0.0); }); L68443: t68444; }); truthy(t68446) ? t68446 : listed({Value(176.0), Value(180.0), Value(182.0)}); }); Value stripe_35776 = ({ const Value t68452 = ({ const Value t68451 = ({ const Value t68447[] = {w_35760, i_35757}; call(G.capColour_614, undefined, t68447, uint32_t(2)); }); truthy(t68451) ? t68451 : ({ Value t68449; t68449 = ({ const Value t68450 = get(look7_35762, NM(909), SITE(42077)); if (t68450.none()) goto L68448; element(t68450, 1.0); }); L68448: t68449; }); }); truthy(t68452) ? t68452 : acc_35768; }); double P15_35777 = G.PUMP_3642; Value bare6_35778 = ({ const Value t68453 = get(look7_35762, NM(291), SITE(42078)); truthy(t68453) ? t68453 : Value(equal(shape11_35769, TX(1544))); });
(void)({ const Value t68454[] = {Value((num(m3_35761) - 16.4)), add(m3_35761, Value(16.4)), Value((P15_35777 - 0.62)), Value((P15_35777 + 0.62)), Value(0.0), Value(0.15), G.KERB4_3635}; call(box10_35767, undefined, t68454, uint32_t(7)); });
for (Walk t68455(listed({Value((-16.0)), Value(16.0)})); t68455.next();) { Value e_35785 = t68455.now();
{
(void)({ const Value t68456[] = {Value((num(add(m3_35761, e_35785)) - 0.07)), add(add(m3_35761, e_35785), Value(0.07)), Value((P15_35777 - 0.07)), Value((P15_35777 + 0.07)), Value(0.15), Value(1.0), listed({Value(222.0), Value(178.0), Value(40.0)})}; call(box10_35767, undefined, t68456, uint32_t(7)); });
}
}
Value kind3_35779 = ({ const Value t68457[] = {get(get(w_35760, NM(78), SITE(42079)), NM(49), SITE(42080)), i_35757}; call(G.kindOf_603, undefined, t68457, uint32_t(2)); }); Value T03_35780 = ({ const Value t68458[] = {sc_35755, L3_35756, at15_35758, out10_35759}; call(G.tools_3649, undefined, t68458, uint32_t(4)); });
if (truthy(({ const Value t68459 = element(G.OLDPUMP_569, kind3_35779); truthy(t68459) ? t68459 : Value(equal(kind3_35779, TX(698))); }))) {
{ double q2_35786 = 0.0;
for (; ({ double t68461 = q2_35786; less(Value(t68461), get(G.STOP_774, NM(904), SITE(42081)), 0); }); (q2_35786 = (q2_35786 + 1.0))) {
(void)({ Value t68463 = ({ const Value t68462[] = {i_35757, Value(q2_35786)}; call(G.dockAt_780, undefined, t68462, uint32_t(2)); }); f3974(T03_35780, L3_35756, kind3_35779, t68463, q2_35786); });
} }
} else {
if (truthy(({ const bool t68464 = !equal(shape11_35769, TX(1544)); t68464 ? Value(t68464) : element(G.SLABS_568, kind3_35779); }))) {
{ double q2_35787 = 0.0;
for (; ({ double t68466 = q2_35787; less(Value(t68466), get(G.STOP_774, NM(904), SITE(42082)), 0); }); (q2_35787 = (q2_35787 + 1.0))) {
{
Value s2_35788 = ({ const Value t68467[] = {i_35757, Value(q2_35787)}; call(G.dockAt_780, undefined, t68467, uint32_t(2)); });
(void)({ const Value t68468[] = {Value((num(s2_35788) - 0.45)), add(s2_35788, Value(0.45)), Value((P15_35777 - 0.27)), Value((P15_35777 + 0.27)), Value(0.15), Value(1.7), body3_35775}; call(box10_35767, undefined, t68468, uint32_t(7)); });
(void)({ const Value t68469[] = {Value((num(s2_35788) - 0.47)), add(s2_35788, Value(0.47)), Value((P15_35777 - 0.29)), Value((P15_35777 + 0.29)), Value(1.62), Value(1.92), stripe_35776}; call(box10_35767, undefined, t68469, uint32_t(7)); });
for (Walk t68470(listed({Value((-1.0)), Value(1.0)})); t68470.next();) { Value e_35789 = t68470.now();
{

(void)({ double t68471 = (num(s2_35788) - 0.3); Value t68472 = add(s2_35788, Value(0.3)); f4203(t68471, t68472, 1.12, 1.52, listed({Value(44.0), Value(58.0), Value(62.0)}), 3.0, MISSING, P15_35777, e_35789, L3_35756, a2_35765); });
double up6_35791 = (P15_35777 + (num(e_35789) * 0.3)); double off3_35792 = (P15_35777 + (num(e_35789) * 0.32));
(void)({ double t68473 = (num(s2_35788) - 0.24); Value t68474 = add(s2_35788, Value(0.24)); f4203(t68473, t68474, 1.33, 1.46, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_35791, P15_35777, e_35789, L3_35756, a2_35765); });
(void)({ double t68475 = (num(s2_35788) - 0.24); Value t68476 = add(s2_35788, Value(0.02)); f4203(t68475, t68476, 1.18, 1.27, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_35791, P15_35777, e_35789, L3_35756, a2_35765); });
for (Walk t68477(listed({Value(0.09), Value(0.16), Value(0.23)})); t68477.next();) { Value h4_35800 = t68477.now();
(void)({ double t68478 = (num(add(s2_35788, h4_35800)) - 0.02); Value t68479 = add(add(s2_35788, h4_35800), Value(0.02)); f4203(t68478, t68479, 1.2, 1.25, listed({Value(214.0), Value(214.0), Value(206.0)}), 3.0, up6_35791, P15_35777, e_35789, L3_35756, a2_35765); });
}
for (Walk t68480(listed({listed({Value((-0.17)), Value((-0.37)), listed({Value(38.0), Value(42.0), Value(44.0)})}), listed({Value(0.17), Value(0.37), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t68480.next();) { const Value t68481 = listOf(t68480.now()); Value h4_35801 = element(t68481, 0.0); Value x_35802 = element(t68481, 1.0); Value c2_35803 = element(t68481, 2.0);
{
(void)({ double t68482 = (num(add(s2_35788, h4_35801)) - 0.075); Value t68483 = add(add(s2_35788, h4_35801), Value(0.075)); f4203(t68482, t68483, 0.68, 1.02, listed({Value(58.0), Value(62.0), Value(64.0)}), 3.0, MISSING, P15_35777, e_35789, L3_35756, a2_35765); });
(void)({ double t68484 = (num(add(s2_35788, h4_35801)) - 0.035); f4203(t68484, add(add(s2_35788, h4_35801), Value(0.035)), 0.72, 1.06, c2_35803, 3.0, up6_35791, P15_35777, e_35789, L3_35756, a2_35765); });
Value H6_35804 = listed({listed({x_35802, Value(1.62)}), listed({x_35802, Value(0.62)}), listed({Value((num(x_35802) * 0.9)), Value(0.44)}), listed({Value((num(add(x_35802, h4_35801)) / 2.0)), Value(0.36)}), listed({Value((num(h4_35801) * 1.02)), Value(0.46)}), listed({h4_35801, Value(0.72)})});
{ double n3_35805 = 1.0;
for (; ({ double t68486 = n3_35805; less(Value(t68486), lengthOf(H6_35804, SITE(42083)), 0); }); (n3_35805 = (n3_35805 + 1.0))) {
{
const Value t68487 = listOf(element(H6_35804, (n3_35805 - 1.0))); Value x02_35806 = element(t68487, 0.0); Value y02_35807 = element(t68487, 1.0); const Value t68488 = listOf(element(H6_35804, n3_35805)); Value x12_35808 = element(t68488, 0.0); Value y12_35809 = element(t68488, 1.0); double l_35810 = ({ double t68489 = (num(x12_35808) - num(x02_35806)); Jhypot(t68489, (num(y12_35809) - num(y02_35807))); }); double nx_35811 = (((num(y12_35809) - num(y02_35807)) / l_35810) * 0.017); double ny_35812 = (((-(num(x12_35808) - num(x02_35806))) / l_35810) * 0.017); Value q3_35813 = listed({({ const Value t68490[] = {add(add(s2_35788, x02_35806), Value(nx_35811)), Value(off3_35792), add(y02_35807, Value(ny_35812))}; call(a2_35765, undefined, t68490, uint32_t(3)); }), ({ const Value t68491[] = {Value((num(add(s2_35788, x02_35806)) - nx_35811)), Value(off3_35792), Value((num(y02_35807) - ny_35812))}; call(a2_35765, undefined, t68491, uint32_t(3)); }), ({ const Value t68492[] = {Value((num(add(s2_35788, x12_35808)) - nx_35811)), Value(off3_35792), Value((num(y12_35809) - ny_35812))}; call(a2_35765, undefined, t68492, uint32_t(3)); }), ({ const Value t68493[] = {add(add(s2_35788, x12_35808), Value(nx_35811)), Value(off3_35792), add(y12_35809, Value(ny_35812))}; call(a2_35765, undefined, t68493, uint32_t(3)); })});
(void)({ const Value t68494 = L3_35756; ({ Arr* t68495 = array(3); spread(t68495, (less(e_35789, Value(0.0), 0) ? ({ const Value t68496 = q3_35813; invoke(t68496, NM(216), SITE(42084), nullptr, uint32_t(0)); }) : q3_35813)); t68495->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t68495->push(Value(3.0)); const Value t68495r = invoke(t68494, NM(1650), SITE(42085), t68495->a, uint32_t(t68495->n)); keep(t68495); t68495r; }); });
}
} }
}
}
}
}
}
} }
} else {
{ double q2_35814 = 0.0;
for (; ({ double t68498 = q2_35814; less(Value(t68498), get(G.STOP_774, NM(904), SITE(42086)), 0); }); (q2_35814 = (q2_35814 + 1.0))) {
{
Value s2_35815 = ({ const Value t68499[] = {i_35757, Value(q2_35814)}; call(G.dockAt_780, undefined, t68499, uint32_t(2)); });
for (Walk t68500(listed({listed({Value((-0.3)), Value(2.2), listed({Value(150.0), Value(44.0), Value(40.0)})}), listed({Value(0.0), Value(2.4), listed({Value(196.0), Value(150.0), Value(40.0)})}), listed({Value(0.3), Value(2.28), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t68500.next();) { const Value t68501 = listOf(t68500.now()); Value e_35816 = element(t68501, 0.0); Value h4_35817 = element(t68501, 1.0); Value c2_35818 = element(t68501, 2.0);
{
(void)({ const Value t68502[] = {Value((num(add(s2_35815, e_35816)) - 0.013)), add(add(s2_35815, e_35816), Value(0.013)), Value((P15_35777 - 0.013)), Value((P15_35777 + 0.013)), add(h4_35817, Value(0.2)), Value(4.95), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(box10_35767, undefined, t68502, uint32_t(7)); });
(void)({ const Value t68503[] = {Value((num(add(s2_35815, e_35816)) - 0.035)), add(add(s2_35815, e_35816), Value(0.035)), Value((P15_35777 - 0.035)), Value((P15_35777 + 0.035)), h4_35817, add(h4_35817, Value(0.24)), c2_35818}; call(box10_35767, undefined, t68503, uint32_t(7)); });
}
}
(void)({ const Value t68504[] = {Value((num(s2_35815) - 1.1)), add(s2_35815, Value(1.1)), Value((P15_35777 - 0.25)), Value((P15_35777 + 0.25)), Value(4.9), Value(5.4), stripe_35776, Value(17.0)}; call(box10_35767, undefined, t68504, uint32_t(8)); });
for (Walk t68505(({ Value t68507 = G.DIGIT_3651; element(t68507, q2_35814); })); t68505.next();) { const Value t68506 = listOf(t68505.now()); Value x02_35819 = element(t68506, 0.0); Value y02_35820 = element(t68506, 1.0); Value x12_35821 = element(t68506, 2.0); Value y12_35822 = element(t68506, 3.0);
(void)({ const Value t68508 = L3_35756; ({ const Value t68509[] = {({ const Value t68510[] = {Value((num(s2_35815) - 1.11)), Value((P15_35777 - num(x12_35821))), y02_35820}; call(a2_35765, undefined, t68510, uint32_t(3)); }), ({ const Value t68511[] = {Value((num(s2_35815) - 1.11)), Value((P15_35777 - num(x02_35819))), y02_35820}; call(a2_35765, undefined, t68511, uint32_t(3)); }), ({ const Value t68512[] = {Value((num(s2_35815) - 1.11)), Value((P15_35777 - num(x02_35819))), y12_35822}; call(a2_35765, undefined, t68512, uint32_t(3)); }), ({ const Value t68513[] = {Value((num(s2_35815) - 1.11)), Value((P15_35777 - num(x12_35821))), y12_35822}; call(a2_35765, undefined, t68513, uint32_t(3)); }), listed({Value(240.0), Value(242.0), Value(238.0)}), Value(17.0)}; invoke(t68508, NM(1650), SITE(42087), t68509, uint32_t(6)); }); });
}
}
} }
}
}
if (!f3978(({ const Value t68514[] = {sc_35755, L3_35756, at15_35758, out10_35759}; call(G.tools_3649, undefined, t68514, uint32_t(4)); }), sc_35755, L3_35756, i_35757, out10_35759, acc_35768)) {
{
const Value t68515 = G.PLAIN4_3487; needObject(t68515); Value o0_35823 = get(t68515, NM(898), SITE(42088)); Value o1_35824 = get(t68515, NM(899), SITE(42089)); Value x_35825 = get(t68515, NM(7), SITE(42090)); Value top3_35826 = (equal(shape11_35769, TX(1544)) ? get(G.PLAIN4_3487, NM(444), SITE(42091)) : get(G.PLAIN4_3487, NM(13), SITE(42092)));
if (truthy(bare6_35778)) {
for (Walk t68516(listed({Value((-12.0)), Value(12.0)})); t68516.next();) { Value s2_35827 = t68516.now();
(void)({ const Value t68517[] = {Value((num(add(m3_35761, s2_35827)) - 0.2)), add(add(m3_35761, s2_35827), Value(0.2)), Value((num(o1_35824) - 0.9)), Value((num(o1_35824) - 0.5)), Value(0.0), top3_35826, post2_35773}; call(box10_35767, undefined, t68517, uint32_t(7)); });
}
} else {
for (Walk t68518(listed({Value((-13.0)), Value(0.0), Value(13.0)})); t68518.next();) { Value s2_35828 = t68518.now();
(void)({ const Value t68519[] = {Value((num(add(m3_35761, Value((num(s2_35828) * 0.99)))) - 0.15)), add(add(m3_35761, Value((num(s2_35828) * 0.99))), Value(0.15)), Value((P15_35777 - 0.15)), Value((P15_35777 + 0.15)), Value(0.15), top3_35826, post2_35773}; call(box10_35767, undefined, t68519, uint32_t(7)); });
}
}
if (equal(shape11_35769, TX(180))) {
{
Value c2_35829 = f4202(roof5_35770, sc_35755); double mid5_35830 = (num(add(o0_35823, o1_35824)) / 2.0); Value r_35831 = add(top3_35826, Value(2.4));
(void)({ const Value t68520 = L3_35756; ({ const Value t68521[] = {({ const Value t68522[] = {Value((num(m3_35761) - num(x_35825))), Value((num(o0_35823) - 0.5)), Value((num(top3_35826) - 0.1))}; call(a2_35765, undefined, t68522, uint32_t(3)); }), ({ const Value t68523[] = {Value((num(m3_35761) - num(x_35825))), Value(mid5_35830), r_35831}; call(a2_35765, undefined, t68523, uint32_t(3)); }), ({ const Value t68524[] = {add(m3_35761, x_35825), Value(mid5_35830), r_35831}; call(a2_35765, undefined, t68524, uint32_t(3)); }), ({ const Value t68525[] = {add(m3_35761, x_35825), Value((num(o0_35823) - 0.5)), Value((num(top3_35826) - 0.1))}; call(a2_35765, undefined, t68525, uint32_t(3)); }), c2_35829, Value(3.0)}; invoke(t68520, NM(1650), SITE(42093), t68521, uint32_t(6)); }); });
(void)({ const Value t68526 = L3_35756; ({ const Value t68527[] = {({ const Value t68528[] = {Value((num(m3_35761) - num(x_35825))), Value(mid5_35830), r_35831}; call(a2_35765, undefined, t68528, uint32_t(3)); }), ({ const Value t68529[] = {Value((num(m3_35761) - num(x_35825))), add(o1_35824, Value(0.5)), Value((num(top3_35826) - 0.1))}; call(a2_35765, undefined, t68529, uint32_t(3)); }), ({ const Value t68530[] = {add(m3_35761, x_35825), add(o1_35824, Value(0.5)), Value((num(top3_35826) - 0.1))}; call(a2_35765, undefined, t68530, uint32_t(3)); }), ({ const Value t68531[] = {add(m3_35761, x_35825), Value(mid5_35830), r_35831}; call(a2_35765, undefined, t68531, uint32_t(3)); }), listed({Value((num(element(c2_35829, 0.0)) * 0.8)), Value((num(element(c2_35829, 1.0)) * 0.8)), Value((num(element(c2_35829, 2.0)) * 0.8))}), Value(3.0)}; invoke(t68526, NM(1650), SITE(42094), t68527, uint32_t(6)); }); });
for (Walk t68532(listed({Value(((-num(x_35825)) + 0.3)), Value((num(x_35825) - 0.3))})); t68532.next();) { Value e_35832 = t68532.now();
(void)({ const Value t68533 = L3_35756; ({ const Value t68534[] = {({ const Value t68535[] = {add(m3_35761, e_35832), o0_35823, top3_35826}; call(a2_35765, undefined, t68535, uint32_t(3)); }), ({ const Value t68536[] = {add(m3_35761, e_35832), o1_35824, top3_35826}; call(a2_35765, undefined, t68536, uint32_t(3)); }), ({ const Value t68537[] = {add(m3_35761, e_35832), Value(mid5_35830), Value((num(r_35831) - 0.2))}; call(a2_35765, undefined, t68537, uint32_t(3)); }), ({ const Value t68538[] = {add(m3_35761, e_35832), Value(mid5_35830), Value((num(r_35831) - 0.2))}; call(a2_35765, undefined, t68538, uint32_t(3)); }), band6_35774, Value(3.0)}; invoke(t68533, NM(1650), SITE(42095), t68534, uint32_t(6)); }); });
}
(void)({ const Value t68539 = L3_35756; ({ const Value t68540[] = {({ const Value t68541[] = {add(m3_35761, x_35825), o0_35823, top3_35826}; call(a2_35765, undefined, t68541, uint32_t(3)); }), ({ const Value t68542[] = {add(m3_35761, x_35825), o1_35824, top3_35826}; call(a2_35765, undefined, t68542, uint32_t(3)); }), ({ const Value t68543[] = {Value((num(m3_35761) - num(x_35825))), o1_35824, top3_35826}; call(a2_35765, undefined, t68543, uint32_t(3)); }), ({ const Value t68544[] = {Value((num(m3_35761) - num(x_35825))), o0_35823, top3_35826}; call(a2_35765, undefined, t68544, uint32_t(3)); }), listed({Value(96.0), Value(70.0), Value(48.0)}), Value(3.0)}; invoke(t68539, NM(1650), SITE(42096), t68540, uint32_t(6)); }); });
(void)({ const Value t68545[] = {Value((num(m3_35761) - num(x_35825))), Value(((num(m3_35761) - num(x_35825)) + 0.25)), o0_35823, o1_35824, Value((num(top3_35826) - 0.3)), top3_35826, post2_35773}; call(box10_35767, undefined, t68545, uint32_t(7)); });
}
} else {
if (equal(shape11_35769, TX(2456))) {
{
Value c2_35834 = f4202(roof5_35770, sc_35755); Value q2_35835 = listed({Value((num(element(c2_35834, 0.0)) * 0.62)), Value((num(element(c2_35834, 1.0)) * 0.62)), Value((num(element(c2_35834, 2.0)) * 0.62))});
(void)({ const Value t68546 = L3_35756; ({ const Value t68547[] = {({ const Value t68548[] = {Value((num(m3_35761) - num(x_35825))), o0_35823, add(f4204(o0_35823, top3_35826, o0_35823), Value(0.3))}; call(a2_35765, undefined, t68548, uint32_t(3)); }), ({ const Value t68549[] = {Value((num(m3_35761) - num(x_35825))), o1_35824, add(f4204(o1_35824, top3_35826, o0_35823), Value(0.3))}; call(a2_35765, undefined, t68549, uint32_t(3)); }), ({ const Value t68550[] = {add(m3_35761, x_35825), o1_35824, add(f4204(o1_35824, top3_35826, o0_35823), Value(0.3))}; call(a2_35765, undefined, t68550, uint32_t(3)); }), ({ const Value t68551[] = {add(m3_35761, x_35825), o0_35823, add(f4204(o0_35823, top3_35826, o0_35823), Value(0.3))}; call(a2_35765, undefined, t68551, uint32_t(3)); }), c2_35834, Value(3.0)}; invoke(t68546, NM(1650), SITE(42097), t68547, uint32_t(6)); }); });
(void)({ const Value t68552 = L3_35756; ({ const Value t68553[] = {({ const Value t68554[] = {add(m3_35761, x_35825), o0_35823, f4204(o0_35823, top3_35826, o0_35823)}; call(a2_35765, undefined, t68554, uint32_t(3)); }), ({ const Value t68555[] = {add(m3_35761, x_35825), o1_35824, f4204(o1_35824, top3_35826, o0_35823)}; call(a2_35765, undefined, t68555, uint32_t(3)); }), ({ const Value t68556[] = {Value((num(m3_35761) - num(x_35825))), o1_35824, f4204(o1_35824, top3_35826, o0_35823)}; call(a2_35765, undefined, t68556, uint32_t(3)); }), ({ const Value t68557[] = {Value((num(m3_35761) - num(x_35825))), o0_35823, f4204(o0_35823, top3_35826, o0_35823)}; call(a2_35765, undefined, t68557, uint32_t(3)); }), q2_35835, Value(17.0)}; invoke(t68552, NM(1650), SITE(42098), t68553, uint32_t(6)); }); });
(void)({ const Value t68558 = L3_35756; ({ const Value t68559[] = {({ const Value t68560[] = {Value((num(m3_35761) - num(x_35825))), o0_35823, f4204(o0_35823, top3_35826, o0_35823)}; call(a2_35765, undefined, t68560, uint32_t(3)); }), ({ const Value t68561[] = {Value((num(m3_35761) - num(x_35825))), o1_35824, f4204(o1_35824, top3_35826, o0_35823)}; call(a2_35765, undefined, t68561, uint32_t(3)); }), ({ const Value t68562[] = {Value((num(m3_35761) - num(x_35825))), o1_35824, add(f4204(o1_35824, top3_35826, o0_35823), Value(0.42))}; call(a2_35765, undefined, t68562, uint32_t(3)); }), ({ const Value t68563[] = {Value((num(m3_35761) - num(x_35825))), o0_35823, add(f4204(o0_35823, top3_35826, o0_35823), Value(0.42))}; call(a2_35765, undefined, t68563, uint32_t(3)); }), band6_35774, Value(3.0)}; invoke(t68558, NM(1650), SITE(42099), t68559, uint32_t(6)); }); });
(void)({ const Value t68564 = L3_35756; ({ const Value t68565[] = {({ const Value t68566[] = {add(m3_35761, x_35825), o0_35823, f4204(o0_35823, top3_35826, o0_35823)}; call(a2_35765, undefined, t68566, uint32_t(3)); }), ({ const Value t68567[] = {Value((num(m3_35761) - num(x_35825))), o0_35823, f4204(o0_35823, top3_35826, o0_35823)}; call(a2_35765, undefined, t68567, uint32_t(3)); }), ({ const Value t68568[] = {Value((num(m3_35761) - num(x_35825))), o0_35823, add(f4204(o0_35823, top3_35826, o0_35823), Value(0.42))}; call(a2_35765, undefined, t68568, uint32_t(3)); }), ({ const Value t68569[] = {add(m3_35761, x_35825), o0_35823, add(f4204(o0_35823, top3_35826, o0_35823), Value(0.42))}; call(a2_35765, undefined, t68569, uint32_t(3)); }), listed({Value((num(element(band6_35774, 0.0)) * 0.8)), Value((num(element(band6_35774, 1.0)) * 0.8)), Value((num(element(band6_35774, 2.0)) * 0.8))}), Value(3.0)}; invoke(t68564, NM(1650), SITE(42100), t68565, uint32_t(6)); }); });
(void)({ const Value t68570 = L3_35756; ({ const Value t68571[] = {({ const Value t68572[] = {add(m3_35761, x_35825), o0_35823, f4204(o0_35823, top3_35826, o0_35823)}; call(a2_35765, undefined, t68572, uint32_t(3)); }), ({ const Value t68573[] = {add(m3_35761, x_35825), o1_35824, f4204(o1_35824, top3_35826, o0_35823)}; call(a2_35765, undefined, t68573, uint32_t(3)); }), ({ const Value t68574[] = {add(m3_35761, x_35825), o1_35824, add(f4204(o1_35824, top3_35826, o0_35823), Value(0.42))}; call(a2_35765, undefined, t68574, uint32_t(3)); }), ({ const Value t68575[] = {add(m3_35761, x_35825), o0_35823, add(f4204(o0_35823, top3_35826, o0_35823), Value(0.42))}; call(a2_35765, undefined, t68575, uint32_t(3)); }), band6_35774, Value(3.0)}; invoke(t68570, NM(1650), SITE(42101), t68571, uint32_t(6)); }); });
(void)({ const Value t68576 = L3_35756; ({ const Value t68577[] = {({ const Value t68578[] = {Value((num(m3_35761) - num(x_35825))), o1_35824, f4204(o1_35824, top3_35826, o0_35823)}; call(a2_35765, undefined, t68578, uint32_t(3)); }), ({ const Value t68579[] = {add(m3_35761, x_35825), o1_35824, f4204(o1_35824, top3_35826, o0_35823)}; call(a2_35765, undefined, t68579, uint32_t(3)); }), ({ const Value t68580[] = {add(m3_35761, x_35825), o1_35824, add(f4204(o1_35824, top3_35826, o0_35823), Value(0.42))}; call(a2_35765, undefined, t68580, uint32_t(3)); }), ({ const Value t68581[] = {Value((num(m3_35761) - num(x_35825))), o1_35824, add(f4204(o1_35824, top3_35826, o0_35823), Value(0.42))}; call(a2_35765, undefined, t68581, uint32_t(3)); }), listed({Value((num(element(band6_35774, 0.0)) * 0.8)), Value((num(element(band6_35774, 1.0)) * 0.8)), Value((num(element(band6_35774, 2.0)) * 0.8))}), Value(3.0)}; invoke(t68576, NM(1650), SITE(42102), t68577, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t68582[] = {Value((num(m3_35761) - num(x_35825))), add(m3_35761, x_35825), o0_35823, o1_35824, top3_35826, add(top3_35826, Value(0.75)), roof5_35770}; call(box10_35767, undefined, t68582, uint32_t(7)); });
if (less(get(sc_35755, NM(347), SITE(42103)), Value(0.2), 1)) {
(void)({ const Value t68583[] = {Value((num(m3_35761) - num(x_35825))), add(m3_35761, x_35825), o0_35823, o1_35824, f4202(roof5_35770, sc_35755), add(top3_35826, Value(0.76))}; call(flat11_35766, undefined, t68583, uint32_t(6)); });
}
Value T5_35837 = ({ const Value t68584[] = {sc_35755, L3_35756, at15_35758, out10_35759}; call(G.tools_3649, undefined, t68584, uint32_t(4)); });
(void)({ const Value t68585[] = {T5_35837, L3_35756, Value(((num(m3_35761) - num(x_35825)) - 0.03)), add(add(m3_35761, x_35825), Value(0.03)), Value((num(o0_35823) - 0.03)), add(o1_35824, Value(0.03)), add(top3_35826, Value((truthy(band22_35772) ? 0.38 : 0.2))), add(top3_35826, Value((truthy(band22_35772) ? 0.62 : 0.52))), band6_35774}; call(G.ring3_3481, undefined, t68585, uint32_t(9)); });
if (truthy(band22_35772)) {
(void)({ const Value t68586[] = {T5_35837, L3_35756, Value(((num(m3_35761) - num(x_35825)) - 0.03)), add(add(m3_35761, x_35825), Value(0.03)), Value((num(o0_35823) - 0.03)), add(o1_35824, Value(0.03)), add(top3_35826, Value(0.12)), add(top3_35826, Value(0.3)), band22_35772}; call(G.ring3_3481, undefined, t68586, uint32_t(9)); });
}
}
}
}
if (!equal(shape11_35769, TX(2456))) {
(void)({ const Value t68587 = L3_35756; ({ const Value t68588[] = {({ const Value t68589[] = {Value((num(add(m3_35761, x_35825)) - 0.1)), add(o0_35823, Value(0.1)), Value((num(top3_35826) - 0.01))}; call(a2_35765, undefined, t68589, uint32_t(3)); }), ({ const Value t68590[] = {Value((num(add(m3_35761, x_35825)) - 0.1)), Value((num(o1_35824) - 0.1)), Value((num(top3_35826) - 0.01))}; call(a2_35765, undefined, t68590, uint32_t(3)); }), ({ const Value t68591[] = {Value(((num(m3_35761) - num(x_35825)) + 0.1)), Value((num(o1_35824) - 0.1)), Value((num(top3_35826) - 0.01))}; call(a2_35765, undefined, t68591, uint32_t(3)); }), ({ const Value t68592[] = {Value(((num(m3_35761) - num(x_35825)) + 0.1)), add(o0_35823, Value(0.1)), Value((num(top3_35826) - 0.01))}; call(a2_35765, undefined, t68592, uint32_t(3)); }), (equal(shape11_35769, TX(180)) ? listed({Value(126.0), Value(94.0), Value(64.0)}) : listed({Value(176.0), Value(180.0), Value(180.0)})), Value(17.0)}; invoke(t68587, NM(1650), SITE(42104), t68588, uint32_t(6)); }); });
}
for (Walk t68593(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t68593.next();) { Value s2_35838 = t68593.now();
for (Walk t68594(listed({Value(9.4), Value(14.6)})); t68594.next();) { Value o_35839 = t68594.now();
{
(void)({ const Value t68595 = L3_35756; ({ const Value t68596[] = {({ const Value t68597[] = {add(add(m3_35761, s2_35838), Value(0.8)), Value((num(o_35839) - 0.3)), Value((num(top3_35826) - 0.02))}; call(a2_35765, undefined, t68597, uint32_t(3)); }), ({ const Value t68598[] = {add(add(m3_35761, s2_35838), Value(0.8)), add(o_35839, Value(0.3)), Value((num(top3_35826) - 0.02))}; call(a2_35765, undefined, t68598, uint32_t(3)); }), ({ const Value t68599[] = {Value((num(add(m3_35761, s2_35838)) - 0.8)), add(o_35839, Value(0.3)), Value((num(top3_35826) - 0.02))}; call(a2_35765, undefined, t68599, uint32_t(3)); }), ({ const Value t68600[] = {Value((num(add(m3_35761, s2_35838)) - 0.8)), Value((num(o_35839) - 0.3)), Value((num(top3_35826) - 0.02))}; call(a2_35765, undefined, t68600, uint32_t(3)); }), listed({Value(236.0), Value(236.0), Value(224.0)}), Value(17.0)}; invoke(t68595, NM(1650), SITE(42105), t68596, uint32_t(6)); }); });
(void)({ const Value t68601 = get(out10_35759, NM(273), SITE(42106)); ({ const Value t68602[] = {({ Obj* t68603 = object(7); t68603->put(NM(236), ({ const Value t68604[] = {add(m3_35761, s2_35838), o_35839, Value((num(top3_35826) - 0.1))}; call(a2_35765, undefined, t68604, uint32_t(3)); })); t68603->put(NM(152), Value(2.8)); t68603->put(NM(154), listed({Value(1.0), Value(0.95), Value(0.84)})); t68603->put(NM(120), Value(0.5)); t68603->put(NM(208), Value(7.0)); t68603->put(NM(1717), ({ const Value t68605[] = {add(m3_35761, s2_35838), o_35839, Value(0.06)}; call(a2_35765, undefined, t68605, uint32_t(3)); })); copyInto(t68603, (equal(get(get(w_35760, NM(78), SITE(42107)), NM(49), SITE(42108)), TX(59)) ? made(SHAPE(628), {Value(1.0)}) : Value(object()))); Value{t68603}; })}; invoke(t68601, NM(2), SITE(42109), t68602, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t68606[] = {w_35760, i_35757}; call(G.hasWord_3491, undefined, t68606, uint32_t(2)); }))) {
(void)({ const Value t68607 = get(out10_35759, NM(456), SITE(42110)); ({ const Value t68608[] = {made(SHAPE(629), {TX(2457), i_35757, Value((num(m3_35761) - 8.0)), Value(1.0)})}; invoke(t68607, NM(2), SITE(42111), t68608, uint32_t(1)); }); });
}
Value R4_35781 = ({ const Value t68609[] = {w_35760, i_35757}; call(G.roomOf_1243, undefined, t68609, uint32_t(2)); }); double b0_35782 = (num((truthy(R4_35781) ? get(R4_35781, NM(120), SITE(42112)) : Value((-6.0)))) - 3.1); Value b1_35783 = add((truthy(R4_35781) ? get(R4_35781, NM(121), SITE(42113)) : Value(7.0)), Value(3.1));
(void)({ const Value t68610[] = {Value((num(m3_35761) - num(b1_35783))), Value((num(m3_35761) - b0_35782)), ({ const Value t68611[] = {i_35757, m3_35761}; call(G.tar4_3645, undefined, t68611, uint32_t(2)); }), Value((G.SHOP2_3643 + 0.1)), G.WALK2_3636, Value(0.14), Value(5.0)}; call(flat11_35766, undefined, t68610, uint32_t(7)); });
{
double e_35840 = (G.SHOP2_3643 + 0.1); Value k_35841 = listed({Value((num(element(G.WALK2_3636, 0.0)) * 0.8)), Value((num(element(G.WALK2_3636, 1.0)) * 0.8)), Value((num(element(G.WALK2_3636, 2.0)) * 0.8))});
(void)({ const Value t68612 = L3_35756; ({ const Value t68613[] = {({ const Value t68614[] = {Value((num(m3_35761) - num(b1_35783))), Value(e_35840), Value((-0.1))}; call(a2_35765, undefined, t68614, uint32_t(3)); }), ({ const Value t68615[] = {Value((num(m3_35761) - b0_35782)), Value(e_35840), Value((-0.1))}; call(a2_35765, undefined, t68615, uint32_t(3)); }), ({ const Value t68616[] = {Value((num(m3_35761) - b0_35782)), Value(e_35840), Value(0.14)}; call(a2_35765, undefined, t68616, uint32_t(3)); }), ({ const Value t68617[] = {Value((num(m3_35761) - num(b1_35783))), Value(e_35840), Value(0.14)}; call(a2_35765, undefined, t68617, uint32_t(3)); }), k_35841, Value(3.0)}; invoke(t68612, NM(1650), SITE(42114), t68613, uint32_t(6)); }); });
for (Walk t68618(listed({Value((num(m3_35761) - num(b1_35783))), Value((num(m3_35761) - b0_35782))})); t68618.next();) { Value q2_35842 = t68618.now();
(void)({ const Value t68619 = L3_35756; ({ const Value t68620[] = {({ const Value t68621[] = {q2_35842, ({ const Value t68622[] = {i_35757, m3_35761}; call(G.tar4_3645, undefined, t68622, uint32_t(2)); }), Value((-0.1))}; call(a2_35765, undefined, t68621, uint32_t(3)); }), ({ const Value t68623[] = {q2_35842, Value(e_35840), Value((-0.1))}; call(a2_35765, undefined, t68623, uint32_t(3)); }), ({ const Value t68624[] = {q2_35842, Value(e_35840), Value(0.14)}; call(a2_35765, undefined, t68624, uint32_t(3)); }), ({ const Value t68625[] = {q2_35842, ({ const Value t68626[] = {i_35757, m3_35761}; call(G.tar4_3645, undefined, t68626, uint32_t(2)); }), Value(0.14)}; call(a2_35765, undefined, t68625, uint32_t(3)); }), k_35841, Value(3.0)}; invoke(t68619, NM(1650), SITE(42115), t68620, uint32_t(6)); }); });
}
}
(void)({ const Value t68627 = get(out10_35759, NM(456), SITE(42116)); ({ const Value t68628[] = {made(SHAPE(630), {TX(1191), ({ const Value t68629 = G.BARE2_3640; ({ const Value t68630[] = {kind3_35779}; invoke(t68629, NM(57), SITE(42117), t68630, uint32_t(1)); }); }), i_35757, m3_35761, m3_35761, listed({Value(b0_35782), b1_35783, Value(0.14)}), Value(1.0)}), made(SHAPE(629), {TX(2458), i_35757, Value((num(m3_35761) - 74.0)), Value(1.0)})}; invoke(t68627, NM(2), SITE(42118), t68628, uint32_t(2)); }); });
(void)({ const Value t68633 = ({ const Value t68632 = out10_35759; Value t68631 = get(t68632, NM(1535), SITE(42119)); if (!truthy(t68631)) { t68631 = Value(array()); set(t68632, NM(1535), t68631, SITE(42120)); } t68631; }); ({ const Value t68634[] = {made(SHAPE(631), {({ const Value t68635[] = {m3_35761, Value((G.SHOP2_3643 - 0.4)), Value(1.8)}; call(a2_35765, undefined, t68635, uint32_t(3)); })})}; invoke(t68633, NM(2), SITE(42121), t68634, uint32_t(1)); }); });
if (equal(get(get(w_35760, NM(78), SITE(42122)), NM(49), SITE(42123)), TX(136))) {
(void)({ const Value t68636[] = {({ const Value t68637[] = {sc_35755, L3_35756, at15_35758, out10_35759}; call(G.tools_3649, undefined, t68637, uint32_t(4)); }), L3_35756, i_35757, G.tar4_3645, listed({Value(b0_35782), (equal(kind3_35779, TX(2034)) ? Value(13.4) : (equal(kind3_35779, TX(39)) ? Value(11.8) : b1_35783))})}; call(G.wall2_6974, undefined, t68636, uint32_t(5)); });
}
return undefined;
}
// uv 111640
Value f4254(Value x_36109, Value y_36110, Value r4_36088, double g_36100, Value rise_36095) { 
return listed({x_36109, Value((((num(y_36110) - num(get(r4_36088, NM(239), SITE(43223)))) * g_36100) / num(rise_36095)))});
}
Value w4254(const Call& c) { (void)c; const Value r4_36088 = c.fn->held_()[0]; const double g_36100 = num(c.fn->held_()[1]); const Value rise_36095 = c.fn->held_()[2]; return Value(f4254(c[0], c[1], r4_36088, g_36100, rise_36095)); }
// made 113468
Value w4454(const Call& c) { (void)c;      
return TX(38);
}
// paint4 113859
Value f4503(Value c2_37595, Value L3_37588) { 
return ({ const Value t72016 = (truthy(L3_37588) ? ({ const Value t72014 = L3_37588; ({ const Value t72015[] = {c2_37595}; invoke(t72014, NM(282), SITE(44868), t72015, uint32_t(1)); }); }) : c2_37595); ({ const Value t72017[] = {Value(function(w4504, "", 1, {}, 2))}; invoke(t72016, NM(16), SITE(44869), t72017, uint32_t(1)); }); });
}
// picture3 114056
Value f4530(Value sc_37739) { Globals& G = *now_; 
if (!truthy(get(get(sc_37739, NM(146), SITE(45069)), NM(1826), SITE(45070)))) {
{
(void)({ Value t72277 = get(sc_37739, NM(146), SITE(45073)); ({ const Value t72276 = ({ const Value t72274 = get(sc_37739, NM(327), SITE(45071)); ({ const Value t72275[] = {Value(G.W6_3821), Value(G.H4_3822)}; invoke(t72274, NM(1344), SITE(45072), t72275, uint32_t(2)); }); }); set(t72277, NM(1826), t72276, SITE(45074)); t72276; }); });
(void)f4522(sc_37739);
}
}
return get(get(sc_37739, NM(146), SITE(45075)), NM(1826), SITE(45076));
}
// function 117480
Value w4646(const Call& c) { (void)c;   const Value q2_38474 = c.fn->held_()[0];  Value x_38477 = c[0]; 
return Value((Jround((num(x_38477) - num(element(get(q2_38474, NM(7), SITE(45578)), 0.0)))) * 4.0));
}
// function 117809
Value w4703(const Call& c) { (void)c;   const Value Ol_38611 = c.fn->held_()[0]; Box* z0_38741 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value __38759 = c[0]; Value i_38760 = c[1]; 
return ({ const Value t74291 = Ol_38611; ({ const Value t74292[] = {add(z0_38741->v, i_38760)}; invoke(t74291, NM(858), SITE(46253), t74292, uint32_t(1)); }); });
}
// hub2 117930
Value f4730(double z_38925, double y_38926, Value open11_38855) { 
return ({ const Value t74409 = open11_38855; ({ const Value t74410[] = {Value(function(w4731, "", 1, {Value(z_38925), Value(y_38926)}, 2))}; invoke(t74409, NM(370), SITE(46303), t74410, uint32_t(1)); }); });
}
// function 118415
Value w4837(const Call& c) { (void)c;     Value v_39556 = c[0]; 
return Value((num(v_39556) / 255.0));
}
// function 120924
Value w4887(const Call& c) { Globals& G = *now_; (void)c;   const double o_39736 = num(c.fn->held_()[0]); const Value P15_39735 = c.fn->held_()[1];  const Value t75423 = listOf(c[0]); Value y_39738 = element(t75423, 0.0); Value r_39739 = element(t75423, 1.0); Value n3_39740 = element(t75423, 2.0); Value j_39741 = c[1]; 
{ double i_39742 = 0.0;
for (; less(Value(i_39742), n3_39740, 0); (i_39742 = (i_39742 + 1.0))) {
{
double h4_39743 = (Jmod((({ double t75425 = (i_39742 * 37.0); (t75425 + (num(j_39741) * 53.0)); }) + (o_39736 * 11.0)), 17.0) / 17.0); double w_39744 = (equal(n3_39740, Value(5.0)) ? 78.0 : 101.0);
(void)({ const Value t75426[] = {P15_39735, add(({ const Value t75427[] = {Value((-w_39744)), Value(w_39744), Value(({ double t75428 = i_39742; (t75428 / (num(n3_39740) - 1.0)); }))}; call(G.I_3921, undefined, t75427, uint32_t(3)); }), Value((3.0 * (h4_39743 - 0.5)))), add(y_39738, Value((4.0 * (h4_39743 - 0.5)))), Value((num(r_39739) * (0.84 + (0.2 * h4_39743)))), Value((({ double t75429 = i_39742; (t75429 + (num(j_39741) * 3.0)); }) + o_39736))}; call(G.LOG_4006, undefined, t75426, uint32_t(5)); });
}
} }
return undefined;
}
// shred 143213
Value f5011(Value x_40720, double a2_40721, double b_40722, Value turn5_40723, double seed2_40724, Value k_40725, Value T5_40726, Value indoor_40727) { 
Value body3_40729 = ({ const Value t77512[] = {TX(2669)}; call(T5_40726, undefined, t77512, uint32_t(1)); }); Value edge5_40730 = (truthy(indoor_40727) ? TX(1543) : ({ const Value t77513[] = {TX(1543)}; call(T5_40726, undefined, t77513, uint32_t(1)); })); Value light5_40731 = ({ const Value t77514[] = {TX(1603)}; call(T5_40726, undefined, t77514, uint32_t(1)); });
(void)({ const Value t77515 = TX(86); set(x_40720, NM(171), t77515, SITE(48019)); t77515; });
(void)({ const Value t77516 = body3_40729; set(x_40720, NM(25), t77516, SITE(48020)); t77516; });
(void)({ const Value t77517 = edge5_40730; set(x_40720, NM(173), t77517, SITE(48021)); t77517; });
(void)({ const double t77518 = 0.6; set(x_40720, NM(177), Value(t77518), SITE(48022)); t77518; });
if ((a2_40721 < (0.15 * num(k_40725)))) {
{
double c2_40738 = Jmax(1.6, (a2_40721 * 0.5)); double d2_40739 = Jmax(1.1, (b_40722 * 0.55));
(void)({ const Value t77519 = x_40720; invoke(t77519, NM(174), SITE(48023), nullptr, uint32_t(0)); });
(void)({ const Value t77520 = x_40720; ({ const Value t77521[] = {Value((-c2_40738)), Value((d2_40739 * 0.6))}; invoke(t77520, NM(181), SITE(48024), t77521, uint32_t(2)); }); });
(void)({ const Value t77522 = x_40720; ({ const Value t77523[] = {Value(((-c2_40738) * 0.7)), Value(((-d2_40739) * (0.5 + (0.5 * f5012(1.0, seed2_40724)))))}; invoke(t77522, NM(180), SITE(48025), t77523, uint32_t(2)); }); });
(void)({ const Value t77524 = x_40720; ({ const Value t77525[] = {Value((c2_40738 * 0.2)), Value((-d2_40739))}; invoke(t77524, NM(180), SITE(48026), t77525, uint32_t(2)); }); });
(void)({ const Value t77526 = x_40720; ({ const Value t77527[] = {Value(c2_40738), Value((((-d2_40739) * 0.2) * f5012(2.0, seed2_40724)))}; invoke(t77526, NM(180), SITE(48027), t77527, uint32_t(2)); }); });
(void)({ const Value t77528 = x_40720; ({ const Value t77529[] = {Value((c2_40738 * (0.5 + (0.4 * f5012(3.0, seed2_40724))))), Value((d2_40739 * 0.6))}; invoke(t77528, NM(180), SITE(48028), t77529, uint32_t(2)); }); });
(void)({ const Value t77530 = x_40720; invoke(t77530, NM(179), SITE(48029), nullptr, uint32_t(0)); });
(void)({ const Value t77531 = x_40720; invoke(t77531, NM(176), SITE(48030), nullptr, uint32_t(0)); });
(void)({ const Value t77532 = x_40720; invoke(t77532, NM(178), SITE(48031), nullptr, uint32_t(0)); });
return undefined;
}
}
double d_40732 = Jmax(1.5, (b_40722 * 0.5)); double bow4_40733 = Jmin((a2_40721 * 0.2), ((a2_40721 * a2_40721) / (2.6 * num(k_40725)))); double N8_40735 = Jmax(4.0, Jmin(12.0, Jround((a2_40721 / Jmax(3.2, (0.05 * num(k_40725)))))));
{
double l_40741 = ((bow4_40733 * (1.0 - std::cos(num(turn5_40723)))) * 0.5);
(void)({ const Value t77533 = x_40720; ({ const Value t77534[] = {Value((l_40741 * std::sin(num(turn5_40723)))), Value(((-l_40741) * std::cos(num(turn5_40723))))}; invoke(t77533, NM(195), SITE(48032), t77534, uint32_t(2)); }); });
}
(void)({ const Value t77536 = ({ const Value t77535[] = {TX(2670)}; call(T5_40726, undefined, t77535, uint32_t(1)); }); set(x_40720, NM(173), t77536, SITE(48033)); t77536; });
(void)({ const double t77537 = 0.6; set(x_40720, NM(177), Value(t77537), SITE(48034)); t77537; });
(void)({ const Value t77538 = x_40720; invoke(t77538, NM(174), SITE(48035), nullptr, uint32_t(0)); });
for (Walk t77539(listed({Value((-1.0)), Value(1.0)})); t77539.next();) { Value e_40742 = t77539.now();
{ double n3_40743 = 0.0;
for (; (n3_40743 < 3.0); (n3_40743 = (n3_40743 + 1.0))) {
{
double u_40744 = (num(e_40742) * 0.48); double l_40745 = ((0.04 + (0.05 * f5012(({ double t77541 = n3_40743; (t77541 + (num(e_40742) * 5.0)); }), seed2_40724))) * num(k_40725));
(void)({ const Value t77542 = x_40720; ({ const Value t77543[] = {Value((u_40744 * a2_40721)), Value(({ double t77544 = f5013(u_40744, bow4_40733); (t77544 + (((n3_40743 - 1.0) * d_40732) * 0.5)); }))}; invoke(t77542, NM(181), SITE(48036), t77543, uint32_t(2)); }); });
(void)({ const Value t77545 = x_40720; ({ const Value t77546[] = {Value(((u_40744 * a2_40721) + (num(e_40742) * l_40745))), Value(({ double t77548 = f5013(u_40744, bow4_40733); (t77548 + ({ double t77547 = ((n3_40743 - 1.0) * d_40732); (t77547 * (0.7 + f5012((n3_40743 + 9.0), seed2_40724))); })); }))}; invoke(t77545, NM(180), SITE(48037), t77546, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t77549 = x_40720; invoke(t77549, NM(178), SITE(48038), nullptr, uint32_t(0)); });
(void)({ const Value t77550 = x_40720; invoke(t77550, NM(174), SITE(48039), nullptr, uint32_t(0)); });
{ double n3_40746 = 0.0;
for (; (n3_40746 <= N8_40735); (n3_40746 = (n3_40746 + 1.0))) {
{
double u_40747 = ((n3_40746 / N8_40735) - 0.5);
(void)({ const Value t77552 = x_40720; ({ const Value t77553[] = {Value(((u_40747 * a2_40721) * (((n3_40746 == 0.0) || (n3_40746 == N8_40735)) ? (0.9 + (0.1 * f5012(4.0, seed2_40724))) : 1.0))), Value((f5013(u_40747, bow4_40733) - d_40732))}; invoke(t77552, NM(180), SITE(48040), t77553, uint32_t(2)); }); });
}
} }
(void)({ const Value t77554 = x_40720; ({ const Value t77555[] = {Value((a2_40721 * 0.5)), Value((f5013(0.5, bow4_40733) - (d_40732 * 0.1)))}; invoke(t77554, NM(180), SITE(48041), t77555, uint32_t(2)); }); });
(void)({ const Value t77556 = x_40720; ({ const Value t77557[] = {Value((a2_40721 * 0.455)), Value((f5013(0.455, bow4_40733) + (d_40732 * 0.3)))}; invoke(t77556, NM(180), SITE(48042), t77557, uint32_t(2)); }); });
(void)({ const Value t77558 = x_40720; ({ const Value t77559[] = {Value((a2_40721 * 0.485)), Value((f5013(0.485, bow4_40733) + (d_40732 * 0.8)))}; invoke(t77558, NM(180), SITE(48043), t77559, uint32_t(2)); }); });
{ double n3_40748 = N8_40735;
for (; (n3_40748 >= 0.0); (n3_40748 = (n3_40748 - 1.0))) {
{
double u_40749 = (((n3_40748 / N8_40735) - 0.5) * 0.94);
(void)({ const Value t77561 = x_40720; ({ const Value t77562[] = {Value((u_40749 * a2_40721)), Value((f5013(u_40749, bow4_40733) + (d_40732 * 0.85)))}; invoke(t77561, NM(180), SITE(48044), t77562, uint32_t(2)); }); });
}
} }
(void)({ const Value t77563 = x_40720; ({ const Value t77564[] = {Value(((-a2_40721) * 0.5)), Value((f5013(0.5, bow4_40733) + (d_40732 * 0.2)))}; invoke(t77563, NM(180), SITE(48045), t77564, uint32_t(2)); }); });
(void)({ const Value t77565 = x_40720; ({ const Value t77566[] = {Value(((-a2_40721) * 0.46)), Value((f5013(0.46, bow4_40733) - (d_40732 * 0.4)))}; invoke(t77565, NM(180), SITE(48046), t77566, uint32_t(2)); }); });
(void)({ const Value t77567 = x_40720; invoke(t77567, NM(179), SITE(48047), nullptr, uint32_t(0)); });
(void)({ const Value t77568 = x_40720; invoke(t77568, NM(176), SITE(48048), nullptr, uint32_t(0)); });
(void)({ const Value t77569 = edge5_40730; set(x_40720, NM(173), t77569, SITE(48049)); t77569; });
(void)({ const double t77570 = 0.7; set(x_40720, NM(177), Value(t77570), SITE(48050)); t77570; });
(void)({ const Value t77571 = x_40720; invoke(t77571, NM(178), SITE(48051), nullptr, uint32_t(0)); });
(void)({ const Value t77572 = light5_40731; set(x_40720, NM(173), t77572, SITE(48052)); t77572; });
(void)({ const double t77573 = Jmax(0.7, (d_40732 * 0.34)); set(x_40720, NM(177), Value(t77573), SITE(48053)); t77573; });
(void)({ const Value t77574 = TX(706); set(x_40720, NM(172), t77574, SITE(48054)); t77574; });
(void)({ const Value t77575 = x_40720; invoke(t77575, NM(174), SITE(48055), nullptr, uint32_t(0)); });
{ double n3_40750 = 0.0;
for (; (n3_40750 < N8_40735); (n3_40750 = (n3_40750 + 1.0))) {
{
double u_40751 = (((n3_40750 + 0.16) / N8_40735) - 0.5); double w_40752 = (((n3_40750 + 0.8) / N8_40735) - 0.5);
(void)({ const Value t77577 = x_40720; ({ const Value t77578[] = {Value((u_40751 * a2_40721)), Value((f5013(u_40751, bow4_40733) - (d_40732 * 0.8)))}; invoke(t77577, NM(181), SITE(48056), t77578, uint32_t(2)); }); });
(void)({ const Value t77579 = x_40720; ({ const Value t77580[] = {Value((w_40752 * a2_40721)), Value((f5013(w_40752, bow4_40733) - (d_40732 * 0.8)))}; invoke(t77579, NM(180), SITE(48057), t77580, uint32_t(2)); }); });
}
} }
(void)({ const Value t77581 = x_40720; invoke(t77581, NM(178), SITE(48058), nullptr, uint32_t(0)); });
return undefined;
}
// function 147587
Value w5074(const Call& c) { (void)c;     Value a2_41061 = c[0]; Value v_41062 = c[1]; 
return add(a2_41061, Value((num(v_41062) * num(v_41062))));
}
// page4 157115
Value f5137(Value s2_41428, Value arg_41429, Box* own9_41262, Value K_41248, Box* ours3_41272, Box* cap4_41279, Box* sec7_41284, Box* par_41285, Box* ch2_41268, Box* go4_41269, Box* money2_41281, Box* stamp3_41261, Box* low9_41280, Box* HANDS2_41250, Box* ready7_41263, Box* cond2_41270, Box* round53_41282, Box* clamp54_41283, Box* needs2_41286, Box* GEAR2_41252, Box* die2_41267) { Globals& G = *now_; 
const Value t78900 = listOf(({ const Value t78898 = Value(toStr(arg_41429)); ({ const Value t78899[] = {TX(119)}; invoke(t78898, NM(20), SITE(49090), t78899, uint32_t(1)); }); })); Value id_41430 = element(t78900, 0.0); Value key7_41431 = element(t78900, 1.0); Value c2_41432 = ({ const Value t78901[] = {s2_41428, id_41430}; call(own9_41262->v, undefined, t78901, uint32_t(2)); });
if (!truthy(c2_41432)) {
return null;
}
Value base10_41433 = made(SHAPE(748), {TX(1165), Value(1.0), get(c2_41432, NM(135), SITE(49091)), ({ const Value t78902 = K_41248; ({ const Value t78903[] = {c2_41432}; invoke(t78902, NM(2020), SITE(49092), t78903, uint32_t(1)); }); }), listed({TX(213), get(c2_41432, NM(49), SITE(49093))}), TX(2857), ({ const Value t78904[] = {get(c2_41432, NM(135), SITE(49094))}; call(ours3_41272->v, undefined, t78904, uint32_t(1)); }), Value(array()), Value(array())});
if (truthy(({ const Value t78908 = get(c2_41432, NM(467), SITE(49095)); !truthy(t78908) ? t78908 : Value(equal(({ Value t78906; t78906 = ({ const Value t78907 = get(c2_41432, NM(1979), SITE(49096)); if (t78907.none()) goto L78905; get(t78907, NM(110), SITE(49097)); }); L78905: t78906; }), TX(2787))); }))) {
return f5148(s2_41428, c2_41432, base10_41433, stamp3_41261, ch2_41268, low9_41280, HANDS2_41250, sec7_41284, par_41285, round53_41282, money2_41281, clamp54_41283);
}
if (truthy(({ const Value t78912 = ({ const Value t78910 = ({ const Value t78909 = key7_41431; !truthy(t78909) ? t78909 : element(G.KITS_94, key7_41431); }); !truthy(t78910) ? t78910 : element(f5161(s2_41428), key7_41431); }); !truthy(t78912) ? t78912 : Value(({ Value t78911 = get(c2_41432, NM(135), SITE(49098)); equal(t78911, get(element(G.KITS_94, key7_41431), NM(6), SITE(49099))); })); }))) {
return f5142(s2_41428, c2_41432, key7_41431, base10_41433, ready7_41263, ch2_41268, cap4_41279, cond2_41270, ours3_41272, sec7_41284, par_41285, money2_41281, stamp3_41261, needs2_41286, K_41248, GEAR2_41252);
}
if (truthy(({ const Value t78914 = ({ const Value t78913 = key7_41431; !truthy(t78913) ? t78913 : element(G.DOOMED_95, key7_41431); }); !truthy(t78914) ? t78914 : Value(equal(f5169(s2_41428, c2_41432, die2_41267), key7_41431)); }))) {
return f5152(s2_41428, c2_41432, key7_41431, base10_41433, HANDS2_41250, ch2_41268, stamp3_41261);
}
if (truthy(({ const Value t78916 = ({ const Value t78915 = get(c2_41432, NM(81), SITE(49100)); !truthy(t78915) ? t78915 : get(c2_41432, NM(467), SITE(49101)); }); !truthy(t78916) ? t78916 : Value(!truthy(get(c2_41432, NM(1993), SITE(49102)))); }))) {
{
Value k_41437 = get(get(c2_41432, NM(467), SITE(49103)), NM(158), SITE(49104));
return ({ Obj* t78917 = object(4); copyInto(t78917, base10_41433); t78917->put(NM(37), glue({({ const Value t78918[] = {get(element(G.KITS_94, k_41437), NM(95), SITE(49105))}; call(cap4_41279->v, undefined, t78918, uint32_t(1)); }), TX(2860), ({ const Value t78919[] = {get(element(G.KITS_94, k_41437), NM(1226), SITE(49106))}; call(cap4_41279->v, undefined, t78919, uint32_t(1)); }), TX(2861)})); t78917->put(NM(1897), listed({listed({TX(2862), glue({({ const Value t78920[] = {({ const Value t78921[] = {get(element(G.KITS_94, k_41437), NM(6), SITE(49107))}; call(par_41285->v, undefined, t78921, uint32_t(1)); })}; call(sec7_41284->v, undefined, t78920, uint32_t(1)); }), TX(2729)})}), listed({TX(2863), glue({({ const Value t78922[] = {({ const Value t78923[] = {get(c2_41432, NM(135), SITE(49108))}; call(par_41285->v, undefined, t78923, uint32_t(1)); })}; call(sec7_41284->v, undefined, t78922, uint32_t(1)); }), TX(2729)})})})); t78917->put(NM(2019), listed({made(SHAPE(749), {TX(2864), TX(2865), listed({({ const Value t78924[] = {TX(2866), listed({TX(2867), get(c2_41432, NM(49), SITE(49109))}), made(SHAPE(750), {Value(G.GASKETS_4908), Value(3.0), Value(1.0), glue({({ const Value t78925[] = {get(element(G.KITS_94, k_41437), NM(95), SITE(49110))}; call(cap4_41279->v, undefined, t78925, uint32_t(1)); }), TX(2868)}), (!truthy(f5158(s2_41428, c2_41432, stamp3_41261)) ? TX(2856) : (truthy(get(c2_41432, NM(2022), SITE(49112))) ? TX(2869) : (less(lengthOf(f5154(s2_41428), SITE(49111)), Value(1.0), 1) ? TX(2870) : TX(2))))})}; call(ch2_41268->v, undefined, t78924, uint32_t(3)); })})})})); Value{t78917}; });
}
}
Value l_41434 = ({ const Value t78928 = ({ const Value t78926 = global(NM(50), SITE(49113)); ({ const Value t78927[] = {G.KITS_94}; invoke(t78926, NM(458), SITE(49114), t78927, uint32_t(1)); }); }); ({ const Value t78929[] = {Value(function(w5138, "", 1, {c2_41432}, 2))}; invoke(t78928, NM(52), SITE(49115), t78929, uint32_t(1)); }); }); Value g_41435 = get(base10_41433, NM(2019), SITE(49116)); Value d_41436 = f5169(s2_41428, c2_41432, die2_41267);
for (Walk t78930(l_41434); t78930.next();) { Value k_41439 = t78930.now();
if (truthy(element(f5161(s2_41428), k_41439))) {
{
Value q2_41440 = element(G.KITS_94, k_41439); Value from3_41441 = ({ const Value t78935 = ({ const Value t78933 = ({ const Value t78931 = global(NM(50), SITE(49117)); ({ const Value t78932[] = {get(q2_41440, NM(125), SITE(49118))}; invoke(t78931, NM(1319), SITE(49119), t78932, uint32_t(1)); }); }); ({ const Value t78934[] = {Value(function(w5139, "", 1, {}, 2))}; invoke(t78933, NM(52), SITE(49120), t78934, uint32_t(1)); }); }); ({ const Value t78936[] = {Value(function(w5140, "", 1, {}, 2))}; invoke(t78935, NM(16), SITE(49121), t78936, uint32_t(1)); }); });
(void)({ const Value t78937 = g_41435; ({ const Value t78938[] = {made(SHAPE(749), {get(q2_41440, NM(64), SITE(49122)), get(q2_41440, NM(37), SITE(49123)), listed({({ const Value t78939[] = {TX(2871), listed({TX(1165), glue({get(c2_41432, NM(49), SITE(49124)), TX(119), k_41439})}), made(SHAPE(751), {glue({TX(2872), f5216(({ const Value t78940[] = {k_41439}; call(G.eveningsOf_4911, undefined, t78940, uint32_t(1)); })), TX(2873), ({ const Value t78941[] = {({ Value t78945 = ({ const Value t78942[] = {k_41439}; call(G.partsOf2_4910, undefined, t78942, uint32_t(1)); }); add(t78945, ({ const Value t78943 = global(NM(14), SITE(49125)); ({ Arr* t78944 = array(1); spread(t78944, from3_41441); const Value t78944r = invoke(t78943, NM(302), SITE(49126), t78944->a, uint32_t(t78944->n)); keep(t78944); t78944r; }); })); })}; call(money2_41281->v, undefined, t78941, uint32_t(1)); }), TX(2874), ({ const Value t78946[] = {({ Value t78950 = ({ const Value t78947[] = {k_41439}; call(G.partsOf2_4910, undefined, t78947, uint32_t(1)); }); add(t78950, ({ const Value t78948 = global(NM(14), SITE(49127)); ({ Arr* t78949 = array(1); spread(t78949, from3_41441); const Value t78949r = invoke(t78948, NM(303), SITE(49128), t78949->a, uint32_t(t78949->n)); keep(t78949); t78949r; }); })); })}; call(money2_41281->v, undefined, t78946, uint32_t(1)); }), TX(2846)})})}; call(go4_41269->v, undefined, t78939, uint32_t(3)); })})})}; invoke(t78937, NM(2), SITE(49129), t78938, uint32_t(1)); }); });
}
}
}
if (truthy(d_41436)) {
{
Value D10_41444 = element(G.DOOMED_95, d_41436); Value x_41445 = get(get(s2_41428, NM(1990), SITE(49130)), NM(1993), SITE(49131)); bool struck_41446 = (!!truthy(x_41445) && !equal(get(x_41445, NM(1518), SITE(49132)), TX(59)));
(void)({ const Value t78951 = g_41435; ({ const Value t78952[] = {made(SHAPE(752), {get(D10_41444, NM(64), SITE(49133)), Value(struck_41446), (struck_41446 ? TX(2875) : get(D10_41444, NM(535), SITE(49134))), listed({({ const Value t78953[] = {(struck_41446 ? TX(2876) : TX(2877)), listed({TX(1165), glue({get(c2_41432, NM(49), SITE(49135)), TX(119), d_41436})})}; call(go4_41269->v, undefined, t78953, uint32_t(2)); })})})}; invoke(t78951, NM(2), SITE(49136), t78952, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t78954 = l_41434; ({ const Value t78955[] = {Value(function(w5141, "", 1, {s2_41428}, 2))}; invoke(t78954, NM(55), SITE(49137), t78955, uint32_t(1)); }); }))) {
(void)({ const Value t78956 = g_41435; ({ const Value t78957[] = {made(SHAPE(749), {(truthy(({ const Value t78958 = f5161(s2_41428); !truthy(t78958) ? t78958 : lengthOf(g_41435, SITE(49138)); })) ? TX(2878) : TX(2879)), TX(2880), listed({({ const Value t78959[] = {TX(2881), listed({TX(2882), get(c2_41432, NM(49), SITE(49139))}), made(SHAPE(753), {Value(1.0), TX(2883)})}; call(ch2_41268->v, undefined, t78959, uint32_t(3)); })})})}; invoke(t78956, NM(2), SITE(49140), t78957, uint32_t(1)); }); });
}
return ({ Obj* t78960 = object(2); copyInto(t78960, base10_41433); t78960->put(NM(37), (truthy(lengthOf(g_41435, SITE(49141))) ? TX(2884) : TX(2885))); Value{t78960}; });
}
Value w5137(const Call& c) { (void)c; Box* own9_41262 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_41248 = c.fn->held_()[1]; Box* ours3_41272 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* cap4_41279 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sec7_41284 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* par_41285 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* ch2_41268 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* go4_41269 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* money2_41281 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stamp3_41261 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* low9_41280 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* HANDS2_41250 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* ready7_41263 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* cond2_41270 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_41282 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* clamp54_41283 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* needs2_41286 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GEAR2_41252 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* die2_41267 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f5137(c[0], c[1], own9_41262, K_41248, ours3_41272, cap4_41279, sec7_41284, par_41285, ch2_41268, go4_41269, money2_41281, stamp3_41261, low9_41280, HANDS2_41250, ready7_41263, cond2_41270, round53_41282, clamp54_41283, needs2_41286, GEAR2_41252, die2_41267)); }
// function 158125
Value w5252(const Call& c) { (void)c;     const Value t79773 = listOf(c[0]); Value i_41766 = element(t79773, 0.0); Value v_41767 = element(t79773, 1.0); 
return listed({i_41766, v_41767});
}
// function 158189
Value w5260(const Call& c) { (void)c;     const Value t79810 = listOf(c[0]); Value k_41788 = element(t79810, 0.0); Value label2_41789 = element(t79810, 1.0); Value note2_41790 = element(t79810, 2.0); Value off3_41791 = element(t79810, 3.0); 
return made(SHAPE(784), {k_41788, label2_41789, note2_41790, ({ const Value t79811 = off3_41791; truthy(t79811) ? t79811 : TX(2); })});
}
// function 158265
Value w5263(const Call& c) { (void)c;   const Value s2_41798 = c.fn->held_()[0];  Value t2_41800 = c[0]; 
return Value(({ Value t79824 = element(t2_41800, 0.0); equal(t79824, get(get(s2_41798, NM(2047), SITE(50001)), NM(994), SITE(50002))); }));
}
// function 158433
Value w5277(const Call& c) { (void)c;     Value c2_41830 = c[0]; 
return get(c2_41830, NM(135), SITE(50091));
}
// function 158899
Value w5306(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_41956 = c.fn->held_()[0];  Value i2_41965 = c[0]; 
return Value((((equal(get(element(G.CARS4_4952, i2_41965), NM(56), SITE(50368)), TX(2570)) && less(get(element(G.CARS4_4952, i2_41965), NM(2079), SITE(50369)), Value(15000.0), 1)) && ({ Value t80313 = get(element(G.CARS4_4952, i2_41965), NM(2011), SITE(50370)); less(t80313, add(({ const Value t80312[] = {s2_41956}; call(G.tier_5111, undefined, t80312, uint32_t(1)); }), Value(2.0)), 2); })) && !truthy(({ const Value t80314 = get(s2_41956, NM(1417), SITE(50371)); ({ const Value t80315[] = {Value(function(w5307, "", 1, {i2_41965}, 2))}; invoke(t80314, NM(55), SITE(50372), t80315, uint32_t(1)); }); }))));
}
// function 160432
Value w5400(const Call& c) { (void)c;     Value x_42276 = c[0]; 
return get(x_42276, NM(140), SITE(51459));
}
// drawThem 160508
Value f5411(Value s2_42306, Value e_42307, Value vsYou_42308) { Globals& G = *now_; if (missing(vsYou_42308)) vsYou_42308 = Value(true); 
Value id_42309 = (truthy(vsYou_42308) ? get(e_42307, NM(2163), SITE(51526)) : get(e_42307, NM(2163), SITE(51527)));
if (truthy(get(e_42307, NM(2171), SITE(51528)))) {
{
double b_42313 = ({ Value t81558 = ({ Value t81556 = get(({ Value t81555 = G.T4_4957; element(t81555, get(e_42307, NM(2171), SITE(51529))); }), NM(1922), SITE(51530)); element(t81556, get(e_42307, NM(1360), SITE(51531))); }); (num(t81558) * num(({ const Value t81557[] = {s2_42306, e_42307, get(e_42307, NM(2171), SITE(51532)), get(e_42307, NM(1360), SITE(51533))}; call(G.flatK_5047, undefined, t81557, uint32_t(4)); }))); });
return made(SHAPE(834), {get(e_42307, NM(2171), SITE(51534)), ({ const Value t81559[] = {Value(Jmax(0.02, (0.12 + (0.04 * num(({ const Value t81560[] = {s2_42306}; call(G.bell4_4945, undefined, t81560, uint32_t(1)); }))))))}; call(G.r3_4939, undefined, t81559, uint32_t(1)); }), ({ const Value t81561[] = {Value((b_42313 * (1.01 + (0.012 * num(({ const Value t81562[] = {s2_42306}; call(G.bell4_4945, undefined, t81562, uint32_t(1)); }))))))}; call(G.r3_4939, undefined, t81561, uint32_t(1)); }), null});
}
}
Value f3_42310 = ({ const Value t81563[] = {e_42307, id_42309}; call(G.fieldOf_5166, undefined, t81563, uint32_t(2)); }); Value p_42311 = ({ const Value t81564[] = {s2_42306, id_42309}; call(G.person5_5060, undefined, t81564, uint32_t(2)); }); Value r_42312 = ({ const Value t81565[] = {s2_42306, id_42309, get(e_42307, NM(1360), SITE(51535)), made(SHAPE(835), {({ const Value t81566 = get(e_42307, NM(2116), SITE(51536)); !truthy(t81566) ? t81566 : Value(!truthy(get(e_42307, NM(882), SITE(51537)))); }), vsYou_42308, Value((truthy(f3_42310) ? ({ double t81577 = ({ double t81571 = ({ Value t81569 = ({ Value t81568 = get(({ Value t81567 = G.T4_4957; element(t81567, get(f3_42310, NM(135), SITE(51538))); }), NM(1922), SITE(51539)); element(t81568, get(e_42307, NM(1360), SITE(51540))); }); (num(t81569) * num(get(f3_42310, NM(158), SITE(51541)))); }); (t81571 * num(({ const Value t81570[] = {s2_42306, e_42307, get(f3_42310, NM(135), SITE(51542)), get(e_42307, NM(1360), SITE(51543))}; call(G.flatK_5047, undefined, t81570, uint32_t(4)); }))); }); (t81577 / ({ double t81576 = ({ Value t81574 = ({ Value t81573 = get(({ Value t81572 = G.T4_4957; element(t81572, get(p_42311, NM(135), SITE(51544))); }), NM(1922), SITE(51545)); element(t81573, get(e_42307, NM(1360), SITE(51546))); }); (num(t81574) * num(get(p_42311, NM(879), SITE(51547)))); }); (t81576 * num(({ const Value t81575[] = {s2_42306, e_42307, get(p_42311, NM(135), SITE(51548)), get(e_42307, NM(1360), SITE(51549))}; call(G.flatK_5047, undefined, t81575, uint32_t(4)); }))); })); }) : (truthy(get(e_42307, NM(251), SITE(51555))) ? (1.0 + ({ Value t81581 = ({ const Value t81578 = get(get(e_42307, NM(251), SITE(51550)), NM(398), SITE(51551)); truthy(t81578) ? t81578 : Value(0.0); }); (num(t81581) / num(({ Value t81580 = get(({ Value t81579 = G.T4_4957; element(t81579, get(p_42311, NM(135), SITE(51552))); }), NM(1922), SITE(51553)); element(t81580, get(e_42307, NM(1360), SITE(51554))); }))); })) : 1.0)))})}; call(G.theirRun_7183, undefined, t81565, uint32_t(4)); });
if (equal(get(e_42307, NM(56), SITE(51556)), TX(3300))) {
{
(void)({ const Value t81584 = ({ const Value t81582[] = {(less(get(r_42312, NM(1496), SITE(51560)), Value(0.0), 0) ? get(r_42312, NM(1496), SITE(51557)) : Value(({ Value t81583 = get(r_42312, NM(1496), SITE(51558)); (num(t81583) * num(get(e_42307, NM(1461), SITE(51559)))); })))}; call(G.r3_4939, undefined, t81582, uint32_t(1)); }); set(r_42312, NM(1496), t81584, SITE(51561)); t81584; });
}
}
if (((equal(get(e_42307, NM(56), SITE(51562)), TX(569)) && ({ Value t81586 = get(get(s2_42306, NM(1990), SITE(51563)), NM(2178), SITE(51564)); equal(t81586, ({ const Value t81585[] = {s2_42306}; call(G.stamp2_5055, undefined, t81585, uint32_t(1)); })); })) && equal(id_42309, TX(3366)))) {
(void)({ const bool t81587 = true; set(e_42307, NM(785), Value(t81587), SITE(51565)); t81587; });
}
return ({ Obj* t81588 = object(2); copyInto(t81588, r_42312); t81588->put(NM(135), (truthy(f3_42310) ? get(f3_42310, NM(135), SITE(51566)) : get(p_42311, NM(135), SITE(51567)))); Value{t81588}; });
}
// today2 161273
Value f5477(Value s2_42566) { Globals& G = *now_; 
Value refs_42567 = ({ const Value t82828[] = {s2_42566}; call(G.refsOf_5193, undefined, t82828, uint32_t(1)); }); Value car3_42568 = ({ const Value t82835 = ({ const Value t82834 = ({ const Value t82833 = get(s2_42566, NM(2090), SITE(52890)); truthy(t82833) ? t82833 : element(({ const Value t82831 = ({ const Value t82829 = get(s2_42566, NM(1417), SITE(52891)); ({ const Value t82830[] = {Value(function(w5478, "", 1, {s2_42566}, 2))}; invoke(t82829, NM(52), SITE(52892), t82830, uint32_t(1)); }); }); ({ const Value t82832[] = {Value(function(w5479, "", 2, {}, 2))}; invoke(t82831, NM(67), SITE(52893), t82832, uint32_t(1)); }); }), 0.0); }); truthy(t82834) ? t82834 : element(get(s2_42566, NM(1417), SITE(52894)), 0.0); }); truthy(t82835) ? t82835 : null; }); Value days_42569 = Value(array()); Value asks_42570 = Value(array());
Value rows4_42571 = ({ const Value t82842 = ({ const Value t82840 = ({ const Value t82838 = ({ const Value t82836 = f5380(s2_42566); ({ const Value t82837[] = {Value(function(w5480, "", 1, {s2_42566}, 2))}; invoke(t82836, NM(16), SITE(52895), t82837, uint32_t(1)); }); }); ({ const Value t82839[] = {global(NM(519), SITE(52896))}; invoke(t82838, NM(52), SITE(52897), t82839, uint32_t(1)); }); }); ({ const Value t82841[] = {Value(function(w5481, "", 1, {refs_42567, s2_42566}, 2))}; invoke(t82840, NM(16), SITE(52898), t82841, uint32_t(1)); }); }); ({ const Value t82843[] = {Value(function(w5490, "", 2, {}, 2))}; invoke(t82842, NM(67), SITE(52899), t82843, uint32_t(1)); }); });
for (Walk t82844(listed({TX(3007), TX(3006)})); t82844.next();) { Value day17_42603 = t82844.now();
{
Value l2_42604 = ({ const Value t82845 = rows4_42571; ({ const Value t82846[] = {Value(function(w5491, "", 1, {day17_42603}, 2))}; invoke(t82845, NM(52), SITE(52900), t82846, uint32_t(1)); }); }); Value row7_42605 = Value(function(w5492, "row7", 1, {s2_42566}, 2)); Value can5_42606 = ({ const Value t82847 = l2_42604; ({ const Value t82848[] = {Value(function(w5493, "", 1, {}, 2))}; invoke(t82847, NM(52), SITE(52901), t82848, uint32_t(1)); }); });
(void)({ const Value t82849 = days_42569; ({ const Value t82850[] = {made(SHAPE(864), {day17_42603, (equal(day17_42603, TX(3007)) ? ({ const Value t82851 = get(s2_42566, NM(2088), SITE(52902)); truthy(t82851) ? t82851 : get(s2_42566, NM(2089), SITE(52903)); }) : get(s2_42566, NM(2089), SITE(52904))), (truthy(element(can5_42606, 0.0)) ? f5492(element(can5_42606, 0.0), s2_42566) : null), ({ const Value t82854 = (truthy(element(can5_42606, 0.0)) ? ({ const Value t82852 = l2_42604; ({ const Value t82853[] = {Value(function(w5494, "", 1, {can5_42606}, 2))}; invoke(t82852, NM(52), SITE(52905), t82853, uint32_t(1)); }); }) : l2_42604); ({ const Value t82855[] = {row7_42605}; invoke(t82854, NM(16), SITE(52906), t82855, uint32_t(1)); }); }), (!truthy(lengthOf(refs_42567, SITE(52910))) ? TX(3666) : (truthy(({ Value t82860; t82860 = ({ const Value t82861 = element(l2_42604, 0.0); if (t82861.none()) goto L82859; get(t82861, NM(879), SITE(52909)); }); L82859: t82860; })) ? ({ const Value t82857 = ({ const Value t82856[] = {get(element(l2_42604, 0.0), NM(879), SITE(52907))}; call(G.low6_5016, undefined, t82856, uint32_t(1)); }); ({ const Value t82858[] = {regex(TX(3667), ""), TX(2)}; invoke(t82857, NM(1561), SITE(52908), t82858, uint32_t(2)); }); }) : TX(3668)))})}; invoke(t82849, NM(2), SITE(52911), t82850, uint32_t(1)); }); });
}
}
if (truthy(get(s2_42566, NM(798), SITE(52912)))) {
(void)({ const Value t82862 = asks_42570; ({ const Value t82863[] = {made(SHAPE(865), {TX(921), get(get(s2_42566, NM(798), SITE(52913)), NM(2002), SITE(52914)), get(get(s2_42566, NM(798), SITE(52915)), NM(37), SITE(52916)), get(element(get(({ const Value t82864 = G.V3_5206; ({ const Value t82865[] = {s2_42566}; invoke(t82864, NM(1965), SITE(52917), t82865, uint32_t(1)); }); }), NM(2019), SITE(52918)), 0.0), NM(2016), SITE(52919))})}; invoke(t82862, NM(2), SITE(52920), t82863, uint32_t(1)); }); });
}
if (truthy(({ const Value t82866 = lengthOf(get(s2_42566, NM(1991), SITE(52921)), SITE(52922)); !truthy(t82866) ? t82866 : lengthOf(get(s2_42566, NM(1417), SITE(52923)), SITE(52924)); }))) {
(void)({ const Value t82867 = asks_42570; ({ const Value t82868[] = {({ Obj* t82869 = object(2); t82869->put(NM(56), TX(3669)); copyInto(t82869, ({ const Value t82872 = get(({ const Value t82870 = G.V3_5206; ({ const Value t82871[] = {s2_42566}; invoke(t82870, NM(1965), SITE(52925), t82871, uint32_t(1)); }); }), NM(2019), SITE(52926)); ({ const Value t82873[] = {Value(function(w5495, "", 1, {}, 2))}; invoke(t82872, NM(370), SITE(52927), t82873, uint32_t(1)); }); })); Value{t82869}; })}; invoke(t82867, NM(2), SITE(52928), t82868, uint32_t(1)); }); });
}
Value sat_42572 = element(days_42569, 1.0); bool none2_42573 = (!truthy(lengthOf(get(s2_42566, NM(1417), SITE(52929)), SITE(52930))) && !truthy(get(s2_42566, NM(2090), SITE(52931)))); Value l_42574 = f5362(s2_42566); Value lines5_42575 = ({ const Value t82876 = ({ Arr* t82874 = array(2); t82874->push((truthy(lengthOf(get(l_42574, NM(2153), SITE(52936)), SITE(52937))) ? glue({lengthOf(get(l_42574, NM(2153), SITE(52932)), SITE(52933)), TX(2993), (less(lengthOf(get(l_42574, NM(2153), SITE(52934)), SITE(52935)), Value(1.0), 1) ? TX(535) : TX(2)), TX(3670)}) : TX(2))); spread(t82874, ({ const Value t82875[] = {s2_42566}; call(G.weekText_5141, undefined, t82875, uint32_t(1)); })); Value{t82874}; }); ({ const Value t82877[] = {global(NM(519), SITE(52938))}; invoke(t82876, NM(52), SITE(52939), t82877, uint32_t(1)); }); }); Value rest5_42576 = (less(lengthOf(lines5_42575, SITE(52941)), Value(2.0), 1) ? listed({element(lines5_42575, 0.0), glue({({ const Value t82878[] = {({ const Value t82879[] = {({ const Value t82881 = ({ const Value t82880[] = {s2_42566}; call(G.weekSum_5140, undefined, t82880, uint32_t(1)); }); ({ const Value t82882[] = {Value(function(w5496, "", 1, {}, 2))}; invoke(t82881, NM(16), SITE(52940), t82882, uint32_t(1)); }); })}; call(G.sum3_4940, undefined, t82879, uint32_t(1)); })}; call(G.plus_5020, undefined, t82878, uint32_t(1)); }), TX(3671)})}) : lines5_42575); Value next3_42577 = ({ const Value t82883[] = {(({ Value t82884 = get(s2_42566, NM(1965), SITE(52942)); less(t82884, Value(G.WEEKS_4935), 3); }) ? TX(3672) : TX(3673)), listed({TX(2937)}), ({ Obj* t82885 = object(2); t82885->put(NM(87), ({ const Value t82886 = rest5_42576; ({ const Value t82887[] = {TX(1912)}; invoke(t82886, NM(17), SITE(52943), t82887, uint32_t(1)); }); })); copyInto(t82885, ({ const Value t82888[] = {({ const Value t82889[] = {({ const Value t82891 = ({ const Value t82890[] = {s2_42566}; call(G.weekSum_5140, undefined, t82890, uint32_t(1)); }); ({ const Value t82892[] = {Value(function(w5497, "", 1, {}, 2))}; invoke(t82891, NM(16), SITE(52944), t82892, uint32_t(1)); }); })}; call(G.sum3_4940, undefined, t82889, uint32_t(1)); })}; call(G.net3_5142, undefined, t82888, uint32_t(1)); })); Value{t82885}; })}; call(G.ch_5198, undefined, t82883, uint32_t(3)); });
Value lost2_42578 = ({ const Value t82898 = get(sat_42572, NM(2070), SITE(52945)); !truthy(t82898) ? t82898 : ({ Value t82894; t82894 = ({ const Value t82897 = ({ const Value t82895 = rows4_42571; ({ const Value t82896[] = {Value(function(w5498, "", 1, {sat_42572}, 2))}; invoke(t82895, NM(370), SITE(52946), t82896, uint32_t(1)); }); }); if (t82897.none()) goto L82893; get(t82897, NM(2219), SITE(52947)); }); L82893: t82894; }); });
Value main_42579 = (less(get(s2_42566, NM(1950), SITE(52957)), Value(0.0), 0) ? ({ Obj* t82899 = object(2); copyInto(t82899, ({ const Value t82900[] = {TX(3674), listed({TX(3068)})}; call(G.go_5199, undefined, t82900, uint32_t(2)); })); t82899->put(NM(87), TX(3675)); Value{t82899}; }) : (none2_42573 ? ({ Obj* t82901 = object(2); copyInto(t82901, ({ const Value t82902[] = {TX(3676), listed({TX(3677)})}; call(G.go_5199, undefined, t82902, uint32_t(2)); })); t82901->put(NM(87), glue({lengthOf(get(s2_42566, NM(1782), SITE(52948)), SITE(52949)), TX(3678)})); Value{t82901}; }) : (truthy(({ const Value t82908 = ({ const bool t82907 = !truthy(get(sat_42572, NM(885), SITE(52955))); !t82907 ? Value(t82907) : get(sat_42572, NM(2070), SITE(52956)); }); !truthy(t82908) ? t82908 : Value(!truthy(lost2_42578)); })) ? ({ Obj* t82903 = object(2); copyInto(t82903, ({ const Value t82904[] = {get(get(sat_42572, NM(2070), SITE(52950)), NM(2017), SITE(52951)), get(get(sat_42572, NM(2070), SITE(52952)), NM(522), SITE(52953))}; call(G.go_5199, undefined, t82904, uint32_t(2)); })); t82903->put(NM(87), (truthy(({ const Value t82905 = rows4_42571; ({ const Value t82906[] = {Value(function(w5499, "", 1, {}, 2))}; invoke(t82905, NM(55), SITE(52954), t82906, uint32_t(1)); }); })) ? TX(3679) : TX(3006))); Value{t82903}; }) : next3_42577)));
Value best2_42580 = ({ const Value t82909[] = {s2_42566}; call(G.place6_5184, undefined, t82909, uint32_t(1)); }); Value work2_42581 = ({ const Value t82916 = ({ const Value t82914 = get(({ const Value t82912 = get(({ const Value t82910 = G.V3_5206; ({ const Value t82911[] = {s2_42566}; invoke(t82910, NM(1965), SITE(52958), t82911, uint32_t(1)); }); }), NM(2019), SITE(52959)); ({ const Value t82913[] = {Value(function(w5500, "", 1, {}, 2))}; invoke(t82912, NM(370), SITE(52960), t82913, uint32_t(1)); }); }), NM(2016), SITE(52961)); ({ const Value t82915[] = {Value(function(w5501, "", 1, {}, 2))}; invoke(t82914, NM(52), SITE(52962), t82915, uint32_t(1)); }); }); ({ const Value t82917[] = {Value(function(w5502, "", 1, {s2_42566}, 2))}; invoke(t82916, NM(16), SITE(52963), t82917, uint32_t(1)); }); });
Value id_42582 = ({ const Value t82918 = G.TALE_5208; ({ const Value t82919[] = {s2_42566}; invoke(t82918, NM(2051), SITE(52964), t82919, uint32_t(1)); }); }); Value tale3_42583 = ({ const Value t82923 = id_42582; !truthy(t82923) ? t82923 : ({ Obj* t82920 = object(3); copyInto(t82920, ({ const Value t82921 = G.TALE_5208; ({ const Value t82922[] = {s2_42566, id_42582}; invoke(t82921, NM(37), SITE(52965), t82922, uint32_t(2)); }); })); t82920->put(NM(2010), Value(equal(get(get(s2_42566, NM(2047), SITE(52966)), NM(2010), SITE(52967)), id_42582))); t82920->put(NM(1965), get(s2_42566, NM(1965), SITE(52968))); Value{t82920}; }); });
return made(SHAPE(866), {tale3_42583, ({ const Value t82924 = G.TALE_5208; ({ const Value t82925[] = {s2_42566}; invoke(t82924, NM(1960), SITE(52969), t82925, uint32_t(1)); }); }), car3_42568, (!truthy(car3_42568) ? TX(2) : (equal(get(s2_42566, NM(2090), SITE(52980)), car3_42568) ? TX(3680) : (({ Value t82938 = get(car3_42568, NM(951), SITE(52979)); less(t82938, ({ const Value t82937[] = {s2_42566}; call(G.stamp2_5055, undefined, t82937, uint32_t(1)); }), 1); }) ? TX(3681) : (truthy(get(car3_42568, NM(1979), SITE(52978))) ? TX(3682) : (((less(get(car3_42568, NM(1901), SITE(52975)), Value(0.0), 2) || less(get(car3_42568, NM(1908), SITE(52976)), Value(0.0), 2)) || less(get(car3_42568, NM(1983), SITE(52977)), Value(0.0), 2)) ? TX(3683) : (truthy(lengthOf(({ const Value t82936[] = {car3_42568}; call(G.lastRuns_5048, undefined, t82936, uint32_t(1)); }), SITE(52974))) ? glue({TX(3684), ({ const Value t82926[] = {({ const Value t82927[] = {car3_42568}; call(G.expected_5049, undefined, t82927, uint32_t(1)); })}; call(G.sec5_4943, undefined, t82926, uint32_t(1)); }), TX(3293)}) : ({ const Value t82935 = element(({ const Value t82930 = ({ const Value t82928 = listed({Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t82929[] = {Value(function(w5503, "", 1, {car3_42568}, 2))}; invoke(t82928, NM(52), SITE(52970), t82929, uint32_t(1)); }); }); ({ const Value t82931[] = {Value(function(w5504, "", 1, {car3_42568}, 2))}; invoke(t82930, NM(16), SITE(52971), t82931, uint32_t(1)); }); }), 0.0); truthy(t82935) ? t82935 : (truthy(({ Value t82933; t82933 = ({ const Value t82934 = get(car3_42568, NM(1977), SITE(52972)); if (t82934.none()) goto L82932; lengthOf(t82934, SITE(52973)); }); L82932: t82933; })) ? TX(3685) : TX(3686)); }))))))), ({ const Value t82939 = asks_42570; ({ const Value t82940[] = {Value(function(w5505, "", 1, {s2_42566}, 2))}; invoke(t82939, NM(16), SITE(52981), t82940, uint32_t(1)); }); }), days_42569, work2_42581, get(s2_42566, NM(1992), SITE(52982)), (({ Value t82945 = ({ Value t82942; t82942 = ({ const Value t82943 = get(s2_42566, NM(2152), SITE(52985)); if (t82943.none()) goto L82941; get(t82943, NM(4), SITE(52986)); }); L82941: t82942; }); less(t82945, Value((num(({ const Value t82944[] = {s2_42566}; call(G.stamp2_5055, undefined, t82944, uint32_t(1)); })) - 1.0)), 3); }) ? get(get(s2_42566, NM(2152), SITE(52983)), NM(147), SITE(52984)) : TX(2)), main_42579, (truthy(({ const Value t82949 = ({ const bool t82948 = equal(main_42579, next3_42577); !t82948 ? Value(t82948) : lost2_42578; }); !truthy(t82949) ? t82949 : Value(!truthy(get(sat_42572, NM(885), SITE(52993)))); })) ? ({ Obj* t82946 = object(2); copyInto(t82946, ({ const Value t82947[] = {get(get(sat_42572, NM(2070), SITE(52987)), NM(2017), SITE(52988)), get(get(sat_42572, NM(2070), SITE(52989)), NM(522), SITE(52990))}; call(G.go_5199, undefined, t82947, uint32_t(2)); })); t82946->put(NM(87), TX(3687)); Value{t82946}; }) : ((equal(main_42579, next3_42577) || (none2_42573 && !truthy(lengthOf(get(s2_42566, NM(1782), SITE(52991)), SITE(52992))))) ? null : next3_42577)), listed({listed({TX(3677), glue({lengthOf(get(s2_42566, NM(1782), SITE(52994)), SITE(52995)), TX(3688)}), TX(3689)}), listed({TX(3690), TX(3691), TX(3692)}), listed({TX(703), (truthy(best2_42580) ? element(({ const Value t82950 = best2_42580; ({ const Value t82951[] = {TX(220)}; invoke(t82950, NM(20), SITE(52996), t82951, uint32_t(1)); }); }), 0.0) : TX(3693)), TX(3694)}), listed({TX(3068), (truthy(get(s2_42566, NM(2023), SITE(52999))) ? ({ const Value t82952[] = {Value((-num(get(get(s2_42566, NM(2023), SITE(52997)), NM(12), SITE(52998)))))}; call(G.money_4941, undefined, t82952, uint32_t(1)); }) : TX(3695)), TX(3696)}), listed({TX(3663), glue({TX(3697), ({ const Value t82958 = ({ Value t82954; t82954 = ({ const Value t82957 = ({ const Value t82955 = get(s2_42566, NM(2099), SITE(53000)); ({ const Value t82956[] = {Value((-1.0))}; invoke(t82955, NM(53), SITE(53001), t82956, uint32_t(1)); }); }); if (t82957.none()) goto L82953; get(t82957, NM(4), SITE(53002)); }); L82953: t82954; }); !t82958.none() ? t82958 : Value(1.0); })}), TX(3698)})})});
}
// f3 164541
double f5750(double a2_43552, Value u_43550, double W9_43515) { 
return (truthy(u_43550) ? (W9_43515 - a2_43552) : a2_43552);
}
// function 164695
Value w5770(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_43503 = c.fn->held_()[0];  Value p2_43604 = c[0]; 
for (Walk t85455(listed({Value(0.04), Value(2.12)})); t85455.next();) { Value a2_43605 = t85455.now();
(void)({ const Value t85456 = p2_43604; ({ const Value t85457[] = {a2_43605, Value(0.0), Value(0.05), Value(2.05), ({ const Value t85458[] = {TX(1712)}; call(dim15_43503, undefined, t85458, uint32_t(1)); })}; invoke(t85456, NM(152), SITE(54495), t85457, uint32_t(5)); }); });
}
(void)({ const Value t85459 = p2_43604; ({ const Value t85460[] = {listed({listed({Value((-0.1)), Value(1.98)}), listed({Value(2.3), Value(1.98)}), listed({Value(1.9), Value(2.5)}), listed({Value(0.3), Value(2.5)})}), ({ const Value t85461[] = {TX(4204)}; call(dim15_43503, undefined, t85461, uint32_t(1)); })}; invoke(t85459, NM(236), SITE(54496), t85460, uint32_t(2)); }); });
{ double a2_43606 = (-0.1);
for (; (a2_43606 < 2.2); (void)(a2_43606 = (a2_43606 + 0.3))) {
(void)({ const Value t85463 = p2_43604; ({ const Value t85464[] = {listed({listed({Value(a2_43606), Value(1.98)}), listed({Value((a2_43606 + 0.3)), Value(1.98)}), listed({Value((a2_43606 + 0.15)), Value(1.84)})}), ({ const Value t85465[] = {TX(4204)}; call(dim15_43503, undefined, t85465, uint32_t(1)); }), G.INK12_5354, Value(0.008)}; invoke(t85463, NM(236), SITE(54497), t85464, uint32_t(4)); }); });
} }
(void)({ const Value t85466 = p2_43604; ({ const Value t85467[] = {Value(0.35), Value(0.72), Value(1.4), Value(0.05), ({ const Value t85468[] = {TX(4205)}; call(dim15_43503, undefined, t85468, uint32_t(1)); })}; invoke(t85466, NM(152), SITE(54498), t85467, uint32_t(5)); }); });
for (Walk t85469(listed({Value(0.45), Value(1.6)})); t85469.next();) { Value a2_43607 = t85469.now();
(void)({ const Value t85470 = p2_43604; ({ const Value t85471[] = {listed({listed({a2_43607, Value(0.0)}), listed({a2_43607, Value(0.72)})}), ({ const Value t85472[] = {TX(1687)}; call(dim15_43503, undefined, t85472, uint32_t(1)); }), Value(0.03)}; invoke(t85470, NM(198), SITE(54499), t85471, uint32_t(3)); }); });
}
(void)({ const Value t85473 = p2_43604; ({ const Value t85474[] = {Value(1.2), Value(0.77), Value(function(w5771, "", 1, {}, 2))}; invoke(t85473, NM(447), SITE(54500), t85474, uint32_t(3)); }); });
(void)({ const Value t85475 = p2_43604; ({ const Value t85476[] = {Value(0.8), Value(0.77), Value(function(w5772, "", 1, {}, 2))}; invoke(t85475, NM(447), SITE(54501), t85476, uint32_t(3)); }); });
(void)({ const Value t85477 = p2_43604; ({ const Value t85478[] = {Value(1.75), Value(0.31), Value(function(w5773, "", 1, {dim15_43503}, 2))}; invoke(t85477, NM(447), SITE(54502), t85478, uint32_t(3)); }); });
return undefined;
}
// at 166471
Value w5869(const Call& c) { Globals& G = *now_; (void)c;   const Value z_43886 = c.fn->held_()[0]; const Value r_43885 = c.fn->held_()[1]; const Value y_43887 = c.fn->held_()[2]; const Value X_43884 = c.fn->held_()[3];  Value t_43889 = c[0]; 
Value u_43890 = ({ const Value t86384[] = {t_43889, Value(2.8), Value(3.9)}; call(G.S19_5425, undefined, t86384, uint32_t(3)); }); Value M7_43891 = listed({({ const Value t86385 = z_43886; ({ const Value t86386[] = {t_43889}; invoke(t86385, NM(53), SITE(54990), t86386, uint32_t(1)); }); }), ({ const Value t86387 = r_43885; ({ const Value t86388[] = {t_43889}; invoke(t86387, NM(53), SITE(54991), t86388, uint32_t(1)); }); }), ({ const Value t86389 = y_43887; ({ const Value t86390[] = {t_43889}; invoke(t86389, NM(53), SITE(54992), t86390, uint32_t(1)); }); })});
if (truthy(({ const Value t86391[] = {t_43889, Value(2.7), Value(3.9)}; call(G.on6_5426, undefined, t86391, uint32_t(3)); }))) {
(void)({ Value t86394 = element(M7_43891, 1.0); Value t86395 = ({ const Value t86392[] = {add(X_43884, Value(0.5)), add(X_43884, Value(0.72)), u_43890}; call(G.mix25_5420, undefined, t86392, uint32_t(3)); }); Value t86396 = ({ const Value t86393[] = {Value(0.62), Value(0.9), u_43890}; call(G.mix25_5420, undefined, t86393, uint32_t(3)); }); f5623(t86394, t86395, t86396, made(SHAPE(897), {Value(1.0)})); });
}
if ((less(t_43889, Value(3.9), 1) && less(t_43889, Value(12.9), 0))) {
(void)({ Value t86397 = element(M7_43891, 1.0); Value t86398 = add(X_43884, Value(0.74)); f5623(t86397, t86398, Value(0.95), made(SHAPE(897), {Value(1.0)})); });
}
if (less(t_43889, Value(13.0), 1)) {
{
(void)({ const Value t86399 = TX(1166); set(element(M7_43891, 1.0), NM(138), t86399, SITE(54993)); t86399; });
(void)({ const double t86400 = 0.0; set(element(M7_43891, 1.0), NM(147), Value(t86400), SITE(54994)); t86400; });
(void)({ const Value t86401 = TX(1044); set(element(M7_43891, 2.0), NM(138), t86401, SITE(54995)); t86401; });
}
}
return made(SHAPE(928), {Value(1.0), M7_43891, listed({Value(function(w5870, "", 1, {X_43884}, 2))}), listed({Value(function(w5872, "", 1, {t_43889, X_43884, u_43890}, 2))})});
}
// function 166536
Value w5895(const Call& c) { (void)c;     Value p2_43934 = c[0]; 
return f1837(p2_43934, undefined);
}
// stops 166711
Value f5925(Value c2_44038, Value d_44039) { 
const Value t86762 = c2_44038; needObject(t86762); Value P15_44040 = get(t86762, NM(663), SITE(55205)); Value G17_44041 = get(t86762, NM(441), SITE(55206)); bool v_44042 = equal(get(d_44039, NM(158), SITE(55207)), TX(4421)); double dead2_44044 = 1.6; Value X_44045 = (v_44042 ? add(get(G17_44041, NM(561), SITE(55208)), Value(0.35)) : add(get(G17_44041, NM(154), SITE(55209)), Value(0.1))); double len2_44046 = 11.5;
return made(SHAPE(944), {Value(len2_44046), listed({Value(0.6)}), Value((v_44042 ? dead2_44044 : (len2_44046 - 0.2))), (v_44042 ? listed({Value(7.0)}) : Value(array())), Value(function(w5928, "view", 1, {Value(v_44042), G17_44041, P15_44040}, 2)), (v_44042 ? Value(array()) : listed({listed({Value(7.6), TX(4380), TX(4448)})})), ({ Arr* t86763 = array(3); t86763->push(listed({Value(dead2_44044), TX(1460), Value(5.0), Value(0.3)})); spread(t86763, (v_44042 ? Value(array()) : listed({listed({Value((dead2_44044 - 0.05)), TX(4445), Value(6.0), Value(0.4), Value((dead2_44044 + 0.9))}), listed({Value((dead2_44044 + 0.9)), TX(4446), Value(3.0), Value(0.5)}), listed({Value((dead2_44044 + 0.91)), TX(3980), Value(2.0), Value(0.5)})}))); t86763->push(listed({Value(4.5), TX(1182)})); Value{t86763}; }), Value(function(w5929, "at", 1, {G17_44041, Value(v_44042), X_44045, P15_44040, Value(dead2_44044), d_44039}, 0))});
}
Value w5925(const Call& c) { (void)c;  return Value(f5925(c[0], c[1])); }
// smells 166776
Value f5947(Value c2_44103, Value d_44104) { Globals& G = *now_; 
const Value t86846 = c2_44103; needObject(t86846); Value P15_44105 = get(t86846, NM(663), SITE(55269)); Value G17_44106 = get(t86846, NM(441), SITE(55270)); double dies_44108 = 1.8; double len2_44109 = 11.5; Value X_44110 = add(get(G17_44106, NM(561), SITE(55271)), Value(0.75)); Value pitch_44111 = get(({ const Value t86847[] = {d_44104}; call(G.low7_5447, undefined, t86847, uint32_t(1)); }), NM(184), SITE(55272));
return made(SHAPE(944), {Value(len2_44109), listed({Value(0.6)}), Value(dies_44108), Value(array()), Value(function(w5949, "view", 1, {P15_44105}, 2)), listed({listed({Value(8.6), TX(4380), TX(4448)})}), listed({listed({Value(dies_44108), TX(1460), Value(5.0), Value(0.3)}), listed({Value(4.5), TX(1182)})}), Value(function(w5950, "at", 1, {G17_44106, X_44110, P15_44105, d_44104, Value(dies_44108), pitch_44111, Value(len2_44109)}, 0))});
}
Value w5947(const Call& c) { (void)c;  return Value(f5947(c[0], c[1])); }
// push 166898
Value f5996(Value t_44251, double hit2_44245) { Globals& G = *now_; 
return (less(t_44251, Value(hit2_44245), 0) ? Value(0.0) : ({ const Value t87086[] = {Value(((f5995(t_44251, hit2_44245) * 1.6) + 0.05))}; call(G.clamp40_5421, undefined, t87086, uint32_t(1)); }));
}
// view 167100
Value w6041(const Call& c) { Globals& G = *now_; (void)c;   const double A3_44397 = num(c.fn->held_()[0]); const Value px3_44403 = c.fn->held_()[1]; const Value G17_44395 = c.fn->held_()[2]; const double D10_44400 = num(c.fn->held_()[3]); const Value drip2_44404 = c.fn->held_()[4]; const double dy_44405 = num(c.fn->held_()[5]);  Value t_44406 = c[0]; 
return (less(t_44406, Value(A3_44397), 0) ? listed({Value((num(px3_44403) - 0.62)), Value(Jmin(1.15, (num(get(G17_44395, NM(444), SITE(55676))) * 0.8))), Value(1.7)}) : (less(t_44406, Value(D10_44400), 0) ? listed({get(G17_44395, NM(154), SITE(55677)), Value(1.15), ({ const Value t87380[] = {G17_44395}; call(G.close2_5472, undefined, t87380, uint32_t(1)); })}) : listed({add(drip2_44404, Value(0.35)), Value((dy_44405 + (truthy(get(G17_44395, NM(87), SITE(55678))) ? 0.3 : 0.05))), Value((truthy(get(G17_44395, NM(87), SITE(55679))) ? 1.75 : 2.1))})));
}
// booth 167129
Value f6048(Value c2_44434, Value from3_44435, Value wild3_44436) { Globals& G = *now_; 
const Value t87427 = c2_44434; needObject(t87427); Value G17_44437 = get(t87427, NM(441), SITE(55698)); Value col_44438 = (truthy(wild3_44436) ? get(({ Value t87430 = G.WILD3_1444; element(t87430, ({ const Value t87428 = get(c2_44434, NM(1049), SITE(55699)); ({ const Value t87429[] = {Value(2.0)}; invoke(t87428, NM(226), SITE(55700), t87429, uint32_t(1)); }); })); }), NM(154), SITE(55701)) : get(({ const Value t87431[] = {get(G17_44437, NM(135), SITE(55702)), get(c2_44434, NM(1049), SITE(55703))}; call(G.paintOf2_1447, undefined, t87431, uint32_t(2)); }), NM(154), SITE(55704))); double A3_44439 = 1.52; double B13_44440 = 3.08; Value way3_44441 = f6036(G17_44437, 0.16, A3_44439, (A3_44439 + 0.06), (B13_44440 - 0.06)); Value look7_44442 = (truthy(wild3_44436) ? made(SHAPE(996), {TX(4512), Value(0.0), TX(4513), Value(0.95)}) : made(SHAPE(997), {TX(4514), Value(0.45), TX(4184)})); Value base10_44443 = ({ Obj* t87432 = object(4); copyInto(t87432, G.WHITE33_5476); copyInto(t87432, look7_44442); t87432->put(NM(694), Value(1.0)); t87432->put(NM(165), TX(4515)); Value{t87432}; }); double wx_44444 = (num(get(G17_44437, NM(563), SITE(55705))) - 0.8); double high4_44445 = Jmax(2.95, num(add(get(G17_44437, NM(444), SITE(55706)), Value(0.75)))); Value lx2_44446 = ({ Value t87433 = get(G17_44437, NM(561), SITE(55707)); add(t87433, Value((truthy(get(G17_44437, NM(87), SITE(55708))) ? 0.75 : 0.62))); });
Value host4_44447 = made(SHAPE(998), {get(c2_44434, NM(936), SITE(55709)), Value((wx_44444 + 0.4)), Value((-1.0)), TX(997), Value(1.0), Value(1.0)});
Value scene3_44448 = Value(function(w6049, "scene3", 7, {G17_44437, Value(high4_44445), Value(wx_44444), host4_44447}, 2));
return made(SHAPE(984), {TX(133), Value(4.9), listed({Value(0.16), Value((B13_44440 - 0.02))}), listed({Value(A3_44439), Value(B13_44440)}), Value(function(w6050, "view", 1, {G17_44437, Value(B13_44440)}, 2)), listed({listed({Value(0.5), get(c2_44434, NM(936), SITE(55710)), (truthy(wild3_44436) ? TX(2087) : TX(4516))})}), listed({listed({Value(0.0), TX(4516), Value(0.0), Value(0.5), Value(4.9)}), listed({Value(0.14), TX(811), Value(0.0), Value(0.5), Value((A3_44439 - 0.02))}), listed({Value((A3_44439 + 0.06)), TX(811), Value(0.0), Value(0.5), Value((B13_44440 - 0.06))}), listed({Value((B13_44440 + 0.15)), TX(3984)})}), Value(function(w6051, "at", 1, {Value(B13_44440), way3_44441, base10_44443, Value(A3_44439), from3_44435, scene3_44448, host4_44447, G17_44437, col_44438, lx2_44446}, 0))});
}
// function 167279
Value w6068(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44535 = c.fn->held_()[0];  Value p2_44555 = c[0]; 
return ({ const Value t87666 = p2_44555; ({ const Value t87667[] = {Value(0.0), Value(0.3), Value((0.5 * (1.0 - num(({ const Value t87668[] = {t_44535, Value(2.6), Value(2.9)}; call(G.S21_5483, undefined, t87668, uint32_t(3)); })))))}; invoke(t87666, NM(330), SITE(55832), t87667, uint32_t(3)); }); });
}
// function 167408
Value w6103(const Call& c) { (void)c;   const Value h4_44671 = c.fn->held_()[0]; const Value i_44667 = c.fn->held_()[1]; const double swing3_44672 = num(c.fn->held_()[2]); const Value c2_44662 = c.fn->held_()[3];  Value p_44674 = c[0]; 
return ({ const Value t87880 = h4_44671; ({ const Value t87881[] = {p_44674, i_44667, made(SHAPE(916), {Value(swing3_44672), ({ const bool t87882 = equal(get(c2_44662, NM(936), SITE(55945)), TX(2929)); !t87882 ? Value(t87882) : Value(0.0); })})}; invoke(t87880, NM(322), SITE(55946), t87881, uint32_t(3)); }); });
}
// actFor 167636
Value f6161(Value a2_44882) { 
const Value t88236 = listOf(a2_44882); Value n3_44883 = element(t88236, 0.0); Value x_44884 = element(t88236, 2.0);
if (equal(n3_44883, TX(666))) {
return ({ const Value t88237 = element(made(SHAPE(1035), {TX(3973), TX(1165), TX(1165), TX(2773), TX(2774), TX(2772), TX(499), TX(3973), TX(3973), TX(1165), TX(1165), TX(1165), TX(1165), TX(2773), TX(2773), TX(2774), TX(2772), TX(3973), TX(499)}), x_44884); truthy(t88237) ? t88237 : TX(3973); });
}
if (equal(n3_44883, TX(811))) {
return TX(133);
}
if ((equal(n3_44883, TX(3138)) || equal(n3_44883, TX(2787)))) {
return TX(3138);
}
if (equal(n3_44883, TX(2676))) {
return (truthy(({ const Value t88238 = listed({TX(3079), TX(3078), TX(3076)}); ({ const Value t88239[] = {element(a2_44882, 1.0)}; invoke(t88238, NM(292), SITE(56151), t88239, uint32_t(1)); }); })) ? TX(4559) : TX(4554));
}
if (equal(n3_44883, TX(2536))) {
return (equal(x_44884, TX(4572)) ? TX(3138) : TX(4554));
}
if (equal(n3_44883, TX(4573))) {
return TX(2773);
}
if (equal(n3_44883, TX(4574))) {
return TX(2417);
}
if (equal(n3_44883, TX(2429))) {
return TX(2429);
}
if (equal(n3_44883, TX(4575))) {
return TX(2787);
}
return null;
}
// at 170071
Value w6197(const Call& c) { Globals& G = *now_; (void)c;   const Value y_45094 = c.fn->held_()[0]; const Value a2_45086 = c.fn->held_()[1]; const double say6_45087 = num(c.fn->held_()[2]); const Value d_45082 = c.fn->held_()[3]; const bool shut3_45088 = truthy(c.fn->held_()[4]); const Value in__45093 = c.fn->held_()[5]; const Value q2_45085 = c.fn->held_()[6]; const Value c2_45081 = c.fn->held_()[7]; const Value G17_45084 = c.fn->held_()[8]; const Value s2_45092 = c.fn->held_()[9]; const Value P15_45083 = c.fn->held_()[10];  Value t_45095 = c[0]; 
Value m3_45096 = ({ const Value t88611[] = {t_45095, TX(2925), listed({listed({Value(0.0), a2_45086, TX(980)}), listed({Value(2.3), a2_45086, TX(65)}), listed({Value((say6_45087 + 0.8)), a2_45086, (equal(get(d_45082, NM(75), SITE(56438)), TX(4604)) ? TX(861) : (equal(get(d_45082, NM(75), SITE(56437)), TX(3206)) ? TX(1044) : TX(983)))}), listed({Value((say6_45087 + 2.8)), a2_45086, (shut3_45088 ? TX(837) : TX(807))})}), made(SHAPE(209), {Value(((less(t_45095, Value(1.0), 0) || (shut3_45088 && less(t_45095, in__45093, 1))) ? (-1.0) : 1.0))})}; call(y_45094, undefined, t88611, uint32_t(4)); }); Value o_45097 = ({ const Value t88612[] = {q2_45085, c2_45081, t_45095, Value(99.0)}; call(G.props_5578, undefined, t88612, uint32_t(4)); }); Value z_45098 = ({ const Value t88613[] = {G17_45084, get(d_45082, NM(250), SITE(56439)), t_45095}; call(G.see2_5583, undefined, t88613, uint32_t(3)); }); Value r_45099 = ({ const Value t88614 = s2_45092; ({ const Value t88615[] = {t_45095}; invoke(t88614, NM(53), SITE(56440), t88615, uint32_t(1)); }); });
if (truthy(({ const Value t88616 = r_45099; !truthy(t88616) ? t88616 : Value(less(t_45095, Value((num(in__45093) - 0.8)), 1)); }))) {
(void)({ const double t88617 = 1.0; set(r_45099, NM(133), Value(t88617), SITE(56441)); t88617; });
}
if ((less(t_45095, Value(1.1), 0) && !shut3_45088)) {
(void)({ double t88619 = (num(get(G17_45084, NM(561), SITE(56442))) - 0.1); f5623(m3_45096, Value(t88619), ({ const Value t88618 = get(G17_45084, NM(2243), SITE(56443)); truthy(t88618) ? t88618 : Value(0.8); }), undefined); });
}
double w_45100 = (shut3_45088 ? (less(t_45095, add(in__45093, Value(0.3)), 0) ? 1.0 : ({ double t88622 = (1.0 - num(({ const Value t88620[] = {t_45095, add(in__45093, Value(0.3)), add(in__45093, Value(2.0))}; call(G.S24_5569, undefined, t88620, uint32_t(3)); }))); Jmax(t88622, (0.16 * num(({ const Value t88621[] = {t_45095, add(in__45093, Value(2.6)), add(in__45093, Value(3.0))}; call(G.S24_5569, undefined, t88621, uint32_t(3)); })))); })) : 0.0);
return made(SHAPE(1048), {Value(object()), ({ Arr* t88623 = array(3); spread(t88623, get(o_45097, NM(2251), SITE(56444))); spread(t88623, (truthy(r_45099) ? listed({r_45099}) : Value(array()))); t88623->push(m3_45096); Value{t88623}; }), made(SHAPE(1049), {Value(w_45100)}), ({ Arr* t88624 = array(2); spread(t88624, (shut3_45088 ? listed({Value(function(w6198, "", 1, {P15_45083, Value(w_45100)}, 2))}) : Value(array()))); spread(t88624, (shut3_45088 ? Value(array()) : get(o_45097, NM(562), SITE(56445)))); Value{t88624}; }), get(z_45098, NM(468), SITE(56446)), ({ Arr* t88625 = array(3); spread(t88625, get(z_45098, NM(499), SITE(56447))); spread(t88625, get(o_45097, NM(376), SITE(56448))); spread(t88625, ((shut3_45088 && less(t_45095, add(in__45093, Value(3.0)), 1)) ? listed({Value(function(w6200, "", 1, {P15_45083, t_45095, in__45093, d_45082}, 2))}) : Value(array()))); Value{t88625}; })});
}
// function 170590
Value w6275(const Call& c) { (void)c;   const Value f3_45372 = c.fn->held_()[0];  Value c3_45374 = c[0]; 
return Value(({ Value t89094 = get(c3_45374, NM(135), SITE(56828)); equal(t89094, get(get(f3_45372, NM(232), SITE(56829)), NM(135), SITE(56830))); }));
}
// nail 174742
Value f6295(Value x_45508, Value y_45509, Value p_45493) { 
return ({ const Value t89428 = p_45493; ({ const Value t89429[] = {x_45508, y_45509, Value(0.0062), Value(0.005), TX(4751), Value(0.0)}; invoke(t89428, NM(231), SITE(57101), t89429, uint32_t(6)); }); });
}
// rebuild 178367
Value f6324() { Globals& G = *now_; 
(void)eraseAt(get(G.S36_5921, NM(150), SITE(57350)), get(G.S36_5921, NM(135), SITE(57351)));
(void)({ const Value t89713 = G.store4_4662; ({ const Value t89714[] = {TX(4788), get(G.S36_5921, NM(150), SITE(57352))}; invoke(t89713, NM(194), SITE(57353), t89714, uint32_t(2)); }); });
(void)({ Value t89717 = G.S36_5921; ({ const Value t89716 = ({ const Value t89715 = global(NM(1058), SITE(57354)); invoke(t89715, NM(966), SITE(57355), nullptr, uint32_t(0)); }); set(t89717, NM(2381), t89716, SITE(57356)); t89716; }); });
(void)({ const Value t89718 = G.host3_5902; ({ const Value t89719[] = {TX(3237)}; invoke(t89718, NM(2374), SITE(57357), t89719, uint32_t(1)); }); });
return undefined;
}
// sets 178449
Value f6325() { Globals& G = *now_; 
(void)({ Value t89721 = G.strip4_5913; ({ const Value t89720 = get(get(G.S36_5921, NM(2383), SITE(57358)), NM(1478), SITE(57359)); set(t89721, NM(1478), t89720, SITE(57360)); t89720; }); });
Value mic_45592 = (truthy(({ const bool t89727 = G.afoot_5933; t89727 ? Value(t89727) : ({ const bool t89726 = equal(get(G.S36_5921, NM(755), SITE(57362)), Value(2.0)); !t89726 ? Value(t89726) : ({ Value t89723; t89723 = ({ const Value t89725 = ({ Value t89724 = G.ART_1499; element(t89724, get(G.S36_5921, NM(135), SITE(57363))); }); if (t89725.none()) goto L89722; get(t89725, NM(1121), SITE(57364)); }); L89722: t89723; }); }); })) ? Value(0.0) : get(G.S36_5921, NM(755), SITE(57361)));
(void)({ const Value t89728 = G.voice2_5531; ({ const Value t89729[] = {made(SHAPE(1096), {get(get(G.S36_5921, NM(615), SITE(57365)), NM(377), SITE(57366)), Value((num(get(G.S36_5921, NM(2386), SITE(57367))) / 0.9))})}; invoke(t89728, NM(194), SITE(57368), t89729, uint32_t(1)); }); });
(void)({ const Value t89730 = G.tale2_5893; ({ const Value t89731[] = {made(SHAPE(1096), {get(get(G.S36_5921, NM(615), SITE(57369)), NM(377), SITE(57370)), Value((num(get(G.S36_5921, NM(2386), SITE(57371))) / 0.9))})}; invoke(t89730, NM(194), SITE(57372), t89731, uint32_t(1)); }); });
(void)({ const Value t89732 = G.station4_5905; ({ const Value t89733[] = {made(SHAPE(1097), {get(get(G.S36_5921, NM(615), SITE(57373)), NM(2387), SITE(57374)), get(get(G.S36_5921, NM(615), SITE(57375)), NM(144), SITE(57376)), Value((num(get(G.S36_5921, NM(2386), SITE(57377))) / 0.9)), mic_45592})}; invoke(t89732, NM(194), SITE(57378), t89733, uint32_t(1)); }); });
(void)({ const Value t89734 = G.radio2_5906; ({ const Value t89735[] = {made(SHAPE(1098), {get(get(G.S36_5921, NM(615), SITE(57379)), NM(2388), SITE(57380)), Value((num(get(G.S36_5921, NM(2386), SITE(57381))) / 0.9)), (truthy(({ const bool t89740 = equal(mic_45592, Value(2.0)); !t89740 ? Value(t89740) : ({ Value t89737; t89737 = ({ const Value t89739 = ({ Value t89738 = G.ART_1499; element(t89738, get(G.S36_5921, NM(135), SITE(57382))); }); if (t89739.none()) goto L89736; get(t89739, NM(388), SITE(57383)); }); L89736: t89737; }); })) ? Value(3.0) : mic_45592)})}; invoke(t89734, NM(194), SITE(57384), t89735, uint32_t(1)); }); });
(void)({ const Value t89741 = G.stand7_5904; ({ const Value t89742[] = {made(SHAPE(1099), {Value((({ Value t89743 = get(get(G.S36_5921, NM(615), SITE(57385)), NM(1738), SITE(57386)); (num(t89743) * num(get(G.S36_5921, NM(2386), SITE(57387)))); }) / 0.9)), get(get(G.S36_5921, NM(2343), SITE(57388)), NM(1738), SITE(57389)), mic_45592})}; invoke(t89741, NM(194), SITE(57390), t89742, uint32_t(1)); }); });
(void)({ Value t89745 = G.pa_5903; ({ const bool t89744 = equal(get(get(G.S36_5921, NM(615), SITE(57391)), NM(2389), SITE(57392)), Value(0.0)); set(t89745, NM(879), Value(t89744), SITE(57393)); t89744; }); });
(void)({ const Value t89754 = ({ Arr* t89746 = array(24); spread(t89746, ({ const Value t89747[] = {call(G.ruled2_5995, undefined, nullptr, uint32_t(0))}; call(G.toSim_4311, undefined, t89747, uint32_t(1)); })); spread(t89746, (truthy(({ const bool t89748 = equal(get(G.S36_5921, NM(1047), SITE(57394)), TX(2832)); !t89748 ? Value(t89748) : get(G.S36_5921, NM(438), SITE(57395)); })) ? listed({listed({Value(38.0), Value(0.0)})}) : Value(array()))); t89746->push(listed({Value(39.0), get(G.S36_5921, NM(1789), SITE(57396))})); t89746->push(listed({Value(26.0), get(get(G.S36_5921, NM(615), SITE(57397)), NM(119), SITE(57398))})); t89746->push(listed({Value(27.0), get(get(G.S36_5921, NM(615), SITE(57399)), NM(2390), SITE(57400))})); t89746->push(listed({Value(15.0), get(get(G.S36_5921, NM(615), SITE(57401)), NM(1808), SITE(57402))})); t89746->push(listed({Value(18.0), get(get(G.S36_5921, NM(615), SITE(57403)), NM(1745), SITE(57404))})); t89746->push(listed({Value(25.0), Value(((equal(get(G.S36_5921, NM(1047), SITE(57407)), TX(2243)) || G.airless_5934) ? 0.0 : ({ Value t89749 = get(get(G.S36_5921, NM(615), SITE(57405)), NM(288), SITE(57406)); (num(t89749) * num(G.thin_5935)); })))})); t89746->push(listed({Value(45.0), (equal(get(G.S36_5921, NM(1047), SITE(57410)), TX(2243)) ? Value(0.0) : get(get(G.S36_5921, NM(615), SITE(57408)), NM(428), SITE(57409)))})); t89746->push(listed({Value(84.0), Value(equal(get(G.S36_5921, NM(1047), SITE(57411)), TX(2243)))})); t89746->push(listed({Value(85.0), get(get(G.S36_5921, NM(615), SITE(57412)), NM(428), SITE(57413))})); t89746->push(listed({Value(80.0), get(get(G.S36_5921, NM(615), SITE(57414)), NM(35), SITE(57415))})); t89746->push(listed({Value(81.0), get(get(G.S36_5921, NM(615), SITE(57416)), NM(35), SITE(57417))})); t89746->push(listed({Value(82.0), get(get(G.S36_5921, NM(615), SITE(57418)), NM(815), SITE(57419))})); t89746->push(listed({Value(98.0), (equal(get(G.S36_5921, NM(1047), SITE(57422)), TX(2243)) ? Value(0.0) : get(get(G.S36_5921, NM(615), SITE(57420)), NM(144), SITE(57421)))})); t89746->push(listed({Value(79.0), Value((G.airless_5934 ? 0.0 : ({ Value t89750 = get(get(G.S36_5921, NM(615), SITE(57423)), NM(433), SITE(57424)); (num(t89750) * num(G.thin_5935)); })))})); t89746->push(listed({Value(87.0), Value(G.aside5_5932)})); t89746->push(listed({Value(78.0), get(get(G.S36_5921, NM(615), SITE(57425)), NM(1710), SITE(57426))})); t89746->push(listed({Value(21.0), (truthy(({ const Value t89752 = ({ const Value t89751 = call(G.racing_5945, undefined, nullptr, uint32_t(0)); !truthy(t89751) ? t89751 : get(get(G.S36_5921, NM(2343), SITE(57429)), NM(1738), SITE(57430)); }); !truthy(t89752) ? t89752 : Value(!truthy(get(G.stand7_5904, NM(1942), SITE(57431)))); })) ? get(get(G.S36_5921, NM(615), SITE(57427)), NM(1738), SITE(57428)) : Value(0.0))})); t89746->push(listed({Value(22.0), (truthy(call(G.racing_5945, undefined, nullptr, uint32_t(0))) ? get(get(G.S36_5921, NM(615), SITE(57432)), NM(2389), SITE(57433)) : Value(0.0))})); t89746->push(listed({Value(4.0), (truthy(({ const bool t89753 = G.afoot_5933; t89753 ? Value(t89753) : get(G.host3_5902, NM(1303), SITE(57435)); })) ? Value(0.0) : get(G.S36_5921, NM(755), SITE(57434)))})); t89746->push(listed({Value(5.0), get(G.S36_5921, NM(2386), SITE(57436))})); t89746->push(listed({Value(2.0), Value((truthy(get(G.S36_5921, NM(2380), SITE(57437))) ? 1.0 : 0.0))})); t89746->push(listed({Value(12.0), get(get(get(G.S36_5921, NM(957), SITE(57438)), NM(2180), SITE(57439)), NM(2114), SITE(57440))})); Value{t89746}; }); ({ const Value t89755[] = {Value(function(w6326, "", 1, {}, 2))}; invoke(t89754, NM(21), SITE(57441), t89755, uint32_t(1)); }); });
return undefined;
}
Value w6325(const Call& c) { (void)c;  return Value(f6325()); }
// __export 2
Value w6406(const Call& c) { Globals& G = *now_; (void)c;     Value target_45869 = c[0]; Value all6_45870 = c[1]; Value name_45871{};
for (Keys t91448(all6_45870); t91448.next();) { name_45871 = t91448.now();
(void)({ const Value t91449[] = {target_45869, name_45871, made(SHAPE(1118), {element(all6_45870, name_45871), Value(true)})}; call(G.__defProp_1, undefined, t91449, uint32_t(3)); });
}
return undefined;
}
// function 12
Value w6414(const Call& c) { (void)c;   const Value no_45872 = c.fn->held_()[0];   
return made(SHAPE(1121), {Value(false), no_45872, no_45872});
}
// under 30
Value w6426(const Call& c) { Globals& G = *now_; (void)c;      
return G.under_194;
}
// setCar 862
Value w6530(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_46244 = c[0]; 
(void)({ const Value t92388 = car3_46244; set(self, NM(957), t92388, SITE(60240)); t92388; });
(void)({ const Value t92396 = listed({listed({TX(5148), TX(5151), Value((num(get(car3_46244, NM(1906), SITE(60241))) * 1.1)), get(G.C_30, NM(882), SITE(60242)), Value(0.0), Value(1.0), TX(5129)}), listed({TX(5149), TX(5152), get(car3_46244, NM(2367), SITE(60243)), get(G.C_30, NM(927), SITE(60244)), Value(0.0), get(G.U_21, NM(158), SITE(60245)), get(G.U_21, NM(140), SITE(60246))}), listed({TX(5150), TX(4993), Value(1.0), get(G.C_30, NM(1927), SITE(60247)), Value(0.0), Value(100.0), TX(4856)}), listed({TX(4933), TX(5153), Value(1.0), get(G.C_30, NM(564), SITE(60248)), Value(0.0), Value(100.0), TX(4856)}), (equal(get(car3_46244, NM(2084), SITE(60264)), TX(927)) ? (truthy(get(car3_46244, NM(1468), SITE(60255))) ? listed({TX(5087), TX(2717), get(car3_46244, NM(2364), SITE(60249)), get(G.C_30, NM(1978), SITE(60250)), Value(0.0), element(get(get(G.U_21, NM(581), SITE(60251)), NM(2490), SITE(60252)), 0.0), ({ const Value t92389 = G.U_21; ({ const Value t92390[] = {TX(2718)}; invoke(t92389, NM(64), SITE(60253), t92390, uint32_t(1)); }); })}) : listed({TX(1410), TX(5154), Value(1.6), get(G.C_30, NM(1978), SITE(60254)), Value((-1.6)), Value(1.0), TX(1410)})) : listed({TX(4943), TX(5103), Value((num(get(car3_46244, NM(1978), SITE(60256))) * 1.8)), get(G.C_30, NM(1978), SITE(60257)), Value(0.0), element(get(get(G.U_21, NM(581), SITE(60258)), NM(1978), SITE(60259)), 0.0), ({ const Value t92391 = G.U_21; ({ const Value t92392[] = {TX(4943)}; invoke(t92391, NM(64), SITE(60260), t92392, uint32_t(1)); }); }), ({ const Value t92393 = element(get(get(G.U_21, NM(581), SITE(60261)), NM(1978), SITE(60262)), 2.0); truthy(t92393) ? t92393 : Value(0.0); }), ({ const Value t92394 = G.U_21; ({ const Value t92395[] = {TX(4943), Value(2.0)}; invoke(t92394, NM(2494), SITE(60263), t92395, uint32_t(2)); }); })}))}); set(self, NM(417), t92396, SITE(60265)); t92396; });
(void)({ const Value t92397 = self; invoke(t92397, NM(193), SITE(60266), nullptr, uint32_t(0)); });
(void)({ const bool t92398 = true; set(get(self, NM(77), SITE(60267)), NM(2417), Value(t92398), SITE(60268)); t92398; });
return undefined;
}
// function 1166
Value w6579(const Call& c) { (void)c;   const double room8_46513 = num(c.fn->held_()[0]); const Value top3_46508 = c.fn->held_()[1]; const double h4_46512 = num(c.fn->held_()[2]);  Value e_46515 = c[0]; 
return Value(((room8_46513 / (num(top3_46508) / num(e_46515))) > (2.25 * h4_46512)));
}
// back 1996
Value w6640(const Call& c) { (void)c; Value self = c.self;  const Value figured_46427 = c.fn->held_()[0]; const Value U2_46408 = c.fn->held_()[1]; const Value clk2_46397 = c.fn->held_()[2]; const Value TOP13_46419 = c.fn->held_()[3]; const Value bodyOf3_46409 = c.fn->held_()[4];  Value p_46904 = c[0]; Value S37_46905 = c[1]; Value D10_46906 = c[2]; 
Value W9_46907 = TX(5521); Value st4_46908 = made(SHAPE(1130), {Value(0.54), Value(0.13), Value(0.9)});
(void)({ const Value t93996 = p_46904; ({ const Value t93997[] = {row({-192.0, 78.0, -190.0, -16.0, -120.0, -52.0, -44.0, -84.0, 172.0, -88.0, 190.0, -72.0, 192.0, 78.0, 182.0, 90.0, -182.0, 90.0}), row({12.0, 26.0, 40.0, 40.0, 16.0, 16.0, 12.0, 10.0, 10.0}), ({ const Value t93998 = p_46904; ({ const Value t93999[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(90.0), TX(5522), TX(5386), TX(5465)}; invoke(t93998, NM(1092), SITE(61282), t93999, uint32_t(7)); }); }), TX(5230), Value(1.4)}; invoke(t93996, NM(293), SITE(61283), t93997, uint32_t(5)); }); });
(void)({ const Value t94000 = p_46904; ({ const Value t94001[] = {row({-184.0, 72.0, -182.0, -10.0, -116.0, -44.0, -42.0, -76.0, 168.0, -80.0, 182.0, -66.0, 184.0, 72.0, 176.0, 81.0, -176.0, 81.0}), row({9.0, 22.0, 36.0, 36.0, 12.0, 12.0, 9.0, 8.0, 8.0}), TX(5441), TX(5203), Value(1.2)}; invoke(t94000, NM(293), SITE(61284), t94001, uint32_t(5)); }); });
(void)({ const Value t94002[] = {p_46904, Value((-26.0)), Value(0.0), Value(60.0), f6567(D10_46906, TOP13_46419, bodyOf3_46409), made(SHAPE(1181), {Value((-128.0)), Value(128.0), Value(8.4), st4_46908, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_46427, undefined, t94002, uint32_t(6)); });
(void)({ const Value t94003 = p_46904; ({ const Value t94004[] = {get(U2_46408, NM(140), SITE(61285)), Value((-26.0)), Value(20.0), Value(6.8), W9_46907}; invoke(t94003, NM(103), SITE(61286), t94004, uint32_t(5)); }); });
(void)({ const Value t94005 = p_46904; ({ const Value t94006[] = {S37_46905, Value(56.0), made(SHAPE(1156), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W9_46907, W9_46907, W9_46907}), TX(5523)})}; invoke(t94005, NM(2566), SITE(61287), t94006, uint32_t(3)); }); });
(void)({ const Value t94007 = p_46904; ({ const Value t94008[] = {S37_46905, get(S37_46905, NM(1126), SITE(61288)), get(S37_46905, NM(303), SITE(61289)), Value(57.0), Value(3.0), TX(5524)}; invoke(t94007, NM(929), SITE(61290), t94008, uint32_t(6)); }); });
(void)({ const Value t94009 = p_46904; ({ const Value t94010[] = {S37_46905, Value(39.0), Value(12.0), W9_46907, made(SHAPE(1157), {st4_46908, TX(5525)})}; invoke(t94009, NM(2567), SITE(61291), t94010, uint32_t(5)); }); });
(void)({ const Value t94011 = p_46904; ({ const Value t94012[] = {add(add(TX(5220), get(S37_46905, NM(2568), SITE(61292))), TX(2720)), Value(104.0), Value(26.0), Value(6.6), W9_46907, made(SHAPE(1160), {Value(46.0)})}; invoke(t94011, NM(103), SITE(61293), t94012, uint32_t(6)); }); });
for (Walk t94013(get(self, NM(1182), SITE(61294))); t94013.next();) { const Value t94014 = listOf(t94013.now()); Value X_46909 = element(t94014, 0.0); Value y_46910 = element(t94014, 1.0); Value a2_46911 = element(t94014, 2.0); Value b_46912 = element(t94014, 3.0); Value n3_46913 = element(t94014, 4.0);
{
{ double k_46914 = 0.0;
for (; (k_46914 <= 4.0); (k_46914 = (k_46914 + 1.0))) {
{
Value w_46915 = ({ const Value t94016[] = {Value((20.0 + (k_46914 * 22.5)))}; call(clk2_46397, undefined, t94016, uint32_t(1)); }); double c2_46916 = std::cos(num(w_46915)); double s2_46917 = std::sin(num(w_46915)); bool hot3_46918 = (equal(n3_46913, TX(5176)) ? (k_46914 == 4.0) : (k_46914 == 0.0));
(void)({ const Value t94017 = p_46904; ({ const Value t94018[] = {(hot3_46918 ? TX(5523) : W9_46907), Value((truthy(Jmod(k_46914, 2.0)) ? 1.1 : 2.2)), Value(((num(X_46909) - 12.0) + (c2_46916 * 38.0))), add(y_46910, Value((s2_46917 * 38.0))), Value(((num(X_46909) - 12.0) + (c2_46916 * 31.0))), add(y_46910, Value((s2_46917 * 31.0)))}; invoke(t94017, NM(48), SITE(61295), t94018, uint32_t(6)); }); });
}
} }
(void)({ const Value t94019 = p_46904; ({ const Value t94020[] = {(equal(n3_46913, TX(5176)) ? b_46912 : b_46912), add(X_46909, Value(8.0)), Value((num(y_46910) - 42.0)), Value(7.0), W9_46907, st4_46908}; invoke(t94019, NM(2565), SITE(61296), t94020, uint32_t(6)); }); });
(void)({ const Value t94021 = p_46904; ({ const Value t94022[] = {a2_46911, add(X_46909, Value(26.0)), add(y_46910, Value(24.0)), Value(7.0), W9_46907, st4_46908}; invoke(t94021, NM(2565), SITE(61297), t94022, uint32_t(6)); }); });
(void)({ const Value t94023 = p_46904; ({ const Value t94024[] = {n3_46913, Value((num(X_46909) - 6.0)), add(y_46910, Value(34.0)), Value(6.0), TX(5526), made(SHAPE(1160), {Value(34.0)})}; invoke(t94023, NM(103), SITE(61298), t94024, uint32_t(6)); }); });
}
}
(void)({ const Value t94025 = p_46904; ({ const Value t94026[] = {Value((-66.0)), Value(61.0), Value(80.0), Value(14.0), Value(2.0), TX(5527), TX(5230), Value(0.8)}; invoke(t94025, NM(107), SITE(61299), t94026, uint32_t(8)); }); });
return undefined;
}
// live 4539
Value w6851(const Call& c) { Globals& G = *now_; (void)c;     Value p_48255 = c[0]; Value S37_48256 = c[1]; Value D10_48257 = c[2]; Value v_48258 = c[3]; 
(void)({ const Value t96832 = p_48255; ({ const Value t96833[] = {Value(0.0), Value(0.0), ({ const Value t96834 = p_48255; ({ const Value t96835[] = {S37_48256, get(v_48258, NM(0), SITE(63016))}; invoke(t96834, NM(1411), SITE(63017), t96835, uint32_t(2)); }); }), TX(5223), Value(88.0), Value(6.0), TX(5834), Value(16.0)}; invoke(t96832, NM(579), SITE(63018), t96833, uint32_t(8)); }); });
(void)({ const Value t96836 = p_48255; ({ const Value t96837[] = {Value(0.0), Value(0.0), Value(9.0), TX(5835)}; invoke(t96836, NM(246), SITE(63019), t96837, uint32_t(4)); }); });
(void)({ const Value t96838 = p_48255; ({ const Value t96839[] = {get(v_48258, NM(35), SITE(63020)), Value(0.0), Value(40.0), Value(27.0), ({ const Value t96840 = v_48258; ({ const Value t96841[] = {TX(1621), TX(5832)}; invoke(t96840, NM(254), SITE(63021), t96841, uint32_t(2)); }); }), G.DIN_131}; invoke(t96838, NM(2565), SITE(63022), t96839, uint32_t(6)); }); });
(void)({ const Value t96842[] = {p_48255, get(v_48258, NM(927), SITE(63023)), Value(0.0), Value(72.0), Value(24.0), TX(1621), Value(54.0)}; call(G.num2_137, undefined, t96842, uint32_t(7)); });
(void)({ const Value t96843 = p_48255; ({ const Value t96844[] = {get(v_48258, NM(2574), SITE(63024)), Value(0.0), Value(90.0), Value(8.0), TX(5833)}; invoke(t96843, NM(37), SITE(63025), t96844, uint32_t(5)); }); });
return undefined;
}
// live 4777
Value w6873(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48355 = c[0]; Value S37_48356 = c[1]; Value D10_48357 = c[2]; Value v_48358 = c[3]; 
{ double i_48359 = 0.0;
for (; (i_48359 < 9.0); (i_48359 = (i_48359 + 1.0))) {
{
Value c2_48360 = ((i_48359 < 3.0) ? TX(5920) : ((i_48359 < 6.0) ? TX(5921) : TX(5922))); Value on13_48361 = ({ const bool t97221 = ({ Value t97220 = get(v_48358, NM(176), SITE(63250)); less(t97220, Value(((i_48359 + 0.5) / 9.0)), 1); }); t97221 ? Value(t97221) : get(v_48358, NM(257), SITE(63251)); });
(void)({ const Value t97222 = p_48355; ({ const Value t97223[] = {Value(((-72.0) + (i_48359 * 18.0))), Value((-82.0)), Value(6.4), (truthy(on13_48361) ? c2_48360 : TX(5923))}; invoke(t97222, NM(246), SITE(63252), t97223, uint32_t(4)); }); });
if (truthy(on13_48361)) {
(void)({ const Value t97224 = p_48355; ({ const Value t97225[] = {Value(((-73.4) + (i_48359 * 18.0))), Value((-83.6)), Value(2.0), TX(367)}; invoke(t97224, NM(246), SITE(63253), t97225, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t97226 = TX(5924); set(get(p_48355, NM(7), SITE(63254)), NM(25), t97226, SITE(63255)); t97226; });
{ double i_48362 = 0.0;
for (; (i_48362 < 44.0); (i_48362 = (i_48362 + 1.0))) {
if (truthy(({ const Value t97228 = v_48358; ({ const Value t97229[] = {Value(({ double t97230 = ((i_48362 + 0.5) / 44.0); (t97230 * num(get(S37_48356, NM(303), SITE(63256)))); }))}; invoke(t97228, NM(219), SITE(63257), t97229, uint32_t(1)); }); }))) {
(void)({ const Value t97231 = get(p_48355, NM(7), SITE(63258)); ({ const Value t97232[] = {({ const Value t97233 = self; ({ const Value t97234[] = {Value((i_48362 / 44.0))}; invoke(t97233, NM(108), SITE(63259), t97234, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0)}; invoke(t97231, NM(44), SITE(63260), t97232, uint32_t(4)); }); });
}
} }
if (({ Value t97235 = get(p_48355, NM(158), SITE(63261)); less(t97235, Value(G.SMALL_148), 0); })) {
{
(void)({ const Value t97236 = p_48355; ({ const Value t97237[] = {get(v_48358, NM(35), SITE(63262)), Value(46.0), Value(7.0), Value(50.0), ({ const Value t97238 = v_48358; ({ const Value t97239[] = {TX(5924), TX(5925)}; invoke(t97238, NM(254), SITE(63263), t97239, uint32_t(2)); }); }), TX(5653), made(SHAPE(1160), {Value(44.0)})}; invoke(t97236, NM(2573), SITE(63264), t97237, uint32_t(7)); }); });
(void)({ const Value t97240 = p_48355; ({ const Value t97241[] = {get(v_48358, NM(927), SITE(63265)), Value((-36.0)), Value(3.0), Value(36.0), TX(5924), TX(5653), made(SHAPE(1161), {Value(3.0), Value(78.0)})}; invoke(t97240, NM(2573), SITE(63266), t97241, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t97242 = p_48355; ({ const Value t97243[] = {get(v_48358, NM(35), SITE(63267)), Value(0.0), Value(9.0), Value(54.0), ({ const Value t97244 = v_48358; ({ const Value t97245[] = {TX(5924), TX(5925)}; invoke(t97244, NM(254), SITE(63268), t97245, uint32_t(2)); }); }), TX(5653), made(SHAPE(1160), {Value(44.0)})}; invoke(t97242, NM(2573), SITE(63269), t97243, uint32_t(7)); }); });
(void)({ const Value t97246 = p_48355; ({ const Value t97247[] = {get(v_48358, NM(927), SITE(63270)), Value((-54.0)), Value(6.0), Value(30.0), TX(5924), TX(5653), made(SHAPE(1161), {Value(3.0), Value(54.0)})}; invoke(t97246, NM(2573), SITE(63271), t97247, uint32_t(7)); }); });
(void)({ const Value t97248 = p_48355; ({ const Value t97249[] = {get(v_48358, NM(2596), SITE(63272)), Value(54.0), Value(7.0), Value(21.0), TX(5924), TX(5653), made(SHAPE(1161), {Value(5.0), Value(54.0)})}; invoke(t97248, NM(2573), SITE(63273), t97249, uint32_t(7)); }); });
return undefined;
}
// back 4801
Value w6874(const Call& c) { Globals& G = *now_; (void)c;     Value p_48363 = c[0]; Value S37_48364 = c[1]; 
(void)({ const Value t97250 = p_48363; ({ const Value t97251[] = {row({-167.0, 0.0, -157.0, -48.0, -92.0, -78.0, -40.0, -96.0, 40.0, -96.0, 92.0, -78.0, 157.0, -48.0, 167.0, 0.0, 160.0, 62.0, -160.0, 62.0}), row({30.0, 30.0, 40.0, 40.0, 40.0, 40.0, 30.0, 30.0, 30.0, 30.0}), TX(268), TX(5926), Value(1.2)}; invoke(t97250, NM(293), SITE(63274), t97251, uint32_t(5)); }); });

(void)f6875((-120.0), 6.0, 46.0, 226.0, 314.0, 4.0, undefined, p_48363);
(void)f6875(120.0, 6.0, 46.0, 46.0, 134.0, 6.0, undefined, p_48363);
(void)f6875((-89.0), 5.0, 58.0, 232.0, 308.0, 6.0, Value(1.0), p_48363);
(void)f6875(89.0, 5.0, 58.0, 52.0, 128.0, 8.0, undefined, p_48363);
(void)({ const Value t97252 = p_48363; ({ const Value t97253[] = {TX(5927), Value((-108.0)), Value(41.0), Value(Jmax(12.0, (8.6 / num(get(p_48363, NM(158), SITE(63275)))))), TX(5928)}; invoke(t97252, NM(396), SITE(63276), t97253, uint32_t(5)); }); });
(void)({ const Value t97254 = p_48363; ({ const Value t97255[] = {get(G.U_21, NM(140), SITE(63277)), Value(107.0), Value(43.0), Value(7.4), TX(5928), made(SHAPE(1162), {Value(1.0), Value(20.0)})}; invoke(t97254, NM(37), SITE(63278), t97255, uint32_t(6)); }); });
(void)({ const Value t97256 = p_48363; ({ const Value t97257[] = {Value(0.0), Value(0.0), Value(100.0), TX(5203)}; invoke(t97256, NM(246), SITE(63279), t97257, uint32_t(4)); }); });
(void)({ const Value t97258 = p_48363; ({ const Value t97259[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.6), TX(5929)}; invoke(t97258, NM(47), SITE(63280), t97259, uint32_t(5)); }); });
(void)({ const Value t97260 = p_48363; ({ const Value t97261[] = {Value(0.0), Value(0.0), Value(94.0), TX(5230)}; invoke(t97260, NM(246), SITE(63281), t97261, uint32_t(4)); }); });
(void)({ const Value t97262 = p_48363; ({ const Value t97263[] = {Value(0.0), Value(0.0), Value(92.0), TX(1761), TX(5458)}; invoke(t97262, NM(712), SITE(63282), t97263, uint32_t(5)); }); });
(void)({ const Value t97264 = p_48363; ({ const Value t97265[] = {S37_48364, Value(90.0), made(SHAPE(1156), {listed({Value(13.0), Value(9.0), Value(6.0)}), listed({Value(3.6), Value(2.0), Value(1.3)}), listed({TX(1411), TX(1411), TX(5930)}), TX(5931)})}; invoke(t97264, NM(2566), SITE(63283), t97265, uint32_t(3)); }); });
(void)({ const Value t97266 = p_48363; ({ const Value t97267[] = {S37_48364, get(S37_48364, NM(1126), SITE(63284)), get(S37_48364, NM(303), SITE(63285)), Value(91.0), Value(2.6), TX(5931)}; invoke(t97266, NM(929), SITE(63286), t97267, uint32_t(6)); }); });
(void)({ const Value t97268 = p_48363; ({ const Value t97269[] = {S37_48364, Value(65.0), Value(16.5), TX(288), made(SHAPE(1170), {G.DIN_131})}; invoke(t97268, NM(2567), SITE(63287), t97269, uint32_t(5)); }); });
(void)({ const Value t97270 = p_48363; ({ const Value t97271[] = {add(TX(5269), get(S37_48364, NM(2568), SITE(63288))), Value(0.0), Value(33.0), Value(8.0), TX(5928)}; invoke(t97270, NM(103), SITE(63289), t97271, uint32_t(5)); }); });
(void)({ const Value t97272 = p_48363; ({ const Value t97273[] = {Value((-30.0)), Value(50.0), Value(60.0), Value(27.0), Value(2.5), TX(4593), TX(5932)}; invoke(t97272, NM(284), SITE(63290), t97273, uint32_t(7)); }); });
return undefined;
}
// function 5720
Value w6938(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_48746 = c.fn->held_()[0]; const Value S37_48747 = c.fn->held_()[1];  Value i_48750 = c[0]; Value f3_48751 = c[1]; 
return ({ const Value t98647 = self; ({ const Value t98648[] = {p_48746, f3_48751, (({ double t98649 = (num(f3_48751) * num(get(S37_48747, NM(303), SITE(64139)))); less(Value(t98649), get(S37_48747, NM(1126), SITE(64140)), 3); }) ? TX(6193) : TX(6194))}; invoke(t98647, NM(1626), SITE(64141), t98648, uint32_t(3)); }); });
}
// Y 5731
Value w6941(const Call& c) { (void)c;     Value f3_48758 = c[0]; 
return Value((60.0 - (104.0 * num(f3_48758))));
}
// function 6912
Value w7066(const Call& c) { (void)c;   const Value c2_49352 = c.fn->held_()[0];  Value i_49354 = c[0]; 
return ({ const Value t100278[] = {({ const Value t100279 = c2_49352; ({ const Value t100280[] = {i_49354, add(i_49354, Value(2.0))}; invoke(t100279, NM(226), SITE(65517), t100280, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(65516)), undefined, t100278, uint32_t(2)); });
}
// function 7672
Value w7164(const Call& c) { (void)c;     Value c2_49724 = c[0]; 
return listed({get(c2_49724, NM(7), SITE(66201)), get(c2_49724, NM(256), SITE(66202)), get(c2_49724, NM(152), SITE(66203)), ({ const Value t101033 = ({ const Value t101032 = get(c2_49724, NM(140), SITE(66204)); truthy(t101032) ? t101032 : ({ Value t101030; t101030 = ({ const Value t101031 = get(c2_49724, NM(2614), SITE(66205)); if (t101031.none()) goto L101029; element(t101031, 0.0); }); L101029: t101030; }); }); truthy(t101033) ? t101033 : get(c2_49724, NM(254), SITE(66206)); })});
}
// at15 7755
Value w7177(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value c2_49760 = c.fn->held_()[0]; Box* h4_49782 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double ro_49772 = num(c.fn->held_()[2]); const Value r_49765 = c.fn->held_()[3]; const Value X_49763 = c.fn->held_()[4]; const Value Y_49764 = c.fn->held_()[5]; const Value far7_49785 = c.fn->held_()[6];  Value v_49807 = c[0]; 
Value s2_49808 = Value(toStr(Value(Jround((num(v_49807) / num(get(c2_49760, NM(2576), SITE(66365)))))))); Value a2_49809 = ({ const Value t101218 = self; ({ const Value t101219[] = {c2_49760, v_49807}; invoke(t101218, NM(2478), SITE(66366), t101219, uint32_t(2)); }); }); double C6_49810 = std::cos(num(a2_49809)); double q2_49811 = std::sin(num(a2_49809)); double wd_49812 = f7176(s2_49808, far7_49785, c2_49760, h4_49782); double ext_49813 = Jmin(((wd_49812 / 2.0) / Jmax(0.001, std::fabs(C6_49810))), ((num(h4_49782->v) / 2.0) / Jmax(0.001, std::fabs(q2_49811)))); double R4_49814 = ({ double t101221 = (ro_49772 - (num(r_49765) * 0.165)); (t101221 - num(({ const Value t101220[] = {Value(ext_49813), Value((Jhypot(wd_49812, num(h4_49782->v)) / 2.0)), Value(0.35)}; call(G.mix2_153, undefined, t101220, uint32_t(3)); }))); });
return listed({s2_49808, add(X_49763, Value((C6_49810 * R4_49814))), add(Y_49764, Value((q2_49811 * R4_49814))), Value(wd_49812), v_49807});
}
// constructor 8016
Value w7200(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t101602 = false; set(self, NM(126), Value(t101602), SITE(66768)); t101602; });
(void)({ const Value t101603 = Value(array()); set(self, NM(641), t101603, SITE(66769)); t101603; });
(void)({ const Value t101604 = construct(global(NM(412), SITE(66770)), nullptr, uint32_t(0)); set(self, NM(2396), t101604, SITE(66771)); t101604; });
(void)({ const double t101605 = 0.0; set(self, NM(140), Value(t101605), SITE(66772)); t101605; });
(void)({ const double t101606 = 0.0; set(self, NM(1297), Value(t101606), SITE(66773)); t101606; });
(void)({ const double t101607 = 0.0; set(self, NM(2147), Value(t101607), SITE(66774)); t101607; });
(void)({ const double t101608 = 0.0; set(self, NM(2629), Value(t101608), SITE(66775)); t101608; });
(void)({ const double t101609 = 0.0; set(self, NM(881), Value(t101609), SITE(66776)); t101609; });
(void)({ const Value t101610 = self; invoke(t101610, NM(193), SITE(66777), nullptr, uint32_t(0)); });
return self;
}
// at 8262
Value w7241(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t101988 = get(G.TICK_208, NM(2357), SITE(67141)); !t101988.none() ? t101988 : ({ const Value t101987 = global(NM(1058), SITE(67142)); invoke(t101987, NM(966), SITE(67143), nullptr, uint32_t(0)); }); });
}
// S2 8457
Value w7268(const Call& c) { (void)c;     Value t_50160 = c[0]; 
return Value(({ double t102237 = (num(t_50160) * num(t_50160)); (t102237 * (3.0 - (2.0 * num(t_50160)))); }));
}
// na 9207
Value w7345(const Call& c) { (void)c;     Value p_50656 = c[0]; 
return ({ const Value t103128 = Value((num(p_50656) * 12.8)); ({ const Value t103129[] = {Value(2.0)}; invoke(t103128, NM(189), SITE(68009), t103129, uint32_t(1)); }); });
}
// q2 12994
Value f7591(Value R4_51809) { 
return get(R4_51809, NM(2713), SITE(69653));
}
Value w7591(const Call& c) { (void)c;  return Value(f7591(c[0])); }
// function 14484
Value w7771(const Call& c) { (void)c;   const Value P15_52620 = c.fn->held_()[0]; const Value green4_52630 = c.fn->held_()[1]; const Value foot8_52627 = c.fn->held_()[2]; const Value T5_52619 = c.fn->held_()[3]; const Value K_52617 = c.fn->held_()[4]; const double peak3_52623 = num(c.fn->held_()[5]); const double W9_52622 = num(c.fn->held_()[6]); const Value i_52618 = c.fn->held_()[7]; const double h4_52621 = num(c.fn->held_()[8]);   
(void)({ const Value t107847 = P15_52620; ({ const Value t107848[] = {({ Arr* t107849 = array(2); spread(t107849, f7768(green4_52630, 72.0, peak3_52623, W9_52622)); spread(t107849, foot8_52627); Value{t107849}; }), get(T5_52619, NM(1313), SITE(71151)), Value(false)}; invoke(t107847, NM(260), SITE(71152), t107848, uint32_t(3)); }); });
for (Walk t107850(listed({listed({Value(0.42), Value(0.9), Value(13.0), Value(0.34)}), listed({Value(0.1), Value(0.56), Value(14.0), Value(0.46)})})); t107850.next();) { const Value t107851 = listOf(t107850.now()); Value lo_52663 = element(t107851, 0.0); Value hi_52664 = element(t107851, 1.0); Value k_52665 = element(t107851, 2.0); Value q2_52666 = element(t107851, 3.0);
{
Value top4_52667 = f7769(lo_52663, hi_52664, k_52665, green4_52630, i_52618, K_52617, P15_52620, h4_52621, peak3_52623, W9_52622); Value low9_52668 = ({ double t107852 = (num(lo_52663) - 0.3); double t107853 = (num(hi_52664) - 0.42); f7769(Value(t107852), Value(t107853), add(k_52665, Value(4.0)), green4_52630, i_52618, K_52617, P15_52620, h4_52621, peak3_52623, W9_52622); }); Value tips_52669 = f7768(Value(function(w7772, "", 2, {top4_52667, T5_52619, k_52665, Value(peak3_52623), Value(W9_52622), Value(h4_52621), i_52618, K_52617, P15_52620}, 2)), 110.0, peak3_52623, W9_52622);
(void)({ const Value t107854 = P15_52620; ({ const Value t107855[] = {({ Arr* t107856 = array(2); spread(t107856, tips_52669); spread(t107856, ({ const Value t107857 = f7768(low9_52668, 40.0, peak3_52623, W9_52622); invoke(t107857, NM(216), SITE(71153), nullptr, uint32_t(0)); })); Value{t107856}; })}; invoke(t107854, NM(259), SITE(71154), t107855, uint32_t(1)); }); });
(void)({ Value t107861 = get(P15_52620, NM(154), SITE(71156)); ({ const Value t107860 = ({ const Value t107858 = K_52617; ({ const Value t107859[] = {listed({Value(22.0), Value(40.0), Value(30.0)}), add(q2_52666, Value(0.1))}; invoke(t107858, NM(248), SITE(71155), t107859, uint32_t(2)); }); }); set(t107861, NM(25), t107860, SITE(71157)); t107860; }); });
(void)({ const Value t107862 = get(P15_52620, NM(154), SITE(71158)); invoke(t107862, NM(176), SITE(71159), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t107863 = P15_52620; ({ const Value t107864[] = {({ Arr* t107865 = array(3); spread(t107865, ({ const Value t107866 = f7768(green4_52630, 72.0, peak3_52623, W9_52622); ({ const Value t107867[] = {Value(function(w7773, "", 1, {Value(peak3_52623)}, 2))}; invoke(t107866, NM(52), SITE(71160), t107867, uint32_t(1)); }); })); t107865->push(listed({Value((peak3_52623 + W9_52622)), Value((f7761(Value((peak3_52623 + W9_52622)), K_52617, i_52618, P15_52620) - 1.0))})); t107865->push(listed({Value((peak3_52623 + 60.0)), Value((f7761(Value((peak3_52623 + 60.0)), K_52617, i_52618, P15_52620) - 1.0))})); Value{t107865}; }), Value(0.14)}; invoke(t107863, NM(265), SITE(71161), t107864, uint32_t(2)); }); });
return undefined;
}
// function 14536
Value w7782(const Call& c) { (void)c;     Value p_52713 = c[0]; 
return element(p_52713, 0.0);
}
// soil 14588
double f7788(Value a2_52766, Value K_52740, Value i_52741, double w_52751) { 
return ({ Value t108141 = ({ const Value t108136 = get(K_52740, NM(78), SITE(71347)); ({ const Value t108137[] = {({ Value t108138 = get(i_52741, NM(77), SITE(71348)); add(t108138, Value((num(a2_52766) * w_52751))); }), get(i_52741, NM(133), SITE(71349))}; invoke(t108136, NM(53), SITE(71350), t108137, uint32_t(2)); }); }); (num(t108141) - num(({ const Value t108139 = get(K_52740, NM(78), SITE(71351)); ({ const Value t108140[] = {get(i_52741, NM(77), SITE(71352)), get(i_52741, NM(133), SITE(71353))}; invoke(t108139, NM(53), SITE(71354), t108140, uint32_t(2)); }); }))); });
}
// band 15342
Value w7828(const Call& c) { Globals& G = *now_; (void)c;     Value K_53058 = c[0]; Value q2_53059 = c[1]; Value T5_53060 = c[2]; 
const Value t109037 = K_53058; needObject(t109037); Value c2_53061 = get(t109037, NM(154), SITE(72032)); const Value t109038 = T5_53060; needObject(t109038); Value m3_53062 = get(t109038, NM(250), SITE(72033));
{ double j_53063 = 0.0;
for (; (j_53063 < 9.0); (j_53063 = (j_53063 + 1.0))) {
{
Value X_53064 = ({ Value t109040 = get(q2_53059, NM(77), SITE(72034)); add(t109040, Value(((j_53063 - 4.0) * 1.35))); }); const Value t109043 = listOf(({ const Value t109041 = T5_53060; ({ const Value t109042[] = {X_53064}; invoke(t109041, NM(53), SITE(72035), t109042, uint32_t(1)); }); })); Value x_53065 = element(t109043, 0.0); Value y_53066 = element(t109043, 1.0);
(void)({ const Value t109044 = K_53058; ({ const Value t109045[] = {X_53064, get(q2_53059, NM(133), SITE(72036)), made(SHAPE(1310), {TX(6623), TX(6624), Value(2.0), TX(6625), Value(1.0), TX(664)})}; invoke(t109044, NM(151), SITE(72037), t109045, uint32_t(3)); }); });
(void)({ const Value t109049 = ({ const Value t109048 = ({ const Value t109046 = T5_53060; ({ const Value t109047[] = {listed({Value(214.0), Value(174.0), Value(84.0)})}; invoke(t109046, NM(176), SITE(72038), t109047, uint32_t(1)); }); }); set(c2_53061, NM(25), t109048, SITE(72039)); t109048; }); set(c2_53061, NM(173), t109049, SITE(72040)); t109049; });
if ((Jmod(j_53063, 4.0) == 3.0)) {
{
(void)({ const Value t109052 = ({ const Value t109050 = T5_53060; ({ const Value t109051[] = {listed({Value(210.0), Value(60.0), Value(50.0)})}; invoke(t109050, NM(176), SITE(72041), t109051, uint32_t(1)); }); }); set(c2_53061, NM(25), t109052, SITE(72042)); t109052; });
(void)({ const Value t109053 = c2_53061; invoke(t109053, NM(174), SITE(72043), nullptr, uint32_t(0)); });
(void)({ const Value t109054 = c2_53061; ({ const Value t109055[] = {add(x_53065, Value((0.4 * num(m3_53062)))), Value((num(y_53066) - (1.05 * num(m3_53062)))), Value((0.2 * num(m3_53062))), Value((0.42 * num(m3_53062))), Value(0.0), Value(0.0), Value(G.TAU11_637)}; invoke(t109054, NM(175), SITE(72044), t109055, uint32_t(7)); }); });
(void)({ const Value t109056 = c2_53061; invoke(t109056, NM(176), SITE(72045), nullptr, uint32_t(0)); });
(void)({ const Value t109057 = get(T5_53060, NM(254), SITE(72046)); set(c2_53061, NM(173), t109057, SITE(72047)); t109057; });
(void)({ const double t109058 = 0.7; set(c2_53061, NM(177), Value(t109058), SITE(72048)); t109058; });
(void)({ const Value t109059 = c2_53061; invoke(t109059, NM(178), SITE(72049), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const double t109060 = Jmax(1.0, (0.07 * num(m3_53062))); set(c2_53061, NM(177), Value(t109060), SITE(72050)); t109060; });
(void)({ const Value t109061 = c2_53061; invoke(t109061, NM(174), SITE(72051), nullptr, uint32_t(0)); });
(void)({ const Value t109062 = c2_53061; ({ const Value t109063[] = {add(x_53065, Value((0.16 * num(m3_53062)))), Value((num(y_53066) - (1.5 * num(m3_53062))))}; invoke(t109062, NM(181), SITE(72052), t109063, uint32_t(2)); }); });
(void)({ const Value t109064 = c2_53061; ({ const Value t109065[] = {add(x_53065, Value((0.7 * num(m3_53062)))), Value((num(y_53066) - (1.46 * num(m3_53062))))}; invoke(t109064, NM(180), SITE(72053), t109065, uint32_t(2)); }); });
(void)({ const Value t109066 = c2_53061; invoke(t109066, NM(178), SITE(72054), nullptr, uint32_t(0)); });
(void)({ const Value t109067 = c2_53061; invoke(t109067, NM(174), SITE(72055), nullptr, uint32_t(0)); });
(void)({ const Value t109068 = c2_53061; ({ const Value t109069[] = {add(x_53065, Value((0.66 * num(m3_53062)))), Value((num(y_53066) - (1.47 * num(m3_53062))))}; invoke(t109068, NM(181), SITE(72056), t109069, uint32_t(2)); }); });
(void)({ const Value t109070 = c2_53061; ({ const Value t109071[] = {add(x_53065, Value((0.92 * num(m3_53062)))), Value((num(y_53066) - (1.64 * num(m3_53062))))}; invoke(t109070, NM(180), SITE(72057), t109071, uint32_t(2)); }); });
(void)({ const Value t109072 = c2_53061; ({ const Value t109073[] = {add(x_53065, Value((0.92 * num(m3_53062)))), Value((num(y_53066) - (1.3 * num(m3_53062))))}; invoke(t109072, NM(180), SITE(72058), t109073, uint32_t(2)); }); });
(void)({ const Value t109074 = c2_53061; invoke(t109074, NM(176), SITE(72059), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t109075 = K_53058; ({ const Value t109076[] = {add(get(q2_53059, NM(77), SITE(72060)), Value(7.4)), get(q2_53059, NM(133), SITE(72061)), ({ Obj* t109077 = object(5); copyInto(t109077, ({ const Value t109078 = K_53058; ({ const Value t109079[] = {get(q2_53059, NM(135), SITE(72062))}; invoke(t109078, NM(368), SITE(72063), t109079, uint32_t(1)); }); })); t109077->put(NM(138), TX(1015)); t109077->put(NM(139), Value((-1.0))); t109077->put(NM(98), Value(2.0)); t109077->put(NM(99), TX(6625)); Value{t109077}; })}; invoke(t109075, NM(151), SITE(72064), t109076, uint32_t(3)); }); });
return undefined;
}
// share 17257
Value w7946(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54022 = c[0]; Value X_54023 = c[1]; Value z_54024 = c[2]; 
return ({ const Value t112141[] = {({ const Value t112142[] = {sd_54022, Value((1670.0 + (less(z_54024, Value(600.0), 1) ? 1.0 : 0.0))), Value((num(X_54023) / 420.0))}; call(G.noise_229, undefined, t112142, uint32_t(3)); }), Value(0.06), Value(0.2)}; call(G.ease_227, undefined, t112141, uint32_t(3)); });
}
// function 17604
Value w7981(const Call& c) { (void)c;   const Value l_54289 = c.fn->held_()[0]; const Value T5_54290 = c.fn->held_()[1];  Value p_54294 = c[0]; 
return listed({listed({Value(({ double t112712 = ({ Value t112711 = get(p_54294, NM(7), SITE(74358)); (num(t112711) - num(get(element(l_54289, 0.0), NM(7), SITE(74359)))); }); (t112712 / num(get(T5_54290, NM(250), SITE(74360)))); })), Value((-0.2))}), listed({Value(({ double t112714 = ({ Value t112713 = get(p_54294, NM(7), SITE(74361)); (num(t112713) - num(get(element(l_54289, 0.0), NM(7), SITE(74362)))); }); (t112714 / num(get(T5_54290, NM(250), SITE(74363)))); })), Value(1.0)})});
}
// function 17945
Value w8004(const Call& c) { Globals& G = *now_; (void)c;   const Value world_54394 = c.fn->held_()[0];  Value X_54403 = c[0]; 
Value t2_54404 = ({ const Value t112852 = world_54394; ({ const Value t112853[] = {X_54403}; invoke(t112852, NM(112), SITE(74435), t112853, uint32_t(1)); }); });
return (truthy(({ const Value t112860 = ({ Value t112856; t112856 = ({ const Value t112857 = get(t2_54404, NM(115), SITE(74436)); if (t112857.none()) goto L112855; get(t112857, NM(124), SITE(74437)); }); L112855: t112856; }); truthy(t112860) ? t112860 : ({ const Value t112858 = regex(TX(56), ""); ({ const Value t112859[] = {get(t2_54404, NM(114), SITE(74438))}; invoke(t112858, NM(225), SITE(74439), t112859, uint32_t(1)); }); }); })) ? ({ const Value t112854[] = {world_54394, X_54403, Value(0.0)}; call(G.lookOf2_707, undefined, t112854, uint32_t(3)); }) : null);
}
// function 19232
Value w8110(const Call& c) { (void)c;     Value __54901 = c[0]; Value e_54902 = c[1]; 
return listed({Value(((-7.0) + ((num(e_54902) * 14.0) / 24.0))), Value((3.0 - (0.3 * std::sin((num(e_54902) * 0.525)))))});
}
// from 20750
Value w8171(const Call& c) { (void)c;     Value dx_55149 = c[0]; Value dy_55150 = c[1]; Value k_55151 = c[2]; Value c2_55152 = c[3]; 
double l_55153 = ({ const double t114620 = Jhypot(num(dx_55149), num(dy_55150)); truthy(t114620) ? t114620 : 1.0; });
return made(SHAPE(431), {Value((num(dx_55149) / l_55153)), Value((num(dy_55150) / l_55153)), k_55151, c2_55152});
}
// policeAt 22316
Value w8245(const Call& c) { Globals& G = *now_; (void)c;     Value w_55377 = c[0]; Value s2_55378 = c[1]; 
return (equal(get(get(w_55377, NM(78), SITE(75996)), NM(49), SITE(75997)), TX(42)) ? ({ Value t115170 = made(SHAPE(1363), {TX(319), TX(322)}); element(t115170, ({ const Value t115169[] = {w_55377, s2_55378}; call(G.kitAt_905, undefined, t115169, uint32_t(2)); })); }) : ({ 0.0; undefined; }));
}
// ours 23394
Value w8348(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_55856 = c[0]; 
Value T5_55857 = get(self, NM(550), SITE(77401)); Value H6_55858 = get(T5_55857, NM(579), SITE(77402));
if (truthy(get(H6_55858, NM(126), SITE(77403)))) {
{
Value a2_55859 = get(H6_55858, NM(1459), SITE(77404));
return Value(({ double t116487 = (-G.LANE3_949); (t116487 * num(element(a2_55859, ({ double t116486 = (num(lengthOf(a2_55859, SITE(77405))) - 1.0); Jmin(t116486, Jmax(0.0, Jround((num(t_55856) * 10.0)))); })))); }));
}
}
return Value((-num(({ const Value t116488[] = {get(T5_55857, NM(485), SITE(77406)), ({ Value t116490 = get(T5_55857, NM(951), SITE(77407)); add(t116490, ({ const Value t116489[] = {Value((num(get(T5_55857, NM(1488), SITE(77408))) * num(t_55856))), Value((-1.0)), Value(1.0)}; call(G.clamp4_224, undefined, t116489, uint32_t(3)); })); })}; call(G.oursAt_241, undefined, t116488, uint32_t(2)); }))));
}
// sway 23524
Value w8356(const Call& c) { Globals& G = *now_; (void)c;     Value o_55937 = c[0]; Value kind3_55938 = c[1]; 
return Value(({ double t116666 = ({ Value t116665 = element(G.DARE_960, kind3_55938); (num(t116665) * Jmin(1.0, (0.24 + (num(get(o_55937, NM(182), SITE(77597))) * 0.042)))); }); (t116666 * (truthy(get(o_55937, NM(620), SITE(77598))) ? 0.72 : 1.0)); }));
}
// z 23575
Value w8368(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55974 = c[0]; 
return ({ const Value t116730 = get(get(self, NM(550), SITE(77634)), NM(4), SITE(77635)); ({ const Value t116731[] = {get(o_55974, NM(77), SITE(77636)), get(o_55974, NM(53), SITE(77637)), get(o_55974, NM(139), SITE(77638))}; invoke(t116730, NM(133), SITE(77639), t116731, uint32_t(3)); }); });
}
// when 23936
Value w8408(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56183 = c[0]; 
Value T5_56184 = get(self, NM(550), SITE(78056)); double d_56185 = ({ Value t117183 = get(o_56183, NM(77), SITE(78057)); (num(t117183) - num(get(T5_56184, NM(77), SITE(78058)))); }); double u_56186 = ({ Value t117185 = get(T5_56184, NM(182), SITE(78059)); (num(t117185) - ({ Value t117184 = get(o_56183, NM(182), SITE(78060)); (num(t117184) * num(get(o_56183, NM(139), SITE(78061)))); })); }); double L3_56187 = (num(({ Value t117186 = get(o_56183, NM(58), SITE(78062)); add(t117186, get(T5_56184, NM(58), SITE(78063))); })) / 2.0);
if ((std::fabs(d_56185) < L3_56187)) {
return listed({Value(0.0), Value(((u_56186 > 0.1) ? ((d_56185 + L3_56187) / u_56186) : 9.0))});
}
if (((d_56185 < 0.0) || (u_56186 < 0.1))) {
return null;
}
return listed({Value(((d_56185 - L3_56187) / u_56186)), Value(((d_56185 + L3_56187) / u_56186))});
}
// room 24698
Value w8469(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56557 = c[0]; 
Value E2_56558 = get(self, NM(304), SITE(79332));
if (!truthy(E2_56558)) {
return Value((-9.0));
}
bool me_56559 = equal(o_56557, self); Value X_56560 = (me_56559 ? get(self, NM(77), SITE(79333)) : get(o_56557, NM(77), SITE(79334))); Value dir_56561 = (me_56559 ? Value(1.0) : get(o_56557, NM(139), SITE(79335))); double v_56562 = ((num(({ const Value t118378 = get(o_56557, NM(182), SITE(79336)); truthy(t118378) ? t118378 : Value(0.0); })) * num(dir_56561)) * 0.6);
double free4_56563 = 9.0;
{ double k_56565 = 0.0;
for (; (k_56565 < (me_56559 ? 4.0 : 6.0)); (k_56565 = (k_56565 + 1.0))) {
(void)(free4_56563 = ({ double t118382 = free4_56563; Jmin(t118382, num(({ const Value t118380 = E2_56558; ({ const Value t118381[] = {add(X_56560, Value(((k_56565 * v_56562) * (me_56559 ? 1.0 : 0.8)))), dir_56561}; invoke(t118380, NM(1315), SITE(79337), t118381, uint32_t(2)); }); }))); }));
} }
{
double l_56566 = (num(({ const Value t118383 = get(o_56557, NM(58), SITE(79338)); truthy(t118383) ? t118383 : Value(4.6); })) / 2.0);
(void)(free4_56563 = ({ double t118388 = free4_56563; Value t118389 = ({ const Value t118384 = E2_56558; ({ const Value t118385[] = {Value((num(X_56560) - l_56566)), dir_56561}; invoke(t118384, NM(1315), SITE(79339), t118385, uint32_t(2)); }); }); Jmin(Jmin(t118388, num(t118389)), num(({ const Value t118386 = E2_56558; ({ const Value t118387[] = {add(X_56560, Value(l_56566)), dir_56561}; invoke(t118386, NM(1315), SITE(79340), t118387, uint32_t(2)); }); }))); }));
}
Value q2_56564 = ({ const Value t118390 = get(self, NM(4), SITE(79341)); ({ const Value t118391[] = {X_56560}; invoke(t118390, NM(141), SITE(79342), t118391, uint32_t(1)); }); });
return Value(((-Jmax(0.0, ({ Value t118393 = ({ Value t118392 = add(Value(1.9), (less(dir_56561, Value(0.0), 1) ? get(q2_56564, NM(1330), SITE(79343)) : get(q2_56564, NM(352), SITE(79344)))); add(t118392, Value(free4_56563)); }); (num(t118393) - (equal(get(o_56557, NM(158), SITE(79346)), TX(2016)) ? 0.3 : (truthy(get(o_56557, NM(620), SITE(79345))) ? 1.27 : 0.95))); }))) / (me_56559 ? 2.4 : 3.7)));
}
// engine 26178
Value w8557(const Call& c) { Globals& G = *now_; (void)c;     Value t_57108 = c[0]; 
return made(SHAPE(1421), {Value(0.72), Value(0.88), listed({Value((0.34 + (0.04 * num(({ const Value t120246[] = {Value((num(t_57108) * 4.0))}; call(G.sin2_1006, undefined, t120246, uint32_t(1)); }))))), Value(((-0.32) + (0.05 * num(({ const Value t120247[] = {Value((num(t_57108) * 5.0))}; call(G.sin2_1006, undefined, t120247, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.34))}), Value((0.35 + (0.06 * num(({ const Value t120248[] = {Value((num(t_57108) * 1.4))}; call(G.sin2_1006, undefined, t120248, uint32_t(1)); })))))});
}
// fill 26269
Value w8608(const Call& c) { Globals& G = *now_; (void)c;     Value t_57168 = c[0]; 
return made(SHAPE(1440), {listed({Value(0.44), Value((-0.42))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.1 * num(({ const Value t120353[] = {Value((num(t_57168) * 0.5))}; call(G.sin2_1006, undefined, t120353, uint32_t(1)); }))))});
}
// bow 26282
Value w8621(const Call& c) { Globals& G = *now_; (void)c;     Value t_57179 = c[0]; 
return made(SHAPE(1427), {listed({Value(0.05), Value((-0.5))}), listed({Value(0.02), Value((-0.5))}), Value((0.6 * num(({ const Value t120367[] = {t_57179, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_1017, undefined, t120367, uint32_t(4)); })))), Value((0.2 * num(({ const Value t120368[] = {t_57179, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_1017, undefined, t120368, uint32_t(4)); }))))});
}
// into 30723
Value w8781(const Call& c) { Globals& G = *now_; (void)c;     Value len2_57746 = c[0]; Value t121387 = c[1]; if (t121387.undef()) t121387 = Value(3.0); Value shift_57747 = t121387; 
Value k_57748 = add(add(Value(Jround((num(len2_57746) * 5.0))), TX(220)), shift_57747);
Value n3_57749 = ({ const Value t121388 = G.into__1182; ({ const Value t121389[] = {k_57748}; invoke(t121388, NM(191), SITE(82077), t121389, uint32_t(1)); }); });
if (({ Value t121390 = n3_57749; equal(t121390, ({ 0.0; undefined; })); })) {
{
(void)(n3_57749 = Value(99.0));
double w_57750 = (less(len2_57746, Value(5.4), 0) ? 1.8 : (less(len2_57746, Value(6.6), 0) ? 2.1 : 2.5)); Value T5_57751 = listed({made(SHAPE(1462), {({ const Value t121391[] = {Value(0.0), get(G.STOP_774, NM(879), SITE(82078)), Value(4.6), Value(1.9)}; call(G.box3_1174, undefined, t121391, uint32_t(4)); })})});
{ double s2_57752 = (-4.0);
for (; (s2_57752 < 14.0); (void)(s2_57752 = (s2_57752 + 0.25))) {
{
Value rec_57753 = Value(array()); Value q2_57754 = ({ Value t121393 = made(SHAPE(1463), {Value(s2_57752), add(get(G.STOP_774, NM(879), SITE(82079)), shift_57747), Value(0.0), len2_57746, Value(0.0), Value(w_57750)}); Value t121394 = get(G.STOP_774, NM(879), SITE(82080)); f781(t121393, t121394, Value(0.0), T5_57751, Value(40.0), 0.0, ({ 0.0; undefined; }), rec_57753, undefined); });
if (({ Value t121395 = get(q2_57754, NM(885), SITE(82081)); !equal(t121395, ({ 0.0; undefined; })); })) {
{
(void)(n3_57749 = Value(({ double t121396 = (num(get(rec_57753, NM(75), SITE(82082))) - 2.3); (t121396 - (num(len2_57746) / 2.0)); })));
break;
}
}
}
} }
(void)({ const Value t121397 = G.into__1182; ({ const Value t121398[] = {k_57748, n3_57749}; invoke(t121397, NM(194), SITE(82083), t121398, uint32_t(2)); }); });
}
}
return n3_57749;
}
// at15 30781
Value f8788(Value l_57790, Value q3_57780, double mid5_57773, Value T5_57779, double far7_57781) { Globals& G = *now_; 
return f781(q3_57780, element(G.YARD_1162, l_57790), Value(mid5_57773), T5_57779, Value(far7_57781), MISSING, undefined, undefined, undefined);
}
// v 31550
double f8850(double u_58015, double t_58005, Value n3_58012) { 
return (0.1 * std::sin(num(add(Value((t_58005 + (u_58015 * 2.4))), n3_58012))));
}
// function 31650
Value w8857(const Call& c) { (void)c;     Value __58077 = c[0]; Value e_58078 = c[1]; 
double x_58079 = ((-7.6) + (num(e_58078) * 0.53)); double y_58080 = (2.5 + (Jmod((num(e_58078) * 7.0), 5.0) * 0.55));
return listed({listed({Value(x_58079), Value(y_58080)}), listed({Value((x_58079 + 0.1)), Value((y_58080 + 0.45))})});
}
// low2 32877
Value w8953(const Call& c) { (void)c;     Value g_58485 = c[0]; 
double y_58486 = 1.0;
for (Walk t123844((truthy(get(g_58485, NM(223), SITE(83938))) ? ({ const Value t123846 = get(g_58485, NM(223), SITE(83936)); invoke(t123846, NM(667), SITE(83937), nullptr, uint32_t(0)); }) : g_58485)); t123844.next();) { const Value t123845 = listOf(t123844.now()); Value a2_58487 = element(t123845, 0.0); Value b_58488 = element(t123845, 1.0);
if ((std::fabs(num(a2_58487)) > 0.035)) {
(void)(y_58486 = Jmin(y_58486, num(b_58488)));
}
}
return Value(y_58486);
}
// group2 34428
Value w8993(const Call& c) { (void)c;     Value S37_58619 = c[0]; Value who4_58620 = c[1]; Value n3_58621 = c[2]; Value t124451 = c[3]; if (t124451.undef()) t124451 = TX(12); Value from3_58622 = t124451; Value t124452 = c[4]; if (t124452.undef()) t124452 = Value(0.9); Value gap3_58623 = t124452; 
return ({ const Value t124453 = global(NM(169), SITE(84374)); ({ const Value t124454[] = {made(SHAPE(12), {n3_58621}), Value(function(w8994, "", 2, {S37_58619, who4_58620, from3_58622, gap3_58623}, 2))}; invoke(t124453, NM(125), SITE(84375), t124454, uint32_t(2)); }); });
}
// clothes 39956
Value w9286(const Call& c) { Globals& G = *now_; (void)c;     Value K_59534 = c[0]; Value a2_59535 = c[1]; 
return (!truthy(({ const Value t128440[] = {K_59534, a2_59535}; call(G.outside_1365, undefined, t128440, uint32_t(2)); })) ? null : (truthy(get(a2_59535, NM(973), SITE(87573))) ? ({ const Value t128438 = ({ const Value t128435[] = {({ Value t128436 = G.BEASTS_1112; element(t128436, get(a2_59535, NM(973), SITE(87571))); })}; call(G.DRESS_1197, undefined, t128435, uint32_t(1)); }); !truthy(t128438) ? t128438 : ({ const Value t128437[] = {get(a2_59535, NM(49), SITE(87572))}; call(G.coat_1198, undefined, t128437, uint32_t(1)); }); }) : ({ const Value t128439[] = {K_59534, a2_59535}; call(G.outfit_1200, undefined, t128439, uint32_t(2)); })));
}
// at 42083
Value w9423(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t130207 = get(self, NM(581), SITE(88832)); element(t130207, (num(lengthOf(get(self, NM(581), SITE(88833)), SITE(88834))) - 1.0)); });
}
// one 46757
Value w9510(const Call& c) { Globals& G = *now_; (void)c;   const Value i_60787 = c.fn->held_()[0];  Value n3_60788 = c[0]; 
return ({ const Value t130918[] = {element(({ const Value t130919 = Value(array()); ({ const Value t130920[] = {get(element(G.D4_1477, i_60787), NM(281), SITE(89191))}; invoke(t130919, NM(402), SITE(89192), t130920, uint32_t(1)); }); }), n3_60788), ({ const Value t130921 = get(element(G.ART_1499, i_60787), NM(610), SITE(89193)); ({ const Value t130922[] = {Value(function(w9511, "", 1, {}, 2))}; invoke(t130921, NM(16), SITE(89194), t130922, uint32_t(1)); }); })}; call(G.make3_1482, undefined, t130918, uint32_t(2)); });
}
// function 46795
Value w9540(const Call& c) { (void)c;   const double t_60838 = num(c.fn->held_()[0]);  Value q2_60841 = c[0]; 
return ({ const Value t131081 = ({ const Value t131079 = Value(Jround(((num(q2_60841) * 255.0) / t_60838))); ({ const Value t131080[] = {Value(16.0)}; invoke(t131079, NM(1014), SITE(89285), t131080, uint32_t(1)); }); }); ({ const Value t131082[] = {Value(2.0), TX(10)}; invoke(t131081, NM(1015), SITE(89286), t131082, uint32_t(2)); }); });
}
// net 48145
Value w9561(const Call& c) { Globals& G = *now_; (void)c;      
return G.net2_1768;
}
// pick3 48251
Value w9630(const Call& c) { Globals& G = *now_; (void)c;     Value l_60894 = c[0]; Value u_60895 = c[1]; 
return element(l_60894, ({ const Value t131169[] = {Value((num(lengthOf(l_60894, SITE(89324))) - 1.0)), Value(double(i32((num(u_60895) * num(lengthOf(l_60894, SITE(89325))))) | i32(0.0)))}; call(G.min9_1530, undefined, t131169, uint32_t(2)); }));
}
// function 48514
Value w9696(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[11];  const double S03_61038 = num(c.fn->held_()[0]); const Value on13_61061 = c.fn->held_()[1]; const Value w_61036 = c.fn->held_()[2]; const Value far7_61048 = c.fn->held_()[3]; const Value near13_61047 = c.fn->held_()[4]; const Value j_61034 = c.fn->held_()[5]; const Value line8_61045 = c.fn->held_()[6]; const double wide4_61128 = num(c.fn->held_()[7]); const Value free4_61046 = c.fn->held_()[8]; const Value N8_61039 = c.fn->held_()[9]; const Value out10_61035 = c.fn->held_()[10];  Value h4_61175 = c[0]; 
double X_61176 = (S03_61038 + ({ Value t131701 = ({ const Value t131700[] = {Value(0.0)}; call(h4_61175, undefined, t131700, uint32_t(1)); }); (num(t131701) * G.CELL7_1524); }));
if (!truthy(({ double t131702 = (X_61176 - 3.0); f9688(Value(t131702), Value((X_61176 + 3.0)), free4_61046, N8_61039); }))) {
return undefined;
}
Value Q5_61177 = ({ const Value t131703 = w_61036; ({ const Value t131704[] = {Value(X_61176)}; invoke(t131703, NM(141), SITE(89598), t131704, uint32_t(1)); }); }); double e_61178 = (less(get(Q5_61177, NM(523), SITE(89600)), Value(0.5), 1) ? ({ double t131705 = G.LANE_232; (t131705 * (num(get(Q5_61177, NM(140), SITE(89599))) - 0.5)); }) : f9680(Value(X_61176), w_61036)); Value p_61179 = Value(array());
double o_61180 = (less(({ const Value t131706[] = {Value(1.0)}; call(h4_61175, undefined, t131706, uint32_t(1)); }), Value(0.7), 0) ? (f9679(Value(X_61176), w_61036) + 0.05) : (G.LANE_232 * 0.5));
double end_61181 = (less(({ const Value t131710[] = {Value(2.0)}; call(h4_61175, undefined, t131710, uint32_t(1)); }), Value(0.5), 0) ? (e_61178 - 0.05) : ({ double t131709 = o_61180; (t131709 + ({ double t131708 = (e_61178 - o_61180); (t131708 * (0.35 + (0.5 * num(({ const Value t131707[] = {Value(3.0)}; call(h4_61175, undefined, t131707, uint32_t(1)); }))))); })); }));
{ double k_61182 = 0.0;
for (; ((k_61182 < 14.0) && (o_61180 < end_61181)); (k_61182 = (k_61182 + 1.0))) {
{
(void)({ const Value t131712 = p_61179; ({ const Value t131713[] = {listed({Value(X_61176), ({ const Value t131714[] = {Value(o_61180), Value((f9680(Value(X_61176), w_61036) - 0.05))}; call(G.min9_1530, undefined, t131714, uint32_t(2)); })})}; invoke(t131712, NM(2), SITE(89601), t131713, uint32_t(1)); }); });
(void)(X_61176 = ({ double t131720 = X_61176; (t131720 + ((num(({ const Value t131715 = self; ({ const Value t131716[] = {Value(200.0), Value(({ double t131717 = (num(j_61034) * 16.0); (t131717 + k_61182); })), ({ const Value t131718[] = {Value((num(({ const Value t131719[] = {Value(4.0)}; call(h4_61175, undefined, t131719, uint32_t(1)); })) * 999.0))}; call(G.floor4_1528, undefined, t131718, uint32_t(1)); })}; invoke(t131715, NM(197), SITE(89602), t131716, uint32_t(3)); }); })) - 0.46) * 0.5)); }));
(void)(o_61180 = ({ double t131726 = o_61180; (t131726 + (0.45 + (0.6 * num(({ const Value t131721 = self; ({ const Value t131722[] = {Value(201.0), Value(({ double t131723 = (num(j_61034) * 16.0); (t131723 + k_61182); })), ({ const Value t131724[] = {Value((num(({ const Value t131725[] = {Value(4.0)}; call(h4_61175, undefined, t131725, uint32_t(1)); })) * 999.0))}; call(G.floor4_1528, undefined, t131724, uint32_t(1)); })}; invoke(t131721, NM(197), SITE(89603), t131722, uint32_t(3)); }); }))))); }));
}
} }
(void)({ const Value t131727 = p_61179; ({ const Value t131728[] = {listed({Value(X_61176), ({ const Value t131729[] = {Value(o_61180), Value(end_61181), Value((f9680(Value(X_61176), w_61036) - 0.05))}; call(G.min9_1530, undefined, t131729, uint32_t(3)); })})}; invoke(t131727, NM(2), SITE(89604), t131728, uint32_t(1)); }); });
(void)({ double t131731 = (wide4_61128 * (0.8 + (0.5 * num(({ const Value t131730[] = {Value(5.0)}; call(h4_61175, undefined, t131730, uint32_t(1)); }))))); f9677(p_61179, Value(t131731), Value(0.46), made(SHAPE(1560), {Value(1.0)}), out10_61035); });
return undefined;
}
// function 48540
Value w9701(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_61038 = num(c.fn->held_()[0]); const Value on13_61061 = c.fn->held_()[1]; const Value near13_61047 = c.fn->held_()[2]; const Value far7_61048 = c.fn->held_()[3]; const Value j_61034 = c.fn->held_()[4]; const Value area5_61044 = c.fn->held_()[5]; const Value rubble2_61133 = c.fn->held_()[6]; const Value free4_61046 = c.fn->held_()[7]; const Value N8_61039 = c.fn->held_()[8]; const Value out10_61035 = c.fn->held_()[9];  Value h4_61195 = c[0]; 
double X_61196 = (S03_61038 + ({ Value t131762 = ({ const Value t131761[] = {Value(0.0)}; call(h4_61195, undefined, t131761, uint32_t(1)); }); (num(t131762) * G.CELL7_1524); })); double l_61197 = (2.5 + (9.0 * Jpow(num(({ const Value t131763[] = {Value(1.0)}; call(h4_61195, undefined, t131763, uint32_t(1)); })), 1.5))); double side7_61198 = (less(({ const Value t131764[] = {Value(2.0)}; call(h4_61195, undefined, t131764, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double d_61199 = (0.16 + (0.36 * num(({ const Value t131765[] = {Value(3.0)}; call(h4_61195, undefined, t131765, uint32_t(1)); }))));
if (truthy(f9688(Value(X_61196), Value((X_61196 + l_61197)), free4_61046, N8_61039))) {
(void)({ const Value t131766 = self; ({ const Value t131767[] = {Value(X_61196), Value(l_61197), Value(d_61199), Value(side7_61198), near13_61047, far7_61048, j_61034, ({ const Value t131768[] = {Value(4.0)}; call(h4_61195, undefined, t131768, uint32_t(1)); }), Value(function(w9702, "", 1, {area5_61044, rubble2_61133, out10_61035}, 2))}; invoke(t131766, NM(2927), SITE(89613), t131767, uint32_t(9)); }); });
}
return undefined;
}
// function 49838
Value w9807(const Call& c) { (void)c;     const Value t132863 = listOf(c[0]); Value z_61997 = element(t132863, 0.0); Value gap3_61998 = element(t132863, 1.0); Value w_61999 = element(t132863, 2.0); 
return made(SHAPE(1581), {TX(7014), z_61997, gap3_61998, w_61999, Value(0.2), Value(0.8), listed({Value(2700.0), Value(3500.0)}), Value(0.0), Value(0.95)});
}
// begin 49921
Value w9815(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62017 = c[0]; 
Value dt_62018 = (equal(get(self, NM(148), SITE(89810)), null) ? Value(0.0) : ({ const Value t132898[] = {Value(({ Value t132899 = get(K_62017, NM(148), SITE(89808)); (num(t132899) - num(get(self, NM(148), SITE(89809)))); })), Value(0.0), Value(0.25)}; call(G.clamp4_224, undefined, t132898, uint32_t(3)); }));
if (((!equal(get(self, NM(148), SITE(89811)), null) && !truthy(get(get(K_62017, NM(146), SITE(89812)), NM(941), SITE(89813)))) && (({ Value t132900 = get(K_62017, NM(148), SITE(89814)); (num(t132900) - num(get(self, NM(148), SITE(89815)))); }) > 0.4))) {
(void)({ const Value t132901 = add(get(self, NM(140), SITE(89816)), Value(24.0)); set(self, NM(2660), t132901, SITE(89817)); t132901; });
}
(void)({ const Value t132902 = get(K_62017, NM(148), SITE(89818)); set(self, NM(148), t132902, SITE(89819)); t132902; });
({ const Value t132903 = self; const Value t132905 = get(t132903, NM(140), SITE(89820)); const double t132906 = (num(t132905) + 1.0); set(t132903, NM(140), Value(t132906), SITE(89821)); t132906; });
const Value t132907 = K_62017; needObject(t132907); Value here3_62019 = get(t132907, NM(145), SITE(89822)); Value world_62020 = get(t132907, NM(144), SITE(89823)); Value s2_62021 = get(t132907, NM(77), SITE(89824)); Value st4_62022 = get(t132907, NM(146), SITE(89825)); Value sky2_62023 = get(t132907, NM(336), SITE(89826)); Value wind_62024 = ({ const Value t132908 = get(here3_62019, NM(334), SITE(89827)); !t132908.none() ? t132908 : Value(4.0); }); Value stay_62025 = get(st4_62022, NM(941), SITE(89828));
if (truthy(stay_62025)) {
{
Value go4_62028 = ({ const Value t132909[] = {Value(({ Value t132911 = get(stay_62025, NM(966), SITE(89829)); (num(t132911) - num(({ const Value t132910 = get(self, NM(966), SITE(89830)); !t132910.none() ? t132910 : get(stay_62025, NM(966), SITE(89831)); }))); })), Value(0.0), Value(60.0)}; call(G.clamp4_224, undefined, t132909, uint32_t(3)); });
(void)({ const Value t132912 = get(stay_62025, NM(966), SITE(89832)); set(self, NM(966), t132912, SITE(89833)); t132912; });
(void)({ const Value t132917 = listed({Value(({ Value t132914 = ({ const Value t132913[] = {Value((3.0 + (num(wind_62024) * 0.9))), Value(3.0), Value(16.0)}; call(G.clamp4_224, undefined, t132913, uint32_t(3)); }); (num(t132914) * (truthy(double(i32(num(get(self, NM(131), SITE(89834)))) & i32(1.0))) ? 1.0 : (-1.0))); })), ({ const Value t132915[] = {Value((num(({ const Value t132916 = get(here3_62019, NM(288), SITE(89835)); truthy(t132916) ? t132916 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_224, undefined, t132915, uint32_t(3)); })}); set(self, NM(1282), t132917, SITE(89836)); t132917; });
(void)({ const Value t132918 = get(self, NM(1219), SITE(89837)); const Value t132919 = Value(0.0); const Value t132920 = element(t132918, t132919); const Value t132921 = add(t132920, Value((num(go4_62028) * num(element(get(self, NM(1282), SITE(89838)), 0.0))))); put(t132918, t132919, t132921); t132921; });
(void)({ const Value t132922 = get(self, NM(1219), SITE(89839)); const Value t132923 = Value(1.0); const Value t132924 = element(t132922, t132923); const Value t132925 = add(t132924, Value((num(go4_62028) * num(({ const Value t132926[] = {Value((9.0 + (num(wind_62024) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp4_224, undefined, t132926, uint32_t(3)); }))))); put(t132922, t132923, t132925); t132925; });
(void)({ const Value t132927 = get(self, NM(1219), SITE(89840)); const Value t132928 = Value(2.0); const Value t132929 = element(t132927, t132928); const Value t132930 = add(t132929, Value((num(go4_62028) * num(({ const Value t132931[] = {Value((num(({ const Value t132932 = get(here3_62019, NM(288), SITE(89841)); truthy(t132932) ? t132932 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_224, undefined, t132931, uint32_t(3)); }))))); put(t132927, t132928, t132930); t132930; });
}
} else {
(void)({ const Value t132933 = get(self, NM(1219), SITE(89842)); const Value t132934 = Value(0.0); const Value t132935 = element(t132933, t132934); const Value t132936 = add(t132935, Value((num(dt_62018) * num(({ const Value t132937[] = {Value((num(({ const Value t132938 = get(here3_62019, NM(288), SITE(89843)); truthy(t132938) ? t132938 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_224, undefined, t132937, uint32_t(3)); }))))); put(t132933, t132934, t132936); t132936; });
}
if (!truthy(stay_62025)) {
(void)({ const Value t132939 = get(self, NM(1219), SITE(89844)); const Value t132940 = Value(1.0); const Value t132941 = element(t132939, t132940); const Value t132942 = add(t132941, Value((num(dt_62018) * num(({ const Value t132943[] = {Value((9.0 + (num(wind_62024) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp4_224, undefined, t132943, uint32_t(3)); }))))); put(t132939, t132940, t132942); t132942; });
}
Value W9_62026 = get(world_62020, NM(426), SITE(89845)); Value kind3_62027 = ({ const Value t132947 = ({ Value t132945; t132945 = ({ const Value t132946 = W9_62026; if (t132946.none()) goto L132944; get(t132946, NM(56), SITE(89846)); }); L132944: t132945; }); truthy(t132947) ? t132947 : TX(2); });
(void)({ const Value t132951 = ({ Value t132950 = made(SHAPE(1584), {get(get(world_62020, NM(78), SITE(89847)), NM(49), SITE(89848)), made(SHAPE(1585), {Value(function(w9816, "blend_", 1, {world_62020, s2_62021}, 2))}), get(world_62020, NM(131), SITE(89849)), s2_62021, get(st4_62022, NM(147), SITE(89850)), get(world_62020, NM(366), SITE(89851)), get(world_62020, NM(410), SITE(89852)), Value(({ Value t132948 = get(get(sky2_62023, NM(277), SITE(89853)), NM(339), SITE(89854)); (num(t132948) / G.RAD4_1599); }))}); f1772(here3_62019, t132950, ({ const Value t132949 = get(self, NM(115), SITE(89855)); truthy(t132949) ? t132949 : Value(object()); })); }); set(self, NM(115), t132951, SITE(89856)); t132951; });
(void)({ const Value t132952 = self; ({ const Value t132953[] = {kind3_62027, W9_62026, dt_62018, here3_62019}; invoke(t132952, NM(2937), SITE(89857), t132953, uint32_t(4)); }); });
if (truthy(get(st4_62022, NM(2938), SITE(89858)))) {
{
for (Keys t132954(get(get(self, NM(115), SITE(89859)), NM(120), SITE(89860))); t132954.next();) { Value k_62031 = t132954.now();
(void)({ const double t132955 = 0.0; put(get(get(self, NM(115), SITE(89861)), NM(120), SITE(89862)), k_62031, Value(t132955)); t132955; });
}
(void)({ Value t132960 = get(self, NM(115), SITE(89867)); ({ const double t132959 = ({ Value t132958 = get(self, NM(115), SITE(89865)); ({ const double t132957 = ({ const double t132956 = 0.0; set(get(self, NM(115), SITE(89863)), NM(1211), Value(t132956), SITE(89864)); t132956; }); set(t132958, NM(321), Value(t132957), SITE(89866)); t132957; }); }); set(t132960, NM(1175), Value(t132959), SITE(89868)); t132959; }); });
for (Keys t132961(get(st4_62022, NM(2938), SITE(89869))); t132961.next();) { Value k_62032 = t132961.now();
if (isIn(k_62032, get(self, NM(115), SITE(89870)))) {
(void)({ Value t132963 = get(self, NM(115), SITE(89872)); ({ const Value t132962 = element(get(st4_62022, NM(2938), SITE(89871)), k_62032); put(t132963, k_62032, t132962); t132962; }); });
} else {
(void)({ Value t132965 = get(get(self, NM(115), SITE(89874)), NM(120), SITE(89875)); ({ const Value t132964 = element(get(st4_62022, NM(2938), SITE(89873)), k_62032); put(t132965, k_62032, t132964); t132964; }); });
}
}
}
}
return undefined;
}
// ask 50002
Value w9821(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_62064 = c[0]; Value seen2_62065 = c[1]; Value light5_62066 = c[2]; Value order3_62067 = c[3]; 
(void)({ const Value t133049 = get(self, NM(140), SITE(89953)); set(q2_62064, NM(2940), t133049, SITE(89954)); t133049; });
(void)({ const Value t133050 = light5_62066; set(q2_62064, NM(286), t133050, SITE(89955)); t133050; });
(void)({ const Value t133051 = seen2_62065; set(q2_62064, NM(1395), t133051, SITE(89956)); t133051; });
if (!truthy(get(q2_62064, NM(120), SITE(89957)))) {
{
double v_62070 = ((num(seen2_62065) * num(({ const Value t133052 = order3_62067; !t133052.none() ? t133052 : Value(1.0); }))) + 0.001);
if ((!truthy(get(self, NM(1979), SITE(89958))) && less(Value(v_62070), get(self, NM(2370), SITE(89959)), 1))) {
{
(void)({ const double t133053 = v_62070; set(self, NM(2370), Value(t133053), SITE(89960)); t133053; });
(void)({ const Value t133054 = q2_62064; set(self, NM(2934), t133054, SITE(89961)); t133054; });
}
}
return null;
}
}
double wait_62068 = ({ Value t133055 = get(self, NM(140), SITE(89962)); (num(t133055) - num(get(q2_62064, NM(53), SITE(89963)))); }); Value due2_62069 = (truthy(get(q2_62064, NM(705), SITE(89970))) ? Value(({ double t133059 = (({ Value t133056 = get(q2_62064, NM(140), SITE(89964)); !equal(t133056, get(get(light5_62066, NM(186), SITE(89965)), NM(140), SITE(89966))); }) ? (wait_62068 / 14.0) : 0.0); (t133059 + ({ double t133058 = (({ Value t133057 = get(self, NM(148), SITE(89967)); (num(t133057) - num(get(q2_62064, NM(2941), SITE(89968)))); }) / 2.2); (t133058 * (truthy(get(q2_62064, NM(121), SITE(89969))) ? 1.0 : 0.2)); })); })) : add(Value(1000000.0), seen2_62065));
if (((less(due2_62069, Value(1.0), 1) && less(due2_62069, get(self, NM(1164), SITE(89971)), 1)) && !equal(({ Value t133061; t133061 = ({ const Value t133062 = get(self, NM(2933), SITE(89972)); if (t133062.none()) goto L133060; get(t133062, NM(581), SITE(89973)); }); L133060: t133061; }), q2_62064))) {
{
(void)({ const Value t133063 = due2_62069; set(self, NM(1164), t133063, SITE(89974)); t133063; });
(void)({ const Value t133064 = q2_62064; set(self, NM(81), t133064, SITE(89975)); t133064; });
}
}
return (truthy(({ const Value t133065 = get(q2_62064, NM(705), SITE(89976)); !truthy(t133065) ? t133065 : Value(!truthy(get(q2_62064, NM(1299), SITE(89977)))); })) ? q2_62064 : null);
}
// beat 51990
Value w9945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_62698 = c[0]; Value t135471 = c[1]; if (t135471.undef()) t135471 = Value(0.0); Value id_62699 = t135471; 
Value r_62700 = get(here3_62698, NM(128), SITE(92059));
(void)({ const Value t135473 = self; Value t135472 = get(t135473, NM(1807), SITE(92060)); if (t135472.none()) { t135472 = Value(0.0); set(t135473, NM(1807), t135472, SITE(92061)); } t135472; });
return ({ double t135477 = ({ Value t135475 = get(self, NM(1807), SITE(92062)); (num(t135475) * (0.9 + (0.2 * num(({ const Value t135474[] = {id_62699, Value(72.0)}; call(G.hash_228, undefined, t135474, uint32_t(2)); }))))); }); add(Value(t135477), ({ const Value t135476[] = {id_62699, Value(73.0)}; call(G.hash_228, undefined, t135476, uint32_t(2)); })); });
}
// puddles 52582
Value w10002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63108 = c[0]; Value R4_63109 = c[1]; 
const Value t136324 = K_63108; needObject(t136324); Value c2_63110 = get(t136324, NM(154), SITE(92801)); Value css12_63111 = get(t136324, NM(248), SITE(92802)); Value mixc17_63112 = get(t136324, NM(249), SITE(92803)); Value L3_63113 = get(t136324, NM(186), SITE(92804)); Value here3_63114 = get(t136324, NM(145), SITE(92805)); Value PX_63115 = get(t136324, NM(311), SITE(92806)); Value PY_63116 = get(t136324, NM(312), SITE(92807)); Value world_63117 = get(t136324, NM(144), SITE(92808)); Value f3_63118 = get(t136324, NM(196), SITE(92809)); Value dz_63119 = get(t136324, NM(300), SITE(92810)); Value WHITE34_63120 = get(t136324, NM(1051), SITE(92811)); Value smear_63121 = get(t136324, NM(387), SITE(92812)); Value time_63122 = get(t136324, NM(148), SITE(92813)); Value W9_63123 = get(self, NM(799), SITE(92814)); Value g_63124 = get(W9_63123, NM(381), SITE(92815));
Value l_63125 = ({ const Value t136325 = W9_63123; ({ const Value t136326[] = {Value((num(get(K_63108, NM(142), SITE(92816))) - 6.0)), add(get(K_63108, NM(143), SITE(92817)), Value(6.0))}; invoke(t136325, NM(1877), SITE(92818), t136326, uint32_t(2)); }); });
if ((less(get(g_63124, NM(1717), SITE(92819)), Value(0.6), 0) || less(get(here3_63114, NM(2970), SITE(92820)), Value(0.7), 1))) {
return undefined;
}
Value sky2_63126 = ({ const Value t136327[] = {({ const Value t136328[] = {get(L3_63113, NM(289), SITE(92821)), get(L3_63113, NM(13), SITE(92822)), Value(0.25)}; call(mixc17_63112, undefined, t136328, uint32_t(3)); }), WHITE34_63120, Value((0.22 * num(get(L3_63113, NM(278), SITE(92823)))))}; call(mixc17_63112, undefined, t136327, uint32_t(3)); }); double i0_63127 = (std::floor((num(get(K_63108, NM(142), SITE(92824))) / 26.0)) - 1.0); double i1_63128 = std::ceil((num(get(K_63108, NM(143), SITE(92825))) / 26.0)); Value rim4_63129 = Value(array()); Value fill_63130 = Value(array()); Value land2_63131 = Value(array());
{ double i_63134 = i0_63127;
for (; (i_63134 <= i1_63128); (i_63134 = (i_63134 + 1.0))) {
{
double a2_63135 = ({ double t136331 = (i_63134 * 26.0); (t136331 + (20.0 * num(({ const Value t136330[] = {get(world_63117, NM(131), SITE(92826)), Value(2102.0), Value(i_63134)}; call(G.hash_228, undefined, t136330, uint32_t(3)); })))); });
if (less(get(g_63124, NM(1717), SITE(92827)), Value(5.0), 1)) {
for (Walk t136332(listed({Value(0.0), Value(1.0)})); t136332.next();) { Value e_63136 = t136332.now();
{
double Z6_63137 = (38.0 + (46.0 * num(({ const Value t136333[] = {get(world_63117, NM(131), SITE(92828)), add(Value(2105.0), e_63136), Value(i_63134)}; call(G.hash_228, undefined, t136333, uint32_t(3)); })))); double X_63138 = (a2_63135 + (40.0 * num(({ const Value t136334[] = {get(world_63117, NM(131), SITE(92829)), add(Value(2107.0), e_63136), Value(i_63134)}; call(G.hash_228, undefined, t136334, uint32_t(3)); })))); double M7_63139 = (num(f3_63118) / num(add(Value(Z6_63137), dz_63119))); Value xx_63140 = ({ const Value t136335[] = {Value(X_63138), Value(Z6_63137)}; call(PX_63115, undefined, t136335, uint32_t(2)); }); Value yy_63141 = ((Z6_63137 < 52.0) ? add(({ const Value t136336[] = {({ const Value t136337 = world_63117; ({ const Value t136338[] = {Value(X_63138)}; invoke(t136337, NM(40), SITE(92830), t136338, uint32_t(1)); }); }), Value(Z6_63137)}; call(PY_63116, undefined, t136336, uint32_t(2)); }), Value(1.0)) : add(({ const Value t136339[] = {({ const Value t136340 = get(K_63108, NM(78), SITE(92831)); ({ const Value t136341[] = {Value(X_63138), Value(Z6_63137)}; invoke(t136340, NM(53), SITE(92832), t136341, uint32_t(2)); }); }), Value(Z6_63137)}; call(PY_63116, undefined, t136339, uint32_t(2)); }), Value(2.0)));
if (less(Value(Z6_63137), add(get(R4_63109, NM(1498), SITE(92833)), Value(2.0)), 1)) {
(void)({ const Value t136342 = land2_63131; ({ const Value t136343[] = {listed({xx_63140, yy_63141, Value(({ double t136346 = ((2.0 + (6.0 * num(({ const Value t136344[] = {get(world_63117, NM(131), SITE(92834)), Value(2109.0), Value(i_63134)}; call(G.hash_228, undefined, t136344, uint32_t(3)); })))) * M7_63139); (t136346 * num(({ const Value t136345[] = {get(g_63124, NM(1717), SITE(92835)), Value(4.0), Value(11.0)}; call(G.ease_227, undefined, t136345, uint32_t(3)); }))); })), Value(Jmax(0.8, ((((5.5 * M7_63139) * M7_63139) / 14.0) * 0.1))), Value(0.0)})}; invoke(t136342, NM(2), SITE(92836), t136343, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t136347(l_63125); t136347.next();) { Value o_63142 = t136347.now();
{ double j_63143 = 0.0;
for (; (j_63143 < 16.0); (void)(j_63143 = (j_63143 + 4.0))) {
{
Value bx2_63144 = ({ Value t136349 = get(o_63142, NM(121), SITE(92837)); element(t136349, j_63143); }); Value by3_63145 = ({ Value t136350 = get(o_63142, NM(121), SITE(92838)); element(t136350, (j_63143 + 1.0)); }); Value rx_63146 = ({ Value t136351 = get(o_63142, NM(121), SITE(92839)); element(t136351, (j_63143 + 2.0)); }); Value ry_63147 = ({ Value t136352 = get(o_63142, NM(121), SITE(92840)); element(t136352, (j_63143 + 3.0)); }); double z_63148 = (({ double t136353 = G.OURS_233; (t136353 - num(get(o_63142, NM(7), SITE(92841)))); }) - num(bx2_63144)); double m3_63149 = (num(f3_63118) / num(add(Value(z_63148), dz_63119))); double a2_63150 = (num(add(get(o_63142, NM(77), SITE(92842)), by3_63145)) - num(ry_63147)); Value b_63151 = add(add(get(o_63142, NM(77), SITE(92843)), by3_63145), ry_63147); Value h4_63152 = ({ const Value t136354 = world_63117; ({ const Value t136355[] = {add(get(o_63142, NM(77), SITE(92844)), by3_63145)}; invoke(t136354, NM(40), SITE(92845), t136355, uint32_t(1)); }); });
if ((less(b_63151, get(K_63108, NM(142), SITE(92846)), 0) || less(Value(a2_63150), get(K_63108, NM(143), SITE(92847)), 1))) {
continue;
}
(void)({ const Value t136356 = fill_63130; ({ const Value t136357[] = {listed({({ const Value t136358[] = {add(get(o_63142, NM(77), SITE(92848)), by3_63145), Value(z_63148)}; call(PX_63115, undefined, t136358, uint32_t(2)); }), ({ const Value t136359[] = {h4_63152, Value(z_63148)}; call(PY_63116, undefined, t136359, uint32_t(2)); }), Value((num(ry_63147) * m3_63149)), Value(({ double t136363 = (truthy(j_63143) ? 0.8 : 1.5); Jmax(t136363, (0.5 * std::fabs(({ Value t136362 = ({ const Value t136360[] = {h4_63152, Value((z_63148 - num(rx_63146)))}; call(PY_63116, undefined, t136360, uint32_t(2)); }); (num(t136362) - num(({ const Value t136361[] = {h4_63152, add(Value(z_63148), rx_63146)}; call(PY_63116, undefined, t136361, uint32_t(2)); }))); })))); })), Value(std::atan(({ double t136369 = ({ Value t136368 = ({ const Value t136364 = world_63117; ({ const Value t136365[] = {b_63151}; invoke(t136364, NM(40), SITE(92849), t136365, uint32_t(1)); }); }); (num(t136368) - num(({ const Value t136366 = world_63117; ({ const Value t136367[] = {Value(a2_63150)}; invoke(t136366, NM(40), SITE(92850), t136367, uint32_t(1)); }); }))); }); (t136369 / (num(b_63151) - a2_63150)); }))), Value(({ double t136370 = (num(get(o_63142, NM(135), SITE(92851))) * 4.0); (t136370 + (j_63143 / 4.0)); }))})}; invoke(t136356, NM(2), SITE(92852), t136357, uint32_t(1)); }); });
}
} }
}

(void)({ rim4_63129; undefined; });
if (truthy(lengthOf(land2_63131, SITE(92853)))) {
{
(void)f10003(land2_63131, undefined, c2_63110);
(void)({ const Value t136373 = ({ const Value t136371[] = {({ const Value t136372[] = {sky2_63126, get(L3_63113, NM(78), SITE(92854)), Value(0.22)}; call(mixc17_63112, undefined, t136372, uint32_t(3)); }), Value(0.42)}; call(css12_63111, undefined, t136371, uint32_t(2)); }); set(c2_63110, NM(25), t136373, SITE(92855)); t136373; });
(void)({ const Value t136374 = c2_63110; invoke(t136374, NM(176), SITE(92856), nullptr, uint32_t(0)); });
}
}
if (!truthy(lengthOf(fill_63130, SITE(92857)))) {
return undefined;
}
double blur3_63133 = (1.0 / (1.0 + (num(smear_63121) * 0.25)));
(void)f10003(fill_63130, Value(true), c2_63110);
(void)({ const Value t136376 = ({ const Value t136375[] = {sky2_63126, Value((0.5 + (0.22 * blur3_63133)))}; call(css12_63111, undefined, t136375, uint32_t(2)); }); set(c2_63110, NM(25), t136376, SITE(92858)); t136376; });
(void)({ const Value t136377 = c2_63110; invoke(t136377, NM(176), SITE(92859), nullptr, uint32_t(0)); });
(void)({ const Value t136378 = c2_63110; invoke(t136378, NM(174), SITE(92860), nullptr, uint32_t(0)); });
for (Walk t136379(fill_63130); t136379.next();) { const Value t136380 = listOf(t136379.now()); Value x_63162 = element(t136380, 0.0); Value y_63163 = element(t136380, 1.0); Value rx_63164 = element(t136380, 2.0); Value ry_63165 = element(t136380, 3.0);
{
(void)({ const Value t136381 = c2_63110; ({ const Value t136382[] = {Value((num(x_63162) - (num(rx_63164) * 0.7))), Value((num(y_63163) - (num(ry_63165) * 0.35)))}; invoke(t136381, NM(181), SITE(92861), t136382, uint32_t(2)); }); });
(void)({ const Value t136383 = c2_63110; ({ const Value t136384[] = {x_63162, Value((num(y_63163) - (num(ry_63165) * 0.75))), add(x_63162, Value((num(rx_63164) * 0.55))), Value((num(y_63163) - (num(ry_63165) * 0.4)))}; invoke(t136383, NM(227), SITE(92862), t136384, uint32_t(4)); }); });
}
}
(void)({ const Value t136387 = ({ const Value t136385[] = {({ const Value t136386[] = {sky2_63126, WHITE34_63120, Value(0.5)}; call(mixc17_63112, undefined, t136386, uint32_t(3)); }), Value((0.45 * blur3_63133))}; call(css12_63111, undefined, t136385, uint32_t(2)); }); set(c2_63110, NM(173), t136387, SITE(92863)); t136387; });
(void)({ const double t136388 = 0.7; set(c2_63110, NM(177), Value(t136388), SITE(92864)); t136388; });
(void)({ const Value t136389 = c2_63110; invoke(t136389, NM(178), SITE(92865), nullptr, uint32_t(0)); });
if ((less(get(here3_63114, NM(128), SITE(92866)), Value(0.05), 1) && less(smear_63121, Value(1.6), 0))) {
{
(void)({ const Value t136390 = c2_63110; invoke(t136390, NM(174), SITE(92867), nullptr, uint32_t(0)); });
for (Walk t136391(fill_63130); t136391.next();) { const Value t136392 = listOf(t136391.now()); Value x_63166 = element(t136392, 0.0); Value y_63167 = element(t136392, 1.0); Value rx_63168 = element(t136392, 2.0); Value ry_63169 = element(t136392, 3.0); Value i_63170 = element(t136392, 5.0);
{ double e_63171 = 0.0;
for (; (e_63171 < 3.0); (e_63171 = (e_63171 + 1.0))) {
{
Value u_63172 = ({ double t136395 = (num(time_63122) * 1.7); add(Value(t136395), ({ const Value t136394[] = {i_63170, Value(e_63171)}; call(G.hash_228, undefined, t136394, uint32_t(2)); })); }); double n3_63173 = std::floor(num(u_63172)); double q2_63174 = (num(u_63172) - n3_63173); Value X_63175 = add(x_63166, Value(({ double t136397 = (num(rx_63168) * 1.4); (t136397 * (num(({ const Value t136396[] = {i_63170, Value(e_63171), Value(n3_63173)}; call(G.hash_228, undefined, t136396, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t136398 = c2_63110; ({ const Value t136399[] = {add(X_63175, Value(((num(ry_63169) * 1.8) * q2_63174))), y_63167}; invoke(t136398, NM(181), SITE(92868), t136399, uint32_t(2)); }); });
(void)({ const Value t136400 = c2_63110; ({ const Value t136401[] = {X_63175, y_63167, Value((((num(ry_63169) * 1.8) * q2_63174) + 0.3)), Value((((num(ry_63169) * 0.6) * q2_63174) + 0.15)), Value(0.0), Value(0.0), Value(G.TAU28_1668)}; invoke(t136400, NM(175), SITE(92869), t136401, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t136403 = ({ const Value t136402[] = {WHITE34_63120, Value(0.35)}; call(css12_63111, undefined, t136402, uint32_t(2)); }); set(c2_63110, NM(173), t136403, SITE(92870)); t136403; });
(void)({ const double t136404 = 0.6; set(c2_63110, NM(177), Value(t136404), SITE(92871)); t136404; });
(void)({ const Value t136405 = c2_63110; invoke(t136405, NM(178), SITE(92872), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// jack 53394
Value w10068(const Call& c) { Globals& G = *now_; (void)c;     Value p_63874 = c[0]; Value t137588 = c[1]; if (t137588.undef()) t137588 = Value(0.14); Value h4_63875 = t137588; Value t137589 = c[2]; if (t137589.undef()) t137589 = Value(0.0); Value u_63876 = t137589; 
(void)({ const Value t137590 = p_63874; ({ const Value t137591[] = {Value((-0.1)), Value(0.035), Value(0.62), Value(0.075), TX(7062), Value(1.0), Value(0.02)}; invoke(t137590, NM(152), SITE(93823), t137591, uint32_t(7)); }); });
(void)({ const Value t137592 = p_63874; ({ const Value t137593[] = {Value((-0.06)), Value(0.045), Value(0.045), TX(5617)}; invoke(t137592, NM(137), SITE(93824), t137593, uint32_t(4)); }); });
(void)({ const Value t137594 = p_63874; ({ const Value t137595[] = {Value(0.47), Value(0.04), Value(0.035), TX(5617)}; invoke(t137594, NM(137), SITE(93825), t137595, uint32_t(4)); }); });
(void)({ const Value t137596 = p_63874; ({ const Value t137597[] = {listed({listed({Value(0.42), Value(0.08)}), listed({Value((-0.03)), Value((num(h4_63875) - 0.03))})}), TX(3866), Value(0.045)}; invoke(t137596, NM(270), SITE(93826), t137597, uint32_t(3)); }); });
(void)({ const Value t137598 = p_63874; ({ const Value t137599[] = {Value((-0.03)), Value((num(h4_63875) - 0.012)), Value(0.06), Value(0.02), TX(1687)}; invoke(t137598, NM(231), SITE(93827), t137599, uint32_t(5)); }); });
(void)({ const Value t137600 = p_63874; ({ const Value t137601[] = {listed({listed({Value(0.5), Value(0.1)}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_63876))))})}), G.STEEL3_1685, Value(0.022)}; invoke(t137600, NM(270), SITE(93828), t137601, uint32_t(3)); }); });
(void)({ const Value t137602 = p_63874; ({ const Value t137603[] = {listed({listed({Value(0.92), Value((0.52 + (0.17 * num(u_63876))))}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_63876))))})}), G.BLACK5_1690, Value(0.034)}; invoke(t137602, NM(198), SITE(93829), t137603, uint32_t(3)); }); });
return undefined;
}
// function 54197
Value w10172(const Call& c) { (void)c;   const double L3_64186 = num(c.fn->held_()[0]); const Value R4_64184 = c.fn->held_()[1]; const bool late3_64187 = truthy(c.fn->held_()[2]);  Value p2_64192 = c[0]; 
{ double a2_64193 = (-0.3);
for (; (a2_64193 < (L3_64186 + 0.4)); (void)(a2_64193 = (a2_64193 + 0.55))) {
(void)({ const Value t138528 = p2_64192; ({ const Value t138529[] = {Value(a2_64193), Value((0.12 + (num(call(R4_64184, undefined, nullptr, uint32_t(0))) * 0.18))), Value(0.42), f10171(TX(7272), TX(7273), late3_64187), Value(0.0)}; invoke(t138528, NM(137), SITE(94341), t138529, uint32_t(5)); }); });
} }
(void)({ const Value t138530 = p2_64192; ({ const Value t138531[] = {Value(0.0), Value(0.0), Value(L3_64186), Value(0.2), f10171(TX(7274), TX(7275), late3_64187), Value(0.0)}; invoke(t138530, NM(152), SITE(94342), t138531, uint32_t(6)); }); });
for (Walk t138532(listed({listed({Value(0.5), TX(7276), TX(7277)}), listed({Value(1.35), TX(1789), TX(2)}), listed({Value(2.2), TX(4642), TX(7278)})})); t138532.next();) { const Value t138533 = listOf(t138532.now()); Value a2_64194 = element(t138533, 0.0); Value c2_64195 = element(t138533, 1.0); Value t_64196 = element(t138533, 2.0);
(void)({ const Value t138534 = p2_64192; ({ const Value t138535[] = {a2_64194, Value(0.18), Value(function(w10173, "", 1, {c2_64195, t_64196, Value(late3_64187)}, 2))}; invoke(t138534, NM(447), SITE(94343), t138535, uint32_t(3)); }); });
}
(void)({ const Value t138536 = p2_64192; ({ const Value t138537[] = {Value((L3_64186 * 0.56)), Value(0.2), Value(function(w10174, "", 1, {Value(late3_64187)}, 2))}; invoke(t138536, NM(447), SITE(94344), t138537, uint32_t(3)); }); });
(void)({ const Value t138538 = p2_64192; ({ const Value t138539[] = {Value((L3_64186 - 0.75)), Value(0.2), Value(function(w10175, "", 1, {}, 2))}; invoke(t138538, NM(447), SITE(94345), t138539, uint32_t(3)); }); });
{ double a2_64200 = 0.0;
for (; (a2_64200 < L3_64186); (void)(a2_64200 = (a2_64200 + 0.28))) {
{
Value c2_64201 = ({ Value t138541 = listed({TX(7276), TX(4715), TX(4642)}); element(t138541, Jmod(Jround((a2_64200 / 0.28)), 3.0)); });
(void)({ const Value t138542 = p2_64192; ({ const Value t138543[] = {listed({listed({Value(a2_64200), Value((1.52 + (0.05 * std::sin((a2_64200 * 2.0)))))}), listed({Value((a2_64200 + 0.16)), Value((1.52 + (0.05 * std::sin((a2_64200 * 2.0)))))}), listed({Value((a2_64200 + 0.08)), Value((1.38 + (0.05 * std::sin((a2_64200 * 2.0)))))})}), f10171(c2_64201, TX(7279), late3_64187), Value(0.0)}; invoke(t138542, NM(236), SITE(94346), t138543, uint32_t(3)); }); });
}
} }
return undefined;
}
// cone2 56955
Value w10322(const Call& c) { Globals& G = *now_; (void)c;     Value s2_65018 = c[0]; 
Value l_65019 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(4.0)}), listed({Value(0.0), Value(0.5), Value(0.0), Value(0.85), Value(3.0)}), listed({Value(0.0), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_65020 = 0.0;
for (; (i_65020 < 30.0); (i_65020 = (i_65020 + 1.0))) {
{
double y_65021 = (0.14 + ((0.82 * i_65020) / 30.0)); double d_65022 = (truthy(double(i32(i_65020) & i32(1.0))) ? 1.0 : (-1.0)); double w_65023 = ((((1.0 - y_65021) * 0.2) + 0.015) * (0.7 + (0.5 * num(({ const Value t140202[] = {s2_65018, Value(i_65020)}; call(G.hash_228, undefined, t140202, uint32_t(2)); })))));
(void)({ const Value t140203 = l_65019; ({ const Value t140204[] = {listed({Value(0.0), Value(y_65021), Value(((d_65022 * w_65023) * 0.6)), Value((y_65021 - 0.012)), Value(1.0)}), listed({Value(((d_65022 * w_65023) * 0.6)), Value((y_65021 - 0.012)), Value((d_65022 * w_65023)), Value((y_65021 + 0.012)), Value(1.0)})}; invoke(t140203, NM(2), SITE(95416), t140204, uint32_t(2)); }); });
if ((y_65021 < 0.75)) {
(void)({ const Value t140205 = l_65019; ({ const Value t140206[] = {listed({Value(((d_65022 * w_65023) * 0.55)), Value((y_65021 - 0.01)), Value(((d_65022 * w_65023) * 0.62)), Value((y_65021 - 0.035)), Value(1.0)})}; invoke(t140205, NM(2), SITE(95417), t140206, uint32_t(1)); }); });
}
}
} }
return l_65019;
}
// frac_ 57190
Value w10354(const Call& c) { (void)c;     Value x_65167 = c[0]; 
return Value((num(x_65167) - std::floor(num(x_65167))));
}
// scree 61912
Value w10372(const Call& c) { Globals& G = *now_; (void)c;     Value K_65306 = c[0]; Value P15_65307 = c[1]; Value w_65308 = c[2]; Value h4_65309 = c[3]; Value s2_65310 = c[4]; Value t140734 = c[5]; if (t140734.undef()) t140734 = listed({Value(172.0), Value(164.0), Value(150.0)}); Value col_65311 = t140734; 
Value l_65312 = listed({listed({Value((((-num(w_65308)) * 1.25) - 260.0)), Value((-190.0))}), listed({Value(((-num(w_65308)) - 30.0)), Value((-20.0))}), listed({Value((-num(w_65308))), Value((-8.0))})});
{ double e_65313 = 0.0;
for (; (e_65313 <= 16.0); (e_65313 = (e_65313 + 1.0))) {
{
double u_65314 = (e_65313 / 16.0);
(void)({ const Value t140736 = l_65312; ({ const Value t140737[] = {listed({Value(({ double t140738 = (-num(w_65308)); (t140738 + ((2.0 * num(w_65308)) * u_65314)); })), Value(({ double t140740 = (num(h4_65309) * Jpow(std::sin((M_PI * u_65314)), 0.7)); (t140740 * (0.7 + (0.5 * num(({ const Value t140739[] = {s2_65310, Value((70.0 + e_65313))}; call(G.hash_228, undefined, t140739, uint32_t(2)); }))))); }))})}; invoke(t140736, NM(2), SITE(95680), t140737, uint32_t(1)); }); });
}
} }
(void)({ const Value t140741 = l_65312; ({ const Value t140742[] = {listed({w_65308, Value((-8.0))}), listed({add(w_65308, Value(30.0)), Value((-20.0))}), listed({Value(((num(w_65308) * 1.25) + 260.0)), Value((-190.0))})}; invoke(t140741, NM(2), SITE(95681), t140742, uint32_t(3)); }); });
(void)({ const Value t140743 = P15_65307; ({ const Value t140744[] = {l_65312, ({ const Value t140745 = K_65306; ({ const Value t140746[] = {col_65311, Value(0.7)}; invoke(t140745, NM(296), SITE(95682), t140746, uint32_t(2)); }); }), Value(false)}; invoke(t140743, NM(260), SITE(95683), t140744, uint32_t(3)); }); });
return undefined;
}
// cograil 62127
Value w10386(const Call& c) { Globals& G = *now_; (void)c;     Value K_65414 = c[0]; Value i_65415 = c[1]; Value T5_65416 = c[2]; 
Value R4_65417 = ({ const Value t141137[] = {K_65414}; call(G.river3_1952, undefined, t141137, uint32_t(1)); }); Value z0_65418 = (truthy(R4_65417) ? Value(Jmax(300.0, num(add(({ const Value t141138[] = {get(K_65414, NM(144), SITE(95918)), get(i_65415, NM(77), SITE(95919))}; call(G.far2_505, undefined, t141138, uint32_t(2)); }), Value(26.0))))) : get(i_65415, NM(133), SITE(95920))); double d_65419 = (less(({ const Value t141139 = T5_65416; ({ const Value t141140[] = {Value(1.0)}; invoke(t141139, NM(152), SITE(95921), t141140, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_65420 = 26.0; Value l_65422 = Value(array());
Value head6_65423 = null;
{ double e_65432 = 0.0;
for (; (e_65432 <= n3_65420); (e_65432 = (e_65432 + 1.0))) {
(void)({ const Value t141142 = l_65422; ({ const Value t141143[] = {f10387(Value((e_65432 / n3_65420)), z0_65418, i_65415, d_65419, K_65414)}; invoke(t141142, NM(2), SITE(95922), t141143, uint32_t(1)); }); });
} }
const Value t141144 = K_65414; needObject(t141144); Value c2_65424 = get(t141144, NM(154), SITE(95923));
double top3_65425 = 1000000000.0; bool on13_65426 = false;
(void)({ const Value t141145 = c2_65424; invoke(t141145, NM(174), SITE(95924), nullptr, uint32_t(0)); });
for (Walk t141146(l_65422); t141146.next();) { const Value t141147 = listOf(t141146.now()); Value x_65433 = element(t141147, 0.0); Value y_65434 = element(t141147, 1.0);
{
if (less(y_65434, Value((top3_65425 + 0.5)), 0)) {
{
(void)({ const Value t141148 = c2_65424; const Value t141149 = element(t141148, (on13_65426 ? TX(106) : TX(107))); ({ const Value t141150[] = {x_65433, y_65434}; call(t141149, t141148, t141150, uint32_t(2)); }); });
(void)(on13_65426 = true);
(void)(head6_65423 = ({ const Value t141151 = l_65422; ({ const Value t141152[] = {Value(function(w10388, "", 1, {x_65433}, 2))}; invoke(t141151, NM(370), SITE(95925), t141152, uint32_t(1)); }); }));
(void)(top3_65425 = Jmin(top3_65425, num(y_65434)));
}
} else {
(void)(on13_65426 = false);
}
}
}
if ((({ Value t141153 = element(element(l_65422, 0.0), 1.0); (num(t141153) - top3_65425); }) < 14.0)) {
return undefined;
}
(void)({ const Value t141156 = ({ const Value t141154 = T5_65416; ({ const Value t141155[] = {listed({Value(170.0), Value(158.0), Value(140.0)})}; invoke(t141154, NM(255), SITE(95926), t141155, uint32_t(1)); }); }); set(c2_65424, NM(173), t141156, SITE(95927)); t141156; });
(void)({ const double t141157 = 1.6; set(c2_65424, NM(177), Value(t141157), SITE(95928)); t141157; });
(void)({ const Value t141158 = c2_65424; invoke(t141158, NM(178), SITE(95929), nullptr, uint32_t(0)); });
if (truthy(head6_65423)) {
{
Value P15_65436 = ({ Value t141160 = ({ Obj* t141159 = object(4); copyInto(t141159, T5_65416); t141159->put(NM(108), element(head6_65423, 0.0)); t141159->put(NM(8), element(head6_65423, 1.0)); t141159->put(NM(250), Value(Jmax(num(element(head6_65423, 2.0)), 0.5))); Value{t141159}; }); f128(K_65414, t141160, made(SHAPE(209), {Value(d_65419)})); });
(void)({ const Value t141161 = P15_65436; ({ const Value t141162[] = {Value((-4.0)), Value((-0.6)), Value(20.0), Value(5.0), Value(4.4), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(122.0), Value(84.0), Value(68.0)}), Value(0.0), Value(1.0)}; invoke(t141161, NM(90), SITE(95930), t141162, uint32_t(9)); }); });
(void)({ const Value t141163 = P15_65436; ({ const Value t141164[] = {Value((-1.0)), Value(1.2), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(2.4), Value(2.0), get(i_65415, NM(131), SITE(95931))}; invoke(t141163, NM(269), SITE(95932), t141164, uint32_t(9)); }); });
}
}
double u_65427 = ((std::sin(num(({ double t141165 = (num(get(K_65414, NM(148), SITE(95933))) * 0.035); add(Value(t141165), get(i_65415, NM(131), SITE(95934))); }))) + 1.0) / 2.0);
if ((less(get(K_65414, NM(127), SITE(95935)), Value(7.0), 1) && less(get(K_65414, NM(127), SITE(95936)), Value(21.0), 0))) {
for (Walk t141166(listed({Value((0.04 + (0.92 * u_65427))), Value((0.96 - (0.92 * u_65427)))})); t141166.next();) { Value v_65437 = t141166.now();
{
const Value t141167 = listOf(f10387(v_65437, z0_65418, i_65415, d_65419, K_65414)); Value x_65438 = element(t141167, 0.0); Value y_65439 = element(t141167, 1.0); Value m3_65440 = element(t141167, 2.0); const Value t141168 = listOf(f10387(Value(Jmin(1.0, num(add(v_65437, Value(0.03))))), z0_65418, i_65415, d_65419, K_65414)); Value x2_65441 = element(t141168, 0.0); Value y2_65442 = element(t141168, 1.0);
bool hid_65443 = false;
{ double q2_65447 = 0.0;
for (; ({ double t141170 = q2_65447; (t141170 < (num(v_65437) * n3_65420)); }); (q2_65447 = (q2_65447 + 1.0))) {
if (({ Value t141171 = element(element(l_65422, q2_65447), 1.0); less(t141171, Value((num(y_65439) - 1.0)), 0); })) {
(void)(hid_65443 = true);
}
} }
if (hid_65443) {
continue;
}
double a2_65444 = ({ double t141172 = (num(y2_65442) - num(y_65439)); std::atan2(t141172, (num(x2_65441) - num(x_65438))); }); double W9_65445 = Jmax(6.0, (17.0 * num(m3_65440))); double H6_65446 = Jmax(2.4, (4.0 * num(m3_65440)));
(void)({ const Value t141173 = c2_65424; invoke(t141173, NM(31), SITE(95937), nullptr, uint32_t(0)); });
(void)({ const Value t141174 = c2_65424; ({ const Value t141175[] = {x_65438, Value((num(y_65439) - 0.5))}; invoke(t141174, NM(195), SITE(95938), t141175, uint32_t(2)); }); });
(void)({ const Value t141176 = c2_65424; ({ const Value t141177[] = {Value(((std::fabs(a2_65444) > (M_PI / 2.0)) ? (a2_65444 + M_PI) : a2_65444))}; invoke(t141176, NM(583), SITE(95939), t141177, uint32_t(1)); }); });
(void)({ const Value t141180 = ({ const Value t141178 = T5_65416; ({ const Value t141179[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t141178, NM(255), SITE(95940), t141179, uint32_t(1)); }); }); set(c2_65424, NM(25), t141180, SITE(95941)); t141180; });
(void)({ const Value t141181 = c2_65424; ({ const Value t141182[] = {Value(((-W9_65445) / 2.0)), Value((-H6_65446)), Value(W9_65445), Value(H6_65446)}; invoke(t141181, NM(44), SITE(95942), t141182, uint32_t(4)); }); });
(void)({ const Value t141191 = ({ const Value t141183 = K_65414; ({ const Value t141184[] = {({ const Value t141185 = K_65414; ({ const Value t141186[] = {({ const Value t141187 = get(K_65414, NM(186), SITE(95943)); ({ const Value t141188[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t141187, NM(282), SITE(95944), t141188, uint32_t(1)); }); }), G.WARM4_422, Value((0.8 * num(({ const Value t141189 = get(K_65414, NM(186), SITE(95945)); ({ const Value t141190[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t141189, NM(126), SITE(95946), t141190, uint32_t(4)); }); }))))}; invoke(t141185, NM(249), SITE(95947), t141186, uint32_t(3)); }); })}; invoke(t141183, NM(248), SITE(95948), t141184, uint32_t(1)); }); }); set(c2_65424, NM(25), t141191, SITE(95949)); t141191; });
{ double e_65448 = 0.0;
for (; (e_65448 < 7.0); (e_65448 = (e_65448 + 1.0))) {
(void)({ const Value t141193 = c2_65424; ({ const Value t141194[] = {Value((((-0.45) + (e_65448 * 0.13)) * W9_65445)), Value(((-H6_65446) * 0.8)), Value((W9_65445 * 0.1)), Value((H6_65446 * 0.38))}; invoke(t141193, NM(44), SITE(95950), t141194, uint32_t(4)); }); });
} }
(void)({ const Value t141195 = get(T5_65416, NM(48), SITE(95951)); set(c2_65424, NM(173), t141195, SITE(95952)); t141195; });
(void)({ const double t141196 = 0.7; set(c2_65424, NM(177), Value(t141196), SITE(95953)); t141196; });
(void)({ const Value t141197 = c2_65424; ({ const Value t141198[] = {Value(((-W9_65445) / 2.0)), Value((-H6_65446)), Value(W9_65445), Value(H6_65446)}; invoke(t141197, NM(378), SITE(95954), t141198, uint32_t(4)); }); });
(void)({ const Value t141199 = c2_65424; invoke(t141199, NM(38), SITE(95955), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 62419
Value w10408(const Call& c) { (void)c;     Value __65624 = c[0]; Value e_65625 = c[1]; 
return listed({Value(((-134.0) + (num(e_65625) * 1.55))), Value((61.0 + double(i32(double(i32(num(e_65625)) >> (u32(1.0) & 31))) & i32(1.0))))});
}
// heap2 63693
Value w10564(const Call& c) { (void)c;     Value P15_66292 = c[0]; Value a2_66293 = c[1]; Value b_66294 = c[2]; Value n3_66295 = c[3]; Value r_66296 = c[4]; Value cols2_66297 = c[5]; 
{ double e_66298 = 0.0;
for (; less(Value(e_66298), n3_66295, 0); (e_66298 = (e_66298 + 1.0))) {
(void)({ const Value t143204 = P15_66292; ({ const Value t143205[] = {({ Value t143206 = add(a2_66293, Value(((Jmod(e_66298, 5.0) * num(r_66296)) * 1.9))); add(t143206, Value(((double(i32((e_66298 / 5.0)) | i32(0.0)) * num(r_66296)) * 0.9))); }), add(b_66294, Value(((double(i32((e_66298 / 5.0)) | i32(0.0)) * num(r_66296)) * 1.6))), r_66296, element(cols2_66297, ({ double t143207 = e_66298; Jmod(t143207, num(lengthOf(cols2_66297, SITE(97249)))); })), Value(false)}; invoke(t143204, NM(246), SITE(97250), t143205, uint32_t(5)); }); });
} }
return undefined;
}
// rock 64191
Value w10619(const Call& c) { (void)c;     Value r_66589 = c[0]; 
return (less(r_66589, Value(0.28), 0) ? listed({Value(164.0), Value(146.0), Value(132.0)}) : (less(r_66589, Value(0.6), 0) ? listed({Value(132.0), Value(132.0), Value(134.0)}) : listed({Value(118.0), Value(116.0), Value(114.0)})));
}
// function 65575
Value w10717(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67063 = c.fn->held_()[0]; const Value i_67064 = c.fn->held_()[1];   
return ({ const Value t145212[] = {K_67063, i_67064, Value((-7.8)), Value((num(get(i_67064, NM(133), SITE(98386))) - 1.0)), Value((31.0 + Jmod(num(get(i_67064, NM(131), SITE(98387))), 60.0))), made(SHAPE(1337), {TX(921), TX(2023)})}; call(G.people2_2115, undefined, t145212, uint32_t(6)); });
}
// shield 65977
Value w10774(const Call& c) { Globals& G = *now_; (void)c;     Value K_67392 = c[0]; Value q2_67393 = c[1]; Value T5_67394 = c[2]; 
Value P15_67395 = ({ const Value t146181[] = {K_67392, q2_67393, T5_67394}; call(G.straight_2118, undefined, t146181, uint32_t(3)); });
(void)({ const Value t146182[] = {K_67392, P15_67395, Value(0.0), Value(2.2)}; call(G.post_2124, undefined, t146182, uint32_t(4)); });
Value l_67396 = listed({listed({Value((-0.42)), Value(2.9)}), listed({Value((-0.3)), Value(3.02)}), listed({Value((-0.12)), Value(2.95)}), listed({Value(0.0), Value(3.04)}), listed({Value(0.12), Value(2.95)}), listed({Value(0.3), Value(3.02)}), listed({Value(0.42), Value(2.9)}), listed({Value(0.36), Value(2.68)}), listed({Value(0.42), Value(2.44)}), listed({Value(0.3), Value(2.2)}), listed({Value(0.0), Value(2.06)}), listed({Value((-0.3)), Value(2.2)}), listed({Value((-0.42)), Value(2.44)}), listed({Value((-0.36)), Value(2.68)})});
(void)({ const Value t146183 = P15_67395; ({ const Value t146184[] = {l_67396, ({ const Value t146185 = T5_67394; ({ const Value t146186[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t146185, NM(176), SITE(99076), t146186, uint32_t(1)); }); })}; invoke(t146183, NM(260), SITE(99077), t146184, uint32_t(2)); }); });
(void)({ const Value t146187 = P15_67395; ({ const Value t146188[] = {listed({listed({listed({Value((-0.36)), Value(2.78)}), listed({Value(0.36), Value(2.78)})})}), ({ const Value t146189 = K_67392; ({ const Value t146190[] = {G.BLACK8_2076, Value(0.8)}; invoke(t146189, NM(248), SITE(99078), t146190, uint32_t(2)); }); }), Value(1.0)}; invoke(t146187, NM(261), SITE(99079), t146188, uint32_t(3)); }); });
(void)({ const Value t146191 = P15_67395; ({ const Value t146192[] = {TX(7574), Value(0.0), Value(2.24), Value(0.56), ({ const Value t146193 = K_67392; ({ const Value t146194[] = {G.BLACK8_2076, Value(0.92)}; invoke(t146193, NM(248), SITE(99080), t146194, uint32_t(2)); }); })}; invoke(t146191, NM(37), SITE(99081), t146192, uint32_t(5)); }); });
return undefined;
}
// function 67639
Value w10902(const Call& c) { Globals& G = *now_; (void)c;     Value e_67911 = c[0]; 
return ({ const Value t147193 = ({ const Value t147192[] = {e_67911}; call(G.dry_2194, undefined, t147192, uint32_t(1)); }); !truthy(t147193) ? t147193 : Value(less(get(get(e_67911, NM(145), SITE(99699)), NM(129), SITE(99700)), Value(17.0), 1)); });
}
// function 68260
Value w10936(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68019 = c.fn->held_()[0]; const Value i_68020 = c.fn->held_()[1]; const Value z_68021 = c.fn->held_()[2];  const Value t147308 = listOf(c[0]); Value d_68023 = element(t147308, 0.0); Value o_68024 = element(t147308, 1.0); Value e_68025 = c[1]; 
if (equal(get(o_68024, NM(138), SITE(99736)), TX(921))) {
(void)({ const Value t147309[] = {K_68019, add(get(i_68020, NM(77), SITE(99737)), d_68023), z_68021, ({ const Value t147310 = get(o_68024, NM(139), SITE(99738)); truthy(t147310) ? t147310 : Value(1.0); }), add(get(i_68020, NM(131), SITE(99739)), e_68025)}; call(G.chair_2253, undefined, t147309, uint32_t(5)); });
}
(void)({ const Value t147311 = K_68019; ({ const Value t147312[] = {add(get(i_68020, NM(77), SITE(99740)), d_68023), z_68021, ({ Obj* t147313 = object(2); copyInto(t147313, ({ const Value t147314 = K_68019; ({ const Value t147315[] = {({ Value t147316 = get(i_68020, NM(131), SITE(99741)); add(t147316, Value((num(e_68025) * 7.0))); })}; invoke(t147314, NM(368), SITE(99742), t147315, uint32_t(1)); }); })); copyInto(t147313, o_68024); Value{t147313}; })}; invoke(t147311, NM(151), SITE(99743), t147312, uint32_t(3)); }); });
return undefined;
}
// oldsawmill 69140
Value w11021(const Call& c) { Globals& G = *now_; (void)c;     Value K_68582 = c[0]; Value i_68583 = c[1]; Value T5_68584 = c[2]; 
Value P15_68585 = ({ const Value t148900[] = {K_68582, T5_68584, made(SHAPE(209), {Value((less(({ const Value t148901 = T5_68584; ({ const Value t148902[] = {Value(1.0)}; invoke(t148901, NM(152), SITE(100705), t148902, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2233, undefined, t148900, uint32_t(3)); });
(void)({ const Value t148903 = P15_68585; ({ const Value t148904[] = {listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-14.6)), Value(8.0)}), listed({Value((-11.0)), Value(13.0)}), listed({Value((-10.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t148903, NM(260), SITE(100706), t148904, uint32_t(2)); }); });
(void)({ const Value t148905 = P15_68585; ({ const Value t148906[] = {listed({listed({Value((-7.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value((-6.0)), Value((-1.0))})}), Value(0.2)}; invoke(t148905, NM(265), SITE(100707), t148906, uint32_t(2)); }); });
(void)({ const Value t148907 = P15_68585; ({ const Value t148908[] = {listed({listed({listed({Value((-15.4)), Value(3.0)}), listed({Value((-0.6)), Value(3.0)})}), listed({listed({Value((-14.6)), Value(8.0)}), listed({Value((-1.4)), Value(8.0)})}), listed({listed({Value((-11.0)), Value(13.0)}), listed({Value((-5.0)), Value(13.0)})})}), listed({Value(112.0), Value(68.0), Value(50.0)}), Value(0.9)}; invoke(t148907, NM(261), SITE(100708), t148908, uint32_t(3)); }); });
(void)({ const Value t148909 = P15_68585; ({ const Value t148910[] = {Value(5.0), Value((-1.0)), Value(22.0), Value(5.0), listed({Value(148.0), Value(124.0), Value(100.0)})}; invoke(t148909, NM(107), SITE(100709), t148910, uint32_t(5)); }); });
(void)({ const Value t148911 = P15_68585; ({ const Value t148912[] = {listed({listed({Value(4.0), Value(3.8)}), listed({Value(4.0), Value(4.4)}), listed({Value(16.0), Value(8.4)}), listed({Value(28.0), Value(4.4)}), listed({Value(28.0), Value(3.8)}), listed({Value(16.0), Value(7.6)})}), listed({Value(150.0), Value(104.0), Value(82.0)})}; invoke(t148911, NM(260), SITE(100710), t148912, uint32_t(2)); }); });
(void)({ const Value t148913 = P15_68585; ({ const Value t148914[] = {Value(9.0), Value(0.0), Value(6.0), Value(3.4), listed({Value(56.0), Value(48.0), Value(44.0)})}; invoke(t148913, NM(107), SITE(100711), t148914, uint32_t(5)); }); });
(void)({ const Value t148915 = P15_68585; ({ const Value t148916[] = {listed({listed({listed({Value(16.0), Value(0.0)}), listed({Value(16.0), Value(6.0)})}), listed({listed({Value(21.0), Value(0.0)}), listed({Value(21.0), Value(5.0)})})}), listed({Value(120.0), Value(98.0), Value(78.0)}), Value(1.2)}; invoke(t148915, NM(261), SITE(100712), t148916, uint32_t(3)); }); });
{ double e_68586 = 0.0;
for (; (e_68586 < 9.0); (e_68586 = (e_68586 + 1.0))) {
(void)({ const Value t148918 = P15_68585; ({ const Value t148919[] = {Value(({ double t148920 = ((-28.0) + (Jmod(e_68586, 5.0) * 1.5)); (t148920 + ((e_68586 > 4.0) ? 0.75 : 0.0)); })), Value((0.6 + ((e_68586 > 4.0) ? 1.25 : 0.0))), Value(0.72), listed({Value(166.0), Value(150.0), Value(130.0)})}; invoke(t148918, NM(246), SITE(100713), t148919, uint32_t(4)); }); });
} }
return undefined;
}
// sternwheeler 69195
Value w11024(const Call& c) { Globals& G = *now_; (void)c;     Value K_68612 = c[0]; Value i_68613 = c[1]; Value T5_68614 = c[2]; 
Value o_68615 = ({ const Value t148988[] = {K_68612, i_68613, T5_68614, Value(2.6), Value(900.0)}; call(G.afloat2_1959, undefined, t148988, uint32_t(5)); });
if (!truthy(o_68615)) {
return undefined;
}
Value P15_68616 = ({ const Value t148989[] = {K_68612, get(o_68615, NM(550), SITE(100759)), made(SHAPE(1632), {get(o_68615, NM(139), SITE(100760)), Value(Jmax(1.0, (1.5 / num(get(o_68615, NM(250), SITE(100761))))))})}; call(G.kit3_2233, undefined, t148989, uint32_t(3)); }); Value W9_68617 = listed({Value(238.0), Value(236.0), Value(228.0)});
(void)({ const Value t148990 = P15_68616; ({ const Value t148991[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(1.5)}), listed({Value(17.0), Value(1.6)}), listed({Value(20.0), Value(2.0)}), listed({Value(18.0), Value(0.0)})}), W9_68617}; invoke(t148990, NM(260), SITE(100762), t148991, uint32_t(2)); }); });
(void)({ const Value t148992 = P15_68616; ({ const Value t148993[] = {Value((-15.0)), Value(1.5), Value(28.0), Value(2.6), W9_68617}; invoke(t148992, NM(107), SITE(100763), t148993, uint32_t(5)); }); });
(void)({ const Value t148994 = P15_68616; ({ const Value t148995[] = {Value((-13.0)), Value(4.1), Value(23.0), Value(2.4), W9_68617}; invoke(t148994, NM(107), SITE(100764), t148995, uint32_t(5)); }); });
(void)({ const Value t148996 = P15_68616; ({ const Value t148997[] = {Value((-3.0)), Value(6.5), Value(10.0), Value(2.2), W9_68617}; invoke(t148996, NM(107), SITE(100765), t148997, uint32_t(5)); }); });
for (Walk t148998(listed({listed({Value((-14.0)), Value(2.2), Value(10.0)}), listed({Value((-12.0)), Value(4.8), Value(8.0)}), listed({Value((-2.0)), Value(7.0), Value(4.0)})})); t148998.next();) { const Value t148999 = listOf(t148998.now()); Value a2_68619 = element(t148999, 0.0); Value b_68620 = element(t148999, 1.0); Value n3_68621 = element(t148999, 2.0);
(void)({ const Value t149000 = P15_68616; ({ const Value t149001[] = {a2_68619, b_68620, n3_68621, Value(1.0), Value(2.7), Value(0.0), Value(1.5), Value(1.2), add(get(i_68613, NM(131), SITE(100766)), n3_68621), made(SHAPE(458), {Value(0.95)})}; invoke(t149000, NM(269), SITE(100767), t149001, uint32_t(10)); }); });
}
for (Walk t149002(listed({Value(4.1), Value(6.5)})); t149002.next();) { Value b_68622 = t149002.now();
(void)({ const Value t149003 = P15_68616; ({ const Value t149004[] = {({ Arr* t149005 = array(3); t149005->push(listed({listed({Value((-16.0)), b_68622}), listed({Value(14.0), b_68622})})); t149005->push(listed({listed({Value((-16.0)), add(b_68622, Value(0.9))}), listed({Value(14.0), add(b_68622, Value(0.9))})})); spread(t149005, ({ const Value t149006 = global(NM(169), SITE(100768)); ({ const Value t149007[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w11025, "", 2, {b_68622}, 2))}; invoke(t149006, NM(125), SITE(100769), t149007, uint32_t(2)); }); })); Value{t149005}; }), listed({Value(186.0), Value(60.0), Value(52.0)}), Value(1.0)}; invoke(t149003, NM(261), SITE(100770), t149004, uint32_t(3)); }); });
}
for (Walk t149008(listed({Value(1.0), Value(5.0)})); t149008.next();) { Value a2_68625 = t149008.now();
{
(void)({ const Value t149009 = P15_68616; ({ const Value t149010[] = {a2_68625, Value(8.7), Value(1.1), Value(5.4), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t149009, NM(270), SITE(100771), t149010, uint32_t(5)); }); });
(void)({ const Value t149011 = P15_68616; ({ const Value t149012[] = {listed({listed({Value((num(a2_68625) - 0.4)), Value(14.1)}), listed({Value((num(a2_68625) - 0.1)), Value(14.8)}), listed({add(a2_68625, Value(1.2)), Value(14.8)}), listed({add(a2_68625, Value(1.5)), Value(14.1)})}), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t149011, NM(260), SITE(100772), t149012, uint32_t(2)); }); });
}
}
if (less(get(get(K_68612, NM(145), SITE(100773)), NM(128), SITE(100774)), Value(0.5), 0)) {
(void)({ const Value t149013 = P15_68616; ({ const Value t149014[] = {Value(3.0), Value(15.0), Value(0.4), Value(2.0), Value(9.0), Value(0.24), Value(9.0)}; invoke(t149013, NM(275), SITE(100775), t149014, uint32_t(7)); }); });
}
double w_68618 = (num(get(K_68612, NM(148), SITE(100776))) * 1.3);
(void)({ const Value t149015 = P15_68616; ({ const Value t149016[] = {Value((-19.6)), Value(2.8), Value(3.1), null}; invoke(t149015, NM(246), SITE(100777), t149016, uint32_t(4)); }); });
(void)({ const Value t149017 = P15_68616; ({ const Value t149018[] = {({ const Value t149019 = global(NM(169), SITE(100778)); ({ const Value t149020[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w11026, "", 2, {Value(w_68618)}, 2))}; invoke(t149019, NM(125), SITE(100779), t149020, uint32_t(2)); }); }), listed({Value(196.0), Value(56.0), Value(48.0)}), Value(1.6)}; invoke(t149017, NM(261), SITE(100780), t149018, uint32_t(3)); }); });
{ double e_68628 = 0.0;
for (; (e_68628 < 9.0); (e_68628 = (e_68628 + 1.0))) {
(void)({ const Value t149022 = P15_68616; ({ const Value t149023[] = {Value(((-14.0) + (e_68628 * 3.4))), Value(4.2), Value(1.5), listed({Value(255.0), Value(222.0), Value(150.0)})}; invoke(t149022, NM(272), SITE(100781), t149023, uint32_t(4)); }); });
} }
(void)({ const Value t149024[] = {K_68612, P15_68616, Value((-22.0)), Value(26.0)}; call(G.wake3_1960, undefined, t149024, uint32_t(4)); });
(void)({ const Value t149025[] = {K_68612, P15_68616, Value((-18.0)), Value(18.0), Value(3.0)}; call(G.mirror_433, undefined, t149025, uint32_t(5)); });
(void)({ const double t149026 = 1.0; set(get(K_68612, NM(154), SITE(100782)), NM(45), Value(t149026), SITE(100783)); t149026; });
return undefined;
}
// table5 69805
Value w11094(const Call& c) { (void)c;     Value P15_69033 = c[0]; Value a2_69034 = c[1]; Value t150090 = c[2]; if (t150090.undef()) t150090 = Value(1.8); Value w_69035 = t150090; 
(void)({ const Value t150091 = P15_69033; ({ const Value t150092[] = {a2_69034, Value(0.7), w_69035, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t150091, NM(107), SITE(101425), t150092, uint32_t(5)); }); });
(void)({ const Value t150093 = P15_69033; ({ const Value t150094[] = {listed({listed({listed({add(a2_69034, Value(0.2)), Value(0.0)}), listed({add(a2_69034, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_69034, w_69035)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_69034, w_69035)) - 0.2)), Value(0.7)})})}), get(P15_69033, NM(254), SITE(101426)), Value(1.0)}; invoke(t150093, NM(261), SITE(101427), t150094, uint32_t(3)); }); });
return undefined;
}
// lowjets 69933
Value w11111(const Call& c) { Globals& G = *now_; (void)c;     Value K_69120 = c[0]; Value q2_69121 = c[1]; Value T5_69122 = c[2]; 
double w_69123 = 900.0; double t_69124 = Jmod(({ double t150295 = (num(get(K_69120, NM(148), SITE(101572))) * 150.0); (t150295 + (num(({ const Value t150293 = T5_69122; ({ const Value t150294[] = {Value(1.0)}; invoke(t150293, NM(152), SITE(101573), t150294, uint32_t(1)); }); })) * 9000.0)); }), 9000.0); double d_69125 = (less(({ const Value t150296 = T5_69122; ({ const Value t150297[] = {Value(2.0)}; invoke(t150296, NM(152), SITE(101574), t150297, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_69126 = 0.0;
for (; (e_69126 < 2.0); (e_69126 = (e_69126 + 1.0))) {
{
Value X_69127 = ({ Value t150299 = get(q2_69121, NM(77), SITE(101575)); add(t150299, Value((d_69125 * ((t_69124 - w_69123) - (e_69126 * 46.0))))); }); double a2_69128 = std::fabs((num(X_69127) - num(get(q2_69121, NM(77), SITE(101576)))));
if ((a2_69128 > w_69123)) {
continue;
}
const Value t150308 = listOf(listed({({ const Value t150300 = K_69120; ({ const Value t150301[] = {X_69127, get(q2_69121, NM(133), SITE(101577))}; invoke(t150300, NM(311), SITE(101578), t150301, uint32_t(2)); }); }), ({ const Value t150302 = K_69120; ({ const Value t150303[] = {({ Value t150307 = ({ Value t150306 = add(({ const Value t150304 = get(K_69120, NM(78), SITE(101579)); ({ const Value t150305[] = {X_69127, get(q2_69121, NM(133), SITE(101580))}; invoke(t150304, NM(53), SITE(101581), t150305, uint32_t(2)); }); }), Value(46.0)); add(t150306, Value((6.0 * std::sin((num(X_69127) / 160.0))))); }); add(t150307, Value((e_69126 * 7.0))); }), get(q2_69121, NM(133), SITE(101582))}; invoke(t150302, NM(312), SITE(101583), t150303, uint32_t(2)); }); })})); Value x_69129 = element(t150308, 0.0); Value y_69130 = element(t150308, 1.0); Value P15_69131 = ({ Value t150310 = ({ Obj* t150309 = object(3); copyInto(t150309, T5_69122); t150309->put(NM(7), x_69129); t150309->put(NM(8), y_69130); Value{t150309}; }); f128(K_69120, t150310, made(SHAPE(209), {Value(d_69125)})); });
(void)({ const Value t150311 = get(K_69120, NM(154), SITE(101584)); const Value t150313 = get(t150311, NM(45), SITE(101585)); const double t150314 = (num(t150313) * (1.0 - num(({ const Value t150315[] = {Value(a2_69128), Value((w_69123 * 0.8)), Value(w_69123)}; call(G.ease_227, undefined, t150315, uint32_t(3)); })))); set(t150311, NM(45), Value(t150314), SITE(101586)); t150314; });
(void)({ const Value t150316 = P15_69131; ({ const Value t150317[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(0.0), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(8.6), Value(0.3)}), listed({Value(2.0), Value((-0.4))}), listed({Value((-6.0)), Value((-0.4))})}), listed({Value(112.0), Value(120.0), Value(128.0)})}; invoke(t150316, NM(260), SITE(101587), t150317, uint32_t(2)); }); });
(void)({ const Value t150318 = P15_69131; ({ const Value t150319[] = {listed({listed({Value((-7.4)), Value(0.5)}), listed({Value((-8.4)), Value(3.4)}), listed({Value((-6.8)), Value(3.4)}), listed({Value((-4.4)), Value(0.8)})}), listed({Value(100.0), Value(108.0), Value(116.0)})}; invoke(t150318, NM(260), SITE(101588), t150319, uint32_t(2)); }); });
(void)({ const Value t150320 = P15_69131; ({ const Value t150321[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-6.4)), Value((-0.8))}), listed({Value(1.4), Value(0.0)})}), listed({Value(92.0), Value(100.0), Value(108.0)}), Value(false)}; invoke(t150320, NM(260), SITE(101589), t150321, uint32_t(3)); }); });
if (less(get(get(K_69120, NM(186), SITE(101590)), NM(218), SITE(101591)), Value(0.2), 1)) {
{
(void)({ const Value t150322 = P15_69131; ({ const Value t150323[] = {Value((-8.2)), Value(0.3), Value(3.0), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(0.95)}; invoke(t150322, NM(272), SITE(101592), t150323, uint32_t(5)); }); });
(void)({ const Value t150324 = P15_69131; ({ const Value t150325[] = {Value(8.0), Value(0.3), Value(1.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t150324, NM(272), SITE(101593), t150325, uint32_t(5)); }); });
}
}
(void)({ const Value t150326 = get(K_69120, NM(154), SITE(101594)); const Value t150328 = get(t150326, NM(45), SITE(101595)); const double t150329 = (num(t150328) / Jmax(0.001, (1.0 - num(({ const Value t150330[] = {Value(a2_69128), Value((w_69123 * 0.8)), Value(w_69123)}; call(G.ease_227, undefined, t150330, uint32_t(3)); }))))); set(t150326, NM(45), Value(t150329), SITE(101596)); t150329; });
}
} }
return undefined;
}
// cars3 70999
Value w11234(const Call& c) { (void)c;     Value K_69783 = c[0]; Value i_69784 = c[1]; Value z_69785 = c[2]; Value l_69786 = c[3]; 
for (Walk t151943(l_69786); t151943.next();) { const Value t151944 = listOf(t151943.now()); Value d_69787 = element(t151944, 0.0); Value k_69788 = element(t151944, 1.0); Value paint4_69789 = element(t151944, 2.0); Value t151945 = element(t151944, 3.0); if (t151945.undef()) t151945 = Value(1.0); Value dir_69790 = t151945; Value t151946 = element(t151944, 4.0); if (t151946.undef()) t151946 = Value(4.7); Value len2_69791 = t151946;
(void)({ const Value t151947 = K_69783; ({ const Value t151948[] = {made(SHAPE(460), {k_69788, add(get(i_69784, NM(77), SITE(102602)), d_69787), dir_69790, Value(0.0), len2_69791, paint4_69789, Value(0.0), Value(1.0), Value(true)}), z_69785, Value(function(w11235, "", 1, {z_69785, K_69783}, 2))}; invoke(t151947, NM(1501), SITE(102603), t151948, uint32_t(3)); }); });
}
return undefined;
}
// species 72226
Value w11309(const Call& c) { (void)c;     Value r_70253 = c[0]; 
return (less(r_70253, Value(0.6), 0) ? listed({TX(7619), Value(0.8), Value(2.0)}) : (less(r_70253, Value(0.82), 0) ? listed({TX(7798), Value(2.0), Value(4.6)}) : listed({TX(7620), Value(0.8), Value(1.8)})));
}
// h4 72440
Value f11338(double n3_70431, Value s2_70427) { Globals& G = *now_; 
return ({ const Value t153387[] = {s2_70427, Value(n3_70431)}; call(G.hash_228, undefined, t153387, uint32_t(2)); });
}
// protea 72513
Value w11373(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153480[] = {Value(5.0), G.protea_2331}; call(G.set6_2308, undefined, t153480, uint32_t(2)); });
}
// crocs 72995
Value w11441(const Call& c) { Globals& G = *now_; (void)c;     Value K_70790 = c[0]; Value q2_70791 = c[1]; Value T5_70792 = c[2]; 
Value lv_70793 = ({ const Value t153919 = ({ Value t153912; t153912 = ({ const Value t153914 = get(({ Value t153913 = get(K_70790, NM(389), SITE(103651)); element(t153913, get(K_70790, NM(390), SITE(103652))); }), NM(437), SITE(103653)); if (t153914.none()) goto L153911; get(t153914, NM(438), SITE(103654)); }); L153911: t153912; }); !t153919.none() ? t153919 : ({ Value t153916; t153916 = ({ const Value t153918 = get(({ Value t153917 = get(K_70790, NM(389), SITE(103655)); element(t153917, get(K_70790, NM(392), SITE(103656))); }), NM(437), SITE(103657)); if (t153918.none()) goto L153915; get(t153918, NM(438), SITE(103658)); }); L153915: t153916; }); });
if (equal(lv_70793, ({ 0.0; undefined; }))) {
return undefined;
}
Value n3_70794 = ({ const Value t153920[] = {T5_70792, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2353, undefined, t153920, uint32_t(4)); }); Value y_70795 = ({ const Value t153921 = K_70790; ({ const Value t153922[] = {lv_70793, get(q2_70791, NM(133), SITE(103659))}; invoke(t153921, NM(312), SITE(103660), t153922, uint32_t(2)); }); }); double m3_70796 = ({ Value t153924 = get(K_70790, NM(196), SITE(103661)); (num(t153924) / num(({ Value t153923 = get(q2_70791, NM(133), SITE(103662)); add(t153923, get(K_70790, NM(300), SITE(103663))); }))); }); Value P15_70797 = ({ const Value t153925[] = {K_70790, ({ const Value t153926 = K_70790; ({ const Value t153927[] = {get(q2_70791, NM(77), SITE(103664)), get(q2_70791, NM(133), SITE(103665))}; invoke(t153926, NM(311), SITE(103666), t153927, uint32_t(2)); }); }), y_70795, Value(m3_70796), get(T5_70792, NM(254), SITE(103667))}; call(G.pen4_2081, undefined, t153925, uint32_t(5)); }); double L3_70798 = (5.0 + (5.5 * num(n3_70794)));
(void)({ const Value t153928 = P15_70797; ({ const Value t153929[] = {listed({listed({Value((-4.4)), Value((-0.1))}), listed({Value((-3.0)), Value(0.12)}), listed({Value(0.0), Value(0.3)}), listed({Value((L3_70798 * 0.4)), Value(0.34)}), listed({Value((L3_70798 * 0.8)), Value(0.16)}), listed({Value(L3_70798), Value((-0.1))})}), ({ const Value t153930 = T5_70792; ({ const Value t153931[] = {listed({Value(196.0), Value(172.0), Value(124.0)})}; invoke(t153930, NM(176), SITE(103668), t153931, uint32_t(1)); }); })}; invoke(t153928, NM(260), SITE(103669), t153929, uint32_t(2)); }); });
{ double j_70799 = 0.0;
for (; less(Value(j_70799), n3_70794, 0); (j_70799 = (j_70799 + 1.0))) {
(void)({ const Value t153933 = K_70790; ({ const Value t153934[] = {TX(8034), ({ Value t153935 = add(get(q2_70791, NM(77), SITE(103670)), Value(0.4)); add(t153935, Value((j_70799 * 5.5))); }), get(q2_70791, NM(133), SITE(103671)), made(SHAPE(1785), {Value((less(({ const Value t153936 = T5_70792; ({ const Value t153937[] = {Value((8.0 + j_70799))}; invoke(t153936, NM(152), SITE(103672), t153937, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.1), Value((num(y_70795) - (0.28 * m3_70796)))})}; invoke(t153933, NM(973), SITE(103673), t153934, uint32_t(4)); }); });
} }
return undefined;
}
// fireside 73144
Value w11465(const Call& c) { Globals& G = *now_; (void)c;     Value K_70911 = c[0]; Value q2_70912 = c[1]; Value T5_70913 = c[2]; 
Value P15_70914 = ({ const Value t154296[] = {K_70911, q2_70912, T5_70913}; call(G.straight2_2352, undefined, t154296, uint32_t(3)); });
(void)({ const Value t154297[] = {K_70911, P15_70914, Value(0.0), Value(1.0), Value(8.0), Value(0.16)}; call(G.smoke2_2348, undefined, t154297, uint32_t(6)); });
{ double j_70915 = 0.0;
for (; (j_70915 < 3.0); (j_70915 = (j_70915 + 1.0))) {
(void)({ const Value t154299 = K_70911; ({ const Value t154300[] = {({ Value t154302 = get(q2_70912, NM(77), SITE(103887)); add(t154302, ({ Value t154301 = listed({Value((-1.9)), Value(1.7), Value(2.7)}); element(t154301, j_70915); })); }), ({ Value t154304 = get(q2_70912, NM(133), SITE(103888)); add(t154304, ({ Value t154303 = listed({Value(0.2), Value(0.3), Value((-0.3))}); element(t154303, j_70915); })); }), ({ Obj* t154305 = object(4); copyInto(t154305, ({ const Value t154306 = K_70911; ({ const Value t154307[] = {({ Value t154308 = get(q2_70912, NM(135), SITE(103889)); add(t154308, Value(j_70915)); })}; invoke(t154306, NM(368), SITE(103890), t154307, uint32_t(1)); }); })); t154305->put(NM(138), TX(921)); t154305->put(NM(567), TX(2023)); t154305->put(NM(139), Value((truthy(j_70915) ? (-1.0) : 1.0))); Value{t154305}; })}; invoke(t154299, NM(151), SITE(103891), t154300, uint32_t(3)); }); });
} }
(void)f2710(K_70911, P15_70914, 0.0, 1.0);
(void)({ const Value t154309 = P15_70914; ({ const Value t154310[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value((-0.3)), Value(1.02)}), listed({Value(0.3), Value(1.02)}), listed({Value(0.4), Value(0.8)}), listed({Value(0.32), Value(0.5)})}), ({ const Value t154311 = K_70911; ({ const Value t154312[] = {G.BLACK9_2342, Value(0.85)}; invoke(t154311, NM(248), SITE(103892), t154312, uint32_t(2)); }); })}; invoke(t154309, NM(260), SITE(103893), t154310, uint32_t(2)); }); });
if (less(({ const Value t154313 = T5_70913; ({ const Value t154314[] = {Value(3.0)}; invoke(t154313, NM(152), SITE(103894), t154314, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t154315 = K_70911; ({ const Value t154316[] = {Value((num(get(q2_70912, NM(77), SITE(103895))) - 2.9)), add(get(q2_70912, NM(133), SITE(103896)), Value(0.3)), ({ Obj* t154317 = object(2); copyInto(t154317, ({ const Value t154318 = K_70911; ({ const Value t154319[] = {add(get(q2_70912, NM(135), SITE(103897)), Value(6.0))}; invoke(t154318, NM(368), SITE(103898), t154319, uint32_t(1)); }); })); t154317->put(NM(138), TX(1015)); Value{t154317}; })}; invoke(t154315, NM(151), SITE(103899), t154316, uint32_t(3)); }); });
}
return undefined;
}
// X 74690
double f11595(Value e_71686, Value i_71676, Value w_71678, double n3_71681) { 
return ({ double t156815 = (num(get(i_71676, NM(77), SITE(105577))) - num(w_71678)); (t156815 + (((2.0 * num(w_71678)) * num(e_71686)) / n3_71681)); });
}
// function 74720
Value w11605(const Call& c) { (void)c;   const Value K_71694 = c.fn->held_()[0]; const Value c2_71700 = c.fn->held_()[1]; const Value i_71695 = c.fn->held_()[2];  Value n3_71716 = c[0]; Value X_71717 = c[1]; Value z_71718 = c[2]; Value o_71719 = c[3]; 
return f11602(X_71717, z_71718, Value(function(w11606, "", 0, {K_71694, n3_71716, X_71717, z_71718, o_71719}, 2)), c2_71700, K_71694, i_71695);
}
// function 74737
Value w11611(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71723 = c.fn->held_()[0];  Value X_71732 = c[0]; Value z_71733 = c[1]; Value o_71734 = c[2]; 
return ({ const Value t156899[] = {K_71723, null, Value(function(w11612, "", 1, {X_71732, z_71733, o_71734}, 2))}; call(G.alive_1869, undefined, t156899, uint32_t(3)); });
}
// function 75258
Value w11684(const Call& c) { Globals& G = *now_; (void)c;   const Value l_71945 = c.fn->held_()[0];  Value K_71946 = c[0]; Value q2_71947 = c[1]; Value T5_71948 = c[2]; 
double n3_71949 = (1.0 + double(i32(({ Value t157574 = ({ const Value t157572 = T5_71948; ({ const Value t157573[] = {Value(1.0)}; invoke(t157572, NM(152), SITE(106024), t157573, uint32_t(1)); }); }); (num(t157574) * (less(lengthOf(l_71945, SITE(106025)), Value(1.0), 1) ? 2.99 : 1.99)); })) | i32(0.0))); double k_71950 = double(i32(({ Value t157577 = ({ const Value t157575 = T5_71948; ({ const Value t157576[] = {Value(2.0)}; invoke(t157575, NM(152), SITE(106026), t157576, uint32_t(1)); }); }); (num(t157577) * num(lengthOf(l_71945, SITE(106027)))); })) | i32(0.0));
{ double e_71951 = 0.0;
for (; (e_71951 < n3_71949); (e_71951 = (e_71951 + 1.0))) {
(void)({ const Value t157579 = G.draw2_2410; const Value t157580 = element(t157579, element(l_71945, ({ double t157581 = (k_71950 + e_71951); Jmod(t157581, num(lengthOf(l_71945, SITE(106028)))); }))); ({ const Value t157582[] = {({ Value t157585 = ({ Value t157583 = get(q2_71947, NM(77), SITE(106029)); add(t157583, Value(((e_71951 - ((n3_71949 - 1.0) / 2.0)) * 5.6))); }); Value t157586 = get(q2_71947, NM(133), SITE(106030)); double t157587 = double(i32(({ double t157584 = (num(get(q2_71947, NM(135), SITE(106031))) * 5.0); (t157584 + (e_71951 * 3.0)); })) & i32(65535.0)); f2767(K_71946, t157585, t157586, t157587, made(SHAPE(1818), {Value((-1.0))})); })}; call(t157580, t157579, t157582, uint32_t(1)); }); });
} }
return undefined;
}
// loading 75343
Value w11690(const Call& c) { Globals& G = *now_; (void)c;     Value K_71971 = c[0]; Value i_71972 = c[1]; Value T5_71973 = c[2]; 
Value z_71974 = get(i_71972, NM(133), SITE(106069)); Value mat5_71975 = get(T5_71973, NM(255), SITE(106070)); Value P15_71976 = ({ const Value t157645[] = {K_71971, ({ const Value t157646 = K_71971; ({ const Value t157647[] = {get(i_71972, NM(77), SITE(106071)), z_71974}; invoke(t157646, NM(311), SITE(106072), t157647, uint32_t(2)); }); }), add(({ const Value t157648 = K_71971; ({ const Value t157649[] = {({ const Value t157650 = get(K_71971, NM(78), SITE(106073)); ({ const Value t157651[] = {get(i_71972, NM(77), SITE(106074)), z_71974}; invoke(t157650, NM(53), SITE(106075), t157651, uint32_t(2)); }); }), z_71974}; invoke(t157648, NM(312), SITE(106076), t157649, uint32_t(2)); }); }), Value(1.0)), get(T5_71973, NM(250), SITE(106077)), get(T5_71973, NM(48), SITE(106078))}; call(G.pen4_2081, undefined, t157645, uint32_t(5)); });
if ((({ Value t157654 = ({ const Value t157652 = P15_71976; ({ const Value t157653[] = {Value((-26.0))}; invoke(t157652, NM(108), SITE(106079), t157653, uint32_t(1)); }); }); less(t157654, get(K_71971, NM(315), SITE(106080)), 1); }) || ({ Value t157657 = ({ const Value t157655 = P15_71976; ({ const Value t157656[] = {Value(26.0)}; invoke(t157655, NM(108), SITE(106081), t157656, uint32_t(1)); }); }); less(t157657, get(get(K_71971, NM(107), SITE(106082)), NM(7), SITE(106083)), 0); }))) {
return undefined;
}
(void)({ const Value t157658 = P15_71976; ({ const Value t157659[] = {Value((-22.0)), Value(0.0), Value(17.0), Value(4.4), ({ const Value t157660[] = {listed({Value(196.0), Value(178.0), Value(148.0)})}; call(mat5_71975, undefined, t157660, uint32_t(1)); })}; invoke(t157658, NM(107), SITE(106084), t157659, uint32_t(5)); }); });
(void)({ const Value t157661 = P15_71976; ({ const Value t157662[] = {listed({listed({Value((-23.0)), Value(4.2)}), listed({Value((-21.6)), Value(5.6)}), listed({Value((-5.4)), Value(5.6)}), listed({Value((-4.0)), Value(4.2)})}), ({ const Value t157663[] = {listed({Value(150.0), Value(90.0), Value(70.0)})}; call(mat5_71975, undefined, t157663, uint32_t(1)); })}; invoke(t157661, NM(260), SITE(106085), t157662, uint32_t(2)); }); });
{ double e_71977 = 0.0;
for (; (e_71977 < 3.0); (e_71977 = (e_71977 + 1.0))) {
(void)({ const Value t157665 = P15_71976; ({ const Value t157666[] = {Value(((-20.4) + (e_71977 * 5.4))), Value(0.0), Value(3.6), Value(3.2), ({ const Value t157667[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_71975, undefined, t157667, uint32_t(1)); })}; invoke(t157665, NM(107), SITE(106086), t157666, uint32_t(5)); }); });
} }
(void)({ const Value t157668 = P15_71976; ({ const Value t157669[] = {TX(8105), Value((-13.5)), Value(3.5), Value(0.72), ({ const Value t157670 = K_71971; ({ const Value t157671[] = {listed({Value(80.0), Value(60.0), Value(52.0)}), Value(0.9)}; invoke(t157670, NM(248), SITE(106087), t157671, uint32_t(2)); }); })}; invoke(t157668, NM(37), SITE(106088), t157669, uint32_t(5)); }); });
(void)({ Value t157672 = add(get(i_71972, NM(77), SITE(106089)), Value(19.0)); Value t157673 = add(z_71974, Value(2.0)); f2711(K_71971, TX(2028), t157672, t157673, Value(9.0), Value(double(i32(num(get(i_71972, NM(131), SITE(106090)))) & i32(15.0))), mat5_71975, undefined, undefined); });
(void)({ const Value t157674 = K_71971; ({ const Value t157675[] = {made(SHAPE(460), {TX(131), add(get(i_71972, NM(77), SITE(106091)), Value(5.0)), Value(1.0), Value(0.0), Value(9.0), TX(1017), Value(0.0), Value(1.0), Value(true)}), Value((num(z_71974) - 0.8)), Value(function(w11691, "", 1, {K_71971, z_71974}, 2))}; invoke(t157674, NM(1501), SITE(106092), t157675, uint32_t(3)); }); });
(void)({ const Value t157676[] = {K_71971, ({ const Value t157677[] = {K_71971, get(i_71972, NM(131), SITE(106093)), Value((-1.0))}; call(G.day10_2335, undefined, t157677, uint32_t(3)); }), Value(function(w11692, "", 0, {P15_71976, mat5_71975, K_71971, i_71972, z_71974}, 2))}; call(G.show_2337, undefined, t157676, uint32_t(3)); });
return undefined;
}
// SHORE 75497
Value w11711(const Call& c) { Globals& G = *now_; (void)c;     Value sd_72065 = c[0]; Value X_72066 = c[1]; 
return Value(({ double t157860 = (104.0 + (7.0 * num(({ const Value t157858[] = {sd_72065, Value(620.0), Value((num(X_72066) / 900.0))}; call(G.noise_229, undefined, t157858, uint32_t(3)); })))); (t157860 + (2.5 * num(({ const Value t157859[] = {sd_72065, Value(621.0), Value((num(X_72066) / 170.0))}; call(G.noise_229, undefined, t157859, uint32_t(3)); })))); }));
}
// kilns 76629
Value w11786(const Call& c) { Globals& G = *now_; (void)c;     Value K_72493 = c[0]; Value i_72494 = c[1]; Value T5_72495 = c[2]; 
const Value t158730 = T5_72495; needObject(t158730); Value r_72496 = get(t158730, NM(152), SITE(106678)); Value P15_72497 = ({ const Value t158731[] = {K_72493, get(T5_72495, NM(108), SITE(106679)), add(get(T5_72495, NM(8), SITE(106680)), Value(1.0)), get(T5_72495, NM(250), SITE(106681)), get(T5_72495, NM(48), SITE(106682))}; call(G.pen5_2429, undefined, t158731, uint32_t(5)); }); const Value t158732 = K_72493; needObject(t158732); Value c2_72498 = get(t158732, NM(154), SITE(106683)); Value time_72499 = get(t158732, NM(148), SITE(106684)); double n3_72500 = (3.0 + double(i32((num(({ const Value t158733[] = {Value(1.0)}; call(r_72496, undefined, t158733, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t158734 = 0.9; set(c2_72498, NM(177), Value(t158734), SITE(106685)); t158734; });
(void)({ const Value t158735 = P15_72497; ({ const Value t158736[] = {Value((((-n3_72500) * 6.0) - 12.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t158737 = T5_72495; ({ const Value t158738[] = {listed({Value(130.0), Value(110.0), Value(92.0)})}; invoke(t158737, NM(255), SITE(106686), t158738, uint32_t(1)); }); })}; invoke(t158735, NM(107), SITE(106687), t158736, uint32_t(5)); }); });
(void)({ const Value t158739 = P15_72497; ({ const Value t158740[] = {listed({listed({Value((((-n3_72500) * 6.0) - 13.4)), Value(2.8)}), listed({Value((((-n3_72500) * 6.0) - 6.0)), Value(6.6)}), listed({Value((((-n3_72500) * 6.0) + 1.4)), Value(2.8)})}), ({ const Value t158741 = T5_72495; ({ const Value t158742[] = {listed({Value(140.0), Value(92.0), Value(68.0)})}; invoke(t158741, NM(255), SITE(106688), t158742, uint32_t(1)); }); })}; invoke(t158739, NM(260), SITE(106689), t158740, uint32_t(2)); }); });
{ double j_72501 = 0.0;
for (; (j_72501 < n3_72500); (j_72501 = (j_72501 + 1.0))) {
{
double a2_72502 = (((j_72501 - (n3_72500 / 2.0)) * 10.0) + 6.0);
(void)({ const Value t158744 = P15_72497; ({ const Value t158745[] = {listed({listed({Value((a2_72502 - 4.0)), Value(0.0)}), listed({Value((a2_72502 - 4.6)), Value(6.0), Value((a2_72502 - 1.0)), Value(10.6)}), listed({Value((a2_72502 - 0.9)), Value(12.0)}), listed({Value((a2_72502 + 0.9)), Value(12.0)}), listed({Value((a2_72502 + 1.0)), Value(10.6)}), listed({Value((a2_72502 + 4.6)), Value(6.0), Value((a2_72502 + 4.0)), Value(0.0)})}), ({ const Value t158746 = T5_72495; ({ const Value t158747[] = {listed({Value(170.0), Value(98.0), Value(66.0)})}; invoke(t158746, NM(255), SITE(106690), t158747, uint32_t(1)); }); })}; invoke(t158744, NM(501), SITE(106691), t158745, uint32_t(2)); }); });
(void)({ const Value t158748 = P15_72497; ({ const Value t158749[] = {listed({listed({Value((a2_72502 - 1.0)), Value(0.0)}), listed({Value((a2_72502 - 1.0)), Value(2.2), Value(a2_72502), Value(2.3)}), listed({Value((a2_72502 + 1.0)), Value(2.2), Value((a2_72502 + 1.0)), Value(0.0)})}), ({ const Value t158750 = K_72493; ({ const Value t158751[] = {({ const Value t158752 = K_72493; ({ const Value t158753[] = {({ const Value t158754 = get(K_72493, NM(186), SITE(106692)); ({ const Value t158755[] = {listed({Value(54.0), Value(40.0), Value(36.0)})}; invoke(t158754, NM(282), SITE(106693), t158755, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((truthy(Jmod(j_72501, 2.0)) ? (0.9 * num(get(get(K_72493, NM(186), SITE(106694)), NM(218), SITE(106695)))) : 0.0))}; invoke(t158752, NM(249), SITE(106696), t158753, uint32_t(3)); }); })}; invoke(t158750, NM(248), SITE(106697), t158751, uint32_t(1)); }); })}; invoke(t158748, NM(501), SITE(106698), t158749, uint32_t(2)); }); });
if (less(get(T5_72495, NM(250), SITE(106699)), Value(1.6), 1)) {
(void)({ const Value t158756 = P15_72497; ({ const Value t158757[] = {({ const Value t158758 = listed({Value(2.6), Value(5.0), Value(7.4)}); ({ const Value t158759[] = {Value(function(w11787, "", 1, {Value(a2_72502)}, 2))}; invoke(t158758, NM(16), SITE(106700), t158759, uint32_t(1)); }); }), ({ const Value t158760 = K_72493; ({ const Value t158761[] = {G.BLACK11_2421, Value(0.22)}; invoke(t158760, NM(248), SITE(106701), t158761, uint32_t(2)); }); }), Value(0.7)}; invoke(t158756, NM(261), SITE(106702), t158757, uint32_t(3)); }); });
}
if ((Jmod(j_72501, 2.0) == 0.0)) {
{ double e_72504 = 0.0;
for (; (e_72504 < 6.0); (e_72504 = (e_72504 + 1.0))) {
{
Value u_72505 = ({ double t158763 = e_72504; f60(time_72499, 0.06, t158763, Value(6.0), Value((j_72501 * 0.2))); });
(void)({ Value t158771 = ({ const Value t158764 = P15_72497; ({ const Value t158765[] = {Value((a2_72502 + (num(u_72505) * 14.0)))}; invoke(t158764, NM(108), SITE(106703), t158765, uint32_t(1)); }); }); Value t158772 = ({ const Value t158766 = P15_72497; ({ const Value t158767[] = {Value((12.5 + (num(u_72505) * 13.0)))}; invoke(t158766, NM(256), SITE(106704), t158767, uint32_t(1)); }); }); double t158773 = ({ double t158768 = (0.7 + (num(u_72505) * 3.0)); (t158768 * num(get(T5_72495, NM(250), SITE(106705)))); }); Value t158774 = ({ const Value t158769 = K_72493; ({ const Value t158770[] = {get(get(K_72493, NM(186), SITE(106706)), NM(289), SITE(106707)), get(get(K_72493, NM(186), SITE(106708)), NM(48), SITE(106709)), Value(0.25)}; invoke(t158769, NM(249), SITE(106710), t158770, uint32_t(3)); }); }); double t158775 = (0.4 * (1.0 - num(u_72505))); f68(c2_72498, t158771, t158772, t158773, t158774, Value(t158775), Value(e_72504)); });
}
} }
}
if (truthy(({ const bool t158776 = less(get(get(K_72493, NM(186), SITE(106711)), NM(218), SITE(106712)), Value(0.01), 1); !t158776 ? Value(t158776) : Value(Jmod(j_72501, 2.0)); }))) {
(void)({ const Value t158777[] = {K_72493, ({ const Value t158778 = P15_72497; ({ const Value t158779[] = {Value(a2_72502)}; invoke(t158778, NM(108), SITE(106713), t158779, uint32_t(1)); }); }), ({ const Value t158780 = P15_72497; ({ const Value t158781[] = {Value(1.0)}; invoke(t158780, NM(256), SITE(106714), t158781, uint32_t(1)); }); }), Value((5.0 * num(get(T5_72495, NM(250), SITE(106715))))), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((0.5 * num(get(get(K_72493, NM(186), SITE(106716)), NM(218), SITE(106717)))))}; call(G.glow3_2430, undefined, t158777, uint32_t(6)); });
}
}
} }
return undefined;
}
// cranes 77074
Value w11814(const Call& c) { Globals& G = *now_; (void)c;     Value K_72807 = c[0]; Value i_72808 = c[1]; Value T5_72809 = c[2]; 
const Value t159834 = T5_72809; needObject(t159834); Value r_72810 = get(t159834, NM(152), SITE(107383)); double m3_72811 = Jmax(num(get(T5_72809, NM(250), SITE(107384))), 0.3); Value P15_72812 = ({ const Value t159835[] = {K_72807, get(T5_72809, NM(108), SITE(107385)), add(get(T5_72809, NM(8), SITE(107386)), Value(2.0)), Value(m3_72811), get(T5_72809, NM(48), SITE(107387))}; call(G.pen5_2429, undefined, t159835, uint32_t(5)); }); Value q2_72813 = ({ const Value t159836 = T5_72809; ({ const Value t159837[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t159836, NM(255), SITE(107388), t159837, uint32_t(1)); }); });
(void)({ const double t159838 = 0.9; set(get(K_72807, NM(154), SITE(107389)), NM(177), Value(t159838), SITE(107390)); t159838; });
{ double j_72814 = 0.0;
for (; (j_72814 < 4.0); (j_72814 = (j_72814 + 1.0))) {
{
double a2_72815 = ((j_72814 - 1.5) * 62.0); double h4_72816 = (34.0 + (46.0 * num(({ const Value t159840[] = {Value(j_72814)}; call(r_72810, undefined, t159840, uint32_t(1)); })))); double turn5_72817 = ((std::sin(({ double t159841 = (num(get(K_72807, NM(148), SITE(107391))) * 0.05); (t159841 + (j_72814 * 2.0)); })) * 0.8) + 0.3);
(void)({ const Value t159842 = P15_72812; ({ const Value t159843[] = {Value((a2_72815 - 12.0)), Value(0.0), Value(24.0), Value(h4_72816), q2_72813}; invoke(t159842, NM(107), SITE(107392), t159843, uint32_t(5)); }); });
if ((m3_72811 > 0.4)) {
(void)({ const Value t159844 = P15_72812; ({ const Value t159845[] = {({ const Value t159846 = global(NM(169), SITE(107393)); ({ const Value t159847[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w11815, "", 2, {Value(a2_72815), Value(h4_72816)}, 2))}; invoke(t159846, NM(125), SITE(107394), t159847, uint32_t(2)); }); }), ({ const Value t159848 = K_72807; ({ const Value t159849[] = {G.BLACK11_2421, Value(0.22)}; invoke(t159848, NM(248), SITE(107395), t159849, uint32_t(2)); }); }), Value(0.7)}; invoke(t159844, NM(261), SITE(107396), t159845, uint32_t(3)); }); });
}
(void)({ const Value t159850 = P15_72812; ({ const Value t159851[] = {listed({listed({listed({Value((a2_72815 + 15.0)), Value(0.0)}), listed({Value((a2_72815 + 15.0)), Value((h4_72816 + 24.0))})}), listed({listed({Value(((a2_72815 + 15.0) - (12.0 * turn5_72817))), Value((h4_72816 + 18.0))}), listed({Value(((a2_72815 + 15.0) + (40.0 * turn5_72817))), Value((h4_72816 + 18.0))})}), listed({listed({Value((a2_72815 + 15.0)), Value((h4_72816 + 24.0))}), listed({Value(((a2_72815 + 15.0) + (34.0 * turn5_72817))), Value((h4_72816 + 18.0))})}), listed({listed({Value((a2_72815 + 15.0)), Value((h4_72816 + 24.0))}), listed({Value(((a2_72815 + 15.0) - (10.0 * turn5_72817))), Value((h4_72816 + 18.0))})}), listed({listed({Value(((a2_72815 + 15.0) + (26.0 * turn5_72817))), Value((h4_72816 + 18.0))}), listed({Value(((a2_72815 + 15.0) + (26.0 * turn5_72817))), Value((h4_72816 + 4.0))})})}), ({ const Value t159852 = T5_72809; ({ const Value t159853[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t159852, NM(255), SITE(107397), t159853, uint32_t(1)); }); }), Value(1.1)}; invoke(t159850, NM(261), SITE(107398), t159851, uint32_t(3)); }); });
if (less(get(get(K_72807, NM(186), SITE(107399)), NM(218), SITE(107400)), Value(0.01), 1)) {
(void)({ const Value t159854 = T5_72809; ({ const Value t159855[] = {Value((((a2_72815 + 15.0) * m3_72811) / num(get(T5_72809, NM(250), SITE(107401))))), Value((((h4_72816 + 24.0) * m3_72811) / num(get(T5_72809, NM(250), SITE(107402)))))}; invoke(t159854, NM(1126), SITE(107403), t159855, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 78771
Value w11905(const Call& c) { (void)c;   const double b_73490 = num(c.fn->held_()[0]);  Value e_73491 = c[0]; 
return listed({listed({listed({Value((b_73490 + (num(e_73491) * 4.0))), Value(0.3)}), listed({Value((b_73490 + (num(e_73491) * 4.0))), Value(0.9)})}), listed({listed({Value(b_73490), Value((0.4 + (double(i32(num(e_73491)) & i32(1.0)) * 0.4)))}), listed({Value((b_73490 + 12.0)), Value((0.4 + (double(i32(num(e_73491)) & i32(1.0)) * 0.4)))})})});
}
// glasshouses 79114
Value w11937(const Call& c) { Globals& G = *now_; (void)c;     Value K_73735 = c[0]; Value i_73736 = c[1]; Value T5_73737 = c[2]; 
const Value t162503 = T5_73737; needObject(t162503); Value r_73738 = get(t162503, NM(152), SITE(109100)); const Value t162504 = K_73735; needObject(t162504); Value L3_73739 = get(t162504, NM(186), SITE(109101)); Value c2_73740 = get(t162504, NM(154), SITE(109102)); Value P15_73741 = ({ const Value t162505[] = {K_73735, T5_73737}; call(G.P0_2504, undefined, t162505, uint32_t(2)); }); double n3_73742 = 9.0;
{ double y_73743 = 2.0;
for (; (y_73743 >= 0.0); (y_73743 = (y_73743 - 1.0))) {
{
double b_73744 = (y_73743 * 3.4);
{ double e_73745 = 0.0;
for (; (e_73745 < n3_73742); (e_73745 = (e_73745 + 1.0))) {
{
double a2_73746 = ({ double t162508 = ((e_73745 - (n3_73742 / 2.0)) * 8.4); (t162508 + (y_73743 * 2.0)); }); Value k_73747 = ({ const Value t162509[] = {get(i_73736, NM(131), SITE(109103)), Value(y_73743), Value(e_73745)}; call(G.hash_228, undefined, t162509, uint32_t(3)); }); Value q2_73748 = (less(k_73747, Value(0.4), 0) ? listed({Value(255.0), Value(176.0), Value(206.0)}) : (less(k_73747, Value(0.7), 0) ? listed({Value(255.0), Value(226.0), Value(176.0)}) : listed({Value(236.0), Value(240.0), Value(255.0)})));
(void)({ const Value t162510 = P15_73741; ({ const Value t162511[] = {listed({listed({Value(a2_73746), Value(b_73744)}), listed({Value(a2_73746), Value((b_73744 + 2.4))}), listed({Value((a2_73746 + 0.4)), Value((b_73744 + 4.4)), Value((a2_73746 + 4.0)), Value((b_73744 + 4.5))}), listed({Value((a2_73746 + 7.6)), Value((b_73744 + 4.4)), Value((a2_73746 + 8.0)), Value((b_73744 + 2.4))}), listed({Value((a2_73746 + 8.0)), Value(b_73744)})}), ({ const Value t162512 = K_73735; ({ const Value t162513[] = {({ const Value t162514 = K_73735; ({ const Value t162515[] = {({ const Value t162516 = K_73735; ({ const Value t162517[] = {({ const Value t162518 = L3_73739; ({ const Value t162519[] = {listed({Value(196.0), Value(206.0), Value(200.0)})}; invoke(t162518, NM(282), SITE(109104), t162519, uint32_t(1)); }); }), get(L3_73739, NM(289), SITE(109105)), Value(0.25)}; invoke(t162516, NM(249), SITE(109106), t162517, uint32_t(3)); }); }), q2_73748, Value(({ double t162522 = (0.75 * num(get(L3_73739, NM(218), SITE(109107)))); (t162522 * num(({ const Value t162520 = L3_73739; ({ const Value t162521[] = {k_73747, Value(0.4)}; invoke(t162520, NM(284), SITE(109108), t162521, uint32_t(2)); }); }))); }))}; invoke(t162514, NM(249), SITE(109109), t162515, uint32_t(3)); }); })}; invoke(t162512, NM(248), SITE(109110), t162513, uint32_t(1)); }); })}; invoke(t162510, NM(501), SITE(109111), t162511, uint32_t(2)); }); });
if (less(get(T5_73737, NM(250), SITE(109112)), Value(1.8), 1)) {
(void)({ const Value t162523 = P15_73741; ({ const Value t162524[] = {listed({listed({listed({Value((a2_73746 + 2.6)), Value(b_73744)}), listed({Value((a2_73746 + 2.6)), Value((b_73744 + 4.3))})}), listed({listed({Value((a2_73746 + 5.4)), Value(b_73744)}), listed({Value((a2_73746 + 5.4)), Value((b_73744 + 4.3))})}), listed({listed({Value(a2_73746), Value((b_73744 + 2.4))}), listed({Value((a2_73746 + 8.0)), Value((b_73744 + 2.4))})})}), ({ const Value t162525 = K_73735; ({ const Value t162526[] = {get(K_73735, NM(48), SITE(109113)), Value(0.3)}; invoke(t162525, NM(248), SITE(109114), t162526, uint32_t(2)); }); }), Value(0.7)}; invoke(t162523, NM(261), SITE(109115), t162524, uint32_t(3)); }); });
}
(void)({ const Value t162527 = P15_73741; ({ const Value t162528[] = {Value((a2_73746 + 0.5)), Value((b_73744 + 0.1)), Value(7.0), Value(0.9), ({ const Value t162529 = T5_73737; ({ const Value t162530[] = {({ Value t162533 = listed({listed({Value(206.0), Value(92.0), Value(120.0)}), listed({Value(226.0), Value(188.0), Value(90.0)}), listed({Value(214.0), Value(214.0), Value(204.0)}), listed({Value(160.0), Value(96.0), Value(160.0)})}); element(t162533, Jmod(num(({ double t162532 = ({ double t162531 = e_73745; (t162531 + y_73743); }); add(Value(t162532), get(i_73736, NM(131), SITE(109116))); })), 4.0)); })}; invoke(t162529, NM(255), SITE(109117), t162530, uint32_t(1)); }); }), Value(false)}; invoke(t162527, NM(107), SITE(109118), t162528, uint32_t(6)); }); });
}
} }
}
} }
if (less(get(L3_73739, NM(218), SITE(109119)), Value(0.01), 1)) {
(void)({ const Value t162534[] = {K_73735, ({ const Value t162535 = P15_73741; ({ const Value t162536[] = {Value(0.0)}; invoke(t162535, NM(108), SITE(109120), t162536, uint32_t(1)); }); }), ({ const Value t162537 = P15_73741; ({ const Value t162538[] = {Value(6.0)}; invoke(t162537, NM(256), SITE(109121), t162538, uint32_t(1)); }); }), Value((40.0 * num(get(T5_73737, NM(250), SITE(109122))))), listed({Value(255.0), Value(196.0), Value(206.0)}), Value((0.34 * num(get(L3_73739, NM(218), SITE(109123)))))}; call(G.glow3_2430, undefined, t162534, uint32_t(6)); });
}
(void)({ r_73738; undefined; });
(void)({ c2_73740; undefined; });
return undefined;
}
// function 81312
Value w12123(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_75094 = c.fn->held_()[0]; const Value wet7_75095 = c.fn->held_()[1]; const Value most_75096 = c.fn->held_()[2];  Value d_75097 = c[0]; 
return ({ const Value t166352[] = {dry6_75094, wet7_75095, Value((num(({ const Value t166353[] = {d_75097}; call(G.green2_2576, undefined, t166353, uint32_t(1)); })) * num(most_75096)))}; call(G.rgb6_2577, undefined, t166352, uint32_t(3)); });
}
// function 83955
Value w12308(const Call& c) { Globals& G = *now_; (void)c;     Value K0_75626 = c[0]; 
Value K_75627 = ({ const Value t167384[] = {K0_75626}; call(G.onPavement_2396, undefined, t167384, uint32_t(1)); }); Value t_75628 = ({ const Value t167385 = get(K_75627, NM(212), SITE(111948)); ({ const Value t167386[] = {Value(function(w12309, "", 1, {K_75627}, 2))}; invoke(t167385, NM(370), SITE(111949), t167386, uint32_t(1)); }); }); Value look7_75629 = ({ const Value t167391 = t_75628; !truthy(t167391) ? t167391 : get(({ Value t167390 = get(K_75627, NM(389), SITE(111950)); element(t167390, get(({ const Value t167387 = get(K_75627, NM(144), SITE(111951)); ({ const Value t167388[] = {Value((num(({ Value t167389 = get(t_75628, NM(77), SITE(111952)); add(t167389, get(t_75628, NM(75), SITE(111953))); })) / 2.0))}; invoke(t167387, NM(112), SITE(111954), t167388, uint32_t(1)); }); }), NM(114), SITE(111955))); }), NM(116), SITE(111956)); });
if ((equal(look7_75629, TX(2030)) || equal(look7_75629, TX(8214)))) {
(void)({ const Value t167392[] = {K_75627, look7_75629}; call(G.fronts10_2626, undefined, t167392, uint32_t(2)); });
} else {
(void)({ const Value t167393 = G.more4_2532; ({ const Value t167394[] = {K_75627}; invoke(t167393, NM(1391), SITE(111957), t167394, uint32_t(1)); }); });
}
return undefined;
}
// bigorange 85091
Value w12401(const Call& c) { Globals& G = *now_; (void)c;     Value K_76219 = c[0]; Value i_76220 = c[1]; Value T5_76221 = c[2]; 
Value P15_76222 = ({ const Value t169047[] = {K_76219, i_76220, T5_76221}; call(G.begin_2673, undefined, t169047, uint32_t(3)); }); Value mat5_76223 = ({ const Value t169048[] = {K_76219}; call(G.near6_2426, undefined, t169048, uint32_t(1)); }); const Value t169049 = K_76219; needObject(t169049); Value c2_76224 = get(t169049, NM(154), SITE(112928)); Value L3_76225 = get(t169049, NM(186), SITE(112929)); Value q2_76226 = ({ const Value t169050[] = {listed({Value(228.0), Value(138.0), Value(58.0)})}; call(mat5_76223, undefined, t169050, uint32_t(1)); });
(void)({ const Value t169051 = P15_76222; ({ const Value t169052[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(3.4), ({ const Value t169053[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_76223, undefined, t169053, uint32_t(1)); })}; invoke(t169051, NM(107), SITE(112930), t169052, uint32_t(5)); }); });
(void)({ const Value t169054 = P15_76222; ({ const Value t169055[] = {listed({listed({Value((-18.0)), Value(3.3)}), listed({Value((-18.0)), Value(4.3)}), listed({Value((-2.0)), Value(4.3)}), listed({Value((-2.0)), Value(3.3)})}), ({ const Value t169056[] = {listed({Value(108.0), Value(129.0), Value(84.0)})}; call(mat5_76223, undefined, t169056, uint32_t(1)); })}; invoke(t169054, NM(260), SITE(112931), t169055, uint32_t(2)); }); });
(void)({ const Value t169057 = P15_76222; ({ const Value t169058[] = {Value((-16.0)), Value(0.9), Value(11.8), Value(1.8), ({ const Value t169059 = K_76219; ({ const Value t169060[] = {({ const Value t169061 = K_76219; ({ const Value t169062[] = {({ const Value t169063 = L3_76225; ({ const Value t169064[] = {listed({Value(86.0), Value(74.0), Value(62.0)})}; invoke(t169063, NM(282), SITE(112932), t169064, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L3_76225, NM(218), SITE(112933)))))}; invoke(t169061, NM(249), SITE(112934), t169062, uint32_t(3)); }); })}; invoke(t169059, NM(248), SITE(112935), t169060, uint32_t(1)); }); })}; invoke(t169057, NM(107), SITE(112936), t169058, uint32_t(5)); }); });
{ double e_76227 = 0.0;
for (; (e_76227 < 9.0); (e_76227 = (e_76227 + 1.0))) {
{ double v_76228 = 0.0;
for (; (v_76228 < 2.0); (v_76228 = (v_76228 + 1.0))) {
(void)({ const Value t169067 = P15_76222; ({ const Value t169068[] = {Value(((-15.4) + (e_76227 * 1.3))), Value((1.15 + (v_76228 * 0.5))), Value(0.24), ({ const Value t169069[] = {listed({Value(232.0), Value(146.0), Value(60.0)})}; call(mat5_76223, undefined, t169069, uint32_t(1)); }), Value(false)}; invoke(t169067, NM(246), SITE(112937), t169068, uint32_t(5)); }); });
} }
} }
(void)({ const Value t169070 = P15_76222; ({ const Value t169071[] = {TX(8363), Value((-10.0)), Value(3.5), Value(0.64), ({ const Value t169072 = K_76219; ({ const Value t169073[] = {G.WHITE16_2662, Value(0.96)}; invoke(t169072, NM(248), SITE(112938), t169073, uint32_t(2)); }); })}; invoke(t169070, NM(37), SITE(112939), t169071, uint32_t(5)); }); });
(void)({ const Value t169074 = c2_76224; invoke(t169074, NM(174), SITE(112940), nullptr, uint32_t(0)); });
(void)({ const Value t169075 = c2_76224; ({ const Value t169076[] = {({ const Value t169077 = P15_76222; ({ const Value t169078[] = {Value(5.0)}; invoke(t169077, NM(108), SITE(112941), t169078, uint32_t(1)); }); }), ({ const Value t169079 = P15_76222; ({ const Value t169080[] = {Value(5.6)}; invoke(t169079, NM(256), SITE(112942), t169080, uint32_t(1)); }); }), Value((6.2 * num(get(P15_76222, NM(250), SITE(112943))))), Value(0.0), Value(G.TAU43_2661)}; invoke(t169075, NM(190), SITE(112944), t169076, uint32_t(5)); }); });
(void)({ const Value t169081 = c2_76224; invoke(t169081, NM(31), SITE(112945), nullptr, uint32_t(0)); });
(void)({ const Value t169082 = c2_76224; invoke(t169082, NM(305), SITE(112946), nullptr, uint32_t(0)); });
(void)({ const Value t169083 = q2_76226; set(c2_76224, NM(25), t169083, SITE(112947)); t169083; });
(void)({ const Value t169084 = c2_76224; invoke(t169084, NM(176), SITE(112948), nullptr, uint32_t(0)); });
(void)({ const Value t169085 = P15_76222; ({ const Value t169086[] = {Value(3.2), Value(7.6), Value(4.0), ({ const Value t169087 = K_76219; ({ const Value t169088[] = {({ const Value t169089 = K_76219; ({ const Value t169090[] = {({ const Value t169091 = L3_76225; ({ const Value t169092[] = {listed({Value(242.0), Value(168.0), Value(84.0)})}; invoke(t169091, NM(282), SITE(112949), t169092, uint32_t(1)); }); }), get(L3_76225, NM(78), SITE(112950)), Value(0.05)}; invoke(t169089, NM(249), SITE(112951), t169090, uint32_t(3)); }); }), Value(0.55)}; invoke(t169087, NM(248), SITE(112952), t169088, uint32_t(2)); }); })}; invoke(t169085, NM(246), SITE(112953), t169086, uint32_t(4)); }); });
(void)({ const Value t169093 = P15_76222; ({ const Value t169094[] = {Value((-2.0)), Value((-1.0)), Value(14.0), Value(1.0), ({ const Value t169095[] = {listed({Value(120.0), Value(129.0), Value(86.0)})}; call(mat5_76223, undefined, t169095, uint32_t(1)); })}; invoke(t169093, NM(107), SITE(112954), t169094, uint32_t(5)); }); });
(void)({ const Value t169096 = c2_76224; invoke(t169096, NM(38), SITE(112955), nullptr, uint32_t(0)); });
(void)({ const Value t169097 = c2_76224; invoke(t169097, NM(174), SITE(112956), nullptr, uint32_t(0)); });
(void)({ const Value t169098 = c2_76224; ({ const Value t169099[] = {({ const Value t169100 = P15_76222; ({ const Value t169101[] = {Value(5.0)}; invoke(t169100, NM(108), SITE(112957), t169101, uint32_t(1)); }); }), ({ const Value t169102 = P15_76222; ({ const Value t169103[] = {Value(5.6)}; invoke(t169102, NM(256), SITE(112958), t169103, uint32_t(1)); }); }), Value((6.2 * num(get(P15_76222, NM(250), SITE(112959))))), Value(0.92), Value(((G.TAU43_2661 / 2.0) - 0.92)), Value(true)}; invoke(t169098, NM(190), SITE(112960), t169099, uint32_t(6)); }); });
(void)({ const Value t169104 = c2_76224; invoke(t169104, NM(178), SITE(112961), nullptr, uint32_t(0)); });
if (less(get(P15_76222, NM(250), SITE(112962)), Value(3.0), 1)) {
{ double e_76229 = 0.0;
for (; (e_76229 < 26.0); (e_76229 = (e_76229 + 1.0))) {
(void)({ const Value t169106 = P15_76222; ({ const Value t169107[] = {Value((5.0 + ({ double t169109 = (5.4 * std::sqrt(num(({ const Value t169108[] = {Value(e_76229), Value(1.0)}; call(G.hash_228, undefined, t169108, uint32_t(2)); })))); (t169109 * std::cos((e_76229 * 2.4))); }))), Value((6.0 + ({ double t169111 = (5.0 * std::sqrt(num(({ const Value t169110[] = {Value(e_76229), Value(1.0)}; call(G.hash_228, undefined, t169110, uint32_t(2)); })))); (t169111 * std::sin((e_76229 * 2.4))); }))), Value(0.09), ({ const Value t169112[] = {listed({Value(196.0), Value(108.0), Value(44.0)})}; call(mat5_76223, undefined, t169112, uint32_t(1)); }), Value(false)}; invoke(t169106, NM(246), SITE(112963), t169107, uint32_t(5)); }); });
} }
}
(void)({ const Value t169113 = P15_76222; ({ const Value t169114[] = {listed({listed({Value(5.0), Value(11.6)}), listed({Value(7.4), Value(13.8)}), listed({Value(10.4), Value(13.4)}), listed({Value(8.6), Value(11.8)})}), ({ const Value t169115[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(mat5_76223, undefined, t169115, uint32_t(1)); })}; invoke(t169113, NM(260), SITE(112964), t169114, uint32_t(2)); }); });
(void)({ const Value t169116 = P15_76222; ({ const Value t169117[] = {Value(2.6), Value(1.2), Value(4.8), Value(2.1), ({ const Value t169118 = K_76219; ({ const Value t169119[] = {({ const Value t169120 = K_76219; ({ const Value t169121[] = {({ const Value t169122 = L3_76225; ({ const Value t169123[] = {listed({Value(64.0), Value(56.0), Value(50.0)})}; invoke(t169122, NM(282), SITE(112965), t169123, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.9 * num(get(L3_76225, NM(218), SITE(112966)))))}; invoke(t169120, NM(249), SITE(112967), t169121, uint32_t(3)); }); })}; invoke(t169118, NM(248), SITE(112968), t169119, uint32_t(1)); }); })}; invoke(t169116, NM(107), SITE(112969), t169117, uint32_t(5)); }); });
(void)({ const Value t169124 = P15_76222; ({ const Value t169125[] = {Value(2.2), Value(1.0), Value(5.6), Value(0.3), ({ const Value t169126[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_76223, undefined, t169126, uint32_t(1)); })}; invoke(t169124, NM(107), SITE(112970), t169125, uint32_t(5)); }); });
(void)({ const Value t169127 = K_76219; ({ const Value t169128[] = {add(get(i_76220, NM(77), SITE(112971)), Value(4.4)), add(get(i_76220, NM(133), SITE(112972)), Value(0.4)), ({ Obj* t169129 = object(2); copyInto(t169129, ({ const Value t169130 = K_76219; ({ const Value t169131[] = {get(i_76220, NM(131), SITE(112973))}; invoke(t169130, NM(368), SITE(112974), t169131, uint32_t(1)); }); })); t169129->put(NM(139), Value((-1.0))); Value{t169129}; })}; invoke(t169127, NM(151), SITE(112975), t169128, uint32_t(3)); }); });
(void)({ const Value t169132 = K_76219; ({ const Value t169133[] = {add(get(i_76220, NM(77), SITE(112976)), Value(0.6)), Value((num(get(i_76220, NM(133), SITE(112977))) - 1.8)), ({ Obj* t169134 = object(3); copyInto(t169134, ({ const Value t169135 = K_76219; ({ const Value t169136[] = {add(get(i_76220, NM(131), SITE(112978)), Value(3.0))}; invoke(t169135, NM(368), SITE(112979), t169136, uint32_t(1)); }); })); t169134->put(NM(139), Value(1.0)); t169134->put(NM(57), TX(664)); Value{t169134}; })}; invoke(t169132, NM(151), SITE(112980), t169133, uint32_t(3)); }); });
(void)({ const Value t169137 = P15_76222; ({ const Value t169138[] = {Value((-1.6)), Value(4.9), Value(13.2), Value(1.5), ({ const Value t169139[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_76223, undefined, t169139, uint32_t(1)); })}; invoke(t169137, NM(107), SITE(112981), t169138, uint32_t(5)); }); });
(void)({ const Value t169140 = P15_76222; ({ const Value t169141[] = {TX(8364), Value(5.0), Value(5.25), Value(1.02), ({ const Value t169142 = K_76219; ({ const Value t169143[] = {listed({Value(188.0), Value(72.0), Value(40.0)})}; invoke(t169142, NM(248), SITE(112982), t169143, uint32_t(1)); }); })}; invoke(t169140, NM(37), SITE(112983), t169141, uint32_t(5)); }); });
(void)({ const Value t169144[] = {K_76219, P15_76222, listed({listed({listed({Value((-1.6)), Value(4.9)}), listed({Value(11.6), Value(4.9)}), listed({Value(11.6), Value(6.4)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-1.6)), Value(4.9)})})}), get(G.NEON3_2424, NM(71), SITE(112984)), Value(1.3)}; call(G.tube4_2431, undefined, t169144, uint32_t(5)); });
(void)({ const Value t169145[] = {K_76219, i_76220, Value((num(get(i_76220, NM(133), SITE(112985))) - 5.0)), listed({listed({Value((-13.0)), TX(2100), ({ Value t169146 = G.COATS4_2678; element(t169146, Jmod(num(get(i_76220, NM(131), SITE(112986))), 8.0)); }), Value(1.0)}), listed({Value(14.6), TX(2098), ({ Value t169147 = G.COATS4_2678; element(t169147, Jmod(double(i32(num(get(i_76220, NM(131), SITE(112987)))) >> (u32(2.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_2676, undefined, t169145, uint32_t(4)); });
(void)({ const Value t169148[] = {K_76219, P15_76222, listed({listed({Value((-17.0)), Value(4.6)}), listed({Value((-10.0)), Value(4.6)}), listed({Value((-3.0)), Value(4.6)})}), G.WARM17_2663}; call(G.lampRow_2484, undefined, t169148, uint32_t(4)); });
return undefined;
}
// grandhotel 87365
Value w12568(const Call& c) { Globals& G = *now_; (void)c;     Value K_77339 = c[0]; Value i_77340 = c[1]; Value T5_77341 = c[2]; 
Value P15_77342 = ({ const Value t172331[] = {K_77339, i_77340, T5_77341}; call(G.PT3_2738, undefined, t172331, uint32_t(3)); }); const Value t172332 = T5_77341; needObject(t172332); Value mat5_77343 = get(t172332, NM(255), SITE(114938)); Value wall5_77344 = ({ const Value t172333[] = {listed({Value(206.0), Value(198.0), Value(186.0)})}; call(mat5_77343, undefined, t172333, uint32_t(1)); }); Value tile_77345 = ({ const Value t172334[] = {listed({Value(176.0), Value(84.0), Value(62.0)})}; call(mat5_77343, undefined, t172334, uint32_t(1)); }); Value terra_77346 = ({ const Value t172335[] = {listed({Value(196.0), Value(112.0), Value(82.0)})}; call(mat5_77343, undefined, t172335, uint32_t(1)); }); Value dk_77347 = listed({Value(84.0), Value(80.0), Value(78.0)});
(void)({ const Value t172336 = P15_77342; ({ const Value t172337[] = {Value((-42.0)), Value(0.0), Value(84.0), Value(15.0), wall5_77344}; invoke(t172336, NM(107), SITE(114939), t172337, uint32_t(5)); }); });
(void)({ const Value t172338 = P15_77342; ({ const Value t172339[] = {listed({listed({Value((-43.0)), Value(14.8)}), listed({Value((-40.0)), Value(18.6)}), listed({Value(40.0), Value(18.6)}), listed({Value(43.0), Value(14.8)})}), tile_77345}; invoke(t172338, NM(260), SITE(114940), t172339, uint32_t(2)); }); });
(void)({ const Value t172340[] = {K_77339, P15_77342, Value((-41.0)), Value(5.4), Value(82.0), Value(9.0), Value(24.0), Value(2.0), dk_77347, Value(double(i32(num(get(i_77340, NM(131), SITE(114941)))) & i32(1023.0))), Value(0.44), Value(0.6)}; call(G.grid_2746, undefined, t172340, uint32_t(12)); });
{ double e_77348 = 0.0;
for (; (e_77348 < 17.0); (e_77348 = (e_77348 + 1.0))) {
{
double x_77349 = ((-40.0) + (e_77348 * 5.0));
if ((std::fabs(x_77349) < 7.0)) {
continue;
}
(void)({ const Value t172342 = P15_77342; ({ const Value t172343[] = {listed({listed({Value((x_77349 - 1.6)), Value(0.2)}), listed({Value((x_77349 - 1.6)), Value(2.6)}), listed({Value((x_77349 - 1.5)), Value(4.2), Value(x_77349), Value(4.3)}), listed({Value((x_77349 + 1.5)), Value(4.2), Value((x_77349 + 1.6)), Value(2.6)}), listed({Value((x_77349 + 1.6)), Value(0.2)})}), ({ const Value t172344 = K_77339; ({ const Value t172345[] = {({ const Value t172346 = K_77339; ({ const Value t172347[] = {({ const Value t172348 = get(K_77339, NM(186), SITE(114942)); ({ const Value t172349[] = {listed({Value(104.0), Value(90.0), Value(78.0)})}; invoke(t172348, NM(282), SITE(114943), t172349, uint32_t(1)); }); }), G.WARM18_2730, Value((0.6 * num(get(get(K_77339, NM(186), SITE(114944)), NM(218), SITE(114945)))))}; invoke(t172346, NM(249), SITE(114946), t172347, uint32_t(3)); }); })}; invoke(t172344, NM(248), SITE(114947), t172345, uint32_t(1)); }); })}; invoke(t172342, NM(501), SITE(114948), t172343, uint32_t(2)); }); });
}
} }
(void)({ const Value t172350 = P15_77342; ({ const Value t172351[] = {Value((-42.4)), Value(4.9), Value(84.8), Value(0.5), terra_77346, Value(false)}; invoke(t172350, NM(107), SITE(114949), t172351, uint32_t(6)); }); });
(void)({ const Value t172352 = P15_77342; ({ const Value t172353[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(21.0), wall5_77344}; invoke(t172352, NM(107), SITE(114950), t172353, uint32_t(5)); }); });
(void)({ const Value t172354 = P15_77342; ({ const Value t172355[] = {listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-4.6)), Value(9.4), Value(0.0), Value(9.6)}), listed({Value(4.6), Value(9.4), Value(5.0), Value(5.0)}), listed({Value(5.0), Value(0.0)})}), terra_77346}; invoke(t172354, NM(501), SITE(114951), t172355, uint32_t(2)); }); });
(void)({ const Value t172356 = P15_77342; ({ const Value t172357[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(5.0)}), listed({Value((-3.4)), Value(8.2), Value(0.0), Value(8.3)}), listed({Value(3.4), Value(8.2), Value(3.8), Value(5.0)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t172358 = K_77339; ({ const Value t172359[] = {({ const Value t172360 = K_77339; ({ const Value t172361[] = {({ const Value t172362 = get(K_77339, NM(186), SITE(114952)); ({ const Value t172363[] = {listed({Value(92.0), Value(78.0), Value(68.0)})}; invoke(t172362, NM(282), SITE(114953), t172363, uint32_t(1)); }); }), G.WARM18_2730, Value((0.75 * num(get(get(K_77339, NM(186), SITE(114954)), NM(218), SITE(114955)))))}; invoke(t172360, NM(249), SITE(114956), t172361, uint32_t(3)); }); })}; invoke(t172358, NM(248), SITE(114957), t172359, uint32_t(1)); }); })}; invoke(t172356, NM(501), SITE(114958), t172357, uint32_t(2)); }); });
(void)({ const Value t172364 = P15_77342; ({ const Value t172365[] = {listed({listed({Value((-8.6)), Value(21.0)}), listed({Value((-8.4)), Value(28.0), Value(0.0), Value(28.6)}), listed({Value(8.4), Value(28.0), Value(8.6), Value(21.0)})}), tile_77345}; invoke(t172364, NM(501), SITE(114959), t172365, uint32_t(2)); }); });
(void)({ const Value t172366 = P15_77342; ({ const Value t172367[] = {Value((-1.6)), Value(28.2), Value(3.2), Value(3.4), wall5_77344}; invoke(t172366, NM(107), SITE(114960), t172367, uint32_t(5)); }); });
(void)({ const Value t172368 = P15_77342; ({ const Value t172369[] = {listed({listed({Value((-2.0)), Value(31.6)}), listed({Value(0.0), Value(34.6)}), listed({Value(2.0), Value(31.6)})}), tile_77345}; invoke(t172368, NM(260), SITE(114961), t172369, uint32_t(2)); }); });
for (Walk t172370(listed({Value((-1.0)), Value(1.0)})); t172370.next();) { Value d_77350 = t172370.now();
{
double x_77351 = (num(d_77350) * 17.0);
(void)({ const Value t172371 = P15_77342; ({ const Value t172372[] = {Value((x_77351 - 3.4)), Value(0.0), Value(6.8), Value(38.0), wall5_77344}; invoke(t172371, NM(107), SITE(114962), t172372, uint32_t(5)); }); });
(void)({ const Value t172373 = P15_77342; ({ const Value t172374[] = {Value((x_77351 + 1.4)), Value(0.0), Value(2.0), Value(38.0), ({ const Value t172375[] = {K_77339, Value(0.1)}; call(G.dark2_2739, undefined, t172375, uint32_t(2)); }), Value(false)}; invoke(t172373, NM(107), SITE(114963), t172374, uint32_t(6)); }); });
{ double e_77352 = 0.0;
for (; (e_77352 < 5.0); (e_77352 = (e_77352 + 1.0))) {
(void)({ const Value t172377 = P15_77342; ({ const Value t172378[] = {Value((x_77351 - 0.8)), Value((6.0 + (e_77352 * 5.6))), Value(1.6), Value(2.6), ({ const Value t172379[] = {K_77339, ({ const Value t172380[] = {get(i_77340, NM(131), SITE(114964)), Value(e_77352), d_77350}; call(G.hash_228, undefined, t172380, uint32_t(3)); })}; call(G.pane3_2428, undefined, t172379, uint32_t(2)); }), Value(false)}; invoke(t172377, NM(107), SITE(114965), t172378, uint32_t(6)); }); });
} }
(void)({ const Value t172381 = P15_77342; ({ const Value t172382[] = {Value((x_77351 - 4.2)), Value(33.4), Value(8.4), Value(0.8), terra_77346}; invoke(t172381, NM(107), SITE(114966), t172382, uint32_t(5)); }); });
(void)({ const Value t172383 = P15_77342; ({ const Value t172384[] = {listed({listed({Value((x_77351 - 1.8)), Value(34.4)}), listed({Value((x_77351 - 1.8)), Value(36.0)}), listed({Value(x_77351), Value(38.0), Value((x_77351 + 1.8)), Value(36.0)}), listed({Value((x_77351 + 1.8)), Value(34.4)})}), ({ const Value t172385[] = {K_77339, Value(0.3)}; call(G.pane3_2428, undefined, t172385, uint32_t(2)); })}; invoke(t172383, NM(501), SITE(114967), t172384, uint32_t(2)); }); });
(void)({ const Value t172386 = P15_77342; ({ const Value t172387[] = {listed({listed({Value((x_77351 - 3.8)), Value(38.0)}), listed({Value((x_77351 - 1.6)), Value(43.0)}), listed({Value(x_77351), Value(48.6)}), listed({Value((x_77351 + 1.6)), Value(43.0)}), listed({Value((x_77351 + 3.8)), Value(38.0)})}), tile_77345}; invoke(t172386, NM(260), SITE(114968), t172387, uint32_t(2)); }); });
(void)({ const Value t172388 = P15_77342; ({ const Value t172389[] = {listed({listed({listed({Value(x_77351), Value(48.6)}), listed({Value(x_77351), Value(50.6)})})}), ({ const Value t172390[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; call(mat5_77343, undefined, t172390, uint32_t(1)); }), Value(1.1)}; invoke(t172388, NM(261), SITE(114969), t172389, uint32_t(3)); }); });
}
}
if (less(get(get(K_77339, NM(186), SITE(114970)), NM(218), SITE(114971)), Value(0.01), 1)) {
for (Walk t172391(listed({Value((-17.0)), Value(0.0), Value(17.0)})); t172391.next();) { Value x_77353 = t172391.now();
(void)({ const Value t172392[] = {K_77339, ({ const Value t172393 = P15_77342; ({ const Value t172394[] = {x_77353}; invoke(t172393, NM(108), SITE(114972), t172394, uint32_t(1)); }); }), ({ const Value t172395 = P15_77342; ({ const Value t172396[] = {Value(34.0)}; invoke(t172395, NM(256), SITE(114973), t172396, uint32_t(1)); }); }), Value((13.0 * num(get(P15_77342, NM(250), SITE(114974))))), listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.3 * num(get(get(K_77339, NM(186), SITE(114975)), NM(218), SITE(114976)))))}; call(G.glow3_2430, undefined, t172392, uint32_t(6)); });
}
}
for (Walk t172397(listed({Value((-48.0)), Value((-28.0)), Value(28.0), Value(48.0)})); t172397.next();) { Value x_77354 = t172397.now();
(void)({ double t172400 = double(i32(num(add(get(i_77340, NM(131), SITE(114977)), x_77354))) & i32(1023.0)); Value t172401 = ({ const Value t172398 = T5_77341; ({ const Value t172399[] = {G.LEAF2_2733}; invoke(t172398, NM(255), SITE(114978), t172399, uint32_t(1)); }); }); f3015(K_77339, P15_77342, x_77354, Value(12.0), Value(t172400), t172401, (truthy(double(i32(num(x_77354)) & i32(4.0))) ? TX(2091) : TX(2101))); });
}
(void)({ const Value t172402[] = {K_77339, P15_77342, ({ const Value t172403 = global(NM(169), SITE(114979)); ({ const Value t172404[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12569, "", 2, {}, 2))}; invoke(t172403, NM(125), SITE(114980), t172404, uint32_t(2)); }); }), G.WARM18_2730, Value(1.0), Value(2.0)}; call(G.lampRow_2484, undefined, t172402, uint32_t(6)); });
return undefined;
}
// sugarmill 87826
Value w12614(const Call& c) { Globals& G = *now_; (void)c;     Value K_77682 = c[0]; Value i_77683 = c[1]; Value T5_77684 = c[2]; 
Value P15_77685 = ({ const Value t173431[] = {K_77682, T5_77684}; call(G.P04_2737, undefined, t173431, uint32_t(2)); }); const Value t173432 = T5_77684; needObject(t173432); Value mat5_77686 = get(t173432, NM(255), SITE(115524)); Value r_77687 = get(t173432, NM(152), SITE(115525)); Value m3_77688 = get(t173432, NM(250), SITE(115526)); Value w_77689 = ({ const Value t173433[] = {listed({Value(198.0), Value(202.0), Value(198.0)})}; call(mat5_77686, undefined, t173433, uint32_t(1)); }); Value dk_77690 = ({ const Value t173434[] = {listed({Value(150.0), Value(158.0), Value(158.0)})}; call(mat5_77686, undefined, t173434, uint32_t(1)); }); Value on13_77691 = ({ const Value t173435[] = {K_77682}; call(G.season2_2741, undefined, t173435, uint32_t(1)); });
(void)({ const Value t173436 = P15_77685; ({ const Value t173437[] = {Value((-70.0)), Value(0.0), Value(66.0), Value(17.0), w_77689}; invoke(t173436, NM(107), SITE(115527), t173437, uint32_t(5)); }); });
(void)({ const Value t173438 = P15_77685; ({ const Value t173439[] = {listed({listed({Value((-71.0)), Value(16.8)}), listed({Value((-60.0)), Value(23.0)}), listed({Value((-14.0)), Value(23.0)}), listed({Value((-3.0)), Value(16.8)})}), dk_77690}; invoke(t173438, NM(260), SITE(115528), t173439, uint32_t(2)); }); });
(void)({ const Value t173440 = P15_77685; ({ const Value t173441[] = {Value((-4.0)), Value(0.0), Value(28.0), Value(29.0), w_77689}; invoke(t173440, NM(107), SITE(115529), t173441, uint32_t(5)); }); });
(void)({ const Value t173442 = P15_77685; ({ const Value t173443[] = {Value((-4.0)), Value(28.0), Value(28.0), Value(1.6), dk_77690}; invoke(t173442, NM(107), SITE(115530), t173443, uint32_t(5)); }); });
(void)({ const Value t173444 = P15_77685; ({ const Value t173445[] = {Value(24.0), Value(0.0), Value(48.0), Value(13.0), ({ const Value t173446[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; call(mat5_77686, undefined, t173446, uint32_t(1)); })}; invoke(t173444, NM(107), SITE(115531), t173445, uint32_t(5)); }); });
(void)({ const Value t173447 = P15_77685; ({ const Value t173448[] = {listed({listed({Value(23.0), Value(12.8)}), listed({Value(48.0), Value(19.0)}), listed({Value(73.0), Value(12.8)})}), dk_77690}; invoke(t173447, NM(260), SITE(115532), t173448, uint32_t(2)); }); });
{ double e_77692 = 0.0;
for (; (e_77692 < 14.0); (e_77692 = (e_77692 + 1.0))) {
(void)({ const Value t173450 = P15_77685; ({ const Value t173451[] = {Value(((-66.0) + (e_77692 * 4.4))), Value(10.0), Value(2.6), Value(2.0), ({ const Value t173452[] = {K_77682, ({ const Value t173453[] = {Value(e_77692)}; call(r_77687, undefined, t173453, uint32_t(1)); })}; call(G.pane3_2428, undefined, t173452, uint32_t(2)); }), Value(less(m3_77688, Value(1.0), 1))}; invoke(t173450, NM(107), SITE(115533), t173451, uint32_t(6)); }); });
} }
(void)({ const Value t173454[] = {K_77682, P15_77685, Value((-3.0)), Value(3.0), Value(26.0), Value(24.0), Value(5.0), Value(6.0), listed({Value(80.0), Value(92.0), Value(98.0)}), Value(double(i32(num(get(i_77683, NM(131), SITE(115534)))) & i32(1023.0))), Value(0.5), Value(0.4)}; call(G.grid_2746, undefined, t173454, uint32_t(12)); });
for (Walk t173455(listed({listed({Value((-52.0)), Value(46.0)}), listed({Value((-40.0)), Value(52.0)}), listed({Value((-28.0)), Value(46.0)})})); t173455.next();) { const Value t173456 = listOf(t173455.now()); Value x_77693 = element(t173456, 0.0); Value H6_77694 = element(t173456, 1.0);
{
(void)({ const Value t173457 = P15_77685; ({ const Value t173458[] = {listed({listed({Value((num(x_77693) - 1.8)), Value(16.0)}), listed({Value((num(x_77693) - 1.4)), H6_77694}), listed({add(x_77693, Value(1.4)), H6_77694}), listed({add(x_77693, Value(1.8)), Value(16.0)})}), ({ const Value t173459[] = {listed({Value(176.0), Value(172.0), Value(164.0)})}; call(mat5_77686, undefined, t173459, uint32_t(1)); })}; invoke(t173457, NM(260), SITE(115535), t173458, uint32_t(2)); }); });
(void)({ const Value t173460 = P15_77685; ({ const Value t173461[] = {Value((num(x_77693) - 1.6)), Value((num(H6_77694) - 4.0)), Value(3.2), Value(2.0), ({ const Value t173462[] = {listed({Value(186.0), Value(72.0), Value(60.0)})}; call(mat5_77686, undefined, t173462, uint32_t(1)); }), Value(false)}; invoke(t173460, NM(107), SITE(115536), t173461, uint32_t(6)); }); });
if (less(on13_77691, Value(0.1), 1)) {
{ double e_77695 = 0.0;
for (; (e_77695 < 6.0); (e_77695 = (e_77695 + 1.0))) {
{
Value u_77696 = ({ Value t173464 = get(K_77682, NM(148), SITE(115537)); double t173465 = e_77695; f60(t173464, 0.05, t173465, Value(6.0), Value((num(x_77693) * 0.01))); });
(void)({ Value t173476 = get(K_77682, NM(154), SITE(115538)); Value t173477 = ({ Value t173468 = ({ const Value t173466 = P15_77685; ({ const Value t173467[] = {x_77693}; invoke(t173466, NM(108), SITE(115539), t173467, uint32_t(1)); }); }); add(t173468, Value((((num(u_77696) * 34.0) + 2.0) * num(m3_77688)))); }); Value t173478 = ({ const Value t173469 = P15_77685; ({ const Value t173470[] = {({ Value t173471 = add(H6_77694, Value(3.0)); add(t173471, Value((num(u_77696) * 20.0))); })}; invoke(t173469, NM(256), SITE(115540), t173470, uint32_t(1)); }); }); double t173479 = ((2.4 + (8.0 * num(u_77696))) * num(m3_77688)); Value t173480 = ({ const Value t173472 = K_77682; ({ const Value t173473[] = {get(get(K_77682, NM(186), SITE(115541)), NM(289), SITE(115542)), G.WHITE17_2729, Value((0.5 * num(get(get(K_77682, NM(186), SITE(115543)), NM(278), SITE(115544)))))}; invoke(t173472, NM(249), SITE(115545), t173473, uint32_t(3)); }); }); double t173481 = ({ double t173475 = ({ double t173474 = (0.46 * num(on13_77691)); (t173474 * (1.0 - num(u_77696))); }); (t173475 * Jmin(1.0, (num(u_77696) * 8.0))); }); f68(t173476, t173477, t173478, t173479, t173480, Value(t173481), Value(e_77695)); });
}
} }
}
}
}
(void)({ const Value t173482 = P15_77685; ({ const Value t173483[] = {listed({listed({listed({Value(24.0), Value(27.0)}), listed({Value(62.0), Value(14.0)})}), listed({listed({Value(24.0), Value(24.0)}), listed({Value(62.0), Value(11.0)})})}), dk_77690, Value(Jmax(1.4, (1.4 * num(m3_77688))))}; invoke(t173482, NM(261), SITE(115546), t173483, uint32_t(3)); }); });
(void)({ const Value t173484 = P15_77685; ({ const Value t173485[] = {Value(48.0), Value(5.0), Value(20.0), Value(3.0), ({ const Value t173486[] = {listed({Value(105.0), Value(130.0), Value(94.0)})}; call(mat5_77686, undefined, t173486, uint32_t(1)); })}; invoke(t173484, NM(107), SITE(115547), t173485, uint32_t(5)); }); });
(void)({ const Value t173487 = P15_77685; ({ const Value t173488[] = {TX(8474), Value(58.0), Value(5.7), Value(1.7), ({ const Value t173489 = K_77682; ({ const Value t173490[] = {G.WHITE17_2729, Value(0.95)}; invoke(t173489, NM(248), SITE(115548), t173490, uint32_t(2)); }); })}; invoke(t173487, NM(37), SITE(115549), t173488, uint32_t(5)); }); });
if (less(on13_77691, Value(0.3), 1)) {
{ double e_77697 = 0.0;
for (; (e_77697 < 3.0); (e_77697 = (e_77697 + 1.0))) {
{
double x_77698 = (84.0 + (e_77697 * 17.0));
(void)({ const Value t173492 = P15_77685; ({ const Value t173493[] = {Value((x_77698 - 6.0)), Value(1.2), Value(12.0), Value(3.0), ({ const Value t173494[] = {listed({Value(120.0), Value(128.0), Value(126.0)})}; call(mat5_77686, undefined, t173494, uint32_t(1)); })}; invoke(t173492, NM(107), SITE(115550), t173493, uint32_t(5)); }); });
(void)({ const Value t173495 = P15_77685; ({ const Value t173496[] = {listed({listed({Value((x_77698 - 6.0)), Value(4.2)}), listed({Value((x_77698 - 3.0)), Value(5.2)}), listed({Value((x_77698 + 3.0)), Value(5.4)}), listed({Value((x_77698 + 6.0)), Value(4.2)})}), ({ const Value t173497[] = {listed({Value(145.0), Value(145.0), Value(96.0)})}; call(mat5_77686, undefined, t173497, uint32_t(1)); })}; invoke(t173495, NM(260), SITE(115551), t173496, uint32_t(2)); }); });
(void)({ const Value t173498 = P15_77685; ({ const Value t173499[] = {Value((x_77698 - 9.6)), Value(0.8), Value(2.8), Value(2.6), ({ const Value t173500[] = {({ Value t173501 = G.SHADE_2669; element(t173501, e_77697); })}; call(mat5_77686, undefined, t173500, uint32_t(1)); })}; invoke(t173498, NM(107), SITE(115552), t173499, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t173502[] = {K_77682, P15_77685, ({ const Value t173503 = global(NM(169), SITE(115553)); ({ const Value t173504[] = {made(SHAPE(12), {Value(10.0)}), Value(function(w12615, "", 2, {}, 2))}; invoke(t173503, NM(125), SITE(115554), t173504, uint32_t(2)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2484, undefined, t173502, uint32_t(6)); });
if (less(get(get(K_77682, NM(186), SITE(115555)), NM(218), SITE(115556)), Value(0.01), 1)) {
(void)({ const Value t173505[] = {K_77682, ({ const Value t173506 = P15_77685; ({ const Value t173507[] = {Value(8.0)}; invoke(t173506, NM(108), SITE(115557), t173507, uint32_t(1)); }); }), ({ const Value t173508 = P15_77685; ({ const Value t173509[] = {Value(16.0)}; invoke(t173508, NM(256), SITE(115558), t173509, uint32_t(1)); }); }), Value((40.0 * num(m3_77688))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.3 * num(get(get(K_77682, NM(186), SITE(115559)), NM(218), SITE(115560)))))}; call(G.glow3_2430, undefined, t173505, uint32_t(6)); });
}
return undefined;
}
// harvesters 87904
Value w12619(const Call& c) { Globals& G = *now_; (void)c;     Value K_77739 = c[0]; Value i_77740 = c[1]; Value T5_77741 = c[2]; 
Value P15_77742 = ({ const Value t173624[] = {K_77739, T5_77741}; call(G.P04_2737, undefined, t173624, uint32_t(2)); }); const Value t173625 = T5_77741; needObject(t173625); Value mat5_77743 = get(t173625, NM(255), SITE(115609)); Value r_77744 = get(t173625, NM(152), SITE(115610));
(void)({ const Value t173626 = P15_77742; ({ const Value t173627[] = {Value(20.0), Value(0.0), Value(26.0), Value(3.3), ({ const Value t173628[] = {listed({Value(117.0), Value(137.0), Value(84.0)})}; call(mat5_77743, undefined, t173628, uint32_t(1)); })}; invoke(t173626, NM(107), SITE(115611), t173627, uint32_t(5)); }); });
(void)({ const Value t173629 = P15_77742; ({ const Value t173630[] = {listed({({ const Value t173631 = global(NM(169), SITE(115612)); ({ const Value t173632[] = {made(SHAPE(12), {Value(27.0)}), Value(function(w12620, "", 2, {}, 2))}; invoke(t173631, NM(125), SITE(115613), t173632, uint32_t(2)); }); })}), ({ const Value t173633[] = {listed({Value(130.0), Value(151.0), Value(95.0)})}; call(mat5_77743, undefined, t173633, uint32_t(1)); }), Value(1.4)}; invoke(t173629, NM(261), SITE(115614), t173630, uint32_t(3)); }); });
(void)({ const Value t173634 = P15_77742; ({ const Value t173635[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-44.0)), Value(0.3)}), listed({Value(20.0), Value(0.3)}), listed({Value(20.0), Value(0.0)})}), ({ const Value t173636[] = {listed({Value(196.0), Value(178.0), Value(118.0)})}; call(mat5_77743, undefined, t173636, uint32_t(1)); }), Value(false)}; invoke(t173634, NM(260), SITE(115615), t173635, uint32_t(3)); }); });
double u_77745 = (8.0 + (5.0 * std::sin((num(get(K_77739, NM(148), SITE(115616))) * 0.05))));
(void)({ const Value t173637 = P15_77742; ({ const Value t173638[] = {Value((u_77745 - 4.0)), Value(0.9), Value(8.0), Value(2.4), ({ const Value t173639[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_77743, undefined, t173639, uint32_t(1)); })}; invoke(t173637, NM(107), SITE(115617), t173638, uint32_t(5)); }); });
(void)({ const Value t173640 = P15_77742; ({ const Value t173641[] = {Value((u_77745 + 1.6)), Value(3.2), Value(2.2), Value(1.6), ({ const Value t173642[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_77743, undefined, t173642, uint32_t(1)); })}; invoke(t173640, NM(107), SITE(115618), t173641, uint32_t(5)); }); });
(void)({ const Value t173643 = P15_77742; ({ const Value t173644[] = {Value((u_77745 + 1.9)), Value(3.4), Value(1.7), Value(1.2), ({ const Value t173645[] = {K_77739, Value(0.3)}; call(G.glass_2745, undefined, t173645, uint32_t(2)); })}; invoke(t173643, NM(107), SITE(115619), t173644, uint32_t(5)); }); });
(void)({ const Value t173646 = P15_77742; ({ const Value t173647[] = {listed({listed({Value((u_77745 + 4.0)), Value(0.6)}), listed({Value((u_77745 + 6.6)), Value(0.1)}), listed({Value((u_77745 + 6.2)), Value(2.6)}), listed({Value((u_77745 + 4.0)), Value(3.2)})}), ({ const Value t173648[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_77743, undefined, t173648, uint32_t(1)); })}; invoke(t173646, NM(260), SITE(115620), t173647, uint32_t(2)); }); });
(void)({ const Value t173649 = P15_77742; ({ const Value t173650[] = {listed({listed({listed({Value((u_77745 - 3.6)), Value(3.0)}), listed({Value((u_77745 - 9.0)), Value(5.4)})})}), ({ const Value t173651[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_77743, undefined, t173651, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P15_77742, NM(250), SITE(115621))))))}; invoke(t173649, NM(261), SITE(115622), t173650, uint32_t(3)); }); });
(void)({ const Value t173652 = P15_77742; ({ const Value t173653[] = {Value((u_77745 - 3.8)), Value(0.1), Value(7.0), Value(1.0), ({ const Value t173654[] = {listed({Value(52.0), Value(52.0), Value(52.0)})}; call(mat5_77743, undefined, t173654, uint32_t(1)); })}; invoke(t173652, NM(107), SITE(115623), t173653, uint32_t(5)); }); });
Value s2_77746 = ({ const bool t173657 = less(({ const Value t173655[] = {K_77739}; call(G.season2_2741, undefined, t173655, uint32_t(1)); }), Value(0.2), 1); !t173657 ? Value(t173657) : ({ const Value t173656[] = {K_77739}; call(G.day13_2742, undefined, t173656, uint32_t(1)); }); });
for (Walk t173658(listed({listed({Value((u_77745 - 12.0)), listed({Value(176.0), Value(84.0), Value(66.0)})}), listed({Value((u_77745 - 22.0)), listed({Value(206.0), Value(206.0), Value(200.0)})})})); t173658.next();) { const Value t173659 = listOf(t173658.now()); Value a2_77749 = element(t173659, 0.0); Value q2_77750 = element(t173659, 1.0);
{
(void)({ const Value t173660 = P15_77742; ({ const Value t173661[] = {Value((num(a2_77749) - 4.0)), Value(1.0), Value(8.0), Value(2.6), ({ const Value t173662[] = {q2_77750}; call(mat5_77743, undefined, t173662, uint32_t(1)); })}; invoke(t173660, NM(107), SITE(115624), t173661, uint32_t(5)); }); });
(void)({ const Value t173663 = P15_77742; ({ const Value t173664[] = {listed({listed({Value((num(a2_77749) - 3.8)), Value(3.5)}), listed({a2_77749, Value(4.4)}), listed({add(a2_77749, Value(3.8)), Value(3.5)})}), ({ const Value t173665[] = {listed({Value(149.0), Value(146.0), Value(100.0)})}; call(mat5_77743, undefined, t173665, uint32_t(1)); })}; invoke(t173663, NM(260), SITE(115625), t173664, uint32_t(2)); }); });
for (Walk t173666(listed({Value((-2.0)), Value(2.0)})); t173666.next();) { Value x_77751 = t173666.now();
(void)({ const Value t173667 = P15_77742; ({ const Value t173668[] = {add(a2_77749, x_77751), Value(0.8), Value(0.8), ({ const Value t173669[] = {listed({Value(50.0), Value(50.0), Value(50.0)})}; call(mat5_77743, undefined, t173669, uint32_t(1)); })}; invoke(t173667, NM(246), SITE(115626), t173668, uint32_t(4)); }); });
}
}
}
if (truthy(s2_77746)) {
{
{ double e_77752 = 0.0;
for (; (e_77752 < 8.0); (e_77752 = (e_77752 + 1.0))) {
{
Value v_77753 = ({ Value t173671 = get(K_77739, NM(148), SITE(115627)); f60(t173671, 1.6, e_77752, Value(8.0), undefined); });
(void)({ const Value t173672 = P15_77742; ({ const Value t173673[] = {Value(((u_77745 - 9.0) - (num(v_77753) * 2.0))), Value((5.4 - ((num(v_77753) * num(v_77753)) * 1.6))), Value(0.12), ({ const Value t173674[] = {listed({Value(176.0), Value(168.0), Value(100.0)})}; call(mat5_77743, undefined, t173674, uint32_t(1)); }), Value(false)}; invoke(t173672, NM(246), SITE(115628), t173673, uint32_t(5)); }); });
}
} }
{ double e_77754 = 0.0;
for (; (e_77754 < 4.0); (e_77754 = (e_77754 + 1.0))) {
(void)({ Value t173685 = get(K_77739, NM(154), SITE(115629)); Value t173686 = ({ const Value t173676 = P15_77742; ({ const Value t173677[] = {Value(((u_77745 + 2.0) - (e_77754 * 3.0)))}; invoke(t173676, NM(108), SITE(115630), t173677, uint32_t(1)); }); }); Value t173687 = ({ const Value t173678 = P15_77742; ({ const Value t173679[] = {Value((1.6 + (e_77754 * 0.4)))}; invoke(t173678, NM(256), SITE(115631), t173679, uint32_t(1)); }); }); double t173688 = ({ double t173680 = (1.4 + (0.5 * e_77754)); (t173680 * num(get(P15_77742, NM(250), SITE(115632)))); }); Value t173689 = ({ const Value t173681 = K_77739; ({ const Value t173682[] = {({ const Value t173683 = get(K_77739, NM(186), SITE(115633)); ({ const Value t173684[] = {listed({Value(190.0), Value(170.0), Value(130.0)})}; invoke(t173683, NM(282), SITE(115634), t173684, uint32_t(1)); }); }), get(get(K_77739, NM(186), SITE(115635)), NM(289), SITE(115636)), Value(0.3)}; invoke(t173681, NM(249), SITE(115637), t173682, uint32_t(3)); }); }); f68(t173685, t173686, t173687, t173688, t173689, Value(0.16), Value(e_77754)); });
} }
}
}
{ double e_77755 = 0.0;
for (; (e_77755 < 7.0); (e_77755 = (e_77755 + 1.0))) {
(void)({ const Value t173691 = K_77739; ({ const Value t173692[] = {TX(8134), Value(({ double t173695 = ({ double t173693 = (num(get(i_77740, NM(77), SITE(115638))) - 30.0); (t173693 + (e_77755 * 4.4)); }); (t173695 + (2.0 * num(({ const Value t173694[] = {Value(e_77755)}; call(r_77744, undefined, t173694, uint32_t(1)); })))); })), Value(({ Value t173697 = get(i_77740, NM(133), SITE(115639)); (num(t173697) - (2.0 * num(({ const Value t173696[] = {Value((e_77755 + 9.0))}; call(r_77744, undefined, t173696, uint32_t(1)); })))); })), made(SHAPE(1674), {Value((less(({ const Value t173698[] = {Value((e_77755 + 20.0))}; call(r_77744, undefined, t173698, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8437)})}; invoke(t173691, NM(973), SITE(115640), t173692, uint32_t(4)); }); });
} }
(void)({ const Value t173699 = K_77739; ({ const Value t173700[] = {made(SHAPE(460), {TX(1848), Value((num(add(get(i_77740, NM(77), SITE(115641)), Value(u_77745))) - 6.4)), Value(1.0), Value(0.0), Value(4.0), TX(1045), Value(0.0), Value(1.0), Value(!truthy(s2_77746))}), Value((num(get(i_77740, NM(133), SITE(115642))) - 1.0)), Value(function(w12621, "", 1, {K_77739, i_77740}, 2))}; invoke(t173699, NM(1501), SITE(115643), t173700, uint32_t(3)); }); });
return undefined;
}
// N32 88888
Value w12727(const Call& c) { Globals& G = *now_; (void)c;     Value sd_78311 = c[0]; Value k_78312 = c[1]; Value X_78313 = c[2]; Value a2_78314 = c[3]; Value b_78315 = c[4]; Value c2_78316 = c[5]; 
return Value(({ double t175351 = ({ double t175349 = (num(({ const Value t175347[] = {sd_78311, k_78312, Value((num(X_78313) / num(a2_78314)))}; call(G.noise_229, undefined, t175347, uint32_t(3)); })) * 0.6); (t175349 + (num(({ const Value t175348[] = {sd_78311, add(k_78312, Value(40.0)), Value((num(X_78313) / num(b_78315)))}; call(G.noise_229, undefined, t175348, uint32_t(3)); })) * 0.27)); }); (t175351 + (num(({ const Value t175350[] = {sd_78311, add(k_78312, Value(80.0)), Value((num(X_78313) / num(c2_78316)))}; call(G.noise_229, undefined, t175350, uint32_t(3)); })) * 0.13)); }));
}
// species 89498
Value w12768(const Call& c) { (void)c;     Value r_78387 = c[0]; 
return (less(r_78387, Value(0.7), 0) ? listed({TX(2092), Value(11.0), Value(18.0)}) : (less(r_78387, Value(0.86), 0) ? listed({TX(8514), Value(14.0), Value(22.0)}) : listed({TX(2101), Value(6.0), Value(10.0)})));
}
// chapter 90150
Value w12814(const Call& c) { (void)c;     Value w_78517 = c[0]; Value s2_78518 = c[1]; 
Value c2_78519 = ({ const Value t175597 = w_78517; ({ const Value t175598[] = {s2_78518}; invoke(t175597, NM(112), SITE(116802), t175598, uint32_t(1)); }); });
return c2_78519;
}
// R4 90491
double f12861(double u_78736, Value w_78726) { 
return ({ double t175977 = (num(w_78726) / 2.0); (t175977 - ((num(w_78726) * 0.34) * Jpow(u_78736, 1.3))); });
}
// crates 90646
Value w12876(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78837 = c[0]; Value w_78838 = c[1]; Value h4_78839 = c[2]; Value sd_78840 = c[3]; 
double W9_78841 = 6.1; double H6_78842 = 2.6;
{ double x_78843 = ((-num(w_78838)) / 2.0); double i_78844 = 0.0;
for (; ({ double t176167 = x_78843; (t176167 < ((num(w_78838) / 2.0) - W9_78841)); }); (void)(x_78843 = (x_78843 + (W9_78841 + 0.3))), (i_78844 = (i_78844 + 1.0))) {
{
double n3_78845 = (1.0 + std::floor(((num(({ const Value t176168[] = {sd_78840, Value(i_78844)}; call(G.hash_228, undefined, t176168, uint32_t(2)); })) * num(h4_78839)) / H6_78842)));
{ double j_78846 = 0.0;
for (; (j_78846 < n3_78845); (j_78846 = (j_78846 + 1.0))) {
{
Value q2_78847 = ({ Value t176171 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(104.0), Value(130.0), Value(104.0)})}); element(t176171, double(i32((num(({ const Value t176170[] = {sd_78840, Value(i_78844), Value(j_78846)}; call(G.hash_228, undefined, t176170, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t176172 = B13_78837; ({ const Value t176173[] = {Value(x_78843), Value((j_78846 * H6_78842)), Value(W9_78841), Value((H6_78842 - 0.1)), q2_78847}; invoke(t176172, NM(107), SITE(117096), t176173, uint32_t(5)); }); });
{ double e_78848 = 1.0;
for (; (e_78848 < 5.0); (e_78848 = (e_78848 + 1.0))) {
(void)({ const Value t176175 = B13_78837; ({ const Value t176176[] = {listed({listed({Value(({ double t176177 = x_78843; (t176177 + ((e_78848 * W9_78841) / 5.0)); })), Value(((j_78846 * H6_78842) + 0.3))}), listed({Value(({ double t176178 = x_78843; (t176178 + ((e_78848 * W9_78841) / 5.0)); })), Value((((j_78846 * H6_78842) + H6_78842) - 0.4))})}), null, Value(0.0), Value(0.3)}; invoke(t176175, NM(48), SITE(117097), t176176, uint32_t(4)); }); });
} }
}
} }
}
} }
return undefined;
}
// hoop 91027
Value w12921(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79102 = c[0]; 
(void)({ const Value t176739 = B13_79102; ({ const Value t176740[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.0)}), listed({Value(1.0), Value(6.5)})}), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.16)}; invoke(t176739, NM(48), SITE(117316), t176740, uint32_t(3)); }); });
(void)({ const Value t176741 = B13_79102; ({ const Value t176742[] = {Value(0.95), Value(6.1), Value(0.1), Value(1.3), G.WHITE18_2897, Value(0.6)}; invoke(t176741, NM(107), SITE(117317), t176742, uint32_t(6)); }); });
(void)({ const Value t176743 = B13_79102; ({ const Value t176744[] = {listed({listed({Value(1.05), Value(6.2)}), listed({Value(1.55), Value(6.2)})}), listed({Value(226.0), Value(92.0), Value(50.0)}), Value(0.07)}; invoke(t176743, NM(48), SITE(117318), t176744, uint32_t(3)); }); });
for (Walk t176745(listed({Value(1.1), Value(1.25), Value(1.4), Value(1.52)})); t176745.next();) { Value x_79103 = t176745.now();
(void)({ const Value t176746 = B13_79102; ({ const Value t176747[] = {listed({listed({x_79103, Value(6.2)}), listed({Value((1.32 + ((num(x_79103) - 1.32) * 0.5))), Value(5.75)})}), G.WHITE18_2897, Value(0.03), Value(0.8)}; invoke(t176746, NM(48), SITE(117319), t176747, uint32_t(4)); }); });
}
(void)({ const Value t176748 = B13_79102; ({ const Value t176749[] = {TX(8591), Value((-0.5)), Value(5.2), Value(0.4), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t176748, NM(37), SITE(117320), t176749, uint32_t(5)); }); });
return undefined;
}
// guide 91410
Value w12970(const Call& c) { (void)c;     Value E2_79300 = c[0]; 
if (less(get(E2_79300, NM(950), SITE(117685)), Value(0.2), 0)) {
return undefined;
}
(void)({ const Value t177283 = E2_79300; ({ const Value t177284[] = {Value(1.0), Value((-2.0)), made(SHAPE(1913), {TX(511), Value(1.0), TX(1384), Value(4.0), TX(7886), Value(0.0)})}; invoke(t177283, NM(936), SITE(117686), t177284, uint32_t(3)); }); });
{ double k_79301 = 0.0;
for (; (k_79301 < 5.0); (k_79301 = (k_79301 + 1.0))) {
(void)({ const Value t177286 = E2_79300; ({ const Value t177287[] = {Value((2.0 + k_79301)), Value(((-0.4) + (k_79301 * 0.8))), ({ Obj* t177288 = object(3); t177288->put(NM(138), ({ Value t177290 = listed({TX(65), TX(661), TX(64), TX(62), TX(835)}); element(t177290, Jmod((({ double t177289 = k_79301; (t177289 + Jmod(num(get(E2_79300, NM(135), SITE(117687))), 5.0)); }) + 5.0), 5.0)); })); t177288->put(NM(139), Value((truthy(double(i32(k_79301) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t177288, ((k_79301 == 2.0) ? made(SHAPE(535), {Value(0.64), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t177288}; })}; invoke(t177286, NM(936), SITE(117688), t177287, uint32_t(3)); }); });
} }
return undefined;
}
// cabin 93892
Value w13082(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79636 = c[0]; Value w_79637 = c[1]; Value h4_79638 = c[2]; Value sd_79639 = c[3]; 
(void)({ const Value t177935[] = {B13_79636, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3016, undefined, t177935, uint32_t(3)); });
(void)({ const Value t177936 = B13_79636; ({ const Value t177937[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(3.0), ({ const Value t177938 = B13_79636; ({ const Value t177939[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value(1.0), Value(0.75)}; invoke(t177938, NM(126), SITE(118085), t177939, uint32_t(3)); }); }), Value(0.8)}; invoke(t177936, NM(107), SITE(118086), t177937, uint32_t(6)); }); });
(void)({ const Value t177940 = B13_79636; ({ const Value t177941[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(0.14), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t177940, NM(107), SITE(118087), t177941, uint32_t(5)); }); });
(void)({ const Value t177942 = B13_79636; ({ const Value t177943[] = {Value(1.1), Value(1.4), Value(2.8), Value(0.8), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t177942, NM(107), SITE(118088), t177943, uint32_t(5)); }); });
{ double e_79640 = 0.0;
for (; (e_79640 < 3.0); (e_79640 = (e_79640 + 1.0))) {
{
(void)({ const Value t177945 = B13_79636; ({ const Value t177946[] = {Value((1.3 + (e_79640 * 0.85))), Value(2.24), Value(0.7), Value(0.5), listed({Value(40.0), Value(48.0), Value(56.0)}), Value(0.4)}; invoke(t177945, NM(107), SITE(118089), t177946, uint32_t(6)); }); });
(void)({ const Value t177947 = B13_79636; ({ const Value t177948[] = {Value((1.36 + (e_79640 * 0.85))), Value(2.3), Value(0.58), Value(0.38), ({ const Value t177949 = B13_79636; ({ const Value t177950[] = {listed({Value(110.0), Value(220.0), Value(190.0)}), Value(0.9), Value(0.8)}; invoke(t177949, NM(126), SITE(118090), t177950, uint32_t(3)); }); }), Value(0.0)}; invoke(t177947, NM(107), SITE(118091), t177948, uint32_t(6)); }); });
}
} }
(void)({ const Value t177951 = B13_79636; ({ const Value t177952[] = {Value((-3.8)), Value(2.6), Value(1.9), Value(1.2), listed({Value(238.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t177951, NM(107), SITE(118092), t177952, uint32_t(6)); }); });
{ double e_79641 = 0.0;
for (; (e_79641 < 6.0); (e_79641 = (e_79641 + 1.0))) {
(void)({ const Value t177954 = B13_79636; ({ const Value t177955[] = {Value(((-3.68) + (Jmod(e_79641, 3.0) * 0.6))), Value((2.75 + ((e_79641 > 2.0) ? 0.5 : 0.0))), Value(0.46), Value(0.36), ({ Value t177956 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)})}); element(t177956, Jmod(num(add(Value(e_79641), sd_79639)), 3.0)); }), Value(0.0)}; invoke(t177954, NM(107), SITE(118093), t177955, uint32_t(6)); }); });
} }
(void)({ const Value t177957 = B13_79636; ({ const Value t177958[] = {Value(3.3), Value(2.2), Value(0.7), Value(0.5), sd_79639, Value(1.4)}; invoke(t177957, NM(71), SITE(118094), t177958, uint32_t(6)); }); });
(void)({ const Value t177959 = B13_79636; ({ const Value t177960[] = {listed({listed({Value(0.0), Value(4.3)}), listed({Value(0.0), Value(1.44)})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(0.1)}; invoke(t177959, NM(48), SITE(118095), t177960, uint32_t(3)); }); });
(void)({ const Value t177961 = B13_79636; ({ const Value t177962[] = {TX(8636), Value(0.0), Value(4.5), Value(0.46), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t177961, NM(37), SITE(118096), t177962, uint32_t(5)); }); });
(void)({ const Value t177963[] = {B13_79636, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3015, undefined, t177963, uint32_t(2)); });
return undefined;
}
// down2 96665
Value w13290(const Call& c) { Globals& G = *now_; (void)c;     Value K_80711 = c[0]; Value P15_80712 = c[1]; Value t_80713 = c[2]; Value a2_80714 = c[3]; Value top3_80715 = c[4]; Value h4_80716 = c[5]; Value col_80717 = c[6]; Value t180716 = c[7]; if (t180716.undef()) t180716 = Value(700.0); Value w_80718 = t180716; Value t180717 = c[8]; if (t180717.undef()) t180717 = Value(1.08); Value pitch_80719 = t180717; 
if (((num(h4_80716) * num(get(P15_80712, NM(250), SITE(119716)))) < 3.0)) {
return undefined;
}
const Value t180718 = K_80711; needObject(t180718); Value c2_80720 = get(t180718, NM(154), SITE(119717));
(void)({ const Value t180720 = ({ const Value t180719[] = {Value((num(h4_80716) * num(get(P15_80712, NM(250), SITE(119718))))), w_80718}; call(G.JF_3149, undefined, t180719, uint32_t(2)); }); set(c2_80720, NM(24), t180720, SITE(119719)); t180720; });
(void)({ const Value t180721 = TX(11); set(c2_80720, NM(28), t180721, SITE(119720)); t180721; });
(void)({ const Value t180722 = col_80717; set(c2_80720, NM(25), t180722, SITE(119721)); t180722; });
double y_80721 = (num(top3_80715) - (num(h4_80716) * 0.86));
for (Walk t180723(t_80713); t180723.next();) { Value q2_80722 = t180723.now();
{
if (equal(q2_80722, TX(8659))) {
{
(void)({ const Value t180724 = c2_80720; ({ const Value t180725[] = {Value(({ Value t180729 = ({ const Value t180726 = P15_80712; ({ const Value t180727[] = {a2_80714}; invoke(t180726, NM(108), SITE(119722), t180727, uint32_t(1)); }); }); (num(t180729) - ({ double t180728 = (0.05 * num(h4_80716)); (t180728 * num(get(P15_80712, NM(250), SITE(119723)))); })); })), ({ const Value t180730 = P15_80712; ({ const Value t180731[] = {Value(({ double t180732 = y_80721; (t180732 + (num(h4_80716) * 0.78)); }))}; invoke(t180730, NM(256), SITE(119724), t180731, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t180733 = (0.1 * num(h4_80716)); (t180733 * num(get(P15_80712, NM(250), SITE(119725)))); }))), Value(({ double t180734 = (num(h4_80716) * 0.8); (t180734 * num(get(P15_80712, NM(250), SITE(119726)))); }))}; invoke(t180724, NM(44), SITE(119727), t180725, uint32_t(4)); }); });
}
} else {
{
double s2_80723 = (truthy(({ const Value t180735 = G.SMALL4_3157; ({ const Value t180736[] = {q2_80722}; invoke(t180735, NM(292), SITE(119728), t180736, uint32_t(1)); }); })) ? (0.1 * num(h4_80716)) : 0.0);
(void)({ const Value t180737 = c2_80720; ({ const Value t180738[] = {q2_80722, ({ const Value t180739 = P15_80712; ({ const Value t180740[] = {add(a2_80714, Value(s2_80723))}; invoke(t180739, NM(108), SITE(119729), t180740, uint32_t(1)); }); }), ({ const Value t180741 = P15_80712; ({ const Value t180742[] = {Value((y_80721 + s2_80723))}; invoke(t180741, NM(256), SITE(119730), t180742, uint32_t(1)); }); })}; invoke(t180737, NM(29), SITE(119731), t180738, uint32_t(3)); }); });
}
}
(void)(y_80721 = ({ double t180743 = y_80721; (t180743 - (num(h4_80716) * num(pitch_80719))); }));
}
}
(void)({ const Value t180744 = TX(12); set(c2_80720, NM(28), t180744, SITE(119732)); t180744; });
return undefined;
}
// X 96862
double f13318(double u_80928, double b_80922, Value s2_80921) { 
return ((b_80922 * std::sin((u_80928 * 2.6))) + (0.08 * std::sin(num(add(Value((u_80928 * 7.0)), s2_80921)))));
}
// mod2 97495
Value w13354(const Call& c) { (void)c;     Value a2_81142 = c[0]; Value n3_81143 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_81142), num(n3_81143))), n3_81143)), num(n3_81143)));
}
// tex 97547
Value w13366(const Call& c) { Globals& G = *now_; (void)c;     Value K_81194 = c[0]; Value kind3_81195 = c[1]; Value px3_81196 = c[2]; 
Value key7_81197 = ({ Value t181571 = add(kind3_81195, px3_81196); add(t181571, Value(equal(get(get(K_81194, NM(154), SITE(120115)), NM(327), SITE(120116)), Value(true)))); });
if (isIn(key7_81197, G.TEX_3222)) {
return element(G.TEX_3222, key7_81197);
}
Value o_81198 = ({ const Value t181572[] = {Value((16.0 * num(px3_81196))), Value((32.0 * num(px3_81196)))}; call(G.can3_3223, undefined, t181572, uint32_t(2)); }); Value g_81199 = ({ Value t181574; t181574 = ({ const Value t181575 = o_81198; if (t181575.none()) goto L181573; const Value t181576 = get(t181575, NM(41), SITE(120117)); if (t181576.none()) goto L181573; ({ const Value t181577[] = {TX(19)}; call(t181576, t181575, t181577, uint32_t(1)); }); }); L181573: t181574; });
if ((!truthy(g_81199) || !truthy(get(get(K_81194, NM(154), SITE(120118)), NM(3016), SITE(120119))))) {
return ({ const Value t181578 = null; put(G.TEX_3222, key7_81197, t181578); t181578; });
}

{ double e_81204 = 0.0;
for (; (e_81204 < 32.0); (e_81204 = (e_81204 + 1.0))) {
{ double k_81205 = 0.0;
for (; (k_81205 < 16.0); (k_81205 = (k_81205 + 1.0))) {
{
Value v_81206 = ({ double t181581 = e_81204; f13367(t181581, k_81205, 1.0); }); double x_81207 = (k_81205 * num(px3_81196)); double y_81208 = (e_81204 * num(px3_81196));
if (equal(kind3_81195, TX(2253))) {
{
(void)({ const Value t181582 = glue({TX(89), Value(double(i32((30.0 + (40.0 * num(v_81206)))) | i32(0.0))), TX(1), Value(double(i32((42.0 + (40.0 * num(v_81206)))) | i32(0.0))), TX(1), Value(double(i32((56.0 + (40.0 * num(v_81206)))) | i32(0.0))), TX(2682)}); set(g_81199, NM(25), t181582, SITE(120120)); t181582; });
(void)({ const Value t181583 = g_81199; ({ const Value t181584[] = {Value((x_81207 + (num(px3_81196) * 0.2))), Value((y_81208 + (num(px3_81196) * 0.24))), Value((num(px3_81196) * 0.6)), Value((num(px3_81196) * 0.54))}; invoke(t181583, NM(44), SITE(120121), t181584, uint32_t(4)); }); });
}
} else {
if (equal(kind3_81195, TX(2254))) {
{
(void)({ const Value t181585 = glue({TX(89), Value(double(i32((34.0 + (34.0 * num(v_81206)))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (34.0 * num(v_81206)))) | i32(0.0))), TX(1), Value(double(i32((62.0 + (34.0 * num(v_81206)))) | i32(0.0))), TX(8666)}); set(g_81199, NM(25), t181585, SITE(120122)); t181585; });
(void)({ const Value t181586 = g_81199; ({ const Value t181587[] = {Value(x_81207), Value((y_81208 + (num(px3_81196) * 0.3))), px3_81196, Value((num(px3_81196) * 0.5))}; invoke(t181586, NM(44), SITE(120123), t181587, uint32_t(4)); }); });
if (less(px3_81196, Value(7.0), 1)) {
{
(void)({ const Value t181588 = TX(8667); set(g_81199, NM(25), t181588, SITE(120124)); t181588; });
(void)({ const Value t181589 = g_81199; ({ const Value t181590[] = {Value(x_81207), Value((y_81208 + (num(px3_81196) * 0.3))), Value((num(px3_81196) * 0.06)), Value((num(px3_81196) * 0.5))}; invoke(t181589, NM(44), SITE(120125), t181590, uint32_t(4)); }); });
}
}
}
} else {
if (equal(kind3_81195, TX(2252))) {
{
(void)({ const Value t181591 = (less(v_81206, Value(0.5), 0) ? glue({TX(8668), Value((0.05 + (0.2 * num(v_81206)))), TX(21)}) : glue({TX(8669), Value((0.12 * (num(v_81206) - 0.5))), TX(21)})); set(g_81199, NM(25), t181591, SITE(120126)); t181591; });
(void)({ const Value t181592 = g_81199; ({ const Value t181593[] = {Value(x_81207), Value(y_81208), px3_81196, px3_81196}; invoke(t181592, NM(44), SITE(120127), t181593, uint32_t(4)); }); });
(void)({ const Value t181594 = TX(8670); set(g_81199, NM(25), t181594, SITE(120128)); t181594; });
(void)({ const Value t181595 = g_81199; ({ const Value t181596[] = {Value(x_81207), Value(y_81208), Value(Jmax(0.6, (num(px3_81196) * 0.07))), px3_81196}; invoke(t181595, NM(44), SITE(120129), t181596, uint32_t(4)); }); });
(void)({ const Value t181597 = g_81199; ({ const Value t181598[] = {Value(x_81207), Value((y_81208 + (num(px3_81196) * 0.82))), px3_81196, Value((num(px3_81196) * 0.18))}; invoke(t181597, NM(44), SITE(120130), t181598, uint32_t(4)); }); });
}
} else {
if (equal(kind3_81195, TX(2255))) {
{
(void)({ const Value t181599 = TX(8671); set(g_81199, NM(25), t181599, SITE(120131)); t181599; });
(void)({ const Value t181600 = g_81199; ({ const Value t181601[] = {Value((x_81207 + (num(px3_81196) * 0.05))), Value((y_81208 + (num(px3_81196) * 0.1))), Value((num(px3_81196) * 0.9)), Value((num(px3_81196) * 0.5))}; invoke(t181600, NM(44), SITE(120132), t181601, uint32_t(4)); }); });
(void)({ const Value t181602 = glue({TX(89), Value(double(i32((200.0 + (40.0 * num(v_81206)))) | i32(0.0))), TX(1), Value(double(i32((196.0 + (40.0 * num(v_81206)))) | i32(0.0))), TX(1), Value(double(i32((186.0 + (40.0 * num(v_81206)))) | i32(0.0))), TX(2624)}); set(g_81199, NM(25), t181602, SITE(120133)); t181602; });
(void)({ const Value t181603 = g_81199; ({ const Value t181604[] = {Value((x_81207 + (num(px3_81196) * 0.02))), Value((y_81208 + (num(px3_81196) * 0.56))), Value((num(px3_81196) * 0.96)), Value((num(px3_81196) * 0.3))}; invoke(t181603, NM(44), SITE(120134), t181604, uint32_t(4)); }); });
if (less(v_81206, Value(0.16), 0)) {
{
(void)({ const Value t181606 = ({ Value t181605 = listed({TX(8672), TX(8673), TX(8674)}); element(t181605, Jmod(k_81205, 3.0)); }); set(g_81199, NM(25), t181606, SITE(120135)); t181606; });
(void)({ const Value t181607 = g_81199; ({ const Value t181608[] = {Value((x_81207 + (num(px3_81196) * 0.2))), Value((y_81208 + (num(px3_81196) * 0.5))), Value((num(px3_81196) * 0.5)), Value((num(px3_81196) * 0.24))}; invoke(t181607, NM(44), SITE(120136), t181608, uint32_t(4)); }); });
}
}
}
}
}
}
}
}
} }
} }
return ({ Value t181612 = G.TEX_3222; ({ const Value t181611 = ({ const Value t181609 = get(K_81194, NM(154), SITE(120137)); ({ const Value t181610[] = {o_81198, TX(7315)}; invoke(t181609, NM(3016), SITE(120138), t181610, uint32_t(2)); }); }); put(t181612, key7_81197, t181611); t181611; }); });
}
// pencil 97974
Value w13377(const Call& c) { Globals& G = *now_; (void)c;     Value l_81284 = restArgs(c, 0); 
return ({ Arr* t181710 = array(3); t181710->push(TX(4671)); t181710->push(G.pencil__6854); spread(t181710, l_81284); const Value t181710r = call(G.whole_3217, undefined, t181710->a, uint32_t(t181710->n)); keep(t181710); t181710r; });
}
// flats2 98033
Value w13378(const Call& c) { Globals& G = *now_; (void)c;     Value l_81285 = restArgs(c, 0); 
return ({ Arr* t181711 = array(3); t181711->push(TX(2255)); t181711->push(G.flats__6855); spread(t181711, l_81285); const Value t181711r = call(G.whole_3217, undefined, t181711->a, uint32_t(t181711->n)); keep(t181711); t181711r; });
}
// quarter 98175
Value w13389(const Call& c) { Globals& G = *now_; (void)c;     Value K_81311 = c[0]; Value P15_81312 = c[1]; Value r_81313 = c[2]; Value i_81314 = c[3]; Value G17_81315 = c[4]; Value X_81316 = c[5]; 
Value u_81317 = ({ const Value t181733[] = {Value(1.0)}; call(r_81313, undefined, t181733, uint32_t(1)); }); double n3_81318 = ((std::fabs(num(i_81314)) * 4.0) + 3.0);
if (less(u_81317, Value(0.07), 0)) {
{
(void)({ const Value t181734[] = {K_81311, P15_81312, r_81313, i_81314, G17_81315, X_81316}; call(G.cornershrineOr_3243, undefined, t181734, uint32_t(6)); });
return undefined;
}
}
if (less(u_81317, Value(0.62), 0)) {
{
(void)({ const Value t181735[] = {K_81311, P15_81312, Value(0.0), Value((num(G17_81315) * 0.5)), Value(n3_81318), X_81316}; call(G.oldshop_3240, undefined, t181735, uint32_t(6)); });
(void)({ const Value t181736[] = {K_81311, P15_81312, Value((num(G17_81315) * 0.5)), Value((num(G17_81315) * 0.5)), Value((n3_81318 + 1.0)), X_81316}; call(G.oldshop_3240, undefined, t181736, uint32_t(6)); });
}
} else {
if (less(u_81317, Value(0.82), 0)) {
{
(void)({ const Value t181737[] = {K_81311, P15_81312, Value(0.0), Value((num(G17_81315) * 0.46)), Value(n3_81318), X_81316, made(SHAPE(1951), {Value((2.0 + double(i32((num(({ const Value t181738[] = {Value(2.0)}; call(r_81313, undefined, t181738, uint32_t(1)); })) * 3.0)) | i32(0.0)))), Value((less(({ const Value t181739[] = {Value(3.0)}; call(r_81313, undefined, t181739, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0))})}; call(G.pencil_3237, undefined, t181737, uint32_t(7)); });
(void)({ const Value t181740[] = {K_81311, P15_81312, Value((num(G17_81315) * 0.46)), Value((num(G17_81315) * 0.54)), Value((n3_81318 + 1.0)), X_81316}; call(G.oldshop_3240, undefined, t181740, uint32_t(6)); });
}
} else {
(void)({ const Value t181741[] = {K_81311, P15_81312, Value(0.0), G17_81315, Value(n3_81318), X_81316, Value((4.0 + double(i32((num(({ const Value t181742[] = {Value(4.0)}; call(r_81313, undefined, t181742, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_3238, undefined, t181741, uint32_t(7)); });
}
}
return undefined;
}
// park3 99022
Value w13421(const Call& c) { Globals& G = *now_; (void)c;     Value K_81464 = c[0]; Value X_81465 = c[1]; Value z_81466 = c[2]; Value k_81467 = c[3]; Value dir_81468 = c[4]; Value seed2_81469 = c[5]; 
Value P15_81470 = get(get(get(get(K_81464, NM(144), SITE(120290)), NM(78), SITE(120291)), NM(613), SITE(120292)), NM(282), SITE(120293)); Value H6_81471 = (less(z_81466, Value(52.0), 0) ? get(get(K_81464, NM(144), SITE(120294)), NM(40), SITE(120295)) : Value(function(w13422, "", 1, {K_81464, z_81466}, 2)));
(void)({ const Value t181977 = K_81464; ({ const Value t181978[] = {made(SHAPE(503), {k_81467, add(Value(900.0), ({ const Value t181979[] = {seed2_81469, Value(500.0)}; call(G.mod2_3213, undefined, t181979, uint32_t(2)); })), X_81465, dir_81468, Value(0.0), ({ const Value t181984 = ({ const Value t181983 = ({ Value t181981; t181981 = ({ const Value t181982 = get(get(get(K_81464, NM(144), SITE(120296)), NM(78), SITE(120297)), NM(3131), SITE(120298)); if (t181982.none()) goto L181980; element(t181982, k_81467); }); L181980: t181981; }); truthy(t181983) ? t181983 : element(made(SHAPE(1953), {Value(3.4), Value(3.4), Value(3.4), Value(4.7), Value(4.4), Value(10.4), Value(6.0), Value(8.3), Value(4.2), Value(4.7), Value(12.0)}), k_81467); }); truthy(t181984) ? t181984 : Value(4.4); }), element(P15_81470, ({ const Value t181985[] = {Value((num(seed2_81469) * 7.0)), lengthOf(P15_81470, SITE(120299))}; call(G.mod2_3213, undefined, t181985, uint32_t(2)); })), Value(0.0), Value(1.0)}), z_81466, H6_81471}; invoke(t181977, NM(1501), SITE(120300), t181978, uint32_t(3)); }); });
return undefined;
}
// trawlers 100286
Value w13484(const Call& c) { Globals& G = *now_; (void)c;     Value K_81977 = c[0]; Value i_81978 = c[1]; Value T5_81979 = c[2]; 
{ double e_81980 = 0.0;
for (; (e_81980 < 3.0); (e_81980 = (e_81980 + 1.0))) {
{
const Value t183436 = listOf((truthy(get(K_81977, NM(541), SITE(121065))) ? listed({Value(((e_81980 * 46.0) - 46.0)), Value(((-60.0) * e_81980)), Value((truthy(double(i32(e_81980) & i32(1.0))) ? (-1.0) : 1.0))}) : ({ const Value t183431[] = {({ Value t183435 = ({ Value t183432 = get(K_81977, NM(148), SITE(121063)); add(t183432, Value((260.0 * e_81980))); }); add(t183435, Value((300.0 * num(({ const Value t183433 = T5_81979; ({ const Value t183434[] = {Value(e_81980)}; invoke(t183433, NM(152), SITE(121064), t183434, uint32_t(1)); }); }))))); }), Value((3.0 + e_81980)), Value(600.0), Value(60.0)}; call(G.lap_2227, undefined, t183431, uint32_t(4)); }))); Value u_81981 = element(t183436, 0.0); Value off3_81982 = element(t183436, 1.0); Value h4_81983 = element(t183436, 2.0); Value z_81984 = add(({ Value t183437 = get(i_81978, NM(133), SITE(121066)); add(t183437, Value((60.0 * e_81980))); }), off3_81982); Value P15_81985 = ({ const Value t183438[] = {K_81977, ({ const Value t183439 = K_81977; ({ const Value t183440[] = {add(get(i_81978, NM(77), SITE(121067)), u_81981), z_81984}; invoke(t183439, NM(311), SITE(121068), t183440, uint32_t(2)); }); }), Value(({ Value t183445 = ({ const Value t183441 = K_81977; ({ const Value t183442[] = {Value(0.0), z_81984}; invoke(t183441, NM(312), SITE(121069), t183442, uint32_t(2)); }); }); (num(t183445) - ({ double t183444 = (0.3 * std::sin(({ double t183443 = (num(get(K_81977, NM(148), SITE(121070))) * 0.7); (t183443 + e_81980); }))); (t183444 * num(get(T5_81979, NM(250), SITE(121071)))); })); })), Value((({ Value t183446 = get(K_81977, NM(196), SITE(121072)); (num(t183446) / num(add(z_81984, get(K_81977, NM(300), SITE(121073))))); }) * 1.5)), get(T5_81979, NM(48), SITE(121074)), ({ const Value t183447[] = {h4_81983, Value(0.3)}; call(G.broad_2229, undefined, t183447, uint32_t(2)); })}; call(G.pen6_3150, undefined, t183438, uint32_t(6)); });
(void)({ const Value t183448[] = {K_81977, P15_81985, ({ double t183449 = e_81980; add(Value(t183449), get(i_81978, NM(131), SITE(121075))); }), get(T5_81979, NM(255), SITE(121076))}; call(G.boat3_3286, undefined, t183448, uint32_t(4)); });
}
} }
return undefined;
}
// nobori 101411
Value w13598(const Call& c) { Globals& G = *now_; (void)c;     Value K_82720 = c[0]; Value q2_82721 = c[1]; Value T5_82722 = c[2]; 
Value P15_82723 = ({ const Value t185584[] = {K_82720, T5_82722}; call(G.at8_3305, undefined, t185584, uint32_t(2)); }); double n3_82724 = (3.0 + double(i32((num(({ const Value t185585 = T5_82722; ({ const Value t185586[] = {Value(1.0)}; invoke(t185585, NM(152), SITE(122233), t185586, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value l_82725 = ({ Value t185590 = listed({listed({TX(8776), listed({Value(214.0), Value(50.0), Value(46.0)})}), ((less(({ const Value t185587[] = {K_82720}; call(G.dayOf2_3147, undefined, t185587, uint32_t(1)); }), Value(240.0), 1) && less(({ const Value t185588[] = {K_82720}; call(G.dayOf2_3147, undefined, t185588, uint32_t(1)); }), Value(330.0), 0)) ? listed({TX(8777), listed({Value(240.0), Value(236.0), Value(222.0)})}) : listed({TX(8778), listed({Value(240.0), Value(236.0), Value(222.0)})})), listed({TX(8779), listed({Value(240.0), Value(200.0), Value(50.0)})}), listed({TX(8780), listed({Value(44.0), Value(88.0), Value(160.0)})}), listed({TX(8781), listed({Value(250.0), Value(246.0), Value(236.0)})}), listed({TX(2259), listed({Value(214.0), Value(60.0), Value(46.0)})})}); element(t185590, ({ const Value t185589[] = {get(q2_82721, NM(135), SITE(122234)), Value(6.0)}; call(G.mod2_3213, undefined, t185589, uint32_t(2)); })); });
{ double e_82726 = 0.0;
for (; (e_82726 < n3_82724); (e_82726 = (e_82726 + 1.0))) {
(void)({ double t185592 = ((e_82726 - (n3_82724 / 2.0)) * 1.5); Value t185593 = element(l_82725, 1.0); Value t185594 = element(l_82725, 0.0); f3698(K_82720, P15_82723, t185592, 2.7, t185593, t185594, get(q2_82721, NM(135), SITE(122235))); });
} }
return undefined;
}
// room 102014
Value w13659(const Call& c) { (void)c;      
return made(SHAPE(1832), {Value((-6.4)), Value(5.6), Value(2.8), listed({listed({Value((-6.0)), Value(0.4), Value(3.4), Value(2.3), Value(3.0)}), listed({Value(2.0), Value(0.4), Value(3.2), Value(2.3), Value(3.0)})}), listed({Value((-1.6)), Value(2.6), Value(2.4), TX(684)}), listed({Value(222.0), Value(224.0), Value(220.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(146.0), Value(140.0), Value(130.0)})});
}
// function 103421
Value w13778(const Call& c) { (void)c;   const Value name_83571 = c.fn->held_()[0]; const Value dress9_83574 = c.fn->held_()[1];  Value e_83580 = c[0]; 
return Value((equal(get(e_83580, NM(64), SITE(123390)), name_83571) && equal(get(e_83580, NM(1469), SITE(123391)), dress9_83574)));
}
// head6 104963
Value f13866(double d_84043, double k_84044, Value a2_83990, double s2_84003, double o_84004, Value g_84005, Value red_83996, Value L3_83988) { Globals& G = *now_; 
Value c2_84046 = ({ const Value t188204[] = {red_83996, Value(k_84044)}; call(G.dim4_3477, undefined, t188204, uint32_t(2)); }); Value l_84047 = listed({f13867(1.5, 10.6, a2_83990, s2_84003, d_84043, o_84004, g_84005), f13867(1.5, 12.2, a2_83990, s2_84003, d_84043, o_84004, g_84005), f13867((-1.6), 12.2, a2_83990, s2_84003, d_84043, o_84004, g_84005), f13867((-1.6), 10.6, a2_83990, s2_84003, d_84043, o_84004, g_84005)});
(void)({ const Value t188205 = L3_83988; ({ Arr* t188206 = array(3); spread(t188206, ((k_84044 == 1.0) ? ({ const Value t188207 = l_84047; invoke(t188207, NM(216), SITE(123829), nullptr, uint32_t(0)); }) : l_84047)); t188206->push(c2_84046); t188206->push(Value(3.0)); const Value t188206r = invoke(t188205, NM(1650), SITE(123830), t188206->a, uint32_t(t188206->n)); keep(t188206); t188206r; }); });
Value t_84048 = listed({f13867((-1.6), 9.9, a2_83990, s2_84003, d_84043, o_84004, g_84005), f13867((-1.6), 12.9, a2_83990, s2_84003, d_84043, o_84004, g_84005), f13867((-3.6), 11.4, a2_83990, s2_84003, d_84043, o_84004, g_84005), f13867((-3.6), 11.4, a2_83990, s2_84003, d_84043, o_84004, g_84005)});
(void)({ const Value t188208 = L3_83988; ({ Arr* t188209 = array(3); spread(t188209, ((k_84044 == 1.0) ? t_84048 : listed({element(t_84048, 1.0), element(t_84048, 0.0), element(t_84048, 2.0), element(t_84048, 3.0)}))); t188209->push(c2_84046); t188209->push(Value(3.0)); const Value t188209r = invoke(t188208, NM(1650), SITE(123831), t188209->a, uint32_t(t188209->n)); keep(t188209); t188209r; }); });
return undefined;
}
// p 104964
Value f13867(double x_84049, double y_84050, Value a2_83990, double s2_84003, double d_84043, double o_84004, Value g_84005) { 
return ({ const Value t188210[] = {Value((s2_84003 + d_84043)), Value((o_84004 + x_84049)), add(g_84005, Value(y_84050))}; call(a2_83990, undefined, t188210, uint32_t(3)); });
}
// P15 111031
Value f14466(Value f3_87352, Value o_87353, Value u_87354, Value out10_87339) { 
return listed({({ Value t194252 = get(f3_87352, NM(7), SITE(127475)); add(t194252, Value((num(get(f3_87352, NM(154), SITE(127476))) * num(o_87353)))); }), add(Value(({ Value t194253 = get(f3_87352, NM(215), SITE(127477)); (num(t194253) - num(get(out10_87339, NM(8), SITE(127478)))); })), u_87354), ({ Value t194254 = get(f3_87352, NM(133), SITE(127479)); add(t194254, Value((num(get(f3_87352, NM(140), SITE(127480))) * num(o_87353)))); })});
}
// hull3 111570
Value w14498(const Call& c) { Globals& G = *now_; (void)c;     Value q2_87508 = c[0]; 
Value p_87509 = ({ const Value t194432[] = {get(q2_87508, NM(236), SITE(127598))}; call(G.ccw_3707, undefined, t194432, uint32_t(1)); });
return (truthy(({ const Value t194433[] = {p_87509}; call(G.convex_3708, undefined, t194433, uint32_t(1)); })) ? p_87509 : listed({listed({get(q2_87508, NM(237), SITE(127599)), get(q2_87508, NM(239), SITE(127600))}), listed({get(q2_87508, NM(238), SITE(127601)), get(q2_87508, NM(239), SITE(127602))}), listed({get(q2_87508, NM(238), SITE(127603)), get(q2_87508, NM(240), SITE(127604))}), listed({get(q2_87508, NM(237), SITE(127605)), get(q2_87508, NM(240), SITE(127606))})}));
}
// LANE 112446
Value w14523(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANE4_3795;
}
// meet 112461
Value w14538(const Call& c) { Globals& G = *now_; (void)c;      
return G.meet_7042;
}
// calm 114736
Value w14656(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_87992 = c[0]; Value side7_87993 = c[1]; Value o_87994 = c[2]; Value z_87995 = c[3]; 
double d_87996 = (num(o_87994) - num((less(side7_87993, Value(0.0), 0) ? get(p_87992, NM(1688), SITE(128506)) : get(p_87992, NM(1689), SITE(128507))))); Value h4_87997 = ({ Value t195658 = get(p_87992, NM(77), SITE(128508)); f4165(self, t195658, o_87994, ({ const Value t195652 = self; ({ const Value t195653[] = {p_87992, side7_87993, ({ const Value t195654 = self; ({ const Value t195655[] = {p_87992, side7_87993, o_87994, ({ const Value t195656 = self; ({ const Value t195657[] = {p_87992, side7_87993, o_87994, z_87995}; invoke(t195656, NM(3241), SITE(128509), t195657, uint32_t(4)); }); })}; invoke(t195654, NM(2869), SITE(128510), t195655, uint32_t(4)); }); }), Value(d_87996)}; invoke(t195652, NM(482), SITE(128511), t195653, uint32_t(4)); }); })); });
if ((less(side7_87993, Value(0.0), 1) || !((d_87996 > 1.8) && (d_87996 < 70.0)))) {
return h4_87997;
}
Value t_87998 = ({ const Value t195659 = self; ({ const Value t195660[] = {get(p_87992, NM(77), SITE(128512))}; invoke(t195659, NM(356), SITE(128513), t195660, uint32_t(1)); }); });
return (less(t_87998, Value(0.2), 1) ? Value(Jmax(num(h4_87997), ({ Value t195666 = ({ const Value t195661[] = {add(({ const Value t195662 = get(self, NM(4), SITE(128514)); ({ const Value t195663[] = {get(p_87992, NM(77), SITE(128515))}; invoke(t195662, NM(40), SITE(128516), t195663, uint32_t(1)); }); }), t_87998), h4_87997, ({ const Value t195664[] = {Value(d_87996), Value(12.0), Value(70.0)}; call(G.ease_227, undefined, t195664, uint32_t(3)); })}; call(G.mix3_225, undefined, t195661, uint32_t(3)); }); (num(t195666) - (num(t_87998) * (1.0 - num(({ const Value t195665[] = {Value(d_87996), Value(1.8), Value(3.4)}; call(G.ease_227, undefined, t195665, uint32_t(3)); }))))); }))) : h4_87997);
}
// function 115111
Value w14712(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_88396 = c.fn->held_()[0];  Value i_88397 = c[0]; 
return Value(({ double t196712 = std::fabs((num(s2_88396) - num(get(i_88397, NM(77), SITE(129419))))); less(Value(t196712), add(get(G.STOP_774, NM(125), SITE(129420)), Value(40.0)), 0); }));
}
// grove 115493
Value w14784(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88683 = c[0]; 
Value q2_88684 = ({ const Value t197018 = self; ({ const Value t197019[] = {k_88683}; invoke(t197018, NM(1461), SITE(129771), t197019, uint32_t(1)); }); });
(void)({ const Value t197020 = self; ({ const Value t197021[] = {q2_88684, Value((num(k_88683) * G.WOOD6_3854))}; invoke(t197020, NM(3260), SITE(129772), t197021, uint32_t(2)); }); });
(void)({ const Value t197022 = self; ({ const Value t197023[] = {q2_88684, Value(((num(k_88683) * G.WOOD6_3854) + 100.0))}; invoke(t197022, NM(3260), SITE(129773), t197023, uint32_t(2)); }); });
return ({ const Value t197024 = self; ({ const Value t197025[] = {q2_88684}; invoke(t197024, NM(3261), SITE(129774), t197025, uint32_t(1)); }); });
}
// function 115700
Value w14820(const Call& c) { (void)c;   const double k_88892 = num(c.fn->held_()[0]);  Value v_88893 = c[0]; 
return Value((num(v_88893) * k_88892));
}
// function 115711
Value w14823(const Call& c) { (void)c;     Value i_88905 = c[0]; 
return Value(equal(get(i_88905, NM(56), SITE(130150)), TX(60)));
}
// function 116032
Value w14877(const Call& c) { (void)c;     Value i_89289 = c[0]; 
return Value(((equal(get(i_89289, NM(56), SITE(130728)), TX(47)) || equal(get(i_89289, NM(56), SITE(130729)), TX(359))) || equal(get(i_89289, NM(56), SITE(130730)), TX(48))));
}
// terrace 116406
Value w14917(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_89557 = c[0]; Value out10_89558 = c[1]; 
Value c2_89559 = get(i_89557, NM(1720), SITE(131645)); Value L3_89560 = ({ const Value t198827[] = {Value(60.0)}; construct(G.Heap_3882, t198827, uint32_t(1)); }); Value sg_89561 = get(i_89557, NM(109), SITE(131646)); Value F6_89562 = get(i_89557, NM(203), SITE(131647)); double x02_89563 = (num(({ Value t198828 = get(i_89557, NM(410), SITE(131648)); add(t198828, get(c2_89559, NM(237), SITE(131649))); })) - 0.5); Value x12_89564 = add(({ Value t198829 = get(i_89557, NM(410), SITE(131650)); add(t198829, get(c2_89559, NM(238), SITE(131651))); }), Value(0.5)); Value p0_89565 = ({ const Value t198830 = self; ({ const Value t198831[] = {get(i_89557, NM(108), SITE(131652)), out10_89558}; invoke(t198830, NM(188), SITE(131653), t198831, uint32_t(2)); }); }); Value C6_89566 = ({ const Value t198832 = self; ({ const Value t198833[] = {get(({ const Value t198834 = self; ({ const Value t198835[] = {get(i_89557, NM(108), SITE(131654)), ({ const Value t198836 = self; ({ const Value t198837[] = {p0_89565, get(i_89557, NM(410), SITE(131655))}; invoke(t198836, NM(1697), SITE(131656), t198837, uint32_t(2)); }); }), F6_89562, sg_89561}; invoke(t198834, NM(1693), SITE(131657), t198835, uint32_t(4)); }); }), NM(154), SITE(131658))}; invoke(t198832, NM(296), SITE(131659), t198833, uint32_t(1)); }); });
Value land2_89568 = Value(function(w14919, "land2", 2, {out10_89558, sg_89561, self}, 2)); Value pt_89569 = Value(function(w14920, "pt", 3, {out10_89558, self}, 2)); Value W9_89570 = Value(function(w14921, "W9", 2, {}, 2));
double n3_89572 = 6.0; double near13_89573 = (num(get(i_89557, NM(108), SITE(131660))) - 1.6); Value far7_89574 = add(get(i_89557, NM(108), SITE(131661)), Value(7.0));
{ double e_89600 = 0.0;
for (; (e_89600 < n3_89572); (e_89600 = (e_89600 + 1.0))) {
{
Value a2_89601 = ({ const Value t198839[] = {Value(x02_89563), x12_89564, Value((e_89600 / n3_89572))}; call(G.mix3_225, undefined, t198839, uint32_t(3)); }); Value b_89602 = ({ const Value t198840[] = {Value(x02_89563), x12_89564, Value(((e_89600 + 1.0) / n3_89572))}; call(G.mix3_225, undefined, t198840, uint32_t(3)); });
(void)({ Value t198841 = listed({Value(near13_89573), a2_89601, F6_89562}); Value t198842 = listed({Value(near13_89573), b_89602, F6_89562}); Value t198843 = listed({far7_89574, b_89602, F6_89562}); f14922(t198841, t198842, t198843, listed({far7_89574, a2_89601, F6_89562}), 1.03, L3_89560, pt_89569, C6_89566, W9_89570); });
(void)({ Value t198844 = f14924(Value(near13_89573), a2_89601, (-1.0), Value(0.0), F6_89562, land2_89568); Value t198845 = f14924(Value(near13_89573), b_89602, (-1.0), Value(0.0), F6_89562, land2_89568); Value t198846 = listed({Value(near13_89573), b_89602, F6_89562}); f14922(t198844, t198845, t198846, listed({Value(near13_89573), a2_89601, F6_89562}), 0.9, L3_89560, pt_89569, C6_89566, W9_89570); });
}
} }
for (Walk t198847(listed({listed({Value(x02_89563), Value((-1.0))}), listed({x12_89564, Value(1.0)})})); t198847.next();) { const Value t198848 = listOf(t198847.now()); Value x_89603 = element(t198848, 0.0); Value d_89604 = element(t198848, 1.0);
{
Value a2_89605 = f14924(Value(near13_89573), x_89603, 0.0, d_89604, F6_89562, land2_89568); Value b_89606 = f14924(far7_89574, x_89603, 0.0, d_89604, F6_89562, land2_89568);
(void)({ Value t198849 = listed({far7_89574, x_89603, F6_89562}); Value t198850 = listed({Value(near13_89573), x_89603, F6_89562}); f14922(a2_89605, b_89606, t198849, t198850, (less(d_89604, Value(0.0), 0) ? 0.84 : 0.98), L3_89560, pt_89569, C6_89566, W9_89570); });
Value q2_89607 = f14924(Value(near13_89573), x_89603, (-1.0), Value(0.0), F6_89562, land2_89568);
(void)({ Value t198851 = listed({Value(near13_89573), x_89603, F6_89562}); f14922(q2_89607, a2_89605, t198851, listed({Value(near13_89573), x_89603, F6_89562}), 0.88, L3_89560, pt_89569, C6_89566, W9_89570); });
}
}
(void)({ const Value t198855 = ({ const Value t198852 = get(self, NM(327), SITE(131662)); ({ const Value t198853[] = {TX(1813), ({ const Value t198854 = L3_89560; invoke(t198854, NM(659), SITE(131663), nullptr, uint32_t(0)); })}; invoke(t198852, NM(1784), SITE(131664), t198853, uint32_t(2)); }); }); set(i_89557, NM(268), t198855, SITE(131665)); t198855; });
return undefined;
}
// box 117209
Value w15016(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_90128 = c[0]; 
Value q2_90129 = ({ const Value t200162 = G.boxes2_3900; ({ const Value t200163[] = {d_90128}; invoke(t200162, NM(191), SITE(132943), t200163, uint32_t(1)); }); });
if (({ Value t200164 = q2_90129; !equal(t200164, ({ 0.0; undefined; })); })) {
return q2_90129;
}
double W9_90130 = 170.0; double H6_90131 = 220.0; Value k_90132 = ({ const Value t200170 = ({ Value t200165 = G.probe2_3899; if (!truthy(t200165)) { t200165 = ({ const Value t200166 = Value(function(w15017, "", 1, {Value(W9_90130), Value(H6_90131)}, 2)); ({ const Value t200167[] = {({ const Value t200168 = global(NM(5), SITE(132944)); ({ const Value t200169[] = {TX(18)}; invoke(t200168, NM(39), SITE(132945), t200169, uint32_t(1)); }); })}; call(t200166, undefined, t200167, uint32_t(1)); }); }); G.probe2_3899 = t200165; } t200165; }); set(self, NM(767), t200170, SITE(132946)); t200170; });
(void)({ const Value t200171 = k_90132; ({ const Value t200172[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t200171, NM(1069), SITE(132947), t200172, uint32_t(6)); }); });
(void)({ const Value t200173 = k_90132; ({ const Value t200174[] = {Value(0.0), Value(0.0), Value(W9_90130), Value(H6_90131)}; invoke(t200173, NM(1822), SITE(132948), t200174, uint32_t(4)); }); });
(void)({ const Value t200175 = k_90132; ({ const Value t200176[] = {Value(0.5), Value(0.0), Value(0.0), Value(0.5), Value((W9_90130 / 2.0)), Value(0.0)}; invoke(t200175, NM(1069), SITE(132949), t200176, uint32_t(6)); }); });
(void)({ const Value t200177 = TX(1411); set(k_90132, NM(25), t200177, SITE(132950)); t200177; });
(void)({ const Value t200178 = k_90132; ({ const Value t200179[] = {element(({ const Value t200180[] = {d_90128}; call(G.path3_3901, undefined, t200180, uint32_t(1)); }), 0.0)}; invoke(t200178, NM(176), SITE(132951), t200179, uint32_t(1)); }); });
Value e_90133 = get(({ const Value t200181 = k_90132; ({ const Value t200182[] = {Value(0.0), Value(0.0), Value(W9_90130), Value(H6_90131)}; invoke(t200181, NM(1070), SITE(132952), t200182, uint32_t(4)); }); }), NM(659), SITE(132953));
double x02_90134 = W9_90130; double x12_90135 = (-1.0); double y02_90136 = H6_90131; double y12_90137 = (-1.0);
{ double y_90139 = 0.0;
for (; (y_90139 < H6_90131); (y_90139 = (y_90139 + 1.0))) {
{ double x_90140 = 0.0;
for (; (x_90140 < W9_90130); (x_90140 = (x_90140 + 1.0))) {
if (less(element(e_90133, ((({ double t200185 = (y_90139 * W9_90130); (t200185 + x_90140); }) * 4.0) + 3.0)), Value(60.0), 1)) {
{
if (({ double t200186 = x_90140; (t200186 < x02_90134); })) {
(void)(x02_90134 = x_90140);
}
if (({ double t200187 = x_90140; (t200187 > x12_90135); })) {
(void)(x12_90135 = x_90140);
}
if (({ double t200188 = y_90139; (t200188 < y02_90136); })) {
(void)(y02_90136 = y_90139);
}
if (({ double t200189 = y_90139; (t200189 > y12_90137); })) {
(void)(y12_90137 = y_90139);
}
}
}
} }
} }
(void)(q2_90129 = ((x12_90135 < 0.0) ? null : listed({Value(((x02_90134 - (W9_90130 / 2.0)) * 2.0)), Value((y02_90136 * 2.0)), Value((((x12_90135 + 1.0) - (W9_90130 / 2.0)) * 2.0)), Value(((y12_90137 + 1.0) * 2.0))})));
(void)({ const Value t200190 = G.boxes2_3900; ({ const Value t200191[] = {d_90128, q2_90129}; invoke(t200190, NM(194), SITE(132954), t200191, uint32_t(2)); }); });
return q2_90129;
}
// N4 118443
Value w15039(const Call& c) { (void)c;     Value v_90219 = c[0]; 
return Value(num(({ const Value t200285 = v_90219; ({ const Value t200286[] = {Value(2.0)}; invoke(t200285, NM(189), SITE(132999), t200286, uint32_t(1)); }); })));
}
// lid 119043
Value w15089(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90381 = c[0]; 
(void)({ const Value t200755 = P15_90381; ({ const Value t200756[] = {({ const Value t200757[] = {Value(92.0), Value(87.0), Value(102.0), Value(76.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_3925, undefined, t200757, uint32_t(7)); }), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(0.4), TX(1409), Value(0.6)}), listed({Value(1.0), TX(1409), Value(0.15)})})}; invoke(t200755, NM(251), SITE(133133), t200756, uint32_t(4)); }); });
return undefined;
}
// lid 119140
Value w15098(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90397 = c[0]; 
if (truthy(get(get(P15_90397, NM(137), SITE(133163)), NM(591), SITE(133164)))) {
(void)({ const Value t200848[] = {P15_90397, G.PATROL_3962}; call(G.livery_3956, undefined, t200848, uint32_t(2)); });
}
(void)({ const Value t200849 = P15_90397; ({ const Value t200850[] = {({ const Value t200851[] = {Value(93.0), Value(92.0), Value(102.6), Value(80.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_3925, undefined, t200851, uint32_t(7)); }), Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(0.4), TX(1409), Value(0.5)}), listed({Value(1.0), TX(1409), Value(0.15)})})}; invoke(t200849, NM(251), SITE(133165), t200850, uint32_t(4)); }); });
return undefined;
}
// back 120618
Value w15211(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90645 = c[0]; 
(void)({ const Value t202543[] = {P15_90645, TX(9080)}; call(G.line5_3946, undefined, t202543, uint32_t(2)); });
(void)({ const Value t202544 = P15_90645; ({ const Value t202545[] = {({ const Value t202546[] = {Value(66.0), Value(21.0), Value(86.0), Value(22.0), Value(3.0)}; call(G.pan2_3925, undefined, t202546, uint32_t(5)); }), TX(1470), Value(0.7)}; invoke(t202544, NM(196), SITE(133635), t202545, uint32_t(3)); }); });
(void)({ const Value t202547[] = {P15_90645, listed({listed({Value(66.0), Value(72.0)}), listed({Value(83.4), Value(72.0)}), listed({Value(81.6), Value(102.0)}), listed({Value(70.0), Value(104.0)})}), TX(9081), Value(true), Value(2.6), TX(8930)}; call(G.lam_7076, undefined, t202547, uint32_t(6)); });
(void)({ const Value t202548 = P15_90645; ({ const Value t202549[] = {TX(1475), ({ const Value t202550[] = {Value((-10.0)), Value(161.6), Value(10.0), Value(163.8), Value(1.0)}; call(G.bx_3923, undefined, t202550, uint32_t(5)); })}; invoke(t202548, NM(272), SITE(133636), t202549, uint32_t(2)); }); });
(void)({ const Value t202551 = P15_90645; ({ const Value t202552[] = {({ const Value t202553[] = {Value((-20.0)), Value(89.0), Value(20.0), Value(91.4), Value(1.0)}; call(G.bx_3923, undefined, t202553, uint32_t(5)); }), TX(1476), Value(0.8)}; invoke(t202551, NM(196), SITE(133637), t202552, uint32_t(3)); }); });
(void)f4877(P15_90645);
(void)({ const Value t202554[] = {P15_90645, Value(76.0), TX(353), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate5_7080, undefined, t202554, uint32_t(5)); });
return undefined;
}
// first 121180
Value w15251(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90740 = c[0]; Value back5_90741 = c[1]; 
if (truthy(back5_90741)) {
{
Value c2_90742 = ({ const Value t202968[] = {Value((-119.0)), Value(120.0), Value(119.0), Value(296.0), Value(10.0)}; call(G.bx_3923, undefined, t202968, uint32_t(5)); });
(void)({ const Value t202969 = P15_90740; ({ const Value t202970[] = {c2_90742, TX(2607)}; invoke(t202969, NM(196), SITE(133760), t202970, uint32_t(2)); }); });
(void)({ const Value t202971 = P15_90740; ({ const Value t202972[] = {c2_90742, Value(240.0), Value(296.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t202971, NM(251), SITE(133761), t202972, uint32_t(4)); }); });
(void)({ const Value t202973[] = {P15_90740, ({ const Value t202974[] = {Value((-60.0)), Value(254.0), Value(60.0), Value(282.0), Value(4.0)}; call(G.bx_3923, undefined, t202974, uint32_t(5)); }), Value(254.0), Value(282.0), Value(2.0)}; call(G.one6_3966, undefined, t202973, uint32_t(5)); });
Value b_90743 = ({ const Value t202975[] = {Value((-146.0)), Value(14.0), Value(146.0), Value(100.0), Value(6.0)}; call(G.bx_3923, undefined, t202975, uint32_t(5)); });
(void)({ const Value t202976 = P15_90740; ({ const Value t202977[] = {b_90743, listed({Value(190.0), Value(110.0), Value(30.0)})}; invoke(t202976, NM(196), SITE(133762), t202977, uint32_t(2)); }); });
(void)({ const Value t202978 = P15_90740; ({ const Value t202979[] = {b_90743, Value(14.0), Value(100.0), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(1.0), TX(1477), Value(0.3)})})}; invoke(t202978, NM(251), SITE(133763), t202979, uint32_t(4)); }); });
}
}
for (Walk t202980(listed({Value(60.0)})); t202980.next();) { Value x_90744 = t202980.now();
{
(void)({ const Value t202981 = P15_90740; ({ const Value t202982[] = {({ const Value t202983[] = {Value((num(x_90744) - 7.0)), Value(296.0), add(x_90744, Value(7.0)), Value(302.0), Value(1.0)}; call(G.bx_3923, undefined, t202983, uint32_t(5)); }), TX(2555)}; invoke(t202981, NM(121), SITE(133764), t202982, uint32_t(2)); }); });
(void)({ const Value t202984 = P15_90740; ({ const Value t202985[] = {({ const Value t202986[] = {Value((num(x_90744) - 6.0)), Value(301.0), add(x_90744, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx_3923, undefined, t202986, uint32_t(5)); }), TX(1479)}; invoke(t202984, NM(121), SITE(133765), t202985, uint32_t(2)); }); });
(void)({ const Value t202987 = P15_90740; ({ const Value t202988[] = {({ const Value t202989[] = {Value((num(x_90744) - 6.0)), Value(301.0), add(x_90744, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx_3923, undefined, t202989, uint32_t(5)); }), Value(301.0), Value(318.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.25)})})}; invoke(t202987, NM(1856), SITE(133766), t202988, uint32_t(4)); }); });
}
}
if (!truthy(back5_90741)) {
(void)({ const Value t202990 = P15_90740; ({ const Value t202991[] = {({ const Value t202992[] = {Value((-122.0)), Value(106.0), Value(122.0), Value(250.0)}; call(G.bx_3923, undefined, t202992, uint32_t(4)); }), TX(1499)}; invoke(t202990, NM(196), SITE(133767), t202991, uint32_t(2)); }); });
}
return undefined;
}
// function 122613
Value w15352(const Call& c) { (void)c;     Value __91050 = c[0]; Value i_91051 = c[1]; 
return Value(double(i32(num(i_91051)) & i32(1.0)));
}
// nose 122765
Value w15361(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91067 = c[0]; 
(void)({ const Value t204954 = P15_91067; ({ const Value t204955[] = {({ const Value t204956[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx_3923, undefined, t204956, uint32_t(5)); }), TX(2607), Value(0.8)}; invoke(t204954, NM(196), SITE(134425), t204955, uint32_t(3)); }); });
(void)f4854(P15_91067, TX(202), Value(54.0), 74.0, 11.0, TX(2594), undefined);
(void)f4854(P15_91067, TX(1905), Value(54.0), 54.0, 4.6, TX(2555), undefined);
(void)({ const Value t204957 = P15_91067; ({ const Value t204958[] = {({ const Value t204959[] = {Value(46.0), Value(32.0), Value(90.0), Value(36.0), Value(8.0)}; call(G.pan2_3925, undefined, t204959, uint32_t(5)); }), Value(0.7), TX(2550), Value(0.7)}; invoke(t204957, NM(198), SITE(134426), t204958, uint32_t(4)); }); });
(void)({ const Value t204960 = P15_91067; ({ const Value t204961[] = {({ const Value t204962[] = {Value((-20.0)), Value(66.0), Value(20.0), Value(70.0), Value(2.0)}; call(G.bx_3923, undefined, t204962, uint32_t(5)); }), TX(2555)}; invoke(t204960, NM(196), SITE(134427), t204961, uint32_t(2)); }); });
(void)({ const Value t204963[] = {P15_91067, Value(29.0), Value(42.0), TX(2577), Value(73.0), Value(66.0)}; call(G.bump2_7079, undefined, t204963, uint32_t(6)); });
return undefined;
}
// moonrig 122928
Value w15375(const Call& c) { Globals& G = *now_; (void)c;     Value q2_91084 = c[0]; 
return f4869(({ Obj* t205072 = object(5); t205072->put(NM(158), Value(0.35)); t205072->put(NM(463), G.BOX5_3945); t205072->put(NM(109), TX(12)); copyInto(t205072, q2_91084); t205072->put(NM(1639), ({ Obj* t205073 = object(2); t205073->put(NM(1064), listed({TX(8061), TX(9232)})); copyInto(t205073, ({ const Value t205074 = get(q2_91084, NM(1639), SITE(134455)); truthy(t205074) ? t205074 : Value(object()); })); Value{t205073}; })); Value{t205072}; }));
}
// dash 129370
Value w15677(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92632 = c[0]; 
(void)({ const Value t217140 = P15_92632; ({ const Value t217141[] = {TX(11551), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t217140, NM(196), SITE(138657), t217141, uint32_t(2)); }); });
(void)({ const Value t217142 = P15_92632; ({ const Value t217143[] = {TX(11552), Value((-27.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(94.0), Value(98.0), Value(104.0)}), Value(0.7)})})}; invoke(t217142, NM(251), SITE(138658), t217143, uint32_t(4)); }); });
Value H6_92633 = TX(11553);
(void)({ const Value t217144 = P15_92632; ({ const Value t217145[] = {H6_92633, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t217144, NM(196), SITE(138659), t217145, uint32_t(2)); }); });
(void)({ const Value t217146 = P15_92632; ({ const Value t217147[] = {H6_92633, Value((-30.0)), Value((-13.4)), listed({listed({Value(0.0), TX(1477), Value(0.2)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(112.0), Value(118.0)}), Value(0.75)})})}; invoke(t217146, NM(251), SITE(138660), t217147, uint32_t(4)); }); });
(void)({ const Value t217148 = P15_92632; ({ const Value t217149[] = {H6_92633, Value(0.4), TX(1477), Value(0.7)}; invoke(t217148, NM(198), SITE(138661), t217149, uint32_t(4)); }); });
(void)({ const Value t217150 = P15_92632; ({ const Value t217151[] = {TX(11554), TX(1477)}; invoke(t217150, NM(196), SITE(138662), t217151, uint32_t(2)); }); });
(void)({ const Value t217152 = P15_92632; ({ const Value t217153[] = {TX(11555), Value(0.5), listed({Value(92.0), Value(96.0), Value(101.0)}), Value(0.7)}; invoke(t217152, NM(198), SITE(138663), t217153, uint32_t(4)); }); });
(void)({ const Value t217154 = P15_92632; ({ const Value t217155[] = {({ const Value t217156[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_4130, undefined, t217156, uint32_t(3)); }), TX(45)}; invoke(t217154, NM(196), SITE(138664), t217155, uint32_t(2)); }); });
(void)({ const Value t217157 = P15_92632; ({ const Value t217158[] = {({ const Value t217159[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_4130, undefined, t217159, uint32_t(3)); }), Value(0.4), TX(1477), Value(0.8)}; invoke(t217157, NM(198), SITE(138665), t217158, uint32_t(4)); }); });
for (Walk t217160(listed({listed({Value(24.4), Value((-26.4)), Value(1.7)}), listed({Value(24.6), Value((-32.0)), Value(2.5)}), listed({Value((-24.4)), Value((-25.6)), Value(1.8)}), listed({Value((-24.6)), Value((-31.6)), Value(2.5)})})); t217160.next();) { const Value t217161 = listOf(t217160.now()); Value x_92634 = element(t217161, 0.0); Value y_92635 = element(t217161, 1.0); Value r_92636 = element(t217161, 2.0);
{
(void)({ const Value t217162 = P15_92632; ({ const Value t217163[] = {({ const Value t217164[] = {x_92634, y_92635, r_92636}; call(G.ell_4130, undefined, t217164, uint32_t(3)); }), TX(1477)}; invoke(t217162, NM(196), SITE(138666), t217163, uint32_t(2)); }); });
(void)({ const Value t217165 = P15_92632; ({ const Value t217166[] = {({ const Value t217167[] = {x_92634, y_92635, r_92636}; call(G.ell_4130, undefined, t217167, uint32_t(3)); }), Value(0.35), TX(2577), Value(0.8)}; invoke(t217165, NM(198), SITE(138667), t217166, uint32_t(4)); }); });
(void)({ const Value t217168 = P15_92632; ({ const Value t217169[] = {glue({TX(1694), x_92634, TX(1), y_92635, TX(2552), Value((num(r_92636) - 0.5))}), Value(0.4), TX(2594), Value(0.7)}; invoke(t217168, NM(198), SITE(138668), t217169, uint32_t(4)); }); });
}
}
for (Walk t217170(listed({Value((-19.4)), Value((-21.4))})); t217170.next();) { Value y_92637 = t217170.now();
(void)({ const Value t217171 = P15_92632; ({ const Value t217172[] = {({ const Value t217173[] = {Value((-24.0)), y_92637, Value(4.0), Value(1.3), Value(0.3)}; call(G.box7_4131, undefined, t217173, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t217171, NM(196), SITE(138669), t217172, uint32_t(3)); }); });
}
(void)({ const Value t217174[] = {P15_92632, Value((-38.6)), Value((-29.0)), Value(10.0), Value(9.0), Value(5.0)}; call(G.slats2_4157, undefined, t217174, uint32_t(6)); });
(void)({ const Value t217175 = P15_92632; ({ const Value t217176[] = {TX(11556), listed({Value(26.0), Value(27.0), Value(30.0)})}; invoke(t217175, NM(196), SITE(138670), t217176, uint32_t(2)); }); });
(void)({ const Value t217177 = P15_92632; ({ const Value t217178[] = {TX(11557), Value(0.5), listed({Value(84.0), Value(88.0), Value(93.0)}), Value(0.5)}; invoke(t217177, NM(198), SITE(138671), t217178, uint32_t(4)); }); });
(void)({ const Value t217179[] = {P15_92632, Value(40.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_4157, undefined, t217179, uint32_t(6)); });
(void)({ const Value t217180[] = {P15_92632, Value(54.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_4157, undefined, t217180, uint32_t(6)); });
(void)({ const Value t217181 = P15_92632; ({ const Value t217182[] = {({ const Value t217183[] = {Value(47.0), Value((-36.4)), Value(27.0), Value(7.4), Value(0.5)}; call(G.box7_4131, undefined, t217183, uint32_t(5)); }), TX(1477)}; invoke(t217181, NM(196), SITE(138672), t217182, uint32_t(2)); }); });
(void)({ const Value t217184 = P15_92632; ({ const Value t217185[] = {TX(11558), Value(0.5), listed({Value(70.0), Value(110.0), Value(190.0)}), Value(0.8)}; invoke(t217184, NM(198), SITE(138673), t217185, uint32_t(4)); }); });
(void)({ const Value t217186 = P15_92632; ({ const Value t217187[] = {TX(11559), Value(0.5), listed({Value(180.0), Value(50.0), Value(44.0)}), Value(0.8)}; invoke(t217186, NM(198), SITE(138674), t217187, uint32_t(4)); }); });
for (Walk t217188(listed({Value(37.0), Value(41.0), Value(45.0), Value(49.0), Value(53.0), Value(57.0)})); t217188.next();) { Value x_92638 = t217188.now();
(void)({ const Value t217189 = P15_92632; ({ const Value t217190[] = {({ const Value t217191[] = {x_92638, Value((-38.0)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box7_4131, undefined, t217191, uint32_t(5)); }), TX(2555)}; invoke(t217189, NM(196), SITE(138675), t217190, uint32_t(2)); }); });
}
(void)({ const Value t217192 = P15_92632; ({ const Value t217193[] = {({ const Value t217194[] = {Value(47.0), Value((-45.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box7_4131, undefined, t217194, uint32_t(5)); }), TX(1477)}; invoke(t217192, NM(196), SITE(138676), t217193, uint32_t(2)); }); });
(void)({ const Value t217195 = P15_92632; ({ const Value t217196[] = {({ const Value t217197[] = {Value(46.0), Value((-43.8)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box7_4131, undefined, t217197, uint32_t(5)); }), listed({Value(160.0), Value(104.0), Value(48.0)}), Value(0.8)}; invoke(t217195, NM(196), SITE(138677), t217196, uint32_t(3)); }); });
for (Walk t217198(listed({Value(36.0), Value(58.0)})); t217198.next();) { Value x_92639 = t217198.now();
(void)({ const Value t217199 = P15_92632; ({ const Value t217200[] = {({ const Value t217201[] = {x_92639, Value((-45.0)), Value(1.8)}; call(G.ell_4130, undefined, t217201, uint32_t(3)); }), TX(2555)}; invoke(t217199, NM(196), SITE(138678), t217200, uint32_t(2)); }); });
}
for (Walk t217202(listed({Value(36.0), Value(58.0)})); t217202.next();) { Value x_92640 = t217202.now();
(void)({ const Value t217203 = P15_92632; ({ const Value t217204[] = {({ const Value t217205[] = {x_92640, Value((-45.0)), Value(1.8)}; call(G.ell_4130, undefined, t217205, uint32_t(3)); }), Value(0.35), TX(2577), Value(0.8)}; invoke(t217203, NM(198), SITE(138679), t217204, uint32_t(4)); }); });
}
(void)({ const Value t217206 = P15_92632; ({ const Value t217207[] = {({ const Value t217208[] = {Value(47.0), Value((-53.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box7_4131, undefined, t217208, uint32_t(5)); }), TX(1477)}; invoke(t217206, NM(196), SITE(138680), t217207, uint32_t(2)); }); });
(void)({ const Value t217209 = P15_92632; ({ const Value t217210[] = {TX(11560), Value(0.6), TX(2577), Value(0.8)}; invoke(t217209, NM(198), SITE(138681), t217210, uint32_t(4)); }); });
(void)({ const Value t217211 = P15_92632; ({ const Value t217212[] = {TX(11561), Value(0.5), TX(1477), Value(0.6)}; invoke(t217211, NM(198), SITE(138682), t217212, uint32_t(4)); }); });
(void)({ const Value t217213[] = {P15_92632, Value(51.0), Value(18.4), Value(28.0), Value(7.6)}; call(G.mirror7_4136, undefined, t217213, uint32_t(5)); });
return undefined;
}
// bonnet 129538
Value w15685(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92689 = c[0]; 
Value T5_92690 = (truthy(get(get(P15_92689, NM(137), SITE(138780)), NM(1086), SITE(138781))) ? TX(2607) : TX(1499)); Value N8_92691 = TX(11615);
(void)({ const Value t217432 = P15_92689; ({ const Value t217433[] = {N8_92691}; invoke(t217432, NM(196), SITE(138782), t217433, uint32_t(1)); }); });
(void)({ const Value t217434 = P15_92689; ({ const Value t217435[] = {N8_92691, Value((-22.0)), Value((-10.8)), listed({listed({Value(0.0), TX(1470), Value(0.4)}), listed({Value(0.5), TX(1499), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.7)})})}; invoke(t217434, NM(251), SITE(138783), t217435, uint32_t(4)); }); });
(void)({ const Value t217436 = P15_92689; ({ const Value t217437[] = {TX(11616), T5_92690}; invoke(t217436, NM(196), SITE(138784), t217437, uint32_t(2)); }); });
(void)({ const Value t217438 = P15_92689; ({ const Value t217439[] = {TX(11617), T5_92690}; invoke(t217438, NM(196), SITE(138785), t217439, uint32_t(2)); }); });
(void)({ const Value t217440 = P15_92689; ({ const Value t217441[] = {TX(11618), Value(0.4), TX(2550), Value(0.6)}; invoke(t217440, NM(198), SITE(138786), t217441, uint32_t(4)); }); });
for (Walk t217442(listed({Value(34.6), Value((-86.6))})); t217442.next();) { Value x_92692 = t217442.now();
{
(void)({ const Value t217443 = P15_92689; ({ const Value t217444[] = {glue({TX(1694), Value((num(x_92692) - 0.7)), TX(11619), add(x_92692, Value(0.7)), TX(11619), add(x_92692, Value(0.5)), TX(11620), Value((num(x_92692) - 0.5)), TX(11621)})}; invoke(t217443, NM(196), SITE(138787), t217444, uint32_t(1)); }); });
(void)({ const Value t217445 = P15_92689; ({ const Value t217446[] = {({ const Value t217447[] = {x_92692, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box7_4131, undefined, t217447, uint32_t(5)); })}; invoke(t217445, NM(196), SITE(138788), t217446, uint32_t(1)); }); });
(void)({ const Value t217448 = P15_92689; ({ const Value t217449[] = {({ const Value t217450[] = {x_92692, Value((-3.4)), Value(5.8), Value(3.0), Value(1.1)}; call(G.box7_4131, undefined, t217450, uint32_t(5)); }), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t217448, NM(196), SITE(138789), t217449, uint32_t(2)); }); });
(void)({ const Value t217451 = P15_92689; ({ const Value t217452[] = {({ const Value t217453[] = {x_92692, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box7_4131, undefined, t217453, uint32_t(5)); }), Value(0.3), TX(2550), Value(0.6)}; invoke(t217451, NM(198), SITE(138790), t217452, uint32_t(4)); }); });
}
}
(void)({ const Value t217454 = P15_92689; ({ const Value t217455[] = {TX(11622), Value(0.9), TX(1477), Value(1.0)}; invoke(t217454, NM(198), SITE(138791), t217455, uint32_t(4)); }); });
return undefined;
}
// draw 130620
Value w15743(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92992 = c[0]; 
Value c2_92993 = listed({Value(44.0), Value(47.0), Value(50.0)});
(void)f15744(TX(11972), P15_92992, c2_92993);
(void)f15744(TX(11973), P15_92992, c2_92993);
(void)({ const Value t219360 = P15_92992; ({ const Value t219361[] = {TX(11974), Value(1.8), c2_92993, Value(1.0)}; invoke(t219360, NM(1855), SITE(139512), t219361, uint32_t(4)); }); });
(void)({ const Value t219362[] = {P15_92992, Value(18.2), Value(3.0), listed({Value(28.0), Value(30.0), Value(32.0)}), listed({Value(108.0), Value(112.0), Value(115.0)})}; call(G.rim3_4173, undefined, t219362, uint32_t(5)); });
(void)({ const Value t219363 = P15_92992; ({ const Value t219364[] = {({ const Value t219365[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_4163, undefined, t219365, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t219363, NM(196), SITE(139513), t219364, uint32_t(2)); }); });
(void)({ const Value t219366 = P15_92992; ({ const Value t219367[] = {({ const Value t219368[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_4163, undefined, t219368, uint32_t(3)); }), Value((-6.6)), Value(6.6), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)}), Value(0.35)})})}; invoke(t219366, NM(251), SITE(139514), t219367, uint32_t(4)); }); });
(void)({ const Value t219369 = P15_92992; ({ const Value t219370[] = {({ const Value t219371[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_4163, undefined, t219371, uint32_t(3)); }), Value(0.35), TX(1477), Value(0.8)}; invoke(t219369, NM(198), SITE(139515), t219370, uint32_t(4)); }); });
{ double i_92996 = 0.0;
for (; (i_92996 < 6.0); (i_92996 = (i_92996 + 1.0))) {
{
double q2_92997 = (((30.0 + (i_92996 * 60.0)) * M_PI) / 180.0);
(void)({ const Value t219373 = P15_92992; ({ const Value t219374[] = {({ const Value t219375[] = {Value((std::cos(q2_92997) * 5.0)), Value((std::sin(q2_92997) * 5.0)), Value(0.65)}; call(G.el_4163, undefined, t219375, uint32_t(3)); }), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t219373, NM(196), SITE(139516), t219374, uint32_t(2)); }); });
}
} }
(void)({ const Value t219376 = P15_92992; ({ const Value t219377[] = {({ const Value t219378[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_4163, undefined, t219378, uint32_t(3)); }), TX(1477)}; invoke(t219376, NM(196), SITE(139517), t219377, uint32_t(2)); }); });
(void)({ const Value t219379 = P15_92992; ({ const Value t219380[] = {({ const Value t219381[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_4163, undefined, t219381, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t219379, NM(198), SITE(139518), t219380, uint32_t(4)); }); });
return undefined;
}
// bonnet 134271
Value w15872(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93910 = c[0]; 
Value d_93911 = ({ const Value t225954[] = {TX(13253)}; call(G.shut_4079, undefined, t225954, uint32_t(1)); });
(void)({ const Value t225955 = P15_93910; ({ const Value t225956[] = {d_93911}; invoke(t225955, NM(196), SITE(141966), t225956, uint32_t(1)); }); });
(void)({ const Value t225957 = P15_93910; ({ const Value t225958[] = {d_93911, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.55), TX(1409), Value(0.06)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t225957, NM(251), SITE(141967), t225958, uint32_t(4)); }); });
(void)({ const Value t225959 = P15_93910; ({ const Value t225960[] = {({ const Value t225961[] = {TX(13254)}; call(G.run4_4080, undefined, t225961, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.5)}; invoke(t225959, NM(198), SITE(141968), t225960, uint32_t(4)); }); });
(void)({ const Value t225962 = P15_93910; ({ const Value t225963[] = {({ const Value t225964[] = {TX(13255)}; call(G.run4_4080, undefined, t225964, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.5)}; invoke(t225962, NM(198), SITE(141969), t225963, uint32_t(4)); }); });
return undefined;
}
// rear 134371
Value w15887(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93951 = c[0]; 
Value T5_93952 = ({ const Value t226122[] = {P15_93951}; call(G.top2_4234, undefined, t226122, uint32_t(1)); });
(void)({ const Value t226123 = P15_93951; ({ const Value t226124[] = {({ const Value t226125[] = {TX(13269)}; call(G.half2_4077, undefined, t226125, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t226123, NM(196), SITE(142034), t226124, uint32_t(2)); }); });
(void)({ const Value t226126 = P15_93951; ({ const Value t226127[] = {Value(79.0), Value(36.0), Value(33.7)}; invoke(t226126, NM(568), SITE(142035), t226127, uint32_t(3)); }); });
for (Walk t226128(listed({Value(1.0), Value((-1.0))})); t226128.next();) { Value s2_93956 = t226128.now();
{
Value d_93957 = ({ const Value t226129[] = {glue({Value((num(s2_93956) * 15.0)), TX(13270), Value((num(s2_93956) * 20.0)), TX(13271), Value((num(s2_93956) * 58.0)), TX(9302), Value((num(s2_93956) * 60.0)), TX(13272)})}; call(G.shut_4079, undefined, t226129, uint32_t(1)); });
(void)({ const Value t226130 = P15_93951; ({ const Value t226131[] = {d_93957, Value(10.0), Value(41.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t226130, NM(251), SITE(142036), t226131, uint32_t(4)); }); });
}
}
(void)({ const Value t226132 = P15_93951; ({ const Value t226133[] = {TX(13273), Value(1.1), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.9)}; invoke(t226132, NM(1855), SITE(142037), t226133, uint32_t(4)); }); });
(void)({ const Value t226134 = P15_93951; ({ const Value t226135[] = {TX(13274), Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t226134, NM(1855), SITE(142038), t226135, uint32_t(4)); }); });
Value G17_93953 = ({ const Value t226136[] = {TX(13275)}; call(G.half2_4077, undefined, t226136, uint32_t(1)); });
(void)({ const Value t226137 = P15_93951; ({ const Value t226138[] = {G17_93953, listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t226137, NM(196), SITE(142039), t226138, uint32_t(2)); }); });
(void)({ const Value t226139 = P15_93951; ({ const Value t226140[] = {G17_93953, Value(16.0), Value(47.0), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(0.6), TX(1477), Value(0.12)}), listed({Value(1.0), TX(1628), Value(0.14)})})}; invoke(t226139, NM(251), SITE(142040), t226140, uint32_t(4)); }); });
(void)({ const Value t226141 = P15_93951; ({ const Value t226142[] = {G17_93953, Value(0.5), TX(1477), Value(0.8)}; invoke(t226141, NM(198), SITE(142041), t226142, uint32_t(4)); }); });
(void)({ const Value t226143 = P15_93951; ({ const Value t226144[] = {({ const Value t226145[] = {Value(0.0), Value(32.0), Value(5.4)}; call(G.ov2_4081, undefined, t226145, uint32_t(3)); }), listed({Value(50.0), Value(54.0), Value(57.0)})}; invoke(t226143, NM(196), SITE(142042), t226144, uint32_t(2)); }); });
(void)({ const Value t226146 = P15_93951; ({ const Value t226147[] = {({ const Value t226148[] = {Value(0.0), Value(32.0), Value(5.4)}; call(G.ov2_4081, undefined, t226148, uint32_t(3)); }), Value(0.5), listed({Value(118.0), Value(124.0), Value(129.0)}), Value(0.7)}; invoke(t226146, NM(198), SITE(142043), t226147, uint32_t(4)); }); });
(void)({ const Value t226149 = P15_93951; ({ const Value t226150[] = {TX(13276), Value(2.2), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t226149, NM(1855), SITE(142044), t226150, uint32_t(4)); }); });
(void)({ const Value t226151 = P15_93951; ({ const Value t226152[] = {TX(13277), Value(0.5), TX(1628), Value(0.3)}; invoke(t226151, NM(1855), SITE(142045), t226152, uint32_t(4)); }); });
(void)({ const Value t226153 = P15_93951; ({ const Value t226154[] = {TX(13278), Value(1.5), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t226153, NM(1855), SITE(142046), t226154, uint32_t(4)); }); });
(void)({ const Value t226155 = P15_93951; ({ const Value t226156[] = {({ const Value t226157[] = {Value((-8.6)), Value(47.0), Value(17.2), Value(7.6), Value(1.0)}; call(G.box6_4082, undefined, t226157, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t226155, NM(196), SITE(142047), t226156, uint32_t(2)); }); });
(void)({ const Value t226158 = P15_93951; ({ const Value t226159[] = {TX(13279), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t226158, NM(121), SITE(142048), t226159, uint32_t(2)); }); });
(void)({ const Value t226160 = P15_93951; ({ const Value t226161[] = {({ const Value t226162[] = {TX(13280)}; call(G.shut_4079, undefined, t226162, uint32_t(1)); }), TX(1499)}; invoke(t226160, NM(121), SITE(142049), t226161, uint32_t(2)); }); });
(void)({ const Value t226163 = P15_93951; ({ const Value t226164[] = {({ const Value t226165[] = {TX(13280)}; call(G.shut_4079, undefined, t226165, uint32_t(1)); }), Value(27.0), Value(60.0), listed({listed({Value(0.0), TX(1816), Value(0.6)}), listed({Value(0.6), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.05)})})}; invoke(t226163, NM(1856), SITE(142050), t226164, uint32_t(4)); }); });
(void)({ const Value t226166 = P15_93951; ({ const Value t226167[] = {({ const Value t226168[] = {TX(13281)}; call(G.run4_4080, undefined, t226168, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t226166, NM(1855), SITE(142051), t226167, uint32_t(4)); }); });
(void)({ const Value t226169 = P15_93951; ({ const Value t226170[] = {({ const Value t226171[] = {TX(13282)}; call(G.shut_4079, undefined, t226171, uint32_t(1)); }), TX(1499), Value(0.42)}; invoke(t226169, NM(121), SITE(142052), t226170, uint32_t(3)); }); });
Value D10_93954 = ({ const Value t226172[] = {TX(13283)}; call(G.half2_4077, undefined, t226172, uint32_t(1)); });
(void)({ const Value t226173 = P15_93951; ({ const Value t226174[] = {D10_93954, T5_93952}; invoke(t226173, NM(196), SITE(142053), t226174, uint32_t(2)); }); });
(void)({ const Value t226175 = P15_93951; ({ const Value t226176[] = {D10_93954, Value(62.0), Value(101.0), listed({listed({Value(0.0), TX(1477), Value(0.2)}), listed({Value(0.18), TX(1477), Value(0.08)}), listed({Value(0.5), TX(1477), Value(0.03)}), listed({Value(1.0), TX(1628), Value(0.32)})})}; invoke(t226175, NM(251), SITE(142054), t226176, uint32_t(4)); }); });
(void)({ const Value t226177 = P15_93951; ({ const Value t226178[] = {D10_93954, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(1477), Value(0.34)}), listed({Value(0.16), TX(1477), Value(0.04)}), listed({Value(0.3), TX(1477), Value(0.14)}), listed({Value(0.42), TX(1628), Value(0.04)}), listed({Value(0.5), TX(1628), Value(0.1)}), listed({Value(0.58), TX(1628), Value(0.04)}), listed({Value(0.7), TX(1477), Value(0.14)}), listed({Value(0.84), TX(1477), Value(0.04)}), listed({Value(1.0), TX(1477), Value(0.34)})})}; invoke(t226177, NM(1854), SITE(142055), t226178, uint32_t(4)); }); });
(void)({ const Value t226179 = P15_93951; ({ const Value t226180[] = {({ const Value t226181[] = {TX(13284)}; call(G.run4_4080, undefined, t226181, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.45)}; invoke(t226179, NM(198), SITE(142056), t226180, uint32_t(4)); }); });
(void)({ const Value t226182 = P15_93951; ({ const Value t226183[] = {({ const Value t226184[] = {TX(13285)}; call(G.run4_4080, undefined, t226184, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.45)}; invoke(t226182, NM(198), SITE(142057), t226183, uint32_t(4)); }); });
(void)({ const Value t226185 = P15_93951; ({ const Value t226186[] = {({ const Value t226187[] = {TX(13286)}; call(G.shut_4079, undefined, t226187, uint32_t(1)); }), TX(1477), Value(0.5)}; invoke(t226185, NM(121), SITE(142058), t226186, uint32_t(3)); }); });
Value L3_93955 = ({ const Value t226188[] = {TX(13287)}; call(G.half2_4077, undefined, t226188, uint32_t(1)); });
(void)({ const Value t226189 = P15_93951; ({ const Value t226190[] = {L3_93955, T5_93952}; invoke(t226189, NM(196), SITE(142059), t226190, uint32_t(2)); }); });
(void)({ const Value t226191 = P15_93951; ({ const Value t226192[] = {L3_93955, Value(53.0), Value(62.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1477), Value(0.06)})})}; invoke(t226191, NM(251), SITE(142060), t226192, uint32_t(4)); }); });
(void)({ const Value t226193 = P15_93951; ({ const Value t226194[] = {({ const Value t226195[] = {TX(13288)}; call(G.half2_4077, undefined, t226195, uint32_t(1)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t226193, NM(196), SITE(142061), t226194, uint32_t(2)); }); });
(void)({ const Value t226196 = P15_93951; ({ const Value t226197[] = {({ const Value t226198[] = {TX(13288)}; call(G.half2_4077, undefined, t226198, uint32_t(1)); }), Value(61.4), Value(65.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.6), TX(1628), Value(0.1)}), listed({Value(1.0), TX(1628), Value(0.5)})})}; invoke(t226196, NM(251), SITE(142062), t226197, uint32_t(4)); }); });
{ double x_93958 = 5.0;
for (; (x_93958 < 86.0); (void)(x_93958 = (x_93958 + 10.0))) {
(void)({ const Value t226200 = P15_93951; ({ const Value t226201[] = {({ const Value t226202[] = {Value(x_93958), Value(63.0), Value(0.5)}; call(G.ov2_4081, undefined, t226202, uint32_t(3)); }), TX(1477), Value(0.7)}; invoke(t226200, NM(121), SITE(142063), t226201, uint32_t(3)); }); });
} }
(void)({ const Value t226203 = P15_93951; ({ const Value t226204[] = {({ const Value t226205[] = {TX(13288)}; call(G.half2_4077, undefined, t226205, uint32_t(1)); }), Value(0.3), TX(2550), Value(0.6)}; invoke(t226203, NM(198), SITE(142064), t226204, uint32_t(4)); }); });
(void)({ const Value t226206 = P15_93951; ({ const Value t226207[] = {({ const Value t226208[] = {Value(66.0), Value(54.0), Value(16.6), Value(6.2), Value(0.7)}; call(G.box6_4082, undefined, t226208, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t226206, NM(121), SITE(142065), t226207, uint32_t(2)); }); });
(void)({ const Value t226209 = P15_93951; ({ const Value t226210[] = {TX(1905), ({ const Value t226211[] = {Value(66.7), Value(54.6), Value(7.4), Value(5.0), Value(0.5)}; call(G.box6_4082, undefined, t226211, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t226209, NM(272), SITE(142066), t226210, uint32_t(3)); }); });
(void)({ const Value t226212 = P15_93951; ({ const Value t226213[] = {TX(46), ({ const Value t226214[] = {Value(74.6), Value(54.6), Value(7.4), Value(5.0), Value(0.5)}; call(G.box6_4082, undefined, t226214, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(30.0)})}; invoke(t226212, NM(272), SITE(142067), t226213, uint32_t(3)); }); });
(void)({ const Value t226215 = P15_93951; ({ const Value t226216[] = {({ const Value t226217[] = {Value(66.7), Value(54.6), Value(15.3), Value(5.0), Value(0.5)}; call(G.box6_4082, undefined, t226217, uint32_t(5)); }), Value(0.3), TX(1477), Value(0.6)}; invoke(t226215, NM(1855), SITE(142068), t226216, uint32_t(4)); }); });
(void)({ const Value t226218 = P15_93951; ({ const Value t226219[] = {({ const Value t226220[] = {Value(0.0), Value(50.6), Value(3.0)}; call(G.ov2_4081, undefined, t226220, uint32_t(3)); }), TX(1477)}; invoke(t226218, NM(196), SITE(142069), t226219, uint32_t(2)); }); });
(void)({ const Value t226221 = P15_93951; ({ const Value t226222[] = {TX(1645), ({ const Value t226223[] = {Value(0.0), Value(50.6), Value(2.4)}; call(G.ov2_4081, undefined, t226223, uint32_t(3)); }), listed({Value(150.0), Value(20.0), Value(24.0)})}; invoke(t226221, NM(272), SITE(142070), t226222, uint32_t(3)); }); });
if (!truthy(get(get(P15_93951, NM(137), SITE(142071)), NM(1006), SITE(142072)))) {
{
(void)({ const Value t226224 = P15_93951; ({ const Value t226225[] = {TX(13289), T5_93952}; invoke(t226224, NM(121), SITE(142073), t226225, uint32_t(2)); }); });
(void)({ const Value t226226 = P15_93951; ({ const Value t226227[] = {TX(13289), Value(60.0), Value(97.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t226226, NM(1856), SITE(142074), t226227, uint32_t(4)); }); });
(void)({ const Value t226228 = P15_93951; ({ const Value t226229[] = {TX(13290), TX(1499)}; invoke(t226228, NM(121), SITE(142075), t226229, uint32_t(2)); }); });
(void)({ const Value t226230 = P15_93951; ({ const Value t226231[] = {TX(13291), Value(2.4), TX(1477)}; invoke(t226230, NM(1855), SITE(142076), t226231, uint32_t(3)); }); });
(void)({ const Value t226232 = P15_93951; ({ const Value t226233[] = {TX(13292), Value(1.1), TX(1477)}; invoke(t226232, NM(1855), SITE(142077), t226233, uint32_t(3)); }); });
Value W9_93959 = TX(13293);
(void)({ const Value t226234 = P15_93951; ({ const Value t226235[] = {W9_93959, TX(1499)}; invoke(t226234, NM(196), SITE(142078), t226235, uint32_t(2)); }); });
(void)({ const Value t226236 = P15_93951; ({ const Value t226237[] = {W9_93959, Value(84.0), Value(97.0), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(0.6), TX(1470), Value(0.5)}), listed({Value(0.86), TX(1470), Value(0.1)}), listed({Value(0.94), TX(1409), Value(0.4)}), listed({Value(1.0), TX(1409), Value(0.7)})})}; invoke(t226236, NM(251), SITE(142079), t226237, uint32_t(4)); }); });
(void)({ const Value t226238 = P15_93951; ({ const Value t226239[] = {W9_93959, Value(0.4), TX(2550), Value(0.7)}; invoke(t226238, NM(198), SITE(142080), t226239, uint32_t(4)); }); });
}
}
return undefined;
}
// row7 135014
Value f15914(Value n3_94167, double w_94168, Value col_94169, double a2_94170, double e_94171, double y02_94153, double y12_94154, Value P15_94148, Value L3_94157, Value pts3_94149) { Globals& G = *now_; 
{ double i_94172 = 1.0;
for (; less(Value(i_94172), n3_94167, 2); (i_94172 = (i_94172 + 1.0))) {
{
double y_94173 = ((y02_94153 + (((y12_94154 - y02_94153) * (i_94172 - 0.5)) / num(n3_94167))) + e_94171); Value c2_94174 = f15913(y_94173, pts3_94149);
if (truthy(({ const Value t227343 = c2_94174; !truthy(t227343) ? t227343 : Value((({ Value t227342 = element(c2_94174, 1.0); (num(t227342) - num(element(c2_94174, 0.0))); }) > (w_94168 * 2.0))); }))) {
(void)({ const Value t227344 = P15_94148; const Value t227345 = element(t227344, L3_94157); ({ const Value t227346[] = {glue({TX(1694), ({ const Value t227347[] = {add(element(c2_94174, 0.0), Value((w_94168 / 2.0)))}; call(G.N5_4247, undefined, t227347, uint32_t(1)); }), TX(1), ({ const Value t227348[] = {Value(y_94173)}; call(G.N5_4247, undefined, t227348, uint32_t(1)); }), TX(2547), ({ const Value t227349[] = {Value((num(element(c2_94174, 1.0)) - (w_94168 / 2.0)))}; call(G.N5_4247, undefined, t227349, uint32_t(1)); }), TX(1), ({ const Value t227350[] = {Value(y_94173)}; call(G.N5_4247, undefined, t227350, uint32_t(1)); })}), Value(w_94168), col_94169, Value(a2_94170)}; call(t227345, t227344, t227346, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// draw 135273
Value w15949(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94365 = c[0]; Value L3_94366 = c[1]; Value X_94367 = c[2]; 
const Value t227758 = listOf(({ const Value t227757[] = {P15_94365, L3_94366, X_94367, made(SHAPE(2139), {Value(0.86), Value(0.66), Value(12.0), Value(22.0), Value(7.0)})}; call(G.gap2_4251, undefined, t227757, uint32_t(4)); })); Value x_94368 = element(t227758, 0.0); Value y_94369 = element(t227758, 1.0);
(void)({ const Value t227759[] = {P15_94365, ({ const Value t227760[] = {Value((num(x_94368) * 0.72)), Value(0.0), Value((num(x_94368) * 0.34)), Value((num(y_94369) - 5.0)), Value(6.0)}; call(G.between4_4262, undefined, t227760, uint32_t(5)); }), Value(0.0), y_94369, Value(0.12)}; call(G.raise_4254, undefined, t227759, uint32_t(5)); });
(void)({ const Value t227761[] = {P15_94365, ({ const Value t227762[] = {Value((num(x_94368) * 0.72)), Value(0.0), Value((num(x_94368) * 0.34)), Value((num(y_94369) - 5.0)), Value(6.0)}; call(G.two7_4260, undefined, t227762, uint32_t(5)); }), Value(0.44), Value(1.6)}; call(G.fold_4253, undefined, t227761, uint32_t(4)); });
return undefined;
}
// COLOUR 135569
Value w15984(const Call& c) { Globals& G = *now_; (void)c;     Value i_94543 = c[0]; Value v_94544 = c[1]; 
Value p_94545 = ({ const Value t228150 = ({ const Value t228149[] = {i_94543, v_94544}; call(G.paintOf2_1447, undefined, t228149, uint32_t(2)); }); truthy(t228150) ? t228150 : Value(object()); });
return listed({({ const Value t228151[] = {(truthy(({ const Value t228152 = regex(TX(13490), ""); ({ const Value t228153[] = {({ const Value t228154 = get(p_94545, NM(154), SITE(142594)); truthy(t228154) ? t228154 : TX(2); })}; invoke(t228152, NM(225), SITE(142595), t228153, uint32_t(1)); }); })) ? get(p_94545, NM(154), SITE(142593)) : TX(13489))}; call(G.hex7_4267, undefined, t228151, uint32_t(1)); }), (truthy(get(p_94545, NM(13), SITE(142599))) ? ({ const Value t228155[] = {get(p_94545, NM(13), SITE(142596))}; call(G.hex7_4267, undefined, t228155, uint32_t(1)); }) : (truthy(get(p_94545, NM(517), SITE(142598))) ? ({ const Value t228156[] = {get(p_94545, NM(517), SITE(142597))}; call(G.hex7_4267, undefined, t228156, uint32_t(1)); }) : null))});
}
// function 135634
Value w16005(const Call& c) { (void)c;   const Value m3_94606 = c.fn->held_()[0];  Value r_94608 = c[0]; 
return ({ const Value t228291 = r_94608; ({ const Value t228292[] = {Value(function(w16006, "", 2, {m3_94606}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t228291, NM(459), SITE(142667), t228292, uint32_t(2)); }); });
}
// function 135669
Value w16018(const Call& c) { Globals& G = *now_; (void)c;   const Value e_94658 = c.fn->held_()[0];  Value i_94663 = c[0]; 
return ({ const Value t228351[] = {get(e_94658, NM(236), SITE(142713)), element(get(e_94658, NM(198), SITE(142714)), i_94663), get(e_94658, NM(581), SITE(142715))}; call(G.add9_4270, undefined, t228351, uint32_t(3)); });
}
// throws 136547
Value w16127(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye4_95049 = c[0]; Value far7_95050 = c[1]; 
const Value t229331 = self; needObject(t229331); Value gl_95051 = get(t229331, NM(327), SITE(143652)); Value S37_95052 = ({ const Value t229333 = self; Value t229332 = get(t229333, NM(77), SITE(143653)); if (!truthy(t229332)) { t229332 = ({ const Value t229334[] = {Value(54.0)}; construct(global(NM(528), SITE(143655)), t229334, uint32_t(1)); }); set(t229333, NM(77), t229332, SITE(143654)); } t229332; });
if (truthy(get(self, NM(951), SITE(143656)))) {
for (Walk t229335(get(self, NM(951), SITE(143657))); t229335.next();) { Value q2_95053 = t229335.now();
{
if ((!truthy(get(q2_95053, NM(147), SITE(143658))) || less(get(q2_95053, NM(352), SITE(143659)), far7_95050, 1))) {
continue;
}
double W9_95054 = ({ Value t229336 = get(get(q2_95053, NM(147), SITE(143660)), NM(4), SITE(143661)); (num(t229336) / num(get(q2_95053, NM(1324), SITE(143662)))); });
double j_95055 = 0.0;
for (Walk t229337(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t229337.next();) { const Value t229338 = listOf(t229337.now()); Value u_95056 = element(t229338, 0.0); Value v_95057 = element(t229338, 1.0);
{
(void)({ double t229342 = ({ const double t229340 = j_95055; j_95055 = (t229340 + 1.0); t229340; }); ({ const double t229341 = ({ Value t229339 = get(q2_95053, NM(7), SITE(143663)); (num(t229339) - num(element(eye4_95049, 0.0))); }); put(S37_95052, Value(t229342), Value(t229341)); t229341; }); });
(void)({ double t229346 = ({ const double t229344 = j_95055; j_95055 = (t229344 + 1.0); t229344; }); ({ const double t229345 = ({ Value t229343 = get(q2_95053, NM(8), SITE(143664)); (num(t229343) - num(element(eye4_95049, 1.0))); }); put(S37_95052, Value(t229346), Value(t229345)); t229345; }); });
(void)({ double t229350 = ({ const double t229348 = j_95055; j_95055 = (t229348 + 1.0); t229348; }); ({ const double t229349 = ({ Value t229347 = get(q2_95053, NM(4), SITE(143665)); (num(t229347) - num(element(eye4_95049, 2.0))); }); put(S37_95052, Value(t229350), Value(t229349)); t229349; }); });
(void)({ const Value t229352 = u_95056; put(S37_95052, Value(({ const double t229351 = j_95055; j_95055 = (t229351 + 1.0); t229351; })), t229352); t229352; });
(void)({ double t229355 = ({ const double t229353 = j_95055; j_95055 = (t229353 + 1.0); t229353; }); ({ const double t229354 = (truthy(v_95057) ? (1.0 - (num(get(q2_95053, NM(3339), SITE(143666))) / W9_95054)) : 0.0); put(S37_95052, Value(t229355), Value(t229354)); t229354; }); });
(void)({ double t229358 = ({ const double t229356 = j_95055; j_95055 = (t229356 + 1.0); t229356; }); ({ const double t229357 = ((num(u_95056) - 0.5) * W9_95054); put(S37_95052, Value(t229358), Value(t229357)); t229357; }); });
(void)({ double t229361 = ({ const double t229359 = j_95055; j_95055 = (t229359 + 1.0); t229359; }); ({ const double t229360 = (truthy(v_95057) ? 0.0 : (W9_95054 - num(get(q2_95053, NM(3339), SITE(143667))))); put(S37_95052, Value(t229361), Value(t229360)); t229360; }); });
(void)({ const double t229363 = 0.0; put(S37_95052, Value(({ const double t229362 = j_95055; j_95055 = (t229362 + 1.0); t229362; })), Value(t229363)); t229363; });
(void)({ const double t229365 = 0.0; put(S37_95052, Value(({ const double t229364 = j_95055; j_95055 = (t229364 + 1.0); t229364; })), Value(t229365)); t229365; });
}
}
(void)({ const Value t229366 = gl_95051; ({ const Value t229367[] = {TX(351), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t229366, NM(194), SITE(143668), t229367, uint32_t(2)); }); });
(void)({ const Value t229368 = gl_95051; ({ const Value t229369[] = {get(q2_95053, NM(147), SITE(143669))}; invoke(t229368, NM(946), SITE(143670), t229369, uint32_t(1)); }); });
(void)({ const Value t229370 = gl_95051; ({ const Value t229371[] = {TX(1408), S37_95052, Value(54.0)}; invoke(t229370, NM(818), SITE(143671), t229371, uint32_t(3)); }); });
}
}
}
return undefined;
}
// far 136794
Value w16159(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_95240 = c[0]; Value wide4_95241 = c[1]; Value O2_95242 = c[2]; 
Value gl_95243 = get(self, NM(327), SITE(143920)); Value N8_95244 = get(get(get(self, NM(1411), SITE(143921)), NM(1721), SITE(143922)), NM(212), SITE(143923));
(void)({ const Value t229659 = gl_95243; ({ const Value t229660[] = {TX(8616), made(SHAPE(455), {Value(0.0)})}; invoke(t229659, NM(625), SITE(143924), t229660, uint32_t(2)); }); });
Box* was_95245 = box(null);

for (Walk t229661(({ const Value t229663 = ({ Arr* t229662 = array(1); spread(t229662, wide4_95241); Value{t229662}; }); ({ const Value t229664[] = {Value(function(w16161, "", 2, {}, 2))}; invoke(t229663, NM(67), SITE(143925), t229664, uint32_t(1)); }); })); t229661.next();) { Value q2_95251 = t229661.now();
{ Value n3_95252 = lengthOf(get(q2_95251, NM(456), SITE(143926)), SITE(143927));
for (; truthy(({ const double t229666 = num(n3_95252); n3_95252 = Value((t229666 - 1.0)); t229666; })); ) {
{
Value i_95253 = ({ Value t229667 = get(q2_95251, NM(456), SITE(143928)); element(t229667, n3_95252); });
if ((!truthy(({ Value t229669; t229669 = ({ const Value t229670 = i_95253; if (t229670.none()) goto L229668; get(t229670, NM(250), SITE(143929)); }); L229668: t229669; })) || !equal(get(get(i_95253, NM(250), SITE(143930)), NM(56), SITE(143931)), TX(8616)))) {
continue;
}
Value f3_95254 = ({ const Value t229671 = N8_95244; ({ const Value t229672[] = {Value(std::floor(({ Value t229673 = get(i_95253, NM(108), SITE(143932)); (num(t229673) / G.CHUNK_3668); })))}; invoke(t229671, NM(191), SITE(143933), t229672, uint32_t(1)); }); });
if (truthy(({ Value t229675; t229675 = ({ const Value t229677 = ({ const Value t229676 = f3_95254; if (t229676.none()) goto L229674; get(t229676, NM(456), SITE(143934)); }); ({ const Value t229678[] = {Value(function(w16162, "", 1, {}, 2))}; invoke(t229677, NM(55), SITE(143935), t229678, uint32_t(1)); }); }); L229674: t229675; }))) {
continue;
}
(void)f16160(q2_95251, i_95253, was_95245, gl_95243, O2_95242);
}
} }
}
for (Walk t229679(near13_95240); t229679.next();) { Value q2_95256 = t229679.now();
for (Walk t229680(get(q2_95256, NM(456), SITE(143936))); t229680.next();) { Value i_95257 = t229680.now();
if (truthy(({ const Value t229685 = ({ const Value t229684 = ({ Value t229682; t229682 = ({ const Value t229683 = i_95257; if (t229683.none()) goto L229681; get(t229683, NM(250), SITE(143937)); }); L229681: t229682; }); !truthy(t229684) ? t229684 : get(i_95257, NM(147), SITE(143938)); }); !truthy(t229685) ? t229685 : Value(equal(get(get(i_95257, NM(250), SITE(143939)), NM(56), SITE(143940)), TX(8616))); }))) {
(void)f16160(q2_95256, i_95257, was_95245, gl_95243, O2_95242);
}
}
}
(void)({ const Value t229686 = self; invoke(t229686, NM(1609), SITE(143941), nullptr, uint32_t(0)); });
return undefined;
}
// n3 138101
double f16235(double q2_95807, Value time_95786) { 
return ({ double t231217 = (std::sin((num(time_95786) * q2_95807)) * 0.6); (t231217 + (std::sin((((num(time_95786) * q2_95807) * 1.73) + 1.1)) * 0.4)); });
}
// bare6 138476
Value f16278(double X_96104, Value shut3_96096) { 
return ({ const Value t231935 = shut3_96096; ({ const Value t231936[] = {Value(function(w16279, "", 1, {Value(X_96104)}, 2))}; invoke(t231935, NM(55), SITE(145847), t231936, uint32_t(1)); }); });
}
// function 138867
Value w16297(const Call& c) { Globals& G = *now_; (void)c;     Value o_96191 = c[0]; 
return ({ const Value t232110[] = {o_96191, Value(0.52)}; call(G.put5_4430, undefined, t232110, uint32_t(2)); });
}
// now4 139298
Value f16341(Value i_96440, Value gl_96329, Value lit7_96368) { 
return ({ const Value t233142 = gl_96329; ({ const Value t233143[] = {TX(3047), (truthy(({ const Value t233149 = get(i_96440, NM(219), SITE(146924)); !truthy(t233149) ? t233149 : Value(less(element(get(i_96440, NM(219), SITE(146925)), 0.0), Value(0.0), 3)); })) ? ({ const Value t233147 = listed({Value(({ Value t233144 = element(lit7_96368, 0.0); (num(t233144) / Jmax(0.04, num(element(get(i_96440, NM(219), SITE(146920)), 0.0)))); })), Value(({ Value t233145 = element(lit7_96368, 1.0); (num(t233145) / Jmax(0.04, num(element(get(i_96440, NM(219), SITE(146921)), 1.0)))); })), Value(({ Value t233146 = element(lit7_96368, 2.0); (num(t233146) / Jmax(0.04, num(element(get(i_96440, NM(219), SITE(146922)), 2.0)))); }))}); ({ const Value t233148[] = {Value(function(w16342, "", 1, {}, 2))}; invoke(t233147, NM(16), SITE(146923), t233148, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t233142, NM(194), SITE(146926), t233143, uint32_t(2)); }); });
}
// function 139370
Value w16355(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st4_96325 = c.fn->held_()[0];   
return f4502(self, st4_96325);
}
// function 139777
Value w16393(const Call& c) { (void)c;     Value a2_96743 = c[0]; Value b_96744 = c[1]; 
return Value(({ Value t233882 = get(get(element(b_96744, 1.0), NM(137), SITE(147580)), NM(3447), SITE(147581)); (num(t233882) - num(get(get(element(a2_96743, 1.0), NM(137), SITE(147582)), NM(3447), SITE(147583)))); }));
}
// door 140473
Value w16472(const Call& c) { Globals& G = *now_; (void)c;     Value D10_97141 = c[0]; 
Value L3_97142 = TX(13635);
(void)({ const Value t234913 = D10_97141; ({ const Value t234914[] = {L3_97142, listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t234913, NM(196), SITE(148124), t234914, uint32_t(2)); }); });
(void)({ const Value t234915 = D10_97141; ({ const Value t234916[] = {L3_97142, listed({listed({Value(0.0), TX(1477), Value(0.72)}), listed({Value(0.6), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1477), Value(0.05)})})}; invoke(t234915, NM(251), SITE(148125), t234916, uint32_t(2)); }); });
(void)({ const Value t234917 = D10_97141; ({ const Value t234918[] = {TX(13636), Value(0.5), TX(1477), Value(0.8)}; invoke(t234917, NM(198), SITE(148126), t234918, uint32_t(4)); }); });
(void)({ const Value t234919 = D10_97141; ({ const Value t234920[] = {TX(13637), Value(0.45), TX(1477), Value(0.7)}; invoke(t234919, NM(198), SITE(148127), t234920, uint32_t(4)); }); });
Value I2_97143 = TX(13638);
(void)({ const Value t234921 = D10_97141; ({ const Value t234922[] = {I2_97143, listed({Value(74.0), Value(78.0), Value(84.0)})}; invoke(t234921, NM(196), SITE(148128), t234922, uint32_t(2)); }); });
(void)({ const Value t234923 = D10_97141; ({ const Value t234924[] = {I2_97143, listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(1.0), TX(1477), Value(0.06)})})}; invoke(t234923, NM(251), SITE(148129), t234924, uint32_t(2)); }); });
(void)({ const Value t234925 = D10_97141; ({ const Value t234926[] = {I2_97143, Value(0.4), TX(1477), Value(0.7)}; invoke(t234925, NM(47), SITE(148130), t234926, uint32_t(4)); }); });
(void)({ const Value t234927[] = {D10_97141, Value(5.0), Value(8.6), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.opener_4458, undefined, t234927, uint32_t(4)); });
(void)({ const Value t234928 = D10_97141; ({ const Value t234929[] = {({ const Value t234930 = D10_97141; ({ const Value t234931[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t234930, NM(15), SITE(148131), t234931, uint32_t(3)); }); }), TX(1477)}; invoke(t234928, NM(196), SITE(148132), t234929, uint32_t(2)); }); });
(void)({ const Value t234932 = D10_97141; ({ const Value t234933[] = {({ const Value t234934 = D10_97141; ({ const Value t234935[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t234934, NM(15), SITE(148133), t234935, uint32_t(3)); }); }), Value(0.3), TX(2577), Value(0.8)}; invoke(t234932, NM(47), SITE(148134), t234933, uint32_t(4)); }); });
(void)({ const Value t234936 = D10_97141; ({ const Value t234937[] = {TX(13639), listed({Value(30.0), Value(33.0), Value(38.0)}), Value(1.0), Value(5.0)}; invoke(t234936, NM(196), SITE(148135), t234937, uint32_t(4)); }); });
(void)({ const Value t234938 = D10_97141; ({ const Value t234939[] = {TX(13640), Value(0.6), listed({Value(104.0), Value(112.0), Value(124.0)}), Value(0.6), Value(5.0)}; invoke(t234938, NM(198), SITE(148136), t234939, uint32_t(5)); }); });
(void)({ const Value t234940[] = {D10_97141, Value(8.0), Value(34.0), Value(6.6), listed({Value(48.0), Value(48.0), Value(46.0)})}; call(G.speaker2_4457, undefined, t234940, uint32_t(5)); });
return undefined;
}
// shrug 142721
Value w16652(const Call& c) { Globals& G = *now_; (void)c;     Value o_97855 = c[0]; Value u_97856 = c[1]; 
double s2_97857 = ({ Value t237428 = ({ const Value t237426[] = {Value((num(u_97856) * 4.0))}; call(G.ease9_4531, undefined, t237426, uint32_t(1)); }); (num(t237428) * (1.0 - num(({ const Value t237427[] = {Value(((num(u_97856) * 4.0) - 4.4))}; call(G.ease9_4531, undefined, t237427, uint32_t(1)); })))); });
(void)({ const Value t237429[] = {o_97855, Value(G.STAND2_4551), Value((-2.0)), Value((6.0 - (10.0 * s2_97857))), TX(2153), TX(2153)}; call(G.pose2_4567, undefined, t237429, uint32_t(6)); });
{ double h4_97858 = 9.0;
for (; (h4_97858 < 13.0); (void)(h4_97858 = (h4_97858 + 2.0))) {
{
(void)({ double t237433 = h4_97858; ({ const Value t237432 = ({ const Value t237431[] = {element(o_97855, h4_97858), element(get(G.SPOTS_4565, NM(951), SITE(149761)), 0.0), Value(s2_97857)}; call(G.mix13_4530, undefined, t237431, uint32_t(3)); }); put(o_97855, Value(t237433), t237432); t237432; }); });
(void)({ double t237436 = (h4_97858 + 1.0); ({ const Value t237435 = ({ const Value t237434[] = {element(o_97855, (h4_97858 + 1.0)), Value((num(element(get(G.SPOTS_4565, NM(951), SITE(149762)), 1.0)) - 0.06)), Value(s2_97857)}; call(G.mix13_4530, undefined, t237434, uint32_t(3)); }); put(o_97855, Value(t237436), t237435); t237435; }); });
}
} }
(void)({ const double t237437 = (1.0 + s2_97857); put(o_97855, Value(13.0), Value(t237437)); t237437; });
return undefined;
}
// function 143374
Value w16698(const Call& c) { (void)c;   const double up6_98023 = num(c.fn->held_()[0]);  Value v_98026 = c[0]; 
return Value(double(i32(Jmin(255.0, (num(v_98026) * up6_98023))) | i32(0.0)));
}
// T5 144818
Value f16785(Value p_98741, double d_98742, Value P15_98731, Value k_98726, Value hx7_98736, double C1_98734, double S110_98735, double hy2_98737) { 
double X_98743 = (({ Value t240336 = element(p_98741, 0.0); (num(t240336) - num(element(element(P15_98731, 0.0), 0.0))); }) * num(k_98726)); double Y_98744 = ((-({ double t240337 = (num(element(p_98741, 1.0)) - d_98742); (t240337 - num(element(element(P15_98731, 0.0), 1.0))); })) * num(k_98726));
return listed({Value((num(add(hx7_98736, Value((X_98743 * C1_98734)))) - (Y_98744 * S110_98735))), Value(((hy2_98737 + (X_98743 * S110_98735)) + (Y_98744 * C1_98734)))});
}
// clamp20 145243
Value w16817(const Call& c) { (void)c;     Value x_98932 = c[0]; Value t240870 = c[1]; if (t240870.undef()) t240870 = Value(0.0); Value a2_98933 = t240870; Value t240871 = c[2]; if (t240871.undef()) t240871 = Value(1.0); Value b_98934 = t240871; 
return (less(x_98932, a2_98933, 0) ? a2_98933 : (less(x_98932, b_98934, 1) ? b_98934 : x_98932));
}
// stop 145606
Value w16841(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_99146 = get(self, NM(527), SITE(153140));
return Value((num(({ Value t241457 = get(f3_99146, NM(561), SITE(153141)); add(t241457, ({ const Value t241456 = ({ Value t241454; t241454 = ({ const Value t241455 = get(self, NM(1109), SITE(153142)); if (t241455.none()) goto L241453; get(t241455, NM(251), SITE(153143)); }); L241453: t241454; }); truthy(t241456) ? t241456 : Value(0.0); })); })) - 0.1));
}
// up 146030
Value w16876(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_99397 = c[0]; Value box10_99398 = c[1]; 
Value cv_99399 = get(get(self, NM(1411), SITE(153552)), NM(661), SITE(153553)); Value key7_99400 = glue({get(box10_99398, NM(7), SITE(153554)), TX(1), get(box10_99398, NM(8), SITE(153555)), TX(1), get(box10_99398, NM(4), SITE(153556)), TX(1), get(box10_99398, NM(197), SITE(153557)), TX(1), global(NM(9), SITE(153558)), TX(1), global(NM(10), SITE(153559)), TX(1), get(get(self, NM(1411), SITE(153560)), NM(12), SITE(153561))});
if (!equal(get(cv_99399, NM(3583), SITE(153562)), el2_99397)) {
{
(void)({ const Value t241943 = el2_99397; ({ const Value t241944[] = {cv_99399}; invoke(t241943, NM(1339), SITE(153563), t241944, uint32_t(1)); }); });
(void)({ const Value t241945 = cv_99399; set(self, NM(2342), t241945, SITE(153564)); t241945; });
(void)({ const Value t241946 = TX(2); set(self, NM(2958), t241946, SITE(153565)); t241946; });
}
}
if (truthy(({ const bool t241951 = equal(key7_99400, get(self, NM(2958), SITE(153566))); !t241951 ? Value(t241951) : Value(Jmod(({ const Value t241947 = self; const Value t241949 = get(t241947, NM(3584), SITE(153567)); const double t241950 = (num(t241949) + 1.0); set(t241947, NM(3584), Value(t241950), SITE(153568)); t241950; }), 15.0)); }))) {
return undefined;
}
(void)({ const Value t241952 = key7_99400; set(self, NM(2958), t241952, SITE(153569)); t241952; });
(void)({ const double t241953 = 0.0; set(self, NM(3584), Value(t241953), SITE(153570)); t241953; });
Value S37_99401 = get(cv_99399, NM(22), SITE(153571)); Value set8_99402 = Value(function(w16877, "set8", 2, {S37_99401, self}, 2)); Value c2_99403 = ({ const Value t241954[] = {el2_99397}; call(global(NM(2472), SITE(153572)), undefined, t241954, uint32_t(1)); }); bool stay_99404 = equal(get(c2_99403, NM(3585), SITE(153573)), TX(13892)); Value r_99405 = ({ const bool t241956 = stay_99404; !t241956 ? Value(t241956) : ({ const Value t241955 = el2_99397; invoke(t241955, NM(11), SITE(153574), nullptr, uint32_t(0)); }); });
if (!equal(({ Value t241958; t241958 = ({ const Value t241959 = get(self, NM(3093), SITE(153575)); if (t241959.none()) goto L241957; get(t241959, NM(661), SITE(153576)); }); L241957: t241958; }), cv_99399)) {
(void)({ const Value t241960 = made(SHAPE(2279), {cv_99399}); set(self, NM(3093), t241960, SITE(153577)); t241960; });
}
(void)({ Value t241962 = get(cv_99399, NM(2418), SITE(153579)); ({ const Value t241961 = get(el2_99397, NM(49), SITE(153578)); set(t241962, NM(126), t241961, SITE(153580)); t241961; }); });
if ((equal(get(c2_99403, NM(3585), SITE(153581)), TX(13893)) && !equal(get(get(el2_99397, NM(22), SITE(153582)), NM(3586), SITE(153583)), TX(10)))) {
{
(void)({ const Value t241963 = TX(10); set(get(el2_99397, NM(22), SITE(153584)), NM(3586), t241963, SITE(153585)); t241963; });
(void)({ const Value t241964 = el2_99397; set(self, NM(499), t241964, SITE(153586)); t241964; });
}
}
(void)({ const Value t241965[] = {TX(13894), (stay_99404 ? TX(13892) : TX(13895))}; call(set8_99402, undefined, t241965, uint32_t(2)); });
(void)({ const Value t241966[] = {TX(13896), get(c2_99403, NM(3586), SITE(153587))}; call(set8_99402, undefined, t241966, uint32_t(2)); });
(void)({ const Value t241967[] = {TX(13897), TX(226)}; call(set8_99402, undefined, t241967, uint32_t(2)); });
(void)({ const Value t241968[] = {TX(12), add(({ Value t241969 = (stay_99404 ? get(r_99405, NM(12), SITE(153588)) : get(el2_99397, NM(3587), SITE(153589))); add(t241969, get(box10_99398, NM(7), SITE(153590))); }), TX(8))}; call(set8_99402, undefined, t241968, uint32_t(2)); });
(void)({ const Value t241970[] = {TX(5159), add(({ Value t241971 = (stay_99404 ? get(r_99405, NM(13), SITE(153591)) : get(el2_99397, NM(3588), SITE(153592))); add(t241971, get(box10_99398, NM(8), SITE(153593))); }), TX(8))}; call(set8_99402, undefined, t241970, uint32_t(2)); });
(void)({ const Value t241972[] = {TX(5085), add(get(box10_99398, NM(4), SITE(153594)), TX(8))}; call(set8_99402, undefined, t241972, uint32_t(2)); });
(void)({ const Value t241973[] = {TX(5086), add(get(box10_99398, NM(197), SITE(153595)), TX(8))}; call(set8_99402, undefined, t241973, uint32_t(2)); });
(void)({ const Value t241974[] = {TX(13898), (truthy(get(get(self, NM(1411), SITE(153596)), NM(12), SITE(153597))) ? TX(13899) : TX(226))}; call(set8_99402, undefined, t241974, uint32_t(2)); });
return undefined;
}
// function 146186
Value w16902(const Call& c) { (void)c;   const Value h4_99506 = c.fn->held_()[0];  Value n3_99508 = c[0]; 
return ({ const Value t242317[] = {({ const Value t242318 = h4_99506; ({ const Value t242319[] = {n3_99508, add(n3_99508, Value(2.0))}; invoke(t242318, NM(226), SITE(153983), t242319, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(153982)), undefined, t242317, uint32_t(2)); });
}
// flat11 146447
Value w16930(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[27];  const Value x_99604 = c.fn->held_()[0]; const Value dt_99603 = c.fn->held_()[1]; const Value mo_99630 = c.fn->held_()[2]; const double k_99635 = num(c.fn->held_()[3]); const double high4_99622 = num(c.fn->held_()[4]); const Value w_99605 = c.fn->held_()[5]; const Value h4_99606 = c.fn->held_()[6]; const Value lane3_99639 = c.fn->held_()[7]; const Value ve_99641 = c.fn->held_()[8]; const Value t_99601 = c.fn->held_()[9]; const Value top3_99621 = c.fn->held_()[10]; const double eye4_99636 = num(c.fn->held_()[11]); const bool on13_99628 = truthy(c.fn->held_()[12]); const Value cam_99629 = c.fn->held_()[13]; const double k0_99626 = num(c.fn->held_()[14]); const Value FIN_99607 = c.fn->held_()[15]; const Value X_99637 = c.fn->held_()[16]; const Value end_99608 = c.fn->held_()[17]; const Value sky2_99625 = c.fn->held_()[18]; const Value wide4_99611 = c.fn->held_()[19]; const Value f3_99610 = c.fn->held_()[20]; const double H6_99623 = num(c.fn->held_()[21]); const Value rival_99602 = c.fn->held_()[22]; const Value pos_99609 = c.fn->held_()[23]; const Value sc_99627 = c.fn->held_()[24]; const bool help_99640 = truthy(c.fn->held_()[25]); const Value a2_99631 = c.fn->held_()[26];   
if (less(get(self, NM(2277), SITE(154608)), Value(0.01), 1)) {
{
(void)({ const Value t242910 = x_99604; invoke(t242910, NM(31), SITE(154609), nullptr, uint32_t(0)); });
(void)({ const Value t242911 = x_99604; ({ const Value t242912[] = {Value((({ double t242914 = std::sin((num(({ const Value t242913 = G.TICK_208; invoke(t242913, NM(966), SITE(154610), nullptr, uint32_t(0)); })) * 0.09)); (t242914 * num(get(self, NM(2277), SITE(154611)))); }) * 7.0)), Value((({ double t242916 = std::cos((num(({ const Value t242915 = G.TICK_208; invoke(t242915, NM(966), SITE(154612), nullptr, uint32_t(0)); })) * 0.13)); (t242916 * num(get(self, NM(2277), SITE(154613)))); }) * 5.0))}; invoke(t242911, NM(195), SITE(154614), t242912, uint32_t(2)); }); });
(void)({ const Value t242917 = self; const Value t242919 = get(t242917, NM(2277), SITE(154615)); const double t242920 = (num(t242919) * (1.0 - (num(dt_99603) * 3.0))); set(t242917, NM(2277), Value(t242920), SITE(154616)); t242920; });
}
} else {
{
(void)({ const Value t242921 = x_99604; invoke(t242921, NM(31), SITE(154617), nullptr, uint32_t(0)); });
if (truthy(get(mo_99630, NM(126), SITE(154618)))) {
(void)({ const Value t242922 = x_99604; ({ const Value t242923[] = {get(mo_99630, NM(252), SITE(154619)), get(mo_99630, NM(253), SITE(154620))}; invoke(t242922, NM(195), SITE(154621), t242923, uint32_t(2)); }); });
}
}
}
Value smear_99664 = ({ const Value t242924 = mo_99630; ({ const Value t242925[] = {Value(k_99635)}; invoke(t242924, NM(387), SITE(154622), t242925, uint32_t(1)); }); }); double thin2_99665 = (1.0 / (1.0 + (num(smear_99664) / 9.0)));
(void)({ const Value t242926 = x_99604; invoke(t242926, NM(174), SITE(154623), nullptr, uint32_t(0)); });
(void)({ const Value t242927 = x_99604; ({ const Value t242928[] = {Value(0.0), Value(high4_99622), w_99605, Value((num(h4_99606) - high4_99622))}; invoke(t242927, NM(229), SITE(154624), t242928, uint32_t(4)); }); });
(void)({ const Value t242929 = x_99604; invoke(t242929, NM(305), SITE(154625), nullptr, uint32_t(0)); });
double foot8_99666 = (num(element(lane3_99639, 0.0)) - (0.85 * k_99635));
if (truthy(ve_99641)) {
{
(void)({ const Value t242931 = ({ const Value t242930 = get(t_99601, NM(1428), SITE(154626)); !t242930.none() ? t242930 : Value((num(get(t_99601, NM(1891), SITE(154627))) / 3.6)); }); set(ve_99641, NM(182), t242931, SITE(154628)); t242931; });
Value b_99671 = made(SHAPE(1976), {Value(0.0), Value(high4_99622), w_99605, Value((num(h4_99606) - high4_99622))}); double ms_99672 = Jmin(1.0, ((0.5 * (foot8_99666 - num(top3_99621))) / (1.92 * k_99635)));
(void)({ const Value t242932 = ve_99641; ({ const Value t242933[] = {x_99604, b_99671, made(SHAPE(2304), {element(lane3_99639, 1.0), Value((foot8_99666 - (0.25 * k_99635))), Value(k_99635), Value(eye4_99636), (on13_99628 ? get(cam_99629, NM(53), SITE(154629)) : Value(0.36)), Value(k0_99626)})}; invoke(t242932, NM(562), SITE(154630), t242933, uint32_t(3)); }); });
(void)({ const Value t242934 = ve_99641; ({ const Value t242935[] = {Value(foot8_99666), FIN_99607, Value((k_99635 * ms_99672))}; invoke(t242934, NM(1751), SITE(154631), t242935, uint32_t(3)); }); });
(void)({ const Value t242936 = ve_99641; ({ const Value t242937[] = {Value(foot8_99666), h4_99606}; invoke(t242936, NM(439), SITE(154632), t242937, uint32_t(2)); }); });
(void)({ const Value t242938 = ve_99641; ({ const Value t242939[] = {FIN_99607, Value(k_99635)}; invoke(t242938, NM(1040), SITE(154633), t242939, uint32_t(2)); }); });
(void)({ const Value t242940 = ve_99641; ({ const Value t242941[] = {listed({listed({element(lane3_99639, 0.0), Value(5.0)}), listed({element(lane3_99639, 1.0), Value(6.0)})}), Value(k_99635)}; invoke(t242940, NM(1877), SITE(154634), t242941, uint32_t(2)); }); });
(void)({ const Value t242942 = ve_99641; ({ const Value t242943[] = {x_99604, Value(0.0), Value(k_99635), Value(foot8_99666)}; invoke(t242942, NM(1519), SITE(154635), t242943, uint32_t(4)); }); });
}
}
double m0_99667 = (std::floor((eye4_99636 / 5.0)) * 5.0);
if (truthy(get(mo_99630, NM(126), SITE(154636)))) {
{
(void)({ const Value t242944 = mo_99630; ({ const Value t242945[] = {x_99604, X_99637, Value(eye4_99636), Value(k_99635), w_99605, add(element(lane3_99639, 0.0), Value(9.0)), Value((num(element(lane3_99639, 1.0)) - 9.0)), (truthy(ve_99641) ? get(ve_99641, NM(982), SITE(154637)) : TX(13909)), Value(7.0)}; invoke(t242944, NM(381), SITE(154638), t242945, uint32_t(9)); }); });
(void)({ const Value t242946 = mo_99630; ({ const Value t242947[] = {x_99604, X_99637, Value(eye4_99636), Value(k_99635), w_99605, add(element(lane3_99639, 1.0), Value(9.0)), add(h4_99606, Value(4.0)), (truthy(ve_99641) ? get(ve_99641, NM(982), SITE(154639)) : TX(13909)), Value(3.0)}; invoke(t242946, NM(381), SITE(154640), t242947, uint32_t(9)); }); });
}
}
Value plain11_99668 = ({ const Value t242952 = ({ Value t242949; t242949 = ({ const Value t242951 = get(({ const Value t242950 = ve_99641; if (t242950.none()) goto L242948; get(t242950, NM(1016), SITE(154641)); }), NM(1797), SITE(154642)); if (t242951.none()) goto L242948; get(t242951, NM(579), SITE(154643)); }); L242948: t242949; }); !truthy(t242952) ? t242952 : get(get(ve_99641, NM(1016), SITE(154644)), NM(1797), SITE(154645)); });
(void)({ const Value t242953 = lane3_99639; ({ const Value t242954[] = {Value(function(w16931, "", 2, {ve_99641, x_99604, plain11_99668, X_99637, w_99605, end_99608, Value(k_99635), Value(m0_99667), Value(eye4_99636), Value(thin2_99665), smear_99664, FIN_99607}, 2))}; invoke(t242953, NM(21), SITE(154646), t242954, uint32_t(1)); }); });

(void)({ Value t242955 = get(G.C_30, NM(265), SITE(154647)); f16932(Value(0.0), t242955, TX(13910), listed({Value(2.0), Value(3.0)}), X_99637, w_99605, x_99604, sky2_99625, ve_99641, foot8_99666, wide4_99611, h4_99606, lane3_99639, f3_99610, t_99601, eye4_99636, k_99635); });
(void)({ Value t242956 = get(G.C_30, NM(37), SITE(154648)); f16932(FIN_99607, t242956, TX(13911), listed({Value(5.0), Value(4.0)}), X_99637, w_99605, x_99604, sky2_99625, ve_99641, foot8_99666, wide4_99611, h4_99606, lane3_99639, f3_99610, t_99601, eye4_99636, k_99635); });
(void)({ Value t242957 = add(FIN_99607, Value((num(get(get(self, NM(1459), SITE(154649)), NM(1924), SITE(154650))) * 0.6))); Value t242958 = get(G.C_30, NM(36), SITE(154651)); f16932(t242957, t242958, TX(13912), listed({Value(2.0), Value(5.0)}), X_99637, w_99605, x_99604, sky2_99625, ve_99641, foot8_99666, wide4_99611, h4_99606, lane3_99639, f3_99610, t_99601, eye4_99636, k_99635); });
if (({ double t242959 = f16929(end_99608, eye4_99636, k_99635); less(Value(t242959), add(w_99605, Value(40.0)), 0); })) {
{
double p_99683 = f16929(end_99608, eye4_99636, k_99635); Value low9_99684 = (on13_99628 ? add(element(lane3_99639, 0.0), Value(1.0)) : h4_99606); Value under14_99685 = ({ const Value t242960 = wide4_99611; !truthy(t242960) ? t242960 : Value(((p_99683 + 14.0) > (num(w_99605) - num(get(f3_99610, NM(3606), SITE(154652)))))); });
if (!truthy(ve_99641)) {
{
(void)({ const Value t242961 = get(G.C_30, NM(375), SITE(154653)); set(x_99604, NM(25), t242961, SITE(154654)); t242961; });
(void)({ const Value t242962 = x_99604; ({ const Value t242963[] = {Value(p_99683), Value((num(top3_99621) - 4.0)), w_99605, Value((H6_99623 + 8.0))}; invoke(t242962, NM(44), SITE(154655), t242963, uint32_t(4)); }); });
}
}
if (on13_99628) {
{
(void)({ const Value t242964 = TX(376); set(x_99604, NM(25), t242964, SITE(154656)); t242964; });
(void)({ const Value t242965 = x_99604; ({ const Value t242966[] = {Value(p_99683), element(lane3_99639, 1.0), w_99605, Value(1.0)}; invoke(t242965, NM(44), SITE(154657), t242966, uint32_t(4)); }); });
}
}
(void)({ const Value t242967 = get(G.C_30, NM(1126), SITE(154658)); set(x_99604, NM(173), t242967, SITE(154659)); t242967; });
(void)({ const double t242968 = 2.0; set(x_99604, NM(177), Value(t242968), SITE(154660)); t242968; });
if (truthy(under14_99685)) {
(void)({ const double t242969 = 0.25; set(x_99604, NM(45), Value(t242969), SITE(154661)); t242969; });
}
(void)({ const Value t242970 = x_99604; invoke(t242970, NM(174), SITE(154662), nullptr, uint32_t(0)); });
(void)({ const Value t242971 = x_99604; ({ const Value t242972[] = {Value(p_99683), sky2_99625}; invoke(t242971, NM(181), SITE(154663), t242972, uint32_t(2)); }); });
(void)({ const Value t242973 = x_99604; ({ const Value t242974[] = {Value(p_99683), low9_99684}; invoke(t242973, NM(180), SITE(154664), t242974, uint32_t(2)); }); });
{ Value y_99687 = sky2_99625;
for (; ({ Value t242976 = y_99687; less(t242976, Value((num(low9_99684) - 8.0)), 0); }); (void)(y_99687 = add(y_99687, Value(9.0)))) {
{
(void)({ const Value t242977 = x_99604; ({ const Value t242978[] = {Value(p_99683), add(y_99687, Value(9.0))}; invoke(t242977, NM(181), SITE(154665), t242978, uint32_t(2)); }); });
(void)({ const Value t242979 = x_99604; ({ const Value t242980[] = {Value((p_99683 + 9.0)), y_99687}; invoke(t242979, NM(180), SITE(154666), t242980, uint32_t(2)); }); });
}
} }
(void)({ const Value t242981 = x_99604; invoke(t242981, NM(178), SITE(154667), nullptr, uint32_t(0)); });
(void)({ const double t242982 = 1.0; set(x_99604, NM(45), Value(t242982), SITE(154668)); t242982; });
(void)({ const Value t242984 = ({ const Value t242983[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t242983, uint32_t(2)); }); set(x_99604, NM(24), t242984, SITE(154669)); t242984; });
(void)({ const Value t242985 = get(G.C_30, NM(1126), SITE(154670)); set(x_99604, NM(25), t242985, SITE(154671)); t242985; });
bool late3_99686 = ((p_99683 + 62.0) > (num(w_99605) - num(get(f3_99610, NM(152), SITE(154672)))));
if (late3_99686) {
(void)({ const Value t242986 = TX(9); set(x_99604, NM(28), t242986, SITE(154673)); t242986; });
}
if (truthy(under14_99685)) { (void)0.0;
 } else { if (truthy(ve_99641)) { (void)({ const Value t242987 = ve_99641; ({ const Value t242988[] = {x_99604, TX(13913), Value((late3_99686 ? (p_99683 - 6.0) : (p_99683 + 14.0))), add(sky2_99625, Value(12.0)), get(G.C_30, NM(1126), SITE(154674))}; invoke(t242987, NM(37), SITE(154675), t242988, uint32_t(5)); }); });
 } else { (void)({ const Value t242989 = x_99604; ({ const Value t242990[] = {TX(13913), Value((late3_99686 ? (p_99683 - 6.0) : (p_99683 + 14.0))), add(sky2_99625, Value(12.0))}; invoke(t242989, NM(29), SITE(154676), t242990, uint32_t(3)); }); });
 }
 }
(void)({ const Value t242991 = TX(12); set(x_99604, NM(28), t242991, SITE(154677)); t242991; });
}
}
if ((f16929(Value((-G.BACK4_4631)), eye4_99636, k_99635) > (-40.0))) {
{
double p_99688 = f16929(Value((-G.BACK4_4631)), eye4_99636, k_99635); Value low9_99689 = (on13_99628 ? element(lane3_99639, 1.0) : h4_99606);
if (!truthy(ve_99641)) {
{
(void)({ const Value t242992 = get(G.C_30, NM(375), SITE(154678)); set(x_99604, NM(25), t242992, SITE(154679)); t242992; });
(void)({ const Value t242993 = x_99604; ({ const Value t242994[] = {Value(0.0), Value((num(top3_99621) - 4.0)), Value(Jmax(0.0, p_99688)), Value((H6_99623 + 8.0))}; invoke(t242993, NM(44), SITE(154680), t242994, uint32_t(4)); }); });
}
}
(void)({ const Value t242995 = get(G.C_30, NM(1126), SITE(154681)); set(x_99604, NM(173), t242995, SITE(154682)); t242995; });
(void)({ const double t242996 = 2.0; set(x_99604, NM(177), Value(t242996), SITE(154683)); t242996; });
(void)({ const Value t242997 = x_99604; invoke(t242997, NM(174), SITE(154684), nullptr, uint32_t(0)); });
(void)({ const Value t242998 = x_99604; ({ const Value t242999[] = {Value(p_99688), sky2_99625}; invoke(t242998, NM(181), SITE(154685), t242999, uint32_t(2)); }); });
(void)({ const Value t243000 = x_99604; ({ const Value t243001[] = {Value(p_99688), low9_99689}; invoke(t243000, NM(180), SITE(154686), t243001, uint32_t(2)); }); });
{ Value y_99690 = sky2_99625;
for (; ({ Value t243003 = y_99690; less(t243003, Value((num(low9_99689) - 8.0)), 0); }); (void)(y_99690 = add(y_99690, Value(9.0)))) {
{
(void)({ const Value t243004 = x_99604; ({ const Value t243005[] = {Value(p_99688), y_99690}; invoke(t243004, NM(181), SITE(154687), t243005, uint32_t(2)); }); });
(void)({ const Value t243006 = x_99604; ({ const Value t243007[] = {Value((p_99688 - 9.0)), add(y_99690, Value(9.0))}; invoke(t243006, NM(180), SITE(154688), t243007, uint32_t(2)); }); });
}
} }
(void)({ const Value t243008 = x_99604; invoke(t243008, NM(178), SITE(154689), nullptr, uint32_t(0)); });
(void)({ const Value t243010 = ({ const Value t243009[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t243009, uint32_t(2)); }); set(x_99604, NM(24), t243010, SITE(154690)); t243010; });
(void)({ const Value t243011 = get(G.C_30, NM(1126), SITE(154691)); set(x_99604, NM(25), t243011, SITE(154692)); t243011; });
if (truthy(ve_99641)) { (void)({ const Value t243012 = ve_99641; ({ const Value t243013[] = {x_99604, TX(13914), Value((p_99688 + 6.0)), add(sky2_99625, Value(12.0)), get(G.C_30, NM(1126), SITE(154693))}; invoke(t243012, NM(37), SITE(154694), t243013, uint32_t(5)); }); });
 } else { (void)({ const Value t243014 = x_99604; ({ const Value t243015[] = {TX(13914), Value((p_99688 + 6.0)), add(sky2_99625, Value(12.0))}; invoke(t243014, NM(29), SITE(154695), t243015, uint32_t(3)); }); });
 }
}
}
if (truthy(rival_99602)) {
{
(void)({ Value t243032 = get(rival_99602, NM(56), SITE(154696)); double t243033 = f16929(get(rival_99602, NM(1806), SITE(154697)), eye4_99636, k_99635); Value t243034 = element(lane3_99639, 0.0); Value t243035 = get(rival_99602, NM(1806), SITE(154698)); f5035(x_99604, t243032, t243033, t243034, k_99635, t243035, made(SHAPE(2305), {Value(true), ({ const Value t243017 = rival_99602; Value t243016 = get(t243017, NM(3557), SITE(154699)); if (!truthy(t243016)) { t243016 = ({ const Value t243018[] = {get(rival_99602, NM(56), SITE(154701)), get(({ const Value t243020 = rival_99602; Value t243019 = get(t243020, NM(1049), SITE(154702)); if (!truthy(t243019)) { t243019 = ({ const Value t243021[] = {get(rival_99602, NM(56), SITE(154704)), ({ const Value t243022[] = {get(rival_99602, NM(64), SITE(154705))}; call(G.idOf_1453, undefined, t243022, uint32_t(1)); })}; call(G.other_1456, undefined, t243021, uint32_t(2)); }); set(t243020, NM(1049), t243019, SITE(154703)); } t243019; }), NM(154), SITE(154706))}; call(G.racer_1520, undefined, t243018, uint32_t(2)); }); set(t243017, NM(3557), t243016, SITE(154700)); } t243016; }), (truthy(ve_99641) ? ({ 0.0; undefined; }) : TX(13915)), ({ const Value t243024 = rival_99602; Value t243023 = get(t243024, NM(1049), SITE(154707)); if (!truthy(t243023)) { t243023 = ({ const Value t243025[] = {get(rival_99602, NM(56), SITE(154709)), ({ const Value t243026[] = {get(rival_99602, NM(64), SITE(154710))}; call(G.idOf_1453, undefined, t243026, uint32_t(1)); })}; call(G.other_1456, undefined, t243025, uint32_t(2)); }); set(t243024, NM(1049), t243023, SITE(154708)); } t243023; }), (truthy(get(mo_99630, NM(126), SITE(154717))) ? ({ const Value t243027 = mo_99630; ({ const Value t243028[] = {({ const Value t243029 = mo_99630; ({ const Value t243030[] = {get(rival_99602, NM(1806), SITE(154711)), dt_99603}; invoke(t243029, NM(500), SITE(154712), t243030, uint32_t(2)); }); }), get(element(get(({ Value t243031 = G.ART_1499; element(t243031, get(rival_99602, NM(56), SITE(154713))); }), NM(610), SITE(154714)), 0.0), NM(152), SITE(154715))}; invoke(t243027, NM(1485), SITE(154716), t243028, uint32_t(2)); }); }) : Value(0.0))})); });
(void)({ const Value t243037 = ({ const Value t243036[] = {Value(12.0)}; call(G.F_31, undefined, t243036, uint32_t(1)); }); set(x_99604, NM(24), t243037, SITE(154718)); t243037; });
(void)({ const Value t243038 = get(G.C_30, NM(265), SITE(154719)); set(x_99604, NM(25), t243038, SITE(154720)); t243038; });
double rx_99691 = f16929(get(rival_99602, NM(1806), SITE(154721)), eye4_99636, k_99635);
if ((((rx_99691 < 0.0) || less(Value(rx_99691), add(w_99605, Value(60.0)), 1)) && less(get(t_99601, NM(1807), SITE(154722)), Value(3.0), 0))) {
{
(void)({ const Value t243039 = ((rx_99691 < 0.0) ? TX(12) : TX(9)); set(x_99604, NM(28), t243039, SITE(154723)); t243039; });
if (truthy(ve_99641)) {
(void)({ const Value t243040 = ve_99641; ({ const Value t243041[] = {x_99604, glue({get(rival_99602, NM(64), SITE(154724)), TX(220), ({ const Value t243042 = Value(std::fabs((num(get(rival_99602, NM(1806), SITE(154725))) - num(pos_99609)))); ({ const Value t243043[] = {Value(0.0)}; invoke(t243042, NM(189), SITE(154726), t243043, uint32_t(1)); }); }), TX(13904), ((rx_99691 < 0.0) ? TX(4964) : TX(4900))}), Value(({ Value t243045 = ((rx_99691 < 0.0) ? get(f3_99610, NM(3605), SITE(154727)) : Value(({ double t243044 = (num(w_99605) - ((less(get(t_99601, NM(1807), SITE(154728)), Value(2.0), 2) && less(pos_99609, Value(40.0), 0)) ? (truthy(wide4_99611) ? 70.0 : 90.0) : 0.0)); (t243044 - num(get(f3_99610, NM(3606), SITE(154729)))); }))); (num(t243045) - num((truthy(get(mo_99630, NM(126), SITE(154731))) ? get(mo_99630, NM(252), SITE(154730)) : Value(0.0)))); })), Value(({ double t243046 = (num(element(lane3_99639, 0.0)) - 8.0); (t243046 - num((truthy(get(mo_99630, NM(126), SITE(154733))) ? get(mo_99630, NM(253), SITE(154732)) : Value(0.0)))); })), get(G.C_30, NM(37), SITE(154734))}; invoke(t243040, NM(37), SITE(154735), t243041, uint32_t(5)); }); });
} else {
(void)({ const Value t243047 = x_99604; ({ const Value t243048[] = {glue({get(rival_99602, NM(64), SITE(154736)), TX(220), ({ const Value t243049 = Value(std::fabs((num(get(rival_99602, NM(1806), SITE(154737))) - num(pos_99609)))); ({ const Value t243050[] = {Value(0.0)}; invoke(t243049, NM(189), SITE(154738), t243050, uint32_t(1)); }); }), TX(13904), ((rx_99691 < 0.0) ? TX(4964) : TX(4900))}), Value(({ Value t243052 = ((rx_99691 < 0.0) ? get(f3_99610, NM(3605), SITE(154739)) : Value(({ double t243051 = (num(w_99605) - ((less(get(t_99601, NM(1807), SITE(154740)), Value(2.0), 2) && less(pos_99609, Value(40.0), 0)) ? (truthy(wide4_99611) ? 70.0 : 90.0) : 0.0)); (t243051 - num(get(f3_99610, NM(3606), SITE(154741)))); }))); (num(t243052) - num((truthy(get(mo_99630, NM(126), SITE(154743))) ? get(mo_99630, NM(252), SITE(154742)) : Value(0.0)))); })), Value(({ double t243053 = (num(element(lane3_99639, 0.0)) - 8.0); (t243053 - num((truthy(get(mo_99630, NM(126), SITE(154745))) ? get(mo_99630, NM(253), SITE(154744)) : Value(0.0)))); }))}; invoke(t243047, NM(29), SITE(154746), t243048, uint32_t(3)); }); });
}
(void)({ const Value t243054 = TX(12); set(x_99604, NM(28), t243054, SITE(154747)); t243054; });
}
}
}
}
Value v_99670 = get(self, NM(337), SITE(154748));
(void)({ const double t243055 = eye4_99636; set(self, NM(832), Value(t243055), SITE(154749)); t243055; });
(void)({ const double t243056 = k_99635; set(v_99670, NM(158), Value(t243056), SITE(154750)); t243056; });
(void)({ const Value t243057 = element(lane3_99639, 1.0); set(v_99670, NM(8), t243057, SITE(154751)); t243057; });
(void)({ const Value t243058 = w_99605; set(v_99670, NM(4), t243058, SITE(154752)); t243058; });
(void)({ const Value t243059 = h4_99606; set(v_99670, NM(197), t243059, SITE(154753)); t243059; });
(void)({ const Value t243060 = sc_99627; ({ const Value t243061[] = {x_99604, v_99670}; invoke(t243060, NM(571), SITE(154754), t243061, uint32_t(2)); }); });
(void)({ const Value t243062 = sc_99627; ({ const Value t243063[] = {x_99604, v_99670, made(SHAPE(2306), {get(mo_99630, NM(1156), SITE(154755)), get(mo_99630, NM(476), SITE(154756))})}; invoke(t243062, NM(957), SITE(154757), t243063, uint32_t(3)); }); });
(void)({ const Value t243064 = sc_99627; ({ const Value t243065[] = {x_99604, v_99670}; invoke(t243064, NM(376), SITE(154758), t243065, uint32_t(2)); }); });
if (help_99640) {
{
(void)({ const Value t243066 = x_99604; invoke(t243066, NM(31), SITE(154759), nullptr, uint32_t(0)); });
(void)({ double t243068 = f16929(get(get(self, NM(1818), SITE(154760)), NM(77), SITE(154761)), eye4_99636, k_99635); Value t243069 = ({ Value t243067 = element(lane3_99639, 1.0); add(t243067, Value((truthy(wide4_99611) ? 15.0 : 9.0))); }); f4414(x_99604, t243068, t243069, (k_99635 * 1.1), get(self, NM(1818), SITE(154762)), undefined); });
(void)({ const Value t243070 = x_99604; invoke(t243070, NM(38), SITE(154763), nullptr, uint32_t(0)); });
}
}
if (truthy(ve_99641)) {
(void)({ const Value t243071 = ve_99641; ({ const Value t243072[] = {Value(({ double t243073 = f16929(pos_99609, eye4_99636, k_99635); (t243073 - ((num(lengthOf(a2_99631, SITE(154764))) / 2.0) * k_99635)); })), element(lane3_99639, 1.0), Value(k_99635), lengthOf(a2_99631, SITE(154765)), Value((less(get(get(ve_99641, NM(1016), SITE(154766)), NM(219), SITE(154767)), Value(0.5), 1) ? 1.0 : 0.0))}; invoke(t243071, NM(376), SITE(154768), t243072, uint32_t(5)); }); });
}
(void)({ const Value t243074 = x_99604; invoke(t243074, NM(38), SITE(154769), nullptr, uint32_t(0)); });
return Value(true);
}
// function 146477
Value w16931(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_99641 = c.fn->held_()[0]; const Value x_99604 = c.fn->held_()[1]; const Value plain11_99668 = c.fn->held_()[2]; const Value X_99637 = c.fn->held_()[3]; const Value w_99605 = c.fn->held_()[4]; const Value end_99608 = c.fn->held_()[5]; const double k_99635 = num(c.fn->held_()[6]); const double m0_99667 = num(c.fn->held_()[7]); const double eye4_99636 = num(c.fn->held_()[8]); const double thin2_99665 = num(c.fn->held_()[9]); const Value smear_99664 = c.fn->held_()[10]; const Value FIN_99607 = c.fn->held_()[11];  Value y_99673 = c[0]; Value l_99674 = c[1]; 
(void)({ const Value t243076 = (truthy(ve_99641) ? ({ const Value t243075[] = {get(get(ve_99641, NM(1016), SITE(154770)), NM(32), SITE(154771)), Value((truthy(l_99674) ? 0.45 : 0.7))}; call(G.css2_1815, undefined, t243075, uint32_t(2)); }) : (truthy(l_99674) ? TX(376) : TX(5141))); set(x_99604, NM(25), t243076, SITE(154772)); t243076; });
if (!truthy(plain11_99668)) {
(void)({ const Value t243077 = x_99604; ({ const Value t243078[] = {Value(Jmax(0.0, f16929(Value((-G.BACK4_4631)), eye4_99636, k_99635))), y_99673, Value(({ double t243079 = Jmin(num(w_99605), f16929(end_99608, eye4_99636, k_99635)); (t243079 - Jmax(0.0, f16929(Value((-G.BACK4_4631)), eye4_99636, k_99635))); })), Value(1.0)}; invoke(t243077, NM(44), SITE(154773), t243078, uint32_t(4)); }); });
}
if ((((f16929(Value((-7.0)), eye4_99636, k_99635) > 0.0) && !truthy(({ const Value t243086 = ({ Value t243081; t243081 = get(({ const Value t243082 = ve_99641; if (t243082.none()) goto L243080; get(t243082, NM(381), SITE(154774)); }), NM(1920), SITE(154775)); L243080: t243081; }); truthy(t243086) ? t243086 : Value(equal(({ Value t243084; t243084 = get(({ const Value t243085 = ve_99641; if (t243085.none()) goto L243083; get(t243085, NM(381), SITE(154776)); }), NM(1921), SITE(154777)); L243083: t243084; }), Value(0.0))); }))) && !less(({ Value t243088; t243088 = ({ const Value t243090 = ({ const Value t243089 = ve_99641; if (t243089.none()) goto L243087; get(t243089, NM(145), SITE(154778)); }); if (t243090.none()) goto L243087; get(t243090, NM(2970), SITE(154779)); }); L243087: t243088; }), Value(0.15), 1))) {
{
(void)({ const Value t243091 = TX(13916); set(x_99604, NM(25), t243091, SITE(154780)); t243091; });
(void)({ const Value t243092 = x_99604; ({ const Value t243093[] = {Value(f16929(Value((-13.0)), eye4_99636, k_99635)), add(y_99673, Value(1.0)), Value((6.0 * k_99635)), Value(3.0)}; invoke(t243092, NM(44), SITE(154781), t243093, uint32_t(4)); }); });
{ double q2_99675 = 0.0;
for (; (q2_99675 < 4.0); (q2_99675 = (q2_99675 + 1.0))) {
{
(void)({ const Value t243095 = TX(13917); set(x_99604, NM(25), t243095, SITE(154782)); t243095; });
(void)({ const Value t243096 = x_99604; ({ const Value t243097[] = {Value(f16929(Value(((-12.6) + (q2_99675 * 1.5))), eye4_99636, k_99635)), add(y_99673, Value(2.0)), Value(((0.4 + (0.25 * double(i32(q2_99675) & i32(1.0)))) * k_99635)), Value(1.0)}; invoke(t243096, NM(44), SITE(154783), t243097, uint32_t(4)); }); });
}
} }
}
}
{ double m3_99676 = m0_99667;
for (; ({ double t243099 = m3_99676; (t243099 < ((eye4_99636 + (num(w_99605) / k_99635)) + 5.0)); }); (void)(m3_99676 = (m3_99676 + 5.0))) {
if ((({ double t243100 = m3_99676; (t243100 >= (-G.BACK4_4631)); }) && less(Value(m3_99676), end_99608, 2))) {
{
bool big3_99677 = (Jmod(m3_99676, 20.0) == 0.0);
(void)({ const Value t243102 = (truthy(ve_99641) ? ({ const Value t243101[] = {get(get(ve_99641, NM(1016), SITE(154784)), NM(32), SITE(154785)), Value((big3_99677 ? 0.9 : 0.4))}; call(G.css2_1815, undefined, t243101, uint32_t(2)); }) : (big3_99677 ? TX(2665) : TX(376))); set(x_99604, NM(25), t243102, SITE(154786)); t243102; });
(void)({ const double t243103 = thin2_99665; set(x_99604, NM(45), Value(t243103), SITE(154787)); t243103; });
if (!truthy(plain11_99668)) {
(void)({ const Value t243104 = x_99604; ({ const Value t243105[] = {Value(({ double t243106 = f16929(Value(m3_99676), eye4_99636, k_99635); (t243106 - (num(smear_99664) / 2.0)); })), add(y_99673, Value(1.0)), add(Value(1.0), smear_99664), Value((big3_99677 ? 7.0 : 4.0))}; invoke(t243104, NM(44), SITE(154788), t243105, uint32_t(4)); }); });
}
(void)({ const double t243107 = 1.0; set(x_99604, NM(45), Value(t243107), SITE(154789)); t243107; });
if (truthy(({ const bool t243109 = (((big3_99677 && (Jmod(m3_99676, 100.0) == 0.0)) && (m3_99676 > 0.0)) && ({ double t243108 = m3_99676; (t243108 < (num(FIN_99607) - 4.0)); })); !t243109 ? Value(t243109) : l_99674; }))) {
{
(void)({ const Value t243111 = ({ const Value t243110[] = {Value(11.0)}; call(G.F_31, undefined, t243110, uint32_t(1)); }); set(x_99604, NM(24), t243111, SITE(154790)); t243111; });
if (truthy(ve_99641)) {
(void)({ const Value t243112 = ve_99641; ({ const Value t243113[] = {x_99604, add(Value(m3_99676), TX(1809)), Value((f16929(Value(m3_99676), eye4_99636, k_99635) + 4.0)), Value((num(y_99673) - 4.0)), get(G.C_30, NM(882), SITE(154791))}; invoke(t243112, NM(37), SITE(154792), t243113, uint32_t(5)); }); });
} else {
{
(void)({ const Value t243114 = get(G.C_30, NM(265), SITE(154793)); set(x_99604, NM(25), t243114, SITE(154794)); t243114; });
(void)({ const Value t243115 = x_99604; ({ const Value t243116[] = {add(Value(m3_99676), TX(1809)), Value((f16929(Value(m3_99676), eye4_99636, k_99635) + 4.0)), Value((num(y_99673) - 4.0))}; invoke(t243115, NM(29), SITE(154795), t243116, uint32_t(3)); }); });
}
}
}
}
}
}
} }
return undefined;
}
// function 147287
Value w17017(const Call& c) { (void)c;   const Value by3_99931 = c.fn->held_()[0];  const Value t243809 = listOf(c[0]); Value k_99940 = element(t243809, 0.0); Value n3_99941 = element(t243809, 1.0); 
return glue({TX(14025), k_99940, TX(14026), Value(equal(k_99940, by3_99931)), TX(4881), (equal(k_99940, by3_99931) ? TX(2461) : TX(2)), TX(4839), n3_99941, TX(4882)});
}
// scene 147772
Value w17068(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t244177 = c[0]; if (t244177.undef()) t244177 = Value(object()); const Value t244178 = t244177; needObject(t244178); Value mode_100076 = get(t244178, NM(1047), SITE(155857)); Value seats2_100077 = get(t244178, NM(3655), SITE(155858)); Value car3_100078 = get(t244178, NM(957), SITE(155859)); Value finish2_100079 = get(t244178, NM(1753), SITE(155860)); Value barrier2_100080 = get(t244178, NM(2397), SITE(155861)); 
if ((!looseEqual(car3_100078, null) && !equal(car3_100078, get(self, NM(957), SITE(155862))))) {
{
(void)({ const Value t244179 = car3_100078; set(self, NM(957), t244179, SITE(155863)); t244179; });
(void)({ const bool t244180 = true; set(self, NM(3669), Value(t244180), SITE(155864)); t244180; });
}
}
if (truthy(finish2_100079)) {
(void)({ const Value t244181 = finish2_100079; set(self, NM(1753), t244181, SITE(155865)); t244181; });
}
if (truthy(barrier2_100080)) {
(void)({ const Value t244182 = barrier2_100080; set(self, NM(2397), t244182, SITE(155866)); t244182; });
}
if (!looseEqual(seats2_100077, null)) {
(void)({ const Value t244183 = seats2_100077; set(self, NM(2370), t244183, SITE(155867)); t244183; });
}
Value w_100081 = ({ const Value t244184 = get(self, NM(2370), SITE(155868)); !t244184.none() ? t244184 : TX(1495); }); Value love_100082 = get(self, NM(3670), SITE(155869));
(void)({ const Value t244187 = (equal(w_100081, TX(1495)) ? Value((less(love_100082, Value(0.9), 3) ? 3.0 : (less(love_100082, Value(0.55), 3) ? 2.0 : 1.0))) : (equal(Value(kindOf(w_100081)), TX(104)) ? ({ const Value t244185 = element(G.SEATS_4695, w_100081); !t244185.none() ? t244185 : Value(2.0); }) : ({ const Value t244186[] = {Value(Jround(num(w_100081))), Value(0.0), Value(3.0)}; call(G.lim2_4706, undefined, t244186, uint32_t(3)); }))); set(self, NM(3655), t244187, SITE(155870)); t244187; });
if ((!looseEqual(mode_100076, null) && !equal(mode_100076, get(self, NM(1047), SITE(155871))))) {
{
(void)({ const Value t244188 = self; invoke(t244188, NM(2433), SITE(155872), nullptr, uint32_t(0)); });
(void)({ const Value t244189 = mode_100076; set(self, NM(1047), t244189, SITE(155873)); t244189; });
(void)({ const Value t244190 = self; invoke(t244190, NM(1299), SITE(155874), nullptr, uint32_t(0)); });
(void)({ const Value t244191 = add(get(self, NM(147), SITE(155875)), Value(5.0)); set(self, NM(3665), t244191, SITE(155876)); t244191; });
(void)({ const bool t244192 = equal(mode_100076, TX(38)); set(self, NM(3669), Value(t244192), SITE(155877)); t244192; });
}
}
return undefined;
}
// on 147805
Value w17073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_100083 = c[0]; Value t244202 = c[1]; if (t244202.undef()) t244202 = Value(object()); Value d_100084 = t244202; 
Value k_100085 = ({ const Value t244203 = element(G.NAMES9_4704, e_100083); truthy(t244203) ? t244203 : e_100083; });
if (!truthy(({ const Value t244204 = self; invoke(t244204, NM(3668), SITE(155888), nullptr, uint32_t(0)); }))) {
return undefined;
}
if (!truthy(({ const Value t244205 = self; invoke(t244205, NM(145), SITE(155889), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_100086 = get(self, NM(966), SITE(155890)); Value p_100087 = get(self, NM(2815), SITE(155891)); Value W9_100088 = get(self, NM(1071), SITE(155892)); bool first3_100089 = !truthy(element(get(n3_100086, NM(2396), SITE(155893)), k_100085));
(void)({ const double t244206 = 1.0; put(get(n3_100086, NM(2396), SITE(155894)), k_100085, Value(t244206)); t244206; });
(void)({ const Value t244207 = get(self, NM(147), SITE(155895)); set(self, NM(3671), t244207, SITE(155896)); t244207; });
{ const Value t244208 = k_100085; int t244209 = -1; if (t244209 < 0 && equal(t244208, TX(4790))) t244209 = 0; if (t244209 < 0 && equal(t244208, TX(2795))) t244209 = 1; if (t244209 < 0 && equal(t244208, TX(5056))) t244209 = 2; if (t244209 < 0 && equal(t244208, TX(14085))) t244209 = 3; if (t244209 < 0 && equal(t244208, TX(1479))) t244209 = 4; if (t244209 < 0 && equal(t244208, TX(43))) t244209 = 5; if (t244209 < 0 && equal(t244208, TX(3222))) t244209 = 6; if (t244209 < 0 && equal(t244208, TX(14086))) t244209 = 7; if (t244209 < 0 && equal(t244208, TX(4565))) t244209 = 8; if (t244209 < 0 && equal(t244208, TX(14087))) t244209 = 9; if (t244209 < 0 && equal(t244208, TX(14088))) t244209 = 10; if (t244209 < 0 && equal(t244208, TX(14089))) t244209 = 11; if (t244209 < 0 && equal(t244208, TX(3080))) t244209 = 12; if (t244209 < 0 && equal(t244208, TX(14090))) t244209 = 13; if (t244209 < 0 && equal(t244208, TX(2772))) t244209 = 14; if (t244209 < 0 && equal(t244208, TX(4435))) t244209 = 15; if (t244209 < 0 && equal(t244208, TX(2773))) t244209 = 16; if (t244209 < 0 && equal(t244208, TX(14091))) t244209 = 17; if (t244209 < 0 && equal(t244208, TX(13890))) t244209 = 18; if (t244209 < 0 && equal(t244208, TX(5054))) t244209 = 19; if (t244209 < 0 && equal(t244208, TX(7653))) t244209 = 20; if (t244209 < 0 && equal(t244208, TX(14092))) t244209 = 21; if (t244209 < 0 && equal(t244208, TX(66))) t244209 = 22; if (t244209 < 0 && equal(t244208, TX(5165))) t244209 = 23; if (t244209 < 0 && equal(t244208, TX(4802))) t244209 = 24; if (t244209 < 0 && equal(t244208, TX(8564))) t244209 = 25; if (t244209 < 0 && equal(t244208, TX(2788))) t244209 = 26; if (t244209 < 0 && equal(t244208, TX(14093))) t244209 = 27; switch (t244209) {
case 0: {
{
Value stay_100090 = ({ const Value t244210[] = {({ Arr* t244211 = array(2); spread(t244211, ({ const Value t244212 = get(self, NM(1382), SITE(155897)); ({ const Value t244213[] = {Value(function(w17074, "", 1, {}, 2))}; invoke(t244212, NM(16), SITE(155898), t244213, uint32_t(1)); }); })); spread(t244211, ({ const Value t244214 = get(self, NM(463), SITE(155899)); ({ const Value t244215[] = {Value(function(w17075, "", 1, {}, 2))}; invoke(t244214, NM(16), SITE(155900), t244215, uint32_t(1)); }); })); Value{t244211}; })}; construct(global(NM(472), SITE(155901)), t244210, uint32_t(1)); });
(void)({ const Value t244223 = ({ const Value t244216 = global(NM(50), SITE(155902)); ({ const Value t244217[] = {({ const Value t244221 = ({ const Value t244218 = global(NM(50), SITE(155903)); ({ const Value t244219[] = {({ const Value t244220 = get(self, NM(567), SITE(155904)); truthy(t244220) ? t244220 : Value(object()); })}; invoke(t244218, NM(51), SITE(155905), t244219, uint32_t(1)); }); }); ({ const Value t244222[] = {Value(function(w17076, "", 1, {stay_100090}, 2))}; invoke(t244221, NM(52), SITE(155906), t244222, uint32_t(1)); }); })}; invoke(t244216, NM(1111), SITE(155907), t244217, uint32_t(1)); }); }); set(self, NM(567), t244223, SITE(155908)); t244223; });
}
(void)({ const Value t244224 = self; invoke(t244224, NM(1660), SITE(155909), nullptr, uint32_t(0)); });
(void)({ const Value t244225 = self; invoke(t244225, NM(578), SITE(155910), nullptr, uint32_t(0)); });
break;
}
case 1: {
if (((first3_100089 && ({ Value t244226 = get(self, NM(2698), SITE(155911)); equal(t244226, Value(G.READY2_4690)); })) && less(get(self, NM(3670), SITE(155912)), Value(0.75), 1))) {
{
(void)({ const Value t244227 = self; ({ const Value t244228[] = {Value(0.12)}; invoke(t244227, NM(3418), SITE(155913), t244228, uint32_t(1)); }); });
(void)({ const Value t244229 = self; ({ const Value t244230[] = {Value(0.3), Value(0.0), listed({TX(1274), TX(14094), TX(1030)}), made(SHAPE(2321), {Value(0.2)})}; invoke(t244229, NM(3672), SITE(155914), t244230, uint32_t(4)); }); });
}
}
break;
}
case 2: {
if ((first3_100089 && ({ Value t244231 = get(self, NM(2698), SITE(155915)); equal(t244231, Value(G.RUN4_4692)); }))) {
{
(void)({ const Value t244232 = self; ({ const Value t244233[] = {Value(0.25)}; invoke(t244232, NM(3418), SITE(155916), t244233, uint32_t(1)); }); });
(void)({ const Value t244234 = self; ({ const Value t244235[] = {Value(1.0), listed({TX(14095), TX(836)}), made(SHAPE(2322), {Value(0.5), Value(true)})}; invoke(t244234, NM(2825), SITE(155917), t244235, uint32_t(3)); }); });
(void)({ const Value t244236 = self; ({ const Value t244237[] = {Value(0.7), Value(1.0), TX(14096), made(SHAPE(2323), {Value(0.9)})}; invoke(t244236, NM(3672), SITE(155918), t244237, uint32_t(4)); }); });
}
}
break;
}
case 3: {
(void)({ const double t244238 = 1.0; set(self, NM(3659), Value(t244238), SITE(155919)); t244238; });
(void)({ const Value t244239 = self; ({ const Value t244240[] = {Value(3.0), Value(0.9)}; invoke(t244239, NM(2166), SITE(155920), t244240, uint32_t(2)); }); });
if (first3_100089) {
(void)({ const Value t244241 = self; ({ const Value t244242[] = {Value(0.45), Value(0.0), TX(14097), made(SHAPE(2324), {Value(0.5), Value(true)})}; invoke(t244241, NM(3672), SITE(155921), t244242, uint32_t(4)); }); });
}
break;
}
case 4: {
(void)({ const double t244243 = 1.0; set(self, NM(3659), Value(t244243), SITE(155922)); t244243; });
(void)({ const Value t244244 = self; ({ const Value t244245[] = {Value(1.0), Value(0.5)}; invoke(t244244, NM(2166), SITE(155923), t244245, uint32_t(2)); }); });
break;
}
case 5: {
(void)({ const Value t244246 = self; invoke(t244246, NM(1875), SITE(155924), nullptr, uint32_t(0)); });
(void)({ const double t244247 = 0.0; set(self, NM(3659), Value(t244247), SITE(155925)); t244247; });
(void)({ const Value t244248 = self; ({ const Value t244249[] = {Value(0.3)}; invoke(t244248, NM(3418), SITE(155926), t244249, uint32_t(1)); }); });
(void)({ const Value t244250 = get(self, NM(147), SITE(155927)); set(n3_100086, NM(3674), t244250, SITE(155928)); t244250; });
(void)({ const Value t244251 = self; ({ const Value t244252[] = {Value(0.3), Value(1.0), TX(14098), made(SHAPE(2323), {Value(0.25)})}; invoke(t244251, NM(3672), SITE(155929), t244252, uint32_t(4)); }); });
break;
}
case 6: {
(void)({ const Value t244253 = self; invoke(t244253, NM(1875), SITE(155930), nullptr, uint32_t(0)); });
(void)({ const double t244254 = 0.0; set(self, NM(3659), Value(t244254), SITE(155931)); t244254; });
({ const Value t244255 = p_100087; const Value t244257 = get(t244255, NM(3661), SITE(155932)); const double t244258 = (num(t244257) + 1.0); set(t244255, NM(3661), Value(t244258), SITE(155933)); t244258; });
(void)({ const Value t244259 = self; ({ const Value t244260[] = {Value(0.2)}; invoke(t244259, NM(3418), SITE(155934), t244260, uint32_t(1)); }); });
(void)({ const Value t244261 = self; ({ const Value t244262[] = {Value(1.0), (less(get(p_100087, NM(3661), SITE(155935)), Value(2.0), 1) ? listed({TX(776), TX(14099)}) : listed({TX(14099), TX(14095), TX(14100)})), made(SHAPE(2321), {Value(0.5)})}; invoke(t244261, NM(2825), SITE(155936), t244262, uint32_t(3)); }); });
(void)({ const Value t244263 = self; ({ const Value t244264[] = {Value(0.55), Value(1.0), TX(45), made(SHAPE(2323), {add(Value(1.1), ({ const Value t244265 = self; invoke(t244265, NM(1295), SITE(155937), nullptr, uint32_t(0)); }))})}; invoke(t244263, NM(3672), SITE(155938), t244264, uint32_t(4)); }); });
if (less(get(p_100087, NM(3661), SITE(155939)), Value(1.0), 1)) {
(void)({ const Value t244266 = self; ({ const Value t244267[] = {Value((0.4 + (num(W9_100088) * 0.5))), Value(1.0), (less(W9_100088, Value(0.6), 1) ? listed({TX(14101), TX(776)}) : TX(776)), made(SHAPE(2325), {Value(1.6), Value(0.4)})}; invoke(t244266, NM(3672), SITE(155940), t244267, uint32_t(4)); }); });
}
break;
}
case 7: {
if (first3_100089) {
{
(void)({ const Value t244268 = self; ({ const Value t244269[] = {Value(0.1)}; invoke(t244268, NM(3418), SITE(155941), t244269, uint32_t(1)); }); });
(void)({ const Value t244270 = self; ({ const Value t244271[] = {Value(0.75), Value(1.0), listed({TX(14095), TX(14099)}), made(SHAPE(2321), {Value(0.35)})}; invoke(t244270, NM(3672), SITE(155942), t244271, uint32_t(4)); }); });
}
}
break;
}
case 8: {
if (first3_100089) {
(void)({ const Value t244272 = self; ({ const Value t244273[] = {Value(0.3), Value(1.0), listed({TX(14099), TX(14095), TX(776)}), made(SHAPE(2321), {Value(0.2)})}; invoke(t244272, NM(3672), SITE(155943), t244273, uint32_t(4)); }); });
}
break;
}
case 9: {
if (first3_100089) {
(void)({ const Value t244274 = self; ({ const Value t244275[] = {Value(0.3), Value(1.0), TX(14095), made(SHAPE(2321), {Value(0.3)})}; invoke(t244274, NM(3672), SITE(155944), t244275, uint32_t(4)); }); });
}
break;
}
case 10: {
if ((first3_100089 && ({ Value t244276 = get(self, NM(2698), SITE(155945)); equal(t244276, Value(G.RUN4_4692)); }))) {
(void)({ const Value t244277 = self; ({ const Value t244278[] = {Value(0.3), Value(1.0), listed({TX(14095), TX(836)}), made(SHAPE(2321), {Value(0.4)})}; invoke(t244277, NM(3672), SITE(155946), t244278, uint32_t(4)); }); });
}
break;
}
case 11: {
if (first3_100089) {
(void)({ const Value t244279 = self; ({ const Value t244280[] = {Value(0.4), Value(1.0), (truthy(get(self, NM(3675), SITE(155947))) ? TX(776) : listed({TX(14095), TX(776), TX(836)})), made(SHAPE(2321), {Value(0.3)})}; invoke(t244279, NM(3672), SITE(155948), t244280, uint32_t(4)); }); });
}
break;
}
case 12: {
if (first3_100089) {
(void)({ const Value t244281 = self; ({ const Value t244282[] = {Value(0.25), Value(1.0), listed({TX(1030), TX(1274)}), made(SHAPE(2321), {Value(0.3)})}; invoke(t244281, NM(3672), SITE(155949), t244282, uint32_t(4)); }); });
}
break;
}
case 13: {
(void)({ const Value t244283 = self; ({ const Value t244284[] = {Value(2.0), TX(1042), made(SHAPE(2321), {Value(0.8)})}; invoke(t244283, NM(2825), SITE(155950), t244284, uint32_t(3)); }); });
(void)({ const Value t244285 = self; ({ const Value t244286[] = {Value(0.5), Value(2.0), TX(14102), made(SHAPE(2323), {Value(0.9)})}; invoke(t244285, NM(3672), SITE(155951), t244286, uint32_t(4)); }); });
(void)({ const Value t244287 = self; ({ const Value t244288[] = {Value(0.3)}; invoke(t244287, NM(3418), SITE(155952), t244288, uint32_t(1)); }); });
break;
}
case 14: {
(void)({ const Value t244289 = self; ({ const Value t244290[] = {Value(0.6), Value(1.0), listed({TX(14099), TX(14100)}), made(SHAPE(2321), {Value(0.4)})}; invoke(t244289, NM(3672), SITE(155953), t244290, uint32_t(4)); }); });
break;
}
case 15: {
(void)({ const Value t244291 = self; ({ const Value t244292[] = {Value(2.0), Value(0.3)}; invoke(t244291, NM(2166), SITE(155954), t244292, uint32_t(2)); }); });
(void)({ const Value t244293 = self; ({ const Value t244294[] = {Value(3.0), listed({TX(1042), TX(14095)}), made(SHAPE(2322), {Value(0.9), Value(true)})}; invoke(t244293, NM(2825), SITE(155955), t244294, uint32_t(3)); }); });
(void)({ const Value t244295 = self; ({ const Value t244296[] = {Value(0.7), Value(2.0), listed({TX(14099), TX(14100)}), made(SHAPE(2325), {Value(2.2), Value(0.7)})}; invoke(t244295, NM(3672), SITE(155956), t244296, uint32_t(4)); }); });
(void)({ const Value t244297 = self; ({ const Value t244298[] = {Value(0.5), Value(2.0), TX(14103), made(SHAPE(2323), {Value(3.0)})}; invoke(t244297, NM(3672), SITE(155957), t244298, uint32_t(4)); }); });
(void)({ const double t244299 = 0.75; set(self, NM(3658), Value(t244299), SITE(155958)); t244299; });
(void)({ const bool t244300 = true; set(n3_100086, NM(1994), Value(t244300), SITE(155959)); t244300; });
break;
}
case 16: {
(void)({ const Value t244301 = self; ({ const Value t244302[] = {Value(1.0), Value(0.4)}; invoke(t244301, NM(2166), SITE(155960), t244302, uint32_t(2)); }); });
(void)({ const Value t244303 = self; ({ const Value t244304[] = {Value(2.0), listed({TX(14099), TX(14095), TX(14100)}), made(SHAPE(2321), {Value(0.6)})}; invoke(t244303, NM(2825), SITE(155961), t244304, uint32_t(3)); }); });
(void)({ const Value t244305 = self; ({ const Value t244306[] = {Value(0.3), Value(2.0), TX(14103), made(SHAPE(2323), {Value(1.4)})}; invoke(t244305, NM(3672), SITE(155962), t244306, uint32_t(4)); }); });
(void)({ const bool t244307 = true; set(n3_100086, NM(1994), Value(t244307), SITE(155963)); t244307; });
break;
}
case 17: {
(void)({ const Value t244308 = self; ({ const Value t244309[] = {Value(2.0), Value(0.3)}; invoke(t244308, NM(2166), SITE(155964), t244309, uint32_t(2)); }); });
(void)({ const Value t244310 = self; ({ const Value t244311[] = {Value(3.0), TX(1042), made(SHAPE(2322), {Value(1.0), Value(true)})}; invoke(t244310, NM(2825), SITE(155965), t244311, uint32_t(3)); }); });
(void)({ const Value t244312 = self; ({ const Value t244313[] = {Value(0.5), Value(2.0), TX(14095), made(SHAPE(2325), {Value(1.3), Value(0.7)})}; invoke(t244312, NM(3672), SITE(155966), t244313, uint32_t(4)); }); });
(void)({ const Value t244314 = self; ({ const Value t244315[] = {Value(0.5), Value(2.0), TX(14102), made(SHAPE(2323), {Value(0.8)})}; invoke(t244314, NM(3672), SITE(155967), t244315, uint32_t(4)); }); });
(void)({ const double t244316 = 0.8; set(self, NM(3658), Value(t244316), SITE(155968)); t244316; });
(void)({ const bool t244317 = true; set(n3_100086, NM(981), Value(t244317), SITE(155969)); t244317; });
break;
}
case 18: {
(void)({ const bool t244318 = true; set(n3_100086, NM(1232), Value(t244318), SITE(155970)); t244318; });
(void)({ const bool t244320 = ({ const bool t244319 = false; set(n3_100086, NM(3676), Value(t244319), SITE(155971)); t244319; }); set(n3_100086, NM(2457), Value(t244320), SITE(155972)); t244320; });
if (truthy(get(get(n3_100086, NM(2396), SITE(155973)), NM(2045), SITE(155974)))) {
{
(void)({ const Value t244321 = self; invoke(t244321, NM(1357), SITE(155975), nullptr, uint32_t(0)); });
break;
}
}
(void)({ const Value t244322 = self; ({ const Value t244323[] = {Value(2.0), Value(0.4)}; invoke(t244322, NM(2166), SITE(155976), t244323, uint32_t(2)); }); });
(void)({ const Value t244324 = self; ({ const Value t244325[] = {Value(3.0), TX(1042), made(SHAPE(2321), {Value(0.8)})}; invoke(t244324, NM(2825), SITE(155977), t244325, uint32_t(3)); }); });
(void)({ const Value t244326 = self; ({ const Value t244327[] = {Value(0.8), Value(3.0), TX(14102), made(SHAPE(2323), {Value((1.3 + (0.8 * num(({ const Value t244328 = self; invoke(t244328, NM(1295), SITE(155978), nullptr, uint32_t(0)); })))))})}; invoke(t244326, NM(3672), SITE(155979), t244327, uint32_t(4)); }); });
(void)({ const Value t244329 = self; ({ const Value t244330[] = {Value(0.7), Value(3.0), TX(14104), made(SHAPE(2323), {Value((4.0 + (2.0 * num(({ const Value t244331 = self; invoke(t244331, NM(1295), SITE(155980), nullptr, uint32_t(0)); })))))})}; invoke(t244329, NM(3672), SITE(155981), t244330, uint32_t(4)); }); });
(void)({ const double t244332 = 0.5; set(self, NM(3658), Value(t244332), SITE(155982)); t244332; });
(void)({ const bool t244333 = true; set(n3_100086, NM(981), Value(t244333), SITE(155983)); t244333; });
(void)({ const Value t244334 = self; invoke(t244334, NM(3677), SITE(155984), nullptr, uint32_t(0)); });
break;
}
case 19: {
(void)({ const Value t244335 = self; invoke(t244335, NM(2457), SITE(155985), nullptr, uint32_t(0)); });
break;
}
case 20: {
(void)({ const Value t244336 = self; invoke(t244336, NM(3678), SITE(155986), nullptr, uint32_t(0)); });
break;
}
case 21: {
({ const Value t244337 = p_100087; const Value t244339 = get(t244337, NM(3663), SITE(155987)); const double t244340 = (num(t244339) + 1.0); set(t244337, NM(3663), Value(t244340), SITE(155988)); t244340; });
(void)({ const Value t244341 = self; ({ const Value t244342[] = {Value(1.0), (less(get(p_100087, NM(3663), SITE(155989)), Value(1.0), 1) ? TX(776) : listed({TX(14100), TX(14099), TX(776)})), made(SHAPE(2321), {Value(0.4)})}; invoke(t244341, NM(2825), SITE(155990), t244342, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t244343 = self; invoke(t244343, NM(3679), SITE(155991), nullptr, uint32_t(0)); });
break;
}
case 23: {
(void)({ const Value t244344 = get(self, NM(147), SITE(155992)); set(n3_100086, NM(499), t244344, SITE(155993)); t244344; });
(void)({ const Value t244345 = get(d_100084, NM(120), SITE(155994)); set(n3_100086, NM(2115), t244345, SITE(155995)); t244345; });
(void)({ const Value t244346 = get(d_100084, NM(121), SITE(155996)); set(n3_100086, NM(1923), t244346, SITE(155997)); t244346; });
break;
}
case 24: {
(void)({ const Value t244347 = self; ({ const Value t244348[] = {d_100084}; invoke(t244347, NM(3680), SITE(155998), t244348, uint32_t(1)); }); });
break;
}
case 25: {
(void)({ const Value t244349 = self; ({ const Value t244350[] = {({ const Value t244352 = ({ const Value t244351 = get(d_100084, NM(120), SITE(155999)); !t244351.none() ? t244351 : get(d_100084, NM(1891), SITE(156000)); }); !t244352.none() ? t244352 : Value(100.0); })}; invoke(t244349, NM(3681), SITE(156001), t244350, uint32_t(1)); }); });
break;
}
case 26: {
(void)({ const Value t244353 = self; ({ const Value t244354[] = {d_100084}; invoke(t244353, NM(3682), SITE(156002), t244354, uint32_t(1)); }); });
break;
}
case 27: {
(void)({ const Value t244355 = self; ({ const Value t244356[] = {({ const Value t244357 = get(d_100084, NM(121), SITE(156003)); !t244357.none() ? t244357 : Value(99.0); })}; invoke(t244355, NM(3683), SITE(156004), t244356, uint32_t(1)); }); });
break;
}
} }
return undefined;
}
// function 148447
Value w17133(const Call& c) { (void)c;   const Value below4_100275 = c.fn->held_()[0];  Value p_100279 = c[0]; 
return ({ const bool t245197 = less(get(p_100279, NM(3685), SITE(156810)), below4_100275, 1); t245197 ? Value(t245197) : get(p_100279, NM(3673), SITE(156811)); });
}
// function 148759
Value w17177(const Call& c) { (void)c;     Value e_100407 = c[0]; 
return Value(({ double t245683 = (({ double t245682 = ({ Value t245679 = ({ const Value t245675 = e_100407; ({ const Value t245676[] = {TX(1902), TX(1849), TX(14121), TX(56)}; invoke(t245675, NM(53), SITE(157274), t245676, uint32_t(4)); }); }); (num(t245679) * num(({ const Value t245677 = e_100407; ({ const Value t245678[] = {Value((-3.0)), Value(3.0)}; invoke(t245677, NM(394), SITE(157275), t245678, uint32_t(2)); }); }))); }); (t245682 * num(({ const Value t245680 = e_100407; ({ const Value t245681[] = {Value(94.0), Value(202.0)}; invoke(t245680, NM(411), SITE(157276), t245681, uint32_t(2)); }); }))); }) * 0.8); (t245683 * double(less(get(e_100407, NM(197), SITE(157277)), Value(1500.0), 0))); }));
}
// function 148893
Value w17302(const Call& c) { Globals& G = *now_; (void)c;     Value e_100532 = c[0]; 
return Value((({ Value t246590 = ({ Value t246588 = ({ const Value t246584 = e_100532; ({ const Value t246585[] = {Value(700.0)}; invoke(t246584, NM(212), SITE(157711), t246585, uint32_t(1)); }); }); add(t246588, Value((0.4 * num(({ const Value t246586 = e_100532; ({ const Value t246587[] = {TX(56)}; invoke(t246586, NM(53), SITE(157712), t246587, uint32_t(1)); }); }))))); }); (num(t246590) * num(({ const Value t246589[] = {e_100532, Value(1.4), Value(3.0)}; call(G.airy_4719, undefined, t246589, uint32_t(3)); }))); }) * 0.5));
}
// function 148896
Value w17305(const Call& c) { Globals& G = *now_; (void)c;     Value e_100535 = c[0]; 
return Value(({ double t246620 = ({ Value t246616 = get(e_100535, NM(1644), SITE(157722)); (num(t246616) * (1.0 - num(({ const Value t246615[] = {get(e_100535, NM(129), SITE(157723)), Value((-7.0)), Value((-3.0))}; call(G.up3_4712, undefined, t246615, uint32_t(3)); })))); }); (t246620 * num(({ Value t246619 = ({ Value t246618 = ({ double t246617 = (0.4 * num(get(e_100535, NM(278), SITE(157724)))); add(Value(t246617), get(e_100535, NM(3740), SITE(157725))); }); add(t246618, get(e_100535, NM(341), SITE(157726))); }); add(t246619, get(e_100535, NM(3739), SITE(157727))); }))); }));
}
// function 149147
Value w17489(const Call& c) { Globals& G = *now_; (void)c;     Value e_100727 = c[0]; 
return Value((({ double t247760 = ({ double t247757 = ({ Value t247754 = ({ const Value t247751 = e_100727; ({ const Value t247752[] = {Value(200.0), Value(256.0), Value(8.0)}; invoke(t247751, NM(411), SITE(158298), t247752, uint32_t(3)); }); }); (num(t247754) * num(({ const Value t247753[] = {get(e_100727, NM(129), SITE(158299)), Value(22.0), Value(27.0)}; call(G.up4_4734, undefined, t247753, uint32_t(3)); }))); }); (t247757 * num(({ const Value t247755 = e_100727; ({ const Value t247756[] = {Value(4.0), Value(14.0)}; invoke(t247755, NM(394), SITE(158300), t247756, uint32_t(2)); }); }))); }); (t247760 * num(({ const Value t247758 = e_100727; ({ const Value t247759[] = {TX(56), TX(204), TX(1902)}; invoke(t247758, NM(53), SITE(158301), t247759, uint32_t(3)); }); }))); }) * 2.0));
}
// function 149180
Value w17537(const Call& c) { (void)c;     Value e_100775 = c[0]; 
return Value(({ double t248123 = ({ double t248122 = ({ Value t248119 = ({ Value t248116 = get(e_100775, NM(341), SITE(158496)); add(t248116, Value((0.5 * num(get(e_100775, NM(3740), SITE(158497)))))); }); (num(t248119) * num(({ const Value t248117 = e_100775; ({ const Value t248118[] = {Value(80.0), Value(270.0)}; invoke(t248117, NM(411), SITE(158498), t248118, uint32_t(2)); }); }))); }); (t248122 * num(({ const Value t248120 = e_100775; ({ const Value t248121[] = {TX(14133)}; invoke(t248120, NM(53), SITE(158499), t248121, uint32_t(1)); }); }))); }); (t248123 * (truthy(get(e_100775, NM(1351), SITE(158500))) ? 1.2 : 0.6)); }));
}
// function 149431
Value w17572(const Call& c) { (void)c;   const Value g_100893 = c.fn->held_()[0];  Value r4_100894 = c[0]; 
return Value(equal(get(r4_100894, NM(936), SITE(158951)), g_100893));
}
// do 149590
Value w17597(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_100984 = c.fn->held_()[0]; const Value C6_100966 = c.fn->held_()[1]; const Value L3_100987 = c.fn->held_()[2]; const Value rate_100986 = c.fn->held_()[3];   
return ({ const Value t248935 = get(self, NM(137), SITE(159249)); ({ const Value t248936[] = {made(SHAPE(2353), {k_100984, TX(14107), get(C6_100966, NM(77), SITE(159250)), get(C6_100966, NM(133), SITE(159251)), Value(25.0), Value(({ Value t248940 = ({ const Value t248937 = self; ({ const Value t248938[] = {L3_100987, get(C6_100966, NM(77), SITE(159252)), get(C6_100966, NM(133), SITE(159253)), Value(25.0)}; invoke(t248937, NM(3766), SITE(159254), t248938, uint32_t(4)); }); }); (num(t248940) - (0.8 * num(({ const Value t248939 = self; invoke(t248939, NM(1295), SITE(159255), nullptr, uint32_t(0)); })))); })), rate_100986})}; invoke(t248935, NM(919), SITE(159256), t248936, uint32_t(1)); }); });
}
// go4 151782
Value f17885(Value to_102016, double v_102017) { if (missing(v_102017)) v_102017 = 1.25; 
return made(SHAPE(2418), {to_102016, Value(v_102017)});
}
// pts3 152266
Value f17914(Value l_102232) { Globals& G = *now_; 
return ({ const Value t253019 = ({ const Value t253017 = ({ const Value t253016[] = {l_102232}; call(G.evened_50, undefined, t253016, uint32_t(1)); }); ({ const Value t253018[] = {Value(function(w17915, "", 2, {}, 2))}; invoke(t253017, NM(16), SITE(162937), t253018, uint32_t(1)); }); }); ({ const Value t253020[] = {Value(function(w17916, "", 1, {}, 2))}; invoke(t253019, NM(52), SITE(162938), t253020, uint32_t(1)); }); });
}
// function 153540
Value w18048(const Call& c) { (void)c;     Value p_103013 = c[0]; 
return element(p_103013, 0.0);
}
// see 154574
Value w18138(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_103416 = c[0]; 
if (truthy(on13_103416)) {
(void)({ const Value t256302 = TX(2); set(self, NM(3596), t256302, SITE(165992)); t256302; });
}
(void)({ const Value t256303 = self; ({ const Value t256304[] = {TX(3658), Value((truthy(on13_103416) ? 1.0 : 0.0))}; invoke(t256303, NM(466), SITE(165993), t256304, uint32_t(2)); }); });
if (!truthy(on13_103416)) {
(void)({ Value t256306; t256306 = ({ const Value t256307 = get(self, NM(1500), SITE(165994)); if (t256307.none()) goto L256305; ({ const Value t256308[] = {Value(0.0)}; invoke(t256307, NM(476), SITE(165995), t256308, uint32_t(1)); }); }); L256305: t256306; });
}
return undefined;
}
// draw 155991
Value w18298(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value turn5_104080 = c[0]; 
Value c2_104081 = get(self, NM(154), SITE(168311)); Value x_104082 = get(self, NM(1302), SITE(168312)); Value w_104083 = get(c2_104081, NM(3591), SITE(168313)); Value h4_104084 = get(c2_104081, NM(3637), SITE(168314)); double d_104085 = Jmin(2.5, num(({ const Value t258399 = global(NM(1141), SITE(168315)); truthy(t258399) ? t258399 : Value(1.0); })));
if ((!truthy(w_104083) || !truthy(h4_104084))) {
return undefined;
}
double W9_104086 = Jround((num(w_104083) * d_104085)); double H6_104087 = Jround((num(h4_104084) * d_104085));
if ((!equal(get(c2_104081, NM(27), SITE(168316)), Value(W9_104086)) || !equal(get(c2_104081, NM(40), SITE(168317)), Value(H6_104087)))) {
{
(void)({ const double t258400 = W9_104086; set(c2_104081, NM(27), Value(t258400), SITE(168318)); t258400; });
(void)({ const double t258401 = H6_104087; set(c2_104081, NM(40), Value(t258401), SITE(168319)); t258401; });
(void)({ const Value t258402 = null; set(self, NM(251), t258402, SITE(168320)); t258402; });
}
}
bool flat11_104088 = less(w_104083, h4_104084, 1); double vx_104089 = (flat11_104088 ? (num(w_104083) * 0.33) : (num(w_104083) / 2.0)); double hy2_104090 = (flat11_104088 ? (num(h4_104084) * 0.47) : (num(h4_104084) * 0.585)); double foot8_104091 = (flat11_104088 ? (num(h4_104084) * 0.84) : (num(h4_104084) * 0.925)); double cw_104092 = (flat11_104088 ? Jmin(150.0, (num(h4_104084) * 0.33)) : ({ double t258403 = (num(w_104083) * 0.31); Jmin(t258403, (num(h4_104084) * 0.27)); })); double F6_104093 = 420.0; double Z6_104094 = 6.0; double high4_104095 = (((foot8_104091 - hy2_104090) * 1.9) / cw_104092); Value S37_104096 = get(self, NM(105), SITE(168321)); double bend3_104097 = ({ double t258404 = (0.0011 * std::sin((num(S37_104096) / 310.0))); (t258404 + (0.0007 * std::sin(((num(S37_104096) / 117.0) + 1.0)))); });
(void)({ const Value t258405 = x_104082; ({ const Value t258406[] = {Value(d_104085), Value(0.0), Value(0.0), Value(d_104085), Value(0.0), Value(0.0)}; invoke(t258405, NM(1069), SITE(168322), t258406, uint32_t(6)); }); });
if (!truthy(get(self, NM(251), SITE(168323)))) {
(void)({ const Value t258409 = ({ const Value t258407 = self; ({ const Value t258408[] = {x_104082, w_104083, h4_104084, Value(hy2_104090), Value(vx_104089)}; invoke(t258407, NM(3927), SITE(168324), t258408, uint32_t(5)); }); }); set(self, NM(251), t258409, SITE(168325)); t258409; });
}
Value g_104098 = get(self, NM(251), SITE(168326)); double K_104099 = ((cw_104092 / 1.9) * Z6_104094); double me_104100 = ((num(get(self, NM(7), SITE(168327))) - 1.0) * 3.6); double eye4_104101 = (me_104100 * 0.6);
(void)({ const Value t258410 = get(g_104098, NM(336), SITE(168328)); set(x_104082, NM(25), t258410, SITE(168329)); t258410; });
(void)({ const Value t258411 = x_104082; ({ const Value t258412[] = {Value(0.0), Value(0.0), w_104083, Value((hy2_104090 + 1.0))}; invoke(t258411, NM(44), SITE(168330), t258412, uint32_t(4)); }); });
(void)({ const Value t258413 = get(g_104098, NM(277), SITE(168331)); set(x_104082, NM(25), t258413, SITE(168332)); t258413; });
(void)({ const Value t258414 = x_104082; ({ const Value t258415[] = {Value(0.0), Value(0.0), w_104083, Value((hy2_104090 + 1.0))}; invoke(t258414, NM(44), SITE(168333), t258415, uint32_t(4)); }); });
(void)({ const Value t258416 = self; const Value t258418 = get(t258416, NM(158), SITE(168334)); const Value t258419 = add(t258418, Value((((bend3_104097 * 33.0) * num(get(self, NM(2468), SITE(168335)))) * 420.0))); set(t258416, NM(158), t258419, SITE(168336)); t258419; });
{ double r_104114 = 0.0;
for (; (r_104114 < 3.0); (r_104114 = (r_104114 + 1.0))) {
{
double a2_104115 = (num(({ Value t258421 = listed({Value(30.0), Value(21.0), Value(12.0)}); element(t258421, r_104114); })) * (flat11_104088 ? 1.1 : 1.0)); double off3_104116 = ({ double t258426 = ({ double t258424 = ({ Value t258423 = get(self, NM(158), SITE(168337)); (num(t258423) * num(({ Value t258422 = listed({Value(0.4), Value(0.7), Value(1.0)}); element(t258422, r_104114); }))); }); (t258424 + (r_104114 * 400.0)); }); (t258426 + (eye4_104101 * num(({ Value t258425 = listed({Value(0.3), Value(0.7), Value(1.4)}); element(t258425, r_104114); })))); });
(void)({ const Value t258428 = ({ Value t258427 = get(g_104098, NM(1371), SITE(168338)); element(t258427, r_104114); }); set(x_104082, NM(25), t258428, SITE(168339)); t258428; });
(void)({ const Value t258429 = x_104082; invoke(t258429, NM(174), SITE(168340), nullptr, uint32_t(0)); });
(void)({ const Value t258430 = x_104082; ({ const Value t258431[] = {Value(0.0), Value((hy2_104090 + 1.0))}; invoke(t258430, NM(181), SITE(168341), t258431, uint32_t(2)); }); });
{ double i_104117 = 0.0;
for (; (i_104117 <= 44.0); (i_104117 = (i_104117 + 1.0))) {
{
double p_104118 = ((i_104117 * num(w_104083)) / 44.0); double u_104119 = ((p_104118 + off3_104116) / num(({ Value t258433 = listed({Value(120.0), Value(84.0), Value(58.0)}); element(t258433, r_104114); })));
(void)({ const Value t258434 = x_104082; ({ const Value t258435[] = {Value(p_104118), Value((hy2_104090 - (a2_104115 * ({ double t258436 = ((0.55 + (0.3 * std::sin(u_104119))) + (0.22 * std::sin(((u_104119 * 2.3) + r_104114)))); (t258436 + (0.12 * std::fabs(std::sin(((u_104119 * 4.1) + (2.0 * r_104114)))))); }))))}; invoke(t258434, NM(180), SITE(168342), t258435, uint32_t(2)); }); });
}
} }
(void)({ const Value t258437 = x_104082; ({ const Value t258438[] = {w_104083, Value((hy2_104090 + 1.0))}; invoke(t258437, NM(180), SITE(168343), t258438, uint32_t(2)); }); });
(void)({ const Value t258439 = x_104082; invoke(t258439, NM(176), SITE(168344), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t258440 = get(g_104098, NM(78), SITE(168345)); set(x_104082, NM(25), t258440, SITE(168346)); t258440; });
(void)({ const Value t258441 = x_104082; ({ const Value t258442[] = {Value(0.0), Value(hy2_104090), w_104083, Value((num(h4_104084) - hy2_104090))}; invoke(t258441, NM(44), SITE(168347), t258442, uint32_t(4)); }); });
Value ZS_104104 = get(self, NM(3928), SITE(168348));

(void)f18302((-60.0), (-6.6), 9.0, 18.0, get(g_104098, NM(1315), SITE(168349)), MISSING, MISSING, x_104082, S37_104096, vx_104089, eye4_104101, bend3_104097, K_104099, hy2_104090, high4_104095);
(void)f18302(6.6, 60.0, 9.0, 18.0, get(g_104098, NM(1315), SITE(168350)), MISSING, MISSING, x_104082, S37_104096, vx_104089, eye4_104101, bend3_104097, K_104099, hy2_104090, high4_104095);
(void)f18301((-6.6), 6.6, get(g_104098, NM(695), SITE(168351)), x_104082, ZS_104104, vx_104089, eye4_104101, bend3_104097, K_104099, hy2_104090, high4_104095);
(void)f18301((-6.0), 6.0, get(g_104098, NM(428), SITE(168352)), x_104082, ZS_104104, vx_104089, eye4_104101, bend3_104097, K_104099, hy2_104090, high4_104095);
(void)f18302((-5.4), 5.4, 11.0, 37.0, TX(14498), MISSING, MISSING, x_104082, S37_104096, vx_104089, eye4_104101, bend3_104097, K_104099, hy2_104090, high4_104095);
(void)f18301((-5.55), (-5.38), get(g_104098, NM(48), SITE(168353)), x_104082, ZS_104104, vx_104089, eye4_104101, bend3_104097, K_104099, hy2_104090, high4_104095);
(void)f18301(5.38, 5.55, get(g_104098, NM(48), SITE(168354)), x_104082, ZS_104104, vx_104089, eye4_104101, bend3_104097, K_104099, hy2_104090, high4_104095);
(void)f18302((-1.88), (-1.72), 4.0, 12.0, get(g_104098, NM(48), SITE(168355)), MISSING, MISSING, x_104082, S37_104096, vx_104089, eye4_104101, bend3_104097, K_104099, hy2_104090, high4_104095);
(void)f18302(1.72, 1.88, 4.0, 12.0, get(g_104098, NM(48), SITE(168356)), MISSING, MISSING, x_104082, S37_104096, vx_104089, eye4_104101, bend3_104097, K_104099, hy2_104090, high4_104095);
for (Walk t258443(listed({Value((-1.0)), Value(1.0)})); t258443.next();) { Value s2_104135 = t258443.now();
{

{ double i_104144 = std::floor((num(add(S37_104096, Value(230.0))) / 13.0));
for (; ({ double t258445 = (i_104144 * 13.0); less(Value(t258445), add(S37_104096, Value(3.0)), 1); }); (i_104144 = (i_104144 - 1.0))) {
{
double z_104145 = ((i_104144 * 13.0) - num(S37_104096)); double j_104146 = Jmod(({ double t258446 = (i_104144 * 37.0); (t258446 + (less(s2_104135, Value(0.0), 1) ? 11.0 : 0.0)); }), 17.0); double o_104147 = (num(s2_104135) * (10.5 + (j_104146 * 1.15))); double u_104148 = (K_104099 / z_104145); Value a2_104149 = ({ const Value t258447[] = {Value(((230.0 - z_104145) / 70.0))}; call(G.clamp28_4871, undefined, t258447, uint32_t(1)); }); double tall2_104150 = (5.0 + (Jmod(j_104146, 5.0) * 1.1)); double q2_104151 = f18299(o_104147, Value(z_104145), vx_104089, eye4_104101, bend3_104097, K_104099); double y2_104152 = f18300(Value(z_104145), hy2_104090, high4_104095, K_104099);
if (((q2_104151 < ((-tall2_104150) * u_104148)) || less(Value(q2_104151), add(w_104083, Value((tall2_104150 * u_104148))), 1))) {
continue;
}
(void)({ const Value t258448 = a2_104149; set(x_104082, NM(45), t258448, SITE(168357)); t258448; });
(void)({ const Value t258449 = element(get(g_104098, NM(276), SITE(168358)), Jmod(j_104146, 3.0)); set(x_104082, NM(25), t258449, SITE(168359)); t258449; });
(void)({ const Value t258450 = x_104082; invoke(t258450, NM(174), SITE(168360), nullptr, uint32_t(0)); });
{ double k2_104153 = 0.0;
for (; (k2_104153 < 3.0); (k2_104153 = (k2_104153 + 1.0))) {
{
double b_104154 = (y2_104152 - ((tall2_104150 * u_104148) * (0.14 + (k2_104153 * 0.25)))); double e_104155 = ((tall2_104150 * u_104148) * (0.24 - (k2_104153 * 0.055)));
(void)({ const Value t258452 = x_104082; ({ const Value t258453[] = {Value((q2_104151 - e_104155)), Value(b_104154)}; invoke(t258452, NM(181), SITE(168361), t258453, uint32_t(2)); }); });
(void)({ const Value t258454 = x_104082; ({ const Value t258455[] = {Value(q2_104151), Value((b_104154 - ((tall2_104150 * u_104148) * 0.42)))}; invoke(t258454, NM(180), SITE(168362), t258455, uint32_t(2)); }); });
(void)({ const Value t258456 = x_104082; ({ const Value t258457[] = {Value((q2_104151 + e_104155)), Value(b_104154)}; invoke(t258456, NM(180), SITE(168363), t258457, uint32_t(2)); }); });
}
} }
(void)({ const Value t258458 = x_104082; invoke(t258458, NM(176), SITE(168364), nullptr, uint32_t(0)); });
(void)({ const Value t258459 = x_104082; ({ const Value t258460[] = {Value((q2_104151 - (0.12 * u_104148))), Value((y2_104152 - ((tall2_104150 * u_104148) * 0.16))), Value((0.24 * u_104148)), Value(((tall2_104150 * u_104148) * 0.17))}; invoke(t258459, NM(44), SITE(168365), t258460, uint32_t(4)); }); });
}
} }
(void)({ const double t258461 = 1.0; set(x_104082, NM(45), Value(t258461), SITE(168366)); t258461; });
(void)({ const Value t258462 = TX(14499); set(x_104082, NM(25), t258462, SITE(168367)); t258462; });
(void)({ const Value t258463 = x_104082; invoke(t258463, NM(174), SITE(168368), nullptr, uint32_t(0)); });
{ double i_104156 = std::ceil((num(add(S37_104096, Value(2.0))) / 4.0));
for (; (((i_104156 * 4.0) - num(S37_104096)) < 90.0); (i_104156 = (i_104156 + 1.0))) {
{
double z_104157 = ((i_104156 * 4.0) - num(S37_104096)); double u_104158 = (K_104099 / z_104157);
(void)({ const Value t258465 = x_104082; ({ const Value t258466[] = {Value((f18299((num(s2_104135) * 7.18), Value(z_104157), vx_104089, eye4_104101, bend3_104097, K_104099) - (0.05 * u_104158))), Value((f18300(Value(z_104157), hy2_104090, high4_104095, K_104099) - (0.7 * u_104158))), Value((0.1 * u_104158)), Value((0.7 * u_104158))}; invoke(t258465, NM(229), SITE(168369), t258466, uint32_t(4)); }); });
}
} }
(void)({ const Value t258467 = x_104082; invoke(t258467, NM(176), SITE(168370), nullptr, uint32_t(0)); });
(void)f18303(0.45, 0.78, TX(14500), x_104082, ZS_104104, K_104099, s2_104135, hy2_104090, high4_104095, vx_104089, eye4_104101, bend3_104097);
(void)f18303(0.7, 0.78, TX(1682), x_104082, ZS_104104, K_104099, s2_104135, hy2_104090, high4_104095, vx_104089, eye4_104101, bend3_104097);
(void)({ const Value t258468 = TX(14501); set(x_104082, NM(25), t258468, SITE(168371)); t258468; });
(void)({ const Value t258469 = x_104082; invoke(t258469, NM(174), SITE(168372), nullptr, uint32_t(0)); });
{ double i_104159 = std::ceil((num(add(S37_104096, Value(4.0))) / 25.0));
for (; (((i_104159 * 25.0) - num(S37_104096)) < 170.0); (i_104159 = (i_104159 + 1.0))) {
{
double z_104160 = ((i_104159 * 25.0) - num(S37_104096)); double u_104161 = (K_104099 / z_104160); double r_104162 = Jmax(0.7, (0.07 * u_104161));
(void)({ const Value t258471 = x_104082; ({ const Value t258472[] = {Value((f18299((num(s2_104135) * 6.9), Value(z_104160), vx_104089, eye4_104101, bend3_104097, K_104099) - r_104162)), Value(((f18300(Value(z_104160), hy2_104090, high4_104095, K_104099) - (0.95 * u_104161)) - r_104162)), Value((2.0 * r_104162)), Value((2.0 * r_104162))}; invoke(t258471, NM(229), SITE(168373), t258472, uint32_t(4)); }); });
}
} }
(void)({ const Value t258473 = x_104082; invoke(t258473, NM(176), SITE(168374), nullptr, uint32_t(0)); });
}
}
double cx_104107 = f18299(me_104100, Value(Z6_104094), vx_104089, eye4_104101, bend3_104097, K_104099); Value k_104108 = get(self, NM(957), SITE(168375)); double y_104109 = f18300(Value(Z6_104094), hy2_104090, high4_104095, K_104099); Value lean5_104110 = ({ const Value t258474[] = {Value((num(get(self, NM(632), SITE(168376))) * 0.02)), Value((-0.045)), Value(0.045)}; call(G.clamp28_4871, undefined, t258474, uint32_t(3)); });
(void)({ const Value t258475 = x_104082; invoke(t258475, NM(31), SITE(168377), nullptr, uint32_t(0)); });
(void)({ const Value t258476 = x_104082; ({ const Value t258477[] = {Value(cx_104107), Value(y_104109)}; invoke(t258476, NM(195), SITE(168378), t258477, uint32_t(2)); }); });
if (truthy(k_104108)) {
{
(void)({ const Value t258478 = x_104082; ({ const Value t258479[] = {Value(1.0), Value((num(lean5_104110) * 0.35)), Value(((-num(lean5_104110)) * 1.6)), Value(1.0), Value(0.0), Value(0.0)}; invoke(t258478, NM(1524), SITE(168379), t258479, uint32_t(6)); }); });
double u_104163 = (cw_104092 / num(get(k_104108, NM(314), SITE(168380))));
(void)({ const Value t258480 = x_104082; ({ const Value t258481[] = {get(k_104108, NM(154), SITE(168381)), Value(((-num(get(k_104108, NM(580), SITE(168382)))) * u_104163)), Value(((-num(get(k_104108, NM(468), SITE(168383)))) * u_104163)), Value((num(get(k_104108, NM(4), SITE(168384))) * u_104163)), Value((num(get(k_104108, NM(197), SITE(168385))) * u_104163))}; invoke(t258480, NM(46), SITE(168386), t258481, uint32_t(5)); }); });
(void)({ const Value t258482 = TX(332); set(x_104082, NM(235), t258482, SITE(168387)); t258482; });
for (Walk t258483(listed({Value((-1.0)), Value(1.0)})); t258483.next();) { Value q2_104164 = t258483.now();
{
(void)({ const Value t258484 = get(g_104098, NM(272), SITE(168388)); set(x_104082, NM(25), t258484, SITE(168389)); t258484; });
(void)({ const Value t258485 = x_104082; invoke(t258485, NM(31), SITE(168390), nullptr, uint32_t(0)); });
(void)({ const Value t258486 = x_104082; ({ const Value t258487[] = {Value(((num(q2_104164) * cw_104092) * 0.345)), Value(((-cw_104092) * 0.41))}; invoke(t258486, NM(195), SITE(168391), t258487, uint32_t(2)); }); });
(void)({ const Value t258488 = x_104082; ({ const Value t258489[] = {Value(((-cw_104092) * 0.2)), Value(((-cw_104092) * 0.2)), Value((cw_104092 * 0.4)), Value((cw_104092 * 0.4))}; invoke(t258488, NM(44), SITE(168392), t258489, uint32_t(4)); }); });
(void)({ const Value t258490 = x_104082; invoke(t258490, NM(38), SITE(168393), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t258491 = x_104082; invoke(t258491, NM(38), SITE(168394), nullptr, uint32_t(0)); });
if (truthy(get(g_104098, NM(75), SITE(168395)))) {
{
(void)({ const Value t258492 = get(g_104098, NM(75), SITE(168396)); set(x_104082, NM(25), t258492, SITE(168397)); t258492; });
(void)({ const Value t258493 = x_104082; ({ const Value t258494[] = {Value(0.0), Value((num(h4_104084) * 0.9)), w_104083, Value(((num(h4_104084) * 0.1) + 1.0))}; invoke(t258493, NM(44), SITE(168398), t258494, uint32_t(4)); }); });
}
}
(void)({ const Value t258495 = self; ({ const Value t258496[] = {x_104082, Value((flat11_104088 ? vx_104089 : (num(w_104083) / 2.0))), Value((flat11_104088 ? (hy2_104090 * 0.56) : ((hy2_104090 - Jmin(86.0, (hy2_104090 * 0.235))) - 12.0))), Value((flat11_104088 ? Jmin(74.0, (hy2_104090 * 0.34)) : Jmin(86.0, (hy2_104090 * 0.235)))), turn5_104080, Value(flat11_104088)}; invoke(t258495, NM(3929), SITE(168399), t258496, uint32_t(6)); }); });
return undefined;
}
// test 156496
Value w18350(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t258959 = Value(array()); set(self, NM(1884), t258959, SITE(168775)); t258959; });
(void)({ const Value t258960 = self; ({ const Value t258961[] = {Value(350.0), Value(0.8), Value(0.0)}; invoke(t258960, NM(883), SITE(168776), t258961, uint32_t(3)); }); });
(void)({ const Value t258962 = self; ({ const Value t258963[] = {Value(350.0), Value(0.0), Value(0.8), Value(550.0)}; invoke(t258962, NM(883), SITE(168777), t258963, uint32_t(4)); }); });
(void)({ const Value t258964 = self; ({ const Value t258965[] = {Value(80.0), Value(0.9), Value(0.5), Value(1100.0)}; invoke(t258964, NM(883), SITE(168778), t258965, uint32_t(4)); }); });
(void)({ const Value t258966 = self; ({ const Value t258967[] = {Value(80.0), Value(0.9), Value(0.5), Value(1400.0)}; invoke(t258966, NM(883), SITE(168779), t258967, uint32_t(4)); }); });
{ double i_104301 = 0.0;
for (; (i_104301 < 9.0); (i_104301 = (i_104301 + 1.0))) {
(void)({ const Value t258969 = self; ({ const Value t258970[] = {Value(45.0), Value(0.15), Value(0.7), Value((1750.0 + (i_104301 * 75.0)))}; invoke(t258969, NM(883), SITE(168780), t258970, uint32_t(4)); }); });
} }
return undefined;
}
// ask 157302
Value w18395(const Call& c) { (void)c;      
return listed({TX(14656), listed({listed({TX(1282), TX(14657), TX(14658)}), listed({TX(2828), TX(14659), TX(14660)})})});
}
// then 157590
Value w18485(const Call& c) { (void)c;     Value x_104460 = c[0]; Value k_104461 = c[1]; 
return (equal(k_104461, TX(13842)) ? listed({listed({TX(2497), TX(15031), TX(202)})}) : listed({listed({TX(2497), TX(15032), TX(15033)})}));
}
// lines 157714
Value w18530(const Call& c) { Globals& G = *now_; (void)c;     Value x_104498 = c[0]; 
return ({ Arr* t259183 = array(10); t259183->push(listed({TX(2), TX(15163)})); spread(t259183, (truthy(({ const Value t259184[] = {x_104498}; call(G.know_4919, undefined, t259184, uint32_t(1)); })) ? Value(array()) : listed({listed({TX(2497), TX(15164), TX(15165)}), listed({TX(2), TX(15166)}), listed({TX(2930), TX(15167), TX(2426)})}))); t259183->push(listed({TX(1446), TX(15168)})); t259183->push(listed({TX(2497), TX(15169), TX(14591)})); t259183->push(listed({TX(2930), TX(15170), TX(2426)})); t259183->push(listed({TX(14752), TX(15171), TX(15172)})); t259183->push(listed({TX(2497), TX(15173), TX(15174)})); t259183->push(listed({TX(2), TX(15175)})); spread(t259183, (truthy(get(get(x_104498, NM(196), SITE(169022)), NM(2065), SITE(169023))) ? listed({listed({TX(14752), TX(15176), TX(14771)}), listed({TX(2), TX(15177)})}) : Value(array()))); t259183->push(listed({TX(2497), TX(15178), TX(15179)})); Value{t259183}; });
}
// none 158016
Value w18611(const Call& c) { (void)c;      
return TX(15516);
}
// function 158106
Value w18649(const Call& c) { Globals& G = *now_; (void)c;     Value x_104621 = c[0]; 
return Value(!truthy(({ const Value t259292[] = {x_104621}; call(G.open8_4930, undefined, t259292, uint32_t(1)); })));
}
// bell4 158340
Value w18661(const Call& c) { (void)c;     Value s2_104641 = c[0]; 
return Value(({ double t259319 = std::sqrt(((-2.0) * std::log((1.0 - f5269(s2_104641))))); (t259319 * std::cos(((2.0 * M_PI) * f5269(s2_104641)))); }));
}
// pick4 158341
Value w18662(const Call& c) { (void)c;     Value s2_104642 = c[0]; Value a2_104643 = c[1]; 
return element(a2_104643, std::floor(({ double t259320 = f5269(s2_104642); (t259320 * num(lengthOf(a2_104643, SITE(169274)))); })));
}
// sprayPrice 158654
Value w18717(const Call& c) { Globals& G = *now_; (void)c;     Value i_104756 = c[0]; Value v_104757 = c[1]; 
Value c2_104758 = element(G.CARS4_4952, i_104756); double base10_104759 = ({ Value t259480 = ({ const Value t259477[] = {Value((500.0 + (num(get(c2_104758, NM(2079), SITE(169363))) * 0.035))), Value(400.0), Value(5200.0)}; call(G.clamp31_4937, undefined, t259477, uint32_t(3)); }); (num(t259480) * num(({ const Value t259479 = ({ Value t259478 = made(SHAPE(2523), {Value(0.4), Value(0.12), Value(2.2)}); element(t259478, get(c2_104758, NM(56), SITE(169364))); }); truthy(t259479) ? t259479 : Value(1.0); }))); });
return ({ const Value t259481[] = {Value((base10_104759 * num((equal(Value(kindOf(v_104757)), TX(1805)) ? Value(1.15) : (truthy(({ const Value t259485 = v_104757; ({ const Value t259486[] = {TX(4503)}; invoke(t259485, NM(369), SITE(169367), t259486, uint32_t(1)); }); })) ? get(({ Value t259484 = G.WILD3_1444; element(t259484, ({ const Value t259482 = v_104757; ({ const Value t259483[] = {Value(2.0)}; invoke(t259482, NM(226), SITE(169365), t259483, uint32_t(1)); }); })); }), NM(158), SITE(169366)) : Value(1.0))))))}; call(G.round52_4942, undefined, t259481, uint32_t(1)); });
}
// function 158731
Value w18750(const Call& c) { Globals& G = *now_; (void)c;     Value k_104827 = c[0]; 
return glue({({ const Value t259615 = get(element(G.GEAR_5057, k_104827), NM(64), SITE(169466)); invoke(t259615, NM(2043), SITE(169467), nullptr, uint32_t(0)); }), TX(220), ({ const Value t259616[] = {get(element(G.GEAR_5057, k_104827), NM(496), SITE(169468))}; call(G.money_4941, undefined, t259616, uint32_t(1)); })});
}
// wayOf 158883
Value w18789(const Call& c) { Globals& G = *now_; (void)c;     Value km_104893 = c[0]; 
return Value(Jmax(num(km_104893), ({ double t259773 = G.EVENINGKM_5091; Jmin(t259773, (num(km_104893) * G.STAND3_5092)); })));
}
// title 159267
Value w18841(const Call& c) { (void)c;      
return TX(15587);
}
// title 159279
Value w18873(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104984 = c[0]; 
return glue({TX(15611), ({ const Value t259913[] = {({ Value t259915; t259915 = ({ const Value t259918 = ({ const Value t259916 = get(s2_104984, NM(1417), SITE(169687)); ({ const Value t259917[] = {Value(function(w18874, "", 1, {s2_104984}, 2))}; invoke(t259916, NM(370), SITE(169688), t259917, uint32_t(1)); }); }); if (t259918.none()) goto L259914; get(t259918, NM(135), SITE(169689)); }); L259914: t259915; })}; call(G.ride5_4967, undefined, t259913, uint32_t(1)); })});
}
// look 159602
Value w18950(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105113 = c[0]; Value id_105114 = c[1]; 
(void)({ const Value t260335[] = {s2_105113}; call(G.free2_5129, undefined, t260335, uint32_t(1)); });
Value c2_105115 = ({ const Value t260336[] = {s2_105113, id_105114}; call(G.own8_5056, undefined, t260336, uint32_t(2)); });
(void)({ const Value t260337[] = {({ const Value t260341 = ({ const Value t260338 = c2_105115; !truthy(t260338) ? t260338 : Value(!truthy(get(c2_105115, NM(1979), SITE(170009)))); }); !truthy(t260341) ? t260341 : Value(({ Value t260340 = get(c2_105115, NM(951), SITE(170010)); less(t260340, ({ const Value t260339[] = {s2_105113}; call(G.stamp2_5055, undefined, t260339, uint32_t(1)); }), 2); })); }), TX(2856)}; call(G.need2_5128, undefined, t260337, uint32_t(2)); });
if (truthy(get(c2_105115, NM(1993), SITE(170011)))) {
{
(void)({ const Value t260342 = G.W8_5207; ({ const Value t260343[] = {s2_105113, c2_105115, TX(2949)}; invoke(t260342, NM(1968), SITE(170012), t260343, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t260344[] = {s2_105113}; call(G.evening_5130, undefined, t260344, uint32_t(1)); });
(void)({ const Value t260345[] = {c2_105115, Value(0.05)}; call(G.learn_5074, undefined, t260345, uint32_t(2)); });
double n3_105116 = 0.0;
for (Walk t260346(get(c2_105115, NM(1976), SITE(170013))); t260346.next();) { Value x_105117 = t260346.now();
{
if (truthy(({ const bool t260348 = !truthy(get(x_105117, NM(1960), SITE(170014))); !t260348 ? Value(t260348) : ({ const Value t260347[] = {c2_105115, x_105117}; call(G.plain10_5083, undefined, t260347, uint32_t(2)); }); }))) {
{
(void)({ const bool t260349 = true; set(x_105117, NM(1960), Value(t260349), SITE(170015)); t260349; });
(n3_105116 = (n3_105116 + 1.0));
}
}
if (truthy(({ const Value t260350 = get(x_105117, NM(1960), SITE(170016)); !truthy(t260350) ? t260350 : Value(!truthy(get(x_105117, NM(1940), SITE(170017)))); }))) {
{
(void)({ const Value t260354 = ({ const Value t260351[] = {({ Value t260353 = add(({ const Value t260352 = get(x_105117, NM(140), SITE(170018)); truthy(t260352) ? t260352 : Value(0.0); }), Value(0.1)); add(t260353, Value(((0.5 * num(get(c2_105115, NM(2036), SITE(170019)))) / 100.0))); })}; call(G.r2_4938, undefined, t260351, uint32_t(1)); }); set(x_105117, NM(140), t260354, SITE(170020)); t260354; });
if ((less(get(c2_105115, NM(2036), SITE(170021)), Value(70.0), 3) || less(get(x_105117, NM(140), SITE(170022)), Value(1.0), 3))) {
{
(void)({ const bool t260355 = true; set(x_105117, NM(1940), Value(t260355), SITE(170023)); t260355; });
(n3_105116 = (n3_105116 + 1.0));
}
}
}
}
}
}
(void)({ const Value t260357 = ({ const Value t260356[] = {s2_105113}; call(G.stamp2_5055, undefined, t260356, uint32_t(1)); }); set(c2_105115, NM(1988), t260357, SITE(170024)); t260357; });
if (truthy(n3_105116)) {
(void)({ const Value t260358[] = {s2_105113, glue({TX(15684), ({ const Value t260359[] = {get(c2_105115, NM(135), SITE(170025))}; call(G.the_4962, undefined, t260359, uint32_t(1)); }), TX(2807), ({ const Value t260366 = ({ const Value t260364 = ({ const Value t260362 = ({ const Value t260360 = get(c2_105115, NM(1976), SITE(170026)); ({ const Value t260361[] = {Value(function(w18951, "", 1, {}, 2))}; invoke(t260360, NM(52), SITE(170027), t260361, uint32_t(1)); }); }); ({ const Value t260363[] = {Value(function(w18952, "", 1, {s2_105113, c2_105115}, 2))}; invoke(t260362, NM(16), SITE(170028), t260363, uint32_t(1)); }); }); ({ const Value t260365[] = {Value((-2.0))}; invoke(t260364, NM(226), SITE(170029), t260365, uint32_t(1)); }); }); ({ const Value t260367[] = {TX(220)}; invoke(t260366, NM(17), SITE(170030), t260367, uint32_t(1)); }); })})}; call(G.note_5018, undefined, t260358, uint32_t(2)); });
}
return undefined;
}
// shortly 161265
Value w19076(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105430 = c[0]; Value s2_105431 = c[1]; 
return (equal(get(q2_105430, NM(56), SITE(170879)), TX(569)) ? glue({TX(15886), ({ const Value t261415[] = {({ const Value t261416[] = {s2_105431, element(get(q2_105430, NM(2082), SITE(170861)), 0.0)}; call(G.pays_5188, undefined, t261416, uint32_t(2)); })}; call(G.money_4941, undefined, t261415, uint32_t(1)); }), TX(15887)}) : (equal(get(q2_105430, NM(56), SITE(170878)), TX(3209)) ? glue({TX(15888), ({ const Value t261417[] = {({ const Value t261418[] = {s2_105431, element(get(q2_105430, NM(2082), SITE(170862)), 0.0)}; call(G.pays_5188, undefined, t261418, uint32_t(2)); })}; call(G.money_4941, undefined, t261417, uint32_t(1)); }), TX(15887)}) : (equal(get(q2_105430, NM(208), SITE(170877)), TX(3271)) ? glue({TX(15889), ({ const Value t261419[] = {({ const Value t261420[] = {s2_105431, element(get(q2_105430, NM(2082), SITE(170863)), 0.0)}; call(G.pays_5188, undefined, t261420, uint32_t(2)); })}; call(G.money_4941, undefined, t261419, uint32_t(1)); }), TX(15887)}) : (equal(get(q2_105430, NM(56), SITE(170876)), TX(3071)) ? glue({TX(15890), ({ const Value t261421[] = {({ const Value t261422[] = {s2_105431, element(get(q2_105430, NM(2082), SITE(170864)), 0.0)}; call(G.pays_5188, undefined, t261422, uint32_t(2)); })}; call(G.money_4941, undefined, t261421, uint32_t(1)); }), TX(15887)}) : (equal(get(q2_105430, NM(56), SITE(170875)), TX(3300)) ? glue({Value(Jpow(2.0, num(get(q2_105430, NM(989), SITE(170865))))), TX(15891), ({ const Value t261423[] = {({ const Value t261424[] = {s2_105431, element(get(q2_105430, NM(2082), SITE(170866)), 0.0)}; call(G.pays_5188, undefined, t261424, uint32_t(2)); })}; call(G.money_4941, undefined, t261423, uint32_t(1)); }), TX(15887)}) : (truthy(get(q2_105430, NM(251), SITE(170874))) ? (truthy(get(get(q2_105430, NM(251), SITE(170869)), NM(835), SITE(170870))) ? TX(15892) : glue({({ const Value t261425[] = {get(get(q2_105430, NM(251), SITE(170867)), NM(2130), SITE(170868))}; call(G.money_4941, undefined, t261425, uint32_t(1)); }), TX(15893)})) : (equal(get(q2_105430, NM(56), SITE(170873)), TX(3272)) ? (equal(get(q2_105430, NM(208), SITE(170871)), TX(3322)) ? TX(15894) : TX(15895)) : get(q2_105430, NM(37), SITE(170872)))))))));
}
// base9 161344
Value w19090(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105460 = c[0]; 
return ({ Arr* t261470 = array(3); t261470->push(listed({TX(3696), ({ const Value t261471[] = {get(s2_105460, NM(1950), SITE(170939))}; call(G.money_4941, undefined, t261471, uint32_t(1)); })})); t261470->push(listed({TX(2895), Value(toStr(get(s2_105460, NM(2021), SITE(170940))))})); spread(t261470, (truthy(get(s2_105460, NM(2023), SITE(170943))) ? listed({listed({TX(15913), ({ const Value t261472[] = {get(get(s2_105460, NM(2023), SITE(170941)), NM(12), SITE(170942))}; call(G.money_4941, undefined, t261472, uint32_t(1)); })})}) : Value(array()))); Value{t261470}; });
}
// order 161515
Value w19200(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105679 = c[0]; Box* i_105680 = box(c[1]); 
if (looseEqual(i_105680->v, null)) {
return made(SHAPE(2603), {TX(16246), TX(16247), TX(16248), listed({TX(3677)}), ({ const Value t262599 = ({ const Value t262597 = ({ const Value t262595 = ({ const Value t262593 = ({ const Value t262591 = global(NM(50), SITE(172072)); ({ const Value t262592[] = {G.CARS4_4952}; invoke(t262591, NM(458), SITE(172073), t262592, uint32_t(1)); }); }); ({ const Value t262594[] = {global(NM(1073), SITE(172074))}; invoke(t262593, NM(16), SITE(172075), t262594, uint32_t(1)); }); }); ({ const Value t262596[] = {Value(function(w19201, "", 1, {s2_105679}, 2))}; invoke(t262595, NM(52), SITE(172076), t262596, uint32_t(1)); }); }); ({ const Value t262598[] = {Value(function(w19202, "", 2, {}, 2))}; invoke(t262597, NM(67), SITE(172077), t262598, uint32_t(1)); }); }); ({ const Value t262600[] = {Value(function(w19203, "", 1, {s2_105679}, 2))}; invoke(t262599, NM(16), SITE(172078), t262600, uint32_t(1)); }); })});
}
(void)(i_105680->v = Value(num(i_105680->v)));
Value p_105681 = ({ const Value t262601[] = {s2_105679, i_105680->v}; call(G.newPrice_5033, undefined, t262601, uint32_t(2)); });
return made(SHAPE(2600), {TX(16246), glue({TX(16249), ({ const Value t262602[] = {i_105680->v}; call(G.carName_4958, undefined, t262602, uint32_t(1)); })}), glue({({ const Value t262603[] = {p_105681}; call(G.money_4941, undefined, t262603, uint32_t(1)); }), TX(16250)}), i_105680->v, Value(0.0), listed({TX(16246)}), listed({made(SHAPE(2601), {i_105680->v, TX(2), ({ const Value t262605 = ({ Value t262604 = G.PAINTS_1441; element(t262604, i_105680->v); }); ({ const Value t262606[] = {Value(function(w19204, "", 2, {Value(reinterpret_cast<uint64_t>(i_105680), 0), p_105681, s2_105679}, 2))}; invoke(t262605, NM(16), SITE(172079), t262606, uint32_t(1)); }); })})})});
}
// function 161921
Value w19301(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value host4_105925 = c.fn->held_()[0]; const Value S37_105924 = c.fn->held_()[1]; const Value car3_105921 = c.fn->held_()[2]; const Value broke_105922 = c.fn->held_()[3];   
Value t2_105928 = get(host4_105925, NM(966), SITE(173068));
if ((({ Value t263398 = get(S37_105924, NM(2377), SITE(173069)); equal(t263398, get(car3_105921, NM(135), SITE(173070))); }) && (less(get(t2_105928, NM(1901), SITE(173071)), Value(0.0), 2) || less(get(t2_105928, NM(1908), SITE(173072)), Value(0.0), 2)))) {
{
(void)({ const Value t263399[] = {get(self, NM(208), SITE(173074))}; call(global(NM(2391), SITE(173073)), undefined, t263399, uint32_t(1)); });
(void)({ const Value t263400[] = {Value(function(w19302, "", 0, {S37_105924, broke_105922}, 2)), Value(2600.0)}; call(global(NM(1060), SITE(173075)), undefined, t263400, uint32_t(2)); });
}
}
return undefined;
}
// function 162513
Value w19337(const Call& c) { (void)c;     Value c2_105976 = c[0]; 
return ({ const Value t263511 = c2_105976; ({ const Value t263512[] = {TX(842), Value(function(w19338, "", 1, {c2_105976}, 2))}; invoke(t263511, NM(2272), SITE(173189), t263512, uint32_t(2)); }); });
}
// function 162525
Value w19343(const Call& c) { (void)c;     Value c2_105984 = c[0]; 
return ({ const Value t263527 = c2_105984; ({ const Value t263528[] = {TX(3825), Value(function(w19344, "", 1, {c2_105984}, 2))}; invoke(t263527, NM(2272), SITE(173200), t263528, uint32_t(2)); }); });
}
// ALWAYS 163161
Value w19437(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS_5348;
}
// function 163773
Value w19507(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_106367 = c.fn->held_()[0]; const Value id_106368 = c.fn->held_()[1];  Value p2_106372 = c[0]; 
return ({ const Value t264503[] = {p2_106372, made(SHAPE(919), {({ Value t264506 = listed({TX(3899), TX(3874), TX(4323), TX(16507), TX(16508)}); element(t264506, ({ const Value t264504 = q2_106367; ({ const Value t264505[] = {Value(function(w19508, "", 1, {id_106368}, 2))}; invoke(t264504, NM(460), SITE(174032), t264505, uint32_t(1)); }); })); })})}; call(G.mug_1720, undefined, t264503, uint32_t(2)); });
}
// function 164880
Value w19705(const Call& c) { (void)c;     Value c2_106776 = c[0]; 
if (!equal(get(get(c2_106776, NM(663), SITE(174848)), NM(956), SITE(174849)), TX(1849))) {
return undefined;
}
for (Walk t265526(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.9)})})); t265526.next();) { const Value t265527 = listOf(t265526.now()); Value n3_106777 = element(t265527, 0.0); Value z_106778 = element(t265527, 1.0);
{
double u_106779 = ({ double t265528 = (num(get(c2_106776, NM(147), SITE(174850))) * 0.11); (t265528 + (num(n3_106777) * 2.1)); }); Value a2_106780 = add(get(get(c2_106776, NM(663), SITE(174851)), NM(154), SITE(174852)), Value((std::sin(u_106779) * 2.4))); double pk_106781 = ((Jmod(num(({ Value t265529 = get(c2_106776, NM(147), SITE(174854)); add(t265529, Value((num(n3_106777) * 2.0))); })), 4.0) < 1.4) ? (std::fabs(std::sin((num(get(c2_106776, NM(147), SITE(174853))) * 5.0))) * 0.12) : 0.0);
(void)({ const Value t265530 = get(c2_106776, NM(236), SITE(174855)); ({ const Value t265531[] = {({ const Value t265532 = c2_106776; ({ const Value t265533[] = {a2_106780}; invoke(t265532, NM(108), SITE(174856), t265533, uint32_t(1)); }); }), Value(({ Value t265534 = get(get(c2_106776, NM(549), SITE(174857)), NM(8), SITE(174858)); (num(t265534) - (0.3 * num(get(get(c2_106776, NM(549), SITE(174859)), NM(158), SITE(174860))))); })), Value(function(w19706, "", 1, {n3_106777, Value(pk_106781), Value(u_106779), z_106778}, 2))}; invoke(t265530, NM(53), SITE(174861), t265531, uint32_t(3)); }); });
}
}
return undefined;
}
// function 165112
Value w19745(const Call& c) { (void)c;     Value p2_106878 = c[0]; 
(void)({ const Value t265857 = p2_106878; ({ const Value t265858[] = {TX(16672), TX(16673)}; invoke(t265857, NM(232), SITE(175065), t265858, uint32_t(2)); }); });
(void)({ const Value t265859 = p2_106878; ({ const Value t265860[] = {TX(16672), Value(0.0), TX(16674), Value(0.003)}; invoke(t265859, NM(232), SITE(175066), t265860, uint32_t(4)); }); });
return undefined;
}
// on6 165920
Value w19859(const Call& c) { (void)c;     Value t_107147 = c[0]; Value a2_107148 = c[1]; Value b_107149 = c[2]; 
return Value((less(t_107147, a2_107148, 3) && less(t_107147, b_107149, 0)));
}
// plan 166199
Value w19887(const Call& c) { (void)c;     Value i_107223 = c[0]; Value wide4_107224 = c[1]; Value G17_107225 = c[2]; Value q2_107226 = c[3]; 
Value c2_107227 = get(G17_107225, NM(154), SITE(175787));
return made(SHAPE(2670), {Value(array()), Value(object()), Value((num(c2_107227) - 1.6)), add(c2_107227, Value(1.6)), c2_107227, add(c2_107227, Value(1.2)), Value((num(c2_107227) - 1.6))});
}
// no 166455
Value w19941(const Call& c) { (void)c;     Value d_107403 = c[0]; 
return made(SHAPE(2672), {TX(16844), listed({({ Obj* t267378 = object(6); copyInto(t267378, d_107403); t267378->put(NM(435), TX(2243)); t267378->put(NM(956), TX(3379)); t267378->put(NM(127), Value(18.6)); t267378->put(NM(508), Value(0.0)); t267378->put(NM(919), Value(function(w19942, "play", 1, {}, 0))); Value{t267378}; })})});
}
// view 167615
Value w20010(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_107584 = c.fn->held_()[0];  Value t_107589 = c[0]; 
return ({ const Value t267673 = a2_107584; ({ const Value t267674[] = {add(t_107589, Value(G.HALF8_5498))}; invoke(t267673, NM(337), SITE(176244), t267674, uint32_t(1)); }); });
}
// function 167993
Value w20039(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107643 = c[0]; 
const Value t267764 = c2_107643; needObject(t267764); Value P15_107644 = get(t267764, NM(663), SITE(176302)); Value w_107645 = ({ const Value t267765[] = {TX(2929), get(P15_107644, NM(465), SITE(176303))}; construct(G.Way2_5266, t267765, uint32_t(2)); });
(void)({ const Value t267770 = ({ const Value t267768 = ({ const Value t267766 = w_107645; ({ const Value t267767[] = {Value(1.0)}; invoke(t267766, NM(674), SITE(176304), t267767, uint32_t(1)); }); }); ({ const Value t267769[] = {TX(983), Value(1.4)}; invoke(t267768, NM(949), SITE(176305), t267769, uint32_t(2)); }); }); ({ const Value t267771[] = {Value((num(get(P15_107644, NM(152), SITE(176306))) - 0.28))}; invoke(t267770, NM(945), SITE(176307), t267771, uint32_t(1)); }); });
Value t1_107646 = get(w_107645, NM(147), SITE(176308));
(void)({ const Value t267776 = ({ const Value t267774 = ({ const Value t267772 = w_107645; ({ const Value t267773[] = {Value(1.0)}; invoke(t267772, NM(674), SITE(176309), t267773, uint32_t(1)); }); }); ({ const Value t267775[] = {TX(807), Value(1.2)}; invoke(t267774, NM(949), SITE(176310), t267775, uint32_t(2)); }); }); ({ const Value t267777[] = {TX(16877), Value(0.9)}; invoke(t267776, NM(949), SITE(176311), t267777, uint32_t(2)); }); });
double hit2_107647 = (num(get(w_107645, NM(147), SITE(176312))) - 0.3);
(void)({ const Value t267784 = ({ const Value t267782 = ({ const Value t267780 = ({ const Value t267778 = w_107645; ({ const Value t267779[] = {TX(807), Value(2.0)}; invoke(t267778, NM(949), SITE(176313), t267779, uint32_t(2)); }); }); ({ const Value t267781[] = {TX(835), Value(1.2), made(SHAPE(925), {made(SHAPE(2643), {listed({Value(0.2), Value(0.1)}), Value((-0.4))})})}; invoke(t267780, NM(949), SITE(176314), t267781, uint32_t(3)); }); }); ({ const Value t267783[] = {get(P15_107644, NM(465), SITE(176315))}; invoke(t267782, NM(945), SITE(176316), t267783, uint32_t(1)); }); }); invoke(t267784, NM(75), SITE(176317), nullptr, uint32_t(0)); });
return made(SHAPE(2640), {get(w_107645, NM(147), SITE(176318)), listed({listed({Value((num(t1_107646) - 0.6)), TX(2929), TX(16878)}), listed({Value((hit2_107647 + 0.8)), TX(2929), TX(16879)})}), listed({listed({Value(hit2_107647), TX(3980), Value((-3.0)), Value(0.8)}), listed({Value((hit2_107647 + 0.02)), TX(16880), Value(0.0), Value(0.8)})}), Value(function(w20040, "at", 1, {w_107645, Value(hit2_107647)}, 0))});
}
// function 168014
Value w20045(const Call& c) { (void)c;   const double a2_107653 = num(c.fn->held_()[0]);  Value p_107667 = c[0]; 
return ({ const Value t267809 = p_107667; ({ const Value t267810[] = {Value((a2_107653 - 0.7)), Value(0.0), Value(function(w20046, "", 1, {}, 2))}; invoke(t267809, NM(447), SITE(176338), t267810, uint32_t(3)); }); });
}
// function 169649
Value w20330(const Call& c) { (void)c;   const Value t_108471 = c.fn->held_()[0];  Value p2_108486 = c[0]; 
(void)({ const Value t270452 = p2_108486; ({ const Value t270453[] = {Value((-0.3)), Value(0.0), Value(0.34), Value(0.075), TX(16955), Value(0.0)}; invoke(t270452, NM(231), SITE(178835), t270453, uint32_t(6)); }); });
(void)({ const Value t270454 = p2_108486; ({ const Value t270455[] = {Value(0.22), Value(0.02), Value(0.3), listed({Value(255.0), Value(224.0), Value(140.0)}), Value(0.5)}; invoke(t270454, NM(329), SITE(178836), t270455, uint32_t(5)); }); });
(void)({ const Value t270456 = p2_108486; ({ const Value t270457[] = {TX(16956), TX(16957)}; invoke(t270456, NM(232), SITE(178837), t270457, uint32_t(2)); }); });
(void)({ const Value t270458 = p2_108486; ({ const Value t270459[] = {Value(0.115), Value((-0.01)), Value(0.014), Value(0.011), TX(16958), Value(0.0)}; invoke(t270458, NM(231), SITE(178838), t270459, uint32_t(6)); }); });
(void)({ const Value t270460 = p2_108486; ({ const Value t270461[] = {Value(0.055), Value(0.055), Value(0.018), TX(3817)}; invoke(t270460, NM(137), SITE(178839), t270461, uint32_t(4)); }); });
double f3_108487 = (std::sin((num(t_108471) * 13.0)) * 0.02);
(void)({ const Value t270462 = p2_108486; ({ const Value t270463[] = {listed({listed({Value(0.05), Value((-0.03))}), listed({Value(0.11), Value(((-0.045) + f3_108487))})}), TX(16958), Value(0.02)}; invoke(t270462, NM(198), SITE(178840), t270463, uint32_t(3)); }); });
return undefined;
}
// floor8 169891
Value w20389(const Call& c) { Globals& G = *now_; (void)c;     Value p_108602 = c[0]; Value G17_108603 = c[1]; Value m3_108604 = c[2]; Value t270845 = c[3]; if (t270845.undef()) t270845 = Value(1.0); Value u_108605 = t270845; 
if (less(get(m3_108604, NM(2257), SITE(179204)), Value(0.05), 1)) {
{
double r_108606 = (0.06 + (0.15 * num(get(m3_108604, NM(2257), SITE(179205)))));
(void)({ const Value t270846 = p_108602; ({ const Value t270847[] = {get(G17_108603, NM(1980), SITE(179206)), Value(0.012), Value((r_108606 * num(u_108605))), Value(((0.02 * num(u_108605)) + 0.004)), TX(16980), Value(0.0)}; invoke(t270846, NM(231), SITE(179207), t270847, uint32_t(6)); }); });
(void)({ const Value t270848 = p_108602; ({ const Value t270849[] = {Value((num(get(G17_108603, NM(1980), SITE(179208))) - (r_108606 * 0.3))), Value(0.018), Value((r_108606 * 0.3)), Value(0.005), TX(16981), Value(0.0)}; invoke(t270848, NM(231), SITE(179209), t270849, uint32_t(6)); }); });
if (less(get(m3_108604, NM(2257), SITE(179210)), Value(0.4), 1)) {
(void)({ const Value t270850 = p_108602; ({ const Value t270851[] = {add(get(G17_108603, NM(1980), SITE(179211)), Value((r_108606 * 1.4))), Value(0.008), Value(0.035), Value(0.008), TX(16982), Value(0.0)}; invoke(t270850, NM(231), SITE(179212), t270851, uint32_t(6)); }); });
}
}
}
if (truthy(get(m3_108604, NM(1497), SITE(179213)))) {
{
Value x_108607 = (equal(get(G17_108603, NM(56), SITE(179216)), TX(1279)) ? add(get(G17_108603, NM(1980), SITE(179214)), Value(0.1)) : Value((num(get(G17_108603, NM(561), SITE(179215))) - 0.42)));
(void)({ const Value t270852 = p_108602; ({ const Value t270853[] = {x_108607, Value(0.01), Value(0.19), Value(0.02), TX(16983), Value(0.0)}; invoke(t270852, NM(231), SITE(179217), t270853, uint32_t(6)); }); });
(void)({ const Value t270854 = p_108602; ({ const Value t270855[] = {add(x_108607, Value(0.05)), Value(0.015), Value(0.08), Value(0.006), TX(16984), Value(0.0)}; invoke(t270854, NM(231), SITE(179218), t270855, uint32_t(6)); }); });
(void)({ const Value t270856 = p_108602; ({ const Value t270857[] = {Value((num(x_108607) - 0.3)), Value(0.006), Value(0.05), Value(0.008), TX(16985), Value(0.0)}; invoke(t270856, NM(231), SITE(179219), t270857, uint32_t(6)); }); });
}
}
if (truthy(get(m3_108604, NM(35), SITE(179220)))) {
{
(void)({ const Value t270858 = p_108602; ({ const Value t270859[] = {get(G17_108603, NM(107), SITE(179221)), Value(0.01), Value(0.06), Value(0.011), TX(16986), Value(0.0)}; invoke(t270858, NM(231), SITE(179222), t270859, uint32_t(6)); }); });
}
}
if (truthy(get(m3_108604, NM(1413), SITE(179223)))) {
for (Walk t270860(listed({listed({Value(0.3), Value(0.03)}), listed({Value(0.62), Value(0.045)}), listed({Value(0.9), Value(0.025)})})); t270860.next();) { const Value t270861 = listOf(t270860.now()); Value a2_108608 = element(t270861, 0.0); Value r_108609 = element(t270861, 1.0);
(void)({ const Value t270862 = p_108602; ({ const Value t270863[] = {({ const Value t270864[] = {({ Value t270865 = get(get(G17_108603, NM(562), SITE(179224)), NM(7), SITE(179225)); add(t270865, get(get(G17_108603, NM(562), SITE(179226)), NM(152), SITE(179227))); }), Value(({ Value t270866 = get(get(G17_108603, NM(376), SITE(179228)), NM(7), SITE(179229)); (num(t270866) - num(get(get(G17_108603, NM(376), SITE(179230)), NM(152), SITE(179231)))); })), a2_108608}; call(G.mix30_5566, undefined, t270864, uint32_t(3)); }), Value(0.008), r_108609, Value(0.008), TX(5213), Value(0.0)}; invoke(t270862, NM(231), SITE(179232), t270863, uint32_t(6)); }); });
}
}
if (truthy(get(m3_108604, NM(2327), SITE(179233)))) {
(void)({ const Value t270867 = p_108602; ({ const Value t270868[] = {Value((num(get(({ const Value t270869[] = {G17_108603}; call(G.pipe5_5572, undefined, t270869, uint32_t(1)); }), NM(7), SITE(179234))) - 0.16)), Value(0.008), Value(0.1), Value(0.013), TX(16987), Value(0.0)}; invoke(t270867, NM(231), SITE(179235), t270868, uint32_t(6)); }); });
}
return undefined;
}
// function 170030
Value w20413(const Call& c) { (void)c;   const Value c2_108659 = c.fn->held_()[0]; const Value t_108660 = c.fn->held_()[1]; const Value kick_108661 = c.fn->held_()[2];  Value p_108679 = c[0]; 
return ({ const Value t270977 = p_108679; ({ const Value t270978[] = {Value((num(get(get(c2_108659, NM(663), SITE(179311)), NM(315), SITE(179312))) - 0.62)), Value(0.02), Value(function(w20414, "", 1, {t_108660, kick_108661}, 2))}; invoke(t270977, NM(447), SITE(179313), t270978, uint32_t(3)); }); });
}
// function 170629
Value w20506(const Call& c) { (void)c;   const Value look7_108883 = c.fn->held_()[0]; const Value m3_108882 = c.fn->held_()[1]; const Value T5_108884 = c.fn->held_()[2];  Value x_108885 = c[0]; Value k_108886 = c[1]; 
return f547(x_108885, Value(0.0), Value(0.0), k_108886, ({ Obj* t271498 = object(3); copyInto(t271498, look7_108883); copyInto(t271498, m3_108882); t271498->put(NM(148), T5_108884); Value{t271498}; }));
}
// place7 171005
Value w20551(const Call& c) { (void)c;     Value d_109148 = c[0]; 
Box* a2_109149 = box(Value(0.0));
return ({ const Value t272017 = ({ const Value t272015 = get(d_109148, NM(1782), SITE(179951)); ({ const Value t272016[] = {Value(0.0), Value(5.0)}; invoke(t272015, NM(226), SITE(179952), t272016, uint32_t(2)); }); }); ({ const Value t272018[] = {Value(function(w20552, "", 1, {Value(reinterpret_cast<uint64_t>(a2_109149), 0)}, 2))}; invoke(t272017, NM(16), SITE(179953), t272018, uint32_t(1)); }); });
}
// function 171361
Value w20603(const Call& c) { Globals& G = *now_; (void)c;   Box* was_109338 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* left_109340 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_109332 = c.fn->held_()[2]; const Value len2_109339 = c.fn->held_()[3]; Box* tip2_109341 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value q2_109344 = c[0]; Value i_109345 = c[1]; 
if (!truthy(q2_109344)) {
{
(void)(was_109338->v = null);
return undefined;
}
}
if (truthy(({ const bool t272584 = less(left_109340->v, Value(0.0), 2); !t272584 ? Value(t272584) : i_109345; }))) {
return undefined;
}
if (!truthy(was_109338->v)) {
(void)({ const Value t272585 = get(p_109332, NM(7), SITE(180315)); ({ Arr* t272586 = array(1); spread(t272586, q2_109344); const Value t272586r = invoke(t272585, NM(181), SITE(180316), t272586->a, uint32_t(t272586->n)); keep(t272586); t272586r; }); });
} else {
{
double v_109346 = Jmin(1.0, ({ Value t272588 = left_109340->v; (num(t272588) / num(({ const Value t272587 = element(len2_109339, i_109345); truthy(t272587) ? t272587 : Value(1e-9); }))); })); Value e_109347 = listed({({ const Value t272589[] = {element(was_109338->v, 0.0), element(q2_109344, 0.0), Value(v_109346)}; call(G.mix35_5679, undefined, t272589, uint32_t(3)); }), ({ const Value t272590[] = {element(was_109338->v, 1.0), element(q2_109344, 1.0), Value(v_109346)}; call(G.mix35_5679, undefined, t272590, uint32_t(3)); })});
(void)({ const Value t272591 = get(p_109332, NM(7), SITE(180317)); ({ Arr* t272592 = array(1); spread(t272592, e_109347); const Value t272592r = invoke(t272591, NM(180), SITE(180318), t272592->a, uint32_t(t272592->n)); keep(t272592); t272592r; }); });
(void)(left_109340->v = Value(({ Value t272593 = left_109340->v; (num(t272593) - num(element(len2_109339, i_109345))); })));
(void)(tip2_109341->v = e_109347);
}
}
(void)(was_109338->v = q2_109344);
return undefined;
}
// curve5 171382
Value w20604(const Call& c) { (void)c;     Value f3_109348 = c[0]; 
return ({ const Value t272594 = global(NM(169), SITE(180319)); ({ const Value t272595[] = {made(SHAPE(12), {Value(70.0)}), Value(function(w20605, "", 2, {f3_109348}, 2))}; invoke(t272594, NM(125), SITE(180320), t272595, uint32_t(2)); }); });
}
// function 171416
Value w20612(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_109368 = c[0]; 
(void)({ const Value t272665 = e_109368; invoke(t272665, NM(3648), SITE(180366), nullptr, uint32_t(0)); });
Value q2_109369 = ({ const Value t272666 = get(e_109368, NM(3624), SITE(180367)); ({ const Value t272667[] = {TX(13958)}; invoke(t272666, NM(3625), SITE(180368), t272667, uint32_t(1)); }); });
if (truthy(q2_109369)) {
(void)({ const Value t272668 = self; ({ const Value t272669[] = {get(get(q2_109369, NM(2418), SITE(180369)), NM(1215), SITE(180370))}; invoke(t272668, NM(4081), SITE(180371), t272669, uint32_t(1)); }); });
} else {
(void)({ const Value t272670 = self; invoke(t272670, NM(1661), SITE(180372), nullptr, uint32_t(0)); });
}
return undefined;
}
// taken 171464
Value w20618(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109373 = c[0]; 
(void)({ const Value t272709 = null; set(self, NM(1336), t272709, SITE(180416)); t272709; });
(void)({ const Value t272710 = self; invoke(t272710, NM(2166), SITE(180417), nullptr, uint32_t(0)); });
(void)({ Value t272712; t272712 = ({ const Value t272713 = self; const Value t272714 = get(t272713, NM(128), SITE(180418)); if (t272714.none()) goto L272711; call(t272714, t272713, nullptr, uint32_t(0)); }); L272711: t272712; });
(void)({ const Value t272715 = null; set(self, NM(128), t272715, SITE(180419)); t272715; });
(void)({ const Value t272716 = self; ({ const Value t272717[] = {id_109373}; invoke(t272716, NM(1072), SITE(180420), t272717, uint32_t(1)); }); });
return undefined;
}
// settle 171615
Value w20631(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t272928 = ({ const Value t272927 = self; invoke(t272927, NM(552), SITE(180629), nullptr, uint32_t(0)); }); set(self, NM(1366), t272928, SITE(180630)); t272928; });
(void)({ const double t272929 = 1.0; set(get(self, NM(1154), SITE(180631)), NM(615), Value(t272929), SITE(180632)); t272929; });
for (Walk t272930(listed({TX(3059), TX(3057), TX(3058)})); t272930.next();) { Value k_109404 = t272930.now();
(void)({ Value t272932 = get(self, NM(3668), SITE(180634)); ({ const double t272931 = (equal(k_109404, get(self, NM(126), SITE(180633))) ? 1.0 : 0.0); put(t272932, k_109404, Value(t272931)); t272931; }); });
}
(void)({ const Value t272933 = self; ({ const Value t272934[] = {Value(true)}; invoke(t272933, NM(4093), SITE(180635), t272934, uint32_t(1)); }); });
return undefined;
}
// plant 171993
Value w20658(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t273518 = self; needObject(t273518); Value x_109625 = get(t273518, NM(7), SITE(181256)); Value L3_109626 = get(t273518, NM(186), SITE(181257)); Value T5_109627 = get(t273518, NM(550), SITE(181258)); Value P15_109628 = get(L3_109626, NM(2733), SITE(181259)); Value r_109629 = get(L3_109626, NM(435), SITE(181260)); Value p_109630 = ({ const Value t273519[] = {x_109625, r_109629}; construct(G.Pen5_5675, t273519, uint32_t(2)); });
(void)({ const Value t273520 = p_109630; ({ const Value t273521[] = {Value(({ Value t273524 = ({ Value t273522 = get(P15_109628, NM(7), SITE(181261)); add(t273522, get(P15_109628, NM(4), SITE(181262))); }); (num(t273524) - (num(r_109629) * (({ Value t273523 = get(get(L3_109626, NM(2733), SITE(181263)), NM(4), SITE(181264)); less(t273523, Value((num(get(get(L3_109626, NM(2733), SITE(181265)), NM(197), SITE(181266))) * 1.5)), 1); }) ? 0.55 : 0.13))); })), ({ Value t273526 = ({ Value t273525 = get(P15_109628, NM(8), SITE(181267)); add(t273525, get(P15_109628, NM(197), SITE(181268))); }); add(t273526, Value((num(r_109629) * 0.046))); }), Value(function(w20659, "", 1, {T5_109627}, 2))}; invoke(t273520, NM(53), SITE(181269), t273521, uint32_t(3)); }); });
return undefined;
}
// things 172123
Value w20676(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t273748 = self; invoke(t273748, NM(208), SITE(181424), nullptr, uint32_t(0)); });
(void)({ const Value t273749 = self; invoke(t273749, NM(1780), SITE(181425), nullptr, uint32_t(0)); });
(void)({ const Value t273750 = self; invoke(t273750, NM(729), SITE(181426), nullptr, uint32_t(0)); });
return undefined;
}
// function 172211
Value w20700(const Call& c) { (void)c;   const Value b_109774 = c.fn->held_()[0]; const double h4_109770 = num(c.fn->held_()[1]); Box* z_109804 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th2_109768 = num(c.fn->held_()[3]); const double rot_109771 = num(c.fn->held_()[4]);  Value p_109805 = c[0]; 
return ({ const Value t273912 = p_109805; ({ const Value t273913[] = {Value(0.0), Value(0.0), Value(function(w20701, "", 1, {b_109774, Value(h4_109770), Value(reinterpret_cast<uint64_t>(z_109804), 0), Value(th2_109768)}, 2)), Value(rot_109771)}; invoke(t273912, NM(447), SITE(181500), t273913, uint32_t(4)); }); });
}
// paper 172227
Value w20705(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on13_109823 = equal(get(self, NM(126), SITE(181506)), TX(3058)); Value t_109824 = (on13_109823 ? get(self, NM(147), SITE(181507)) : Value(0.0)); Value u_109825 = (!looseEqual(get(self, NM(1336), SITE(181509)), null) ? ({ const Value t273928[] = {get(self, NM(1336), SITE(181508)), Value(0.05), Value(0.95)}; call(G.st2_5681, undefined, t273928, uint32_t(3)); }) : Value(0.0)); Value k_109826 = get(get(self, NM(186), SITE(181510)), NM(158), SITE(181511)); double w_109827 = 0.15; double h4_109828 = 0.196;
(void)({ const Value t273929 = self; ({ const Value t273930[] = {Value(2.0), Value(0.0), Value((-0.006)), Value(0.1), Value(0.125), Value(0.5)}; invoke(t273929, NM(4097), SITE(181512), t273930, uint32_t(6)); }); });
Value sheet10_109829 = Value(function(w20706, "sheet10", 4, {Value(w_109827), Value(h4_109828), self}, 2));
(void)({ const Value t273931[] = {Value(0.05), TX(17348), Value(0.0)}; call(sheet10_109829, undefined, t273931, uint32_t(3)); });
(void)({ const Value t273932[] = {Value((-0.035)), TX(17349), Value(0.002), Value(function(w20709, "", 1, {Value(w_109827), Value(h4_109828), u_109825, self}, 2))}; call(sheet10_109829, undefined, t273932, uint32_t(4)); });
double c2_109830 = std::cos((-0.035)); double s2_109831 = std::sin((-0.035)); Value q2_109832 = ({ const Value t273933 = get(self, NM(254), SITE(181513)); truthy(t273933) ? t273933 : listed({Value(0.0), Value(0.0)}); }); Value px3_109833 = add(element(q2_109832, 0.0), Value(0.004)); double py2_109834 = ((num(element(q2_109832, 1.0)) - (h4_109828 / 2.0)) + 0.03); double over22_109835 = (!looseEqual(get(self, NM(1336), SITE(181514)), null) ? 0.003 : 0.014); Value tip2_109836 = listed({Value((((num(px3_109833) * c2_109830) - (py2_109834 * s2_109831)) - 0.012)), Value(((num(px3_109833) * s2_109831) + (py2_109834 * c2_109830))), Value(over22_109835)}); Value end_109837 = listed({add(element(tip2_109836, 0.0), Value(0.055)), add(element(tip2_109836, 1.0), Value(0.03)), Value((0.115 + over22_109835))}); Value up6_109838 = (on13_109823 ? ({ const Value t273934[] = {t_109824, Value(0.15), Value(0.55)}; call(G.st2_5681, undefined, t273934, uint32_t(3)); }) : Value(0.0)); Value A3_109839 = listed({Value(0.082), Value((-0.075)), Value(0.005)}); Value B13_109840 = listed({Value(0.098), Value(0.06), Value(0.005)}); Value a2_109842 = f20711(A3_109839, tip2_109836, up6_109838); Value b_109843 = f20711(B13_109840, end_109837, up6_109838); Value P15_109844 = Value(function(w20713, "P15", 1, {self}, 2)); Value x_109845 = get(self, NM(7), SITE(181515)); const Value t273936 = listOf(({ const Value t273935[] = {a2_109842}; call(P15_109844, undefined, t273935, uint32_t(1)); })); Value x02_109846 = element(t273936, 0.0); Value y02_109847 = element(t273936, 1.0); const Value t273938 = listOf(({ const Value t273937[] = {b_109843}; call(P15_109844, undefined, t273937, uint32_t(1)); })); Value x12_109848 = element(t273938, 0.0); Value y12_109849 = element(t273938, 1.0); const Value t273940 = listOf(({ const Value t273939[] = {listed({element(a2_109842, 0.0), element(a2_109842, 1.0), Value(0.0)})}; call(P15_109844, undefined, t273939, uint32_t(1)); })); Value g0_109850 = element(t273940, 0.0); Value h0_109851 = element(t273940, 1.0); const Value t273944 = listOf(({ const Value t273941[] = {listed({({ Value t273942 = add(element(b_109843, 0.0), Value(0.012)); add(t273942, Value((0.02 * num(up6_109838)))); }), Value(({ Value t273943 = element(b_109843, 1.0); (num(t273943) - (0.02 * num(up6_109838))); })), Value(0.0)})}; call(P15_109844, undefined, t273941, uint32_t(1)); })); Value g1_109852 = element(t273944, 0.0); Value h1_109853 = element(t273944, 1.0);
(void)({ const Value t273945 = TX(86); set(x_109845, NM(172), t273945, SITE(181516)); t273945; });
(void)({ const Value t273946 = TX(17350); set(x_109845, NM(173), t273946, SITE(181517)); t273946; });
(void)({ const double t273947 = (0.009 * num(k_109826)); set(x_109845, NM(177), Value(t273947), SITE(181518)); t273947; });
(void)({ const Value t273948 = x_109845; invoke(t273948, NM(174), SITE(181519), nullptr, uint32_t(0)); });
(void)({ const Value t273949 = x_109845; ({ const Value t273950[] = {add(g0_109850, Value(1.0)), add(h0_109851, Value(1.0))}; invoke(t273949, NM(181), SITE(181520), t273950, uint32_t(2)); }); });
(void)({ const Value t273951 = x_109845; ({ const Value t273952[] = {add(g1_109852, Value(1.0)), add(h1_109853, Value(1.0))}; invoke(t273951, NM(180), SITE(181521), t273952, uint32_t(2)); }); });
(void)({ const Value t273953 = x_109845; invoke(t273953, NM(178), SITE(181522), nullptr, uint32_t(0)); });

(void)({ const Value t273954 = TX(706); set(x_109845, NM(172), t273954, SITE(181523)); t273954; });
(void)f20715(0.0, 0.12, 0.0065, G.INK18_5677, x_109845, k_109826, x02_109846, x12_109848, y02_109847, y12_109849);
(void)f20715(0.02, 0.12, 0.004, TX(3895), x_109845, k_109826, x02_109846, x12_109848, y02_109847, y12_109849);
(void)({ const Value t273955 = TX(86); set(x_109845, NM(172), t273955, SITE(181524)); t273955; });
(void)f20715(0.13, 0.97, 0.0135, G.INK18_5677, x_109845, k_109826, x02_109846, x12_109848, y02_109847, y12_109849);
(void)f20715(0.13, 0.97, 0.0105, TX(17351), x_109845, k_109826, x02_109846, x12_109848, y02_109847, y12_109849);
(void)f20715(0.16, 0.94, 0.003, TX(17352), x_109845, k_109826, x02_109846, x12_109848, y02_109847, y12_109849);
(void)({ const Value t273956 = TX(706); set(x_109845, NM(172), t273956, SITE(181525)); t273956; });
(void)f20715(0.5, 0.54, 0.0125, TX(3895), x_109845, k_109826, x02_109846, x12_109848, y02_109847, y12_109849);
(void)f20715(0.58, 0.92, 0.003, TX(3895), x_109845, k_109826, x02_109846, x12_109848, y02_109847, y12_109849);
return undefined;
}
// function 172243
Value w20710(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value u_109825 = c.fn->held_()[0];  Value p2_109864 = c[0]; 
(void)({ const Value t273986 = ({ const Value t273985[] = {p2_109864, G.NAME_5696, u_109825, TX(17358), Value(0.0026)}; call(G.inked_5694, undefined, t273985, uint32_t(5)); }); set(self, NM(254), t273986, SITE(181537)); t273986; });
return undefined;
}
// bar3 172255
Value f20715(double v0_109871, double v1_109872, double W9_109873, Value col_109874, Value x_109845, Value k_109826, Value x02_109846, Value x12_109848, Value y02_109847, Value y12_109849) { 
(void)({ const Value t273994 = col_109874; set(x_109845, NM(173), t273994, SITE(181540)); t273994; });
(void)({ const double t273995 = (W9_109873 * num(k_109826)); set(x_109845, NM(177), Value(t273995), SITE(181541)); t273995; });
(void)({ const Value t273996 = x_109845; invoke(t273996, NM(174), SITE(181542), nullptr, uint32_t(0)); });
(void)({ const Value t273997 = x_109845; ({ Arr* t273998 = array(1); spread(t273998, f20714(v0_109871, x02_109846, x12_109848, y02_109847, y12_109849)); const Value t273998r = invoke(t273997, NM(181), SITE(181543), t273998->a, uint32_t(t273998->n)); keep(t273998); t273998r; }); });
(void)({ const Value t273999 = x_109845; ({ Arr* t274000 = array(1); spread(t274000, f20714(v1_109872, x02_109846, x12_109848, y02_109847, y12_109849)); const Value t274000r = invoke(t273999, NM(180), SITE(181544), t274000->a, uint32_t(t274000->n)); keep(t274000); t274000r; }); });
(void)({ const Value t274001 = x_109845; invoke(t274001, NM(178), SITE(181545), nullptr, uint32_t(0)); });
return undefined;
}
// function 172697
Value w20774(const Call& c) { (void)c;   const Value tip2_110055 = c.fn->held_()[0];  Value p2_110060 = c[0]; 
return ({ const Value t274530 = p2_110060; ({ const Value t274531[] = {Value((num(tip2_110055) * 0.1)), Value((0.11 + (0.03 * num(tip2_110055)))), Value(0.5), Value(0.009)}; invoke(t274530, NM(330), SITE(181956), t274531, uint32_t(4)); }); });
}
// put 172830
Value w20787(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_110090 = c[0]; 
(void)({ const Value t274630 = get(self, NM(107), SITE(182041)); ({ const Value t274631[] = {TX(4863), get(d_110090, NM(37), SITE(182042))}; invoke(t274630, NM(2412), SITE(182043), t274631, uint32_t(2)); }); });
if (({ Value t274635 = ({ Value t274633; t274633 = ({ const Value t274634 = get(self, NM(232), SITE(182044)); if (t274634.none()) goto L274632; get(t274634, NM(208), SITE(182045)); }); L274632: t274633; }); equal(t274635, get(d_110090, NM(208), SITE(182046))); })) {
{
(void)({ const Value t274636 = d_110090; set(self, NM(232), t274636, SITE(182047)); t274636; });
return undefined;
}
}
(void)({ const Value t274637 = self; ({ const Value t274638[] = {d_110090, ({ Value t274639 = lengthOf(get(d_110090, NM(2334), SITE(182048)), SITE(182049)); f6282(t274639, get(d_110090, NM(3219), SITE(182050))); }), Value(true)}; invoke(t274637, NM(1215), SITE(182051), t274638, uint32_t(3)); }); });
return undefined;
}
// sheeted 173306
Value w20854(const Call& c) { Globals& G = *now_; (void)c;     Value me_110454 = c[0]; Value q2_110455 = c[1]; Value k_110456 = c[2]; 
Value key7_110457 = add(add(TX(17511), get(q2_110455, NM(135), SITE(182448))), k_110456);
if (truthy(element(me_110454, key7_110457))) {
return element(me_110454, key7_110457);
}
double w_110458 = std::ceil((num(add(({ const Value t275399[] = {q2_110455}; call(G.long3_5762, undefined, t275399, uint32_t(1)); }), Value(0.6))) * num(k_110456))); double h4_110459 = std::ceil((2.4 * num(k_110456))); Value c2_110460 = ({ const Value t275400 = global(NM(50), SITE(182449)); ({ const Value t275401[] = {({ const Value t275402 = global(NM(5), SITE(182450)); ({ const Value t275403[] = {TX(18)}; invoke(t275402, NM(39), SITE(182451), t275403, uint32_t(1)); }); }), made(SHAPE(656), {Value(w_110458), Value(h4_110459)})}; invoke(t275400, NM(443), SITE(182452), t275401, uint32_t(2)); }); }); Value x_110461 = ({ const Value t275404 = c2_110460; ({ const Value t275405[] = {TX(19)}; invoke(t275404, NM(41), SITE(182453), t275405, uint32_t(1)); }); }); Value p_110462 = ({ const Value t275406[] = {x_110461, k_110456}; construct(G.Pen8_5748, t275406, uint32_t(2)); });

(void)f20855(p_110462, w_110458, h4_110459, k_110456, q2_110455);
(void)({ const Value t275407 = TX(7002); set(x_110461, NM(235), t275407, SITE(182454)); t275407; });
(void)({ const Value t275408 = TX(17512); set(x_110461, NM(25), t275408, SITE(182455)); t275408; });
(void)({ const Value t275409 = x_110461; ({ const Value t275410[] = {Value(0.0), Value(0.0), Value(w_110458), Value(h4_110459)}; invoke(t275409, NM(44), SITE(182456), t275410, uint32_t(4)); }); });
(void)({ const Value t275411 = TX(6360); set(x_110461, NM(235), t275411, SITE(182457)); t275411; });
Value g_110464 = ({ const Value t275412 = x_110461; ({ const Value t275413[] = {Value(0.0), Value((h4_110459 * 0.2)), Value(0.0), Value(h4_110459)}; invoke(t275412, NM(280), SITE(182458), t275413, uint32_t(4)); }); });
(void)({ const Value t275414 = g_110464; ({ const Value t275415[] = {Value(0.0), TX(17513)}; invoke(t275414, NM(43), SITE(182459), t275415, uint32_t(2)); }); });
(void)({ const Value t275416 = g_110464; ({ const Value t275417[] = {Value(0.5), TX(17514)}; invoke(t275416, NM(43), SITE(182460), t275417, uint32_t(2)); }); });
(void)({ const Value t275418 = g_110464; ({ const Value t275419[] = {Value(1.0), TX(17515)}; invoke(t275418, NM(43), SITE(182461), t275419, uint32_t(2)); }); });
(void)({ const Value t275420 = g_110464; set(x_110461, NM(25), t275420, SITE(182462)); t275420; });
(void)({ const Value t275421 = x_110461; ({ const Value t275422[] = {Value(0.0), Value(0.0), Value(w_110458), Value(h4_110459)}; invoke(t275421, NM(44), SITE(182463), t275422, uint32_t(4)); }); });
(void)({ const Value t275423 = p_110462; ({ const Value t275424[] = {Value(0.0), Value(h4_110459), Value(function(w20857, "", 1, {Value(w_110458), k_110456}, 2))}; invoke(t275423, NM(53), SITE(182464), t275424, uint32_t(3)); }); });
(void)({ const Value t275425 = TX(101); set(x_110461, NM(235), t275425, SITE(182465)); t275425; });
Value o_110465 = ({ const Value t275426 = global(NM(50), SITE(182466)); ({ const Value t275427[] = {({ const Value t275428 = global(NM(5), SITE(182467)); ({ const Value t275429[] = {TX(18)}; invoke(t275428, NM(39), SITE(182468), t275429, uint32_t(1)); }); }), made(SHAPE(656), {Value(w_110458), Value(h4_110459)})}; invoke(t275426, NM(443), SITE(182469), t275427, uint32_t(2)); }); }); Value y_110466 = ({ const Value t275430 = o_110465; ({ const Value t275431[] = {TX(19)}; invoke(t275430, NM(41), SITE(182470), t275431, uint32_t(1)); }); });
{ double i_110473 = 0.0;
for (; (i_110473 < 12.0); (i_110473 = (i_110473 + 1.0))) {
(void)({ const Value t275433 = y_110466; ({ const Value t275434[] = {c2_110460, Value((std::cos((({ double t275435 = i_110473; (t275435 * num(G.TAU86_5749)); }) / 12.0)) * 1.7)), Value((std::sin((({ double t275436 = i_110473; (t275436 * num(G.TAU86_5749)); }) / 12.0)) * 1.7))}; invoke(t275433, NM(46), SITE(182471), t275434, uint32_t(3)); }); });
} }
(void)({ const Value t275437 = TX(7002); set(y_110466, NM(235), t275437, SITE(182472)); t275437; });
(void)({ const Value t275438 = G.INK21_5750; set(y_110466, NM(25), t275438, SITE(182473)); t275438; });
(void)({ const Value t275439 = y_110466; ({ const Value t275440[] = {Value(0.0), Value(0.0), Value(w_110458), Value(h4_110459)}; invoke(t275439, NM(44), SITE(182474), t275440, uint32_t(4)); }); });
(void)({ const Value t275441 = TX(101); set(y_110466, NM(235), t275441, SITE(182475)); t275441; });
(void)({ const Value t275442 = y_110466; ({ const Value t275443[] = {c2_110460, Value(0.0), Value(0.0)}; invoke(t275442, NM(46), SITE(182476), t275443, uint32_t(3)); }); });
return ({ const Value t275444 = o_110465; put(me_110454, key7_110457, t275444); t275444; });
}
// function 174528
Value w21056(const Call& c) { (void)c;   const Value E2_110981 = c.fn->held_()[0]; const Value t_110983 = c.fn->held_()[1];  Value p2_110990 = c[0]; 
return ({ const Value t276954 = E2_110981; ({ const Value t276955[] = {p2_110990, t_110983}; invoke(t276954, NM(499), SITE(183153), t276955, uint32_t(2)); }); });
}
// page 175232
Value w21139(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t277630[] = {Value(0.62), Value(0.04), Value(function(w21140, "", 3, {}, 2)), made(SHAPE(2838), {Value(function(w21144, "live", 3, {}, 2)), listed({listed({Value(0.36), Value(0.2), Value(0.34), Value(0.26), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.22)})}), listed({listed({Value(0.5), TX(736), Value((-4.0)), Value(0.5)})})})}; call(G.FLAT3_5848, undefined, t277630, uint32_t(4)); });
}
// live 175492
Value w21188(const Call& c) { Globals& G = *now_; (void)c;     Value p_111415 = c[0]; Value t_111416 = c[1]; Value q2_111417 = c[2]; 
(void)({ const Value t278017 = q2_111417; ({ const Value t278018[] = {p_111415, t_111416, TX(3210), Value(3.35), made(SHAPE(2853), {Value((-1.0)), TX(833), TX(62)})}; invoke(t278017, NM(2040), SITE(183646), t278018, uint32_t(5)); }); });
(void)({ const Value t278019 = q2_111417; ({ const Value t278020[] = {p_111415, t_111416, TX(2497), Value(1.35), made(SHAPE(577), {TX(807)})}; invoke(t278019, NM(2040), SITE(183647), t278020, uint32_t(5)); }); });
{ double i_111418 = 0.0;
for (; (i_111418 < 6.0); (i_111418 = (i_111418 + 1.0))) {
{
double u_111419 = Jmod(num(({ double t278023 = (num(t_111416) * 0.7); add(Value(t278023), ({ const Value t278022[] = {Value(i_111418), Value(3.0)}; call(G.hash_228, undefined, t278022, uint32_t(2)); })); })), 1.0);
(void)({ const Value t278024 = p_111415; ({ const Value t278025[] = {Value((2.84 + (0.1 * (num(({ const Value t278026[] = {Value(i_111418), Value(1.0)}; call(G.hash_228, undefined, t278026, uint32_t(2)); })) - 0.5)))), Value((0.4 - (0.4 * u_111419))), Value(0.014), Value(0.014), glue({TX(17922), Value((0.8 * (1.0 - u_111419))), TX(21)}), Value(0.0)}; invoke(t278024, NM(152), SITE(183648), t278025, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 175522
Value w21193(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111424 = c[0]; 
(void)({ const Value t278096 = p2_111424; ({ const Value t278097[] = {TX(17940), TX(17941)}; invoke(t278096, NM(232), SITE(183676), t278097, uint32_t(2)); }); });
(void)({ const Value t278098 = p2_111424; ({ const Value t278099[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.14)})}), TX(17941), Value(0.03)}; invoke(t278098, NM(198), SITE(183677), t278099, uint32_t(3)); }); });
(void)({ const Value t278100 = p2_111424; ({ const Value t278101[] = {Value(0.0), Value(0.17), Value(0.09), Value(0.0), Value(M_PI), G.INK22_5805, Value(0.014)}; invoke(t278100, NM(190), SITE(183678), t278101, uint32_t(7)); }); });
return undefined;
}
// lineday 175790
Value w21239(const Call& c) { (void)c;      
return made(SHAPE(2851), {listed({Value(1.1), Value(0.55), Value(0.36)}), Value(8.6), Value(0.7), listed({Value(240.0), Value(232.0), Value(216.0)}), listed({listed({Value(1.0), TX(17999), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w21240, "back", 3, {}, 2)), Value(function(w21241, "live", 3, {}, 2))});
}
// function 176150
Value w21288(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_111676 = c.fn->held_()[0]; const Value r_111678 = c.fn->held_()[1]; const Value b_111677 = c.fn->held_()[2];  Value __111682 = c[0]; Value i_111683 = c[1]; 
return listed({add(a2_111676, Value(({ double t278846 = (0.5 * num(r_111678)); (t278846 * num(({ const Value t278844[] = {Value(({ double t278845 = ((num(i_111683) * num(G.TAU87_5804)) / 6.0); (t278845 + (num(a2_111676) * 9.0)); }))}; call(G.cos10_5809, undefined, t278844, uint32_t(1)); }))); }))), add(b_111677, Value(({ double t278849 = (0.5 * num(r_111678)); (t278849 * num(({ const Value t278847[] = {Value(({ double t278848 = ((num(i_111683) * num(G.TAU87_5804)) / 6.0); (t278848 + (num(a2_111676) * 9.0)); }))}; call(G.sin11_5808, undefined, t278847, uint32_t(1)); }))); })))});
}
// function 176175
Value w21296(const Call& c) { (void)c;     Value p_111706 = c[0]; Value w_111707 = c[1]; Value h4_111708 = c[2]; 
(void)({ const Value t278885 = p_111706; ({ const Value t278886[] = {Value((-0.1)), Value((-0.2)), add(w_111707, Value(0.2)), add(h4_111708, Value(0.4)), ({ const Value t278887 = p_111706; ({ const Value t278888[] = {Value(0.0), Value(0.0), Value(0.0), h4_111708, listed({Value(0.0), TX(18053)}), listed({Value(1.0), TX(18054)})}; invoke(t278887, NM(251), SITE(184024), t278888, uint32_t(6)); }); }), Value(0.0)}; invoke(t278885, NM(152), SITE(184025), t278886, uint32_t(6)); }); });
{ double a2_111709 = 0.02;
for (; less(Value(a2_111709), w_111707, 0); (void)(a2_111709 = (a2_111709 + 0.15))) {
(void)({ const Value t278890 = p_111706; ({ const Value t278891[] = {Value(a2_111709), Value((-0.1)), Value(0.06), add(h4_111708, Value(0.2)), TX(18055), Value(0.0)}; invoke(t278890, NM(152), SITE(184026), t278891, uint32_t(6)); }); });
} }
return undefined;
}
// function 176888
Value w21451(const Call& c) { Globals& G = *now_; (void)c;     Value p_112192 = c[0]; Value w_112193 = c[1]; Value h4_112194 = c[2]; 
(void)({ const Value t280043[] = {p_112192, w_112193, h4_112194, made(SHAPE(2915), {Value(0.42), listed({TX(18009), TX(18010)}), listed({TX(18011), TX(18012)}), TX(18013), TX(18014), TX(18015)})}; call(G.FAR13_5856, undefined, t280043, uint32_t(4)); });
(void)({ const Value t280044 = p_112192; ({ const Value t280045[] = {Value(1.42), Value(((num(h4_112194) * 0.42) - 0.02)), Value(function(w21452, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t280044, NM(447), SITE(184566), t280045, uint32_t(5)); }); });
for (Walk t280046(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t280046.next();) { const Value t280047 = listOf(t280046.now()); Value a2_112196 = element(t280047, 0.0); Value b_112197 = element(t280047, 1.0);
(void)({ const Value t280048 = p_112192; ({ const Value t280049[] = {a2_112196, Value((num(h4_112194) * num(b_112197))), Value(0.03), TX(17763), Value(0.0)}; invoke(t280048, NM(137), SITE(184567), t280049, uint32_t(5)); }); });
}
return undefined;
}
// function 177350
Value w21526(const Call& c) { (void)c;     Value __112383 = c[0]; Value n3_112384 = c[1]; 
return glue({Value(Jround((num(n3_112384) / 2.54))), TX(18305)});
}
// steps_ 177844
Value w21608(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_112528 = c[0]; 
return glue({TX(18373), ({ const Value t281464[] = {get(g_112528, NM(2002), SITE(186054))}; call(G.h3_5881, undefined, t281464, uint32_t(1)); }), TX(18374), ({ const Value t281467 = ({ const Value t281465 = get(g_112528, NM(656), SITE(186055)); ({ const Value t281466[] = {Value(function(w21609, "", 1, {}, 2))}; invoke(t281465, NM(16), SITE(186056), t281466, uint32_t(1)); }); }); ({ const Value t281468[] = {TX(2)}; invoke(t281467, NM(17), SITE(186057), t281468, uint32_t(1)); }); }), TX(18375)});
}
// function 177873
Value w21619(const Call& c) { (void)c;     Value q2_112560 = c[0]; 
return Value(equal(get(get(q2_112560, NM(957), SITE(186114)), NM(135), SITE(186115)), Value(9.0)));
}
// starts 179169
Value w21827(const Call& c) { Globals& G = *now_; (void)c;      
Value t_112956 = get(G.host3_5902, NM(966), SITE(187668)); double v_112957 = std::fabs(num(({ const Value t283121 = get(t_112956, NM(1891), SITE(187669)); truthy(t283121) ? t283121 : Value(0.0); })));
return Value(((equal(get(t_112956, NM(35), SITE(187670)), Value(1.0)) && !((num(get(t_112956, NM(2607), SITE(187671))) - v_112957) > 8.0)) && ((v_112957 < 3.0) || (equal(get(G.S36_5921, NM(1047), SITE(187672)), TX(38)) && (equal(get(t_112956, NM(1807), SITE(187673)), Value(0.0)) || (equal(get(t_112956, NM(1807), SITE(187674)), Value(1.0)) && less(get(t_112956, NM(71), SITE(187675)), Value(0.0), 0)))))));
}
// nightOf 179340
Value w21853(const Call& c) { Globals& G = *now_; (void)c;     Value i_112974 = c[0]; 
Value q2_112975 = ({ Value t283218; t283218 = ({ const Value t283219 = G.panels_6038; if (t283219.none()) goto L283217; element(t283219, i_112974); }); L283217: t283218; }); Value c2_112976 = ({ const Value t283225 = ({ Value t283221; t283221 = ({ const Value t283223 = ({ const Value t283222 = q2_112975; if (t283222.none()) goto L283220; get(t283222, NM(74), SITE(187770)); }); ({ const Value t283224[] = {Value(function(w21854, "", 1, {}, 2))}; invoke(t283223, NM(370), SITE(187771), t283224, uint32_t(1)); }); }); L283220: t283221; }); truthy(t283225) ? t283225 : q2_112975; });
return made(SHAPE(2959), {({ const Value t283233 = (({ Value t283232 = ({ Value t283230; t283230 = ({ const Value t283231 = c2_112976; if (t283231.none()) goto L283229; get(t283231, NM(140), SITE(187774)); }); L283229: t283230; }); equal(t283232, ({ 0.0; undefined; })); }) ? ({ Value t283227; t283227 = ({ const Value t283228 = q2_112975; if (t283228.none()) goto L283226; get(t283228, NM(140), SITE(187772)); }); L283226: t283227; }) : get(c2_112976, NM(140), SITE(187773))); truthy(t283233) ? t283233 : null; }), ({ const Value t283243 = ({ const Value t283242 = ({ Value t283235; t283235 = ({ const Value t283237 = ({ const Value t283236 = c2_112976; if (t283236.none()) goto L283234; get(t283236, NM(2614), SITE(187775)); }); if (t283237.none()) goto L283234; element(t283237, 0.0); }); L283234: t283235; }); truthy(t283242) ? t283242 : ({ Value t283239; t283239 = ({ const Value t283241 = ({ const Value t283240 = q2_112975; if (t283240.none()) goto L283238; get(t283240, NM(2614), SITE(187776)); }); if (t283241.none()) goto L283238; element(t283241, 0.0); }); L283238: t283239; }); }); truthy(t283243) ? t283243 : null; })});
}
// function 179490
Value w21880(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t283346[] = {Value(false)}; call(G.walks_6069, undefined, t283346, uint32_t(1)); });
}
// function 179564
Value w21901(const Call& c) { (void)c;      
return undefined;
}
// function 179931
Value w21981(const Call& c) { (void)c;     Value e_113097 = c[0]; 
return glue({get(e_113097, NM(64), SITE(188425)), TX(2726), get(e_113097, NM(489), SITE(188426)), TX(220), get(e_113097, NM(411), SITE(188427))});
}
// put6 179983
Value w22010(const Call& c) { Globals& G = *now_; (void)c;     Value o_113149 = c[0]; 
for (Walk t284019(({ const Value t284021 = global(NM(50), SITE(188554)); ({ const Value t284022[] = {o_113149}; invoke(t284021, NM(51), SITE(188555), t284022, uint32_t(1)); }); })); t284019.next();) { const Value t284020 = listOf(t284019.now()); Value k_113150 = element(t284020, 0.0); Value v_113151 = element(t284020, 1.0);
{
(void)({ const Value t284023 = v_113151; put(G.S36_5921, k_113150, t284023); t284023; });
(void)({ const Value t284024 = G.store4_4662; ({ const Value t284025[] = {k_113150, v_113151}; invoke(t284024, NM(194), SITE(188556), t284025, uint32_t(2)); }); });
}
}
return undefined;
}
// function 180661
Value w22148(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampUp_6044, undefined, nullptr, uint32_t(0));
}
// function 181425
Value w22191(const Call& c) { (void)c;     Value q2_113299 = c[0]; 
return (truthy(({ Value t284787; t284787 = ({ const Value t284788 = get(q2_113299, NM(1500), SITE(189250)); if (t284788.none()) goto L284786; get(t284788, NM(2459), SITE(189251)); }); L284786: t284787; })) ? get(get(get(q2_113299, NM(1500), SITE(189244)), NM(500), SITE(189245)), NM(3), SITE(189246)) : get(get(get(q2_113299, NM(77), SITE(189247)), NM(500), SITE(189248)), NM(3), SITE(189249)));
}
// function 181556
Value w22201(const Call& c) { (void)c;     Value e_113315 = c[0]; 
return ({ const Value t284849 = e_113315; invoke(t284849, NM(2413), SITE(189326), nullptr, uint32_t(0)); });
}
void endOf35() {}
extern const Place PLACES35[] = {{(const void*)w59, "townfolk.js:77 function"},
{(const void*)w138, "germanykit.js:14 disc"},
{(const void*)w142, "germanykit.js:18 dimBox"},
{(const void*)w152, "germanykit.js:31 lamps"},
{(const void*)f325, "road.js:86 plain11"},
{(const void*)f326, "road.js:89 high4"}, {(const void*)w326, "road.js:89 high4"},
{(const void*)w336, "road.js:127 function"},
{(const void*)w360, "road.js:143 function"},
{(const void*)w383, "road.js:27 function"},
{(const void*)f476, "roadfine.js:28 glasses"},
{(const void*)w481, "roadfine.js:51 function"},
{(const void*)f501, "roadcars.js:105 dot3"},
{(const void*)f512, "roadcars.js:170 officer"},
{(const void*)f530, "roadsolid.js:26 f3"},
{(const void*)w608, "figure.js:210 broom"},
{(const void*)w659, "figure.js:214 plug"},
{(const void*)f780, "roadyard.js:32 drive2"},
{(const void*)w972, "stationlocal.js:65 function"},
{(const void*)w1073, "stationlocal.js:128 function"},
{(const void*)w1195, "stationwild.js:33 function"},
{(const void*)w1336, "stationrest.js:63 function"},
{(const void*)g1343, "stationrest.js:65 function"}, {(const void*)w1343, "stationrest.js:65 function"},
{(const void*)g1374, "stationmoonrest.js:17 function"}, {(const void*)w1374, "stationmoonrest.js:17 function"},
{(const void*)g1386, "stationmoonrest.js:32 function"}, {(const void*)w1386, "stationmoonrest.js:32 function"},
{(const void*)w1481, "stationmoon.js:30 function"},
{(const void*)w1610, "carpipes.js:24 function"},
{(const void*)f1950, "roadpaint.js:73 filled2"},
{(const void*)f2039, "roadview.js:246 tan"}, {(const void*)w2039, "roadview.js:246 tan"},
{(const void*)f2069, "roadview.js:376 lumps"},
{(const void*)f2088, "roadview.js:400 mouth2"},
{(const void*)w2110, "roadview.js:429 function"},
{(const void*)f2112, "roadview.js:431 ln"},
{(const void*)f2200, "roadview.js:590 dim15"},
{(const void*)f2227, "roadview.js:668 zf"}, {(const void*)w2227, "roadview.js:668 zf"},
{(const void*)f2259, "roadview.js:714 posts3"}, {(const void*)w2259, "roadview.js:714 posts3"},
{(const void*)f2272, "roadview.js:738 pump"},
{(const void*)f2293, "roadview.js:767 headlamp"}, {(const void*)w2293, "roadview.js:767 headlamp"},
{(const void*)w2398, "roadview.js:328 function"},
{(const void*)w2422, "roadview.js:771 function"},
{(const void*)w2463, "roadview.js:897 function"},
{(const void*)f2578, "nevadaland.js:63 r"},
{(const void*)w2776, "stalls.js:37 sunshade"},
{(const void*)w2797, "africamarket.js:67 function"},
{(const void*)w2919, "asiaplaces.js:104 function"},
{(const void*)w2980, "africaplaces.js:113 X"},
{(const void*)f3001, "floridaview.js:86 out10"},
{(const void*)f3160, "mooncity.js:45 frame"},
{(const void*)w3227, "mooncity.js:117 function"},
{(const void*)f3262, "mooncity.js:164 gems"},
{(const void*)f3319, "mooncity.js:231 at15"},
{(const void*)f3325, "mooncity.js:234 streetPieces"},
{(const void*)w3425, "moonrest.js:40 function"},
{(const void*)f3450, "dreamview.js:76 dress4"}, {(const void*)w3450, "dreamview.js:76 dress4"},
{(const void*)w3553, "japantokyo.js:97 function"},
{(const void*)f3579, "japantokyo.js:142 oldshop_"}, {(const void*)w3579, "japantokyo.js:142 oldshop_"},
{(const void*)f3663, "japantowns.js:32 r"},
{(const void*)w3684, "japansights.js:45 function"},
{(const void*)w3704, "japansights.js:83 function"},
{(const void*)f3843, "bridges.js:12 F6"}, {(const void*)w3843, "bridges.js:12 F6"},
{(const void*)w3881, "earth.js:40 function"},
{(const void*)f4201, "stop.js:60 house6"},
{(const void*)f4254, "form3.js:137 uv"}, {(const void*)w4254, "form3.js:137 uv"},
{(const void*)w4454, "meet.js:10 made"},
{(const void*)f4503, "meet.js:103 paint4"},
{(const void*)f4530, "lines.js:12 picture3"},
{(const void*)w4646, "skin.js:39 function"},
{(const void*)w4703, "solid.js:50 function"},
{(const void*)f4730, "solid.js:67 hub2"},
{(const void*)w4837, "solid.js:152 function"},
{(const void*)w4887, "traffic.js:376 function"},
{(const void*)f5011, "scene.js:230 shred"},
{(const void*)w5074, "rival.js:13 function"},
{(const void*)f5137, "builder.js:107 page4"}, {(const void*)w5137, "builder.js:107 page4"},
{(const void*)w5252, "story.js:532 function"},
{(const void*)w5260, "story.js:550 function"},
{(const void*)w5263, "story.js:570 function"},
{(const void*)w5277, "career.js:76 function"},
{(const void*)w5306, "career.js:351 function"},
{(const void*)w5400, "career.js:718 function"},
{(const void*)f5411, "career.js:739 drawThem"},
{(const void*)f5477, "career.js:921 today2"},
{(const void*)f5750, "shopdrive.js:36 f3"},
{(const void*)w5770, "shopdrive.js:48 function"},
{(const void*)w5869, "shopshed.js:121 at"},
{(const void*)w5895, "shopshed.js:145 function"},
{(const void*)f5925, "shopshed.js:197 stops"}, {(const void*)w5925, "shopshed.js:197 stops"},
{(const void*)f5947, "shopshed.js:222 smells"}, {(const void*)w5947, "shopshed.js:222 smells"},
{(const void*)f5996, "shopshed.js:268 push"},
{(const void*)w6041, "shoppaint.js:31 view"},
{(const void*)f6048, "shoppaint.js:40 booth"},
{(const void*)w6068, "shopacts.js:23 function"},
{(const void*)w6103, "shopacts.js:67 function"},
{(const void*)f6161, "shopacts.js:181 actFor"},
{(const void*)w6197, "shopdeal.js:74 at"},
{(const void*)w6275, "shopfilm.js:52 function"},
{(const void*)f6295, "storynear.js:89 nail"},
{(const void*)f6324, "main.js:80 rebuild"},
{(const void*)f6325, "main.js:94 sets"}, {(const void*)w6325, "main.js:94 sets"},
{(const void*)w6406, "game:2 __export"},
{(const void*)w6414, "shim.js:2 function"},
{(const void*)w6426, "clocks.js:1 under"},
{(const void*)w6530, "draw.js:216 setCar"},
{(const void*)w6579, "dials2.js:20 function"},
{(const void*)w6640, "dials2.js:187 back"},
{(const void*)w6851, "dials.js:162 live"},
{(const void*)w6873, "dials.js:212 live"},
{(const void*)w6874, "dials.js:216 back"},
{(const void*)w6938, "dials.js:379 function"},
{(const void*)w6941, "dials.js:381 Y"},
{(const void*)w7066, "clocks.js:7 function"},
{(const void*)w7164, "clocks.js:261 function"},
{(const void*)w7177, "clocks.js:283 at15"},
{(const void*)w7200, "report.js:9 constructor"},
{(const void*)w7241, "beat.js:6 at"},
{(const void*)w7268, "noise.js:2 S2"},
{(const void*)w7345, "peoples.js:19 na"},
{(const void*)f7591, "germanydom.js:44 q2"}, {(const void*)w7591, "germanydom.js:44 q2"},
{(const void*)w7771, "alpsview.js:64 function"},
{(const void*)w7782, "alpsview.js:79 function"},
{(const void*)f7788, "alpsview.js:85 soil"},
{(const void*)w7828, "alpsview.js:151 band"},
{(const void*)w7946, "germanyland.js:12 share"},
{(const void*)w7981, "germanyland.js:59 function"},
{(const void*)w8004, "germanyland.js:139 function"},
{(const void*)w8110, "germanylittles.js:103 function"},
{(const void*)w8171, "edgelight.js:7 from"},
{(const void*)w8245, "roadkit.js:31 policeAt"},
{(const void*)w8348, "roadsolid.js:39 ours"},
{(const void*)w8356, "roadroom.js:10 sway"},
{(const void*)w8368, "roadroom.js:24 z"},
{(const void*)w8408, "roadhand.js:39 when"},
{(const void*)w8469, "traffic.js:32 room"},
{(const void*)w8557, "figure.js:35 engine"},
{(const void*)w8608, "figure.js:87 fill"},
{(const void*)w8621, "figure.js:100 bow"},
{(const void*)w8781, "roadyard.js:48 into"},
{(const void*)f8788, "roadyard.js:64 at15"},
{(const void*)f8850, "stationkinds.js:57 v"},
{(const void*)w8857, "stationkinds.js:89 function"},
{(const void*)w8953, "restplace.js:60 low2"},
{(const void*)w8993, "stationwild.js:5 group2"},
{(const void*)w9286, "stationlife.js:233 clothes"},
{(const void*)w9423, "carlines.js:69 at"},
{(const void*)w9510, "carart.js:1320 one"},
{(const void*)w9540, "carart.js:1336 function"},
{(const void*)w9561, "shopwrecks.js:1 net"},
{(const void*)w9630, "roadage.js:40 pick3"},
{(const void*)w9696, "roadage.js:116 function"},
{(const void*)w9701, "roadage.js:120 function"},
{(const void*)w9807, "clouds.js:87 function"},
{(const void*)w9815, "clouds.js:116 begin"},
{(const void*)w9821, "clouds.js:136 ask"},
{(const void*)w9945, "wild.js:128 beat"},
{(const void*)w10002, "weatherview.js:89 puddles"},
{(const void*)w10068, "shopthings.js:59 jack"},
{(const void*)w10172, "shopwrecks.js:86 function"},
{(const void*)w10322, "roadview.js:137 cone2"},
{(const void*)w10354, "roadview.js:182 frac_"},
{(const void*)w10372, "alpssights.js:25 scree"},
{(const void*)w10386, "alpssights.js:46 cograil"},
{(const void*)w10408, "alpssights.js:82 function"},
{(const void*)w10564, "alpslittles.js:8 heap2"},
{(const void*)w10619, "alps.js:23 rock"},
{(const void*)w10717, "nevadaview.js:213 function"},
{(const void*)w10774, "nevadaview.js:283 shield"},
{(const void*)w10902, "nevadaregions.js:52 function"},
{(const void*)w10936, "nevadasights.js:7 function"},
{(const void*)w11021, "nevadasights.js:106 oldsawmill"},
{(const void*)w11024, "nevadasights.js:112 sternwheeler"},
{(const void*)w11094, "nevadalittles.js:21 table5"},
{(const void*)w11111, "nevadalittles.js:44 lowjets"},
{(const void*)w11234, "nevadacity.js:8 cars3"},
{(const void*)w11309, "nevada.js:57 species"},
{(const void*)f11338, "africaplants.js:23 h4"},
{(const void*)w11373, "africaplants.js:32 protea"},
{(const void*)w11441, "africalittles.js:54 crocs"},
{(const void*)w11465, "africalittles.js:73 fireside"},
{(const void*)f11595, "stalls.js:9 X"},
{(const void*)w11605, "stalls.js:18 function"},
{(const void*)w11611, "stalls.js:22 function"},
{(const void*)w11684, "africamarket.js:58 function"},
{(const void*)w11690, "africamarket.js:81 loading"},
{(const void*)w11711, "asiaview.js:23 SHORE"},
{(const void*)w11786, "asiaview.js:242 kilns"},
{(const void*)w11814, "asiaview.js:300 cranes"},
{(const void*)w11905, "asiaplaces.js:151 function"},
{(const void*)w11937, "asiaplaces.js:189 glasshouses"},
{(const void*)w12123, "africa.js:8 function"},
{(const void*)w12308, "asia.js:151 function"},
{(const void*)w12401, "floridaview.js:193 bigorange"},
{(const void*)w12568, "floridaplaces.js:174 grandhotel"},
{(const void*)w12614, "floridaplaces.js:218 sugarmill"},
{(const void*)w12619, "floridaplaces.js:224 harvesters"},
{(const void*)w12727, "florida.js:7 N32"},
{(const void*)w12768, "florida.js:88 species"},
{(const void*)w12814, "moonplace.js:25 chapter"},
{(const void*)f12861, "moonstamp.js:60 R4"},
{(const void*)w12876, "moonstamp.js:76 crates"},
{(const void*)w12921, "moontown.js:59 hoop"},
{(const void*)w12970, "moontown.js:117 guide"},
{(const void*)w13082, "moonlockview.js:30 cabin"},
{(const void*)w13290, "japankit.js:39 down2"},
{(const void*)f13318, "japankit.js:91 X"},
{(const void*)w13354, "japantokyo.js:7 mod2"},
{(const void*)w13366, "japantokyo.js:26 tex"},
{(const void*)w13377, "japantokyo.js:117 pencil"},
{(const void*)w13378, "japantokyo.js:134 flats2"},
{(const void*)w13389, "japantokyo.js:155 quarter"},
{(const void*)w13421, "japansights.js:9 park3"},
{(const void*)w13484, "japanplaces.js:66 trawlers"},
{(const void*)w13598, "japanlittles.js:96 nobori"},
{(const void*)w13659, "japancars.js:35 room"},
{(const void*)w13778, "stamps.js:44 function"},
{(const void*)f13866, "roofs.js:61 head6"},
{(const void*)f13867, "roofs.js:61 p"},
{(const void*)f14466, "moon.js:238 P15"},
{(const void*)w14498, "form3.js:93 hull3"},
{(const void*)w14523, "meet.js:1 LANE"},
{(const void*)w14538, "meet.js:1 meet"},
{(const void*)w14656, "scene.js:69 calm"},
{(const void*)w14712, "scene.js:160 function"},
{(const void*)w14784, "scene.js:212 grove"},
{(const void*)w14820, "scene.js:255 function"},
{(const void*)w14823, "scene.js:257 function"},
{(const void*)w14877, "scene.js:323 function"},
{(const void*)w14917, "scene.js:380 terrace"},
{(const void*)w15016, "pen.js:43 box"},
{(const void*)w15039, "traffic.js:6 N4"},
{(const void*)w15089, "traffic.js:124 lid"},
{(const void*)w15098, "traffic.js:135 lid"},
{(const void*)w15211, "traffic.js:324 back"},
{(const void*)w15251, "traffic.js:414 first"},
{(const void*)w15352, "traffic.js:588 function"},
{(const void*)w15361, "traffic.js:606 nose"},
{(const void*)w15375, "traffic.js:626 moonrig"},
{(const void*)w15677, "street.js:464 dash"},
{(const void*)w15685, "street.js:526 bonnet"},
{(const void*)w15743, "icons.js:441 draw"},
{(const void*)w15872, "cars2.js:428 bonnet"},
{(const void*)w15887, "groupc.js:18 rear"},
{(const void*)f15914, "hoods.js:18 row7"},
{(const void*)w15949, "hoods.js:74 draw"},
{(const void*)w15984, "ends.js:5 COLOUR"},
{(const void*)w16005, "out.js:21 function"},
{(const void*)w16018, "out.js:31 function"},
{(const void*)w16127, "herd.js:29 throws"},
{(const void*)w16159, "moonview.js:59 far"},
{(const void*)f16235, "others.js:30 n3"},
{(const void*)f16278, "rear.js:13 bare6"},
{(const void*)w16297, "hall.js:10 function"},
{(const void*)f16341, "view.js:70 now4"},
{(const void*)w16355, "view.js:75 function"},
{(const void*)w16393, "view.js:155 function"},
{(const void*)w16472, "street.js:29 door"},
{(const void*)w16652, "scene.js:132 shrug"},
{(const void*)w16698, "scene.js:260 function"},
{(const void*)f16785, "scene.js:612 T5"},
{(const void*)w16817, "crash.js:9 clamp20"},
{(const void*)w16841, "crash.js:80 stop"},
{(const void*)w16876, "ride.js:20 up"},
{(const void*)w16902, "ride.js:67 function"},
{(const void*)w16930, "strip.js:46 flat11"},
{(const void*)w16931, "strip.js:52 function"},
{(const void*)w17017, "garage.js:46 function"},
{(const void*)w17068, "crowd.js:50 scene"},
{(const void*)w17073, "crowd.js:63 on"},
{(const void*)w17133, "crowd.js:250 function"},
{(const void*)w17177, "surroundlife.js:15 function"},
{(const void*)w17302, "surroundlife.js:146 function"},
{(const void*)w17305, "surroundlife.js:149 function"},
{(const void*)w17489, "surround.js:132 function"},
{(const void*)w17537, "surround.js:166 function"},
{(const void*)w17572, "surround.js:222 function"},
{(const void*)w17597, "surround.js:253 do"},
{(const void*)f17885, "stage.js:45 go4"},
{(const void*)f17914, "stage.js:119 pts3"},
{(const void*)w18048, "venue.js:161 function"},
{(const void*)w18138, "tour.js:61 see"},
{(const void*)w18298, "hello.js:69 draw"},
{(const void*)w18350, "rumble.js:14 test"},
{(const void*)w18395, "story.js:79 ask"},
{(const void*)w18485, "story.js:246 then"},
{(const void*)w18530, "story.js:313 lines"},
{(const void*)w18611, "story.js:442 none"},
{(const void*)w18649, "story.js:517 function"},
{(const void*)w18661, "career.js:21 bell4"},
{(const void*)w18662, "career.js:21 pick4"},
{(const void*)w18717, "career.js:212 sprayPrice"},
{(const void*)w18750, "career.js:254 function"},
{(const void*)w18789, "career.js:344 wayOf"},
{(const void*)w18841, "career.js:487 title"},
{(const void*)w18873, "career.js:496 title"},
{(const void*)w18950, "career.js:569 look"},
{(const void*)w19076, "career.js:913 shortly"},
{(const void*)w19090, "career.js:956 base9"},
{(const void*)w19200, "career.js:1038 order"},
{(const void*)w19301, "careerrun.js:114 function"},
{(const void*)w19337, "shoprudy.js:67 function"},
{(const void*)w19343, "shoprudy.js:69 function"},
{(const void*)w19437, "shopollie.js:1 ALWAYS"},
{(const void*)w19507, "shopollie.js:77 function"},
{(const void*)w19705, "shopdrive.js:65 function"},
{(const void*)w19745, "shophome.js:33 function"},
{(const void*)w19859, "shopshed.js:5 on6"},
{(const void*)w19887, "shopshed.js:55 plan"},
{(const void*)w19941, "shopshed.js:111 no"},
{(const void*)w20010, "shopacts.js:169 view"},
{(const void*)w20039, "shoplife.js:22 function"},
{(const void*)w20045, "shoplife.js:23 function"},
{(const void*)w20330, "shop.js:113 function"},
{(const void*)w20389, "shopdeal.js:19 floor8"},
{(const void*)w20413, "shopdeal.js:55 function"},
{(const void*)w20506, "firstplaces.js:12 function"},
{(const void*)w20551, "firstplaces.js:101 place7"},
{(const void*)w20603, "firstevening.js:28 function"},
{(const void*)w20604, "firstevening.js:29 curve5"},
{(const void*)w20612, "firstevening.js:40 function"},
{(const void*)w20618, "firstevening.js:46 taken"},
{(const void*)w20631, "firstevening.js:74 settle"},
{(const void*)w20658, "firstevening.js:142 plant"},
{(const void*)w20676, "firstevening.js:165 things"},
{(const void*)w20700, "firstevening.js:181 function"},
{(const void*)w20705, "firstevening.js:185 paper"},
{(const void*)w20710, "firstevening.js:187 function"},
{(const void*)f20715, "firstevening.js:190 bar3"},
{(const void*)w20774, "tin.js:109 function"},
{(const void*)w20787, "lastweek.js:25 put"},
{(const void*)w20854, "weekcard.js:58 sheeted"},
{(const void*)w21056, "weekcard.js:214 function"},
{(const void*)w21139, "storyart.js:90 page"},
{(const void*)w21188, "storyart.js:110 live"},
{(const void*)w21193, "storyart.js:114 function"},
{(const void*)w21239, "storyart.js:134 lineday"},
{(const void*)w21288, "storyart.js:165 function"},
{(const void*)w21296, "storyart.js:171 function"},
{(const void*)w21451, "storyart.js:228 function"},
{(const void*)w21526, "careerview.js:12 function"},
{(const void*)w21608, "careerview.js:159 steps_"},
{(const void*)w21619, "careerview.js:170 function"},
{(const void*)w21827, "main.js:251 starts"},
{(const void*)w21853, "main.js:271 nightOf"},
{(const void*)w21880, "main.js:288 function"},
{(const void*)w21901, "main.js:300 function"},
{(const void*)w21981, "main.js:376 function"},
{(const void*)w22010, "main.js:402 put6"},
{(const void*)w22148, "main.js:502 function"},
{(const void*)w22191, "main.js:657 function"},
{(const void*)w22201, "main.js:671 function"},
{(const void*)endOf35, nullptr}};
extern const size_t PLACED35 = sizeof PLACES35 / sizeof(Place);
