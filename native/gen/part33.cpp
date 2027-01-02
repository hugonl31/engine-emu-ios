#include "game.hpp"
// sweep2 9107
Value f11(Value l_8665) { 
double a2_8666 = 0.0;
{ double i_8667 = 0.0; double j_8668 = (num(lengthOf(l_8665, SITE(94))) - 1.0);
for (; ({ double t147 = i_8667; less(Value(t147), lengthOf(l_8665, SITE(95)), 0); }); (void)(j_8668 = ({ const double t145 = i_8667; i_8667 = (t145 + 1.0); t145; }))) {
(void)(a2_8666 = ({ double t151 = a2_8666; (t151 + ({ double t150 = ({ Value t148 = element(element(l_8665, j_8668), 0.0); (num(t148) * num(element(element(l_8665, i_8667), 1.0))); }); (t150 - ({ Value t149 = element(element(l_8665, i_8667), 0.0); (num(t149) * num(element(element(l_8665, j_8668), 1.0))); })); })); }));
} }
return ((a2_8666 < 0.0) ? ({ const Value t152 = l_8665; invoke(t152, NM(59), SITE(96), nullptr, uint32_t(0)); }) : l_8665);
}
// kin 10863
Value f78(Value P15_9277, Value kind3_9278, Value from4_9279) { Globals& G = *now_; 
if (equal(kind3_9278, TX(88))) {
{
double x_9285 = (equal(from4_9279, TX(79)) ? 80.0 : 0.0); double y_9286 = 148.4; Value d_9287 = glue({TX(89), Value((x_9285 - 25.0)), TX(1), Value(y_9286), TX(69), Value(x_9285), TX(1), Value((y_9286 + 15.4)), TX(69), Value((x_9285 + 25.0)), TX(1), Value(y_9286), TX(90), Value(x_9285), TX(1), Value((y_9286 - 4.0)), TX(67), Value((x_9285 - 25.0)), TX(1), Value(y_9286), TX(91)});
(void)({ const Value t842 = P15_9277; ({ const Value t843[] = {d_9287, listed({Value(222.0), Value(202.0), Value(152.0)})}; invoke(t842, NM(116), SITE(401), t843, uint32_t(2)); }); });
(void)({ const Value t844 = P15_9277; ({ const Value t845[] = {d_9287, Value((y_9286 - 3.0)), Value((y_9286 + 15.0)), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t844, NM(127), SITE(402), t845, uint32_t(4)); }); });
for (Walk t846(listed({Value((-15.0)), Value((-5.0)), Value(5.0), Value(15.0)})); t846.next();) { Value e_9288 = t846.now();
(void)({ const Value t847 = P15_9277; ({ const Value t848[] = {glue({TX(89), Value(x_9285), TX(1), Value((y_9286 + 15.0)), TX(69), add(Value(x_9285), e_9288), TX(1), Value((y_9286 - 1.6))}), Value(0.5), TX(70), Value(0.22)}; invoke(t847, NM(117), SITE(403), t848, uint32_t(4)); }); });
}
(void)({ const Value t849 = P15_9277; ({ const Value t850[] = {d_9287, Value(0.7), TX(70), Value(0.55)}; invoke(t849, NM(117), SITE(404), t850, uint32_t(4)); }); });
return undefined;
}
}
if ((!equal(kind3_9278, TX(93)) && !equal(kind3_9278, TX(94)))) {
return undefined;
}
Value S44_9280 = (equal(kind3_9278, TX(93)) ? listed({Value(176.0), Value(78.0), Value(90.0)}) : listed({Value(88.0), Value(130.0), Value(112.0)})); Value SK_9281 = listed({Value(150.0), Value(106.0), Value(78.0)}); Value HAIR6_9282 = listed({Value(38.0), Value(30.0), Value(28.0)}); Value KID_9283 = listed({Value(204.0), Value(166.0), Value(80.0)});
if (equal(from4_9279, TX(79))) {
{
(void)({ const Value t851 = P15_9277; ({ const Value t852[] = {TX(95), Value(9.0), listed({Value(60.0), Value(56.0), Value(72.0)}), Value(1.0)}; invoke(t851, NM(117), SITE(405), t852, uint32_t(4)); }); });
(void)({ const Value t853 = P15_9277; ({ const Value t854[] = {({ const Value t855[] = {Value(68.0), Value(38.0), Value(7.0), Value(3.6)}; call(G.ov_401, undefined, t855, uint32_t(4)); }), listed({Value(44.0), Value(38.0), Value(36.0)})}; invoke(t853, NM(116), SITE(406), t854, uint32_t(2)); }); });
Value d_9292 = TX(96);
(void)({ const Value t856 = P15_9277; ({ const Value t857[] = {d_9292, S44_9280}; invoke(t856, NM(116), SITE(407), t857, uint32_t(2)); }); });
(void)f79(d_9292, 78.0, 132.0, P15_9277);
(void)({ const Value t858 = P15_9277; ({ const Value t859[] = {TX(97), Value(7.0), ({ const Value t860 = S44_9280; ({ const Value t861[] = {Value(function(w80, "", 1, {}, 2))}; invoke(t860, NM(16), SITE(408), t861, uint32_t(1)); }); }), Value(1.0)}; invoke(t858, NM(117), SITE(409), t859, uint32_t(4)); }); });
(void)({ const Value t862 = P15_9277; ({ const Value t863[] = {({ const Value t864[] = {Value(78.0), Value(104.0), Value(4.0)}; call(G.ov_401, undefined, t864, uint32_t(3)); }), SK_9281}; invoke(t862, NM(116), SITE(410), t863, uint32_t(2)); }); });
(void)({ const Value t865 = P15_9277; ({ const Value t866[] = {({ const Value t867[] = {Value(49.0), Value(139.0), Value(7.6), Value(9.0)}; call(G.ov_401, undefined, t867, uint32_t(4)); }), SK_9281}; invoke(t865, NM(116), SITE(411), t866, uint32_t(2)); }); });
(void)({ const Value t868 = P15_9277; ({ const Value t869[] = {({ const Value t870[] = {Value(47.0), Value(137.0), Value(7.0), Value(9.0)}; call(G.ov_401, undefined, t870, uint32_t(4)); }), HAIR6_9282}; invoke(t868, NM(116), SITE(412), t869, uint32_t(2)); }); });
Value h4_9293 = TX(98);
(void)({ const Value t871 = P15_9277; ({ const Value t872[] = {h4_9293, listed({Value(196.0), Value(196.0), Value(192.0)})}; invoke(t871, NM(116), SITE(413), t872, uint32_t(2)); }); });
(void)f79(h4_9293, 143.0, 158.0, P15_9277);
(void)({ const Value t873 = P15_9277; ({ const Value t874[] = {({ const Value t875[] = {Value(73.0), Value(124.0), Value(7.0), Value(8.0)}; call(G.ov_401, undefined, t875, uint32_t(4)); }), SK_9281}; invoke(t873, NM(116), SITE(414), t874, uint32_t(2)); }); });
(void)({ const Value t876 = P15_9277; ({ const Value t877[] = {TX(99), HAIR6_9282}; invoke(t876, NM(116), SITE(415), t877, uint32_t(2)); }); });
Value c2_9294 = TX(100);
(void)({ const Value t878 = P15_9277; ({ const Value t879[] = {c2_9294, KID_9283}; invoke(t878, NM(116), SITE(416), t879, uint32_t(2)); }); });
(void)f79(c2_9294, 80.0, 113.0, P15_9277);
(void)({ const Value t880 = P15_9277; ({ const Value t881[] = {TX(101), Value(5.0), ({ const Value t882 = KID_9283; ({ const Value t883[] = {Value(function(w81, "", 1, {}, 2))}; invoke(t882, NM(16), SITE(417), t883, uint32_t(1)); }); }), Value(1.0)}; invoke(t880, NM(117), SITE(418), t881, uint32_t(4)); }); });
(void)({ const Value t884 = P15_9277; ({ const Value t885[] = {TX(102), Value(7.0), listed({Value(66.0), Value(78.0), Value(104.0)}), Value(1.0)}; invoke(t884, NM(117), SITE(419), t885, uint32_t(4)); }); });
(void)({ const Value t886 = P15_9277; ({ const Value t887[] = {({ const Value t888[] = {Value(126.0), Value(121.0), Value(8.0), Value(9.0)}; call(G.ov_401, undefined, t888, uint32_t(4)); }), SK_9281}; invoke(t886, NM(116), SITE(420), t887, uint32_t(2)); }); });
(void)({ const Value t889 = P15_9277; ({ const Value t890[] = {TX(103), HAIR6_9282}; invoke(t889, NM(116), SITE(421), t890, uint32_t(2)); }); });
}
} else {
if (equal(from4_9279, TX(104))) {
{
(void)({ const Value t891 = P15_9277; ({ const Value t892[] = {TX(105), Value(11.0), listed({Value(60.0), Value(56.0), Value(72.0)}), Value(1.0)}; invoke(t891, NM(128), SITE(422), t892, uint32_t(4)); }); });
(void)({ const Value t893 = P15_9277; ({ const Value t894[] = {({ const Value t895[] = {Value(21.0), Value(37.0), Value(5.0), Value(4.0)}; call(G.ov_401, undefined, t895, uint32_t(4)); }), listed({Value(44.0), Value(38.0), Value(36.0)})}; invoke(t893, NM(129), SITE(423), t894, uint32_t(2)); }); });
Value d_9297 = TX(106);
(void)({ const Value t896 = P15_9277; ({ const Value t897[] = {d_9297, S44_9280}; invoke(t896, NM(116), SITE(424), t897, uint32_t(2)); }); });
(void)f79(d_9297, 74.0, 132.0, P15_9277);
(void)({ const Value t898 = P15_9277; ({ const Value t899[] = {TX(107), Value(7.4), ({ const Value t900 = S44_9280; ({ const Value t901[] = {Value(function(w82, "", 1, {}, 2))}; invoke(t900, NM(16), SITE(425), t901, uint32_t(1)); }); }), Value(1.0)}; invoke(t898, NM(128), SITE(426), t899, uint32_t(4)); }); });
(void)({ const Value t902 = P15_9277; ({ const Value t903[] = {({ const Value t904[] = {Value((-21.0)), Value(118.0), Value(6.6), Value(8.0)}; call(G.ov_401, undefined, t904, uint32_t(4)); }), HAIR6_9282}; invoke(t902, NM(116), SITE(427), t903, uint32_t(2)); }); });
(void)({ const Value t905 = P15_9277; ({ const Value t906[] = {({ const Value t907[] = {Value(0.0), Value(136.0), Value(6.4), Value(10.0)}; call(G.ov_401, undefined, t907, uint32_t(4)); }), SK_9281}; invoke(t905, NM(116), SITE(428), t906, uint32_t(2)); }); });
(void)({ const Value t908 = P15_9277; ({ const Value t909[] = {({ const Value t910[] = {Value((-7.0)), Value(122.0), Value(7.0), Value(142.0)}; call(G.bx_400, undefined, t910, uint32_t(4)); }), HAIR6_9282}; invoke(t908, NM(116), SITE(429), t909, uint32_t(2)); }); });
Value h4_9298 = TX(108);
(void)({ const Value t911 = P15_9277; ({ const Value t912[] = {h4_9298, listed({Value(196.0), Value(196.0), Value(192.0)})}; invoke(t911, NM(116), SITE(430), t912, uint32_t(2)); }); });
(void)f79(h4_9298, 141.0, 158.0, P15_9277);
(void)({ const Value t913 = P15_9277; ({ const Value t914[] = {TX(109), Value(0.9), TX(70), Value(0.5)}; invoke(t913, NM(117), SITE(431), t914, uint32_t(4)); }); });
}
} else {
{
Value d_9300 = TX(110);
(void)({ const Value t915 = P15_9277; ({ const Value t916[] = {d_9300, KID_9283}; invoke(t915, NM(116), SITE(432), t916, uint32_t(2)); }); });
(void)f79(d_9300, 82.0, 111.0, P15_9277);
(void)({ const Value t917 = P15_9277; ({ const Value t918[] = {TX(111), Value(5.0), ({ const Value t919 = KID_9283; ({ const Value t920[] = {Value(function(w83, "", 1, {}, 2))}; invoke(t919, NM(16), SITE(433), t920, uint32_t(1)); }); }), Value(1.0)}; invoke(t917, NM(128), SITE(434), t918, uint32_t(4)); }); });
(void)({ const Value t921 = P15_9277; ({ const Value t922[] = {({ const Value t923[] = {Value(0.0), Value(119.0), Value(7.6), Value(9.4)}; call(G.ov_401, undefined, t923, uint32_t(4)); }), SK_9281}; invoke(t921, NM(116), SITE(435), t922, uint32_t(2)); }); });
(void)({ const Value t924 = P15_9277; ({ const Value t925[] = {TX(112), HAIR6_9282}; invoke(t924, NM(116), SITE(436), t925, uint32_t(2)); }); });
}
}
}
return undefined;
}
// ink2 20114
Value f222(Value v_10256) { 
return glue({TX(227), v_10256, TX(22)});
}
// f3 23551
Value f253(Value s2_10512, Value r4_10513, Value w_10514) { 
double c2_10515 = std::cos(num(get(s2_10512, NM(174), SITE(1812)))); double d_10516 = std::sin(num(get(s2_10512, NM(174), SITE(1813))));
return listed({Value(({ double t3517 = (num(r4_10513) * c2_10515); (t3517 - (num(w_10514) * d_10516)); })), Value(({ double t3518 = (num(r4_10513) * d_10516); (t3518 + (num(w_10514) * c2_10515)); }))});
}
// streets 37641
Value f378(Value w_11307, Value a2_11308, Value b_11309) { Globals& G = *now_; 
Value out10_11310 = Value(array());
if (truthy(get(w_11307, NM(457), SITE(3512)))) {
return out10_11310;
}
if (!truthy(get(get(w_11307, NM(104), SITE(3513)), NM(458), SITE(3514)))) {
{
for (Walk t5823(({ const Value t5824 = w_11307; ({ const Value t5825[] = {a2_11308, b_11309, TX(486)}; invoke(t5824, NM(100), SITE(3515), t5825, uint32_t(3)); }); })); t5823.next();) { Value t_11311 = t5823.now();
if (!truthy(get(t_11311, NM(459), SITE(3516)))) {
{
const Value t5826 = listOf(f377(w_11307, t_11311)); Value p_11312 = element(t5826, 0.0); Value q2_11313 = element(t5826, 1.0);
if ((less(q2_11313, a2_11308, 1) && less(p_11312, b_11309, 0))) {
(void)({ const Value t5827 = out10_11310; ({ const Value t5828[] = {made(SHAPE(54), {p_11312, q2_11313, get(get(({ const Value t5829 = w_11307; ({ const Value t5830[] = {Value((num(add(p_11312, q2_11313)) / 2.0))}; invoke(t5829, NM(455), SITE(3517), t5830, uint32_t(1)); }); }), NM(329), SITE(3518)), NM(256), SITE(3519)), listed({Value(false), Value(false)})})}; invoke(t5827, NM(2), SITE(3520), t5828, uint32_t(1)); }); });
}
}
}
}
return out10_11310;
}
}
{ Value X_11314 = a2_11308; double n3_11315 = 0.0;
for (; (less(X_11314, b_11309, 0) && (n3_11315 < 20.0)); (n3_11315 = (n3_11315 + 1.0))) {
{
Value c2_11316 = ({ const Value t5832 = w_11307; ({ const Value t5833[] = {X_11314}; invoke(t5832, NM(455), SITE(3521), t5833, uint32_t(1)); }); }); Value m3_11317 = (truthy(({ const Value t5836 = get(get(c2_11316, NM(329), SITE(3524)), NM(462), SITE(3525)); !truthy(t5836) ? t5836 : get(get(c2_11316, NM(329), SITE(3526)), NM(256), SITE(3527)); })) ? ({ const Value t5834[] = {w_11307, Value((num(({ Value t5835 = get(c2_11316, NM(461), SITE(3522)); add(t5835, get(c2_11316, NM(101), SITE(3523))); })) / 2.0))}; call(G.lookOf_995, undefined, t5834, uint32_t(2)); }) : null);
if (truthy(m3_11317)) {
{
Value G23_11318 = ({ const Value t5837[] = {get(m3_11317, NM(256), SITE(3528))}; call(G.lotOf_994, undefined, t5837, uint32_t(1)); }); Value p_11319 = (truthy(get(m3_11317, NM(123), SITE(3531))) ? Value((num(G23_11318) * Jround((num(get(m3_11317, NM(60), SITE(3529))) / num(G23_11318))))) : get(m3_11317, NM(60), SITE(3530))); Value q2_11320 = (truthy(get(m3_11317, NM(220), SITE(3534))) ? Value((num(G23_11318) * Jround((num(get(m3_11317, NM(129), SITE(3532))) / num(G23_11318))))) : get(m3_11317, NM(129), SITE(3533)));
if ((less(q2_11320, a2_11308, 1) && less(p_11319, b_11309, 0))) {
(void)({ const Value t5838 = out10_11310; ({ const Value t5839[] = {made(SHAPE(54), {p_11319, q2_11320, get(m3_11317, NM(256), SITE(3535)), listed({get(m3_11317, NM(123), SITE(3536)), get(m3_11317, NM(220), SITE(3537))})})}; invoke(t5838, NM(2), SITE(3538), t5839, uint32_t(1)); }); });
}
}
}
(void)(X_11314 = add(get(c2_11316, NM(101), SITE(3539)), Value(0.5)));
}
} }
return out10_11310;
}
// function 37790
Value w389(const Call& c) { (void)c; Value self = c.self;  const Value O2_11348 = c.fn->held_()[0]; const Value soft9_11350 = c.fn->held_()[1];  Value a2_11363 = restArgs(c, 0); 
Value g_11364 = ({ const Value t5879 = get(O2_11348, NM(44), SITE(3559)); ({ const Value t5880[] = {self, a2_11363}; invoke(t5879, NM(469), SITE(3560), t5880, uint32_t(2)); }); }); Value add11_11365 = get(g_11364, NM(45), SITE(3561));
(void)({ const Value t5881 = Value(function(w390, "", 2, {soft9_11350, add11_11365}, 0)); set(g_11364, NM(45), t5881, SITE(3562)); t5881; });
return g_11364;
}
// function 37888
Value w404(const Call& c) { (void)c;   const Value t_11442 = c.fn->held_()[0]; const Value o_11439 = c.fn->held_()[1]; const Value m3_11440 = c.fn->held_()[2]; const Value e_11441 = c.fn->held_()[3];  Value i_11443 = c[0]; 
return Value(({ double t5996 = ({ double t5994 = ({ double t5991 = Jpow((1.0 - num(t_11442)), 2.0); (t5991 * num(element(o_11439, i_11443))); }); (t5994 + ({ double t5993 = ({ double t5992 = (2.0 * num(t_11442)); (t5992 * (1.0 - num(t_11442))); }); (t5993 * num(element(m3_11440, i_11443))); })); }); (t5996 + ({ double t5995 = (num(t_11442) * num(t_11442)); (t5995 * num(element(e_11441, i_11443))); })); }));
}
// function 39867
Value w504(const Call& c) { (void)c;   const Value d_12278 = c.fn->held_()[0];  Value v_12302 = c[0]; 
return Value((num(v_12302) * (truthy(d_12278) ? 0.8 : 0.98)));
}
// function 47787
Value w638(const Call& c) { (void)c;     Value o_13363 = c[0]; 
return get(o_13363, NM(418), SITE(6120));
}
// bank2 48548
Value f797(Value w_13974, Value X_13975, Value z_13976, Value h4_13977) { Globals& G = *now_; 
for (Walk t10748(({ const Value t10749[] = {w_13974, X_13975}; call(G.near3_1483, undefined, t10749, uint32_t(2)); })); t10748.next();) { Value g_13978 = t10748.now();
{
if ((less(X_13975, Value(({ Value t10750 = get(g_13978, NM(103), SITE(6696)); (num(t10750) - G.REACH2_1475); })), 0) || less(X_13975, ({ Value t10751 = get(g_13978, NM(101), SITE(6697)); add(t10751, Value(G.REACH2_1475)); }), 1))) {
continue;
}
double d_13979 = (num(z_13976) - num(({ const Value t10752[] = {({ const Value t10753 = w_13974; ({ const Value t10754[] = {X_13975}; invoke(t10753, NM(661), SITE(6698), t10754, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t10752, uint32_t(1)); })));
if (((d_13979 <= 0.6) || (d_13979 > 170.0))) {
continue;
}
bool inn_13980 = (less(X_13975, get(g_13978, NM(103), SITE(6699)), 3) && less(X_13975, get(g_13978, NM(101), SITE(6700)), 2)); Value H7_13981 = ({ const Value t10755 = w_13974; ({ const Value t10756[] = {X_13975}; invoke(t10755, NM(42), SITE(6701), t10756, uint32_t(1)); }); }); double n3_13982 = ({ double t10759 = (1.6 * num(({ const Value t10757[] = {get(w_13974, NM(516), SITE(6702)), Value(850.0), Value((num(X_13975) / 60.0))}; call(G.noise_269, undefined, t10757, uint32_t(3)); }))); (t10759 + (0.7 * num(({ const Value t10758[] = {get(w_13974, NM(516), SITE(6703)), Value(851.0), Value((num(X_13975) / 13.0))}; call(G.noise_269, undefined, t10758, uint32_t(3)); })))); }); double up6_13983 = ((17.0 * (1.0 - std::exp(((-d_13979) / 24.0)))) + (n3_13982 * num(({ const Value t10760[] = {Value(d_13979), Value(3.0), Value(14.0)}; call(G.ease_267, undefined, t10760, uint32_t(3)); }))));
Value y_13984 = undefined;
if (inn_13980) {
(void)(y_13984 = Value(((num(add(H7_13981, Value(G.TOP_1477))) - 0.1) + up6_13983)));
} else {
{
Value k_13985 = (less(X_13975, get(g_13978, NM(103), SITE(6708)), 0) ? ({ const Value t10761[] = {X_13975, Value(({ Value t10762 = get(g_13978, NM(103), SITE(6704)); (num(t10762) - G.REACH2_1475); })), get(g_13978, NM(103), SITE(6705))}; call(G.ease_267, undefined, t10761, uint32_t(3)); }) : Value((1.0 - num(({ const Value t10763[] = {X_13975, get(g_13978, NM(101), SITE(6706)), ({ Value t10764 = get(g_13978, NM(101), SITE(6707)); add(t10764, Value(G.REACH2_1475)); })}; call(G.ease_267, undefined, t10763, uint32_t(3)); })))));
(void)(y_13984 = add(H7_13981, Value((num(k_13985) * (({ double t10766 = G.TOP_1477; (t10766 * num(({ const Value t10765[] = {Value(d_13979), Value(0.0), Value((6.0 + (10.0 * (1.0 - num(k_13985)))))}; call(G.ease_267, undefined, t10765, uint32_t(3)); }))); }) + up6_13983)))));
if (less(k_13985, Value(0.02), 0)) {
continue;
}
}
}
(void)(h4_13977 = Value(({ Value t10770 = h4_13977; Jmax(num(t10770), num(({ const Value t10767[] = {y_13984, Value(({ Value t10768 = y_13984; Jmin(num(t10768), num(h4_13977)); })), ({ const Value t10769[] = {Value(d_13979), Value(55.0), Value(160.0)}; call(G.ease_267, undefined, t10769, uint32_t(3)); })}; call(G.mix3_265, undefined, t10767, uint32_t(3)); }))); })));
}
}
return h4_13977;
}
// disc2 57786
Value f976(Value X_15514, Value Y_15515, Value R7_15516, Value col_15517, Value ink2_15518, Box* few2_15444, Value got_15445, Value c2_15418, bool big4_15431, Value line10_15428, double w_15425) { Globals& G = *now_; if (missing(ink2_15518)) ink2_15518 = Value(true); 
if (truthy(({ const Value t13873 = few2_15444->v; !truthy(t13873) ? t13873 : Value(!truthy(ink2_15518)); }))) {
return ({ ({ const Value t13874 = got_15445; ({ const Value t13875[] = {listed({listed({listed({X_15514, Y_15515})}), Value((2.0 * num(R7_15516))), col_15517, Value(false)})}; invoke(t13874, NM(2), SITE(9052), t13875, uint32_t(1)); }); }); undefined; });
}
(void)f963(got_15445, c2_15418, big4_15431, w_15425, line10_15428);
(void)({ const Value t13876 = c2_15418; invoke(t13876, NM(119), SITE(9053), nullptr, uint32_t(0)); });
(void)({ const Value t13877 = c2_15418; ({ const Value t13878[] = {X_15514, Y_15515, R7_15516, Value(0.0), Value(G.TAU16_1931)}; invoke(t13877, NM(275), SITE(9054), t13878, uint32_t(5)); }); });
(void)({ const Value t13879 = col_15517; set(c2_15418, NM(27), t13879, SITE(9055)); t13879; });
(void)({ const Value t13880 = c2_15418; invoke(t13880, NM(204), SITE(9056), nullptr, uint32_t(0)); });
if (truthy(({ const Value t13881 = ink2_15518; !truthy(t13881) ? t13881 : Value(big4_15431); }))) {
{
(void)({ const Value t13882 = line10_15428; set(c2_15418, NM(289), t13882, SITE(9057)); t13882; });
(void)({ const double t13883 = (0.7 * w_15425); set(c2_15418, NM(290), Value(t13883), SITE(9058)); t13883; });
(void)({ const Value t13884 = c2_15418; invoke(t13884, NM(291), SITE(9059), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w976(const Call& c) { (void)c; Box* few2_15444 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_15445 = c.fn->held_()[1]; const Value c2_15418 = c.fn->held_()[2]; const bool big4_15431 = truthy(c.fn->held_()[3]); const Value line10_15428 = c.fn->held_()[4]; const double w_15425 = num(c.fn->held_()[5]); return Value(f976(c[0], c[1], c[2], c[3], c[4], few2_15444, got_15445, c2_15418, big4_15431, line10_15428, w_15425)); }
// bottle 58227
Value w1002(const Call& c) { Globals& G = *now_; (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value o_15592 = c.fn->held_()[3]; const Value t_15585 = c.fn->held_()[4]; const Value c2_15583 = c.fn->held_()[5]; const Value w_15584 = c.fn->held_()[6]; const Value time_15593 = c.fn->held_()[7]; const Value S44_15591 = c.fn->held_()[8]; const Value area6_15589 = c.fn->held_()[9];   
(void)({ double t14289 = (num(x_15594) - 0.03); double t14290 = (num(y_15595) - 0.04); f991(Value(t14289), Value(t14290), 0.07, 0.17, ({ const Value t14287[] = {({ const Value t14288 = get(o_15592, NM(792), SITE(9349)); truthy(t14288) ? t14288 : TX(806); })}; call(tint4_15586, undefined, t14287, uint32_t(1)); }), undefined, area6_15589); });
(void)({ double t14292 = (num(x_15594) - 0.01); Value t14293 = add(y_15595, Value(0.13)); f991(Value(t14292), t14293, 0.03, 0.05, ({ const Value t14291[] = {TX(807)}; call(tint4_15586, undefined, t14291, uint32_t(1)); }), Value(false), area6_15589); });
if ((equal(get(o_15592, NM(361), SITE(9350)), TX(808)) && less(t_15585, Value(0.6), 1))) {
{
(void)({ const Value t14295 = ({ const Value t14294[] = {TX(809)}; call(tint4_15586, undefined, t14294, uint32_t(1)); }); set(c2_15583, NM(289), t14295, SITE(9351)); t14295; });
(void)({ const Value t14297 = ({ const Value t14296[] = {Value(0.025), Value((0.9 * num(w_15584)))}; call(G.max4_1935, undefined, t14296, uint32_t(2)); }); set(c2_15583, NM(290), t14297, SITE(9352)); t14297; });
(void)({ const Value t14298 = c2_15583; invoke(t14298, NM(119), SITE(9353), nullptr, uint32_t(0)); });
{ double i_15623 = 0.0;
for (; (i_15623 < 7.0); (i_15623 = (i_15623 + 1.0))) {
{
Value u_15624 = f379(time_15593, 1.9, i_15623, Value(7.0), undefined); Value X_15625 = ({ Value t14301 = add(element(S44_15591, 0.0), Value(0.02)); add(t14301, Value((0.16 * num(({ const Value t14300[] = {Value((i_15623 * 2.4))}; call(G.sin4_1932, undefined, t14300, uint32_t(1)); }))))); }); double Y_15626 = ({ Value t14302 = add(element(S44_15591, 1.0), Value(0.34)); (num(t14302) - ((num(u_15624) * num(u_15624)) * 1.5)); });
(void)({ const Value t14303 = c2_15583; ({ const Value t14304[] = {X_15625, Value(Y_15626)}; invoke(t14303, NM(326), SITE(9354), t14304, uint32_t(2)); }); });
(void)({ const Value t14305 = c2_15583; ({ const Value t14306[] = {X_15625, Value((Y_15626 - 0.09))}; invoke(t14305, NM(276), SITE(9355), t14306, uint32_t(2)); }); });
}
} }
(void)({ const Value t14307 = c2_15583; invoke(t14307, NM(291), SITE(9356), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ratchet 58405
Value w1048(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value disc2_15590 = c.fn->held_()[3]; const Value line10_15587 = c.fn->held_()[4]; const Value c2_15583 = c.fn->held_()[5]; const Value w_15584 = c.fn->held_()[6];   
(void)({ Value t14489 = listed({listed({Value((num(x_15594) - 0.05)), Value((num(y_15595) - 0.012))}), listed({add(x_15594, Value(0.06)), add(y_15595, Value(0.008))})}); f992(t14489, 0.034, ({ const Value t14488[] = {TX(649)}; call(tint4_15586, undefined, t14488, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
(void)({ Value t14491 = listed({listed({add(x_15594, Value(0.05)), add(y_15595, Value(0.006))}), listed({add(x_15594, Value(0.17)), add(y_15595, Value(0.028))})}); f992(t14491, 0.02, ({ const Value t14490[] = {TX(856)}; call(tint4_15586, undefined, t14490, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
(void)({ const Value t14492[] = {add(x_15594, Value(0.185)), add(y_15595, Value(0.032)), Value(0.026), ({ const Value t14493[] = {TX(855)}; call(tint4_15586, undefined, t14493, uint32_t(1)); })}; call(disc2_15590, undefined, t14492, uint32_t(4)); });
return undefined;
}
// pan 58501
Value w1072(const Call& c) { (void)c;   const Value tint4_15586 = c.fn->held_()[0]; const Value area6_15589 = c.fn->held_()[1]; const Value line10_15587 = c.fn->held_()[2]; const Value c2_15583 = c.fn->held_()[3]; const Value w_15584 = c.fn->held_()[4];   
(void)({ Value t14617 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f992(t14617, 0.025, ({ const Value t14616[] = {TX(655)}; call(tint4_15586, undefined, t14616, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
(void)({ Value t14619 = listed({listed({Value(0.5), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f992(t14619, 0.025, ({ const Value t14618[] = {TX(655)}; call(tint4_15586, undefined, t14618, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
(void)({ const Value t14620[] = {listed({listed({Value(0.1), Value(0.68)}), listed({Value(0.6), Value(0.68)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.18), Value(0.55)})}), ({ const Value t14621[] = {TX(884)}; call(tint4_15586, undefined, t14621, uint32_t(1)); })}; call(area6_15589, undefined, t14620, uint32_t(2)); });
return undefined;
}
// lower2 59139
Value f1101(Value L5_15884, Value col_15885, Box* c2_15675) { Globals& G = *now_; 
(void)({ const Value t15431 = c2_15675->v; invoke(t15431, NM(119), SITE(9827), nullptr, uint32_t(0)); });
for (Walk t15432(L5_15884); t15432.next();) { Value l_15886 = t15432.now();
(void)({ Value t15435 = c2_15675->v; Value t15436 = listed({listed({({ const Value t15433[] = {element(element(get(l_15886, NM(124), SITE(9828)), 1.0), 0.0), element(element(get(l_15886, NM(124), SITE(9829)), 2.0), 0.0), Value(0.6)}; call(G.mix3_265, undefined, t15433, uint32_t(3)); }), ({ const Value t15434[] = {element(element(get(l_15886, NM(124), SITE(9830)), 1.0), 1.0), element(element(get(l_15886, NM(124), SITE(9831)), 2.0), 1.0), Value(0.6)}; call(G.mix3_265, undefined, t15434, uint32_t(3)); })}), element(get(l_15886, NM(124), SITE(9832)), 2.0), element(get(l_15886, NM(124), SITE(9833)), 3.0), element(get(l_15886, NM(124), SITE(9834)), 4.0)}); f1088(t15435, t15436, listed({Value((num(element(get(l_15886, NM(4), SITE(9835)), 2.0)) * 0.96)), Value((num(element(get(l_15886, NM(4), SITE(9836)), 2.0)) * 1.02)), Value((num(element(get(l_15886, NM(4), SITE(9837)), 3.0)) * 1.03)), Value((num(element(get(l_15886, NM(4), SITE(9838)), 4.0)) * 1.03))})); });
}
(void)({ const Value t15437 = col_15885; set(c2_15675->v, NM(27), t15437, SITE(9839)); t15437; });
(void)({ const Value t15438 = c2_15675->v; invoke(t15438, NM(204), SITE(9840), nullptr, uint32_t(0)); });
return undefined;
}
// on14 59338
Value f1118(Value f3_15943, Box* c2_15675) { 
return Value(function(w1119, "", 1, {Value(reinterpret_cast<uint64_t>(c2_15675), 0), f3_15943}, 2));
}
// near14 62795
Value f1241(Value X_16976, Value i_16953) { Globals& G = *now_; 
return ({ const Value t19226[] = {Value((num(X_16976) - num(get(i_16953, NM(103), SITE(12205)))))}; call(G.tarmac_1753, undefined, t19226, uint32_t(1)); });
}
Value w1241(const Call& c) { (void)c; const Value i_16953 = c.fn->held_()[0]; return Value(f1241(c[0], i_16953)); }
// stay 63681
Value f1298(Value key7_17282, Value z_17283, double x02_17284, Value x12_17285, double up6_17286, Value draw5_17287, double side8_17288, Value box11_17266, Value out10_17267, Value c2_17258, Value K2_17256, Value i_17257, Value ink2_17265) { if (missing(side8_17288)) side8_17288 = 0.5; 
Value B14_17289 = ({ const Value t19857[] = {z_17283}; call(box11_17266, undefined, t19857, uint32_t(1)); }); double x_17290 = (num(add(Value(x02_17284), x12_17285)) / 2.0); double w_17291 = (((num(x12_17285) - x02_17284) / 2.0) + side8_17288);
if (truthy(({ const Value t19858 = B14_17289; ({ const Value t19859[] = {Value((x02_17284 - side8_17288)), add(x12_17285, Value(side8_17288))}; invoke(t19858, NM(1100), SITE(12648), t19859, uint32_t(2)); }); }))) {
(void)({ const Value t19860 = out10_17267; ({ const Value t19861[] = {listed({z_17283, Value(function(w1299, "", 0, {c2_17258, K2_17256, i_17257, key7_17282, B14_17289, Value(x_17290), Value(w_17291), Value(up6_17286), draw5_17287, ink2_17265, z_17283}, 2))})}; invoke(t19860, NM(2), SITE(12649), t19861, uint32_t(1)); }); });
}
return undefined;
}
// function 64410
Value w1383(const Call& c) { (void)c;     Value S45_17582 = c[0]; 
return ({ Obj* t21041 = object(4); copyInto(t21041, ({ const Value t21042 = S45_17582; ({ const Value t21043[] = {({ const Value t21044 = S45_17582; ({ const Value t21045[] = {TX(1123), TX(1346)}; invoke(t21044, NM(1137), SITE(13282), t21045, uint32_t(2)); }); })}; invoke(t21042, NM(425), SITE(13283), t21043, uint32_t(1)); }); })); t21041->put(NM(790), ({ const Value t21046 = S45_17582; ({ const Value t21047[] = {TX(891), TX(1419)}; invoke(t21046, NM(1137), SITE(13284), t21047, uint32_t(2)); }); })); t21041->put(NM(297), Value(4.0)); t21041->put(NM(597), ({ const Value t21048 = S45_17582; ({ const Value t21049[] = {TX(1287), TX(891)}; invoke(t21048, NM(1137), SITE(13285), t21049, uint32_t(2)); }); })); Value{t21041}; });
}
// function 64795
static Sleeper g1444(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value t_17707 = c.fn->held_()[0]; const Value a2_17709 = c.fn->held_()[1];  
while (less(get(t_17707, NM(145), SITE(13850)), Value(0.0), 1)) {
{
(void)({ const Value t21851 = ({ Value t21850 = get(a2_17709, NM(7), SITE(13851)); add(t21850, Value((num(get(a2_17709, NM(370), SITE(13852))) * 0.42))); }); set(t_17707, NM(7), t21851, SITE(13853)); t21851; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1444(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1444(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65215
Value w1522(const Call& c) { (void)c;   const Value S44_17863 = c.fn->held_()[0]; const Value p_17868 = c.fn->held_()[1]; const Value d_17869 = c.fn->held_()[2];  Value a2_17870 = c[0]; Value i_17871 = c[1]; 
return ({ const Value t22794 = Value(function(w1523, "", 0, {S44_17863, i_17871, a2_17870, p_17868, d_17869}, 0)); call(t22794, undefined, nullptr, uint32_t(0)); });
}
// function 66542
Value w1683(const Call& c) { (void)c;   const Value S44_18221 = c.fn->held_()[0];  Value a2_18225 = c[0]; Value i_18226 = c[1]; 
return ({ const Value t25656 = a2_18225; ({ const Value t25657[] = {Value(({ double t25658 = (num(get(S44_18221, NM(7), SITE(16452))) - 1.2); (t25658 + (num(i_18226) * 1.2)); })), get(S44_18221, NM(522), SITE(16453)), made(SHAPE(271), {Value(0.8)})}; invoke(t25656, NM(1136), SITE(16454), t25657, uint32_t(3)); }); });
}
// function 66971
static Sleeper g1733(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_18366 = c.fn->held_()[0]; const Value p_18368 = c.fn->held_()[1];  
while (!truthy(get(a2_18366, NM(1144), SITE(16951)))) {
{
(void)({ const Value t26493 = ({ Value t26492 = get(a2_18366, NM(7), SITE(16952)); add(t26492, Value((num(get(a2_18366, NM(370), SITE(16953))) * 0.8))); }); set(p_18368, NM(7), t26493, SITE(16954)); t26493; });
(void)({ const Value t26494 = get(a2_18366, NM(370), SITE(16955)); set(p_18368, NM(370), t26494, SITE(16956)); t26494; });
(void)({ const Value t26495 = get(a2_18366, NM(1167), SITE(16957)); set(p_18368, NM(1167), t26495, SITE(16958)); t26495; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t26496 = true; set(p_18368, NM(1144), Value(t26496), SITE(16959)); t26496; });
co_return undefined;
}
Value w1733(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1733(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69425
Value w1891(const Call& c) { (void)c;     Value a2_18862 = c[0]; 
return ({ const Value t29537 = a2_18862; ({ const Value t29538[] = {Value(1.0)}; invoke(t29537, NM(143), SITE(18948), t29538, uint32_t(1)); }); });
}
// beside3 69653
Value f1923(Value L5_18978, Value a2_18979, Value x_18980, Value z_18981, Value sit2_18982) { Globals& G = *now_; if (missing(sit2_18982)) sit2_18982 = Value(false); 
const Value t29860 = listOf(({ const Value t29859 = f1909(a2_18979); truthy(t29859) ? t29859 : listed({Value(0.2), Value(0.15)}); })); Value w_18983 = element(t29860, 0.0); Value d_18984 = element(t29860, 1.0);
Value first4_18986 = f1924(x_18980, z_18981, L5_18978, a2_18979, sit2_18982, w_18983, d_18984);
if (!truthy(first4_18986)) {
return listed({x_18980, z_18981});
}
if ((equal(get(first4_18986, NM(91), SITE(19175)), TX(1782)) && !truthy(get(a2_18979, NM(1161), SITE(19176))))) {
return listed({x_18980, z_18981});
}
Value P15_18987 = get(L5_18978, NM(1145), SITE(19177)); double top3_18988 = (equal(get(P15_18987, NM(83), SITE(19178)), TX(55)) ? 27.8 : 24.2); double away3_18989 = ({ const double t29861 = Jsign((num(get(a2_18979, NM(7), SITE(19179))) - num(x_18980))); truthy(t29861) ? t29861 : 1.0; });
if (equal(get(first4_18986, NM(91), SITE(19180)), TX(1111))) {
return f1923(L5_18978, a2_18979, x_18980, Value(24.45), sit2_18982);
}
for (Walk t29862(listed({Value(0.3), Value(0.5), Value(0.7), Value(0.95), Value(1.2), Value(1.5), Value(1.9), Value(2.4)})); t29862.next();) { Value r4_18993 = t29862.now();
for (Walk t29863(listed({listed({Value(away3_18989), Value(0.0)}), listed({Value((-away3_18989)), Value(0.0)}), listed({Value((away3_18989 * 0.7)), Value((-0.45))}), listed({Value(((-away3_18989) * 0.7)), Value((-0.45))}), listed({Value((away3_18989 * 0.7)), Value(0.4)}), listed({Value(((-away3_18989) * 0.7)), Value(0.4)}), listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(0.5)})})); t29863.next();) { const Value t29864 = listOf(t29863.now()); Value u_18994 = element(t29864, 0.0); Value v_18995 = element(t29864, 1.0);
{
Value X_18996 = add(x_18980, Value((num(u_18994) * num(r4_18993)))); Value Z7_18997 = add(z_18981, Value((num(v_18995) * num(r4_18993))));
if ((less(Z7_18997, ({ const Value t29865[] = {Value(top3_18988), z_18981}; call(G.max8_2196, undefined, t29865, uint32_t(2)); }), 1) || less(Z7_18997, Value(9.7), 0))) {
continue;
}
if ((((!truthy(f1924(X_18996, Z7_18997, L5_18978, a2_18979, sit2_18982, w_18983, d_18984)) && !truthy(({ const Value t29866 = L5_18978; ({ const Value t29867[] = {X_18996, Z7_18997, X_18996, add(Z7_18997, Value(9.0))}; invoke(t29866, NM(1156), SITE(19181), t29867, uint32_t(4)); }); }))) && !truthy(({ const Value t29868 = L5_18978; ({ const Value t29869[] = {X_18996, Z7_18997}; invoke(t29868, NM(1197), SITE(19182), t29869, uint32_t(2)); }); }))) && !truthy(({ const Value t29870[] = {L5_18978, X_18996, Z7_18997}; call(G.ours_2209, undefined, t29870, uint32_t(3)); })))) {
return listed({X_18996, Z7_18997});
}
}
}
}
return listed({x_18980, z_18981});
}
// tail4 72188
Value f1951(double T6_19217, Value q2_19145, Value c2_19139, double swing3_19166, Value run9_19153, bool moving_19152, Value o_19144) { 
if (truthy(get(q2_19145, NM(1215), SITE(19687)))) {
{
const Value t30433 = listOf(get(q2_19145, NM(1215), SITE(19688))); Value a2_19223 = element(t30433, 0.0); Value b_19224 = element(t30433, 1.0);
(void)({ const Value t30434 = c2_19139; invoke(t30434, NM(119), SITE(19689), nullptr, uint32_t(0)); });
(void)({ const Value t30435 = c2_19139; ({ const Value t30436[] = {a2_19223, b_19224}; invoke(t30435, NM(326), SITE(19690), t30436, uint32_t(2)); }); });
(void)({ const Value t30437 = c2_19139; ({ const Value t30438[] = {Value((num(a2_19223) - 0.1)), add(b_19224, Value(0.22)), Value((num(a2_19223) - 0.24)), add(b_19224, Value(0.1))}; invoke(t30437, NM(327), SITE(19691), t30438, uint32_t(4)); }); });
(void)({ const Value t30439 = c2_19139; ({ const Value t30440[] = {Value(((num(a2_19223) - 0.32) - (0.02 * swing3_19166))), Value((num(b_19224) - 0.32))}; invoke(t30439, NM(276), SITE(19692), t30440, uint32_t(2)); }); });
(void)({ const double t30441 = (0.045 + T6_19217); set(c2_19139, NM(290), Value(t30441), SITE(19693)); t30441; });
(void)({ const Value t30442 = c2_19139; invoke(t30442, NM(291), SITE(19694), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(get(q2_19145, NM(174), SITE(19695)))) {
return undefined;
}
const Value t30443 = listOf(get(q2_19145, NM(174), SITE(19696))); Value X_19218 = element(t30443, 0.0); Value Y_19219 = element(t30443, 1.0); Value dx_19220 = element(t30443, 2.0); Value dy_19221 = element(t30443, 3.0); Value t_19222 = element(t30443, 4.0);
(void)({ const Value t30444 = c2_19139; invoke(t30444, NM(119), SITE(19697), nullptr, uint32_t(0)); });
(void)({ const Value t30445 = c2_19139; ({ const Value t30446[] = {X_19218, Y_19219}; invoke(t30445, NM(326), SITE(19698), t30446, uint32_t(2)); }); });
if (truthy(({ const Value t30448 = get(q2_19145, NM(145), SITE(19699)); !truthy(t30448) ? t30448 : ({ const Value t30447 = run9_19153; truthy(t30447) ? t30447 : Value((moving_19152 && !equal(get(o_19144, NM(381), SITE(19700)), Value(false)))); }); }))) {
{
(void)({ const Value t30449 = c2_19139; ({ const Value t30450[] = {add(X_19218, Value((num(element(get(q2_19145, NM(145), SITE(19701)), 0.0)) * 0.6))), add(Y_19219, Value((num(element(get(q2_19145, NM(145), SITE(19702)), 1.0)) * 0.8)))}; invoke(t30449, NM(276), SITE(19703), t30450, uint32_t(2)); }); });
(void)({ const Value t30451 = c2_19139; ({ const Value t30452[] = {add(X_19218, element(get(q2_19145, NM(145), SITE(19704)), 0.0)), add(Y_19219, element(get(q2_19145, NM(145), SITE(19705)), 1.0))}; invoke(t30451, NM(276), SITE(19706), t30452, uint32_t(2)); }); });
}
} else {
if (truthy(run9_19153)) {
(void)({ const Value t30453 = c2_19139; ({ const Value t30454[] = {Value((num(X_19218) - (0.2 * num(get(q2_19145, NM(227), SITE(19707)))))), add(Y_19219, Value(0.06)), Value((num(X_19218) - (0.42 * num(get(q2_19145, NM(227), SITE(19708)))))), Value((num(Y_19219) - (0.14 * num(get(q2_19145, NM(227), SITE(19709))))))}; invoke(t30453, NM(327), SITE(19710), t30454, uint32_t(4)); }); });
} else {
(void)({ const Value t30455 = c2_19139; ({ const Value t30456[] = {add(X_19218, Value((num(dx_19220) * 1.2))), add(Y_19219, Value((num(dy_19221) * 0.4))), add(add(X_19218, dx_19220), Value(((swing3_19166 * 0.16) * std::fabs(num(dy_19221))))), add(Y_19219, dy_19221)}; invoke(t30455, NM(327), SITE(19711), t30456, uint32_t(4)); }); });
}
}
(void)({ const Value t30457 = add(t_19222, Value(T6_19217)); set(c2_19139, NM(290), t30457, SITE(19712)); t30457; });
(void)({ const Value t30458 = c2_19139; invoke(t30458, NM(291), SITE(19713), nullptr, uint32_t(0)); });
return undefined;
}
// function 74848
Value w2010(const Call& c) { (void)c;   const Value X_20132 = c.fn->held_()[0]; const Value gap3_20099 = c.fn->held_()[1]; const double m3_20098 = num(c.fn->held_()[2]);  Value q2_20134 = c[0]; 
return Value(({ double t32363 = (num(X_20132) - num(get(q2_20134, NM(481), SITE(20899)))); (t32363 < ((num(gap3_20099) * m3_20098) * 0.55)); }));
}
// function 75154
Value w2027(const Call& c) { (void)c;   const double k_20390 = num(c.fn->held_()[0]);  Value v_20391 = c[0]; Value j_20392 = c[1]; 
return ((Jmod(num(j_20392), 4.0) < 2.0) ? v_20391 : Value((num(v_20391) * k_20390)));
}
// f3 75829
double f2037(double h4_20431, Value world_20426, double day17_20427, double el2_20428) { Globals& G = *now_; 
return (({ Value t32717 = get(get(({ const Value t32715 = world_20426; ({ const Value t32716[] = {Value(((day17_20427 * 24.0) + h4_20431))}; invoke(t32715, NM(544), SITE(21196), t32716, uint32_t(1)); }); }), NM(501), SITE(21197)), NM(547), SITE(21198)); (num(t32717) / G.RAD6_2360); }) - el2_20428);
}
// star 78729
Value f2055(Value p_20559, Value s2_20560) { Globals& G = *now_; if (missing(s2_20560)) s2_20560 = Value(object()); 
Value R6_20561 = ({ const Value t33019[] = {Value(17.0)}; call(G.rng_2495, undefined, t33019, uint32_t(1)); }); Value steel_20562 = ({ const Value t33020 = p_20559; ({ const Value t33021[] = {Value((-0.1)), Value(0.0), Value(0.1), Value(0.0), listed({Value(0.0), TX(1862)}), listed({Value(0.4), TX(1863)}), listed({Value(1.0), TX(1864)})}; invoke(t33020, NM(127), SITE(21337), t33021, uint32_t(7)); }); });
{ Box* q2_20563 = box(Value(0.0));
for (bool t33022 = false;; t33022 = true) { if (t33022) { q2_20563 = box(q2_20563->v); (q2_20563->v = Value((num(q2_20563->v) + 1.0)));
 } if (!less(q2_20563->v, Value(9.0), 0)) break;
(void)({ const Value t33023 = p_20559; ({ const Value t33024[] = {Value(0.0), Value(0.0), Value(function(w2056, "", 1, {Value(reinterpret_cast<uint64_t>(q2_20563), 0), steel_20562, s2_20560, R6_20561}, 2)), Value((({ Value t33025 = q2_20563->v; (num(t33025) * num(G.TAU30_2493)); }) / 9.0))}; invoke(t33023, NM(638), SITE(21338), t33024, uint32_t(4)); }); });
} }
(void)({ const Value t33026 = p_20559; ({ const Value t33027[] = {Value(0.0), Value(0.0), Value(0.25), ({ const Value t33028 = p_20559; ({ const Value t33029[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(1865)}), listed({Value(1.0), TX(1862)})}; invoke(t33028, NM(127), SITE(21339), t33029, uint32_t(6)); }); })}; invoke(t33026, NM(171), SITE(21340), t33027, uint32_t(4)); }); });
(void)({ const Value t33030 = p_20559; ({ const Value t33031[] = {Value(0.0), Value(0.0), Value(0.232), Value(0.0), TX(1866), Value(0.013)}; invoke(t33030, NM(171), SITE(21341), t33031, uint32_t(6)); }); });
{ Box* n3_20572 = box(Value(0.0));
for (bool t33032 = false;; t33032 = true) { if (t33032) { n3_20572 = box(n3_20572->v); (n3_20572->v = Value((num(n3_20572->v) + 1.0)));
 } if (!less(n3_20572->v, Value(18.0), 0)) break;
if (((Jmod(num(n3_20572->v), 9.0) > 3.0) || less(n3_20572->v, Value(9.0), 1))) {
(void)({ const Value t33033 = p_20559; ({ const Value t33034[] = {({ const Value t33036 = ({ const Value t33035[] = {Value(0.011)}; call(G.hex4_2501, undefined, t33035, uint32_t(1)); }); ({ const Value t33037[] = {Value(function(w2057, "", 1, {Value(reinterpret_cast<uint64_t>(n3_20572), 0)}, 2))}; invoke(t33036, NM(16), SITE(21342), t33037, uint32_t(1)); }); }), TX(1867), G.INK5_2494, Value(0.002)}; invoke(t33033, NM(124), SITE(21343), t33034, uint32_t(4)); }); });
}
} }
(void)({ const Value t33038[] = {p_20559, ({ const Value t33039 = listed({listed({Value(0.176), Value(0.074)}), listed({Value(0.137), Value(0.137)}), listed({Value(0.074), Value(0.176)}), listed({Value(0.0), Value(0.192)})}); ({ const Value t33040[] = {Value(function(w2058, "", 1, {}, 2))}; invoke(t33039, NM(16), SITE(21344), t33040, uint32_t(1)); }); }), Value(0.017)}; call(G.bolts_2502, undefined, t33038, uint32_t(3)); });
(void)({ const Value t33041 = p_20559; ({ const Value t33042[] = {Value(0.0), Value(0.0), Value(0.155), ({ const Value t33043 = p_20559; ({ const Value t33044[] = {Value((-0.1)), Value(0.1), Value(0.1), Value((-0.1)), listed({Value(0.0), TX(1868)}), listed({Value(1.0), TX(1869)})}; invoke(t33043, NM(127), SITE(21345), t33044, uint32_t(6)); }); })}; invoke(t33041, NM(171), SITE(21346), t33042, uint32_t(4)); }); });
{ double n3_20577 = 0.0;
for (; (n3_20577 < 12.0); (n3_20577 = (n3_20577 + 1.0))) {
{
double a2_20578 = ({ Value t33046 = call(R6_20561, undefined, nullptr, uint32_t(0)); (num(t33046) * num(G.TAU30_2493)); });
(void)({ const Value t33047 = p_20559; ({ const Value t33048[] = {listed({listed({Value((std::cos(a2_20578) * 0.165)), Value((std::sin(a2_20578) * 0.165))}), listed({Value((std::cos((a2_20578 + 0.1)) * (0.18 + (num(call(R6_20561, undefined, nullptr, uint32_t(0))) * 0.03)))), Value((std::sin((a2_20578 + 0.1)) * (0.18 + (num(call(R6_20561, undefined, nullptr, uint32_t(0))) * 0.03))))})}), TX(1870), Value(0.003)}; invoke(t33047, NM(117), SITE(21347), t33048, uint32_t(3)); }); });
}
} }
(void)({ const Value t33049 = p_20559; ({ const Value t33050[] = {Value((-0.1)), Value((-0.142)), Value(0.2), Value(0.07), TX(1871), Value(0.0), Value(0.01)}; invoke(t33049, NM(61), SITE(21348), t33050, uint32_t(7)); }); });
(void)({ const Value t33051 = p_20559; ({ const Value t33052[] = {TX(1872), Value(0.0), TX(1871), Value(0.009)}; invoke(t33051, NM(473), SITE(21349), t33052, uint32_t(4)); }); });
if ((({ Value t33053 = get(p_20559, NM(152), SITE(21350)); (num(t33053) * num(get(G.Pen2_2429, NM(522), SITE(21351)))); }) > 190.0)) {
(void)({ const Value t33054 = p_20559; ({ const Value t33055[] = {TX(1873), Value(0.0), Value((-0.124)), Value(0.04), TX(1874), TX(11), Value(600.0)}; invoke(t33054, NM(174), SITE(21352), t33055, uint32_t(7)); }); });
}
(void)({ const Value t33056 = p_20559; ({ const Value t33057[] = {Value(0.0), Value(0.0), Value(function(w2059, "", 1, {}, 2)), Value((-0.3))}; invoke(t33056, NM(638), SITE(21353), t33057, uint32_t(4)); }); });
if (!equal(get(s2_20560, NM(1399), SITE(21354)), Value(0.0))) {
{
(void)({ const Value t33058 = p_20559; ({ const Value t33059[] = {Value(0.3), Value((-0.42)), Value(function(w2060, "", 1, {}, 2)), Value((-0.35))}; invoke(t33058, NM(638), SITE(21355), t33059, uint32_t(4)); }); });
(void)({ const Value t33060 = p_20559; ({ const Value t33061[] = {Value((-0.235)), Value((-0.5)), Value(function(w2061, "", 1, {}, 2)), Value(0.5)}; invoke(t33060, NM(638), SITE(21356), t33061, uint32_t(4)); }); });
(void)({ const Value t33062 = p_20559; ({ const Value t33063[] = {Value(0.13), Value((-0.6)), Value(function(w2062, "", 1, {}, 2)), Value((-0.3))}; invoke(t33062, NM(638), SITE(21357), t33063, uint32_t(4)); }); });
}
}
return undefined;
}
Value w2055(const Call& c) { (void)c;  return Value(f2055(c[0], c[1])); }
// function 80387
Value w2205(const Call& c) { (void)c;   const Value blind_21355 = c.fn->held_()[0];  Value q2_21458 = c[0]; Value i_21459 = c[1]; 
return Value(((f2202(q2_21458) && !f2200(q2_21458)) && !truthy(element(blind_21355, i_21459))));
}
// function 83284
Value w2314(const Call& c) { (void)c;   const double lit8_22694 = num(c.fn->held_()[0]); const Value dark5_22728 = c.fn->held_()[1];  Value v2_22745 = c[0]; 
return Value(({ double t37972 = (num(v2_22745) * lit8_22694); (t37972 * (truthy(dark5_22728) ? 0.8 : 1.12)); }));
}
// sunk 85055
bool f2449(double X_23829, Value z_23830, Value world_22189, Box* land3_22205) { Globals& G = *now_; 
Value e_23831 = get(G.CAM_2643, NM(287), SITE(25795));
return ({ double t40669 = ({ Value t40666 = add(({ const Value t40664 = world_22189; ({ const Value t40665[] = {Value(X_23829)}; invoke(t40664, NM(42), SITE(25796), t40665, uint32_t(1)); }); }), e_23831); (num(t40666) - ((num(e_23831) * num(add(z_23830, Value(1.0)))) / 52.0)); }); less(Value(t40669), add(({ const Value t40667 = land3_22205->v; ({ const Value t40668[] = {Value(X_23829), z_23830}; invoke(t40667, NM(81), SITE(25797), t40668, uint32_t(2)); }); }), Value(0.1)), 1); });
}
// function 86081
Value w2531(const Call& c) { (void)c;   Box* X_24350 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_24361 = c[0]; 
return Value((((equal(get(i_24361, NM(83), SITE(26614)), TX(61)) || equal(get(i_24361, NM(83), SITE(26615)), TX(592))) && ({ Value t42095 = X_24350->v; less(t42095, Value((num(get(i_24361, NM(103), SITE(26616))) - 5.0)), 1); })) && ({ Value t42096 = X_24350->v; less(t42096, add(get(i_24361, NM(101), SITE(26617)), Value(5.0)), 0); })));
}
// zOf2 86598
double f2577(double e_24655, double z0_24633) { 
return ((e_24655 < 5.0) ? (z0_24633 - (e_24655 * 1.45)) : ((z0_24633 - 5.8) * Jpow(0.88, (e_24655 - 4.0))));
}
// turn8 82284
Value f2591(Value key7_24816, Value rate_24817, Box* gone__22203) { 
return ({ const Value t43267 = gone__22203->v; ({ const Value t43268[] = {key7_24816, rate_24817}; invoke(t43267, NM(610), SITE(27342), t43268, uint32_t(2)); }); });
}
Value w2591(const Call& c) { (void)c; Box* gone__22203 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2591(c[0], c[1], gone__22203)); }
// beamOf 82293
Value f2603(Value o_24838, Box* L5_22245, Value world_22189, Box* need3_22253) { Globals& G = *now_; 
return (f2602(o_24838) ? Value(0.0) : ({ const Value t43292[] = {L5_22245->v, ({ const Value t43293[] = {get(world_22189, NM(516), SITE(27352)), Value(991.0), Value(double(i32(num(get(o_24838, NM(80), SITE(27353)))) | i32(0.0)))}; call(G.hash_268, undefined, t43293, uint32_t(3)); }), need3_22253->v}; call(G.driver2_2618, undefined, t43292, uint32_t(3)); }));
}
// keep4 82351
Value f2626(Value key7_24882, Value x_24883, Value y_24884, Value m3_24885, Value b_24886, Value paint4_24887, Value mk_24888, Value STILL2_22297, Box* c2_22187, Value still_2_22298, Value box11_22188, Value st6_22190, Box* keep4_22299, Box* big4_22292, Box* turn8_22204, Box* sunX_22229, Box* view10_22225, Box* along4_22419, Box* inTunnel_22305, Box* right3_22222, Value world_22189, Box* land3_22205, Box* s2_22210, Box* v_22197, Box* vel_22196, Box* f3_22208, Box* k_22207, Box* dz_22200, Box* PX_22223, Box* PY_22224, Box* H0_22217, Box* yh_22220, Box* bot_22221, Box* X0_22323, Box* X1_22324, Box* L5_22245, Box* line10_22284, Box* pale2_22283, Box* white2_22239, Box* here3_22215, Box* here__22243, Box* time_22202, Box* sky3_22226, Box* lamps4_22258, Box* lampK_22255, Box* glare2_22262, Box* thick_22264, Box* win3_22267, Box* hour_22263, Box* dew_22291, Box* doy_22234, Box* sunEl_22227, Box* bare6_22236, Box* autumn2_22235, Box* snow2_22237, Box* ra_22240, Box* rb_22241, Box* rt_22242, Box* RG_22201, Box* now5_22270, Box* own9_22195, Box* len3_22206, Box* water5_22304, Box* seaNow_22313, Box* FARS2_22318, Box* motor_22319, Box* tone3_22288, Box* across4_22371, Box* airy2_22286, Box* frost_22278, Box* dry6_22279, Box* ground9_22281, Box* rock3_22282, Box* smear_22289, Box* ride6_22458, Box* veh_22460, Box* folk4_22412, Box* lives_22408, Box* herd_22416, Box* animal_22414, Box* stroll2_22413, Box* looks_22411, Box* dust2_22417, Box* blinkOn_22418, Box* headlamp_22462, Box* near14_22339, Box* clearOf_22346, Box* kit__22295) { 

return (truthy(STILL2_22297) ? ({ const Value t43355 = STILL2_22297; ({ const Value t43356[] = {c2_22187->v, key7_24882, x_24883, y_24884, m3_24885, b_24886, still_2_22298, Value(function(w2628, "", 1, {st6_22190, Value(reinterpret_cast<uint64_t>(keep4_22299), 0), Value(reinterpret_cast<uint64_t>(big4_22292), 0), Value(reinterpret_cast<uint64_t>(turn8_22204), 0), Value(reinterpret_cast<uint64_t>(sunX_22229), 0), Value(reinterpret_cast<uint64_t>(view10_22225), 0), Value(reinterpret_cast<uint64_t>(along4_22419), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22305), 0), Value(reinterpret_cast<uint64_t>(c2_22187), 0), box11_22188, Value(reinterpret_cast<uint64_t>(right3_22222), 0), world_22189, Value(reinterpret_cast<uint64_t>(land3_22205), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(v_22197), 0), Value(reinterpret_cast<uint64_t>(vel_22196), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(k_22207), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(PX_22223), 0), Value(reinterpret_cast<uint64_t>(PY_22224), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(bot_22221), 0), Value(reinterpret_cast<uint64_t>(X0_22323), 0), Value(reinterpret_cast<uint64_t>(X1_22324), 0), Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(line10_22284), 0), Value(reinterpret_cast<uint64_t>(pale2_22283), 0), Value(reinterpret_cast<uint64_t>(white2_22239), 0), Value(reinterpret_cast<uint64_t>(here3_22215), 0), Value(reinterpret_cast<uint64_t>(here__22243), 0), Value(reinterpret_cast<uint64_t>(time_22202), 0), Value(reinterpret_cast<uint64_t>(sky3_22226), 0), Value(reinterpret_cast<uint64_t>(lamps4_22258), 0), Value(reinterpret_cast<uint64_t>(lampK_22255), 0), Value(reinterpret_cast<uint64_t>(glare2_22262), 0), Value(reinterpret_cast<uint64_t>(thick_22264), 0), Value(reinterpret_cast<uint64_t>(win3_22267), 0), Value(reinterpret_cast<uint64_t>(hour_22263), 0), Value(reinterpret_cast<uint64_t>(dew_22291), 0), Value(reinterpret_cast<uint64_t>(doy_22234), 0), Value(reinterpret_cast<uint64_t>(sunEl_22227), 0), Value(reinterpret_cast<uint64_t>(bare6_22236), 0), Value(reinterpret_cast<uint64_t>(autumn2_22235), 0), Value(reinterpret_cast<uint64_t>(snow2_22237), 0), Value(reinterpret_cast<uint64_t>(ra_22240), 0), Value(reinterpret_cast<uint64_t>(rb_22241), 0), Value(reinterpret_cast<uint64_t>(rt_22242), 0), Value(reinterpret_cast<uint64_t>(RG_22201), 0), Value(reinterpret_cast<uint64_t>(now5_22270), 0), Value(reinterpret_cast<uint64_t>(own9_22195), 0), Value(reinterpret_cast<uint64_t>(len3_22206), 0), Value(reinterpret_cast<uint64_t>(water5_22304), 0), Value(reinterpret_cast<uint64_t>(seaNow_22313), 0), Value(reinterpret_cast<uint64_t>(FARS2_22318), 0), Value(reinterpret_cast<uint64_t>(motor_22319), 0), Value(reinterpret_cast<uint64_t>(tone3_22288), 0), Value(reinterpret_cast<uint64_t>(across4_22371), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), Value(reinterpret_cast<uint64_t>(frost_22278), 0), Value(reinterpret_cast<uint64_t>(dry6_22279), 0), Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(rock3_22282), 0), Value(reinterpret_cast<uint64_t>(smear_22289), 0), Value(reinterpret_cast<uint64_t>(ride6_22458), 0), Value(reinterpret_cast<uint64_t>(veh_22460), 0), Value(reinterpret_cast<uint64_t>(folk4_22412), 0), Value(reinterpret_cast<uint64_t>(lives_22408), 0), Value(reinterpret_cast<uint64_t>(herd_22416), 0), Value(reinterpret_cast<uint64_t>(animal_22414), 0), Value(reinterpret_cast<uint64_t>(stroll2_22413), 0), Value(reinterpret_cast<uint64_t>(looks_22411), 0), Value(reinterpret_cast<uint64_t>(dust2_22417), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22418), 0), Value(reinterpret_cast<uint64_t>(headlamp_22462), 0), Value(reinterpret_cast<uint64_t>(near14_22339), 0), Value(reinterpret_cast<uint64_t>(clearOf_22346), 0), Value(reinterpret_cast<uint64_t>(kit__22295), 0), paint4_24887, mk_24888}, 2)), Value(function(w2629, "", 1, {mk_24888, st6_22190, Value(reinterpret_cast<uint64_t>(keep4_22299), 0), Value(reinterpret_cast<uint64_t>(big4_22292), 0), Value(reinterpret_cast<uint64_t>(turn8_22204), 0), Value(reinterpret_cast<uint64_t>(sunX_22229), 0), Value(reinterpret_cast<uint64_t>(view10_22225), 0), Value(reinterpret_cast<uint64_t>(along4_22419), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22305), 0), Value(reinterpret_cast<uint64_t>(c2_22187), 0), box11_22188, Value(reinterpret_cast<uint64_t>(right3_22222), 0), world_22189, Value(reinterpret_cast<uint64_t>(land3_22205), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(v_22197), 0), Value(reinterpret_cast<uint64_t>(vel_22196), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(k_22207), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(PX_22223), 0), Value(reinterpret_cast<uint64_t>(PY_22224), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(bot_22221), 0), Value(reinterpret_cast<uint64_t>(X0_22323), 0), Value(reinterpret_cast<uint64_t>(X1_22324), 0), Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(line10_22284), 0), Value(reinterpret_cast<uint64_t>(pale2_22283), 0), Value(reinterpret_cast<uint64_t>(white2_22239), 0), Value(reinterpret_cast<uint64_t>(here3_22215), 0), Value(reinterpret_cast<uint64_t>(here__22243), 0), Value(reinterpret_cast<uint64_t>(time_22202), 0), Value(reinterpret_cast<uint64_t>(sky3_22226), 0), Value(reinterpret_cast<uint64_t>(lamps4_22258), 0), Value(reinterpret_cast<uint64_t>(lampK_22255), 0), Value(reinterpret_cast<uint64_t>(glare2_22262), 0), Value(reinterpret_cast<uint64_t>(thick_22264), 0), Value(reinterpret_cast<uint64_t>(win3_22267), 0), Value(reinterpret_cast<uint64_t>(hour_22263), 0), Value(reinterpret_cast<uint64_t>(dew_22291), 0), Value(reinterpret_cast<uint64_t>(doy_22234), 0), Value(reinterpret_cast<uint64_t>(sunEl_22227), 0), Value(reinterpret_cast<uint64_t>(bare6_22236), 0), Value(reinterpret_cast<uint64_t>(autumn2_22235), 0), Value(reinterpret_cast<uint64_t>(snow2_22237), 0), Value(reinterpret_cast<uint64_t>(ra_22240), 0), Value(reinterpret_cast<uint64_t>(rb_22241), 0), Value(reinterpret_cast<uint64_t>(rt_22242), 0), Value(reinterpret_cast<uint64_t>(RG_22201), 0), Value(reinterpret_cast<uint64_t>(now5_22270), 0), Value(reinterpret_cast<uint64_t>(own9_22195), 0), Value(reinterpret_cast<uint64_t>(len3_22206), 0), Value(reinterpret_cast<uint64_t>(water5_22304), 0), Value(reinterpret_cast<uint64_t>(seaNow_22313), 0), Value(reinterpret_cast<uint64_t>(FARS2_22318), 0), Value(reinterpret_cast<uint64_t>(motor_22319), 0), Value(reinterpret_cast<uint64_t>(tone3_22288), 0), Value(reinterpret_cast<uint64_t>(across4_22371), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), Value(reinterpret_cast<uint64_t>(frost_22278), 0), Value(reinterpret_cast<uint64_t>(dry6_22279), 0), Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(rock3_22282), 0), Value(reinterpret_cast<uint64_t>(smear_22289), 0), Value(reinterpret_cast<uint64_t>(ride6_22458), 0), Value(reinterpret_cast<uint64_t>(veh_22460), 0), Value(reinterpret_cast<uint64_t>(folk4_22412), 0), Value(reinterpret_cast<uint64_t>(lives_22408), 0), Value(reinterpret_cast<uint64_t>(herd_22416), 0), Value(reinterpret_cast<uint64_t>(animal_22414), 0), Value(reinterpret_cast<uint64_t>(stroll2_22413), 0), Value(reinterpret_cast<uint64_t>(looks_22411), 0), Value(reinterpret_cast<uint64_t>(dust2_22417), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22418), 0), Value(reinterpret_cast<uint64_t>(headlamp_22462), 0), Value(reinterpret_cast<uint64_t>(near14_22339), 0), Value(reinterpret_cast<uint64_t>(clearOf_22346), 0), Value(reinterpret_cast<uint64_t>(kit__22295), 0)}, 2)), Value(((num(y_24884) - num(get(box11_22188, NM(8), SITE(27389)))) / num(m3_24885)))}; invoke(t43355, NM(451), SITE(27390), t43356, uint32_t(10)); }); }) : f2627(f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295), paint4_24887, mk_24888));
}
Value w2626(const Call& c) { (void)c; const Value STILL2_22297 = c.fn->held_()[0]; Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value still_2_22298 = c.fn->held_()[2]; const Value box11_22188 = c.fn->held_()[3]; const Value st6_22190 = c.fn->held_()[4]; Box* keep4_22299 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* big4_22292 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* turn8_22204 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* sunX_22229 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* view10_22225 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* along4_22419 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* inTunnel_22305 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* right3_22222 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_22189 = c.fn->held_()[13]; Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_22197 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_22196 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_22207 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_22221 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X0_22323 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X1_22324 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line10_22284 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_22283 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_22239 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__22243 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_22202 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky3_22226 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps4_22258 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_22255 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare2_22262 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_22264 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_22267 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_22263 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_22291 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_22234 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_22227 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_22236 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_22235 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_22237 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_22240 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_22241 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_22242 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_22201 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now5_22270 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own9_22195 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len3_22206 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_22304 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_22313 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_22318 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_22319 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_22288 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across4_22371 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_22278 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_22279 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_22282 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_22289 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride6_22458 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_22460 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk4_22412 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_22408 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_22416 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_22414 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_22413 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_22411 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_22417 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_22418 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_22462 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near14_22339 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_22346 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__22295 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2626(c[0], c[1], c[2], c[3], c[4], c[5], c[6], STILL2_22297, c2_22187, still_2_22298, box11_22188, st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295)); }
// function 83210
Value w2680(const Call& c) { (void)c;   const Value world_22189 = c.fn->held_()[0]; Box* n3_25062 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_25063 = c.fn->held_()[2]; const double i0_25065 = num(c.fn->held_()[3]); const double N8_25066 = num(c.fn->held_()[4]); const Value x02_25074 = c.fn->held_()[5]; const double dx_25064 = num(c.fn->held_()[6]); Box* SP_22290 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* Y_22355 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value st6_22190 = c.fn->held_()[9]; Box* keep4_22299 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* big4_22292 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* turn8_22204 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* sunX_22229 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* view10_22225 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* along4_22419 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* inTunnel_22305 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value box11_22188 = c.fn->held_()[18]; Box* right3_22222 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* v_22197 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* vel_22196 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* k_22207 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_22221 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X0_22323 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X1_22324 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* line10_22284 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_22283 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_22239 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__22243 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* time_22202 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky3_22226 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps4_22258 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lampK_22255 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* glare2_22262 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* thick_22264 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* win3_22267 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* hour_22263 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* dew_22291 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* doy_22234 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* sunEl_22227 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* bare6_22236 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* autumn2_22235 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* snow2_22237 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* ra_22240 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rb_22241 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rt_22242 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* RG_22201 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* now5_22270 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* own9_22195 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len3_22206 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_22304 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_22313 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_22318 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_22319 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_22288 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across4_22371 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_22278 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_22279 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_22282 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_22289 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_22458 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_22460 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk4_22412 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_22408 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_22416 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_22414 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_22413 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_22411 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_22417 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_22418 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_22462 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near14_22339 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_22346 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__22295 = reinterpret_cast<Box*>(c.fn->held_()[86].b);   
return ({ const Value t43676 = get(world_22189, NM(104), SITE(27600)); ({ const Value t43677[] = {f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295), n3_25062->v, z_25063, Value(i0_25065), Value(N8_25066), x02_25074, Value(dx_25064), SP_22290->v, Y_22355->v}; invoke(t43676, NM(1115), SITE(27601), t43677, uint32_t(9)); }); });
}
// feet4 86991
Value f2728(Value v_25432, Value st6_25369) { 
return (equal(get(st6_25369, NM(1087), SITE(27994)), TX(1110)) ? add(Value(Jround((num(v_25432) * 3.281))), TX(2045)) : add(v_25432, TX(1967)));
}
// function 88153
Value w2750(const Call& c) { (void)c;     Value p_25521 = c[0]; 
return element(p_25521, 0.0);
}
// function 88719
Value w2768(const Call& c) { (void)c;     Value q2_25629 = c[0]; 
return Value(equal(get(q2_25629, NM(83), SITE(28295)), TX(486)));
}
// over9 90443
Value f2801(Value K2_25849, Value n3_25850, Value z_25851, Value i0_25852, Value N8_25853, Value x02_25854, Value dx_25855, Value SP_25856, Value Y_25857) { Globals& G = *now_; 
Value A3_25858 = ({ Value t44980 = get(K2_25849, NM(619), SITE(28534)); element(t44980, get(K2_25849, NM(620), SITE(28535))); }); Value B14_25859 = ({ Value t44981 = get(K2_25849, NM(619), SITE(28536)); element(t44981, get(K2_25849, NM(622), SITE(28537))); }); const Value t44982 = K2_25849; needObject(t44982); Value c2_25860 = get(t44982, NM(186), SITE(28538)); Value css12_25861 = get(t44982, NM(479), SITE(28539)); Value mixc18_25862 = get(t44982, NM(480), SITE(28540)); Value L5_25863 = get(t44982, NM(207), SITE(28541));
Value steep3_25864 = (less(z_25851, Value(3000.0), 1) ? Value(1.0) : (truthy(({ const bool t44986 = less(z_25851, Value(90.0), 1); !t44986 ? Value(t44986) : ({ const Value t44985 = get(A3_25858, NM(1501), SITE(28545)); truthy(t44985) ? t44985 : get(B14_25859, NM(1501), SITE(28546)); }); })) ? ({ const Value t44983 = get(K2_25849, NM(515), SITE(28542)); ({ const Value t44984[] = {get(K2_25849, NM(103), SITE(28543)), Value(function(w2802, "", 1, {}, 2))}; invoke(t44983, NM(267), SITE(28544), t44984, uint32_t(2)); }); }) : Value(0.0)));
if (truthy(({ const bool t44988 = (less(z_25851, Value(800.0), 1) && less(z_25851, Value(20000.0), 0)); !t44988 ? Value(t44988) : ({ const Value t44987 = get(A3_25858, NM(1641), SITE(28547)); truthy(t44987) ? t44987 : get(B14_25859, NM(1641), SITE(28548)); }); }))) {
{
Value was_25869 = get(c2_25860, NM(30), SITE(28549)); double al_25870 = (num(steep3_25864) * (1.0 - num(({ const Value t44989 = get(K2_25849, NM(515), SITE(28550)); ({ const Value t44990[] = {get(K2_25849, NM(103), SITE(28551)), Value(function(w2804, "", 1, {}, 2))}; invoke(t44989, NM(267), SITE(28552), t44990, uint32_t(2)); }); }))));
if ((al_25870 > 0.02)) {
{
(void)({ const double t44991 = (num(was_25869) * al_25870); set(c2_25860, NM(30), Value(t44991), SITE(28553)); t44991; });
(void)f2797(K2_25849, n3_25850, z_25851, i0_25852, N8_25853, x02_25854, SP_25856, Y_25857);
(void)({ const Value t44992 = was_25869; set(c2_25860, NM(30), t44992, SITE(28554)); t44992; });
}
}
}
} else {
if (less(z_25851, Value(800.0), 1)) {
(void)f2803(Value(function(w2805, "", 0, {K2_25849, n3_25850, z_25851, i0_25852, N8_25853, x02_25854, SP_25856, Y_25857}, 2)), steep3_25864, c2_25860);
}
}
if (truthy(({ const Value t44994 = element(G.ROW4_2879, z_25851); !truthy(t44994) ? t44994 : ({ const Value t44993 = get(A3_25858, NM(1640), SITE(28555)); truthy(t44993) ? t44993 : get(B14_25859, NM(1640), SITE(28556)); }); }))) {
(void)f2794(K2_25849, n3_25850, z_25851, i0_25852, N8_25853, x02_25854, dx_25855, SP_25856, Y_25857);
}
if (truthy(({ const bool t44996 = equal(z_25851, Value(1800.0)); !t44996 ? Value(t44996) : ({ const Value t44995 = get(A3_25858, NM(565), SITE(28557)); truthy(t44995) ? t44995 : get(B14_25859, NM(565), SITE(28558)); }); }))) {
{
(void)({ const Value t44997 = c2_25860; invoke(t44997, NM(119), SITE(28559), nullptr, uint32_t(0)); });
bool any2_25872 = false;
double G23_25873 = 9000.0; Value sd_25874 = get(get(K2_25849, NM(515), SITE(28560)), NM(516), SITE(28561));
{ double i_25875 = (std::floor(((num(i0_25852) * num(dx_25855)) / G23_25873)) - 1.0);
for (; ({ double t44999 = i_25875; (t44999 <= std::ceil(((num(add(i0_25852, N8_25853)) * num(dx_25855)) / G23_25873))); }); (i_25875 = (i_25875 + 1.0))) {
{
double X_25876 = ((i_25875 + 0.5) * G23_25873);
if ((less(({ const Value t45000[] = {sd_25874, Value(1801.0), Value(i_25875)}; call(G.hash_268, undefined, t45000, uint32_t(3)); }), Value(0.42), 1) || less(({ const Value t45001 = get(K2_25849, NM(515), SITE(28562)); ({ const Value t45002[] = {Value(X_25876), Value(function(w2806, "", 1, {}, 2))}; invoke(t45001, NM(267), SITE(28563), t45002, uint32_t(2)); }); }), Value(0.5), 0))) {
continue;
}
double w_25877 = (2600.0 + (1800.0 * num(({ const Value t45003[] = {sd_25874, Value(1802.0), Value(i_25875)}; call(G.hash_268, undefined, t45003, uint32_t(3)); })))); Value xa_25878 = ({ const Value t45004 = K2_25849; ({ const Value t45005[] = {Value((X_25876 - (w_25877 / 2.0))), z_25851}; invoke(t45004, NM(523), SITE(28564), t45005, uint32_t(2)); }); }); Value xb_25879 = ({ const Value t45006 = K2_25849; ({ const Value t45007[] = {Value((X_25876 + (w_25877 / 2.0))), z_25851}; invoke(t45006, NM(523), SITE(28565), t45007, uint32_t(2)); }); });
if ((less(xb_25879, get(get(K2_25849, NM(488), SITE(28566)), NM(7), SITE(28567)), 0) || less(xa_25878, get(K2_25849, NM(526), SITE(28568)), 1))) {
continue;
}

{ double e_25883 = 0.0;
for (; (e_25883 <= 16.0); (e_25883 = (e_25883 + 1.0))) {
{
Value x_25884 = ({ const Value t45009[] = {xa_25878, xb_25879, Value((e_25883 / 16.0))}; call(G.mix3_265, undefined, t45009, uint32_t(3)); });
(void)({ const Value t45010 = c2_25860; const Value t45011 = element(t45010, (truthy(e_25883) ? TX(257) : TX(258))); ({ const Value t45012[] = {x_25884, Value((({ Value t45013 = f2807(x_25884, Y_25857, x02_25854, SP_25856, N8_25853); Jmax(num(t45013), num(add(get(K2_25849, NM(872), SITE(28569)), Value(1.0)))); }) + 1.2))}; call(t45011, t45010, t45012, uint32_t(2)); }); });
}
} }
(void)({ const Value t45014 = c2_25860; ({ const Value t45015[] = {Value((num(xb_25879) - 14.0)), add(get(K2_25849, NM(872), SITE(28570)), Value(9.0))}; invoke(t45014, NM(276), SITE(28571), t45015, uint32_t(2)); }); });
(void)({ const Value t45016 = c2_25860; ({ const Value t45017[] = {add(xa_25878, Value(22.0)), add(get(K2_25849, NM(872), SITE(28572)), Value(9.0))}; invoke(t45016, NM(276), SITE(28573), t45017, uint32_t(2)); }); });
(void)({ const Value t45018 = c2_25860; invoke(t45018, NM(277), SITE(28574), nullptr, uint32_t(0)); });
(void)(any2_25872 = true);
}
} }
if (any2_25872) {
{
(void)({ const Value t45024 = ({ const Value t45019[] = {({ const Value t45020[] = {get(L5_25863, NM(104), SITE(28575)), ({ const Value t45021 = L5_25863; ({ const Value t45022[] = {listed({Value(255.0), Value(250.0), Value(238.0)})}; invoke(t45021, NM(193), SITE(28576), t45022, uint32_t(1)); }); }), Value(({ double t45023 = (0.3 + (0.12 * num(get(L5_25863, NM(548), SITE(28577))))); (t45023 + (0.62 * num(get(L5_25863, NM(502), SITE(28578))))); }))}; call(mixc18_25862, undefined, t45020, uint32_t(3)); }), Value(0.82)}; call(css12_25861, undefined, t45019, uint32_t(2)); }); set(c2_25860, NM(27), t45024, SITE(28579)); t45024; });
(void)({ const Value t45025 = c2_25860; invoke(t45025, NM(204), SITE(28580), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t45027 = equal(z_25851, Value(260.0)); !t45027 ? Value(t45027) : ({ const Value t45026 = get(A3_25858, NM(342), SITE(28581)); truthy(t45026) ? t45026 : get(B14_25859, NM(342), SITE(28582)); }); }))) {
{
double m3_25885 = ({ Value t45028 = get(K2_25849, NM(116), SITE(28583)); (num(t45028) / num(add(z_25851, get(K2_25849, NM(517), SITE(28584))))); });
(void)({ const Value t45029 = c2_25860; invoke(t45029, NM(119), SITE(28585), nullptr, uint32_t(0)); });
Box* pen__25887 = box(Value(false));

(void)f2810((-0.6), pen__25887, N8_25853, i0_25852, dx_25855, c2_25860, x02_25854, SP_25856, Y_25857, m3_25885, K2_25849);
(void)({ const Value t45035 = ({ const Value t45030[] = {({ const Value t45031 = K2_25849; ({ const Value t45032[] = {z_25851, ({ const Value t45033 = L5_25863; ({ const Value t45034[] = {listed({Value(172.0), Value(158.0), Value(142.0)})}; invoke(t45033, NM(193), SITE(28586), t45034, uint32_t(1)); }); })}; invoke(t45031, NM(372), SITE(28587), t45032, uint32_t(2)); }); }), Value(0.9)}; call(css12_25861, undefined, t45030, uint32_t(2)); }); set(c2_25860, NM(289), t45035, SITE(28588)); t45035; });
(void)({ const double t45036 = Jmax(1.6, (1.7 * m3_25885)); set(c2_25860, NM(290), Value(t45036), SITE(28589)); t45036; });
(void)({ const Value t45037 = c2_25860; invoke(t45037, NM(291), SITE(28590), nullptr, uint32_t(0)); });
(void)({ const Value t45038 = c2_25860; invoke(t45038, NM(119), SITE(28591), nullptr, uint32_t(0)); });
(void)f2810(0.45, pen__25887, N8_25853, i0_25852, dx_25855, c2_25860, x02_25854, SP_25856, Y_25857, m3_25885, K2_25849);
(void)({ const Value t45041 = ({ const Value t45039[] = {({ const Value t45040[] = {get(K2_25849, NM(49), SITE(28592)), get(L5_25863, NM(506), SITE(28593)), Value(0.3)}; call(mixc18_25862, undefined, t45040, uint32_t(3)); }), Value(0.7)}; call(css12_25861, undefined, t45039, uint32_t(2)); }); set(c2_25860, NM(289), t45041, SITE(28594)); t45041; });
(void)({ const double t45042 = 0.8; set(c2_25860, NM(290), Value(t45042), SITE(28595)); t45042; });
(void)({ const Value t45043 = c2_25860; invoke(t45043, NM(291), SITE(28596), nullptr, uint32_t(0)); });
(void)({ const Value t45044 = c2_25860; invoke(t45044, NM(119), SITE(28597), nullptr, uint32_t(0)); });
{ double i_25893 = std::floor(((num(i0_25852) * num(dx_25855)) / 48.0));
for (; ({ double t45046 = i_25893; (t45046 < ((num(add(i0_25852, N8_25853)) * num(dx_25855)) / 48.0)); }); (i_25893 = (i_25893 + 1.0))) {
{
double X_25894 = (i_25893 * 48.0);
if (!f2808(X_25894, K2_25849)) {
continue;
}
Value x_25895 = ({ const Value t45047 = K2_25849; ({ const Value t45048[] = {Value(X_25894), z_25851}; invoke(t45047, NM(523), SITE(28598), t45048, uint32_t(2)); }); }); Value y_25896 = element(Y_25857, ({ const Value t45049[] = {Value(Jround(((num(x_25895) - num(x02_25854)) / num(SP_25856)))), Value(0.0), Value((num(N8_25853) - 1.0))}; call(G.clamp4_264, undefined, t45049, uint32_t(3)); }));
(void)({ const Value t45050 = c2_25860; ({ const Value t45051[] = {x_25895, y_25896}; invoke(t45050, NM(326), SITE(28599), t45051, uint32_t(2)); }); });
(void)({ const Value t45052 = c2_25860; ({ const Value t45053[] = {x_25895, Value((num(y_25896) - (6.4 * m3_25885)))}; invoke(t45052, NM(276), SITE(28600), t45053, uint32_t(2)); }); });
(void)({ const Value t45054 = c2_25860; ({ const Value t45055[] = {Value((num(x_25895) - (1.2 * m3_25885))), Value((num(y_25896) - (5.9 * m3_25885)))}; invoke(t45054, NM(326), SITE(28601), t45055, uint32_t(2)); }); });
(void)({ const Value t45056 = c2_25860; ({ const Value t45057[] = {add(x_25895, Value((1.2 * m3_25885))), Value((num(y_25896) - (5.9 * m3_25885)))}; invoke(t45056, NM(276), SITE(28602), t45057, uint32_t(2)); }); });
}
} }
(void)({ const Value t45060 = ({ const Value t45058[] = {({ const Value t45059[] = {get(K2_25849, NM(49), SITE(28603)), get(L5_25863, NM(506), SITE(28604)), Value(0.35)}; call(mixc18_25862, undefined, t45059, uint32_t(3)); }), Value(0.55)}; call(css12_25861, undefined, t45058, uint32_t(2)); }); set(c2_25860, NM(289), t45060, SITE(28605)); t45060; });
(void)({ const double t45061 = 0.8; set(c2_25860, NM(290), Value(t45061), SITE(28606)); t45061; });
(void)({ const Value t45062 = c2_25860; invoke(t45062, NM(291), SITE(28607), nullptr, uint32_t(0)); });
}
}
if (((less(z_25851, Value(900.0), 0) && less(z_25851, Value(90.0), 1)) && less(get(L5_25863, NM(502), SITE(28608)), Value(0.05), 1))) {
(void)f2803(Value(function(w2811, "", 0, {K2_25849, n3_25850, z_25851, i0_25852, N8_25853, x02_25854, dx_25855, SP_25856, Y_25857}, 2)), steep3_25864, c2_25860);
}
if (truthy(({ const Value t45069 = ({ const Value t45068 = ({ const Value t45066 = ({ const Value t45065 = ({ const Value t45064 = ({ const bool t45063 = equal(z_25851, Value(68.0)); !t45063 ? Value(t45063) : get(A3_25858, NM(719), SITE(28609)); }); !truthy(t45064) ? t45064 : Value(!truthy(get(A3_25858, NM(462), SITE(28610)))); }); !truthy(t45065) ? t45065 : Value(!truthy(get(A3_25858, NM(674), SITE(28611)))); }); !truthy(t45066) ? t45066 : Value(!truthy(get(A3_25858, NM(676), SITE(28612)))); }); !truthy(t45068) ? t45068 : Value(!truthy(get(({ Value t45067 = get(K2_25849, NM(619), SITE(28613)); element(t45067, get(K2_25849, NM(622), SITE(28614))); }), NM(676), SITE(28615)))); }); !truthy(t45069) ? t45069 : Value(!truthy(get(K2_25849, NM(366), SITE(28616)))); }))) {
(void)f2817(K2_25849, Y_25857, i0_25852, N8_25853, x02_25854, dx_25855, SP_25856);
}
return undefined;
}
Value w2801(const Call& c) { (void)c;  return Value(f2801(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// tank2 98123
Value f2997(Value K2_27169, Value P15_27170, Value mat5_27171, double x_27172, double up6_27173) { Globals& G = *now_; if (missing(up6_27173)) up6_27173 = 1.6; 
(void)({ const Value t47822 = P15_27170; ({ const Value t47823[] = {listed({listed({listed({Value((x_27172 - 0.7)), Value(0.0)}), listed({Value((x_27172 - 0.6)), Value(up6_27173)})}), listed({listed({Value((x_27172 + 0.7)), Value(0.0)}), listed({Value((x_27172 + 0.6)), Value(up6_27173)})}), listed({listed({Value((x_27172 - 0.7)), Value(0.1)}), listed({Value((x_27172 + 0.6)), Value(up6_27173)})})}), ({ const Value t47824[] = {listed({Value(110.0), Value(96.0), Value(82.0)})}; call(mat5_27171, undefined, t47824, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(P15_27170, NM(302), SITE(30216))))))}; invoke(t47822, NM(210), SITE(30217), t47823, uint32_t(3)); }); });
(void)({ const Value t47825 = P15_27170; ({ const Value t47826[] = {listed({listed({Value((x_27172 - 0.8)), Value(up6_27173)}), listed({Value((x_27172 - 0.8)), Value((up6_27173 + 1.5))}), listed({Value((x_27172 - 0.5)), Value((up6_27173 + 1.8))}), listed({Value((x_27172 + 0.5)), Value((up6_27173 + 1.8))}), listed({Value((x_27172 + 0.8)), Value((up6_27173 + 1.5))}), listed({Value((x_27172 + 0.8)), Value(up6_27173)})}), ({ const Value t47827[] = {listed({Value(74.0), Value(104.0), Value(88.0)})}; call(mat5_27171, undefined, t47827, uint32_t(1)); })}; invoke(t47825, NM(487), SITE(30218), t47826, uint32_t(2)); }); });
if (truthy(({ const Value t47828[] = {P15_27170}; call(G.all2_3116, undefined, t47828, uint32_t(1)); }))) {
(void)({ const Value t47829 = P15_27170; ({ const Value t47830[] = {listed({listed({listed({Value((x_27172 - 0.8)), Value((up6_27173 + 0.5))}), listed({Value((x_27172 + 0.8)), Value((up6_27173 + 0.5))})}), listed({listed({Value((x_27172 - 0.8)), Value((up6_27173 + 1.0))}), listed({Value((x_27172 + 0.8)), Value((up6_27173 + 1.0))})})}), ({ const Value t47831 = K2_27169; ({ const Value t47832[] = {G.BLACK10_3111, Value(0.2)}; invoke(t47831, NM(479), SITE(30219), t47832, uint32_t(2)); }); }), Value(0.7)}; invoke(t47829, NM(210), SITE(30220), t47830, uint32_t(3)); }); });
}
return undefined;
}
// back 98138
Value w3000(const Call& c) { (void)c;   const double x_27177 = num(c.fn->held_()[0]); const double r4_27178 = num(c.fn->held_()[1]); const Value s2_27179 = c.fn->held_()[2]; const Value P15_27175 = c.fn->held_()[3]; const Value wood5_27180 = c.fn->held_()[4];   
return f2999(0.9, 3.0, x_27177, r4_27178, s2_27179, P15_27175, wood5_27180);
}
// bicycle 98350
Value f3009(Value K2_27294, double X_27295, Value z_27296, double dir_27297, double roll6_27298, Value load_27299, Value i_27300) { Globals& G = *now_; 
(void)({ const Value t48059 = K2_27294; ({ const Value t48060[] = {made(SHAPE(521), {TX(2166), Value(X_27295), Value(dir_27297), Value(4.0), Value(1.8), ({ Value t48061 = listed({TX(2008), TX(2167), TX(2168)}); element(t48061, Jmod(num(i_27300), 3.0)); }), Value(roll6_27298), Value(1.0), Value(true)}), z_27296, get(get(K2_27294, NM(515), SITE(30365)), NM(42), SITE(30366))}; invoke(t48059, NM(1604), SITE(30367), t48060, uint32_t(3)); }); });
Value P15_27301 = ({ const Value t48062[] = {K2_27294, Value(X_27295), z_27296, get(K2_27294, NM(190), SITE(30368)), Value(dir_27297)}; call(G.spot_3115, undefined, t48062, uint32_t(5)); }); Value o_27302 = ({ const Value t48063 = K2_27294; ({ const Value t48064[] = {Value(((num(i_27300) * 7.0) + 3.0))}; invoke(t48063, NM(578), SITE(30369), t48064, uint32_t(1)); }); }); Value tint4_27303 = Value(function(w3010, "tint4", 1, {K2_27294}, 2));
(void)({ Value t48067 = ({ Obj* t48065 = object(2); copyInto(t48065, o_27302); t48065->put(NM(283), TX(2164)); Value{t48065}; }); f2988(P15_27301, roll6_27298, t48067, tint4_27303, ({ const Value t48066 = load_27299; !truthy(t48066) ? t48066 : Value(function(w3011, "", 1, {K2_27294, load_27299}, 2)); })); });
return undefined;
}
// function 101322
Value w3101(const Call& c) { (void)c;     Value q2_27950 = c[0]; 
return Value((truthy(get(q2_27950, NM(1676), SITE(31216))) ? 1.0 : 0.0));
}
// coastline 109810
Value f3288(Value K2_29629, Value n3_29630, Value z_29631, Value i0_29632, Value N8_29633, Value x02_29634, Value dx_29635, Value SP_29636, Value Y_29637) { Globals& G = *now_; 
const Value t53089 = K2_29629; needObject(t53089); Value c2_29638 = get(t53089, NM(186), SITE(33211)); Value css12_29639 = get(t53089, NM(479), SITE(33212)); Value mixc18_29640 = get(t53089, NM(480), SITE(33213)); Value L5_29641 = get(t53089, NM(207), SITE(33214)); Value f3_29642 = get(t53089, NM(116), SITE(33215)); Value dz_29643 = get(t53089, NM(517), SITE(33216)); Value land3_29644 = get(t53089, NM(104), SITE(33217)); Value world_29645 = get(t53089, NM(515), SITE(33218)); Value PY_29646 = get(t53089, NM(524), SITE(33219)); double m3_29647 = (num(f3_29642) / num(add(z_29631, dz_29643))); double G23_29648 = (less(z_29631, Value(5000.0), 1) ? 90.0 : 62.0); Value col_29649 = ({ const Value t53090 = K2_29629; ({ const Value t53091[] = {z_29631, ({ const Value t53092 = L5_29641; ({ const Value t53093[] = {listed({Value(206.0), Value(200.0), Value(190.0)})}; invoke(t53092, NM(193), SITE(33220), t53093, uint32_t(1)); }); })}; invoke(t53090, NM(372), SITE(33221), t53091, uint32_t(2)); }); }); Value side8_29650 = ({ const Value t53094[] = {col_29649, get(L5_29641, NM(104), SITE(33222)), Value(0.28)}; call(mixc18_29640, undefined, t53094, uint32_t(3)); }); Value one11_29651 = Value(array()); Value two11_29652 = Value(array()); Value lit8_29653 = listed({Value(array()), Value(array()), Value(array())}); double a2_29654 = std::floor(((num(i0_29632) * num(dx_29635)) / G23_29648)); double b_29655 = std::ceil(((num(add(i0_29632, N8_29633)) * num(dx_29635)) / G23_29648));
{ Box* i_29657 = box(Value(a2_29654));
for (bool t53095 = false;; t53095 = true) { if (t53095) { i_29657 = box(i_29657->v); (i_29657->v = Value((num(i_29657->v) + 1.0)));
 } if (!less(i_29657->v, Value(b_29655), 2)) break;
{
double X_29659 = (num(i_29657->v) * G23_29648);
if ((((less(f3289(0.0, world_29645, n3_29630, i_29657), Value(0.72), 1) || (less(({ const Value t53096[] = {K2_29629, Value(X_29659), TX(618)}; call(G.share5_3469, undefined, t53096, uint32_t(3)); }), Value(0.6), 0) && !truthy(({ const Value t53097[] = {K2_29629, TX(486)}; call(G.either_3468, undefined, t53097, uint32_t(2)); })))) || less(({ const Value t53098[] = {K2_29629, Value(X_29659), TX(2236)}; call(G.share5_3469, undefined, t53098, uint32_t(3)); }), Value(0.5), 1)) || less(({ const Value t53099[] = {K2_29629, Value(X_29659), TX(2238)}; call(G.share5_3469, undefined, t53099, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value h0_29660 = ({ Value t53102 = get(element(get(land3_29644, NM(871), SITE(33223)), n3_29630), NM(140), SITE(33224)); element(t53102, ({ const Value t53100 = land3_29644; ({ const Value t53101[] = {n3_29630, f3_29642, Value(Jround((X_29659 / num(dx_29635))))}; invoke(t53100, NM(1502), SITE(33225), t53101, uint32_t(3)); }); })); });
if (less(h0_29660, Value(1.0), 0)) {
continue;
}
double much2_29661 = (0.3 + (0.9 * num(({ const Value t53103[] = {({ const Value t53104[] = {get(world_29645, NM(516), SITE(33226)), Value(1669.0), Value((X_29659 / 2600.0))}; call(G.noise_269, undefined, t53104, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_267, undefined, t53103, uint32_t(3)); })))); double w_29662 = ((18.0 + (26.0 * num(f3289(1.0, world_29645, n3_29630, i_29657)))) * m3_29647); double h4_29663 = ((16.0 + ((95.0 * Jpow(num(f3289(2.0, world_29645, n3_29630, i_29657)), 1.6)) * much2_29661)) * m3_29647); Value x_29664 = ({ const Value t53105 = K2_29629; ({ const Value t53106[] = {Value(X_29659), z_29631}; invoke(t53105, NM(523), SITE(33227), t53106, uint32_t(2)); }); }); Value y_29665 = ({ const Value t53107[] = {h0_29660, z_29631}; call(PY_29646, undefined, t53107, uint32_t(2)); });
if ((h4_29663 < 2.0)) {
continue;
}
(void)({ const Value t53108 = (less(f3289(3.0, world_29645, n3_29630, i_29657), Value(0.5), 0) ? one11_29651 : two11_29652); ({ const Value t53109[] = {listed({x_29664, y_29665, Value(w_29662), Value(h4_29663)})}; invoke(t53108, NM(2), SITE(33228), t53109, uint32_t(1)); }); });
if (less(get(L5_29641, NM(65), SITE(33229)), Value(0.02), 1)) {
{ double e_29667 = 0.0;
for (; (e_29667 < Jmin(9.0, ((h4_29663 * w_29662) / 26.0))); (e_29667 = (e_29667 + 1.0))) {
{
Value g_29668 = ({ const Value t53111[] = {i_29657->v, Value(e_29667), n3_29630}; call(G.hash_268, undefined, t53111, uint32_t(3)); }); Value on14_29669 = (less(g_29668, Value(0.55), 0) ? ({ const Value t53112 = L5_29641; ({ const Value t53113[] = {g_29668, ({ const Value t53114[] = {i_29657->v, Value(e_29667), Value(5.0)}; call(G.hash_268, undefined, t53114, uint32_t(3)); })}; invoke(t53112, NM(154), SITE(33230), t53113, uint32_t(2)); }); }) : Value(0.0));
if (less(on14_29669, Value(0.06), 1)) {
(void)({ const Value t53115 = element(lit8_29653, Jmin(2.0, double(i32((num(on14_29669) * 3.0)) | i32(0.0)))); ({ const Value t53116[] = {({ Value t53118 = add(x_29664, Value(1.0)); add(t53118, Value(((w_29662 - 2.0) * num(({ const Value t53117[] = {i_29657->v, Value(e_29667), Value(7.0)}; call(G.hash_268, undefined, t53117, uint32_t(3)); }))))); }), Value(({ double t53120 = ((num(y_29665) - h4_29663) + 1.0); (t53120 + ((h4_29663 - 2.0) * num(({ const Value t53119[] = {i_29657->v, Value(e_29667), Value(8.0)}; call(G.hash_268, undefined, t53119, uint32_t(3)); })))); }))}; invoke(t53115, NM(2), SITE(33231), t53116, uint32_t(2)); }); });
}
}
} }
}
}
} }
Value all6_29656 = ({ Arr* t53121 = array(2); spread(t53121, one11_29651); spread(t53121, two11_29652); Value{t53121}; });
if (!truthy(lengthOf(all6_29656, SITE(33232)))) {
return undefined;
}
for (Walk t53122(listed({listed({one11_29651, col_29649}), listed({two11_29652, ({ const Value t53124[] = {col_29649, get(L5_29641, NM(506), SITE(33233)), Value(0.2)}; call(mixc18_29640, undefined, t53124, uint32_t(3)); })})})); t53122.next();) { const Value t53123 = listOf(t53122.now()); Value l_29670 = element(t53123, 0.0); Value q2_29671 = element(t53123, 1.0);
{
(void)({ const Value t53125 = c2_29638; invoke(t53125, NM(119), SITE(33234), nullptr, uint32_t(0)); });
for (Walk t53126(l_29670); t53126.next();) { const Value t53127 = listOf(t53126.now()); Value x_29672 = element(t53127, 0.0); Value y_29673 = element(t53127, 1.0); Value w_29674 = element(t53127, 2.0); Value h4_29675 = element(t53127, 3.0);
(void)({ const Value t53128 = c2_29638; ({ const Value t53129[] = {x_29672, Value((num(y_29673) - num(h4_29675))), w_29674, add(h4_29675, Value(1.0))}; invoke(t53128, NM(120), SITE(33235), t53129, uint32_t(4)); }); });
}
(void)({ const Value t53131 = ({ const Value t53130[] = {q2_29671}; call(css12_29639, undefined, t53130, uint32_t(1)); }); set(c2_29638, NM(27), t53131, SITE(33236)); t53131; });
(void)({ const Value t53132 = c2_29638; invoke(t53132, NM(204), SITE(33237), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t53133 = c2_29638; invoke(t53133, NM(119), SITE(33238), nullptr, uint32_t(0)); });
for (Walk t53134(all6_29656); t53134.next();) { const Value t53135 = listOf(t53134.now()); Value x_29676 = element(t53135, 0.0); Value y_29677 = element(t53135, 1.0); Value w_29678 = element(t53135, 2.0); Value h4_29679 = element(t53135, 3.0);
(void)({ const Value t53136 = c2_29638; ({ const Value t53137[] = {add(x_29676, Value((num(w_29678) * 0.72))), Value((num(y_29677) - num(h4_29679))), Value((num(w_29678) * 0.28)), h4_29679}; invoke(t53136, NM(120), SITE(33239), t53137, uint32_t(4)); }); });
}
(void)({ const Value t53139 = ({ const Value t53138[] = {side8_29650, Value(0.8)}; call(css12_29639, undefined, t53138, uint32_t(2)); }); set(c2_29638, NM(27), t53139, SITE(33240)); t53139; });
(void)({ const Value t53140 = c2_29638; invoke(t53140, NM(204), SITE(33241), nullptr, uint32_t(0)); });
if (less(z_29631, Value(5000.0), 0)) {
{
(void)({ const Value t53141 = c2_29638; invoke(t53141, NM(119), SITE(33242), nullptr, uint32_t(0)); });
for (Walk t53142(all6_29656); t53142.next();) { const Value t53143 = listOf(t53142.now()); Value x_29680 = element(t53143, 0.0); Value y_29681 = element(t53143, 1.0); Value w_29682 = element(t53143, 2.0); Value h4_29683 = element(t53143, 3.0);
{
(void)({ const Value t53144 = c2_29638; ({ const Value t53145[] = {x_29680, y_29681}; invoke(t53144, NM(326), SITE(33243), t53145, uint32_t(2)); }); });
(void)({ const Value t53146 = c2_29638; ({ const Value t53147[] = {x_29680, Value((num(y_29681) - num(h4_29683)))}; invoke(t53146, NM(276), SITE(33244), t53147, uint32_t(2)); }); });
(void)({ const Value t53148 = c2_29638; ({ const Value t53149[] = {add(x_29680, w_29682), Value((num(y_29681) - num(h4_29683)))}; invoke(t53148, NM(276), SITE(33245), t53149, uint32_t(2)); }); });
(void)({ const Value t53150 = c2_29638; ({ const Value t53151[] = {add(x_29680, w_29682), y_29681}; invoke(t53150, NM(276), SITE(33246), t53151, uint32_t(2)); }); });
}
}
(void)({ const double t53152 = 0.7; set(c2_29638, NM(290), Value(t53152), SITE(33247)); t53152; });
(void)({ const Value t53157 = ({ const Value t53153[] = {({ const Value t53154[] = {get(K2_29629, NM(49), SITE(33248)), get(L5_29641, NM(506), SITE(33249)), Value((0.3 + (0.7 * num(({ const Value t53155 = K2_29629; ({ const Value t53156[] = {z_29631}; invoke(t53155, NM(519), SITE(33250), t53156, uint32_t(1)); }); })))))}; call(mixc18_29640, undefined, t53154, uint32_t(3)); }), Value(0.55)}; call(css12_29639, undefined, t53153, uint32_t(2)); }); set(c2_29638, NM(289), t53157, SITE(33251)); t53157; });
(void)({ const Value t53158 = c2_29638; invoke(t53158, NM(291), SITE(33252), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t53159 = lit8_29653; ({ const Value t53160[] = {Value(function(w3290, "", 2, {c2_29638, css12_29639, mixc18_29640}, 2))}; invoke(t53159, NM(21), SITE(33253), t53160, uint32_t(1)); }); });
return undefined;
}
// conch 111726
Value f3333(Value K2_30088, Value P15_30089, Value r4_30090, Value mat5_30091, Value i_30092, Value G23_30093, Value X_30094) { Globals& G = *now_; 
const Value t53917 = K2_30088; needObject(t53917); Value L5_30095 = get(t53917, NM(207), SITE(33758)); double a2_30096 = 1.0; double w_30097 = (7.0 + (2.6 * num(({ const Value t53918[] = {Value(1.0)}; call(r4_30090, undefined, t53918, uint32_t(1)); })))); bool two11_30098 = less(({ const Value t53919[] = {Value(2.0)}; call(r4_30090, undefined, t53919, uint32_t(1)); }), Value(0.6), 0); Value wall6_30099 = ({ const Value t53920[] = {({ Value t53922 = G.CONCH_3444; element(t53922, double(i32((num(({ const Value t53921[] = {Value(3.0)}; call(r4_30090, undefined, t53921, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_30091, undefined, t53920, uint32_t(1)); }); Value white2_30100 = ({ const Value t53923[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_30091, undefined, t53923, uint32_t(1)); }); Value sh4_30101 = ({ const Value t53924[] = {({ Value t53926 = listed({listed({Value(86.0), Value(128.0), Value(118.0)}), listed({Value(96.0), Value(118.0), Value(146.0)}), listed({Value(150.0), Value(84.0), Value(76.0)}), listed({Value(92.0), Value(104.0), Value(88.0)})}); element(t53926, double(i32((num(({ const Value t53925[] = {Value(4.0)}; call(r4_30090, undefined, t53925, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_30091, undefined, t53924, uint32_t(1)); }); Value tin_30102 = ({ const Value t53927[] = {({ Value t53929 = G.TIN4_3443; element(t53929, double(i32((num(({ const Value t53928[] = {Value(5.0)}; call(r4_30090, undefined, t53928, uint32_t(1)); })) * 2.4)) | i32(0.0))); })}; call(mat5_30091, undefined, t53927, uint32_t(1)); }); double top3_30103 = (two11_30098 ? 7.0 : 4.0); bool big4_30104 = less(get(P15_30089, NM(302), SITE(33759)), Value(4.0), 1);
(void)({ const Value t53930 = P15_30089; ({ const Value t53931[] = {({ const Value t53932 = listed({Value((a2_30096 + 0.4)), Value((a2_30096 + (w_30097 / 2.0))), Value(((a2_30096 + w_30097) - 0.4))}); ({ const Value t53933[] = {Value(function(w3334, "", 1, {}, 2))}; invoke(t53932, NM(16), SITE(33760), t53933, uint32_t(1)); }); }), ({ const Value t53934[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; call(mat5_30091, undefined, t53934, uint32_t(1)); }), Value(2.4)}; invoke(t53930, NM(210), SITE(33761), t53931, uint32_t(3)); }); });
(void)({ const Value t53935 = P15_30089; ({ const Value t53936[] = {Value(a2_30096), Value(0.8), Value(w_30097), Value((top3_30103 - 0.8)), wall6_30099}; invoke(t53935, NM(488), SITE(33762), t53936, uint32_t(5)); }); });
if (big4_30104) {
(void)({ const Value t53937 = P15_30089; ({ const Value t53938[] = {({ const Value t53939 = global(NM(122), SITE(33763)); ({ const Value t53940[] = {made(SHAPE(6), {Value(double(i32(((top3_30103 - 1.0) / 0.6)) | i32(0.0)))}), Value(function(w3335, "", 2, {Value(a2_30096), Value(w_30097)}, 2))}; invoke(t53939, NM(123), SITE(33764), t53940, uint32_t(2)); }); }), ({ const Value t53941 = K2_30088; ({ const Value t53942[] = {G.BLACK15_3436, Value(0.1)}; invoke(t53941, NM(479), SITE(33765), t53942, uint32_t(2)); }); }), Value(0.7)}; invoke(t53937, NM(210), SITE(33766), t53938, uint32_t(3)); }); });
}
if (less(({ const Value t53943[] = {Value(6.0)}; call(r4_30090, undefined, t53943, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t53944 = P15_30089; ({ const Value t53945[] = {listed({listed({Value((a2_30096 - 0.6)), Value((top3_30103 - 0.1))}), listed({Value((a2_30096 + (w_30097 / 2.0))), Value((top3_30103 + 3.1))}), listed({Value(((a2_30096 + w_30097) + 0.6)), Value((top3_30103 - 0.1))})}), tin_30102}; invoke(t53944, NM(487), SITE(33767), t53945, uint32_t(2)); }); });
 } else { (void)({ const Value t53946 = P15_30089; ({ const Value t53947[] = {listed({listed({Value((a2_30096 - 0.6)), Value((top3_30103 - 0.1))}), listed({Value((a2_30096 + (w_30097 * 0.24))), Value((top3_30103 + 2.3))}), listed({Value((a2_30096 + (w_30097 * 0.76))), Value((top3_30103 + 2.3))}), listed({Value(((a2_30096 + w_30097) + 0.6)), Value((top3_30103 - 0.1))})}), tin_30102}; invoke(t53946, NM(487), SITE(33768), t53947, uint32_t(2)); }); });
 }
if (less(({ const Value t53948[] = {Value(6.0)}; call(r4_30090, undefined, t53948, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t53949 = P15_30089; ({ const Value t53950[] = {listed({listed({Value((a2_30096 + 0.5)), Value(top3_30103)}), listed({Value((a2_30096 + (w_30097 / 2.0))), Value((top3_30103 + 2.5))}), listed({Value(((a2_30096 + w_30097) - 0.5)), Value(top3_30103)})}), wall6_30099}; invoke(t53949, NM(487), SITE(33769), t53950, uint32_t(2)); }); });
(void)({ const Value t53951 = P15_30089; ({ const Value t53952[] = {Value((a2_30096 + (w_30097 / 2.0))), Value((top3_30103 + 1.0)), Value(0.4), ({ const Value t53953[] = {K2_30088, ({ const Value t53954[] = {Value(7.0)}; call(r4_30090, undefined, t53954, uint32_t(1)); })}; call(G.pane7_3197, undefined, t53953, uint32_t(2)); })}; invoke(t53951, NM(349), SITE(33770), t53952, uint32_t(4)); }); });
}
} else {
(void)({ const Value t53955 = P15_30089; ({ const Value t53956[] = {Value((a2_30096 + (w_30097 * 0.4))), Value((top3_30103 + 2.2)), Value((w_30097 * 0.2)), Value(0.8), white2_30100}; invoke(t53955, NM(488), SITE(33771), t53956, uint32_t(5)); }); });
}
{ double e_30109 = 0.0;
for (; (e_30109 < (two11_30098 ? 2.0 : 1.0)); (e_30109 = (e_30109 + 1.0))) {
{
double y_30110 = (0.8 + (e_30109 * 3.1));
for (Walk t53958(listed({Value(0.14), Value(0.66)})); t53958.next();) { Value u_30111 = t53958.now();
{
double x_30112 = (a2_30096 + (w_30097 * num(u_30111)));
(void)({ const Value t53959 = P15_30089; ({ const Value t53960[] = {Value(x_30112), Value((y_30110 + 0.7)), Value(1.2), Value(1.7), ({ const Value t53961[] = {K2_30088, ({ const Value t53962[] = {i_30092, Value(e_30109), Value(double(i32((num(u_30111) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t53962, uint32_t(3)); })}; call(G.pane7_3197, undefined, t53961, uint32_t(2)); }), Value(big4_30104)}; invoke(t53959, NM(488), SITE(33772), t53960, uint32_t(6)); }); });
(void)({ const Value t53963 = P15_30089; ({ const Value t53964[] = {Value((x_30112 - 0.55)), Value((y_30110 + 0.7)), Value(0.45), Value(1.7), sh4_30101, Value(big4_30104)}; invoke(t53963, NM(488), SITE(33773), t53964, uint32_t(6)); }); });
(void)({ const Value t53965 = P15_30089; ({ const Value t53966[] = {Value((x_30112 + 1.3)), Value((y_30110 + 0.7)), Value(0.45), Value(1.7), sh4_30101, Value(big4_30104)}; invoke(t53965, NM(488), SITE(33774), t53966, uint32_t(6)); }); });
}
}
(void)({ const Value t53967 = P15_30089; ({ const Value t53968[] = {Value(((a2_30096 + (w_30097 / 2.0)) - 0.5)), Value((y_30110 + 0.1)), Value(1.0), Value(2.3), (truthy(e_30109) ? ({ const Value t53969[] = {K2_30088, ({ const Value t53970[] = {Value(8.0)}; call(r4_30090, undefined, t53970, uint32_t(1)); })}; call(G.pane7_3197, undefined, t53969, uint32_t(2)); }) : sh4_30101)}; invoke(t53967, NM(488), SITE(33775), t53968, uint32_t(5)); }); });
}
} }
Value posts3_30105 = ({ const Value t53971 = global(NM(122), SITE(33776)); ({ const Value t53972[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w3336, "", 2, {Value(a2_30096), Value(w_30097)}, 2))}; invoke(t53971, NM(123), SITE(33777), t53972, uint32_t(2)); }); });
(void)({ const Value t53973 = P15_30089; ({ const Value t53974[] = {Value((a2_30096 - 0.8)), Value(0.6), Value((w_30097 + 1.6)), Value(0.26), white2_30100}; invoke(t53973, NM(488), SITE(33778), t53974, uint32_t(5)); }); });
{ double e_30115 = 0.0;
for (; (e_30115 < (two11_30098 ? 2.0 : 1.0)); (e_30115 = (e_30115 + 1.0))) {
{
double y_30116 = (0.8 + (e_30115 * 3.1));
(void)({ const Value t53976 = P15_30089; ({ const Value t53977[] = {({ const Value t53978 = posts3_30105; ({ const Value t53979[] = {Value(function(w3337, "", 1, {Value(y_30116)}, 2))}; invoke(t53978, NM(16), SITE(33779), t53979, uint32_t(1)); }); }), white2_30100, Value(Jmax(1.3, (0.16 * num(get(P15_30089, NM(302), SITE(33780))))))}; invoke(t53976, NM(210), SITE(33781), t53977, uint32_t(3)); }); });
(void)({ const Value t53980 = P15_30089; ({ const Value t53981[] = {({ Arr* t53982 = array(2); t53982->push(listed({listed({Value((a2_30096 - 0.5)), Value((y_30116 + 0.95))}), listed({Value(((a2_30096 + w_30097) + 0.5)), Value((y_30116 + 0.95))})})); spread(t53982, (big4_30104 ? ({ const Value t53983 = global(NM(122), SITE(33782)); ({ const Value t53984[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w3338, "", 2, {Value(a2_30096), Value(w_30097), Value(y_30116)}, 2))}; invoke(t53983, NM(123), SITE(33783), t53984, uint32_t(2)); }); }) : Value(array()))); Value{t53982}; }), white2_30100, Value(0.9)}; invoke(t53980, NM(210), SITE(33784), t53981, uint32_t(3)); }); });
(void)({ const Value t53985 = P15_30089; ({ const Value t53986[] = {Value((a2_30096 - 0.8)), Value((y_30116 + 2.85)), Value((w_30097 + 1.6)), Value(0.26), white2_30100}; invoke(t53985, NM(488), SITE(33785), t53986, uint32_t(5)); }); });
if (big4_30104) {
(void)({ const Value t53987 = P15_30089; ({ const Value t53988[] = {({ const Value t53991 = ({ const Value t53989 = posts3_30105; ({ const Value t53990[] = {Value(0.0), Value(4.0)}; invoke(t53989, NM(74), SITE(33786), t53990, uint32_t(2)); }); }); ({ const Value t53992[] = {Value(function(w3339, "", 1, {Value(y_30116), Value(w_30097)}, 2))}; invoke(t53991, NM(206), SITE(33787), t53992, uint32_t(1)); }); }), white2_30100, Value(1.0)}; invoke(t53987, NM(210), SITE(33788), t53988, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t53993 = P15_30089; ({ const Value t53994[] = {listed({listed({Value(((a2_30096 + (w_30097 / 2.0)) - 1.0)), Value(0.0)}), listed({Value(((a2_30096 + (w_30097 / 2.0)) - 0.8)), Value(0.7)}), listed({Value(((a2_30096 + (w_30097 / 2.0)) + 0.8)), Value(0.7)}), listed({Value(((a2_30096 + (w_30097 / 2.0)) + 1.0)), Value(0.0)})}), white2_30100}; invoke(t53993, NM(487), SITE(33789), t53994, uint32_t(2)); }); });
(void)({ const Value t53995[] = {K2_30088, P15_30089, listed({listed({Value((a2_30096 + (w_30097 / 2.0))), Value(3.3)})}), G.WARM18_3435, ({ const Value t53996 = L5_30095; ({ const Value t53997[] = {({ const Value t53998[] = {Value(9.0)}; call(r4_30090, undefined, t53998, uint32_t(1)); }), Value(0.4)}; invoke(t53996, NM(154), SITE(33790), t53997, uint32_t(2)); }); })}; call(G.lampRow_3258, undefined, t53995, uint32_t(5)); });
(void)({ const Value t53999 = P15_30089; ({ const Value t54000[] = {({ Arr* t54001 = array(3); t54001->push(listed({listed({Value((-0.4)), Value(0.75)}), listed({Value((num(G23_30093) - 0.6)), Value(0.75)})})); t54001->push(listed({listed({Value((-0.4)), Value(0.3)}), listed({Value((num(G23_30093) - 0.6)), Value(0.3)})})); spread(t54001, ({ const Value t54002 = global(NM(122), SITE(33791)); ({ const Value t54003[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w3340, "", 2, {G23_30093}, 2))}; invoke(t54002, NM(123), SITE(33792), t54003, uint32_t(2)); }); })); Value{t54001}; }), white2_30100, Value(1.1)}; invoke(t53999, NM(210), SITE(33793), t54000, uint32_t(3)); }); });
if (less(({ const Value t54004[] = {Value(10.0)}; call(r4_30090, undefined, t54004, uint32_t(1)); }), Value(0.7), 0)) {
{
double x_30123 = ((a2_30096 + w_30097) + 1.35); double h4_30124 = (0.85 + (0.35 * num(({ const Value t54005[] = {Value(30.0)}; call(r4_30090, undefined, t54005, uint32_t(1)); }))));
(void)({ const Value t54006 = P15_30089; ({ const Value t54007[] = {({ const Value t54008[] = {Value(double(i32(num(i_30092)) & i32(255.0))), Value(x_30123), Value(h4_30124), Value(1.25), Value(h4_30124), Value(23.0), Value(0.2)}; call(G.blob2_3211, undefined, t54008, uint32_t(7)); }), ({ const Value t54009[] = {listed({Value(104.0), Value(124.0), Value(79.0)})}; call(mat5_30091, undefined, t54009, uint32_t(1)); }), Value(false)}; invoke(t54006, NM(487), SITE(33794), t54007, uint32_t(3)); }); });
(void)({ const Value t54010[] = {P15_30089, Value(double(i32((num(i_30092) * 5.0)) & i32(1023.0))), Value(x_30123), Value((h4_30124 + 0.1)), Value(0.95), Value((h4_30124 * 0.75)), ({ const Value t54011[] = {listed({Value(206.0), Value(92.0), Value(140.0)})}; call(mat5_30091, undefined, t54011, uint32_t(1)); }), ({ const Value t54012[] = {listed({Value(182.0), Value(78.0), Value(124.0)})}; call(mat5_30091, undefined, t54012, uint32_t(1)); })}; call(G.bloom_3210, undefined, t54010, uint32_t(8)); });
}
}
if (less(({ const Value t54013[] = {Value(11.0)}; call(r4_30090, undefined, t54013, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ double t54017 = (7.0 + (4.0 * num(({ const Value t54014[] = {Value(12.0)}; call(r4_30090, undefined, t54014, uint32_t(1)); })))); double t54018 = (num(i_30092) * 3.0); Value t54019 = ({ const Value t54015[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_30091, undefined, t54015, uint32_t(1)); }); f3307(K2_30088, P15_30089, Value(((a2_30096 + w_30097) + 2.0)), Value(t54017), Value(t54018), t54019, (less(({ const Value t54016[] = {Value(13.0)}; call(r4_30090, undefined, t54016, uint32_t(1)); }), Value(0.6), 0) ? TX(2241) : TX(2249))); });
}
if ((less(({ const Value t54020[] = {Value(14.0)}; call(r4_30090, undefined, t54020, uint32_t(1)); }), Value(0.35), 0) && less(get(L5_30095, NM(65), SITE(33795)), Value(0.8), 0))) {
(void)({ const Value t54021 = K2_30088; ({ const Value t54022[] = {add(add(X_30094, Value(a2_30096)), Value(2.0)), Value(58.6), ({ Obj* t54023 = object(2); copyInto(t54023, ({ const Value t54024 = K2_30088; ({ const Value t54025[] = {i_30092}; invoke(t54024, NM(578), SITE(33796), t54025, uint32_t(1)); }); })); t54023->put(NM(361), TX(1324)); Value{t54023}; })}; invoke(t54021, NM(579), SITE(33797), t54022, uint32_t(3)); }); });
}
return undefined;
}
Value w3333(const Call& c) { (void)c;  return Value(f3333(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// H7 112108
Value f3345(double u_30188, Value land3_30170, Value n3_30158, Value f3_30171, double X_30183, double w_30184, double m3_30174, Value dx_30162) { 
return ({ Value t54156 = get(element(get(land3_30170, NM(871), SITE(33874)), n3_30158), NM(140), SITE(33875)); element(t54156, ({ const Value t54154 = land3_30170; ({ const Value t54155[] = {n3_30158, f3_30171, Value(Jround(((X_30183 + ((u_30188 * w_30184) / m3_30174)) / num(dx_30162))))}; invoke(t54154, NM(1502), SITE(33876), t54155, uint32_t(3)); }); })); });
}
// airLevel 115427
Value f3394(Value w_30684, Value s2_30685, Value still13_30686) { Globals& G = *now_; 
Value q2_30687 = ({ const Value t55411[] = {w_30684, s2_30685}; call(G.lockAt_3613, undefined, t55411, uint32_t(2)); });
if (!truthy(q2_30687)) {
return Value((truthy(still13_30686) ? (truthy(({ const Value t55412[] = {w_30684, s2_30685}; call(still13_30686, undefined, t55412, uint32_t(2)); })) ? 1.0 : 0.0) : 1.0));
}
Value S44_30688 = ({ const Value t55413[] = {w_30684, q2_30687}; call(G.lockState_3621, undefined, t55413, uint32_t(2)); }); const Value t55415 = listOf(({ const Value t55414[] = {q2_30687}; call(G.ends3_3616, undefined, t55414, uint32_t(1)); })); Value lo_30689 = element(t55415, 0.0); Value hi_30690 = element(t55415, 1.0); Value i_30692 = ({ const Value t55416[] = {q2_30687, s2_30685}; call(G.roomAt_3617, undefined, t55416, uint32_t(2)); });
Value p_30693 = f3395(i_30692, lo_30689, q2_30687, hi_30690, S44_30688);
{ double k_30695 = 0.0;
for (; ({ double t55418 = k_30695; less(Value(t55418), lengthOf(get(q2_30687, NM(1718), SITE(34481)), SITE(34482)), 0); }); (k_30695 = (k_30695 + 1.0))) {
{
double d_30696 = (num(s2_30685) - num(({ Value t55419 = get(q2_30687, NM(1718), SITE(34483)); element(t55419, k_30695); })));
if (((std::fabs(d_30696) < 5.0) && less(({ Value t55420 = get(S44_30688, NM(171), SITE(34484)); element(t55420, k_30695); }), Value(0.0), 1))) {
(void)(p_30693 = ({ const Value t55421[] = {p_30693, ({ const Value t55422[] = {f3395(Value((k_30695 - 1.0)), lo_30689, q2_30687, hi_30690, S44_30688), f3395(Value(k_30695), lo_30689, q2_30687, hi_30690, S44_30688), ({ const Value t55423[] = {Value((0.5 + (d_30696 / 10.0)))}; call(G.clamp4_264, undefined, t55423, uint32_t(1)); })}; call(G.mix3_265, undefined, t55422, uint32_t(3)); }), ({ Value t55424 = get(S44_30688, NM(171), SITE(34485)); element(t55424, k_30695); })}; call(G.mix3_265, undefined, t55421, uint32_t(3)); }));
}
}
} }
return p_30693;
}
// P15 115607
Value f3414(Value i_30822, Value lo_30736, Value q2_30707, Value hi_30737, Box* S44_30708) { 
return (less(i_30822, Value(0.0), 0) ? lo_30736 : (less(i_30822, get(q2_30707, NM(1719), SITE(34806)), 3) ? hi_30737 : element(get(S44_30708->v, NM(124), SITE(34805)), i_30822)));
}
// towers 117164
Value f3440(Value K2_31002, Value Q6_31003, Value z_31004, Value o_31005) { Globals& G = *now_; 
const Value t56131 = listOf(({ const Value t56130[] = {K2_31002, z_31004, Value(46.0)}; call(G.span3_3705, undefined, t56130, uint32_t(3)); })); Value x02_31006 = element(t56131, 0.0); Value x12_31007 = element(t56131, 1.0); Value a2_31008 = ({ const Value t56132 = Q6_31003; ({ const Value t56133[] = {z_31004}; invoke(t56132, NM(60), SITE(35033), t56133, uint32_t(1)); }); }); Value b_31009 = ({ const Value t56134 = Q6_31003; ({ const Value t56135[] = {z_31004}; invoke(t56134, NM(129), SITE(35034), t56135, uint32_t(1)); }); }); double i0_31010 = std::floor((Jmax(num(x02_31006), num(a2_31008)) / num(get(o_31005, NM(1734), SITE(35035))))); double i1_31011 = std::ceil((Jmin(num(x12_31007), num(b_31009)) / num(get(o_31005, NM(1734), SITE(35036)))));
{ Box* i_31012 = box(Value(i0_31010));
for (bool t56136 = false;; t56136 = true) { if (t56136) { i_31012 = box(i_31012->v); (i_31012->v = Value((num(i_31012->v) + 1.0)));
 } if (!less(i_31012->v, Value(i1_31011), 2)) break;
{

if (({ Value t56138 = f3441(0.0, Q6_31003, z_31004, i_31012); less(t56138, ({ const Value t56137 = get(o_31005, NM(87), SITE(35037)); !t56137.none() ? t56137 : Value(0.85); }), 1); })) {
continue;
}
double X_31015 = ({ Value t56140 = ({ Value t56139 = add(i_31012->v, Value(0.5)); add(t56139, Value((0.3 * (num(f3441(1.0, Q6_31003, z_31004, i_31012)) - 0.5)))); }); (num(t56140) * num(get(o_31005, NM(1734), SITE(35038)))); }); Value D11_31016 = ({ Obj* t56141 = object(1); copyInto(t56141, f3436(Q6_31003, z_31004, (({ double t56142 = f3442(num(i_31012->v), Q6_31003, z_31004, o_31005); (t56142 == f3442((num(i_31012->v) - 1.0), Q6_31003, z_31004, o_31005)); }) ? (f3442(num(i_31012->v), Q6_31003, z_31004, o_31005) + 1.0) : f3442(num(i_31012->v), Q6_31003, z_31004, o_31005)), o_31005)); Value{t56141}; });
if ((({ double t56143 = (X_31015 - (num(get(D11_31016, NM(4), SITE(35039))) / 2.0)); less(Value(t56143), add(a2_31008, Value(3.0)), 0); }) || ({ double t56144 = (X_31015 + (num(get(D11_31016, NM(4), SITE(35040))) / 2.0)); (t56144 > (num(b_31009) - 3.0)); }))) {
continue;
}
Value most2_31017 = ({ const Value t56145 = Q6_31003; ({ const Value t56146[] = {Value(X_31015), z_31004}; invoke(t56145, NM(1314), SITE(35041), t56146, uint32_t(2)); }); });
if (less(get(D11_31016, NM(140), SITE(35042)), most2_31017, 1)) {
{
if (less(most2_31017, Value(7.0), 0)) {
continue;
}
(void)({ const double t56147 = Jmax(6.0, (std::floor((num(most2_31017) / 12.0)) * 12.0)); set(D11_31016, NM(140), Value(t56147), SITE(35043)); t56147; });
}
}
(void)({ Value t56152 = ({ Value t56151 = ({ const Value t56148 = Q6_31003; ({ const Value t56149[] = {Value(X_31015)}; invoke(t56148, NM(611), SITE(35044), t56149, uint32_t(1)); }); }); add(t56151, ({ const Value t56150 = get(o_31005, NM(898), SITE(35045)); truthy(t56150) ? t56150 : Value(0.0); })); }); f3438(K2_31002, Q6_31003, D11_31016, Value(X_31015), z_31004, t56152, ((equal(get(o_31005, NM(83), SITE(35046)), TX(2297)) && less(f3441(8.0, Q6_31003, z_31004, i_31012), Value(0.5), 0)) ? made(SHAPE(551), {Value(true)}) : Value(object()))); });
if (({ Value t56153 = get(o_31005, NM(397), SITE(35047)); !equal(t56153, ({ 0.0; undefined; })); })) {
(void)f3443(K2_31002, Q6_31003, D11_31016, X_31015, z_31004, o_31005);
}
if (truthy(({ const Value t56156 = ({ const Value t56155 = get(o_31005, NM(1187), SITE(35048)); !truthy(t56155) ? t56155 : Value(({ Value t56154 = f3441(5.0, Q6_31003, z_31004, i_31012); less(t56154, get(o_31005, NM(1187), SITE(35049)), 0); })); }); !truthy(t56156) ? t56156 : Value(less(get(D11_31016, NM(140), SITE(35050)), Value(40.0), 1)); }))) {
(void)({ double t56162 = (X_31015 + (({ double t56157 = (num(f3441(6.0, Q6_31003, z_31004, i_31012)) - 0.5); (t56157 * num(get(D11_31016, NM(4), SITE(35051)))); }) * 0.8)); Value t56163 = ({ const Value t56158 = Q6_31003; ({ const Value t56159[] = {Value(X_31015)}; invoke(t56158, NM(611), SITE(35052), t56159, uint32_t(1)); }); }); double t56164 = ({ double t56161 = (num(get(D11_31016, NM(140), SITE(35053))) - 4.0); Jmin(t56161, num(({ const Value t56160[] = {K2_31002, z_31004}; call(G.up2_3718, undefined, t56160, uint32_t(2)); }))); }); f3444(K2_31002, t56162, z_31004, t56163, t56164, f3441(7.0, Q6_31003, z_31004, i_31012)); });
}
}
} }
return undefined;
}
// P15 118692
Value f3605(Value q2_32090, Value K2_32083, Value L5_32088) { 
return ({ const Value t58807 = K2_32083; ({ const Value t58808[] = {({ const Value t58809 = L5_32088; ({ const Value t58810[] = {q2_32090}; invoke(t58809, NM(193), SITE(36654), t58810, uint32_t(1)); }); }), get(L5_32088, NM(104), SITE(36655)), Value(0.12)}; invoke(t58807, NM(480), SITE(36656), t58808, uint32_t(3)); }); });
}
Value w3605(const Call& c) { (void)c; const Value K2_32083 = c.fn->held_()[0]; const Value L5_32088 = c.fn->held_()[1]; return Value(f3605(c[0], K2_32083, L5_32088)); }
// r4 120964
Value f3725(double q2_33010, Value sd_32957, Value n3_32930, Box* e_32998, Box* i_32997) { Globals& G = *now_; 
return ({ const Value t60782[] = {sd_32957, add(({ double t60783 = (3020.0 + (num(n3_32930) * 4.0)); add(Value(t60783), e_32998->v); }), Value((q2_33010 * 50.0))), i_32997->v}; call(G.hash_268, undefined, t60782, uint32_t(3)); });
}
// h4 122697
Value f3780(double q2_33409, Value sd_33377, Box* i_33390, Value n3_33358) { Globals& G = *now_; 
return ({ const Value t61568[] = {sd_33377, Value((3400.0 + q2_33409)), i_33390->v, n3_33358}; call(G.hash_268, undefined, t61568, uint32_t(4)); });
}
// function 122762
Value w3785(const Call& c) { (void)c;     Value q2_33460 = c[0]; 
return ({ const Value t61660 = get(q2_33460, NM(1679), SITE(38426)); truthy(t61660) ? t61660 : Value(0.0); });
}
// function 123035
Value w3812(const Call& c) { (void)c;   const double a2_33673 = num(c.fn->held_()[0]);  Value __33679 = c[0]; Value e_33680 = c[1]; 
return add(Value(a2_33673), e_33680);
}
// function 123215
Value w3828(const Call& c) { Globals& G = *now_; (void)c;   const Value css12_33767 = c.fn->held_()[0]; const Value mixc18_33768 = c.fn->held_()[1]; const Value tone3_33769 = c.fn->held_()[2]; const Value z_33757 = c.fn->held_()[3]; const Value L5_33766 = c.fn->held_()[4]; const double dim15_33775 = num(c.fn->held_()[5]); const Value shone_33778 = c.fn->held_()[6]; const Value d_33789 = c.fn->held_()[7]; const double sun_33777 = num(c.fn->held_()[8]);  Value q2_33790 = c[0]; Value j_33791 = c[1]; 
return ({ const Value t62334[] = {({ const Value t62335[] = {({ const Value t62336[] = {({ const Value t62337[] = {({ const Value t62338[] = {z_33757, ({ const Value t62339 = L5_33766; ({ const Value t62340[] = {q2_33790}; invoke(t62339, NM(193), SITE(38860), t62340, uint32_t(1)); }); })}; call(tone3_33769, undefined, t62338, uint32_t(2)); }), get(L5_33766, NM(104), SITE(38861)), Value(dim15_33775)}; call(mixc18_33768, undefined, t62337, uint32_t(3)); }), get(L5_33766, NM(104), SITE(38862)), Value(0.32)}; call(mixc18_33768, undefined, t62336, uint32_t(3)); }), ({ const Value t62341[] = {({ const Value t62342[] = {z_33757, ({ const Value t62343 = L5_33766; ({ const Value t62344[] = {({ Value t62345 = G.BODY3_3998; element(t62345, Jmod(num(add(j_33791, Value(5.0))), 7.0)); })}; invoke(t62343, NM(193), SITE(38863), t62344, uint32_t(1)); }); })}; call(tone3_33769, undefined, t62342, uint32_t(2)); }), get(L5_33766, NM(104), SITE(38864)), Value(dim15_33775)}; call(mixc18_33768, undefined, t62341, uint32_t(3)); }), Value((num(shone_33778) * num(({ const Value t62346[] = {Value((num(d_33789) * sun_33777)), Value(0.0), Value(0.16)}; call(G.ease_267, undefined, t62346, uint32_t(3)); }))))}; call(mixc18_33768, undefined, t62335, uint32_t(3)); })}; call(css12_33767, undefined, t62334, uint32_t(1)); });
}
// function 124492
Value w3961(const Call& c) { (void)c;     Value K3_34692 = c[0]; Value P15_34693 = c[1]; Value r4_34694 = c[2]; Value i_34695 = c[3]; Value G23_34696 = c[4]; Value X_34697 = c[5]; 
double n3_34698 = std::fabs(num(i_34695));
if (less(({ const Value t64624[] = {Value(1.0)}; call(r4_34694, undefined, t64624, uint32_t(1)); }), Value(0.14), 0)) {
{
(void)f3962(K3_34692, P15_34693, (num(G23_34696) / 2.0), 10.0, Value(n3_34698));
}
} else {
if (less(({ const Value t64625[] = {Value(1.0)}; call(r4_34694, undefined, t64625, uint32_t(1)); }), Value(0.36), 0)) {
{
(void)f3953(K3_34692, P15_34693, 0.2, (num(G23_34696) * 0.48), (n3_34698 * 2.0), X_34697);
(void)({ double t64626 = (num(G23_34696) * 0.52); f3953(K3_34692, P15_34693, t64626, (num(G23_34696) * 0.46), ((n3_34698 * 2.0) + 1.0), X_34697); });
}
} else {
(void)f3955(K3_34692, P15_34693, 0.3, (num(G23_34696) - 0.8), n3_34698, X_34697);
}
}
return undefined;
}
// masts 126259
Value f4023(Value K2_35238, double side8_35239, Value z_35240) { Globals& G = *now_; 
const Value t66312 = K2_35238; needObject(t66312); Value c2_35241 = get(t66312, NM(186), SITE(40704)); Value css12_35242 = get(t66312, NM(479), SITE(40705)); Value mixc18_35243 = get(t66312, NM(480), SITE(40706)); Value L5_35244 = get(t66312, NM(207), SITE(40707)); Value f3_35245 = get(t66312, NM(116), SITE(40708)); Value dz_35246 = get(t66312, NM(517), SITE(40709)); Value PX_35247 = get(t66312, NM(523), SITE(40710)); Value PY_35248 = get(t66312, NM(524), SITE(40711)); Value world_35249 = get(t66312, NM(515), SITE(40712)); Value smear_35250 = get(t66312, NM(618), SITE(40713)); double m3_35251 = (num(f3_35245) / num(add(z_35240, dz_35246))); Value n3_35252 = ({ const Value t66313[] = {K2_35238}; call(G.eve3_3928, undefined, t66313, uint32_t(1)); }); double soft9_35253 = ((num(smear_35250) * m3_35251) * 0.35); double q2_35254 = (1.0 / (1.0 + (soft9_35253 / 14.0))); Value F6_35255 = ({ const Value t66314[] = {K2_35238}; call(G.near6_3195, undefined, t66314, uint32_t(1)); }); Value z1_35256 = add(z_35240, Value((side8_35239 * num(get(G.MAST_1462, NM(270), SITE(40714)))))); double m1_35257 = (num(f3_35245) / num(add(z1_35256, dz_35246)));
for (Walk t66315(({ double t66316 = (num(get(K2_35238, NM(613), SITE(40715))) - 14.0); f796(world_35249, Value(t66316), add(get(K2_35238, NM(614), SITE(40716)), Value(14.0)), undefined); })); t66315.next();) { Value e_35258 = t66315.now();
{
if (!equal(get(e_35258, NM(271), SITE(40717)), Value(side8_35239))) {
continue;
}
Value H7_35259 = ({ const Value t66317 = world_35249; ({ const Value t66318[] = {get(e_35258, NM(103), SITE(40718))}; invoke(t66317, NM(42), SITE(40719), t66318, uint32_t(1)); }); }); Value x_35260 = ({ const Value t66319[] = {get(e_35258, NM(103), SITE(40720)), z_35240}; call(PX_35247, undefined, t66319, uint32_t(2)); }); Value x12_35261 = ({ const Value t66320[] = {get(e_35258, NM(103), SITE(40721)), z1_35256}; call(PX_35247, undefined, t66320, uint32_t(2)); }); Value y_35262 = ({ const Value t66321[] = {add(H7_35259, get(G.MAST_1462, NM(227), SITE(40722))), z_35240}; call(PY_35248, undefined, t66321, uint32_t(2)); }); Value y12_35263 = ({ const Value t66322[] = {add(H7_35259, get(G.MAST_1462, NM(227), SITE(40723))), z1_35256}; call(PY_35248, undefined, t66322, uint32_t(2)); }); Value col_35264 = (truthy(get(e_35258, NM(559), SITE(40724))) ? G.PALE2_1466 : G.SODIUM_1465);
(void)({ const double t66323 = q2_35254; set(c2_35241, NM(30), Value(t66323), SITE(40725)); t66323; });
(void)({ const Value t66324 = c2_35241; invoke(t66324, NM(119), SITE(40726), nullptr, uint32_t(0)); });
(void)({ const Value t66325 = c2_35241; ({ const Value t66326[] = {x_35260, ({ const Value t66327[] = {add(H7_35259, Value(((side8_35239 < 0.0) ? 1.0 : 0.5))), z_35240}; call(PY_35248, undefined, t66327, uint32_t(2)); })}; invoke(t66325, NM(326), SITE(40727), t66326, uint32_t(2)); }); });
(void)({ const Value t66328 = c2_35241; ({ const Value t66329[] = {x_35260, y_35262}; invoke(t66328, NM(276), SITE(40728), t66329, uint32_t(2)); }); });
(void)({ const Value t66330 = c2_35241; ({ const Value t66331[] = {x12_35261, y12_35263}; invoke(t66330, NM(276), SITE(40729), t66331, uint32_t(2)); }); });
(void)({ const Value t66338 = (less(n3_35252, Value(0.05), 1) ? ({ const Value t66332[] = {({ const Value t66333[] = {({ const Value t66334[] = {({ const Value t66335 = L5_35244; ({ const Value t66336[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; invoke(t66335, NM(193), SITE(40730), t66336, uint32_t(1)); }); }), get(L5_35244, NM(104), SITE(40731)), Value(0.14)}; call(mixc18_35243, undefined, t66334, uint32_t(3)); }), col_35264, Value((0.2 * num(n3_35252)))}; call(mixc18_35243, undefined, t66333, uint32_t(3)); })}; call(css12_35242, undefined, t66332, uint32_t(1)); }) : ({ const Value t66337[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(F6_35255, undefined, t66337, uint32_t(1)); })); set(c2_35241, NM(289), t66338, SITE(40732)); t66338; });
(void)({ const double t66339 = (Jmax(1.5, (0.14 * m3_35251)) + (soft9_35253 * 0.3)); set(c2_35241, NM(290), Value(t66339), SITE(40733)); t66339; });
(void)({ const Value t66340 = c2_35241; invoke(t66340, NM(291), SITE(40734), nullptr, uint32_t(0)); });
(void)({ const double t66341 = 1.0; set(c2_35241, NM(30), Value(t66341), SITE(40735)); t66341; });
(void)({ const Value t66348 = ({ const Value t66342[] = {({ const Value t66343[] = {({ const Value t66344 = L5_35244; ({ const Value t66345[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; invoke(t66344, NM(193), SITE(40736), t66345, uint32_t(1)); }); }), ({ const Value t66346[] = {col_35264, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.35)}; call(mixc18_35243, undefined, t66346, uint32_t(3)); }), n3_35252}; call(mixc18_35243, undefined, t66343, uint32_t(3)); }), ({ const Value t66347[] = {Value(q2_35254), Value((0.5 + (0.5 * q2_35254))), n3_35252}; call(G.mix3_265, undefined, t66347, uint32_t(3)); })}; call(css12_35242, undefined, t66342, uint32_t(2)); }); set(c2_35241, NM(27), t66348, SITE(40737)); t66348; });
(void)({ const Value t66349 = c2_35241; ({ const Value t66350[] = {Value(((num(x12_35261) - (0.55 * m1_35257)) - (soft9_35253 / 2.0))), Value((num(y12_35263) - (0.1 * m1_35257))), Value(((1.1 * m1_35257) + soft9_35253)), Value((0.2 * m1_35257))}; invoke(t66349, NM(46), SITE(40738), t66350, uint32_t(4)); }); });
if (less(n3_35252, Value(0.05), 1)) {
(void)({ const Value t66351[] = {K2_35238, x12_35261, y12_35263, Value((3.6 * m1_35257)), col_35264, Value(((0.5 * num(n3_35252)) * ((side8_35239 < 0.0) ? 1.0 : 0.7)))}; call(G.glow3_3199, undefined, t66351, uint32_t(6)); });
}
}
}
return undefined;
}
// fieldAt 129554
Value f4077(Value sc_35696, Value X_35697, Value z_35698, Value side8_35699) { Globals& G = *now_; 
Value S44_35700 = f4076(sc_35696, X_35697, z_35698, ({ const Value t67104[] = {z_35698}; call(G.rowOf2_4189, undefined, t67104, uint32_t(1)); }), side8_35699);
if (truthy(S44_35700)) {
return S44_35700;
}
Value n3_35701 = ({ const Value t67105[] = {z_35698}; call(G.rowOf2_4189, undefined, t67105, uint32_t(1)); }); Value w_35702 = get(sc_35696, NM(4), SITE(41158)); Value RG_35703 = get(get(sc_35696, NM(104), SITE(41159)), NM(619), SITE(41160)); Value T6_35704 = ({ const Value t67106 = f4053(sc_35696, X_35697, z_35698, n3_35701, side8_35699); truthy(t67106) ? t67106 : f4072(sc_35696, X_35697, z_35698, side8_35699); });
if (truthy(T6_35704)) {
return T6_35704;
}
Value r4_35705 = f4050(sc_35696, X_35697, n3_35701, side8_35699);
if (truthy(r4_35705)) {
return made(SHAPE(657), {element(r4_35705, 0.0), element(r4_35705, 1.0), Value(1.0), element(r4_35705, 2.0), element(r4_35705, 3.0), ({ Value t67107 = add(Value(((Jround((num(element(r4_35705, 2.0)) * 4.0)) * 64.0) + 26.0)), n3_35701); add(t67107, Value((less(side8_35699, Value(0.0), 1) ? 13.0 : 0.0))); })});
}
if (less(element(G.Z4_4184, n3_35701), Value(1000.0), 3)) {
return null;
}
double W9_35706 = ((num(element(G.Z4_4184, n3_35701)) * 0.42) + 26.0); double off3_35707 = (W9_35706 * num(({ const Value t67108[] = {get(w_35702, NM(516), SITE(41161)), Value(949.0), n3_35701}; call(G.hash_268, undefined, t67108, uint32_t(3)); }))); double i_35708 = std::floor(((num(X_35697) - off3_35707) / W9_35706)); double k_35709 = (i_35708 + (less(side8_35699, Value(0.0), 1) ? G.OTHER2_4185 : 0.0)); double X0_35710 = ((i_35708 * W9_35706) + off3_35707); const Value t67111 = listOf(({ const Value t67109 = w_35702; ({ const Value t67110[] = {Value(X0_35710)}; invoke(t67109, NM(658), SITE(41162), t67110, uint32_t(1)); }); })); Value ka_35711 = element(t67111, 0.0); Value kb_35712 = element(t67111, 1.0); Value t_35713 = element(t67111, 2.0); Value R6_35714 = element(RG_35703, (less(({ const Value t67112[] = {get(w_35702, NM(516), SITE(41163)), Value(951.0), Value(k_35709), n3_35701}; call(G.hash_268, undefined, t67112, uint32_t(4)); }), t_35713, 0) ? kb_35712 : ka_35711)); Value l_35715 = get(R6_35714, NM(1081), SITE(41164));
if ((!truthy(({ Value t67114; t67114 = ({ const Value t67115 = l_35715; if (t67115.none()) goto L67113; lengthOf(t67115, SITE(41165)); }); L67113: t67114; })) || ({ Value t67117 = ({ const Value t67116[] = {get(w_35702, NM(516), SITE(41166)), add(Value(950.0), n3_35701), Value(k_35709)}; call(G.hash_268, undefined, t67116, uint32_t(3)); }); less(t67117, get(R6_35714, NM(1539), SITE(41167)), 1); }))) {
return null;
}
if (({ double t67119 = (num(X_35697) - X0_35710); (t67119 > (W9_35706 * (less(({ const Value t67118[] = {get(w_35702, NM(516), SITE(41168)), Value(955.0), Value(k_35709), n3_35701}; call(G.hash_268, undefined, t67118, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); })) {
return null;
}
Value q2_35716 = ({ const Value t67120 = sc_35696; ({ const Value t67121[] = {element(l_35715, double(i32(({ Value t67123 = ({ const Value t67122[] = {get(w_35702, NM(516), SITE(41169)), Value(952.0), Value(k_35709), n3_35701}; call(G.hash_268, undefined, t67122, uint32_t(4)); }); (num(t67123) * num(lengthOf(l_35715, SITE(41170)))); })) | i32(0.0)))}; invoke(t67120, NM(219), SITE(41171), t67121, uint32_t(1)); }); });
return (truthy(({ const Value t67131 = global(NM(122), SITE(41179)); ({ const Value t67132[] = {q2_35716}; invoke(t67131, NM(773), SITE(41180), t67132, uint32_t(1)); }); })) ? made(SHAPE(658), {({ const Value t67124[] = {get(get(w_35702, NM(104), SITE(41172)), NM(80), SITE(41173)), ({ const Value t67125 = sc_35696; ({ const Value t67126[] = {q2_35716}; invoke(t67125, NM(575), SITE(41174), t67126, uint32_t(1)); }); }), ({ const Value t67127 = get(sc_35696, NM(560), SITE(41175)); !t67127.none() ? t67127 : Value(200.0); }), ({ const Value t67128[] = {get(w_35702, NM(516), SITE(41176)), Value(956.0), Value(k_35709), n3_35701}; call(G.hash_268, undefined, t67128, uint32_t(4)); }), ({ const Value t67129[] = {get(w_35702, NM(516), SITE(41177)), Value(957.0), Value(k_35709), n3_35701}; call(G.hash_268, undefined, t67129, uint32_t(4)); })}; call(G.mown_1608, undefined, t67124, uint32_t(5)); }), Value(X0_35710), Value((X0_35710 + (W9_35706 * (less(({ const Value t67130[] = {get(w_35702, NM(516), SITE(41178)), Value(955.0), Value(k_35709), n3_35701}; call(G.hash_268, undefined, t67130, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55)))), add(Value(((k_35709 + 50000.0) * 64.0)), n3_35701)}) : null);
}
// marks2 129736
Value f4094(Value w_35867, Value land3_35868, Value a2_35869, Value b_35870, Value fine2_35871) { Globals& G = *now_; 
Value l_35872 = Value(array());
for (Walk t67370((truthy(get(w_35867, NM(457), SITE(41319))) ? G.NONE5_4202 : ({ const Value t67371 = w_35867; ({ const Value t67372[] = {Value((num(a2_35869) - 180.0)), add(b_35870, Value(180.0)), TX(592)}; invoke(t67371, NM(100), SITE(41318), t67372, uint32_t(3)); }); }))); t67370.next();) { Value q2_35873 = t67370.now();
{
for (Walk t67373(listed({listed({get(q2_35873, NM(103), SITE(41320)), Value(1.0)}), listed({get(q2_35873, NM(101), SITE(41321)), Value((-1.0))})})); t67373.next();) { const Value t67374 = listOf(t67373.now()); Value m3_35874 = element(t67374, 0.0); Value dir_35875 = element(t67374, 1.0);
for (Walk t67375(row({-14.0, -8.0, -3.5, -0.01, 0.01, 1.99, 2.01, 7.0, 15.0, 25.0})); t67375.next();) { Value e_35876 = t67375.now();
(void)({ const Value t67376 = l_35872; ({ const Value t67377[] = {add(m3_35874, Value((num(dir_35875) * num(e_35876))))}; invoke(t67376, NM(2), SITE(41322), t67377, uint32_t(1)); }); });
}
}
if ((!truthy(get(q2_35873, NM(137), SITE(41323))) && less(get(q2_35873, NM(693), SITE(41324)), Value(4.0), 1))) {
(void)({ const Value t67378 = l_35872; ({ Arr* t67379 = array(1); spread(t67379, ({ const Value t67380 = f4221(land3_35868, q2_35873); ({ const Value t67381[] = {Value(function(w4095, "", 2, {fine2_35871}, 2))}; invoke(t67380, NM(70), SITE(41325), t67381, uint32_t(1)); }); })); const Value t67379r = invoke(t67378, NM(2), SITE(41326), t67379->a, uint32_t(t67379->n)); keep(t67379); t67379r; }); });
}
}
}
return l_35872;
}
// at19 130860
Value f4303(double q2_37295, double k2_37296, Value p_37277, Value v_37288, double y_37291) { 
return listed({({ Value t69730 = ({ Value t69729 = get(p_37277, NM(7), SITE(43041)); add(t69729, element(v_37288, 0.0)); }); add(t69730, Value((num(get(p_37277, NM(126), SITE(43042))) * q2_37295))); }), Value((y_37291 + k2_37296)), Value(({ Value t69732 = ({ Value t69731 = get(p_37277, NM(522), SITE(43043)); add(t69731, element(v_37288, 1.0)); }); (num(t69732) - (num(get(p_37277, NM(186), SITE(43044))) * q2_37295)); }))});
}
// arch2 132157
Value f4373(Value q2_37833, double n3_37834) { if (missing(n3_37834)) n3_37834 = 24.0; 
double a2_37835 = ((-num(get(q2_37833, NM(768), SITE(43651)))) - 1.0); Value b_37836 = add(get(q2_37833, NM(774), SITE(43652)), Value(1.0)); double m3_37837 = (num(add(Value(a2_37835), b_37836)) / 2.0); double r4_37838 = ((num(b_37836) - a2_37835) / 2.0); Value l_37839 = listed({listed({Value(a2_37835), Value(0.0)})});
{ double i_37840 = 0.0;
for (; (i_37840 <= n3_37834); (i_37840 = (i_37840 + 1.0))) {
{
double u_37841 = (-std::cos(((M_PI * i_37840) / n3_37834)));
(void)({ const Value t70614 = l_37839; ({ const Value t70615[] = {listed({Value((m3_37837 + (r4_37838 * u_37841))), Value((2.75 + (2.95 * Jpow(std::sqrt(Jmax(0.0, (1.0 - (u_37841 * u_37841)))), 0.92))))})}; invoke(t70614, NM(2), SITE(43653), t70615, uint32_t(1)); }); });
}
} }
(void)({ const Value t70616 = l_37839; ({ const Value t70617[] = {listed({b_37836, Value(0.0)})}; invoke(t70616, NM(2), SITE(43654), t70617, uint32_t(1)); }); });
return l_37839;
}
// lit8 132320
Value f4396(Value c2_38048, Value tint4_38011) { 
return listed({Value(({ Value t71384 = element(c2_38048, 0.0); (num(t71384) * num(element(tint4_38011, 0.0))); })), Value(({ Value t71385 = element(c2_38048, 1.0); (num(t71385) * num(element(tint4_38011, 1.0))); })), Value(({ Value t71386 = element(c2_38048, 2.0); (num(t71386) * num(element(tint4_38011, 2.0))); }))});
}
// function 132445
Value w4413(const Call& c) { (void)c;     Value u_38183 = c[0]; 
return u_38183;
}
// function 135271
Value w4523(const Call& c) { (void)c;   const Value w_38835 = c.fn->held_()[0];  Value q2_38989 = c[0]; 
return listed({({ Value t72384 = element(q2_38989, 0.0); add(t72384, get(get(w_38835, NM(457), SITE(44396)), NM(103), SITE(44397))); }), Value((-num(element(q2_38989, 1.0))))});
}
// rise 138626
Value f4752(Value x_40496, Value lots_40479, Value drawn2_40471, Value ground9_40470, Value off3_40469, Value sg_40473, Value M7_40474, Value cols3_40475, Value sc_40465, Value out10_40467) { 
(void)(x_40496 = Value((Jround((num(x_40496) * 2.0)) / 2.0)));
Value v_40497 = ({ const Value t74982 = lots_40479; ({ const Value t74983[] = {x_40496}; invoke(t74982, NM(75), SITE(46530), t74983, uint32_t(1)); }); });
if (({ Value t74984 = v_40497; equal(t74984, ({ 0.0; undefined; })); })) {
{
Value a2_40498 = f4751(x_40496, 0.0, ground9_40470, off3_40469, sg_40473, M7_40474, cols3_40475, sc_40465, out10_40467);
(void)({ const Value t74985 = lots_40479; ({ const Value t74986[] = {x_40496, (v_40497 = listed({Value((num(a2_40498) - num(({ const Value t74987[] = {x_40496}; call(drawn2_40471, undefined, t74987, uint32_t(1)); })))), Value(std::fabs(({ Value t74988 = f4751(add(x_40496, Value(5.0)), 0.0, ground9_40470, off3_40469, sg_40473, M7_40474, cols3_40475, sc_40465, out10_40467); (num(t74988) - num(f4751(Value((num(x_40496) - 5.0)), 0.0, ground9_40470, off3_40469, sg_40473, M7_40474, cols3_40475, sc_40465, out10_40467))); })))}))}; invoke(t74985, NM(76), SITE(46531), t74986, uint32_t(2)); }); });
}
}
return v_40497;
}
// ring7 138718
Value f4768(double more8_40588, double y_40589, double n3_40576, double cx_40577, Value at19_40573, Value f3_40572, double cb_40578) { 
return ({ const Value t75082 = global(NM(122), SITE(46627)); ({ const Value t75083[] = {made(SHAPE(6), {Value(n3_40576)}), Value(function(w4769, "", 2, {Value(n3_40576), Value(more8_40588), Value(cx_40577), at19_40573, f3_40572, Value(y_40589), Value(cb_40578)}, 2))}; invoke(t75082, NM(123), SITE(46628), t75083, uint32_t(2)); }); });
}
// build6 138745
Value f4773(Value sc_40625, Value i_40626, Value out10_40627, Value P15_40628) { Globals& G = *now_; 
Value f3_40629 = get(i_40626, NM(628), SITE(46685)); Value c2_40630 = get(i_40626, NM(778), SITE(46686)); Value t_40631 = get(c2_40630, NM(372), SITE(46687));
(void)({ const Value t75120 = get(i_40626, NM(1887), SITE(46688)); set(f3_40629, NM(225), t75120, SITE(46689)); t75120; });
Value V5_40632 = ({ Value t75122 = get(P15_40628, NM(6), SITE(46690)); Value t75123 = ({ Obj* t75121 = object(2); copyInto(t75121, t_40631); t75121->put(NM(1137), get(c2_40630, NM(1137), SITE(46691))); Value{t75121}; }); Value t75124 = ({ 0.0; undefined; }); f4623(f3_40629, c2_40630, t75122, t75123, t75124, get(P15_40628, NM(460), SITE(46692))); });
if (truthy(({ const Value t75125 = get(i_40626, NM(1887), SITE(46693)); !truthy(t75125) ? t75125 : get(c2_40630, NM(1206), SITE(46694)); }))) {
(void)f4770(get(i_40626, NM(1887), SITE(46695)), f3_40629, c2_40630, P15_40628, V5_40632);
}
(void)({ const Value t75127 = ({ const Value t75126[] = {get(c2_40630, NM(1822), SITE(46696)), Value(function(w4774, "", 2, {f3_40629, P15_40628}, 2))}; call(G.vents2_4328, undefined, t75126, uint32_t(2)); }); set(i_40626, NM(1822), t75127, SITE(46697)); t75127; });
if ((equal(get(i_40626, NM(83), SITE(46698)), TX(272)) && equal(get(get(get(sc_40625, NM(4), SITE(46699)), NM(104), SITE(46700)), NM(80), SITE(46701)), TX(531)))) {
{
(void)({ const Value t75128 = Value(array()); set(i_40626, NM(1888), t75128, SITE(46702)); t75128; });
for (Walk t75129(get(f3_40629, NM(117), SITE(46703))); t75129.next();) { Value s2_40642 = t75129.now();
if ((((less(get(s2_40642, NM(369), SITE(46704)), Value(62.0), 1) && less(get(s2_40642, NM(140), SITE(46705)), Value(6.0), 1)) && !truthy(get(s2_40642, NM(1883), SITE(46706)))) && !truthy(({ const Value t75130 = get(f3_40629, NM(117), SITE(46707)); ({ const Value t75131[] = {Value(function(w4775, "", 1, {s2_40642}, 2))}; invoke(t75130, NM(73), SITE(46708), t75131, uint32_t(1)); }); })))) {
(void)({ const Value t75132 = get(i_40626, NM(1888), SITE(46709)); ({ const Value t75133[] = {({ const Value t75136 = ({ const Value t75134 = P15_40628; ({ const Value t75135[] = {s2_40642}; invoke(t75134, NM(6), SITE(46710), t75135, uint32_t(1)); }); }); ({ const Value t75137[] = {Value((num(({ Value t75138 = get(s2_40642, NM(321), SITE(46711)); add(t75138, get(s2_40642, NM(322), SITE(46712))); })) / 2.0)), add(get(s2_40642, NM(369), SITE(46713)), Value(1.2)), Value((num(get(s2_40642, NM(129), SITE(46714))) - 0.4))}; invoke(t75136, NM(81), SITE(46715), t75137, uint32_t(3)); }); })}; invoke(t75132, NM(2), SITE(46716), t75133, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(P15_40628, NM(1889), SITE(46717)))) {
(void)f4766(f3_40629, get(({ const Value t75139 = P15_40628; ({ const Value t75140[] = {element(get(f3_40629, NM(117), SITE(46718)), 0.0)}; invoke(t75139, NM(6), SITE(46719), t75140, uint32_t(1)); }); }), NM(81), SITE(46720)), t_40631, V5_40632);
}
(void)({ const Value t75144 = (truthy(get(V5_40632, NM(126), SITE(46724))) ? ({ const Value t75141 = get(sc_40625, NM(537), SITE(46721)); ({ const Value t75142[] = {TX(1111), ({ const Value t75143 = V5_40632; invoke(t75143, NM(235), SITE(46722), nullptr, uint32_t(0)); })}; invoke(t75141, NM(1890), SITE(46723), t75142, uint32_t(2)); }); }) : null); set(i_40626, NM(688), t75144, SITE(46725)); t75144; });
Value L5_40635 = Value(array());
Value S44_40636 = (truthy(get(sc_40625, NM(548), SITE(46726))) ? null : Value(array()));
for (Walk t75145(get(f3_40629, NM(1538), SITE(46727))); t75145.next();) { const Value t75146 = listOf(t75145.now()); Box* x02_40646 = box(element(t75146, 0.0)); Value y02_40647 = element(t75146, 1.0); Box* x12_40648 = box(element(t75146, 2.0)); Value y12_40649 = element(t75146, 3.0); Value b_40650 = element(t75146, 4.0); Value mid6_40651 = element(t75146, 5.0); Value low9_40652 = element(t75146, 6.0); Value leafy_40653 = element(t75146, 7.0);
{
if (truthy(get(P15_40628, NM(460), SITE(46728)))) {
{
if (equal(mid6_40651, null)) {
{
(void)(x02_40646->v = Value(({ Value t75147 = x02_40646->v; Jmax(num(t75147), num(element(get(P15_40628, NM(460), SITE(46729)), 0.0))); })));
(void)(x12_40648->v = Value(({ Value t75148 = x12_40648->v; Jmin(num(t75148), num(element(get(P15_40628, NM(460), SITE(46730)), 1.0))); })));
if ((({ Value t75149 = x12_40648->v; (num(t75149) - num(x02_40646->v)); }) < 0.02)) {
continue;
}
}
} else {
if ((less(mid6_40651, element(get(P15_40628, NM(460), SITE(46731)), 0.0), 0) || less(mid6_40651, element(get(P15_40628, NM(460), SITE(46732)), 1.0), 3))) {
continue;
}
}
}
}
Value g_40654 = ({ const Value t75150 = P15_40628; ({ const Value t75151[] = {({ const Value t75153 = mid6_40651; !t75153.none() ? t75153 : Value((num(({ Value t75152 = x02_40646->v; add(t75152, x12_40648->v); })) / 2.0)); }), b_40650, low9_40652}; invoke(t75150, NM(775), SITE(46733), t75151, uint32_t(3)); }); });
if (truthy(({ const Value t75158 = ({ const Value t75156 = ({ const Value t75155 = ({ const Value t75154 = S44_40636; !truthy(t75154) ? t75154 : low9_40652; }); !truthy(t75155) ? t75155 : Value(less(y12_40649, Value(0.8), 1)); }); !truthy(t75156) ? t75156 : Value(less(get(P15_40628, NM(522), SITE(46734)), Value(420.0), 0)); }); !truthy(t75158) ? t75158 : Value((({ Value t75157 = x12_40648->v; (num(t75157) - num(x02_40646->v)); }) < 60.0)); }))) {
for (Walk t75159(listed({listed({x02_40646->v, y02_40647}), listed({x12_40648->v, y02_40647}), listed({x12_40648->v, y12_40649}), listed({x02_40646->v, y02_40647}), listed({x12_40648->v, y12_40649}), listed({x02_40646->v, y12_40649})})); t75159.next();) { const Value t75160 = listOf(t75159.now()); Value x_40665 = element(t75160, 0.0); Value y_40666 = element(t75160, 1.0);
{
Value q2_40667 = (equal(mid6_40651, null) ? f4779(x_40665, P15_40628, mid6_40651, b_40650, x02_40646, x12_40648, g_40654) : listed({element(g_40654, 0.0), element(g_40654, 2.0)}));
(void)({ const Value t75161 = S44_40636; ({ Arr* t75162 = array(8); t75162->push(element(q2_40667, 0.0)); t75162->push(element(g_40654, 1.0)); t75162->push(element(q2_40667, 1.0)); t75162->push(Value(f4776(x_40665, c2_40630))); t75162->push(Value(f4777(y_40666, c2_40630))); t75162->push(Value((equal(mid6_40651, null) ? 0.0 : (num(x_40665) - num(mid6_40651))))); t75162->push(Value(Jmax(0.0, num(y_40666)))); spread(t75162, get(P15_40628, NM(245), SITE(46735))); const Value t75162r = invoke(t75161, NM(2), SITE(46736), t75162->a, uint32_t(t75162->n)); keep(t75162); t75162r; }); });
}
}
}
if (truthy(leafy_40653)) {
{

(void)({ Value t75163 = f4780(x02_40646->v, g_40654, P15_40628, mid6_40651); f4778(t75163, f4780(x12_40648->v, g_40654, P15_40628, mid6_40651), g_40654, x02_40646, y02_40647, x12_40648, y12_40649, L5_40635, c2_40630); });
continue;
}
}
(void)({ Value t75164 = f4779(x02_40646->v, P15_40628, mid6_40651, b_40650, x02_40646, x12_40648, g_40654); f4778(t75164, f4779(x12_40648->v, P15_40628, mid6_40651, b_40650, x02_40646, x12_40648, g_40654), g_40654, x02_40646, y02_40647, x12_40648, y12_40649, L5_40635, c2_40630); });
if (!equal(mid6_40651, null)) {
{

(void)({ Value t75165 = f4781(x02_40646->v, g_40654, P15_40628, mid6_40651); f4778(t75165, f4781(x12_40648->v, g_40654, P15_40628, mid6_40651), g_40654, x02_40646, y02_40647, x12_40648, y12_40649, L5_40635, c2_40630); });
}
}
}
}
if (truthy(({ Value t75167; t75167 = ({ const Value t75168 = S44_40636; if (t75168.none()) goto L75166; lengthOf(t75168, SITE(46737)); }); L75166: t75167; }))) {
(void)({ const Value t75172 = ({ const Value t75169 = get(sc_40625, NM(537), SITE(46738)); ({ const Value t75170[] = {TX(198), ({ const Value t75171[] = {S44_40636}; construct(global(NM(205), SITE(46739)), t75171, uint32_t(1)); })}; invoke(t75169, NM(1890), SITE(46740), t75170, uint32_t(2)); }); }); set(i_40626, NM(234), t75172, SITE(46741)); t75172; });
}
(void)({ const Value t75176 = (truthy(lengthOf(L5_40635, SITE(46745))) ? ({ const Value t75173 = get(sc_40625, NM(537), SITE(46742)); ({ const Value t75174[] = {TX(2618), ({ const Value t75175[] = {L5_40635}; construct(global(NM(205), SITE(46743)), t75175, uint32_t(1)); })}; invoke(t75173, NM(1890), SITE(46744), t75174, uint32_t(2)); }); }) : null); set(i_40626, NM(302), t75176, SITE(46746)); t75176; });
if ((!truthy(get(i_40626, NM(302), SITE(46747))) && !truthy(get(i_40626, NM(688), SITE(46748))))) {
(void)({ const bool t75177 = true; set(i_40626, NM(1891), Value(t75177), SITE(46749)); t75177; });
}
return undefined;
}
// carla 139446
Value w4801(const Call& c) { Globals& G = *now_; (void)c;     Value K2_40820 = c[0]; const Value t75591 = c[1]; needObject(t75591); Value X_40821 = get(t75591, NM(481), SITE(47034)); Value d_40822 = get(t75591, NM(473), SITE(47035)); 
(void)({ const Value t75592 = K2_40820; ({ const Value t75593[] = {X_40821, d_40822}; invoke(t75592, NM(81), SITE(47036), t75593, uint32_t(2)); }); });

(void)({ Value t75594 = listed({listed({Value((-0.03)), Value(0.86)}), listed({Value(0.12), Value(0.86)}), listed({Value(0.05), Value(0.05)}), listed({Value((-0.09)), Value(0.05)})}); f4802(t75594, get(G.C3_4597, NM(258), SITE(47037)), MISSING, K2_40820, X_40821, d_40822); });
(void)({ Value t75596 = listed({listed({Value(0.02), Value(0.88)}), listed({Value(0.15), Value(0.84)}), listed({Value(0.24), Value(0.46)}), listed({Value(0.13), Value(0.46)})}); f4802(t75596, ({ const Value t75595[] = {get(G.C3_4597, NM(258), SITE(47038)), Value(0.9)}; call(G.dim13_4596, undefined, t75595, uint32_t(2)); }), MISSING, K2_40820, X_40821, d_40822); });
(void)({ Value t75598 = listed({listed({Value(0.13), Value(0.47)}), listed({Value(0.24), Value(0.47)}), listed({Value(0.2), Value(0.05)}), listed({Value(0.1), Value(0.05)})}); f4802(t75598, ({ const Value t75597[] = {get(G.C3_4597, NM(258), SITE(47039)), Value(0.9)}; call(G.dim13_4596, undefined, t75597, uint32_t(2)); }), MISSING, K2_40820, X_40821, d_40822); });
(void)({ Value t75599 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.05), Value(0.09)}), listed({Value((-0.1)), Value(0.09)})}); f4802(t75599, get(G.C3_4597, NM(1898), SITE(47040)), MISSING, K2_40820, X_40821, d_40822); });
(void)({ Value t75600 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.22), Value(0.0)}), listed({Value(0.21), Value(0.09)}), listed({Value(0.09), Value(0.09)})}); f4802(t75600, get(G.C3_4597, NM(1898), SITE(47041)), MISSING, K2_40820, X_40821, d_40822); });
(void)({ Value t75601 = listed({listed({Value((-0.16)), Value(0.74)}), listed({Value(0.19), Value(0.74)}), listed({Value(0.17), Value(1.12)}), listed({Value(0.18), Value(1.4)}), listed({Value(0.05), Value(1.49)}), listed({Value((-0.08)), Value(1.46)}), listed({Value((-0.15)), Value(1.2)})}); f4802(t75601, get(G.C3_4597, NM(1232), SITE(47042)), 0.01, K2_40820, X_40821, d_40822); });
(void)({ Value t75602 = listed({listed({Value((-0.16)), Value(0.76)}), listed({Value((-0.1)), Value(0.76)}), listed({Value((-0.05)), Value(1.44)}), listed({Value((-0.09)), Value(1.45)}), listed({Value((-0.15)), Value(1.2)})}); f4802(t75602, get(G.C3_4597, NM(588), SITE(47043)), 0.015, K2_40820, X_40821, d_40822); });
(void)({ Value t75604 = listed({listed({Value(0.02), Value(1.4)}), listed({Value(0.17), Value(1.38)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.08), Value(1.14)})}); f4802(t75604, ({ const Value t75603[] = {get(G.C3_4597, NM(1232), SITE(47044)), Value(0.84)}; call(G.dim13_4596, undefined, t75603, uint32_t(2)); }), 0.02, K2_40820, X_40821, d_40822); });
(void)({ Value t75606 = listed({listed({Value(0.08), Value(1.16)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.02), Value(0.86)}), listed({Value((-0.05)), Value(0.95)})}); f4802(t75606, ({ const Value t75605[] = {get(G.C3_4597, NM(1232), SITE(47045)), Value(0.9)}; call(G.dim13_4596, undefined, t75605, uint32_t(2)); }), 0.025, K2_40820, X_40821, d_40822); });
(void)({ const Value t75607 = K2_40820; ({ const Value t75608[] = {add(X_40821, Value(0.11)), Value(1.27), Value(0.045), Value((num(d_40822) - 0.035)), get(G.C3_4597, NM(909), SITE(47046))}; invoke(t75607, NM(349), SITE(47047), t75608, uint32_t(5)); }); });
(void)({ Value t75610 = listed({listed({Value((-0.05)), Value(1.44)}), listed({Value(0.07), Value(1.44)}), listed({Value(0.06), Value(1.55)}), listed({Value((-0.04)), Value(1.55)})}); f4802(t75610, ({ const Value t75609[] = {get(G.C3_4597, NM(284), SITE(47048)), Value(0.85)}; call(G.dim13_4596, undefined, t75609, uint32_t(2)); }), 0.01, K2_40820, X_40821, d_40822); });
(void)({ const Value t75611 = K2_40820; ({ const Value t75612[] = {add(X_40821, Value(0.06)), Value(1.65), Value(0.125), Value((num(d_40822) - 0.012)), get(G.C3_4597, NM(283), SITE(47049))}; invoke(t75611, NM(349), SITE(47050), t75612, uint32_t(5)); }); });
(void)({ const Value t75613 = K2_40820; ({ const Value t75614[] = {Value((num(X_40821) - 0.01)), Value(1.63), Value(0.105), Value((num(d_40822) - 0.02)), get(G.C3_4597, NM(284), SITE(47051))}; invoke(t75613, NM(349), SITE(47052), t75614, uint32_t(5)); }); });
(void)({ Value t75615 = listed({listed({Value((-0.12)), Value(1.68)}), listed({Value((-0.09)), Value(1.72)}), listed({Value(0.1), Value(1.76)}), listed({Value(0.12), Value(1.64)}), listed({Value(0.0), Value(1.67)})}); f4802(t75615, get(G.C3_4597, NM(283), SITE(47053)), 0.03, K2_40820, X_40821, d_40822); });
(void)({ Value t75617 = listed({listed({Value(0.15), Value(1.7)}), listed({Value(0.19), Value(1.62)}), listed({Value(0.29), Value(1.42)}), listed({Value(0.22), Value(1.44)}), listed({Value(0.13), Value(1.6)})}); f4802(t75617, ({ const Value t75616[] = {get(G.C3_4597, NM(283), SITE(47054)), Value(0.9)}; call(G.dim13_4596, undefined, t75616, uint32_t(2)); }), 0.008, K2_40820, X_40821, d_40822); });
return undefined;
}
// function 139972
Value w4844(const Call& c) { (void)c;   const Value f3_41029 = c.fn->held_()[0];  Value i_41034 = c[0]; 
return Value(((num(element(get(f3_41029, NM(186), SITE(47416)), i_41034)) * 0.42) + 46.0));
}
// sx 144183
Value f5026(Value z_42250, Value A3_42218) { 
return ({ Value t78045 = get(A3_42218, NM(7), SITE(48497)); add(t78045, Value((num(z_42250) * num(get(A3_42218, NM(152), SITE(48498)))))); });
}
// face7 144840
Value w5142(const Call& c) { Globals& G = *now_; (void)c;   const Value open11_42834 = c.fn->held_()[0]; const Value E2_42555 = c.fn->held_()[1]; const Value tub_42819 = c.fn->held_()[2]; const Value len3_42570 = c.fn->held_()[3]; const Value w_42568 = c.fn->held_()[4]; const Value big4_42558 = c.fn->held_()[5]; const Value side8_42554 = c.fn->held_()[6]; Box* trim2_42557 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value bay4_42817 = c.fn->held_()[8]; const Value Hd_42591 = c.fn->held_()[9]; const double zH_42593 = num(c.fn->held_()[10]); const Value uH_42598 = c.fn->held_()[11]; const Value put7_42612 = c.fn->held_()[12]; const Value pz_42831 = c.fn->held_()[13]; const Value py2_42832 = c.fn->held_()[14]; const Value V5_42611 = c.fn->held_()[15]; const double tw_42574 = num(c.fn->held_()[16]); const double kE_42576 = num(c.fn->held_()[17]); const double S44_42564 = num(c.fn->held_()[18]); const double sideY_42573 = num(c.fn->held_()[19]); const double th2_42575 = num(c.fn->held_()[20]); const double TT_42566 = num(c.fn->held_()[21]); const double kS_42572 = num(c.fn->held_()[22]);  Value a2_42913 = c[0]; Value b_42914 = c[1]; Value c__42915 = c[2]; Value d_42916 = c[3]; Value na_42917 = c[4]; Value nb_42918 = c[5]; Value nc_42919 = c[6]; Value nd_42920 = c[7]; Value sx_42921 = c[8]; 
Value N8_42922 = ({ const Value t79487[] = {listed({({ Value t79490 = ({ Value t79489 = ({ Value t79488 = element(na_42917, 0.0); add(t79488, element(nb_42918, 0.0)); }); add(t79489, element(nc_42919, 0.0)); }); add(t79490, element(nd_42920, 0.0)); }), ({ Value t79493 = ({ Value t79492 = ({ Value t79491 = element(na_42917, 1.0); add(t79491, element(nb_42918, 1.0)); }); add(t79492, element(nc_42919, 1.0)); }); add(t79493, element(nd_42920, 1.0)); }), ({ Value t79496 = ({ Value t79495 = ({ Value t79494 = element(na_42917, 2.0); add(t79494, element(nb_42918, 2.0)); }); add(t79495, element(nc_42919, 2.0)); }); add(t79496, element(nd_42920, 2.0)); })})}; call(G.norm2_4766, undefined, t79487, uint32_t(1)); }); double s2_42923 = std::fabs(num(element(N8_42922, 0.0))); double back7_42924 = (-num(element(N8_42922, 2.0))); Value fore2_42925 = element(N8_42922, 2.0); double y_42926 = (num(({ Value t79499 = ({ Value t79498 = ({ Value t79497 = element(a2_42913, 1.0); add(t79497, element(b_42914, 1.0)); }); add(t79498, element(c__42915, 1.0)); }); add(t79499, element(d_42916, 1.0)); })) / 4.0); Value free4_42927 = ({ const Value t79502 = ({ const Value t79500 = lengthOf(open11_42834, SITE(49363)); !truthy(t79500) ? t79500 : Value((s2_42923 > 0.35)); }); !truthy(t79502) ? t79502 : f5140((num(({ Value t79501 = element(a2_42913, 2.0); add(t79501, element(c__42915, 2.0)); })) / 2.0), y_42926, open11_42834); });
double k_42928 = 0.0; Value f3_42929 = undefined; double mode_42930 = 0.0;
double zm_42931 = (num(({ Value t79503 = element(a2_42913, 2.0); add(t79503, element(c__42915, 2.0)); })) / 2.0); Value g_42932 = get(E2_42555, NM(1942), SITE(49364)); Value pit3_42933 = ({ const Value t79513 = ({ const Value t79510 = ({ const Value t79505 = ({ const Value t79504 = tub_42819; !truthy(t79504) ? t79504 : Value((s2_42923 < 0.9)); }); !truthy(t79505) ? t79505 : f5133(y_42926, zm_42931, tub_42819); }); !truthy(t79510) ? t79510 : Value(({ double t79509 = ({ double t79506 = std::fabs(num(element(a2_42913, 0.0))); Jmax(t79506, std::fabs(num(element(c__42915, 0.0)))); }); (t79509 < (({ double t79508 = ((num(({ const Value t79507[] = {get(E2_42555, NM(142), SITE(49365)), Value((zm_42931 / num(len3_42570)))}; call(G.line6_4765, undefined, t79507, uint32_t(2)); })) * num(w_42568)) / 2.0); (t79508 * num(get(tub_42819, NM(4), SITE(49366)))); }) + 2.0)); })); }); !truthy(t79513) ? t79513 : ({ const Value t79511 = listed({a2_42913, b_42914, c__42915, d_42916}); ({ const Value t79512[] = {Value(function(w5143, "", 1, {tub_42819}, 2))}; invoke(t79511, NM(73), SITE(49367), t79512, uint32_t(1)); }); }); }); double turn8_42934 = (truthy(({ const Value t79527 = ({ const Value t79526 = ({ const Value t79525 = ({ const Value t79524 = ({ const Value t79523 = g_42932; !truthy(t79523) ? t79523 : Value(less(Value(zm_42931), element(({ const Value t79521 = get(g_42932, NM(81), SITE(49371)); ({ const Value t79522[] = {Value((-1.0))}; invoke(t79521, NM(81), SITE(49372), t79522, uint32_t(1)); }); }), 0.0), 0)); }); !truthy(t79524) ? t79524 : Value(less(Value(y_42926), element(get(g_42932, NM(8), SITE(49373)), 0.0), 1)); }); !truthy(t79525) ? t79525 : Value(less(Value(y_42926), element(get(g_42932, NM(8), SITE(49374)), 1.0), 0)); }); !truthy(t79526) ? t79526 : Value(less(element(N8_42922, 1.0), Value(0.92), 0)); }); !truthy(t79527) ? t79527 : Value(less(fore2_42925, Value(0.5), 0)); })) ? ((({ double t79520 = std::fabs(({ Value t79518 = ({ const Value t79514[] = {get(g_42932, NM(81), SITE(49368)), Value(({ Value t79515 = element(a2_42913, 2.0); Jmax(num(t79515), num(element(c__42915, 2.0))); }))}; call(G.line6_4765, undefined, t79514, uint32_t(2)); }); (num(t79518) - num(({ const Value t79516[] = {get(g_42932, NM(81), SITE(49369)), Value(({ Value t79517 = element(a2_42913, 2.0); Jmin(num(t79517), num(element(c__42915, 2.0))); }))}; call(G.line6_4765, undefined, t79516, uint32_t(2)); }))); })); (t79520 > (std::fabs(({ Value t79519 = element(a2_42913, 2.0); (num(t79519) - num(element(c__42915, 2.0))); })) * 0.85)); }) || less(Value(zm_42931), element(element(get(g_42932, NM(81), SITE(49370)), 0.0), 0.0), 0)) ? 1.0 : 2.0) : 0.0);
if (truthy(pit3_42933)) {
{
(void)(k_42928 = 4.0);
(void)(f3_42929 = Value(function(w5144, "f3", 0, {}, 2)));
}
} else {
if (truthy(turn8_42934)) {
{
(void)(f3_42929 = ((turn8_42934 == 1.0) ? Value(function(w5145, "", 1, {Value(tw_42574), Value(kE_42576), Value(S44_42564), Value(sideY_42573), Value(th2_42575), Value(TT_42566)}, 2)) : Value(function(w5146, "", 1, {Value(kS_42572), Value(S44_42564), Value(sideY_42573), Value(TT_42566)}, 2))));
(void)(mode_42930 = ((turn8_42934 == 1.0) ? 1.0 : 0.0));
}
} else {
if (truthy(({ const Value t79528 = free4_42927; !truthy(t79528) ? t79528 : Value((s2_42923 > Jmax(back7_42924, num(fore2_42925)))); }))) {
{
(void)(k_42928 = (({ Value t79529 = get(free4_42927, NM(7), SITE(49375)); less(t79529, Value((num(len3_42570) / 2.0)), 0); }) ? 3.0 : 1.0));
(void)(f3_42929 = Value(function(w5147, "f3", 0, {}, 2)));
}
} else {
if ((((s2_42923 > Jmax(back7_42924, num(fore2_42925))) && (s2_42923 > (truthy(({ const Value t79530 = big4_42558; !truthy(t79530) ? t79530 : lengthOf(open11_42834, SITE(49376)); })) ? 0.62 : 0.35))) && !f5138((num(({ Value t79531 = element(a2_42913, 2.0); add(t79531, element(c__42915, 2.0)); })) / 2.0), y_42926, pz_42831, py2_42832))) {
(void)(f3_42929 = Value(function(w5148, "f3", 1, {Value(kS_42572), Value(S44_42564), Value(sideY_42573), Value(TT_42566)}, 2)));
} else {
if (less(Value(back7_42924), (less(Value(y_42926), add(({ const Value t79533 = get(E2_42555, NM(138), SITE(49378)); truthy(t79533) ? t79533 : Value(90.0); }), Value(3.0)), 1) ? ({ const Value t79532 = get(E2_42555, NM(245), SITE(49377)); truthy(t79532) ? t79532 : Value(0.2); }) : Value(0.5)), 1)) {
{
(void)(f3_42929 = Value(function(w5149, "f3", 1, {Value(tw_42574), Value(kE_42576), Value(S44_42564), Value(sideY_42573), Value(th2_42575), Value(TT_42566)}, 2)));
(void)(mode_42930 = 1.0);
}
} else {
if ((less(fore2_42925, Value((less(Value(y_42926), add(({ const Value t79534 = get(E2_42555, NM(138), SITE(49379)); truthy(t79534) ? t79534 : Value(90.0); }), Value(3.0)), 1) ? 0.16 : 0.5)), 1) && (less(fore2_42925, Value((num(element(N8_42922, 1.0)) * 0.9)), 1) || less(Value(y_42926), add(({ const Value t79535 = get(E2_42555, NM(138), SITE(49380)); truthy(t79535) ? t79535 : Value(90.0); }), Value(3.0)), 1)))) {
{
(void)(f3_42929 = Value(function(w5150, "f3", 1, {Value(tw_42574), Value(kE_42576), Value(S44_42564), Value(sideY_42573), Value(th2_42575), Value(TT_42566)}, 2)));
(void)(mode_42930 = 2.0);
}
} else {
{
(void)(k_42928 = (truthy(({ const Value t79542 = ({ const Value t79540 = get(side8_42554, NM(294), SITE(49383)); !truthy(t79540) ? t79540 : Value((y_42926 < (num(({ const Value t79539 = get(E2_42555, NM(138), SITE(49384)); truthy(t79539) ? t79539 : Value(90.0); })) * 0.62))); }); truthy(t79542) ? t79542 : Value(less(Value(y_42926), ({ const Value t79541 = get(E2_42555, NM(386), SITE(49385)); truthy(t79541) ? t79541 : Value(0.0); }), 0)); })) ? 3.0 : (truthy(({ const Value t79538 = trim2_42557->v; !truthy(t79538) ? t79538 : Value(less(Value(y_42926), ({ const Value t79537 = ({ const Value t79536 = get(E2_42555, NM(736), SITE(49381)); truthy(t79536) ? t79536 : get(E2_42555, NM(138), SITE(49382)); }); truthy(t79537) ? t79537 : Value(90.0); }), 1)); })) ? 2.0 : 1.0)));
(void)(f3_42929 = Value(function(w5151, "f3", 0, {}, 2)));
if (truthy(({ const Value t79548 = ({ const Value t79545 = bay4_42817; !truthy(t79545) ? t79545 : Value(({ double t79544 = (num(({ Value t79543 = element(a2_42913, 2.0); add(t79543, element(c__42915, 2.0)); })) / 2.0); (t79544 > (num(element(bay4_42817, 0.0)) - 2.0)); })); }); !truthy(t79548) ? t79548 : Value(({ double t79547 = (num(({ Value t79546 = element(a2_42913, 2.0); add(t79546, element(c__42915, 2.0)); })) / 2.0); less(Value(t79547), element(bay4_42817, 1.0), 0); })); }))) {
(void)(k_42928 = 4.0);
}
if (truthy(({ const Value t79553 = ({ const Value t79549 = Hd_42591; !truthy(t79549) ? t79549 : Value((k_42928 < 3.0)); }); !truthy(t79553) ? t79553 : Value((({ Value t79550 = element(a2_42913, 2.0); Value t79551 = element(b_42914, 2.0); Value t79552 = element(c__42915, 2.0); Jmin(Jmin(Jmin(num(t79550), num(t79551)), num(t79552)), num(element(d_42916, 2.0))); }) > (zH_42593 - 4.0))); }))) {
{
(void)(k_42928 = (truthy(({ const Value t79556 = trim2_42557->v; !truthy(t79556) ? t79556 : Value(less(Value(y_42926), (truthy(({ const Value t79555 = get(get(E2_42555, NM(164), SITE(49389)), NM(736), SITE(49390)); !truthy(t79555) ? t79555 : Value(less(element(N8_42922, 1.0), Value(0.45), 1)); })) ? get(get(E2_42555, NM(164), SITE(49386)), NM(736), SITE(49387)) : ({ const Value t79554 = get(E2_42555, NM(736), SITE(49388)); truthy(t79554) ? t79554 : Value(999.0); })), 1)); })) ? 2.0 : 1.0));
(void)(f3_42929 = uH_42598);
}
}
}
}
}
}
}
}
}
(void)({ sx_42921; undefined; });
Value T6_42935 = listed({listed({a2_42913, na_42917}), listed({b_42914, nb_42918}), listed({c__42915, nc_42919}), listed({a2_42913, na_42917}), listed({c__42915, nc_42919}), listed({d_42916, nd_42920})});
for (Walk t79557((less(sx_42921, Value(0.0), 1) ? T6_42935 : ({ const Value t79559 = T6_42935; invoke(t79559, NM(59), SITE(49391), nullptr, uint32_t(0)); }))); t79557.next();) { const Value t79558 = listOf(t79557.now()); Value p_42942 = element(t79558, 0.0); Value q2_42943 = element(t79558, 1.0);
(void)({ Value t79561 = ({ const Value t79560[] = {p_42942}; call(f3_42929, undefined, t79560, uint32_t(1)); }); double t79562 = k_42928; f5119(p_42942, t79561, Value(t79562), Value(mode_42930), q2_42943, V5_42611, len3_42570); });
}
return undefined;
}
// f3 144852
Value w5147(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 145263
Value w5236(const Call& c) { (void)c;   const Value side8_42554 = c.fn->held_()[0];  Value v_43476 = c[0]; 
return (truthy(get(side8_42554, NM(390), SITE(49534))) ? ({ const Value t79866 = side8_42554; ({ const Value t79867[] = {v_43476}; invoke(t79866, NM(390), SITE(49533), t79867, uint32_t(1)); }); }) : v_43476);
}
// function 148619
Value w5324(const Call& c) { (void)c;   const Value L5_44030 = c.fn->held_()[0];  Value c2_44049 = c[0]; 
return ({ const Value t80827 = L5_44030; ({ const Value t80828[] = {c2_44049}; invoke(t80827, NM(193), SITE(50180), t80828, uint32_t(1)); }); });
}
// function 172177
Value w5595(const Call& c) { (void)c;   const Value b_45884 = c.fn->held_()[0];  Value x2_45891 = c[0]; 
return Value(!truthy(({ const Value t84562 = get(b_45884, NM(862), SITE(53182)); ({ const Value t84563[] = {get(x2_45891, NM(80), SITE(53183))}; invoke(t84562, NM(443), SITE(53184), t84563, uint32_t(1)); }); })));
}
// dream 171987
Value w5649(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45706 = c.fn->held_()[0]; Box* own9_45681 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45677 = c.fn->held_()[2]; Box* stamp3_45680 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* between6_45684 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* note2_45673 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* die2_45686 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_46030 = c[0]; Value id_46031 = c[1]; Value who3_46032 = c[2]; 
(void)({ const Value t84938[] = {s2_46030}; call(free4_45706, undefined, t84938, uint32_t(1)); });
Value c2_46033 = ({ const Value t84939[] = {s2_46030, id_46031}; call(own9_45681->v, undefined, t84939, uint32_t(2)); }); Value k_46034 = ({ const Value t84940 = c2_46033; !truthy(t84940) ? t84940 : f5615(s2_46030, c2_46033, die2_45686); });
(void)({ const Value t84941[] = {({ const Value t84942 = k_46034; !truthy(t84942) ? t84942 : f5604(s2_46030, c2_46033, stamp3_45680); }), TX(3185)}; call(need3_45677, undefined, t84941, uint32_t(2)); });
(void)({ const Value t84943[] = {element(get(element(G.DOOMED_131, k_46034), NM(1291), SITE(53519)), who3_46032), TX(3216)}; call(need3_45677, undefined, t84943, uint32_t(2)); });
Value d_46035 = ({ const Value t84945 = get(s2_46030, NM(2158), SITE(53522)); Value t84944 = get(t84945, NM(2161), SITE(53520)); if (!truthy(t84944)) { t84944 = made(SHAPE(871), {k_46034, get(c2_46033, NM(80), SITE(53523)), TX(191), Value(array()), Value(0.0)}); set(t84945, NM(2161), t84944, SITE(53521)); } t84944; });
(void)({ const Value t84946[] = {Value((equal(get(d_46035, NM(1621), SITE(53524)), TX(191)) && !truthy(({ const Value t84947 = get(d_46035, NM(2193), SITE(53525)); ({ const Value t84948[] = {who3_46032}; invoke(t84947, NM(443), SITE(53526), t84948, uint32_t(1)); }); })))), TX(3217)}; call(need3_45677, undefined, t84946, uint32_t(2)); });
(void)({ const Value t84949 = get(d_46035, NM(2193), SITE(53527)); ({ const Value t84950[] = {who3_46032}; invoke(t84949, NM(2), SITE(53528), t84950, uint32_t(1)); }); });
if (less(lengthOf(get(d_46035, NM(2193), SITE(53529)), SITE(53530)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t84951 = TX(3068); set(d_46035, NM(1621), t84951, SITE(53531)); t84951; });
(void)({ const Value t84955 = ({ Value t84954 = add(({ const Value t84952[] = {s2_46030}; call(stamp3_45680->v, undefined, t84952, uint32_t(1)); }), Value(3.0)); add(t84954, Value(std::floor(num(({ const Value t84953[] = {s2_46030, Value(0.0), Value(4.0)}; call(between6_45684->v, undefined, t84953, uint32_t(3)); }))))); }); set(d_46035, NM(81), t84955, SITE(53532)); t84955; });
(void)({ const Value t84956[] = {s2_46030, glue({TX(3218), get(element(G.DOOMED_131, k_46034), NM(594), SITE(53533)), TX(3219)})}; call(note2_45673->v, undefined, t84956, uint32_t(2)); });
return undefined;
}
// function 172199
Value w5671(const Call& c) { (void)c;     Value t2_46072 = c[0]; 
return made(SHAPE(850), {get(t2_46072, NM(91), SITE(53621)), get(t2_46072, NM(39), SITE(53622)), Value(array())});
}
// needs 174022
Value f5782(Value s2_46486, Value car3_46487, Value et_46488, Value trap_46489, Value mine7_46490) { Globals& G = *now_; if (missing(mine7_46490)) mine7_46490 = Value(true); 
Value c2_46491 = ({ Value t86062 = G.CARS6_5767; element(t86062, get(car3_46487, NM(532), SITE(54598))); }); bool bike3_46492 = equal(get(c2_46491, NM(83), SITE(54599)), TX(776)); Value y_46493 = get(c2_46491, NM(652), SITE(54600)); Value out10_46494 = Value(array());
if (bike3_46492) {
(void)f5783(TX(3359), s2_46486, out10_46494);
}
if (less(et_46488, Value(14.0), 0)) {
(void)f5783(TX(2775), s2_46486, out10_46494);
}
if ((less(et_46488, Value(10.0), 0) || less(trap_46489, Value(217.3), 1))) {
(void)f5783(TX(3360), s2_46486, out10_46494);
}
if (((bike3_46492 || equal(get(c2_46491, NM(83), SITE(54601)), TX(1617))) || equal(get(c2_46491, NM(83), SITE(54602)), TX(770)))) {
return out10_46494;
}
bool spared_46497 = (((less(y_46493, Value(2014.0), 3) && less(et_46488, Value(9.0), 3)) && less(trap_46489, Value(240.0), 2)) || ((less(y_46493, Value(2008.0), 3) && less(et_46488, Value(10.0), 3)) && less(trap_46489, Value(217.3), 2)));
if ((equal(get(get(car3_46487, NM(1845), SITE(54603)), NM(83), SITE(54604)), TX(3361)) && less(et_46488, Value(14.0), 0))) {
(void)f5784(TX(3362), mine7_46490, car3_46487, out10_46494);
}
if (!spared_46497) {
{
if (less(et_46488, Value(12.0), 0)) {
(void)f5784(TX(3363), mine7_46490, car3_46487, out10_46494);
}
if ((less(et_46488, Value(10.0), 0) || less(trap_46489, Value(217.3), 1))) {
(void)f5784(TX(3364), mine7_46490, car3_46487, out10_46494);
} else {
if ((less(et_46488, Value(11.5), 0) && !truthy(get(get(car3_46487, NM(2074), SITE(54605)), NM(2303), SITE(54606))))) {
(void)f5784(TX(3365), mine7_46490, car3_46487, out10_46494);
}
}
}
}
if (less(trap_46489, Value(240.0), 1)) {
(void)f5784(TX(3366), mine7_46490, car3_46487, out10_46494);
}
return out10_46494;
}
Value w5782(const Call& c) { (void)c;  return Value(f5782(c[0], c[1], c[2], c[3], c[4])); }
// function 174356
Value w5825(const Call& c) { (void)c;     Value x_46643 = c[0]; 
return get(x_46643, NM(2322), SITE(55035));
}
// function 174365
Value w5827(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46644 = c.fn->held_()[0]; const Value i_46645 = c.fn->held_()[1];  Value m3_46653 = c[0]; Value x_46654 = c[1]; 
return add(m3_46653, Value((truthy(({ const bool t86598 = less(get(({ Value t86596 = G.FAULTS_5789; element(t86596, get(x_46654, NM(116), SITE(55044))); }), NM(758), SITE(55045)), Value(0.05), 1); !t86598 ? Value(t86598) : ({ const Value t86597[] = {s2_46644, Value(0.6)}; call(G.hit_5763, undefined, t86597, uint32_t(2)); }); })) ? (({ Value t86595 = get(({ Value t86590 = G.FAULTS_5789; element(t86590, get(x_46654, NM(116), SITE(55040))); }), NM(758), SITE(55041)); (num(t86595) * num(({ const Value t86594 = ({ Value t86593 = ({ const Value t86591[] = {i_46645}; call(G.baseOf2_5840, undefined, t86591, uint32_t(1)); }); element(t86593, get(({ Value t86592 = G.FAULTS_5789; element(t86592, get(x_46654, NM(116), SITE(55042))); }), NM(1946), SITE(55043))); }); truthy(t86594) ? t86594 : Value(0.0); }))); }) * 0.5) : 0.0)));
}
// function 174507
Value w5853(const Call& c) { (void)c;   const Value n3_46727 = c.fn->held_()[0];  Value x_46728 = c[0]; 
return Value(equal(get(x_46728, NM(1633), SITE(55237)), n3_46727));
}
// function 174628
Value w5866(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46789 = c.fn->held_()[0];  Value x_46790 = c[0]; 
return Value(!equal(get(({ Value t87012 = G.FAULTS_5789; element(t87012, get(x_46790, NM(116), SITE(55419))); }), NM(1946), SITE(55420)), p_46789));
}
// won 175847
Value f5916(Value s2_46948) { 
return ({ const bool t87631 = equal(({ Value t87626; t87626 = ({ const Value t87627 = get(s2_46948, NM(2255), SITE(56047)); if (t87627.none()) goto L87625; get(t87627, NM(1913), SITE(56048)); }); L87625: t87626; }), TX(3307)); t87631 ? Value(t87631) : ({ Value t87629; t87629 = ({ const Value t87630 = get(s2_46948, NM(2255), SITE(56049)); if (t87630.none()) goto L87628; get(t87630, NM(2266), SITE(56050)); }); L87628: t87629; }); });
}
// function 177740
Value w6064(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47485 = c[0]; 
return ({ const Value t89618[] = {p2_47485}; call(G.bench_2461, undefined, t89618, uint32_t(1)); });
}
// function 178963
Value w6161(const Call& c) { (void)c;   const Value w_47824 = c.fn->held_()[0]; const Value k_47821 = c.fn->held_()[1]; const Value X_47822 = c.fn->held_()[2]; const Value P15_47819 = c.fn->held_()[3];  Value p2_47848 = c[0]; 
double L5_47849 = (num(w_47824) / num(k_47821));
(void)({ const Value t90370 = p2_47848; ({ const Value t90371[] = {Value(0.0), Value(0.0), Value(L5_47849), Value(0.2), TX(4286)}; invoke(t90370, NM(61), SITE(58344), t90371, uint32_t(5)); }); });
(void)({ const Value t90372 = p2_47848; ({ const Value t90373[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(L5_47849), Value(0.02)})}), TX(4287), Value(0.012)}; invoke(t90372, NM(117), SITE(58345), t90373, uint32_t(3)); }); });
{ double a2_47850 = (Jmod((num(({ const Value t90375[] = {get(P15_47819, NM(186), SITE(58346))}; call(X_47822, undefined, t90375, uint32_t(1)); })) / num(k_47821)), 1.5) - 1.5);
for (; (a2_47850 < L5_47849); (void)(a2_47850 = (a2_47850 + 1.5))) {
{
(void)({ const Value t90376 = p2_47848; ({ const Value t90377[] = {Value((a2_47850 + 0.02)), Value((-0.42)), Value(0.14), Value(0.5), TX(4288)}; invoke(t90376, NM(61), SITE(58347), t90377, uint32_t(5)); }); });
(void)({ const Value t90378 = p2_47848; ({ const Value t90379[] = {listed({listed({Value((a2_47850 + 0.16)), Value((-0.4))}), listed({Value((a2_47850 + 0.52)), Value(0.02)})}), TX(4288), Value(0.07)}; invoke(t90378, NM(117), SITE(58348), t90379, uint32_t(3)); }); });
(void)({ const Value t90380 = p2_47848; ({ const Value t90381[] = {listed({listed({Value((a2_47850 + 0.02)), Value((-0.4))}), listed({Value((a2_47850 - 0.34)), Value(0.02)})}), TX(4288), Value(0.07)}; invoke(t90380, NM(117), SITE(58349), t90381, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 179504
Value w6209(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47983 = c.fn->held_()[0]; const Value s2_47982 = c.fn->held_()[1]; const Value r4_47991 = c.fn->held_()[2];  Value p2_47992 = c[0]; 
return ({ const Value t90741 = p2_47992; ({ const Value t90742[] = {Value(0.0), Value((-0.004)), Value(function(w6210, "", 1, {t_47983, s2_47982}, 2)), ({ const Value t90743[] = {r4_47991, Value((-0.3)), Value(0.3)}; call(G.clamp49_6100, undefined, t90743, uint32_t(3)); })}; invoke(t90741, NM(638), SITE(58537), t90742, uint32_t(4)); }); });
}
// function 179887
Value w6239(const Call& c) { (void)c;   const Value R6_48104 = c.fn->held_()[0];  Value q2_48135 = c[0]; 
return Value((num(q2_48135) * (0.68 + (0.4 * num(call(R6_48104, undefined, nullptr, uint32_t(0)))))));
}
// extras3 181066
Value f6336(Value c2_48384, Value where_48385, Value at19_48386) { Globals& G = *now_; 
const Value t92051 = c2_48384; needObject(t92051); Value p_48387 = get(t92051, NM(124), SITE(59207)); Value P15_48388 = get(t92051, NM(892), SITE(59208)); Value V5_48389 = get(t92051, NM(806), SITE(59209)); Value X_48390 = get(t92051, NM(481), SITE(59210)); Value s2_48391 = get(t92051, NM(103), SITE(59211)); Value t_48392 = get(t92051, NM(174), SITE(59212)); Value k_48393 = get(V5_48389, NM(152), SITE(59213));
if (truthy(get(P15_48388, NM(143), SITE(59214)))) {
return undefined;
}
if (equal(where_48385, TX(1535))) {
{
if (truthy(get(s2_48391, NM(2462), SITE(59215)))) {
(void)({ const Value t92052[] = {add(get(P15_48388, NM(186), SITE(59216)), Value(0.56)), Value(1.06), Value(function(w6337, "", 1, {}, 2))}; call(at19_48386, undefined, t92052, uint32_t(3)); });
}
if (truthy(get(s2_48391, NM(2463), SITE(59217)))) {
(void)({ const Value t92053[] = {add(get(get(get(P15_48388, NM(81), SITE(59218)), NM(2420), SITE(59219)), NM(7), SITE(59220)), Value(1.0)), Value(0.5), Value(function(w6339, "", 1, {}, 2))}; call(at19_48386, undefined, t92053, uint32_t(3)); });
}
if (truthy(get(s2_48391, NM(2456), SITE(59221)))) {
(void)({ const Value t92054[] = {Value((num(get(P15_48388, NM(186), SITE(59222))) - 0.4)), Value((G.HIGH10_6198 - 0.02)), Value(function(w6341, "", 1, {t_48392}, 2))}; call(at19_48386, undefined, t92054, uint32_t(3)); });
}
}
}
if (equal(where_48385, TX(132))) {
{
if (truthy(get(s2_48391, NM(778), SITE(59223)))) {
(void)({ const Value t92055 = p_48387; ({ const Value t92056[] = {({ const Value t92057[] = {Value((num(get(P15_48388, NM(117), SITE(59224))) - 0.2))}; call(X_48390, undefined, t92057, uint32_t(1)); }), Value(({ Value t92058 = get(V5_48389, NM(8), SITE(59225)); (num(t92058) - (0.04 * num(k_48393))); })), Value(function(w6343, "", 1, {}, 2))}; invoke(t92055, NM(81), SITE(59226), t92056, uint32_t(3)); }); });
}
if (truthy(({ const Value t92059 = get(s2_48391, NM(2464), SITE(59227)); !truthy(t92059) ? t92059 : Value(!truthy(get(c2_48384, NM(563), SITE(59228)))); }))) {
{
double u_48405 = Jmod((num(t_48392) * 0.02), 1.0); Value a2_48406 = ({ const Value t92060[] = {Value((num(get(P15_48388, NM(12), SITE(59229))) - 0.3)), add(get(P15_48388, NM(526), SITE(59230)), Value(0.3)), Value(u_48405)}; call(G.mix23_6190, undefined, t92060, uint32_t(3)); });
(void)({ const Value t92061 = p_48387; ({ const Value t92062[] = {({ const Value t92063[] = {a2_48406}; call(X_48390, undefined, t92063, uint32_t(1)); }), get(V5_48389, NM(8), SITE(59231)), Value(function(w6344, "", 1, {t_48392}, 2))}; invoke(t92061, NM(81), SITE(59232), t92062, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t92064 = get(s2_48391, NM(2465), SITE(59233)); !truthy(t92064) ? t92064 : Value(!truthy(get(c2_48384, NM(563), SITE(59234)))); }))) {
(void)({ const Value t92065 = p_48387; ({ const Value t92066[] = {({ const Value t92067[] = {add(get(get(get(P15_48388, NM(81), SITE(59235)), NM(1574), SITE(59236)), NM(7), SITE(59237)), Value(0.8))}; call(X_48390, undefined, t92067, uint32_t(1)); }), Value(({ Value t92068 = get(V5_48389, NM(456), SITE(59238)); (num(t92068) - (num(get(P15_48388, NM(13), SITE(59239))) * num(k_48393))); })), Value(function(w6345, "", 1, {t_48392}, 2))}; invoke(t92065, NM(81), SITE(59240), t92066, uint32_t(3)); }); });
}
}
}
return undefined;
}
Value w6336(const Call& c) { (void)c;  return Value(f6336(c[0], c[1], c[2])); }
// function 181119
Value w6345(const Call& c) { (void)c;   const Value t_48392 = c.fn->held_()[0];  Value p2_48411 = c[0]; 
double a2_48412 = (0.16 * std::sin((num(t_48392) * 0.5)));
(void)({ const Value t92131 = p2_48411; ({ const Value t92132[] = {Value(a2_48412), Value(0.0), Value(function(w6346, "", 1, {t_48392}, 2)), Value(0.0), Value(((std::cos((num(t_48392) * 0.5)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t92131, NM(638), SITE(59269), t92132, uint32_t(6)); }); });
return undefined;
}
// view 181892
Value w6379(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48515 = c.fn->held_()[0]; const double y02_48516 = num(c.fn->held_()[1]);  Value t_48520 = c[0]; 
return (less(t_48520, Value(7.6), 0) ? listed({X_48515, Value(1.0), ({ const Value t92449[] = {Value(1.45), Value(1.7), ({ const Value t92450[] = {t_48520, Value(0.0), Value(6.0)}; call(G.S37_6242, undefined, t92450, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92449, uint32_t(3)); })}) : (less(t_48520, Value(13.1), 0) ? listed({({ const Value t92451[] = {Value((num(X_48515) - 0.05)), add(X_48515, Value(0.1)), ({ const Value t92452[] = {t_48520, Value(10.0), Value(11.4)}; call(G.S37_6242, undefined, t92452, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92451, uint32_t(3)); }), ({ const Value t92453[] = {Value(0.36), Value((y02_48516 + 0.1)), ({ const Value t92454[] = {t_48520, Value(10.0), Value(11.4)}; call(G.S37_6242, undefined, t92454, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92453, uint32_t(3)); }), ({ const Value t92455[] = {Value(4.6), Value(5.2), ({ const Value t92456[] = {t_48520, Value(10.0), Value(11.4)}; call(G.S37_6242, undefined, t92456, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92455, uint32_t(3)); })}) : listed({X_48515, Value(1.0), Value(1.6)})));
}
// function 181914
Value w6390(const Call& c) { (void)c;     Value p2_48538 = c[0]; 
return f2070(p2_48538, undefined);
}
// function 182389
Value w6525(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48948 = c[0]; 
return ({ const Value t93222 = p2_48948; ({ const Value t93223[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.06), Value((-0.01))}), listed({Value((-0.03)), Value(0.07)})}), TX(4761), G.INK14_6241, Value(0.005)}; invoke(t93222, NM(124), SITE(59947), t93223, uint32_t(4)); }); });
}
// function 185454
Value w6693(const Call& c) { (void)c;   const Value P15_49687 = c.fn->held_()[0]; const double w_49704 = num(c.fn->held_()[1]);  Value p_49705 = c[0]; 
return ({ const Value t94574 = p_49705; ({ const Value t94575[] = {Value((num(get(P15_49687, NM(186), SITE(60817))) - 0.9)), Value(0.02), Value(function(w6694, "", 1, {Value(w_49704)}, 2))}; invoke(t94574, NM(638), SITE(60818), t94575, uint32_t(3)); }); });
}
// book 185645
Value f6745(Value c2_49890, Value d_49891) { Globals& G = *now_; 
const Value t94873 = c2_49890; needObject(t94873); Value P15_49892 = get(t94873, NM(892), SITE(61042)); Value G23_49893 = get(t94873, NM(678), SITE(61043)); Value a2_49894 = ({ const Value t94874[] = {P15_49892, Value(1.6)}; call(G.spot6_6418, undefined, t94874, uint32_t(2)); }); double len3_49895 = 10.6; double A3_49896 = 3.5; double B14_49897 = 7.2; Value view10_49898 = listed({Value((num(add(add(get(G23_49893, NM(394), SITE(61044)), a2_49894), Value(1.3))) / 2.0)), Value(1.15), Value(1.25)});
return made(SHAPE(1043), {Value(len3_49895), listed({Value(A3_49896), Value(B14_49897)}), Value(function(w6746, "view", 1, {Value(A3_49896), Value(B14_49897), P15_49892, view10_49898}, 2)), listed({listed({Value(0.5), TX(4730), TX(4907)})}), listed({listed({Value((B14_49897 + 0.5)), TX(1442), Value(0.0), Value(0.7)})}), Value(function(w6747, "at", 1, {a2_49894, Value(B14_49897), Value(A3_49896), d_49891, P15_49892}, 0))});
}
Value w6745(const Call& c) { (void)c;  return Value(f6745(c[0], c[1])); }
// draw 594
Value w7018(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_50786 = c[0]; Value dt_50787 = c[1]; 
Value x_50788 = ({ const Value t98562 = get(self, NM(103), SITE(64842)); invoke(t98562, NM(1293), SITE(64843), nullptr, uint32_t(0)); });
if ((!truthy(x_50788) || !truthy(get(self, NM(127), SITE(64844))))) {
return undefined;
}
if (truthy(({ const Value t98563 = get(get(self, NM(103), SITE(64845)), NM(2580), SITE(64846)); truthy(t98563) ? t98563 : Value(!truthy(get(self, NM(124), SITE(64847)))); }))) {
(void)({ const Value t98565 = ({ const Value t98564 = self; invoke(t98564, NM(142), SITE(64848), nullptr, uint32_t(0)); }); set(self, NM(124), t98565, SITE(64849)); t98565; });
}
const Value t98566 = get(self, NM(124), SITE(64850)); needObject(t98566); Value cw_50789 = get(t98566, NM(879), SITE(64851)); Value row9_50790 = get(t98566, NM(1502), SITE(64852)); Value out10_50791 = get(t98566, NM(143), SITE(64853)); double pad3_50792 = 8.0; bool tight2_50793 = less(row9_50790, Value(27.0), 0); Value big4_50794 = (tight2_50793 ? ({ const Value t98567[] = {Value((num(row9_50790) * 0.72)), Value(11.0), Value(17.0)}; call(G.clamp_34, undefined, t98567, uint32_t(3)); }) : Value(17.0)); Value small11_50795 = (tight2_50793 ? ({ const Value t98568[] = {Value((num(row9_50790) * 0.62)), Value(10.0), Value(12.5)}; call(G.clamp_34, undefined, t98568, uint32_t(3)); }) : Value(12.5)); double foot8_50796 = (tight2_50793 ? 4.0 : 6.0); double base11_50797 = (foot8_50796 + (tight2_50793 ? 3.5 : 5.0));
(void)({ const Value t98569 = get(self, NM(103), SITE(64854)); ({ const Value t98570[] = {Value(function(w7019, "", 1, {out10_50791, cw_50789, Value(pad3_50792), row9_50790, Value(base11_50797), small11_50795, Value(foot8_50796)}, 2))}; invoke(t98569, NM(1964), SITE(64855), t98570, uint32_t(1)); }); });
for (Walk t98571(out10_50791); t98571.next();) { Value i_50804 = t98571.now();
if (truthy(get(i_50804, NM(186), SITE(64856)))) {
{
const Value t98572 = listOf(get(i_50804, NM(186), SITE(64857))); Value k_50805 = element(t98572, 0.0); Value unit5_50806 = element(t98572, 2.0); Value dec_50807 = element(t98572, 3.0); Value top3_50808 = element(t98572, 4.0); Value warn_50809 = element(t98572, 5.0); Value alarm_50810 = element(t98572, 6.0); Value t98573 = element(t98572, 7.0); if (t98573.undef()) t98573 = Value(0.0); Value low9_50811 = t98573; Value t98574 = element(t98572, 8.0); if (t98574.undef()) t98574 = Value(1.0); Value mul3_50812 = t98574; Value t98575 = element(t98572, 9.0); if (t98575.undef()) t98575 = Value(0.0); Value plus2_50813 = t98575; Value v_50814 = add(Value((num(({ const Value t98576 = element(t_50786, k_50805); !t98576.none() ? t98576 : Value(0.0); })) * num(mul3_50812))), plus2_50813); double px3_50815 = ((num(get(i_50804, NM(178), SITE(64858))) * num(cw_50789)) + pad3_50792); double W9_50816 = (num(cw_50789) - (pad3_50792 * 2.0)); double y_50817 = (num(add(get(i_50804, NM(8), SITE(64859)), row9_50790)) - foot8_50796); double p_50819 = f7020(v_50814, low9_50811, top3_50808, W9_50816); double z_50820 = f7020((less(Value(0.0), low9_50811, 1) ? Value(0.0) : low9_50811), low9_50811, top3_50808, W9_50816);
Value c2_50821 = ({ const Value t98577[] = {k_50805, v_50814, warn_50809, alarm_50810}; call(G.worry_119, undefined, t98577, uint32_t(4)); });
Value pk_50822 = ({ const Value t98578 = element(get(self, NM(2708), SITE(64860)), k_50805); !t98578.none() ? t98578 : Value(p_50819); });
(void)(pk_50822 = (less(Value(p_50819), pk_50822, 1) ? Value(p_50819) : ({ Value t98580 = pk_50822; add(t98580, Value(({ double t98579 = (p_50819 - num(pk_50822)); (t98579 * Jmin(1.0, (num(dt_50787) * 0.7))); }))); })));
(void)({ Value t98582 = get(self, NM(2708), SITE(64861)); ({ const Value t98581 = pk_50822; put(t98582, k_50805, t98581); t98581; }); });
(void)({ const Value t98583 = c2_50821; set(x_50788, NM(27), t98583, SITE(64862)); t98583; });
(void)({ const Value t98584 = x_50788; ({ const Value t98585[] = {Value((px3_50815 + Jmin(p_50819, z_50820))), Value(y_50817), Value(std::fabs((p_50819 - z_50820))), Value(2.0)}; invoke(t98584, NM(46), SITE(64863), t98585, uint32_t(4)); }); });
(void)({ const Value t98586 = get(G.C_30, NM(215), SITE(64864)); set(x_50788, NM(27), t98586, SITE(64865)); t98586; });
(void)({ const Value t98587 = x_50788; ({ const Value t98588[] = {Value((num(add(Value(px3_50815), pk_50822)) - 0.5)), Value((y_50817 - (tight2_50793 ? 1.0 : 2.0))), Value(1.0), Value((tight2_50793 ? 4.0 : 5.0))}; invoke(t98587, NM(46), SITE(64866), t98588, uint32_t(4)); }); });
(void)({ const Value t98589 = get(G.C_30, NM(39), SITE(64867)); set(x_50788, NM(27), t98589, SITE(64868)); t98589; });
(void)({ const Value t98590 = x_50788; ({ const Value t98591[] = {Value(((px3_50815 + p_50819) - 1.0)), Value((y_50817 - (tight2_50793 ? 2.0 : 3.0))), Value(2.0), Value((tight2_50793 ? 5.0 : 7.0))}; invoke(t98590, NM(46), SITE(64869), t98591, uint32_t(4)); }); });
(void)({ const Value t98593 = ({ const Value t98592[] = {Value(Jmin(11.0, num(small11_50795)))}; call(G.F_31, undefined, t98592, uint32_t(1)); }); set(x_50788, NM(26), t98593, SITE(64870)); t98593; });
Value uw_50823 = get(({ const Value t98594 = x_50788; ({ const Value t98595[] = {unit5_50806}; invoke(t98594, NM(28), SITE(64871), t98595, uint32_t(1)); }); }), NM(29), SITE(64872));
(void)({ Value t98600 = ({ const Value t98596[] = {({ const Value t98597 = get(self, NM(1005), SITE(64873)); ({ const Value t98598[] = {k_50805, v_50814, Value((num(top3_50808) - num(low9_50811))), dec_50807}; invoke(t98597, NM(81), SITE(64874), t98598, uint32_t(4)); }); }), dec_50807}; call(G.fix_32, undefined, t98596, uint32_t(2)); }); double t98601 = (((px3_50815 + W9_50816) - num(uw_50823)) - 4.0); Value t98602 = ({ const Value t98599[] = {big4_50794, Value(600.0)}; call(G.F_31, undefined, t98599, uint32_t(2)); }); f4(x_50788, t98600, Value(t98601), Value((y_50817 - (tight2_50793 ? 3.5 : 5.0))), t98602, (equal(c2_50821, get(G.C_30, NM(211), SITE(64876))) ? get(G.C_30, NM(39), SITE(64875)) : c2_50821), undefined); });
}
}
}
return undefined;
}
// function 1180
Value w7118(const Call& c) { (void)c;     Value c2_51218 = c[0]; 
return Value((!equal(element(c2_51218, 0.0), TX(199)) && !equal(element(c2_51218, 0.0), TX(3025))));
}
// back 1717
Value w7188(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_51427 = c.fn->held_()[0];  Value p_51593 = c[0]; Value S44_51594 = c[1]; 
(void)({ const Value t100215 = p_51593; ({ const Value t100216[] = {row({-145.0, 20.0, -132.0, -66.0, -70.0, -100.0, 124.0, -92.0, 145.0, -60.0, 145.0, 88.0, 132.0, 98.0, -130.0, 98.0, -145.0, 84.0}), row({30.0, 40.0, 40.0, 16.0, 16.0, 12.0, 12.0, 16.0, 16.0}), TX(5594), TX(5595), Value(1.3)}; invoke(t100215, NM(509), SITE(66245), t100216, uint32_t(5)); }); });
(void)({ const Value t100217 = p_51593; ({ const Value t100218[] = {Value((-145.0)), Value((-100.0)), Value(290.0), Value(200.0), TX(5596)}; invoke(t100217, NM(2757), SITE(66246), t100218, uint32_t(5)); }); });
(void)({ const Value t100219 = p_51593; ({ const Value t100220[] = {Value((-40.0)), Value(0.0), Value(97.0), TX(5551)}; invoke(t100219, NM(349), SITE(66247), t100220, uint32_t(4)); }); });
(void)({ const Value t100221 = p_51593; ({ const Value t100222[] = {Value((-40.0)), Value(0.0), Value(95.5), Value(3.0), ({ const Value t100223 = p_51593; ({ const Value t100224[] = {Value((-40.0)), Value(0.0), Value(95.0)}; invoke(t100223, NM(312), SITE(66248), t100224, uint32_t(3)); }); })}; invoke(t100221, NM(48), SITE(66249), t100222, uint32_t(5)); }); });
(void)({ const Value t100225 = p_51593; ({ const Value t100226[] = {Value((-40.0)), Value(0.0), Value(91.0), TX(5597), TX(5598)}; invoke(t100225, NM(930), SITE(66250), t100226, uint32_t(5)); }); });
(void)({ const Value t100227 = p_51593; ({ const Value t100228[] = {S44_51594, Value(88.0), made(SHAPE(1297), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(5599), TX(5599), TX(5600)}), TX(5601)})}; invoke(t100227, NM(2748), SITE(66251), t100228, uint32_t(3)); }); });
(void)({ const Value t100229 = p_51593; ({ const Value t100230[] = {S44_51594, Value(63.0), Value(14.5), TX(5599), made(SHAPE(1298), {ITAL_51427, TX(5531)})}; invoke(t100229, NM(2749), SITE(66252), t100230, uint32_t(5)); }); });
(void)({ const Value t100231 = p_51593; ({ const Value t100232[] = {add(TX(5602), get(S44_51594, NM(2750), SITE(66253))), Value((-40.0)), Value((-32.0)), Value(8.0), TX(5603)}; invoke(t100231, NM(440), SITE(66254), t100232, uint32_t(5)); }); });
(void)({ const Value t100233 = p_51593; ({ const Value t100234[] = {Value((-73.0)), Value(44.0), Value(66.0), Value(28.0), Value(3.0), TX(5604), TX(5605)}; invoke(t100233, NM(154), SITE(66255), t100234, uint32_t(7)); }); });
Value names6_51595 = listed({TX(5606), TX(5607), TX(5608), TX(5609), TX(5610)});
(void)({ const Value t100235 = get(self, NM(552), SITE(66256)); ({ const Value t100236[] = {Value(function(w7189, "", 2, {p_51593, names6_51595}, 2))}; invoke(t100235, NM(21), SITE(66257), t100236, uint32_t(1)); }); });
{ double i_51599 = 0.0;
for (; (i_51599 < 3.0); (i_51599 = (i_51599 + 1.0))) {
{
(void)({ const Value t100238 = p_51593; ({ const Value t100239[] = {Value((84.0 + (i_51599 * 17.0))), Value(84.0), Value(4.6), ({ const Value t100240 = p_51593; ({ const Value t100241[] = {Value((84.0 + (i_51599 * 17.0))), Value(84.0), Value(5.0)}; invoke(t100240, NM(1848), SITE(66258), t100241, uint32_t(3)); }); })}; invoke(t100238, NM(349), SITE(66259), t100239, uint32_t(4)); }); });
(void)({ const Value t100242 = p_51593; ({ const Value t100243[] = {TX(415), Value(2.4), Value((84.0 + (i_51599 * 17.0))), Value(84.0), Value((84.0 + (i_51599 * 17.0))), Value(77.0)}; invoke(t100242, NM(49), SITE(66260), t100243, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 1739
Value w7191(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_51600 = c.fn->held_()[0];  Value f3_51605 = c[0]; Value i_51606 = c[1]; 
return ({ const Value t100274 = p_51600; ({ Arr* t100275 = array(6); spread(t100275, element(get(self, NM(552), SITE(66277)), i_51606)); t100275->push(Value(20.5)); t100275->push(Value((-125.0))); t100275->push(Value(125.0)); t100275->push(f3_51605); t100275->push(TX(5599)); const Value t100275r = invoke(t100274, NM(2753), SITE(66278), t100275->a, uint32_t(t100275->n)); keep(t100275); t100275r; }); });
}
// live 2023
Value w7210(const Call& c) { (void)c;   const Value U2_51421 = c.fn->held_()[0]; const Value oilT2_51414 = c.fn->held_()[1]; const Value water5_51415 = c.fn->held_()[2]; const Value fuel2_51416 = c.fn->held_()[3]; const Value clamp67_51412 = c.fn->held_()[4]; const Value num22_51419 = c.fn->held_()[5];  Value p_51727 = c[0]; Value S44_51728 = c[1]; Value D11_51729 = c[2]; Value v_51730 = c[3]; 
Value t_51731 = get(v_51730, NM(174), SITE(66499)); Value W9_51732 = TX(2781); Value dim15_51733 = TX(5731);
if (truthy(get(v_51730, NM(220), SITE(66500)))) {
{
(void)({ const Value t100674 = listed({listed({TX(5487), glue({Value(Jround(num(({ const Value t100664 = U2_51421; ({ const Value t100665[] = {TX(5297), ({ const Value t100666 = get(t_51731, NM(2544), SITE(66501)); !t100666.none() ? t100666 : Value(20.0); })}; invoke(t100664, NM(267), SITE(66502), t100665, uint32_t(2)); }); })))), TX(5395)}), ({ const Value t100667[] = {t_51731}; call(oilT2_51414, undefined, t100667, uint32_t(1)); })}), listed({TX(5495), glue({Value(Jround(num(({ const Value t100668 = U2_51421; ({ const Value t100669[] = {TX(5297), ({ const Value t100670 = get(t_51731, NM(2710), SITE(66503)); !t100670.none() ? t100670 : Value(20.0); })}; invoke(t100668, NM(267), SITE(66504), t100669, uint32_t(2)); }); })))), TX(5395)}), ({ const Value t100671[] = {t_51731}; call(water5_51415, undefined, t100671, uint32_t(1)); })}), listed({TX(5491), glue({Value(Jround((100.0 * num(({ const Value t100672[] = {t_51731, D11_51729}; call(fuel2_51416, undefined, t100672, uint32_t(2)); }))))), TX(5114)}), ({ const Value t100673[] = {t_51731, D11_51729}; call(fuel2_51416, undefined, t100673, uint32_t(2)); })})}); ({ const Value t100675[] = {Value(function(w7211, "", 2, {p_51727, dim15_51733, W9_51732, clamp67_51412}, 2))}; invoke(t100674, NM(21), SITE(66505), t100675, uint32_t(1)); }); });
(void)({ const Value t100676 = p_51727; ({ const Value t100677[] = {TX(5732), Value(115.5), Value((-32.0)), Value(7.0), dim15_51733, made(SHAPE(1316), {Value(32.0), Value(9.0)})}; invoke(t100676, NM(440), SITE(66506), t100677, uint32_t(6)); }); });
}
}
(void)({ const Value t100678 = p_51727; ({ const Value t100679[] = {get(v_51730, NM(38), SITE(66507)), Value(115.5), Value((-14.0)), Value(19.0), ({ const Value t100680 = v_51730; ({ const Value t100681[] = {W9_51732, TX(5733)}; invoke(t100680, NM(190), SITE(66508), t100681, uint32_t(2)); }); }), made(SHAPE(1317), {Value(0.74), Value(0.15), Value(0.35), Value(26.0)})}; invoke(t100678, NM(2747), SITE(66509), t100679, uint32_t(6)); }); });
(void)({ const Value t100682[] = {p_51727, get(v_51730, NM(1119), SITE(66510)), Value(115.5), Value(27.0), Value(17.0), W9_51732, Value(32.0)}; call(num22_51419, undefined, t100682, uint32_t(7)); });
(void)({ const Value t100683 = p_51727; ({ const Value t100684[] = {get(v_51730, NM(2755), SITE(66511)), Value(115.5), Value(42.0), Value(7.0), dim15_51733, made(SHAPE(1303), {Value(1.0), Value(32.0)})}; invoke(t100683, NM(39), SITE(66512), t100684, uint32_t(6)); }); });
(void)({ const Value t100685 = p_51727; ({ const Value t100686[] = {Value(0.0), Value((-2.0)), ({ const Value t100687 = p_51727; ({ const Value t100688[] = {S44_51728, get(v_51730, NM(0), SITE(66513))}; invoke(t100687, NM(1510), SITE(66514), t100688, uint32_t(2)); }); }), TX(5537), Value(77.0), Value(5.0), ({ const Value t100689 = p_51727; ({ const Value t100690[] = {Value(0.0), Value((-4.0)), Value(0.0), Value(4.0), TX(309), TX(5734)}; invoke(t100689, NM(335), SITE(66515), t100690, uint32_t(6)); }); }), Value(13.0)}; invoke(t100685, NM(1520), SITE(66516), t100686, uint32_t(8)); }); });
(void)({ const Value t100691 = p_51727; ({ const Value t100692[] = {Value(0.0), Value((-2.0)), Value(7.4), TX(5735)}; invoke(t100691, NM(349), SITE(66517), t100692, uint32_t(4)); }); });
(void)({ const Value t100693 = p_51727; ({ const Value t100694[] = {Value(0.0), Value((-2.0)), Value(7.4), Value(1.0), TX(5736)}; invoke(t100693, NM(48), SITE(66518), t100694, uint32_t(5)); }); });
return undefined;
}
// live 2206
Value w7219(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51416 = c.fn->held_()[0]; const Value water5_51415 = c.fn->held_()[1]; const Value oilP2_51413 = c.fn->held_()[2]; const Value clamp67_51412 = c.fn->held_()[3]; const Value TAU90_51420 = c.fn->held_()[4]; const Value clk2_51410 = c.fn->held_()[5]; const Value SOFT11_51428 = c.fn->held_()[6]; const Value TOP17_51432 = c.fn->held_()[7]; const Value bodyOf3_51422 = c.fn->held_()[8]; const Value U2_51421 = c.fn->held_()[9];  Value p_51810 = c[0]; Value S44_51811 = c[1]; Value D11_51812 = c[2]; Value v_51813 = c[3]; 
Value t_51814 = get(v_51813, NM(174), SITE(66650)); Value N8_51815 = TX(5783); Value d_51816 = construct(global(NM(745), SITE(66651)), nullptr, uint32_t(0));
(void)({ const Value t100930 = listed({({ const Value t100926[] = {t_51814, D11_51812}; call(fuel2_51416, undefined, t100926, uint32_t(2)); }), ({ const Value t100927[] = {t_51814}; call(water5_51415, undefined, t100927, uint32_t(1)); }), ({ const Value t100928[] = {t_51814}; call(oilP2_51413, undefined, t100928, uint32_t(1)); }), ({ const Value t100929[] = {Value((truthy(get(t_51814, NM(2543), SITE(66653))) ? 0.56 : (truthy(get(v_51813, NM(220), SITE(66652))) ? 0.36 : 0.5)))}; call(clamp67_51412, undefined, t100929, uint32_t(1)); })}); ({ const Value t100931[] = {Value(function(w7220, "", 2, {p_51810, N8_51815, self}, 2))}; invoke(t100930, NM(21), SITE(66654), t100931, uint32_t(1)); }); });
double h4_51817 = ({ double t100934 = Jmod(num(({ const Value t100932 = d_51816; invoke(t100932, NM(1389), SITE(66655), nullptr, uint32_t(0)); })), 12.0); (t100934 + (num(({ const Value t100933 = d_51816; invoke(t100933, NM(1390), SITE(66656), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_51818 = ({ const Value t100935 = d_51816; invoke(t100935, NM(1390), SITE(66657), nullptr, uint32_t(0)); });
(void)({ const Value t100936 = p_51810; ({ const Value t100937[] = {Value((-110.0)), Value(2.0), Value((((h4_51817 / 12.0) * num(TAU90_51420)) - (M_PI / 2.0))), TX(5537), Value(14.0), Value(2.4), TX(5784), Value(0.0)}; invoke(t100936, NM(1520), SITE(66658), t100937, uint32_t(8)); }); });
(void)({ const Value t100938 = p_51810; ({ const Value t100939[] = {Value((-110.0)), Value(2.0), Value((((num(m3_51818) / 60.0) * num(TAU90_51420)) - (M_PI / 2.0))), TX(5537), Value(21.0), Value(1.8), TX(5784), Value(0.0)}; invoke(t100938, NM(1520), SITE(66659), t100939, uint32_t(8)); }); });
(void)({ const Value t100940 = p_51810; ({ const Value t100941[] = {Value((-110.0)), Value(2.0), Value(4.4), TX(5785)}; invoke(t100940, NM(349), SITE(66660), t100941, uint32_t(4)); }); });
{
Value a2_51821 = ({ const Value t100942 = p_51810; ({ const Value t100943[] = {S44_51811, get(v_51813, NM(0), SITE(66661))}; invoke(t100942, NM(1510), SITE(66662), t100943, uint32_t(2)); }); }); double c2_51822 = std::cos(num(a2_51821)); double s2_51823 = std::sin(num(a2_51821));
(void)({ const Value t100944 = p_51810; ({ const Value t100945[] = {TX(5786), Value(4.6), Value(((-110.0) + (c2_51822 * 34.0))), Value((2.0 + (s2_51823 * 34.0))), Value(((-110.0) + (c2_51822 * 50.0))), Value((2.0 + (s2_51823 * 50.0)))}; invoke(t100944, NM(49), SITE(66663), t100945, uint32_t(6)); }); });
(void)({ const Value t100946 = p_51810; ({ const Value t100947[] = {TX(5786), Value(3.0), Value(((-110.0) + (c2_51822 * 48.0))), Value((2.0 + (s2_51823 * 48.0))), Value(((-110.0) + (c2_51822 * 64.0))), Value((2.0 + (s2_51823 * 64.0)))}; invoke(t100946, NM(49), SITE(66664), t100947, uint32_t(6)); }); });
}
(void)f7162(p_51810, get(v_51813, NM(1119), SITE(66665)), Value(26.0), Value(33.0), 11.0, 3.0, undefined, undefined, SOFT11_51428);
(void)({ Value t100950 = get(v_51813, NM(38), SITE(66666)); f7162(p_51810, t100950, Value(132.0), Value(64.0), 13.0, 1.0, ({ const Value t100948 = v_51813; ({ const Value t100949[] = {TX(5515), TX(5536)}; invoke(t100948, NM(190), SITE(66667), t100949, uint32_t(2)); }); }), undefined, SOFT11_51428); });
(void)({ const Value t100951 = p_51810; ({ const Value t100952[] = {Value(26.0), Value(2.0), ({ const Value t100953[] = {Value(((-130.0) + (260.0 * num(f7167(v_51813, f7163(D11_51812, TOP17_51432, bodyOf3_51422), clamp67_51412, U2_51421)))))}; call(clk2_51410, undefined, t100953, uint32_t(1)); }), TX(5537), Value(52.0), Value(4.0), N8_51815, Value(9.0)}; invoke(t100951, NM(1520), SITE(66668), t100952, uint32_t(8)); }); });
(void)({ const Value t100954 = p_51810; ({ const Value t100955[] = {Value(26.0), Value(2.0), Value(7.0), TX(5539)}; invoke(t100954, NM(349), SITE(66669), t100955, uint32_t(4)); }); });
(void)({ const Value t100956 = p_51810; ({ const Value t100957[] = {Value(26.0), Value(2.0), Value(7.0), Value(1.0), TX(5540)}; invoke(t100956, NM(48), SITE(66670), t100957, uint32_t(5)); }); });
return undefined;
}
// function 2742
Value w7266(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52136 = c.fn->held_()[0]; const Value clk2_51410 = c.fn->held_()[1]; const Value clamp67_51412 = c.fn->held_()[2]; const Value N8_52141 = c.fn->held_()[3]; const Value hub2_52142 = c.fn->held_()[4];  Value f3_52143 = c[0]; Value i_52144 = c[1]; 
const Value t101746 = listOf(element(get(self, NM(1262), SITE(67135)), i_52144)); Value x_52145 = element(t101746, 0.0); Value y_52146 = element(t101746, 1.0); double r4_52147 = (less(i_52144, Value(2.0), 0) ? 15.0 : 11.6);
(void)({ const Value t101747 = p_52136; ({ const Value t101748[] = {x_52145, add(y_52146, Value(6.0)), ({ const Value t101749[] = {Value(((-60.0) + (120.0 * num(({ const Value t101750[] = {f3_52143, Value((-0.02)), Value(1.02)}; call(clamp67_51412, undefined, t101750, uint32_t(3)); })))))}; call(clk2_51410, undefined, t101749, uint32_t(1)); }), TX(5566), Value(r4_52147), Value(2.0), N8_52141, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t101747, NM(1520), SITE(67136), t101748, uint32_t(9)); }); });
(void)({ const Value t101751 = p_52136; ({ const Value t101752[] = {x_52145, add(y_52146, Value(6.0)), Value(3.0), hub2_52142}; invoke(t101751, NM(349), SITE(67137), t101752, uint32_t(4)); }); });
return undefined;
}
// arc2 3476
Value f7334(Value f3_52619, Value t_52620, Value c2_52621, Value p_52609, Value S44_52610) { 
{ Value r4_52622 = f3_52619;
for (; ({ Value t102898 = r4_52622; less(t102898, Value((num(t_52620) - 1.0)), 0); }); (void)(r4_52622 = add(r4_52622, Value(500.0)))) {
(void)({ const Value t102899 = p_52609; ({ const Value t102900[] = {S44_52610, add(r4_52622, Value(25.0)), Value(Jmin(num(add(r4_52622, Value(475.0))), num(t_52620))), Value(60.5), Value(3.6), c2_52621}; invoke(t102899, NM(1121), SITE(67795), t102900, uint32_t(6)); }); });
} }
return undefined;
}
// rnd5 4723
double f7404(Box* s2_53073) { 
return (num((s2_53073->v = Value(Jmod((num(s2_53073->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// back 6516
Value w7579(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53957 = c[0]; Value S44_53958 = c[1]; 
(void)({ const Value t106394 = p_53957; ({ const Value t106395[] = {row({-150.0, 70.0, -138.0, -84.0, -118.0, -99.0, 118.0, -99.0, 138.0, -84.0, 150.0, 70.0, 124.0, 99.0, -124.0, 99.0}), Value(14.0), TX(5756), TX(6304), Value(1.4)}; invoke(t106394, NM(509), SITE(70044), t106395, uint32_t(5)); }); });
(void)({ const Value t106396 = p_53957; ({ const Value t106397[] = {row({-140.0, 66.0, -128.0, -80.0, 128.0, -80.0, 140.0, 66.0, 118.0, 90.0, -118.0, 90.0}), Value(10.0), ({ const Value t106398 = p_53957; ({ const Value t106399[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(6591), TX(6592)}; invoke(t106398, NM(335), SITE(70045), t106399, uint32_t(6)); }); }), TX(6593)}; invoke(t106396, NM(509), SITE(70046), t106397, uint32_t(4)); }); });
for (Walk t106400(listed({Value((-1.0)), Value(1.0)})); t106400.next();) { Value m3_53961 = t106400.now();
(void)({ const Value t106401 = p_53957; ({ const Value t106402[] = {listed({Value((num(m3_53961) * 128.0)), Value((-80.0)), Value((num(m3_53961) * 104.0)), Value((-62.0)), Value((num(m3_53961) * 112.0)), Value(72.0), Value((num(m3_53961) * 118.0)), Value(90.0), Value((num(m3_53961) * 140.0)), Value(66.0)}), Value(0.0), TX(6594), TX(6595), Value(1.2)}; invoke(t106401, NM(509), SITE(70047), t106402, uint32_t(5)); }); });
}
(void)({ const Value t106403 = p_53957; ({ const Value t106404[] = {listed({Value((-128.0)), Value((-80.0)), Value(128.0), Value((-80.0)), Value(104.0), Value((-62.0)), Value((-104.0)), Value((-62.0))}), Value(0.0), TX(6596), TX(6595), Value(1.2)}; invoke(t106403, NM(509), SITE(70048), t106404, uint32_t(5)); }); });
(void)({ const Value t106405 = p_53957; ({ const Value t106406[] = {listed({Value((-112.0)), Value(72.0), Value(112.0), Value(72.0), Value(118.0), Value(90.0), Value((-118.0)), Value(90.0)}), Value(0.0), TX(6597), TX(6595), Value(1.2)}; invoke(t106405, NM(509), SITE(70049), t106406, uint32_t(5)); }); });
(void)({ const Value t106407[] = {Value(40.0), Value(function(w7580, "", 2, {p_53957, S44_53958, self}, 2))}; call(G.rowOf_175, undefined, t106407, uint32_t(2)); });
double n3_53959 = ({ Value t106408 = get(S44_53958, NM(130), SITE(70050)); (num(t106408) / num(get(S44_53958, NM(2770), SITE(70051)))); }); Value e_53960 = ({ const Value t106409 = p_53957; ({ const Value t106410[] = {S44_53958, Value((192.0 / n3_53959)), Value(8.0)}; invoke(t106409, NM(529), SITE(70052), t106410, uint32_t(3)); }); });
{ Value i_53964 = Value(0.0);
for (; less(i_53964, Value(n3_53959), 2); (void)(i_53964 = add(i_53964, e_53960))) {
{
double f3_53965 = (num(i_53964) / n3_53959);
(void)({ const Value t106412 = p_53957; ({ const Value t106413[] = {Value(({ double t106415 = ({ Value t106414 = i_53964; (num(t106414) * num(get(S44_53958, NM(2770), SITE(70053)))); }); (t106415 / num(get(S44_53958, NM(2750), SITE(70054)))); })), ({ const Value t106416 = self; ({ const Value t106417[] = {Value(f3_53965)}; invoke(t106416, NM(481), SITE(70055), t106417, uint32_t(1)); }); }), Value(((-48.0) + 5.0)), Value(8.0), (({ double t106419 = ({ Value t106418 = i_53964; (num(t106418) * num(get(S44_53958, NM(2770), SITE(70056)))); }); less(Value(t106419), get(S44_53958, NM(24), SITE(70057)), 3); }) ? TX(6598) : TX(6599)), ({ Obj* t106420 = object(2); copyInto(t106420, G.SQUARE_169); t106420->put(NM(174), Value(0.12)); Value{t106420}; })}; invoke(t106412, NM(2747), SITE(70058), t106413, uint32_t(6)); }); });
}
} }
(void)({ const Value t106421 = p_53957; ({ const Value t106422[] = {add(TX(5534), get(S44_53958, NM(2750), SITE(70059))), Value(84.0), Value(21.0), Value(8.0), TX(6600)}; invoke(t106421, NM(440), SITE(70060), t106422, uint32_t(5)); }); });
return undefined;
}
// bar 7521
Value w7691(const Call& c) { Globals& G = *now_; (void)c;     Value p_54499 = c[0]; Value x_54500 = c[1]; Value y_54501 = c[2]; Value w_54502 = c[3]; Value h4_54503 = c[4]; Value f3_54504 = c[5]; Value on14_54505 = c[6]; Value t107787 = c[7]; if (t107787.undef()) t107787 = TX(2784); Value off3_54506 = t107787; 
(void)({ const Value t107788 = p_54499; ({ const Value t107789[] = {x_54500, y_54501, w_54502, h4_54503, off3_54506}; invoke(t107788, NM(120), SITE(71338), t107789, uint32_t(5)); }); });
(void)({ const Value t107790 = p_54499; ({ const Value t107791[] = {x_54500, y_54501, Value((num(w_54502) * num(({ const Value t107792[] = {f3_54504}; call(G.clamp3_188, undefined, t107792, uint32_t(1)); })))), h4_54503, on14_54505}; invoke(t107790, NM(120), SITE(71339), t107791, uint32_t(5)); }); });
return undefined;
}
// half6 8002
Value f7733(Value c2_54688) { 
return (truthy(get(c2_54688, NM(4), SITE(71620))) ? Value((num(get(c2_54688, NM(4), SITE(71618))) / 2.0)) : ({ const Value t108129 = get(c2_54688, NM(61), SITE(71619)); truthy(t108129) ? t108129 : Value(0.0); }));
}
// darkRed 10630
Value w7991(const Call& c) { (void)c;     Value b_55972 = c[0]; 
return Value((((less(element(b_55972, 0.0), Value(124.0), 0) && less(element(b_55972, 0.0), Value(34.0), 1)) && ({ Value t111008 = element(b_55972, 0.0); less(t111008, Value((num(element(b_55972, 1.0)) * 1.8)), 1); })) && ({ Value t111009 = element(b_55972, 0.0); less(t111009, Value((num(element(b_55972, 2.0)) * 1.4)), 1); })));
}
// lid 12041
Value w8143(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56482 = c[0]; 
(void)({ const Value t112190[] = {P15_56482, G.PATOKA_485, ({ const Value t112191 = get(get(P15_56482, NM(171), SITE(74395)), NM(829), SITE(74396)); truthy(t112191) ? t112191 : TX(727); })}; call(G.livery_478, undefined, t112190, uint32_t(3)); });
(void)({ const Value t112192 = P15_56482; ({ const Value t112193[] = {({ const Value t112194[] = {Value(90.0), Value(82.0), Value(100.6), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t112194, uint32_t(7)); }), Value(90.0), Value(100.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t112192, NM(127), SITE(74397), t112193, uint32_t(4)); }); });
return undefined;
}
// back 13695
Value w8268(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56776 = c[0]; 
(void)f127(P15_56776, 1.0);
(void)({ const Value t114035[] = {P15_56776, Value(100.0), Value(125.0)}; call(G.deck_529, undefined, t114035, uint32_t(3)); });
for (Walk t114036(listed({Value(58.0)})); t114036.next();) { Value x_56777 = t114036.now();
{
Value r4_56778 = ({ const Value t114037[] = {listed({Value((num(x_56777) - 34.0)), Value(118.0), Value(1.0)}), listed({add(x_56777, Value(34.0)), Value(118.0), Value(1.0)}), listed({add(x_56777, Value(30.0)), Value(196.0), Value(1.0)}), listed({Value((num(x_56777) - 30.0)), Value(196.0), Value(1.0)})}; call(G.pp_444, undefined, t114037, uint32_t(4)); });
(void)({ const Value t114038 = P15_56776; ({ const Value t114039[] = {r4_56778, Value(5.0), TX(119), Value(1.0)}; invoke(t114038, NM(128), SITE(74915), t114039, uint32_t(4)); }); });
{ double y_56779 = 128.0;
for (; (y_56779 < 194.0); (void)(y_56779 = (y_56779 + 11.0))) {
(void)({ const Value t114041 = P15_56776; ({ const Value t114042[] = {glue({TX(89), Value((num(x_56777) - 31.0)), TX(1), Value(y_56779), TX(69), add(x_56777, Value(31.0)), TX(1), Value(y_56779)}), Value(3.4), TX(119), Value(1.0)}; invoke(t114041, NM(128), SITE(74916), t114042, uint32_t(4)); }); });
} }
(void)({ const Value t114043 = P15_56776; ({ const Value t114044[] = {r4_56778, Value(0.8), TX(129), Value(0.5)}; invoke(t114043, NM(128), SITE(74917), t114044, uint32_t(4)); }); });
}
}
(void)({ const Value t114045 = P15_56776; ({ const Value t114046[] = {({ const Value t114047[] = {Value(110.0), Value(130.0), Value(124.0), Value(178.0)}; call(G.bx3_445, undefined, t114047, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t114045, NM(129), SITE(74918), t114046, uint32_t(2)); }); });
{ double i_56780 = 0.0;
for (; (i_56780 < 4.0); (i_56780 = (i_56780 + 1.0))) {
(void)({ const Value t114049 = P15_56776; ({ const Value t114050[] = {({ const Value t114051[] = {listed({Value(110.0), Value((130.0 + (i_56780 * 13.0)))}), listed({Value(124.0), Value((137.0 + (i_56780 * 13.0)))}), listed({Value(124.0), Value((143.0 + (i_56780 * 13.0)))}), listed({Value(110.0), Value((136.0 + (i_56780 * 13.0)))})}; call(G.pp_444, undefined, t114051, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t114049, NM(129), SITE(74919), t114050, uint32_t(2)); }); });
} }
(void)f118(P15_56776, 104.0, made(SHAPE(1422), {Value(0.0)}));
return undefined;
}
// seatOf 19990
Value w8595(const Call& c) { (void)c;     Value S44_58019 = c[0]; 
return made(SHAPE(1448), {listed({element(S44_58019, 0.0), element(S44_58019, 1.0)}), Value((-num(element(S44_58019, 2.0)))), Value(((-num(element(S44_58019, 2.0))) * 0.25)), (truthy(element(S44_58019, 3.0)) ? listed({Value((num(element(S44_58019, 3.0)) - 1.0)), add(element(S44_58019, 4.0), Value(9.0)), Value(16.0)}) : listed({add(element(S44_58019, 0.0), Value(42.0)), add(element(S44_58019, 1.0), Value(30.0)), Value(12.0)})), Value(0.35), Value(2.5)});
}
// kitOf2 23759
Value w8642(const Call& c) { (void)c;     Value L5_58157 = c[0]; Value ax2_58158 = c[1]; 
return ({ const Value t121884 = L5_58157; !truthy(t121884) ? t121884 : ({ const Value t121882 = ({ const Value t121880 = Value(array()); ({ const Value t121881[] = {L5_58157}; invoke(t121880, NM(358), SITE(77751), t121881, uint32_t(1)); }); }); ({ const Value t121883[] = {Value(function(w8643, "", 1, {ax2_58158}, 2))}; invoke(t121882, NM(16), SITE(77752), t121883, uint32_t(1)); }); }); });
}
// function 24039
Value w8696(const Call& c) { Globals& G = *now_; (void)c;   const double n3_58291 = num(c.fn->held_()[0]);  Value q2_58293 = c[0]; 
return ({ Value t122209 = G.SUITS_723; element(t122209, Jmod(num(add(Value(n3_58291), q2_58293)), 5.0)); });
}
// list 25400
Value w8706(const Call& c) { (void)c;     Value s2_58317 = c[0]; 
return ({ const Value t122235 = ({ const Value t122233 = ({ const Value t122232 = s2_58317; invoke(t122232, NM(328), SITE(77964), nullptr, uint32_t(0)); }); ({ const Value t122234[] = {regex(TX(244), "")}; invoke(t122233, NM(20), SITE(77965), t122234, uint32_t(1)); }); }); ({ const Value t122236[] = {Value(function(w8707, "", 1, {}, 2))}; invoke(t122235, NM(16), SITE(77966), t122236, uint32_t(1)); }); });
}
// dash 26564
Value w8768(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58632 = c[0]; 
(void)({ const Value t124684 = P15_58632; ({ const Value t124685[] = {({ const Value t124686[] = {Value(24.0), Value(23.0), Value(26.0), Value(7.8), Value(2.0)}; call(G.box4_742, undefined, t124686, uint32_t(5)); }), TX(70)}; invoke(t124684, NM(116), SITE(78758), t124685, uint32_t(2)); }); });
(void)({ const Value t124687 = P15_58632; ({ const Value t124688[] = {({ const Value t124689[] = {Value(25.4), Value(24.2), Value(23.2), Value(5.4), Value(1.2)}; call(G.box4_742, undefined, t124689, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t124687, NM(127), SITE(78759), t124688, uint32_t(4)); }); });
(void)({ const Value t124690 = P15_58632; ({ const Value t124691[] = {({ const Value t124692[] = {Value(35.6), Value(30.0), Value(3.0), Value(20.0)}; call(G.box4_742, undefined, t124692, uint32_t(4)); }), TX(70)}; invoke(t124690, NM(116), SITE(78760), t124691, uint32_t(2)); }); });
Value g_58633 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value gd_58634 = listed({Value(74.0), Value(77.0), Value(79.0)});
(void)({ const Value t124693 = P15_58632; ({ const Value t124694[] = {({ const Value t124695[] = {TX(8639)}; call(G.shut_739, undefined, t124695, uint32_t(1)); }), Value((-62.0)), Value((-24.0)), listed({listed({Value(0.0), gd_58634}), listed({Value(0.75), g_58633}), listed({Value(1.0), listed({Value(132.0), Value(137.0), Value(139.0)})})})}; invoke(t124693, NM(127), SITE(78761), t124694, uint32_t(4)); }); });
(void)({ const Value t124696 = P15_58632; ({ const Value t124697[] = {({ const Value t124698[] = {TX(8640)}; call(G.shut_739, undefined, t124698, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.5), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t124696, NM(127), SITE(78762), t124697, uint32_t(4)); }); });
(void)({ const Value t124699 = P15_58632; ({ const Value t124700[] = {({ const Value t124701[] = {TX(8641)}; call(G.shut_739, undefined, t124701, uint32_t(1)); }), Value((-30.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t124699, NM(127), SITE(78763), t124700, uint32_t(4)); }); });
(void)({ const Value t124702 = P15_58632; ({ const Value t124703[] = {({ const Value t124704[] = {TX(8642)}; call(G.run2_740, undefined, t124704, uint32_t(1)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t124702, NM(117), SITE(78764), t124703, uint32_t(4)); }); });
(void)({ const Value t124705 = P15_58632; ({ const Value t124706[] = {({ const Value t124707[] = {TX(8643)}; call(G.shut_739, undefined, t124707, uint32_t(1)); }), Value((-44.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.7), listed({Value(32.0), Value(35.0), Value(37.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(86.0)})})})}; invoke(t124705, NM(127), SITE(78765), t124706, uint32_t(4)); }); });
(void)({ const Value t124708 = P15_58632; ({ const Value t124709[] = {({ const Value t124710[] = {TX(8644)}; call(G.shut_739, undefined, t124710, uint32_t(1)); }), Value((-43.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(30.0), Value(32.0), Value(34.0)})})})}; invoke(t124708, NM(127), SITE(78766), t124709, uint32_t(4)); }); });
(void)({ const Value t124711 = P15_58632; ({ const Value t124712[] = {({ const Value t124713[] = {TX(8645)}; call(G.run2_740, undefined, t124713, uint32_t(1)); }), Value(0.5), TX(70), Value(0.9)}; invoke(t124711, NM(117), SITE(78767), t124712, uint32_t(4)); }); });
for (Walk t124714(listed({Value((-18.4)), Value(0.1), Value(18.4)})); t124714.next();) { Value x_58635 = t124714.now();
(void)({ const Value t124715 = P15_58632; ({ const Value t124716[] = {glue({TX(89), x_58635, TX(8646)}), Value(0.3), TX(70), Value(0.7)}; invoke(t124715, NM(117), SITE(78768), t124716, uint32_t(4)); }); });
}
for (Walk t124717(listed({Value((-35.4)), Value(28.4)})); t124717.next();) { Value x_58636 = t124717.now();
{
(void)({ const Value t124718 = P15_58632; ({ const Value t124719[] = {({ const Value t124720[] = {x_58636, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box4_742, undefined, t124720, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t124718, NM(116), SITE(78769), t124719, uint32_t(2)); }); });
(void)({ const Value t124721 = P15_58632; ({ const Value t124722[] = {({ const Value t124723[] = {x_58636, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box4_742, undefined, t124723, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t124721, NM(116), SITE(78770), t124722, uint32_t(2)); }); });
(void)({ const Value t124724 = P15_58632; ({ const Value t124725[] = {({ const Value t124726[] = {x_58636, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box4_742, undefined, t124726, uint32_t(5)); }), Value(0.3), TX(129), Value(0.4)}; invoke(t124724, NM(117), SITE(78771), t124725, uint32_t(4)); }); });
(void)({ const Value t124727 = P15_58632; ({ const Value t124728[] = {({ const Value t124729[] = {x_58636, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box4_742, undefined, t124729, uint32_t(5)); }), Value(0.3), TX(129), Value(0.4)}; invoke(t124727, NM(117), SITE(78772), t124728, uint32_t(4)); }); });
(void)({ const Value t124730 = P15_58632; ({ const Value t124731[] = {({ const Value t124732[] = {add(x_58636, Value(2.8)), Value((-25.2)), Value(1.4), Value(1.4)}; call(G.box4_742, undefined, t124732, uint32_t(4)); }), TX(152), Value(0.5)}; invoke(t124730, NM(116), SITE(78773), t124731, uint32_t(3)); }); });
}
}
(void)({ const Value t124733[] = {P15_58632, Value((-53.0)), Value((-36.0)), Value(12.6), Value(7.6), Value(4.0), Value(3.0)}; call(G.vent2_750, undefined, t124733, uint32_t(7)); });
(void)({ const Value t124734 = P15_58632; ({ const Value t124735[] = {({ const Value t124736[] = {TX(8647)}; call(G.shut_739, undefined, t124736, uint32_t(1)); }), Value((-62.0)), Value((-29.0)), listed({listed({Value(0.0), gd_58634}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(135.0)})})})}; invoke(t124734, NM(127), SITE(78774), t124735, uint32_t(4)); }); });
(void)({ const Value t124737[] = {P15_58632, Value(40.6), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent2_750, undefined, t124737, uint32_t(7)); });
(void)({ const Value t124738[] = {P15_58632, Value(53.0), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent2_750, undefined, t124738, uint32_t(7)); });
(void)({ const Value t124739 = P15_58632; ({ const Value t124740[] = {({ const Value t124741[] = {Value(40.6), Value((-45.0)), Value(23.4), Value(8.0), Value(0.8)}; call(G.box4_742, undefined, t124741, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t124739, NM(116), SITE(78775), t124740, uint32_t(2)); }); });
for (Walk t124742(listed({Value(45.0), Value(52.4), Value(59.8)})); t124742.next();) { Value x_58637 = t124742.now();
{
(void)({ const Value t124743 = P15_58632; ({ const Value t124744[] = {({ const Value t124745[] = {x_58637, Value((-41.0)), Value(2.6)}; call(G.ov4_741, undefined, t124745, uint32_t(3)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t124743, NM(116), SITE(78776), t124744, uint32_t(2)); }); });
(void)({ const Value t124746 = P15_58632; ({ const Value t124747[] = {glue({TX(89), x_58637, TX(8648)}), Value(0.6), TX(92), Value(0.7)}; invoke(t124746, NM(117), SITE(78777), t124747, uint32_t(4)); }); });
}
}
(void)({ const Value t124748 = P15_58632; ({ const Value t124749[] = {({ const Value t124750[] = {Value(40.6), Value((-53.0)), Value(23.4), Value(7.0), Value(0.6)}; call(G.box4_742, undefined, t124750, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t124748, NM(116), SITE(78778), t124749, uint32_t(2)); }); });
(void)({ const Value t124751 = P15_58632; ({ const Value t124752[] = {({ const Value t124753[] = {Value(46.0), Value((-50.0)), Value(12.0), Value(2.2)}; call(G.box4_742, undefined, t124753, uint32_t(4)); }), listed({Value(46.0), Value(66.0), Value(56.0)}), Value(0.8)}; invoke(t124751, NM(116), SITE(78779), t124752, uint32_t(3)); }); });
(void)({ const Value t124754 = P15_58632; ({ const Value t124755[] = {({ const Value t124756[] = {TX(8649)}; call(G.run2_740, undefined, t124756, uint32_t(1)); }), Value(0.4), TX(70), Value(0.35)}; invoke(t124754, NM(117), SITE(78780), t124755, uint32_t(4)); }); });
(void)({ const Value t124757 = P15_58632; ({ const Value t124758[] = {({ const Value t124759[] = {Value(71.6), Value((-39.4)), Value(7.0), Value(2.0), Value(0.5)}; call(G.box4_742, undefined, t124759, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t124757, NM(116), SITE(78781), t124758, uint32_t(2)); }); });
return undefined;
}
// tyre2 27427
Value w8815(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58824 = c[0]; Value r4_58825 = c[1]; Value w_58826 = c[2]; Value t126298 = c[3]; if (t126298.undef()) t126298 = Value(1.0); Value kind3_58827 = t126298; 
double a2_58828 = (num(w_58826) / 2.0); double k_58829 = (num(w_58826) * (equal(kind3_58827, Value(3.0)) ? 0.3 : 0.5)); Value d_58830 = glue({TX(89), Value((-a2_58828)), TX(1), Value(k_58829), TX(90), Value((-a2_58828)), TX(8892), Value(a2_58828), TX(484), Value(a2_58828), TX(1), Value(k_58829), TX(7684), ({ const Value t126299[] = {Value(((2.0 * num(r4_58825)) - k_58829))}; call(G.R2_778, undefined, t126299, uint32_t(1)); }), TX(90), Value(a2_58828), TX(1), Value((2.0 * num(r4_58825))), TX(160), Value((2.0 * num(r4_58825))), TX(90), Value((-a2_58828)), TX(1), Value((2.0 * num(r4_58825))), TX(67), Value((-a2_58828)), TX(1), ({ const Value t126300[] = {Value(((2.0 * num(r4_58825)) - k_58829))}; call(G.R2_778, undefined, t126300, uint32_t(1)); }), TX(91)});
(void)({ const Value t126301 = P15_58824; ({ const Value t126302[] = {d_58830, TX(154)}; invoke(t126301, NM(116), SITE(79335), t126302, uint32_t(2)); }); });
(void)({ const Value t126303 = P15_58824; ({ const Value t126304[] = {d_58830, Value((-a2_58828)), Value(a2_58828), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.2), TX(70), Value(0.25)}), listed({Value(0.42), TX(92), Value(0.13)}), listed({Value(0.6), TX(92), Value(0.05)}), listed({Value(0.82), TX(70), Value(0.25)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t126303, NM(131), SITE(79336), t126304, uint32_t(4)); }); });
(void)({ const Value t126305 = P15_58824; ({ const Value t126306[] = {d_58830, Value(0.0), Value((2.0 * num(r4_58825))), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.2), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t126305, NM(127), SITE(79337), t126306, uint32_t(4)); }); });

if (equal(kind3_58827, Value(1.0))) {
{ double y_58833 = 4.0; double n3_58834 = 0.0;
for (; ({ double t126308 = y_58833; (t126308 < ((2.0 * num(r4_58825)) - 9.0)); }); (void)(y_58833 = (y_58833 + 11.0)), (n3_58834 = (n3_58834 + 1.0))) {
{
double s2_58835 = (truthy(Jmod(n3_58834, 2.0)) ? (-1.0) : 1.0); double q2_58836 = ((a2_58828 * s2_58835) * f8816(y_58833, r4_58825));
(void)({ const Value t126309 = P15_58824; ({ const Value t126310[] = {glue({TX(89), ({ const Value t126311[] = {Value((q2_58836 * 0.86))}; call(G.R2_778, undefined, t126311, uint32_t(1)); }), TX(1), Value(y_58833), TX(69), ({ const Value t126312[] = {Value((q2_58836 * 0.42))}; call(G.R2_778, undefined, t126312, uint32_t(1)); }), TX(1), Value((y_58833 + 7.0)), TX(69), ({ const Value t126313[] = {Value((q2_58836 * 0.56))}; call(G.R2_778, undefined, t126313, uint32_t(1)); }), TX(1), Value((y_58833 + 9.0))}), Value(0.55), TX(70), Value(0.85)}; invoke(t126309, NM(117), SITE(79338), t126310, uint32_t(4)); }); });
(void)({ const Value t126314 = P15_58824; ({ const Value t126315[] = {glue({TX(89), ({ const Value t126316[] = {Value(((-q2_58836) * 0.8))}; call(G.R2_778, undefined, t126316, uint32_t(1)); }), TX(1), Value((y_58833 + 4.0)), TX(69), ({ const Value t126317[] = {Value(((-q2_58836) * 0.3))}; call(G.R2_778, undefined, t126317, uint32_t(1)); }), TX(1), Value((y_58833 + 10.0))}), Value(0.55), TX(70), Value(0.85)}; invoke(t126314, NM(117), SITE(79339), t126315, uint32_t(4)); }); });
}
} }
} else {
if (equal(kind3_58827, Value(2.0))) {
{
for (Walk t126318(listed({Value(0.18), Value(0.5)})); t126318.next();) { Value x_58837 = t126318.now();
(void)({ const Value t126319 = P15_58824; ({ const Value t126320[] = {glue({TX(89), ({ const Value t126321[] = {Value((a2_58828 * num(x_58837)))}; call(G.R2_778, undefined, t126321, uint32_t(1)); }), TX(1), ({ const Value t126322[] = {Value((k_58829 * 0.25))}; call(G.R2_778, undefined, t126322, uint32_t(1)); }), TX(7684), ({ const Value t126323[] = {Value(((2.0 * num(r4_58825)) - (k_58829 * 0.25)))}; call(G.R2_778, undefined, t126323, uint32_t(1)); })}), Value(0.45), TX(70), Value(0.85)}; invoke(t126319, NM(128), SITE(79340), t126320, uint32_t(4)); }); });
}
{ double y_58838 = 5.0;
for (; ({ double t126325 = y_58838; (t126325 < ((2.0 * num(r4_58825)) - 5.0)); }); (void)(y_58838 = (y_58838 + 4.0))) {
(void)({ const Value t126326 = P15_58824; ({ const Value t126327[] = {glue({TX(89), ({ const Value t126328[] = {Value((a2_58828 * 0.56))}; call(G.R2_778, undefined, t126328, uint32_t(1)); }), TX(1), Value(y_58838), TX(69), ({ const Value t126329[] = {Value((a2_58828 * 0.9))}; call(G.R2_778, undefined, t126329, uint32_t(1)); }), TX(1), Value((y_58838 + 1.8))}), Value(0.45), TX(70), Value(0.7)}; invoke(t126326, NM(128), SITE(79341), t126327, uint32_t(4)); }); });
} }
}
} else {
{ double y_58839 = 1.0; double n3_58840 = 0.0;
for (; ({ double t126331 = y_58839; (t126331 < ((2.0 * num(r4_58825)) - 2.0)); }); (void)(y_58839 = (y_58839 + 4.2)), (n3_58840 = (n3_58840 + 1.0))) {
{
(void)({ const Value t126332 = P15_58824; ({ const Value t126333[] = {({ const Value t126334[] = {Value((truthy(Jmod(n3_58840, 2.0)) ? 0.0 : (num(w_58826) * 0.1))), ({ const Value t126335[] = {Value(y_58839)}; call(G.R2_778, undefined, t126335, uint32_t(1)); }), Value((truthy(Jmod(n3_58840, 2.0)) ? (num(w_58826) * 0.16) : (num(w_58826) * 0.17))), Value(2.7), Value(0.4)}; call(G.box4_742, undefined, t126334, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(57.0)})}; invoke(t126332, NM(129), SITE(79342), t126333, uint32_t(2)); }); });
(void)({ const Value t126336 = P15_58824; ({ const Value t126337[] = {({ const Value t126338[] = {Value((num(w_58826) * 0.34)), ({ const Value t126339[] = {Value((y_58839 + 1.2))}; call(G.R2_778, undefined, t126339, uint32_t(1)); }), Value((num(w_58826) * 0.2)), Value(2.6), Value(0.5)}; call(G.box4_742, undefined, t126338, uint32_t(5)); }), listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t126336, NM(129), SITE(79343), t126337, uint32_t(2)); }); });
}
} }
}
}
return undefined;
}
// disc 27456
Value w8819(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58853 = c[0]; Value x_58854 = c[1]; Value y_58855 = c[2]; Value r4_58856 = c[3]; Value t126354 = c[4]; if (t126354.undef()) t126354 = TX(128); Value c2_58857 = t126354; 
(void)({ const Value t126355 = P15_58853; ({ const Value t126356[] = {glue({TX(89), x_58854, TX(1), ({ const Value t126357[] = {Value((num(y_58855) - num(r4_58856)))}; call(G.R2_778, undefined, t126357, uint32_t(1)); }), TX(7684), ({ const Value t126358[] = {add(y_58855, r4_58856)}; call(G.R2_778, undefined, t126358, uint32_t(1)); })}), Value(0.8), TX(70), Value(0.7)}; invoke(t126355, NM(128), SITE(79353), t126356, uint32_t(4)); }); });
(void)({ const Value t126359 = P15_58853; ({ const Value t126360[] = {glue({TX(89), x_58854, TX(1), ({ const Value t126361[] = {Value((num(y_58855) - num(r4_58856)))}; call(G.R2_778, undefined, t126361, uint32_t(1)); }), TX(7684), ({ const Value t126362[] = {add(y_58855, r4_58856)}; call(G.R2_778, undefined, t126362, uint32_t(1)); })}), Value(0.55), c2_58857, Value(1.0)}; invoke(t126359, NM(128), SITE(79354), t126360, uint32_t(4)); }); });
return undefined;
}
// rear 30774
Value w8978(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59645 = c[0]; 
Value roof6_59646 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t131249 = P15_59645; ({ const Value t131250[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t131249, NM(150), SITE(81249), t131250, uint32_t(3)); }); });
(void)({ const Value t131251 = P15_59645; ({ const Value t131252[] = {TX(9873), TX(70)}; invoke(t131251, NM(116), SITE(81250), t131252, uint32_t(2)); }); });
(void)({ const Value t131253[] = {P15_59645, ({ const Value t131254[] = {listed({listed({Value(56.0), Value(46.0), Value(1.0)}), listed({Value(56.0), Value(66.0)}), listed({Value(55.2), Value(84.0)}), listed({Value(53.2), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull2_835, undefined, t131254, uint32_t(1)); }), Value(56.0), Value(160.0), made(SHAPE(1472), {Value(0.5), Value(0.3)})}; call(G.shell2_839, undefined, t131253, uint32_t(5)); });
Value w_59647 = TX(9874);
(void)({ const Value t131255 = P15_59645; ({ const Value t131256[] = {w_59647, TX(120)}; invoke(t131255, NM(129), SITE(81251), t131256, uint32_t(2)); }); });
(void)({ const Value t131257[] = {P15_59645, w_59647, Value(55.0), Value(74.0), listed({listed({Value(0.0), TX(1974), Value(0.75)}), listed({Value(0.2), TX(281), Value(0.2)}), listed({Value(0.45), TX(113), Value(0.4)}), listed({Value(0.7), TX(281), Value(0.15)}), listed({Value(1.0), TX(1974), Value(0.7)})})}; call(G.side3_843, undefined, t131257, uint32_t(5)); });
(void)({ const Value t131258 = P15_59645; ({ const Value t131259[] = {w_59647, Value(45.0), Value(94.0), listed({listed({Value(0.0), TX(1974), Value(0.6)}), listed({Value(0.4), TX(1974), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t131258, NM(135), SITE(81252), t131259, uint32_t(4)); }); });
(void)({ const Value t131260 = P15_59645; ({ const Value t131261[] = {w_59647, Value(0.5), TX(123), Value(0.7)}; invoke(t131260, NM(128), SITE(81253), t131261, uint32_t(4)); }); });
(void)({ const Value t131262 = P15_59645; ({ const Value t131263[] = {TX(9875), Value(0.4), TX(113), Value(0.5)}; invoke(t131262, NM(128), SITE(81254), t131263, uint32_t(4)); }); });
(void)({ const Value t131264 = P15_59645; ({ const Value t131265[] = {({ const Value t131266[] = {Value(63.4), Value(77.4), Value(3.4), Value(2.4)}; call(G.el_838, undefined, t131266, uint32_t(4)); }), TX(70), Value(0.6)}; invoke(t131264, NM(116), SITE(81255), t131265, uint32_t(3)); }); });
(void)({ const Value t131267 = P15_59645; ({ const Value t131268[] = {({ const Value t131269[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_838, undefined, t131269, uint32_t(4)); }), TX(116)}; invoke(t131267, NM(116), SITE(81256), t131268, uint32_t(2)); }); });
(void)({ const Value t131270 = P15_59645; ({ const Value t131271[] = {({ const Value t131272[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_838, undefined, t131272, uint32_t(4)); }), Value(76.0), Value(80.0), listed({listed({Value(0.0), TX(128)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t131270, NM(127), SITE(81257), t131271, uint32_t(4)); }); });
Value c2_59648 = ({ const Value t131273[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(47.4), Value(111.4), Value(1.0)}), listed({Value(47.0), Value(124.0)}), listed({Value(44.6), Value(138.0)}), listed({Value(41.4), Value(148.0)}), listed({Value(36.0), Value(154.0)}), listed({Value(27.0), Value(157.4)}), listed({Value(0.0), Value(159.2)})})}; call(G.hull2_835, undefined, t131273, uint32_t(1)); });
(void)({ const Value t131274 = P15_59645; ({ const Value t131275[] = {c2_59648, roof6_59646}; invoke(t131274, NM(116), SITE(81258), t131275, uint32_t(2)); }); });
(void)({ const Value t131276 = P15_59645; ({ const Value t131277[] = {c2_59648, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.14), TX(70), Value(0.0)}), listed({Value(0.86), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.6)})})}; invoke(t131276, NM(131), SITE(81259), t131277, uint32_t(4)); }); });
(void)({ const Value t131278 = P15_59645; ({ const Value t131279[] = {c2_59648, Value(111.0), Value(160.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t131278, NM(127), SITE(81260), t131279, uint32_t(4)); }); });
(void)({ const Value t131280 = P15_59645; ({ const Value t131281[] = {c2_59648, Value(0.5), TX(70), Value(0.8)}; invoke(t131280, NM(117), SITE(81261), t131281, uint32_t(4)); }); });
(void)({ const Value t131282 = P15_59645; ({ const Value t131283[] = {TX(9876), Value(0.4), TX(70), Value(0.5)}; invoke(t131282, NM(117), SITE(81262), t131283, uint32_t(4)); }); });
(void)({ const Value t131284 = P15_59645; ({ const Value t131285[] = {({ const Value t131286[] = {Value(45.4), Value(134.6), Value(0.8)}; call(G.el_838, undefined, t131286, uint32_t(3)); }), TX(152)}; invoke(t131284, NM(129), SITE(81263), t131285, uint32_t(2)); }); });
(void)({ const Value t131287 = P15_59645; ({ const Value t131288[] = {({ const Value t131289[] = {Value(43.0), Value(145.0), Value(0.7)}; call(G.el_838, undefined, t131289, uint32_t(3)); }), TX(152)}; invoke(t131287, NM(129), SITE(81264), t131288, uint32_t(2)); }); });
Value g_59649 = ({ const Value t131290[] = {listed({listed({Value(0.0), Value(114.6)}), listed({Value(36.6), Value(114.6)}), listed({Value(42.0), Value(116.6)}), listed({Value(44.0), Value(121.0)}), listed({Value(43.4), Value(128.4)}), listed({Value(41.0), Value(132.8)}), listed({Value(36.0), Value(134.8)}), listed({Value(0.0), Value(135.4)})})}; call(G.hull2_835, undefined, t131290, uint32_t(1)); });
(void)({ const Value t131291 = P15_59645; ({ const Value t131292[] = {g_59649, TX(70)}; invoke(t131291, NM(116), SITE(81265), t131292, uint32_t(2)); }); });
(void)({ const Value t131293 = P15_59645; ({ const Value t131294[] = {g_59649, Value(115.0), Value(135.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t131293, NM(127), SITE(81266), t131294, uint32_t(4)); }); });
(void)({ const Value t131295 = P15_59645; ({ const Value t131296[] = {g_59649, Value(1.5), TX(70), Value(1.0)}; invoke(t131295, NM(117), SITE(81267), t131296, uint32_t(4)); }); });
(void)({ const Value t131297 = P15_59645; ({ const Value t131298[] = {g_59649, Value(0.7), listed({Value(176.0), Value(164.0), Value(138.0)}), Value(0.9)}; invoke(t131297, NM(117), SITE(81268), t131298, uint32_t(4)); }); });
Value l_59650 = TX(9877);
(void)({ const Value t131299 = P15_59645; ({ const Value t131300[] = {l_59650, Value(63.0), Value(109.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.5), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t131299, NM(127), SITE(81269), t131300, uint32_t(4)); }); });
(void)({ const Value t131301 = P15_59645; ({ const Value t131302[] = {l_59650, Value(0.55), TX(123), Value(0.8)}; invoke(t131301, NM(117), SITE(81270), t131302, uint32_t(4)); }); });
(void)({ const Value t131303 = P15_59645; ({ const Value t131304[] = {TX(9878), TX(116)}; invoke(t131303, NM(116), SITE(81271), t131304, uint32_t(2)); }); });
(void)({ const Value t131305 = P15_59645; ({ const Value t131306[] = {TX(9878), Value(109.4), Value(111.4), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t131305, NM(127), SITE(81272), t131306, uint32_t(4)); }); });
(void)({ const Value t131307 = P15_59645; ({ const Value t131308[] = {TX(9879), Value(0.4), TX(70), Value(0.8)}; invoke(t131307, NM(117), SITE(81273), t131308, uint32_t(4)); }); });
for (Walk t131309(listed({Value((-6.4)), Value(0.0), Value(6.4)})); t131309.next();) { Value x_59653 = t131309.now();
{
(void)({ const Value t131310 = P15_59645; ({ const Value t131311[] = {glue({TX(89), Value((num(x_59653) - 0.8)), TX(9880), Value((num(x_59653) - 0.8)), TX(1), Value((truthy(x_59653) ? 65.0 : 74.0))}), Value(0.5), TX(113), Value(0.6)}; invoke(t131310, NM(117), SITE(81274), t131311, uint32_t(4)); }); });
(void)({ const Value t131312 = P15_59645; ({ const Value t131313[] = {glue({TX(89), add(x_59653, Value(0.8)), TX(9880), add(x_59653, Value(0.8)), TX(1), Value((truthy(x_59653) ? 65.0 : 74.0))}), Value(0.5), TX(1974), Value(0.6)}; invoke(t131312, NM(117), SITE(81275), t131313, uint32_t(4)); }); });
}
}
(void)({ const Value t131314 = P15_59645; ({ const Value t131315[] = {({ const Value t131316[] = {Value(0.0), Value(69.6), Value(1.9)}; call(G.el_838, undefined, t131316, uint32_t(3)); }), TX(128)}; invoke(t131314, NM(116), SITE(81276), t131315, uint32_t(2)); }); });
(void)({ const Value t131317 = P15_59645; ({ const Value t131318[] = {TX(9881), TX(116)}; invoke(t131317, NM(116), SITE(81277), t131318, uint32_t(2)); }); });
(void)({ const Value t131319 = P15_59645; ({ const Value t131320[] = {TX(9881), Value(0.3), TX(70), Value(0.5)}; invoke(t131319, NM(117), SITE(81278), t131320, uint32_t(4)); }); });
(void)({ const Value t131321 = P15_59645; ({ const Value t131322[] = {TX(9882), Value(0.4), TX(123), Value(0.4)}; invoke(t131321, NM(117), SITE(81279), t131322, uint32_t(4)); }); });
(void)({ const Value t131323 = P15_59645; ({ const Value t131324[] = {Value(0.0), Value(56.4), Value(44.0), Value(10.0)}; invoke(t131323, NM(136), SITE(81280), t131324, uint32_t(4)); }); });
Value t_59651 = TX(9883);
(void)({ const Value t131325 = P15_59645; ({ const Value t131326[] = {t_59651, TX(70)}; invoke(t131325, NM(129), SITE(81281), t131326, uint32_t(2)); }); });
(void)({ const Value t131327 = P15_59645; ({ const Value t131328[] = {TX(279), TX(9884)}; invoke(t131327, NM(133), SITE(81282), t131328, uint32_t(2)); }); });
(void)({ const Value t131329 = P15_59645; ({ const Value t131330[] = {TX(5218), TX(9885)}; invoke(t131329, NM(133), SITE(81283), t131330, uint32_t(2)); }); });
(void)({ const Value t131331 = P15_59645; ({ const Value t131332[] = {TX(143), TX(9886)}; invoke(t131331, NM(133), SITE(81284), t131332, uint32_t(2)); }); });
{ double x_59654 = 34.6;
for (; (x_59654 < 47.6); (void)(x_59654 = (x_59654 + 1.4))) {
(void)({ const Value t131334 = P15_59645; ({ const Value t131335[] = {glue({TX(89), Value(x_59654), TX(9887), Value(x_59654), TX(9888)}), Value(0.22), TX(70), Value(0.35)}; invoke(t131334, NM(128), SITE(81285), t131335, uint32_t(4)); }); });
} }
for (Walk t131336(listed({Value(53.0), Value(54.8)})); t131336.next();) { Value y_59655 = t131336.now();
(void)({ const Value t131337 = P15_59645; ({ const Value t131338[] = {glue({TX(9889), y_59655, TX(9890), y_59655}), Value(0.22), TX(70), Value(0.3)}; invoke(t131337, NM(128), SITE(81286), t131338, uint32_t(4)); }); });
}
(void)({ const Value t131339 = P15_59645; ({ const Value t131340[] = {t_59651, Value(0.4), TX(70), Value(0.8)}; invoke(t131339, NM(128), SITE(81287), t131340, uint32_t(4)); }); });
Value b_59652 = TX(9891);
(void)({ const Value t131341 = P15_59645; ({ const Value t131342[] = {b_59652, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t131341, NM(116), SITE(81288), t131342, uint32_t(2)); }); });
(void)({ const Value t131343 = P15_59645; ({ const Value t131344[] = {b_59652, Value(41.6), Value(49.8), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t131343, NM(127), SITE(81289), t131344, uint32_t(4)); }); });
(void)({ const Value t131345 = P15_59645; ({ const Value t131346[] = {b_59652, Value(0.45), TX(70), Value(0.7)}; invoke(t131345, NM(117), SITE(81290), t131346, uint32_t(4)); }); });
for (Walk t131347(listed({Value(22.6), Value(29.6)})); t131347.next();) { Value x_59656 = t131347.now();
{
(void)({ const Value t131348 = P15_59645; ({ const Value t131349[] = {({ const Value t131350[] = {x_59656, Value(45.0), Value(0.9)}; call(G.el_838, undefined, t131350, uint32_t(3)); }), TX(128)}; invoke(t131348, NM(129), SITE(81291), t131349, uint32_t(2)); }); });
(void)({ const Value t131351 = P15_59645; ({ const Value t131352[] = {({ const Value t131353[] = {x_59656, Value(45.0), Value(0.9)}; call(G.el_838, undefined, t131353, uint32_t(3)); }), Value(0.25), TX(70), Value(0.7)}; invoke(t131351, NM(128), SITE(81292), t131352, uint32_t(4)); }); });
}
}
return undefined;
}
// scales 31598
Value w9014(const Call& c) { (void)c;     Value P15_59875 = c[0]; Value d_59876 = c[1]; Value x02_59877 = c[2]; Value x12_59878 = c[3]; Value y02_59879 = c[4]; Value y12_59880 = c[5]; Value w_59881 = c[6]; Value h4_59882 = c[7]; Value col_59883 = c[8]; Value t132564 = c[9]; if (t132564.undef()) t132564 = Value(0.8); Value a2_59884 = t132564; 
Value c2_59885 = get(P15_59875, NM(186), SITE(81769));
(void)({ const Value t132565 = c2_59885; invoke(t132565, NM(35), SITE(81770), nullptr, uint32_t(0)); });
(void)({ const Value t132566 = c2_59885; ({ const Value t132567[] = {({ const Value t132568[] = {d_59876}; construct(global(NM(274), SITE(81771)), t132568, uint32_t(1)); })}; invoke(t132566, NM(121), SITE(81772), t132567, uint32_t(1)); }); });
{ Value y_59886 = y02_59879; double i_59887 = 0.0;
for (; less(y_59886, y12_59880, 0); (void)(y_59886 = add(y_59886, h4_59882)), (i_59887 = (i_59887 + 1.0))) {
{ Value x_59888 = Value((num(x02_59877) - ((Jmod(i_59887, 2.0) * num(w_59881)) / 2.0)));
for (; less(x_59888, x12_59878, 0); (void)(x_59888 = add(x_59888, w_59881))) {
(void)({ const Value t132571 = P15_59875; ({ const Value t132572[] = {glue({TX(89), x_59888, TX(1), ({ Value t132573 = y_59886; add(t132573, Value((num(h4_59882) * 0.5))); }), TX(90), ({ Value t132574 = x_59888; add(t132574, Value((num(w_59881) * 0.5))); }), TX(1), Value(({ Value t132575 = y_59886; (num(t132575) - (num(h4_59882) * 0.55)); })), TX(67), add(x_59888, w_59881), TX(1), ({ Value t132576 = y_59886; add(t132576, Value((num(h4_59882) * 0.5))); })}), Value(0.55), col_59883, a2_59884}; invoke(t132571, NM(117), SITE(81773), t132572, uint32_t(4)); }); });
} }
} }
(void)({ const Value t132577 = c2_59885; invoke(t132577, NM(40), SITE(81774), nullptr, uint32_t(0)); });
return undefined;
}
// bonnet 33461
Value w9073(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60367 = c[0]; 
Value d_60368 = ({ const Value t135868[] = {TX(10783)}; call(G.shut_739, undefined, t135868, uint32_t(1)); });
(void)({ const Value t135869 = P15_60367; ({ const Value t135870[] = {d_60368}; invoke(t135869, NM(116), SITE(83043), t135870, uint32_t(1)); }); });
(void)({ const Value t135871 = P15_60367; ({ const Value t135872[] = {d_60368, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t135871, NM(127), SITE(83044), t135872, uint32_t(4)); }); });
(void)({ const Value t135873 = P15_60367; ({ const Value t135874[] = {({ const Value t135875[] = {TX(10784)}; call(G.run2_740, undefined, t135875, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t135873, NM(117), SITE(83045), t135874, uint32_t(4)); }); });
(void)({ const Value t135876 = P15_60367; ({ const Value t135877[] = {({ const Value t135878[] = {TX(10785)}; call(G.run2_740, undefined, t135878, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t135876, NM(117), SITE(83046), t135877, uint32_t(4)); }); });
(void)({ const Value t135879 = P15_60367; ({ const Value t135880[] = {({ const Value t135881[] = {TX(10786)}; call(G.run2_740, undefined, t135881, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t135879, NM(117), SITE(83047), t135880, uint32_t(4)); }); });
return undefined;
}
// draw 35220
Value w9165(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60916 = c[0]; Value L5_60917 = c[1]; Value X_60918 = c[2]; 
const Value t139239 = listOf(({ const Value t139238[] = {P15_60916, L5_60917, X_60918, made(SHAPE(1487), {Value(0.86), Value(0.8), Value(8.0), Value(14.0), Value(5.0), Value(0.74), Value(0.52), Value(0.06), Value(0.3)})}; call(G.plain_938, undefined, t139238, uint32_t(4)); })); Value x_60919 = element(t139239, 0.0); Value y_60920 = element(t139239, 1.0);
(void)({ const Value t139240[] = {P15_60916, Value(25.0), Value(22.0), Value(24.0), Value(72.0), Value(7.5), Value(13.0), made(SHAPE(1488), {Value(44.0), Value(4.0)})}; call(G.swell_923, undefined, t139240, uint32_t(8)); });
if (!truthy(get(get(P15_60916, NM(171), SITE(84195)), NM(628), SITE(84196)))) {
(void)({ const Value t139241 = P15_60916; ({ const Value t139242[] = {({ const Value t139243[] = {Value((-28.0)), Value(24.0), Value(28.0), Value(74.0), Value(8.0)}; call(G.box6_932, undefined, t139243, uint32_t(5)); }), Value(24.0), Value(74.0), listed({listed({Value(0.0), TX(70), Value(0.02)}), listed({Value(0.8), TX(70), Value(0.16)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t139241, NM(127), SITE(84197), t139242, uint32_t(4)); }); });
}
(void)({ x_60919; undefined; });
(void)({ y_60920; undefined; });
return undefined;
}
// function 35748
Value w9257(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double H7_61363 = num(c.fn->held_()[0]); const Value k_61373 = c.fn->held_()[1]; const Value base11_61365 = c.fn->held_()[2]; const Value g_61375 = c.fn->held_()[3]; const Value vf_61360 = c.fn->held_()[4]; const Value o_61374 = c.fn->held_()[5];  const Value t140207 = listOf(c[0]); Value h4_61376 = element(t140207, 0.0); Value m3_61377 = element(t140207, 1.0); 
Value e_61378 = ({ const Value t140208 = self; ({ const Value t140209[] = {Value((num(h4_61376) / H7_61363)), k_61373}; invoke(t140208, NM(861), SITE(84435), t140209, uint32_t(2)); }); }); Value y_61379 = (truthy(h4_61376) ? element(e_61378, 1.0) : ({ const Value t140210[] = {Value((num(element(e_61378, 0.0)) - num(g_61375)))}; call(base11_61365, undefined, t140210, uint32_t(1)); })); double u_61380 = ({ Value t140213 = add((truthy(h4_61376) ? element(e_61378, 0.0) : element(({ const Value t140211 = self; ({ const Value t140212[] = {Value(((num(y_61379) - num(vf_61360)) / H7_61363)), k_61373}; invoke(t140211, NM(861), SITE(84436), t140212, uint32_t(2)); }); }), 0.0)), o_61374); (num(t140213) - (num(g_61375) * num(m3_61377))); });
return listed({Value(u_61380), y_61379});
}
// also 36326
Value w9296(const Call& c) { (void)c;     Value P15_61537 = c[0]; Value near14_61538 = c[1]; Value far8_61539 = c[2]; 
Value b_61540 = ({ const Value t140922 = far8_61539; ({ const Value t140923[] = {TX(11422)}; invoke(t140922, NM(124), SITE(84810), t140923, uint32_t(1)); }); });
(void)({ const Value t140924 = P15_61537; ({ const Value t140925[] = {b_61540, listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t140924, NM(116), SITE(84811), t140925, uint32_t(2)); }); });
(void)({ const Value t140926 = P15_61537; ({ const Value t140927[] = {b_61540, Value((-48.6)), Value((-38.4)), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.7), TX(70), Value(0.15)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t140926, NM(127), SITE(84812), t140927, uint32_t(4)); }); });
(void)({ const Value t140928 = P15_61537; ({ const Value t140929[] = {b_61540, Value(0.4), TX(70), Value(0.8)}; invoke(t140928, NM(117), SITE(84813), t140929, uint32_t(4)); }); });
for (Walk t140930(listed({Value(67.0), Value(77.0)})); t140930.next();) { Value u_61541 = t140930.now();
(void)({ const Value t140931 = P15_61537; ({ const Value t140932[] = {({ const Value t140933 = far8_61539; ({ const Value t140934[] = {listed({listed({u_61541, Value((-37.6))}), listed({u_61541, Value((-49.4))})}), Value(false)}; invoke(t140933, NM(124), SITE(84814), t140934, uint32_t(2)); }); }), Value(1.2), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(1.0)}; invoke(t140931, NM(117), SITE(84815), t140932, uint32_t(4)); }); });
}
return undefined;
}
// fits3 37541
Value w9374(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value arm3_61825 = c.fn->held_()[0]; const Value u_61819 = c.fn->held_()[1]; const double w_61824 = num(c.fn->held_()[2]);  Value a3_61829 = c[0]; 
Value r4_61830 = get(arm3_61825, NM(1684), SITE(85514));
return Value(less(({ const Value t142345 = self; ({ const Value t142346[] = {add(u_61819, Value((std::cos(num(a3_61829)) * num(r4_61830)))), Value((w_61824 + (std::sin(num(a3_61829)) * num(r4_61830))))}; invoke(t142345, NM(647), SITE(85515), t142346, uint32_t(2)); }); }), Value(2.5), 1));
}
// stroke 38676
Value w9428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_62045 = c[0]; 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
if (equal(q2_62045, ({ 0.0; undefined; }))) { (void)({ const Value t142662 = get(G.P2_1043, NM(291), SITE(85767)); ({ const Value t142663[] = {self}; invoke(t142662, NM(467), SITE(85768), t142663, uint32_t(1)); }); });
 } else { (void)({ const Value t142664 = get(G.P2_1043, NM(291), SITE(85769)); ({ const Value t142665[] = {self, q2_62045}; invoke(t142664, NM(467), SITE(85770), t142665, uint32_t(2)); }); });
 }
return undefined;
}
// function 39638
Value w9508(const Call& c) { Globals& G = *now_; (void)c;   const Value terrace4_62465 = c.fn->held_()[0];  Value K2_62466 = c[0]; Value n3_62467 = c[1]; Value z_62468 = c[2]; Value i0_62469 = c[3]; Value N8_62470 = c[4]; Value x02_62471 = c[5]; Value dx_62472 = c[6]; Value SP_62473 = c[7]; Value Y_62474 = c[8]; 
if (truthy(({ const bool t143669 = equal(z_62468, Value(150.0)); !t143669 ? Value(t143669) : ({ const Value t143668 = get(({ Value t143666 = get(K2_62466, NM(619), SITE(86512)); element(t143666, get(K2_62466, NM(620), SITE(86513))); }), NM(90), SITE(86514)); truthy(t143668) ? t143668 : get(({ Value t143667 = get(K2_62466, NM(619), SITE(86515)); element(t143667, get(K2_62466, NM(622), SITE(86516))); }), NM(90), SITE(86517)); }); }))) {
(void)f487(K2_62466, i0_62469, N8_62470, x02_62471, dx_62472, SP_62473, Y_62474);
}
if (truthy(({ const bool t143673 = equal(z_62468, Value(95.0)); !t143673 ? Value(t143673) : ({ const Value t143672 = get(({ Value t143670 = get(K2_62466, NM(619), SITE(86518)); element(t143670, get(K2_62466, NM(620), SITE(86519))); }), NM(90), SITE(86520)); truthy(t143672) ? t143672 : get(({ Value t143671 = get(K2_62466, NM(619), SITE(86521)); element(t143671, get(K2_62466, NM(622), SITE(86522))); }), NM(90), SITE(86523)); }); }))) {
(void)f496(K2_62466, i0_62469, N8_62470, x02_62471, dx_62472, SP_62473, Y_62474);
}
Value R6_62475 = ({ const Value t143674[] = {K2_62466}; call(G.river_1106, undefined, t143674, uint32_t(1)); });
if (!truthy(R6_62475)) {
return undefined;
}
if (equal(z_62468, Value(53.0))) {
{
double G23_62500 = 44.0; double m3_62501 = ({ Value t143675 = get(K2_62466, NM(116), SITE(86524)); (num(t143675) / num(add(Value(54.0), get(K2_62466, NM(517), SITE(86525))))); });
{ Box* i_62502 = box(Value(std::floor(((num(get(K2_62466, NM(103), SITE(86526))) - 110.0) / G23_62500))));
for (bool t143676 = false;; t143676 = true) { if (t143676) { i_62502 = box(i_62502->v); (i_62502->v = Value((num(i_62502->v) + 1.0)));
 } if (!({ Value t143677 = i_62502->v; less(t143677, Value(std::ceil((num(add(get(K2_62466, NM(103), SITE(86527)), Value(200.0))) / G23_62500))), 2); })) break;
{
double X_62503 = (num(add(i_62502->v, Value(0.5))) * G23_62500);
if ((({ Value t143679 = ({ const Value t143678[] = {K2_62466, Value((X_62503 + 27.0))}; call(G.PX0_1111, undefined, t143678, uint32_t(2)); }); less(t143679, Value((num(get(get(K2_62466, NM(488), SITE(86528)), NM(7), SITE(86529))) - 20.0)), 0); }) || ({ Value t143681 = ({ const Value t143680[] = {K2_62466, Value((X_62503 - 27.0))}; call(G.PX0_1111, undefined, t143680, uint32_t(2)); }); less(t143681, add(get(K2_62466, NM(526), SITE(86530)), Value(20.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t143690 = ({ const bool t143687 = (less(({ const Value t143682[] = {get(get(K2_62466, NM(515), SITE(86531)), NM(516), SITE(86532)), Value(X_62503)}; call(terrace4_62465, undefined, t143682, uint32_t(2)); }), Value(0.95), 0) || less(({ const Value t143683 = get(K2_62466, NM(515), SITE(86533)); ({ const Value t143684[] = {Value(X_62503), Value(function(w9509, "", 1, {}, 2))}; invoke(t143683, NM(267), SITE(86534), t143684, uint32_t(2)); }); }), Value(0.9), 0)); t143687 ? Value(t143687) : ({ const Value t143685 = get(K2_62466, NM(450), SITE(86535)); ({ const Value t143686[] = {Value(function(w9510, "", 1, {Value(X_62503)}, 2))}; invoke(t143685, NM(73), SITE(86536), t143686, uint32_t(1)); }); }); }); truthy(t143690) ? t143690 : Value(!truthy(({ const Value t143688 = K2_62466; ({ const Value t143689[] = {Value(X_62503), Value(45.0)}; invoke(t143688, NM(530), SITE(86537), t143689, uint32_t(2)); }); }))); }))) {
continue;
}
(void)({ Value t143694 = made(SHAPE(1222), {i_62502->v}); f500(K2_62466, t143694, made(SHAPE(1515), {Value(m3_62501), Value(X_62503), Value(54.0), Value(function(w9511, "r", 1, {K2_62466, Value(reinterpret_cast<uint64_t>(i_62502), 0)}, 2)), ({ const Value t143691[] = {K2_62466, Value(X_62503)}; call(G.ground2_1112, undefined, t143691, uint32_t(2)); }), ({ const Value t143692 = K2_62466; ({ const Value t143693[] = {get(K2_62466, NM(49), SITE(86538)), Value(0.8)}; invoke(t143692, NM(479), SITE(86539), t143693, uint32_t(2)); }); }), Value(function(w9512, "fill", 1, {K2_62466}, 2))})); });
}
} }
return undefined;
}
}
const Value t143695 = K2_62466; needObject(t143695); Value c2_62476 = get(t143695, NM(186), SITE(86540)); Value L5_62477 = get(t143695, NM(207), SITE(86541)); Value world_62478 = get(t143695, NM(515), SITE(86542)); Value land3_62479 = get(t143695, NM(104), SITE(86543)); Value PX_62480 = get(t143695, NM(523), SITE(86544)); Value PY_62481 = get(t143695, NM(524), SITE(86545)); Value css12_62482 = get(t143695, NM(479), SITE(86546)); Value mixc18_62483 = get(t143695, NM(480), SITE(86547)); Value tone3_62484 = get(t143695, NM(372), SITE(86548)); Value box11_62485 = get(t143695, NM(488), SITE(86549)); Value right3_62486 = get(t143695, NM(526), SITE(86550)); Value f3_62487 = get(t143695, NM(116), SITE(86551)); Value dz_62488 = get(t143695, NM(517), SITE(86552)); double doy_62489 = Jmod(num(({ Value t143696 = get(world_62478, NM(576), SITE(86553)); add(t143696, Value((num(get(get(K2_62466, NM(268), SITE(86554)), NM(174), SITE(86555))) / 24.0))); })), 365.0);
if (((equal(z_62468, Value(900.0)) || equal(z_62468, Value(1800.0))) || equal(z_62468, Value(480.0)))) {
{
double z2_62508 = (equal(z_62468, Value(1800.0)) ? 900.0 : (equal(z_62468, Value(900.0)) ? 480.0 : 260.0)); double W9_62509 = (equal(z_62468, Value(1800.0)) ? 300.0 : (equal(z_62468, Value(900.0)) ? 150.0 : 90.0)); double a2_62510 = (std::floor(((num(i0_62469) * num(dx_62472)) / W9_62509)) - 1.0); double b_62511 = (std::ceil(((num(add(i0_62469, N8_62470)) * num(dx_62472)) / W9_62509)) + 1.0); double dx2_62513 = ((num(get(K2_62466, NM(1598), SITE(86556))) * z2_62508) / num(f3_62487)); Value vine2_62515 = ({ const Value t143697[] = {Value(doy_62489)}; call(G.VINES_1110, undefined, t143697, uint32_t(1)); }); double wide4_62516 = (((equal(z_62468, Value(480.0)) && !truthy(get(({ Value t143698 = get(K2_62466, NM(619), SITE(86557)); element(t143698, get(K2_62466, NM(620), SITE(86558))); }), NM(1986), SITE(86559)))) && !truthy(get(({ Value t143699 = get(K2_62466, NM(619), SITE(86560)); element(t143699, get(K2_62466, NM(622), SITE(86561))); }), NM(1986), SITE(86562)))) ? 0.4 : 0.9);
{ Box* i_62521 = box(Value(a2_62510));
for (bool t143700 = false;; t143700 = true) { if (t143700) { i_62521 = box(i_62521->v); (i_62521->v = Value((num(i_62521->v) + 1.0)));
 } if (!less(i_62521->v, Value(b_62511), 2)) break;
{
double X_62522 = (num(i_62521->v) * W9_62509);
if ((less(f9515(0.0, world_62478, i_62521, n3_62467), Value(wide4_62516), 1) || !truthy(({ const Value t143701 = world_62478; ({ const Value t143702[] = {Value((X_62522 + (W9_62509 / 2.0))), Value(function(w9516, "", 1, {}, 2))}; invoke(t143701, NM(267), SITE(86563), t143702, uint32_t(2)); }); })))) {
continue;
}
double xb_62524 = (X_62522 + (W9_62509 * (0.82 + (0.18 * num(f9515(1.0, world_62478, i_62521, n3_62467)))))); double top4_62525 = (equal(z_62468, Value(480.0)) ? 0.1 : (0.1 + (0.22 * num(f9515(2.0, world_62478, i_62521, n3_62467))))); double low9_62526 = (equal(z_62468, Value(480.0)) ? 0.6 : 0.97); Value L1_62527 = ({ const Value t143703[] = {Value(X_62522), z_62468}; call(PX_62480, undefined, t143703, uint32_t(2)); }); Value R1_62528 = ({ const Value t143704[] = {Value(xb_62524), z_62468}; call(PX_62480, undefined, t143704, uint32_t(2)); }); Value l2_62529 = ({ const Value t143705[] = {Value(X_62522), Value(z2_62508)}; call(PX_62480, undefined, t143705, uint32_t(2)); }); Value r22_62530 = ({ const Value t143706[] = {Value(xb_62524), Value(z2_62508)}; call(PX_62480, undefined, t143706, uint32_t(2)); });
if ((less(Value(Jmax(num(R1_62528), num(r22_62530))), get(box11_62485, NM(7), SITE(86564)), 0) || less(Value(Jmin(num(L1_62527), num(l2_62529))), right3_62486, 1))) {
continue;
}
Value ya_62531 = f9513(X_62522, dx_62472, i0_62469, N8_62470, Y_62474); Value yb_62532 = f9513(xb_62524, dx_62472, i0_62469, N8_62470, Y_62474); Value yc_62533 = f9514(X_62522, PY_62481, land3_62479, n3_62467, f3_62487, dx2_62513, z2_62508); Value yd_62534 = f9514(xb_62524, PY_62481, land3_62479, n3_62467, f3_62487, dx2_62513, z2_62508);
if ((less(yc_62533, add(ya_62531, Value(5.0)), 0) || less(yd_62534, add(yb_62532, Value(5.0)), 0))) {
continue;
}
Value q2_62535 = ({ const Value t143707 = K2_62466; ({ const Value t143708[] = {({ const Value t143709 = L5_62477; ({ const Value t143710[] = {({ const Value t143711[] = {Value(double(i32((num(f9515(3.0, world_62478, i_62521, n3_62467)) * 3.0)) | i32(0.0)))}; call(vine2_62515, undefined, t143711, uint32_t(1)); })}; invoke(t143709, NM(193), SITE(86565), t143710, uint32_t(1)); }); })}; invoke(t143707, NM(512), SITE(86566), t143708, uint32_t(1)); }); }); Value col_62536 = ({ const Value t143712[] = {z_62468, q2_62535}; call(tone3_62484, undefined, t143712, uint32_t(2)); });
(void)({ const Value t143713 = c2_62476; invoke(t143713, NM(119), SITE(86567), nullptr, uint32_t(0)); });
for (Walk t143714(listed({listed({Value(0.0), Value(top4_62525)}), listed({Value(0.5), Value((top4_62525 - 0.05))}), listed({Value(1.0), Value((top4_62525 + 0.05))}), listed({Value(1.0), Value(low9_62526)}), listed({Value(0.0), Value(low9_62526)})})); t143714.next();) { const Value t143715 = listOf(t143714.now()); Value u_62544 = element(t143715, 0.0); Value v_62545 = element(t143715, 1.0);
(void)({ const Value t143716 = c2_62476; ({ Arr* t143717 = array(1); spread(t143717, f9517(u_62544, v_62545, L1_62527, R1_62528, l2_62529, r22_62530, ya_62531, yb_62532, yc_62533, yd_62534)); const Value t143717r = invoke(t143716, NM(276), SITE(86568), t143717->a, uint32_t(t143717->n)); keep(t143717); t143717r; }); });
}
(void)({ const Value t143718 = c2_62476; invoke(t143718, NM(277), SITE(86569), nullptr, uint32_t(0)); });
(void)({ const Value t143720 = ({ const Value t143719[] = {col_62536, Value(0.95)}; call(css12_62482, undefined, t143719, uint32_t(2)); }); set(c2_62476, NM(27), t143720, SITE(86570)); t143720; });
(void)({ const Value t143721[] = {Value(function(w9518, "", 0, {c2_62476}, 2))}; call(G.plain2_1077, undefined, t143721, uint32_t(1)); });
double w_62538 = std::fabs((num(R1_62528) - num(L1_62527))); Value k_62539 = ({ const Value t143722[] = {Value(Jround((w_62538 / 3.4))), Value(5.0), Value(30.0)}; call(G.clamp4_264, undefined, t143722, uint32_t(3)); });
(void)({ const Value t143723 = c2_62476; invoke(t143723, NM(119), SITE(86571), nullptr, uint32_t(0)); });
{ double e_62546 = 1.0;
for (; less(Value(e_62546), k_62539, 0); (e_62546 = (e_62546 + 1.0))) {
{
double u_62547 = (e_62546 / num(k_62539));
(void)({ const Value t143725 = c2_62476; ({ Arr* t143726 = array(1); spread(t143726, f9517(Value(u_62547), Value(top4_62525), L1_62527, R1_62528, l2_62529, r22_62530, ya_62531, yb_62532, yc_62533, yd_62534)); const Value t143726r = invoke(t143725, NM(326), SITE(86572), t143726->a, uint32_t(t143726->n)); keep(t143726); t143726r; }); });
(void)({ const Value t143727 = c2_62476; ({ Arr* t143728 = array(1); spread(t143728, f9517(Value((u_62547 + (0.04 * (num(f9515(4.0, world_62478, i_62521, n3_62467)) - 0.5)))), Value(low9_62526), L1_62527, R1_62528, l2_62529, r22_62530, ya_62531, yb_62532, yc_62533, yd_62534)); const Value t143728r = invoke(t143727, NM(276), SITE(86573), t143728->a, uint32_t(t143728->n)); keep(t143728); t143728r; }); });
}
} }
(void)({ const Value t143731 = ({ const Value t143729[] = {({ const Value t143730[] = {col_62536, get(L5_62477, NM(104), SITE(86574)), Value(0.55)}; call(mixc18_62483, undefined, t143730, uint32_t(3)); }), Value(0.55)}; call(css12_62482, undefined, t143729, uint32_t(2)); }); set(c2_62476, NM(289), t143731, SITE(86575)); t143731; });
(void)({ const double t143732 = 0.8; set(c2_62476, NM(290), Value(t143732), SITE(86576)); t143732; });
(void)({ const Value t143733 = c2_62476; invoke(t143733, NM(291), SITE(86577), nullptr, uint32_t(0)); });
if ((equal(z_62468, Value(900.0)) && less(f9515(5.0, world_62478, i_62521, n3_62467), Value(0.75), 0))) {
{
(void)({ const Value t143734 = c2_62476; invoke(t143734, NM(119), SITE(86578), nullptr, uint32_t(0)); });
for (Walk t143735(listed({Value(0.42), Value(0.7)})); t143735.next();) { Value v_62548 = t143735.now();
{
(void)({ const Value t143736 = c2_62476; ({ Arr* t143737 = array(1); spread(t143737, f9517(Value(0.0), v_62548, L1_62527, R1_62528, l2_62529, r22_62530, ya_62531, yb_62532, yc_62533, yd_62534)); const Value t143737r = invoke(t143736, NM(326), SITE(86579), t143737->a, uint32_t(t143737->n)); keep(t143737); t143737r; }); });
(void)({ const Value t143738 = c2_62476; ({ Arr* t143739 = array(1); spread(t143739, f9517(Value(0.5), add(v_62548, Value((0.03 * num(f9515(6.0, world_62478, i_62521, n3_62467))))), L1_62527, R1_62528, l2_62529, r22_62530, ya_62531, yb_62532, yc_62533, yd_62534)); const Value t143739r = invoke(t143738, NM(276), SITE(86580), t143739->a, uint32_t(t143739->n)); keep(t143739); t143739r; }); });
(void)({ const Value t143740 = c2_62476; ({ Arr* t143741 = array(1); spread(t143741, f9517(Value(1.0), v_62548, L1_62527, R1_62528, l2_62529, r22_62530, ya_62531, yb_62532, yc_62533, yd_62534)); const Value t143741r = invoke(t143740, NM(276), SITE(86581), t143741->a, uint32_t(t143741->n)); keep(t143741); t143741r; }); });
}
}
(void)({ const Value t143746 = ({ const Value t143742[] = {({ const Value t143743[] = {z_62468, ({ const Value t143744 = L5_62477; ({ const Value t143745[] = {listed({Value(136.0), Value(128.0), Value(118.0)})}; invoke(t143744, NM(193), SITE(86582), t143745, uint32_t(1)); }); })}; call(tone3_62484, undefined, t143743, uint32_t(2)); }), Value(0.8)}; call(css12_62482, undefined, t143742, uint32_t(2)); }); set(c2_62476, NM(289), t143746, SITE(86583)); t143746; });
(void)({ const double t143747 = 1.0; set(c2_62476, NM(290), Value(t143747), SITE(86584)); t143747; });
(void)({ const Value t143748 = c2_62476; invoke(t143748, NM(291), SITE(86585), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
if (!equal(z_62468, Value(260.0))) {
return undefined;
}
Value top3_62490 = Value(array()); double step5_62491 = 8.0;
bool any2_62492 = false;
{ double i_62549 = std::floor((num(({ Value t143753 = get(K2_62466, NM(103), SITE(86586)); add(t143753, Value((({ double t143752 = ({ double t143751 = (num(get(box11_62485, NM(7), SITE(86587))) - 20.0); (t143751 - num(({ const Value t143750[] = {get(K2_62466, NM(103), SITE(86588)), Value(300.0)}; call(PX_62480, undefined, t143750, uint32_t(2)); }))); }); (t143752 * num(add(Value(300.0), dz_62488))); }) / num(f3_62487)))); })) / step5_62491)); Value x_62550 = Value((-9000000000.0));
for (; ({ Value t143754 = x_62550; less(t143754, add(right3_62486, Value(20.0)), 2); }); (i_62549 = (i_62549 + 1.0))) {
{
(void)(x_62550 = ({ const Value t143755[] = {Value((i_62549 * step5_62491)), Value(300.0)}; call(PX_62480, undefined, t143755, uint32_t(2)); }));
Value zf_62551 = Value(300.0);
{ double e_62554 = 0.0;
for (; (e_62554 < 2.0); (e_62554 = (e_62554 + 1.0))) {
{
Value X2_62555 = ({ Value t143760 = get(K2_62466, NM(103), SITE(86589)); add(t143760, Value((({ double t143759 = ({ Value t143758 = x_62550; (num(t143758) - num(({ const Value t143757[] = {get(K2_62466, NM(103), SITE(86590)), Value(30.0)}; call(PX_62480, undefined, t143757, uint32_t(2)); }))); }); (t143759 * num(add(zf_62551, dz_62488))); }) / num(f3_62487)))); });
(void)(zf_62551 = ({ const Value t143761[] = {world_62478, X2_62555}; call(G.far3_1114, undefined, t143761, uint32_t(2)); }));
}
} }
Value X_62552 = ({ Value t143765 = get(K2_62466, NM(103), SITE(86591)); add(t143765, Value((({ double t143764 = ({ Value t143763 = x_62550; (num(t143763) - num(({ const Value t143762[] = {get(K2_62466, NM(103), SITE(86592)), Value(30.0)}; call(PX_62480, undefined, t143762, uint32_t(2)); }))); }); (t143764 * num(add(zf_62551, dz_62488))); }) / num(f3_62487)))); }); Value y_62553 = ({ const Value t143766[] = {get(R6_62475, NM(677), SITE(86593)), zf_62551}; call(PY_62481, undefined, t143766, uint32_t(2)); });
if (less(zf_62551, Value(84.0), 1)) {
(void)(any2_62492 = true);
}
(void)({ const Value t143767 = top3_62490; ({ const Value t143768[] = {listed({x_62550, y_62553, X_62552})}; invoke(t143767, NM(2), SITE(86594), t143768, uint32_t(1)); }); });
}
} }
if (!any2_62492) {
return undefined;
}
Value y12_62493 = ({ const Value t143769[] = {get(R6_62475, NM(677), SITE(86595)), Value(78.0)}; call(PY_62481, undefined, t143769, uint32_t(2)); }); double y02_62494 = num(({ const Value t143770 = global(NM(14), SITE(86596)); ({ Arr* t143771 = array(1); spread(t143771, ({ const Value t143772 = top3_62490; ({ const Value t143773[] = {Value(function(w9519, "", 1, {}, 2))}; invoke(t143772, NM(16), SITE(86597), t143773, uint32_t(1)); }); })); const Value t143771r = invoke(t143770, NM(134), SITE(86598), t143771->a, uint32_t(t143771->n)); keep(t143771); t143771r; }); })); Value g_62495 = ({ const Value t143774 = c2_62476; ({ const Value t143775[] = {Value(0.0), Value(y02_62494), Value(0.0), Value(Jmax(num(y12_62493), (y02_62494 + 4.0)))}; invoke(t143774, NM(301), SITE(86599), t143775, uint32_t(4)); }); }); Value slope2_62496 = ({ const Value t143776[] = {({ const Value t143777[] = {Value(500.0)}; call(tone3_62484, undefined, t143777, uint32_t(1)); }), get(L5_62477, NM(104), SITE(86600)), Value(0.35)}; call(mixc18_62483, undefined, t143776, uint32_t(3)); }); Value sky3_62497 = ({ const Value t143778[] = {get(L5_62477, NM(13), SITE(86601)), get(L5_62477, NM(506), SITE(86602)), Value(0.55)}; call(mixc18_62483, undefined, t143778, uint32_t(3)); }); Value body3_62498 = ({ const Value t143779 = get(R6_62475, NM(168), SITE(86603)); truthy(t143779) ? t143779 : listed({Value(72.0), Value(96.0), Value(88.0)}); }); Value deep4_62499 = ({ const Value t143780[] = {sky3_62497, ({ const Value t143781 = L5_62477; ({ const Value t143782[] = {body3_62498}; invoke(t143781, NM(193), SITE(86604), t143782, uint32_t(1)); }); }), Value((truthy(get(R6_62475, NM(168), SITE(86605))) ? 0.62 : 0.45))}; call(mixc18_62483, undefined, t143780, uint32_t(3)); });
(void)({ const Value t143783 = g_62495; ({ const Value t143784[] = {Value(0.0), ({ const Value t143785[] = {({ const Value t143786[] = {slope2_62496, deep4_62499, Value((truthy(get(R6_62475, NM(168), SITE(86606))) ? 0.6 : 0.25))}; call(mixc18_62483, undefined, t143786, uint32_t(3)); })}; call(css12_62482, undefined, t143785, uint32_t(1)); })}; invoke(t143783, NM(45), SITE(86607), t143784, uint32_t(2)); }); });
(void)({ const Value t143787 = g_62495; ({ const Value t143788[] = {Value(0.3), ({ const Value t143789[] = {({ const Value t143790[] = {slope2_62496, deep4_62499, Value((truthy(get(R6_62475, NM(168), SITE(86608))) ? 0.88 : 0.72))}; call(mixc18_62483, undefined, t143790, uint32_t(3)); })}; call(css12_62482, undefined, t143789, uint32_t(1)); })}; invoke(t143787, NM(45), SITE(86609), t143788, uint32_t(2)); }); });
(void)({ const Value t143791 = g_62495; ({ const Value t143792[] = {Value(0.75), ({ const Value t143793[] = {deep4_62499}; call(css12_62482, undefined, t143793, uint32_t(1)); })}; invoke(t143791, NM(45), SITE(86610), t143792, uint32_t(2)); }); });
(void)({ const Value t143794 = g_62495; ({ const Value t143795[] = {Value(1.0), ({ const Value t143796[] = {({ const Value t143797[] = {deep4_62499, get(L5_62477, NM(104), SITE(86611)), Value(0.3)}; call(mixc18_62483, undefined, t143797, uint32_t(3)); })}; call(css12_62482, undefined, t143796, uint32_t(1)); })}; invoke(t143794, NM(45), SITE(86612), t143795, uint32_t(2)); }); });
(void)({ const Value t143798 = c2_62476; invoke(t143798, NM(119), SITE(86613), nullptr, uint32_t(0)); });
(void)({ const Value t143799 = c2_62476; ({ const Value t143800[] = {element(element(top3_62490, 0.0), 0.0), y12_62493}; invoke(t143799, NM(326), SITE(86614), t143800, uint32_t(2)); }); });
for (Walk t143801(top3_62490); t143801.next();) { const Value t143802 = listOf(t143801.now()); Value x_62557 = element(t143802, 0.0); Value y_62558 = element(t143802, 1.0);
(void)({ const Value t143803 = c2_62476; ({ const Value t143804[] = {x_62557, y_62558}; invoke(t143803, NM(276), SITE(86615), t143804, uint32_t(2)); }); });
}
(void)({ const Value t143805 = c2_62476; ({ const Value t143806[] = {element(({ const Value t143807 = top3_62490; ({ const Value t143808[] = {Value((-1.0))}; invoke(t143807, NM(81), SITE(86616), t143808, uint32_t(1)); }); }), 0.0), y12_62493}; invoke(t143805, NM(276), SITE(86617), t143806, uint32_t(2)); }); });
(void)({ const Value t143809 = c2_62476; invoke(t143809, NM(277), SITE(86618), nullptr, uint32_t(0)); });
(void)({ const Value t143810 = g_62495; set(c2_62476, NM(27), t143810, SITE(86619)); t143810; });
(void)({ const Value t143811 = c2_62476; invoke(t143811, NM(204), SITE(86620), nullptr, uint32_t(0)); });
(void)f472(K2_62466, MISSING);
(void)({ const Value t143812 = c2_62476; invoke(t143812, NM(119), SITE(86621), nullptr, uint32_t(0)); });
(void)({ const Value t143813 = top3_62490; ({ const Value t143814[] = {Value(function(w9520, "", 2, {c2_62476}, 2))}; invoke(t143813, NM(21), SITE(86622), t143814, uint32_t(1)); }); });
(void)({ const Value t143817 = ({ const Value t143815[] = {({ const Value t143816[] = {get(K2_62466, NM(49), SITE(86623)), slope2_62496, Value(0.3)}; call(mixc18_62483, undefined, t143816, uint32_t(3)); }), Value(0.6)}; call(css12_62482, undefined, t143815, uint32_t(2)); }); set(c2_62476, NM(289), t143817, SITE(86624)); t143817; });
(void)({ const double t143818 = 0.9; set(c2_62476, NM(290), Value(t143818), SITE(86625)); t143818; });
(void)({ const Value t143819 = c2_62476; invoke(t143819, NM(291), SITE(86626), nullptr, uint32_t(0)); });
(void)({ const Value t143820 = c2_62476; invoke(t143820, NM(35), SITE(86627), nullptr, uint32_t(0)); });
(void)({ const Value t143821 = c2_62476; invoke(t143821, NM(119), SITE(86628), nullptr, uint32_t(0)); });
(void)({ const Value t143822 = c2_62476; ({ const Value t143823[] = {element(element(top3_62490, 0.0), 0.0), y12_62493}; invoke(t143822, NM(326), SITE(86629), t143823, uint32_t(2)); }); });
for (Walk t143824(top3_62490); t143824.next();) { const Value t143825 = listOf(t143824.now()); Value x_62562 = element(t143825, 0.0); Value y_62563 = element(t143825, 1.0);
(void)({ const Value t143826 = c2_62476; ({ const Value t143827[] = {x_62562, y_62563}; invoke(t143826, NM(276), SITE(86630), t143827, uint32_t(2)); }); });
}
(void)({ const Value t143828 = c2_62476; ({ const Value t143829[] = {element(({ const Value t143830 = top3_62490; ({ const Value t143831[] = {Value((-1.0))}; invoke(t143830, NM(81), SITE(86631), t143831, uint32_t(1)); }); }), 0.0), y12_62493}; invoke(t143828, NM(276), SITE(86632), t143829, uint32_t(2)); }); });
(void)({ const Value t143832 = c2_62476; invoke(t143832, NM(121), SITE(86633), nullptr, uint32_t(0)); });
(void)({ const Value t143833[] = {K2_62466, made(SHAPE(525), {get(R6_62475, NM(677), SITE(86634)), Value(80.0), Value(Jmax(120.0, num(({ const Value t143834 = global(NM(14), SITE(86635)); ({ Arr* t143835 = array(1); spread(t143835, ({ const Value t143836 = top3_62490; ({ const Value t143837[] = {Value(function(w9521, "", 1, {world_62478}, 2))}; invoke(t143836, NM(16), SITE(86636), t143837, uint32_t(1)); }); })); const Value t143835r = invoke(t143834, NM(130), SITE(86637), t143835->a, uint32_t(t143835->n)); keep(t143835); t143835r; }); })))), Value(91.0), body3_62498})}; call(G.waves_7376, undefined, t143833, uint32_t(2)); });
(void)({ const Value t143838 = c2_62476; invoke(t143838, NM(40), SITE(86638), nullptr, uint32_t(0)); });
return undefined;
}
// gothic 39951
Value w9536(const Call& c) { (void)c;     Value P15_62646 = c[0]; Value l_62647 = c[1]; Value q2_62648 = c[2]; 
const Value t143977 = P15_62646; needObject(t143977); Value c2_62649 = get(t143977, NM(186), SITE(86746));
(void)({ const Value t143978 = c2_62649; invoke(t143978, NM(119), SITE(86747), nullptr, uint32_t(0)); });
for (Walk t143979(l_62647); t143979.next();) { const Value t143980 = listOf(t143979.now()); Value a2_62650 = element(t143980, 0.0); Value b_62651 = element(t143980, 1.0); Value w_62652 = element(t143980, 2.0); Value h4_62653 = element(t143980, 3.0);
{
(void)({ const Value t143981 = c2_62649; ({ const Value t143982[] = {({ const Value t143983 = P15_62646; ({ const Value t143984[] = {a2_62650}; invoke(t143983, NM(481), SITE(86748), t143984, uint32_t(1)); }); }), ({ const Value t143985 = P15_62646; ({ const Value t143986[] = {b_62651}; invoke(t143985, NM(485), SITE(86749), t143986, uint32_t(1)); }); })}; invoke(t143981, NM(326), SITE(86750), t143982, uint32_t(2)); }); });
(void)({ const Value t143987 = c2_62649; ({ const Value t143988[] = {({ const Value t143989 = P15_62646; ({ const Value t143990[] = {a2_62650}; invoke(t143989, NM(481), SITE(86751), t143990, uint32_t(1)); }); }), ({ const Value t143991 = P15_62646; ({ const Value t143992[] = {Value(({ Value t143993 = add(b_62651, h4_62653); (num(t143993) - (num(w_62652) * 0.8)); }))}; invoke(t143991, NM(485), SITE(86752), t143992, uint32_t(1)); }); })}; invoke(t143987, NM(276), SITE(86753), t143988, uint32_t(2)); }); });
(void)({ const Value t143994 = c2_62649; ({ const Value t143995[] = {({ const Value t143996 = P15_62646; ({ const Value t143997[] = {a2_62650}; invoke(t143996, NM(481), SITE(86754), t143997, uint32_t(1)); }); }), ({ const Value t143998 = P15_62646; ({ const Value t143999[] = {Value(({ Value t144000 = add(b_62651, h4_62653); (num(t144000) - (num(w_62652) * 0.2)); }))}; invoke(t143998, NM(485), SITE(86755), t143999, uint32_t(1)); }); }), ({ const Value t144001 = P15_62646; ({ const Value t144002[] = {add(a2_62650, Value((num(w_62652) / 2.0)))}; invoke(t144001, NM(481), SITE(86756), t144002, uint32_t(1)); }); }), ({ const Value t144003 = P15_62646; ({ const Value t144004[] = {add(b_62651, h4_62653)}; invoke(t144003, NM(485), SITE(86757), t144004, uint32_t(1)); }); })}; invoke(t143994, NM(327), SITE(86758), t143995, uint32_t(4)); }); });
(void)({ const Value t144005 = c2_62649; ({ const Value t144006[] = {({ const Value t144007 = P15_62646; ({ const Value t144008[] = {add(a2_62650, w_62652)}; invoke(t144007, NM(481), SITE(86759), t144008, uint32_t(1)); }); }), ({ const Value t144009 = P15_62646; ({ const Value t144010[] = {Value(({ Value t144011 = add(b_62651, h4_62653); (num(t144011) - (num(w_62652) * 0.2)); }))}; invoke(t144009, NM(485), SITE(86760), t144010, uint32_t(1)); }); }), ({ const Value t144012 = P15_62646; ({ const Value t144013[] = {add(a2_62650, w_62652)}; invoke(t144012, NM(481), SITE(86761), t144013, uint32_t(1)); }); }), ({ const Value t144014 = P15_62646; ({ const Value t144015[] = {Value(({ Value t144016 = add(b_62651, h4_62653); (num(t144016) - (num(w_62652) * 0.8)); }))}; invoke(t144014, NM(485), SITE(86762), t144015, uint32_t(1)); }); })}; invoke(t144005, NM(327), SITE(86763), t144006, uint32_t(4)); }); });
(void)({ const Value t144017 = c2_62649; ({ const Value t144018[] = {({ const Value t144019 = P15_62646; ({ const Value t144020[] = {add(a2_62650, w_62652)}; invoke(t144019, NM(481), SITE(86764), t144020, uint32_t(1)); }); }), ({ const Value t144021 = P15_62646; ({ const Value t144022[] = {b_62651}; invoke(t144021, NM(485), SITE(86765), t144022, uint32_t(1)); }); })}; invoke(t144017, NM(276), SITE(86766), t144018, uint32_t(2)); }); });
}
}
(void)({ const Value t144025 = ({ const Value t144023 = P15_62646; ({ const Value t144024[] = {q2_62648}; invoke(t144023, NM(178), SITE(86767), t144024, uint32_t(1)); }); }); set(c2_62649, NM(27), t144025, SITE(86768)); t144025; });
(void)({ const Value t144026 = c2_62649; invoke(t144026, NM(204), SITE(86769), nullptr, uint32_t(0)); });
return undefined;
}
// age2 40196
Value f9555(Value k2_62747, Value used_62734) { 
return ({ const Value t144357 = used_62734; ({ const Value t144358[] = {k2_62747}; invoke(t144357, NM(230), SITE(86915), t144358, uint32_t(1)); }); });
}
// familyOf 41122
Value w9651(const Call& c) { Globals& G = *now_; (void)c;     Value i_63180 = c[0]; 
bool alp2_63181 = (equal(get(i_63180, NM(623), SITE(87586)), TX(11659)) || equal(get(i_63180, NM(623), SITE(87587)), TX(594))); bool slate_63182 = (equal(get(i_63180, NM(623), SITE(87588)), TX(11660)) || equal(get(i_63180, NM(623), SITE(87589)), TX(11661)));
return made(SHAPE(1531), {Value(alp2_63181), (truthy(({ const Value t145379 = G.LOWLAND_1217; ({ const Value t145380[] = {get(i_63180, NM(623), SITE(87590))}; invoke(t145379, NM(84), SITE(87591), t145380, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(64.0)}) : listed({Value(228.0), Value(220.0), Value(200.0)})), (slate_63182 ? listed({Value(74.0), Value(79.0), Value(85.0)}) : (alp2_63181 ? listed({Value(122.0), Value(78.0), Value(62.0)}) : (truthy(({ const Value t145381 = G.LOWLAND_1217; ({ const Value t145382[] = {get(i_63180, NM(623), SITE(87592))}; invoke(t145381, NM(84), SITE(87593), t145382, uint32_t(1)); }); })) ? listed({Value(84.0), Value(76.0), Value(76.0)}) : listed({Value(140.0), Value(75.0), Value(58.0)})))), Value((alp2_63181 ? 7.7 : 10.3))});
}
// haydry 42756
Value w9843(const Call& c) { (void)c;     Value K2_64052 = c[0]; Value q2_64053 = c[1]; Value T6_64054 = c[2]; 
const Value t147681 = K2_64052; needObject(t147681); Value c2_64055 = get(t147681, NM(186), SITE(89114)); const Value t147682 = T6_64054; needObject(t147682); Value m3_64056 = get(t147682, NM(302), SITE(89115)); Value fill_64057 = get(t147682, NM(204), SITE(89116)); Value ink2_64058 = get(t147682, NM(190), SITE(89117));
{ double j_64059 = 0.0;
for (; (j_64059 < 8.0); (j_64059 = (j_64059 + 1.0))) {
{
const Value t147690 = listOf(({ const Value t147684 = T6_64054; ({ const Value t147685[] = {({ Value t147689 = ({ Value t147686 = get(q2_64053, NM(103), SITE(89118)); add(t147686, Value(((j_64059 - 4.0) * 3.1))); }); add(t147689, Value((num(({ const Value t147687 = T6_64054; ({ const Value t147688[] = {Value(j_64059)}; invoke(t147687, NM(61), SITE(89119), t147688, uint32_t(1)); }); })) * 1.2))); })}; invoke(t147684, NM(81), SITE(89120), t147685, uint32_t(1)); }); })); Value x_64060 = element(t147690, 0.0); Value y_64061 = element(t147690, 1.0); double h4_64062 = ((1.5 + (0.3 * num(({ const Value t147691 = T6_64054; ({ const Value t147692[] = {Value((j_64059 + 9.0))}; invoke(t147691, NM(61), SITE(89121), t147692, uint32_t(1)); }); })))) * num(m3_64056));
(void)({ const Value t147693 = T6_64054; ({ const Value t147694[] = {x_64060, y_64061, Value(0.6)}; invoke(t147693, NM(239), SITE(89122), t147694, uint32_t(3)); }); });
(void)({ const Value t147696 = ({ const Value t147695[] = {listed({Value(148.0), Value(146.0), Value(98.0)})}; call(fill_64057, undefined, t147695, uint32_t(1)); }); set(c2_64055, NM(27), t147696, SITE(89123)); t147696; });
(void)({ const Value t147697 = ink2_64058; set(c2_64055, NM(289), t147697, SITE(89124)); t147697; });
(void)({ const double t147698 = 0.7; set(c2_64055, NM(290), Value(t147698), SITE(89125)); t147698; });
(void)({ const Value t147699 = c2_64055; invoke(t147699, NM(119), SITE(89126), nullptr, uint32_t(0)); });
(void)({ const Value t147700 = c2_64055; ({ const Value t147701[] = {Value((num(x_64060) - (0.6 * num(m3_64056)))), y_64061}; invoke(t147700, NM(326), SITE(89127), t147701, uint32_t(2)); }); });
(void)({ const Value t147702 = c2_64055; ({ const Value t147703[] = {Value((num(x_64060) - (0.75 * num(m3_64056)))), Value((num(y_64061) - (h4_64062 * 0.6))), Value((num(x_64060) - (0.1 * num(m3_64056)))), Value((num(y_64061) - h4_64062))}; invoke(t147702, NM(327), SITE(89128), t147703, uint32_t(4)); }); });
(void)({ const Value t147704 = c2_64055; ({ const Value t147705[] = {add(x_64060, Value((0.1 * num(m3_64056)))), Value((num(y_64061) - h4_64062))}; invoke(t147704, NM(276), SITE(89129), t147705, uint32_t(2)); }); });
(void)({ const Value t147706 = c2_64055; ({ const Value t147707[] = {add(x_64060, Value((0.75 * num(m3_64056)))), Value((num(y_64061) - (h4_64062 * 0.6))), add(x_64060, Value((0.6 * num(m3_64056)))), y_64061}; invoke(t147706, NM(327), SITE(89130), t147707, uint32_t(4)); }); });
(void)({ const Value t147708 = c2_64055; invoke(t147708, NM(277), SITE(89131), nullptr, uint32_t(0)); });
(void)({ const Value t147709 = c2_64055; invoke(t147709, NM(204), SITE(89132), nullptr, uint32_t(0)); });
(void)({ const Value t147710 = c2_64055; invoke(t147710, NM(35), SITE(89133), nullptr, uint32_t(0)); });
(void)({ const Value t147711 = c2_64055; const Value t147713 = get(t147711, NM(30), SITE(89134)); const double t147714 = (num(t147713) * 0.6); set(t147711, NM(30), Value(t147714), SITE(89135)); t147714; });
(void)({ const Value t147715 = c2_64055; invoke(t147715, NM(291), SITE(89136), nullptr, uint32_t(0)); });
(void)({ const Value t147716 = c2_64055; invoke(t147716, NM(40), SITE(89137), nullptr, uint32_t(0)); });
(void)({ const Value t147717 = c2_64055; invoke(t147717, NM(119), SITE(89138), nullptr, uint32_t(0)); });
(void)({ const Value t147718 = c2_64055; ({ const Value t147719[] = {x_64060, Value((num(y_64061) - h4_64062))}; invoke(t147718, NM(326), SITE(89139), t147719, uint32_t(2)); }); });
(void)({ const Value t147720 = c2_64055; ({ const Value t147721[] = {x_64060, Value(({ double t147722 = (num(y_64061) - h4_64062); (t147722 - (0.35 * num(m3_64056))); }))}; invoke(t147720, NM(276), SITE(89140), t147721, uint32_t(2)); }); });
(void)({ const Value t147723 = c2_64055; invoke(t147723, NM(291), SITE(89141), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K2_64052, NM(207), SITE(89142)), NM(577), SITE(89143)), Value((-2.5)), 1)) {
(void)({ const Value t147724 = K2_64052; ({ const Value t147725[] = {add(get(q2_64053, NM(103), SITE(89144)), Value(14.0)), get(q2_64053, NM(522), SITE(89145)), ({ Obj* t147726 = object(6); copyInto(t147726, ({ const Value t147727 = K2_64052; ({ const Value t147728[] = {get(q2_64053, NM(532), SITE(89146))}; invoke(t147727, NM(578), SITE(89147), t147728, uint32_t(1)); }); })); t147726->put(NM(361), TX(1080)); t147726->put(NM(84), TX(1081)); t147726->put(NM(297), Value(2.0)); t147726->put(NM(597), TX(11691)); t147726->put(NM(370), Value((-1.0))); Value{t147726}; })}; invoke(t147724, NM(579), SITE(89148), t147725, uint32_t(3)); }); });
}
return undefined;
}
// tourers 43299
Value w9871(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64303 = c[0]; Value q2_64304 = c[1]; Value T6_64305 = c[2]; 
const Value t148677 = K2_64303; needObject(t148677); Value c2_64306 = get(t148677, NM(186), SITE(89880));
{ double j_64307 = 0.0;
for (; (j_64307 < 4.0); (j_64307 = (j_64307 + 1.0))) {
{
Value a2_64308 = ({ const Value t148679[] = {K2_64303, Value(0.0), Value(60.0), Value(0.8), Value((num(({ const Value t148680 = T6_64305; ({ const Value t148681[] = {Value(1.0)}; invoke(t148680, NM(61), SITE(89881), t148681, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1291, undefined, t148679, uint32_t(5)); }); double X_64309 = ({ Value t148684 = ({ Value t148682 = get(q2_64304, NM(103), SITE(89882)); add(t148682, get(a2_64308, NM(7), SITE(89883))); }); (num(t148684) - (({ Value t148683 = get(a2_64308, NM(370), SITE(89884)); (num(t148683) * j_64307); }) * 3.4)); }); const Value t148687 = listOf(({ const Value t148685 = T6_64305; ({ const Value t148686[] = {Value(X_64309)}; invoke(t148685, NM(81), SITE(89885), t148686, uint32_t(1)); }); })); Value x_64310 = element(t148687, 0.0); Value y_64311 = element(t148687, 1.0);
(void)({ const Value t148688 = K2_64303; ({ const Value t148689[] = {Value(X_64309), get(q2_64304, NM(522), SITE(89886)), ({ Obj* t148690 = object(7); copyInto(t148690, ({ const Value t148691 = K2_64303; ({ const Value t148692[] = {({ Value t148693 = get(q2_64304, NM(532), SITE(89887)); add(t148693, Value(j_64307)); })}; invoke(t148691, NM(578), SITE(89888), t148692, uint32_t(1)); }); })); t148690->put(NM(784), Value(({ double t148694 = (num(get(a2_64308, NM(762), SITE(89889))) * 4.0); (t148694 + j_64307); }))); t148690->put(NM(370), get(a2_64308, NM(370), SITE(89890))); t148690->put(NM(84), TX(1074)); t148690->put(NM(297), Value(3.0)); t148690->put(NM(597), ({ Value t148695 = G.HATS_1298; element(t148695, j_64307); })); t148690->put(NM(790), TX(843)); Value{t148690}; })}; invoke(t148688, NM(579), SITE(89891), t148689, uint32_t(3)); }); });
(void)({ const Value t148698 = ({ const Value t148696 = T6_64305; ({ const Value t148697[] = {listed({Value(60.0), Value(66.0), Value(74.0)})}; invoke(t148696, NM(204), SITE(89892), t148697, uint32_t(1)); }); }); set(c2_64306, NM(289), t148698, SITE(89893)); t148698; });
(void)({ const double t148699 = 1.0; set(c2_64306, NM(290), Value(t148699), SITE(89894)); t148699; });
(void)({ const Value t148700 = c2_64306; invoke(t148700, NM(119), SITE(89895), nullptr, uint32_t(0)); });
(void)({ const Value t148701 = c2_64306; ({ const Value t148702[] = {Value((num(x_64310) - (0.85 * num(get(T6_64305, NM(302), SITE(89896)))))), add(y_64311, Value(0.4))}; invoke(t148701, NM(326), SITE(89897), t148702, uint32_t(2)); }); });
(void)({ const Value t148703 = c2_64306; ({ const Value t148704[] = {add(x_64310, Value((0.85 * num(get(T6_64305, NM(302), SITE(89898)))))), add(y_64311, Value(0.4))}; invoke(t148703, NM(276), SITE(89899), t148704, uint32_t(2)); }); });
(void)({ const Value t148705 = c2_64306; invoke(t148705, NM(291), SITE(89900), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// kindOf3 43546
Value w9878(const Call& c) { Globals& G = *now_; (void)c;     Value name_64374 = c[0]; Value t148925 = c[1]; if (t148925.undef()) t148925 = Value(0.0); Value seed2_64375 = t148925; 
return ({ const Value t148933 = ({ Value t148927; t148927 = ({ const Value t148930 = ({ const Value t148928 = G.KIND5_1310; ({ const Value t148929[] = {Value(function(w9879, "", 1, {name_64374}, 2))}; invoke(t148928, NM(208), SITE(90079), t148929, uint32_t(1)); }); }); if (t148930.none()) goto L148926; element(t148930, 1.0); }); L148926: t148927; }); truthy(t148933) ? t148933 : ({ Value t148932 = G.ALL2_1311; element(t148932, double(i32((num(({ const Value t148931[] = {seed2_64375, Value(71.0)}; call(G.hash_268, undefined, t148931, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); });
}
// hull3 43694
Value w9886(const Call& c) { (void)c;     Value P15_64403 = c[0]; Value len3_64404 = c[1]; Value up6_64405 = c[2]; Value col_64406 = c[3]; Value low9_64407 = c[4]; 
double h4_64408 = (num(len3_64404) / 2.0);
(void)({ const Value t148969 = P15_64403; ({ const Value t148970[] = {listed({listed({Value((-h4_64408)), Value(0.0)}), listed({Value(((-h4_64408) - (num(len3_64404) * 0.004))), up6_64405}), listed({Value((h4_64408 - (num(len3_64404) * 0.03))), Value((num(up6_64405) * 1.02))}), listed({Value((h4_64408 + (num(len3_64404) * 0.02))), Value((num(up6_64405) * 1.25))}), listed({Value((h4_64408 - (num(len3_64404) * 0.035))), Value(0.0)})}), col_64406}; invoke(t148969, NM(487), SITE(90099), t148970, uint32_t(2)); }); });
if (truthy(low9_64407)) {
(void)({ const Value t148971 = P15_64403; ({ const Value t148972[] = {listed({listed({Value((-h4_64408)), Value(0.0)}), listed({Value((-h4_64408)), Value((num(up6_64405) * 0.16))}), listed({Value((h4_64408 - (num(len3_64404) * 0.03))), Value((num(up6_64405) * 0.16))}), listed({Value((h4_64408 - (num(len3_64404) * 0.035))), Value(0.0)})}), low9_64407, Value(false)}; invoke(t148971, NM(487), SITE(90100), t148972, uint32_t(3)); }); });
}
return undefined;
}
// function 44363
Value w9927(const Call& c) { (void)c;   const double W9_64805 = num(c.fn->held_()[0]);  Value __64809 = c[0]; Value q2_64810 = c[1]; 
return listed({listed({Value(((-W9_64805) + ((num(q2_64810) * W9_64805) / 16.0))), Value(0.7)}), listed({Value((((-W9_64805) + 0.8) + ((num(q2_64810) * W9_64805) / 16.0))), Value(2.7)})});
}
// rhine 44940
Value w9970(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65136 = c[0]; Value X_65137 = c[1]; 
return Value((330.0 + (90.0 * num(({ const Value t151286[] = {sd_65136, Value(1425.0), Value((num(X_65137) / 2400.0))}; call(G.noise_269, undefined, t151286, uint32_t(3)); })))));
}
// fruit 45006
Value w9983(const Call& c) { (void)c;     Value kind3_65218 = c[0]; 
return Value(function(w9984, "", 3, {kind3_65218}, 2));
}
// a2 45469
double f10029(Value q2_65515, Value sd_65510, Value n3_65512) { Globals& G = *now_; 
return double(i32((num(({ const Value t151992[] = {sd_65510, Value(1752.0), q2_65515}; call(G.hash_268, undefined, t151992, uint32_t(3)); })) * num(n3_65512))) | i32(0.0));
}
// function 45670
Value w10037(const Call& c) { Globals& G = *now_; (void)c;   const Value world_65534 = c.fn->held_()[0]; const double G23_65536 = num(c.fn->held_()[1]);  Value g_65539 = c[0]; 
return ({ const bool t152034 = equal(({ const Value t152030[] = {world_65534, Value((num(add(g_65539, Value(0.5))) * G23_65536)), g_65539}; call(G.lookOf2_1351, undefined, t152030, uint32_t(3)); }), TX(53)); !t152034 ? Value(t152034) : ({ const Value t152031[] = {({ const Value t152032 = world_65534; ({ const Value t152033[] = {Value(((num(g_65539) * G23_65536) - 3000.0)), Value(((num(g_65539) * G23_65536) + 3000.0))}; invoke(t152032, NM(100), SITE(91923), t152033, uint32_t(2)); }); }), Value((num(add(g_65539, Value(0.5))) * G23_65536)), Value(46.0)}; call(G.clear_999, undefined, t152031, uint32_t(3)); }); });
}
// bikes 46456
Value w10097(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65744 = c[0]; Value q2_65745 = c[1]; Value T6_65746 = c[2]; 
Value P15_65747 = f419(K2_65744, T6_65746, undefined);
(void)({ const Value t152498 = P15_65747; ({ const Value t152499[] = {listed({listed({listed({Value((-4.0)), Value(0.7)}), listed({Value(4.0), Value(0.7)})})}), get(P15_65747, NM(190), SITE(92247)), Value(1.2)}; invoke(t152498, NM(210), SITE(92248), t152499, uint32_t(3)); }); });
{ double e_65748 = 0.0;
for (; (e_65748 < 7.0); (e_65748 = (e_65748 + 1.0))) {
{
double a2_65749 = ((-3.6) + (e_65748 * 1.2));
(void)({ const Value t152501 = P15_65747; ({ const Value t152502[] = {Value((a2_65749 - 0.3)), Value(0.34), Value(0.33), null}; invoke(t152501, NM(349), SITE(92249), t152502, uint32_t(4)); }); });
(void)({ const Value t152503 = P15_65747; ({ const Value t152504[] = {Value((a2_65749 + 0.55)), Value(0.34), Value(0.33), null}; invoke(t152503, NM(349), SITE(92250), t152504, uint32_t(4)); }); });
(void)({ const Value t152505 = P15_65747; ({ const Value t152506[] = {listed({listed({listed({Value((a2_65749 - 0.3)), Value(0.34)}), listed({Value(a2_65749), Value(0.8)}), listed({Value((a2_65749 + 0.45)), Value(0.8)}), listed({Value((a2_65749 + 0.55)), Value(0.34)})}), listed({listed({Value(a2_65749), Value(0.8)}), listed({Value((a2_65749 + 0.2)), Value(0.34)}), listed({Value((a2_65749 + 0.45)), Value(0.8)})})}), ({ Value t152507 = listed({listed({Value(180.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(100.0), Value(150.0)}), listed({Value(200.0), Value(170.0), Value(70.0)})}); element(t152507, Jmod(e_65748, 3.0)); }), Value(1.2)}; invoke(t152505, NM(210), SITE(92251), t152506, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t152510 = ({ const Value t152508[] = {K2_65744}; call(G.out_1386, undefined, t152508, uint32_t(1)); }); !truthy(t152510) ? t152510 : ({ const Value t152509[] = {K2_65744}; call(G.warm3_1387, undefined, t152509, uint32_t(1)); }); }))) {
{
Value g_65750 = ({ const Value t152511[] = {K2_65744, Value(60.0), Value(4.2), Value((num(({ const Value t152512 = T6_65746; ({ const Value t152513[] = {Value(1.0)}; invoke(t152512, NM(61), SITE(92252), t152513, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t152511, uint32_t(4)); });
(void)({ const Value t152514[] = {K2_65744, q2_65745, ({ Value t152515 = get(q2_65745, NM(103), SITE(92253)); add(t152515, get(g_65750, NM(7), SITE(92254))); }), get(g_65750, NM(370), SITE(92255)), get(g_65750, NM(762), SITE(92256)), Value(1.0)}; call(G.cyc_1389, undefined, t152514, uint32_t(6)); });
(void)({ const Value t152516[] = {K2_65744, q2_65745, Value(({ Value t152518 = ({ Value t152517 = get(q2_65745, NM(103), SITE(92257)); add(t152517, get(g_65750, NM(7), SITE(92258))); }); (num(t152518) - (num(get(g_65750, NM(370), SITE(92259))) * 3.0)); })), get(g_65750, NM(370), SITE(92260)), get(g_65750, NM(762), SITE(92261)), Value(2.0)}; call(G.cyc_1389, undefined, t152516, uint32_t(6)); });
}
}
return undefined;
}
// woodAt 48695
Value w10210(const Call& c) { Globals& G = *now_; (void)c;     Value w_66267 = c[0]; Value X_66268 = c[1]; Value d_66269 = c[2]; Value side8_66270 = c[3]; 
Value e_66271 = f814(w_66267, X_66268, side8_66270);
return (less(e_66271, Value(900.0), 1) ? Value(0.0) : ({ const Value t153776[] = {d_66269, Value((num(e_66271) - 1.0)), add(e_66271, Value(3.5))}; call(G.ease_267, undefined, t153776, uint32_t(3)); }));
}
// rail 48864
Value w10234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66367 = c[0]; Value side8_66368 = c[1]; 
double i_66369 = std::floor((num(s2_66367) / G.STEP_1503));
if (!truthy(({ const Value t153941 = self; ({ const Value t153942[] = {Value(i_66369), side8_66368}; invoke(t153941, NM(220), SITE(93164), t153942, uint32_t(2)); }); }))) {
return null;
}
double a2_66370 = i_66369; double b_66371 = (i_66369 + 1.0);
{ double e_66379 = 0.0;
for (; truthy(({ const bool t153946 = (e_66379 < 4.0); !t153946 ? Value(t153946) : ({ const Value t153944 = self; ({ const Value t153945[] = {Value((a2_66370 - 1.0)), side8_66368}; invoke(t153944, NM(220), SITE(93165), t153945, uint32_t(2)); }); }); })); (e_66379 = (e_66379 + 1.0))) {
(a2_66370 = (a2_66370 - 1.0));
} }
{ double e_66380 = 0.0;
for (; truthy(({ const bool t153950 = (e_66380 < 4.0); !t153950 ? Value(t153950) : ({ const Value t153948 = self; ({ const Value t153949[] = {Value(b_66371), side8_66368}; invoke(t153948, NM(220), SITE(93166), t153949, uint32_t(2)); }); }); })); (e_66380 = (e_66380 + 1.0))) {
(b_66371 = (b_66371 + 1.0));
} }
double A3_66372 = ({ double t153951 = a2_66370; (t153951 * G.STEP_1503); }); double B14_66373 = ({ double t153952 = b_66371; (t153952 * G.STEP_1503); }); Value w_66374 = get(self, NM(4), SITE(93167)); Value R6_66375 = ({ Value t153955 = get(get(w_66374, NM(104), SITE(93168)), NM(649), SITE(93169)); element(t153955, get(({ const Value t153953 = w_66374; ({ const Value t153954[] = {s2_66367}; invoke(t153953, NM(455), SITE(93170), t153954, uint32_t(1)); }); }), NM(199), SITE(93171))); }); Value k_66376 = (truthy(get(R6_66375, NM(681), SITE(93173))) ? ({ const Value t153956[] = {get(w_66374, NM(516), SITE(93172)), Value(646.0), Value(std::floor(((i_66369 * G.STEP_1503) / 2600.0)))}; call(G.hash_268, undefined, t153956, uint32_t(3)); }) : Value(0.0));
double left_66377 = (truthy(({ const Value t153961 = ({ const Value t153957 = self; ({ const Value t153958[] = {Value((a2_66370 - 1.0)), side8_66368}; invoke(t153957, NM(220), SITE(93174), t153958, uint32_t(2)); }); }); truthy(t153961) ? t153961 : Value(equal(({ const Value t153959 = self; ({ const Value t153960[] = {Value((A3_66372 - 6.0)), side8_66368}; invoke(t153959, NM(629), SITE(93175), t153960, uint32_t(2)); }); }), TX(592))); })) ? 99.0 : (num(s2_66367) - A3_66372)); double right3_66378 = (truthy(({ const Value t153966 = ({ const Value t153962 = self; ({ const Value t153963[] = {Value(b_66371), side8_66368}; invoke(t153962, NM(220), SITE(93176), t153963, uint32_t(2)); }); }); truthy(t153966) ? t153966 : Value(equal(({ const Value t153964 = self; ({ const Value t153965[] = {Value((B14_66373 + 6.0)), side8_66368}; invoke(t153964, NM(629), SITE(93177), t153965, uint32_t(2)); }); }), TX(592))); })) ? 99.0 : (B14_66373 - num(s2_66367)));
return made(SHAPE(1602), {Value(A3_66372), Value(B14_66373), Value((less(k_66376, Value(0.4), 0) ? 0.0 : (less(k_66376, Value(0.7), 0) ? 1.0 : (truthy(get(w_66374, NM(654), SITE(93178))) ? 0.0 : 2.0)))), ({ const Value t153967[] = {({ const Value t153968[] = {Value((Jmin(left_66377, right3_66378) / 9.0))}; call(G.clamp4_264, undefined, t153968, uint32_t(1)); })}; call(G.S2_266, undefined, t153967, uint32_t(1)); })});
}
// bays 48971
Value w10254(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_66470 = c[0]; Value b_66471 = c[1]; Value side8_66472 = c[2]; 
Value out10_66473 = Value(array());
for (Walk t154179(listed({listed({Value(G.SPOT_1507), Value(false)}), listed({Value(G.TOWN2_1501), Value(true)})})); t154179.next();) { const Value t154180 = listOf(t154179.now()); Value G23_66474 = element(t154180, 0.0); Value town2_66475 = element(t154180, 1.0);
{ double n3_66476 = std::floor(((num(a2_66470) - 40.0) / num(G23_66474)));
for (; ({ double t154182 = (n3_66476 * num(G23_66474)); less(Value(t154182), add(b_66471, Value(40.0)), 0); }); (n3_66476 = (n3_66476 + 1.0))) {
{
Value q2_66477 = ({ const Value t154183 = self; ({ const Value t154184[] = {Value(n3_66476), side8_66472, town2_66475}; invoke(t154183, NM(1059), SITE(93327), t154184, uint32_t(3)); }); });
if (truthy(({ const Value t154186 = ({ const Value t154185 = q2_66477; !truthy(t154185) ? t154185 : Value(less(get(q2_66477, NM(129), SITE(93328)), a2_66470, 1)); }); !truthy(t154186) ? t154186 : Value(less(get(q2_66477, NM(60), SITE(93329)), b_66471, 0)); }))) {
(void)({ const Value t154187 = out10_66473; ({ const Value t154188[] = {q2_66477}; invoke(t154187, NM(2), SITE(93330), t154188, uint32_t(1)); }); });
}
}
} }
}
return out10_66473;
}
// edge8 49651
Value w10319(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value j_66788 = c[0]; 
return Value(({ Value t154877 = add(j_66788, Value((0.34 * (num(({ const Value t154876[] = {get(self, NM(516), SITE(93766)), Value(1429.0), j_66788}; call(G.hash_268, undefined, t154876, uint32_t(3)); })) - 0.5)))); (num(t154877) * G.LOT_1570); }));
}
// sitter 50935
Value w10444(const Call& c) { Globals& G = *now_; (void)c;     Value q2_67314 = c[0]; Value kind3_67315 = c[1]; 
Value k_67316 = ({ const Value t155654[] = {q2_67314, kind3_67315}; call(G.nameOf_1689, undefined, t155654, uint32_t(2)); });
return (truthy(({ const Value t155658 = ({ const Value t155656 = get(q2_67314, NM(127), SITE(94258)); !truthy(t155656) ? t155656 : Value(!truthy(get(q2_67314, NM(294), SITE(94259)))); }); !truthy(t155658) ? t155658 : Value(!truthy(({ const Value t155657[] = {k_67316}; call(G.manned_1659, undefined, t155657, uint32_t(1)); }))); })) ? made(SHAPE(743), {k_67316, ({ const Value t155655[] = {k_67316, q2_67314}; call(G.closed_654, undefined, t155655, uint32_t(2)); })}) : null);
}
// rnd 51908
Value w10488(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t156030 = get(self, NM(807), SITE(94671)); invoke(t156030, NM(1391), SITE(94672), nullptr, uint32_t(0)); });
}
// inYard 52281
Value w10536(const Call& c) { Globals& G = *now_; (void)c;     Value d_67669 = c[0]; Value off3_67670 = c[1]; 
return Value((less(off3_67670, Value(9.0), 1) || (less(off3_67670, Value(5.0), 1) && ({ Value t156666 = ({ const Value t156665[] = {d_67669}; call(G.abs_1735, undefined, t156665, uint32_t(1)); }); less(t156666, Value((num(get(G.STOP_1423, NM(428), SITE(95304))) - 4.0)), 0); }))));
}
// edge3 52286
Value w10541(const Call& c) { Globals& G = *now_; (void)c;     Value d_67676 = c[0]; Value side8_67677 = c[1]; 
return Value((30.0 - num(({ const Value t156679[] = {({ Value t156683 = ({ const Value t156680[] = {d_67676, get(G.STOP_1423, NM(442), SITE(95310))}; call(G.lat_1751, undefined, t156680, uint32_t(2)); }); add(t156683, Value((2.2 * (({ Value t156682 = ({ const Value t156681[] = {d_67676}; call(G.abs_1735, undefined, t156681, uint32_t(1)); }); less(t156682, Value((num(get(G.STOP_1423, NM(123), SITE(95311))) - 4.0)), 0); }) ? 1.0 : 0.0)))); }), ({ const Value t156684[] = {d_67676, add(get(G.STOP_1423, NM(442), SITE(95312)), side8_67677)}; call(G.lat_1751, undefined, t156684, uint32_t(2)); })}; call(G.max2_1739, undefined, t156679, uint32_t(2)); }))));
}
// constructor 52513
Value w10569(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67770 = c[0]; 
(void)({ const Value t156882 = T6_67770; set(self, NM(807), t156882, SITE(95481)); t156882; });
(void)({ const Value t156883 = made(SHAPE(1640), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1973), t156883, SITE(95482)); t156883; });
(void)({ const Value t156884 = self; invoke(t156884, NM(1398), SITE(95483), nullptr, uint32_t(0)); });
(void)({ const Value t156885 = null; set(self, NM(113), t156885, SITE(95484)); t156885; });
(void)({ const Value t156886 = null; set(self, NM(1563), t156886, SITE(95485)); t156886; });
return self;
}
// same 52669
Value w10581(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_67848 = c[0]; Value b_67849 = c[1]; Value limit_67850 = c[2]; 
{ Value x_67851 = a2_67848;
for (; less(x_67851, b_67849, 0); (void)(x_67851 = add(x_67851, Value(40.0)))) {
if (!equal(get(({ const Value t157085 = get(get(self, NM(807), SITE(95747)), NM(762), SITE(95748)); ({ const Value t157086[] = {x_67851}; invoke(t157085, NM(81), SITE(95749), t157086, uint32_t(1)); }); }), NM(708), SITE(95750)), limit_67850)) {
return Value(false);
}
} }
return Value(true);
}
// thin 55181
Value w10792(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_69044 = c[0]; 
(void)({ const Value t160433 = ({ const Value t160431 = get(self, NM(117), SITE(99163)); ({ const Value t160432[] = {Value(function(w10793, "", 1, {k_69044, self}, 2))}; invoke(t160431, NM(70), SITE(99164), t160432, uint32_t(1)); }); }); set(self, NM(117), t160433, SITE(99165)); t160433; });
return undefined;
}
// fits 55253
Value w10800(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69096 = c[0]; 
for (Walk t160612(get(self, NM(117), SITE(99311))); t160612.next();) { Value q2_69097 = t160612.now();
if ((((({ Value t160613 = get(q2_69097, NM(370), SITE(99312)); equal(t160613, get(o_69096, NM(370), SITE(99313))); }) && !truthy(get(q2_69097, NM(757), SITE(99314)))) && ((std::fabs(({ Value t160614 = get(q2_69097, NM(81), SITE(99315)); (num(t160614) - num(get(o_69096, NM(81), SITE(99316)))); })) < 0.7) || (std::fabs(({ Value t160616 = ({ const Value t160615 = get(q2_69097, NM(428), SITE(99317)); !t160615.none() ? t160615 : get(q2_69097, NM(81), SITE(99318)); }); (num(t160616) - num(get(o_69096, NM(81), SITE(99319)))); })) < 0.3))) && !truthy(({ const Value t160618 = get(q2_69097, NM(790), SITE(99320)); !truthy(t160618) ? t160618 : Value(({ Value t160617 = get(q2_69097, NM(790), SITE(99321)); equal(t160617, get(o_69096, NM(790), SITE(99322))); })); })))) {
{
double d_69098 = ({ double t160620 = ({ Value t160619 = get(q2_69097, NM(103), SITE(99323)); (num(t160619) - num(get(o_69096, NM(103), SITE(99324)))); }); (t160620 * num(get(o_69096, NM(370), SITE(99325)))); }); double g_69099 = (std::fabs(d_69098) - (num(({ Value t160621 = get(q2_69097, NM(85), SITE(99326)); add(t160621, get(o_69096, NM(85), SITE(99327))); })) / 2.0)); double dv3_69100 = ((d_69098 > 0.0) ? ({ Value t160622 = get(o_69096, NM(296), SITE(99328)); (num(t160622) - num(get(q2_69097, NM(296), SITE(99329)))); }) : ({ Value t160623 = get(q2_69097, NM(296), SITE(99330)); (num(t160623) - num(get(o_69096, NM(296), SITE(99331)))); }));
if ((g_69099 < ((9.0 + (0.5 * ({ Value t160624 = get(o_69096, NM(296), SITE(99332)); Jmin(num(t160624), num(get(q2_69097, NM(296), SITE(99333)))); }))) + ((dv3_69100 > 0.0) ? ((dv3_69100 * dv3_69100) / 3.0) : 0.0)))) {
return Value(false);
}
}
}
}
return Value(true);
}
// takes 55331
Value w10804(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69118 = c[0]; Value D11_69119 = c[1]; Value up6_69120 = c[2]; Value u0_69121 = c[3]; 
double acc_69122 = (less(get(o_69118, NM(85), SITE(99459)), Value(6.0), 1) ? 0.8 : 1.6); double w_69123 = Jmax(0.0, Jmin(num(up6_69120), num(u0_69121))); double t_69124 = ((num(up6_69120) - w_69123) / acc_69122); double x_69125 = ((num(add(up6_69120, Value(w_69123))) / 2.0) * t_69124); double T6_69126 = (less(Value(x_69125), D11_69119, 1) ? ((std::sqrt(((w_69123 * w_69123) + ((2.0 * acc_69122) * num(D11_69119)))) - w_69123) / acc_69122) : (t_69124 + ((num(D11_69119) - x_69125) / num(up6_69120))));
return listed({Value(T6_69126), Value((truthy(({ const Value t160716[] = {o_69118}; call(G.slimmer_1861, undefined, t160716, uint32_t(1)); })) ? 0.8 : (1.0 + (2.0 / Jmax(0.3, (0.7 * num(({ const Value t160714[] = {made(SHAPE(1676), {get(o_69118, NM(85), SITE(99460)), ({ Value t160715 = get(o_69118, NM(296), SITE(99461)); add(t160715, Value((num(up6_69120) * 0.6))); })})}; call(G.slide_1809, undefined, t160714, uint32_t(1)); }))))))))});
}
// times 56920
Value w10872(const Call& c) { (void)c;     Value c2_69624 = c[0]; Value k_69625 = c[1]; 
return listed({Value((num(element(c2_69624, 0.0)) * num(k_69625))), Value((num(element(c2_69624, 1.0)) * num(k_69625))), Value((num(element(c2_69624, 2.0)) * num(k_69625)))});
}
// function 56962
Value w10885(const Call& c) { (void)c;     Value i_69651 = c[0]; 
return Value(equal(get(i_69651, NM(83), SITE(101711)), TX(592)));
}
// pits 57380
Value w10978(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_70143 = c[0]; Value b_70144 = c[1]; 
Value out10_70145 = Value(array());
{ Value j_70146 = ({ const Value t163393[] = {Value(({ double t163394 = (num(a2_70143) - 14.0); (t163394 / G.CELL8_1903); }))}; call(G.floor_1910, undefined, t163393, uint32_t(1)); });
for (; ({ double t163396 = ({ Value t163395 = j_70146; (num(t163395) * G.CELL8_1903); }); less(Value(t163396), add(b_70144, Value(14.0)), 0); }); (j_70146 = Value((num(j_70146) + 1.0)))) {
for (Walk t163397(({ const Value t163398 = self; ({ const Value t163399[] = {j_70146}; invoke(t163398, NM(1224), SITE(102063), t163399, uint32_t(1)); }); })); t163397.next();) { Value m3_70147 = t163397.now();
if (truthy(({ const Value t163403 = ({ const Value t163401 = get(m3_70147, NM(621), SITE(102064)); !truthy(t163401) ? t163401 : Value(less(({ Value t163400 = get(get(m3_70147, NM(621), SITE(102065)), NM(103), SITE(102066)); add(t163400, get(get(m3_70147, NM(621), SITE(102067)), NM(85), SITE(102068))); }), a2_70143, 1)); }); !truthy(t163403) ? t163403 : Value(less(Value(({ Value t163402 = get(get(m3_70147, NM(621), SITE(102069)), NM(103), SITE(102070)); (num(t163402) - num(get(get(m3_70147, NM(621), SITE(102071)), NM(85), SITE(102072)))); })), b_70144, 0)); }))) {
(void)({ const Value t163404 = out10_70145; ({ const Value t163405[] = {get(m3_70147, NM(621), SITE(102073))}; invoke(t163404, NM(2), SITE(102074), t163405, uint32_t(1)); }); });
}
}
} }
return out10_70145;
}
// sit 57491
Value w11019(const Call& c) { Globals& G = *now_; (void)c;     Value t_70228 = c[0]; 
return made(SHAPE(1716), {Value(0.47), Value((-0.03)), listed({Value(0.3), Value((-0.36))}), listed({Value(0.24), Value((-0.38))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.05 * num(({ const Value t163541[] = {Value((num(t_70228) * 0.5))}; call(G.sin4_1932, undefined, t163541, uint32_t(1)); }))))});
}
// constructor 61751
Value w11192(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_70652 = c[0]; Value spec2_70653 = c[1]; Value seed2_70654 = c[2]; 
(void)({ const Value t164262 = global(NM(50), SITE(102377)); ({ const Value t164263[] = {self, made(SHAPE(1753), {life_70652, spec2_70653, seed2_70654, f1187(spec2_70653, seed2_70654), Value(array()), Value(0.0), listed({null, null}), Value(array())})}; invoke(t164262, NM(55), SITE(102378), t164263, uint32_t(2)); }); });
return self;
}
// cols 62274
Value w11228(const Call& c) { (void)c;     Value y02_70759 = c[0]; Value y12_70760 = c[1]; Value a2_70761 = c[2]; Value b_70762 = c[3]; Value d_70763 = c[4]; 
Value l_70764 = Value(array());
{ Value x_70765 = a2_70761;
for (; less(x_70765, b_70762, 2); (void)(x_70765 = add(x_70765, d_70763))) {
(void)({ const Value t164714 = l_70764; ({ const Value t164715[] = {listed({listed({x_70765, y02_70759}), listed({x_70765, y12_70760})})}; invoke(t164714, NM(2), SITE(102771), t164715, uint32_t(1)); }); });
} }
return l_70764;
}
// function 68802
Value w11474(const Call& c) { (void)c;     Value j_71718 = c[0]; 
return get(j_71718, NM(862), SITE(105784));
}
// start 70254
Value w11571(const Call& c) { (void)c; Value self = c.self;  const Value L5_72018 = c.fn->held_()[0];   
(void)({ const Value t170142 = L5_72018; ({ const Value t170143[] = {TX(1601), Value((-16.0)), self}; invoke(t170142, NM(1122), SITE(106777), t170143, uint32_t(3)); }); });
return undefined;
}
// home 70493
Value w11594(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1892), SITE(107183)))) {
(void)({ const bool t170544 = true; set(get(self, NM(1892), SITE(107184)), NM(158), Value(t170544), SITE(107185)); t170544; });
}
return undefined;
}
// frisbee 71318
Value w11748(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72908 = c[0]; Value a2_72909 = c[1]; Value x_72910 = c[2]; Value y_72911 = c[3]; Value m3_72912 = c[4]; Value t_72913 = c[5]; 
return ({ const Value t171941 = ({ const Value t171940[] = {K2_72908, a2_72909, x_72910, y_72911, m3_72912}; call(G.pen2_2236, undefined, t171940, uint32_t(5)); }); ({ const Value t171942[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.03), ({ const Value t171943[] = {TX(1420)}; call(t_72913, undefined, t171943, uint32_t(1)); })}; invoke(t171941, NM(490), SITE(108173), t171942, uint32_t(5)); }); });
}
// chain 72935
Value w11838(const Call& c) { Globals& G = *now_; (void)c;      
return G.chain2_2456;
}
// jacket 72955
Value w11858(const Call& c) { Globals& G = *now_; (void)c;      
return G.jacket_2473;
}
// function 73506
Value w11921(const Call& c) { Globals& G = *now_; (void)c;   const Value l_73614 = c.fn->held_()[0]; const Value ph_73612 = c.fn->held_()[1]; const double d_73616 = num(c.fn->held_()[2]);  Value x_73620 = c[0]; Value y_73621 = c[1]; 
double a2_73622 = 0.0;
Value m3_73623 = ({ const Value t173526[] = {({ double t173527 = (num(x_73620) * 0.8); add(Value(t173527), element(element(l_73614, 0.0), 5.0)); }), Value(({ double t173528 = (num(y_73621) * 0.8); (t173528 + (num(ph_73612) * 0.012)); }))}; call(G.fb_2288, undefined, t173526, uint32_t(2)); }); Value m22_73624 = ({ const Value t173529[] = {Value((num(x_73620) * 1.9)), ({ double t173530 = (num(y_73621) * 1.9); add(Value(t173530), element(element(l_73614, 0.0), 5.0)); })}; call(G.fb_2288, undefined, t173529, uint32_t(2)); });
for (Walk t173531(l_73614); t173531.next();) { const Value t173532 = listOf(t173531.now()); Value hx7_73625 = element(t173532, 0.0); Value hy2_73626 = element(t173532, 1.0); Value L5_73627 = element(t173532, 2.0); Value drop4_73628 = element(t173532, 3.0); Value w_73629 = element(t173532, 4.0); Value s2_73630 = element(t173532, 5.0); Value k_73631 = element(t173532, 6.0);
{
double t_73632 = (((num(x_73620) - num(hx7_73625)) * d_73616) / num(L5_73627));
if (((t_73632 < (-0.16)) || (t_73632 > 1.05))) {
continue;
}
double p_73633 = Jmax(0.0, t_73632); double yc_73634 = ({ double t173533 = (num(hy2_73626) - ((num(drop4_73628) * (1.0 - std::exp(((-1.7) * p_73633)))) / 0.82)); (t173533 + ((t_73632 < 0.1) ? (((((0.5 * (0.1 - t_73632)) * (0.1 - t_73632)) * 8.0) * num(w_73629)) * 6.0) : 0.0)); }); double W_2_73635 = (num(w_73629) * ((1.0 - (0.1 * p_73633)) + ((0.9 * p_73633) * p_73633))); double v_73636 = (({ double t173534 = (num(y_73621) - yc_73634); (t173534 + (0.03 * num(m3_73623))); }) / W_2_73635);
if (((v_73636 < (-2.6)) || (v_73636 > 3.4))) {
continue;
}
Value th2_73637 = ({ const Value t173535[] = {add(Value((t_73632 * 0.13)), s2_73630), Value((({ double t173536 = ((v_73636 * 0.17) + (0.05 * num(m22_73624))); (t173536 + (num(s2_73630) * 0.713)); }) + 0.31))}; call(G.fb_2288, undefined, t173535, uint32_t(2)); }); double tuft4_73638 = std::exp((-Jpow(((t_73632 - 0.02) / 0.11), 2.0))); Value up6_73639 = ((v_73636 > 0.0) ? ({ const Value t173537[] = {Value(0.85), Value(0.3), Value(tuft4_73638)}; call(G.mix3_265, undefined, t173537, uint32_t(3)); }) : Value(1.5)); double e_73640 = ({ double t173541 = ({ double t173539 = std::exp((((-v_73636) * v_73636) * num(up6_73639))); (t173539 * num(({ const Value t173538[] = {Value(t_73632), Value((-0.16)), Value(0.03)}; call(G.ease_267, undefined, t173538, uint32_t(3)); }))); }); (t173541 * (1.0 - num(({ const Value t173540[] = {Value((t_73632 + (0.2 * num(m3_73623)))), Value(0.42), Value(1.02)}; call(G.ease_267, undefined, t173540, uint32_t(3)); })))); });
(void)(a2_73622 = ({ double t173545 = a2_73622; (t173545 + ({ double t173544 = (num(k_73631) * e_73640); (t173544 * num(({ const Value t173542[] = {Value(({ double t173543 = (0.4 + (1.25 * num(th2_73637))); (t173543 + ((1.1 * tuft4_73638) * num(add(Value(0.7), m22_73624)))); }))}; call(G.clamp4_264, undefined, t173542, uint32_t(1)); }))); })); }));
}
}
(void)(G.A_2290 = Value((1.0 - std::exp(((-1.6) * a2_73622)))));
(void)(G.H3_2291 = Value(0.0));
(void)(G.O_2292 = Value((0.2 * (1.0 - num(G.A_2290)))));
return undefined;
}
// formed 74477
Value w11980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_74030 = c[0]; Value form2_74031 = c[1]; 
return (less(form2_74031, Value(G.FORMS3_2355), 0) ? ({ Obj* t174211 = object(2); copyInto(t174211, get(q2_74030, NM(124), SITE(109488))); t174211->put(NM(1065), Value((num(form2_74031) / G.FORMS3_2355))); Value{t174211}; }) : (less(form2_74031, Value(G.FORMS3_2355), 1) ? ({ Obj* t174212 = object(3); copyInto(t174212, get(q2_74030, NM(124), SITE(109489))); t174212->put(NM(1245), Value(1.9)); t174212->put(NM(584), Value(1.0)); Value{t174212}; }) : get(q2_74030, NM(124), SITE(109490))));
}
// function 76726
Value w12121(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K2_74712 = c.fn->held_()[0]; const double left_74731 = num(c.fn->held_()[1]); const Value X_74730 = c.fn->held_()[2]; const Value e_74728 = c.fn->held_()[3]; const Value time_74715 = c.fn->held_()[4]; const Value here3_74714 = c.fn->held_()[5];   
Value was_74732 = get(get(K2_74712, NM(186), SITE(111773)), NM(30), SITE(111774));
(void)({ Value t176815 = get(K2_74712, NM(186), SITE(111775)); ({ const double t176814 = (num(was_74732) * num(({ const Value t176813[] = {Value(left_74731), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t176813, uint32_t(3)); }))); set(t176815, NM(30), Value(t176814), SITE(111776)); t176814; }); });
(void)({ const Value t176816 = K2_74712; ({ const Value t176817[] = {X_74730, get(e_74728, NM(522), SITE(111777)), ({ Obj* t176818 = object(5); copyInto(t176818, ({ const Value t176819 = K2_74712; ({ const Value t176820[] = {get(e_74728, NM(80), SITE(111778))}; invoke(t176819, NM(578), SITE(111779), t176820, uint32_t(1)); }); })); t176818->put(NM(784), Value(((num(time_74715) - num(get(e_74728, NM(1246), SITE(111780)))) * 11.0))); t176818->put(NM(563), Value(true)); t176818->put(NM(370), Value((-num(get(e_74728, NM(271), SITE(111781)))))); t176818->put(NM(1078), Value(true)); Value{t176818}; })}; invoke(t176816, NM(579), SITE(111782), t176817, uint32_t(3)); }); });
double m3_74733 = ({ Value t176822 = get(K2_74712, NM(116), SITE(111783)); (num(t176822) / num(({ Value t176821 = get(e_74728, NM(522), SITE(111784)); add(t176821, get(K2_74712, NM(517), SITE(111785))); }))); }); Value x_74734 = ({ const Value t176823 = K2_74712; ({ const Value t176824[] = {X_74730, get(e_74728, NM(522), SITE(111786))}; invoke(t176823, NM(523), SITE(111787), t176824, uint32_t(2)); }); }); Value y_74735 = ({ const Value t176825 = K2_74712; ({ const Value t176826[] = {({ const Value t176827 = get(self, NM(4), SITE(111788)); ({ const Value t176828[] = {X_74730}; invoke(t176827, NM(42), SITE(111789), t176828, uint32_t(1)); }); }), get(e_74728, NM(522), SITE(111790))}; invoke(t176825, NM(524), SITE(111791), t176826, uint32_t(2)); }); });
if (less(get(here3_74714, NM(729), SITE(111792)), Value(0.4), 1)) {
{
double s2_74736 = std::fabs(std::sin(((num(time_74715) - num(get(e_74728, NM(1246), SITE(111793)))) * 11.0)));
(void)({ Value t176834 = get(K2_74712, NM(186), SITE(111799)); ({ const Value t176833 = ({ const Value t176829 = K2_74712; ({ const Value t176830[] = {({ const Value t176831 = K2_74712; ({ const Value t176832[] = {get(get(K2_74712, NM(207), SITE(111794)), NM(506), SITE(111795)), get(K2_74712, NM(1234), SITE(111796)), Value(0.5)}; invoke(t176831, NM(480), SITE(111797), t176832, uint32_t(3)); }); }), Value((0.7 * s2_74736))}; invoke(t176829, NM(479), SITE(111798), t176830, uint32_t(2)); }); }); set(t176834, NM(289), t176833, SITE(111800)); t176833; }); });
(void)({ const double t176835 = 0.9; set(get(K2_74712, NM(186), SITE(111801)), NM(290), Value(t176835), SITE(111802)); t176835; });
(void)({ const Value t176836 = get(K2_74712, NM(186), SITE(111803)); invoke(t176836, NM(119), SITE(111804), nullptr, uint32_t(0)); });
for (Walk t176837(listed({Value((-0.9)), Value((-0.4)), Value(0.4), Value(0.9)})); t176837.next();) { Value a2_74737 = t176837.now();
{
(void)({ const Value t176838 = get(K2_74712, NM(186), SITE(111805)); ({ const Value t176839[] = {add(x_74734, Value(((num(a2_74737) * 0.25) * m3_74733))), Value((num(y_74735) - (0.05 * m3_74733)))}; invoke(t176838, NM(326), SITE(111806), t176839, uint32_t(2)); }); });
(void)({ const Value t176840 = get(K2_74712, NM(186), SITE(111807)); ({ const Value t176841[] = {add(x_74734, Value(((num(a2_74737) * 0.5) * m3_74733))), Value((num(y_74735) - ((0.1 + (0.22 * s2_74736)) * m3_74733)))}; invoke(t176840, NM(276), SITE(111808), t176841, uint32_t(2)); }); });
}
}
(void)({ const Value t176842 = get(K2_74712, NM(186), SITE(111809)); invoke(t176842, NM(291), SITE(111810), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t176843 = was_74732; set(get(K2_74712, NM(186), SITE(111811)), NM(30), t176843, SITE(111812)); t176843; });
return undefined;
}
// ridge2 79000
Value w12347(const Call& c) { (void)c;     Value p_76225 = c[0]; Value a2_76226 = c[1]; Value b_76227 = c[2]; Value t179881 = c[3]; if (t179881.undef()) t179881 = Value(0.0); Value t_76228 = t179881; 
{ Value x_76229 = a2_76226; double n3_76230 = 0.0;
for (; less(x_76229, b_76227, 0); (void)(x_76229 = add(x_76229, Value(0.3))), (n3_76230 = (n3_76230 + 1.0))) {
{
(void)({ const Value t179883 = p_76225; ({ const Value t179884[] = {glue({TX(89), Value((num(x_76229) - 0.2)), TX(4230), x_76229, TX(67), Value((0.1 + (0.03 * std::sin((n3_76230 * 5.0))))), TX(67), add(x_76229, Value(0.2)), TX(12302)}), (truthy(double(i32(n3_76230) & i32(1.0))) ? TX(12281) : TX(12303)), Value(0.0)}; invoke(t179883, NM(473), SITE(114052), t179884, uint32_t(3)); }); });
if (truthy(Jmod(n3_76230, 3.0))) {
for (Walk t179885(listed({Value((-0.08)), Value(0.02), Value(0.1)})); t179885.next();) { Value d_76231 = t179885.now();
(void)({ const Value t179886 = p_76225; ({ const Value t179887[] = {add(x_76229, d_76231), Value((0.06 + (0.02 * std::sin(({ double t179888 = n3_76230; (t179888 + (num(d_76231) * 30.0)); }))))), Value(0.075), Value(0.05), ({ Value t179890 = listed({TX(12239), TX(4661), TX(12284)}); element(t179890, Jmod(({ double t179889 = n3_76230; (t179889 + (less(d_76231, Value(0.0), 1) ? 1.0 : 0.0)); }), 3.0)); }), TX(12304), Value(0.006)}; invoke(t179886, NM(472), SITE(114053), t179887, uint32_t(7)); }); });
}
} else {
(void)({ const Value t179891 = p_76225; ({ const Value t179892[] = {x_76229, Value(0.02), Value(function(w12348, "", 1, {}, 2))}; invoke(t179891, NM(638), SITE(114054), t179892, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// piece 80021
Value w12435(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76700 = c[0]; Value R6_76701 = c[1]; Value a2_76702 = c[2]; Value b_76703 = c[3]; Value o0_76704 = c[4]; Value o1_76705 = c[5]; 
const Value t180774 = K2_76700; needObject(t180774); Value c2_76706 = get(t180774, NM(186), SITE(114647)); Value PX_76707 = get(t180774, NM(523), SITE(114648)); Value PY_76708 = get(t180774, NM(524), SITE(114649)); Value world_76709 = get(t180774, NM(515), SITE(114650)); Value XS_76710 = ({ const Value t180775 = K2_76700; ({ const Value t180776[] = {a2_76702, b_76703, get(R6_76701, NM(1422), SITE(114651))}; invoke(t180775, NM(615), SITE(114652), t180776, uint32_t(3)); }); }); double n3_76711 = (num(lengthOf(XS_76710, SITE(114653))) - 1.0);
{ double k_76712 = 0.0;
for (; (k_76712 <= n3_76711); (k_76712 = (k_76712 + 1.0))) {
{
Value X_76713 = element(XS_76710, k_76712); Value z_76714 = ({ double t180779 = G.OURS_289; add(Value(t180779), ({ const Value t180778[] = {X_76713}; call(o0_76704, undefined, t180778, uint32_t(1)); })); });
(void)({ const Value t180780 = c2_76706; const Value t180781 = element(t180780, (truthy(k_76712) ? TX(257) : TX(258))); ({ const Value t180782[] = {({ const Value t180783[] = {X_76713, z_76714}; call(PX_76707, undefined, t180783, uint32_t(2)); }), ({ const Value t180784[] = {({ const Value t180785 = world_76709; ({ const Value t180786[] = {X_76713}; invoke(t180785, NM(42), SITE(114654), t180786, uint32_t(1)); }); }), z_76714}; call(PY_76708, undefined, t180784, uint32_t(2)); })}; call(t180781, t180780, t180782, uint32_t(2)); }); });
}
} }
{ double k_76715 = n3_76711;
for (; (k_76715 >= 0.0); (k_76715 = (k_76715 - 1.0))) {
{
Value X_76716 = element(XS_76710, k_76715); Value z_76717 = ({ double t180789 = G.OURS_289; add(Value(t180789), ({ const Value t180788[] = {X_76716}; call(o1_76705, undefined, t180788, uint32_t(1)); })); });
(void)({ const Value t180790 = c2_76706; ({ const Value t180791[] = {({ const Value t180792[] = {X_76716, z_76717}; call(PX_76707, undefined, t180792, uint32_t(2)); }), ({ const Value t180793[] = {({ const Value t180794 = world_76709; ({ const Value t180795[] = {X_76716}; invoke(t180794, NM(42), SITE(114655), t180795, uint32_t(1)); }); }), z_76717}; call(PY_76708, undefined, t180793, uint32_t(2)); })}; invoke(t180790, NM(276), SITE(114656), t180791, uint32_t(2)); }); });
}
} }
(void)({ const Value t180796 = c2_76706; invoke(t180796, NM(277), SITE(114657), nullptr, uint32_t(0)); });
return undefined;
}
// function 80757
Value w12456(const Call& c) { (void)c;     Value r4_76812 = c[0]; 
return element(r4_76812, 0.0);
}
// dodges 82253
Value w12565(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t182197 = G.fine__2710; !equal(t182197, ({ 0.0; undefined; })); })) {
return G.fine__2710;
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return (G.fine__2710 = Value(true));
}
{ try {
Value e_77408 = ({ const Value t182199 = global(NM(5), SITE(115469)); ({ const Value t182200[] = {TX(19)}; invoke(t182199, NM(41), SITE(115470), t182200, uint32_t(1)); }); });
(void)({ const double t182202 = ({ const double t182201 = 512.0; set(e_77408, NM(42), Value(t182201), SITE(115471)); t182201; }); set(e_77408, NM(29), Value(t182202), SITE(115472)); t182202; });
Value x_77409 = ({ const Value t182203 = e_77408; ({ const Value t182204[] = {TX(20)}; invoke(t182203, NM(43), SITE(115473), t182204, uint32_t(1)); }); }); Value g_77410 = ({ const Value t182205 = x_77409; ({ const Value t182206[] = {Value(0.0), Value(0.0), Value(512.0), Value(0.0)}; invoke(t182205, NM(301), SITE(115474), t182206, uint32_t(4)); }); });
(void)({ const Value t182207 = g_77410; ({ const Value t182208[] = {Value(0.0), TX(313)}; invoke(t182207, NM(45), SITE(115475), t182208, uint32_t(2)); }); });
(void)({ const Value t182209 = g_77410; ({ const Value t182210[] = {Value(0.5), TX(313)}; invoke(t182209, NM(45), SITE(115476), t182210, uint32_t(2)); }); });
(void)({ const Value t182211 = g_77410; ({ const Value t182212[] = {Value(0.5), TX(15)}; invoke(t182211, NM(45), SITE(115477), t182212, uint32_t(2)); }); });
(void)({ const Value t182213 = g_77410; ({ const Value t182214[] = {Value(1.0), TX(15)}; invoke(t182213, NM(45), SITE(115478), t182214, uint32_t(2)); }); });
(void)({ const Value t182215 = TX(12333); set(x_77409, NM(27), t182215, SITE(115479)); t182215; });
(void)({ const Value t182216 = x_77409; ({ const Value t182217[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t182216, NM(46), SITE(115480), t182217, uint32_t(4)); }); });
(void)({ const Value t182218 = TX(2069); set(x_77409, NM(468), t182218, SITE(115481)); t182218; });
(void)({ const Value t182219 = g_77410; set(x_77409, NM(27), t182219, SITE(115482)); t182219; });
(void)({ const Value t182220 = x_77409; ({ const Value t182221[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t182220, NM(46), SITE(115483), t182221, uint32_t(4)); }); });
Value a2_77411 = element(get(({ const Value t182222 = x_77409; ({ const Value t182223[] = {Value(100.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t182222, NM(242), SITE(115484), t182223, uint32_t(4)); }); }), NM(235), SITE(115485)), 0.0); Value b_77412 = element(get(({ const Value t182224 = x_77409; ({ const Value t182225[] = {Value(400.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t182224, NM(242), SITE(115486), t182225, uint32_t(4)); }); }), NM(235), SITE(115487)), 0.0);
(void)(G.fine__2710 = Value(((std::fabs((num(a2_77411) - 120.0)) < 5.0) && (std::fabs((num(b_77412) - 60.0)) < 3.0))));
(void)({ const double t182227 = ({ const double t182226 = 0.0; set(e_77408, NM(42), Value(t182226), SITE(115488)); t182226; }); set(e_77408, NM(29), Value(t182227), SITE(115489)); t182227; });
}
 catch (Thrown& t182198) { (void)t182198; 
(void)(G.fine__2710 = Value(false));
} }
return G.fine__2710;
}
// kit2 87223
Value w12577(const Call& c) { (void)c;     Value K2_77493 = c[0]; Value T6_77494 = c[1]; Value o_77495 = c[2]; 
return ({ const Value t182349 = global(NM(50), SITE(115564)); ({ const Value t182350[] = {f419(K2_77493, T6_77494, o_77495), made(SHAPE(508), {K2_77493})}; invoke(t182349, NM(55), SITE(115565), t182350, uint32_t(2)); }); });
}
// X 88118
Value w12661(const Call& c) { Globals& G = *now_; (void)c;   const Value i_78101 = c.fn->held_()[0]; const double d_78102 = num(c.fn->held_()[1]); const Value sd_78103 = c.fn->held_()[2];  Value z_78104 = c[0]; 
return ({ Value t184029 = ({ Value t184025 = get(i_78101, NM(103), SITE(116593)); add(t184025, Value(((d_78102 * (num(z_78104) - 70.0)) * 0.1))); }); add(t184029, Value(({ double t184028 = (34.0 * std::sin(({ double t184026 = ((num(z_78104) - 70.0) / 150.0); (t184026 + Jmod(num(sd_78103), 6.0)); }))); (t184028 * num(({ const Value t184027[] = {Value(((num(z_78104) - 70.0) / 260.0))}; call(G.clamp4_264, undefined, t184027, uint32_t(1)); }))); }))); });
}
// ashore 88781
Value w12738(const Call& c) { (void)c;     Value f3_78463 = c[0]; 
return ({ const Value t184848 = global(NM(50), SITE(117089)); ({ const Value t184849[] = {Value(function(w12739, "", 3, {f3_78463}, 2)), made(SHAPE(1002), {f3_78463})}; invoke(t184848, NM(55), SITE(117090), t184849, uint32_t(2)); }); });
}
// flagthrower 89315
Value w12797(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78673 = c[0]; Value q2_78674 = c[1]; Value T6_78675 = c[2]; 
if (!truthy(({ const Value t185252[] = {K2_78673}; call(G.out4_2813, undefined, t185252, uint32_t(1)); }))) {
return undefined;
}
double u_78676 = (Jmod(num(get(K2_78673, NM(507), SITE(117354))), 4.2) / 4.2); double up6_78677 = (1.9 + (7.0 * Jmax(0.0, std::sin((Jmin(1.0, (u_78676 * 1.3)) * M_PI))))); double t_78678 = (num(get(K2_78673, NM(507), SITE(117355))) * 7.0); Value P15_78679 = f419(K2_78673, T6_78675, undefined); double s2_78680 = 0.6;
(void)({ const Value t185253[] = {K2_78673, q2_78674, Value(0.0), made(SHAPE(1913), {TX(1417), Value(1.0), TX(11767), TX(12471)})}; call(G.one6_2816, undefined, t185253, uint32_t(4)); });

(void)({ const Value t185254 = P15_78679; ({ const Value t185255[] = {listed({f12798((-s2_78680), (-s2_78680), t_78678, up6_78677), f12798(s2_78680, (-s2_78680), t_78678, up6_78677), f12798(s2_78680, s2_78680, t_78678, up6_78677), f12798((-s2_78680), s2_78680, t_78678, up6_78677)}), listed({Value(196.0), Value(46.0), Value(42.0)})}; invoke(t185254, NM(487), SITE(117356), t185255, uint32_t(2)); }); });
(void)({ const Value t185256 = P15_78679; ({ const Value t185257[] = {listed({f12798((-0.13), (-0.4), t_78678, up6_78677), f12798(0.13, (-0.4), t_78678, up6_78677), f12798(0.13, 0.4, t_78678, up6_78677), f12798((-0.13), 0.4, t_78678, up6_78677)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t185256, NM(487), SITE(117357), t185257, uint32_t(3)); }); });
(void)({ const Value t185258 = P15_78679; ({ const Value t185259[] = {listed({f12798((-0.4), (-0.13), t_78678, up6_78677), f12798(0.4, (-0.13), t_78678, up6_78677), f12798(0.4, 0.13, t_78678, up6_78677), f12798((-0.4), 0.13, t_78678, up6_78677)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t185258, NM(487), SITE(117358), t185259, uint32_t(3)); }); });
{ double e_78684 = 0.0;
for (; (e_78684 < 4.0); (e_78684 = (e_78684 + 1.0))) {
(void)({ const Value t185261[] = {K2_78673, q2_78674, Value((4.0 + e_78684)), made(SHAPE(273), {Value((-1.0))}), Value((e_78684 + 1.0))}; call(G.one6_2816, undefined, t185261, uint32_t(5)); });
} }
return undefined;
}
// disc 90012
Value w12867(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_78923 = c.fn->held_()[0]; const Value X_78924 = c.fn->held_()[1]; const Value Y_78925 = c.fn->held_()[2]; const Value m3_78920 = c.fn->held_()[3]; const Value ink2_78921 = c.fn->held_()[4]; const Value x_78918 = c.fn->held_()[5]; const Value dir_78922 = c.fn->held_()[6]; const Value y_78919 = c.fn->held_()[7];  Value a2_78944 = c[0]; Value b_78945 = c[1]; Value r4_78946 = c[2]; Value f3_78947 = c[3]; Value s2_78948 = c[4]; 
(void)({ const Value t185844 = c2_78923; invoke(t185844, NM(119), SITE(117717), nullptr, uint32_t(0)); });
(void)({ const Value t185845 = c2_78923; ({ const Value t185846[] = {f12862(a2_78944, x_78918, m3_78920, dir_78922), Value(f12863(b_78945, y_78919, m3_78920)), Value((num(r4_78946) * num(m3_78920))), Value(0.0), Value(G.TAU36_2841)}; invoke(t185845, NM(275), SITE(117718), t185846, uint32_t(5)); }); });
if (truthy(f3_78947)) {
{
(void)({ const Value t185847 = f3_78947; set(c2_78923, NM(27), t185847, SITE(117719)); t185847; });
(void)({ const Value t185848 = c2_78923; invoke(t185848, NM(204), SITE(117720), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_78948)) {
{
(void)({ const Value t185849 = ink2_78921; set(c2_78923, NM(289), t185849, SITE(117721)); t185849; });
(void)({ const Value t185850 = c2_78923; invoke(t185850, NM(291), SITE(117722), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// trunk2 90080
Value w12879(const Call& c) { (void)c;     Value x_79007 = c[0]; Value y02_79008 = c[1]; Value y12_79009 = c[2]; Value w_79010 = c[3]; 
Value l_79011 = listed({listed({Value((num(x_79007) - num(w_79010))), y02_79008})});
{ double i_79012 = 0.0;
for (; (i_79012 <= 5.0); (i_79012 = (i_79012 + 1.0))) {
{
double a2_79013 = (M_PI * (1.0 - (i_79012 / 5.0)));
(void)({ const Value t185960 = l_79011; ({ const Value t185961[] = {listed({add(x_79007, Value((std::cos(a2_79013) * num(w_79010)))), Value(({ double t185962 = (num(y12_79009) - num(w_79010)); (t185962 + (std::sin(a2_79013) * num(w_79010))); }))})}; invoke(t185960, NM(2), SITE(117791), t185961, uint32_t(1)); }); });
}
} }
(void)({ const Value t185963 = l_79011; ({ const Value t185964[] = {listed({add(x_79007, w_79010), y02_79008})}; invoke(t185963, NM(2), SITE(117792), t185964, uint32_t(1)); }); });
return l_79011;
}
// ranch 90915
Value w12931(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79328 = c[0]; Value i_79329 = c[1]; Value T6_79330 = c[2]; 
const Value t186777 = T6_79330; needObject(t186777); Value r4_79331 = get(t186777, NM(61), SITE(118211)); Value P15_79332 = ({ const Value t186778[] = {K2_79328, get(T6_79330, NM(481), SITE(118212)), add(get(T6_79330, NM(8), SITE(118213)), Value(1.0)), get(T6_79330, NM(302), SITE(118214)), get(T6_79330, NM(49), SITE(118215))}; call(G.pen4_2849, undefined, t186778, uint32_t(5)); }); Value wood5_79333 = ({ const Value t186779 = T6_79330; ({ const Value t186780[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t186779, NM(484), SITE(118216), t186780, uint32_t(1)); }); }); Value roof6_79334 = ({ const Value t186781 = T6_79330; ({ const Value t186782[] = {listed({Value(112.0), Value(92.0), Value(84.0)})}; invoke(t186781, NM(484), SITE(118217), t186782, uint32_t(1)); }); }); const Value t186783 = K2_79328; needObject(t186783); Value c2_79335 = get(t186783, NM(186), SITE(118218)); Value wind_79336 = ({ const Value t186784[] = {get(get(K2_79328, NM(504), SITE(118219)), NM(541), SITE(118220)), Value(1.0), Value(8.0)}; call(G.clamp4_264, undefined, t186784, uint32_t(3)); });
(void)({ const double t186785 = 0.9; set(c2_79335, NM(290), Value(t186785), SITE(118221)); t186785; });
(void)({ const Value t186786 = P15_79332; ({ const Value t186787[] = {Value((-16.0)), Value(0.0), Value(14.0), Value(3.0), ({ const Value t186788 = T6_79330; ({ const Value t186789[] = {listed({Value(194.0), Value(170.0), Value(138.0)})}; invoke(t186788, NM(484), SITE(118222), t186789, uint32_t(1)); }); })}; invoke(t186786, NM(488), SITE(118223), t186787, uint32_t(5)); }); });
(void)({ const Value t186790 = P15_79332; ({ const Value t186791[] = {listed({listed({Value((-18.4)), Value(2.6)}), listed({Value((-14.0)), Value(5.2)}), listed({Value((-4.0)), Value(5.2)}), listed({Value(0.4), Value(2.6)})}), roof6_79334}; invoke(t186790, NM(487), SITE(118224), t186791, uint32_t(2)); }); });
(void)({ const Value t186792 = P15_79332; ({ const Value t186793[] = {({ const Value t186794 = listed({Value((-17.6)), Value((-13.8)), Value((-10.0)), Value((-6.2)), Value((-2.4)), Value((-0.3))}); ({ const Value t186795[] = {Value(function(w12932, "", 1, {}, 2))}; invoke(t186794, NM(16), SITE(118225), t186795, uint32_t(1)); }); }), wood5_79333, Value(Jmax(1.0, (0.16 * num(get(T6_79330, NM(302), SITE(118226))))))}; invoke(t186792, NM(210), SITE(118227), t186793, uint32_t(3)); }); });
for (Walk t186796(listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-8.0)), Value(1.6)}), listed({Value((-4.8)), Value(1.6)})})); t186796.next();) { const Value t186797 = listOf(t186796.now()); Value a2_79339 = element(t186797, 0.0); Value b_79340 = element(t186797, 1.0);
(void)({ const Value t186798 = P15_79332; ({ const Value t186799[] = {a2_79339, Value(0.9), b_79340, Value(1.1), ({ const Value t186800[] = {K2_79328, ({ const Value t186801[] = {Value(double(i32(num(add(a2_79339, Value(40.0)))) | i32(0.0)))}; call(r4_79331, undefined, t186801, uint32_t(1)); })}; call(G.pane6_2848, undefined, t186800, uint32_t(2)); })}; invoke(t186798, NM(488), SITE(118228), t186799, uint32_t(5)); }); });
}
(void)({ const Value t186802 = P15_79332; ({ const Value t186803[] = {Value((-11.4)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t186804 = T6_79330; ({ const Value t186805[] = {listed({Value(96.0), Value(62.0), Value(48.0)})}; invoke(t186804, NM(484), SITE(118229), t186805, uint32_t(1)); }); })}; invoke(t186802, NM(488), SITE(118230), t186803, uint32_t(5)); }); });
(void)({ const Value t186806 = P15_79332; ({ const Value t186807[] = {Value((-6.6)), Value(4.4), Value(1.0), Value(1.9), ({ const Value t186808 = T6_79330; ({ const Value t186809[] = {listed({Value(150.0), Value(118.0), Value(96.0)})}; invoke(t186808, NM(484), SITE(118231), t186809, uint32_t(1)); }); })}; invoke(t186806, NM(488), SITE(118232), t186807, uint32_t(5)); }); });
(void)({ const Value t186810 = P15_79332; ({ const Value t186811[] = {Value(8.0), Value(0.0), Value(9.0), Value(4.4), ({ const Value t186812 = T6_79330; ({ const Value t186813[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t186812, NM(484), SITE(118233), t186813, uint32_t(1)); }); })}; invoke(t186810, NM(488), SITE(118234), t186811, uint32_t(5)); }); });
(void)({ const Value t186814 = P15_79332; ({ const Value t186815[] = {listed({listed({Value(7.4), Value(4.3)}), listed({Value(8.6), Value(7.0)}), listed({Value(12.5), Value(9.0)}), listed({Value(16.4), Value(7.0)}), listed({Value(17.6), Value(4.3)})}), ({ const Value t186816 = T6_79330; ({ const Value t186817[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t186816, NM(484), SITE(118235), t186817, uint32_t(1)); }); })}; invoke(t186814, NM(487), SITE(118236), t186815, uint32_t(2)); }); });
(void)({ const Value t186818 = P15_79332; ({ const Value t186819[] = {Value(11.0), Value(0.0), Value(3.0), Value(3.2), ({ const Value t186820 = T6_79330; ({ const Value t186821[] = {listed({Value(108.0), Value(44.0), Value(38.0)})}; invoke(t186820, NM(484), SITE(118237), t186821, uint32_t(1)); }); })}; invoke(t186818, NM(488), SITE(118238), t186819, uint32_t(5)); }); });
(void)({ const Value t186822 = P15_79332; ({ const Value t186823[] = {listed({listed({listed({Value(11.0), Value(0.0)}), listed({Value(14.0), Value(3.2)})}), listed({listed({Value(14.0), Value(0.0)}), listed({Value(11.0), Value(3.2)})}), listed({listed({Value(11.6), Value(5.4)}), listed({Value(13.4), Value(5.4)})})}), ({ const Value t186824 = T6_79330; ({ const Value t186825[] = {listed({Value(208.0), Value(196.0), Value(178.0)})}; invoke(t186824, NM(484), SITE(118239), t186825, uint32_t(1)); }); }), Value(0.9)}; invoke(t186822, NM(210), SITE(118240), t186823, uint32_t(3)); }); });
Value f3_79337 = Value(array());
for (Walk t186826(listed({Value(0.6), Value(1.2)})); t186826.next();) { Value b_79341 = t186826.now();
(void)({ const Value t186827 = f3_79337; ({ const Value t186828[] = {listed({listed({Value(20.0), b_79341}), listed({Value(44.0), b_79341})})}; invoke(t186827, NM(2), SITE(118241), t186828, uint32_t(1)); }); });
}
{ double a2_79342 = 20.0;
for (; (a2_79342 <= 44.0); (void)(a2_79342 = (a2_79342 + 3.0))) {
(void)({ const Value t186830 = f3_79337; ({ const Value t186831[] = {listed({listed({Value(a2_79342), Value(0.0)}), listed({Value(a2_79342), Value(1.5)})})}; invoke(t186830, NM(2), SITE(118242), t186831, uint32_t(1)); }); });
} }
(void)({ const Value t186832 = P15_79332; ({ const Value t186833[] = {f3_79337, wood5_79333, Value(1.0)}; invoke(t186832, NM(210), SITE(118243), t186833, uint32_t(3)); }); });
(void)({ const Value t186834 = P15_79332; ({ const Value t186835[] = {listed({listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-25.4)), Value(10.0)})}), listed({listed({Value((-23.0)), Value(0.0)}), listed({Value((-24.6)), Value(10.0)})}), listed({listed({Value((-26.6)), Value(2.6)}), listed({Value((-23.4)), Value(2.6)})}), listed({listed({Value((-26.0)), Value(6.0)}), listed({Value((-24.0)), Value(6.0)})}), listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.6)})})})}; invoke(t186834, NM(210), SITE(118244), t186835, uint32_t(1)); }); });
{ double e_79343 = 0.0;
for (; (e_79343 < 10.0); (e_79343 = (e_79343 + 1.0))) {
{
Value t_79344 = ({ Value t186840 = ({ const Value t186837 = K2_79328; ({ const Value t186838[] = {TX(12511), Value((num(wind_79336) * 0.34))}; invoke(t186837, NM(610), SITE(118245), t186838, uint32_t(2)); }); }); add(t186840, Value((({ double t186839 = e_79343; (t186839 * G.TAU36_2841); }) / 10.0))); });
(void)({ const Value t186841 = P15_79332; ({ const Value t186842[] = {listed({listed({listed({Value((-25.0)), Value(10.4)}), listed({Value(((-25.0) + (std::cos(num(t_79344)) * 1.6))), Value((10.4 + (std::sin(num(t_79344)) * 1.7)))})})}), get(T6_79330, NM(49), SITE(118246)), Value(0.8)}; invoke(t186841, NM(210), SITE(118247), t186842, uint32_t(3)); }); });
}
} }
(void)({ const Value t186843 = P15_79332; ({ const Value t186844[] = {listed({listed({Value((-27.4)), Value(10.6)}), listed({Value((-29.0)), Value(11.4)}), listed({Value((-29.0)), Value(9.6)})}), ({ const Value t186845 = T6_79330; ({ const Value t186846[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; invoke(t186845, NM(484), SITE(118248), t186846, uint32_t(1)); }); })}; invoke(t186843, NM(487), SITE(118249), t186844, uint32_t(2)); }); });
(void)({ const Value t186847 = P15_79332; ({ const Value t186848[] = {Value((-33.0)), Value(0.0), Value(4.2), Value(2.0), ({ const Value t186849 = T6_79330; ({ const Value t186850[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t186849, NM(484), SITE(118250), t186850, uint32_t(1)); }); })}; invoke(t186847, NM(488), SITE(118251), t186848, uint32_t(5)); }); });
(void)({ const Value t186851 = P15_79332; ({ const Value t186852[] = {listed({listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(5.6)})}), listed({listed({Value((-37.0)), Value(0.0)}), listed({Value((-37.0)), Value(5.6)})}), listed({listed({Value((-45.0)), Value(5.4)}), listed({Value((-36.0)), Value(5.4)})})}), wood5_79333, Value(Jmax(1.3, (0.3 * num(get(T6_79330, NM(302), SITE(118252))))))}; invoke(t186851, NM(210), SITE(118253), t186852, uint32_t(3)); }); });
if (less(get(T6_79330, NM(302), SITE(118254)), Value(2.0), 1)) {
{
(void)({ const Value t186853 = P15_79332; ({ const Value t186854[] = {listed({listed({Value((-40.8)), Value(4.8)}), listed({Value((-40.2)), Value(4.8)}), listed({Value((-40.3)), Value(3.9)}), listed({Value((-40.5)), Value(3.6)}), listed({Value((-40.7)), Value(3.9)})}), ({ const Value t186855 = T6_79330; ({ const Value t186856[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t186855, NM(484), SITE(118255), t186856, uint32_t(1)); }); }), Value(false)}; invoke(t186853, NM(487), SITE(118256), t186854, uint32_t(3)); }); });
(void)({ const Value t186857 = P15_79332; ({ const Value t186858[] = {listed({listed({listed({Value((-41.6)), Value(5.1)}), listed({Value((-41.0)), Value(4.6)}), listed({Value((-40.0)), Value(4.6)}), listed({Value((-39.4)), Value(5.1)})})}), ({ const Value t186859 = T6_79330; ({ const Value t186860[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t186859, NM(484), SITE(118257), t186860, uint32_t(1)); }); }), Value(1.2)}; invoke(t186857, NM(210), SITE(118258), t186858, uint32_t(3)); }); });
}
}
{ Box* e_79345 = box(Value(0.0));
for (bool t186861 = false;; t186861 = true) { if (t186861) { e_79345 = box(e_79345->v); (e_79345->v = Value((num(e_79345->v) + 1.0)));
 } if (!less(e_79345->v, Value(3.0), 0)) break;
if (less(({ const Value t186862[] = {add(Value(60.0), e_79345->v)}; call(r4_79331, undefined, t186862, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t186863[] = {K2_79328, Value((1.0 - num(({ const Value t186864[] = {K2_79328, ({ const Value t186865[] = {add(Value(64.0), e_79345->v)}; call(r4_79331, undefined, t186865, uint32_t(1)); })}; call(G.night__2883, undefined, t186864, uint32_t(2)); })))), Value(function(w12933, "", 0, {K2_79328, i_79329, Value(reinterpret_cast<uint64_t>(e_79345), 0), r4_79331}, 2))}; call(G.shown_2884, undefined, t186863, uint32_t(3)); });
}
} }
(void)({ const Value t186866[] = {K2_79328, i_79329, Value((num(get(i_79329, NM(522), SITE(118259))) - 3.0)), listed({listed({Value(3.0), TX(1738), TX(12512), Value(1.0)})})}; call(G.cars_2882, undefined, t186866, uint32_t(4)); });
return undefined;
}
// function 91004
Value w12936(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79346 = c.fn->held_()[0]; const Value i_79347 = c.fn->held_()[1];   
return ({ const Value t186995[] = {K2_79346, i_79347, Value((-7.8)), Value((num(get(i_79347, NM(522), SITE(118325))) - 1.0)), Value((31.0 + Jmod(num(get(i_79347, NM(516), SITE(118326))), 60.0))), made(SHAPE(1576), {TX(1324), TX(2173)})}; call(G.people2_2885, undefined, t186995, uint32_t(6)); });
}
// nosedown 91499
Value w13003(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79750 = c[0]; Value q2_79751 = c[1]; Value T6_79752 = c[2]; 
Value cols3_79753 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(78.0), Value(128.0), Value(142.0)}), listed({Value(206.0), Value(164.0), Value(76.0)}), listed({Value(116.0), Value(136.0), Value(88.0)}), listed({Value(170.0), Value(104.0), Value(130.0)}), listed({Value(196.0), Value(188.0), Value(172.0)}), listed({Value(86.0), Value(88.0), Value(120.0)})});
{ double j_79754 = 0.0;
for (; (j_79754 < 7.0); (j_79754 = (j_79754 + 1.0))) {
{
const Value t188201 = listOf(({ const Value t188198 = T6_79752; ({ const Value t188199[] = {({ Value t188200 = get(q2_79751, NM(103), SITE(119178)); add(t188200, Value(((j_79754 - 3.0) * 3.1))); })}; invoke(t188198, NM(81), SITE(119179), t188199, uint32_t(1)); }); })); Value x_79755 = element(t188201, 0.0); Value y_79756 = element(t188201, 1.0); Value P15_79757 = ({ const Value t188202[] = {K2_79750, x_79755, y_79756, get(T6_79752, NM(302), SITE(119180)), get(T6_79752, NM(190), SITE(119181))}; call(G.pen4_2849, undefined, t188202, uint32_t(5)); });
(void)({ const Value t188203 = T6_79752; ({ const Value t188204[] = {x_79755, y_79756, Value(0.9)}; invoke(t188203, NM(239), SITE(119182), t188204, uint32_t(3)); }); });
Value l_79758 = ({ const Value t188205 = listed({listed({Value((-0.15)), Value(0.0)}), listed({Value((-0.55)), Value(0.8)}), listed({Value((-0.62)), Value(1.7)}), listed({Value((-1.0)), Value(2.05)}), listed({Value((-1.02)), Value(3.0)}), listed({Value((-0.6)), Value(3.4)}), listed({Value((-0.45)), Value(4.5)}), listed({Value((-0.1)), Value(4.6)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.6), Value(0.0)})}); ({ const Value t188206[] = {Value(function(w13004, "", 1, {}, 2))}; invoke(t188205, NM(16), SITE(119183), t188206, uint32_t(1)); }); });
(void)({ const Value t188207 = P15_79757; ({ const Value t188208[] = {l_79758, ({ const Value t188209 = T6_79752; ({ const Value t188210[] = {element(cols3_79753, Jmod(num(({ double t188211 = j_79754; add(Value(t188211), get(q2_79751, NM(532), SITE(119184))); })), 7.0))}; invoke(t188209, NM(204), SITE(119185), t188210, uint32_t(1)); }); })}; invoke(t188207, NM(487), SITE(119186), t188208, uint32_t(2)); }); });
(void)({ const Value t188212 = P15_79757; ({ const Value t188213[] = {({ const Value t188214 = listed({listed({Value((-0.55)), Value(1.85)}), listed({Value((-0.86)), Value(2.15)}), listed({Value((-0.88)), Value(2.9)}), listed({Value((-0.5)), Value(3.2)})}); ({ const Value t188215[] = {Value(function(w13005, "", 1, {}, 2))}; invoke(t188214, NM(16), SITE(119187), t188215, uint32_t(1)); }); }), ({ const Value t188216 = T6_79752; ({ const Value t188217[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t188216, NM(204), SITE(119188), t188217, uint32_t(1)); }); })}; invoke(t188212, NM(487), SITE(119189), t188213, uint32_t(2)); }); });
for (Walk t188218(listed({Value(1.0), Value(3.7)})); t188218.next();) { Value b_79763 = t188218.now();
{
(void)({ const Value t188219 = P15_79757; ({ const Value t188220[] = {Value((0.55 + (num(b_79763) * 0.2))), b_79763, Value(0.36), ({ const Value t188221 = T6_79752; ({ const Value t188222[] = {listed({Value(32.0), Value(32.0), Value(34.0)})}; invoke(t188221, NM(204), SITE(119190), t188222, uint32_t(1)); }); }), Value(true)}; invoke(t188219, NM(349), SITE(119191), t188220, uint32_t(5)); }); });
(void)({ const Value t188223 = P15_79757; ({ const Value t188224[] = {Value((0.55 + (num(b_79763) * 0.2))), b_79763, Value(0.17), ({ const Value t188225 = T6_79752; ({ const Value t188226[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t188225, NM(204), SITE(119192), t188226, uint32_t(1)); }); })}; invoke(t188223, NM(349), SITE(119193), t188224, uint32_t(4)); }); });
}
}
if (truthy(double(i32(j_79754) & i32(1.0)))) {
(void)({ const Value t188227 = P15_79757; ({ const Value t188228[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value(0.6), Value(1.9)}), listed({Value(0.5), Value(3.0)})}), listed({listed({Value(0.2), Value(2.2)}), listed({Value(0.9), Value(3.6)})})}), ({ const Value t188229 = T6_79752; ({ const Value t188230[] = {listed({Value(232.0), Value(214.0), Value(120.0)})}; invoke(t188229, NM(204), SITE(119194), t188230, uint32_t(1)); }); }), Value(1.5)}; invoke(t188227, NM(210), SITE(119195), t188228, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// fighter 93845
Value w13168(const Call& c) { (void)c;     Value P15_80386 = c[0]; Value a2_80387 = c[1]; Value b_80388 = c[2]; Value t189247 = c[3]; if (t189247.undef()) t189247 = Value(1.0); Value k_80389 = t189247; Value t189248 = c[4]; if (t189248.undef()) t189248 = Value(0.0); Value up6_80390 = t189248; 
Value R6_80391 = Value(function(w13169, "R6", 2, {a2_80387, up6_80390, k_80389, b_80388}, 2)); Value q2_80392 = listed({Value(132.0), Value(140.0), Value(146.0)});
(void)({ const Value t189249 = P15_80386; ({ const Value t189250[] = {({ const Value t189251 = listed({listed({Value((-8.0)), Value(1.5)}), listed({Value((-6.6)), Value(2.2)}), listed({Value((-3.0)), Value(2.5)}), listed({Value((-1.0)), Value(3.3)}), listed({Value(1.6), Value(3.2)}), listed({Value(3.0), Value(2.6)}), listed({Value(8.6), Value(1.9)}), listed({Value(3.0), Value(1.3)}), listed({Value((-6.0)), Value(1.1)})}); ({ const Value t189252[] = {Value(function(w13170, "", 1, {R6_80391}, 2))}; invoke(t189251, NM(16), SITE(119782), t189252, uint32_t(1)); }); }), q2_80392}; invoke(t189249, NM(487), SITE(119783), t189250, uint32_t(2)); }); });
(void)({ const Value t189253 = P15_80386; ({ const Value t189254[] = {({ const Value t189255 = listed({listed({Value((-7.6)), Value(2.0)}), listed({Value((-8.4)), Value(5.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-4.2)), Value(2.3)})}); ({ const Value t189256[] = {Value(function(w13171, "", 1, {R6_80391}, 2))}; invoke(t189255, NM(16), SITE(119784), t189256, uint32_t(1)); }); }), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t189253, NM(487), SITE(119785), t189254, uint32_t(2)); }); });
(void)({ const Value t189257 = P15_80386; ({ const Value t189258[] = {({ const Value t189259 = listed({listed({Value(0.2), Value(3.2)}), listed({Value(1.4), Value(3.7)}), listed({Value(2.8), Value(3.0)}), listed({Value(2.6), Value(2.6)})}); ({ const Value t189260[] = {Value(function(w13172, "", 1, {R6_80391}, 2))}; invoke(t189259, NM(16), SITE(119786), t189260, uint32_t(1)); }); }), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t189257, NM(487), SITE(119787), t189258, uint32_t(2)); }); });
(void)({ const Value t189261 = P15_80386; ({ const Value t189262[] = {({ const Value t189263 = listed({listed({Value((-5.0)), Value(1.7)}), listed({Value((-6.0)), Value(1.4)}), listed({Value(1.6), Value(1.6)}), listed({Value(2.4), Value(1.8)})}); ({ const Value t189264[] = {Value(function(w13173, "", 1, {R6_80391}, 2))}; invoke(t189263, NM(16), SITE(119788), t189264, uint32_t(1)); }); }), listed({Value(106.0), Value(114.0), Value(120.0)}), Value(false)}; invoke(t189261, NM(487), SITE(119789), t189262, uint32_t(3)); }); });
if (!truthy(up6_80390)) {
for (Walk t189265(listed({listed({Value((-1.6)), Value(0.42)}), listed({Value(4.4), Value(0.32)})})); t189265.next();) { const Value t189266 = listOf(t189265.now()); Value x_80399 = element(t189266, 0.0); Value r4_80400 = element(t189266, 1.0);
{
(void)({ const Value t189267 = P15_80386; ({ const Value t189268[] = {listed({listed({({ const Value t189269[] = {x_80399, Value(1.4)}; call(R6_80391, undefined, t189269, uint32_t(2)); }), ({ const Value t189270[] = {x_80399, r4_80400}; call(R6_80391, undefined, t189270, uint32_t(2)); })})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(Jmax(1.2, ((0.18 * num(get(P15_80386, NM(302), SITE(119790)))) * num(k_80389))))}; invoke(t189267, NM(210), SITE(119791), t189268, uint32_t(3)); }); });
(void)({ const Value t189271 = P15_80386; ({ Arr* t189272 = array(4); spread(t189272, ({ const Value t189273[] = {x_80399, r4_80400}; call(R6_80391, undefined, t189273, uint32_t(2)); })); t189272->push(Value((num(r4_80400) * num(k_80389)))); t189272->push(listed({Value(44.0), Value(44.0), Value(46.0)})); t189272->push(Value(false)); const Value t189272r = invoke(t189271, NM(349), SITE(119792), t189272->a, uint32_t(t189272->n)); keep(t189272); t189272r; }); });
}
}
}
return undefined;
}
// houseboats 94455
Value w13228(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80771 = c[0]; Value i_80772 = c[1]; Value T6_80773 = c[2]; 
Value o_80774 = ({ const Value t190350[] = {K2_80771, i_80772, T6_80773, Value(0.8), Value(400.0)}; call(G.afloat2_2724, undefined, t190350, uint32_t(5)); });
if (!truthy(o_80774)) {
return undefined;
}
Value P15_80775 = ({ const Value t190351[] = {K2_80771, get(o_80774, NM(807), SITE(120421)), made(SHAPE(1891), {get(o_80774, NM(370), SITE(120422)), Value(Jmax(1.0, (2.1 / num(get(o_80774, NM(302), SITE(120423))))))})}; call(G.kit3_3002, undefined, t190351, uint32_t(3)); }); Value q2_80776 = ({ Value t190352 = listed({listed({Value(206.0), Value(94.0), Value(70.0)}), listed({Value(70.0), Value(128.0), Value(156.0)}), listed({Value(226.0), Value(186.0), Value(92.0)})}); element(t190352, Jmod(num(get(i_80772, NM(516), SITE(120424))), 3.0)); });
(void)({ const Value t190353 = P15_80775; ({ const Value t190354[] = {listed({listed({Value((-11.0)), Value(0.0)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(10.6), Value(1.0)}), listed({Value(12.0), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t190353, NM(487), SITE(120425), t190354, uint32_t(2)); }); });
(void)({ const Value t190355 = P15_80775; ({ const Value t190356[] = {Value((-9.4)), Value(1.0), Value(16.6), Value(2.6), listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t190355, NM(488), SITE(120426), t190356, uint32_t(5)); }); });
(void)({ const Value t190357 = P15_80775; ({ const Value t190358[] = {Value((-8.4)), Value(1.5), Value(6.0), Value(1.0), Value(2.6), Value(0.0), Value(1.8), Value(1.4), get(i_80772, NM(516), SITE(120427)), made(SHAPE(519), {Value(0.9)})}; invoke(t190357, NM(495), SITE(120428), t190358, uint32_t(10)); }); });
(void)({ const Value t190359 = P15_80775; ({ const Value t190360[] = {Value((-10.4)), Value(3.6), Value(19.0), Value(0.35), q2_80776}; invoke(t190359, NM(488), SITE(120429), t190360, uint32_t(5)); }); });
(void)({ const Value t190361 = P15_80775; ({ const Value t190362[] = {listed({listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-10.0)), Value(5.0)})}), listed({listed({Value((-4.0)), Value(3.9)}), listed({Value((-4.0)), Value(5.0)})}), listed({listed({Value(2.0), Value(3.9)}), listed({Value(2.0), Value(5.0)})}), listed({listed({Value(8.0), Value(3.9)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})})}), get(P15_80775, NM(190), SITE(120430)), Value(0.9)}; invoke(t190361, NM(210), SITE(120431), t190362, uint32_t(3)); }); });
(void)({ const Value t190363 = P15_80775; ({ const Value t190364[] = {listed({listed({Value((-3.0)), Value(5.7)}), listed({Value((-2.4)), Value(6.2)}), listed({Value(4.0), Value(6.2)}), listed({Value(4.6), Value(5.7)})}), q2_80776}; invoke(t190363, NM(487), SITE(120432), t190364, uint32_t(2)); }); });
(void)({ const Value t190365 = P15_80775; ({ const Value t190366[] = {listed({listed({listed({Value((-10.0)), Value(4.6)}), listed({Value((-12.4)), Value(3.0)}), listed({Value((-13.6)), Value(0.5)})})}), listed({Value(240.0), Value(200.0), Value(80.0)}), Value(Jmax(1.6, (0.5 * num(get(P15_80775, NM(302), SITE(120433))))))}; invoke(t190365, NM(210), SITE(120434), t190366, uint32_t(3)); }); });
if (truthy(({ const Value t190367[] = {K2_80771}; call(G.day6_3003, undefined, t190367, uint32_t(1)); }))) {
{ double e_80777 = 0.0;
for (; (e_80777 < 3.0); (e_80777 = (e_80777 + 1.0))) {
(void)({ const Value t190369 = P15_80775; ({ const Value t190370[] = {listed({listed({listed({Value(((-7.0) + (e_80777 * 4.0))), Value(3.95)}), listed({Value(((-7.0) + (e_80777 * 4.0))), Value(5.4)})})}), ({ Value t190371 = listed({listed({Value(200.0), Value(80.0), Value(60.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(230.0), Value(200.0), Value(90.0)})}); element(t190371, e_80777); }), Value(Jmax(1.6, (0.4 * num(get(P15_80775, NM(302), SITE(120435))))))}; invoke(t190369, NM(210), SITE(120436), t190370, uint32_t(3)); }); });
} }
}
(void)({ const Value t190372 = P15_80775; ({ const Value t190373[] = {listed({listed({listed({Value(10.0), Value(1.0)}), listed({Value(10.0), Value(2.2)})}), listed({listed({Value(8.0), Value(2.2)}), listed({Value(11.6), Value(2.2)})})}), get(P15_80775, NM(190), SITE(120437)), Value(0.9)}; invoke(t190372, NM(210), SITE(120438), t190373, uint32_t(3)); }); });
(void)({ const Value t190374[] = {K2_80771, P15_80775, Value((-11.0)), Value(14.0)}; call(G.wake3_2725, undefined, t190374, uint32_t(4)); });
(void)({ const Value t190375[] = {K2_80771, P15_80775, Value((-11.0)), Value(11.0), Value(1.2)}; call(G.mirror3_1042, undefined, t190375, uint32_t(5)); });
(void)({ const double t190376 = 1.0; set(get(K2_80771, NM(186), SITE(120439)), NM(30), Value(t190376), SITE(120440)); t190376; });
return undefined;
}
// sheepwagon 94630
Value w13243(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80864 = c[0]; Value i_80865 = c[1]; Value T6_80866 = c[2]; 
Value P15_80867 = ({ const Value t190654[] = {K2_80864, T6_80866}; call(G.kit3_3002, undefined, t190654, uint32_t(2)); });
(void)({ const Value t190655 = P15_80867; ({ const Value t190656[] = {Value((-2.3)), Value(0.9), Value(4.6), Value(0.9), listed({Value(96.0), Value(128.0), Value(104.0)})}; invoke(t190655, NM(488), SITE(120619), t190656, uint32_t(5)); }); });
(void)({ const Value t190657 = P15_80867; ({ const Value t190658[] = {listed({listed({Value((-2.5)), Value(1.8)}), listed({Value((-2.5)), Value(2.6)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.7)}), listed({Value(1.6), Value(3.4)}), listed({Value(2.5), Value(2.6)}), listed({Value(2.5), Value(1.8)})}), listed({Value(228.0), Value(220.0), Value(198.0)})}; invoke(t190657, NM(487), SITE(120620), t190658, uint32_t(2)); }); });
(void)({ const Value t190659 = P15_80867; ({ const Value t190660[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-1.0)), Value(3.6)})}), listed({listed({Value(1.0), Value(1.8)}), listed({Value(1.0), Value(3.6)})})}), listed({Value(200.0), Value(190.0), Value(166.0)}), Value(1.0)}; invoke(t190659, NM(210), SITE(120621), t190660, uint32_t(3)); }); });
(void)({ const Value t190661 = P15_80867; ({ const Value t190662[] = {Value((-0.5)), Value(2.2), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.8), get(i_80865, NM(516), SITE(120622)), made(SHAPE(514), {Value(1.0)})}; invoke(t190661, NM(495), SITE(120623), t190662, uint32_t(10)); }); });
for (Walk t190663(listed({Value((-1.6)), Value(1.6)})); t190663.next();) { Value a2_80868 = t190663.now();
{
(void)({ const Value t190664 = P15_80867; ({ const Value t190665[] = {a2_80868, Value(0.6), Value(0.6), null}; invoke(t190664, NM(349), SITE(120624), t190665, uint32_t(4)); }); });
(void)({ const Value t190666 = P15_80867; ({ const Value t190667[] = {({ const Value t190668 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t190669[] = {Value(function(w13244, "", 1, {a2_80868}, 2))}; invoke(t190668, NM(16), SITE(120625), t190669, uint32_t(1)); }); }), get(P15_80867, NM(190), SITE(120626)), Value(0.9)}; invoke(t190666, NM(210), SITE(120627), t190667, uint32_t(3)); }); });
}
}
(void)({ const Value t190670 = P15_80867; ({ const Value t190671[] = {Value(1.4), Value(3.3), Value(0.22), Value(1.2), get(P15_80867, NM(190), SITE(120628))}; invoke(t190670, NM(488), SITE(120629), t190671, uint32_t(5)); }); });
if (less(get(get(K2_80864, NM(504), SITE(120630)), NM(608), SITE(120631)), Value(14.0), 0)) {
(void)({ const Value t190672 = P15_80867; ({ const Value t190673[] = {Value(1.5), Value(4.5), Value(0.2), Value(0.7), Value(4.0), Value(0.4), Value(7.0)}; invoke(t190672, NM(499), SITE(120632), t190673, uint32_t(7)); }); });
}
(void)({ const Value t190674 = K2_80864; ({ const Value t190675[] = {({ Obj* t190676 = object(4); copyInto(t190676, i_80865); t190676->put(NM(103), add(get(i_80865, NM(103), SITE(120633)), Value(22.0))); t190676->put(NM(532), get(i_80865, NM(516), SITE(120634))); t190676->put(NM(61), get(T6_80866, NM(61), SITE(120635))); Value{t190676}; }), TX(1688), made(SHAPE(1539), {Value(14.0), Value(22.0)})}; invoke(t190674, NM(1579), SITE(120636), t190675, uint32_t(3)); }); });
if (truthy(({ const Value t190677[] = {K2_80864}; call(G.day6_3003, undefined, t190677, uint32_t(1)); }))) {
{
(void)({ const Value t190678 = K2_80864; ({ const Value t190679[] = {Value((num(get(i_80865, NM(103), SITE(120637))) - 5.0)), get(i_80865, NM(522), SITE(120638)), ({ Obj* t190680 = object(4); copyInto(t190680, ({ const Value t190681 = K2_80864; ({ const Value t190682[] = {get(i_80865, NM(516), SITE(120639))}; invoke(t190681, NM(578), SITE(120640), t190682, uint32_t(1)); }); })); t190680->put(NM(84), TX(1393)); t190680->put(NM(297), Value(2.0)); t190680->put(NM(370), Value(1.0)); Value{t190680}; })}; invoke(t190678, NM(579), SITE(120641), t190679, uint32_t(3)); }); });
(void)({ const Value t190683 = K2_80864; ({ const Value t190684[] = {TX(970), Value((num(get(i_80865, NM(103), SITE(120642))) - 3.6)), get(i_80865, NM(522), SITE(120643)), made(SHAPE(1957), {Value(1.0), TX(12868), Value((num(get(K2_80864, NM(507), SITE(120644))) * 5.0))})}; invoke(t190683, NM(1161), SITE(120645), t190684, uint32_t(4)); }); });
}
}
return undefined;
}
// oldsawmill 94649
Value w13245(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80870 = c[0]; Value i_80871 = c[1]; Value T6_80872 = c[2]; 
Value P15_80873 = ({ const Value t190685[] = {K2_80870, T6_80872, made(SHAPE(273), {Value((less(({ const Value t190686 = T6_80872; ({ const Value t190687[] = {Value(1.0)}; invoke(t190686, NM(61), SITE(120646), t190687, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t190685, uint32_t(3)); });
(void)({ const Value t190688 = P15_80873; ({ const Value t190689[] = {listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-14.6)), Value(8.0)}), listed({Value((-11.0)), Value(13.0)}), listed({Value((-10.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t190688, NM(487), SITE(120647), t190689, uint32_t(2)); }); });
(void)({ const Value t190690 = P15_80873; ({ const Value t190691[] = {listed({listed({Value((-7.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value((-6.0)), Value((-1.0))})}), Value(0.2)}; invoke(t190690, NM(215), SITE(120648), t190691, uint32_t(2)); }); });
(void)({ const Value t190692 = P15_80873; ({ const Value t190693[] = {listed({listed({listed({Value((-15.4)), Value(3.0)}), listed({Value((-0.6)), Value(3.0)})}), listed({listed({Value((-14.6)), Value(8.0)}), listed({Value((-1.4)), Value(8.0)})}), listed({listed({Value((-11.0)), Value(13.0)}), listed({Value((-5.0)), Value(13.0)})})}), listed({Value(112.0), Value(68.0), Value(50.0)}), Value(0.9)}; invoke(t190692, NM(210), SITE(120649), t190693, uint32_t(3)); }); });
(void)({ const Value t190694 = P15_80873; ({ const Value t190695[] = {Value(5.0), Value((-1.0)), Value(22.0), Value(5.0), listed({Value(148.0), Value(124.0), Value(100.0)})}; invoke(t190694, NM(488), SITE(120650), t190695, uint32_t(5)); }); });
(void)({ const Value t190696 = P15_80873; ({ const Value t190697[] = {listed({listed({Value(4.0), Value(3.8)}), listed({Value(4.0), Value(4.4)}), listed({Value(16.0), Value(8.4)}), listed({Value(28.0), Value(4.4)}), listed({Value(28.0), Value(3.8)}), listed({Value(16.0), Value(7.6)})}), listed({Value(150.0), Value(104.0), Value(82.0)})}; invoke(t190696, NM(487), SITE(120651), t190697, uint32_t(2)); }); });
(void)({ const Value t190698 = P15_80873; ({ const Value t190699[] = {Value(9.0), Value(0.0), Value(6.0), Value(3.4), listed({Value(56.0), Value(48.0), Value(44.0)})}; invoke(t190698, NM(488), SITE(120652), t190699, uint32_t(5)); }); });
(void)({ const Value t190700 = P15_80873; ({ const Value t190701[] = {listed({listed({listed({Value(16.0), Value(0.0)}), listed({Value(16.0), Value(6.0)})}), listed({listed({Value(21.0), Value(0.0)}), listed({Value(21.0), Value(5.0)})})}), listed({Value(120.0), Value(98.0), Value(78.0)}), Value(1.2)}; invoke(t190700, NM(210), SITE(120653), t190701, uint32_t(3)); }); });
{ double e_80874 = 0.0;
for (; (e_80874 < 9.0); (e_80874 = (e_80874 + 1.0))) {
(void)({ const Value t190703 = P15_80873; ({ const Value t190704[] = {Value(({ double t190705 = ((-28.0) + (Jmod(e_80874, 5.0) * 1.5)); (t190705 + ((e_80874 > 4.0) ? 0.75 : 0.0)); })), Value((0.6 + ((e_80874 > 4.0) ? 1.25 : 0.0))), Value(0.72), listed({Value(166.0), Value(150.0), Value(130.0)})}; invoke(t190703, NM(349), SITE(120654), t190704, uint32_t(4)); }); });
} }
return undefined;
}
// mudspires 95001
Value w13277(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81092 = c[0]; Value i_81093 = c[1]; Value T6_81094 = c[2]; 
Value P15_81095 = ({ const Value t191287[] = {K2_81092, T6_81094}; call(G.kit3_3002, undefined, t191287, uint32_t(2)); }); Value s2_81096 = get(i_81093, NM(516), SITE(120976));
for (Walk t191288(listed({listed({Value((-46.0)), Value(8.0), Value(24.0), Value(4.0)}), listed({Value(36.0), Value(10.0), Value(26.0), Value(3.0)}), listed({Value((-27.0)), Value(14.0), Value(24.0), Value(0.0)}), listed({Value(18.0), Value(13.0), Value(22.0), Value(1.0)}), listed({Value((-5.0)), Value(20.0), Value(28.0), Value(2.0)}), listed({Value(56.0), Value(6.0), Value(20.0), Value(5.0)})})); t191288.next();) { const Value t191289 = listOf(t191288.now()); Value a2_81097 = element(t191289, 0.0); Value h4_81098 = element(t191289, 1.0); Value w_81099 = element(t191289, 2.0); Value e_81100 = element(t191289, 3.0);
{
Value l_81101 = listed({listed({Value((num(a2_81097) - (num(w_81099) * 0.72))), Value((-2.0))})}); Value c2_81102 = get(K2_81092, NM(186), SITE(120977)); double n3_81103 = 7.0; double q0_81104 = (((num(({ const Value t191290[] = {s2_81096, e_81100}; call(G.hash_268, undefined, t191290, uint32_t(2)); })) - 0.5) * 0.2) * num(w_81099));
{ double q2_81106 = 0.0;
for (; (q2_81106 <= n3_81103); (q2_81106 = (q2_81106 + 1.0))) {
(void)({ const Value t191292 = l_81101; ({ const Value t191293[] = {listed({Value(({ Value t191296 = add(a2_81097, Value(((q0_81104 * q2_81106) / n3_81103))); (num(t191296) - ({ double t191295 = (num(w_81099) * (0.62 - (0.55 * Jpow((q2_81106 / n3_81103), 1.25)))); (t191295 * (0.93 + (0.16 * num(({ const Value t191294[] = {s2_81096, e_81100, Value(q2_81106)}; call(G.hash_268, undefined, t191294, uint32_t(3)); }))))); })); })), Value((num(h4_81098) * (q2_81106 / n3_81103)))})}; invoke(t191292, NM(2), SITE(120978), t191293, uint32_t(1)); }); });
} }
{ double q2_81107 = n3_81103;
for (; (q2_81107 >= 0.0); (q2_81107 = (q2_81107 - 1.0))) {
(void)({ const Value t191298 = l_81101; ({ const Value t191299[] = {listed({({ Value t191302 = add(a2_81097, Value(((q0_81104 * q2_81107) / n3_81103))); add(t191302, Value(({ double t191301 = (num(w_81099) * (0.62 - (0.55 * Jpow((q2_81107 / n3_81103), 1.25)))); (t191301 * (0.93 + (0.16 * num(({ const Value t191300[] = {s2_81096, e_81100, Value((q2_81107 + 20.0))}; call(G.hash_268, undefined, t191300, uint32_t(3)); }))))); }))); }), Value(({ double t191304 = (num(h4_81098) * (q2_81107 / n3_81103)); (t191304 * (0.97 + (0.05 * num(({ const Value t191303[] = {s2_81096, Value(q2_81107)}; call(G.hash_268, undefined, t191303, uint32_t(2)); }))))); }))})}; invoke(t191298, NM(2), SITE(120979), t191299, uint32_t(1)); }); });
} }
(void)({ const Value t191305 = l_81101; ({ const Value t191306[] = {listed({add(a2_81097, Value((num(w_81099) * 0.72))), Value((-2.0))})}; invoke(t191305, NM(2), SITE(120980), t191306, uint32_t(1)); }); });
(void)({ const Value t191307 = P15_81095; ({ const Value t191308[] = {l_81101, ({ const Value t191309 = K2_81092; ({ const Value t191310[] = {listed({Value(196.0), Value(178.0), Value(164.0)}), Value(0.5)}; invoke(t191309, NM(512), SITE(120981), t191310, uint32_t(2)); }); })}; invoke(t191307, NM(487), SITE(120982), t191308, uint32_t(2)); }); });
(void)({ const Value t191311 = c2_81102; invoke(t191311, NM(35), SITE(120983), nullptr, uint32_t(0)); });
(void)({ const Value t191312 = P15_81095; ({ const Value t191313[] = {l_81101}; invoke(t191312, NM(314), SITE(120984), t191313, uint32_t(1)); }); });
(void)({ const Value t191314 = c2_81102; invoke(t191314, NM(121), SITE(120985), nullptr, uint32_t(0)); });
{ double q2_81108 = 0.0;
for (; (q2_81108 < 5.0); (q2_81108 = (q2_81108 + 1.0))) {
{
double y_81109 = (num(h4_81098) * ({ double t191317 = (q2_81108 * 0.19); (t191317 + (0.07 * num(({ const Value t191316[] = {s2_81096, Value(q2_81108)}; call(G.hash_268, undefined, t191316, uint32_t(2)); })))); })); double y2_81110 = (y_81109 + (num(h4_81098) * (0.04 + (0.07 * num(({ const Value t191318[] = {s2_81096, e_81100, Value((q2_81108 + 40.0))}; call(G.hash_268, undefined, t191318, uint32_t(3)); }))))));
(void)({ const Value t191319 = P15_81095; ({ const Value t191320[] = {listed({listed({Value((num(a2_81097) - num(w_81099))), Value(y_81109)}), listed({Value((num(a2_81097) - (num(w_81099) * 0.2))), Value((y_81109 + 0.3))}), listed({add(a2_81097, Value((num(w_81099) * 0.3))), Value((y_81109 - 0.2))}), listed({add(a2_81097, w_81099), Value((y_81109 + 0.2))}), listed({add(a2_81097, w_81099), Value(y2_81110)}), listed({a2_81097, Value((y2_81110 + 0.4))}), listed({Value((num(a2_81097) - num(w_81099))), Value(y2_81110)})}), ({ const Value t191321 = K2_81092; ({ const Value t191322[] = {({ const Value t191323 = get(K2_81092, NM(207), SITE(120986)); ({ const Value t191324[] = {({ Value t191325 = listed({listed({Value(170.0), Value(112.0), Value(100.0)}), listed({Value(150.0), Value(130.0), Value(138.0)}), listed({Value(212.0), Value(200.0), Value(188.0)}), listed({Value(176.0), Value(116.0), Value(96.0)})}); element(t191325, double(i32(num(add(Value(q2_81108), e_81100))) & i32(3.0))); })}; invoke(t191323, NM(193), SITE(120987), t191324, uint32_t(1)); }); }), Value((0.5 * (0.35 + (0.65 * num(get(get(K2_81092, NM(207), SITE(120988)), NM(502), SITE(120989)))))))}; invoke(t191321, NM(479), SITE(120990), t191322, uint32_t(2)); }); }), Value(false)}; invoke(t191319, NM(487), SITE(120991), t191320, uint32_t(3)); }); });
}
} }
(void)({ const Value t191326 = P15_81095; ({ const Value t191327[] = {listed({listed({add(add(a2_81097, Value((num(w_81099) * 0.06))), Value(q0_81104)), Value((num(h4_81098) * 1.1))}), listed({add(a2_81097, w_81099), Value((num(h4_81098) * 1.1))}), listed({add(a2_81097, w_81099), Value((-2.0))}), listed({add(a2_81097, Value((num(w_81099) * 0.16))), Value((-2.0))}), listed({add(a2_81097, Value((num(w_81099) * 0.22))), Value((num(h4_81098) * 0.3))})}), Value(0.15)}; invoke(t191326, NM(215), SITE(120992), t191327, uint32_t(2)); }); });
(void)({ const Value t191328 = c2_81102; invoke(t191328, NM(40), SITE(120993), nullptr, uint32_t(0)); });
Value p_81105 = Value(array());
{ double q2_81111 = 0.0;
for (; (q2_81111 < 6.0); (q2_81111 = (q2_81111 + 1.0))) {
{
double u_81112 = ({ double t191331 = ((q2_81111 - 2.5) / 3.0); (t191331 + (0.2 * (num(({ const Value t191330[] = {s2_81096, e_81100, Value((q2_81111 + 60.0))}; call(G.hash_268, undefined, t191330, uint32_t(3)); })) - 0.5))); });
(void)({ const Value t191332 = p_81105; ({ const Value t191333[] = {listed({listed({({ Value t191334 = add(a2_81097, Value(q0_81104)); add(t191334, Value(((u_81112 * num(w_81099)) * 0.06))); }), Value((num(h4_81098) * 0.88))}), listed({({ Value t191335 = add(a2_81097, Value((q0_81104 * 0.5))); add(t191335, Value(((u_81112 * num(w_81099)) * 0.32))); }), Value((num(h4_81098) * 0.44))}), listed({add(a2_81097, Value(((u_81112 * num(w_81099)) * 0.55))), Value(0.0)})})}; invoke(t191332, NM(2), SITE(120994), t191333, uint32_t(1)); }); });
}
} }
(void)({ const Value t191336 = P15_81095; ({ const Value t191337[] = {p_81105, ({ const Value t191338 = K2_81092; ({ const Value t191339[] = {get(get(K2_81092, NM(207), SITE(120995)), NM(104), SITE(120996)), Value(0.24)}; invoke(t191338, NM(479), SITE(120997), t191339, uint32_t(2)); }); }), Value(0.8)}; invoke(t191336, NM(210), SITE(120998), t191337, uint32_t(3)); }); });
if ((equal(e_81100, Value(2.0)) || equal(e_81100, Value(1.0)))) {
(void)({ const Value t191340[] = {K2_81092, P15_81095, add(a2_81097, Value(q0_81104)), Value((num(h4_81098) - 0.5)), Value((num(w_81099) * 0.16)), Value((num(h4_81098) * 0.1)), add(s2_81096, e_81100), listed({Value(160.0), Value(118.0), Value(100.0)})}; call(G.block3_3013, undefined, t191340, uint32_t(8)); });
}
}
}
return undefined;
}
// function 95303
Value w13315(const Call& c) { (void)c;   const Value q2_81300 = c.fn->held_()[0]; const Value K2_81299 = c.fn->held_()[1];  Value X_81307 = c[0]; 
return (less(get(q2_81300, NM(522), SITE(121357)), Value(52.0), 0) ? ({ const Value t191861 = get(K2_81299, NM(515), SITE(121352)); ({ const Value t191862[] = {X_81307}; invoke(t191861, NM(42), SITE(121353), t191862, uint32_t(1)); }); }) : ({ const Value t191863 = get(K2_81299, NM(104), SITE(121354)); ({ const Value t191864[] = {X_81307, get(q2_81300, NM(522), SITE(121355))}; invoke(t191863, NM(81), SITE(121356), t191864, uint32_t(2)); }); }));
}
// saltphoto 95375
Value w13329(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81380 = c[0]; Value q2_81381 = c[1]; Value T6_81382 = c[2]; 
(void)({ const Value t192001[] = {K2_81380, q2_81381, Value((-2.6)), made(SHAPE(299), {TX(1079), Value(1.0)})}; call(G.one7_3028, undefined, t192001, uint32_t(4)); });
(void)({ const Value t192002[] = {K2_81380, q2_81381, Value(1.0), made(SHAPE(1577), {TX(1417), Value((-1.0)), Value(2.0), TX(11775)}), Value(1.0)}; call(G.one7_3028, undefined, t192002, uint32_t(5)); });
(void)({ const Value t192003[] = {K2_81380, q2_81381, Value(2.6), made(SHAPE(124), {((std::sin(num(({ double t192004 = (num(get(K2_81380, NM(507), SITE(121449))) * 0.4); add(Value(t192004), get(q2_81381, NM(532), SITE(121450))); }))) > 0.4) ? TX(1417) : TX(509)), Value((-1.0))}), Value(2.0)}; call(G.one7_3028, undefined, t192003, uint32_t(5)); });
(void)({ const Value t192005[] = {K2_81380, q2_81381, Value(9.0), TX(186), Value(4.8), ({ Value t192006 = G.PAINT2_3032; element(t192006, Jmod(std::fabs(num(get(q2_81381, NM(532), SITE(121451)))), 7.0)); }), Value((-1.0))}; call(G.lying2_3033, undefined, t192005, uint32_t(7)); });
return undefined;
}
// cottontail 95499
Value w13340(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81447 = c[0]; Value q2_81448 = c[1]; 
(void)({ const Value t192187[] = {K2_81447, q2_81448, TX(1171), Value(2.0), Value(2.4), made(SHAPE(1967), {listed({TX(12884), TX(12885)}), Value(0.8), Value(1.0)})}; call(G.flock_3038, undefined, t192187, uint32_t(6)); });
return undefined;
}
// beachchairs 96011
Value w13397(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81754 = c[0]; Value q2_81755 = c[1]; Value T6_81756 = c[2]; 
if (!truthy(({ const Value t192938[] = {K2_81754, q2_81755}; call(G.byWater_3023, undefined, t192938, uint32_t(2)); }))) {
return undefined;
}
if ((!truthy(({ const Value t192939[] = {K2_81754}; call(G.day7_3027, undefined, t192939, uint32_t(1)); })) || less(get(get(K2_81754, NM(504), SITE(122036)), NM(542), SITE(122037)), Value(0.3), 1))) {
return undefined;
}
Value P15_81757 = f419(K2_81754, T6_81756, undefined);
{ double e_81758 = 0.0;
for (; (e_81758 < 4.0); (e_81758 = (e_81758 + 1.0))) {
{
double a2_81759 = ((-4.0) + (e_81758 * 2.2));
(void)({ const Value t192941 = P15_81757; ({ const Value t192942[] = {listed({listed({listed({Value((a2_81759 - 0.44)), Value(0.42)}), listed({Value((a2_81759 + 0.26)), Value(0.34)}), listed({Value((a2_81759 + 0.56)), Value(1.15)})}), listed({listed({Value((a2_81759 - 0.4)), Value(0.0)}), listed({Value((a2_81759 - 0.4)), Value(0.42)})}), listed({listed({Value((a2_81759 + 0.3)), Value(0.0)}), listed({Value((a2_81759 + 0.24)), Value(0.36)})}), listed({listed({Value((a2_81759 - 0.44)), Value(0.66)}), listed({Value((a2_81759 + 0.38)), Value(0.62)})})}), ({ Value t192943 = listed({listed({Value(200.0), Value(100.0), Value(70.0)}), listed({Value(110.0), Value(140.0), Value(120.0)})}); element(t192943, double(i32(e_81758) & i32(1.0))); }), Value(Jmax(1.4, (0.07 * num(get(T6_81756, NM(302), SITE(122038))))))}; invoke(t192941, NM(210), SITE(122039), t192942, uint32_t(3)); }); });
if (!(e_81758 == 2.0)) {
(void)({ const Value t192944[] = {K2_81754, q2_81755, Value((a2_81759 + 0.06)), made(SHAPE(1998), {({ Value t192945 = listed({TX(1469), TX(1324), TX(1324), TX(1467)}); element(t192945, e_81758); }), ((e_81758 == 3.0) ? TX(1263) : ({ 0.0; undefined; })), Value((-1.0)), Value((truthy(double(i32(e_81758) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_81758)}; call(G.doer_3030, undefined, t192944, uint32_t(5)); });
}
}
} }
return undefined;
}
// R6 96095
Value f13407(Value l_81799) { 
return ({ const Value t193042 = l_81799; ({ const Value t193043[] = {Value(function(w13408, "", 1, {}, 2))}; invoke(t193042, NM(16), SITE(122091), t193043, uint32_t(1)); }); });
}
// digteam 96245
Value w13424(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81895 = c[0]; Value q2_81896 = c[1]; Value T6_81897 = c[2]; 
Value P15_81898 = f419(K2_81895, T6_81897, undefined);
(void)({ const Value t193274 = P15_81898; ({ const Value t193275[] = {listed({listed({Value((-4.0)), Value((-0.1))}), listed({Value((-3.4)), Value(0.4)}), listed({Value(3.6), Value(0.4)}), listed({Value(4.2), Value((-0.1))})}), listed({Value(170.0), Value(134.0), Value(116.0)})}; invoke(t193274, NM(487), SITE(122237), t193275, uint32_t(2)); }); });
(void)({ const Value t193276 = P15_81898; ({ const Value t193277[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value((-0.6)), Value(0.56)}), listed({Value(0.2), Value(0.5)}), listed({Value(1.0), Value(0.56)})}), listed({listed({Value((-0.6)), Value(0.56)}), listed({Value((-0.7)), Value(0.2)})}), listed({listed({Value(0.2), Value(0.5)}), listed({Value(0.1), Value(0.2)})})}), listed({Value(234.0), Value(224.0), Value(200.0)}), Value(Jmax(1.8, (0.12 * num(get(T6_81897, NM(302), SITE(122238))))))}; invoke(t193276, NM(210), SITE(122239), t193277, uint32_t(3)); }); });
(void)({ const Value t193278 = P15_81898; ({ const Value t193279[] = {Value(1.5), Value(0.55), Value(0.4), Value(0.26), listed({Value(234.0), Value(224.0), Value(200.0)})}; invoke(t193278, NM(490), SITE(122240), t193279, uint32_t(5)); }); });
(void)({ const Value t193280[] = {P15_81898, Value(0.0), Value(2.9), Value(2.2), listed({Value(226.0), Value(214.0), Value(184.0)})}; call(G.umbrella3_3035, undefined, t193280, uint32_t(5)); });
(void)({ const Value t193281[] = {K2_81895, q2_81896, Value((-2.4)), made(SHAPE(1577), {TX(1080), Value(1.0), Value(2.0), TX(11775)})}; call(G.one7_3028, undefined, t193281, uint32_t(4)); });
(void)({ const Value t193282[] = {K2_81895, q2_81896, Value(2.8), made(SHAPE(1577), {TX(1080), Value((-1.0)), Value(2.0), TX(11775)}), Value(1.0)}; call(G.one7_3028, undefined, t193282, uint32_t(5)); });
(void)({ const Value t193283[] = {K2_81895, q2_81896, Value(5.4), made(SHAPE(277), {Value((-1.0)), TX(1078)}), Value(2.0)}; call(G.one7_3028, undefined, t193283, uint32_t(5)); });
return undefined;
}
// ranger 96255
Value w13425(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81899 = c[0]; Value q2_81900 = c[1]; Value T6_81901 = c[2]; 
(void)({ const Value t193284[] = {K2_81899, q2_81900, Value((-4.6)), TX(186), Value(4.9), TX(2287)}; call(G.lying2_3033, undefined, t193284, uint32_t(6)); });
(void)({ const Value t193285[] = {K2_81899, q2_81900, Value(0.2), made(SHAPE(2007), {Value(1.0), Value(2.0), TX(12955), TX(12956), TX(12957), TX(1080)})}; call(G.one7_3028, undefined, t193285, uint32_t(4)); });
{ double e_81902 = 0.0;
for (; (e_81902 < 4.0); (e_81902 = (e_81902 + 1.0))) {
(void)({ const Value t193287[] = {K2_81899, q2_81900, Value((2.0 + (e_81902 * 0.9))), made(SHAPE(1980), {Value((-1.0)), Value((((e_81902 == 1.0) || (e_81902 == 3.0)) ? 0.7 : 1.0)), ((e_81902 == 2.0) ? TX(1079) : ({ 0.0; undefined; }))}), Value((e_81902 + 1.0))}; call(G.one7_3028, undefined, t193287, uint32_t(5)); });
} }
return undefined;
}
// show4 96656
Value f13472(double k_82183, Value K2_82164, Value c2_82168, Value x_82173, double r4_82175, Value y_82174, Value i_82165, Value L5_82172, Value d_82171) { Globals& G = *now_; 
Value t_82184 = get(K2_82164, NM(507), SITE(122701));
(void)({ const Value t193980 = f13473(element(listed({listed({Value(24.0), Value(62.0), Value(128.0)}), listed({Value(116.0), Value(118.0), Value(124.0)}), listed({Value(40.0), Value(22.0), Value(70.0)}), listed({Value(8.0), Value(52.0), Value(92.0)}), listed({Value(14.0), Value(12.0), Value(40.0)}), listed({Value(40.0), Value(20.0), Value(16.0)})}), k_82183), MISSING, K2_82164, i_82165, L5_82172, d_82171); set(c2_82168, NM(27), t193980, SITE(122702)); t193980; });
(void)({ const Value t193981 = c2_82168; ({ const Value t193982[] = {Value((num(x_82173) - r4_82175)), Value((num(y_82174) - r4_82175)), Value((2.0 * r4_82175)), Value((2.0 * r4_82175))}; invoke(t193981, NM(46), SITE(122703), t193982, uint32_t(4)); }); });
if ((k_82183 == 0.0)) {
{ double e_82185 = 0.0;
for (; (e_82185 < 16.0); (e_82185 = (e_82185 + 1.0))) {
{
double lon_82186 = ({ double t193986 = ({ Value t193985 = ({ const Value t193984[] = {Value(e_82185), Value(1.0)}; call(G.hash_268, undefined, t193984, uint32_t(2)); }); (num(t193985) * G.TAU7_1029); }); (t193986 + (num(t_82184) * 0.16)); }); double lat2_82187 = ((num(({ const Value t193987[] = {Value(e_82185), Value(2.0)}; call(G.hash_268, undefined, t193987, uint32_t(2)); })) - 0.5) * 2.0); double s2_82188 = std::sin(lon_82186); double z_82189 = std::cos(lon_82186);
if ((z_82189 < 0.0)) {
continue;
}
double w_82190 = (r4_82175 * (0.16 + (0.24 * num(({ const Value t193988[] = {Value(e_82185), Value(3.0)}; call(G.hash_268, undefined, t193988, uint32_t(2)); })))));
(void)({ const Value t193989 = c2_82168; invoke(t193989, NM(119), SITE(122704), nullptr, uint32_t(0)); });
{ double q2_82191 = 0.0;
for (; (q2_82191 < 14.0); (q2_82191 = (q2_82191 + 1.0))) {
{
double a2_82192 = ({ double t193991 = (q2_82191 / 14.0); (t193991 * G.TAU7_1029); }); double rr2_82193 = ({ double t193992 = (1.0 + (0.3 * std::sin(((a2_82192 * 3.0) + e_82185)))); (t193992 + (0.16 * std::sin(((a2_82192 * 5.0) + (e_82185 * 2.0))))); });
(void)({ const Value t193993 = c2_82168; ({ const Value t193994[] = {add(add(x_82173, Value(((r4_82175 * s2_82188) * std::cos(lat2_82187)))), Value((((std::cos(a2_82192) * w_82190) * rr2_82193) * Jmax(0.1, z_82189)))), Value(((num(y_82174) - (r4_82175 * std::sin(lat2_82187))) + (((std::sin(a2_82192) * w_82190) * 0.7) * rr2_82193)))}; invoke(t193993, NM(276), SITE(122705), t193994, uint32_t(2)); }); });
}
} }
(void)({ const Value t193995 = c2_82168; invoke(t193995, NM(277), SITE(122706), nullptr, uint32_t(0)); });
(void)({ const Value t193997 = f13473(((Jmod(e_82185, 5.0) == 4.0) ? listed({Value(230.0), Value(236.0), Value(240.0)}) : ({ Value t193996 = listed({listed({Value(76.0), Value(146.0), Value(70.0)}), listed({Value(142.0), Value(140.0), Value(74.0)}), listed({Value(54.0), Value(120.0), Value(74.0)})}); element(t193996, Jmod(e_82185, 3.0)); })), (0.5 + (0.5 * z_82189)), K2_82164, i_82165, L5_82172, d_82171); set(c2_82168, NM(27), t193997, SITE(122707)); t193997; });
(void)({ const Value t193998 = c2_82168; invoke(t193998, NM(204), SITE(122708), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_82183 == 1.0)) {
{ double e_82194 = 0.0;
for (; (e_82194 < 26.0); (e_82194 = (e_82194 + 1.0))) {
{
double a2_82195 = ({ Value t194001 = ({ const Value t194000[] = {Value(e_82194), Value(5.0)}; call(G.hash_268, undefined, t194000, uint32_t(2)); }); (num(t194001) * G.TAU7_1029); }); double q2_82196 = (std::sqrt(num(({ const Value t194002[] = {Value(e_82194), Value(6.0)}; call(G.hash_268, undefined, t194002, uint32_t(2)); }))) * 0.94); double w_82197 = (r4_82175 * (0.04 + (0.13 * Jpow(num(({ const Value t194003[] = {Value(e_82194), Value(7.0)}; call(G.hash_268, undefined, t194003, uint32_t(2)); })), 2.0)))); double sq_82198 = std::sqrt((1.0 - ((q2_82196 * q2_82196) * 0.9)));
(void)({ const Value t194004 = c2_82168; invoke(t194004, NM(35), SITE(122709), nullptr, uint32_t(0)); });
(void)({ const Value t194005 = c2_82168; ({ const Value t194006[] = {add(x_82173, Value(((std::cos(a2_82195) * q2_82196) * r4_82175))), add(y_82174, Value(((std::sin(a2_82195) * q2_82196) * r4_82175)))}; invoke(t194005, NM(187), SITE(122710), t194006, uint32_t(2)); }); });
(void)({ const Value t194007 = c2_82168; ({ const Value t194008[] = {Value(a2_82195)}; invoke(t194007, NM(279), SITE(122711), t194008, uint32_t(1)); }); });
(void)({ const Value t194009 = c2_82168; invoke(t194009, NM(119), SITE(122712), nullptr, uint32_t(0)); });
(void)({ const Value t194010 = c2_82168; ({ const Value t194011[] = {Value(0.0), Value(0.0), Value((w_82197 * sq_82198)), Value(w_82197), Value(0.0), Value(0.0), Value(G.TAU7_1029)}; invoke(t194010, NM(324), SITE(122713), t194011, uint32_t(7)); }); });
(void)({ const Value t194012 = f13473((truthy(Jmod(e_82194, 4.0)) ? listed({Value(92.0), Value(94.0), Value(100.0)}) : listed({Value(78.0), Value(80.0), Value(86.0)})), 0.8, K2_82164, i_82165, L5_82172, d_82171); set(c2_82168, NM(27), t194012, SITE(122714)); t194012; });
(void)({ const Value t194013 = c2_82168; invoke(t194013, NM(204), SITE(122715), nullptr, uint32_t(0)); });
(void)({ const Value t194014 = c2_82168; invoke(t194014, NM(119), SITE(122716), nullptr, uint32_t(0)); });
(void)({ const Value t194015 = c2_82168; ({ const Value t194016[] = {Value(((-w_82197) * 0.12)), Value(((-w_82197) * 0.1)), Value(((w_82197 * sq_82198) * 0.8)), Value((w_82197 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU7_1029)}; invoke(t194015, NM(324), SITE(122717), t194016, uint32_t(7)); }); });
(void)({ const Value t194017 = f13473(listed({Value(138.0), Value(140.0), Value(146.0)}), 0.7, K2_82164, i_82165, L5_82172, d_82171); set(c2_82168, NM(27), t194017, SITE(122718)); t194017; });
(void)({ const Value t194018 = c2_82168; invoke(t194018, NM(204), SITE(122719), nullptr, uint32_t(0)); });
(void)({ const Value t194019 = c2_82168; invoke(t194019, NM(40), SITE(122720), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_82183 == 2.0)) {
{ double j_82199 = 3.0;
for (; (j_82199 > 0.0); (j_82199 = (j_82199 - 1.0))) {
{ double e_82200 = 0.0;
for (; (e_82200 < 9.0); (e_82200 = (e_82200 + 1.0))) {
{
double a2_82201 = ({ double t194024 = ({ double t194023 = ({ double t194022 = (e_82200 / 9.0); (t194022 * G.TAU7_1029); }); (t194023 + (j_82199 * 0.35)); }); (t194024 + (num(t_82184) * 0.05)); }); double w_82202 = ({ double t194026 = (r4_82175 * (0.24 + (0.17 * j_82199))); (t194026 * (1.0 + (0.05 * std::sin(({ double t194025 = (num(t_82184) * 0.7); (t194025 + j_82199); }))))); });
(void)({ const Value t194027 = c2_82168; invoke(t194027, NM(119), SITE(122721), nullptr, uint32_t(0)); });
(void)({ const Value t194028 = c2_82168; ({ const Value t194029[] = {x_82173, Value((num(y_82174) - (r4_82175 * 0.1)))}; invoke(t194028, NM(326), SITE(122722), t194029, uint32_t(2)); }); });
(void)({ const Value t194030 = c2_82168; ({ const Value t194031[] = {add(x_82173, Value(((std::cos((a2_82201 - 0.42)) * w_82202) * 1.2))), Value(((num(y_82174) - (r4_82175 * 0.1)) + ((std::sin((a2_82201 - 0.42)) * w_82202) * 1.2))), add(x_82173, Value(((std::cos(a2_82201) * w_82202) * 1.5))), Value(((num(y_82174) - (r4_82175 * 0.1)) + ((std::sin(a2_82201) * w_82202) * 1.5)))}; invoke(t194030, NM(327), SITE(122723), t194031, uint32_t(4)); }); });
(void)({ const Value t194032 = c2_82168; ({ const Value t194033[] = {add(x_82173, Value(((std::cos((a2_82201 + 0.42)) * w_82202) * 1.2))), Value(((num(y_82174) - (r4_82175 * 0.1)) + ((std::sin((a2_82201 + 0.42)) * w_82202) * 1.2))), x_82173, Value((num(y_82174) - (r4_82175 * 0.1)))}; invoke(t194032, NM(327), SITE(122724), t194033, uint32_t(4)); }); });
(void)({ const Value t194035 = f13473(({ Value t194034 = listed({listed({Value(255.0), Value(196.0), Value(92.0)}), listed({Value(250.0), Value(112.0), Value(120.0)}), listed({Value(206.0), Value(62.0), Value(128.0)})}); element(t194034, (j_82199 - 1.0)); }), 0.92, K2_82164, i_82165, L5_82172, d_82171); set(c2_82168, NM(27), t194035, SITE(122725)); t194035; });
(void)({ const Value t194036 = c2_82168; invoke(t194036, NM(204), SITE(122726), nullptr, uint32_t(0)); });
}
} }
} }
} else {
if ((k_82183 == 3.0)) {
{ double e_82203 = 0.0;
for (; (e_82203 < 9.0); (e_82203 = (e_82203 + 1.0))) {
{
(void)({ const Value t194038 = c2_82168; invoke(t194038, NM(119), SITE(122727), nullptr, uint32_t(0)); });
double b_82204 = ({ double t194039 = (num(y_82174) - (r4_82175 * 0.8)); (t194039 + ((e_82203 * r4_82175) * 0.2)); });
(void)({ const Value t194040 = c2_82168; ({ const Value t194041[] = {Value((num(x_82173) - r4_82175)), add(y_82174, Value(r4_82175))}; invoke(t194040, NM(326), SITE(122728), t194041, uint32_t(2)); }); });
{ double q2_82205 = 0.0;
for (; (q2_82205 <= 16.0); (q2_82205 = (q2_82205 + 1.0))) {
{
double v_82206 = (((q2_82205 / 16.0) * 2.0) - 1.0);
(void)({ const Value t194043 = c2_82168; ({ const Value t194044[] = {add(x_82173, Value((v_82206 * r4_82175))), Value(((b_82204 + (r4_82175 * ({ double t194047 = (0.06 * std::sin(({ double t194045 = ((v_82206 * 5.0) + (num(t_82184) * 0.8)); (t194045 + (e_82203 * 1.3)); }))); (t194047 + (0.03 * std::sin(({ double t194046 = ((v_82206 * 11.0) - (num(t_82184) * 0.6)); (t194046 + e_82203); })))); }))) + (((v_82206 * v_82206) * r4_82175) * 0.08)))}; invoke(t194043, NM(276), SITE(122729), t194044, uint32_t(2)); }); });
}
} }
(void)({ const Value t194048 = c2_82168; ({ const Value t194049[] = {add(x_82173, Value(r4_82175)), add(y_82174, Value(r4_82175))}; invoke(t194048, NM(276), SITE(122730), t194049, uint32_t(2)); }); });
(void)({ const Value t194050 = c2_82168; invoke(t194050, NM(277), SITE(122731), nullptr, uint32_t(0)); });
(void)({ const Value t194053 = f13473(({ const Value t194051 = K2_82164; ({ const Value t194052[] = {listed({Value(140.0), Value(226.0), Value(232.0)}), listed({Value(8.0), Value(52.0), Value(110.0)}), Value((e_82203 / 9.0))}; invoke(t194051, NM(480), SITE(122732), t194052, uint32_t(3)); }); }), 0.62, K2_82164, i_82165, L5_82172, d_82171); set(c2_82168, NM(27), t194053, SITE(122733)); t194053; });
(void)({ const Value t194054 = c2_82168; invoke(t194054, NM(204), SITE(122734), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_82183 == 4.0)) {
{
(void)({ const double t194055 = Jmax(1.2, (r4_82175 * 0.02)); set(c2_82168, NM(290), Value(t194055), SITE(122735)); t194055; });
{ double e_82207 = 0.0;
for (; (e_82207 < 12.0); (e_82207 = (e_82207 + 1.0))) {
{
double v_82208 = (Jmod(({ double t194057 = e_82207; (t194057 + (num(t_82184) * 0.12)); }), 12.0) / 12.0); double a2_82209 = std::cos((v_82208 * M_PI));
(void)({ const Value t194058 = c2_82168; invoke(t194058, NM(119), SITE(122736), nullptr, uint32_t(0)); });
(void)({ const Value t194059 = c2_82168; ({ const Value t194060[] = {x_82173, y_82174, Value((std::fabs(a2_82209) * r4_82175)), Value(r4_82175), Value(0.0), Value(((a2_82209 > 0.0) ? ((-M_PI) / 2.0) : (M_PI / 2.0))), Value(((a2_82209 > 0.0) ? (M_PI / 2.0) : (M_PI * 1.5)))}; invoke(t194059, NM(324), SITE(122737), t194060, uint32_t(7)); }); });
(void)({ const Value t194062 = f13473(({ const Value t194061[] = {K2_82164, Value(Jmod(e_82207, 7.0)), Value(18.0)}; call(G.hue2_2936, undefined, t194061, uint32_t(3)); }), 0.95, K2_82164, i_82165, L5_82172, d_82171); set(c2_82168, NM(289), t194062, SITE(122738)); t194062; });
(void)({ const Value t194063 = c2_82168; invoke(t194063, NM(291), SITE(122739), nullptr, uint32_t(0)); });
}
} }
{ double e_82210 = (-4.0);
for (; (e_82210 <= 4.0); (e_82210 = (e_82210 + 1.0))) {
{
double q2_82211 = (std::sqrt((1.0 - Jpow((e_82210 / 5.0), 2.0))) * r4_82175);
(void)({ const Value t194065 = c2_82168; invoke(t194065, NM(119), SITE(122740), nullptr, uint32_t(0)); });
(void)({ const Value t194066 = c2_82168; ({ const Value t194067[] = {Value((num(x_82173) - q2_82211)), Value((num(y_82174) - ((e_82210 / 5.0) * r4_82175)))}; invoke(t194066, NM(326), SITE(122741), t194067, uint32_t(2)); }); });
(void)({ const Value t194068 = c2_82168; ({ const Value t194069[] = {add(x_82173, Value(q2_82211)), Value((num(y_82174) - ((e_82210 / 5.0) * r4_82175)))}; invoke(t194068, NM(276), SITE(122742), t194069, uint32_t(2)); }); });
(void)({ const Value t194070 = f13473(listed({Value(96.0), Value(200.0), Value(255.0)}), 0.8, K2_82164, i_82165, L5_82172, d_82171); set(c2_82168, NM(289), t194070, SITE(122743)); t194070; });
(void)({ const Value t194071 = c2_82168; invoke(t194071, NM(291), SITE(122744), nullptr, uint32_t(0)); });
}
} }
}
} else {
{ double e_82212 = 0.0;
for (; (e_82212 < 60.0); (e_82212 = (e_82212 + 1.0))) {
{
Value q2_82213 = f379(t_82184, 0.05, e_82212, Value(60.0), undefined); Value X_82214 = ({ Value t194074 = add(x_82173, Value((((num(({ const Value t194073[] = {Value(e_82212), Value(8.0)}; call(G.hash_268, undefined, t194073, uint32_t(2)); })) * 2.0) - 1.0) * r4_82175))); add(t194074, Value((9.0 * std::sin(num(add(t_82184, Value(e_82212))))))); }); double Y_82215 = ({ double t194075 = (num(y_82174) - r4_82175); (t194075 + ((num(q2_82213) * 2.0) * r4_82175)); }); double w_82216 = (r4_82175 * (0.05 + (0.06 * num(({ const Value t194076[] = {Value(e_82212), Value(9.0)}; call(G.hash_268, undefined, t194076, uint32_t(2)); })))));
(void)({ const Value t194077 = c2_82168; invoke(t194077, NM(35), SITE(122745), nullptr, uint32_t(0)); });
(void)({ const Value t194078 = c2_82168; ({ const Value t194079[] = {X_82214, Value(Y_82215)}; invoke(t194078, NM(187), SITE(122746), t194079, uint32_t(2)); }); });
(void)({ const Value t194080 = c2_82168; ({ const Value t194081[] = {Value(({ double t194082 = (num(t_82184) * 0.5); (t194082 + e_82212); }))}; invoke(t194080, NM(279), SITE(122747), t194081, uint32_t(1)); }); });
(void)({ const Value t194083 = c2_82168; invoke(t194083, NM(119), SITE(122748), nullptr, uint32_t(0)); });
(void)({ const Value t194084 = c2_82168; ({ const Value t194085[] = {Value(0.0), Value(0.0), Value(w_82216), Value((w_82216 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU7_1029)}; invoke(t194084, NM(324), SITE(122749), t194085, uint32_t(7)); }); });
(void)({ const Value t194089 = ({ Value t194088 = ({ Value t194086 = listed({listed({Value(232.0), Value(140.0), Value(44.0)}), listed({Value(214.0), Value(78.0), Value(40.0)}), listed({Value(246.0), Value(196.0), Value(70.0)}), listed({Value(158.0), Value(52.0), Value(40.0)})}); element(t194086, double(i32(e_82212) & i32(3.0))); }); f13473(t194088, (0.95 * ({ double t194087 = (num(q2_82213) * 6.0); Jmin(Jmin(1.0, t194087), ((1.0 - num(q2_82213)) * 6.0)); })), K2_82164, i_82165, L5_82172, d_82171); }); set(c2_82168, NM(27), t194089, SITE(122750)); t194089; });
(void)({ const Value t194090 = c2_82168; invoke(t194090, NM(204), SITE(122751), nullptr, uint32_t(0)); });
(void)({ const Value t194091 = c2_82168; invoke(t194091, NM(40), SITE(122752), nullptr, uint32_t(0)); });
}
} }
}
}
}
}
}
return undefined;
}
// h4 97939
Value f13562(Value n4_82721, Value s2_82709, Box* i_82712) { Globals& G = *now_; 
return ({ const Value t195175[] = {({ double t195176 = (num(s2_82709) * 13.0); add(Value(t195176), i_82712->v); }), n4_82721}; call(G.hash_268, undefined, t195175, uint32_t(2)); });
}
// marula 98037
Value w13579(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195257[] = {Value(5.0), Value(function(w13580, "", 1, {}, 2))}; call(G.set6_3077, undefined, t195257, uint32_t(2)); });
}
// function 98037
Value w13582(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82816 = c[0]; 
return ({ const Value t195260[] = {add(s2_82816, Value(20.0)), made(SHAPE(2017), {Value(0.22), Value(0.5), Value(7.0)})}; call(G.round9_3086, undefined, t195260, uint32_t(2)); });
}
// shade6 98362
Value w13625(const Call& c) { (void)c;     Value K2_82943 = c[0]; Value P15_82944 = c[1]; Value x_82945 = c[2]; Value w_82946 = c[3]; Value h4_82947 = c[4]; Value cloth4_82948 = c[5]; 
(void)({ const Value t195448 = P15_82944; ({ const Value t195449[] = {listed({listed({listed({Value((num(x_82945) - (num(w_82946) / 2.0))), Value(0.0)}), listed({Value((num(x_82945) - (num(w_82946) / 2.0))), h4_82947})}), listed({listed({add(x_82945, Value((num(w_82946) / 2.0))), Value(0.0)}), listed({add(x_82945, Value((num(w_82946) / 2.0))), add(h4_82947, Value(0.12))})})}), ({ const Value t195450 = K2_82943; ({ const Value t195451[] = {({ const Value t195452 = K2_82943; ({ const Value t195453[] = {({ const Value t195454 = get(K2_82943, NM(207), SITE(123431)); ({ const Value t195455[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t195454, NM(193), SITE(123432), t195455, uint32_t(1)); }); }), get(get(K2_82943, NM(207), SITE(123433)), NM(104), SITE(123434)), Value(0.15)}; invoke(t195452, NM(480), SITE(123435), t195453, uint32_t(3)); }); })}; invoke(t195450, NM(479), SITE(123436), t195451, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P15_82944, NM(302), SITE(123437))))))}; invoke(t195448, NM(210), SITE(123438), t195449, uint32_t(3)); }); });
(void)({ const Value t195456 = P15_82944; ({ const Value t195457[] = {listed({listed({Value(((num(x_82945) - (num(w_82946) / 2.0)) - 0.3)), Value((num(h4_82947) - 0.16))}), listed({Value(((num(x_82945) - (num(w_82946) / 2.0)) - 0.1)), add(h4_82947, Value(0.14))}), listed({add(add(x_82945, Value((num(w_82946) / 2.0))), Value(0.2)), add(h4_82947, Value(0.3))}), listed({add(add(x_82945, Value((num(w_82946) / 2.0))), Value(0.4)), Value((num(h4_82947) - 0.02))})}), cloth4_82948}; invoke(t195456, NM(487), SITE(123439), t195457, uint32_t(2)); }); });
return undefined;
}
// warthogs 98401
Value w13637(const Call& c) { (void)c;     Value K2_82990 = c[0]; Value q2_82991 = c[1]; Value T6_82992 = c[2]; 
double t_82993 = Jmod(num(({ double t195508 = (num(get(K2_82990, NM(507), SITE(123466))) * 0.06); add(Value(t195508), ({ const Value t195506 = T6_82992; ({ const Value t195507[] = {Value(1.0)}; invoke(t195506, NM(61), SITE(123467), t195507, uint32_t(1)); }); })); })), 1.0);
if ((t_82993 < 0.42)) {
(void)({ Value t195510 = ({ Obj* t195509 = object(2); copyInto(t195509, q2_82991); t195509->put(NM(103), get(q2_82991, NM(103), SITE(123468))); Value{t195509}; }); Value t195511 = made(SHAPE(2026), {Value(function(w13638, "r", 1, {T6_82992}, 2))}); f3006(K2_82990, t195510, t195511, TX(1333), Value(4.0), 1.3, 2.6, 60.0, made(SHAPE(2027), {Value(1.0), Value(function(w13639, "each", 1, {}, 2))})); });
} else {
(void)f3004(K2_82990, q2_82991, T6_82992, TX(1333), Value(3.0), 5.0, made(SHAPE(2028), {Value(0.8), Value(0.4)}));
}
return undefined;
}
// each 98403
Value w13639(const Call& c) { (void)c;     Value j_82995 = c[0]; 
return made(SHAPE(2029), {Value(true), Value((truthy(j_82995) ? 0.5 : 1.0))});
}
// seals 99697
Value w13803(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83904 = c[0]; Value i_83905 = c[1]; Value T03_83906 = c[2]; 
if (!truthy(({ const Value t198275[] = {K2_83904, i_83905, Value((-40.0)), Value(40.0)}; call(G.wide2_3142, undefined, t198275, uint32_t(4)); }))) {
return undefined;
}
Value T6_83907 = ({ const Value t198276[] = {K2_83904, i_83905, T03_83906, Value((-4.0))}; call(G.shoreline_3153, undefined, t198276, uint32_t(4)); }); Value y_83908 = ({ const Value t198277 = K2_83904; ({ const Value t198278[] = {Value(1.3), get(T6_83907, NM(522), SITE(125306))}; invoke(t198277, NM(524), SITE(125307), t198278, uint32_t(2)); }); }); Value P15_83909 = ({ const Value t198279[] = {K2_83904, get(T6_83907, NM(481), SITE(125308)), y_83908, get(T6_83907, NM(302), SITE(125309)), get(T6_83907, NM(49), SITE(125310))}; call(G.pen4_2849, undefined, t198279, uint32_t(5)); });
(void)({ const Value t198280 = P15_83909; ({ const Value t198281[] = {listed({listed({Value((-38.0)), Value((-1.4))}), listed({Value((-33.0)), Value(0.4)}), listed({Value((-12.0)), Value(1.1)}), listed({Value(10.0), Value(0.9)}), listed({Value(30.0), Value(1.3)}), listed({Value(37.0), Value((-1.4))})}), ({ const Value t198282 = T6_83907; ({ const Value t198283[] = {listed({Value(140.0), Value(116.0), Value(100.0)})}; invoke(t198282, NM(484), SITE(125311), t198283, uint32_t(1)); }); })}; invoke(t198280, NM(487), SITE(125312), t198281, uint32_t(2)); }); });
{ double j_83910 = 0.0;
for (; (j_83910 < 34.0); (j_83910 = (j_83910 + 1.0))) {
{
double x_83911 = ((-31.0) + (63.0 * num(({ const Value t198285 = T6_83907; ({ const Value t198286[] = {Value((j_83910 + 100.0))}; invoke(t198285, NM(61), SITE(125313), t198286, uint32_t(1)); }); })))); double b_83912 = (0.9 - (1.4 * num(({ const Value t198287 = T6_83907; ({ const Value t198288[] = {Value((j_83910 + 140.0))}; invoke(t198287, NM(61), SITE(125314), t198288, uint32_t(1)); }); })))); double d_83913 = (less(({ const Value t198289 = T6_83907; ({ const Value t198290[] = {Value((j_83910 + 180.0))}; invoke(t198289, NM(61), SITE(125315), t198290, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double up6_83914 = (less(({ const Value t198292 = T6_83907; ({ const Value t198293[] = {Value((j_83910 + 220.0))}; invoke(t198292, NM(61), SITE(125317), t198293, uint32_t(1)); }); }), Value(0.45), 0) ? (0.7 + (0.12 * std::sin(({ double t198291 = (num(get(K2_83904, NM(507), SITE(125316))) * 1.4); (t198291 + j_83910); })))) : 0.16); double k_83915 = (less(({ const Value t198294 = T6_83907; ({ const Value t198295[] = {Value((j_83910 + 260.0))}; invoke(t198294, NM(61), SITE(125318), t198295, uint32_t(1)); }); }), Value(0.25), 0) ? 1.35 : 0.9);
(void)({ const Value t198296 = P15_83909; ({ const Value t198297[] = {listed({f13804((-1.0), 0.0, x_83911, d_83913, k_83915, b_83912), f13804((-0.8), 0.3, x_83911, d_83913, k_83915, b_83912), f13804((-0.1), 0.5, x_83911, d_83913, k_83915, b_83912), f13804(0.3, (0.42 + (up6_83914 * 0.6)), x_83911, d_83913, k_83915, b_83912), f13804(0.42, (0.55 + up6_83914), x_83911, d_83913, k_83915, b_83912), f13804(0.62, (0.56 + up6_83914), x_83911, d_83913, k_83915, b_83912), f13804(0.8, (0.42 + up6_83914), x_83911, d_83913, k_83915, b_83912), f13804(0.62, (0.3 + (up6_83914 * 0.4)), x_83911, d_83913, k_83915, b_83912), f13804(0.7, 0.0, x_83911, d_83913, k_83915, b_83912)}), ({ const Value t198298 = T6_83907; ({ const Value t198299[] = {({ Value t198300 = listed({listed({Value(74.0), Value(60.0), Value(54.0)}), listed({Value(98.0), Value(78.0), Value(66.0)}), listed({Value(56.0), Value(46.0), Value(44.0)})}); element(t198300, Jmod(j_83910, 3.0)); })}; invoke(t198298, NM(484), SITE(125319), t198299, uint32_t(1)); }); }), Value(less(get(T6_83907, NM(302), SITE(125320)), Value(2.4), 1))}; invoke(t198296, NM(487), SITE(125321), t198297, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 100246
Value w13843(const Call& c) { (void)c;   const Value K3_84060 = c.fn->held_()[0]; const Value n3_84056 = c.fn->held_()[1]; const Value X_84057 = c.fn->held_()[2]; const Value z_84058 = c.fn->held_()[3]; const Value o_84059 = c.fn->held_()[4];   
return ({ const Value t198706 = K3_84060; ({ const Value t198707[] = {n3_84056, X_84057, z_84058, o_84059}; invoke(t198706, NM(1161), SITE(125595), t198707, uint32_t(4)); }); });
}
// function 100401
Value w13857(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_84099 = c.fn->held_()[0];   
{ double e_84102 = 0.0;
for (; (e_84102 < 6.0); (e_84102 = (e_84102 + 1.0))) {
(void)({ double t198821 = ((-1.4) + (e_84102 * 0.56)); Value t198822 = ((Jmod(e_84102, 3.0) == 2.0) ? G.ONION_3170 : ((e_84102 == 4.0) ? G.GREEN4_3172 : G.TOMATO_3169)); f3068(S44_84099, t198821, 0.68, 0.46, 0.32, t198822, 3.0, (e_84102 * 9.0)); });
} }
{ double e_84103 = 0.0;
for (; (e_84103 < 4.0); (e_84103 = (e_84103 + 1.0))) {
{
(void)({ double t198826 = ((-1.35) + (e_84103 * 0.72)); f3070(S44_84099, t198826, 0.0, 0.52, 0.36, ({ Value t198825 = G.PLASTIC_3161; element(t198825, Jmod(double(i32(num(({ double t198824 = e_84103; add(Value(t198824), get(S44_84099, NM(532), SITE(125649))); }))) & i32(7.0)), 6.0)); })); });
(void)({ double t198827 = ((-1.35) + (e_84103 * 0.72)); Value t198828 = (truthy(double(i32(e_84103) & i32(1.0))) ? G.TOMATO_3169 : listed({Value(232.0), Value(196.0), Value(92.0)})); f3068(S44_84099, t198827, 0.35, 0.46, 0.18, t198828, 3.0, ((e_84103 * 5.0) + 3.0)); });
}
} }
return undefined;
}
// function 101014
Value w13940(const Call& c) { (void)c;   const Value a2_84392 = c.fn->held_()[0]; const Value b_84393 = c.fn->held_()[1];  Value i_84395 = c[0]; 
return Value((num(({ Value t199679 = element(a2_84392, i_84395); add(t199679, element(b_84393, i_84395)); })) / 2.0));
}
// banj 101254
Value w13972(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84625 = c[0]; 
Value m3_84626 = listed({listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.2)}), listed({Value(0.03), Value(0.2)}), listed({Value(0.05), Value(0.0)})})});
{ double i_84628 = 0.0;
for (; (i_84628 < 9.0); (i_84628 = (i_84628 + 1.0))) {
{
double u_84629 = ((i_84628 < 5.0) ? (((i_84628 / 4.0) * 2.0) - 1.0) : ((((i_84628 - 5.0) / 3.0) * 1.3) - 0.65)); double y_84630 = ((i_84628 < 5.0) ? (0.3 + (0.09 * num(({ const Value t199996[] = {s2_84625, Value(i_84628)}; call(G.hash_268, undefined, t199996, uint32_t(2)); })))) : ((0.6 + (0.12 * num(({ const Value t199997[] = {s2_84625, Value(i_84628)}; call(G.hash_268, undefined, t199997, uint32_t(2)); })))) - ((0.1 * u_84629) * u_84629)));
(void)({ const Value t199998 = m3_84626; ({ const Value t199999[] = {({ const Value t200000[] = {Value(({ double t200001 = (num(s2_84625) * 5.0); (t200001 + i_84628); })), Value((u_84629 * 0.33)), Value(y_84630), Value((0.17 + (0.04 * num(({ const Value t200002[] = {s2_84625, Value(i_84628), Value(2.0)}; call(G.hash_268, undefined, t200002, uint32_t(3)); }))))), Value(0.165), Value(12.0), Value(0.2)}; call(G.blob2_3211, undefined, t200000, uint32_t(7)); })}; invoke(t199998, NM(2), SITE(126244), t199999, uint32_t(1)); }); });
}
} }
(void)({ const Value t200003 = m3_84626; ({ const Value t200004[] = {({ const Value t200005[] = {s2_84625, Value((0.1 * (num(({ const Value t200006[] = {s2_84625, Value(9.0)}; call(G.hash_268, undefined, t200006, uint32_t(2)); })) - 0.5))), Value(0.8), Value(0.2), Value(0.16), Value(12.0), Value(0.2)}; call(G.blob2_3211, undefined, t200005, uint32_t(7)); })}; invoke(t200003, NM(2), SITE(126245), t200004, uint32_t(1)); }); });
Value g_84627 = ({ const Value t200007[] = {m3_84626}; call(G.many3_3207, undefined, t200007, uint32_t(1)); });
(void)({ const double t200008 = 13.0; set(g_84627, NM(56), Value(t200008), SITE(126246)); t200008; });
(void)({ const Value t200009 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.05)), Value(0.13)}), listed({Value((-0.42)), Value(0.2)}), listed({Value((-0.48)), Value(0.42)}), listed({Value((-0.36)), Value(0.68)}), listed({Value((-0.12)), Value(0.93)}), listed({Value(0.12), Value(0.95)}), listed({Value(0.36), Value(0.7)}), listed({Value(0.48), Value(0.4)}), listed({Value(0.4), Value(0.18)}), listed({Value(0.05), Value(0.13)}), listed({Value(0.05), Value(0.0)})}); set(g_84627, NM(57), t200009, SITE(126247)); t200009; });
return g_84627;
}
// function 102192
Value w14025(const Call& c) { Globals& G = *now_; (void)c;   const double a2_84872 = num(c.fn->held_()[0]); const double w_84873 = num(c.fn->held_()[1]); const double y_84875 = num(c.fn->held_()[2]); const double up6_84874 = num(c.fn->held_()[3]);  Value u_84879 = c[0]; 
return listed({listed({({ const Value t200602[] = {Value((a2_84872 - 1.4)), Value(((a2_84872 + w_84873) + 1.4)), u_84879}; call(G.mix3_265, undefined, t200602, uint32_t(3)); }), Value(((y_84875 + up6_84874) + 1.4))}), listed({({ const Value t200603[] = {Value((a2_84872 + 1.1)), Value(((a2_84872 + w_84873) - 1.1)), u_84879}; call(G.mix3_265, undefined, t200603, uint32_t(3)); }), Value(((y_84875 + up6_84874) + 4.8))})});
}
// kilns 102206
Value w14027(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84889 = c[0]; Value i_84890 = c[1]; Value T6_84891 = c[2]; 
const Value t200625 = T6_84891; needObject(t200625); Value r4_84892 = get(t200625, NM(61), SITE(126641)); Value P15_84893 = ({ const Value t200626[] = {K2_84889, get(T6_84891, NM(481), SITE(126642)), add(get(T6_84891, NM(8), SITE(126643)), Value(1.0)), get(T6_84891, NM(302), SITE(126644)), get(T6_84891, NM(49), SITE(126645))}; call(G.pen5_3198, undefined, t200626, uint32_t(5)); }); const Value t200627 = K2_84889; needObject(t200627); Value c2_84894 = get(t200627, NM(186), SITE(126646)); Value time_84895 = get(t200627, NM(507), SITE(126647)); double n3_84896 = (3.0 + double(i32((num(({ const Value t200628[] = {Value(1.0)}; call(r4_84892, undefined, t200628, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t200629 = 0.9; set(c2_84894, NM(290), Value(t200629), SITE(126648)); t200629; });
(void)({ const Value t200630 = P15_84893; ({ const Value t200631[] = {Value((((-n3_84896) * 6.0) - 12.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t200632 = T6_84891; ({ const Value t200633[] = {listed({Value(130.0), Value(110.0), Value(92.0)})}; invoke(t200632, NM(484), SITE(126649), t200633, uint32_t(1)); }); })}; invoke(t200630, NM(488), SITE(126650), t200631, uint32_t(5)); }); });
(void)({ const Value t200634 = P15_84893; ({ const Value t200635[] = {listed({listed({Value((((-n3_84896) * 6.0) - 13.4)), Value(2.8)}), listed({Value((((-n3_84896) * 6.0) - 6.0)), Value(6.6)}), listed({Value((((-n3_84896) * 6.0) + 1.4)), Value(2.8)})}), ({ const Value t200636 = T6_84891; ({ const Value t200637[] = {listed({Value(140.0), Value(92.0), Value(68.0)})}; invoke(t200636, NM(484), SITE(126651), t200637, uint32_t(1)); }); })}; invoke(t200634, NM(487), SITE(126652), t200635, uint32_t(2)); }); });
{ double j_84897 = 0.0;
for (; (j_84897 < n3_84896); (j_84897 = (j_84897 + 1.0))) {
{
double a2_84898 = (((j_84897 - (n3_84896 / 2.0)) * 10.0) + 6.0);
(void)({ const Value t200639 = P15_84893; ({ const Value t200640[] = {listed({listed({Value((a2_84898 - 4.0)), Value(0.0)}), listed({Value((a2_84898 - 4.6)), Value(6.0), Value((a2_84898 - 1.0)), Value(10.6)}), listed({Value((a2_84898 - 0.9)), Value(12.0)}), listed({Value((a2_84898 + 0.9)), Value(12.0)}), listed({Value((a2_84898 + 1.0)), Value(10.6)}), listed({Value((a2_84898 + 4.6)), Value(6.0), Value((a2_84898 + 4.0)), Value(0.0)})}), ({ const Value t200641 = T6_84891; ({ const Value t200642[] = {listed({Value(170.0), Value(98.0), Value(66.0)})}; invoke(t200641, NM(484), SITE(126653), t200642, uint32_t(1)); }); })}; invoke(t200639, NM(722), SITE(126654), t200640, uint32_t(2)); }); });
(void)({ const Value t200643 = P15_84893; ({ const Value t200644[] = {listed({listed({Value((a2_84898 - 1.0)), Value(0.0)}), listed({Value((a2_84898 - 1.0)), Value(2.2), Value(a2_84898), Value(2.3)}), listed({Value((a2_84898 + 1.0)), Value(2.2), Value((a2_84898 + 1.0)), Value(0.0)})}), ({ const Value t200645 = K2_84889; ({ const Value t200646[] = {({ const Value t200647 = K2_84889; ({ const Value t200648[] = {({ const Value t200649 = get(K2_84889, NM(207), SITE(126655)); ({ const Value t200650[] = {listed({Value(54.0), Value(40.0), Value(36.0)})}; invoke(t200649, NM(193), SITE(126656), t200650, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((truthy(Jmod(j_84897, 2.0)) ? (0.9 * num(get(get(K2_84889, NM(207), SITE(126657)), NM(65), SITE(126658)))) : 0.0))}; invoke(t200647, NM(480), SITE(126659), t200648, uint32_t(3)); }); })}; invoke(t200645, NM(479), SITE(126660), t200646, uint32_t(1)); }); })}; invoke(t200643, NM(722), SITE(126661), t200644, uint32_t(2)); }); });
if (less(get(T6_84891, NM(302), SITE(126662)), Value(1.6), 1)) {
(void)({ const Value t200651 = P15_84893; ({ const Value t200652[] = {({ const Value t200653 = listed({Value(2.6), Value(5.0), Value(7.4)}); ({ const Value t200654[] = {Value(function(w14028, "", 1, {Value(a2_84898)}, 2))}; invoke(t200653, NM(16), SITE(126663), t200654, uint32_t(1)); }); }), ({ const Value t200655 = K2_84889; ({ const Value t200656[] = {G.BLACK12_3190, Value(0.22)}; invoke(t200655, NM(479), SITE(126664), t200656, uint32_t(2)); }); }), Value(0.7)}; invoke(t200651, NM(210), SITE(126665), t200652, uint32_t(3)); }); });
}
if ((Jmod(j_84897, 2.0) == 0.0)) {
{ double e_84900 = 0.0;
for (; (e_84900 < 6.0); (e_84900 = (e_84900 + 1.0))) {
{
Value u_84901 = ({ double t200658 = e_84900; f379(time_84895, 0.06, t200658, Value(6.0), Value((j_84897 * 0.2))); });
(void)({ Value t200666 = ({ const Value t200659 = P15_84893; ({ const Value t200660[] = {Value((a2_84898 + (num(u_84901) * 14.0)))}; invoke(t200659, NM(481), SITE(126666), t200660, uint32_t(1)); }); }); Value t200667 = ({ const Value t200661 = P15_84893; ({ const Value t200662[] = {Value((12.5 + (num(u_84901) * 13.0)))}; invoke(t200661, NM(485), SITE(126667), t200662, uint32_t(1)); }); }); double t200668 = ({ double t200663 = (0.7 + (num(u_84901) * 3.0)); (t200663 * num(get(T6_84891, NM(302), SITE(126668)))); }); Value t200669 = ({ const Value t200664 = K2_84889; ({ const Value t200665[] = {get(get(K2_84889, NM(207), SITE(126669)), NM(506), SITE(126670)), get(get(K2_84889, NM(207), SITE(126671)), NM(49), SITE(126672)), Value(0.25)}; invoke(t200664, NM(480), SITE(126673), t200665, uint32_t(3)); }); }); double t200670 = (0.4 * (1.0 - num(u_84901))); f417(c2_84894, t200666, t200667, t200668, t200669, Value(t200670), Value(e_84900)); });
}
} }
}
if (truthy(({ const bool t200671 = less(get(get(K2_84889, NM(207), SITE(126674)), NM(65), SITE(126675)), Value(0.01), 1); !t200671 ? Value(t200671) : Value(Jmod(j_84897, 2.0)); }))) {
(void)({ const Value t200672[] = {K2_84889, ({ const Value t200673 = P15_84893; ({ const Value t200674[] = {Value(a2_84898)}; invoke(t200673, NM(481), SITE(126676), t200674, uint32_t(1)); }); }), ({ const Value t200675 = P15_84893; ({ const Value t200676[] = {Value(1.0)}; invoke(t200675, NM(485), SITE(126677), t200676, uint32_t(1)); }); }), Value((5.0 * num(get(T6_84891, NM(302), SITE(126678))))), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((0.5 * num(get(get(K2_84889, NM(207), SITE(126679)), NM(65), SITE(126680)))))}; call(G.glow3_3199, undefined, t200672, uint32_t(6)); });
}
}
} }
return undefined;
}
// rockart 106535
Value w14323(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87222 = c[0]; Value i_87223 = c[1]; Value T6_87224 = c[2]; 
const Value t207538 = T6_87224; needObject(t207538); Value r4_87225 = get(t207538, NM(61), SITE(130932)); Value P15_87226 = ({ const Value t207539[] = {K2_87222, T6_87224, ({ const Value t207540[] = {T6_87224}; call(G.flip2_3317, undefined, t207540, uint32_t(1)); }), Value(2.0)}; call(G.P02_3314, undefined, t207539, uint32_t(4)); }); Value st6_87227 = ({ const Value t207541 = T6_87224; ({ const Value t207542[] = {listed({Value(206.0), Value(172.0), Value(126.0)})}; invoke(t207541, NM(484), SITE(130933), t207542, uint32_t(1)); }); }); Value ochre_87228 = ({ const Value t207543 = T6_87224; ({ const Value t207544[] = {listed({Value(150.0), Value(70.0), Value(48.0)})}; invoke(t207543, NM(484), SITE(130934), t207544, uint32_t(1)); }); });
(void)({ const Value t207545 = P15_87226; ({ const Value t207546[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-22.0)), Value(5.0)}), listed({Value((-17.0)), Value(9.4)}), listed({Value((-8.0)), Value(12.0)}), listed({Value(3.0), Value(12.6)}), listed({Value(14.0), Value(10.8)}), listed({Value(21.0), Value(6.4)}), listed({Value(24.0), Value(0.0)})}), ({ const Value t207547 = T6_87224; ({ const Value t207548[] = {listed({Value(112.0), Value(121.0), Value(82.0)})}; invoke(t207547, NM(484), SITE(130935), t207548, uint32_t(1)); }); })}; invoke(t207545, NM(487), SITE(130936), t207546, uint32_t(2)); }); });
(void)({ const Value t207549 = P15_87226; ({ const Value t207550[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-19.0)), Value(4.4)}), listed({Value((-13.0)), Value(7.6)}), listed({Value((-2.0)), Value(9.0)}), listed({Value(10.0), Value(8.2)}), listed({Value(17.0), Value(5.0)}), listed({Value(18.0), Value(0.0)})}), st6_87227}; invoke(t207549, NM(487), SITE(130937), t207550, uint32_t(2)); }); });
(void)({ const Value t207551 = P15_87226; ({ const Value t207552[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(15.0), Value(0.0)})}), ({ const Value t207553 = T6_87224; ({ const Value t207554[] = {listed({Value(172.0), Value(134.0), Value(96.0)})}; invoke(t207553, NM(484), SITE(130938), t207554, uint32_t(1)); }); })}; invoke(t207551, NM(487), SITE(130939), t207552, uint32_t(2)); }); });
(void)({ const Value t207555 = P15_87226; ({ const Value t207556[] = {listed({listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(6.0), Value(4.3)}), listed({Value((-6.0)), Value(4.4)})}), ({ const Value t207557[] = {K2_87222, Value(0.4)}; call(G.shade8_3316, undefined, t207557, uint32_t(2)); }), Value(false)}; invoke(t207555, NM(487), SITE(130940), t207556, uint32_t(3)); }); });
{ double e_87229 = 0.0;
for (; (e_87229 < 4.0); (e_87229 = (e_87229 + 1.0))) {
{
double a2_87230 = ((-9.6) + (e_87229 * 4.4)); double y_87231 = (2.2 + (0.5 * num(({ const Value t207559[] = {Value(e_87229)}; call(r4_87225, undefined, t207559, uint32_t(1)); }))));
(void)({ const Value t207560 = P15_87226; ({ const Value t207561[] = {listed({listed({Value((a2_87230 - 1.0)), Value(y_87231)}), listed({Value((a2_87230 - 0.9)), Value((y_87231 + 0.7)), Value((0.0 + a2_87230)), Value((y_87231 + 0.7))}), listed({Value((a2_87230 + 0.7)), Value((y_87231 + 0.8)), Value((a2_87230 + 1.0)), Value((y_87231 + 1.2))}), listed({Value((a2_87230 + 1.4)), Value((y_87231 + 1.0)), Value((a2_87230 + 1.0)), Value((y_87231 + 0.8))}), listed({Value((a2_87230 + 0.8)), Value((y_87231 + 0.2)), Value((a2_87230 + 0.7)), Value(y_87231)})}), ochre_87228}; invoke(t207560, NM(722), SITE(130941), t207561, uint32_t(2)); }); });
(void)({ const Value t207562 = P15_87226; ({ const Value t207563[] = {listed({listed({listed({Value((a2_87230 - 0.8)), Value(y_87231)}), listed({Value((a2_87230 - 0.9)), Value((y_87231 - 0.8))})}), listed({listed({Value((a2_87230 - 0.6)), Value(y_87231)}), listed({Value((a2_87230 - 0.5)), Value((y_87231 - 0.8))})}), listed({listed({Value((a2_87230 + 0.5)), Value(y_87231)}), listed({Value((a2_87230 + 0.4)), Value((y_87231 - 0.8))})}), listed({listed({Value((a2_87230 + 0.7)), Value(y_87231)}), listed({Value((a2_87230 + 0.8)), Value((y_87231 - 0.8))})}), listed({listed({Value((a2_87230 + 1.1)), Value((y_87231 + 1.2))}), listed({Value((a2_87230 + 0.8)), Value((y_87231 + 1.7))})})}), ochre_87228, Value(Jmax(1.0, (0.1 * num(get(T6_87224, NM(302), SITE(130942))))))}; invoke(t207562, NM(210), SITE(130943), t207563, uint32_t(3)); }); });
}
} }
{ double e_87232 = 0.0;
for (; (e_87232 < 3.0); (e_87232 = (e_87232 + 1.0))) {
{
double a2_87233 = (9.0 + e_87232);
(void)({ const Value t207565 = P15_87226; ({ const Value t207566[] = {listed({listed({listed({Value(a2_87233), Value(1.2)}), listed({Value((a2_87233 + 0.2)), Value(1.9)}), listed({Value((a2_87233 + 0.5)), Value(1.2)})}), listed({listed({Value((a2_87233 + 0.2)), Value(1.9)}), listed({Value((a2_87233 + 0.3)), Value(2.6)})}), listed({listed({Value((a2_87233 - 0.3)), Value(2.2)}), listed({Value((a2_87233 + 0.9)), Value(2.4)})})}), ochre_87228, Value(Jmax(1.0, (0.1 * num(get(T6_87224, NM(302), SITE(130944))))))}; invoke(t207565, NM(210), SITE(130945), t207566, uint32_t(3)); }); });
}
} }
{ double e_87234 = 0.0;
for (; (e_87234 < 5.0); (e_87234 = (e_87234 + 1.0))) {
(void)({ const Value t207568 = P15_87226; ({ const Value t207569[] = {({ const Value t207570[] = {({ Value t207571 = get(i_87223, NM(516), SITE(130946)); add(t207571, Value(e_87234)); }), Value(((-21.0) + (e_87234 * 10.0))), Value(1.0), Value(2.0), Value(1.2), Value(11.0), Value(0.3)}; call(G.blob2_3211, undefined, t207570, uint32_t(7)); }), ({ const Value t207572 = T6_87224; ({ const Value t207573[] = {listed({Value(100.0), Value(115.0), Value(75.0)})}; invoke(t207572, NM(484), SITE(130947), t207573, uint32_t(1)); }); }), Value(false)}; invoke(t207568, NM(487), SITE(130948), t207569, uint32_t(3)); }); });
} }
if ((less(({ const Value t207574[] = {K2_87222, get(i_87223, NM(516), SITE(130949))}; call(G.day10_3104, undefined, t207574, uint32_t(2)); }), Value(0.4), 1) && less(get(T6_87224, NM(302), SITE(130950)), Value(3.0), 1))) {
{
(void)({ const Value t207575 = K2_87222; ({ const Value t207576[] = {Value(({ Value t207577 = get(i_87223, NM(103), SITE(130951)); (num(t207577) - (num(get(P15_87226, NM(370), SITE(130952))) * 13.0)); })), Value((num(get(i_87223, NM(522), SITE(130953))) - 1.4)), ({ Obj* t207578 = object(3); copyInto(t207578, ({ const Value t207579 = K2_87222; ({ const Value t207580[] = {get(i_87223, NM(516), SITE(130954))}; invoke(t207579, NM(578), SITE(130955), t207580, uint32_t(1)); }); })); t207578->put(NM(84), TX(1393)); t207578->put(NM(370), get(P15_87226, NM(370), SITE(130956))); Value{t207578}; })}; invoke(t207575, NM(579), SITE(130957), t207576, uint32_t(3)); }); });
(void)({ const Value t207581 = K2_87222; ({ const Value t207582[] = {Value(({ Value t207583 = get(i_87223, NM(103), SITE(130958)); (num(t207583) - (num(get(P15_87226, NM(370), SITE(130959))) * 14.6)); })), Value((num(get(i_87223, NM(522), SITE(130960))) - 1.4)), ({ Obj* t207584 = object(3); copyInto(t207584, ({ const Value t207585 = K2_87222; ({ const Value t207586[] = {add(get(i_87223, NM(516), SITE(130961)), Value(1.0))}; invoke(t207585, NM(578), SITE(130962), t207586, uint32_t(1)); }); })); t207584->put(NM(84), TX(510)); t207584->put(NM(370), get(P15_87226, NM(370), SITE(130963))); Value{t207584}; })}; invoke(t207581, NM(579), SITE(130964), t207582, uint32_t(3)); }); });
}
}
return undefined;
}
// kh 108739
Value w14521(const Call& c) { (void)c;      
return null;
}
// function 109523
Value w14549(const Call& c) { Globals& G = *now_; (void)c;     Value K0_88011 = c[0]; 
Value K2_88012 = ({ const Value t209264[] = {K0_88011}; call(G.onPavement_3165, undefined, t209264, uint32_t(1)); }); Value t_88013 = ({ const Value t209265 = get(K2_88012, NM(450), SITE(131909)); ({ const Value t209266[] = {Value(function(w14550, "", 1, {K2_88012}, 2))}; invoke(t209265, NM(208), SITE(131910), t209266, uint32_t(1)); }); }); Value look7_88014 = ({ const Value t209271 = t_88013; !truthy(t209271) ? t209271 : get(({ Value t209270 = get(K2_88012, NM(619), SITE(131911)); element(t209270, get(({ const Value t209267 = get(K2_88012, NM(515), SITE(131912)); ({ const Value t209268[] = {Value((num(({ Value t209269 = get(t_88013, NM(103), SITE(131913)); add(t209269, get(t_88013, NM(101), SITE(131914))); })) / 2.0))}; invoke(t209267, NM(455), SITE(131915), t209268, uint32_t(1)); }); }), NM(199), SITE(131916))); }), NM(256), SITE(131917)); });
if ((equal(look7_88014, TX(2180)) || equal(look7_88014, TX(13219)))) {
(void)({ const Value t209272[] = {K2_88012, look7_88014}; call(G.fronts10_3398, undefined, t209272, uint32_t(2)); });
} else {
(void)({ const Value t209273 = G.more4_3304; ({ const Value t209274[] = {K2_88012}; invoke(t209273, NM(1491), SITE(131918), t209274, uint32_t(1)); }); });
}
return undefined;
}
// col 110114
Value f14600(Value d_88221, Value css12_88208, Value K2_88204, Value L5_88209) { 
return ({ const Value t209718[] = {({ const Value t209719 = K2_88204; ({ const Value t209720[] = {({ const Value t209721 = K2_88204; ({ const Value t209722[] = {d_88221, ({ const Value t209723 = L5_88209; ({ const Value t209724[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; invoke(t209723, NM(193), SITE(132173), t209724, uint32_t(1)); }); })}; invoke(t209721, NM(372), SITE(132174), t209722, uint32_t(2)); }); }), get(L5_88209, NM(104), SITE(132175)), Value(0.1)}; invoke(t209719, NM(480), SITE(132176), t209720, uint32_t(3)); }); })}; call(css12_88208, undefined, t209718, uint32_t(1)); });
}
// beachcart 111084
Value w14675(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88880 = c[0]; Value q2_88881 = c[1]; Value T6_88882 = c[2]; 
Value P15_88883 = ({ const Value t211870[] = {K2_88880, T6_88882}; call(G.small6_3446, undefined, t211870, uint32_t(2)); }); Value f3_88884 = get(T6_88882, NM(204), SITE(133444)); const Value t211871 = T6_88882; needObject(t211871); Value r4_88885 = get(t211871, NM(61), SITE(133445));
(void)({ const Value t211872[] = {K2_88880, P15_88883, Value(0.2), Value(3.0), ({ const Value t211873[] = {listed({Value(232.0), Value(190.0), Value(92.0)})}; call(f3_88884, undefined, t211873, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_3481, undefined, t211872, uint32_t(6)); });
(void)({ const Value t211874 = P15_88883; ({ const Value t211875[] = {Value((-1.6)), Value(0.5), Value(3.2), Value(1.1), ({ const Value t211876[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_88884, undefined, t211876, uint32_t(1)); })}; invoke(t211874, NM(488), SITE(133446), t211875, uint32_t(5)); }); });
(void)({ const Value t211877 = P15_88883; ({ const Value t211878[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.3), ({ const Value t211879[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; call(f3_88884, undefined, t211879, uint32_t(1)); }), Value(false)}; invoke(t211877, NM(488), SITE(133447), t211878, uint32_t(6)); }); });
(void)({ const Value t211880 = P15_88883; ({ const Value t211881[] = {Value((-0.9)), Value(0.4), Value(0.4), ({ const Value t211882[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_88884, undefined, t211882, uint32_t(1)); })}; invoke(t211880, NM(349), SITE(133448), t211881, uint32_t(4)); }); });
(void)({ const Value t211883 = P15_88883; ({ const Value t211884[] = {Value(0.9), Value(0.4), Value(0.4), ({ const Value t211885[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_88884, undefined, t211885, uint32_t(1)); })}; invoke(t211883, NM(349), SITE(133449), t211884, uint32_t(4)); }); });
(void)({ const Value t211886 = P15_88883; ({ const Value t211887[] = {({ Value t211889 = listed({TX(13397), TX(13398), TX(13399)}); element(t211889, double(i32((num(({ const Value t211888[] = {Value(1.0)}; call(r4_88885, undefined, t211888, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0), Value(1.24), Value(0.34), ({ const Value t211890 = K2_88880; ({ const Value t211891[] = {listed({Value(60.0), Value(80.0), Value(96.0)})}; invoke(t211890, NM(479), SITE(133450), t211891, uint32_t(1)); }); })}; invoke(t211886, NM(39), SITE(133451), t211887, uint32_t(5)); }); });
(void)({ const Value t211892 = K2_88880; ({ const Value t211893[] = {Value((num(get(q2_88881, NM(103), SITE(133452))) - 2.2)), get(q2_88881, NM(522), SITE(133453)), ({ Obj* t211894 = object(3); copyInto(t211894, ({ const Value t211895 = K2_88880; ({ const Value t211896[] = {get(q2_88881, NM(532), SITE(133454))}; invoke(t211895, NM(578), SITE(133455), t211896, uint32_t(1)); }); })); t211894->put(NM(297), Value(2.0)); t211894->put(NM(597), TX(13204)); Value{t211894}; })}; invoke(t211892, NM(579), SITE(133456), t211893, uint32_t(3)); }); });
(void)({ const Value t211897[] = {K2_88880, add(get(q2_88881, NM(103), SITE(133457)), Value(2.4)), get(q2_88881, NM(522), SITE(133458)), add(get(q2_88881, NM(532), SITE(133459)), Value(7.0)), made(SHAPE(1959), {Value(0.7), Value((-1.0))})}; call(G.swim_3452, undefined, t211897, uint32_t(5)); });
return undefined;
}
// cabrio 111206
Value w14689(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88992 = c[0]; Value q2_88993 = c[1]; Value T6_88994 = c[2]; 
Value old3_88995 = ({ const Value t212148 = T6_88994; ({ const Value t212149[] = {Value(1.0)}; invoke(t212148, NM(61), SITE(133641), t212149, uint32_t(1)); }); });
(void)({ const Value t212150[] = {K2_88992, made(SHAPE(521), {(less(old3_88995, Value(0.4), 0) ? TX(265) : Value((less(old3_88995, Value(0.7), 0) ? 0.0 : 1.0))), get(q2_88993, NM(103), SITE(133642)), Value(1.0), Value(0.0), Value(5.0), ({ Value t212151 = G.COATS5_3450; element(t212151, double(i32(num(get(q2_88993, NM(532), SITE(133643)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_88993, NM(522), SITE(133644))) - 0.6)), (less(get(q2_88993, NM(522), SITE(133647)), Value(52.0), 0) ? get(get(K2_88992, NM(515), SITE(133645)), NM(42), SITE(133646)) : Value(function(w14690, "", 1, {K2_88992, q2_88993}, 2)))}; call(G.park_3449, undefined, t212150, uint32_t(4)); });
if (less(({ const Value t212152 = T6_88994; ({ const Value t212153[] = {Value(2.0)}; invoke(t212152, NM(61), SITE(133648), t212153, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t212154 = K2_88992; ({ const Value t212155[] = {Value((num(get(q2_88993, NM(103), SITE(133649))) - 3.0)), get(q2_88993, NM(522), SITE(133650)), ({ Obj* t212156 = object(3); copyInto(t212156, ({ const Value t212157 = K2_88992; ({ const Value t212158[] = {get(q2_88993, NM(532), SITE(133651))}; invoke(t212157, NM(578), SITE(133652), t212158, uint32_t(1)); }); })); t212156->put(NM(84), TX(1079)); t212156->put(NM(370), Value(1.0)); Value{t212156}; })}; invoke(t212154, NM(579), SITE(133653), t212155, uint32_t(3)); }); });
}
return undefined;
}
// function 111523
Value w14730(const Call& c) { (void)c;   const double k_89255 = num(c.fn->held_()[0]);  Value p_89259 = c[0]; 
return ({ const Value t212951 = p_89259; ({ const Value t212952[] = {Value(function(w14731, "", 1, {Value(k_89255)}, 2))}; invoke(t212951, NM(16), SITE(134198), t212952, uint32_t(1)); }); });
}
// function 112771
Value w14797(const Call& c) { Globals& G = *now_; (void)c;     Value __89629 = c[0]; Value e_89630 = c[1]; 
double a2_89631 = ({ double t213922 = (num(e_89630) / 10.0); (t213922 * G.TAU45_3499); });
return listed({listed({Value(((-14.0) + (std::cos(a2_89631) * 1.3))), Value((2.0 + (std::sin(a2_89631) * 1.3)))}), listed({Value(((-14.0) + (std::cos(a2_89631) * 1.65))), Value((2.0 + (std::sin(a2_89631) * 1.65)))})});
}
// towngate 112899
Value w14808(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89702 = c[0]; Value i_89703 = c[1]; Value T6_89704 = c[2]; 
Value P15_89705 = ({ const Value t214168[] = {K2_89702, i_89703, T6_89704}; call(G.PT3_3509, undefined, t214168, uint32_t(3)); }); Value mat5_89706 = ({ const Value t214169[] = {K2_89702}; call(G.near6_3195, undefined, t214169, uint32_t(1)); }); Value st6_89707 = ({ const Value t214170[] = {listed({Value(206.0), Value(194.0), Value(166.0)})}; call(mat5_89706, undefined, t214170, uint32_t(1)); });
for (Walk t214171(listed({Value((-1.0)), Value(1.0)})); t214171.next();) { Value d_89708 = t214171.now();
{
(void)({ const Value t214172 = P15_89705; ({ const Value t214173[] = {Value((less(d_89708, Value(0.0), 1) ? 4.6 : (-11.0))), Value(0.0), Value(6.4), Value(1.7), st6_89707}; invoke(t214172, NM(488), SITE(134884), t214173, uint32_t(5)); }); });
double x_89709 = (num(d_89708) * 3.4);
(void)({ const Value t214174 = P15_89705; ({ const Value t214175[] = {Value((x_89709 - 1.3)), Value(0.0), Value(2.6), Value(6.4), st6_89707}; invoke(t214174, NM(488), SITE(134885), t214175, uint32_t(5)); }); });
(void)({ const Value t214176 = P15_89705; ({ const Value t214177[] = {Value((x_89709 - 1.6)), Value(1.1), Value(3.2), Value(0.35), st6_89707}; invoke(t214176, NM(488), SITE(134886), t214177, uint32_t(5)); }); });
(void)({ const Value t214178 = P15_89705; ({ const Value t214179[] = {Value((x_89709 - 1.6)), Value(5.8), Value(3.2), Value(0.5), st6_89707}; invoke(t214178, NM(488), SITE(134887), t214179, uint32_t(5)); }); });
(void)({ const Value t214180 = P15_89705; ({ const Value t214181[] = {listed({listed({Value((x_89709 - 1.4)), Value(6.3)}), listed({Value(x_89709), Value(8.2)}), listed({Value((x_89709 + 1.4)), Value(6.3)})}), st6_89707}; invoke(t214180, NM(487), SITE(134888), t214181, uint32_t(2)); }); });
(void)({ const Value t214182 = P15_89705; ({ const Value t214183[] = {Value(x_89709), Value(8.7), Value(0.55), st6_89707}; invoke(t214182, NM(349), SITE(134889), t214183, uint32_t(4)); }); });
(void)({ const Value t214184 = P15_89705; ({ const Value t214185[] = {listed({listed({Value((x_89709 - 0.3)), Value(9.1)}), listed({Value((x_89709 - 0.2)), Value(9.6)}), listed({Value(x_89709), Value(9.3)}), listed({Value((x_89709 + 0.2)), Value(9.6)}), listed({Value((x_89709 + 0.3)), Value(9.1)})}), st6_89707}; invoke(t214184, NM(487), SITE(134890), t214185, uint32_t(2)); }); });
(void)({ const Value t214186 = P15_89705; ({ const Value t214187[] = {Value((less(d_89708, Value(0.0), 1) ? (x_89709 + 0.5) : (x_89709 + 0.5))), Value(0.0), Value(0.8), Value(5.8), ({ const Value t214188[] = {K2_89702, Value(0.1)}; call(G.dark3_3510, undefined, t214188, uint32_t(2)); }), Value(false)}; invoke(t214186, NM(488), SITE(134891), t214187, uint32_t(6)); }); });
}
}
for (Walk t214189(listed({Value((-14.0)), Value(13.6)})); t214189.next();) { Value x_89710 = t214189.now();
(void)({ double t214191 = double(i32(num(add(get(i_89703, NM(516), SITE(134892)), x_89710))) & i32(1023.0)); f3307(K2_89702, P15_89705, x_89710, Value(8.0), Value(t214191), ({ const Value t214190[] = {G.LEAF2_3504}; call(mat5_89706, undefined, t214190, uint32_t(1)); }), TX(2249)); });
}
(void)({ Value t214193 = get(i_89703, NM(516), SITE(134893)); f3307(K2_89702, P15_89705, Value(19.0), Value(10.0), t214193, ({ const Value t214192[] = {G.OAK_3505}; call(mat5_89706, undefined, t214192, uint32_t(1)); }), TX(2243)); });
(void)({ const Value t214194[] = {K2_89702, P15_89705, listed({listed({Value((-3.4)), Value(5.2)}), listed({Value(3.4), Value(5.2)})}), G.WARM19_3501, Value(1.0), Value(3.0)}; call(G.lampRow_3258, undefined, t214194, uint32_t(6)); });
return undefined;
}
// trainingtrack 113095
Value w14822(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89819 = c[0]; Value i_89820 = c[1]; Value T6_89821 = c[2]; 
Value P15_89822 = ({ const Value t214585[] = {K2_89819, T6_89821}; call(G.P04_3508, undefined, t214585, uint32_t(2)); }); const Value t214586 = T6_89821; needObject(t214586); Value mat5_89823 = get(t214586, NM(484), SITE(135091)); Value r4_89824 = get(t214586, NM(61), SITE(135092));
(void)({ const Value t214587 = P15_89822; ({ const Value t214588[] = {listed({listed({Value((-110.0)), Value(0.1)}), listed({Value((-96.0)), Value(1.2)}), listed({Value(96.0), Value(1.2)}), listed({Value(110.0), Value(0.1)})}), ({ const Value t214589[] = {listed({Value(196.0), Value(164.0), Value(122.0)})}; call(mat5_89823, undefined, t214589, uint32_t(1)); }), Value(false)}; invoke(t214587, NM(487), SITE(135093), t214588, uint32_t(3)); }); });
Value w_89825 = ({ const Value t214590[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_89823, undefined, t214590, uint32_t(1)); });
(void)({ const Value t214591 = P15_89822; ({ const Value t214592[] = {({ Arr* t214593 = array(2); t214593->push(listed({listed({Value((-104.0)), Value(2.3)}), listed({Value(104.0), Value(2.3)})})); spread(t214593, ({ const Value t214594[] = {P15_89822, Value((-104.0)), Value(104.0), Value(52.0), Value(1.1), Value(2.3)}; call(G.rows__3548, undefined, t214594, uint32_t(6)); })); Value{t214593}; }), w_89825, Value(1.1)}; invoke(t214591, NM(210), SITE(135094), t214592, uint32_t(3)); }); });
{ double e_89827 = 0.0;
for (; (e_89827 < 5.0); (e_89827 = (e_89827 + 1.0))) {
{
double x_89828 = ((-80.0) + (e_89827 * 40.0));
(void)({ const Value t214596 = P15_89822; ({ const Value t214597[] = {Value((x_89828 - 0.25)), Value(1.0), Value(0.5), Value(4.6), w_89825}; invoke(t214596, NM(488), SITE(135095), t214597, uint32_t(5)); }); });
(void)({ const Value t214598 = P15_89822; ({ const Value t214599[] = {Value((x_89828 - 0.25)), Value(2.4), Value(0.5), Value(0.8), ({ const Value t214600[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_89823, undefined, t214600, uint32_t(1)); }), Value(false)}; invoke(t214598, NM(488), SITE(135096), t214599, uint32_t(6)); }); });
(void)({ const Value t214601 = P15_89822; ({ const Value t214602[] = {Value((x_89828 - 0.25)), Value(4.0), Value(0.5), Value(0.8), ({ const Value t214603[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_89823, undefined, t214603, uint32_t(1)); }), Value(false)}; invoke(t214601, NM(488), SITE(135097), t214602, uint32_t(6)); }); });
}
} }
(void)({ const Value t214604 = P15_89822; ({ const Value t214605[] = {Value((-14.0)), Value(1.0), Value(9.0), Value(4.4), ({ const Value t214606[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(mat5_89823, undefined, t214606, uint32_t(1)); })}; invoke(t214604, NM(488), SITE(135098), t214605, uint32_t(5)); }); });
(void)({ const Value t214607 = P15_89822; ({ const Value t214608[] = {listed({listed({listed({Value((-14.0)), Value(5.4)}), listed({Value((-14.0)), Value(8.4)})}), listed({listed({Value((-5.0)), Value(5.4)}), listed({Value((-5.0)), Value(8.4)})})}), w_89825, Value(1.3)}; invoke(t214607, NM(210), SITE(135099), t214608, uint32_t(3)); }); });
(void)({ const Value t214609 = P15_89822; ({ const Value t214610[] = {listed({listed({Value((-15.4)), Value(8.4)}), listed({Value((-9.5)), Value(10.4)}), listed({Value((-3.6)), Value(8.4)})}), ({ const Value t214611[] = {listed({Value(88.0), Value(112.0), Value(98.0)})}; call(mat5_89823, undefined, t214611, uint32_t(1)); })}; invoke(t214609, NM(487), SITE(135100), t214610, uint32_t(2)); }); });
{ double e_89829 = 0.0;
for (; (e_89829 < 3.0); (e_89829 = (e_89829 + 1.0))) {
(void)({ const Value t214613[] = {K2_89819, P15_89822, Value(((-12.4) + (e_89829 * 2.6))), Value(5.4), ({ const Value t214614[] = {({ Value t214616 = G.SHADE_3441; element(t214616, Jmod(num(({ Value t214615 = get(i_89820, NM(516), SITE(135101)); add(t214615, Value(e_89829)); })), 6.0)); })}; call(mat5_89823, undefined, t214614, uint32_t(1)); }), ({ const Value t214617[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_89823, undefined, t214617, uint32_t(1)); }), Value(0.0)}; call(G.body_3518, undefined, t214613, uint32_t(7)); });
} }
bool early3_89826 = (less(get(get(K2_89819, NM(268), SITE(135102)), NM(174), SITE(135103)), Value(6.0), 1) && less(get(get(K2_89819, NM(268), SITE(135104)), NM(174), SITE(135105)), Value(12.5), 0));
if ((early3_89826 || (less(get(get(K2_89819, NM(268), SITE(135106)), NM(174), SITE(135107)), Value(17.0), 0) && less(get(get(K2_89819, NM(268), SITE(135108)), NM(174), SITE(135109)), Value(14.0), 1)))) {
{
Value t_89830 = ({ Value t214619 = get(K2_89819, NM(507), SITE(135110)); add(t214619, Value((num(({ const Value t214618[] = {Value(1.0)}; call(r4_89824, undefined, t214618, uint32_t(1)); })) * 50.0))); });
{ double e_89831 = 2.0;
for (; (e_89831 >= 0.0); (e_89831 = (e_89831 - 1.0))) {
{
const Value t214622 = listOf(({ const Value t214621[] = {Value((num(t_89830) - (e_89831 * 0.19))), Value(12.0), Value(86.0), Value(5.0)}; call(G.lap_2996, undefined, t214621, uint32_t(4)); })); Value u_89832 = element(t214622, 0.0); Value off3_89833 = element(t214622, 1.0); Value h4_89834 = element(t214622, 2.0);
(void)({ Value t214627 = add(get(i_89820, NM(103), SITE(135111)), u_89832); double t214628 = ({ double t214624 = ({ double t214623 = (num(get(i_89820, NM(522), SITE(135112))) - 3.0); (t214623 - (e_89831 * 1.1)); }); (t214624 + (num(off3_89833) * 0.4)); }); Value t214629 = ({ Value t214625 = get(i_89820, NM(516), SITE(135113)); add(t214625, Value(e_89831)); }); double t214630 = (less(h4_89834, Value(0.0), 0) ? (-1.0) : 1.0); f3381(K2_89819, t214627, Value(t214628), t214629, t214630, ({ double t214626 = ((num(t_89830) * 12.0) * 0.55); (t214626 + e_89831); }), T6_89821, true); });
}
} }
}
}
(void)({ const Value t214631 = P15_89822; ({ const Value t214632[] = {({ Arr* t214633 = array(2); t214633->push(listed({listed({Value((-110.0)), Value(1.0)}), listed({Value(110.0), Value(1.0)})})); spread(t214633, ({ const Value t214634[] = {P15_89822, Value((-110.0)), Value(110.0), Value(55.0), Value(0.0), Value(1.0)}; call(G.rows__3548, undefined, t214634, uint32_t(6)); })); Value{t214633}; }), w_89825, Value(1.1)}; invoke(t214631, NM(210), SITE(135114), t214632, uint32_t(3)); }); });
return undefined;
}
// w 113256
Value f14836(double y_89954, double H7_89952) { Globals& G = *now_; 
return ({ const Value t215003[] = {Value(4.4), Value(1.7), Value((y_89954 / H7_89952))}; call(G.mix3_265, undefined, t215003, uint32_t(3)); });
}
// bigwheel 113611
Value w14874(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90201 = c[0]; Value i_90202 = c[1]; Value T6_90203 = c[2]; 
Value P15_90204 = ({ const Value t215844[] = {K2_90201, T6_90203}; call(G.P04_3508, undefined, t215844, uint32_t(2)); }); const Value t215845 = T6_90203; needObject(t215845); Value mat5_90205 = get(t215845, NM(484), SITE(135739)); Value m3_90206 = get(t215845, NM(302), SITE(135740)); Value r4_90207 = get(t215845, NM(61), SITE(135741)); double R6_90208 = 58.0; double H7_90209 = 64.0; Value w_90210 = ({ const Value t215846[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(mat5_90205, undefined, t215846, uint32_t(1)); }); double a0_90211 = (num(get(K2_90201, NM(507), SITE(135742))) * 0.012); Value q2_90212 = ({ Value t215848 = listed({get(G.NEON3_3193, NM(1042), SITE(135743)), get(G.NEON3_3193, NM(1663), SITE(135744)), get(G.NEON3_3193, NM(3333), SITE(135745)), get(G.NEON3_3193, NM(1116), SITE(135746))}); element(t215848, Jmod(std::floor(num(({ double t215847 = (num(get(K2_90201, NM(507), SITE(135747))) / 9.0); add(Value(t215847), get(i_90202, NM(516), SITE(135748))); }))), 4.0)); });
(void)({ const Value t215849 = P15_90204; ({ const Value t215850[] = {listed({listed({listed({Value((-26.0)), Value(0.0)}), listed({Value(0.0), Value(H7_90209)})}), listed({listed({Value(26.0), Value(0.0)}), listed({Value(0.0), Value(H7_90209)})}), listed({listed({Value((-17.0)), Value(0.0)}), listed({Value(0.0), Value(H7_90209)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(0.0), Value(H7_90209)})})}), w_90210, Value(Jmax(1.3, (1.4 * num(m3_90206))))}; invoke(t215849, NM(210), SITE(135749), t215850, uint32_t(3)); }); });
(void)({ const Value t215851 = P15_90204; ({ const Value t215852[] = {({ const Value t215853 = global(NM(122), SITE(135750)); ({ const Value t215854[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w14876, "", 2, {Value(H7_90209), Value(a0_90211), Value(R6_90208)}, 2))}; invoke(t215853, NM(123), SITE(135751), t215854, uint32_t(2)); }); }), ({ const Value t215855 = K2_90201; ({ const Value t215856[] = {({ const Value t215857 = K2_90201; ({ const Value t215858[] = {({ const Value t215859 = K2_90201; ({ const Value t215860[] = {get(i_90202, NM(522), SITE(135752)), ({ const Value t215861 = get(K2_90201, NM(207), SITE(135753)); ({ const Value t215862[] = {listed({Value(206.0), Value(210.0), Value(210.0)})}; invoke(t215861, NM(193), SITE(135754), t215862, uint32_t(1)); }); })}; invoke(t215859, NM(372), SITE(135755), t215860, uint32_t(2)); }); }), get(get(K2_90201, NM(207), SITE(135756)), NM(104), SITE(135757)), Value((0.4 * (1.0 - num(get(get(K2_90201, NM(207), SITE(135758)), NM(502), SITE(135759))))))}; invoke(t215857, NM(480), SITE(135760), t215858, uint32_t(3)); }); }), Value(0.6)}; invoke(t215855, NM(479), SITE(135761), t215856, uint32_t(2)); }); }), Value(0.7)}; invoke(t215851, NM(210), SITE(135762), t215852, uint32_t(3)); }); });

(void)({ const Value t215863 = P15_90204; ({ const Value t215864[] = {f14877(1.0, R6_90208, H7_90209), w_90210, Value(Jmax(1.4, (1.2 * num(m3_90206))))}; invoke(t215863, NM(210), SITE(135763), t215864, uint32_t(3)); }); });
(void)({ const Value t215865 = P15_90204; ({ const Value t215866[] = {f14877(0.94, R6_90208, H7_90209), w_90210, Value(1.0)}; invoke(t215865, NM(210), SITE(135764), t215866, uint32_t(3)); }); });
(void)({ const Value t215867[] = {K2_90201, P15_90204, f14877(0.97, R6_90208, H7_90209), q2_90212, Value(1.4)}; call(G.tube6_3200, undefined, t215867, uint32_t(5)); });
{ double e_90222 = 0.0;
for (; (e_90222 < 30.0); (e_90222 = (e_90222 + 1.0))) {
{
const Value t215870 = listOf(f14875((a0_90211 + ({ double t215869 = (e_90222 / 30.0); (t215869 * G.TAU45_3499); })), 1.045, R6_90208, H7_90209)); Value x_90223 = element(t215870, 0.0); Value y_90224 = element(t215870, 1.0);
(void)({ const Value t215871 = P15_90204; ({ const Value t215872[] = {x_90223, y_90224, Value(1.9), ({ const Value t215873 = K2_90201; ({ const Value t215874[] = {({ const Value t215875 = K2_90201; ({ const Value t215876[] = {({ const Value t215877 = K2_90201; ({ const Value t215878[] = {({ const Value t215879 = K2_90201; ({ const Value t215880[] = {get(i_90202, NM(522), SITE(135765)), ({ const Value t215881 = get(K2_90201, NM(207), SITE(135766)); ({ const Value t215882[] = {listed({Value(120.0), Value(160.0), Value(180.0)})}; invoke(t215881, NM(193), SITE(135767), t215882, uint32_t(1)); }); })}; invoke(t215879, NM(372), SITE(135768), t215880, uint32_t(2)); }); }), get(get(K2_90201, NM(207), SITE(135769)), NM(104), SITE(135770)), Value((0.3 * (1.0 - num(get(get(K2_90201, NM(207), SITE(135771)), NM(502), SITE(135772))))))}; invoke(t215877, NM(480), SITE(135773), t215878, uint32_t(3)); }); }), q2_90212, Value((0.5 * num(get(get(K2_90201, NM(207), SITE(135774)), NM(65), SITE(135775)))))}; invoke(t215875, NM(480), SITE(135776), t215876, uint32_t(3)); }); })}; invoke(t215873, NM(479), SITE(135777), t215874, uint32_t(1)); }); }), Value(less(m3_90206, Value(0.7), 1))}; invoke(t215871, NM(349), SITE(135778), t215872, uint32_t(5)); }); });
}
} }
(void)({ const Value t215883 = P15_90204; ({ const Value t215884[] = {Value(0.0), Value(H7_90209), Value(3.4), w_90210}; invoke(t215883, NM(349), SITE(135779), t215884, uint32_t(4)); }); });
(void)({ const Value t215885 = P15_90204; ({ const Value t215886[] = {Value((-46.0)), Value(0.0), Value(92.0), Value(9.0), ({ const Value t215887[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_90205, undefined, t215887, uint32_t(1)); })}; invoke(t215885, NM(488), SITE(135780), t215886, uint32_t(5)); }); });
(void)({ const Value t215888 = P15_90204; ({ const Value t215889[] = {Value((-40.0)), Value(1.0), Value(80.0), Value(4.0), ({ const Value t215890[] = {K2_90201, Value(0.3)}; call(G.glass2_3516, undefined, t215890, uint32_t(2)); })}; invoke(t215888, NM(488), SITE(135781), t215889, uint32_t(5)); }); });
if (less(get(get(K2_90201, NM(207), SITE(135782)), NM(65), SITE(135783)), Value(0.01), 1)) {
(void)({ const Value t215891[] = {K2_90201, ({ const Value t215892 = P15_90204; ({ const Value t215893[] = {Value(0.0)}; invoke(t215892, NM(481), SITE(135784), t215893, uint32_t(1)); }); }), ({ const Value t215894 = P15_90204; ({ const Value t215895[] = {Value(H7_90209)}; invoke(t215894, NM(485), SITE(135785), t215895, uint32_t(1)); }); }), Value((74.0 * num(m3_90206))), q2_90212, Value((0.34 * num(get(get(K2_90201, NM(207), SITE(135786)), NM(65), SITE(135787)))))}; call(G.glow3_3199, undefined, t215891, uint32_t(6)); });
}
for (Walk t215896(listed({Value((-56.0)), Value(54.0), Value(64.0)})); t215896.next();) { Value x_90225 = t215896.now();
(void)({ double t215899 = (13.0 + (3.0 * num(({ const Value t215897[] = {add(x_90225, Value(80.0))}; call(r4_90207, undefined, t215897, uint32_t(1)); })))); double t215900 = double(i32(num(add(get(i_90202, NM(516), SITE(135788)), x_90225))) & i32(1023.0)); f3307(K2_90201, P15_90204, x_90225, Value(t215899), Value(t215900), ({ const Value t215898[] = {G.LEAF2_3504}; call(mat5_90205, undefined, t215898, uint32_t(1)); }), TX(2242)); });
}
return undefined;
}
// fair3 114437
Value w14966(const Call& c) { Globals& G = *now_; (void)c;     Value e_90681 = c[0]; 
return ({ const Value t217208 = ({ const Value t217207 = ({ const Value t217206[] = {e_90681}; call(G.day15_3583, undefined, t217206, uint32_t(1)); }); !truthy(t217207) ? t217207 : Value(less(get(get(e_90681, NM(504), SITE(136533)), NM(542), SITE(136534)), Value(0.15), 0)); }); !truthy(t217208) ? t217208 : Value(less(get(get(e_90681, NM(504), SITE(136535)), NM(551), SITE(136536)), Value(0.85), 0)); });
}
// function 115320
Value w15026(const Call& c) { Globals& G = *now_; (void)c;     Value K0_90792 = c[0]; 
Value K2_90793 = ({ const Value t217308[] = {K0_90792}; call(G.onPavement_3165, undefined, t217308, uint32_t(1)); });
(void)({ const Value t217309 = G.more6_3555; ({ const Value t217310[] = {K2_90793}; invoke(t217309, NM(1491), SITE(136624), t217310, uint32_t(1)); }); });
if (truthy(({ const Value t217313 = get(({ Value t217311 = get(K2_90793, NM(619), SITE(136625)); element(t217311, get(K2_90793, NM(620), SITE(136626))); }), NM(3347), SITE(136627)); truthy(t217313) ? t217313 : get(({ Value t217312 = get(K2_90793, NM(619), SITE(136628)); element(t217312, get(K2_90793, NM(622), SITE(136629))); }), NM(3347), SITE(136630)); }))) {
(void)({ const Value t217314[] = {K2_90793}; call(G.front3_3576, undefined, t217314, uint32_t(1)); });
}
return undefined;
}
// lock 115377
Value w15032(const Call& c) { (void)c;     Value id_90805 = c[0]; Value gates2_90806 = c[1]; Value side8_90807 = c[2]; Value kind3_90808 = c[3]; Value name_90809 = c[4]; Value t217322 = c[5]; if (t217322.undef()) t217322 = Value(object()); Value o_90810 = t217322; 
return ({ Obj* t217323 = object(9); t217323->put(NM(80), id_90805); t217323->put(NM(60), Value((num(element(gates2_90806, 0.0)) - 3.0))); t217323->put(NM(129), add(({ const Value t217324 = gates2_90806; ({ const Value t217325[] = {Value((-1.0))}; invoke(t217324, NM(81), SITE(136638), t217325, uint32_t(1)); }); }), Value(3.0))); t217323->put(NM(1718), gates2_90806); t217323->put(NM(271), side8_90807); t217323->put(NM(1719), Value((num(lengthOf(gates2_90806, SITE(136639))) - 1.0))); t217323->put(NM(83), kind3_90808); t217323->put(NM(91), name_90809); copyInto(t217323, o_90810); Value{t217323}; });
}
// feels 115739
Value w15066(const Call& c) { Globals& G = *now_; (void)c;     Value w_90921 = c[0]; Value s2_90922 = c[1]; Value hour_90923 = c[2]; 
double h4_90924 = Jmod((Jmod(num(hour_90923), 24.0) + 24.0), 24.0); double day17_90925 = (Jpow(Jmax(0.0, std::sin((((h4_90924 - 6.2) / 11.6) * M_PI))), 0.35) * (((h4_90924 > 6.2) && (h4_90924 < 17.8)) ? 1.0 : 0.0)); Value cool_90926 = ({ const Value t217502[] = {Value((((h4_90924 > 12.0) ? (h4_90924 - 17.8) : (h4_90924 + 6.2)) / 12.0))}; call(G.clamp4_264, undefined, t217502, uint32_t(1)); }); const Value t217505 = listOf(({ const Value t217503 = w_90921; ({ const Value t217504[] = {s2_90922}; invoke(t217503, NM(658), SITE(136786), t217504, uint32_t(1)); }); })); Value a2_90928 = element(t217505, 0.0); Value b_90929 = element(t217505, 1.0); Value t_90930 = element(t217505, 2.0); Value dome3_90931 = get(({ const Value t217506[] = {w_90921, s2_90922}; call(G.chapter_3629, undefined, t217506, uint32_t(2)); }), NM(1075), SITE(136787)); Value L5_90932 = ({ Value t217508; t217508 = ({ const Value t217509 = dome3_90931; if (t217509.none()) goto L217507; get(t217509, NM(2939), SITE(136788)); }); L217507: t217508; }); double air_90933 = ({ Value t217522 = ({ const Value t217510[] = {w_90921, s2_90922}; call(G.depthAt_3639, undefined, t217510, uint32_t(2)); }); Jmax(num(t217522), (truthy(L5_90932) ? ({ Value t217521 = ({ const Value t217511[] = {s2_90922, element(get(element(L5_90932, 0.0), NM(1718), SITE(136789)), 0.0), Value((num(({ const Value t217512 = get(element(L5_90932, 0.0), NM(1718), SITE(136790)); ({ const Value t217513[] = {Value((-1.0))}; invoke(t217512, NM(81), SITE(136791), t217513, uint32_t(1)); }); })) - 30.0))}; call(G.ease_267, undefined, t217511, uint32_t(3)); }); (num(t217521) * (1.0 - num(({ const Value t217514[] = {s2_90922, add(element(get(({ const Value t217515 = L5_90932; ({ const Value t217516[] = {Value((-1.0))}; invoke(t217515, NM(81), SITE(136792), t217516, uint32_t(1)); }); }), NM(1718), SITE(136793)), 0.0), Value(30.0)), ({ const Value t217519 = get(({ const Value t217517 = L5_90932; ({ const Value t217518[] = {Value((-1.0))}; invoke(t217517, NM(81), SITE(136794), t217518, uint32_t(1)); }); }), NM(1718), SITE(136795)); ({ const Value t217520[] = {Value((-1.0))}; invoke(t217519, NM(81), SITE(136796), t217520, uint32_t(1)); }); })}; call(G.ease_267, undefined, t217514, uint32_t(3)); })))); }) : 0.0)); });
return Value(Jround(num(({ const Value t217523[] = {({ const Value t217524[] = {f15067(a2_90928, cool_90926, day17_90925), f15067(b_90929, cool_90926, day17_90925), t_90930}; call(G.mix3_265, undefined, t217524, uint32_t(3)); }), Value(21.0), Value(air_90933)}; call(G.mix3_265, undefined, t217523, uint32_t(3)); }))));
}
// frisbee 116794
Value w15194(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91593 = c[0]; 
if ((!truthy(get(E2_91593, NM(502), SITE(137473))) || less(get(E2_91593, NM(1141), SITE(137474)), Value(0.3), 0))) {
return undefined;
}
double T6_91594 = 3.4; Value b_91595 = ({ const Value t218929[] = {({ Value t218932 = get(E2_91593, NM(174), SITE(137475)); add(t218932, Value((4.0 * num(({ const Value t218930 = E2_91593; ({ const Value t218931[] = {Value(5.0)}; invoke(t218930, NM(61), SITE(137476), t218931, uint32_t(1)); }); }))))); }), Value(T6_91594)}; call(G.flight2_3690, undefined, t218929, uint32_t(2)); }); double l_91596 = double(i32(num(get(b_91595, NM(126), SITE(137477)))) & i32(1.0)); Value u_91597 = (truthy(l_91596) ? Value((1.0 - num(get(b_91595, NM(125), SITE(137478))))) : get(b_91595, NM(125), SITE(137479)));
(void)({ const Value t218933 = E2_91593; ({ const Value t218934[] = {Value(1.0), Value((-4.0)), made(SHAPE(2148), {(truthy(l_91596) ? TX(286) : TX(1394)), Value(1.0), Value(0.0)})}; invoke(t218933, NM(425), SITE(137480), t218934, uint32_t(3)); }); });
(void)({ const Value t218935 = E2_91593; ({ const Value t218936[] = {Value(2.0), Value(4.0), made(SHAPE(2148), {(truthy(l_91596) ? TX(1394) : TX(286)), Value((-1.0)), Value(0.0)})}; invoke(t218935, NM(425), SITE(137481), t218936, uint32_t(3)); }); });
Value x_91598 = ({ const Value t218937 = get(E2_91593, NM(892), SITE(137482)); ({ const Value t218938[] = {({ const Value t218939[] = {Value((-3.6)), Value(3.6), u_91597}; call(G.mix3_265, undefined, t218939, uint32_t(3)); })}; invoke(t218937, NM(481), SITE(137483), t218938, uint32_t(1)); }); }); Value y_91599 = ({ const Value t218940 = get(E2_91593, NM(892), SITE(137484)); ({ const Value t218941[] = {Value((1.3 + (num(get(b_91595, NM(140), SITE(137485))) * 0.34)))}; invoke(t218940, NM(485), SITE(137486), t218941, uint32_t(1)); }); }); Value c2_91600 = get(get(E2_91593, NM(1204), SITE(137487)), NM(186), SITE(137488));
(void)({ const Value t218942 = c2_91600; invoke(t218942, NM(119), SITE(137489), nullptr, uint32_t(0)); });
(void)({ const Value t218943 = c2_91600; ({ const Value t218944[] = {x_91598, y_91599, Value((0.2 * num(get(E2_91593, NM(302), SITE(137490))))), Value((0.06 * num(get(E2_91593, NM(302), SITE(137491))))), Value(0.12), Value(0.0), Value(G.TAU48_3666)}; invoke(t218943, NM(324), SITE(137492), t218944, uint32_t(7)); }); });
(void)({ const Value t218947 = ({ const Value t218945 = E2_91593; ({ const Value t218946[] = {listed({Value(240.0), Value(120.0), Value(60.0)})}; invoke(t218945, NM(178), SITE(137493), t218946, uint32_t(1)); }); }); set(c2_91600, NM(27), t218947, SITE(137494)); t218947; });
(void)({ const Value t218948 = c2_91600; invoke(t218948, NM(204), SITE(137495), nullptr, uint32_t(0)); });
return undefined;
}
// PX 117847
Value w15265(const Call& c) { (void)c;   const double S44_91826 = num(c.fn->held_()[0]);  Value x_91829 = c[0]; 
return Value((num(x_91829) * S44_91826));
}
// vents 119289
Value w15313(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91941 = c[0]; 
(void)({ const Value t219581[] = {B14_91941, G.HULL2_3788, G.DADO_3789}; call(G.base5_3787, undefined, t219581, uint32_t(3)); });
for (Walk t219582(listed({Value((-4.4)), Value(0.6)})); t219582.next();) { Value x_91942 = t219582.now();
{
(void)({ const Value t219583 = B14_91941; ({ const Value t219584[] = {x_91942, Value(1.7), Value(3.6), Value(2.5), listed({Value(84.0), Value(90.0), Value(96.0)}), Value(0.5)}; invoke(t219583, NM(488), SITE(137957), t219584, uint32_t(6)); }); });
{ double y_91943 = 1.85;
for (; (y_91943 < 4.1); (void)(y_91943 = (y_91943 + 0.26))) {
(void)({ const Value t219586 = B14_91941; ({ const Value t219587[] = {add(x_91942, Value(0.14)), Value(y_91943), Value(3.32), Value(0.13), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.0)}; invoke(t219586, NM(488), SITE(137958), t219587, uint32_t(6)); }); });
} }
(void)({ const Value t219588[] = {B14_91941, x_91942, Value(4.24), Value(3.6), Value(0.2)}; call(G.hazard_3791, undefined, t219588, uint32_t(5)); });
}
}
(void)({ const Value t219589[] = {B14_91941, Value(5.3), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; call(G.pipe2_3790, undefined, t219589, uint32_t(4)); });
(void)({ const Value t219590[] = {B14_91941, Value(5.75), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe2_3790, undefined, t219590, uint32_t(4)); });
(void)({ const Value t219591[] = {B14_91941, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3786, undefined, t219591, uint32_t(2)); });
return undefined;
}
// function 120676
Value w15406(const Call& c) { (void)c;   const Value T6_92500 = c.fn->held_()[0];  Value q2_92505 = c[0]; 
return ({ const Value t221289 = T6_92500; ({ const Value t221290[] = {q2_92505}; invoke(t221289, NM(892), SITE(138888), t221290, uint32_t(1)); }); });
}
// ropeway 121441
Value w15455(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92754 = c[0]; Value i_92755 = c[1]; Value T6_92756 = c[2]; 
Value P15_92757 = ({ const Value t221895[] = {K2_92754, i_92755, T6_92756}; call(G.begin2_3862, undefined, t221895, uint32_t(3)); }); Value mat5_92758 = ({ const Value t221896[] = {K2_92754, T6_92756}; call(G.matOf_3879, undefined, t221896, uint32_t(2)); }); bool red_92759 = false; Value A3_92760 = listed({Value((-88.0)), Value(22.0)}); Value B14_92761 = listed({Value(92.0), Value(50.0)});
for (Walk t221897(listed({A3_92760, B14_92761})); t221897.next();) { const Value t221898 = listOf(t221897.now()); Value x_92763 = element(t221898, 0.0); Value h4_92764 = element(t221898, 1.0);
{
(void)({ const Value t221899 = P15_92757; ({ const Value t221900[] = {f3747(P15_92757, x_92763, 4.0, 2.0, h4_92764, 6.0), null, Value(1.0)}; invoke(t221899, NM(210), SITE(139263), t221900, uint32_t(3)); }); });
(void)({ const Value t221901 = P15_92757; ({ const Value t221902[] = {Value((num(x_92763) - 5.0)), h4_92764, Value(10.0), Value(2.4), ({ const Value t221903[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; call(mat5_92758, undefined, t221903, uint32_t(1)); })}; invoke(t221901, NM(488), SITE(139264), t221902, uint32_t(5)); }); });
(void)({ const Value t221904[] = {K2_92754, P15_92757, x_92763, add(h4_92764, Value(3.0)), ({ 0.0; undefined; }), Value(3.0), x_92763}; call(G.blinker_3880, undefined, t221904, uint32_t(7)); });
}
}

(void)({ const Value t221905 = P15_92757; ({ const Value t221906[] = {listed({({ const Value t221907 = global(NM(122), SITE(139265)); ({ const Value t221908[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w15457, "", 2, {A3_92760, B14_92761}, 2))}; invoke(t221907, NM(123), SITE(139266), t221908, uint32_t(2)); }); }), listed({listed({Value((-150.0)), Value(0.0)}), listed({element(A3_92760, 0.0), add(element(A3_92760, 1.0), Value(1.0))})}), listed({listed({Value(140.0), Value(0.0)}), listed({element(B14_92761, 0.0), add(element(B14_92761, 1.0), Value(1.0))})})}), null, Value(0.9)}; invoke(t221905, NM(210), SITE(139267), t221906, uint32_t(3)); }); });
for (Walk t221909(listed({Value(0.0), Value(1.0)})); t221909.next();) { Value o_92768 = t221909.now();
{
const Value t221912 = listOf(({ const Value t221910[] = {({ Value t221911 = get(K2_92754, NM(507), SITE(139268)); add(t221911, Value((num(o_92768) * 60.0))); }), Value((1.0 / 60.0)), Value(0.46)}; call(G.turn2_3865, undefined, t221910, uint32_t(3)); })); Value d_92769 = element(t221912, 0.0); const Value t221913 = listOf(f15456(add(Value(0.5), (truthy(o_92768) ? Value((-num(d_92769))) : d_92769)), A3_92760, B14_92761)); Value x_92770 = element(t221913, 0.0); Value y_92771 = element(t221913, 1.0); Value c2_92772 = get(K2_92754, NM(186), SITE(139269));
(void)({ const Value t221914 = P15_92757; ({ const Value t221915[] = {listed({listed({listed({x_92770, y_92771}), listed({x_92770, Value((num(y_92771) - 3.4))})})}), null, Value(1.0)}; invoke(t221914, NM(210), SITE(139270), t221915, uint32_t(3)); }); });
(void)({ const Value t221916 = P15_92757; ({ const Value t221917[] = {listed({listed({Value((num(x_92770) - 4.0)), Value((num(y_92771) - 8.0))}), listed({Value((num(x_92770) - 4.4)), Value((num(y_92771) - 4.6))}), listed({Value((num(x_92770) - 3.6)), Value((num(y_92771) - 3.4)), x_92770, Value((num(y_92771) - 3.4))}), listed({add(x_92770, Value(3.6)), Value((num(y_92771) - 3.4)), add(x_92770, Value(4.4)), Value((num(y_92771) - 4.6))}), listed({add(x_92770, Value(4.0)), Value((num(y_92771) - 8.0))})}), ({ const Value t221918[] = {(red_92759 ? listed({Value(84.0), Value(128.0), Value(140.0)}) : listed({Value(196.0), Value(98.0), Value(62.0)}))}; call(mat5_92758, undefined, t221918, uint32_t(1)); })}; invoke(t221916, NM(722), SITE(139271), t221917, uint32_t(2)); }); });
(void)({ const Value t221920 = ({ const Value t221919[] = {K2_92754, Value((0.3 + (0.2 * num(o_92768))))}; call(G.pane7_3197, undefined, t221919, uint32_t(2)); }); set(c2_92772, NM(27), t221920, SITE(139272)); t221920; });
(void)({ const Value t221921 = c2_92772; ({ const Value t221922[] = {({ const Value t221923 = P15_92757; ({ const Value t221924[] = {Value((num(x_92770) - 3.4))}; invoke(t221923, NM(481), SITE(139273), t221924, uint32_t(1)); }); }), ({ const Value t221925 = P15_92757; ({ const Value t221926[] = {Value((num(y_92771) - 4.4))}; invoke(t221925, NM(485), SITE(139274), t221926, uint32_t(1)); }); }), Value((6.8 * num(get(P15_92757, NM(302), SITE(139275))))), Value((1.9 * num(get(P15_92757, NM(302), SITE(139276)))))}; invoke(t221921, NM(46), SITE(139277), t221922, uint32_t(4)); }); });
}
}
return undefined;
}
// footprints 121601
Value w15472(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92876 = c[0]; Value q2_92877 = c[1]; Value T6_92878 = c[2]; 
const Value t222178 = K2_92876; needObject(t222178); Value c2_92879 = get(t222178, NM(186), SITE(139444)); Value ink2_92880 = ({ const Value t222179 = K2_92876; ({ const Value t222180[] = {G.BLACK20_3853, Value((0.34 + (0.2 * num(get(get(K2_92876, NM(207), SITE(139445)), NM(502), SITE(139446))))))}; invoke(t222179, NM(479), SITE(139447), t222180, uint32_t(2)); }); }); Value rim4_92881 = ({ const Value t222181 = K2_92876; ({ const Value t222182[] = {G.WHITE24_3852, Value((0.1 + (0.1 * num(get(get(K2_92876, NM(207), SITE(139448)), NM(502), SITE(139449))))))}; invoke(t222181, NM(479), SITE(139450), t222182, uint32_t(2)); }); });
{ double e_92882 = 0.0;
for (; (e_92882 < 17.0); (e_92882 = (e_92882 + 1.0))) {
{
double X_92883 = ({ double t222185 = ({ double t222184 = (num(get(q2_92877, NM(103), SITE(139451))) - 8.0); (t222184 + (e_92882 * 1.12)); }); (t222185 + (truthy(double(i32(e_92882) & i32(1.0))) ? 0.05 : (-0.04))); }); Value z_92884 = ({ Value t222187 = ({ Value t222186 = get(q2_92877, NM(522), SITE(139452)); add(t222186, Value((truthy(double(i32(e_92882) & i32(1.0))) ? 0.15 : (-0.15)))); }); add(t222187, Value((0.12 * std::sin((e_92882 * 0.7))))); }); Value y_92885 = ({ const Value t222188 = K2_92876; ({ const Value t222189[] = {({ const Value t222190 = get(K2_92876, NM(515), SITE(139453)); ({ const Value t222191[] = {Value(X_92883)}; invoke(t222190, NM(42), SITE(139454), t222191, uint32_t(1)); }); }), z_92884}; invoke(t222188, NM(524), SITE(139455), t222189, uint32_t(2)); }); }); double m3_92886 = ({ Value t222192 = get(K2_92876, NM(116), SITE(139456)); (num(t222192) / num(add(z_92884, get(K2_92876, NM(517), SITE(139457))))); }); Value x_92887 = ({ const Value t222193 = K2_92876; ({ const Value t222194[] = {Value(X_92883), z_92884}; invoke(t222193, NM(523), SITE(139458), t222194, uint32_t(2)); }); }); double L5_92888 = (0.36 * m3_92886); double h4_92889 = Jmax(1.0, ((0.15 * m3_92886) * 0.42));
(void)({ const Value t222195 = rim4_92881; set(c2_92879, NM(27), t222195, SITE(139459)); t222195; });
(void)({ const Value t222196 = c2_92879; invoke(t222196, NM(119), SITE(139460), nullptr, uint32_t(0)); });
(void)({ const Value t222197 = c2_92879; ({ const Value t222198[] = {x_92887, add(y_92885, Value((h4_92889 * 0.28))), Value((L5_92888 * 0.54)), Value((h4_92889 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU53_3850)}; invoke(t222197, NM(324), SITE(139461), t222198, uint32_t(7)); }); });
(void)({ const Value t222199 = c2_92879; invoke(t222199, NM(204), SITE(139462), nullptr, uint32_t(0)); });
(void)({ const Value t222200 = ink2_92880; set(c2_92879, NM(27), t222200, SITE(139463)); t222200; });
(void)({ const Value t222201 = c2_92879; invoke(t222201, NM(119), SITE(139464), nullptr, uint32_t(0)); });
(void)({ const Value t222202 = c2_92879; ({ const Value t222203[] = {add(x_92887, Value((L5_92888 * 0.14))), y_92885, Value((L5_92888 * 0.36)), Value((h4_92889 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU53_3850)}; invoke(t222202, NM(324), SITE(139465), t222203, uint32_t(7)); }); });
(void)({ const Value t222204 = c2_92879; invoke(t222204, NM(204), SITE(139466), nullptr, uint32_t(0)); });
(void)({ const Value t222205 = c2_92879; invoke(t222205, NM(119), SITE(139467), nullptr, uint32_t(0)); });
(void)({ const Value t222206 = c2_92879; ({ const Value t222207[] = {Value((num(x_92887) - (L5_92888 * 0.32))), y_92885, Value((L5_92888 * 0.18)), Value((h4_92889 * 0.42)), Value(0.0), Value(0.0), Value(G.TAU53_3850)}; invoke(t222206, NM(324), SITE(139468), t222207, uint32_t(7)); }); });
(void)({ const Value t222208 = c2_92879; invoke(t222208, NM(204), SITE(139469), nullptr, uint32_t(0)); });
if ((L5_92888 > 13.0)) {
{
(void)({ const Value t222209 = rim4_92881; set(c2_92879, NM(289), t222209, SITE(139470)); t222209; });
(void)({ const double t222210 = Jmax(0.6, (L5_92888 * 0.03)); set(c2_92879, NM(290), Value(t222210), SITE(139471)); t222210; });
(void)({ const Value t222211 = c2_92879; invoke(t222211, NM(119), SITE(139472), nullptr, uint32_t(0)); });
{ double r4_92890 = (-1.0);
for (; (r4_92890 < 4.0); (r4_92890 = (r4_92890 + 1.0))) {
{
Value u_92891 = add(x_92887, Value((L5_92888 * (0.02 + (r4_92890 * 0.1)))));
(void)({ const Value t222213 = c2_92879; ({ const Value t222214[] = {u_92891, Value((num(y_92885) - (h4_92889 * 0.34)))}; invoke(t222213, NM(326), SITE(139473), t222214, uint32_t(2)); }); });
(void)({ const Value t222215 = c2_92879; ({ const Value t222216[] = {u_92891, add(y_92885, Value((h4_92889 * 0.34)))}; invoke(t222215, NM(276), SITE(139474), t222216, uint32_t(2)); }); });
}
} }
(void)({ const Value t222217 = c2_92879; invoke(t222217, NM(291), SITE(139475), nullptr, uint32_t(0)); });
}
}
}
} }
if (less(({ const Value t222218 = q2_92877; ({ const Value t222219[] = {Value(1.0)}; invoke(t222218, NM(61), SITE(139476), t222219, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t222220[] = {K2_92876, add(get(q2_92877, NM(103), SITE(139477)), Value(12.0)), get(q2_92877, NM(522), SITE(139478)), made(SHAPE(1574), {Value(1.0), (less(({ const Value t222221 = q2_92877; ({ const Value t222222[] = {Value(2.0)}; invoke(t222221, NM(61), SITE(139479), t222222, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1417) : ({ 0.0; undefined; }))})}; call(G.who_3872, undefined, t222220, uint32_t(4)); });
}
(void)({ T6_92878; undefined; });
return undefined;
}
// drill 121652
Value w15475(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92912 = c[0]; Value q2_92913 = c[1]; Value T6_92914 = c[2]; 
Value P15_92915 = ({ const Value t222278[] = {K2_92912, T6_92914}; call(G.small8_3863, undefined, t222278, uint32_t(2)); }); Value f3_92916 = get(T6_92914, NM(204), SITE(139520)); double a2_92917 = (num(get(K2_92912, NM(507), SITE(139521))) * 6.0);
(void)({ const Value t222279 = T6_92914; ({ const Value t222280[] = {get(T6_92914, NM(7), SITE(139522)), get(T6_92914, NM(8), SITE(139523)), Value(3.0)}; invoke(t222279, NM(239), SITE(139524), t222280, uint32_t(3)); }); });
(void)({ const Value t222281 = P15_92915; ({ const Value t222282[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value(0.0), Value(6.4)}), listed({Value(1.8), Value(0.0)})}), listed({listed({Value((-1.0)), Value(2.8)}), listed({Value(1.0), Value(2.8)})})}), null, Value(1.2)}; invoke(t222281, NM(210), SITE(139525), t222282, uint32_t(3)); }); });
(void)({ const Value t222283 = P15_92915; ({ const Value t222284[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(0.0), Value(0.0)})})}), null, Value(2.0)}; invoke(t222283, NM(210), SITE(139526), t222284, uint32_t(3)); }); });
(void)({ const Value t222285 = P15_92915; ({ const Value t222286[] = {Value((-0.5)), Value((3.0 + (0.9 * std::sin((num(get(K2_92912, NM(507), SITE(139527))) * 0.4))))), Value(1.0), Value(1.1), ({ const Value t222287[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(f3_92916, undefined, t222287, uint32_t(1)); })}; invoke(t222285, NM(488), SITE(139528), t222286, uint32_t(5)); }); });
(void)({ const Value t222288 = P15_92915; ({ const Value t222289[] = {listed({listed({listed({Value(((-0.5) * std::cos(a2_92917))), Value(1.0)}), listed({Value((0.5 * std::cos(a2_92917))), Value(1.3)})})}), null, Value(1.2)}; invoke(t222288, NM(210), SITE(139529), t222289, uint32_t(3)); }); });
(void)({ const Value t222290 = P15_92915; ({ const Value t222291[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value(0.9), Value(2.8), Value(0.0)})}), ({ const Value t222292[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(f3_92916, undefined, t222292, uint32_t(1)); })}; invoke(t222290, NM(722), SITE(139530), t222291, uint32_t(2)); }); });
(void)({ const Value t222293[] = {K2_92912, Value((num(get(q2_92913, NM(103), SITE(139531))) - 3.2)), get(q2_92913, NM(522), SITE(139532)), made(SHAPE(2185), {Value(1.0), TX(1080), element(G.HUE2_3871, 2.0)})}; call(G.who_3872, undefined, t222293, uint32_t(4)); });
return undefined;
}
// luggage 121687
Value w15478(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92934 = c[0]; Value q2_92935 = c[1]; Value T6_92936 = c[2]; 
const Value t222353 = listOf(({ const Value t222349[] = {({ Value t222352 = get(K2_92934, NM(507), SITE(139577)); add(t222352, Value((90.0 * num(({ const Value t222350 = q2_92935; ({ const Value t222351[] = {Value(1.0)}; invoke(t222350, NM(61), SITE(139578), t222351, uint32_t(1)); }); }))))); }), Value(1.0), Value(11.0)}; call(G.turn2_3865, undefined, t222349, uint32_t(3)); })); Value u_92937 = element(t222353, 0.0); Value dir_92938 = element(t222353, 1.0); Value X_92939 = add(get(q2_92935, NM(103), SITE(139579)), u_92937); Value x_92940 = ({ const Value t222354 = K2_92934; ({ const Value t222355[] = {X_92939, get(q2_92935, NM(522), SITE(139580))}; invoke(t222354, NM(523), SITE(139581), t222355, uint32_t(2)); }); }); Value y_92941 = add(({ const Value t222356 = K2_92934; ({ const Value t222357[] = {({ const Value t222358 = get(K2_92934, NM(515), SITE(139582)); ({ const Value t222359[] = {X_92939}; invoke(t222358, NM(42), SITE(139583), t222359, uint32_t(1)); }); }), get(q2_92935, NM(522), SITE(139584))}; invoke(t222356, NM(524), SITE(139585), t222357, uint32_t(2)); }); }), Value(1.0)); Value P15_92942 = ({ const Value t222360[] = {K2_92934, x_92940, y_92941, get(T6_92936, NM(302), SITE(139586)), get(T6_92936, NM(190), SITE(139587)), dir_92938}; call(G.pen5_3198, undefined, t222360, uint32_t(6)); }); Value f3_92943 = get(T6_92936, NM(204), SITE(139588));
(void)({ const double t222361 = 0.9; set(get(K2_92934, NM(186), SITE(139589)), NM(290), Value(t222361), SITE(139590)); t222361; });
(void)({ const Value t222362 = T6_92936; ({ const Value t222363[] = {x_92940, y_92941, Value(1.6)}; invoke(t222362, NM(239), SITE(139591), t222363, uint32_t(3)); }); });
{ double e_92944 = 0.0;
for (; (e_92944 < 3.0); (e_92944 = (e_92944 + 1.0))) {
{
double a2_92945 = ((-e_92944) * 1.7);
(void)({ const Value t222365 = P15_92942; ({ const Value t222366[] = {Value((a2_92945 - 0.7)), Value(0.3), Value(1.4), Value(0.16), ({ const Value t222367[] = {listed({Value(110.0), Value(114.0), Value(120.0)})}; call(f3_92943, undefined, t222367, uint32_t(1)); })}; invoke(t222365, NM(488), SITE(139592), t222366, uint32_t(5)); }); });
(void)({ const Value t222368 = P15_92942; ({ const Value t222369[] = {Value((a2_92945 - 0.4)), Value(0.18), Value(0.16), ({ const Value t222370[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_92943, undefined, t222370, uint32_t(1)); }), Value(true)}; invoke(t222368, NM(349), SITE(139593), t222369, uint32_t(5)); }); });
(void)({ const Value t222371 = P15_92942; ({ const Value t222372[] = {Value((a2_92945 + 0.4)), Value(0.18), Value(0.16), ({ const Value t222373[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_92943, undefined, t222373, uint32_t(1)); }), Value(true)}; invoke(t222371, NM(349), SITE(139594), t222372, uint32_t(5)); }); });
(void)({ const Value t222374 = P15_92942; ({ const Value t222375[] = {Value((a2_92945 - 0.6)), Value(0.46), Value(0.7), Value(0.56), ({ const Value t222376[] = {({ Value t222378 = G.HUE2_3871; element(t222378, double(i32(num(({ Value t222377 = get(q2_92935, NM(532), SITE(139595)); add(t222377, Value(e_92944)); }))) & i32(3.0))); })}; call(f3_92943, undefined, t222376, uint32_t(1)); })}; invoke(t222374, NM(488), SITE(139596), t222375, uint32_t(5)); }); });
(void)({ const Value t222379 = P15_92942; ({ const Value t222380[] = {Value((a2_92945 + 0.14)), Value(0.46), Value(0.46), Value(0.8), ({ const Value t222381[] = {({ Value t222383 = G.HUE2_3871; element(t222383, double(i32(num(add(({ Value t222382 = get(q2_92935, NM(532), SITE(139597)); add(t222382, Value(e_92944)); }), Value(1.0)))) & i32(3.0))); })}; call(f3_92943, undefined, t222381, uint32_t(1)); })}; invoke(t222379, NM(488), SITE(139598), t222380, uint32_t(5)); }); });
}
} }
(void)({ const Value t222384[] = {K2_92934, add(X_92939, Value((num(dir_92938) * 1.7))), get(q2_92935, NM(522), SITE(139599)), made(SHAPE(2204), {dir_92938, Value((num(u_92937) * 4.6)), Value(((num(get(q2_92935, NM(532), SITE(139600))) * 7.0) + 3.0))})}; call(G.who_3872, undefined, t222384, uint32_t(4)); });
return undefined;
}
// suitrack 121701
Value w15479(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92946 = c[0]; Value q2_92947 = c[1]; Value T6_92948 = c[2]; 
Value P15_92949 = ({ const Value t222385[] = {K2_92946, T6_92948}; call(G.small8_3863, undefined, t222385, uint32_t(2)); }); Value f3_92950 = get(T6_92948, NM(204), SITE(139601));
(void)({ const Value t222386 = P15_92949; ({ const Value t222387[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.5), ({ const Value t222388[] = {listed({Value(112.0), Value(118.0), Value(126.0)})}; call(f3_92950, undefined, t222388, uint32_t(1)); })}; invoke(t222386, NM(488), SITE(139602), t222387, uint32_t(5)); }); });
(void)({ const Value t222389 = P15_92949; ({ const Value t222390[] = {Value((-2.7)), Value(2.5), Value(5.4), Value(0.34), ({ const Value t222391[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(f3_92950, undefined, t222391, uint32_t(1)); })}; invoke(t222389, NM(488), SITE(139603), t222390, uint32_t(5)); }); });
(void)({ const Value t222392 = P15_92949; ({ const Value t222393[] = {TX(13655), Value(0.0), Value(2.58), Value(0.3), ({ const Value t222394 = K2_92946; ({ const Value t222395[] = {G.WHITE24_3852, Value(0.9)}; invoke(t222394, NM(479), SITE(139604), t222395, uint32_t(2)); }); })}; invoke(t222392, NM(39), SITE(139605), t222393, uint32_t(5)); }); });
for (Walk t222396(listed({Value((-1.8)), Value((-0.6)), Value(0.6), Value(1.8)})); t222396.next();) { Value x_92951 = t222396.now();
(void)({ Value t222402 = ({ const Value t222397 = P15_92949; ({ const Value t222398[] = {x_92951}; invoke(t222397, NM(481), SITE(139606), t222398, uint32_t(1)); }); }); Value t222403 = ({ const Value t222399 = P15_92949; ({ const Value t222400[] = {Value(0.25)}; invoke(t222399, NM(485), SITE(139607), t222400, uint32_t(1)); }); }); double t222404 = (num(get(T6_92948, NM(302), SITE(139608))) * 0.95); f3715(K2_92946, t222402, t222403, t222404, made(SHAPE(2205), {Value(1.0), Value(({ double t222401 = (num(get(q2_92947, NM(532), SITE(139609))) * 5.0); (t222401 + (num(x_92951) * 10.0)); })), TX(637), Value(true)})); });
}
return undefined;
}
// function 121812
Value w15487(const Call& c) { (void)c;     const Value t222442 = listOf(c[0]); Value k_92967 = element(t222442, 0.0); Value g_92968 = element(t222442, 1.0); 
return listed({k_92967, Value(function(w15488, "", 1, {g_92968}, 2))});
}
// snow 121909
Value w15500(const Call& c) { (void)c;      
return Value(9000.0);
}
// shade9 122267
Value w15545(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93181 = c[0]; Value t222770 = c[1]; if (t222770.undef()) t222770 = Value(0.3); Value a2_93182 = t222770; 
return ({ const Value t222771 = K2_93181; ({ const Value t222772[] = {G.BLACK21_3911, a2_93182}; invoke(t222771, NM(479), SITE(139783), t222772, uint32_t(2)); }); });
}
// pickOf3 123026
Value w15598(const Call& c) { (void)c;     Value l_93522 = c[0]; Value h4_93523 = c[1]; 
return element(l_93522, ({ double t223391 = (num(lengthOf(l_93522, SITE(140034))) - 1.0); Jmin(t223391, double(i32((num(h4_93523) * num(lengthOf(l_93522, SITE(140035))))) | i32(0.0))); }));
}
// function 124182
Value w15649(const Call& c) { (void)c;     Value q2_93735 = c[0]; 
return Value((num(({ const Value t223646 = ({ const Value t223645 = get(q2_93735, NM(1703), SITE(140162)); truthy(t223645) ? t223645 : get(q2_93735, NM(1765), SITE(140163)); }); truthy(t223646) ? t223646 : Value(0.0); })) * 0.7));
}
// toriipath 125496
Value w15702(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94118 = c[0]; Value i_94119 = c[1]; Value T6_94120 = c[2]; 
Value P15_94121 = ({ const Value t224568[] = {K2_94118, T6_94120}; call(G.at10_4036, undefined, t224568, uint32_t(2)); }); Value s2_94122 = get(i_94119, NM(516), SITE(140637)); Value f3_94123 = ({ const Value t224569[] = {K2_94118}; call(G.near6_3195, undefined, t224569, uint32_t(1)); }); double n3_94124 = 26.0; double dir_94125 = (less(({ const Value t224570 = T6_94120; ({ const Value t224571[] = {Value(1.0)}; invoke(t224570, NM(61), SITE(140638), t224571, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t224572[] = {K2_94118, P15_94121, listed({listed({Value((-20.0)), Value(20.0), TX(2389)}), listed({Value((-13.0)), Value(24.0), TX(2389)}), listed({Value((-5.0)), Value(21.0), TX(2389)}), listed({Value(4.0), Value(25.0), TX(2389)}), listed({Value(12.0), Value(22.0), TX(2389)}), listed({Value(20.0), Value(19.0), TX(2389)})}), s2_94122}; call(G.trees_4041, undefined, t224572, uint32_t(4)); });

(void)({ const Value t224573 = P15_94121; ({ const Value t224574[] = {({ Arr* t224575 = array(4); t224575->push(listed({Value((num(element(f15703(Value(0.0), dir_94125), 0.0)) - (dir_94125 * 3.0))), Value((-1.0))})); spread(t224575, ({ const Value t224576 = global(NM(122), SITE(140639)); ({ const Value t224577[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15704, "", 2, {Value(dir_94125)}, 2))}; invoke(t224576, NM(123), SITE(140640), t224577, uint32_t(2)); }); })); t224575->push(listed({add(element(f15703(Value(1.0), dir_94125), 0.0), Value((dir_94125 * 4.0))), Value(10.6)})); t224575->push(listed({add(element(f15703(Value(1.0), dir_94125), 0.0), Value((dir_94125 * 9.0))), Value(8.0), add(element(f15703(Value(1.0), dir_94125), 0.0), Value((dir_94125 * 13.0))), Value((-1.0))})); Value{t224575}; }), ({ const Value t224578[] = {listed({Value(83.0), Value(96.0), Value(63.0)})}; call(f3_94123, undefined, t224578, uint32_t(1)); })}; invoke(t224573, NM(722), SITE(140641), t224574, uint32_t(2)); }); });
(void)({ const Value t224579 = P15_94121; ({ const Value t224580[] = {listed({({ const Value t224581 = global(NM(122), SITE(140642)); ({ const Value t224582[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15705, "", 2, {Value(dir_94125)}, 2))}; invoke(t224581, NM(123), SITE(140643), t224582, uint32_t(2)); }); })}), ({ const Value t224583[] = {listed({Value(160.0), Value(152.0), Value(138.0)})}; call(f3_94123, undefined, t224583, uint32_t(1)); }), Value(Jmax(2.0, (0.9 * num(get(P15_94121, NM(302), SITE(140644))))))}; invoke(t224579, NM(210), SITE(140645), t224580, uint32_t(3)); }); });
{ double e_94132 = n3_94124;
for (; (e_94132 >= 0.0); (e_94132 = (e_94132 - 1.0))) {
{
const Value t224585 = listOf(f15703(Value((e_94132 / n3_94124)), dir_94125)); Value x_94133 = element(t224585, 0.0); Value y_94134 = element(t224585, 1.0); Value h4_94135 = ({ const Value t224586[] = {Value(5.2), Value(2.3), Value(std::sqrt((e_94132 / n3_94124)))}; call(G.mix3_265, undefined, t224586, uint32_t(3)); });
(void)({ const Value t224587 = get(K2_94118, NM(186), SITE(140646)); invoke(t224587, NM(35), SITE(140647), nullptr, uint32_t(0)); });
(void)({ const Value t224588 = get(K2_94118, NM(186), SITE(140648)); ({ const Value t224589[] = {Value(0.0), Value(({ double t224590 = (-num(y_94134)); (t224590 * num(get(P15_94121, NM(302), SITE(140649)))); }))}; invoke(t224588, NM(187), SITE(140650), t224589, uint32_t(2)); }); });
(void)({ const Value t224591[] = {K2_94118, P15_94121, x_94133, h4_94135, ((Jmod(e_94132, 5.0) == 3.0) ? listed({Value(190.0), Value(74.0), Value(48.0)}) : G.VERM_3913), made(SHAPE(2218), {Value(1.0)})}; call(G.torii_3939, undefined, t224591, uint32_t(6)); });
(void)({ const Value t224592 = get(K2_94118, NM(186), SITE(140651)); invoke(t224592, NM(40), SITE(140652), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t224593[] = {K2_94118, P15_94121, Value((num(element(f15703(Value(0.0), dir_94125), 0.0)) - (dir_94125 * 4.4))), Value(1.0)}; call(G.foxes_4062, undefined, t224593, uint32_t(4)); });
if (less(({ const Value t224594[] = {K2_94118}; call(G.eve3_3928, undefined, t224594, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t224595(listed({Value(0.1), Value(0.35), Value(0.6)})); t224595.next();) { Value u_94136 = t224595.now();
{
const Value t224596 = listOf(f15703(u_94136, dir_94125)); Value x_94137 = element(t224596, 0.0); Value y_94138 = element(t224596, 1.0);
(void)({ const Value t224597[] = {K2_94118, ({ const Value t224598 = P15_94121; ({ const Value t224599[] = {x_94137}; invoke(t224598, NM(481), SITE(140653), t224599, uint32_t(1)); }); }), ({ const Value t224600 = P15_94121; ({ const Value t224601[] = {add(y_94138, Value(2.4))}; invoke(t224600, NM(485), SITE(140654), t224601, uint32_t(1)); }); }), Value((4.0 * num(get(P15_94121, NM(302), SITE(140655))))), G.WARM25_3909, Value((0.4 * num(({ const Value t224602[] = {K2_94118}; call(G.eve3_3928, undefined, t224602, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t224597, uint32_t(6)); });
}
}
}
if (less(get(get(K2_94118, NM(207), SITE(140656)), NM(502), SITE(140657)), Value(0.3), 1)) {
(void)({ const Value t224603[] = {K2_94118, ({ Value t224604 = get(i_94119, NM(103), SITE(140658)); add(t224604, element(f15703(Value(0.0), dir_94125), 0.0)); }), Value((num(get(i_94119, NM(522), SITE(140659))) - 0.4)), Value(2.0), s2_94122, Value(5.0), made(SHAPE(182), {TX(1079)})}; call(G.crowd3_4038, undefined, t224603, uint32_t(7)); });
}
return undefined;
}
// trawlers 125825
Value w15730(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94363 = c[0]; Value i_94364 = c[1]; Value T6_94365 = c[2]; 
{ double e_94366 = 0.0;
for (; (e_94366 < 3.0); (e_94366 = (e_94366 + 1.0))) {
{
const Value t225332 = listOf((truthy(get(K2_94363, NM(757), SITE(141034))) ? listed({Value(((e_94366 * 46.0) - 46.0)), Value(((-60.0) * e_94366)), Value((truthy(double(i32(e_94366) & i32(1.0))) ? (-1.0) : 1.0))}) : ({ const Value t225327[] = {({ Value t225331 = ({ Value t225328 = get(K2_94363, NM(507), SITE(141032)); add(t225328, Value((260.0 * e_94366))); }); add(t225331, Value((300.0 * num(({ const Value t225329 = T6_94365; ({ const Value t225330[] = {Value(e_94366)}; invoke(t225329, NM(61), SITE(141033), t225330, uint32_t(1)); }); }))))); }), Value((3.0 + e_94366)), Value(600.0), Value(60.0)}; call(G.lap_2996, undefined, t225327, uint32_t(4)); }))); Value u_94367 = element(t225332, 0.0); Value off3_94368 = element(t225332, 1.0); Value h4_94369 = element(t225332, 2.0); Value z_94370 = add(({ Value t225333 = get(i_94364, NM(522), SITE(141035)); add(t225333, Value((60.0 * e_94366))); }), off3_94368); Value P15_94371 = ({ const Value t225334[] = {K2_94363, ({ const Value t225335 = K2_94363; ({ const Value t225336[] = {add(get(i_94364, NM(103), SITE(141036)), u_94367), z_94370}; invoke(t225335, NM(523), SITE(141037), t225336, uint32_t(2)); }); }), Value(({ Value t225341 = ({ const Value t225337 = K2_94363; ({ const Value t225338[] = {Value(0.0), z_94370}; invoke(t225337, NM(524), SITE(141038), t225338, uint32_t(2)); }); }); (num(t225341) - ({ double t225340 = (0.3 * std::sin(({ double t225339 = (num(get(K2_94363, NM(507), SITE(141039))) * 0.7); (t225339 + e_94366); }))); (t225340 * num(get(T6_94365, NM(302), SITE(141040)))); })); })), Value((({ Value t225342 = get(K2_94363, NM(116), SITE(141041)); (num(t225342) / num(add(z_94370, get(K2_94363, NM(517), SITE(141042))))); }) * 1.5)), get(T6_94365, NM(49), SITE(141043)), ({ const Value t225343[] = {h4_94369, Value(0.3)}; call(G.broad_2998, undefined, t225343, uint32_t(2)); })}; call(G.pen6_3919, undefined, t225334, uint32_t(6)); });
(void)({ const Value t225344[] = {K2_94363, P15_94371, ({ double t225345 = e_94366; add(Value(t225345), get(i_94364, NM(516), SITE(141044))); }), get(T6_94365, NM(484), SITE(141045))}; call(G.boat3_4056, undefined, t225344, uint32_t(4)); });
}
} }
return undefined;
}
// garden 125894
Value w15735(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94407 = c[0]; Value i_94408 = c[1]; Value T6_94409 = c[2]; 
Value P15_94410 = ({ const Value t225488[] = {K2_94407, T6_94409}; call(G.at10_4036, undefined, t225488, uint32_t(2)); }); Value f3_94411 = ({ const Value t225489[] = {K2_94407}; call(G.near6_3195, undefined, t225489, uint32_t(1)); }); Value s2_94412 = get(i_94408, NM(516), SITE(141112));
(void)({ const Value t225490 = P15_94410; ({ const Value t225491[] = {listed({listed({Value((-19.0)), Value((-0.9))}), listed({Value((-16.0)), Value(0.5)}), listed({Value(14.0), Value(0.7)}), listed({Value(19.0), Value((-0.9))})}), ({ const Value t225492 = K2_94407; ({ const Value t225493[] = {({ const Value t225494 = K2_94407; ({ const Value t225495[] = {get(get(K2_94407, NM(207), SITE(141113)), NM(506), SITE(141114)), ({ const Value t225496 = get(K2_94407, NM(207), SITE(141115)); ({ const Value t225497[] = {listed({Value(70.0), Value(104.0), Value(96.0)})}; invoke(t225496, NM(193), SITE(141116), t225497, uint32_t(1)); }); }), Value(0.45)}; invoke(t225494, NM(480), SITE(141117), t225495, uint32_t(3)); }); })}; invoke(t225492, NM(479), SITE(141118), t225493, uint32_t(1)); }); }), Value(false)}; invoke(t225490, NM(487), SITE(141119), t225491, uint32_t(3)); }); });
(void)({ const Value t225498 = P15_94410; ({ const Value t225499[] = {listed({listed({listed({Value((-10.0)), Value(0.1)}), listed({Value((-4.0)), Value(0.15)})}), listed({listed({Value(3.0), Value((-0.3))}), listed({Value(9.0), Value((-0.25))})})}), ({ const Value t225500 = K2_94407; ({ const Value t225501[] = {({ const Value t225502 = K2_94407; ({ const Value t225503[] = {get(get(K2_94407, NM(207), SITE(141120)), NM(506), SITE(141121)), G.WHITE25_3908, Value(0.4)}; invoke(t225502, NM(480), SITE(141122), t225503, uint32_t(3)); }); }), Value(0.6)}; invoke(t225500, NM(479), SITE(141123), t225501, uint32_t(2)); }); }), Value(1.0)}; invoke(t225498, NM(210), SITE(141124), t225499, uint32_t(3)); }); });
(void)({ const Value t225504[] = {K2_94407, P15_94410, listed({listed({Value((-17.0)), Value(7.0), TX(2441)}), listed({Value(15.0), Value(8.0), TX(2479)}), listed({Value((-11.0)), Value(5.0), TX(2479)}), listed({Value(19.0), Value(6.0), TX(2441)})}), s2_94412}; call(G.trees_4041, undefined, t225504, uint32_t(4)); });
(void)({ const Value t225505 = P15_94410; ({ const Value t225506[] = {listed({listed({Value((-6.0)), Value(0.3)}), listed({Value((-3.0)), Value(2.8), Value(0.0), Value(2.8)}), listed({Value(3.0), Value(2.8), Value(6.0), Value(0.3)}), listed({Value(4.8), Value(0.3)}), listed({Value(2.6), Value(2.1), Value(0.0), Value(2.1)}), listed({Value((-2.6)), Value(2.1), Value((-4.8)), Value(0.3)})}), ({ const Value t225507[] = {G.VERM_3913}; call(f3_94411, undefined, t225507, uint32_t(1)); })}; invoke(t225505, NM(722), SITE(141125), t225506, uint32_t(2)); }); });
(void)({ const Value t225508 = P15_94410; ({ const Value t225509[] = {listed({listed({listed({Value((-5.6)), Value(1.1)}), listed({Value((-3.0)), Value(3.3)}), listed({Value(0.0), Value(3.6)}), listed({Value(3.0), Value(3.3)}), listed({Value(5.6), Value(1.1)})}), listed({listed({Value((-3.0)), Value(2.4)}), listed({Value((-3.0)), Value(3.3)})}), listed({listed({Value(0.0), Value(2.8)}), listed({Value(0.0), Value(3.6)})}), listed({listed({Value(3.0), Value(2.4)}), listed({Value(3.0), Value(3.3)})})}), ({ const Value t225510[] = {G.VERM_3913}; call(f3_94411, undefined, t225510, uint32_t(1)); }), Value(Jmax(1.3, (0.14 * num(get(P15_94410, NM(302), SITE(141126))))))}; invoke(t225508, NM(210), SITE(141127), t225509, uint32_t(3)); }); });
(void)({ const Value t225511[] = {K2_94407, P15_94410, Value(9.6), Value(2.0)}; call(G.lantern_4030, undefined, t225511, uint32_t(4)); });
for (Walk t225512(listed({listed({Value((-9.0)), Value(1.0)}), listed({Value(11.6), Value(0.8)}), listed({Value((-14.0)), Value(0.7)}), listed({Value(7.6), Value(0.6)})})); t225512.next();) { const Value t225513 = listOf(t225512.now()); Value a2_94413 = element(t225513, 0.0); Value r4_94414 = element(t225513, 1.0);
(void)({ const Value t225514 = P15_94410; ({ const Value t225515[] = {({ const Value t225516[] = {add(s2_94412, a2_94413), a2_94413, Value(0.2), Value((num(r4_94414) * 1.3)), r4_94414, Value(9.0), Value(0.3)}; call(G.blob2_3211, undefined, t225516, uint32_t(7)); }), ({ const Value t225517[] = {listed({Value(134.0), Value(132.0), Value(122.0)})}; call(f3_94411, undefined, t225517, uint32_t(1)); })}; invoke(t225514, NM(487), SITE(141128), t225515, uint32_t(2)); }); });
}
{ double e_94415 = 0.0;
for (; (e_94415 < 7.0); (e_94415 = (e_94415 + 1.0))) {
(void)({ const Value t225519 = P15_94410; ({ const Value t225520[] = {({ const Value t225521[] = {add(s2_94412, Value((e_94415 * 5.0))), Value(((-18.0) + (e_94415 * 6.0))), Value(0.5), Value(1.2), Value(0.8), Value(11.0), Value(0.2)}; call(G.blob2_3211, undefined, t225521, uint32_t(7)); }), ({ const Value t225522[] = {(less(({ const Value t225523 = G.WHEN_3921; ({ const Value t225524[] = {Value((num(({ const Value t225525[] = {K2_94407}; call(G.dayOf2_3916, undefined, t225525, uint32_t(1)); })) - 30.0))}; invoke(t225523, NM(3366), SITE(141129), t225524, uint32_t(1)); }); }), Value(0.2), 1) ? listed({Value(214.0), Value(104.0), Value(150.0)}) : listed({Value(84.0), Value(120.0), Value(62.0)}))}; call(f3_94411, undefined, t225522, uint32_t(1)); }), Value(false)}; invoke(t225519, NM(487), SITE(141130), t225520, uint32_t(3)); }); });
} }
{ double e_94416 = 0.0;
for (; (e_94416 < 4.0); (e_94416 = (e_94416 + 1.0))) {
{
double u_94417 = ({ double t225527 = (num(get(K2_94407, NM(507), SITE(141131))) * 0.18); (t225527 + (e_94416 * 1.7)); });
(void)({ const Value t225528 = P15_94410; ({ const Value t225529[] = {({ const Value t225530[] = {Value(e_94416), Value((((-7.0) + (14.0 * num(({ const Value t225531 = T6_94409; ({ const Value t225532[] = {Value(e_94416)}; invoke(t225531, NM(61), SITE(141132), t225532, uint32_t(1)); }); })))) + (2.4 * std::sin(u_94417)))), Value(((-0.5) + (0.2 * std::cos((u_94417 * 0.7))))), Value(0.5), Value(0.13), Value(7.0), Value(0.1)}; call(G.blob2_3211, undefined, t225530, uint32_t(7)); }), ({ const Value t225533[] = {({ Value t225534 = listed({listed({Value(236.0), Value(120.0), Value(60.0)}), listed({Value(240.0), Value(240.0), Value(234.0)}), listed({Value(220.0), Value(80.0), Value(50.0)})}); element(t225534, Jmod(e_94416, 3.0)); })}; call(f3_94411, undefined, t225533, uint32_t(1)); }), Value(false)}; invoke(t225528, NM(487), SITE(141133), t225529, uint32_t(3)); }); });
}
} }
(void)({ const Value t225535 = K2_94407; ({ const Value t225536[] = {Value(({ double t225537 = (num(get(i_94408, NM(103), SITE(141134))) - 1.0); (t225537 + (2.0 * std::sin((num(get(K2_94407, NM(507), SITE(141135))) * 0.1)))); })), Value((num(get(i_94408, NM(522), SITE(141136))) - 0.1)), ({ Obj* t225538 = object(3); copyInto(t225538, ({ const Value t225539 = K2_94407; ({ const Value t225540[] = {s2_94412}; invoke(t225539, NM(578), SITE(141137), t225540, uint32_t(1)); }); })); t225538->put(NM(588), TX(13719)); t225538->put(NM(258), TX(13719)); Value{t225538}; })}; invoke(t225535, NM(579), SITE(141138), t225536, uint32_t(3)); }); });
return undefined;
}
// P28 126380
Value w15770(const Call& c) { (void)c;     Value o_94663 = c[0]; 
for (Keys t226153(o_94663); t226153.next();) { Value k_94664 = t226153.now();
if ((((((((equal(k_94664, TX(74)) || equal(k_94664, TX(979))) || equal(k_94664, TX(249))) || equal(k_94664, TX(778))) || equal(k_94664, TX(11875))) || equal(k_94664, TX(295))) && equal(Value(kindOf(element(o_94663, k_94664))), TX(495))) && !equal(Value(kindOf(globalOr(NM(274)))), TX(0)))) {
{
(void)({ const Value t226155 = o_94663; Value t226154 = get(t226155, NM(1076), SITE(141445)); if (!truthy(t226154)) { t226154 = get(o_94663, NM(140), SITE(141447)); set(t226155, NM(1076), t226154, SITE(141446)); } t226154; });
(void)({ const Value t226157 = ({ const Value t226156[] = {element(o_94663, k_94664)}; construct(global(NM(274), SITE(141448)), t226156, uint32_t(1)); }); put(o_94663, k_94664, t226157); t226157; });
}
}
}
return o_94663;
}
// DAYTIME 126480
Value w15794(const Call& c) { Globals& G = *now_; (void)c;     Value t_94754 = c[0]; 
return Value(Jmin(1.0, ({ double t226326 = ({ double t226324 = (0.05 + (0.75 * num(({ const Value t226322[] = {t_94754, Value(11.0), Value(2.4)}; call(G.bump2_4092, undefined, t226322, uint32_t(3)); })))); (t226324 + (0.8 * num(({ const Value t226323[] = {t_94754, Value(15.6), Value(2.4)}; call(G.bump2_4092, undefined, t226323, uint32_t(3)); })))); }); (t226326 + (0.3 * num(({ const Value t226325[] = {t_94754, Value(19.0), Value(1.6)}; call(G.bump2_4092, undefined, t226325, uint32_t(3)); })))); })));
}
// frogs 126766
Value w15819(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94932 = c[0]; Value q2_94933 = c[1]; Value T6_94934 = c[2]; 
const Value t226936 = K2_94932; needObject(t226936); Value c2_94935 = get(t226936, NM(186), SITE(141875)); Value L5_94936 = get(t226936, NM(207), SITE(141876));
{ double e_94937 = 0.0;
for (; (e_94937 < 5.0); (e_94937 = (e_94937 + 1.0))) {
{
Value u_94938 = ({ Value t226938 = get(K2_94932, NM(507), SITE(141877)); double t226939 = e_94937; f379(t226938, 0.35, t226939, Value(5.0), get(q2_94933, NM(532), SITE(141878))); }); Value m3_94939 = get(T6_94934, NM(302), SITE(141879)); const Value t226944 = listOf(({ const Value t226940 = T6_94934; ({ const Value t226941[] = {({ Value t226943 = get(q2_94933, NM(103), SITE(141880)); add(t226943, Value(((num(({ const Value t226942[] = {get(q2_94933, NM(532), SITE(141881)), Value(e_94937)}; call(G.hash_268, undefined, t226942, uint32_t(2)); })) - 0.5) * 14.0))); })}; invoke(t226940, NM(81), SITE(141882), t226941, uint32_t(1)); }); })); Value x_94940 = element(t226944, 0.0); Value y_94941 = element(t226944, 1.0);
(void)({ const Value t226949 = ({ const Value t226945 = K2_94932; ({ const Value t226946[] = {({ const Value t226947 = K2_94932; ({ const Value t226948[] = {get(L5_94936, NM(506), SITE(141883)), G.WHITE25_3908, Value(0.3)}; invoke(t226947, NM(480), SITE(141884), t226948, uint32_t(3)); }); }), Value((0.35 * (1.0 - num(u_94938))))}; invoke(t226945, NM(479), SITE(141885), t226946, uint32_t(2)); }); }); set(c2_94935, NM(289), t226949, SITE(141886)); t226949; });
(void)({ const double t226950 = 0.8; set(c2_94935, NM(290), Value(t226950), SITE(141887)); t226950; });
(void)({ const Value t226951 = c2_94935; invoke(t226951, NM(119), SITE(141888), nullptr, uint32_t(0)); });
(void)({ const Value t226952 = c2_94935; ({ const Value t226953[] = {x_94940, y_94941, Value(((0.1 + (0.6 * num(u_94938))) * num(m3_94939))), Value(((0.02 + (0.09 * num(u_94938))) * num(m3_94939))), Value(0.0), Value(0.0), Value(G.TAU54_3907)}; invoke(t226952, NM(324), SITE(141889), t226953, uint32_t(7)); }); });
(void)({ const Value t226954 = c2_94935; invoke(t226954, NM(291), SITE(141890), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// monkwalk 126829
Value w15823(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94981 = c[0]; Value q2_94982 = c[1]; Value T6_94983 = c[2]; 
bool still13_94984 = less(({ const Value t227067 = T6_94983; ({ const Value t227068[] = {Value(4.0)}; invoke(t227067, NM(61), SITE(141962), t227068, uint32_t(1)); }); }), Value(0.4), 0); Value one11_94985 = Value(function(w15824, "one11", 3, {K2_94981, q2_94982, Value(still13_94984), T6_94983}, 2));
if (still13_94984) { (void)({ Value t227071 = get(q2_94982, NM(103), SITE(141963)); f15824(t227071, Value((less(({ const Value t227069 = T6_94983; ({ const Value t227070[] = {Value(1.0)}; invoke(t227069, NM(61), SITE(141964), t227070, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), K2_94981, q2_94982, still13_94984, T6_94983); });
 } else { (void)({ const Value t227072[] = {K2_94981, get(q2_94982, NM(103), SITE(141965)), get(q2_94982, NM(522), SITE(141966)), get(q2_94982, NM(532), SITE(141967)), Value(44.0), Value(0.9), Value(object()), one11_94985}; call(G.goes_4040, undefined, t227072, uint32_t(8)); });
 }
return undefined;
}
// family 131464
Value w16185(const Call& c) { Globals& G = *now_; (void)c;     Value l_96791 = c[0]; Value i_96792 = c[1]; 
const Value t230650 = ({ const Value t230649[] = {i_96792}; call(G.familyOf_1228, undefined, t230649, uint32_t(1)); }); needObject(t230650); Value alp2_96793 = get(t230650, NM(876), SITE(144119)); Value c2_96794 = get(t230650, NM(568), SITE(144120)); Value ridge9_96795 = get(t230650, NM(341), SITE(144121)); double s2_96796 = (-5.12); double f3_96797 = 27.4; double D11_96798 = (truthy(alp2_96793) ? 6.95 : 10.5); Value glass3_96799 = listed({Value(74.0), Value(86.0), Value(94.0)});
(void)({ const Value t230651[] = {l_96791, Value(s2_96796), Value(f3_96797), Value(0.0), Value(D11_96798), Value(5.95), c2_96794, Value(0.0)}; call(G.onEnd_4310, undefined, t230651, uint32_t(8)); });
(void)({ const Value t230652 = l_96791; ({ const Value t230653[] = {made(SHAPE(2247), {Value(s2_96796), Value(f3_96797), Value(5.95), Value(D11_96798), Value((num(ridge9_96795) - 6.15)), c2_96794, Value(0.0), Value(1.0)})}; invoke(t230652, NM(2), SITE(144122), t230653, uint32_t(1)); }); });
for (Walk t230654((truthy(alp2_96793) ? listed({Value(28.6), Value(31.6)}) : listed({Value(29.4), Value(34.3)}))); t230654.next();) { Value o_96800 = t230654.now();
{
(void)({ const Value t230655[] = {l_96791, Value(s2_96796), Value((num(o_96800) - 0.5)), Value(4.75), Value(2.3), Value(1.0), listed({Value(70.0), Value(99.0), Value(122.0)}), Value(0.02)}; call(G.onEnd_4310, undefined, t230655, uint32_t(8)); });
(void)({ const Value t230656[] = {l_96791, Value(s2_96796), o_96800, Value(4.75), Value(1.3), Value(1.0), glass3_96799, Value(0.04)}; call(G.onEnd_4310, undefined, t230656, uint32_t(8)); });
}
}
if (!truthy(alp2_96793)) {
(void)({ const Value t230657[] = {l_96791, Value(s2_96796), Value(((f3_96797 + (D11_96798 / 2.0)) - 0.35)), Value(7.3), Value(0.7), Value(0.7), glass3_96799, Value(0.02)}; call(G.onEnd_4310, undefined, t230657, uint32_t(8)); });
}
return undefined;
}
// flanks2 131480
Value w16187(const Call& c) { Globals& G = *now_; (void)c;     Value land3_96803 = c[0]; Value i_96804 = c[1]; Value mid6_96805 = c[2]; Value front7_96806 = c[3]; 
Value l_96807 = Value(array());
(void)({ Value t230663; t230663 = ({ const Value t230664 = G.ENDS2_4313; const Value t230665 = element(t230664, ({ const Value t230666[] = {land3_96803, i_96804}; call(G.kindOf2_1242, undefined, t230666, uint32_t(2)); })); if (t230665.none()) goto L230662; ({ const Value t230667[] = {l_96807, i_96804}; call(t230665, t230664, t230667, uint32_t(2)); }); }); L230662: t230663; });
return (truthy(lengthOf(l_96807, SITE(144126))) ? ({ const Value t230668 = l_96807; ({ const Value t230669[] = {Value(function(w16188, "", 1, {mid6_96805, i_96804, front7_96806}, 2))}; invoke(t230668, NM(16), SITE(144125), t230669, uint32_t(1)); }); }) : null);
}
// bare 131887
Value w16221(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines7_96993 = c[0]; Value X_96994 = c[1]; Value z_96995 = c[2]; 
for (Walk t230968(lines7_96993); t230968.next();) { Value l_96996 = t230968.now();
if ((({ double t230969 = std::fabs((num(X_96994) - num(get(l_96996, NM(103), SITE(144323))))); (t230969 < (num(get(l_96996, NM(295), SITE(144324))) - 60.0)); }) && less(z_96995, Value(((num(get(l_96996, NM(522), SITE(144325))) * 1.75) + 10.0)), 0))) {
return Value(0.0);
}
}
return Value(1.0);
}
// function 136220
Value w16514(const Call& c) { (void)c;   const Value s2_98690 = c.fn->held_()[0];  Value h4_98693 = c[0]; 
return Value((less(s2_98690, add(get(h4_98693, NM(60), SITE(146374)), Value(3.0)), 1) && less(s2_98690, Value((num(get(h4_98693, NM(129), SITE(146375))) - 1.0)), 0)));
}
// MOUTH 136375
Value w16546(const Call& c) { (void)c;   Box* _Moon_98671 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f3_98858 = c[0]; Value t234884 = c[1]; if (t234884.undef()) t234884 = Value(24.0); Value n3_98859 = t234884; 
Value l_98860 = listed({listed({Value((-8.3)), Value((-0.02))})});
{ double j_98861 = 0.0;
for (; less(Value(j_98861), n3_98859, 2); (j_98861 = (j_98861 + 1.0))) {
(void)({ const Value t234886 = l_98860; ({ const Value t234887[] = {({ const Value t234888 = _Moon_98671->v; ({ const Value t234889[] = {f3_98858, Value((j_98861 / num(n3_98859)))}; invoke(t234888, NM(3447), SITE(146558), t234889, uint32_t(2)); }); })}; invoke(t234886, NM(2), SITE(146559), t234887, uint32_t(1)); }); });
} }
(void)({ const Value t234890 = l_98860; ({ const Value t234891[] = {listed({add(get(f3_98858, NM(770), SITE(146560)), Value(1.4)), Value((-0.02))})}; invoke(t234890, NM(2), SITE(146561), t234891, uint32_t(1)); }); });
return l_98860;
}
// function 136411
Value w16557(const Call& c) { (void)c;     Value f3_98909 = c[0]; 
return Value((-num(get(f3_98909, NM(768), SITE(146613)))));
}
// e 136709
Value f16629(Value v_99326, Value c2_99327, Value L5_99247, Value p_99317, double h4_99324, Value q2_99318) { 
Value f3_99328 = f16623(v_99326);
(void)({ const Value t235634 = L5_99247; ({ const Value t235635[] = {f16625(p_99317, f3_99328, h4_99324), f16625(p_99317, f3_99328, (-h4_99324)), f16625(q2_99318, f3_99328, (-h4_99324)), f16625(q2_99318, f3_99328, h4_99324), c2_99327, Value(3.0)}; invoke(t235634, NM(767), SITE(146877), t235635, uint32_t(6)); }); });
return undefined;
}
// at19 136824
Value f16654(Value p_99471, Value o2_99472, Value y_99473, Value pt_99461) { 
return ({ const Value t235823[] = {p_99471, o2_99472, Value((num(y_99473) - num(get(p_99471, NM(552), SITE(147022)))))}; call(pt_99461, undefined, t235823, uint32_t(3)); });
}
Value w16654(const Call& c) { (void)c; const Value pt_99461 = c.fn->held_()[0]; return Value(f16654(c[0], c[1], c[2], pt_99461)); }
// o 136867
Value w16679(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99559 = c.fn->held_()[0]; const Value z_99561 = c.fn->held_()[1];  Value f3_99567 = c[0]; 
return ({ const Value t235925 = self; ({ const Value t235926[] = {get(Q6_99559, NM(271), SITE(147086)), f3_99567, z_99561}; invoke(t235925, NM(651), SITE(147087), t235926, uint32_t(3)); }); });
}
// function 136903
Value w16699(const Call& c) { (void)c;   const Value o_99616 = c.fn->held_()[0];  Value f3_99621 = c[0]; 
return add(({ const Value t235964[] = {f3_99621}; call(o_99616, undefined, t235964, uint32_t(1)); }), Value(1.15));
}
// stale 137025
Value w16725(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_99787 = c[0]; 
return Value((std::fabs(({ Value t236167 = ({ const Value t236163 = get(i_99787, NM(126), SITE(147271)); !t236163.none() ? t236163 : Value(0.0); }); (num(t236167) - num(({ const Value t236166 = ({ const Value t236164 = self; ({ const Value t236165[] = {get(i_99787, NM(481), SITE(147272))}; invoke(t236164, NM(3452), SITE(147273), t236165, uint32_t(1)); }); }); !t236166.none() ? t236166 : Value(0.0); }))); })) > 0.05));
}
// green4 137418
Value w16785(const Call& c) { (void)c;     Value c2_100094 = c[0]; 
return ({ const Value t236647 = ({ const Value t236645 = c2_100094; !truthy(t236645) ? t236645 : Value(({ Value t236644 = element(c2_100094, 1.0); less(t236644, Value((num(element(c2_100094, 0.0)) * 1.06)), 1); })); }); !truthy(t236647) ? t236647 : Value(({ Value t236646 = element(c2_100094, 1.0); less(t236646, Value((num(element(c2_100094, 2.0)) * 1.12)), 1); })); });
}
// free 140649
Value w16903(const Call& c) { (void)c;      
return undefined;
}
// mild 141240
Value w16950(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100591 = c[0]; Value d_100592 = c[1]; Value h4_100593 = c[2]; 
Value m3_100594 = get(get(self, NM(4), SITE(148669)), NM(457), SITE(148670)); double k_100595 = (1.0 - num(({ const Value t237853[] = {Value(({ double t237855 = ((num(get(m3_100594, NM(103), SITE(148671))) - 60.0) - num(X_100591)); Jmax(Jmax(t237855, (({ double t237854 = (num(X_100591) - num(get(m3_100594, NM(103), SITE(148672)))); (t237854 - num(get(m3_100594, NM(101), SITE(148673)))); }) - 100.0)), 0.0); })), Value(0.0), Value(500.0)}; call(G.ease_267, undefined, t237853, uint32_t(3)); })));
if ((k_100595 <= 0.0)) {
return h4_100593;
}
Value H7_100596 = ({ const Value t237856 = get(self, NM(4), SITE(148674)); ({ const Value t237857[] = {X_100591}; invoke(t237856, NM(42), SITE(148675), t237857, uint32_t(1)); }); });
if (truthy(({ Value t237859; t237859 = ({ const Value t237860 = get(get(self, NM(4), SITE(148676)), NM(1903), SITE(148677)); if (t237860.none()) goto L237858; get(t237860, NM(491), SITE(148678)); }); L237858: t237859; }))) {
return ({ const Value t237861[] = {h4_100593, Value((num(H7_100596) - 0.5)), Value((k_100595 * (1.0 - num(({ const Value t237862[] = {d_100592, Value(40.0), Value(90.0)}; call(G.ease_267, undefined, t237862, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t237861, uint32_t(3)); });
}
double r4_100597 = ({ double t237863 = (Jmax(0.0, (num(d_100592) - 14.0)) * 0.045); (t237863 + (Jmax(0.0, (num(d_100592) - 130.0)) * 0.22)); });
return ({ const Value t237864[] = {h4_100593, ({ const Value t237865[] = {h4_100593, Value(((num(H7_100596) - r4_100597) - 0.06)), add(H7_100596, Value(r4_100597))}; call(G.clamp4_264, undefined, t237865, uint32_t(3)); }), Value(k_100595)}; call(G.mix3_265, undefined, t237864, uint32_t(3)); });
}
// wall 141318
Value w16965(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100642 = c[0]; Value t237982 = c[1]; if (t237982.undef()) t237982 = Value(0.0); Value d_100643 = t237982; 
if (truthy(({ const Value t237983 = get(self, NM(548), SITE(148757)); truthy(t237983) ? t237983 : get(get(self, NM(4), SITE(148758)), NM(457), SITE(148759)); }))) {
return Value(0.0);
}
Value l_100644 = get(self, NM(1986), SITE(148760));
if (((!truthy(l_100644) || less(X_100642, get(l_100644, NM(60), SITE(148761)), 0)) || less(X_100642, get(l_100644, NM(129), SITE(148762)), 1))) {
{
double a2_100645 = (num(X_100642) - 400.0); Value b_100646 = add(X_100642, Value(1600.0));
(void)(l_100644 = ({ const Value t237986 = made(SHAPE(2312), {Value(a2_100645), b_100646, ({ const Value t237984 = get(self, NM(104), SITE(148763)); ({ const Value t237985[] = {Value(a2_100645), b_100646}; invoke(t237984, NM(1480), SITE(148764), t237985, uint32_t(2)); }); })}); set(self, NM(1986), t237986, SITE(148765)); t237986; }));
}
}
for (Walk t237987(get(l_100644, NM(117), SITE(148766))); t237987.next();) { Value q2_100647 = t237987.now();
if ((less(X_100642, get(q2_100647, NM(60), SITE(148767)), 1) && less(X_100642, get(q2_100647, NM(129), SITE(148768)), 0))) {
return Value((({ double t237993 = ({ Value t237991 = get(q2_100647, NM(227), SITE(148769)); (num(t237991) * num(({ const Value t237988[] = {Value(({ double t237990 = ({ double t237989 = (num(X_100642) - num(get(q2_100647, NM(60), SITE(148770)))); Jmin(t237989, (num(get(q2_100647, NM(129), SITE(148771))) - num(X_100642))); }); (t237990 - (0.5 * num(d_100643))); })), Value(0.0), Value((26.0 + (1.1 * num(d_100643))))}; call(G.ease_267, undefined, t237988, uint32_t(3)); }))); }); (t237993 * (1.0 + (0.22 * num(({ const Value t237992[] = {get(get(self, NM(4), SITE(148772)), NM(516), SITE(148773)), Value(985.0), Value((num(X_100642) / 7.0))}; call(G.noise_269, undefined, t237992, uint32_t(3)); }))))); }) + 0.15));
}
}
return Value(0.0);
}
// f0 141448
Value w16979(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side8_100770 = c.fn->held_()[0]; const Value z_100772 = c.fn->held_()[1];  Value X_100786 = c[0]; 
return (less(side8_100770, Value(0.0), 0) ? ({ const Value t238224 = self; ({ const Value t238225[] = {X_100786, z_100772}; invoke(t238224, NM(12), SITE(148917), t238225, uint32_t(2)); }); }) : ({ const Value t238226 = self; ({ const Value t238227[] = {X_100786, z_100772}; invoke(t238226, NM(526), SITE(148918), t238227, uint32_t(2)); }); }));
}
// function 142404
Value w17137(const Call& c) { (void)c;   Box* X_101638 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_101641 = c[0]; 
return Value((({ Value t240041 = X_101638->v; less(t240041, Value((num(get(i_101641, NM(103), SITE(150479))) - 5.0)), 1); }) && ({ Value t240042 = X_101638->v; less(t240042, add(get(i_101641, NM(101), SITE(150480)), Value(5.0)), 0); })));
}
// function 142579
Value w17176(const Call& c) { (void)c;   const Value X_101841 = c.fn->held_()[0];  Value q3_101864 = c[0]; 
return Value((equal(get(q3_101864, NM(83), SITE(150816)), TX(779)) && (({ double t240420 = std::fabs((num(X_101841) - num(get(q3_101864, NM(103), SITE(150817))))); Jmin(t240420, std::fabs((num(X_101841) - num(get(q3_101864, NM(101), SITE(150818)))))); }) < 36.0)));
}
// function 142988
Value w17236(const Call& c) { (void)c;   const Value feet4_102197 = c.fn->held_()[0];  Value m4_102215 = c[0]; 
return element(feet4_102197, m4_102215);
}
// function 143865
Value w17313(const Call& c) { (void)c;     Value e_102808 = c[0]; 
return listed({get(e_102808, NM(532), SITE(153289)), get(e_102808, NM(2433), SITE(153290)), get(e_102808, NM(3552), SITE(153291))});
}
// function 144376
Value w17367(const Call& c) { (void)c;   const Value s2_103021 = c.fn->held_()[0];  Value i_103022 = c[0]; 
return ({ const Value t243062[] = {({ const Value t243063 = s2_103021; ({ const Value t243064[] = {i_103022, add(i_103022, Value(2.0))}; invoke(t243063, NM(74), SITE(153614), t243064, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(153613)), undefined, t243062, uint32_t(2)); });
}
// free 145716
Value w17447(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_103334 = c[0]; 
if (truthy(m3_103334)) {
(void)({ const Value t243519 = get(self, NM(3569), SITE(153864)); ({ const Value t243520[] = {listed({TX(5045), get(m3_103334, NM(80), SITE(153865))})}; invoke(t243519, NM(2), SITE(153866), t243520, uint32_t(1)); }); });
}
return undefined;
}
// lies 146301
Value w17514(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_103504 = c[0]; Value d_103505 = c[1]; 
for (Walk t244180(({ const Value t244181 = get(self, NM(302), SITE(154601)); invoke(t244181, NM(1419), SITE(154602), nullptr, uint32_t(0)); })); t244180.next();) { Value o_103506 = t244180.now();
if (((!truthy(get(o_103506, NM(1231), SITE(154603))) && (std::fabs((num(get(o_103506, NM(481), SITE(154604))) - num(X_103504))) < 2.0)) && (std::fabs((num(get(o_103506, NM(473), SITE(154605))) - num(d_103505))) < 1.5))) {
return Value(true);
}
}
return Value(false);
}
// function 146442
Value w17532(const Call& c) { (void)c;     Value a2_103601 = c[0]; Value b_103602 = c[1]; 
return Value(({ Value t244455 = (truthy(get(b_103602, NM(174), SITE(154864))) ? Value(({ Value t244453 = get(b_103602, NM(1245), SITE(154861)); (num(t244453) * Jmin(400.0, num(add(get(b_103602, NM(185), SITE(154862)), Value(6.0))))); })) : add(Value(1000000000000.0), get(b_103602, NM(185), SITE(154863)))); (num(t244455) - num((truthy(get(a2_103601, NM(174), SITE(154868))) ? Value(({ Value t244454 = get(a2_103601, NM(1245), SITE(154865)); (num(t244454) * Jmin(400.0, num(add(get(a2_103601, NM(185), SITE(154866)), Value(6.0))))); })) : add(Value(1000000000000.0), get(a2_103601, NM(185), SITE(154867)))))); }));
}
// tunnel 146688
Value w17563(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103794 = c[0]; 
Value w_103795 = get(self, NM(4), SITE(155107));
for (Walk t244753(listed({s2_103794, add(s2_103794, Value(700.0)), add(s2_103794, Value(1800.0)), add(s2_103794, Value(3200.0))})); t244753.next();) { Value q2_103796 = t244753.now();
{
Value t_103797 = get(({ const Value t244754 = w_103795; ({ const Value t244755[] = {q2_103796}; invoke(t244754, NM(455), SITE(155108), t244755, uint32_t(1)); }); }), NM(176), SITE(155109));
if (truthy(({ const Value t244759 = ({ const Value t244757 = t_103797; !truthy(t244757) ? t244757 : Value(({ Value t244756 = get(t_103797, NM(101), SITE(155110)); less(t244756, Value((num(s2_103794) - 60.0)), 1); })); }); !truthy(t244759) ? t244759 : Value(({ Value t244758 = get(t_103797, NM(103), SITE(155111)); less(t244758, add(s2_103794, Value(6400.0)), 0); })); }))) {
return t_103797;
}
}
}
return null;
}
// function 146731
Value w17568(const Call& c) { (void)c;     Value a2_103822 = c[0]; Value b_103823 = c[1]; 
return Value(({ Value t244823 = get(b_103823, NM(103), SITE(155165)); (num(t244823) - num(get(a2_103822, NM(103), SITE(155166)))); }));
}
// beam 147168
Value w17601(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104111 = c[0]; Value o_104112 = c[1]; 
if (equal(get(get(self, NM(81), SITE(155724)), NM(83), SITE(155725)), TX(55))) {
return ({ 0.0; undefined; });
}
Value R6_104113 = ({ Value t245565; t245565 = ({ const Value t245566 = get(self, NM(1059), SITE(155726)); if (t245566.none()) goto L245564; get(t245566, NM(647), SITE(155727)); }); L245564: t245565; }); Value d_104114 = ({ const Value t245567[] = {({ const Value t245568[] = {Value(0.0), Value((num(({ const Value t245569[] = {x_104111}; call(G.abs11_4844, undefined, t245569, uint32_t(1)); })) - 14.0))}; call(G.max11_4847, undefined, t245568, uint32_t(2)); }), ({ const Value t245570[] = {Value(0.0), Value((6.0 - num(o_104112))), Value((num(o_104112) - 18.0))}; call(G.max11_4847, undefined, t245570, uint32_t(3)); })}; call(G.hypot6_4845, undefined, t245567, uint32_t(2)); }); double shop2_104115 = ((less(x_104111, Value(((-num((truthy(R6_104113) ? get(R6_104113, NM(129), SITE(155728)) : Value(7.0)))) - 1.0)), 1) && less(x_104111, Value((1.0 - num((truthy(R6_104113) ? get(R6_104113, NM(60), SITE(155729)) : Value((-6.0)))))), 0)) ? (0.65 * num(({ const Value t245571[] = {Value(1.0), ({ const Value t245572[] = {Value(0.0), Value((1.0 - (((G.SHOP3_4461 - 0.3) - num(o_104112)) / 5.0)))}; call(G.max11_4847, undefined, t245572, uint32_t(2)); })}; call(G.min11_4846, undefined, t245571, uint32_t(2)); }))) : 0.0);
return ({ const Value t245573[] = {Value((0.85 * std::exp(((-num(d_104114)) / 6.0)))), Value(shop2_104115)}; call(G.max11_4847, undefined, t245573, uint32_t(2)); });
}
// step 148126
Value w17645(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104373 = c[0]; Value K2_104374 = c[1]; Value st6_104375 = c[2]; 
Value w_104376 = get(A3_104373, NM(4), SITE(156305)); Value land3_104377 = get(K2_104374, NM(104), SITE(156306)); Value s2_104378 = get(st6_104375, NM(103), SITE(156307)); Value v_104379 = ({ const Value t246234 = get(st6_104375, NM(296), SITE(156308)); truthy(t246234) ? t246234 : Value(0.0); }); Value time_104380 = ({ const Value t246235 = get(st6_104375, NM(507), SITE(156309)); truthy(t246235) ? t246235 : Value(0.0); }); Value L5_104381 = get(K2_104374, NM(207), SITE(156310)); Value here3_104382 = get(K2_104374, NM(504), SITE(156311)); Value off3_104383 = ({ const Value t246236 = get(st6_104375, NM(442), SITE(156312)); truthy(t246236) ? t246236 : Value(0.0); }); Value len3_104384 = ({ const Value t246237 = get(st6_104375, NM(85), SITE(156313)); truthy(t246237) ? t246237 : Value(4.5); }); bool xmas_104385 = (less(get(K2_104374, NM(560), SITE(156314)), Value(332.0), 1) && less(get(K2_104374, NM(560), SITE(156315)), Value(359.0), 0)); Value dt_104386 = ({ const Value t246238[] = {Value((num(time_104380) - num(({ const Value t246239 = get(self, NM(507), SITE(156316)); !t246239.none() ? t246239 : time_104380; })))), Value(0.0), Value(0.1)}; call(G.clamp4_264, undefined, t246238, uint32_t(3)); });
(void)({ const Value t246240 = time_104380; set(self, NM(507), t246240, SITE(156317)); t246240; });
(void)({ const Value t246241 = dt_104386; set(self, NM(2649), t246241, SITE(156318)); t246241; });
Value hit3_104387 = ({ Value t246243; t246243 = ({ const Value t246245 = ({ const Value t246244 = get(land3_104377, NM(843), SITE(156319)); if (t246244.none()) goto L246242; get(t246244, NM(1194), SITE(156320)); }); if (t246245.none()) goto L246242; get(t246245, NM(1852), SITE(156321)); }); L246242: t246243; });
if (truthy(({ const Value t246247 = ({ const Value t246246 = hit3_104387; !truthy(t246246) ? t246246 : Value(!equal(hit3_104387, get(self, NM(860), SITE(156322)))); }); !truthy(t246247) ? t246247 : Value(!truthy(get(w_104376, NM(457), SITE(156323)))); }))) {
{
(void)({ const Value t246248 = self; const Value t246250 = get(t246248, NM(374), SITE(156324)); const Value t246251 = add(t246250, Value(({ double t246252 = (num(get(hit3_104387, NM(271), SITE(156325))) * 0.045); (t246252 * num(get(hit3_104387, NM(203), SITE(156326)))); }))); set(t246248, NM(374), t246251, SITE(156327)); t246251; });
(void)({ const Value t246253 = self; const Value t246255 = get(t246253, NM(865), SITE(156328)); const double t246256 = (num(t246255) - (0.016 * num(get(hit3_104387, NM(203), SITE(156329))))); set(t246253, NM(865), Value(t246256), SITE(156330)); t246256; });
}
}
(void)({ const Value t246257 = hit3_104387; set(self, NM(860), t246257, SITE(156331)); t246257; });
Value race2_104388 = ({ const Value t246259 = get(w_104376, NM(457), SITE(156332)); !truthy(t246259) ? t246259 : ({ const Value t246258 = get(st6_104375, NM(457), SITE(156333)); truthy(t246258) ? t246258 : Value(object()); }); }); Value R6_104389 = ({ Value t246261; t246261 = ({ const Value t246262 = race2_104388; if (t246262.none()) goto L246260; get(t246262, NM(1914), SITE(156334)); }); L246260: t246261; });
if (truthy(race2_104388)) {
{
Value q2_104398 = ({ const Value t246264 = self; Value t246263 = get(t246264, NM(3627), SITE(156335)); if (!truthy(t246263)) { t246263 = made(SHAPE(2404), {Value(true), Value(true), Value(1.0), Value(1.0), Value(7.0), Value(0.0)}); set(t246264, NM(3627), t246263, SITE(156336)); } t246263; });
if (truthy(R6_104389)) {
(void)({ const Value t246265 = global(NM(50), SITE(156337)); ({ const Value t246266[] = {q2_104398, made(SHAPE(2405), {get(R6_104389, NM(83), SITE(156338)), get(R6_104389, NM(1232), SITE(156339)), ({ const Value t246267 = get(R6_104389, NM(392), SITE(156340)); truthy(t246267) ? t246267 : Value(0.0); }), ({ const Value t246268 = get(R6_104389, NM(296), SITE(156341)); truthy(t246268) ? t246268 : Value(0.0); }), ({ double t246276 = ({ Value t246271 = ({ Value t246269 = get(get(w_104376, NM(457), SITE(156342)), NM(103), SITE(156343)); add(t246269, get(R6_104389, NM(1912), SITE(156344))); }); (num(t246271) - (num(lengthOf(({ Value t246270 = G.ART2_708; element(t246270, get(R6_104389, NM(83), SITE(156345))); }), SITE(156346))) / 2.0)); }); add(Value(t246276), ({ const Value t246275 = ({ Value t246273; t246273 = get(({ const Value t246274 = get(R6_104389, NM(1572), SITE(156347)); if (t246274.none()) goto L246272; get(t246274, NM(124), SITE(156348)); }), NM(615), SITE(156349)); L246272: t246273; }); truthy(t246275) ? t246275 : Value(0.0); })); }), get(R6_104389, NM(1572), SITE(156350))})}; invoke(t246265, NM(55), SITE(156351), t246266, uint32_t(2)); }); });
}
if (truthy(({ const Value t246286 = get(q2_104398, NM(3624), SITE(156352)); !truthy(t246286) ? t246286 : Value(({ Value t246285 = get(q2_104398, NM(1313), SITE(156353)); !equal(t246285, ({ Value t246284 = add(({ Value t246278; t246278 = ({ const Value t246279 = R6_104389; if (t246279.none()) goto L246277; get(t246279, NM(83), SITE(156354)); }); L246277: t246278; }), TX(115)); add(t246284, ({ Value t246281; t246281 = ({ const Value t246283 = ({ const Value t246282 = R6_104389; if (t246282.none()) goto L246280; get(t246282, NM(1232), SITE(156355)); }); if (t246283.none()) goto L246280; get(t246283, NM(186), SITE(156356)); }); L246280: t246281; })); })); })); }))) {
(void)({ const Value t246287 = null; set(q2_104398, NM(3624), t246287, SITE(156357)); t246287; });
}
(void)({ const Value t246296 = ({ Value t246295 = add(({ Value t246289; t246289 = ({ const Value t246290 = R6_104389; if (t246290.none()) goto L246288; get(t246290, NM(83), SITE(156358)); }); L246288: t246289; }), TX(115)); add(t246295, ({ Value t246292; t246292 = ({ const Value t246294 = ({ const Value t246293 = R6_104389; if (t246293.none()) goto L246291; get(t246293, NM(1232), SITE(156359)); }); if (t246294.none()) goto L246291; get(t246294, NM(186), SITE(156360)); }); L246291: t246292; })); }); set(q2_104398, NM(1313), t246296, SITE(156361)); t246296; });
(void)({ const Value t246297 = made(SHAPE(2406), {(truthy(R6_104389) ? listed({q2_104398}) : Value(array())), Value(0.0), made(SHAPE(2407), {Value(0.0)}), made(SHAPE(613), {Value(false)})}); set(self, NM(807), t246297, SITE(156362)); t246297; });
}
} else {
(void)({ Value t246299; t246299 = ({ const Value t246300 = get(w_104376, NM(1515), SITE(156363)); if (t246300.none()) goto L246298; ({ const Value t246301[] = {made(SHAPE(442), {Value((less(get(get(land3_104377, NM(843), SITE(156364)), NM(143), SITE(156365)), Value(0.5), 1) && less(get(get(land3_104377, NM(843), SITE(156366)), NM(1517), SITE(156367)), Value(2.0), 0))), s2_104378, v_104379, time_104380, len3_104384, get(L5_104381, NM(65), SITE(156368)), here3_104382, get(K2_104374, NM(560), SITE(156369)), get(get(land3_104377, NM(843), SITE(156370)), NM(117), SITE(156371)), get(land3_104377, NM(1455), SITE(156372))})}; invoke(t246300, NM(655), SITE(156373), t246301, uint32_t(1)); }); }); L246298: t246299; });
}
if (!truthy(race2_104388)) {
(void)({ const Value t246302 = s2_104378; set(get(land3_104377, NM(843), SITE(156374)), NM(103), t246302, SITE(156375)); t246302; });
}
Value T6_104390 = (truthy(race2_104388) ? get(self, NM(807), SITE(156376)) : ({ const Value t246306 = ({ const Value t246303 = get(land3_104377, NM(843), SITE(156377)); ({ const Value t246304[] = {made(SHAPE(2408), {get(st6_104375, NM(83), SITE(156378)), s2_104378, v_104379, time_104380, get(L5_104381, NM(65), SITE(156379)), ({ const Value t246305 = get(st6_104375, NM(843), SITE(156380)); !t246305.none() ? t246305 : Value(1.0); }), get(st6_104375, NM(677), SITE(156381)), made(SHAPE(444), {G.ART2_708}), Value(less(off3_104383, Value(0.4), 1)), get(st6_104375, NM(1413), SITE(156382)), off3_104383, made(SHAPE(445), {get(K2_104374, NM(1436), SITE(156383)), get(K2_104374, NM(1496), SITE(156384))}), get(st6_104375, NM(449), SITE(156385)), len3_104384, get(st6_104375, NM(174), SITE(156386)), get(st6_104375, NM(1519), SITE(156387)), made(SHAPE(446), {get(K2_104374, NM(559), SITE(156388)), Value(xmas_104385)}), Value(true), Value(900.0)})}; invoke(t246303, NM(655), SITE(156389), t246304, uint32_t(1)); }); }); set(self, NM(807), t246306, SITE(156390)); t246306; }));
if (!truthy(race2_104388)) {
(void)({ const Value t246307 = get(land3_104377, NM(1524), SITE(156391)); ({ const Value t246308[] = {made(SHAPE(447), {s2_104378, v_104379, get(st6_104375, NM(857), SITE(156392)), time_104380, get(st6_104375, NM(685), SITE(156393)), len3_104384, off3_104383, ({ const bool t246313 = (!!truthy(({ Value t246310; t246310 = ({ const Value t246311 = get(st6_104375, NM(685), SITE(156394)); if (t246311.none()) goto L246309; get(t246311, NM(756), SITE(156395)); }); L246309: t246310; })) && (std::fabs(num(v_104379)) < 0.3)); !t246313 ? Value(t246313) : ({ const Value t246312[] = {Value((num(s2_104378) - num(get(get(get(st6_104375, NM(685), SITE(156396)), NM(756), SITE(156397)), NM(103), SITE(156398))))), off3_104383}; call(G.inYard_1747, undefined, t246312, uint32_t(2)); }); }), made(SHAPE(446), {get(K2_104374, NM(559), SITE(156399)), Value(xmas_104385)})})}; invoke(t246307, NM(655), SITE(156400), t246308, uint32_t(1)); }); });
}
Value out10_104391 = get(T6_104390, NM(143), SITE(156401)); Value side8_104392 = add(Value((-num(({ const Value t246314[] = {({ const Value t246315 = w_104376; ({ const Value t246316[] = {s2_104378}; invoke(t246315, NM(661), SITE(156402), t246316, uint32_t(1)); }); }), out10_104391}; call(G.oursAt_297, undefined, t246314, uint32_t(2)); })))), off3_104383);
Value vs_104393 = (less(dt_104386, Value(0.0), 1) ? Value(((num(side8_104392) - num(get(self, NM(271), SITE(156403)))) / num(dt_104386))) : ({ const Value t246317 = get(self, NM(3628), SITE(156404)); truthy(t246317) ? t246317 : Value(0.0); }));
(void)({ const Value t246318 = side8_104392; set(self, NM(271), t246318, SITE(156405)); t246318; });
if (less(dt_104386, Value(0.0), 1)) {
{
Value va_104399 = ({ const Value t246319[] = {vs_104393, Value((-9.0)), Value(9.0)}; call(G.clamp4_264, undefined, t246319, uint32_t(3)); }); Value lat2_104400 = ({ Value t246325 = ({ const Value t246320[] = {Value(((num(va_104399) - num(({ const Value t246321 = get(self, NM(3628), SITE(156406)); truthy(t246321) ? t246321 : Value(0.0); }))) / num(dt_104386))), Value((-14.0)), Value(14.0)}; call(G.clamp4_264, undefined, t246320, uint32_t(3)); }); add(t246325, Value(({ double t246324 = (num(v_104379) * num(v_104379)); (t246324 * num(get(({ const Value t246322 = get(A3_104373, NM(1565), SITE(156407)); ({ const Value t246323[] = {s2_104378, Value(object())}; invoke(t246322, NM(81), SITE(156408), t246323, uint32_t(2)); }); }), NM(152), SITE(156409)))); }))); }); Value a2_104401 = ({ const Value t246326[] = {Value(((num(v_104379) - num(({ const Value t246327 = get(self, NM(296), SITE(156410)); !t246327.none() ? t246327 : v_104379; }))) / num(dt_104386))), Value((-14.0)), Value(14.0)}; call(G.clamp4_264, undefined, t246326, uint32_t(3)); });
(void)({ const Value t246332 = ({ Value t246331 = ({ const Value t246328 = get(self, NM(3628), SITE(156411)); truthy(t246328) ? t246328 : Value(0.0); }); add(t246331, Value(({ double t246330 = (num(va_104399) - num(({ const Value t246329 = get(self, NM(3628), SITE(156412)); truthy(t246329) ? t246329 : Value(0.0); }))); (t246330 * Jmin(1.0, (num(dt_104386) * 14.0))); }))); }); set(self, NM(3628), t246332, SITE(156413)); t246332; });
(void)({ const Value t246333 = self; const Value t246335 = get(t246333, NM(808), SITE(156414)); const Value t246336 = add(t246335, Value(({ double t246337 = (num(a2_104401) - num(get(self, NM(808), SITE(156415)))); (t246337 * Jmin(1.0, (num(dt_104386) * 6.0))); }))); set(t246333, NM(808), t246336, SITE(156416)); t246336; });
(void)({ const Value t246338 = v_104379; set(self, NM(296), t246338, SITE(156417)); t246338; });
(void)({ const Value t246339 = self; const Value t246341 = get(t246339, NM(374), SITE(156418)); const Value t246342 = add(t246341, Value(({ double t246345 = ({ Value t246344 = ({ const Value t246343[] = {Value((num(lat2_104400) * 0.0048)), Value((-0.05)), Value(0.05)}; call(G.clamp4_264, undefined, t246343, uint32_t(3)); }); (num(t246344) - num(get(self, NM(374), SITE(156419)))); }); (t246345 * Jmin(1.0, (num(dt_104386) * 7.0))); }))); set(t246339, NM(374), t246342, SITE(156420)); t246342; });
(void)({ const Value t246346 = self; const Value t246348 = get(t246346, NM(865), SITE(156421)); const Value t246349 = add(t246348, Value(({ double t246352 = ({ Value t246351 = ({ const Value t246350[] = {Value((num(get(self, NM(808), SITE(156422))) * 0.0034)), Value((-0.034)), Value(0.026)}; call(G.clamp4_264, undefined, t246350, uint32_t(3)); }); (num(t246351) - num(get(self, NM(865), SITE(156423)))); }); (t246352 * Jmin(1.0, (num(dt_104386) * 6.0))); }))); set(t246346, NM(865), t246349, SITE(156424)); t246349; });
}
}
{
Value a2_104402 = ({ Value t246361 = ({ const Value t246353[] = {Value(std::fabs(num(v_104379))), Value(38.0), Value(88.0)}; call(G.ease_267, undefined, t246353, uint32_t(3)); }); add(t246361, Value(({ double t246360 = (0.5 * num(({ const Value t246354[] = {Value((num(({ const Value t246358 = ({ Value t246356; t246356 = ({ const Value t246357 = get(T6_104390, NM(1064), SITE(156425)); if (t246357.none()) goto L246355; get(t246357, NM(1415), SITE(156426)); }); L246355: t246356; }); truthy(t246358) ? t246358 : Value(0.0); })) * 1.4))}; call(G.clamp4_264, undefined, t246354, uint32_t(1)); }))); (t246360 * num(({ const Value t246359[] = {Value(std::fabs(num(v_104379))), Value(3.0), Value(12.0)}; call(G.ease_267, undefined, t246359, uint32_t(3)); }))); }))); });
(void)({ const double t246363 = ({ double t246362 = (num(a2_104402) * 0.011); (t246362 * f17646(61.0, time_104380)); }); set(self, NM(3626), Value(t246363), SITE(156427)); t246363; });
(void)({ const double t246365 = ({ double t246364 = (num(a2_104402) * 0.0024); (t246364 * f17646(43.0, time_104380)); }); set(self, NM(3625), Value(t246365), SITE(156428)); t246365; });
}
Value me__104394 = ({ const Value t246367 = self; Value t246366 = get(t246367, NM(762), SITE(156429)); if (!truthy(t246366)) { t246366 = Value(object()); set(t246367, NM(762), t246366, SITE(156430)); } t246366; });
{
double y_104405 = std::fabs((num(side8_104392) - num(({ const Value t246368 = get(me__104394, NM(485), SITE(156431)); !t246368.none() ? t246368 : side8_104392; })))); double x_104406 = std::fabs((num(s2_104378) - num(({ const Value t246369 = get(me__104394, NM(863), SITE(156432)); !t246369.none() ? t246369 : s2_104378; }))));
if ((y_104405 > (0.1 + (1.2 * x_104406)))) {
(void)({ const double t246370 = (-1000000000.0); set(me__104394, NM(863), Value(t246370), SITE(156433)); t246370; });
} else {
if ((x_104406 < 0.004)) {
(void)({ const Value t246371 = side8_104392; set(me__104394, NM(485), t246371, SITE(156434)); t246371; });
}
}
}
Value two__104395 = ({ const Value t246372 = G.BIKES2_4921; ({ const Value t246373[] = {get(st6_104375, NM(83), SITE(156435))}; invoke(t246372, NM(84), SITE(156436), t246373, uint32_t(1)); }); });
(void)({ double t246377 = (0.28 * num(len3_104384)); f923(me__104394, s2_104378, side8_104392, Value(1.0), t246377, dt_104386, ({ double t246376 = (num(v_104379) * num(v_104379)); (t246376 * num(get(({ const Value t246374 = get(A3_104373, NM(1565), SITE(156437)); ({ const Value t246375[] = {s2_104378, Value(object())}; invoke(t246374, NM(81), SITE(156438), t246375, uint32_t(2)); }); }), NM(152), SITE(156439)))); }), Value(0.0), two__104395, undefined, undefined); });
(void)({ const Value t246378 = get(me__104394, NM(857), SITE(156440)); set(self, NM(610), t246378, SITE(156441)); t246378; });
if (truthy(two__104395)) {
(void)({ const Value t246379 = get(me__104394, NM(374), SITE(156442)); set(self, NM(374), t246379, SITE(156443)); t246379; });
}
bool free4_104396 = ({ Value t246380 = get(st6_104375, NM(166), SITE(156444)); !equal(t246380, ({ 0.0; undefined; })); }); Value off__104397 = ({ const bool t246381 = !truthy(race2_104388); !t246381 ? Value(t246381) : get(T6_104390, NM(92), SITE(156445)); });
if (free4_104396) {
{
double k_104407 = Jmin(1.0, (num(dt_104386) * (truthy(two__104395) ? 9.0 : 7.0)));
(void)({ const Value t246382 = get(st6_104375, NM(166), SITE(156446)); set(self, NM(610), t246382, SITE(156447)); t246382; });
(void)({ const Value t246387 = ({ Value t246386 = ({ const Value t246383 = get(self, NM(2065), SITE(156448)); !t246383.none() ? t246383 : get(st6_104375, NM(2), SITE(156449)); }); add(t246386, Value((({ Value t246385 = get(st6_104375, NM(2), SITE(156450)); (num(t246385) - num(({ const Value t246384 = get(self, NM(2065), SITE(156451)); !t246384.none() ? t246384 : get(st6_104375, NM(2), SITE(156452)); }))); }) * k_104407))); }); set(self, NM(2065), t246387, SITE(156453)); t246387; });
(void)({ const Value t246392 = (truthy(two__104395) ? Value(({ double t246390 = (-num(({ const Value t246388[] = {Value(std::atan((num(get(self, NM(2065), SITE(156454))) / 9.8))), Value((-0.8)), Value(0.8)}; call(G.clamp4_264, undefined, t246388, uint32_t(3)); }))); (t246390 * num(({ const Value t246389[] = {Value(std::fabs(num(v_104379))), Value(0.5), Value(5.0)}; call(G.ease_267, undefined, t246389, uint32_t(3)); }))); })) : ({ const Value t246391[] = {Value((num(get(self, NM(2065), SITE(156455))) * 0.0048)), Value((-0.05)), Value(0.05)}; call(G.clamp4_264, undefined, t246391, uint32_t(3)); })); set(self, NM(374), t246392, SITE(156456)); t246392; });
}
} else {
(void)({ const Value t246393 = ({ 0.0; undefined; }); set(self, NM(2065), t246393, SITE(156457)); t246393; });
}
if (truthy(off__104397)) {
{
if (!free4_104396) {
(void)({ const Value t246394 = self; const Value t246396 = get(t246394, NM(610), SITE(156458)); const Value t246397 = add(t246396, Value(({ Value t246398 = get(off__104397, NM(857), SITE(156459)); (num(t246398) * (truthy(two__104395) ? 0.4 : 1.0)); }))); set(t246394, NM(610), t246397, SITE(156460)); t246397; });
}
(void)({ const Value t246399 = self; const Value t246401 = get(t246399, NM(3626), SITE(156461)); const Value t246402 = add(t246401, get(off__104397, NM(898), SITE(156462))); set(t246399, NM(3626), t246402, SITE(156463)); t246402; });
(void)({ const Value t246403 = get(off__104397, NM(865), SITE(156464)); set(self, NM(1073), t246403, SITE(156465)); t246403; });
(void)({ const Value t246406 = (truthy(({ const Value t246404 = G.BIKES2_4921; ({ const Value t246405[] = {get(st6_104375, NM(83), SITE(156467))}; invoke(t246404, NM(84), SITE(156468), t246405, uint32_t(1)); }); })) ? Value(0.0) : get(off__104397, NM(374), SITE(156466))); set(self, NM(566), t246406, SITE(156469)); t246406; });
}
} else {
(void)({ const double t246408 = ({ const double t246407 = 0.0; set(self, NM(566), Value(t246407), SITE(156470)); t246407; }); set(self, NM(1073), Value(t246408), SITE(156471)); t246408; });
}
(void)({ const Value t246411 = ({ const Value t246410 = ({ const bool t246409 = !truthy(race2_104388); !t246409 ? Value(t246409) : get(T6_104390, NM(3197), SITE(156472)); }); truthy(t246410) ? t246410 : G.LEVEL7_4920; }); set(self, NM(3197), t246411, SITE(156473)); t246411; });
return side8_104392;
}
// end 149214
Value w17738(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t247636 = get(self, NM(173), SITE(157507)); invoke(t247636, NM(101), SITE(157508), nullptr, uint32_t(0)); });
(void)({ Value t247638; t247638 = ({ const Value t247641 = ({ const Value t247639 = get(get(self, NM(537), SITE(157509)), NM(127), SITE(157510)); ({ const Value t247640[] = {TX(6811)}; invoke(t247639, NM(2820), SITE(157511), t247640, uint32_t(1)); }); }); if (t247641.none()) goto L247637; invoke(t247641, NM(2823), SITE(157512), nullptr, uint32_t(0)); }); L247637: t247638; });
return undefined;
}
// now5 149482
Value f17760(Value i_105082, Value gl_104959, Value lit8_105004) { 
return ({ const Value t248497 = gl_104959; ({ const Value t248498[] = {TX(3276), (truthy(({ const Value t248504 = get(i_105082, NM(66), SITE(158360)); !truthy(t248504) ? t248504 : Value(less(element(get(i_105082, NM(66), SITE(158361)), 0.0), Value(0.0), 3)); })) ? ({ const Value t248502 = listed({Value(({ Value t248499 = element(lit8_105004, 0.0); (num(t248499) / Jmax(0.04, num(element(get(i_105082, NM(66), SITE(158356)), 0.0)))); })), Value(({ Value t248500 = element(lit8_105004, 1.0); (num(t248500) / Jmax(0.04, num(element(get(i_105082, NM(66), SITE(158357)), 1.0)))); })), Value(({ Value t248501 = element(lit8_105004, 2.0); (num(t248501) / Jmax(0.04, num(element(get(i_105082, NM(66), SITE(158358)), 2.0)))); }))}); ({ const Value t248503[] = {Value(function(w17761, "", 1, {}, 2))}; invoke(t248502, NM(16), SITE(158359), t248503, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t248497, NM(76), SITE(158362), t248498, uint32_t(2)); }); });
}
// whole2 150226
Value w17839(const Call& c) { Globals& G = *now_; (void)c;     Value i_105608 = c[0]; Value C7_105609 = c[1]; Value m3_105610 = c[2]; Value half6_105611 = c[3]; Value a2_105612 = c[4]; Value b_105613 = c[5]; Value at19_105614 = c[6]; Value s2_105615 = c[7]; 
Value L5_105616 = ({ const Value t249677 = ({ const Value t249676[] = {i_105608, C7_105609}; call(G.small_231, undefined, t249676, uint32_t(2)); }); ({ const Value t249678[] = {Value(function(w17840, "", 1, {}, 2))}; invoke(t249677, NM(70), SITE(159349), t249678, uint32_t(1)); }); });
Value best2_105618 = m3_105610; double low9_105619 = f17841(m3_105610, L5_105616, half6_105611);
if (!truthy(low9_105619)) {
return m3_105610;
}
{ double d_105625 = 0.1;
for (; (d_105625 <= 4.5); (void)(d_105625 = (d_105625 + 0.1))) {
for (Walk t249680(listed({add(m3_105610, Value((num(s2_105615) * d_105625))), Value((num(m3_105610) - (num(s2_105615) * d_105625)))})); t249680.next();) { Value v_105626 = t249680.now();
{
if (((less(v_105626, a2_105612, 0) || less(v_105626, b_105613, 1)) || ((!equal(at19_105614, null) && ({ double t249681 = (num(s2_105615) * num(v_105626)); (t249681 < (num(s2_105615) * num(at19_105614))); })) && ({ double t249682 = (num(s2_105615) * num(v_105626)); (t249682 < (num(s2_105615) * num(m3_105610))); })))) {
continue;
}
double n3_105627 = f17841(v_105626, L5_105616, half6_105611);
if ((n3_105627 < low9_105619)) {
{
(void)(low9_105619 = n3_105627);
(void)(best2_105618 = v_105626);
}
}
}
}
} }
return best2_105618;
}
// quiet 150271
Value w17848(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t249707 = G.ADDED_235; element(t249707, ({ Value t249705; t249705 = ({ const Value t249706 = get(self, NM(1146), SITE(159374)); if (t249706.none()) goto L249704; get(t249706, NM(532), SITE(159375)); }); L249704: t249705; })); })));
}
// layers 150367
Value w17865(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value W9_105682 = c[0]; Value H7_105683 = c[1]; Value k_105684 = c[2]; Value hy2_105685 = c[3]; Value i_105686 = c[4]; Value paint4_105687 = c[5]; Value L5_105688 = c[6]; Value own9_105689 = c[7]; Value t249772 = c[8]; if (t249772.undef()) t249772 = Value((num(W9_105682) / 2.0)); Value cx_105690 = t249772; Value t249773 = c[9]; if (t249773.undef()) t249773 = get(self, NM(158), SITE(159452)); Value back6_105691 = t249773; Value t249774 = c[10]; if (t249774.undef()) t249774 = get(self, NM(68), SITE(159453)); Value rim4_105692 = t249774; Value t249775 = c[11]; if (t249775.undef()) t249775 = get(self, NM(3728), SITE(159454)); Value behind6_105693 = t249775; 
Value E2_105694 = element(G.ENDS_940, i_105686); Value C7_105695 = get(E2_105694, NM(1582), SITE(159455)); Value drawn2_105696 = (truthy(get(C7_105695, NM(1312), SITE(159456))) ? ({ Obj* t249776 = object(2); copyInto(t249776, C7_105695); t249776->put(NM(271), TX(9)); Value{t249776}; }) : C7_105695); Value f3_105697 = ({ const Value t249777 = self; ({ const Value t249778[] = {L5_105688}; invoke(t249777, NM(372), SITE(159457), t249778, uint32_t(1)); }); }); Value out10_105698 = Value(function(w17866, "out10", 1, {L5_105688}, 2)); const Value t249783 = listOf((truthy(lengthOf(G.COLOUR_943, SITE(159461))) ? listed({({ const Value t249779[] = {get(paint4_105687, NM(186), SITE(159458))}; call(G.hex11_4987, undefined, t249779, uint32_t(1)); }), (truthy(({ const Value t249782[] = {paint4_105687, Value(!!truthy(get(E2_105694, NM(212), SITE(159460))))}; call(G.second2_942, undefined, t249782, uint32_t(2)); })) ? ({ const Value t249780[] = {({ const Value t249781[] = {paint4_105687, Value(!!truthy(get(E2_105694, NM(212), SITE(159459))))}; call(G.second2_942, undefined, t249781, uint32_t(2)); })}; call(G.hex11_4987, undefined, t249780, uint32_t(1)); }) : null)}) : Value(array()))); Value body3_105699 = element(t249783, 0.0); Value trim2_105700 = element(t249783, 1.0); Value o_105701 = made(SHAPE(2441), {body3_105699, trim2_105700, behind6_105693, Value(array())});
if (equal(back6_105691, get(self, NM(158), SITE(159462)))) {
(void)({ const Value t249784 = get(o_105701, NM(2517), SITE(159463)); set(self, NM(2517), t249784, SITE(159464)); t249784; });
}
(void)({ const Value t249785 = W9_105682; set(back6_105691, NM(29), t249785, SITE(159465)); t249785; });
(void)({ const Value t249786 = H7_105683; set(back6_105691, NM(42), t249786, SITE(159466)); t249786; });
Value c2_105702 = ({ const Value t249787[] = {back6_105691}; call(G.blank2_4986, undefined, t249787, uint32_t(1)); });
(void)({ const Value t249788 = c2_105702; ({ const Value t249789[] = {(truthy(get(C7_105695, NM(1312), SITE(159467))) ? Value((-num(k_105684))) : k_105684), Value(0.0), Value(0.0), Value((-num(k_105684))), cx_105690, hy2_105685}; invoke(t249788, NM(118), SITE(159468), t249789, uint32_t(6)); }); });
Value tall2_105703 = ({ const Value t249790[] = {made(SHAPE(619), {W9_105682, H7_105683})}; call(G.upright3_4988, undefined, t249790, uint32_t(1)); }); Value P15_105704 = ({ const Value t249791[] = {c2_105702, o_105701, f3_105697}; construct(G.Tinted_4996, t249791, uint32_t(3)); }); Value O2_105705 = ({ const Value t249792[] = {c2_105702, o_105701, out10_105698}; construct(G.Tinted_4996, t249792, uint32_t(3)); }); Value S44_105706 = (truthy(get(E2_105694, NM(212), SITE(159469))) ? null : f368(i_105686, drawn2_105696, P15_105704, O2_105705));
if (truthy(get(self, NM(434), SITE(159470)))) {
{
(void)({ const Value t249793 = c2_105702; invoke(t249793, NM(35), SITE(159471), nullptr, uint32_t(0)); });
(void)({ const Value t249794 = c2_105702; ({ const Value t249795[] = {Value(0.0), Value((-num(get(self, NM(434), SITE(159472)))))}; invoke(t249794, NM(187), SITE(159473), t249795, uint32_t(2)); }); });
}
}
(void)({ const Value t249796 = c2_105702; invoke(t249796, NM(35), SITE(159474), nullptr, uint32_t(0)); });
(void)({ Value t249798; t249798 = ({ const Value t249799 = S44_105706; if (t249799.none()) goto L249797; ({ const Value t249800[] = {c2_105702, TX(1566)}; invoke(t249799, NM(121), SITE(159475), t249800, uint32_t(2)); }); }); L249797: t249798; });
if (truthy(get(C7_105695, NM(2448), SITE(159476)))) {
{
(void)({ const bool t249801 = !truthy(get(E2_105694, NM(212), SITE(159477))); set(O2_105705, NM(775), Value(t249801), SITE(159478)); t249801; });
(void)({ const Value t249802 = C7_105695; ({ const Value t249803[] = {O2_105705}; invoke(t249802, NM(2448), SITE(159479), t249803, uint32_t(1)); }); });
(void)({ const bool t249804 = false; set(O2_105705, NM(775), Value(t249804), SITE(159480)); t249804; });
}
}
(void)f5273(O2_105705, get(own9_105689, NM(1145), SITE(159481)));
(void)({ const Value t249805 = c2_105702; invoke(t249805, NM(40), SITE(159482), nullptr, uint32_t(0)); });
if (!truthy(get(E2_105694, NM(212), SITE(159483)))) {
(void)({ const Value t249806 = P15_105704; ({ const Value t249807[] = {TX(14025), TX(70)}; invoke(t249806, NM(116), SITE(159484), t249807, uint32_t(2)); }); });
}
(void)({ const Value t249808 = c2_105702; invoke(t249808, NM(35), SITE(159485), nullptr, uint32_t(0)); });
(void)({ Value t249810; t249810 = ({ const Value t249811 = S44_105706; if (t249811.none()) goto L249809; ({ const Value t249812[] = {c2_105702, TX(14003)}; invoke(t249811, NM(121), SITE(159486), t249812, uint32_t(2)); }); }); L249809: t249810; });
{
Value up6_105710 = (truthy(({ const Value t249816 = ({ const Value t249814 = G.OWN7_4991; ({ const Value t249815[] = {i_105686}; invoke(t249814, NM(84), SITE(159487), t249815, uint32_t(1)); }); }); truthy(t249816) ? t249816 : get(E2_105694, NM(212), SITE(159488)); })) ? (truthy(tall2_105703) ? ({ const Value t249813 = element(G.TOP10_4992, i_105686); !t249813.none() ? t249813 : Value(90.0); }) : Value(90.0)) : Value(15.0));
(void)({ const Value t249817 = c2_105702; invoke(t249817, NM(119), SITE(159489), nullptr, uint32_t(0)); });
(void)({ const Value t249818 = c2_105702; ({ const Value t249819[] = {Value((-300.0)), Value((-300.0)), Value(600.0), add(Value(300.0), up6_105710)}; invoke(t249818, NM(120), SITE(159490), t249819, uint32_t(4)); }); });
(void)({ const Value t249820 = c2_105702; invoke(t249820, NM(121), SITE(159491), nullptr, uint32_t(0)); });
}
(void)({ const Value t249821 = C7_105695; ({ const Value t249822[] = {P15_105704}; invoke(t249821, NM(1170), SITE(159492), t249822, uint32_t(1)); }); });
(void)({ const Value t249823 = c2_105702; invoke(t249823, NM(40), SITE(159493), nullptr, uint32_t(0)); });
if (truthy(get(E2_105694, NM(212), SITE(159494)))) {
(void)({ const Value t249824[] = {P15_105704, i_105686}; call(G.seatOf2_4998, undefined, t249824, uint32_t(2)); });
} else {
(void)({ const Value t249825[] = {P15_105704, i_105686, C7_105695}; call(G.foot5_4997, undefined, t249825, uint32_t(3)); });
}
(void)({ Value t249827; t249827 = ({ const Value t249828 = S44_105706; if (t249828.none()) goto L249826; ({ const Value t249829[] = {tall2_105703}; invoke(t249828, NM(451), SITE(159495), t249829, uint32_t(1)); }); }); L249826: t249827; });
if (truthy(get(self, NM(434), SITE(159496)))) {
(void)({ const Value t249830 = c2_105702; invoke(t249830, NM(40), SITE(159497), nullptr, uint32_t(0)); });
}
if ((((!truthy(tall2_105703) && !truthy(get(E2_105694, NM(212), SITE(159498)))) && !truthy(({ Value t249832; t249832 = ({ const Value t249833 = element(G.ART2_708, i_105686); if (t249833.none()) goto L249831; get(t249833, NM(137), SITE(159499)); }); L249831: t249832; }))) && !truthy(get(C7_105695, NM(137), SITE(159500))))) {
(void)({ double t249834 = (num(hy2_105685) / num(k_105684)); f375(P15_105704, i_105686, t249834, get(drawn2_105696, NM(271), SITE(159501))); });
}
(void)({ const Value t249835 = c2_105702; ({ const Value t249836[] = {k_105684, Value(0.0), Value(0.0), k_105684, cx_105690, hy2_105685}; invoke(t249835, NM(118), SITE(159502), t249836, uint32_t(6)); }); });
(void)({ const Value t249837 = get(self, NM(2371), SITE(159503)); ({ const Value t249838[] = {c2_105702, get(own9_105689, NM(470), SITE(159504)), ({ const Value t249839[] = {i_105686, C7_105695}; call(G.chief_236, undefined, t249839, uint32_t(2)); })}; invoke(t249837, NM(498), SITE(159505), t249838, uint32_t(3)); }); });
(void)({ const Value t249840 = get(self, NM(2371), SITE(159506)); ({ const Value t249841[] = {c2_105702, ({ Obj* t249842 = object(3); t249842->put(NM(372), f3_105697); t249842->put(NM(152), k_105684); copyInto(t249842, own9_105689); Value{t249842}; })}; invoke(t249840, NM(193), SITE(159507), t249841, uint32_t(2)); }); });
(void)({ const Value t249843 = c2_105702; invoke(t249843, NM(40), SITE(159508), nullptr, uint32_t(0)); });
double R6_105707 = ({ const double t249844 = std::ceil((num((truthy(get(E2_105694, NM(212), SITE(159511))) ? Value(92.0) : add(get(get(C7_105695, NM(150), SITE(159509)), NM(61), SITE(159510)), Value(3.0)))) * num(k_105684))); set(self, NM(329), Value(t249844), SITE(159512)); t249844; });
(void)({ const double t249846 = ({ const double t249845 = (R6_105707 * 2.0); set(rim4_105692, NM(42), Value(t249845), SITE(159513)); t249845; }); set(rim4_105692, NM(29), Value(t249846), SITE(159514)); t249846; });
Value r4_105708 = ({ const Value t249847[] = {rim4_105692}; call(G.blank2_4986, undefined, t249847, uint32_t(1)); });
(void)({ const Value t249848 = r4_105708; ({ const Value t249849[] = {k_105684, Value(0.0), Value(0.0), Value((-num(k_105684))), Value(R6_105707), Value(R6_105707)}; invoke(t249848, NM(118), SITE(159515), t249849, uint32_t(6)); }); });
(void)({ const bool t249850 = true; set(o_105701, NM(1070), Value(t249850), SITE(159516)); t249850; });
(void)({ const Value t249851 = get(C7_105695, NM(150), SITE(159517)); ({ const Value t249852[] = {({ const Value t249853[] = {r4_105708, o_105701, f3_105697}; construct(G.Tinted_4996, t249853, uint32_t(3)); })}; invoke(t249851, NM(451), SITE(159518), t249852, uint32_t(1)); }); });
(void)({ const Value t249854 = r4_105708; invoke(t249854, NM(40), SITE(159519), nullptr, uint32_t(0)); });
return undefined;
}
// function 150432
Value w17869(const Call& c) { (void)c;      
return Value(0.755);
}
// clamp18 150635
Value w17884(const Call& c) { (void)c;     Value x_105826 = c[0]; Value t250299 = c[1]; if (t250299.undef()) t250299 = Value(0.0); Value a2_105827 = t250299; Value t250300 = c[2]; if (t250300.undef()) t250300 = Value(1.0); Value b_105828 = t250300; 
return (less(x_105826, a2_105827, 0) ? a2_105827 : (less(x_105826, b_105828, 1) ? b_105828 : x_105826));
}
// kneel 151807
Value w17967(const Call& c) { Globals& G = *now_; (void)c;     Value o_106399 = c[0]; Value u_106400 = c[1]; 
(void)({ const Value t251391[] = {o_106399, Value(0.5), Value(16.0), Value(24.0), TX(14029), TX(117)}; call(G.pose3_5072, undefined, t251391, uint32_t(6)); });
(void)({ const double t251392 = 0.28; put(o_106399, Value(3.0), Value(t251392)); t251392; });
(void)({ const double t251393 = (-0.3); put(o_106399, Value(6.0), Value(t251393)); t251393; });
(void)({ const double t251394 = 0.165; put(o_106399, Value(7.0), Value(t251394)); t251394; });
(void)({ const double t251395 = ((-62.0) * G.D6_5033); put(o_106399, Value(8.0), Value(t251395)); t251395; });
(void)({ const Value t251396 = o_106399; const Value t251397 = Value(11.0); const Value t251398 = element(t251396, t251397); const Value t251399 = add(t251398, Value((0.05 * std::sin((num(u_106400) * 2.2))))); put(t251396, t251397, t251399); t251399; });
return undefined;
}
// hop 151859
Value w17976(const Call& c) { Globals& G = *now_; (void)c;     Value o_106424 = c[0]; Value u_106425 = c[1]; 
double h4_106426 = (std::fabs(std::sin(((num(u_106425) * G.TAU63_5032) * 1.05))) * 0.07);
(void)({ const Value t251454[] = {o_106424, Value(((G.STAND2_5056 - 0.03) + h4_106426)), Value(10.0), Value(18.0), TX(14029), TX(14029)}; call(G.pose3_5072, undefined, t251454, uint32_t(6)); });
(void)({ const double t251455 = (G.AN_5052 + h4_106426); put(o_106424, Value(4.0), Value(t251455)); t251455; });
(void)({ const double t251456 = 0.24; put(o_106424, Value(6.0), Value(t251456)); t251456; });
(void)({ const double t251457 = (0.5 + h4_106426); put(o_106424, Value(7.0), Value(t251457)); t251457; });
(void)({ const double t251458 = ((-20.0) * G.D6_5033); put(o_106424, Value(8.0), Value(t251458)); t251458; });
return undefined;
}
// run5 152413
Value w18000(const Call& c) { (void)c;     Value x_106526 = c[0]; Value t251763 = c[1]; if (t251763.undef()) t251763 = Value(3.6); Value v_106527 = t251763; 
return made(SHAPE(2455), {TX(638), x_106526, Value(true), v_106527});
}
// hex12 154257
Value w18124(const Call& c) { (void)c;     Value s2_107429 = c[0]; 
Value q2_107430 = ({ const Value t254739 = regex(TX(13933), "i"); ({ const Value t254740[] = {({ const Value t254741 = s2_107429; truthy(t254741) ? t254741 : TX(2); })}; invoke(t254739, NM(476), SITE(163610), t254740, uint32_t(1)); }); });
return (truthy(q2_107430) ? ({ const Value t254742 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t254743[] = {Value(function(w18125, "", 1, {q2_107430}, 2))}; invoke(t254742, NM(16), SITE(163611), t254743, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// function 156424
Value w18327(const Call& c) { (void)c;   Box* id_108475 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_108476 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* on14_108481 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_108477 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value at19_108485 = c.fn->held_()[4]; Box* last4_108480 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_108478 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vx_108479 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* W9_108482 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* way4_108483 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value show4_108488 = c.fn->held_()[10];  Value e_108511 = c[0]; 
if (({ Value t257920 = get(e_108511, NM(2575), SITE(166741)); !equal(t257920, id_108475->v); })) {
return undefined;
}
double n3_108512 = ({ Value t257921 = get(e_108511, NM(2570), SITE(166742)); (num(t257921) - num(x02_108476->v)); });
if (!truthy(on14_108481->v)) {
{
if (((std::fabs(n3_108512) < 8.0) || (std::fabs(n3_108512) < std::fabs(({ Value t257922 = get(e_108511, NM(2571), SITE(166743)); (num(t257922) - num(y02_108477->v)); }))))) {
return undefined;
}
if (!truthy(call(at19_108485, undefined, nullptr, uint32_t(0)))) {
return ({ (id_108475->v = null); undefined; });
}
(void)(on14_108481->v = Value(true));
(void)(x02_108476->v = add(x02_108476->v, Value((Jsign(n3_108512) * 8.0))));
return undefined;
}
}
double dt_108513 = Jmax(1.0, ({ Value t257923 = get(e_108511, NM(2689), SITE(166744)); (num(t257923) - num(last4_108480->v)); }));
(void)(vx_108479->v = ({ Value t257925 = vx_108479->v; add(t257925, Value((({ double t257924 = ((n3_108512 - num(dx_108478->v)) / dt_108513); (t257924 - num(vx_108479->v)); }) * Jmin(1.0, (dt_108513 / 40.0))))); }));
(void)(last4_108480->v = get(e_108511, NM(2689), SITE(166745)));
(void)(dx_108478->v = Value(({ double t257926 = (-num(W9_108482->v)); Jmax(t257926, Jmin(num(W9_108482->v), n3_108512)); })));
(void)(way4_108483->v = Value((-Jsign(num(dx_108478->v)))));
if (truthy(way4_108483->v)) {
(void)({ const Value t257927[] = {way4_108483->v}; call(show4_108488, undefined, t257927, uint32_t(1)); });
}
(void)f18321(num(dx_108478->v), MISSING, at19_108485);
return undefined;
}
// word4 157170
Value w18395(const Call& c) { Globals& G = *now_; (void)c;     Value a2_108691 = c[0]; Value from4_108692 = c[1]; Value n3_108693 = c[2]; 
Value s2_108694 = TX(2);
{ Value i_108695 = from4_108692;
for (; (({ Value t258488 = i_108695; less(t258488, add(from4_108692, n3_108693), 0); }) && ({ Value t258489 = i_108695; less(t258489, lengthOf(a2_108691, SITE(167299)), 0); })); (i_108695 = Value((num(i_108695) + 1.0)))) {
(void)(s2_108694 = ({ Value t258492 = s2_108694; add(t258492, ({ const Value t258491 = ({ Value t258490 = G.ABC_5243; element(t258490, element(a2_108691, i_108695)); }); truthy(t258491) ? t258491 : TX(2); })); }));
} }
return s2_108694;
}
// places 157301
Value w18411(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108737 = c[0]; Value a2_108738 = c[1]; 
if (truthy(({ const Value t258641 = ({ const bool t258640 = ({ Value t258639 = element(a2_108738, 0.0); !equal(t258639, get(self, NM(80), SITE(167435))); }); t258640 ? Value(t258640) : get(self, NM(2428), SITE(167436)); }); truthy(t258641) ? t258641 : Value(!truthy(get(get(H7_108737, NM(1195), SITE(167437)), NM(304), SITE(167438)))); }))) {
return undefined;
}
Value age2_108739 = ({ const Value t258642 = self; ({ const Value t258643[] = {element(a2_108738, 1.0)}; invoke(t258642, NM(1245), SITE(167439), t258643, uint32_t(1)); }); });
if ((!less(age2_108739, Value(5.0), 0) || less(age2_108739, Value((-0.5)), 0))) {
return undefined;
}
{ double i_108740 = 3.0; double n3_108741 = 0.0;
for (; ((({ double t258645 = n3_108741; less(Value(t258645), element(a2_108738, 2.0), 0); }) && (n3_108741 < 40.0)) && ({ double t258646 = (i_108740 + 6.0); less(Value(t258646), lengthOf(a2_108738, SITE(167440)), 2); })); (n3_108741 = (n3_108741 + 1.0)), (void)(i_108740 = (i_108740 + 6.0))) {
(void)({ const Value t258647 = get(H7_108737, NM(1195), SITE(167441)); ({ const Value t258648[] = {element(a2_108738, i_108740), age2_108739, made(SHAPE(2535), {({ const Value t258649 = self; ({ const Value t258650[] = {element(a2_108738, (i_108740 + 1.0))}; invoke(t258649, NM(81), SITE(167442), t258650, uint32_t(1)); }); }), ({ const Value t258651[] = {a2_108738, Value((i_108740 + 2.0)), Value((-30.0)), Value(30.0), Value(100.0)}; call(G.num5_5247, undefined, t258651, uint32_t(5)); }), ({ const Value t258652[] = {a2_108738, Value((i_108740 + 3.0)), Value(0.0), Value(90.0), Value(100.0)}; call(G.num5_5247, undefined, t258652, uint32_t(5)); }), ({ const Value t258653[] = {a2_108738, Value((i_108740 + 4.0)), Value((-5.0)), Value(5.0), Value(100.0)}; call(G.num5_5247, undefined, t258653, uint32_t(5)); }), Value(0.0), Value((double(i32(num(element(a2_108738, (i_108740 + 5.0)))) & i32(3.0)) - 1.0)), Value((double(i32(double(i32(num(element(a2_108738, (i_108740 + 5.0)))) >> (u32(2.0) & 31))) & i32(1.0)) == 1.0)), Value((double(i32(double(i32(num(element(a2_108738, (i_108740 + 5.0)))) >> (u32(3.0) & 31))) & i32(15.0)) / 15.0))})}; invoke(t258647, NM(304), SITE(167443), t258648, uint32_t(3)); }); });
} }
return undefined;
}
// soon 158314
Value w18483(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_109100 = c[0]; Value b_109101 = c[1]; Value gap3_109102 = c[2]; 
Value X_109103 = get(self, NM(1565), SITE(168479));
if (truthy(get(b_109101, NM(143), SITE(168480)))) {
return Value(Jmax(0.0, (num(get(b_109101, NM(296), SITE(168481))) - 4.0)));
}
double u_109104 = ({ Value t259780 = get(b_109101, NM(296), SITE(168482)); Jmin(num(t259780), num(({ const Value t259776 = X_109103; ({ const Value t259777[] = {get(b_109101, NM(142), SITE(168483)), Value(({ double t259779 = ({ Value t259778 = get(b_109101, NM(103), SITE(168484)); (num(t259778) - num(get(X_109103, NM(461), SITE(168485)))); }); (t259779 + (num(get(b_109101, NM(296), SITE(168486))) * 0.7)); }))}; invoke(t259776, NM(267), SITE(168487), t259777, uint32_t(2)); }); }))); });
if (less(gap3_109102, Value(70.0), 1)) {
return Value(u_109104);
}
{ double i_109105 = 0.0;
for (; ({ double t259782 = i_109105; less(Value(t259782), get(H7_109100, NM(126), SITE(168488)), 0); }); (i_109105 = (i_109105 + 1.0))) {
{
Value o_109106 = ({ Value t259783 = get(H7_109100, NM(292), SITE(168489)); element(t259783, i_109105); });
if ((equal(o_109106, self) || equal(o_109106, b_109101))) {
continue;
}
double g_109107 = ({ double t259786 = ({ Value t259784 = get(o_109106, NM(103), SITE(168490)); (num(t259784) - num(get(b_109101, NM(103), SITE(168491)))); }); (t259786 - (num(({ Value t259785 = get(o_109106, NM(85), SITE(168492)); add(t259785, get(b_109101, NM(85), SITE(168493))); })) / 2.0)); });
if (((((g_109107 < (-1.0)) || (g_109107 > 150.0)) || ({ Value t259787 = get(o_109106, NM(296), SITE(168494)); less(t259787, Value(u_109104), 3); })) || ({ double t259790 = std::fabs(({ Value t259788 = get(o_109106, NM(8), SITE(168495)); (num(t259788) - num(get(b_109101, NM(8), SITE(168496)))); })); (t259790 > ((num(({ Value t259789 = get(o_109106, NM(4), SITE(168497)); add(t259789, get(b_109101, NM(4), SITE(168498))); })) / 2.0) + 0.1)); }))) {
continue;
}
(void)(u_109104 = ({ double t259792 = u_109104; Jmin(t259792, num(({ Value t259791 = get(o_109106, NM(296), SITE(168499)); add(t259791, Value(std::sqrt(((2.0 * 6.5) * Jmax(0.0, ((g_109107 - 3.0) - (0.15 * num(get(b_109101, NM(296), SITE(168500)))))))))); }))); }));
}
} }
return Value(u_109104);
}
// drop 159899
Value w18638(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_109697 = c[0]; Value t261846 = c[1]; if (t261846.undef()) t261846 = Value(0.4); Value s2_109698 = t261846; 
(void)({ const double t261848 = ({ Value t261847 = get(v_109697, NM(428), SITE(170669)); Jmin(num(t261847), num(add(get(self, NM(174), SITE(170670)), s2_109698))); }); set(v_109697, NM(428), Value(t261848), SITE(170671)); t261848; });
(void)({ const Value t261853 = ({ Arr* t261849 = array(2); spread(t261849, ({ const Value t261851 = ({ const Value t261850 = get(self, NM(1176), SITE(170672)); truthy(t261850) ? t261850 : Value(array()); }); ({ const Value t261852[] = {Value(function(w18639, "", 1, {v_109697, self}, 2))}; invoke(t261851, NM(70), SITE(170673), t261852, uint32_t(1)); }); })); t261849->push(v_109697); Value{t261849}; }); set(self, NM(1176), t261853, SITE(170674)); t261853; });
(void)({ Value t261855; t261855 = ({ const Value t261856 = self; const Value t261857 = get(t261856, NM(2104), SITE(170675)); if (t261857.none()) goto L261854; ({ const Value t261858[] = {made(SHAPE(2583), {get(self, NM(174), SITE(170676)), get(v_109697, NM(80), SITE(170677)), s2_109698})}; call(t261857, t261856, t261858, uint32_t(1)); }); }); L261854: t261855; });
Value g_109699 = get(v_109697, NM(886), SITE(170678));
if (truthy(g_109699)) {
{
Value c2_109702 = get(self, NM(2220), SITE(170679)); Value a2_109703 = get(c2_109702, NM(4048), SITE(170680));
{ try {
(void)({ const Value t261860 = get(g_109699, NM(886), SITE(170681)); ({ const Value t261861[] = {a2_109703}; invoke(t261860, NM(4049), SITE(170682), t261861, uint32_t(1)); }); });
(void)({ const Value t261862 = get(g_109699, NM(886), SITE(170683)); ({ const Value t261863[] = {Value(0.0), a2_109703, Value((num(s2_109698) / 4.0))}; invoke(t261862, NM(4050), SITE(170684), t261863, uint32_t(3)); }); });
(void)({ const Value t261864 = get(v_109697, NM(1076), SITE(170685)); ({ const Value t261865[] = {add(a2_109703, Value((num(s2_109698) * 1.2)))}; invoke(t261864, NM(1159), SITE(170686), t261865, uint32_t(1)); }); });
}
 catch (Thrown& t261859) { (void)t261859; 
} }
}
} else {
(void)({ const bool t261866 = true; set(v_109697, NM(2373), Value(t261866), SITE(170687)); t261866; });
}
Value i_109700 = ({ const Value t261867 = get(self, NM(1482), SITE(170688)); ({ const Value t261868[] = {v_109697}; invoke(t261867, NM(229), SITE(170689), t261868, uint32_t(1)); }); });
if (less(i_109700, Value(0.0), 3)) {
(void)({ const Value t261869 = get(self, NM(1482), SITE(170690)); ({ const Value t261870[] = {i_109700, Value(1.0)}; invoke(t261869, NM(540), SITE(170691), t261870, uint32_t(2)); }); });
}
return undefined;
}
// hush 159920
Value w18642(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t261882(({ Arr* t261883 = array(1); spread(t261883, get(self, NM(1482), SITE(170705))); Value{t261883}; })); t261882.next();) { Value v_109709 = t261882.now();
(void)({ const Value t261884 = self; ({ const Value t261885[] = {v_109709, Value(0.15)}; invoke(t261884, NM(1131), SITE(170706), t261885, uint32_t(2)); }); });
}
(void)({ const Value t261886 = Value(array()); set(self, NM(142), t261886, SITE(170707)); t261886; });
if (truthy(get(self, NM(835), SITE(170708)))) {
{
(void)({ const Value t261887 = self; ({ const Value t261888[] = {get(self, NM(835), SITE(170709)), Value(0.0), Value(0.15), Value(true)}; invoke(t261887, NM(1200), SITE(170710), t261888, uint32_t(4)); }); });
(void)({ const Value t261889 = null; set(self, NM(835), t261889, SITE(170711)); t261889; });
}
}
for (Keys t261890(get(self, NM(732), SITE(170712))); t261890.next();) { Value k_109710 = t261890.now();
if (truthy(get(element(get(self, NM(732), SITE(170713)), k_109710), NM(129), SITE(170714)))) {
{
(void)({ const Value t261891 = self; ({ const Value t261892[] = {get(element(get(self, NM(732), SITE(170715)), k_109710), NM(129), SITE(170716)), Value(0.0), Value(0.15), Value(true)}; invoke(t261891, NM(1200), SITE(170717), t261892, uint32_t(4)); }); });
(void)({ const Value t261893 = null; set(element(get(self, NM(732), SITE(170718)), k_109710), NM(129), t261893, SITE(170719)); t261893; });
}
}
}
return undefined;
}
// function 159954
Value w18647(const Call& c) { (void)c;     Value r4_109727 = c[0]; 
return (truthy(get(r4_109727, NM(1336), SITE(170762))) ? ({ const Value t261942 = r4_109727; invoke(t261942, NM(4053), SITE(170761), nullptr, uint32_t(0)); }) : null);
}
// airy 160223
Value w18681(const Call& c) { Globals& G = *now_; (void)c;     Value e_109830 = c[0]; Value a2_109831 = c[1]; Value b_109832 = c[2]; 
return Value(({ Value t262331 = ({ const Value t262329[] = {get(e_109830, NM(505), SITE(171149)), a2_109831, b_109832}; call(G.up3_5365, undefined, t262329, uint32_t(3)); }); (num(t262331) * (1.0 - num(({ const Value t262330[] = {get(e_109830, NM(505), SITE(171150)), Value(9.0), Value(12.0)}; call(G.up3_5365, undefined, t262330, uint32_t(3)); })))); }));
}
// function 160274
Value w18728(const Call& c) { Globals& G = *now_; (void)c;     Value e_109879 = c[0]; 
return Value((({ Value t262729 = ({ const Value t262727[] = {e_109879, TX(52), TX(2106), TX(2122), TX(14454), TX(486), TX(2109)}; call(G.at16_5367, undefined, t262727, uint32_t(7)); }); (num(t262729) * num(({ Value t262728 = get(e_109879, NM(502), SITE(171348)); add(t262728, get(e_109879, NM(426), SITE(171349))); }))); }) * 0.8));
}
// function 160311
Value w18762(const Call& c) { Globals& G = *now_; (void)c;     Value e_109913 = c[0]; 
return Value((({ Value t262950 = ({ Value t262947 = ({ const Value t262945[] = {e_109913, TX(2103)}; call(G.at16_5367, undefined, t262945, uint32_t(2)); }); add(t262947, Value((0.6 * num(({ const Value t262946[] = {e_109913, TX(13078), TX(14464), TX(14462), TX(13074)}; call(G.at16_5367, undefined, t262946, uint32_t(5)); }))))); }); (num(t262950) * num(({ Value t262949 = ({ Value t262948 = get(e_109913, NM(502), SITE(171448)); add(t262948, get(e_109913, NM(426), SITE(171449))); }); add(t262949, Value((0.35 * num(get(e_109913, NM(549), SITE(171450)))))); }))); }) * 0.7));
}
// function 160348
Value w18795(const Call& c) { (void)c;     Value e_109946 = c[0]; 
return Value(({ double t263157 = ({ double t263156 = ({ Value t263153 = ({ const Value t263149 = e_109946; ({ const Value t263150[] = {TX(3654), TX(600)}; invoke(t263149, NM(81), SITE(171557), t263150, uint32_t(2)); }); }); (num(t263153) * num(({ const Value t263151 = e_109946; ({ const Value t263152[] = {Value(0.0), Value(5.0)}; invoke(t263151, NM(624), SITE(171558), t263152, uint32_t(2)); }); }))); }); (t263156 * num(add(({ const Value t263154 = e_109946; ({ const Value t263155[] = {Value(262.0), Value(335.0)}; invoke(t263154, NM(652), SITE(171559), t263155, uint32_t(2)); }); }), Value(0.1)))); }); (t263157 * (truthy(get(e_109946, NM(4087), SITE(171560))) ? 1.2 : 0.6)); }));
}
// function 160355
Value w18802(const Call& c) { (void)c;     Value e_109953 = c[0]; 
return Value(({ double t263213 = ({ Value t263210 = ({ const Value t263208 = e_109953; ({ const Value t263209[] = {TX(618)}; invoke(t263208, NM(81), SITE(171581), t263209, uint32_t(1)); }); }); (num(t263210) * (equal(get(e_109953, NM(623), SITE(171582)), TX(2275)) ? 0.4 : 1.0)); }); (t263213 * num(({ const Value t263211 = e_109953; ({ const Value t263212[] = {Value((-4.0)), Value(1.0)}; invoke(t263211, NM(624), SITE(171583), t263212, uint32_t(2)); }); }))); }));
}
// function 160396
Value w18841(const Call& c) { Globals& G = *now_; (void)c;     Value e_109992 = c[0]; 
return Value((num(({ const Value t263557[] = {e_109992, TX(581), TX(14495), TX(2275)}; call(G.at16_5367, undefined, t263557, uint32_t(4)); })) * 0.7));
}
// function 160419
Value w18863(const Call& c) { Globals& G = *now_; (void)c;     Value e_110014 = c[0]; 
return Value(({ double t263681 = ({ double t263679 = ({ double t263676 = ({ Value t263671 = ({ const Value t263668[] = {e_110014, TX(1949), TX(11726)}; call(G.at16_5367, undefined, t263668, uint32_t(3)); }); (num(t263671) * num(({ const Value t263669 = e_110014; ({ const Value t263670[] = {Value(98.0), Value(132.0), Value(6.0)}; invoke(t263669, NM(652), SITE(171789), t263670, uint32_t(3)); }); }))); }); (t263676 + ({ Value t263675 = ({ const Value t263672[] = {e_110014, TX(14449)}; call(G.at16_5367, undefined, t263672, uint32_t(2)); }); (num(t263675) * num(({ const Value t263673 = e_110014; ({ const Value t263674[] = {Value(218.0), Value(255.0), Value(6.0)}; invoke(t263673, NM(652), SITE(171790), t263674, uint32_t(3)); }); }))); })); }); (t263679 * num(({ const Value t263677 = e_110014; ({ const Value t263678[] = {Value(18.0), Value(28.0)}; invoke(t263677, NM(624), SITE(171791), t263678, uint32_t(2)); }); }))); }); (t263681 * num(({ const Value t263680[] = {get(e_110014, NM(608), SITE(171792)), Value(13.0), Value(17.0)}; call(G.up3_5365, undefined, t263680, uint32_t(3)); }))); }));
}
// function 160551
Value w18936(const Call& c) { (void)c;     Value e_110095 = c[0]; 
return Value(({ double t264055 = ({ double t264054 = ({ Value t264051 = ({ const Value t264047 = e_110095; ({ const Value t264048[] = {TX(2057), TX(179)}; invoke(t264047, NM(81), SITE(171969), t264048, uint32_t(2)); }); }); (num(t264051) * num(({ const Value t264049 = e_110095; ({ const Value t264050[] = {Value(4.0), Value(9.0)}; invoke(t264049, NM(624), SITE(171970), t264050, uint32_t(2)); }); }))); }); (t264054 * num(({ const Value t264052 = e_110095; ({ const Value t264053[] = {Value(275.0), Value(95.0), Value(25.0)}; invoke(t264052, NM(652), SITE(171971), t264053, uint32_t(3)); }); }))); }); (t264055 * (truthy(get(e_110095, NM(4088), SITE(171972))) ? 0.0 : 0.55)); }));
}
// between 160699
Value w19051(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t264851 = listOf(c[0]); Value a2_110212 = element(t264851, 0.0); Value b_110213 = element(t264851, 1.0); 
return add(a2_110212, Value(({ double t264853 = (num(b_110213) - num(a2_110212)); (t264853 * num(({ const Value t264852 = self; invoke(t264852, NM(1391), SITE(172445), nullptr, uint32_t(0)); }))); })));
}
// function 160902
Value w19076(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value m3_110305 = c.fn->held_()[0]; const Value b_110307 = c.fn->held_()[1];  Value i_110319 = c[0]; 
return Value((({ Value t265301 = get(i_110319, NM(603), SITE(172833)); equal(t265301, get(m3_110305, NM(1059), SITE(172834))); }) && ({ double t265304 = ({ double t265303 = ({ Value t265302 = get(i_110319, NM(103), SITE(172835)); (num(t265302) - num(get(self, NM(1912), SITE(172836)))); }); Jhypot(t265303, num(get(i_110319, NM(522), SITE(172837)))); }); (t265304 < (num(b_110307) * 1.3)); })));
}
// thunder 161038
Value w19099(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t265553 = c[0]; if (t265553.undef()) t265553 = Value(0.0); Value wait_110390 = t265553; 
(void)({ const Value t265554 = get(self, NM(2177), SITE(173088)); ({ const Value t265555[] = {made(SHAPE(2596), {add(get(self, NM(174), SITE(173089)), wait_110390), Value(function(w19100, "do", 0, {self}, 2))})}; invoke(t265554, NM(2), SITE(173090), t265555, uint32_t(1)); }); });
return undefined;
}
// function 161245
Value w19119(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t265925 = listOf(c[0]); Value k_110495 = element(t265925, 0.0); 
return lengthOf(({ const Value t265926 = self; ({ const Value t265927[] = {k_110495}; invoke(t265926, NM(4111), SITE(173437), t265927, uint32_t(1)); }); }), SITE(173438));
}
// function 161245
Value w19123(const Call& c) { (void)c;     const Value t265939 = listOf(c[0]); Value k_110502 = element(t265939, 0.0); Value L5_110503 = element(t265939, 1.0); Value w_110504 = element(t265939, 2.0); 
return listed({k_110502, add(L5_110503, Value((20.0 * std::log10(num(w_110504)))))});
}
// wide 162239
Value w19223(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_110898 = c[0]; Value buf2_110899 = c[1]; const Value t267421 = listOf(c[2]); Value i_110900 = element(t267421, 0.0); Value o_110901 = element(t267421, 1.0); Value dr_110902 = c[3]; 
Value c2_110903 = get(self, NM(2220), SITE(174912)); Value g_110904 = ({ const Value t267422 = c2_110903; invoke(t267422, NM(4066), SITE(174913), nullptr, uint32_t(0)); }); Value f3_110905 = ({ const Value t267423 = c2_110903; invoke(t267423, NM(4067), SITE(174914), nullptr, uint32_t(0)); }); Value f22_110906 = ({ const Value t267424 = c2_110903; invoke(t267424, NM(4067), SITE(174915), nullptr, uint32_t(0)); }); double L5_110907 = (num(o_110901) - num(i_110900)); Value S44_110908 = Value(array()); Value a2_110909 = add(i_110900, Value((num(({ const Value t267425 = self; invoke(t267425, NM(1391), SITE(174916), nullptr, uint32_t(0)); })) * L5_110907)));
(void)({ const double t267426 = 0.0; set(get(g_110904, NM(886), SITE(174917)), NM(114), Value(t267426), SITE(174918)); t267426; });
(void)({ const Value t267428 = ({ const Value t267427 = TX(14441); set(f22_110906, NM(199), t267427, SITE(174919)); t267427; }); set(f3_110905, NM(199), t267428, SITE(174920)); t267428; });
(void)({ Value t267431 = get(f3_110905, NM(1262), SITE(174923)); ({ const double t267430 = ({ const double t267429 = (-6.02); set(get(f22_110906, NM(1262), SITE(174921)), NM(114), Value(t267429), SITE(174922)); t267429; }); set(t267431, NM(114), Value(t267430), SITE(174924)); t267430; }); });
(void)({ Value t267434 = get(f3_110905, NM(4068), SITE(174927)); ({ const double t267433 = ({ const double t267432 = 16000.0; set(get(f22_110906, NM(4068), SITE(174925)), NM(114), Value(t267432), SITE(174926)); t267432; }); set(t267434, NM(114), Value(t267433), SITE(174928)); t267433; }); });
(void)({ const Value t267435 = f3_110905; ({ const Value t267436[] = {f22_110906}; invoke(t267435, NM(4058), SITE(174929), t267436, uint32_t(1)); }); });
(void)({ const Value t267437 = f22_110906; ({ const Value t267438[] = {g_110904}; invoke(t267437, NM(4058), SITE(174930), t267438, uint32_t(1)); }); });
Value n3_110910 = ({ const Value t267443 = dr_110902; !truthy(t267443) ? t267443 : ({ Value t267440; t267440 = ({ const Value t267441 = c2_110903; const Value t267442 = get(t267441, NM(4076), SITE(174931)); if (t267442.none()) goto L267439; call(t267442, t267441, nullptr, uint32_t(0)); }); L267439: t267440; }); });
if (truthy(n3_110910)) {
{
(void)({ const Value t267444 = g_110904; ({ const Value t267445[] = {n3_110910}; invoke(t267444, NM(4058), SITE(174932), t267445, uint32_t(1)); }); });
(void)({ const Value t267446 = n3_110910; ({ const Value t267447[] = {get(self, NM(2393), SITE(174933))}; invoke(t267446, NM(4058), SITE(174934), t267447, uint32_t(1)); }); });
}
} else {
(void)({ const Value t267448 = g_110904; ({ const Value t267449[] = {get(self, NM(2393), SITE(174935))}; invoke(t267448, NM(4058), SITE(174936), t267449, uint32_t(1)); }); });
}
Box* h4_110911 = box(null);
if (equal(({ Value t267451; t267451 = ({ const Value t267452 = dr_110902; if (t267452.none()) goto L267450; get(t267452, NM(152), SITE(174937)); }); L267450: t267451; }), TX(4092))) {
{
(void)(h4_110911->v = ({ const Value t267453 = c2_110903; invoke(t267453, NM(4067), SITE(174938), nullptr, uint32_t(0)); }));
(void)({ const Value t267454 = TX(14550); set(h4_110911->v, NM(199), t267454, SITE(174939)); t267454; });
(void)({ const double t267455 = 1250.0; set(get(h4_110911->v, NM(4068), SITE(174940)), NM(114), Value(t267455), SITE(174941)); t267455; });
(void)({ const double t267456 = 0.9; set(get(h4_110911->v, NM(1262), SITE(174942)), NM(114), Value(t267456), SITE(174943)); t267456; });
(void)({ const Value t267457 = h4_110911->v; ({ const Value t267458[] = {f3_110905}; invoke(t267457, NM(4058), SITE(174944), t267458, uint32_t(1)); }); });
}
}
for (Walk t267459((truthy(dr_110902) ? listed({Value(0.0)}) : listed({Value((-0.75)), Value(0.75)}))); t267459.next();) { Value side8_110912 = t267459.now();
{
Value s2_110913 = ({ const Value t267460 = c2_110903; invoke(t267460, NM(4071), SITE(174945), nullptr, uint32_t(0)); });
(void)({ const Value t267461 = buf2_110899; set(s2_110913, NM(1788), t267461, SITE(174946)); t267461; });
(void)({ const bool t267462 = true; set(s2_110913, NM(1153), Value(t267462), SITE(174947)); t267462; });
(void)({ const Value t267463 = i_110900; set(s2_110913, NM(4080), t267463, SITE(174948)); t267463; });
(void)({ const Value t267464 = o_110901; set(s2_110913, NM(4081), t267464, SITE(174949)); t267464; });
(void)({ Value t267470 = get(s2_110913, NM(4072), SITE(174955)); ({ const Value t267469 = (truthy(dr_110902) ? get(dr_110902, NM(1723), SITE(174950)) : Value(({ double t267468 = (1.0 + (num(side8_110912) * 0.02)); (t267468 * num((equal(get(b_110898, NM(152), SITE(174954)), TX(1266)) ? Value(1.0) : ({ const Value t267466 = b_110898; Value t267465 = get(t267466, NM(2359), SITE(174951)); if (t267465.none()) { t267465 = Value((0.94 + (0.12 * num(({ const Value t267467 = self; invoke(t267467, NM(1391), SITE(174953), nullptr, uint32_t(0)); }))))); set(t267466, NM(2359), t267465, SITE(174952)); } t267465; })))); }))); set(t267470, NM(114), t267469, SITE(174956)); t267469; }); });
if (truthy(({ const Value t267471 = dr_110902; truthy(t267471) ? t267471 : Value(!truthy(get(c2_110903, NM(4076), SITE(174957)))); }))) {
(void)({ const Value t267472 = s2_110913; ({ const Value t267473[] = {({ const Value t267474 = h4_110911->v; truthy(t267474) ? t267474 : f3_110905; })}; invoke(t267472, NM(4058), SITE(174958), t267473, uint32_t(1)); }); });
} else {
{
Value p_110914 = ({ const Value t267475 = c2_110903; invoke(t267475, NM(4076), SITE(174959), nullptr, uint32_t(0)); });
(void)({ const Value t267476 = side8_110912; set(get(p_110914, NM(987), SITE(174960)), NM(114), t267476, SITE(174961)); t267476; });
Value w_110915 = ({ const Value t267477 = c2_110903; invoke(t267477, NM(4066), SITE(174962), nullptr, uint32_t(0)); });
(void)({ const double t267478 = 0.7; set(get(w_110915, NM(886), SITE(174963)), NM(114), Value(t267478), SITE(174964)); t267478; });
(void)({ const Value t267479 = s2_110913; ({ const Value t267480[] = {p_110914}; invoke(t267479, NM(4058), SITE(174965), t267480, uint32_t(1)); }); });
(void)({ const Value t267481 = p_110914; ({ const Value t267482[] = {w_110915}; invoke(t267481, NM(4058), SITE(174966), t267482, uint32_t(1)); }); });
(void)({ const Value t267483 = w_110915; ({ const Value t267484[] = {f3_110905}; invoke(t267483, NM(4058), SITE(174967), t267484, uint32_t(1)); }); });
(void)({ const Value t267487 = ({ const Value t267486 = b_110898; Value t267485 = get(t267486, NM(1543), SITE(174968)); if (!truthy(t267485)) { t267485 = Value(array()); set(t267486, NM(1543), t267485, SITE(174969)); } t267485; }); ({ const Value t267488[] = {w_110915}; invoke(t267487, NM(2), SITE(174970), t267488, uint32_t(1)); }); });
}
}
(void)({ const Value t267489 = s2_110913; ({ const Value t267490[] = {Value(0.0), add(i_110900, Value(Jmod(({ double t267491 = (num(a2_110909) - num(i_110900)); (t267491 + (less(side8_110912, Value(0.0), 1) ? (L5_110907 * 0.47) : 0.0)); }), L5_110907)))}; invoke(t267489, NM(1148), SITE(174971), t267490, uint32_t(2)); }); });
(void)({ const Value t267492 = S44_110908; ({ const Value t267493[] = {s2_110913}; invoke(t267492, NM(2), SITE(174972), t267493, uint32_t(1)); }); });
}
}
(void)({ const Value t267494 = made(SHAPE(335), {Value(function(w19224, "stop", 1, {S44_110908}, 2))}); set(b_110898, NM(1076), t267494, SITE(174973)); t267494; });
(void)({ Value t267496 = element(S44_110908, 0.0); ({ const Value t267495 = Value(function(w19226, "", 0, {g_110904, f3_110905, f22_110906, n3_110910, Value(reinterpret_cast<uint64_t>(h4_110911), 0)}, 2)); set(t267496, NM(4078), t267495, SITE(174974)); t267495; }); });
(void)({ const Value t267497 = g_110904; set(b_110898, NM(886), t267497, SITE(174975)); t267497; });
(void)({ const Value t267498 = made(SHAPE(2646), {f3_110905, f22_110906, n3_110910, element(S44_110908, 0.0)}); set(b_110898, NM(4161), t267498, SITE(174976)); t267498; });
return undefined;
}
// function 162952
Value w19342(const Call& c) { (void)c;   const Value N8_111288 = c.fn->held_()[0]; const Value q2_111300 = c.fn->held_()[1];  Value c2_111301 = c[0]; 
return element(element(N8_111288, q2_111300), c2_111301);
}
// q_ 164659
double f19505(Value v_112130) { 
return (Jround((num(v_112130) / 10.0)) * 10.0);
}
Value w19505(const Call& c) { (void)c;  return Value(f19505(c[0])); }
// roam 164916
Value w19542(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_112358 = c[0]; Value far8_112359 = c[1]; Value t271521 = c[2]; if (t271521.undef()) t271521 = Value(1.0); Value k_112360 = t271521; Value t271522 = c[3]; if (t271522.undef()) t271522 = Value(0.0); Value y02_112361 = t271522; 
Value K2_112362 = get(self, NM(1204), SITE(178344)); Value P15_112363 = get(self, NM(892), SITE(178345)); Value L5_112364 = get(K2_112362, NM(207), SITE(178346)); Value line10_112365 = ({ const Value t271523[] = {get(K2_112362, NM(49), SITE(178347)), Value(0.7)}; call(G.css2_2578, undefined, t271523, uint32_t(2)); }); Value lk_112366 = ({ Value t271524 = add(get(self, NM(4193), SITE(178348)), TX(254)); add(t271524, Value(Jround((num(get(L5_112364, NM(65), SITE(178349))) * 40.0)))); }); Value I2_112367 = (equal(({ Value t271529; t271529 = ({ const Value t271530 = get(self, NM(1577), SITE(178355)); if (t271530.none()) goto L271528; get(t271530, NM(152), SITE(178356)); }); L271528: t271529; }), lk_112366) ? get(self, NM(1577), SITE(178350)) : ({ const Value t271527 = ({ const Value t271525 = global(NM(50), SITE(178351)); ({ const Value t271526[] = {construct(global(NM(653), SITE(178352)), nullptr, uint32_t(0)), made(SHAPE(230), {lk_112366})}; invoke(t271525, NM(55), SITE(178353), t271526, uint32_t(2)); }); }); set(self, NM(1577), t271527, SITE(178354)); t271527; })); Value tone3_112368 = Value(function(w19543, "tone3", 1, {I2_112367, L5_112364}, 2));
if ((!truthy(get(self, NM(234), SITE(178357))) || !truthy(P15_112363))) {
return undefined;
}
Value l_112369 = ({ const Value t271534 = ({ const Value t271532 = ({ const Value t271531 = get(self, NM(234), SITE(178358)); invoke(t271531, NM(100), SITE(178359), nullptr, uint32_t(0)); }); ({ const Value t271533[] = {Value(function(w19544, "", 1, {far8_112359}, 2))}; invoke(t271532, NM(70), SITE(178360), t271533, uint32_t(1)); }); }); ({ const Value t271535[] = {Value(function(w19545, "", 2, {}, 2))}; invoke(t271534, NM(78), SITE(178361), t271535, uint32_t(1)); }); });
for (Walk t271536(l_112369); t271536.next();) { Value q2_112375 = t271536.now();
{
Value x_112376 = undefined; Value y_112377 = undefined; Value m3_112378 = undefined;
if (less(get(q2_112375, NM(171), SITE(178362)), Value((-7.15)), 0)) {
{
double d_112379 = ((-7.15) - num(get(q2_112375, NM(171), SITE(178363))));
(void)(m3_112378 = Value(({ double t271538 = ({ Value t271537 = get(P15_112363, NM(302), SITE(178364)); (num(t271537) * G.Z02_5464); }); (t271538 / (G.Z02_5464 + d_112379)); })));
(void)(x_112376 = ({ const Value t271539 = P15_112363; ({ const Value t271540[] = {get(q2_112375, NM(481), SITE(178365)), Value(d_112379)}; invoke(t271539, NM(523), SITE(178366), t271540, uint32_t(2)); }); }));
(void)(y_112377 = ({ const Value t271541 = P15_112363; ({ const Value t271542[] = {({ const Value t271543 = get(q2_112375, NM(8), SITE(178367)); truthy(t271543) ? t271543 : Value(0.0); }), Value(d_112379)}; invoke(t271541, NM(524), SITE(178368), t271542, uint32_t(2)); }); }));
}
} else {
{
Value u_112380 = ({ const Value t271544[] = {Value((num(add(get(q2_112375, NM(171), SITE(178369)), Value(7.15))) / 3.45))}; call(G.clamp4_264, undefined, t271544, uint32_t(1)); }); Value at19_112381 = listed({get(self, NM(57), SITE(178370)), get(self, NM(450), SITE(178371))});
(void)(m3_112378 = ({ const Value t271545[] = {get(P15_112363, NM(302), SITE(178372)), k_112360, u_112380}; call(G.mix3_265, undefined, t271545, uint32_t(3)); }));
(void)(x_112376 = ({ Value t271551 = ({ Value t271547 = get(get(K2_112362, NM(488), SITE(178373)), NM(7), SITE(178374)); add(t271547, Value(({ Value t271546 = get(get(K2_112362, NM(488), SITE(178375)), NM(4), SITE(178376)); (num(t271546) * num(get(K2_112362, NM(81), SITE(178377)))); }))); }); add(t271551, Value(({ double t271550 = ({ Value t271548 = get(q2_112375, NM(481), SITE(178378)); (num(t271548) - num(get(K2_112362, NM(103), SITE(178379)))); }); (t271550 * num(({ const Value t271549[] = {get(P15_112363, NM(302), SITE(178380)), k_112360, u_112380}; call(G.mix3_265, undefined, t271549, uint32_t(3)); }))); }))); }));
(void)(y_112377 = Value(({ Value t271558 = (less(get(q2_112375, NM(171), SITE(178382)), Value((-3.7)), 0) ? ({ const Value t271552[] = {y02_112361, element(at19_112381, 0.0), u_112380}; call(G.mix3_265, undefined, t271552, uint32_t(3)); }) : ({ Value t271555 = element(at19_112381, 1.0); add(t271555, Value((({ Value t271554 = get(q2_112375, NM(171), SITE(178381)); (num(t271554) * ({ Value t271553 = element(at19_112381, 1.0); (num(t271553) - num(element(at19_112381, 0.0))); })); }) / 3.7))); })); (num(t271558) - ({ Value t271557 = ({ const Value t271556 = get(q2_112375, NM(8), SITE(178383)); truthy(t271556) ? t271556 : Value(0.0); }); (num(t271557) * num(m3_112378)); })); })));
}
}
if ((({ Value t271560 = x_112376; less(t271560, Value(({ Value t271559 = get(get(K2_112362, NM(488), SITE(178384)), NM(7), SITE(178385)); (num(t271559) - (3.0 * num(m3_112378))); })), 0); }) || ({ Value t271562 = x_112376; less(t271562, ({ Value t271561 = get(K2_112362, NM(526), SITE(178386)); add(t271561, Value((3.0 * num(m3_112378)))); }), 1); }))) {
continue;
}
if (truthy(({ const bool t271563 = less(get(L5_112364, NM(501), SITE(178387)), Value(0.05), 1); t271563 ? Value(t271563) : get(get(K2_112362, NM(1903), SITE(178388)), NM(491), SITE(178389)); }))) {
{
(void)({ const Value t271564 = glue({TX(14637), Value((truthy(get(get(K2_112362, NM(1903), SITE(178391)), NM(491), SITE(178392))) ? 0.3 : (0.28 * num(get(L5_112364, NM(501), SITE(178390)))))), TX(22)}); set(c2_112358, NM(27), t271564, SITE(178393)); t271564; });
(void)({ const Value t271565 = c2_112358; invoke(t271565, NM(119), SITE(178394), nullptr, uint32_t(0)); });
(void)({ const Value t271566 = c2_112358; ({ const Value t271567[] = {x_112376, y_112377, Value(({ double t271573 = (0.4 * num(({ const Value t271572 = ({ Value t271569; t271569 = ({ const Value t271571 = ({ Value t271570 = G.SIZES_4610; element(t271570, get(q2_112375, NM(152), SITE(178395))); }); if (t271571.none()) goto L271568; element(t271571, 0.0); }); L271568: t271569; }); truthy(t271572) ? t271572 : Value(1.0); }))); (t271573 * num(m3_112378)); })), Value((0.09 * num(m3_112378))), Value(0.0), Value(0.0), Value(G.TAU67_5456)}; invoke(t271566, NM(324), SITE(178396), t271567, uint32_t(7)); }); });
(void)({ const Value t271574 = c2_112358; invoke(t271574, NM(204), SITE(178397), nullptr, uint32_t(0)); });
}
}
(void)({ Value t271575 = x_112376; Value t271576 = y_112377; Value t271577 = m3_112378; f4816(c2_112358, t271575, t271576, t271577, q2_112375, tone3_112368, line10_112365, get(self, NM(507), SITE(178398))); });
}
}
return undefined;
}
// drift 165894
Value w19635(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_112766 = c[0]; Value v_112767 = c[1]; Value dt_112768 = c[2]; Value hold4_112769 = c[3]; Value s2_112770 = c[4]; Value goes2_112771 = c[5]; 
double way4_112772 = std::fabs(num(v_112767)); double dir_112773 = Jsign(num(v_112767));
if (((way4_112772 < 0.02) || less(dt_112768, Value(0.0), 2))) {
{
(void)({ const double t272437 = ({ const double t272436 = 0.0; set(self, NM(867), Value(t272436), SITE(179265)); t272436; }); set(self, NM(125), Value(t272437), SITE(179266)); t272437; });
if ((std::fabs(({ Value t272438 = get(self, NM(456), SITE(179267)); (num(t272438) - f19636(d_112766, goes2_112771)); })) < 0.001)) {
(void)({ const double t272439 = f19636(d_112766, goes2_112771); set(self, NM(456), Value(t272439), SITE(179268)); t272439; });
}
(void)({ const Value t272440 = get(self, NM(456), SITE(179269)); set(self, NM(442), t272440, SITE(179270)); t272440; });
return undefined;
}
}
{ double left_112779 = Jmin(num(dt_112768), 0.5);
for (; (left_112779 > 0.000001); (void)(left_112779 = (left_112779 - 0.01))) {
{
double h4_112780 = Jmin(0.01, left_112779); double x_112781 = (num(d_112766) - (num(v_112767) * left_112779)); double L5_112782 = (truthy(({ const Value t272442 = goes2_112771; !truthy(t272442) ? t272442 : Value(((x_112781 * Jsign(num(v_112767))) < 0.0)); })) ? Jmax(45.0, ((-26.0) - (x_112781 * Jsign(num(v_112767))))) : 120.0); double need3_112783 = ((5.2 * std::fabs(({ double t272444 = f19636(Value((truthy(({ const Value t272443 = goes2_112771; !truthy(t272443) ? t272443 : Value(((x_112781 * num(v_112767)) < 0.0)); })) ? 0.0 : (x_112781 + (num(v_112767) * G.EYE6_5501)))), goes2_112771); (t272444 - num(get(self, NM(456), SITE(179271)))); }))) * Jpow((way4_112772 / L5_112782), 2.0)); double most2_112784 = Jmax(({ double t272445 = (9.81 * num(hold4_112769)); (t272445 * (1.0 - (0.4 * num(get(self, NM(1413), SITE(179272)))))); }), Jmin(30.0, need3_112783));
Value a2_112785 = ({ const Value t272446[] = {Value(({ double t272451 = (2.0 * ({ double t272449 = ({ double t272447 = f19637(x_112781, dir_112773, way4_112772, goes2_112771); (t272447 - num(get(self, NM(456), SITE(179273)))); }); (t272449 - ({ Value t272448 = get(self, NM(125), SITE(179274)); (num(t272448) * G.EYE6_5501); })); })); (t272451 / ({ double t272450 = G.EYE6_5501; (t272450 * G.EYE6_5501); })); })), Value((-most2_112784)), Value(most2_112784)}; call(G.clamp31_5502, undefined, t272446, uint32_t(3)); });
(void)({ const Value t272452 = self; const Value t272454 = get(t272452, NM(867), SITE(179275)); const Value t272455 = add(t272454, ({ const Value t272456[] = {Value((num(a2_112785) - num(get(self, NM(867), SITE(179276))))), Value(((-48.0) * h4_112780)), Value((48.0 * h4_112780))}; call(G.clamp31_5502, undefined, t272456, uint32_t(3)); })); set(t272452, NM(867), t272455, SITE(179277)); t272455; });
(void)({ const Value t272459 = ({ const Value t272457[] = {({ Value t272458 = get(self, NM(125), SITE(179278)); add(t272458, Value((num(get(self, NM(867), SITE(179279))) * h4_112780))); }), Value(((-0.38) * way4_112772)), Value((0.38 * way4_112772))}; call(G.clamp31_5502, undefined, t272457, uint32_t(3)); }); set(self, NM(125), t272459, SITE(179280)); t272459; });
(void)({ const Value t272460 = self; const Value t272462 = get(t272460, NM(456), SITE(179281)); const Value t272463 = add(t272462, Value((num(get(self, NM(125), SITE(179282))) * h4_112780))); set(t272460, NM(456), t272463, SITE(179283)); t272463; });
if (less(get(self, NM(456), SITE(179284)), Value((-0.9)), 0)) {
{
(void)({ const double t272464 = (-0.9); set(self, NM(456), Value(t272464), SITE(179285)); t272464; });
(void)({ const double t272465 = Jmax(0.0, num(get(self, NM(125), SITE(179286)))); set(self, NM(125), Value(t272465), SITE(179287)); t272465; });
}
}
if (truthy(({ const Value t272468 = ({ const Value t272466 = goes2_112771; !truthy(t272466) ? t272466 : Value((std::fabs(x_112781) < 40.0)); }); !truthy(t272468) ? t272468 : Value(({ Value t272467 = get(self, NM(456), SITE(179288)); less(t272467, add(get(G.STOP_1423, NM(442), SITE(179289)), Value(0.3)), 1); })); }))) {
{
(void)({ const Value t272469 = add(get(G.STOP_1423, NM(442), SITE(179290)), Value(0.3)); set(self, NM(456), t272469, SITE(179291)); t272469; });
(void)({ const double t272470 = Jmin(0.0, num(get(self, NM(125), SITE(179292)))); set(self, NM(125), Value(t272470), SITE(179293)); t272470; });
}
}
}
} }
if (((!truthy(goes2_112771) && (std::fabs(num(get(self, NM(456), SITE(179294)))) < 0.004)) && (std::fabs(num(get(self, NM(125), SITE(179295)))) < 0.02))) {
(void)({ const double t272473 = ({ const double t272472 = ({ const double t272471 = 0.0; set(self, NM(867), Value(t272471), SITE(179296)); t272471; }); set(self, NM(125), Value(t272472), SITE(179297)); t272472; }); set(self, NM(456), Value(t272473), SITE(179298)); t272473; });
}
(void)({ const Value t272474 = get(self, NM(456), SITE(179299)); set(self, NM(442), t272474, SITE(179300)); t272474; });
(void)({ const Value t272475 = self; ({ const Value t272476[] = {s2_112770, d_112766}; invoke(t272475, NM(452), SITE(179301), t272476, uint32_t(2)); }); });
return undefined;
}
// deep3 165961
Value w19643(const Call& c) { (void)c;     Value q2_112813 = c[0]; 
return Value((less(q2_112813, Value(0.0), 1) ? (1.0 - (0.65 * std::exp(((-num(q2_112813)) / 16.0)))) : (0.35 * std::exp((num(q2_112813) / 9.0)))));
}
// function 167542
Value w19752(const Call& c) { (void)c;     Value q2_113462 = c[0]; 
return get(q2_113462, NM(862), SITE(181465));
}
// function 167753
Value w19768(const Call& c) { (void)c;   const Value type_113527 = c.fn->held_()[0];  Value g2_113536 = c[0]; 
return Value(equal(element(g2_113536, 0.0), type_113527));
}
// flat12 168764
Value w19864(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_113883 = c.fn->held_()[0]; const Value box11_113899 = c.fn->held_()[1]; const Value st6_113898 = c.fn->held_()[2];   
return f2281(x_113883, box11_113899, get(self, NM(515), SITE(184538)), st6_113898);
}
// wide_ 168994
Value f19894(Value q3_114088, Value x_113883) { 
return ({ double t277397 = (truthy(element(q3_114088, 4.0)) ? 15.0 : 0.0); add(Value(t277397), get(({ const Value t277395 = x_113883; ({ const Value t277396[] = {element(q3_114088, 1.0)}; invoke(t277395, NM(28), SITE(184632), t277396, uint32_t(1)); }); }), NM(29), SITE(184633))); });
}
// X 169869
double f19993(double o_114468, Value z_114469, double vx_114446, double eye5_114458, double bend4_114454, double K2_114456) { 
return (vx_114446 + ((((o_114468 - eye5_114458) + (((bend4_114454 * num(z_114469)) * num(z_114469)) * 0.5)) * K2_114456) / num(z_114469)));
}
// function 170240
Value w20033(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side8_114627 = c.fn->held_()[0]; const Value p_114625 = c.fn->held_()[1];  Value q2_114634 = c[0]; 
return (truthy(({ const Value t278772 = get(get(self, NM(3595), SITE(185843)), NM(220), SITE(185844)); ({ const Value t278773[] = {q2_114634}; invoke(t278772, NM(84), SITE(185845), t278773, uint32_t(1)); }); })) ? ({ Value t278768 = get(self, NM(4302), SITE(185840)); element(t278768, ({ const Value t278766 = q2_114634; ({ const Value t278767[] = {Value(1.0)}; invoke(t278766, NM(74), SITE(185841), t278767, uint32_t(1)); }); })); }) : Value((f20031(q2_114634, p_114625) && ({ Value t278771 = ({ const Value t278769 = self; ({ const Value t278770[] = {p_114625, q2_114634}; invoke(t278769, NM(1757), SITE(185842), t278770, uint32_t(2)); }); }); less(t278771, Value(G.ON2_5641), 1); }))));
}
// since 170558
Value w20063(const Call& c) { Globals& G = *now_; (void)c;     Value n3_114733 = c[0]; 
return ({ const Value t279053 = G.NEWS2_5647; ({ const Value t279054[] = {Value(function(w20064, "", 1, {n3_114733}, 2))}; invoke(t279053, NM(70), SITE(186096), t279054, uint32_t(1)); }); });
}
// swap4 171340
Value f20116(Value l_114998, Value b_114994, Value n3_114996) { 
Value k_114999 = ({ const Value t279971 = l_114998; ({ const Value t279972[] = {b_114994}; invoke(t279971, NM(229), SITE(187116), t279972, uint32_t(1)); }); });
if (less(k_114999, Value(0.0), 3)) {
(void)({ const Value t279973 = n3_114996; put(l_114998, k_114999, t279973); t279973; });
}
return undefined;
}
// know 172238
Value w20150(const Call& c) { (void)c;     Value x_115136 = c[0]; 
return Value(!!truthy(get(get(x_115136, NM(116), SITE(187645)), NM(2229), SITE(187646))));
}
// ask 172260
Value w20154(const Call& c) { (void)c;      
return listed({TX(14960), listed({listed({TX(9), TX(14961), TX(14962)}), listed({TX(14963), TX(14964), TX(14965)})})});
}
// ask 172457
Value w20213(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(15189), TX(15191), TX(15192)}), listed({TX(1093), TX(15193), TX(15194)})})});
}
// tease 172588
Value w20253(const Call& c) { (void)c;      
return TX(15385);
}
// function 173110
Value w20408(const Call& c) { (void)c;     Value x_115378 = c[0]; 
return Value(equal(get(get(get(x_115378, NM(103), SITE(187972)), NM(2212), SITE(187973)), NM(101), SITE(187974)), TX(3240)));
}
// sum3 173616
Value w20445(const Call& c) { (void)c;     Value a2_115422 = c[0]; 
return ({ const Value t280610 = a2_115422; ({ const Value t280611[] = {Value(function(w20446, "", 2, {}, 2)), Value(0.0)}; invoke(t280610, NM(132), SITE(188038), t280611, uint32_t(2)); }); });
}
// function 174113
Value w20557(const Call& c) { Globals& G = *now_; (void)c;   const Value i_115648 = c.fn->held_()[0];  Value h4_115649 = c[0]; 
return ({ const bool t280976 = (!equal(get(h4_115649, NM(4350), SITE(188264)), Value(false)) && less(get(h4_115649, NM(718), SITE(188265)), Value(0.0), 1)); !t280976 ? Value(t280976) : ({ const Value t280972 = get(h4_115649, NM(2941), SITE(188266)); ({ const Value t280973[] = {({ const Value t280975 = ({ Value t280974 = made(SHAPE(932), {TX(15958), TX(770)}); element(t280974, get(element(G.CARS6_5767, i_115648), NM(83), SITE(188267))); }); truthy(t280975) ? t280975 : TX(2744); })}; invoke(t280972, NM(443), SITE(188268), t280973, uint32_t(1)); }); }); });
}
// function 174383
Value w20589(const Call& c) { (void)c;     Value q2_115696 = c[0]; 
return Value(equal(get(q2_115696, NM(152), SITE(188348)), TX(776)));
}
// classFor 174502
Value w20616(const Call& c) { (void)c;     Value s2_115739 = c[0]; 
Value c2_115740 = ({ const Value t281170 = element(({ const Value t281168 = ({ const Value t281166 = ({ const Value t281164 = get(s2_115739, NM(1516), SITE(188408)); ({ const Value t281165[] = {Value(function(w20617, "", 1, {}, 2))}; invoke(t281164, NM(70), SITE(188409), t281165, uint32_t(1)); }); }); ({ const Value t281167[] = {Value(function(w20618, "", 1, {}, 2))}; invoke(t281166, NM(16), SITE(188410), t281167, uint32_t(1)); }); }); ({ const Value t281169[] = {Value(function(w20619, "", 2, {}, 2))}; invoke(t281168, NM(78), SITE(188411), t281169, uint32_t(1)); }); }), 0.0); !t281170.none() ? t281170 : Value(15.0); });
return (less(c2_115740, Value(11.6), 0) ? TX(3894) : (less(c2_115740, Value(13.6), 0) ? TX(3655) : TX(15979)));
}
// function 174566
Value w20652(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115766 = c.fn->held_()[0];  Value c2_115767 = c[0]; 
return ({ const Value t281212 = ({ const Value t281211 = ({ const Value t281210 = ({ const Value t281208[] = {s2_115766, c2_115767}; call(G.fit2_5935, undefined, t281208, uint32_t(2)); }); !truthy(t281210) ? t281210 : Value(!equal(get(({ Value t281209 = G.CARS6_5767; element(t281209, get(c2_115767, NM(532), SITE(188447))); }), NM(83), SITE(188448)), TX(1617))); }); !truthy(t281211) ? t281211 : Value(less(get(get(c2_115767, NM(1845), SITE(188449)), NM(12), SITE(188450)), Value(35.0), 1)); }); !truthy(t281212) ? t281212 : Value(less(get(c2_115767, NM(2152), SITE(188451)), Value(30.0), 1)); });
}
// function 174715
Value w20710(const Call& c) { (void)c;   const Value id_115816 = c.fn->held_()[0];  Value x_115818 = c[0]; 
return Value(({ Value t281314 = get(x_115818, NM(80), SITE(188533)); equal(t281314, Value(num(id_115816))); }));
}
// function 174917
Value w20742(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115902 = c.fn->held_()[0]; const Value c2_115904 = c.fn->held_()[1];  Value x_115908 = c[0]; 
return ({ const Value t281673[] = {s2_115902, c2_115904, x_115908}; call(G.spell3_5900, undefined, t281673, uint32_t(3)); });
}
// wet 175407
Value w20789(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116060 = c[0]; 
Value e_116061 = get(s2_116060, NM(2255), SITE(189320));
(void)({ const Value t282380[] = {({ const bool t282388 = ((equal(({ Value t282382; t282382 = ({ const Value t282383 = e_116061; if (t282383.none()) goto L282381; get(t282383, NM(83), SITE(189321)); }); L282381: t282382; }), TX(3555)) && equal(get(e_116061, NM(1913), SITE(189322)), TX(3638))) && equal(({ Value t282385; t282385 = ({ const Value t282386 = get(e_116061, NM(544), SITE(189323)); if (t282386.none()) goto L282384; get(t282386, NM(542), SITE(189324)); }); L282384: t282385; }), TX(3556))); !t282388 ? Value(t282388) : ({ const Value t282387[] = {s2_116060, e_116061}; call(G.roadRubber_5966, undefined, t282387, uint32_t(2)); }); }), TX(16223)}; call(G.need2_5943, undefined, t282380, uint32_t(2)); });
(void)({ const bool t282389 = true; set(e_116061, NM(729), Value(t282389), SITE(189325)); t282389; });
if (!looseEqual(get(get(e_116061, NM(2211), SITE(189326)), NM(2105), SITE(189327)), null)) {
(void)({ Value t282394 = get(e_116061, NM(2211), SITE(189333)); ({ const Value t282393 = ({ const Value t282390[] = {Value(({ Value t282392 = get(get(e_116061, NM(2211), SITE(189328)), NM(2105), SITE(189329)); (num(t282392) * num(({ const Value t282391[] = {get(get(e_116061, NM(2211), SITE(189330)), NM(532), SITE(189331)), get(e_116061, NM(1458), SITE(189332)), TX(14629)}; call(G.over22_5856, undefined, t282391, uint32_t(3)); }))); }))}; call(G.r3_5754, undefined, t282390, uint32_t(1)); }); set(t282394, NM(2105), t282393, SITE(189334)); t282393; }); });
}
(void)({ const Value t282395 = G.A2_5947; ({ const Value t282396[] = {s2_116060}; invoke(t282395, NM(1621), SITE(189335), t282396, uint32_t(1)); }); });
return undefined;
}
// between 175429
Value w20792(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116069 = c[0]; Value k_116070 = c[1]; 
Value e_116071 = get(s2_116069, NM(2255), SITE(189350));
Value c2_116072 = ({ const Value t282412[] = {s2_116069}; call(G.carOf2_5967, undefined, t282412, uint32_t(1)); }); Value p_116073 = ({ const Value t282413[] = {s2_116069, get(e_116071, NM(2347), SITE(189351))}; call(G.person5_5875, undefined, t282413, uint32_t(2)); }); bool ear_116074 = (equal(k_116070, TX(2584)) && less(({ const Value t282414 = get(c2_116072, NM(2201), SITE(189352)); truthy(t282414) ? t282414 : Value(0.0); }), Value(45.0), 3));
(void)({ const Value t282415[] = {({ const Value t282418 = ({ const Value t282417 = ({ const Value t282416 = e_116071; !truthy(t282416) ? t282416 : Value(equal(get(e_116071, NM(1913), SITE(189353)), TX(3638))); }); !truthy(t282417) ? t282417 : get(e_116071, NM(1445), SITE(189354)); }); !truthy(t282418) ? t282418 : Value(!truthy((ear_116074 ? get(e_116071, NM(2074), SITE(189355)) : get(e_116071, NM(2138), SITE(189356))))); }), TX(16225)}; call(G.need2_5943, undefined, t282415, uint32_t(2)); });
if (!ear_116074) {
(void)({ const Value t282419 = k_116070; set(e_116071, NM(2138), t282419, SITE(189357)); t282419; });
}
if (equal(k_116070, TX(16226))) {
(void)({ const bool t282420 = true; set(e_116071, NM(2355), Value(t282420), SITE(189358)); t282420; });
}
if (equal(k_116070, TX(2584))) {
{
for (Walk t282421(get(c2_116072, NM(2147), SITE(189359))); t282421.next();) { Value x_116075 = t282421.now();
{
(void)({ const bool t282422 = true; set(x_116075, NM(2131), Value(t282422), SITE(189360)); t282422; });
if (less(({ const Value t282423 = get(c2_116072, NM(2201), SITE(189361)); truthy(t282423) ? t282423 : Value(0.0); }), Value(70.0), 3)) {
(void)({ const bool t282424 = true; set(x_116075, NM(833), Value(t282424), SITE(189362)); t282424; });
}
}
}
(void)({ const bool t282425 = true; set(e_116071, NM(2074), Value(t282425), SITE(189363)); t282425; });
}
}
if (equal(k_116070, TX(5388))) {
(void)({ const bool t282426 = true; set(e_116071, NM(2065), Value(t282426), SITE(189364)); t282426; });
}
if (equal(k_116070, TX(14042))) {
(void)({ const Value t282432 = glue({({ const Value t282427[] = {s2_116069, get(e_116071, NM(2347), SITE(189365))}; call(G.nameOf2_5876, undefined, t282427, uint32_t(2)); }), TX(16227), ({ const Value t282428[] = {Value(({ Value t282431 = ({ Value t282430 = get(({ Value t282429 = G.T5_5772; element(t282429, get(p_116073, NM(532), SITE(189366))); }), NM(2022), SITE(189367)); element(t282430, get(e_116071, NM(1458), SITE(189368))); }); (num(t282431) * num(get(p_116073, NM(442), SITE(189369)))); }))}; call(G.sec5_5758, undefined, t282428, uint32_t(1)); }), TX(16228), (less(get(p_116073, NM(1600), SITE(189371)), Value(0.06), 0) ? TX(5099) : (less(get(p_116073, NM(1600), SITE(189370)), Value(0.1), 0) ? TX(16229) : TX(3557))), TX(2884)}); set(e_116071, NM(2356), t282432, SITE(189372)); t282432; });
}
return undefined;
}
// function 176579
Value w20873(const Call& c) { (void)c;     Value c2_116235 = c[0]; 
return get(c2_116235, NM(80), SITE(189677));
}
// function 176728
Value w20913(const Call& c) { Globals& G = *now_; (void)c;   const Value l_116321 = c.fn->held_()[0];  Value q2_116332 = c[0]; 
return Value(Jpow((num(q2_116332) - ({ Value t283273 = ({ const Value t283272[] = {l_116321}; call(G.sum3_5755, undefined, t283272, uint32_t(1)); }); (num(t283273) / num(lengthOf(l_116321, SITE(190257)))); })), 2.0));
}
// garage 176763
Value w20949(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116394 = c[0]; Value id_116395 = c[1]; 
Value g_116396 = Value(array());
if ((looseEqual(id_116395, null) || !truthy(({ const Value t283494[] = {s2_116394, id_116395}; call(G.own8_5871, undefined, t283494, uint32_t(2)); })))) {
{
for (Walk t283495(get(s2_116394, NM(1516), SITE(190428))); t283495.next();) { Value c3_116406 = t283495.now();
(void)({ const Value t283496 = g_116396; ({ const Value t283497[] = {made(SHAPE(2884), {TX(2744), get(c3_116406, NM(532), SITE(190429)), ({ const Value t283498[] = {s2_116394, c3_116406}; call(G.asLeft_6019, undefined, t283498, uint32_t(2)); }), ({ const Value t283499[] = {get(c3_116406, NM(532), SITE(190430))}; call(G.ours2_5776, undefined, t283499, uint32_t(1)); }), ({ const Value t283500[] = {c3_116406}; call(G.coatOf2_5846, undefined, t283500, uint32_t(1)); }), (({ Value t283505 = get(c3_116406, NM(143), SITE(190443)); less(t283505, ({ const Value t283504[] = {s2_116394}; call(G.stamp2_5870, undefined, t283504, uint32_t(1)); }), 1); }) ? (truthy(({ const Value t283502 = ({ const Value t283501 = get(c3_116406, NM(1952), SITE(190431)); !truthy(t283501) ? t283501 : Value(!truthy(get(c3_116406, NM(293), SITE(190432)))); }); !truthy(t283502) ? t283502 : Value(!truthy(get(c3_116406, NM(1628), SITE(190433)))); })) ? TX(16527) : TX(3950)) : (truthy(get(c3_116406, NM(2148), SITE(190442))) ? TX(3951) : (truthy(get(c3_116406, NM(2161), SITE(190441))) ? ((less(get(c3_116406, NM(2001), SITE(190434)), Value(0.0), 1) && less(get(c3_116406, NM(2008), SITE(190435)), Value(0.0), 1)) ? TX(16528) : TX(16529)) : glue({get(({ Value t283503 = G.CARS6_5767; element(t283503, get(c3_116406, NM(532), SITE(190436))); }), NM(652), SITE(190437)), TX(3039), (truthy(get(c3_116406, NM(293), SITE(190440))) ? glue({get(c3_116406, NM(293), SITE(190438)), TX(3775), (less(get(c3_116406, NM(293), SITE(190439)), Value(1.0), 1) ? TX(295) : TX(2))}) : TX(16530)), TX(16531)})))), listed({({ const Value t283506[] = {TX(16532), (equal(({ Value t283508; t283508 = ({ const Value t283509 = get(c3_116406, NM(2148), SITE(190446)); if (t283509.none()) goto L283507; get(t283509, NM(603), SITE(190447)); }); L283507: t283508; }), TX(3020)) ? listed({TX(1567), Value(toStr(get(c3_116406, NM(80), SITE(190444))))}) : listed({TX(609), get(c3_116406, NM(80), SITE(190445))}))}; call(G.go_6014, undefined, t283506, uint32_t(2)); })})})}; invoke(t283496, NM(2), SITE(190448), t283497, uint32_t(1)); }); });
}
(void)({ const Value t283510 = g_116396; ({ const Value t283511[] = {made(SHAPE(2885), {Value(1.0), TX(16533), ({ const Value t283520 = ({ const Value t283518 = ({ const Value t283516 = ({ const Value t283514 = ({ const Value t283512 = global(NM(50), SITE(190449)); ({ const Value t283513[] = {G.GEAR_5872}; invoke(t283512, NM(112), SITE(190450), t283513, uint32_t(1)); }); }); ({ const Value t283515[] = {Value(function(w20950, "", 1, {s2_116394}, 2))}; invoke(t283514, NM(70), SITE(190451), t283515, uint32_t(1)); }); }); ({ const Value t283517[] = {Value(function(w20951, "", 1, {}, 2))}; invoke(t283516, NM(16), SITE(190452), t283517, uint32_t(1)); }); }); ({ const Value t283519[] = {TX(2835)}; invoke(t283518, NM(17), SITE(190453), t283519, uint32_t(1)); }); }); truthy(t283520) ? t283520 : TX(16534); }), ({ const Value t283525 = ({ const Value t283523 = ({ const Value t283521 = global(NM(50), SITE(190454)); ({ const Value t283522[] = {G.GEAR_5872}; invoke(t283521, NM(112), SITE(190455), t283522, uint32_t(1)); }); }); ({ const Value t283524[] = {Value(function(w20952, "", 1, {s2_116394}, 2))}; invoke(t283523, NM(70), SITE(190456), t283524, uint32_t(1)); }); }); ({ const Value t283526[] = {Value(function(w20953, "", 1, {}, 2))}; invoke(t283525, NM(16), SITE(190457), t283526, uint32_t(1)); }); })})}; invoke(t283510, NM(2), SITE(190458), t283511, uint32_t(1)); }); });
(void)({ const Value t283527 = g_116396; ({ Arr* t283528 = array(1); spread(t283528, ({ const Value t283529 = G.W8_6022; ({ const Value t283530[] = {s2_116394}; invoke(t283529, NM(1090), SITE(190459), t283530, uint32_t(1)); }); })); const Value t283528r = invoke(t283527, NM(2), SITE(190460), t283528->a, uint32_t(t283528->n)); keep(t283528); t283528r; }); });
if (!truthy(lengthOf(get(s2_116394, NM(1516), SITE(190461)), SITE(190462)))) {
(void)({ const Value t283531 = g_116396; ({ const Value t283532[] = {made(SHAPE(850), {TX(16535), TX(16536), listed({({ const Value t283533[] = {TX(16385), listed({TX(3946)})}; call(G.go_6014, undefined, t283533, uint32_t(2)); })})})}; invoke(t283531, NM(1190), SITE(190463), t283532, uint32_t(1)); }); });
}
return made(SHAPE(2886), {TX(609), TX(16537), g_116396, G.SCREENS_6016});
}
}
if (truthy(get(({ const Value t283534[] = {s2_116394, id_116395}; call(G.own8_5871, undefined, t283534, uint32_t(2)); }), NM(2161), SITE(190464)))) {
return ({ const Value t283535 = G.W8_6022; ({ const Value t283536[] = {s2_116394, ({ const Value t283537[] = {s2_116394, id_116395}; call(G.own8_5871, undefined, t283537, uint32_t(2)); })}; invoke(t283535, NM(2141), SITE(190465), t283536, uint32_t(2)); }); });
}
if (equal(({ Value t283539; t283539 = ({ const Value t283541 = get(({ const Value t283540[] = {s2_116394, id_116395}; call(G.own8_5871, undefined, t283540, uint32_t(2)); }), NM(2148), SITE(190466)); if (t283541.none()) goto L283538; get(t283541, NM(603), SITE(190467)); }); L283538: t283539; }), TX(3020))) {
return ({ const Value t283542 = G.W8_6022; ({ const Value t283543[] = {s2_116394, Value(toStr(id_116395))}; invoke(t283542, NM(2140), SITE(190468), t283543, uint32_t(2)); }); });
}
Value c2_116397 = ({ const Value t283544[] = {s2_116394, id_116395}; call(G.own8_5871, undefined, t283544, uint32_t(2)); }); Value k_116398 = ({ Value t283545 = G.CARS6_5767; element(t283545, get(c2_116397, NM(532), SITE(190469))); }); Value heard_116399 = ({ const Value t283546 = get(c2_116397, NM(2147), SITE(190470)); ({ const Value t283547[] = {Value(function(w20954, "", 1, {}, 2))}; invoke(t283546, NM(70), SITE(190471), t283547, uint32_t(1)); }); }); bool away3_116400 = ({ Value t283549 = get(c2_116397, NM(143), SITE(190472)); less(t283549, ({ const Value t283548[] = {s2_116394}; call(G.stamp2_5870, undefined, t283548, uint32_t(1)); }), 1); }); Value gone2_116401 = (away3_116400 ? ({ const Value t283550[] = {s2_116394, c2_116397}; call(G.whoHas_6020, undefined, t283550, uint32_t(2)); }) : (truthy(get(c2_116397, NM(2148), SITE(190473))) ? TX(3288) : TX(2))); Value jobs_116402 = ({ const Value t283556 = ({ Arr* t283551 = array(8); spread(t283551, ({ const Value t283554 = ({ const Value t283552 = heard_116399; ({ const Value t283553[] = {Value(function(w20955, "", 1, {}, 2))}; invoke(t283552, NM(70), SITE(190474), t283553, uint32_t(1)); }); }); ({ const Value t283555[] = {Value(function(w20956, "", 1, {}, 2))}; invoke(t283554, NM(16), SITE(190475), t283555, uint32_t(1)); }); })); t283551->push(TX(3528)); t283551->push(TX(3519)); t283551->push(TX(3518)); t283551->push(TX(178)); t283551->push(TX(3007)); spread(t283551, (truthy(get(k_116398, NM(2151), SITE(190476))) ? listed({TX(2876)}) : Value(array()))); spread(t283551, (less(get(c2_116397, NM(6), SITE(190477)), Value(80.0), 0) ? listed({TX(120)}) : Value(array()))); Value{t283551}; }); ({ const Value t283557[] = {Value(function(w20957, "", 1, {c2_116397, k_116398}, 2))}; invoke(t283556, NM(70), SITE(190478), t283557, uint32_t(1)); }); });
(void)({ const Value t283558 = g_116396; ({ const Value t283559[] = {made(SHAPE(850), {TX(16483), (truthy(lengthOf(heard_116399, SITE(190482))) ? ({ const Value t283562 = ({ const Value t283560 = heard_116399; ({ const Value t283561[] = {Value(function(w20958, "", 1, {s2_116394, c2_116397}, 2))}; invoke(t283560, NM(16), SITE(190479), t283561, uint32_t(1)); }); }); ({ const Value t283563[] = {TX(67)}; invoke(t283562, NM(17), SITE(190480), t283563, uint32_t(1)); }); }) : (truthy(get(c2_116397, NM(2156), SITE(190481))) ? TX(16538) : TX(16539))), listed({({ const Value t283564[] = {TX(16540), listed({TX(597), get(c2_116397, NM(80), SITE(190483))}), made(SHAPE(856), {Value(1.0), (less(({ const Value t283565 = get(c2_116397, NM(2201), SITE(190484)); truthy(t283565) ? t283565 : Value(0.0); }), Value(70.0), 3) ? TX(16541) : TX(16542)), gone2_116401})}; call(G.ch_6013, undefined, t283564, uint32_t(3)); }), ({ const Value t283566[] = {TX(16543), listed({TX(2584), get(c2_116397, NM(80), SITE(190485)), TX(3159)}), made(SHAPE(855), {Value(50.0), TX(16544), gone2_116401})}; call(G.ch_6013, undefined, t283566, uint32_t(3)); }), ({ const Value t283567[] = {TX(16545), listed({TX(2584), get(c2_116397, NM(80), SITE(190486)), TX(3161)}), made(SHAPE(855), {Value(140.0), TX(16546), gone2_116401})}; call(G.ch_6013, undefined, t283567, uint32_t(3)); }), ({ const Value t283568[] = {TX(3177), listed({TX(3011), get(c2_116397, NM(80), SITE(190487))}), made(SHAPE(858), {Value(200.0), Value(1.0), glue({TX(16547), (truthy(get(k_116398, NM(2151), SITE(190488))) ? TX(16548) : TX(16549)), TX(16550)}), (truthy(({ const Value t283569[] = {s2_116394, c2_116397}; call(G.ready6_5868, undefined, t283569, uint32_t(2)); })) ? TX(2) : (away3_116400 ? gone2_116401 : TX(3422)))})}; call(G.ch_6013, undefined, t283568, uint32_t(3)); })})})}; invoke(t283558, NM(2), SITE(190489), t283559, uint32_t(1)); }); });
if (truthy(({ const Value t283572 = ({ const Value t283570[] = {s2_116394, c2_116397}; call(G.ready6_5868, undefined, t283570, uint32_t(2)); }); !truthy(t283572) ? t283572 : ({ const Value t283571[] = {get(c2_116397, NM(532), SITE(190490))}; call(G.roadable_5843, undefined, t283571, uint32_t(1)); }); }))) {
(void)({ const Value t283573 = g_116396; ({ const Value t283574[] = {made(SHAPE(847), {TX(2), listed({made(SHAPE(2887), {TX(3175), listed({TX(3063), get(c2_116397, NM(80), SITE(190491))}), (less(get(c2_116397, NM(1628), SITE(190493)), Value(800.0), 0) ? glue({TX(16551), ({ const Value t283575[] = {get(c2_116397, NM(532), SITE(190492)), TX(3534), TX(3535)}; call(G.by2_5784, undefined, t283575, uint32_t(3)); }), TX(16552)}) : TX(16553))})})})}; invoke(t283573, NM(2), SITE(190494), t283574, uint32_t(1)); }); });
}
if (truthy(get(c2_116397, NM(2148), SITE(190495)))) {
(void)({ const Value t283576 = g_116396; ({ const Value t283577[] = {made(SHAPE(850), {TX(3148), glue({get(({ const Value t283578[] = {get(get(c2_116397, NM(2148), SITE(190496)), NM(603), SITE(190497)), get(c2_116397, NM(532), SITE(190498))}; call(G.jobOf_5800, undefined, t283578, uint32_t(2)); }), NM(91), SITE(190499)), TX(3039), get(get(c2_116397, NM(2148), SITE(190500)), NM(12), SITE(190501)), TX(3223), (less(get(get(c2_116397, NM(2148), SITE(190502)), NM(12), SITE(190503)), Value(1.0), 1) ? TX(295) : TX(2)), TX(3138)}), listed({({ const Value t283579[] = {TX(3139), listed({TX(3140), get(c2_116397, NM(80), SITE(190504))}), made(SHAPE(2888), {Value(1.0)})}; call(G.ch_6013, undefined, t283579, uint32_t(3)); })})})}; invoke(t283576, NM(2), SITE(190505), t283577, uint32_t(1)); }); });
}
(void)({ const Value t283580 = g_116396; ({ Arr* t283581 = array(1); spread(t283581, ({ const Value t283582 = G.W8_6022; ({ const Value t283583[] = {s2_116394, c2_116397}; invoke(t283582, NM(1083), SITE(190506), t283583, uint32_t(2)); }); })); const Value t283581r = invoke(t283580, NM(2), SITE(190507), t283581->a, uint32_t(t283581->n)); keep(t283581); t283581r; }); });
for (Walk t283584(jobs_116402); t283584.next();) { Value j_116416 = t283584.now();
{
Value w_116417 = ({ const Value t283589 = ({ const Value t283587 = ({ const Value t283585 = global(NM(50), SITE(190508)); ({ const Value t283586[] = {G.HANDS_5801}; invoke(t283585, NM(112), SITE(190509), t283586, uint32_t(1)); }); }); ({ const Value t283588[] = {Value(function(w20959, "", 1, {s2_116394, c2_116397, j_116416}, 2))}; invoke(t283587, NM(16), SITE(190510), t283588, uint32_t(1)); }); }); ({ const Value t283590[] = {Value(function(w20960, "", 1, {}, 2))}; invoke(t283589, NM(70), SITE(190511), t283590, uint32_t(1)); }); });
(void)({ const Value t283591 = g_116396; ({ const Value t283592[] = {made(SHAPE(2889), {Value(1.0), glue({TX(16554), ({ const Value t283593[] = {({ const Value t283594 = global(NM(14), SITE(190512)); ({ Arr* t283595 = array(1); spread(t283595, ({ const Value t283596 = w_116417; ({ const Value t283597[] = {Value(function(w20961, "", 1, {}, 2))}; invoke(t283596, NM(16), SITE(190513), t283597, uint32_t(1)); }); })); const Value t283595r = invoke(t283594, NM(134), SITE(190514), t283595->a, uint32_t(t283595->n)); keep(t283595); t283595r; }); })}; call(G.money_5756, undefined, t283593, uint32_t(1)); })}), get(({ const Value t283598[] = {j_116416, get(c2_116397, NM(532), SITE(190515))}; call(G.jobOf_5800, undefined, t283598, uint32_t(2)); }), NM(91), SITE(190516)), glue({(truthy(element(G.JOBS_5937, j_116416)) ? get(({ const Value t283599[] = {j_116416, get(c2_116397, NM(532), SITE(190517))}; call(G.jobOf_5800, undefined, t283599, uint32_t(2)); }), NM(1834), SITE(190518)) : ({ const Value t283604 = ({ const Value t283602 = listed({get(({ const Value t283600[] = {j_116416, get(c2_116397, NM(532), SITE(190519))}; call(G.faultOf_5799, undefined, t283600, uint32_t(2)); }), NM(186), SITE(190520)), get(({ const Value t283601[] = {j_116416, get(c2_116397, NM(532), SITE(190521))}; call(G.faultOf_5799, undefined, t283601, uint32_t(2)); }), NM(1834), SITE(190522))}); ({ const Value t283603[] = {global(NM(332), SITE(190523))}; invoke(t283602, NM(70), SITE(190524), t283603, uint32_t(1)); }); }); ({ const Value t283605[] = {TX(67)}; invoke(t283604, NM(17), SITE(190525), t283605, uint32_t(1)); }); })), (({ Value t283610 = ({ const Value t283606 = global(NM(14), SITE(190526)); ({ Arr* t283607 = array(1); spread(t283607, ({ const Value t283608 = w_116417; ({ const Value t283609[] = {Value(function(w20962, "", 1, {}, 2))}; invoke(t283608, NM(16), SITE(190527), t283609, uint32_t(1)); }); })); const Value t283607r = invoke(t283606, NM(134), SITE(190528), t283607->a, uint32_t(t283607->n)); keep(t283607); t283607r; }); }); less(t283610, Value(f5780(c2_116397)), 1); }) ? TX(16555) : TX(2))}), ({ const Value t283611 = w_116417; ({ const Value t283612[] = {Value(function(w20963, "", 1, {c2_116397, j_116416}, 2))}; invoke(t283611, NM(16), SITE(190529), t283612, uint32_t(1)); }); })})}; invoke(t283591, NM(2), SITE(190530), t283592, uint32_t(1)); }); });
}
}
(void)({ const Value t283613 = g_116396; ({ const Value t283614[] = {made(SHAPE(2889), {Value(1.0), glue({Value(Jround(num(get(get(c2_116397, NM(1845), SITE(190531)), NM(12), SITE(190532))))), TX(16556)}), TX(2847), glue({({ const Value t283615[] = {get(c2_116397, NM(532), SITE(190533)), get(get(c2_116397, NM(1845), SITE(190534)), NM(83), SITE(190535))}; call(G.tyreName_5787, undefined, t283615, uint32_t(2)); }), TX(2884)}), ({ Arr* t283616 = array(2); spread(t283616, ({ const Value t283617 = get(c2_116397, NM(1090), SITE(190536)); ({ const Value t283618[] = {Value(function(w20964, "", 2, {c2_116397}, 2))}; invoke(t283617, NM(16), SITE(190537), t283618, uint32_t(1)); }); })); spread(t283616, ({ const Value t283620 = ({ const Value t283619[] = {get(c2_116397, NM(532), SITE(190538))}; call(G.kindsFor_5788, undefined, t283619, uint32_t(1)); }); ({ const Value t283621[] = {Value(function(w20965, "", 1, {c2_116397}, 2))}; invoke(t283620, NM(16), SITE(190539), t283621, uint32_t(1)); }); })); Value{t283616}; })})}; invoke(t283613, NM(2), SITE(190540), t283614, uint32_t(1)); }); });
{
Value l_116427 = ({ const Value t283622[] = {get(c2_116397, NM(532), SITE(190541))}; call(G.hornsFor_5885, undefined, t283622, uint32_t(1)); }); Value now6_116428 = ({ const Value t283623[] = {({ const Value t283624[] = {c2_116397}; call(G.hornOf_5884, undefined, t283624, uint32_t(1)); })}; call(G.hornAt_5883, undefined, t283623, uint32_t(1)); }); Value off3_116429 = gone2_116401;
if (truthy(lengthOf(l_116427, SITE(190542)))) {
(void)({ const Value t283625 = g_116396; ({ const Value t283626[] = {made(SHAPE(2889), {Value(1.0), (truthy(now6_116428) ? get(now6_116428, NM(91), SITE(190543)) : get(({ const Value t283627[] = {get(c2_116397, NM(532), SITE(190544))}; call(G.builtHorn_5886, undefined, t283627, uint32_t(1)); }), NM(91), SITE(190545))), TX(16557), (truthy(now6_116428) ? get(now6_116428, NM(717), SITE(190546)) : get(({ const Value t283628[] = {get(c2_116397, NM(532), SITE(190547))}; call(G.builtHorn_5886, undefined, t283628, uint32_t(1)); }), NM(39), SITE(190548))), ({ Arr* t283629 = array(2); spread(t283629, (truthy(now6_116428) ? listed({({ const Value t283630[] = {glue({TX(16558), ({ const Value t283631[] = {get(now6_116428, NM(91), SITE(190549))}; call(G.low6_5831, undefined, t283631, uint32_t(1)); })}), listed({TX(16559), get(c2_116397, NM(80), SITE(190550))}), made(SHAPE(2890), {get(now6_116428, NM(126), SITE(190551)), TX(16560), off3_116429})}; call(G.ch_6013, undefined, t283630, uint32_t(3)); })}) : Value(array()))); spread(t283629, ({ const Value t283636 = ({ const Value t283634 = ({ const Value t283632 = l_116427; ({ const Value t283633[] = {Value(function(w20966, "", 1, {now6_116428}, 2))}; invoke(t283632, NM(70), SITE(190552), t283633, uint32_t(1)); }); }); ({ const Value t283635[] = {Value(function(w20967, "", 2, {s2_116394}, 2))}; invoke(t283634, NM(78), SITE(190553), t283635, uint32_t(1)); }); }); ({ const Value t283637[] = {Value(function(w20968, "", 1, {s2_116394, c2_116397, off3_116429}, 2))}; invoke(t283636, NM(16), SITE(190554), t283637, uint32_t(1)); }); })); Value{t283629}; })})}; invoke(t283625, NM(2), SITE(190555), t283626, uint32_t(1)); }); });
}
}
if (!truthy(get(c2_116397, NM(2182), SITE(190556)))) {
(void)({ const Value t283638 = g_116396; ({ const Value t283639[] = {made(SHAPE(847), {TX(2), listed({made(SHAPE(848), {TX(16561), listed({TX(528), get(c2_116397, NM(80), SITE(190557))}), glue({TX(16562), get(({ const Value t283640[] = {get(c2_116397, NM(532), SITE(190558)), ({ const Value t283641[] = {c2_116397}; call(G.coatOf2_5846, undefined, t283641, uint32_t(1)); })}; call(G.paintOf_378, undefined, t283640, uint32_t(2)); }), NM(126), SITE(190559)), TX(16563), ({ const Value t283642[] = {({ const Value t283643[] = {get(c2_116397, NM(532), SITE(190560)), TX(1791)}; call(G.sprayPrice_5847, undefined, t283643, uint32_t(2)); })}; call(G.money_5756, undefined, t283642, uint32_t(1)); }), TX(2884)}), gone2_116401})})})}; invoke(t283638, NM(2), SITE(190561), t283639, uint32_t(1)); }); });
}
(void)({ const Value t283644 = g_116396; ({ const Value t283645[] = {made(SHAPE(2885), {Value(1.0), TX(16564), glue({(equal(get(c2_116397, NM(2155), SITE(190571)), Value(1.0)) ? ({ const Value t283646[] = {({ const Value t283656 = ({ Arr* t283647 = array(2); t283647->push(({ const Value t283648[] = {get(c2_116397, NM(532), SITE(190562)), (equal(({ const Value t283649[] = {get(c2_116397, NM(532), SITE(190563))}; call(G.bodyOf_127, undefined, t283649, uint32_t(1)); }), Value(12.0)) ? TX(16565) : TX(16566)), TX(16567)}; call(G.by2_5784, undefined, t283648, uint32_t(3)); })); spread(t283647, ({ const Value t283654 = ({ const Value t283652 = ({ const Value t283650 = global(NM(50), SITE(190564)); ({ const Value t283651[] = {G.PARTS2_5948}; invoke(t283650, NM(112), SITE(190565), t283651, uint32_t(1)); }); }); ({ const Value t283653[] = {Value(function(w20969, "", 1, {c2_116397}, 2))}; invoke(t283652, NM(70), SITE(190566), t283653, uint32_t(1)); }); }); ({ const Value t283655[] = {Value(function(w20970, "", 1, {}, 2))}; invoke(t283654, NM(16), SITE(190567), t283655, uint32_t(1)); }); })); Value{t283647}; }); ({ const Value t283657[] = {TX(2835)}; invoke(t283656, NM(17), SITE(190568), t283657, uint32_t(1)); }); })}; call(G.cap3_5830, undefined, t283646, uint32_t(1)); }) : glue({TX(16562), ({ const Value t283658[] = {({ const Value t283659[] = {get(c2_116397, NM(532), SITE(190569)), get(c2_116397, NM(2155), SITE(190570))}; call(G.finalName_5952, undefined, t283659, uint32_t(2)); })}; call(G.low6_5831, undefined, t283658, uint32_t(1)); })})), TX(2884), (truthy(get(c2_116397, NM(2066), SITE(190572))) ? TX(2) : TX(16568))}), ({ Arr* t283660 = array(3); spread(t283660, (!equal(get(k_116398, NM(83), SITE(190575)), TX(1617)) ? ({ const Value t283663 = ({ const Value t283661 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t283662[] = {Value(function(w20971, "", 1, {c2_116397}, 2))}; invoke(t283661, NM(70), SITE(190573), t283662, uint32_t(1)); }); }); ({ const Value t283664[] = {Value(function(w20972, "", 1, {c2_116397, gone2_116401}, 2))}; invoke(t283663, NM(206), SITE(190574), t283664, uint32_t(1)); }); }) : Value(array()))); spread(t283660, ({ const Value t283669 = ({ const Value t283667 = ({ const Value t283665 = global(NM(50), SITE(190576)); ({ const Value t283666[] = {G.PARTS2_5948}; invoke(t283665, NM(112), SITE(190577), t283666, uint32_t(1)); }); }); ({ const Value t283668[] = {Value(function(w20974, "", 1, {c2_116397}, 2))}; invoke(t283667, NM(70), SITE(190578), t283668, uint32_t(1)); }); }); ({ const Value t283670[] = {Value(function(w20975, "", 1, {c2_116397}, 2))}; invoke(t283669, NM(16), SITE(190579), t283670, uint32_t(1)); }); })); spread(t283660, (truthy(get(get(c2_116397, NM(815), SITE(190583)), NM(2304), SITE(190584))) ? listed({({ const Value t283671[] = {TX(16569), listed({TX(1263), get(c2_116397, NM(80), SITE(190580))}), made(SHAPE(855), {Value(90.0), glue({Value(Jround(((num(({ const Value t283672 = get(c2_116397, NM(924), SITE(190581)); truthy(t283672) ? t283672 : Value(0.0); })) / 5.0) * 100.0))), TX(16570)}), (less(get(c2_116397, NM(924), SITE(190582)), Value(5.0), 3) ? TX(16109) : TX(2))})}; call(G.ch_6013, undefined, t283671, uint32_t(3)); })}) : Value(array()))); Value{t283660}; })})}; invoke(t283644, NM(2), SITE(190585), t283645, uint32_t(1)); }); });
(void)({ const Value t283673 = g_116396; ({ const Value t283674[] = {made(SHAPE(2885), {Value(1.0), TX(16571), (!truthy(get(c2_116397, NM(845), SITE(190599))) ? TX(16572) : (truthy(({ const Value t283678 = get(get(c2_116397, NM(845), SITE(190592)), NM(2251), SITE(190593)); truthy(t283678) ? t283678 : Value(((!truthy(get(get(c2_116397, NM(845), SITE(190594)), NM(2251), SITE(190595))) && !truthy(get(get(c2_116397, NM(845), SITE(190596)), NM(1336), SITE(190597)))) && ({ Value t283677 = get(c2_116397, NM(2156), SITE(190598)); equal(t283677, ({ const Value t283676[] = {s2_116394}; call(G.stamp2_5870, undefined, t283676, uint32_t(1)); })); }))); })) ? (truthy(get(get(c2_116397, NM(845), SITE(190588)), NM(1336), SITE(190589))) ? (equal(get(get(c2_116397, NM(845), SITE(190586)), NM(152), SITE(190587)), TX(15164)) ? TX(16573) : TX(16574)) : TX(16575)) : glue({({ const Value t283675[] = {get(get(c2_116397, NM(845), SITE(190590)), NM(152), SITE(190591))}; call(G.cap3_5830, undefined, t283675, uint32_t(1)); }), TX(16576)}))), (equal(get(k_116398, NM(83), SITE(190601)), TX(1617)) ? Value(array()) : ({ const Value t283679 = listed({TX(15164), TX(14433)}); ({ const Value t283680[] = {Value(function(w20976, "", 1, {s2_116394, c2_116397}, 2))}; invoke(t283679, NM(206), SITE(190600), t283680, uint32_t(1)); }); }))})}; invoke(t283673, NM(2), SITE(190602), t283674, uint32_t(1)); }); });
if (truthy(({ const Value t283681 = get(get(c2_116397, NM(815), SITE(190603)), NM(2304), SITE(190604)); truthy(t283681) ? t283681 : get(get(c2_116397, NM(815), SITE(190605)), NM(2070), SITE(190606)); }))) {
(void)({ const Value t283682 = g_116396; ({ const Value t283683[] = {made(SHAPE(2871), {TX(16410), TX(16577), ({ const Value t283684[] = {c2_116397}; call(G.tuneLimits_5982, undefined, t283684, uint32_t(1)); }), ({ const Value t283685[] = {s2_116394, c2_116397}; call(G.dials_5996, undefined, t283685, uint32_t(2)); })})}; invoke(t283682, NM(2), SITE(190607), t283683, uint32_t(1)); }); });
}
Value et_116403 = ({ const Value t283686[] = {c2_116397}; call(G.expected_5864, undefined, t283686, uint32_t(1)); }); Value miss_116404 = ({ const Value t283687 = listed({TX(3363), TX(3362), TX(3365), TX(3364), TX(3366)}); ({ const Value t283688[] = {Value(function(w20978, "", 1, {c2_116397}, 2))}; invoke(t283687, NM(70), SITE(190608), t283688, uint32_t(1)); }); });
if (truthy(({ const Value t283689 = listed({TX(2744)}); ({ const Value t283690[] = {get(k_116398, NM(83), SITE(190609))}; invoke(t283689, NM(443), SITE(190610), t283690, uint32_t(1)); }); }))) {
(void)({ const Value t283691 = g_116396; ({ const Value t283692[] = {made(SHAPE(2885), {Value(1.0), TX(16578), glue({TX(16579), ({ const Value t283693[] = {et_116403}; call(G.sec5_5758, undefined, t283693, uint32_t(1)); }), TX(3794), ({ const Value t283700 = ({ const Value t283698 = ({ const Value t283696 = ({ const Value t283694 = global(NM(50), SITE(190611)); ({ const Value t283695[] = {get(c2_116397, NM(2074), SITE(190612))}; invoke(t283694, NM(112), SITE(190613), t283695, uint32_t(1)); }); }); ({ const Value t283697[] = {Value(function(w20979, "", 1, {}, 2))}; invoke(t283696, NM(16), SITE(190614), t283697, uint32_t(1)); }); }); ({ const Value t283699[] = {TX(2835)}; invoke(t283698, NM(17), SITE(190615), t283699, uint32_t(1)); }); }); truthy(t283700) ? t283700 : TX(16580); })}), ({ const Value t283701 = miss_116404; ({ const Value t283702[] = {Value(function(w20980, "", 1, {c2_116397}, 2))}; invoke(t283701, NM(16), SITE(190616), t283702, uint32_t(1)); }); })})}; invoke(t283691, NM(2), SITE(190617), t283692, uint32_t(1)); }); });
}
Value now5_116405 = ({ const Value t283703[] = {s2_116394, c2_116397}; call(G.asLeft_6019, undefined, t283703, uint32_t(2)); });
if (truthy(get(c2_116397, NM(2337), SITE(190618)))) {
(void)({ const Value t283704 = g_116396; ({ const Value t283705[] = {made(SHAPE(850), {TX(3181), ({ const Value t283706[] = {c2_116397}; call(G.NOTYOURS_5992, undefined, t283706, uint32_t(1)); }), Value(array())})}; invoke(t283704, NM(2), SITE(190619), t283705, uint32_t(1)); }); });
} else {
(void)({ const Value t283707 = g_116396; ({ const Value t283708[] = {made(SHAPE(2889), {Value(1.0), ({ const Value t283709[] = {({ const Value t283710[] = {now5_116405, ({ const Value t283711[] = {c2_116397}; call(G.dealer_5894, undefined, t283711, uint32_t(1)); })}; call(G.ofWorth_5896, undefined, t283710, uint32_t(2)); })}; call(G.money_5756, undefined, t283709, uint32_t(1)); }), TX(3181), ({ const Value t283721 = ({ const Value t283719 = listed({(less(({ const Value t283717[] = {c2_116397}; call(G.told4_5893, undefined, t283717, uint32_t(1)); }), Value(0.1), 1) ? glue({TX(16581), ({ const Value t283712[] = {Value(({ Value t283716 = ({ const Value t283713[] = {now5_116405, ({ const Value t283714[] = {c2_116397}; call(G.dealer_5894, undefined, t283714, uint32_t(1)); })}; call(G.ofWorth_5896, undefined, t283713, uint32_t(2)); }); (num(t283716) - num(({ const Value t283715[] = {now5_116405, Value(0.76)}; call(G.ofWorth_5896, undefined, t283715, uint32_t(2)); }))); }))}; call(G.money_5756, undefined, t283712, uint32_t(1)); }), TX(2884)}) : TX(2)), (truthy(({ const Value t283718[] = {c2_116397}; call(G.hornOf_5884, undefined, t283718, uint32_t(1)); })) ? TX(16582) : TX(2))}); ({ const Value t283720[] = {global(NM(332), SITE(190620))}; invoke(t283719, NM(70), SITE(190621), t283720, uint32_t(1)); }); }); ({ const Value t283722[] = {TX(67)}; invoke(t283721, NM(17), SITE(190622), t283722, uint32_t(1)); }); }), listed({({ const Value t283723[] = {TX(16583), listed({TX(4893), get(c2_116397, NM(80), SITE(190623))}), made(SHAPE(2853), {({ const Value t283724[] = {now5_116405, ({ const Value t283725[] = {c2_116397}; call(G.dealer_5894, undefined, t283725, uint32_t(1)); })}; call(G.ofWorth_5896, undefined, t283724, uint32_t(2)); }), TX(16584), (away3_116400 ? gone2_116401 : (truthy(get(c2_116397, NM(2148), SITE(190624))) ? TX(16066) : TX(2)))})}; call(G.ch_6013, undefined, t283723, uint32_t(3)); }), ({ const Value t283726[] = {TX(16585), listed({TX(16586), get(c2_116397, NM(80), SITE(190625))}), made(SHAPE(855), {Value(40.0), glue({TX(16587), ({ const Value t283730 = ({ const Value t283728 = ({ const Value t283727[] = {c2_116397}; call(G.advert_5895, undefined, t283727, uint32_t(1)); }); ({ const Value t283729[] = {Value(function(w20981, "", 1, {now5_116405}, 2))}; invoke(t283728, NM(16), SITE(190626), t283729, uint32_t(1)); }); }); ({ const Value t283731[] = {TX(3818)}; invoke(t283730, NM(17), SITE(190627), t283731, uint32_t(1)); }); }), TX(16588)}), (truthy(get(c2_116397, NM(2189), SITE(190629))) ? TX(3099) : (away3_116400 ? gone2_116401 : (truthy(get(c2_116397, NM(2148), SITE(190628))) ? TX(16066) : TX(2))))})}; call(G.ch_6013, undefined, t283726, uint32_t(3)); })})})}; invoke(t283707, NM(2), SITE(190630), t283708, uint32_t(1)); }); });
}
return made(SHAPE(2891), {TX(609), (equal(get(c2_116397, NM(83), SITE(190632)), TX(1617)) ? null : made(SHAPE(107), {({ const Value t283732 = get(c2_116397, NM(2201), SITE(190631)); truthy(t283732) ? t283732 : Value(0.0); })})), ({ const Value t283733[] = {get(c2_116397, NM(532), SITE(190633))}; call(G.ours2_5776, undefined, t283733, uint32_t(1)); }), glue({((away3_116400 && ({ Value t283748 = ({ Value t283746; t283746 = ({ const Value t283747 = get(c2_116397, NM(81), SITE(190640)); if (t283747.none()) goto L283745; element(t283747, 1.0); }); L283745: t283746; }); equal(t283748, get(c2_116397, NM(143), SITE(190641))); })) ? glue({TX(3225), element(({ const Value t283735 = get(({ Value t283734 = G.HANDS_5801; element(t283734, element(get(c2_116397, NM(81), SITE(190634)), 0.0)); }), NM(91), SITE(190635)); ({ const Value t283736[] = {TX(67)}; invoke(t283735, NM(20), SITE(190636), t283736, uint32_t(1)); }); }), 0.0), TX(16589), ((({ Value t283744 = get(c2_116397, NM(143), SITE(190639)); (num(t283744) - num(({ const Value t283743[] = {s2_116394}; call(G.stamp2_5870, undefined, t283743, uint32_t(1)); }))); }) > 1.0) ? glue({TX(16590), ({ const Value t283742 = ({ Value t283739 = G.WORD2_5985; element(t283739, ({ Value t283738 = get(c2_116397, NM(143), SITE(190637)); (num(t283738) - num(({ const Value t283737[] = {s2_116394}; call(G.stamp2_5870, undefined, t283737, uint32_t(1)); }))); })); }); truthy(t283742) ? t283742 : Value(({ Value t283741 = get(c2_116397, NM(143), SITE(190638)); (num(t283741) - num(({ const Value t283740[] = {s2_116394}; call(G.stamp2_5870, undefined, t283740, uint32_t(1)); }))); })); }), TX(16591)}) : TX(16592)), TX(3039)}) : TX(2)), get(k_116398, NM(652), SITE(190642)), (truthy(get(c2_116397, NM(2164), SITE(190644))) ? glue({TX(2835), ({ const Value t283749[] = {get(c2_116397, NM(2164), SITE(190643))}; call(G.kms_6011, undefined, t283749, uint32_t(1)); })}) : TX(2)), TX(3039), (truthy(get(c2_116397, NM(293), SITE(190647))) ? glue({get(c2_116397, NM(293), SITE(190645)), TX(3775), (less(get(c2_116397, NM(293), SITE(190646)), Value(1.0), 1) ? TX(295) : TX(2)), TX(16531)}) : TX(16593)), (truthy(({ const Value t283753 = ({ const Value t283752[] = {get(c2_116397, NM(532), SITE(190649))}; call(G.roadable_5843, undefined, t283752, uint32_t(1)); }); !truthy(t283753) ? t283753 : Value(!truthy(get(c2_116397, NM(2182), SITE(190650)))); })) ? glue({TX(67), get(({ Value t283751 = G.FEEL3_5887; element(t283751, ({ const Value t283750[] = {c2_116397}; call(G.feelAt_5888, undefined, t283750, uint32_t(1)); })); }), NM(91), SITE(190648)), TX(2884)}) : TX(2)), TX(67), ((less(get(c2_116397, NM(1628), SITE(190652)), Value(800.0), 0) && !({ Value t283755 = get(c2_116397, NM(143), SITE(190653)); less(t283755, ({ const Value t283754[] = {s2_116394}; call(G.stamp2_5870, undefined, t283754, uint32_t(1)); }), 1); })) ? glue({Value(Jround((800.0 - num(get(c2_116397, NM(1628), SITE(190651)))))), TX(3426)}) : TX(2))}), get(c2_116397, NM(532), SITE(190654)), ({ const Value t283756[] = {c2_116397}; call(G.coatOf2_5846, undefined, t283756, uint32_t(1)); }), f5909(s2_116394, c2_116397), (truthy(({ const Value t283757[] = {s2_116394, c2_116397}; call(G.ready6_5868, undefined, t283757, uint32_t(2)); })) ? get(c2_116397, NM(80), SITE(190655)) : null), TX(16594), ({ Arr* t283758 = array(8); t283758->push(listed({TX(2814), (truthy(get(c2_116397, NM(288), SITE(190658))) ? TX(305) : (truthy(get(c2_116397, NM(662), SITE(190657))) ? TX(16595) : ({ const Value t283759[] = {get(now5_116405, NM(2001), SITE(190656))}; call(G.cond_6012, undefined, t283759, uint32_t(1)); })))})); t283758->push(listed({TX(2832), ({ const Value t283760[] = {get(now5_116405, NM(2008), SITE(190659))}; call(G.cond_6012, undefined, t283760, uint32_t(1)); })})); t283758->push(listed({TX(5161), ({ const Value t283761[] = {get(now5_116405, NM(2152), SITE(190660))}; call(G.cond_6012, undefined, t283761, uint32_t(1)); })})); spread(t283758, (truthy(get(k_116398, NM(2151), SITE(190662))) ? listed({listed({TX(16596), ({ const Value t283762[] = {get(now5_116405, NM(2154), SITE(190661))}; call(G.cond_6012, undefined, t283762, uint32_t(1)); })})}) : Value(array()))); t283758->push(listed({TX(16597), (truthy(({ Value t283770 = get(get(s2_116394, NM(2104), SITE(190672)), NM(2086), SITE(190673)); element(t283770, get(c2_116397, NM(532), SITE(190674))); })) ? ({ const Value t283763[] = {({ Value t283764 = get(get(s2_116394, NM(2104), SITE(190663)), NM(2086), SITE(190664)); element(t283764, get(c2_116397, NM(532), SITE(190665))); }), Value(3.0)}; call(G.sec5_5758, undefined, t283763, uint32_t(2)); }) : (truthy(({ Value t283768; t283768 = ({ const Value t283769 = get(get(s2_116394, NM(2104), SITE(190669)), NM(343), SITE(190670)); if (t283769.none()) goto L283767; element(t283769, get(c2_116397, NM(532), SITE(190671))); }); L283767: t283768; })) ? add(({ const Value t283765[] = {({ Value t283766 = get(get(s2_116394, NM(2104), SITE(190666)), NM(343), SITE(190667)); element(t283766, get(c2_116397, NM(532), SITE(190668))); }), Value(3.0)}; call(G.sec5_5758, undefined, t283765, uint32_t(2)); }), TX(5455)) : TX(16598)))})); spread(t283758, (truthy(({ Value t283774; t283774 = ({ const Value t283775 = get(get(s2_116394, NM(2104), SITE(190678)), NM(57), SITE(190679)); if (t283775.none()) goto L283773; element(t283775, get(c2_116397, NM(532), SITE(190680))); }); L283773: t283774; })) ? listed({listed({TX(16599), ({ const Value t283771[] = {({ Value t283772 = get(get(s2_116394, NM(2104), SITE(190675)), NM(57), SITE(190676)); element(t283772, get(c2_116397, NM(532), SITE(190677))); }), Value(3.0)}; call(G.sec5_5758, undefined, t283771, uint32_t(2)); })})}) : Value(array()))); spread(t283758, (truthy(({ Value t283782; t283782 = ({ const Value t283783 = get(get(s2_116394, NM(2104), SITE(190686)), NM(1313), SITE(190687)); if (t283783.none()) goto L283781; element(t283783, get(c2_116397, NM(532), SITE(190688))); }); L283781: t283782; })) ? listed({listed({TX(16600), ({ const Value t283779 = ({ const Value t283777 = ({ Value t283776 = get(get(s2_116394, NM(2104), SITE(190681)), NM(1313), SITE(190682)); element(t283776, get(c2_116397, NM(532), SITE(190683))); }); ({ const Value t283778[] = {Value(function(w20982, "", 1, {}, 2))}; invoke(t283777, NM(16), SITE(190684), t283778, uint32_t(1)); }); }); ({ const Value t283780[] = {TX(2835)}; invoke(t283779, NM(17), SITE(190685), t283780, uint32_t(1)); }); })})}) : Value(array()))); t283758->push(listed({TX(3965), ({ const Value t283784[] = {get(s2_116394, NM(2121), SITE(190689))}; call(G.money_5756, undefined, t283784, uint32_t(1)); })})); Value{t283758}; }), g_116396, listed({TX(3167)})});
}
// function 176809
Value w20986(const Call& c) { Globals& G = *now_; (void)c;     Value x_116456 = c[0]; Value y_116457 = c[1]; 
return Value(({ Value t283884 = ({ const Value t283882[] = {get(y_116457, NM(779), SITE(190827))}; call(G.RANK_6002, undefined, t283882, uint32_t(1)); }); (num(t283884) - num(({ const Value t283883[] = {get(x_116456, NM(779), SITE(190828))}; call(G.RANK_6002, undefined, t283883, uint32_t(1)); }))); }));
}
// startWord 176919
Value w21052(const Call& c) { (void)c;     Value rt_116568 = c[0]; Value pro2_116569 = c[1]; 
Value s2_116570 = ({ const Value t284208 = Value(std::fabs(num(rt_116568))); ({ const Value t284209[] = {Value(2.0)}; invoke(t284208, NM(437), SITE(191163), t284209, uint32_t(1)); }); }); Value when2_116571 = (truthy(pro2_116569) ? TX(16731) : TX(16732));
return (less(rt_116568, Value((-0.25)), 0) ? glue({s2_116570, TX(16733), when2_116571, TX(2884)}) : (less(rt_116568, Value((-0.05)), 0) ? glue({s2_116570, TX(16734)}) : (less(rt_116568, Value(0.0), 0) ? TX(16735) : (less(rt_116568, Value(0.06), 0) ? TX(16736) : (less(rt_116568, Value(0.2), 0) ? TX(2) : (less(rt_116568, Value(0.4), 0) ? glue({TX(16737), when2_116571, TX(16738)}) : (less(rt_116568, Value(1.2), 0) ? glue({TX(16739), s2_116570, TX(16740), when2_116571, TX(2884)}) : glue({s2_116570, TX(16741), when2_116571, TX(2884)}))))))));
}
// function 178366
Value w21207(const Call& c) { (void)c;     Value c2_117000 = c[0]; 
return ({ const Value t285442 = c2_117000; ({ const Value t285443[] = {TX(4092), Value(function(w21208, "", 1, {c2_117000}, 2))}; invoke(t285442, NM(2445), SITE(192611), t285443, uint32_t(2)); }); });
}
// function 179451
Value w21378(const Call& c) { Globals& G = *now_; (void)c;   const Value l_117387 = c.fn->held_()[0]; const Value V5_117384 = c.fn->held_()[1];  Value m3_117388 = c[0]; Value n3_117389 = c[1]; 
return ({ const Value t286374 = l_117387; ({ const Value t286375[] = {made(SHAPE(2941), {add(TX(1784), n3_117389), ({ const Value t286376 = V5_117384; ({ const Value t286377[] = {Value((num(m3_117388) - 0.25))}; invoke(t286376, NM(481), SITE(193331), t286377, uint32_t(1)); }); }), Value(({ Value t286379 = get(V5_117384, NM(456), SITE(193332)); (num(t286379) - ({ double t286378 = (G.HIGH8_6108 - 0.7); (t286378 * num(get(V5_117384, NM(152), SITE(193333)))); })); })), Value((0.5 * num(get(V5_117384, NM(152), SITE(193334))))), Value((0.3 * num(get(V5_117384, NM(152), SITE(193335)))))})}; invoke(t286374, NM(2), SITE(193336), t286375, uint32_t(1)); }); });
}
// HALF 179791
Value w21473(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF7_6176);
}
// function 179855
Value w21497(const Call& c) { (void)c;   const Value lamps4_117543 = c.fn->held_()[0]; const Value d_117544 = c.fn->held_()[1]; const Value dusk5_117545 = c.fn->held_()[2];  Value q2_117549 = c[0]; Value n3_117550 = c[1]; 
return Value(double(i32((num(q2_117549) * ({ double t286804 = Jmax(num(lamps4_117543), (0.24 + (0.76 * num(d_117544)))); (t286804 + (truthy(n3_117550) ? 0.0 : (0.05 * num(dusk5_117545)))); }))) | i32(0.0)));
}
// function 180964
Value w21589(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117800 = c.fn->held_()[0];  Value p_117801 = c[0]; 
return ({ const Value t287550[] = {p_117801, get(c2_117800, NM(174), SITE(194164)), made(SHAPE(1165), {get(get(c2_117800, NM(103), SITE(194165)), NM(4416), SITE(194166))})}; call(G.cold2_6209, undefined, t287550, uint32_t(3)); });
}
// function 181243
Value w21646(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117939 = c[0]; 
const Value t287957 = c2_117939; needObject(t287957); Value P15_117940 = get(t287957, NM(892), SITE(194498)); Value w_117941 = ({ const Value t287958[] = {TX(3155), get(P15_117940, NM(690), SITE(194499))}; construct(G.Way2_6083, t287958, uint32_t(2)); }); double x_117942 = (num(get(P15_117940, NM(133), SITE(194500))) - 0.1); Value tube8_117943 = ({ const Value t287959[] = {get(P15_117940, NM(552), SITE(194501)), TX(4503)}; call(G.has9_6206, undefined, t287959, uint32_t(2)); });
(void)({ const Value t287966 = ({ const Value t287964 = ({ const Value t287962 = ({ const Value t287960 = w_117941; ({ const Value t287961[] = {TX(509), Value(1.4)}; invoke(t287960, NM(1140), SITE(194502), t287961, uint32_t(2)); }); }); ({ const Value t287963[] = {TX(286), Value(0.2)}; invoke(t287962, NM(1140), SITE(194503), t287963, uint32_t(2)); }); }); ({ const Value t287965[] = {Value(x_117942), Value(0.9)}; invoke(t287964, NM(1136), SITE(194504), t287965, uint32_t(2)); }); }); ({ const Value t287967[] = {Value(1.0)}; invoke(t287966, NM(169), SITE(194505), t287967, uint32_t(1)); }); });
Value t0_117944 = get(w_117941, NM(174), SITE(194506));
(void)({ const Value t287976 = ({ const Value t287974 = ({ const Value t287972 = ({ const Value t287970 = ({ const Value t287968 = w_117941; ({ const Value t287969[] = {TX(286), Value(3.0), made(SHAPE(1041), {made(SHAPE(1090), {listed({Value(0.08), Value(0.56)})})})}; invoke(t287968, NM(1140), SITE(194507), t287969, uint32_t(3)); }); }); ({ const Value t287971[] = {TX(509), Value(0.8)}; invoke(t287970, NM(1140), SITE(194508), t287971, uint32_t(2)); }); }); ({ const Value t287973[] = {get(P15_117940, NM(690), SITE(194509)), Value(1.0)}; invoke(t287972, NM(1136), SITE(194510), t287973, uint32_t(2)); }); }); ({ const Value t287975[] = {TX(1265), Value(1.0)}; invoke(t287974, NM(1140), SITE(194511), t287975, uint32_t(2)); }); }); invoke(t287976, NM(101), SITE(194512), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117941, NM(174), SITE(194513)), Value(array()), listed({listed({Value(1.2), TX(751), Value(2.0), Value(0.5)}), listed({add(t0_117944, Value(2.5)), TX(751), Value(2.0), Value(0.5)})}), Value(function(w21647, "at", 1, {w_117941, t0_117944, P15_117940}, 2))});
}
// function 181929
Value w21770(const Call& c) { Globals& G = *now_; (void)c;   const Value d_118256 = c.fn->held_()[0]; const Value o_118261 = c.fn->held_()[1]; const Value dx_118259 = c.fn->held_()[2]; const Value G23_118257 = c.fn->held_()[3]; const Value pitch_118258 = c.fn->held_()[4]; const Value j_118260 = c.fn->held_()[5];  Value p_118262 = c[0]; 
if (truthy(({ const Value t288852 = ({ Value t288850 = G.outside2_2508; element(t288850, get(d_118256, NM(152), SITE(195012))); }); !truthy(t288852) ? t288852 : Value(!truthy(({ const Value t288851 = get(o_118261, NM(1144), SITE(195013)); !truthy(t288851) ? t288851 : Value(equal(get(d_118256, NM(152), SITE(195014)), TX(4700))); }))); }))) {
(void)({ const Value t288853 = p_118262; ({ const Value t288854[] = {dx_118259, Value(0.0), Value(function(w21771, "", 1, {d_118256, G23_118257, pitch_118258, j_118260, o_118261}, 2))}; invoke(t288853, NM(638), SITE(195015), t288854, uint32_t(3)); }); });
}
if (equal(get(d_118256, NM(152), SITE(195016)), TX(770))) {
(void)({ const Value t288855 = p_118262; ({ const Value t288856[] = {dx_118259, get(get(G23_118257, NM(158), SITE(195017)), NM(61), SITE(195018)), Value(function(w21772, "", 1, {G23_118257, j_118260}, 2)), pitch_118258}; invoke(t288855, NM(638), SITE(195019), t288856, uint32_t(4)); }); });
}
return undefined;
}
// function 182022
Value w21782(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118290 = c[0]; 
(void)({ const Value t288917 = p3_118290; ({ const Value t288918[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1844), Value(0.016)}; invoke(t288917, NM(117), SITE(195055), t288918, uint32_t(3)); }); });
(void)({ const Value t288919 = p3_118290; ({ const Value t288920[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1867), Value(0.009)}; invoke(t288919, NM(117), SITE(195056), t288920, uint32_t(3)); }); });
(void)({ const Value t288921 = p3_118290; ({ const Value t288922[] = {Value(0.143), Value((-0.006)), Value(0.012), Value(0.012), TX(1867), Value(0.0)}; invoke(t288921, NM(61), SITE(195057), t288922, uint32_t(6)); }); });
(void)({ const Value t288923 = p3_118290; ({ const Value t288924[] = {Value((-0.1)), Value((-0.018)), Value(0.105), Value(0.036), TX(17127), G.INK14_6241, Value(0.012)}; invoke(t288923, NM(61), SITE(195058), t288924, uint32_t(7)); }); });
(void)({ const Value t288925 = p3_118290; ({ const Value t288926[] = {TX(17), Value((-0.05)), Value((-0.009)), Value(0.022), TX(6282)}; invoke(t288925, NM(174), SITE(195059), t288926, uint32_t(5)); }); });
return undefined;
}
// z 182443
Value f21802(double a2_118356, Value c2_118349) { 
return glue({TX(218), c2_118349, TX(1), Value(a2_118356), TX(22)});
}
// standBack 182985
Value w21813(const Call& c) { (void)c;     Value t_118406 = c[0]; Value c2_118407 = c[1]; Value far8_118408 = c[2]; Value d_118409 = c[3]; 
Value from4_118410 = add(far8_118408, Value((num(d_118409) * 0.55))); Value to2_118411 = add(far8_118408, Value((num(d_118409) * 1.35)));
return ({ Value t289079 = get(c2_118407, NM(425), SITE(195160)); Value t289080 = listed({listed({Value(8.7), from4_118410, TX(4392)}), listed({Value(9.0), from4_118410, TX(272), made(SHAPE(1028), {Value(1.0)})}), listed({Value(9.7), to2_118411, TX(272)}), listed({Value(10.7), to2_118411, TX(272)}), listed({Value(11.4), to2_118411, (equal(get(c2_118407, NM(425), SITE(195161)), TX(3159)) ? TX(1240) : TX(1400))})}); f6117(t_118406, t289079, t289080, made(SHAPE(273), {Value((-num(d_118409)))})); });
}
// function 183367
Value w21847(const Call& c) { (void)c;   const Value P15_118466 = c.fn->held_()[0]; const Value c2_118465 = c.fn->held_()[1];  Value p_118473 = c[0]; 
return ({ const Value t289187 = p_118473; ({ const Value t289188[] = {Value((num(get(P15_118466, NM(186), SITE(195233))) - 0.02)), add(({ Value t289190 = get(get(c2_118465, NM(678), SITE(195234)), NM(227), SITE(195235)); add(t289190, ({ const Value t289189 = get(c2_118465, NM(145), SITE(195236)); truthy(t289189) ? t289189 : Value(0.0); })); }), Value(0.008)), Value(function(w21848, "", 1, {}, 2)), Value(((-M_PI) / 2.0))}; invoke(t289187, NM(638), SITE(195237), t289188, uint32_t(4)); }); });
}
// function 183367
Value w21848(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118474 = c[0]; 
return ({ const Value t289191[] = {p2_118474, Value(0.14), TX(4387)}; call(G.spanner_2463, undefined, t289191, uint32_t(3)); });
}
// function 183652
Value w21934(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118726 = c[0]; 
Value w_118727 = ({ const Value t289827[] = {TX(3161), get(get(c2_118726, NM(892), SITE(195753)), NM(690), SITE(195754))}; construct(G.Way2_6083, t289827, uint32_t(2)); });
(void)({ const Value t289834 = ({ const Value t289832 = ({ const Value t289830 = ({ const Value t289828 = w_118727; ({ const Value t289829[] = {Value((-1.0))}; invoke(t289828, NM(169), SITE(195755), t289829, uint32_t(1)); }); }); ({ const Value t289831[] = {TX(1187), Value(5.4), made(SHAPE(182), {TX(636)})}; invoke(t289830, NM(1140), SITE(195756), t289831, uint32_t(3)); }); }); ({ const Value t289833[] = {TX(1380), Value(2.0), made(SHAPE(185), {TX(4621), TX(881)})}; invoke(t289832, NM(1140), SITE(195757), t289833, uint32_t(3)); }); }); invoke(t289834, NM(101), SITE(195758), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_118727, NM(174), SITE(195759)), listed({listed({Value(1.4), TX(3161), TX(17294)})}), Value(array()), Value(function(w21935, "at", 1, {w_118727}, 2))});
}
// function 185039
Value w22142(const Call& c) { Globals& G = *now_; (void)c;   const Value t_119303 = c.fn->held_()[0];  Value p3_119321 = c[0]; 
return ({ const Value t291895[] = {p3_119321, made(SHAPE(3038), {t_119303, Value((Jmod(num(t_119303), 9.0) > 7.0)), Value(0.3)})}; call(G.dog_2479, undefined, t291895, uint32_t(2)); });
}
// function 185193
Value w22187(const Call& c) { (void)c;   const Value step5_119402 = c.fn->held_()[0];  Value q2_119413 = c[0]; 
return Value(equal(get(q2_119413, NM(80), SITE(198058)), step5_119402));
}
// function 185338
Value w22205(const Call& c) { Globals& G = *now_; (void)c;   const Value w_119462 = c.fn->held_()[0]; const Value h4_119463 = c.fn->held_()[1]; const Value s2_119464 = c.fn->held_()[2];  Value p2_119465 = c[0]; 
(void)({ const Value t292316 = p2_119465; ({ const Value t292317[] = {Value((num(w_119462) / 2.0)), Value((num(w_119462) * 0.55)), Value(0.4)}; invoke(t292316, NM(239), SITE(198184), t292317, uint32_t(3)); }); });
(void)({ const Value t292318 = p2_119465; ({ const Value t292319[] = {Value(0.0), Value(0.0), w_119462, h4_119463, TX(17373), G.INK15_6385, Value(0.01)}; invoke(t292318, NM(61), SITE(198185), t292319, uint32_t(7)); }); });
(void)({ const Value t292320 = p2_119465; ({ const Value t292321[] = {Value(((num(w_119462) / 2.0) - 0.03)), Value(0.0), Value(0.06), h4_119463, TX(17374), Value(0.0)}; invoke(t292320, NM(61), SITE(198186), t292321, uint32_t(6)); }); });
(void)({ const Value t292322 = p2_119465; ({ const Value t292323[] = {Value(0.0), Value((num(h4_119463) - 0.05)), w_119462, Value(0.05), TX(17375), Value(0.0)}; invoke(t292322, NM(61), SITE(198187), t292323, uint32_t(6)); }); });
(void)({ const Value t292324 = p2_119465; ({ const Value t292325[] = {s2_119464, Value((num(w_119462) / 2.0)), Value((num(h4_119463) * 0.32)), Value(0.075), TX(17376), TX(11), Value(600.0)}; invoke(t292324, NM(174), SITE(198188), t292325, uint32_t(7)); }); });
return undefined;
}
// back 185367
Value w22211(const Call& c) { (void)c;     Value p_119476 = c[0]; Value P15_119477 = c[1]; 
return ({ const Value t292346 = p_119476; ({ const Value t292347[] = {Value((num(get(P15_119477, NM(526), SITE(198201))) - 0.42)), Value(0.02), Value(function(w22212, "", 1, {}, 2)), Value(0.18)}; invoke(t292346, NM(638), SITE(198202), t292347, uint32_t(4)); }); });
}
// function 185391
Value w22219(const Call& c) { (void)c;   const Value c2_119491 = c.fn->held_()[0]; const Value t_119492 = c.fn->held_()[1]; const Value kick_119493 = c.fn->held_()[2];  Value p_119495 = c[0]; 
return ({ const Value t292381 = p_119495; ({ const Value t292382[] = {Value((num(get(get(c2_119491, NM(892), SITE(198231)), NM(186), SITE(198232))) - 0.9)), Value(0.02), Value(function(w22220, "", 1, {t_119492, kick_119493}, 2))}; invoke(t292381, NM(638), SITE(198233), t292382, uint32_t(3)); }); });
}
// function 186027
Value w22323(const Call& c) { Globals& G = *now_; (void)c;   const Value p_119751 = c.fn->held_()[0]; const Value r4_119755 = c.fn->held_()[1]; const Value a2_119753 = c.fn->held_()[2]; const Value y_119754 = c.fn->held_()[3];   
(void)({ const Value t292966 = get(p_119751, NM(7), SITE(198678)); invoke(t292966, NM(119), SITE(198679), nullptr, uint32_t(0)); });
{ double i_119756 = 0.0;
for (; (i_119756 <= 28.0); (i_119756 = (i_119756 + 1.0))) {
{
double e_119757 = ({ double t292968 = (i_119756 / 28.0); (t292968 * num(G.TAU83_6437)); }); double q2_119758 = (num(r4_119755) * ({ double t292969 = (1.0 + (0.12 * std::sin(num(add(Value((e_119757 * 3.0)), a2_119753))))); (t292969 + (0.07 * std::sin(((e_119757 * 5.0) + (num(r4_119755) * 9.0))))); }));
(void)({ const Value t292970 = get(p_119751, NM(7), SITE(198680)); ({ const Value t292971[] = {add(a2_119753, Value((std::cos(e_119757) * q2_119758))), add(y_119754, Value(((std::sin(e_119757) * q2_119758) * 0.13)))}; invoke(t292970, NM(276), SITE(198681), t292971, uint32_t(2)); }); });
}
} }
(void)({ const Value t292972 = get(p_119751, NM(7), SITE(198682)); invoke(t292972, NM(277), SITE(198683), nullptr, uint32_t(0)); });
(void)({ const Value t292973 = TX(17437); set(get(p_119751, NM(7), SITE(198684)), NM(27), t292973, SITE(198685)); t292973; });
(void)({ const Value t292974 = get(p_119751, NM(7), SITE(198686)); invoke(t292974, NM(204), SITE(198687), nullptr, uint32_t(0)); });
return undefined;
}
// lamps 186334
Value w22353(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119930 = c[0]; 
Value L5_119931 = ({ const Value t293374 = G.barn_6475; ({ const Value t293375[] = {c2_119930}; invoke(t293374, NM(189), SITE(198857), t293375, uint32_t(1)); }); }); double o_119932 = (truthy(get(c2_119930, NM(220), SITE(198858))) ? 1.0 : 0.0);
return listed({listed({Value(0.7), Value(1.5), Value(4.6), Value(3.1), G.WARM27_6447, Value((1.25 * num(L5_119931)))}), listed({Value(0.7), Value(1.2), Value(2.6), Value(1.9), G.WARM27_6447, Value((0.5 * num(L5_119931)))}), listed({Value(0.7), Value((-0.7)), Value(4.4), Value(1.1), G.WARM27_6447, Value((0.62 * num(L5_119931)))}), listed({Value(4.6), Value(0.55), Value(2.0), Value(0.9), G.COOL6_6448, Value((0.75 * o_119932))}), listed({Value(5.8), Value((-0.4)), Value(2.6), Value(0.5), G.COOL6_6448, Value((0.5 * o_119932))}), listed({Value((-1.0)), Value(0.7), Value(0.7), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.5 * o_119932))})});
}
// on 186451
Value w22374(const Call& c) { Globals& G = *now_; (void)c;     Value c2_120028 = c[0]; Value n3_120029 = c[1]; 
return Value(({ Value t293581 = ({ const Value t293579[] = {get(c2_120028, NM(174), SITE(198975)), element(G.LOTS3_6476, n3_120029), add(element(G.LOTS3_6476, n3_120029), Value(0.16))}; call(G.st3_6442, undefined, t293579, uint32_t(3)); }); (num(t293581) * (0.8 + (0.2 * num(({ const Value t293580[] = {get(c2_120028, NM(174), SITE(198976)), add(element(G.LOTS3_6476, n3_120029), Value(0.1)), add(element(G.LOTS3_6476, n3_120029), Value(1.3))}; call(G.st3_6442, undefined, t293580, uint32_t(3)); }))))); }));
}
// function 186464
Value w22380(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_120040 = c.fn->held_()[0]; const Value p_120039 = c.fn->held_()[1];  Value a2_120050 = c[0]; Value n3_120051 = c[1]; 
Value o_120052 = ({ const Value t293651 = G.lot3_6479; ({ const Value t293652[] = {c2_120040, n3_120051}; invoke(t293651, NM(220), SITE(199017), t293652, uint32_t(2)); }); });
for (Walk t293653(listed({Value((-1.0)), Value(1.0)})); t293653.next();) { Value s2_120053 = t293653.now();
{
(void)({ const Value t293654 = p_120039; ({ const Value t293655[] = {listed({listed({add(a2_120050, Value((num(s2_120053) * 0.44))), Value(4.69)}), listed({add(a2_120050, Value((num(s2_120053) * 0.93))), Value(4.61)}), listed({add(a2_120050, Value((num(s2_120053) * 0.92))), Value(4.57)}), listed({add(a2_120050, Value((num(s2_120053) * 0.46))), Value(4.64)})}), (less(o_120052, Value(0.3), 1) ? TX(17546) : TX(1843)), Value(0.0)}; invoke(t293654, NM(124), SITE(199018), t293655, uint32_t(3)); }); });
if (less(o_120052, Value(0.01), 1)) {
(void)({ const Value t293656 = p_120039; ({ const Value t293657[] = {add(a2_120050, Value((num(s2_120053) * 0.7))), Value(4.55), Value(1.1), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(o_120052)))}; invoke(t293656, NM(470), SITE(199019), t293657, uint32_t(5)); }); });
}
}
}
if (less(o_120052, Value(0.01), 1)) {
{
(void)({ const Value t293658 = p_120039; ({ const Value t293659[] = {a2_120050, Value(3.1), Value(2.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.1 * num(o_120052))), Value(2.3)}; invoke(t293658, NM(470), SITE(199020), t293659, uint32_t(6)); }); });
(void)({ const Value t293660 = p_120039; ({ const Value t293661[] = {Value((0.35 * num(o_120052))), Value(function(w22381, "", 1, {a2_120050}, 2))}; invoke(t293660, NM(1200), SITE(199021), t293661, uint32_t(2)); }); });
}
}
return undefined;
}
// P15 187620
Value w22523(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_120701 = c[0]; 
return ({ const Value t295412 = self; ({ Arr* t295413 = array(2); t295413->push(Value(2.0)); spread(t295413, v_120701); const Value t295413r = invoke(t295412, NM(1059), SITE(200471), t295413->a, uint32_t(t295413->n)); keep(t295413); t295413r; }); });
}
// board 187861
Value w22552(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120763 = c[0]; 
(void)({ const Value t295580 = p_120763; ({ const Value t295581[] = {Value((-0.01)), Value((-0.024)), Value(1.02), Value(0.024), ({ const Value t295582 = p_120763; ({ const Value t295583[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.024)), listed({Value(0.0), TX(17745)}), listed({Value(0.3), TX(17746)}), listed({Value(1.0), TX(17747)})}; invoke(t295582, NM(127), SITE(200626), t295583, uint32_t(7)); }); })}; invoke(t295580, NM(61), SITE(200627), t295581, uint32_t(5)); }); });
{ double i_120764 = 0.0;
for (; (i_120764 < 9.0); (i_120764 = (i_120764 + 1.0))) {
{
Value a2_120765 = ({ const Value t295585[] = {Value(5.0), Value(i_120764)}; call(G.hash_268, undefined, t295585, uint32_t(2)); }); double l_120766 = (0.05 + (0.12 * num(({ const Value t295586[] = {Value(6.0), Value(i_120764)}; call(G.hash_268, undefined, t295586, uint32_t(2)); }))));
(void)({ const Value t295587 = p_120763; ({ const Value t295588[] = {listed({listed({a2_120765, Value(((-0.006) - (0.013 * num(({ const Value t295589[] = {Value(7.0), Value(i_120764)}; call(G.hash_268, undefined, t295589, uint32_t(2)); })))))}), listed({add(a2_120765, Value(l_120766)), Value(((-0.006) - (0.013 * num(({ const Value t295590[] = {Value(7.0), Value(i_120764)}; call(G.hash_268, undefined, t295590, uint32_t(2)); })))))})}), TX(17748), Value(0.0016)}; invoke(t295587, NM(117), SITE(200628), t295588, uint32_t(3)); }); });
}
} }
return undefined;
}
// back 189022
Value w22714(const Call& c) { Globals& G = *now_; (void)c;     Value p_121420 = c[0]; Value w_121421 = c[1]; Value h4_121422 = c[2]; 
return ({ const Value t297228[] = {p_121420, w_121421, h4_121422, made(SHAPE(3107), {listed({listed({Value(2.0), Value(1.2)})}), listed({Value(5.9)})})}; call(G.fore_6593, undefined, t297228, uint32_t(4)); });
}
// function 189397
Value w22776(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121591 = c[0]; 
return ({ const Value t297689[] = {p3_121591, Value(3.0)}; call(G.lying_2438, undefined, t297689, uint32_t(2)); });
}
// lamppost 190269
Value w22889(const Call& c) { (void)c;     Value p_121941 = c[0]; Value a2_121942 = c[1]; Value y_121943 = c[2]; Value h4_121944 = c[3]; 
(void)({ const Value t298557 = p_121941; ({ const Value t298558[] = {listed({listed({a2_121942, y_121943}), listed({a2_121942, add(y_121943, h4_121944)}), listed({add(a2_121942, Value(0.5)), add(add(y_121943, h4_121944), Value(0.1))})}), TX(1843), Value(0.06)}; invoke(t298557, NM(496), SITE(202167), t298558, uint32_t(3)); }); });
(void)({ const Value t298559 = p_121941; ({ const Value t298560[] = {add(a2_121942, Value(0.36)), add(add(y_121943, h4_121944), Value(0.02)), Value(0.34), Value(0.1), TX(5932)}; invoke(t298559, NM(61), SITE(202168), t298560, uint32_t(5)); }); });
(void)({ const Value t298561 = p_121941; ({ const Value t298562[] = {add(a2_121942, Value(0.4)), add(y_121943, h4_121944), Value(0.26), Value(0.03), TX(18141), Value(0.0)}; invoke(t298561, NM(61), SITE(202169), t298562, uint32_t(6)); }); });
return undefined;
}
// function 190417
Value w22917(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122062 = c[0]; 
return ({ const Value t298837[] = {p2_122062}; call(G.drum_2468, undefined, t298837, uint32_t(1)); });
}
// pier 191320
Value w23072(const Call& c) { (void)c;      
return made(SHAPE(1194), {Value(8.0), Value(0.6), listed({Value(92.0), Value(98.0), Value(126.0)}), listed({listed({Value(4.0), Value(2.0), Value(3.6), Value(2.6), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.5)}), listed({Value(1.0), Value(1.0), Value(2.0), Value(1.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.25)})}), listed({listed({Value(0.4), TX(1266), Value((-12.0)), Value(0.3), Value(0.7)}), listed({Value(3.0), TX(18401), Value((-40.0)), Value(0.5)}), listed({Value(2.6), TX(18402), Value((-26.0)), Value(0.9), Value(0.9)})}), Value(function(w23073, "back", 3, {}, 2)), Value(function(w23074, "live", 3, {}, 2)), Value(function(w23075, "over", 2, {}, 2))});
}
// ruled 191494
Value w23092(const Call& c) { Globals& G = *now_; (void)c;     Value p_122485 = c[0]; Value w_122486 = c[1]; Value h4_122487 = c[2]; Value n3_122488 = c[3]; Value t300203 = c[4]; if (t300203.undef()) t300203 = TX(18221); Value c2_122489 = t300203; 
(void)({ const Value t300204 = p_122485; ({ const Value t300205[] = {Value(0.0), Value(0.0), w_122486, h4_122487, TX(18220), G.INK22_6622, Value(0.002), Value(0.0016)}; invoke(t300204, NM(61), SITE(202910), t300205, uint32_t(8)); }); });
{ double i_122490 = 1.0;
for (; less(Value(i_122490), n3_122488, 0); (i_122490 = (i_122490 + 1.0))) {
(void)({ const Value t300207 = p_122485; ({ const Value t300208[] = {listed({listed({Value(0.008), Value(((i_122490 * num(h4_122487)) / num(n3_122488)))}), listed({Value((num(w_122486) - 0.008)), Value(((i_122490 * num(h4_122487)) / num(n3_122488)))})}), c2_122489, Value(0.0008)}; invoke(t300207, NM(117), SITE(202911), t300208, uint32_t(3)); }); });
} }
return undefined;
}
// hushed 191589
Value w23118(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122575 = c[0]; 
return ({ const Value t300373[] = {Value(1.7), Value(0.0), Value(function(w23119, "", 3, {}, 2)), made(SHAPE(3187), {listed({Value(198.0), Value(202.0), Value(208.0)}), listed({listed({Value(0.6), TX(18295), Value((-18.0)), Value(0.8), Value(0.8)}), listed({Value(2.6), TX(4247), Value((-22.0)), Value(0.4)})}), Value(function(w23120, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300373, uint32_t(4)); });
}
// function 191795
Value w23161(const Call& c) { Globals& G = *now_; (void)c;     Value p_122711 = c[0]; Value w_122712 = c[1]; Value h4_122713 = c[2]; 
(void)({ const Value t300754 = p_122711; ({ const Value t300755[] = {Value((-0.1)), Value((-0.1)), add(w_122712, Value(0.2)), add(h4_122713, Value(0.2)), TX(18320), Value(0.0)}; invoke(t300754, NM(61), SITE(203162), t300755, uint32_t(6)); }); });
(void)({ const Value t300756 = p_122711; ({ const Value t300757[] = {Value((-0.1)), Value((-0.1)), Value(0.4), add(h4_122713, Value(0.2)), ({ const Value t300758 = p_122711; ({ const Value t300759[] = {Value((-0.1)), Value(0.0), Value(0.3), Value(0.0), listed({Value(0.0), TX(18329)}), listed({Value(1.0), TX(18330)})}; invoke(t300758, NM(127), SITE(203163), t300759, uint32_t(6)); }); }), G.INK22_6622, Value(0.0), Value(0.003)}; invoke(t300756, NM(61), SITE(203164), t300757, uint32_t(8)); }); });
{ double i_122714 = 0.0;
for (; (i_122714 < 5.0); (i_122714 = (i_122714 + 1.0))) {
(void)({ const Value t300761 = p_122711; ({ const Value t300762[] = {listed({listed({Value((-0.1)), Value(((i_122714 * 0.16) - 0.1))}), listed({Value(0.3), Value(((i_122714 * 0.16) + 0.02))}), listed({Value(0.3), Value(((i_122714 * 0.16) + 0.1))}), listed({Value((-0.1)), Value(((i_122714 * 0.16) - 0.02))})}), (truthy(Jmod(i_122714, 2.0)) ? TX(4786) : TX(4542)), Value(0.0)}; invoke(t300761, NM(124), SITE(203165), t300762, uint32_t(3)); }); });
} }
return undefined;
}
// live 191799
Value w23162(const Call& c) { Globals& G = *now_; (void)c;     Value p_122715 = c[0]; Value t_122716 = c[1]; Value q3_122717 = c[2]; 
double y_122718 = ((num(get(q3_122717, NM(552), SITE(203166))) / 2.0) - 0.12); Value took_122719 = (equal(get(q3_122717, NM(1137), SITE(203167)), TX(1093)) ? ({ const Value t300763[] = {({ const Value t300764[] = {q3_122717, t_122716}; call(G.now4_6672, undefined, t300764, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st5_6524, undefined, t300763, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t300765 = p_122715; ({ const Value t300766[] = {listed({listed({Value(0.26), Value((y_122718 - 0.02))}), listed({Value(0.5), Value((y_122718 - 0.02))}), listed({Value(0.5), Value((y_122718 + 0.02))}), listed({Value(0.3), Value((y_122718 + 0.02))}), listed({Value(0.3), Value((y_122718 + 0.2))}), listed({Value(0.26), Value((y_122718 + 0.2))})}), ({ const Value t300767 = p_122715; ({ const Value t300768[] = {Value(0.26), Value(0.0), Value(0.5), Value(0.0), listed({Value(0.0), TX(4471)}), listed({Value(0.5), TX(5025)}), listed({Value(1.0), TX(4354)})}; invoke(t300767, NM(127), SITE(203168), t300768, uint32_t(7)); }); }), G.INK22_6622, Value(0.003)}; invoke(t300765, NM(124), SITE(203169), t300766, uint32_t(4)); }); });
(void)({ const Value t300769 = p_122715; ({ const Value t300770[] = {listed({listed({Value(0.3), Value((y_122718 + 0.02))}), listed({Value(0.36), Value((y_122718 + 0.02))}), listed({Value(0.3), Value((y_122718 + 0.08))})}), TX(18526), G.INK22_6622, Value(0.002)}; invoke(t300769, NM(124), SITE(203170), t300770, uint32_t(4)); }); });
(void)({ const Value t300771 = p_122715; ({ const Value t300772[] = {Value(0.33), Value((y_122718 + 0.1)), Value(0.22), Value(0.03), ({ const Value t300773 = p_122715; ({ const Value t300774[] = {Value(0.0), Value((y_122718 + 0.1)), Value(0.0), Value((y_122718 + 0.13)), listed({Value(0.0), TX(4471)}), listed({Value(0.5), TX(18527)}), listed({Value(1.0), TX(4471)})}; invoke(t300773, NM(127), SITE(203171), t300774, uint32_t(7)); }); }), G.INK22_6622, Value(0.004), Value(0.003)}; invoke(t300771, NM(61), SITE(203172), t300772, uint32_t(8)); }); });
for (Walk t300775(listed({listed({Value(0.28), Value((y_122718 + 0.16))}), listed({Value(0.28), Value((y_122718 + 0.06))}), listed({Value(0.36), Value(y_122718)}), listed({Value(0.46), Value(y_122718)})})); t300775.next();) { const Value t300776 = listOf(t300775.now()); Value a2_122720 = element(t300776, 0.0); Value b_122721 = element(t300776, 1.0);
{
(void)({ const Value t300777 = p_122715; ({ const Value t300778[] = {a2_122720, b_122721, Value(0.0085), TX(18527), G.INK22_6622, Value(0.0016)}; invoke(t300777, NM(171), SITE(203173), t300778, uint32_t(6)); }); });
(void)({ const Value t300779 = p_122715; ({ const Value t300780[] = {Value((num(a2_122720) - 0.002)), add(b_122721, Value(0.002)), Value(0.003), TX(309), Value(0.0)}; invoke(t300779, NM(171), SITE(203174), t300780, uint32_t(5)); }); });
}
}
(void)({ const Value t300781 = p_122715; ({ const Value t300782[] = {Value(0.36), Value((y_122718 + 0.02)), Value(0.15), Value(0.26), TX(17852), G.INK22_6622, Value(0.02), Value(0.003)}; invoke(t300781, NM(61), SITE(203175), t300782, uint32_t(8)); }); });
(void)({ const Value t300783 = p_122715; ({ const Value t300784[] = {Value(0.375), Value((y_122718 + 0.03)), Value(0.02), Value(0.23), TX(4775), Value(0.0)}; invoke(t300783, NM(61), SITE(203176), t300784, uint32_t(6)); }); });
(void)({ const Value t300785 = p_122715; ({ const Value t300786[] = {Value(0.365), Value((y_122718 + 0.25)), Value(0.14), Value(0.02), TX(1867), G.INK22_6622, Value(0.004), Value(0.002)}; invoke(t300785, NM(61), SITE(203177), t300786, uint32_t(8)); }); });
(void)({ const Value t300787 = p_122715; ({ const Value t300788[] = {Value(0.385), Value((y_122718 + 0.27)), Value(0.1), Value(0.06), TX(1867), G.INK22_6622, Value(0.012), Value(0.003)}; invoke(t300787, NM(61), SITE(203178), t300788, uint32_t(8)); }); });
(void)({ const Value t300789 = p_122715; ({ const Value t300790[] = {Value(0.33), Value((y_122718 + 0.1)), Value(0.06), Value(0.03), TX(1867), Value(0.0)}; invoke(t300789, NM(61), SITE(203179), t300790, uint32_t(6)); }); });
(void)({ const Value t300791[] = {p_122715, Value((0.63 + (0.02 * num(took_122719)))), Value(((y_122718 - 0.02) + (0.09 * num(took_122719)))), TX(1867), Value(0.9)}; call(G.MUG_6683, undefined, t300791, uint32_t(5)); });
if (truthy(took_122719)) {
(void)({ double t300793 = ((y_122718 + 0.03) + (0.09 * num(took_122719))); f6788(p_122715, TX(4985), Value(0.82), Value(t300793), Value(0.05), 0.9, ({ Obj* t300792 = object(2); copyInto(t300792, get(G.CUFF_6675, NM(2311), SITE(203180))); t300792->put(NM(370), Value((-1.0))); Value{t300792}; })); });
}
(void)({ const Value t300794[] = {p_122715, t_122716, Value(0.63), Value(((y_122718 + 0.09) + (0.09 * num(took_122719)))), Value(4.0)}; call(G.steam3_6585, undefined, t300794, uint32_t(5)); });
return undefined;
}
// function 193525
Value w23488(const Call& c) { (void)c;     Value q2_123744 = c[0]; 
return element(q2_123744, 1.0);
}
// h3 193573
Value w23508(const Call& c) { Globals& G = *now_; (void)c;     Value s2_123787 = c[0]; 
return ({ const Value t303438 = ({ const Value t303435[] = {({ const Value t303436[] = {Value(toStr(({ const Value t303437 = s2_123787; !t303437.none() ? t303437 : TX(2); })))}; call(G.inUnits_6767, undefined, t303436, uint32_t(1)); })}; call(G.perGal_6768, undefined, t303435, uint32_t(1)); }); ({ const Value t303439[] = {regex(TX(14139), "g"), Value(function(w23509, "", 1, {}, 2))}; invoke(t303438, NM(1662), SITE(204952), t303439, uint32_t(2)); }); });
}
// pics 194061
Value w23569(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t304072 = ({ const Value t304070 = get(self, NM(547), SITE(205680)); ({ const Value t304071[] = {TX(18937)}; invoke(t304070, NM(2590), SITE(205681), t304071, uint32_t(1)); }); }); ({ const Value t304073[] = {Value(function(w23570, "", 1, {self}, 2))}; invoke(t304072, NM(21), SITE(205682), t304073, uint32_t(1)); }); });
return undefined;
}
// function 194149
Value w23619(const Call& c) { (void)c;     Value g_124004 = c[0]; 
return Value(equal(get(g_124004, NM(83), SITE(206124)), TX(1324)));
}
// thumbs 194251
Value w23666(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_124102 = c[0]; Value c2_124103 = c[1]; Value shift_124104 = c[2]; 
double L5_124105 = (truthy(get(c2_124103, NM(12), SITE(206372))) ? 47.0 : 3.0); double R6_124106 = (truthy(get(c2_124103, NM(12), SITE(206373))) ? 3.0 : 47.0); Value on14_124107 = element(made(SHAPE(3274), {({ Arr* t304773 = array(2); t304773->push(TX(1961)); spread(t304773, (equal(get(c2_124103, NM(488), SITE(206374)), Value(2.0)) ? listed({TX(2585)}) : Value(array()))); Value{t304773}; }), listed({TX(72)}), ({ Arr* t304774 = array(3); t304774->push(TX(199)); t304774->push(TX(74)); spread(t304774, (equal(get(c2_124103, NM(488), SITE(206375)), Value(2.0)) ? listed({TX(2585)}) : Value(array()))); Value{t304774}; }), ({ Arr* t304775 = array(3); t304775->push(TX(74)); t304775->push(TX(199)); spread(t304775, (equal(get(c2_124103, NM(488), SITE(206376)), Value(2.0)) ? listed({TX(2585)}) : Value(array()))); Value{t304775}; }), (equal(get(c2_124103, NM(488), SITE(206377)), Value(2.0)) ? listed({TX(199), TX(2687), TX(6148)}) : listed({TX(199), TX(2687)})), (truthy(shift_124104) ? listed({TX(74), TX(2585)}) : listed({TX(74)}))}), n3_124102); Value up6_124108 = (truthy(({ const Value t304776 = shift_124104; !truthy(t304776) ? t304776 : Value(!truthy(get(c2_124103, NM(450), SITE(206378)))); })) ? listed({Value(16.0), Value(13.0)}) : listed({Value(37.0), Value(13.0)})); Value br_124109 = (truthy(shift_124104) ? (truthy(get(c2_124103, NM(450), SITE(206379))) ? listed({Value(16.0), Value(19.0)}) : listed({Value(31.0), Value(19.0)})) : listed({Value(16.0), Value(34.0)})); Value box11_124110 = Value(function(w23667, "box11", 4, {on14_124107}, 2));
return glue({TX(19086), ({ const Value t304777[] = {Value(L5_124105), listed({Value(3.0), Value(10.0)}), TX(72), (equal(n3_124102, TX(14434)) ? TX(5266) : TX(2))}; call(box11_124110, undefined, t304777, uint32_t(4)); }), (truthy(shift_124104) ? ({ const Value t304778[] = {Value(L5_124105), up6_124108, TX(2585), TX(2974)}; call(box11_124110, undefined, t304778, uint32_t(4)); }) : TX(2)), ({ const Value t304779[] = {Value(L5_124105), br_124109, TX(74), TX(5469)}; call(box11_124110, undefined, t304779, uint32_t(4)); }), ({ const Value t304780[] = {Value(R6_124106), listed({Value(3.0), Value(10.0)}), TX(1961), (equal(n3_124102, TX(4879)) ? TX(2927) : TX(2))}; call(box11_124110, undefined, t304780, uint32_t(4)); }), ({ const Value t304781[] = {Value(R6_124106), listed({Value(16.0), Value(34.0)}), TX(199), TX(5468)}; call(box11_124110, undefined, t304781, uint32_t(4)); }), TX(5180)});
}
// function 194516
Value w23744(const Call& c) { (void)c;     Value t_124263 = c[0]; 
return ({ Obj* t305288 = object(2); copyInto(t305288, t_124263); t305288->put(NM(425), Value(double(equal(get(t_124263, NM(425), SITE(206875)), Value(1.0))))); Value{t305288}; });
}
// buzz 194893
Value w23785(const Call& c) { Globals& G = *now_; (void)c;     Value ms_124311 = c[0]; 
if (truthy(get(get(G.S43_6810, NM(2577), SITE(207089)), NM(3626), SITE(207090)))) {
{
Box* at19_124312 = box(Value(0.0));
if (truthy(({ const Value t305465 = global(NM(122), SITE(207091)); ({ const Value t305466[] = {ms_124311}; invoke(t305465, NM(773), SITE(207092), t305466, uint32_t(1)); }); }))) {
(void)({ const Value t305467 = ms_124311; ({ const Value t305468[] = {Value(function(w23786, "", 2, {Value(reinterpret_cast<uint64_t>(at19_124312), 0)}, 2))}; invoke(t305467, NM(21), SITE(207093), t305468, uint32_t(1)); }); });
} else {
if (less(ms_124311, Value(30.0), 3)) {
(void)({ const Value t305469 = G.rum_7199; ({ const Value t305470[] = {Value(Jmax(60.0, num(ms_124311))), Value((less(ms_124311, Value(100.0), 1) ? 0.9 : 0.3)), Value((less(ms_124311, Value(100.0), 1) ? 0.6 : 0.4))}; invoke(t305469, NM(860), SITE(207094), t305470, uint32_t(3)); }); });
}
}
}
}
if (truthy(({ const Value t305474 = get(get(G.S43_6810, NM(2577), SITE(207095)), NM(3626), SITE(207096)); !truthy(t305474) ? t305474 : ({ Value t305472; t305472 = ({ const Value t305473 = get(global(NM(2667), SITE(207097)), NM(4518), SITE(207098)); if (t305473.none()) goto L305471; get(t305473, NM(4519), SITE(207099)); }); L305471: t305472; }); }))) {
{ try {
(void)({ Value t305477; t305477 = ({ const Value t305478 = global(NM(2667), SITE(207100)); const Value t305479 = get(t305478, NM(4520), SITE(207101)); if (t305479.none()) goto L305476; ({ const Value t305480[] = {ms_124311}; call(t305479, t305478, t305480, uint32_t(1)); }); }); L305476: t305477; });
}
 catch (Thrown& t305475) { (void)t305475; 
} }
}
return undefined;
}
// untag 196576
Value w24062(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t307258[] = {G.tagT_7094}; call(global(NM(1335), SITE(208717)), undefined, t307258, uint32_t(1)); });
(void)({ const bool t307259 = true; set(G.TAG2_7093, NM(1167), Value(t307259), SITE(208718)); t307259; });
return undefined;
}
// controls 196686
Value w24100(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307442 = ({ const Value t307436 = ({ const Value t307434 = global(NM(50), SITE(208869)); ({ const Value t307435[] = {G.CONTROLS_6808}; invoke(t307434, NM(112), SITE(208870), t307435, uint32_t(1)); }); }); ({ const Value t307437[] = {Value(function(w24101, "", 1, {}, 2))}; invoke(t307436, NM(529), SITE(208871), t307437, uint32_t(1)); }); }); !truthy(t307442) ? t307442 : Value(!truthy(lengthOf(({ const Value t307438 = global(NM(50), SITE(208872)); ({ const Value t307439[] = {({ const Value t307440 = G.store4_5170; ({ const Value t307441[] = {TX(31), Value(object())}; invoke(t307440, NM(75), SITE(208873), t307441, uint32_t(2)); }); })}; invoke(t307438, NM(112), SITE(208874), t307439, uint32_t(1)); }); }), SITE(208875)))); });
}
// function 197567
Value w24219(const Call& c) { Globals& G = *now_; (void)c;   const Value i_124840 = c.fn->held_()[0];  Value q2_124846 = c[0]; 
return Value(({ Value t308107 = get(q2_124846, NM(80), SITE(209462)); equal(t308107, get(element(G.COURSES_5325, i_124840), NM(104), SITE(209463))); }));
}
// point 197693
Value w24239(const Call& c) { Globals& G = *now_; (void)c;     Value e_124866 = c[0]; 
(void)({ Value t308247; t308247 = ({ const Value t308249 = ({ const Value t308248 = G.focusOn_7172; if (t308248.none()) goto L308246; get(t308248, NM(18), SITE(209563)); }); ({ const Value t308250[] = {TX(31)}; invoke(t308249, NM(2593), SITE(209564), t308250, uint32_t(1)); }); }); L308246: t308247; });
if ((G.grip_7173 && !equal(e_124866, G.focusOn_7172))) {
(void)f6902();
}
(void)(G.focusOn_7172 = e_124866);
if (truthy(e_124866)) {
{
(void)({ const Value t308251 = get(e_124866, NM(18), SITE(209565)); ({ const Value t308252[] = {TX(31)}; invoke(t308251, NM(307), SITE(209566), t308252, uint32_t(1)); }); });
if (!truthy(({ const Value t308253[] = {e_124866}; call(G.typing_7175, undefined, t308253, uint32_t(1)); }))) {
(void)({ const Value t308254 = e_124866; ({ const Value t308255[] = {made(SHAPE(3059), {Value(true)})}; invoke(t308254, NM(3758), SITE(209567), t308255, uint32_t(1)); }); });
}
(void)({ const Value t308256 = e_124866; ({ const Value t308257[] = {made(SHAPE(2529), {TX(14159), TX(14159)})}; invoke(t308256, NM(3902), SITE(209568), t308257, uint32_t(1)); }); });
Value p_124867 = ({ const Value t308258[] = {e_124866}; call(G.rollOf_7176, undefined, t308258, uint32_t(1)); });
if (truthy(p_124867)) {
{
Value r4_124868 = ({ const Value t308259 = e_124866; invoke(t308259, NM(11), SITE(209569), nullptr, uint32_t(0)); }); Value q2_124869 = ({ const Value t308260 = p_124867; invoke(t308260, NM(11), SITE(209570), nullptr, uint32_t(0)); });
if (({ Value t308261 = get(r4_124868, NM(13), SITE(209571)); less(t308261, add(get(q2_124869, NM(13), SITE(209572)), Value(8.0)), 0); })) {
(void)({ const Value t308262 = p_124867; ({ const Value t308263[] = {Value(0.0), Value((({ Value t308264 = get(r4_124868, NM(13), SITE(209573)); (num(t308264) - num(get(q2_124869, NM(13), SITE(209574)))); }) - 8.0))}; invoke(t308262, NM(4509), SITE(209575), t308263, uint32_t(2)); }); });
} else {
if (({ Value t308265 = get(r4_124868, NM(2096), SITE(209576)); less(t308265, Value((num(get(q2_124869, NM(2096), SITE(209577))) - 8.0)), 1); })) {
(void)({ const Value t308266 = p_124867; ({ const Value t308267[] = {Value(0.0), Value(({ double t308270 = (({ Value t308268 = get(r4_124868, NM(2096), SITE(209578)); (num(t308268) - num(get(q2_124869, NM(2096), SITE(209579)))); }) + 8.0); Jmin(t308270, (({ Value t308269 = get(r4_124868, NM(13), SITE(209580)); (num(t308269) - num(get(q2_124869, NM(13), SITE(209581)))); }) - 8.0)); }))}; invoke(t308266, NM(4509), SITE(209582), t308267, uint32_t(2)); }); });
}
}
if ((less(get(p_124867, NM(2587), SITE(209583)), Value(0.0), 1) && ({ Value t308274 = ({ double t308273 = ({ Value t308272 = get(({ const Value t308271 = e_124866; invoke(t308271, NM(11), SITE(209584), nullptr, uint32_t(0)); }), NM(2096), SITE(209585)); (num(t308272) - num(get(q2_124869, NM(13), SITE(209586)))); }); add(Value(t308273), get(p_124867, NM(2587), SITE(209587))); }); less(t308274, Value((num(get(p_124867, NM(3907), SITE(209588))) * 0.6)), 0); }))) {
(void)({ const double t308275 = 0.0; set(p_124867, NM(2587), Value(t308275), SITE(209589)); t308275; });
}
}
}
}
}
return undefined;
}
// function 197839
Value w24290(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togAbs_7017, undefined, nullptr, uint32_t(0));
}
void endOf33() {}
extern const Place PLACES33[] = {{(const void*)f11, "leafwork.js:18 sweep2"},
{(const void*)f78, "loads.js:56 kin"},
{(const void*)f222, "carvents.js:45 ink2"},
{(const void*)f253, "carart.js:1380 f3"},
{(const void*)f378, "built.js:22 streets"},
{(const void*)w389, "mould.js:24 function"},
{(const void*)w404, "mould.js:35 function"},
{(const void*)w504, "germanyview.js:122 function"},
{(const void*)w638, "road.js:106 function"},
{(const void*)f797, "gallery.js:7 bank2"},
{(const void*)f976, "figure.js:159 disc2"}, {(const void*)w976, "figure.js:159 disc2"},
{(const void*)w1002, "figure.js:206 bottle"},
{(const void*)w1048, "figure.js:212 ratchet"},
{(const void*)w1072, "figure.js:215 pan"},
{(const void*)f1101, "fauna.js:180 lower2"},
{(const void*)f1118, "fauna.js:196 on14"},
{(const void*)f1241, "roadstop.js:16 near14"}, {(const void*)w1241, "roadstop.js:16 near14"},
{(const void*)f1298, "restplace.js:41 stay"},
{(const void*)w1383, "stationlocal.js:71 function"},
{(const void*)g1444, "stationlocal.js:114 function"}, {(const void*)w1444, "stationlocal.js:114 function"},
{(const void*)w1522, "stationlocal.js:161 function"},
{(const void*)w1683, "stationwild.js:65 function"},
{(const void*)g1733, "stationrest.js:62 function"}, {(const void*)w1733, "stationrest.js:62 function"},
{(const void*)w1891, "stationmoon.js:31 function"},
{(const void*)f1923, "stationway.js:42 beside3"},
{(const void*)f1951, "africabeasts.js:99 tail4"},
{(const void*)w2010, "clouds.js:243 function"},
{(const void*)w2027, "weather.js:56 function"},
{(const void*)f2037, "weather.js:255 f3"},
{(const void*)f2055, "shopwrecks.js:14 star"}, {(const void*)w2055, "shopwrecks.js:14 star"},
{(const void*)w2205, "roadpaint.js:78 function"},
{(const void*)w2314, "roadview.js:384 function"},
{(const void*)f2449, "roadview.js:620 sunk"},
{(const void*)w2531, "roadview.js:784 function"},
{(const void*)f2577, "roadview.js:883 zOf2"},
{(const void*)f2591, "roadview.js:192 turn8"}, {(const void*)w2591, "roadview.js:192 turn8"},
{(const void*)f2603, "roadview.js:204 beamOf"},
{(const void*)f2626, "roadview.js:220 keep4"}, {(const void*)w2626, "roadview.js:220 keep4"},
{(const void*)w2680, "roadview.js:366 function"},
{(const void*)f2728, "roadview.js:943 feet4"},
{(const void*)w2750, "alpsvillage.js:34 function"},
{(const void*)w2768, "alpsland.js:78 function"},
{(const void*)f2801, "nevadaview.js:115 over9"}, {(const void*)w2801, "nevadaview.js:115 over9"},
{(const void*)f2997, "africahouses.js:29 tank2"},
{(const void*)w3000, "africahouses.js:31 back"},
{(const void*)f3009, "africalittles.js:20 bicycle"},
{(const void*)w3101, "asiaview.js:101 function"},
{(const void*)f3288, "floridaview.js:75 coastline"},
{(const void*)f3333, "floridaview.js:340 conch"}, {(const void*)w3333, "floridaview.js:340 conch"},
{(const void*)f3345, "floridaplaces.js:56 H7"},
{(const void*)f3394, "moonlock.js:32 airLevel"},
{(const void*)f3414, "moonlock.js:72 P15"},
{(const void*)f3440, "mooncity.js:29 towers"},
{(const void*)f3605, "mooncity.js:224 P15"}, {(const void*)w3605, "mooncity.js:224 P15"},
{(const void*)f3725, "dreamview.js:38 r4"},
{(const void*)f3780, "japankit.js:143 h4"},
{(const void*)w3785, "japankit.js:154 function"},
{(const void*)w3812, "japantokyo.js:15 function"},
{(const void*)w3828, "japantokyo.js:58 function"},
{(const void*)w3961, "japantowns.js:41 function"},
{(const void*)f4023, "japanroad.js:21 masts"},
{(const void*)f4077, "coarse.js:67 fieldAt"},
{(const void*)f4094, "bridges.js:10 marks2"},
{(const void*)f4303, "sown.js:45 at19"},
{(const void*)f4373, "portal.js:21 arch2"},
{(const void*)f4396, "borewall.js:7 lit8"},
{(const void*)w4413, "borewall.js:37 function"},
{(const void*)w4523, "mend.js:26 function"},
{(const void*)f4752, "houses.js:32 rise"},
{(const void*)f4768, "houses.js:47 ring7"},
{(const void*)f4773, "houses.js:55 build6"},
{(const void*)w4801, "storypeople.js:15 carla"},
{(const void*)w4844, "meet.js:42 function"},
{(const void*)f5026, "skin.js:18 sx"},
{(const void*)w5142, "solid.js:72 face7"},
{(const void*)w5147, "solid.js:73 f3"},
{(const void*)w5236, "solid.js:143 function"},
{(const void*)w5324, "rear.js:25 function"},
{(const void*)w5595, "builder.js:123 function"},
{(const void*)w5649, "builder.js:56 dream"},
{(const void*)w5671, "builder.js:135 function"},
{(const void*)f5782, "career.js:257 needs"}, {(const void*)w5782, "career.js:257 needs"},
{(const void*)w5825, "career.js:392 function"},
{(const void*)w5827, "career.js:399 function"},
{(const void*)w5853, "career.js:468 function"},
{(const void*)w5866, "career.js:535 function"},
{(const void*)f5916, "career.js:762 won"},
{(const void*)w6064, "shoprudy.js:39 function"},
{(const void*)w6161, "shopollie.js:56 function"},
{(const void*)w6209, "shopollie.js:131 function"},
{(const void*)w6239, "shopdrive.js:33 function"},
{(const void*)f6336, "shophome.js:107 extras3"}, {(const void*)w6336, "shophome.js:107 extras3"},
{(const void*)w6345, "shophome.js:116 function"},
{(const void*)w6379, "shopshed.js:136 view"},
{(const void*)w6390, "shopshed.js:145 function"},
{(const void*)w6525, "shopshed.js:296 function"},
{(const void*)w6693, "shopdeal.js:77 function"},
{(const void*)f6745, "shopbig.js:40 book"}, {(const void*)w6745, "shopbig.js:40 book"},
{(const void*)w7018, "draw.js:138 draw"},
{(const void*)w7118, "draw.js:304 function"},
{(const void*)w7188, "dials2.js:53 back"},
{(const void*)w7191, "dials2.js:57 function"},
{(const void*)w7210, "dials2.js:110 live"},
{(const void*)w7219, "dials2.js:145 live"},
{(const void*)w7266, "dials2.js:264 function"},
{(const void*)f7334, "dials2.js:421 arc2"},
{(const void*)f7404, "dials.js:91 rnd5"},
{(const void*)w7579, "dials.js:418 back"},
{(const void*)w7691, "clocks.js:33 bar"},
{(const void*)f7733, "clocks.js:213 half6"},
{(const void*)w7991, "paint.js:111 darkRed"},
{(const void*)w8143, "traffic.js:141 lid"},
{(const void*)w8268, "traffic.js:371 back"},
{(const void*)w8595, "dusk.js:17 seatOf"},
{(const void*)w8642, "carart.js:1426 kitOf2"},
{(const void*)w8696, "carart.js:1502 function"},
{(const void*)w8706, "young.js:6 list"},
{(const void*)w8768, "young.js:424 dash"},
{(const void*)w8815, "bikes.js:23 tyre2"},
{(const void*)w8819, "bikes.js:32 disc"},
{(const void*)w8978, "icons.js:451 rear"},
{(const void*)w9014, "cars3.js:37 scales"},
{(const void*)w9073, "cars2.js:121 bonnet"},
{(const void*)w9165, "hoods.js:49 draw"},
{(const void*)w9257, "room.js:51 function"},
{(const void*)w9296, "street.js:60 also"},
{(const void*)w9374, "blades.js:47 fits3"},
{(const void*)w9428, "form.js:42 stroke"},
{(const void*)w9508, "germanyview.js:88 function"},
{(const void*)w9536, "germanchurches.js:12 gothic"},
{(const void*)f9555, "germanchurches.js:62 age2"},
{(const void*)w9651, "pumproofs.js:18 familyOf"},
{(const void*)w9843, "alpsview.js:138 haydry"},
{(const void*)w9871, "alpsview.js:166 tourers"},
{(const void*)w9878, "window.js:6 kindOf3"},
{(const void*)w9886, "germanysights.js:9 hull3"},
{(const void*)w9927, "germanysights.js:99 function"},
{(const void*)w9970, "germanyland.js:6 rhine"},
{(const void*)w9983, "germanyland.js:26 fruit"},
{(const void*)f10029, "germanyland.js:111 a2"},
{(const void*)w10037, "germanyland.js:145 function"},
{(const void*)w10097, "germanylittles.js:36 bikes"},
{(const void*)w10210, "groves.js:46 woodAt"},
{(const void*)w10234, "roadside.js:60 rail"},
{(const void*)w10254, "roadside.js:99 bays"},
{(const void*)w10319, "townside.js:39 edge8"},
{(const void*)w10444, "roadcars.js:92 sitter"},
{(const void*)w10488, "roadfast.js:11 rnd"},
{(const void*)w10536, "roadyard.js:11 inYard"},
{(const void*)w10541, "roadyard.js:21 edge3"},
{(const void*)w10569, "roadclose.js:9 constructor"},
{(const void*)w10581, "roadclose.js:45 same"},
{(const void*)w10792, "traffic.js:36 thin"},
{(const void*)w10800, "traffic.js:53 fits"},
{(const void*)w10804, "traffic.js:66 takes"},
{(const void*)w10872, "roadage.js:42 times"},
{(const void*)w10885, "roadage.js:53 function"},
{(const void*)w10978, "roadage.js:171 pits"},
{(const void*)w11019, "figure.js:39 sit"},
{(const void*)w11192, "stationroom.js:20 constructor"},
{(const void*)w11228, "stationkinds.js:21 cols"},
{(const void*)w11474, "stationplays.js:112 function"},
{(const void*)w11571, "stationlife.js:106 start"},
{(const void*)w11594, "stationlife.js:143 home"},
{(const void*)w11748, "stationlife.js:267 frisbee"},
{(const void*)w11838, "shopthings.js:1 chain"},
{(const void*)w11858, "shopthings.js:1 jacket"},
{(const void*)w11921, "cloudpaint.js:163 function"},
{(const void*)w11980, "clouds.js:170 formed"},
{(const void*)w12121, "wild.js:136 function"},
{(const void*)w12347, "shopwrecks.js:101 ridge2"},
{(const void*)w12435, "roadpaint.js:13 piece"},
{(const void*)w12456, "light.js:47 function"},
{(const void*)w12565, "roadview.js:188 dodges"},
{(const void*)w12577, "alpssights.js:19 kit2"},
{(const void*)w12661, "alpsvillage.js:30 X"},
{(const void*)w12738, "alpsland.js:94 ashore"},
{(const void*)w12797, "alpslittles.js:47 flagthrower"},
{(const void*)w12867, "nevadaview.js:16 disc"},
{(const void*)w12879, "nevadaview.js:30 trunk2"},
{(const void*)w12931, "nevadaview.js:208 ranch"},
{(const void*)w12936, "nevadaview.js:218 function"},
{(const void*)w13003, "nevadaview.js:301 nosedown"},
{(const void*)w13168, "nevadasights.js:22 fighter"},
{(const void*)w13228, "nevadasights.js:86 houseboats"},
{(const void*)w13243, "nevadasights.js:104 sheepwagon"},
{(const void*)w13245, "nevadasights.js:106 oldsawmill"},
{(const void*)w13277, "nevadasights.js:144 mudspires"},
{(const void*)w13315, "nevadalittles.js:19 function"},
{(const void*)w13329, "nevadalittles.js:34 saltphoto"},
{(const void*)w13340, "nevadalittles.js:52 cottontail"},
{(const void*)w13397, "nevadalittles.js:125 beachchairs"},
{(const void*)f13407, "nevadalittles.js:134 R6"},
{(const void*)w13424, "nevadalittles.js:154 digteam"},
{(const void*)w13425, "nevadalittles.js:155 ranger"},
{(const void*)f13472, "nevadacity.js:36 show4"},
{(const void*)f13562, "africaplants.js:23 h4"},
{(const void*)w13579, "africaplants.js:35 marula"},
{(const void*)w13582, "africaplants.js:35 function"},
{(const void*)w13625, "africalittles.js:23 shade6"},
{(const void*)w13637, "africalittles.js:36 warthogs"},
{(const void*)w13639, "africalittles.js:36 each"},
{(const void*)w13803, "africaview.js:81 seals"},
{(const void*)w13843, "stalls.js:22 function"},
{(const void*)w13857, "africamarket.js:10 function"},
{(const void*)w13940, "asiaview.js:30 function"},
{(const void*)w13972, "asiaview.js:63 banj"},
{(const void*)w14025, "asiaview.js:271 function"},
{(const void*)w14027, "asiaview.js:274 kilns"},
{(const void*)w14323, "africaplaces.js:186 rockart"},
{(const void*)w14521, "asia.js:33 kh"},
{(const void*)w14549, "asia.js:151 function"},
{(const void*)f14600, "floridaview.js:137 col"},
{(const void*)w14675, "floridaview.js:233 beachcart"},
{(const void*)w14689, "floridaview.js:247 cabrio"},
{(const void*)w14730, "floridaview.js:292 function"},
{(const void*)w14797, "floridaplaces.js:161 function"},
{(const void*)w14808, "floridaplaces.js:172 towngate"},
{(const void*)w14822, "floridaplaces.js:190 trainingtrack"},
{(const void*)f14836, "floridaplaces.js:206 w"},
{(const void*)w14874, "floridaplaces.js:238 bigwheel"},
{(const void*)w14966, "florida.js:5 fair3"},
{(const void*)w15026, "florida.js:154 function"},
{(const void*)w15032, "moonlock.js:13 lock"},
{(const void*)w15066, "moonplace.js:42 feels"},
{(const void*)w15194, "moontown.js:96 frisbee"},
{(const void*)w15265, "mooncity.js:127 PX"},
{(const void*)w15313, "moonlockview.js:20 vents"},
{(const void*)w15406, "moonstation.js:72 function"},
{(const void*)w15455, "dreamview.js:122 ropeway"},
{(const void*)w15472, "dreamview.js:147 footprints"},
{(const void*)w15475, "dreamview.js:156 drill"},
{(const void*)w15478, "dreamview.js:160 luggage"},
{(const void*)w15479, "dreamview.js:161 suitrack"},
{(const void*)w15487, "dreamview.js:192 function"},
{(const void*)w15500, "dream.js:26 snow"},
{(const void*)w15545, "japankit.js:56 shade9"},
{(const void*)w15598, "japantokyo.js:7 pickOf3"},
{(const void*)w15649, "japantokyo.js:230 function"},
{(const void*)w15702, "japanplaces.js:40 toriipath"},
{(const void*)w15730, "japanplaces.js:66 trawlers"},
{(const void*)w15735, "japanplaces.js:73 garden"},
{(const void*)w15770, "japanlittles.js:4 P28"},
{(const void*)w15794, "japanlittles.js:40 DAYTIME"},
{(const void*)w15819, "japanlittles.js:73 frogs"},
{(const void*)w15823, "japanlittles.js:79 monkwalk"},
{(const void*)w16185, "roofs.js:122 family"},
{(const void*)w16187, "roofs.js:127 flanks2"},
{(const void*)w16221, "rails.js:49 bare"},
{(const void*)w16514, "moon.js:26 function"},
{(const void*)w16546, "moon.js:66 MOUTH"},
{(const void*)w16557, "moon.js:74 function"},
{(const void*)f16629, "moon.js:131 e"},
{(const void*)f16654, "moon.js:152 at19"}, {(const void*)w16654, "moon.js:152 at19"},
{(const void*)w16679, "moon.js:158 o"},
{(const void*)w16699, "moon.js:161 function"},
{(const void*)w16725, "moon.js:179 stale"},
{(const void*)w16785, "form3.js:11 green4"},
{(const void*)w16903, "lines.js:14 free"},
{(const void*)w16950, "scene.js:52 mild"},
{(const void*)w16965, "scene.js:71 wall"},
{(const void*)w16979, "scene.js:104 f0"},
{(const void*)w17137, "scene.js:280 function"},
{(const void*)w17176, "scene.js:312 function"},
{(const void*)w17236, "scene.js:388 function"},
{(const void*)w17313, "sky.js:65 function"},
{(const void*)w17367, "solid.js:4 function"},
{(const void*)w17447, "maker.js:10 free"},
{(const void*)w17514, "fallen.js:13 lies"},
{(const void*)w17532, "herd.js:28 function"},
{(const void*)w17563, "moonview.js:52 tunnel"},
{(const void*)w17568, "moonview.js:61 function"},
{(const void*)w17601, "yard.js:18 beam"},
{(const void*)w17645, "others.js:25 step"},
{(const void*)w17738, "view.js:35 end"},
{(const void*)f17760, "view.js:78 now5"},
{(const void*)w17839, "cab.js:13 whole2"},
{(const void*)w17848, "cab.js:26 quiet"},
{(const void*)w17865, "cab.js:50 layers"},
{(const void*)w17869, "cab.js:61 function"},
{(const void*)w17884, "glass.js:7 clamp18"},
{(const void*)w17967, "scene.js:134 kneel"},
{(const void*)w17976, "scene.js:143 hop"},
{(const void*)w18000, "scene.js:250 run5"},
{(const void*)w18124, "crash.js:9 hex12"},
{(const void*)w18327, "garage.js:39 function"},
{(const void*)w18395, "link.js:11 word4"},
{(const void*)w18411, "link.js:40 places"},
{(const void*)w18483, "rivals.js:104 soon"},
{(const void*)w18638, "crowd.js:249 drop"},
{(const void*)w18642, "crowd.js:251 hush"},
{(const void*)w18647, "crowd.js:260 function"},
{(const void*)w18681, "surroundlife.js:9 airy"},
{(const void*)w18728, "surroundlife.js:59 function"},
{(const void*)w18762, "surroundlife.js:95 function"},
{(const void*)w18795, "surroundlife.js:130 function"},
{(const void*)w18802, "surroundlife.js:137 function"},
{(const void*)w18841, "surroundlife.js:178 function"},
{(const void*)w18863, "surroundlife.js:199 function"},
{(const void*)w18936, "surround.js:67 function"},
{(const void*)w19051, "surround.js:178 between"},
{(const void*)w19076, "surround.js:222 function"},
{(const void*)w19099, "surround.js:247 thunder"},
{(const void*)w19119, "surround.js:288 function"},
{(const void*)w19123, "surround.js:288 function"},
{(const void*)w19223, "station.js:210 wide"},
{(const void*)w19342, "announcer.js:95 function"},
{(const void*)f19505, "venue.js:107 q_"}, {(const void*)w19505, "venue.js:107 q_"},
{(const void*)w19542, "venue.js:150 roam"},
{(const void*)w19635, "roaddock.js:55 drift"},
{(const void*)w19643, "echo.js:8 deep3"},
{(const void*)w19752, "jolt.js:24 function"},
{(const void*)w19768, "tour.js:26 function"},
{(const void*)w19864, "tour.js:248 flat12"},
{(const void*)f19894, "tour.js:299 wide_"},
{(const void*)f19993, "hello.js:74 X"},
{(const void*)w20033, "pad.js:56 function"},
{(const void*)w20063, "news.js:11 since"},
{(const void*)f20116, "heat.js:53 swap4"},
{(const void*)w20150, "story.js:24 know"},
{(const void*)w20154, "story.js:37 ask"},
{(const void*)w20213, "story.js:147 ask"},
{(const void*)w20253, "story.js:228 tease"},
{(const void*)w20408, "story.js:489 function"},
{(const void*)w20445, "career.js:14 sum3"},
{(const void*)w20557, "career.js:302 function"},
{(const void*)w20589, "career.js:408 function"},
{(const void*)w20616, "career.js:466 classFor"},
{(const void*)w20652, "career.js:495 function"},
{(const void*)w20710, "career.js:554 function"},
{(const void*)w20742, "career.js:571 function"},
{(const void*)w20789, "career.js:629 wet"},
{(const void*)w20792, "career.js:632 between"},
{(const void*)w20873, "career.js:926 function"},
{(const void*)w20913, "career.js:1001 function"},
{(const void*)w20949, "career.js:1016 garage"},
{(const void*)w20986, "career.js:1037 function"},
{(const void*)w21052, "careerrun.js:11 startWord"},
{(const void*)w21207, "shopmarta.js:36 function"},
{(const void*)w21378, "shopollie.js:125 function"},
{(const void*)w21473, "shopdrive.js:1 HALF"},
{(const void*)w21497, "shopdrive.js:27 function"},
{(const void*)w21589, "shophome.js:93 function"},
{(const void*)w21646, "shophome.js:138 function"},
{(const void*)w21770, "shopshed.js:154 function"},
{(const void*)w21782, "shopshed.js:177 function"},
{(const void*)f21802, "shoppaint.js:22 z"},
{(const void*)w21813, "shopacts.js:166 standBack"},
{(const void*)w21847, "shoplife.js:21 function"},
{(const void*)w21848, "shoplife.js:21 function"},
{(const void*)w21934, "shoplife.js:47 function"},
{(const void*)w22142, "shop.js:114 function"},
{(const void*)w22187, "shopview.js:47 function"},
{(const void*)w22205, "shopdeal.js:39 function"},
{(const void*)w22211, "shopdeal.js:47 back"},
{(const void*)w22219, "shopdeal.js:54 function"},
{(const void*)w22323, "firstplaces.js:17 function"},
{(const void*)w22353, "firstplaces.js:86 lamps"},
{(const void*)w22374, "firstplaces.js:118 on"},
{(const void*)w22380, "firstplaces.js:121 function"},
{(const void*)w22523, "firstevening.js:189 P15"},
{(const void*)w22552, "tin.js:56 board"},
{(const void*)w22714, "weekcard.js:110 back"},
{(const void*)w22776, "weekcard.js:147 function"},
{(const void*)w22889, "storyart.js:33 lamppost"},
{(const void*)w22917, "storyart.js:60 function"},
{(const void*)w23072, "storyart.js:144 pier"},
{(const void*)w23092, "storyart.js:162 ruled"},
{(const void*)w23118, "storyart.js:178 hushed"},
{(const void*)w23161, "storyart.js:193 function"},
{(const void*)w23162, "storyart.js:193 live"},
{(const void*)w23488, "roadcards.js:111 function"},
{(const void*)w23508, "careerview.js:14 h3"},
{(const void*)w23569, "careerview.js:142 pics"},
{(const void*)w23619, "careerview.js:189 function"},
{(const void*)w23666, "careerview.js:240 thumbs"},
{(const void*)w23744, "main.js:34 function"},
{(const void*)w23785, "main.js:127 buzz"},
{(const void*)w24062, "main.js:456 untag"},
{(const void*)w24100, "main.js:474 controls"},
{(const void*)w24219, "main.js:587 function"},
{(const void*)w24239, "main.js:610 point"},
{(const void*)w24290, "main.js:634 function"},
{(const void*)endOf33, nullptr}};
extern const size_t PLACED33 = sizeof PLACES33 / sizeof(Place);
