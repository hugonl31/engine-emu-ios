#include "game.hpp"
// function 12109
Value w114(const Call& c) { (void)c;   const Value q2_9359 = c.fn->held_()[0]; const Value P15_9367 = c.fn->held_()[1];   
return ({ Value t1335; t1335 = ({ const Value t1336 = q2_9359; const Value t1337 = get(t1336, NM(169), SITE(639)); if (t1337.none()) goto L1334; ({ const Value t1338[] = {P15_9367}; call(t1337, t1336, t1338, uint32_t(1)); }); }); L1334: t1335; });
}
// pic4 19664
Value f184(Value q3_9956, double w_9926, double h4_9927) { 
Value c3_9957 = ({ const Value t2668 = global(NM(5), SITE(1193)); ({ const Value t2669[] = {TX(19)}; invoke(t2668, NM(41), SITE(1194), t2669, uint32_t(1)); }); });
(void)({ const double t2670 = w_9926; set(c3_9957, NM(29), Value(t2670), SITE(1195)); t2670; });
(void)({ const double t2671 = h4_9927; set(c3_9957, NM(42), Value(t2671), SITE(1196)); t2671; });
(void)({ const Value t2674 = ({ const Value t2672 = c3_9957; ({ const Value t2673[] = {TX(20)}; invoke(t2672, NM(43), SITE(1197), t2673, uint32_t(1)); }); }); ({ const Value t2675[] = {q3_9956, Value(0.0), Value(0.0)}; invoke(t2674, NM(243), SITE(1198), t2675, uint32_t(3)); }); });
return c3_9957;
}
// headMesh 19918
Value f208(Value J4_10121, Value face7_10122, Value o_10123) { Globals& G = *now_; if (missing(o_10123)) o_10123 = Value(object()); 
Value a2_10124 = ({ Value t2873 = get(J4_10121, NM(256), SITE(1362)); add(t2873, Value(({ Value t2872 = ({ const Value t2871 = ({ Value t2869; t2869 = ({ const Value t2870 = get(J4_10121, NM(103), SITE(1363)); if (t2870.none()) goto L2868; get(t2870, NM(278), SITE(1364)); }); L2868: t2869; }); truthy(t2871) ? t2871 : Value(0.0); }); (num(t2872) * G.rad2_625); }))); }); double ca_10125 = std::cos(num(a2_10124)); double sa_10126 = std::sin(num(a2_10124)); Value M7_10127 = Value(function(w209, "M7", 1, {J4_10121, Value(ca_10125), Value(sa_10126)}, 2));

Value A3_10130 = row({0.0, 25.0, 50.0, 72.0, 95.0, 120.0, 150.0, 180.0, 210.0, 240.0, 265.0, 288.0, 310.0, 335.0});
if (equal(get(o_10123, NM(297), SITE(1365)), Value(2.0))) {
(void)({ Value t2874 = listed({Value(13.6), Value(13.4), Value(11.8)}); Value t2875 = listed({Value(0.6), Value(0.0), Value(0.0)}); Value t2876 = row({-90.0, -58.0, -36.0, -14.0, 6.0, 24.0, 48.0, 70.0, 90.0}); f211(t2874, t2875, t2876, A3_10130, Value(function(w213, "", 2, {}, 2)), undefined, o_10123, M7_10127, face7_10122, J4_10121, ca_10125, sa_10126); });
} else {
{
(void)({ Value t2877 = listed({Value(9.4), Value(11.6), Value(7.6)}); Value t2878 = listed({Value(0.0), Value(0.0), Value(0.0)}); Value t2879 = listed({Value((-90.0)), Value((-55.0)), Value((-30.0)), Value((-8.0)), Value(10.0), Value(30.0), Value(55.0), Value(90.0)}); f211(t2877, t2878, t2879, A3_10130, Value(function(w214, "", 2, {}, 2)), undefined, o_10123, M7_10127, face7_10122, J4_10121, ca_10125, sa_10126); });
if (equal(get(o_10123, NM(297), SITE(1366)), Value(1.0))) {
(void)({ Value t2880 = listed({Value(12.6), Value(12.4), Value(10.8)}); Value t2881 = listed({Value((-0.6)), Value(1.6), Value(0.0)}); Value t2882 = listed({Value((-30.0)), Value((-8.0)), Value(12.0), Value(35.0), Value(62.0), Value(90.0)}); Value t2883 = Value(function(w215, "", 0, {}, 2)); f211(t2880, t2881, t2882, A3_10130, t2883, Value(function(w216, "", 2, {}, 2)), o_10123, M7_10127, face7_10122, J4_10121, ca_10125, sa_10126); });
} else {
(void)({ Value t2884 = listed({Value(10.6), Value(11.6), Value(8.6)}); Value t2885 = listed({Value((-0.9)), Value(0.9), Value(0.0)}); Value t2886 = listed({Value((-38.0)), Value((-8.0)), Value(14.0), Value(35.0), Value(62.0), Value(90.0)}); Value t2887 = Value(function(w217, "", 0, {}, 2)); f211(t2884, t2885, t2886, A3_10130, t2887, Value(function(w218, "", 2, {}, 2)), o_10123, M7_10127, face7_10122, J4_10121, ca_10125, sa_10126); });
}
}
}
if (truthy(get(o_10123, NM(298), SITE(1367)))) {
{
Value l_10164 = ({ const Value t2888 = listed({listed({Value(9.0), Value(10.0), Value((-9.0))}), listed({Value(9.0), Value(10.0), Value(9.0)}), listed({Value(24.0), Value(9.0), Value(7.0)}), listed({Value(24.0), Value(9.0), Value((-7.0))})}); ({ const Value t2889[] = {M7_10127}; invoke(t2888, NM(16), SITE(1368), t2889, uint32_t(1)); }); }); Value n3_10165 = f210(listed({Value(0.0), Value(1.0), Value(0.0)}), ca_10125, sa_10126); Value d_10166 = ({ const Value t2890 = n3_10165; ({ const Value t2891[] = {Value(function(w219, "", 1, {}, 2))}; invoke(t2890, NM(16), SITE(1369), t2891, uint32_t(1)); }); });
for (Walk t2892(listed({listed({listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}), n3_10165}), listed({listed({Value(0.0), Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0)}), d_10166})})); t2892.next();) { const Value t2893 = listOf(t2892.now()); Value q2_10168 = element(t2893, 0.0); Value w_10169 = element(t2893, 1.0);
{ double i_10170 = 0.0;
for (; (i_10170 < 6.0); (void)(i_10170 = (i_10170 + 3.0))) {
(void)({ const Value t2895[] = {element(l_10164, element(q2_10168, i_10170)), element(l_10164, element(q2_10168, (i_10170 + 1.0))), element(l_10164, element(q2_10168, (i_10170 + 2.0))), w_10169, w_10169, w_10169, TX(206)}; call(face7_10122, undefined, t2895, uint32_t(7)); });
} }
}
}
}
return undefined;
}
// function 20238
Value w227(const Call& c) { (void)c;     Value q2_10251 = c[0]; 
return element(q2_10251, 1.0);
}
// plate2 20289
Value f233(Value c2_10275, Value q2_10276, Value A3_10277, Value tone3_10278) { 
const Value t3194 = listOf(get(q2_10276, NM(8), SITE(1570))); Value y02_10279 = element(t3194, 0.0); Value y12_10280 = element(t3194, 1.0); Value g_10281 = ({ const Value t3195 = c2_10275; ({ const Value t3196[] = {Value(0.0), y12_10280, Value(0.0), y02_10279}; invoke(t3195, NM(301), SITE(1571), t3196, uint32_t(4)); }); });
for (Walk t3197(listed({listed({Value(0.0), TX(235)}), listed({Value(0.3), TX(236)}), listed({Value(0.5), TX(237)}), listed({Value(0.6), TX(238)}), listed({Value(0.78), TX(239)}), listed({Value(1.0), TX(240)})})); t3197.next();) { const Value t3198 = listOf(t3197.now()); Value t_10282 = element(t3198, 0.0); Value n3_10283 = element(t3198, 1.0);
(void)({ const Value t3199 = g_10281; ({ const Value t3200[] = {t_10282, ({ const Value t3201[] = {n3_10283}; call(tone3_10278, undefined, t3201, uint32_t(1)); })}; invoke(t3199, NM(45), SITE(1572), t3200, uint32_t(2)); }); });
}
(void)({ const Value t3202 = A3_10277; set(c2_10275, NM(30), t3202, SITE(1573)); t3202; });
(void)({ const Value t3203 = g_10281; set(c2_10275, NM(27), t3203, SITE(1574)); t3203; });
(void)({ const Value t3204 = c2_10275; ({ const Value t3205[] = {get(q2_10276, NM(124), SITE(1575))}; invoke(t3204, NM(204), SITE(1576), t3205, uint32_t(1)); }); });
return undefined;
}
// f3 23555
Value f253(Value s2_10455, Value r4_10456, Value w_10457) { 
double c2_10458 = std::cos(num(get(s2_10455, NM(174), SITE(1812)))); double d_10459 = std::sin(num(get(s2_10455, NM(174), SITE(1813))));
return listed({Value(({ double t3517 = (num(r4_10456) * c2_10458); (t3517 - (num(w_10457) * d_10459)); })), Value(({ double t3518 = (num(r4_10456) * d_10459); (t3518 + (num(w_10457) * c2_10458)); }))});
}
// apart2 37897
Value f385(Value l_11315) { Globals& G = *now_; 
(void)({ const Value t5953 = l_11315; ({ const Value t5954[] = {Value(function(w386, "", 2, {}, 2))}; invoke(t5953, NM(78), SITE(3635), t5954, uint32_t(1)); }); });
for (Walk t5955(l_11315); t5955.next();) { Value p_11318 = t5955.now();
(void)({ const Value t5956 = get(p_11318, NM(493), SITE(3636)); set(p_11318, NM(494), t5956, SITE(3637)); t5956; });
}
{ double k_11319 = 0.0;
for (; (k_11319 < 3.0); (k_11319 = (k_11319 + 1.0))) {
{ double i_11320 = 0.0;
for (; ({ double t5959 = i_11320; less(Value(t5959), lengthOf(l_11315, SITE(3638)), 0); }); (i_11320 = (i_11320 + 1.0))) {
{ double j_11321 = (i_11320 + 1.0);
for (; (({ double t5961 = j_11321; less(Value(t5961), lengthOf(l_11315, SITE(3639)), 0); }) && ({ double t5963 = ({ Value t5962 = get(element(l_11315, j_11321), NM(477), SITE(3640)); (num(t5962) - num(get(element(l_11315, i_11320), NM(477), SITE(3641)))); }); (t5963 < G.SOON_1041); })); (j_11321 = (j_11321 + 1.0))) {
{
Value p_11322 = element(l_11315, i_11320); Value q2_11323 = element(l_11315, j_11321);
if ((({ Value t5964 = get(p_11322, NM(271), SITE(3642)); !equal(t5964, get(q2_11323, NM(271), SITE(3643))); }) || ({ double t5965 = std::floor(num(get(p_11322, NM(495), SITE(3644)))); (t5965 == std::floor(num(get(q2_11323, NM(495), SITE(3645))))); }))) {
continue;
}
double e_11324 = ({ Value t5966 = get(q2_11323, NM(494), SITE(3646)); (num(t5966) - num(get(p_11322, NM(494), SITE(3647)))); }); double g_11325 = ((std::fabs(e_11324) > 0.000001) ? Jsign(e_11324) : (({ Value t5967 = get(p_11322, NM(495), SITE(3648)); less(t5967, get(q2_11323, NM(495), SITE(3649)), 0); }) ? 1.0 : (-1.0))); double d_11326 = (({ Value t5968 = get(q2_11323, NM(493), SITE(3650)); (num(t5968) - num(get(p_11322, NM(493), SITE(3651)))); }) * g_11325); double need3_11327 = ({ double t5972 = G.ROOM2_1040; (t5972 * num(({ const Value t5969[] = {Value(({ double t5971 = G.SOON_1041; (t5971 - std::fabs(({ Value t5970 = get(q2_11323, NM(477), SITE(3652)); (num(t5970) - num(get(p_11322, NM(477), SITE(3653)))); }))); })), Value(0.0), Value((G.SOON_1041 - 0.6))}; call(G.ease_267, undefined, t5969, uint32_t(3)); }))); });
if ((d_11326 >= need3_11327)) {
continue;
}
double m3_11328 = ((need3_11327 - d_11326) * g_11325); double a2_11329 = (({ Value t5974 = get(p_11322, NM(496), SITE(3655)); equal(t5974, ({ 0.0; undefined; })); }) ? 0.0 : (({ Value t5973 = get(q2_11323, NM(496), SITE(3654)); equal(t5973, ({ 0.0; undefined; })); }) ? 1.0 : 0.5));
(void)({ const Value t5975 = p_11322; const Value t5977 = get(t5975, NM(493), SITE(3656)); const double t5978 = (num(t5977) - (m3_11328 * a2_11329)); set(t5975, NM(493), Value(t5978), SITE(3657)); t5978; });
(void)({ const Value t5979 = p_11322; const Value t5981 = get(t5979, NM(171), SITE(3658)); const double t5982 = (num(t5981) - ((num(get(p_11322, NM(271), SITE(3659))) * m3_11328) * a2_11329)); set(t5979, NM(171), Value(t5982), SITE(3660)); t5982; });
(void)({ const Value t5983 = q2_11323; const Value t5985 = get(t5983, NM(493), SITE(3661)); const Value t5986 = add(t5985, Value((m3_11328 * (1.0 - a2_11329)))); set(t5983, NM(493), t5986, SITE(3662)); t5986; });
(void)({ const Value t5987 = q2_11323; const Value t5989 = get(t5987, NM(171), SITE(3663)); const Value t5990 = add(t5989, Value(((num(get(q2_11323, NM(271), SITE(3664))) * m3_11328) * (1.0 - a2_11329)))); set(t5987, NM(171), t5990, SITE(3665)); t5990; });
}
} }
} }
} }
return l_11315;
}
// function 39256
Value w438(const Call& c) { (void)c;   const Value D11_11664 = c.fn->held_()[0]; const Value ground8_11667 = c.fn->held_()[1]; const Value o_11666 = c.fn->held_()[2]; const Value z_11668 = c.fn->held_()[3]; const double high4_11676 = num(c.fn->held_()[4]); const Value prof_11671 = c.fn->held_()[5]; const double near15_11672 = num(c.fn->held_()[6]); const double reach9_11673 = num(c.fn->held_()[7]); const Value q2_11675 = c.fn->held_()[8]; const double k_11674 = num(c.fn->held_()[9]); const Value S44_11665 = c.fn->held_()[10];  Value e_11681 = c[0]; 
return ({ Value t6462 = get(o_11666, NM(477), SITE(4059)); Value t6463 = get(o_11666, NM(542), SITE(4060)); double t6464 = ((num(e_11681) * num(get(S44_11665, NM(452), SITE(4061)))) * 0.5); f434(D11_11664, ground8_11667, t6462, t6463, z_11668, high4_11676, prof_11671, near15_11672, reach9_11673, q2_11675, k_11674, t6464, ((num(e_11681) * num(get(S44_11665, NM(191), SITE(4062)))) / 2.0)); });
}
// fillRect 39549
Value w472(const Call& c) { (void)c; Value self = c.self;  const Value own9_11746 = c.fn->held_()[0]; Box* M7_11747 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value X_11742 = c.fn->held_()[2]; const Value Y_11743 = c.fn->held_()[3]; const Value out10_11745 = c.fn->held_()[4]; Box* n3_11751 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value x_11854 = c[0]; Value y_11855 = c[1]; Value w_11856 = c[2]; Value h4_11857 = c[3]; 
(void)({ const Value t6695 = get(own9_11746, NM(46), SITE(4188)); ({ const Value t6696[] = {self, x_11854, y_11855, w_11856, h4_11857}; invoke(t6695, NM(516), SITE(4189), t6696, uint32_t(5)); }); });
(void)f458(listed({f453(self, x_11854, y_11855, M7_11747), f453(self, add(x_11854, w_11856), y_11855, M7_11747), ({ Value t6697 = add(x_11854, w_11856); f453(self, t6697, add(y_11855, h4_11857), M7_11747); }), f453(self, x_11854, add(y_11855, h4_11857), M7_11747)}), self, X_11742, Y_11743, out10_11745, n3_11751);
return undefined;
}
// long 39717
Value w494(const Call& c) { (void)c;   Box* P15_11902 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_11970 = c[0]; Value b_11971 = c[1]; Value w_11972 = c[2]; Value h4_11973 = c[3]; Value rise_11974 = c[4]; Value wall6_11975 = c[5]; Value roof6_11976 = c[6]; Value t6827 = c[7]; if (t6827.undef()) t6827 = Value(0.0); Value hip_11977 = t6827; Value t6828 = c[8]; if (t6828.undef()) t6828 = Value(0.5); Value ov5_11978 = t6828; 
(void)({ const Value t6829 = P15_11902->v; ({ const Value t6830[] = {a2_11970, b_11971, w_11972, h4_11973, wall6_11975}; invoke(t6829, NM(476), SITE(4261), t6830, uint32_t(5)); }); });
(void)({ const Value t6831 = P15_11902->v; ({ const Value t6832[] = {listed({listed({Value((num(a2_11970) - num(ov5_11978))), Value((num(add(b_11971, h4_11973)) - 0.2))}), listed({add(Value((num(a2_11970) - (num(ov5_11978) * 0.4))), hip_11977), add(add(b_11971, h4_11973), rise_11974)}), listed({Value((num(({ Value t6833 = add(a2_11970, w_11972); add(t6833, Value((num(ov5_11978) * 0.4))); })) - num(hip_11977))), add(add(b_11971, h4_11973), rise_11974)}), listed({add(add(a2_11970, w_11972), ov5_11978), Value((num(add(b_11971, h4_11973)) - 0.2))})}), ({ const Value t6834 = P15_11902->v; ({ const Value t6835[] = {roof6_11976}; invoke(t6834, NM(565), SITE(4262), t6835, uint32_t(1)); }); })}; invoke(t6831, NM(562), SITE(4263), t6832, uint32_t(2)); }); });
return undefined;
}
// at19 40490
double f538(double b_12475, double H7_12460, double rise_12461, Value w_12457) { 
return ((b_12475 <= H7_12460) ? 0.0 : ((((b_12475 - H7_12460) / rise_12461) * num(w_12457)) / 2.0));
}
// man4 44609
Value f620(double x_13144, double y_13145, Value q2_13146, Value P15_13120, Value a2_13121, double b_13122, Value K2_13119, Value L5_13127, Value on14_13126) { Globals& G = *now_; 
(void)({ const Value t9334 = P15_13120; ({ const Value t9335[] = {add(a2_13121, Value(x_13144)), Value(((b_13122 + y_13145) + 1.54)), Value(0.12), f616(G.SKIN2_1366, MISSING, K2_13119, L5_13127, on14_13126), Value(false)}; invoke(t9334, NM(349), SITE(5797), t9335, uint32_t(5)); }); });
(void)f619((x_13144 - 0.22), (y_13145 + 0.75), 0.44, 0.66, q2_13146, 0.6, P15_13120, a2_13121, b_13122, K2_13119, L5_13127, on14_13126);
if (!truthy(y_13145)) {
(void)f619((x_13144 - 0.16), 0.0, 0.32, 0.75, listed({Value(44.0), Value(46.0), Value(54.0)}), 0.6, P15_13120, a2_13121, b_13122, K2_13119, L5_13127, on14_13126);
}
return undefined;
}
// nameOf3 48599
Value f770(Value t_13928) { Globals& G = *now_; 
return ({ const Value t10826 = element(G.SAME_1134, t_13928); truthy(t10826) ? t10826 : t_13928; });
}
// bendOf 51112
Value f885(Value w_14713, Value X_14714) { 
Value m3_14715 = ({ const Value t12380 = w_14713; Value t12379 = get(t12380, NM(842), SITE(8024)); if (!truthy(t12379)) { t12379 = construct(global(NM(679), SITE(8026)), nullptr, uint32_t(0)); set(t12380, NM(842), t12379, SITE(8025)); } t12379; }); double i_14716 = std::floor((num(X_14714) / 10.0));
Value q2_14717 = ({ const Value t12381 = m3_14715; ({ const Value t12382[] = {Value(i_14716)}; invoke(t12381, NM(75), SITE(8027), t12382, uint32_t(1)); }); });
if (({ Value t12383 = q2_14717; !equal(t12383, ({ 0.0; undefined; })); })) {
return q2_14717;
}
if (less(get(m3_14715, NM(111), SITE(8028)), Value(4000.0), 1)) {
(void)({ const Value t12384 = m3_14715; invoke(t12384, NM(530), SITE(8029), nullptr, uint32_t(0)); });
}
Value k_14719 = f886(i_14716, w_14713); double way4_14720 = Jsign(num(k_14719));
if ((std::fabs(num(k_14719)) < (1.0 / 700.0))) {
{
(void)({ const Value t12385 = m3_14715; ({ const Value t12386[] = {Value(i_14716), null}; invoke(t12385, NM(76), SITE(8030), t12386, uint32_t(2)); }); });
return null;
}
}
double most2_14721 = std::fabs(num(k_14719)); double from4_14722 = i_14716;
for (Walk t12387(listed({Value((-1.0)), Value(1.0)})); t12387.next();) { Value d_14726 = t12387.now();
{ double e_14727 = 1.0;
for (; (e_14727 < 60.0); (e_14727 = (e_14727 + 1.0))) {
{
double v_14728 = (num(f886((i_14716 + (num(d_14726) * e_14727)), w_14713)) * way4_14720);
if ((v_14728 < (1.0 / 900.0))) {
break;
}
(void)(most2_14721 = Jmax(most2_14721, v_14728));
if (less(d_14726, Value(0.0), 0)) {
(void)(from4_14722 = (i_14716 - e_14727));
}
}
} }
}
(void)({ const Value t12389 = m3_14715; ({ const Value t12390[] = {Value(i_14716), (q2_14717 = made(SHAPE(148), {Value(way4_14720), Value((1.0 / most2_14721)), Value(std::fabs(num(k_14719))), Value((from4_14722 * 10.0))}))}; invoke(t12389, NM(76), SITE(8031), t12390, uint32_t(2)); }); });
return q2_14717;
}
// stonesIn 51237
Value f892(Value w_14760, Value a2_14761, Value b_14762) { 
Value l_14763 = Value(array());
if (!equal(get(get(w_14760, NM(104), SITE(8076)), NM(80), SITE(8077)), TX(509))) {
return l_14763;
}
{ double k_14764 = std::ceil((num(a2_14761) / 1000.0));
for (; less(Value((k_14764 * 1000.0)), b_14762, 0); (k_14764 = (k_14764 + 1.0))) {
{
double s2_14765 = (k_14764 * 1000.0);
if (truthy(({ const Value t12452 = get(({ Value t12447 = get(get(w_14760, NM(104), SITE(8078)), NM(675), SITE(8079)); element(t12447, get(({ const Value t12445 = w_14760; ({ const Value t12446[] = {Value(s2_14765)}; invoke(t12445, NM(480), SITE(8080), t12446, uint32_t(1)); }); }), NM(199), SITE(8081))); }), NM(487), SITE(8082)); truthy(t12452) ? t12452 : ({ const Value t12450 = ({ const Value t12448 = w_14760; ({ const Value t12449[] = {Value((s2_14765 - 110.0)), Value((s2_14765 + 110.0))}; invoke(t12448, NM(100), SITE(8083), t12449, uint32_t(2)); }); }); ({ const Value t12451[] = {Value(function(w893, "", 1, {Value(s2_14765)}, 2))}; invoke(t12450, NM(73), SITE(8084), t12451, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t12453 = l_14763; ({ const Value t12454[] = {made(SHAPE(151), {TX(762), Value(s2_14765), Value(Jmod(std::fabs(k_14764), 1000.0))})}; invoke(t12453, NM(2), SITE(8085), t12454, uint32_t(1)); }); });
}
} }
return l_14763;
}
// patch2 55815
Value w918(const Call& c) { Globals& G = *now_; (void)c;     const Value t13029 = c[0]; needObject(t13029); Value Z7_15032 = get(t13029, NM(867), SITE(8518)); Value e_15033 = get(t13029, NM(549), SITE(8519)); Value f3_15034 = get(t13029, NM(116), SITE(8520)); Value dir_15035 = get(t13029, NM(370), SITE(8521)); Value hi_15036 = get(t13029, NM(320), SITE(8522)); Value reach9_15037 = get(t13029, NM(214), SITE(8523)); Value gap3_15038 = get(t13029, NM(359), SITE(8524)); Value edges2_15039 = get(t13029, NM(868), SITE(8525)); Value rough_15040 = get(t13029, NM(92), SITE(8526)); Value steps3_15041 = get(t13029, NM(869), SITE(8527)); Value warm16_15042 = get(t13029, NM(766), SITE(8528)); Value gain2_15043 = get(t13029, NM(870), SITE(8529)); 
double near15_15044 = Jmin(10.0, (num(Z7_15032) - 8.0)); Value key7_15045 = ({ const Value t13032 = ({ const Value t13030 = listed({Value((num(Z7_15032) * 2.0)), Value((num(e_15033) * 10.0)), Value((num(f3_15034) / 8.0)), dir_15035, Value((num(hi_15036) * 5.0)), reach9_15037, Value((num(gap3_15038) * 4.0)), Value((num(element(edges2_15039, 0.0)) * 2.0)), Value((num(element(edges2_15039, 1.0)) * 2.0)), Value((num(rough_15040) * 10.0)), steps3_15041, Value((num(warm16_15042) * 10.0)), Value((num(gain2_15043) * 5.0))}); ({ const Value t13031[] = {get(global(NM(14), SITE(8530)), NM(15), SITE(8531))}; invoke(t13030, NM(16), SITE(8532), t13031, uint32_t(1)); }); }); invoke(t13032, NM(17), SITE(8533), nullptr, uint32_t(0)); });
Value q2_15046 = ({ const Value t13033 = G.have_1781; ({ const Value t13034[] = {key7_15045}; invoke(t13033, NM(75), SITE(8534), t13034, uint32_t(1)); }); });
if (truthy(q2_15046)) {
{
(void)({ const Value t13035 = G.have_1781; ({ const Value t13036[] = {key7_15045}; invoke(t13035, NM(115), SITE(8535), t13036, uint32_t(1)); }); });
(void)({ const Value t13037 = G.have_1781; ({ const Value t13038[] = {key7_15045, q2_15046}; invoke(t13037, NM(76), SITE(8536), t13038, uint32_t(2)); }); });
return q2_15046;
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
double y02_15048 = f919(G.FAR3_1779, e_15033, f3_15034, Z7_15032); double y12_15049 = f919((-near15_15044), e_15033, f3_15034, Z7_15032); double x12_15050 = ({ double t13039 = (num(reach9_15037) * num(f3_15034)); (t13039 / (num(Z7_15032) - 3.0)); }); Value cv_15051 = ({ const Value t13040 = global(NM(5), SITE(8537)); ({ const Value t13041[] = {TX(19)}; invoke(t13040, NM(41), SITE(8538), t13041, uint32_t(1)); }); });
(void)({ const double t13042 = G.NX_1777; set(cv_15051, NM(29), Value(t13042), SITE(8539)); t13042; });
(void)({ const double t13043 = G.NY_1778; set(cv_15051, NM(42), Value(t13043), SITE(8540)); t13043; });
Value x_15052 = ({ const Value t13044 = cv_15051; ({ const Value t13045[] = {TX(20)}; invoke(t13044, NM(43), SITE(8541), t13045, uint32_t(1)); }); }); Value im_15053 = ({ Value t13047; t13047 = ({ const Value t13048 = x_15052; const Value t13049 = get(t13048, NM(871), SITE(8542)); if (t13049.none()) goto L13046; ({ const Value t13050[] = {Value(G.NX_1777), Value(G.NY_1778)}; call(t13049, t13048, t13050, uint32_t(2)); }); }); L13046: t13047; });
if (!truthy(({ Value t13052; t13052 = ({ const Value t13053 = im_15053; if (t13053.none()) goto L13051; get(t13053, NM(235), SITE(8543)); }); L13051: t13052; }))) {
return null;
}
Value D11_15054 = get(im_15053, NM(235), SITE(8544)); Value tint4_15055 = listed({Value(1.0), Value(0.82), Value(0.52)});
{ double j_15059 = 0.0;
for (; ({ double t13055 = j_15059; (t13055 < G.NY_1778); }); (j_15059 = (j_15059 + 1.0))) {
{
double y_15060 = (y02_15048 + ({ double t13056 = ((y12_15049 - y02_15048) * j_15059); (t13056 / (G.NY_1778 - 1.0)); })); double z_15061 = (1.0 / ({ double t13057 = (1.0 / num(Z7_15032)); (t13057 + (y_15060 / (num(e_15033) * num(f3_15034)))); })); double u_15062 = (z_15061 - num(Z7_15032)); double side8_15063 = ({ Value t13060 = ({ const Value t13058[] = {Value((G.FAR3_1779 - u_15062)), Value(0.0), Value(6.0)}; call(G.ease_267, undefined, t13058, uint32_t(3)); }); (num(t13060) * num(({ const Value t13059[] = {Value((u_15062 + near15_15044)), Value(0.0), Value(2.5)}; call(G.ease_267, undefined, t13059, uint32_t(3)); }))); }); double off3_15064 = ({ double t13061 = (num(element(edges2_15039, 0.0)) - u_15062); Jmax(t13061, (u_15062 - num(element(edges2_15039, 1.0)))); }); double k_15065 = (side8_15063 * (1.0 - ({ double t13063 = (1.0 - num(rough_15040)); (t13063 * num(({ const Value t13062[] = {Value(off3_15064), Value((-0.3)), Value(0.8)}; call(G.ease_267, undefined, t13062, uint32_t(3)); }))); })));
{ double i_15066 = 0.0;
for (; ({ double t13065 = i_15066; (t13065 < G.NX_1777); }); (i_15066 = (i_15066 + 1.0))) {
{
double s2_15067 = ({ double t13066 = i_15066; (t13066 / (G.NX_1777 - 1.0)); }); double X_15068 = ((x12_15050 * s2_15067) * s2_15067); double a2_15069 = ((X_15068 * z_15061) / num(f3_15034)); double b_15070 = ((-u_15062) * num(dir_15035)); double E2_15071 = ({ double t13072 = ({ double t13068 = (num(gain2_15043) * k_15065); (t13068 * (1.0 - num(({ const Value t13067[] = {Value(s2_15067), Value(0.9), Value(1.0)}; call(G.ease_267, undefined, t13067, uint32_t(3)); })))); }); (t13072 * ({ double t13071 = ({ double t13069 = (1.0 - (0.3 * num(hi_15036))); (t13069 * f916(a2_15069, b_15070, (-0.66), gap3_15038)); }); (t13071 + ({ double t13070 = (0.8 * num(hi_15036)); (t13070 * f917(a2_15069, b_15070, (-0.66), gap3_15038)); })); })); }); double o_15072 = (({ double t13074 = ({ double t13073 = j_15059; (t13073 * G.NX_1777); }); (t13074 + i_15066); }) * 4.0);
{ double n3_15073 = 0.0;
for (; (n3_15073 < 3.0); (n3_15073 = (n3_15073 + 1.0))) {
{
double G22_15074 = (1.0 + (E2_15071 * Jpow(num(element(tint4_15055, n3_15073)), ((E2_15071 > 1.0) ? 1.0 : E2_15071))));
(void)({ double t13077 = (o_15072 + n3_15073); ({ const double t13076 = (truthy(steps3_15041) ? (255.0 * (Jpow(G22_15074, (1.0 / num(steps3_15041))) - 1.0)) : (255.0 * (1.0 - (1.0 / G22_15074)))); put(D11_15054, Value(t13077), Value(t13076)); t13076; }); });
}
} }
(void)({ const double t13078 = 255.0; put(D11_15054, Value((o_15072 + 3.0)), Value(t13078)); t13078; });
}
} }
}
} }
(void)({ const Value t13079 = x_15052; ({ const Value t13080[] = {im_15053, Value(0.0), Value(0.0)}; invoke(t13079, NM(243), SITE(8545), t13080, uint32_t(3)); }); });
Value wide4_15056 = ({ const Value t13081 = global(NM(5), SITE(8546)); ({ const Value t13082[] = {TX(19)}; invoke(t13081, NM(41), SITE(8547), t13082, uint32_t(1)); }); });
(void)({ const double t13083 = 320.0; set(wide4_15056, NM(29), Value(t13083), SITE(8548)); t13083; });
(void)({ const double t13084 = G.NY_1778; set(wide4_15056, NM(42), Value(t13084), SITE(8549)); t13084; });
Value w_15057 = ({ const Value t13085 = wide4_15056; ({ const Value t13086[] = {TX(20)}; invoke(t13085, NM(43), SITE(8550), t13086, uint32_t(1)); }); });
{ double i_15075 = 0.0;
for (; (i_15075 < 320.0); (i_15075 = (i_15075 + 1.0))) {
{
double s2_15076 = ({ double t13088 = std::sqrt(((i_15075 + 0.5) / 320.0)); (t13088 * (G.NX_1777 - 1.0)); });
(void)({ const Value t13089 = w_15057; ({ const Value t13090[] = {cv_15051, ({ const Value t13091[] = {Value(s2_15076), Value(0.0), Value((G.NX_1777 - 1.0))}; call(G.clamp4_264, undefined, t13091, uint32_t(3)); }), Value(0.0), Value(1.0), Value(G.NY_1778), Value(i_15075), Value(0.0), Value(1.0), Value(G.NY_1778)}; invoke(t13089, NM(47), SITE(8551), t13090, uint32_t(9)); }); });
}
} }
(void)(q2_15046 = made(SHAPE(157), {wide4_15056, Value(0.0), Value(x12_15050), Value(y02_15048), Value(y12_15049)}));
(void)({ const Value t13092 = G.have_1781; ({ const Value t13093[] = {key7_15045, q2_15046}; invoke(t13092, NM(76), SITE(8552), t13093, uint32_t(2)); }); });
if (({ Value t13094 = get(G.have_1781, NM(111), SITE(8553)); less(t13094, Value(G.KEEP2_1780), 1); })) {
(void)({ const Value t13095 = G.have_1781; ({ const Value t13096[] = {get(({ const Value t13098 = ({ const Value t13097 = G.have_1781; invoke(t13097, NM(112), SITE(8554), nullptr, uint32_t(0)); }); invoke(t13098, NM(113), SITE(8555), nullptr, uint32_t(0)); }), NM(114), SITE(8556))}; invoke(t13095, NM(115), SITE(8557), t13096, uint32_t(1)); }); });
}
return q2_15046;
}
// basket 57557
Value w1030(const Call& c) { (void)c;   const Value area6_15332 = c.fn->held_()[0]; const Value x_15337 = c.fn->held_()[1]; const Value y_15338 = c.fn->held_()[2]; const Value tint4_15329 = c.fn->held_()[3]; const Value disc2_15333 = c.fn->held_()[4];   
(void)({ const Value t14144[] = {listed({listed({Value((num(x_15337) - 0.16)), add(y_15338, Value(0.04))}), listed({add(x_15337, Value(0.2)), add(y_15338, Value(0.04))}), listed({add(x_15337, Value(0.14)), Value((num(y_15338) - 0.14))}), listed({Value((num(x_15337) - 0.1)), Value((num(y_15338) - 0.14))})}), ({ const Value t14145[] = {TX(862)}; call(tint4_15329, undefined, t14145, uint32_t(1)); })}; call(area6_15332, undefined, t14144, uint32_t(2)); });
for (Walk t14146(listed({listed({Value((-0.08)), TX(863)}), listed({Value(0.02), TX(864)}), listed({Value(0.12), TX(865)})})); t14146.next();) { const Value t14147 = listOf(t14146.now()); Value a2_15387 = element(t14147, 0.0); Value q2_15388 = element(t14147, 1.0);
(void)({ const Value t14148[] = {add(x_15337, a2_15387), add(y_15338, Value(0.07)), Value(0.055), ({ const Value t14149[] = {q2_15388}; call(tint4_15329, undefined, t14149, uint32_t(1)); }), Value(false)}; call(disc2_15333, undefined, t14148, uint32_t(5)); });
}
return undefined;
}
// function 58348
Value w1082(const Call& c) { (void)c;   const Value R6_15473 = c.fn->held_()[0];  Value p2_15676 = c[0]; 
return ({ Arr* t15210 = array(1); spread(t15210, p2_15676); const Value t15210r = call(R6_15473, undefined, t15210->a, uint32_t(t15210->n)); keep(t15210); t15210r; });
}
// tamed 60742
Value f1151(Value q2_16345, bool dry6_16346) { Globals& G = *now_; 
if (equal(Value(kindOf(q2_16345)), TX(543))) {
{
Box* day17_16347 = box(Value(NAN)); Box* was_16348 = box(null);
return Value(function(w1152, "", 1, {Value(reinterpret_cast<uint64_t>(day17_16347), 0), Value(reinterpret_cast<uint64_t>(was_16348), 0), q2_16345, Value(dry6_16346)}, 2));
}
}
return (truthy(({ const Value t17901[] = {q2_16345}; call(G.colour_1968, undefined, t17901, uint32_t(1)); })) ? f1150(q2_16345, Value(dry6_16346)) : q2_16345);
}
// function 61682
Value w1187(const Call& c) { (void)c;   const Value r4_16524 = c.fn->held_()[0]; Box* e_16578 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_16579 = c[0]; 
return Value((num(v_16579) * (0.78 + (0.34 * num(({ const Value t18681[] = {Value(70.0), e_16578->v}; call(r4_16524, undefined, t18681, uint32_t(2)); }))))));
}
// function 64015
static Sleeper g1352(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17403 = c[0]; 
Value v_17404 = (co_await Each{({ const Value t20744 = S44_17403; ({ const Value t20745[] = {made(SHAPE(282), {TX(1387), TX(768), Value((num(({ const Value t20746 = get(get(S44_17403, NM(1136), SITE(13099)), NM(1073), SITE(13100)); !t20746.none() ? t20746 : Value(0.0); })) - 5.0)), TX(1401), TX(1402)})}; invoke(t20744, NM(1137), SITE(13101), t20745, uint32_t(1)); }); })});
if (!truthy(v_17404)) {
co_return undefined;
}
(void)({ const Value t20747 = S44_17403; ({ const Value t20748[] = {TX(1403), Value((-14.0)), v_17404}; invoke(t20747, NM(1113), SITE(13102), t20748, uint32_t(3)); }); });
Value l_17405 = ({ const Value t20749[] = {S44_17403, listed({TX(1399), TX(1168), TX(1399), TX(1342)}), ({ const Value t20750 = S44_17403; ({ const Value t20751[] = {Value(3.0), Value(4.0)}; invoke(t20750, NM(1128), SITE(13103), t20751, uint32_t(2)); }); }), TX(9), Value(0.8)}; call(G.group2_2133, undefined, t20749, uint32_t(5)); });
(void)(co_await Each{({ const Value t20752 = S44_17403; ({ Arr* t20753 = array(1); spread(t20753, ({ const Value t20754 = l_17405; ({ const Value t20755[] = {Value(function(w1353, "", 2, {v_17404, S44_17403}, 2))}; invoke(t20754, NM(16), SITE(13104), t20755, uint32_t(1)); }); })); const Value t20753r = invoke(t20752, NM(292), SITE(13105), t20753->a, uint32_t(t20753->n)); keep(t20753); t20753r; }); })});
(void)({ const Value t20756 = l_17405; ({ const Value t20757[] = {Value(function(w1354, "", 1, {}, 2))}; invoke(t20756, NM(21), SITE(13106), t20757, uint32_t(1)); }); });
for (Walk t20758(l_17405); t20758.next();) { Value a2_17409 = t20758.now();
{
(void)(co_await Each{({ const Value t20759 = a2_17409; ({ const Value t20760[] = {({ const Value t20761 = S44_17403; ({ const Value t20762[] = {TX(1404), TX(925), TX(499)}; invoke(t20761, NM(1128), SITE(13107), t20762, uint32_t(3)); }); }), ({ const Value t20763 = S44_17403; ({ const Value t20764[] = {Value(2.0), Value(3.0)}; invoke(t20763, NM(126), SITE(13108), t20764, uint32_t(2)); }); })}; invoke(t20759, NM(1131), SITE(13109), t20760, uint32_t(2)); }); })});
(void)({ const Value t20765 = S44_17403; ({ const Value t20766[] = {TX(1405), Value((-24.0)), a2_17409}; invoke(t20765, NM(1113), SITE(13110), t20766, uint32_t(3)); }); });
(void)({ const Value t20767 = TX(998); set(a2_17409, NM(84), t20767, SITE(13111)); t20767; });
(void)({ const Value t20770 = ({ const Value t20768 = S44_17403; ({ const Value t20769[] = {TX(809), TX(1406), TX(1407), TX(1408)}; invoke(t20768, NM(1128), SITE(13112), t20769, uint32_t(4)); }); }); set(a2_17409, NM(512), t20770, SITE(13113)); t20770; });
(void)({ const Value t20771 = S44_17403; ({ const Value t20772[] = {({ const Value t20773 = Value(function(w1355, "", 0, {a2_17409, S44_17403}, 0)); call(t20773, undefined, nullptr, uint32_t(0)); })}; invoke(t20771, NM(453), SITE(13114), t20772, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t20774 = S44_17403; ({ const Value t20775[] = {Value(function(w1356, "", 0, {S44_17403}, 2)), Value(40.0)}; invoke(t20774, NM(1142), SITE(13115), t20775, uint32_t(2)); }); })});
(void)({ const Value t20776 = v_17404; invoke(t20776, NM(1139), SITE(13116), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t20777 = S44_17403; ({ const Value t20778[] = {Value(1.0)}; invoke(t20777, NM(1069), SITE(13117), t20778, uint32_t(1)); }); })});
(void)({ const Value t20779 = v_17404; invoke(t20779, NM(1140), SITE(13118), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1352(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1352(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64235
Value w1403(const Call& c) { (void)c;     Value b_17494 = c[0]; 
return ({ const Value t21257 = b_17494; ({ const Value t21258[] = {Value(1.0)}; invoke(t21257, NM(143), SITE(13430), t21258, uint32_t(1)); }); });
}
// n 64292
Value w1407(const Call& c) { (void)c;     Value S44_17504 = c[0]; 
return ({ const Value t21372 = S44_17504; ({ const Value t21373[] = {Value(1.0), Value(1.0), Value(2.0), Value(3.0)}; invoke(t21372, NM(1128), SITE(13513), t21373, uint32_t(4)); }); });
}
// function 64880
Value w1511(const Call& c) { (void)c;   const Value S44_17717 = c.fn->held_()[0];  Value a2_17719 = c[0]; Value i_17720 = c[1]; 
return ({ const Value t22692 = a2_17719; ({ const Value t22693[] = {({ Value t22694 = get(S44_17717, NM(7), SITE(14428)); add(t22694, Value((0.8 * (num(i_17720) - 1.0)))); }), get(S44_17717, NM(493), SITE(14429))}; invoke(t22692, NM(1127), SITE(14430), t22693, uint32_t(2)); }); });
}
// function 66373
static Sleeper g1680(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18111 = c[0]; 
Value g_18112 = ({ const Value t25714[] = {S44_18111}; call(G.truck_2143, undefined, t25714, uint32_t(1)); }); Value a2_18113 = ({ const Value t25715 = S44_18111; ({ const Value t25716[] = {TX(1135), (truthy(g_18112) ? TX(9) : ({ const Value t25717 = S44_18111; ({ const Value t25718[] = {TX(13), TX(9)}; invoke(t25717, NM(1128), SITE(16468), t25718, uint32_t(2)); }); }))}; invoke(t25715, NM(1129), SITE(16469), t25716, uint32_t(2)); }); }); const Value t25720 = listOf((truthy(g_18112) ? ({ const Value t25719[] = {S44_18111, g_18112}; call(G.ends_2144, undefined, t25719, uint32_t(2)); }) : listed({add(get(S44_18111, NM(7), SITE(16470)), Value(6.0))}))); Value b_18114 = element(t25720, 0.0);
(void)(co_await Each{({ const Value t25721 = a2_18113; ({ const Value t25722[] = {Value((num(b_18114) - 0.7)), (truthy(g_18112) ? Value(23.9) : get(G.Z_2151, NM(158), SITE(16471))), made(SHAPE(270), {Value(1.1)})}; invoke(t25721, NM(1127), SITE(16472), t25722, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25723 = a2_18113; ({ const Value t25724[] = {TX(1129), Value(1.2), made(SHAPE(272), {Value((-1.0))})}; invoke(t25723, NM(1131), SITE(16473), t25724, uint32_t(3)); }); })});
(void)({ const double t25725 = 1.0; set(a2_18113, NM(370), Value(t25725), SITE(16474)); t25725; });
(void)({ const Value t25726 = S44_18111; ({ const Value t25727[] = {TX(1657), Value((-27.0)), a2_18113, Value(0.6)}; invoke(t25726, NM(1113), SITE(16475), t25727, uint32_t(4)); }); });
Value p_18115 = ({ const Value t25728 = S44_18111; ({ const Value t25729[] = {TX(556), add(get(a2_18113, NM(7), SITE(16476)), Value(0.16)), Value((num(get(a2_18113, NM(493), SITE(16477))) - 0.02)), made(SHAPE(303), {Value(0.8)})}; invoke(t25728, NM(411), SITE(16478), t25729, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25730 = a2_18113; ({ const Value t25731[] = {TX(1658), ({ const Value t25732 = S44_18111; ({ const Value t25733[] = {Value(7.0), Value(14.0)}; invoke(t25732, NM(126), SITE(16479), t25733, uint32_t(2)); }); })}; invoke(t25730, NM(1131), SITE(16480), t25731, uint32_t(2)); }); })});
(void)({ const bool t25734 = true; set(p_18115, NM(1135), Value(t25734), SITE(16481)); t25734; });
(void)({ const Value t25735 = S44_18111; ({ const Value t25736[] = {TX(1449), add(get(a2_18113, NM(7), SITE(16482)), Value(0.4)), get(a2_18113, NM(493), SITE(16483)), Value(90.0), made(SHAPE(286), {Value(0.3)})}; invoke(t25735, NM(1140), SITE(16484), t25736, uint32_t(5)); }); });
if (truthy(({ const Value t25737 = S44_18111; ({ const Value t25738[] = {Value(0.4)}; invoke(t25737, NM(124), SITE(16485), t25738, uint32_t(1)); }); }))) {
(void)({ const Value t25739 = a2_18113; ({ const Value t25740[] = {TX(1659), Value((-22.0))}; invoke(t25739, NM(1173), SITE(16486), t25740, uint32_t(2)); }); });
}
if (truthy(({ const Value t25741 = S44_18111; ({ const Value t25742[] = {Value(0.3)}; invoke(t25741, NM(124), SITE(16487), t25742, uint32_t(1)); }); }))) {
(void)({ const Value t25743 = S44_18111; ({ const Value t25744[] = {TX(1660), Value((-20.0)), a2_18113}; invoke(t25743, NM(1113), SITE(16488), t25744, uint32_t(3)); }); });
}
(void)({ const Value t25745 = S44_18111; ({ const Value t25746[] = {TX(1661), Value((-28.0)), a2_18113, Value(0.5)}; invoke(t25745, NM(1113), SITE(16489), t25746, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25747 = a2_18113; ({ const Value t25748[] = {TX(1154), Value(0.8)}; invoke(t25747, NM(1131), SITE(16490), t25748, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25749 = a2_18113; ({ const Value t25750[] = {TX(1209), Value(1.5)}; invoke(t25749, NM(1131), SITE(16491), t25750, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25751 = a2_18113; ({ const Value t25752[] = {Value((truthy(g_18112) ? 1.0 : 0.0))}; invoke(t25751, NM(143), SITE(16492), t25752, uint32_t(1)); }); })});
co_return undefined;
}
Value w1680(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1680(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66390
static Sleeper g1682(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18118 = c[0]; 
Value g_18119 = ({ const Value t25753[] = {S44_18118}; call(G.truck_2143, undefined, t25753, uint32_t(1)); }); Value a2_18120 = ({ const Value t25754 = S44_18118; ({ const Value t25755[] = {TX(1135), TX(9)}; invoke(t25754, NM(1129), SITE(16493), t25755, uint32_t(2)); }); });
if (!truthy(g_18119)) {
{
(void)(co_await Each{({ const Value t25756 = a2_18120; ({ const Value t25757[] = {get(S44_18118, NM(7), SITE(16494)), get(G.Z_2151, NM(496), SITE(16495))}; invoke(t25756, NM(1127), SITE(16496), t25757, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25758[] = {S44_18118, a2_18120, Value(14.0)}; call(G.idle_7505, undefined, t25758, uint32_t(3)); })});
(void)(co_await Each{({ const Value t25759 = a2_18120; ({ const Value t25760[] = {Value(1.0)}; invoke(t25759, NM(143), SITE(16497), t25760, uint32_t(1)); }); })});
co_return undefined;
}
}
const Value t25762 = listOf(({ const Value t25761[] = {S44_18118, g_18119}; call(G.ends_2144, undefined, t25761, uint32_t(2)); })); Value b_18121 = element(t25762, 0.0); Value f3_18122 = element(t25762, 1.0);
for (Walk t25763(listed({Value(0.82), Value(0.4), Value(0.18)})); t25763.next();) { Value u_18123 = t25763.now();
{
(void)(co_await Each{({ const Value t25764 = a2_18120; ({ const Value t25765[] = {add(b_18121, Value(((num(f3_18122) - num(b_18121)) * num(u_18123)))), Value(21.0)}; invoke(t25764, NM(1127), SITE(16498), t25765, uint32_t(2)); }); })});
(void)({ const double t25768 = (truthy(({ const Value t25766 = S44_18118; ({ const Value t25767[] = {Value(0.5)}; invoke(t25766, NM(124), SITE(16499), t25767, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_18120, NM(370), Value(t25768), SITE(16500)); t25768; });
(void)(co_await Each{({ const Value t25769 = a2_18120; ({ const Value t25770[] = {TX(1212), Value(1.6)}; invoke(t25769, NM(1131), SITE(16501), t25770, uint32_t(2)); }); })});
(void)({ const Value t25771 = S44_18118; ({ const Value t25772[] = {TX(1438), Value((-24.0)), a2_18120, Value(0.1)}; invoke(t25771, NM(1113), SITE(16502), t25772, uint32_t(4)); }); });
if (truthy(({ const Value t25773 = S44_18118; ({ const Value t25774[] = {Value(0.5)}; invoke(t25773, NM(124), SITE(16503), t25774, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t25775 = a2_18120; ({ const Value t25776[] = {TX(1235), Value(2.4)}; invoke(t25775, NM(1131), SITE(16504), t25776, uint32_t(2)); }); })});
}
}
}
(void)(co_await Each{({ const Value t25777 = a2_18120; ({ const Value t25778[] = {TX(1209), Value(2.0)}; invoke(t25777, NM(1131), SITE(16505), t25778, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25779 = a2_18120; ({ const Value t25780[] = {Value(1.0)}; invoke(t25779, NM(143), SITE(16506), t25780, uint32_t(1)); }); })});
co_return undefined;
}
Value w1682(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1682(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66717
static Sleeper g1728(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18240 = c[0]; 
Value a2_18241 = ({ const Value t26497 = S44_18240; ({ const Value t26498[] = {({ const Value t26499 = S44_18240; ({ const Value t26500[] = {TX(53), TX(1118), TX(1342)}; invoke(t26499, NM(1128), SITE(16966), t26500, uint32_t(3)); }); }), ({ const Value t26501 = S44_18240; ({ const Value t26502[] = {TX(13), TX(9)}; invoke(t26501, NM(1128), SITE(16967), t26502, uint32_t(2)); }); })}; invoke(t26497, NM(1129), SITE(16968), t26498, uint32_t(2)); }); });
(void)({ const Value t26503 = ({ 0.0; undefined; }); set(a2_18241, NM(84), t26503, SITE(16969)); t26503; });
(void)({ const Value t26504 = TX(1678); set(a2_18241, NM(891), t26504, SITE(16970)); t26504; });
(void)(co_await Each{({ const Value t26505 = a2_18241; ({ const Value t26506[] = {get(S44_18240, NM(7), SITE(16971)), get(S44_18240, NM(493), SITE(16972))}; invoke(t26505, NM(1127), SITE(16973), t26506, uint32_t(2)); }); })});
Value e_18242 = ({ const Value t26507 = S44_18240; ({ const Value t26508[] = {TX(1679), add(get(S44_18240, NM(7), SITE(16974)), Value(0.75)), Value((num(get(S44_18240, NM(493), SITE(16975))) - 0.04)), made(SHAPE(345), {TX(2)})}; invoke(t26507, NM(411), SITE(16976), t26508, uint32_t(4)); }); }); Value s2_18243 = ({ const Value t26509 = S44_18240; ({ const Value t26510[] = {TX(1497), get(S44_18240, NM(7), SITE(16977)), add(get(S44_18240, NM(493), SITE(16978)), Value(0.03))}; invoke(t26509, NM(411), SITE(16979), t26510, uint32_t(3)); }); });
(void)({ const double t26511 = 1.0; set(a2_18241, NM(370), Value(t26511), SITE(16980)); t26511; });
(void)({ const Value t26512 = TX(1320); set(a2_18241, NM(723), t26512, SITE(16981)); t26512; });
Value o_18244 = (truthy(({ const Value t26515 = S44_18240; ({ const Value t26516[] = {Value(0.6)}; invoke(t26515, NM(124), SITE(16983), t26516, uint32_t(1)); }); })) ? ({ const Value t26513 = S44_18240; ({ const Value t26514[] = {TX(1131), TX(13)}; invoke(t26513, NM(1129), SITE(16982), t26514, uint32_t(2)); }); }) : null);
if (truthy(o_18244)) {
(void)({ const Value t26517 = S44_18240; ({ const Value t26518[] = {({ const Value t26519 = Value(function(w1729, "", 0, {S44_18240, o_18244}, 0)); call(t26519, undefined, nullptr, uint32_t(0)); })}; invoke(t26517, NM(453), SITE(16984), t26518, uint32_t(1)); }); });
}
{ double i_18245 = 0.0;
for (; (i_18245 < 6.0); (i_18245 = (i_18245 + 1.0))) {
{
(void)(co_await Each{({ const Value t26521 = a2_18241; ({ const Value t26522[] = {TX(1464), ({ const Value t26523 = S44_18240; ({ const Value t26524[] = {Value(5.0), Value(8.0)}; invoke(t26523, NM(126), SITE(16985), t26524, uint32_t(2)); }); }), made(SHAPE(181), {TX(1389)})}; invoke(t26521, NM(1131), SITE(16986), t26522, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26525 = a2_18241; ({ const Value t26526[] = {TX(1320), ({ const Value t26527 = S44_18240; ({ const Value t26528[] = {Value(2.0), Value(4.0)}; invoke(t26527, NM(126), SITE(16987), t26528, uint32_t(2)); }); })}; invoke(t26525, NM(1131), SITE(16988), t26526, uint32_t(2)); }); })});
}
} }
(void)({ const double t26529 = 0.0; set(a2_18241, NM(723), Value(t26529), SITE(16989)); t26529; });
(void)(co_await Each{({ const Value t26530 = a2_18241; ({ const Value t26531[] = {TX(1209), Value(3.0)}; invoke(t26530, NM(1131), SITE(16990), t26531, uint32_t(2)); }); })});
(void)({ const bool t26533 = ({ const bool t26532 = true; set(s2_18243, NM(1135), Value(t26532), SITE(16991)); t26532; }); set(e_18242, NM(1135), Value(t26533), SITE(16992)); t26533; });
(void)(co_await Each{({ const Value t26534 = a2_18241; invoke(t26534, NM(143), SITE(16993), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1728(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1728(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67179
static Sleeper g1770(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18391 = c[0]; 
Value l_18392 = ({ const Value t27461[] = {S44_18391, listed({TX(1119), TX(1342), TX(53), TX(1165)}), ({ const Value t27462 = S44_18391; ({ const Value t27463[] = {Value(1.0), Value(2.0)}; invoke(t27462, NM(1128), SITE(17596), t27463, uint32_t(2)); }); })}; call(G.group4_2147, undefined, t27461, uint32_t(3)); });
(void)(co_await Each{({ const Value t27464 = S44_18391; ({ Arr* t27465 = array(1); spread(t27465, ({ const Value t27466 = l_18392; ({ const Value t27467[] = {Value(function(w1771, "", 2, {}, 2))}; invoke(t27466, NM(16), SITE(17597), t27467, uint32_t(1)); }); })); const Value t27465r = invoke(t27464, NM(292), SITE(17598), t27465->a, uint32_t(t27465->n)); keep(t27465); t27465r; }); })});
(void)({ const Value t27468 = l_18392; ({ const Value t27469[] = {Value(function(w1772, "", 2, {}, 2))}; invoke(t27468, NM(21), SITE(17599), t27469, uint32_t(1)); }); });
{ double i_18397 = 0.0;
for (; (i_18397 < 3.0); (i_18397 = (i_18397 + 1.0))) {
(void)(co_await Each{({ const Value t27471 = S44_18391; ({ Arr* t27472 = array(1); spread(t27472, ({ const Value t27473 = l_18392; ({ const Value t27474[] = {Value(function(w1773, "", 2, {S44_18391}, 2))}; invoke(t27473, NM(16), SITE(17600), t27474, uint32_t(1)); }); })); const Value t27472r = invoke(t27471, NM(292), SITE(17601), t27472->a, uint32_t(t27472->n)); keep(t27472); t27472r; }); })});
} }
(void)(co_await Each{({ const Value t27475 = S44_18391; ({ Arr* t27476 = array(1); spread(t27476, ({ const Value t27477 = l_18392; ({ const Value t27478[] = {Value(function(w1774, "", 1, {}, 2))}; invoke(t27477, NM(16), SITE(17602), t27478, uint32_t(1)); }); })); const Value t27476r = invoke(t27475, NM(292), SITE(17603), t27476->a, uint32_t(t27476->n)); keep(t27476); t27476r; }); })});
co_return undefined;
}
Value w1770(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1770(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67276
static Sleeper g1790(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18435 = c[0]; 
Value l_18436 = ({ const Value t27758[] = {S44_18435, listed({TX(53), TX(1118), TX(1342), TX(1119)}), Value(3.0)}; call(G.group4_2147, undefined, t27758, uint32_t(3)); });
(void)(co_await Each{({ const Value t27759 = S44_18435; ({ Arr* t27760 = array(1); spread(t27760, ({ const Value t27761 = l_18436; ({ const Value t27762[] = {Value(function(w1791, "", 2, {S44_18435}, 2))}; invoke(t27761, NM(16), SITE(17772), t27762, uint32_t(1)); }); })); const Value t27760r = invoke(t27759, NM(292), SITE(17773), t27760->a, uint32_t(t27760->n)); keep(t27760); t27760r; }); })});
for (Walk t27763(listed({TX(1178), TX(1494), TX(691), TX(1489)})); t27763.next();) { Value p_18439 = t27763.now();
(void)(co_await Each{({ const Value t27764 = S44_18435; ({ Arr* t27765 = array(1); spread(t27765, ({ const Value t27766 = l_18436; ({ const Value t27767[] = {Value(function(w1792, "", 2, {p_18439}, 2))}; invoke(t27766, NM(16), SITE(17774), t27767, uint32_t(1)); }); })); const Value t27765r = invoke(t27764, NM(292), SITE(17775), t27765->a, uint32_t(t27765->n)); keep(t27765); t27765r; }); })});
}
(void)(co_await Each{({ const Value t27768 = S44_18435; ({ Arr* t27769 = array(1); spread(t27769, ({ const Value t27770 = l_18436; ({ const Value t27771[] = {Value(function(w1793, "", 1, {S44_18435}, 2))}; invoke(t27770, NM(16), SITE(17776), t27771, uint32_t(1)); }); })); const Value t27769r = invoke(t27768, NM(292), SITE(17777), t27769->a, uint32_t(t27769->n)); keep(t27769); t27769r; }); })});
(void)({ const Value t27772 = S44_18435; ({ const Value t27773[] = {TX(1488), Value((-23.0)), element(l_18436, 1.0)}; invoke(t27772, NM(1113), SITE(17778), t27773, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27774 = S44_18435; ({ Arr* t27775 = array(1); spread(t27775, ({ const Value t27776 = l_18436; ({ const Value t27777[] = {Value(function(w1794, "", 1, {}, 2))}; invoke(t27776, NM(16), SITE(17779), t27777, uint32_t(1)); }); })); const Value t27775r = invoke(t27774, NM(292), SITE(17780), t27775->a, uint32_t(t27775->n)); keep(t27775); t27775r; }); })});
(void)(co_await Each{({ const Value t27778 = S44_18435; ({ Arr* t27779 = array(1); spread(t27779, ({ const Value t27780 = l_18436; ({ const Value t27781[] = {Value(function(w1795, "", 1, {}, 2))}; invoke(t27780, NM(16), SITE(17781), t27781, uint32_t(1)); }); })); const Value t27779r = invoke(t27778, NM(292), SITE(17782), t27779->a, uint32_t(t27779->n)); keep(t27779); t27779r; }); })});
co_return undefined;
}
Value w1790(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1790(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68835
static Sleeper g1831(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18609 = c[0]; 
Value l_18610 = ({ const Value t28776[] = {S44_18609, listed({TX(1399), TX(1168)}), Value(3.0)}; call(G.group5_2164, undefined, t28776, uint32_t(3)); }); Value m3_18611 = ({ const Value t28777 = S44_18609; ({ const Value t28778[] = {TX(1342), TX(13)}; invoke(t28777, NM(1129), SITE(18444), t28778, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t28779 = S44_18609; ({ Arr* t28780 = array(2); t28780->push(({ const Value t28781 = m3_18611; ({ const Value t28782[] = {Value((num(get(S44_18609, NM(7), SITE(18445))) - 3.2)), get(S44_18609, NM(493), SITE(18446)), G.slow3_2163}; invoke(t28781, NM(1127), SITE(18447), t28782, uint32_t(3)); }); })); spread(t28780, ({ const Value t28783 = l_18610; ({ const Value t28784[] = {Value(function(w1832, "", 2, {S44_18609}, 2))}; invoke(t28783, NM(16), SITE(18448), t28784, uint32_t(1)); }); })); const Value t28780r = invoke(t28779, NM(292), SITE(18449), t28780->a, uint32_t(t28780->n)); keep(t28780); t28780r; }); })});
(void)({ const double t28785 = 1.0; set(m3_18611, NM(370), Value(t28785), SITE(18450)); t28785; });
Value far8_18612 = ({ const Value t28786 = l_18610; ({ const Value t28787[] = {Value(function(w1833, "", 2, {S44_18609}, 2))}; invoke(t28786, NM(16), SITE(18451), t28787, uint32_t(1)); }); });
for (Walk t28788(far8_18612); t28788.next();) { const Value t28789 = listOf(t28788.now()); Value a2_18618 = element(t28789, 0.0); Value x_18619 = element(t28789, 1.0);
{
(void)(co_await Each{({ const Value t28790[] = {S44_18609, a2_18618, x_18619, Value(0.5)}; call(G.bound_7513, undefined, t28790, uint32_t(4)); })});
(void)({ const double t28791 = (-1.0); set(a2_18618, NM(370), Value(t28791), SITE(18452)); t28791; });
(void)(co_await Each{({ const Value t28792 = a2_18618; ({ const Value t28793[] = {TX(1236), Value(1.4)}; invoke(t28792, NM(1131), SITE(18453), t28793, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t28794 = m3_18611; ({ const Value t28795[] = {TX(1428), Value(2.0)}; invoke(t28794, NM(1131), SITE(18454), t28795, uint32_t(2)); }); })});
const Value t28798 = listOf(element(({ const Value t28796 = far8_18612; ({ const Value t28797[] = {Value(function(w1834, "", 2, {}, 2))}; invoke(t28796, NM(78), SITE(18455), t28797, uint32_t(1)); }); }), 0.0)); Value w_18613 = element(t28798, 0.0);
(void)(co_await Each{({ const Value t28799 = S44_18609; ({ const Value t28800[] = {({ const Value t28801 = w_18613; ({ const Value t28802[] = {TX(286), Value(2.4)}; invoke(t28801, NM(1131), SITE(18456), t28802, uint32_t(2)); }); }), ({ const Value t28803 = m3_18611; ({ const Value t28804[] = {TX(1261), Value(2.0)}; invoke(t28803, NM(1131), SITE(18457), t28804, uint32_t(2)); }); })}; invoke(t28799, NM(292), SITE(18458), t28800, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28805 = S44_18609; ({ Arr* t28806 = array(2); t28806->push(({ const Value t28807 = m3_18611; ({ const Value t28808[] = {Value(1.0), G.slow3_2163}; invoke(t28807, NM(143), SITE(18459), t28808, uint32_t(2)); }); })); spread(t28806, ({ const Value t28809 = l_18610; ({ const Value t28810[] = {Value(function(w1835, "", 1, {}, 2))}; invoke(t28809, NM(16), SITE(18460), t28810, uint32_t(1)); }); })); const Value t28806r = invoke(t28805, NM(292), SITE(18461), t28806->a, uint32_t(t28806->n)); keep(t28806); t28806r; }); })});
co_return undefined;
}
Value w1831(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1831(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// tone 72407
Value w1947(const Call& c) { (void)c;   const Value dark5_19132 = c.fn->held_()[0];   
return dark5_19132;
}
// billow 72746
static Sleeper g1960(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value w_19279 = c[0]; Value h4_19280 = c[1]; Value seed2_19281 = c[2]; Value ph_19282 = c[3]; Value roots_19283 = c[4]; Value t30866 = c[5]; if (t30866.undef()) t30866 = Value(object()); const Value t30867 = t30866; needObject(t30867); Value t30868 = get(t30867, NM(1148), SITE(20117)); if (t30868.undef()) t30868 = Value(3.0); Value gen_19284 = t30868; Value t30869 = get(t30867, NM(1233), SITE(20118)); if (t30869.undef()) t30869 = Value(7.0); Value kids2_19285 = t30869; Value t30870 = get(t30867, NM(461), SITE(20119)); if (t30870.undef()) t30870 = Value(0.01); Value small11_19286 = t30870; Value t30871 = get(t30867, NM(1234), SITE(20120)); if (t30871.undef()) t30871 = Value(1.0); Value warp_19287 = t30871; Value t30872 = get(t30867, NM(191), SITE(20121)); if (t30872.undef()) t30872 = Value(0.06); Value foot8_19288 = t30872; Value t30873 = get(t30867, NM(989), SITE(20122)); if (t30873.undef()) t30873 = null; Value calm2_19289 = t30873; Value t30874 = get(t30867, NM(211), SITE(20123)); if (t30874.undef()) t30874 = Value(1.0); Value soft9_19290 = t30874; 
double n3_19291 = (num(w_19279) * num(h4_19280)); double W9_19292 = (num(w_19279) / num(h4_19280)); Value S44_19293 = ({ const Value t30876 = ({ const Value t30875[] = {Value(n3_19291)}; construct(global(NM(205), SITE(20124)), t30875, uint32_t(1)); }); ({ const Value t30877[] = {Value((-1.0))}; invoke(t30876, NM(204), SITE(20125), t30877, uint32_t(1)); }); }); Value Z7_19294 = ({ const Value t30878[] = {Value(n3_19291)}; construct(global(NM(205), SITE(20126)), t30878, uint32_t(1)); }); Value wx_19295 = ({ const Value t30879[] = {Value(n3_19291)}; construct(global(NM(205), SITE(20127)), t30879, uint32_t(1)); }); Value wy_19296 = ({ const Value t30880[] = {Value(n3_19291)}; construct(global(NM(205), SITE(20128)), t30880, uint32_t(1)); }); Value ox_19297 = ({ const Value t30881[] = {seed2_19281, Value(1.0)}; call(G.hash_268, undefined, t30881, uint32_t(2)); }); Value oy_19298 = ({ Value t30883 = ({ const Value t30882[] = {seed2_19281, Value(2.0)}; call(G.hash_268, undefined, t30882, uint32_t(2)); }); add(t30883, Value((num(ph_19282) * 0.01))); }); Value r4_19299 = ({ const Value t30884[] = {seed2_19281, Value(31.0)}; call(G.dice3_2270, undefined, t30884, uint32_t(2)); });
{ double j_19308 = 0.0;
for (; less(Value(j_19308), h4_19280, 0); (j_19308 = (j_19308 + 1.0))) {
{
double y_19309 = (1.0 - ((j_19308 + 0.5) / num(h4_19280)));
{ double i_19310 = 0.0;
for (; less(Value(i_19310), w_19279, 0); (i_19310 = (i_19310 + 1.0))) {
{
double x_19311 = ((i_19310 + 0.5) / num(h4_19280)); Value a2_19312 = ({ const Value t30887[] = {add(Value((x_19311 * 0.8)), ox_19297), add(Value((y_19309 * 0.8)), oy_19298)}; call(G.fb_2264, undefined, t30887, uint32_t(2)); }); Value b_19313 = ({ const Value t30888[] = {add(add(Value((x_19311 * 0.8)), oy_19298), Value(0.37)), add(Value((y_19309 * 0.8)), ox_19297)}; call(G.fb_2264, undefined, t30888, uint32_t(2)); }); Value c2_19314 = ({ const Value t30889[] = {add(Value((x_19311 * 2.6)), oy_19298), add(Value((y_19309 * 2.6)), ox_19297)}; call(G.fb_2264, undefined, t30889, uint32_t(2)); });
(void)({ double t30893 = ({ double t30891 = (j_19308 * num(w_19279)); (t30891 + i_19310); }); ({ const double t30892 = (x_19311 + (num(warp_19287) * ({ double t30890 = (0.05 * num(a2_19312)); (t30890 + (0.012 * num(c2_19314))); }))); put(wx_19295, Value(t30893), Value(t30892)); t30892; }); });
(void)({ double t30897 = ({ double t30895 = (j_19308 * num(w_19279)); (t30895 + i_19310); }); ({ const double t30896 = (y_19309 + (num(warp_19287) * ({ double t30894 = (0.04 * num(b_19313)); (t30894 - (0.01 * num(c2_19314))); }))); put(wy_19296, Value(t30897), Value(t30896)); t30896; }); });
}
} }
(void)(co_await Rest{Value((num(w_19279) * 0.3))});
}
} }
Value level2_19300 = roots_19283; Value all6_19301 = ({ const Value t30898 = roots_19283; invoke(t30898, NM(74), SITE(20129), nullptr, uint32_t(0)); });
{ double g_19315 = 1.0;
for (; less(Value(g_19315), gen_19284, 0); (g_19315 = (g_19315 + 1.0))) {
{
Value next3_19316 = Value(array());
for (Walk t30900(level2_19300); t30900.next();) { const Value t30901 = listOf(t30900.now()); Value x_19317 = element(t30901, 0.0); Value y_19318 = element(t30901, 1.0); Value z_19319 = element(t30901, 2.0); Value R6_19320 = element(t30901, 3.0);
{
Value c2_19321 = (truthy(calm2_19289) ? ({ const Value t30902[] = {x_19317, y_19318}; call(calm2_19289, undefined, t30902, uint32_t(2)); }) : Value(0.0)); double m3_19322 = Jround((num(kids2_19285) * ((g_19315 == 1.0) ? 1.0 : 0.8)));
{ double k_19323 = 0.0;
for (; (k_19323 < m3_19322); (k_19323 = (k_19323 + 1.0))) {
{
Value a2_19324 = ({ Value t30907 = ({ const Value t30904[] = {Value(0.0), Value(G.TAU24_2254)}; call(r4_19299, undefined, t30904, uint32_t(2)); }); add(t30907, Value(({ double t30906 = (num(ph_19282) * 0.03); (t30906 * num(({ const Value t30905[] = {Value((-1.0)), Value(1.0)}; call(r4_19299, undefined, t30905, uint32_t(2)); }))); }))); }); double q2_19325 = std::sqrt(num(({ const Value t30908[] = {Value(0.05), Value(1.0)}; call(r4_19299, undefined, t30908, uint32_t(2)); }))); double up6_19326 = std::sin(num(a2_19324)); double size2_19327 = (num(R6_19320) * num(({ const Value t30909[] = {Value(0.3), Value(0.6)}; call(r4_19299, undefined, t30909, uint32_t(2)); }))); double far8_19328 = (0.8 + (0.1 * num(({ const Value t30910[] = {Value((-1.0)), Value(1.0)}; call(r4_19299, undefined, t30910, uint32_t(2)); })))); Value keep4_19329 = call(r4_19299, undefined, nullptr, uint32_t(0));
if (((((up6_19326 < (-0.2)) && less(keep4_19329, Value(0.6), 0)) || less(keep4_19329, Value((num(c2_19321) * 0.8)), 0)) || less(Value(size2_19327), small11_19286, 0))) {
continue;
}
Value Y_19330 = add(y_19318, Value((((num(R6_19320) * far8_19328) * q2_19325) * up6_19326)));
if (less(Y_19330, Value((num(foot8_19288) - (size2_19327 * 0.4))), 0)) {
continue;
}
(void)({ const Value t30911 = next3_19316; ({ const Value t30912[] = {listed({add(x_19317, Value((((num(R6_19320) * far8_19328) * q2_19325) * std::cos(num(a2_19324))))), Y_19330, add(z_19319, Value(((num(R6_19320) * far8_19328) * std::sqrt((1.0 - ((q2_19325 * q2_19325) * 0.96)))))), Value(size2_19327)})}; invoke(t30911, NM(2), SITE(20130), t30912, uint32_t(1)); }); });
}
} }
}
}
for (Walk t30913(next3_19316); t30913.next();) { Value q2_19331 = t30913.now();
(void)({ const Value t30914 = all6_19301; ({ const Value t30915[] = {q2_19331}; invoke(t30914, NM(2), SITE(20131), t30915, uint32_t(1)); }); });
}
(void)(level2_19300 = next3_19316);
}
} }
double done2_19302 = 0.0;
for (Walk t30916(all6_19301); t30916.next();) { const Value t30917 = listOf(t30916.now()); Value cx_19332 = element(t30917, 0.0); Value cy_19333 = element(t30917, 1.0); Value cz_19334 = element(t30917, 2.0); Value R6_19335 = element(t30917, 3.0);
{
Value m3_19336 = add(add(R6_19335, Value((0.05 * num(warp_19287)))), Value(0.02)); double i0_19337 = Jmax(0.0, std::floor(((num(cx_19332) - num(m3_19336)) * num(h4_19280)))); double i1_19338 = ({ double t30918 = (num(w_19279) - 1.0); Jmin(t30918, std::ceil((num(add(cx_19332, m3_19336)) * num(h4_19280)))); }); double j0_19339 = Jmax(0.0, std::floor((((1.0 - num(cy_19333)) - num(m3_19336)) * num(h4_19280)))); double j1_19340 = ({ double t30919 = (num(h4_19280) - 1.0); Jmin(t30919, std::ceil((num(add(Value((1.0 - num(cy_19333))), m3_19336)) * num(h4_19280)))); }); double R22_19341 = (num(R6_19335) * num(R6_19335)); double lim9_19342 = Jpow(num(add(R6_19335, Value(0.03))), 2.0); double kz_19343 = (num(R6_19335) * 0.24); double ks_19344 = (0.006 + (num(R6_19335) * 0.05));
{ double j_19345 = j0_19339;
for (; (j_19345 <= j1_19340); (j_19345 = (j_19345 + 1.0))) {
{
{ double o_19346 = ((j_19345 * num(w_19279)) + i0_19337); double e_19347 = ((j_19345 * num(w_19279)) + i1_19338);
for (; (o_19346 <= e_19347); (o_19346 = (o_19346 + 1.0))) {
{
double dx_19348 = (num(element(wx_19295, o_19346)) - num(cx_19332)); double dy_19349 = (num(element(wy_19296, o_19346)) - num(cy_19333)); double d2_19350 = ((dx_19348 * dx_19348) + (dy_19349 * dy_19349));
if ((d2_19350 > lim9_19342)) {
continue;
}
double s2_19351 = (num(R6_19335) - std::sqrt(d2_19350));
(void)({ double t30924 = o_19346; ({ const Value t30923 = (less(element(S44_19293, o_19346), Value((s2_19351 - ks_19344)), 0) ? Value(s2_19351) : (less(element(S44_19293, o_19346), Value((s2_19351 + ks_19344)), 1) ? element(S44_19293, o_19346) : ({ const Value t30922[] = {Value(s2_19351), element(S44_19293, o_19346), Value(ks_19344)}; call(G.join_2271, undefined, t30922, uint32_t(3)); }))); put(S44_19293, Value(t30924), t30923); t30923; }); });
if ((d2_19350 < R22_19341)) {
{
Value z_19352 = add(cz_19334, Value(std::sqrt((R22_19341 - d2_19350))));
(void)({ double t30929 = o_19346; ({ const Value t30928 = (({ Value t30927 = element(Z7_19294, o_19346); less(t30927, Value((num(z_19352) - kz_19343)), 0); }) ? z_19352 : (({ Value t30926 = element(Z7_19294, o_19346); less(t30926, add(z_19352, Value(kz_19343)), 1); }) ? element(Z7_19294, o_19346) : ({ const Value t30925[] = {z_19352, element(Z7_19294, o_19346), Value(kz_19343)}; call(G.join_2271, undefined, t30925, uint32_t(3)); }))); put(Z7_19294, Value(t30929), t30928); t30928; }); });
}
}
}
} }
if (((done2_19302 = (done2_19302 + ((i1_19338 - i0_19337) * 0.04))) > 160.0)) {
{
(void)(co_await Rest{Value(done2_19302)});
(void)(done2_19302 = 0.0);
}
}
}
} }
}
}
Value C7_19303 = ({ const Value t30930[] = {Value(n3_19291)}; construct(global(NM(205), SITE(20132)), t30930, uint32_t(1)); }); Value box11_19304 = Value(function(w1961, "box11", 1, {Value(n3_19291), h4_19280, w_19279, S44_19293, Z7_19294}, 0));
Value B0_19305 = (co_await Each{({ const Value t30931[] = {Value(Jmax(3.0, Jround((num(h4_19280) * 0.075))))}; call(box11_19304, undefined, t30931, uint32_t(1)); })}); Value B1_19306 = (co_await Each{({ const Value t30932[] = {Value(Jmax(2.0, Jround((num(h4_19280) * 0.026))))}; call(box11_19304, undefined, t30932, uint32_t(1)); })}); Value B25_19307 = (co_await Each{({ const Value t30933[] = {Value(Jmax(1.0, Jround((num(h4_19280) * 0.009))))}; call(box11_19304, undefined, t30933, uint32_t(1)); })});
{ double o_19371 = 0.0;
for (; (o_19371 < n3_19291); (o_19371 = (o_19371 + 1.0))) {
{
if (!truthy(element(B1_19306, o_19371))) {
(void)({ double t30936 = o_19371; ({ const Value t30935 = element(B0_19305, o_19371); put(B1_19306, Value(t30936), t30935); t30935; }); });
}
if (!truthy(element(B25_19307, o_19371))) {
(void)({ double t30938 = o_19371; ({ const Value t30937 = element(B1_19306, o_19371); put(B25_19307, Value(t30938), t30937); t30937; }); });
}
Value z_19372 = (less(element(S44_19293, o_19371), Value(0.0), 1) ? element(Z7_19294, o_19371) : element(B25_19307, o_19371));
(void)({ double t30944 = o_19371; ({ const Value t30943 = ({ const Value t30939[] = {Value(({ double t30942 = (1.25 * ({ Value t30940 = element(B0_19305, o_19371); (num(t30940) - num(element(B1_19306, o_19371))); })); (t30942 + (1.5 * ({ Value t30941 = element(B1_19306, o_19371); (num(t30941) - num(element(B25_19307, o_19371))); }))); })), Value((-0.1)), Value(0.2)}; call(G.clamp4_264, undefined, t30939, uint32_t(3)); }); put(C7_19303, Value(t30944), t30943); t30943; }); });
(void)({ double t30953 = o_19371; ({ const Value t30952 = ({ Value t30951 = ({ Value t30949 = ({ Value t30946 = element(B0_19305, o_19371); add(t30946, Value((0.8 * ({ Value t30945 = element(B1_19306, o_19371); (num(t30945) - num(element(B0_19305, o_19371))); })))); }); add(t30949, Value(({ double t30948 = (num(soft9_19290) * 0.42); (t30948 * ({ Value t30947 = element(B25_19307, o_19371); (num(t30947) - num(element(B1_19306, o_19371))); })); }))); }); add(t30951, Value(({ double t30950 = (num(soft9_19290) * 0.05); (t30950 * (num(z_19372) - num(element(B25_19307, o_19371)))); }))); }); put(Z7_19294, Value(t30953), t30952); t30952; }); });
}
} }
(void)(co_await Rest{Value((num(w_19279) * 4.0))});
co_return made(SHAPE(375), {S44_19293, Z7_19294, C7_19303});
}
Value w1960(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1960(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// high4 74541
double f1996(Value e_20013, Value plane2_19991, Value r4_19978, Value f3_19862, double T1_19999) { 
return (truthy(plane2_19991) ? (({ Value t32266 = get(get(e_20013, NM(124), SITE(20853)), NM(1238), SITE(20854)); (num(t32266) - num(element(get(r4_19978, NM(174), SITE(20855)), 0.0))); }) * num(f3_19862)) : T1_19999);
}
// function 79108
Value w2089(const Call& c) { (void)c;   const Value c2_20541 = c.fn->held_()[0];  Value p_20726 = c[0]; Value i_20727 = c[1]; 
return ({ const Value t33597 = c2_20541; const Value t33598 = element(t33597, (truthy(i_20727) ? TX(257) : TX(258))); ({ const Value t33599[] = {element(p_20726, 0.0), Value((({ Value t33600 = element(p_20726, 1.0); (num(t33600) - num(element(p_20726, 2.0))); }) - 1.0))}; call(t33598, t33597, t33599, uint32_t(2)); }); });
}
// function 80141
Value w2211(const Call& c) { (void)c;   const Value c2_21365 = c.fn->held_()[0]; const Value PX_21366 = c.fn->held_()[1]; const double X_21374 = num(c.fn->held_()[2]); const double z_21375 = num(c.fn->held_()[3]); const Value PY_21367 = c.fn->held_()[4]; const Value H7_21371 = c.fn->held_()[5];  const Value t34559 = listOf(c[0]); Value a2_21377 = element(t34559, 0.0); Value b_21378 = element(t34559, 1.0); Value k_21379 = c[1]; 
return ({ const Value t34560 = c2_21365; const Value t34561 = element(t34560, (truthy(k_21379) ? TX(257) : TX(258))); ({ const Value t34562[] = {({ const Value t34563[] = {add(Value(X_21374), a2_21377), add(Value(z_21375), b_21378)}; call(PX_21366, undefined, t34563, uint32_t(2)); }), ({ const Value t34564[] = {({ const Value t34565[] = {add(Value(X_21374), a2_21377)}; call(H7_21371, undefined, t34565, uint32_t(1)); }), add(Value(z_21375), b_21378)}; call(PY_21367, undefined, t34564, uint32_t(2)); })}; call(t34561, t34560, t34562, uint32_t(2)); }); });
}
// function 80182
Value w2217(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_21413 = c.fn->held_()[0]; const Value z_21428 = c.fn->held_()[1]; const Value dz_21414 = c.fn->held_()[2]; const Value PX_21406 = c.fn->held_()[3]; const Value X_21429 = c.fn->held_()[4]; const Value PY_21407 = c.fn->held_()[5]; const Value world_21408 = c.fn->held_()[6]; const Value mixc18_21410 = c.fn->held_()[7]; const Value L5_21411 = c.fn->held_()[8]; const Value kind3_21419 = c.fn->held_()[9]; const Value smear_21418 = c.fn->held_()[10]; const Value css12_21409 = c.fn->held_()[11]; const Value c2_21405 = c.fn->held_()[12]; const double high4_21430 = num(c.fn->held_()[13]); const double arm3_21431 = num(c.fn->held_()[14]); const Value BLACK23_21415 = c.fn->held_()[15]; const Value now4_21424 = c.fn->held_()[16];   
double m3_21432 = (num(f3_21413) / num(add(z_21428, dz_21414))); Value x_21433 = ({ const Value t34644[] = {X_21429, z_21428}; call(PX_21406, undefined, t34644, uint32_t(2)); }); Value y_21434 = ({ const Value t34645[] = {({ const Value t34646 = world_21408; ({ const Value t34647[] = {X_21429}; invoke(t34646, NM(42), SITE(22340), t34647, uint32_t(1)); }); }), z_21428}; call(PY_21407, undefined, t34645, uint32_t(2)); }); Value steel_21435 = ({ const Value t34648[] = {({ const Value t34649 = L5_21411; ({ const Value t34650[] = {(equal(kind3_21419, TX(1780)) ? listed({Value(92.0), Value(98.0), Value(100.0)}) : listed({Value(120.0), Value(124.0), Value(124.0)}))}; invoke(t34649, NM(193), SITE(22341), t34650, uint32_t(1)); }); }), get(L5_21411, NM(104), SITE(22342)), Value(0.25)}; call(mixc18_21410, undefined, t34648, uint32_t(3)); }); double soft9_21436 = ((num(smear_21418) * m3_21432) * 0.25); double S44_21437 = 1.35; double w_21438 = ((0.3 * m3_21432) * S44_21437); double h4_21439 = ((0.86 * m3_21432) * S44_21437);
(void)({ const Value t34652 = ({ const Value t34651[] = {steel_21435, Value(0.95)}; call(css12_21409, undefined, t34651, uint32_t(2)); }); set(c2_21405, NM(289), t34652, SITE(22343)); t34652; });
(void)({ const double t34653 = Jmax(1.4, (0.13 * m3_21432)); set(c2_21405, NM(290), Value(t34653), SITE(22344)); t34653; });
(void)({ const Value t34654 = c2_21405; invoke(t34654, NM(119), SITE(22345), nullptr, uint32_t(0)); });
(void)({ const Value t34655 = c2_21405; ({ const Value t34656[] = {x_21433, y_21434}; invoke(t34655, NM(326), SITE(22346), t34656, uint32_t(2)); }); });
(void)({ const Value t34657 = c2_21405; ({ const Value t34658[] = {x_21433, Value((num(y_21434) - (high4_21430 * m3_21432)))}; invoke(t34657, NM(276), SITE(22347), t34658, uint32_t(2)); }); });
if (truthy(arm3_21431)) {
{
(void)({ const Value t34659 = c2_21405; ({ const Value t34660[] = {add(x_21433, Value((arm3_21431 * m3_21432))), Value((num(y_21434) - ((high4_21430 + 0.15) * m3_21432)))}; invoke(t34659, NM(276), SITE(22348), t34660, uint32_t(2)); }); });
}
}
(void)({ const Value t34661 = c2_21405; invoke(t34661, NM(291), SITE(22349), nullptr, uint32_t(0)); });
bool flat12_21440 = equal(kind3_21419, TX(606)); Value hx7_21441 = add(x_21433, Value((({ const double t34662 = arm3_21431; truthy(t34662) ? t34662 : 0.0; }) * m3_21432))); double hy2_21442 = (num(y_21434) - (high4_21430 * m3_21432)); double W9_21443 = (flat12_21440 ? h4_21439 : w_21438); double Hh_21444 = (flat12_21440 ? w_21438 : h4_21439);
(void)({ const double t34664 = (1.0 - (0.5 * num(({ const Value t34663[] = {Value((soft9_21436 / 20.0))}; call(G.clamp11_2535, undefined, t34663, uint32_t(1)); })))); set(c2_21405, NM(30), Value(t34664), SITE(22350)); t34664; });
(void)({ const Value t34669 = ({ const Value t34665[] = {({ const Value t34666[] = {({ const Value t34667 = L5_21411; ({ const Value t34668[] = {((equal(get(get(world_21408, NM(104), SITE(22351)), NM(80), SITE(22352)), TX(48)) || equal(get(get(world_21408, NM(104), SITE(22353)), NM(80), SITE(22354)), TX(47))) ? listed({Value(206.0), Value(160.0), Value(52.0)}) : listed({Value(38.0), Value(42.0), Value(42.0)}))}; invoke(t34667, NM(193), SITE(22355), t34668, uint32_t(1)); }); }), BLACK23_21415, Value((0.1 + (0.3 * num(get(L5_21411, NM(65), SITE(22356))))))}; call(mixc18_21410, undefined, t34666, uint32_t(3)); })}; call(css12_21409, undefined, t34665, uint32_t(1)); }); set(c2_21405, NM(27), t34669, SITE(22357)); t34669; });
double X0_21445 = ((num(hx7_21441) - (W9_21443 / 2.0)) - (soft9_21436 / 2.0)); double Y0_21446 = (hy2_21442 - ((truthy(arm3_21431) ? 0.1 : 1.0) * Hh_21444));
(void)({ const Value t34670 = c2_21405; ({ const Value t34671[] = {Value(X0_21445), Value(Y0_21446), Value((W9_21443 + soft9_21436)), Value(Hh_21444)}; invoke(t34670, NM(46), SITE(22358), t34671, uint32_t(4)); }); });
double r4_21447 = Jmax(1.3, (w_21438 * 0.34));
(void)({ const Value t34672 = (flat12_21440 ? listed({TX(57), TX(58), TX(59)}) : listed({TX(59), TX(58), TX(57)})); ({ const Value t34673[] = {Value(function(w2218, "", 2, {Value(flat12_21440), Value(X0_21445), Value(soft9_21436), Value(W9_21443), hx7_21441, Value(Y0_21446), Value(Hh_21444), css12_21409, mixc18_21410, BLACK23_21415, c2_21405, Value(r4_21447), L5_21411, now4_21424}, 2))}; invoke(t34672, NM(21), SITE(22359), t34673, uint32_t(1)); }); });
(void)({ const double t34674 = 1.0; set(c2_21405, NM(30), Value(t34674), SITE(22360)); t34674; });
return undefined;
}
// cliffsides 82948
Value f2297(double n3_22593, Value z_22594, double dx_22595, double i0_22596, double N8_22597, Value x02_22598, Value Y2_22599, Value world_22023, Box* land2_22039, Value FRONT4_22171, Box* f3_22042, Box* tone3_22122, Box* frost_22112, Box* L5_22079, Box* c2_22021, Box* SP_22124, Box* dz_22034, Box* PX_22057, Box* PY_22058, Value box11_22022, Box* right2_22056, Box* sunD_22062, Box* bot_22055, Box* ground8_22115, Box* rock3_22116, Box* snowy7_22111, Box* white2_22073, Box* carX_22052, Box* s2_22044, Box* yh_22054, Box* H0_22051, Box* airy2_22120, Value st6_22024, Box* here3_22049) { Globals& G = *now_; 
(void)({ const double t37792 = n3_22593; set(G.ROCK_2626, NM(126), Value(t37792), SITE(24212)); t37792; });
(void)({ Value t37794 = G.ROCK_2626; ({ const Value t37793 = Value(array()); set(t37794, NM(117), t37793, SITE(24213)); t37793; }); });
Value id_22600 = get(get(world_22023, NM(104), SITE(24214)), NM(80), SITE(24215)); bool dry7_22601 = equal(id_22600, TX(48)); Value from4_22602 = ({ const Value t37795 = element(G.STEEP__2622, id_22600); truthy(t37795) ? t37795 : Value(0.84); }); Value R6_22603 = element(get(land2_22039->v, NM(855), SITE(24216)), n3_22593); double gap3_22604 = Jmax(1.0, Jround((15.0 / dx_22595))); bool wet__22605 = (equal(id_22600, TX(509)) || equal(id_22600, TX(560))); Value warm__22606 = f2285(id_22600, rock3_22116, ground8_22115);
for (Walk t37796(get(land2_22039->v, NM(1495), SITE(24217))); t37796.next();) { Value b_22607 = t37796.now();
{
if (truthy(({ const Value t37797 = get(b_22607, NM(137), SITE(24218)); truthy(t37797) ? t37797 : Value(less(get(b_22607, NM(718), SITE(24219)), Value((dry7_22601 ? 5.0 : 15.0)), 0)); }))) {
continue;
}
double a2_22608 = Jmax(1.0, (std::ceil((({ double t37798 = (num(get(b_22607, NM(103), SITE(24220))) - 60.0); (t37798 - (num(z_22594) * 0.16)); }) / dx_22595)) - i0_22596)); double e_22609 = Jmin((N8_22597 - 2.0), (std::floor((num(({ Value t37799 = add(get(b_22607, NM(101), SITE(24221)), Value(60.0)); add(t37799, Value((num(z_22594) * 0.16))); })) / dx_22595)) - i0_22596));
if ((e_22609 <= a2_22608)) {
continue;
}
Value z2_22610 = (less(Value((n3_22593 + 1.0)), lengthOf(G.Z3_2624, SITE(24222)), 0) ? element(G.Z3_2624, (n3_22593 + 1.0)) : FRONT4_22171); double dx2_22611 = ((G.STEP7_2625 * num(z2_22610)) / num(f3_22042->v)); Value R22_22612 = (less(Value((n3_22593 + 1.0)), lengthOf(G.Z3_2624, SITE(24224)), 0) ? element(get(land2_22039->v, NM(855), SITE(24223)), (n3_22593 + 1.0)) : null);
if ((equal(id_22600, TX(56)) && less(get(b_22607, NM(718), SITE(24225)), Value(18.0), 1))) {
{
Value scrub3_22615 = ({ const Value t37800[] = {f2592(z_22594, f2588(({ const Value t37801 = L5_22079->v; ({ const Value t37802[] = {listed({Value(99.0), Value(106.0), Value(62.0)})}; invoke(t37801, NM(193), SITE(24226), t37802, uint32_t(1)); }); }), Value(0.7), snowy7_22111, white2_22073), ground8_22115, L5_22079, airy2_22120, st6_22024, here3_22049)}; call(G.css2_2554, undefined, t37800, uint32_t(1)); });
double from__22616 = (-1.0);
{ double i_22617 = a2_22608;
for (; (i_22617 <= (e_22609 + 1.0)); (i_22617 = (i_22617 + 1.0))) {
{
bool in__22618 = ((i_22617 <= e_22609) && less(({ const Value t37804 = land2_22039->v; ({ const Value t37805[] = {Value(((i0_22596 + i_22617) * dx_22595)), z_22594}; invoke(t37804, NM(599), SITE(24227), t37805, uint32_t(2)); }); }), Value(14.0), 1));
if ((in__22618 && (from__22616 < 0.0))) {
(void)(from__22616 = i_22617);
}
if ((!in__22618 && (from__22616 >= 0.0))) {
{
if ((({ double t37806 = i_22617; (t37806 - from__22616); }) > 1.0)) {
{
(void)({ const Value t37807 = c2_22021->v; invoke(t37807, NM(119), SITE(24228), nullptr, uint32_t(0)); });
{ double j_22619 = from__22616;
for (; ({ double t37809 = j_22619; (t37809 < i_22617); }); (j_22619 = (j_22619 + 1.0))) {
{
double X_22620 = ((i0_22596 + j_22619) * dx_22595);
(void)({ const Value t37810 = c2_22021->v; ({ const Value t37811[] = {add(x02_22598, Value(({ double t37812 = j_22619; (t37812 * num(SP_22124->v)); }))), Value(({ Value t37822 = element(Y2_22599, j_22619); (num(t37822) - (less(z_22594, Value(700.0), 0) ? ({ double t37821 = ({ double t37817 = (num(f3_22042->v) / num(add(z_22594, dz_22034->v))); (t37817 * num(({ const Value t37813[] = {Value((({ double t37816 = ({ double t37814 = j_22619; (t37814 - from__22616); }); Jmin(t37816, ({ double t37815 = (i_22617 - 1.0); (t37815 - j_22619); })); }) * dx_22595)), Value(0.0), Value(5.0)}; call(G.ease_267, undefined, t37813, uint32_t(3)); }))); }); (t37821 * Jmax(0.0, ({ double t37820 = (1.3 + (2.2 * num(({ const Value t37818[] = {get(world_22023, NM(492), SITE(24229)), Value((1754.0 + n3_22593)), Value((X_22620 / 6.5))}; call(G.noise_269, undefined, t37818, uint32_t(3)); })))); (t37820 + (1.1 * num(({ const Value t37819[] = {get(world_22023, NM(492), SITE(24230)), Value((1755.0 + n3_22593)), Value((X_22620 / 1.7))}; call(G.noise_269, undefined, t37819, uint32_t(3)); })))); }))); }) : 0.0)); }))}; invoke(t37810, NM(276), SITE(24231), t37811, uint32_t(2)); }); });
}
} }
{ double j_22621 = (i_22617 - 1.0);
for (; ({ double t37824 = j_22621; (t37824 >= from__22616); }); (j_22621 = (j_22621 - 1.0))) {
{
double X_22622 = ((i0_22596 + j_22621) * dx_22595);
(void)({ const Value t37825 = c2_22021->v; ({ const Value t37826[] = {f2571(Value(X_22622), z2_22610, carX_22052, s2_22044, f3_22042, dz_22034), Value((({ Value t37827 = element(Y2_22599, j_22621); Jmax(num(t37827), f2572(f2298(X_22622, R22_22612, land2_22039, n3_22593, f3_22042, dx2_22611, world_22023), z2_22610, yh_22054, H0_22051, f3_22042, dz_22034)); }) + 1.0))}; invoke(t37825, NM(276), SITE(24232), t37826, uint32_t(2)); }); });
}
} }
(void)({ const Value t37828 = c2_22021->v; invoke(t37828, NM(277), SITE(24233), nullptr, uint32_t(0)); });
(void)({ const Value t37829 = scrub3_22615; set(c2_22021->v, NM(27), t37829, SITE(24234)); t37829; });
(void)({ const Value t37830 = c2_22021->v; invoke(t37830, NM(204), SITE(24235), nullptr, uint32_t(0)); });
}
}
(void)(from__22616 = (-1.0));
}
}
}
} }
}
}
if (((less(z_22594, Value(300.0), 0) && (equal(id_22600, TX(56)) || equal(id_22600, TX(49)))) && less(get(b_22607, NM(718), SITE(24236)), Value(18.0), 1))) {
{
double G22_22623 = 3.2; double m3_22624 = (num(f3_22042->v) / num(add(z_22594, dz_22034->v))); Value bushes2_22625 = Value(array()); Value blocks4_22626 = Value(array());
{ Box* q2_22628 = box(Value(std::floor((((i0_22596 + a2_22608) * dx_22595) / G22_22623))));
for (bool t37831 = false;; t37831 = true) { if (t37831) { q2_22628 = box(q2_22628->v); (q2_22628->v = Value((num(q2_22628->v) + 1.0)));
 } if (!((num(q2_22628->v) * G22_22623) < ((i0_22596 + e_22609) * dx_22595))) break;
{ Box* k2_22629 = box(Value(0.0));
for (bool t37832 = false;; t37832 = true) { if (t37832) { k2_22629 = box(k2_22629->v); (k2_22629->v = Value((num(k2_22629->v) + 1.0)));
 } if (!less(k2_22629->v, Value(2.0), 0)) break;
{
Value h5_22630 = Value(function(w2299, "h5", 1, {world_22023, Value(n3_22593), Value(reinterpret_cast<uint64_t>(k2_22629), 0), Value(reinterpret_cast<uint64_t>(q2_22628), 0)}, 2)); double X_22631 = (num(({ Value t37833 = q2_22628->v; add(t37833, f2299(Value(0.0), world_22023, n3_22593, k2_22629, q2_22628)); })) * G22_22623); Value r4_22632 = f2299(Value(1.0), world_22023, n3_22593, k2_22629, q2_22628);
if ((less(r4_22632, Value(0.62), 1) || ({ Value t37836 = ({ const Value t37834 = land2_22039->v; ({ const Value t37835[] = {Value(X_22631), z_22594}; invoke(t37834, NM(599), SITE(24237), t37835, uint32_t(2)); }); }); less(t37836, Value((num(get(b_22607, NM(718), SITE(24238))) * 0.6)), 0); }))) {
continue;
}
double y12_22633 = f2572(({ Value t37839 = get(R6_22603, NM(140), SITE(24239)); element(t37839, ({ const Value t37837 = land2_22039->v; ({ const Value t37838[] = {Value(n3_22593), f3_22042->v, Value(Jround((X_22631 / dx_22595)))}; invoke(t37837, NM(1494), SITE(24240), t37838, uint32_t(3)); }); })); }), z_22594, yh_22054, H0_22051, f3_22042, dz_22034); double y2_22634 = f2572(f2298(X_22631, R22_22612, land2_22039, n3_22593, f3_22042, dx2_22611, world_22023), z2_22610, yh_22054, H0_22051, f3_22042, dz_22034); Value u_22635 = (truthy(k2_22629->v) ? f2299(Value(2.0), world_22023, n3_22593, k2_22629, q2_22628) : Value((0.1 * num(f2299(Value(2.0), world_22023, n3_22593, k2_22629, q2_22628))))); Value x_22636 = ({ const Value t37840[] = {f2571(Value(X_22631), z_22594, carX_22052, s2_22044, f3_22042, dz_22034), f2571(Value(X_22631), z2_22610, carX_22052, s2_22044, f3_22042, dz_22034), u_22635}; call(G.mix3_265, undefined, t37840, uint32_t(3)); }); Value y_22637 = ({ const Value t37841[] = {Value(y12_22633), Value(Jmax(y12_22633, y2_22634)), u_22635}; call(G.mix3_265, undefined, t37841, uint32_t(3)); }); Value M8_22638 = ({ const Value t37842[] = {Value(m3_22624), Value((num(f3_22042->v) / num(add(z2_22610, dz_22034->v)))), u_22635}; call(G.mix3_265, undefined, t37842, uint32_t(3)); });
if (((({ double t37846 = (y12_22633 - f2572(({ Value t37845 = get(R6_22603, NM(140), SITE(24241)); element(t37845, ({ const Value t37843 = land2_22039->v; ({ const Value t37844[] = {Value(n3_22593), f3_22042->v, Value(Jround(((X_22631 + 5.0) / dx_22595)))}; invoke(t37843, NM(1494), SITE(24242), t37844, uint32_t(3)); }); })); }), z_22594, yh_22054, H0_22051, f3_22042, dz_22034)); (t37846 > (6.0 * num(M8_22638))); }) || less(x_22636, Value((num(get(box11_22022, NM(7), SITE(24243))) - 20.0)), 0)) || less(x_22636, add(right2_22056->v, Value(20.0)), 1))) {
continue;
}
(void)({ const Value t37847 = (less(r4_22632, Value(0.44), 0) ? bushes2_22625 : blocks4_22626); ({ const Value t37848[] = {listed({x_22636, y_22637, Value(((less(r4_22632, Value(0.44), 0) ? (0.7 + (1.1 * num(f2299(Value(3.0), world_22023, n3_22593, k2_22629, q2_22628)))) : (0.4 + ({ double t37849 = (0.9 * num(f2299(Value(3.0), world_22023, n3_22593, k2_22629, q2_22628))); (t37849 * num(f2299(Value(3.0), world_22023, n3_22593, k2_22629, q2_22628))); }))) * num(M8_22638))), h5_22630})}; invoke(t37847, NM(2), SITE(24244), t37848, uint32_t(1)); }); });
}
} }
} }

(void)f2300(bushes2_22625, listed({Value(74.0), Value(86.0), Value(50.0)}), 1.15, c2_22021, tone3_22122, z_22594, frost_22112, L5_22079, snowy7_22111, white2_22073, ground8_22115, airy2_22120, st6_22024, here3_22049);
(void)f2300(blocks4_22626, listed({Value(150.0), Value(147.0), Value(136.0)}), 0.8, c2_22021, tone3_22122, z_22594, frost_22112, L5_22079, snowy7_22111, white2_22073, ground8_22115, airy2_22120, st6_22024, here3_22049);
}
}
for (Walk t37850(listed({Value((-1.0)), Value(1.0)})); t37850.next();) { Value way4_22647 = t37850.now();
{
Value runs5_22648 = Value(array());
double run9_22650 = (-1.0); double last4_22651 = (-1.0);
{ double i_22670 = a2_22608;
for (; (i_22670 <= (e_22609 + 1.0)); (i_22670 = (i_22670 + 1.0))) {
{
double X_22671 = ((i0_22596 + i_22670) * dx_22595); double k2_22672 = ((i_22670 > e_22609) ? 0.0 : f2301(X_22671, Value(i_22670), way4_22647, R6_22603, land2_22039, n3_22593, f3_22042, i0_22596, dx_22595, z_22594, z2_22610, R22_22612, dx2_22611, world_22023));
if ((((i_22670 <= e_22609) && less(Value(k2_22672), add(from4_22602, Value((0.3 * num(({ const Value t37852[] = {get(world_22023, NM(492), SITE(24245)), Value((1744.0 + n3_22593)), Value((X_22671 / 9.0))}; call(G.noise_269, undefined, t37852, uint32_t(3)); }))))), 1)) && (less(({ const Value t37853 = land2_22039->v; ({ const Value t37854[] = {Value(X_22671), z_22594}; invoke(t37853, NM(599), SITE(24246), t37854, uint32_t(2)); }); }), Value(1.0), 1) || less(({ const Value t37855 = land2_22039->v; ({ const Value t37856[] = {Value(X_22671), z2_22610}; invoke(t37855, NM(599), SITE(24247), t37856, uint32_t(2)); }); }), Value(6.0), 1)))) {
{
if ((run9_22650 < 0.0)) {
(void)(run9_22650 = i_22670);
}
(void)(last4_22651 = i_22670);
}
} else {
if (((run9_22650 >= 0.0) && ((i_22670 > e_22609) || (({ double t37857 = i_22670; (t37857 - last4_22651); }) > gap3_22604)))) {
{
if (({ double t37859 = (({ double t37858 = last4_22651; (t37858 - run9_22650); }) * dx_22595); (t37859 > (equal(id_22600, TX(56)) ? 4.0 : 14.0)); })) {
(void)({ const Value t37860 = runs5_22648; ({ const Value t37861[] = {listed({Value(run9_22650), Value(last4_22651)})}; invoke(t37860, NM(2), SITE(24248), t37861, uint32_t(1)); }); });
}
(void)(run9_22650 = (-1.0));
}
}
}
}
} }
if (!truthy(lengthOf(runs5_22648, SITE(24249)))) {
continue;
}
double lit8_22652 = (0.955 - ({ double t37863 = (0.095 * num(way4_22647)); (t37863 * num(({ const Value t37862[] = {Value(std::sin(num(sunD_22062->v)))}; call(G.sunLean_1152, undefined, t37862, uint32_t(1)); }))); }));
double G22_22654 = 6.0;
double M_2_22657 = (num(f3_22042->v) / num(add(z_22594, dz_22034->v))); bool rough_22658 = (less(z_22594, Value(300.0), 0) && (equal(id_22600, TX(56)) || equal(id_22600, TX(49))));

Value thin4_22661 = Value(array());
Box* some2_22662 = box(Value(array()));
for (Walk t37864(runs5_22648); t37864.next();) { Value r4_22710 = t37864.now();
{
const Value t37865 = listOf(r4_22710); Value p_22711 = element(t37865, 0.0); Value q2_22712 = element(t37865, 1.0); Value o_22713 = Value(array());
double wide4_22714 = 0.0; double len__22715 = 0.0; Value P_4_22716 = null;
{ Value j_22718 = p_22711;
for (; less(j_22718, q2_22712, 2); (j_22718 = Value((num(j_22718) + 1.0)))) {
{
Value A4_22719 = listed({add(x02_22598, Value(({ Value t37867 = j_22718; (num(t37867) * num(SP_22124->v)); }))), element(Y2_22599, j_22718)}); Value B15_22720 = f2304(j_22718, 1.0, i0_22596, dx_22595, way4_22647, from4_22602, world_22023, n3_22593, x02_22598, SP_22124, PX_22057, z2_22610, Y2_22599, PY_22058, R6_22603, land2_22039, f3_22042, z_22594, R22_22612, dx2_22611, G22_22654, carX_22052, s2_22044, dz_22034, yh_22054, H0_22051);
(void)({ const Value t37868 = o_22713; ({ const Value t37869[] = {Value((num(j_22718) - num(p_22711))), Value(0.0), A4_22719}; invoke(t37868, NM(526), SITE(24250), t37869, uint32_t(3)); }); });
(void)({ const Value t37870 = o_22713; ({ const Value t37871[] = {Value(({ Value t37872 = lengthOf(o_22713, SITE(24251)); (num(t37872) - (num(j_22718) - num(p_22711))); })), Value(0.0), B15_22720}; invoke(t37870, NM(526), SITE(24252), t37871, uint32_t(3)); }); });
if (truthy(P_4_22716)) {
{
const Value t37873 = listOf(P_4_22716); Value C7_22721 = element(t37873, 0.0); Value D11_22722 = element(t37873, 1.0);
(void)(wide4_22714 = ({ double t37881 = wide4_22714; (t37881 + std::fabs(({ double t37880 = ({ double t37876 = ({ Value t37874 = element(B15_22720, 0.0); (num(t37874) - num(element(C7_22721, 0.0))); }); (t37876 * ({ Value t37875 = element(A4_22719, 1.0); (num(t37875) - num(element(D11_22722, 1.0))); })); }); (t37880 - ({ double t37879 = ({ Value t37877 = element(A4_22719, 0.0); (num(t37877) - num(element(D11_22722, 0.0))); }); (t37879 * ({ Value t37878 = element(B15_22720, 1.0); (num(t37878) - num(element(C7_22721, 1.0))); })); })); }))); }));
(void)(len__22715 = ({ double t37889 = len__22715; (t37889 + ({ double t37888 = ({ double t37884 = ({ Value t37882 = element(A4_22719, 0.0); (num(t37882) - num(element(C7_22721, 0.0))); }); Jhypot(t37884, ({ Value t37883 = element(A4_22719, 1.0); (num(t37883) - num(element(C7_22721, 1.0))); })); }); (t37888 + ({ double t37887 = ({ Value t37885 = element(B15_22720, 0.0); (num(t37885) - num(element(D11_22722, 0.0))); }); Jhypot(t37887, ({ Value t37886 = element(B15_22720, 1.0); (num(t37886) - num(element(D11_22722, 1.0))); })); })); })); }));
}
} else {
(void)(len__22715 = ({ double t37893 = len__22715; (t37893 + ({ double t37892 = ({ Value t37890 = element(A4_22719, 0.0); (num(t37890) - num(element(B15_22720, 0.0))); }); Jhypot(t37892, ({ Value t37891 = element(A4_22719, 1.0); (num(t37891) - num(element(B15_22720, 1.0))); })); })); }));
}
if (equal(j_22718, q2_22712)) {
(void)(len__22715 = ({ double t37897 = len__22715; (t37897 + ({ double t37896 = ({ Value t37894 = element(A4_22719, 0.0); (num(t37894) - num(element(B15_22720, 0.0))); }); Jhypot(t37896, ({ Value t37895 = element(A4_22719, 1.0); (num(t37895) - num(element(B15_22720, 1.0))); })); })); }));
}
(void)(P_4_22716 = listed({A4_22719, B15_22720}));
}
} }
Value al_22717 = ({ const Value t37898[] = {Value(((({ double t37900 = wide4_22714; (t37900 / ({ const double t37899 = len__22715; truthy(t37899) ? t37899 : 1.0; })); }) - 3.0) / 3.0))}; call(G.clamp4_264, undefined, t37898, uint32_t(1)); });
if (less(al_22717, Value(0.0), 2)) {
continue;
}
(void)({ const Value t37901 = get(G.ROCK_2626, NM(117), SITE(24253)); ({ const Value t37902[] = {o_22713}; invoke(t37901, NM(2), SITE(24254), t37902, uint32_t(1)); }); });
if (less(al_22717, Value(1.0), 0)) {
(void)({ const Value t37903 = thin4_22661; ({ const Value t37904[] = {listed({r4_22710, al_22717})}; invoke(t37903, NM(2), SITE(24255), t37904, uint32_t(1)); }); });
} else {
(void)({ const Value t37905 = some2_22662->v; ({ const Value t37906[] = {r4_22710}; invoke(t37905, NM(2), SITE(24256), t37906, uint32_t(1)); }); });
}
}
}
Value solid3_22663 = some2_22662->v; Value al0_22664 = get(c2_22021->v, NM(30), SITE(24257));
{ double t__22723 = (-1.0);
for (; ({ double t37908 = t__22723; less(Value(t37908), lengthOf(thin4_22661, SITE(24258)), 0); }); (t__22723 = (t__22723 + 1.0))) {
{
(void)(some2_22662->v = ((t__22723 < 0.0) ? solid3_22663 : listed({element(element(thin4_22661, t__22723), 0.0)})));
if (!truthy(lengthOf(some2_22662->v, SITE(24259)))) {
continue;
}
(void)({ Value t37910 = c2_22021->v; ({ const double t37909 = (num(al0_22664) * num(((t__22723 < 0.0) ? Value(1.0) : element(element(thin4_22661, t__22723), 1.0)))); set(t37910, NM(30), Value(t37909), SITE(24260)); t37909; }); });
double lip_22724 = ((n3_22593 == (num(lengthOf(G.Z3_2624, SITE(24261))) - 1.0)) ? 0.05 : 0.0);
if (rough_22658) {
{
(void)f2306(lip_22724, 1.03, 2.2, c2_22021, some2_22662, x02_22598, SP_22124, Y2_22599, land2_22039, i0_22596, dx_22595, z_22594, M_2_22657, world_22023, n3_22593, way4_22647, from4_22602, PX_22057, z2_22610, PY_22058, R6_22603, f3_22042, R22_22612, dx2_22611, G22_22654, carX_22052, s2_22044, dz_22034, yh_22054, H0_22051, bot_22055);
(void)({ Value t37917 = c2_22021->v; ({ const Value t37916 = ({ const Value t37911[] = {f2592(z_22594, ({ const Value t37914 = ({ const Value t37912[] = {({ const Value t37913[] = {warm__22606, listed({Value(112.0), Value(96.0), Value(70.0)}), Value(0.45)}; call(G.mixc3_2555, undefined, t37913, uint32_t(3)); }), ground8_22115->v, Value(0.25)}; call(G.mixc3_2555, undefined, t37912, uint32_t(3)); }); ({ const Value t37915[] = {Value(function(w2308, "", 1, {Value(lit8_22652)}, 2))}; invoke(t37914, NM(16), SITE(24262), t37915, uint32_t(1)); }); }), ground8_22115, L5_22079, airy2_22120, st6_22024, here3_22049)}; call(G.css2_2554, undefined, t37911, uint32_t(1)); }); set(t37917, NM(27), t37916, SITE(24263)); t37916; }); });
(void)({ const Value t37918 = c2_22021->v; invoke(t37918, NM(204), SITE(24264), nullptr, uint32_t(0)); });
}
}
(void)f2306(lip_22724, 1.0, (rough_22658 ? 0.8 : 0.0), c2_22021, some2_22662, x02_22598, SP_22124, Y2_22599, land2_22039, i0_22596, dx_22595, z_22594, M_2_22657, world_22023, n3_22593, way4_22647, from4_22602, PX_22057, z2_22610, PY_22058, R6_22603, f3_22042, R22_22612, dx2_22611, G22_22654, carX_22052, s2_22044, dz_22034, yh_22054, H0_22051, bot_22055);
(void)({ Value t37923 = c2_22021->v; ({ const Value t37922 = ({ const Value t37919[] = {f2592(z_22594, ({ const Value t37920 = warm__22606; ({ const Value t37921[] = {Value(function(w2309, "", 1, {Value(lit8_22652)}, 2))}; invoke(t37920, NM(16), SITE(24265), t37921, uint32_t(1)); }); }), ground8_22115, L5_22079, airy2_22120, st6_22024, here3_22049)}; call(G.css2_2554, undefined, t37919, uint32_t(1)); }); set(t37923, NM(27), t37922, SITE(24266)); t37922; }); });
(void)({ const Value t37924 = c2_22021->v; invoke(t37924, NM(204), SITE(24267), nullptr, uint32_t(0)); });
(void)f2306(0.74, 1.12, MISSING, c2_22021, some2_22662, x02_22598, SP_22124, Y2_22599, land2_22039, i0_22596, dx_22595, z_22594, M_2_22657, world_22023, n3_22593, way4_22647, from4_22602, PX_22057, z2_22610, PY_22058, R6_22603, f3_22042, R22_22612, dx2_22611, G22_22654, carX_22052, s2_22044, dz_22034, yh_22054, H0_22051, bot_22055);
(void)({ Value t37930 = c2_22021->v; ({ const Value t37929 = ({ const Value t37925[] = {f2592(z_22594, ({ const Value t37927 = ({ const Value t37926[] = {warm__22606, (wet__22605 ? listed({Value(96.0), Value(84.0), Value(58.0)}) : ground8_22115->v), Value((wet__22605 ? 0.5 : 0.3))}; call(G.mixc3_2555, undefined, t37926, uint32_t(3)); }); ({ const Value t37928[] = {Value(function(w2310, "", 2, {Value(lit8_22652), Value(wet__22605)}, 2))}; invoke(t37927, NM(16), SITE(24268), t37928, uint32_t(1)); }); }), ground8_22115, L5_22079, airy2_22120, st6_22024, here3_22049), Value(0.7)}; call(G.css2_2554, undefined, t37925, uint32_t(2)); }); set(t37930, NM(27), t37929, SITE(24269)); t37929; }); });
if (!rough_22658) {
(void)({ const Value t37931 = c2_22021->v; invoke(t37931, NM(204), SITE(24270), nullptr, uint32_t(0)); });
}
if (less(z_22594, Value(600.0), 0)) {
{
(void)({ const Value t37932 = c2_22021->v; invoke(t37932, NM(119), SITE(24271), nullptr, uint32_t(0)); });
for (Walk t37933(some2_22662->v); t37933.next();) { const Value t37934 = listOf(t37933.now()); Value p_22729 = element(t37934, 0.0); Value q2_22730 = element(t37934, 1.0);
{ Value j_22731 = p_22729;
for (; less(j_22731, q2_22730, 2); (j_22731 = Value((num(j_22731) + 1.0)))) {
{
Value h5_22732 = ({ const Value t37936[] = {get(world_22023, NM(492), SITE(24272)), Value((1746.0 + n3_22593)), add(Value(i0_22596), j_22731)}; call(G.hash_268, undefined, t37936, uint32_t(3)); });
if (less(h5_22732, Value(0.16), 1)) {
continue;
}
Value x_22733 = add(x02_22598, Value(({ Value t37937 = j_22731; (num(t37937) * num(SP_22124->v)); }))); Value y_22734 = ({ Value t37938 = element(Y2_22599, j_22731); add(t37938, Value((60.0 * num(h5_22732)))); }); Value foot_2_22735 = f2304(j_22731, 0.9, i0_22596, dx_22595, way4_22647, from4_22602, world_22023, n3_22593, x02_22598, SP_22124, PX_22057, z2_22610, Y2_22599, PY_22058, R6_22603, land2_22039, f3_22042, z_22594, R22_22612, dx2_22611, G22_22654, carX_22052, s2_22044, dz_22034, yh_22054, H0_22051); double t_22736 = ({ double t37939 = (14.0 + (260.0 * num(h5_22732))); Jmin(t37939, (num(element(foot_2_22735, 1.0)) - num(y_22734))); });
if (((t_22736 < 12.0) || (((num(way4_22647) * (num(element(foot_2_22735, 0.0)) - num(x_22733))) < 0.0) && (std::fabs((num(element(foot_2_22735, 0.0)) - num(x_22733))) > t_22736)))) {
continue;
}
(void)({ const Value t37940 = c2_22021->v; ({ const Value t37941[] = {x_22733, y_22734}; invoke(t37940, NM(326), SITE(24273), t37941, uint32_t(2)); }); });
(void)({ const Value t37942 = c2_22021->v; ({ const Value t37943[] = {({ Value t37944 = add(x_22733, Value(((num(way4_22647) * t_22736) * 0.1))); add(t37944, Value(f2302(j_22731, world_22023, n3_22593))); }), add(y_22734, Value((t_22736 * 0.55)))}; invoke(t37942, NM(276), SITE(24274), t37943, uint32_t(2)); }); });
(void)({ const Value t37945 = c2_22021->v; ({ const Value t37946[] = {add(x_22733, Value(((num(way4_22647) * t_22736) * 0.16))), add(y_22734, Value(t_22736))}; invoke(t37945, NM(276), SITE(24275), t37946, uint32_t(2)); }); });
}
} }
}
(void)({ Value t37951 = c2_22021->v; ({ const Value t37950 = ({ const Value t37947[] = {f2592(z_22594, ({ const Value t37948 = warm__22606; ({ const Value t37949[] = {Value(function(w2311, "", 1, {Value(lit8_22652)}, 2))}; invoke(t37948, NM(16), SITE(24276), t37949, uint32_t(1)); }); }), ground8_22115, L5_22079, airy2_22120, st6_22024, here3_22049), Value(0.7)}; call(G.css2_2554, undefined, t37947, uint32_t(2)); }); set(t37951, NM(289), t37950, SITE(24277)); t37950; }); });
(void)({ const double t37952 = 1.0; set(c2_22021->v, NM(290), Value(t37952), SITE(24278)); t37952; });
(void)({ const Value t37953 = c2_22021->v; invoke(t37953, NM(291), SITE(24279), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t37954 = al0_22664; set(c2_22021->v, NM(30), t37954, SITE(24280)); t37954; });
}
}
}
}
return undefined;
}
// J5 83028
double f2302(Value q2_22673, Value world_22023, double n3_22593) { Globals& G = *now_; 
return ((num(({ const Value t38005[] = {get(world_22023, NM(492), SITE(24302)), Value((1745.0 + n3_22593)), q2_22673}; call(G.hash_268, undefined, t38005, uint32_t(3)); })) - 0.5) * 9.0);
}
// under_2 83498
Value w2345(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_23000 = c.fn->held_()[0]; const double SP__23002 = num(c.fn->held_()[1]); const double N8_23001 = num(c.fn->held_()[2]); const Value Y2_22999 = c.fn->held_()[3];  Value p_23027 = c[0]; 
if (!truthy(p_23027)) {
return Value(9.0);
}
Value i_23028 = ({ const Value t38752[] = {Value(((num(element(p_23027, 0.0)) - num(x02_23000)) / SP__23002)), Value(0.0), Value((N8_23001 - 1.001))}; call(G.clamp4_264, undefined, t38752, uint32_t(3)); }); double j_23029 = double(i32(num(i_23028)) | i32(0.0));
return Value(({ double t38754 = (num(element(p_23027, 1.0)) - 2.0); (t38754 - num(({ const Value t38753[] = {element(Y2_22999, j_23029), element(Y2_22999, Jmin((N8_23001 - 1.0), (j_23029 + 1.0))), Value((num(i_23028) - j_23029))}; call(G.mix3_265, undefined, t38753, uint32_t(3)); }))); }));
}
// function 85027
Value w2462(const Call& c) { (void)c;   Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_23906 = c[0]; Value i_23907 = c[1]; 
return ({ const Value t41262 = c2_22021->v; const Value t41263 = element(t41262, (truthy(i_23907) ? TX(257) : TX(258))); ({ const Value t41264[] = {element(p_23906, 0.0), Value(({ Value t41265 = element(p_23906, 1.0); (num(t41265) - num(element(p_23906, 2.0))); }))}; call(t41263, t41262, t41264, uint32_t(2)); }); });
}
// sign4 85747
Value f2513(Value i_24208, Value hot4_24209, Value world_22023, Box* f3_22042, Box* dz_22034, Box* PX_22057, Value box11_22022, Box* right2_22056, Box* L5_22079, Box* c2_22021, Box* near15_22173, Box* board10_22277, Value st6_22024, Box* PY_22058, Box* line10_22118, Box* pale2_22117, Box* smear_22123, Box* RG_22035, Box* land2_22039, Box* carX_22052, Box* s2_22044, Box* yh_22054, Box* H0_22051, Box* keep4_22133, Box* big4_22126, Box* turn8_22038, Box* sunX_22063, Box* view10_22059, Box* along4_22253, Box* inTunnel_22139, Box* v_22031, Box* vel_22030, Box* k_22041, Box* bot_22055, Box* X0_22157, Box* X1_22158, Box* white2_22073, Box* here3_22049, Box* here__22077, Box* time_22036, Box* sky3_22060, Box* lamps4_22092, Box* lampK_22089, Box* glare2_22096, Box* thick_22098, Box* win3_22101, Box* hour_22097, Box* dew_22125, Box* doy_22068, Box* sunEl_22061, Box* bare6_22070, Box* autumn2_22069, Box* snow2_22071, Box* ra_22074, Box* rb_22075, Box* rt_22076, Box* now4_22104, Box* own9_22029, Box* len3_22040, Box* water5_22138, Box* seaNow_22147, Box* FARS2_22152, Box* motor_22153, Box* tone3_22122, Box* across4_22205, Box* airy2_22120, Box* frost_22112, Box* dry6_22113, Box* ground8_22115, Box* rock3_22116, Box* ride6_22290, Box* veh_22292, Box* folk4_22246, Box* lives_22242, Box* herd_22250, Box* animal_22248, Box* stroll2_22247, Box* looks_22245, Box* dust2_22251, Box* blinkOn_22252, Box* headlamp_22294, Box* clearOf_22180, Box* kit__22129) { Globals& G = *now_; 
bool US3_24210 = equal(get(get(world_22023, NM(104), SITE(26500)), NM(1427), SITE(26501)), TX(758));
Value z_24211 = f2617(get(i_24208, NM(103), SITE(26502)), world_22023, land2_22039); double K2_24212 = (num(f3_22042->v) / num(add(z_24211, dz_22034->v))); Value txt_24215 = Value(function(w2516, "txt", 4, {Value(reinterpret_cast<uint64_t>(c2_22021), 0)}, 2));
if (equal(get(i_24208, NM(83), SITE(26503)), TX(54))) {
for (Walk t41928(({ const Value t41929[] = {get(world_22023, NM(104), SITE(26504))}; call(G.boardsOf_1484, undefined, t41929, uint32_t(1)); })); t41928.next();) { Value d_24227 = t41928.now();
{
Box* X_24228 = box(Value((({ Value t41930 = get(i_24208, NM(103), SITE(26505)); (num(t41930) - num(get(G.STOP_1480, NM(123), SITE(26506)))); }) - num(d_24227))));
if (truthy(({ const Value t41931 = near15_22173->v; ({ const Value t41932[] = {Value(function(w2517, "", 1, {Value(reinterpret_cast<uint64_t>(X_24228), 0)}, 2))}; invoke(t41931, NM(73), SITE(26507), t41932, uint32_t(1)); }); }))) {
(void)(X_24228->v = Value((num(X_24228->v) - 26.0)));
}
if (!f2514(X_24228->v, MISSING, PX_22057, z_24211, box11_22022, right2_22056, carX_22052, s2_22044, f3_22042, dz_22034)) {
continue;
}
Value a2_24229 = f2515(X_24228->v, L5_22079, hot4_24209); bool last4_24230 = (equal(d_24227, Value(300.0)) && !truthy(({ const Value t41933[] = {get(world_22023, NM(104), SITE(26508))}; call(G.countsDown_1483, undefined, t41933, uint32_t(1)); }))); double W9_24231 = (less(d_24227, Value(300.0), 1) ? 44.0 : (last4_24230 ? (US3_24210 ? 58.0 : 34.0) : 13.0)); const Value t41939 = listOf(({ Value t41937 = X_24228->v; Value t41938 = ({ const Value t41934[] = {({ const Value t41935[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), a2_24229}; call(G.mixc3_2555, undefined, t41935, uint32_t(3)); })}; call(G.css2_2554, undefined, t41934, uint32_t(1)); }); f2511(t41937, z_24211, Value(1.5), Value(W9_24231), Value(((last4_24230 && US3_24210) ? 26.0 : 17.0)), t41938, ({ const Value t41936[] = {G.WHITE10_2631, Value((0.8 * num(a2_24229)))}; call(G.css2_2554, undefined, t41936, uint32_t(2)); }), undefined, f3_22042, dz_22034, PX_22057, PY_22058, world_22023, smear_22123, line10_22118, c2_22021, carX_22052, s2_22044, yh_22054, H0_22051); })); Value x_24232 = element(t41939, 0.0); Value y_24233 = element(t41939, 1.0);
if (less(d_24227, Value(300.0), 1)) {
{
(void)f2520((num(x_24232) - 15.0), y_24233, a2_24229, c2_22021);
(void)({ Value t41941 = (equal(get(st6_22024, NM(1077), SITE(26509)), TX(1106)) ? add((equal(d_24227, Value(2000.0)) ? TX(2033) : TX(2034)), TX(2035)) : add(Value((num(d_24227) / 1000.0)), TX(2036))); Value t41942 = add(x_24232, Value(7.0)); Value t41943 = add(y_24233, Value(4.0)); f2516(t41941, t41942, t41943, ({ const Value t41940[] = {G.WHITE10_2631, a2_24229}; call(G.css2_2554, undefined, t41940, uint32_t(2)); }), Value(10.5), undefined, c2_22021); });
}
} else {
if (last4_24230) {
{
double h5_24235 = (US3_24210 ? (-5.0) : 0.0); Value q2_24236 = add(x_24232, Value((US3_24210 ? 10.0 : 7.0)));
(void)({ double t41944 = (US3_24210 ? (num(x_24232) - 9.0) : (num(x_24232) - 8.0)); f2520(t41944, add(y_24233, Value(h5_24235)), a2_24229, c2_22021); });
(void)({ Value t41947 = c2_22021->v; ({ const Value t41946 = ({ const Value t41945[] = {G.WHITE10_2631, a2_24229}; call(G.css2_2554, undefined, t41945, uint32_t(2)); }); set(t41947, NM(289), t41946, SITE(26510)); t41946; }); });
(void)({ const double t41948 = 1.8; set(c2_22021->v, NM(290), Value(t41948), SITE(26511)); t41948; });
(void)({ const Value t41949 = c2_22021->v; invoke(t41949, NM(119), SITE(26512), nullptr, uint32_t(0)); });
(void)({ const Value t41950 = c2_22021->v; ({ const Value t41951[] = {Value((num(q2_24236) - 4.0)), add(add(y_24233, Value(h5_24235)), Value(4.0))}; invoke(t41950, NM(326), SITE(26513), t41951, uint32_t(2)); }); });
(void)({ const Value t41952 = c2_22021->v; ({ const Value t41953[] = {add(q2_24236, Value(4.0)), Value((num(add(y_24233, Value(h5_24235))) - 4.0))}; invoke(t41952, NM(276), SITE(26514), t41953, uint32_t(2)); }); });
(void)({ const Value t41954 = c2_22021->v; ({ const Value t41955[] = {Value((num(q2_24236) - 1.5)), Value((num(add(y_24233, Value(h5_24235))) - 4.0))}; invoke(t41954, NM(326), SITE(26515), t41955, uint32_t(2)); }); });
(void)({ const Value t41956 = c2_22021->v; ({ const Value t41957[] = {add(q2_24236, Value(4.0)), Value((num(add(y_24233, Value(h5_24235))) - 4.0))}; invoke(t41956, NM(276), SITE(26516), t41957, uint32_t(2)); }); });
(void)({ const Value t41958 = c2_22021->v; ({ const Value t41959[] = {add(q2_24236, Value(4.0)), add(add(y_24233, Value(h5_24235)), Value(1.5))}; invoke(t41958, NM(276), SITE(26517), t41959, uint32_t(2)); }); });
(void)({ const Value t41960 = c2_22021->v; invoke(t41960, NM(291), SITE(26518), nullptr, uint32_t(0)); });
if (US3_24210) {
(void)({ Value t41962 = add(y_24233, Value(9.5)); f2516(TX(2037), x_24232, t41962, ({ const Value t41961[] = {G.WHITE10_2631, a2_24229}; call(G.css2_2554, undefined, t41961, uint32_t(2)); }), Value(9.5), undefined, c2_22021); });
}
}
} else {
{
(void)({ Value t41965 = c2_22021->v; ({ const Value t41964 = ({ const Value t41963[] = {G.WHITE10_2631, a2_24229}; call(G.css2_2554, undefined, t41963, uint32_t(2)); }); set(t41965, NM(289), t41964, SITE(26519)); t41964; }); });
(void)({ const double t41966 = 1.5; set(c2_22021->v, NM(290), Value(t41966), SITE(26520)); t41966; });
(void)({ const Value t41967 = c2_22021->v; invoke(t41967, NM(119), SITE(26521), nullptr, uint32_t(0)); });
{ double e_24237 = 0.0;
for (; ({ double t41969 = e_24237; (t41969 < (num(d_24227) / 100.0)); }); (e_24237 = (e_24237 + 1.0))) {
{
(void)({ const Value t41970 = c2_22021->v; ({ const Value t41971[] = {Value((num(x_24232) - 3.5)), Value(({ Value t41972 = add(y_24233, Value(5.0)); (num(t41972) - (e_24237 * 4.4)); }))}; invoke(t41970, NM(326), SITE(26522), t41971, uint32_t(2)); }); });
(void)({ const Value t41973 = c2_22021->v; ({ const Value t41974[] = {add(x_24232, Value(3.5)), Value(({ Value t41975 = add(y_24233, Value(2.0)); (num(t41975) - (e_24237 * 4.4)); }))}; invoke(t41973, NM(276), SITE(26523), t41974, uint32_t(2)); }); });
}
} }
(void)({ const Value t41976 = c2_22021->v; invoke(t41976, NM(291), SITE(26524), nullptr, uint32_t(0)); });
}
}
}
(void)({ const double t41977 = 1.0; set(c2_22021->v, NM(30), Value(t41977), SITE(26525)); t41977; });
}
}
}
if ((equal(get(i_24208, NM(83), SITE(26526)), TX(642)) && US3_24210)) {
{
if (!f2514(get(i_24208, NM(103), SITE(26527)), MISSING, PX_22057, z_24211, box11_22022, right2_22056, carX_22052, s2_22044, f3_22042, dz_22034)) {
return undefined;
}
Value a2_24238 = f2515(get(i_24208, NM(103), SITE(26528)), L5_22079, hot4_24209); Value n3_24239 = (equal(get(st6_22024, NM(1077), SITE(26531)), TX(1106)) ? Value((Jround(((num(get(i_24208, NM(296), SITE(26529))) / 1.609) / 5.0)) * 5.0)) : get(i_24208, NM(296), SITE(26530))); const Value t41981 = listOf(({ Value t41980 = get(i_24208, NM(103), SITE(26532)); f2511(t41980, z_24211, Value(1.9), Value(19.0), Value(24.0), ({ const Value t41978[] = {({ const Value t41979[] = {get(L5_22079->v, NM(104), SITE(26533)), G.WHITE10_2631, Value((0.82 * num(a2_24238)))}; call(G.mixc3_2555, undefined, t41979, uint32_t(3)); })}; call(G.css2_2554, undefined, t41978, uint32_t(1)); }), TX(2038), undefined, f3_22042, dz_22034, PX_22057, PY_22058, world_22023, smear_22123, line10_22118, c2_22021, carX_22052, s2_22044, yh_22054, H0_22051); })); Value x_24240 = element(t41981, 0.0); Value y_24241 = element(t41981, 1.0);
(void)f2516(TX(2039), x_24240, Value((num(y_24241) - 5.4)), TX(2038), Value(5.0), Value(700.0), c2_22021);
(void)f2516(TX(2040), x_24240, Value((num(y_24241) - 0.6)), TX(2038), Value(5.0), Value(700.0), c2_22021);
(void)({ Value t41982 = add(y_24241, Value(9.4)); f2516(n3_24239, x_24240, t41982, TX(2038), Value((less(n3_24239, Value(99.0), 1) ? 9.6 : 11.5)), Value(700.0), c2_22021); });
(void)({ const double t41983 = 1.0; set(c2_22021->v, NM(30), Value(t41983), SITE(26534)); t41983; });
return undefined;
}
}
if ((equal(get(i_24208, NM(83), SITE(26535)), TX(642)) && f2514(get(i_24208, NM(103), SITE(26536)), MISSING, PX_22057, z_24211, box11_22022, right2_22056, carX_22052, s2_22044, f3_22042, dz_22034))) {
{
Value a2_24242 = f2515(get(i_24208, NM(103), SITE(26537)), L5_22079, hot4_24209); Value x_24243 = f2571(get(i_24208, NM(103), SITE(26538)), z_24211, carX_22052, s2_22044, f3_22042, dz_22034); double y_24244 = f2572(({ const Value t41984 = world_22023; ({ const Value t41985[] = {get(i_24208, NM(103), SITE(26539))}; invoke(t41984, NM(42), SITE(26540), t41985, uint32_t(1)); }); }), z_24211, yh_22054, H0_22051, f3_22042, dz_22034); double yy_24245 = (y_24244 - (2.5 * K2_24212)); double R6_24246 = 8.6;
(void)({ Value t41989 = c2_22021->v; ({ const Value t41988 = ({ const Value t41986[] = {({ const Value t41987[] = {line10_22118->v, pale2_22117->v, Value(0.45)}; call(G.mixc3_2555, undefined, t41987, uint32_t(3)); }), Value(0.9)}; call(G.css2_2554, undefined, t41986, uint32_t(2)); }); set(t41989, NM(289), t41988, SITE(26541)); t41988; }); });
(void)({ const double t41990 = Jmax(1.4, (0.07 * K2_24212)); set(c2_22021->v, NM(290), Value(t41990), SITE(26542)); t41990; });
(void)({ const Value t41991 = c2_22021->v; invoke(t41991, NM(119), SITE(26543), nullptr, uint32_t(0)); });
(void)({ const Value t41992 = c2_22021->v; ({ const Value t41993[] = {x_24243, Value(y_24244)}; invoke(t41992, NM(326), SITE(26544), t41993, uint32_t(2)); }); });
(void)({ const Value t41994 = c2_22021->v; ({ const Value t41995[] = {x_24243, Value((yy_24245 + R6_24246))}; invoke(t41994, NM(276), SITE(26545), t41995, uint32_t(2)); }); });
(void)({ const Value t41996 = c2_22021->v; invoke(t41996, NM(291), SITE(26546), nullptr, uint32_t(0)); });
(void)({ Value t41999 = c2_22021->v; ({ const double t41998 = (1.0 - (0.5 * num(({ const Value t41997[] = {Value(((num(smear_22123->v) * K2_24212) / 30.0))}; call(G.clamp4_264, undefined, t41997, uint32_t(1)); })))); set(t41999, NM(30), Value(t41998), SITE(26547)); t41998; }); });
(void)({ const Value t42000 = c2_22021->v; invoke(t42000, NM(119), SITE(26548), nullptr, uint32_t(0)); });
(void)({ const Value t42001 = c2_22021->v; ({ const Value t42002[] = {x_24243, Value(yy_24245), Value(R6_24246), Value(0.0), Value(G.TAU35_2617)}; invoke(t42001, NM(275), SITE(26549), t42002, uint32_t(5)); }); });
(void)({ Value t42006 = c2_22021->v; ({ const Value t42005 = ({ const Value t42003[] = {({ const Value t42004[] = {get(L5_22079->v, NM(104), SITE(26550)), G.WHITE10_2631, Value((0.82 * num(a2_24242)))}; call(G.mixc3_2555, undefined, t42004, uint32_t(3)); })}; call(G.css2_2554, undefined, t42003, uint32_t(1)); }); set(t42006, NM(27), t42005, SITE(26551)); t42005; }); });
(void)({ const Value t42007 = c2_22021->v; invoke(t42007, NM(204), SITE(26552), nullptr, uint32_t(0)); });
if (truthy(get(i_24208, NM(296), SITE(26553)))) {
{
(void)({ Value t42011 = c2_22021->v; ({ const Value t42010 = ({ const Value t42008[] = {({ const Value t42009[] = {get(L5_22079->v, NM(104), SITE(26554)), listed({Value(214.0), Value(48.0), Value(42.0)}), a2_24242}; call(G.mixc3_2555, undefined, t42009, uint32_t(3)); })}; call(G.css2_2554, undefined, t42008, uint32_t(1)); }); set(t42011, NM(289), t42010, SITE(26555)); t42010; }); });
(void)({ const double t42012 = 2.2; set(c2_22021->v, NM(290), Value(t42012), SITE(26556)); t42012; });
(void)({ const Value t42013 = c2_22021->v; invoke(t42013, NM(119), SITE(26557), nullptr, uint32_t(0)); });
(void)({ const Value t42014 = c2_22021->v; ({ const Value t42015[] = {x_24243, Value(yy_24245), Value((R6_24246 - 1.2)), Value(0.0), Value(G.TAU35_2617)}; invoke(t42014, NM(275), SITE(26558), t42015, uint32_t(5)); }); });
(void)({ const Value t42016 = c2_22021->v; invoke(t42016, NM(291), SITE(26559), nullptr, uint32_t(0)); });
(void)({ Value t42019 = (equal(get(st6_22024, NM(1077), SITE(26562)), TX(1106)) ? Value((Jround(((num(get(i_24208, NM(296), SITE(26560))) / 1.609) / 5.0)) * 5.0)) : get(i_24208, NM(296), SITE(26561))); Value t42020 = ({ const Value t42017[] = {({ const Value t42018[] = {world_22023, get(i_24208, NM(103), SITE(26563))}; call(G.figureAt_1670, undefined, t42018, uint32_t(2)); })}; call(G.css2_2554, undefined, t42017, uint32_t(1)); }); f2516(t42019, x_24243, Value((yy_24245 + 3.8)), t42020, Value((less(get(i_24208, NM(296), SITE(26564)), Value(99.0), 1) ? 10.0 : 11.5)), Value(700.0), c2_22021); });
}
} else {
{
(void)({ const Value t42021 = TX(792); set(c2_22021->v, NM(289), t42021, SITE(26565)); t42021; });
(void)({ const double t42022 = 1.0; set(c2_22021->v, NM(290), Value(t42022), SITE(26566)); t42022; });
(void)({ const Value t42023 = c2_22021->v; invoke(t42023, NM(119), SITE(26567), nullptr, uint32_t(0)); });
for (Walk t42024(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t42024.next();) { Value q2_24247 = t42024.now();
{
(void)({ const Value t42025 = c2_22021->v; ({ const Value t42026[] = {add(Value((num(x_24243) - 5.0)), q2_24247), Value(((yy_24245 + 5.0) + (num(q2_24247) * 0.5)))}; invoke(t42025, NM(326), SITE(26568), t42026, uint32_t(2)); }); });
(void)({ const Value t42027 = c2_22021->v; ({ const Value t42028[] = {add(add(x_24243, Value(5.0)), q2_24247), Value(((yy_24245 - 5.0) + (num(q2_24247) * 0.5)))}; invoke(t42027, NM(276), SITE(26569), t42028, uint32_t(2)); }); });
}
}
(void)({ const Value t42029 = c2_22021->v; invoke(t42029, NM(291), SITE(26570), nullptr, uint32_t(0)); });
}
}
(void)({ const double t42030 = 1.0; set(c2_22021->v, NM(30), Value(t42030), SITE(26571)); t42030; });
}
}
if (equal(get(i_24208, NM(83), SITE(26572)), TX(762))) {
{
if (f2514(get(i_24208, NM(103), SITE(26573)), MISSING, PX_22057, z_24211, box11_22022, right2_22056, carX_22052, s2_22044, f3_22042, dz_22034)) {
(void)({ Value t42033 = f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129); Value t42034 = f2571(get(i_24208, NM(103), SITE(26574)), z_24211, carX_22052, s2_22044, f3_22042, dz_22034); double t42035 = f2572(({ const Value t42031 = world_22023; ({ const Value t42032[] = {get(i_24208, NM(103), SITE(26575))}; invoke(t42031, NM(42), SITE(26576), t42032, uint32_t(1)); }); }), z_24211, yh_22054, H0_22051, f3_22042, dz_22034); Value t42036 = get(i_24208, NM(126), SITE(26577)); f1954(t42033, t42034, t42035, K2_24212, t42036, f2515(get(i_24208, NM(103), SITE(26578)), L5_22079, hot4_24209), txt_24215); });
}
return undefined;
}
}

if (equal(get(i_24208, NM(83), SITE(26579)), TX(622))) {
(void)({ Value t42041 = get(i_24208, NM(103), SITE(26580)); Value t42042 = get(i_24208, NM(91), SITE(26581)); f2518(t42041, t42042, (equal(get(st6_22024, NM(1077), SITE(26586)), TX(1106)) ? add(({ const Value t42037 = Value(Jround((num(get(i_24208, NM(42), SITE(26582))) * 3.281))); ({ const Value t42038[] = {TX(2041)}; invoke(t42037, NM(1576), SITE(26583), t42038, uint32_t(1)); }); }), TX(2042)) : add(({ const Value t42039 = get(i_24208, NM(42), SITE(26584)); ({ const Value t42040[] = {TX(2041)}; invoke(t42039, NM(1576), SITE(26585), t42040, uint32_t(1)); }); }), TX(1964))), undefined, undefined, US3_24210, world_22023, c2_22021, board10_22277, z_24211, L5_22079, txt_24215, PX_22057, box11_22022, right2_22056, carX_22052, s2_22044, f3_22042, dz_22034, hot4_24209, PY_22058, smear_22123, line10_22118, yh_22054, H0_22051); });
}
if (equal(get(i_24208, NM(83), SITE(26587)), TX(492))) {
(void)({ Value t42043 = get(i_24208, NM(103), SITE(26588)); f2518(t42043, get(i_24208, NM(91), SITE(26589)), null, Value(true), undefined, US3_24210, world_22023, c2_22021, board10_22277, z_24211, L5_22079, txt_24215, PX_22057, box11_22022, right2_22056, carX_22052, s2_22044, f3_22042, dz_22034, hot4_24209, PY_22058, smear_22123, line10_22118, yh_22054, H0_22051); });
}
if (equal(get(i_24208, NM(83), SITE(26590)), TX(369))) {
(void)({ Value t42048 = get(i_24208, NM(103), SITE(26591)); Value t42049 = Value(toStr(get(i_24208, NM(126), SITE(26592)))); f2518(t42048, t42049, (equal(get(st6_22024, NM(1077), SITE(26597)), TX(1106)) ? add(({ const Value t42044 = Value(Jround((num(get(i_24208, NM(42), SITE(26593))) * 3.281))); ({ const Value t42045[] = {TX(2041)}; invoke(t42044, NM(1576), SITE(26594), t42045, uint32_t(1)); }); }), TX(2042)) : add(({ const Value t42046 = get(i_24208, NM(42), SITE(26595)); ({ const Value t42047[] = {TX(2041)}; invoke(t42046, NM(1576), SITE(26596), t42047, uint32_t(1)); }); }), TX(1964))), Value(false), Value(true), US3_24210, world_22023, c2_22021, board10_22277, z_24211, L5_22079, txt_24215, PX_22057, box11_22022, right2_22056, carX_22052, s2_22044, f3_22042, dz_22034, hot4_24209, PY_22058, smear_22123, line10_22118, yh_22054, H0_22051); });
}
if (equal(get(i_24208, NM(83), SITE(26598)), TX(495))) {
(void)({ double t42050 = (num(get(i_24208, NM(103), SITE(26599))) - 45.0); f2518(Value(t42050), get(i_24208, NM(91), SITE(26600)), undefined, undefined, undefined, US3_24210, world_22023, c2_22021, board10_22277, z_24211, L5_22079, txt_24215, PX_22057, box11_22022, right2_22056, carX_22052, s2_22044, f3_22042, dz_22034, hot4_24209, PY_22058, smear_22123, line10_22118, yh_22054, H0_22051); });
}
if (equal(get(i_24208, NM(83), SITE(26601)), TX(61))) {
(void)({ double t42055 = (num(get(i_24208, NM(103), SITE(26602))) - 130.0); Value t42056 = get(i_24208, NM(91), SITE(26603)); f2518(Value(t42055), t42056, (equal(get(st6_22024, NM(1077), SITE(26610)), TX(1106)) ? add(({ const Value t42051 = Value((num(get(i_24208, NM(85), SITE(26604))) / 1609.0)); ({ const Value t42052[] = {Value(1.0)}; invoke(t42051, NM(437), SITE(26605), t42052, uint32_t(1)); }); }), TX(2035)) : (less(get(i_24208, NM(85), SITE(26609)), Value(950.0), 1) ? add(({ const Value t42053 = Value((num(get(i_24208, NM(85), SITE(26606))) / 1000.0)); ({ const Value t42054[] = {Value(1.0)}; invoke(t42053, NM(437), SITE(26607), t42054, uint32_t(1)); }); }), TX(2036)) : add(Value((Jround((num(get(i_24208, NM(85), SITE(26608))) / 10.0)) * 10.0)), TX(1964)))), undefined, undefined, US3_24210, world_22023, c2_22021, board10_22277, z_24211, L5_22079, txt_24215, PX_22057, box11_22022, right2_22056, carX_22052, s2_22044, f3_22042, dz_22034, hot4_24209, PY_22058, smear_22123, line10_22118, yh_22054, H0_22051); });
}
if (equal(get(i_24208, NM(83), SITE(26611)), TX(55))) {
for (Walk t42057(listed({Value(1000.0), Value(300.0)})); t42057.next();) { Value e_24262 = t42057.now();
{
double X_24263 = (({ Value t42058 = get(i_24208, NM(103), SITE(26612)); (num(t42058) - num(get(G.STOP_1480, NM(123), SITE(26613)))); }) - num(e_24262));
if (!f2514(Value(X_24263), 90.0, PX_22057, z_24211, box11_22022, right2_22056, carX_22052, s2_22044, f3_22042, dz_22034)) {
continue;
}
Value q2_24264 = f2515(Value(X_24263), L5_22079, hot4_24209); Value t_24265 = (equal(e_24262, Value(1000.0)) ? (equal(get(st6_22024, NM(1077), SITE(26614)), TX(1106)) ? TX(2043) : TX(2044)) : (equal(get(st6_22024, NM(1077), SITE(26615)), TX(1106)) ? TX(2045) : TX(2046))); const Value t42063 = listOf(({ Value t42062 = ({ const Value t42059[] = {({ const Value t42060[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), q2_24264}; call(G.mixc3_2555, undefined, t42060, uint32_t(3)); })}; call(G.css2_2554, undefined, t42059, uint32_t(1)); }); f2511(Value(X_24263), z_24211, Value(1.6), Value((US3_24210 ? 66.0 : 56.0)), Value((US3_24210 ? 26.0 : 17.0)), t42062, ({ const Value t42061[] = {G.WHITE10_2631, Value((0.7 * num(q2_24264)))}; call(G.css2_2554, undefined, t42061, uint32_t(2)); }), undefined, f3_22042, dz_22034, PX_22057, PY_22058, world_22023, smear_22123, line10_22118, c2_22021, carX_22052, s2_22044, yh_22054, H0_22051); })); Value x_24266 = element(t42063, 0.0); Value y_24267 = element(t42063, 1.0);
if (US3_24210) {
{
(void)({ double t42065 = (num(y_24267) - 1.0); f2516(TX(2047), x_24266, Value(t42065), ({ const Value t42064[] = {G.WHITE10_2631, q2_24264}; call(G.css2_2554, undefined, t42064, uint32_t(2)); }), Value(10.5), undefined, c2_22021); });
(void)({ Value t42067 = add(y_24267, Value(9.5)); f2516(t_24265, x_24266, t42067, ({ const Value t42066[] = {G.WHITE10_2631, q2_24264}; call(G.css2_2554, undefined, t42066, uint32_t(2)); }), Value(9.5), undefined, c2_22021); });
}
} else {
{
(void)({ double t42069 = (num(x_24266) - 20.0); Value t42070 = add(y_24267, Value(4.8)); f2516(TX(304), Value(t42069), t42070, ({ const Value t42068[] = {G.WHITE10_2631, q2_24264}; call(G.css2_2554, undefined, t42068, uint32_t(2)); }), Value(13.0), Value(700.0), c2_22021); });
(void)f2519((num(x_24266) - 6.0), y_24267, q2_24264, c2_22021);
(void)({ Value t42072 = add(x_24266, Value(14.0)); Value t42073 = add(y_24267, Value(4.0)); f2516(t_24265, t42072, t42073, ({ const Value t42071[] = {G.WHITE10_2631, q2_24264}; call(G.css2_2554, undefined, t42071, uint32_t(2)); }), Value(10.0), undefined, c2_22021); });
}
}
(void)({ const double t42074 = 1.0; set(c2_22021->v, NM(30), Value(t42074), SITE(26616)); t42074; });
}
}
}
if ((((equal(get(i_24208, NM(83), SITE(26617)), TX(55)) || equal(get(i_24208, NM(83), SITE(26618)), TX(623))) && f2514(Value((num(get(i_24208, NM(103), SITE(26619))) - 20.0)), MISSING, PX_22057, z_24211, box11_22022, right2_22056, carX_22052, s2_22044, f3_22042, dz_22034)) && !truthy(get(element(RG_22035->v, get(({ const Value t42075 = world_22023; ({ const Value t42076[] = {get(i_24208, NM(103), SITE(26620))}; invoke(t42075, NM(480), SITE(26621), t42076, uint32_t(1)); }); }), NM(199), SITE(26622))), NM(64), SITE(26623))))) {
{
bool wide4_24268 = (US3_24210 && equal(get(i_24208, NM(83), SITE(26624)), TX(55))); const Value t42083 = listOf(({ double t42080 = (num(get(i_24208, NM(103), SITE(26625))) - 20.0); double t42081 = (equal(get(i_24208, NM(83), SITE(26626)), TX(55)) ? 2.9 : 1.5); Value t42082 = ({ const Value t42077[] = {({ const Value t42078[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), f2515(get(i_24208, NM(103), SITE(26627)), L5_22079, hot4_24209)}; call(G.mixc3_2555, undefined, t42078, uint32_t(3)); })}; call(G.css2_2554, undefined, t42077, uint32_t(1)); }); f2511(Value(t42080), z_24211, Value(t42081), Value((wide4_24268 ? 54.0 : 15.0)), Value(15.0), t42082, ({ const Value t42079[] = {G.WHITE10_2631, Value(0.7)}; call(G.css2_2554, undefined, t42079, uint32_t(2)); }), undefined, f3_22042, dz_22034, PX_22057, PY_22058, world_22023, smear_22123, line10_22118, c2_22021, carX_22052, s2_22044, yh_22054, H0_22051); })); Value x_24269 = element(t42083, 0.0); Value y_24270 = element(t42083, 1.0);
if (equal(get(i_24208, NM(83), SITE(26628)), TX(55))) {
(void)({ Value t42085 = add(y_24270, Value((wide4_24268 ? 3.8 : 4.6))); f2516((wide4_24268 ? TX(2047) : TX(304)), x_24269, t42085, ({ const Value t42084[] = {G.WHITE10_2631, Value(0.95)}; call(G.css2_2554, undefined, t42084, uint32_t(2)); }), Value((wide4_24268 ? 10.5 : 13.0)), undefined, c2_22021); });
} else {
{
(void)({ Value t42088 = c2_22021->v; ({ const Value t42087 = ({ const Value t42086[] = {G.WHITE10_2631, Value(0.95)}; call(G.css2_2554, undefined, t42086, uint32_t(2)); }); set(t42088, NM(289), t42087, SITE(26629)); t42087; }); });
(void)({ const double t42089 = 1.1; set(c2_22021->v, NM(290), Value(t42089), SITE(26630)); t42089; });
(void)({ const Value t42090 = c2_22021->v; invoke(t42090, NM(119), SITE(26631), nullptr, uint32_t(0)); });
(void)({ const Value t42091 = c2_22021->v; ({ const Value t42092[] = {Value((num(x_24269) - 5.0)), add(y_24270, Value(3.5))}; invoke(t42091, NM(326), SITE(26632), t42092, uint32_t(2)); }); });
(void)({ const Value t42093 = c2_22021->v; ({ const Value t42094[] = {Value((num(x_24269) - 1.5)), Value((num(y_24270) - 2.5))}; invoke(t42093, NM(276), SITE(26633), t42094, uint32_t(2)); }); });
(void)({ const Value t42095 = c2_22021->v; ({ const Value t42096[] = {add(x_24269, Value(1.0)), add(y_24270, Value(1.0))}; invoke(t42095, NM(276), SITE(26634), t42096, uint32_t(2)); }); });
(void)({ const Value t42097 = c2_22021->v; ({ const Value t42098[] = {add(x_24269, Value(2.8)), Value((num(y_24270) - 1.0))}; invoke(t42097, NM(276), SITE(26635), t42098, uint32_t(2)); }); });
(void)({ const Value t42099 = c2_22021->v; ({ const Value t42100[] = {add(x_24269, Value(5.4)), add(y_24270, Value(3.5))}; invoke(t42099, NM(276), SITE(26636), t42100, uint32_t(2)); }); });
(void)({ const Value t42101 = c2_22021->v; invoke(t42101, NM(291), SITE(26637), nullptr, uint32_t(0)); });
}
}
(void)({ const double t42102 = 1.0; set(c2_22021->v, NM(30), Value(t42102), SITE(26638)); t42102; });
}
}
return undefined;
}
Value w2513(const Call& c) { (void)c; const Value world_22023 = c.fn->held_()[0]; Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_22022 = c.fn->held_()[4]; Box* right2_22056 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* near15_22173 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* board10_22277 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st6_22024 = c.fn->held_()[10]; Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line10_22118 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* pale2_22117 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* smear_22123 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* RG_22035 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_22052 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* keep4_22133 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* big4_22126 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* turn8_22038 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_22063 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* view10_22059 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* along4_22253 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* inTunnel_22139 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_22031 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_22030 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_22041 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_22055 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X0_22157 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X1_22158 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* white2_22073 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here__22077 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* time_22036 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky3_22060 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps4_22092 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_22089 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare2_22096 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_22098 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_22101 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_22097 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_22125 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_22068 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_22061 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_22070 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_22069 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_22071 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_22074 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_22075 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_22076 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now4_22104 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own9_22029 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len3_22040 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_22138 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_22147 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_22152 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_22153 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* tone3_22122 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across4_22205 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* airy2_22120 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_22112 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_22113 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground8_22115 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_22116 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_22290 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_22292 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk4_22246 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_22242 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_22250 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_22248 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22247 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22245 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22251 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22252 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22294 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_22180 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__22129 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2513(c[0], c[1], world_22023, f3_22042, dz_22034, PX_22057, box11_22022, right2_22056, L5_22079, c2_22021, near15_22173, board10_22277, st6_22024, PY_22058, line10_22118, pale2_22117, smear_22123, RG_22035, land2_22039, carX_22052, s2_22044, yh_22054, H0_22051, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, v_22031, vel_22030, k_22041, bot_22055, X0_22157, X1_22158, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, clearOf_22180, kit__22129)); }
// function 82548
Value w2640(const Call& c) { (void)c;     Value p_24855 = c[0]; Value q2_24856 = c[1]; 
return Value(({ Value t43391 = get(q2_24856, NM(493), SITE(27424)); (num(t43391) - num(get(p_24855, NM(493), SITE(27425)))); }));
}
// shoreFrom 82578
Value f2642(Value sea2_24871, double N8_24872, Value FAR__24873, Value edge8_24874, Value FAR17_22192) { if (missing(FAR__24873)) FAR__24873 = FAR17_22192; if (missing(edge8_24874)) edge8_24874 = null; 
double P16_24875 = 70.0;
Value d_24876 = Value(1000000000.0);
{ double i_24877 = (-P16_24875);
for (; (i_24877 < N8_24872); (i_24877 = (i_24877 + 1.0))) {
{
(void)(d_24876 = (truthy(({ const Value t43420[] = {Value(i_24877)}; call(sea2_24871, undefined, t43420, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t43419 = d_24876; truthy(t43419) ? t43419 : Value(!truthy(edge8_24874)); })) ? add(d_24876, Value(1.0)) : ({ const Value t43418[] = {Value(i_24877), Value(1.0)}; call(edge8_24874, undefined, t43418, uint32_t(2)); }))));
if ((i_24877 >= 0.0)) {
(void)({ double t43422 = i_24877; ({ const Value t43421 = d_24876; put(FAR__24873, Value(t43422), t43421); t43421; }); });
}
}
} }
(void)(d_24876 = Value(1000000000.0));
{ double i_24878 = ((N8_24872 - 1.0) + P16_24875);
for (; (i_24878 >= 0.0); (i_24878 = (i_24878 - 1.0))) {
{
(void)(d_24876 = (truthy(({ const Value t43426[] = {Value(i_24878)}; call(sea2_24871, undefined, t43426, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t43425 = d_24876; truthy(t43425) ? t43425 : Value(!truthy(edge8_24874)); })) ? add(d_24876, Value(1.0)) : ({ const Value t43424[] = {Value(i_24878), Value((-1.0))}; call(edge8_24874, undefined, t43424, uint32_t(2)); }))));
if (((i_24878 < N8_24872) && ({ Value t43427 = d_24876; less(t43427, element(FAR__24873, i_24878), 0); }))) {
(void)({ double t43429 = i_24878; ({ const Value t43428 = d_24876; put(FAR__24873, Value(t43429), t43428); t43428; }); });
}
}
} }
return undefined;
}
// function 85178
Value w2668(const Call& c) { (void)c;   Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22157 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_22156 = num(c.fn->held_()[2]); const Value N__22163 = c.fn->held_()[3]; Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P15_22160 = c.fn->held_()[5]; const Value V5_22161 = c.fn->held_()[6]; Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_22052 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[13].b);  Value i_25024 = c[0]; Value k2_25025 = c[1]; 
Value x_25026 = ({ Value t43497 = add(X0_22157->v, Value((num(i_25024) * dX_22156))); f2571(t43497, element(N__22163, i_25024), carX_22052, s2_22044, f3_22042, dz_22034); }); double y_25027 = ({ double t43500 = ({ double t43499 = ({ Value t43498 = element(P15_22160, i_25024); (num(t43498) - num(element(V5_22161, i_25024))); }); (t43499 + (less(element(V5_22161, i_25024), Value(1.0), 1) ? 0.0 : 0.02)); }); f2572(Value(t43500), element(N__22163, i_25024), yh_22054, H0_22051, f3_22042, dz_22034); });
if (truthy(k2_25025)) { (void)({ const Value t43501 = c2_22021->v; ({ const Value t43502[] = {x_25026, Value(y_25027)}; invoke(t43501, NM(276), SITE(27468), t43502, uint32_t(2)); }); });
 } else { (void)({ const Value t43503 = c2_22021->v; ({ const Value t43504[] = {x_25026, Value(y_25027)}; invoke(t43503, NM(326), SITE(27469), t43504, uint32_t(2)); }); });
 }
return undefined;
}
// function 86550
Value w2696(const Call& c) { (void)c;   Box* WX_22080 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* myX_22298 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carY_22297 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* me_22286 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* zMe_22285 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* len3_22040 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value laneZ2_22287 = c.fn->held_()[6]; Box* T6_22283 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* lampK_22089 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* highK_22090 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st6_22024 = c.fn->held_()[10]; Box* keep4_22133 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* big4_22126 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* turn8_22038 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* sunX_22063 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* view10_22059 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* along4_22253 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* inTunnel_22139 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[18].b); const Value box11_22022 = c.fn->held_()[19]; Box* right2_22056 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value world_22023 = c.fn->held_()[21]; Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_22031 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* vel_22030 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* k_22041 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_22055 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X0_22157 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X1_22158 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* line10_22118 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_22117 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_22073 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__22077 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* time_22036 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sky3_22060 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lamps4_22092 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare2_22096 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_22098 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_22101 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_22097 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_22125 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_22068 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_22061 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_22070 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_22069 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_22071 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_22074 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_22075 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_22076 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_22035 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now4_22104 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* own9_22029 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_22138 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_22147 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_22152 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_22153 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_22122 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across4_22205 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_22120 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_22112 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_22113 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground8_22115 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_22116 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_22123 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_22290 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_22292 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk4_22246 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_22242 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_22250 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_22248 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_22247 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_22245 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_22251 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_22252 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_22294 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near15_22173 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_22180 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__22129 = reinterpret_cast<Box*>(c.fn->held_()[86].b);   
return ({ const Value t43669 = WX_22080->v; ({ const Value t43670[] = {f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129), made(SHAPE(498), {myX_22298->v, carY_22297->v, me_22286->v, zMe_22285->v, len3_22040->v, laneZ2_22287, get(T6_22283->v, NM(117), SITE(27615)), Value(Jmax(num(lampK_22089->v), num(highK_22090->v)))})}; invoke(t43669, NM(149), SITE(27616), t43670, uint32_t(2)); }); });
}
// function 86626
Value w2713(const Call& c) { (void)c;   const Value q2_25279 = c.fn->held_()[0]; const double own9_25231 = num(c.fn->held_()[1]); const double past_25232 = num(c.fn->held_()[2]); const double per_25220 = num(c.fn->held_()[3]);  Value o_25280 = c[0]; 
return Value(((equal(o_25280, q2_25279) || !truthy(({ Value t43953; t43953 = ({ const Value t43954 = get(o_25280, NM(174), SITE(27868)); if (t43954.none()) goto L43952; get(t43954, NM(220), SITE(27869)); }); L43952: t43953; }))) || !(({ Value t43955 = get(o_25280, NM(103), SITE(27870)); less(t43955, get(q2_25279, NM(103), SITE(27871)), 0); }) ? f2710(o_25280, q2_25279, own9_25231, past_25232, per_25220) : f2710(q2_25279, o_25280, own9_25231, past_25232, per_25220))));
}
// function 86719
Value w2719(const Call& c) { Globals& G = *now_; (void)c;   const Value p_25305 = c.fn->held_()[0]; const double half6_25308 = num(c.fn->held_()[1]); const Value air_25212 = c.fn->held_()[2];  Value m3_25309 = c[0]; Value o_25310 = c[1]; 
return Value(Jmin(num(m3_25309), num(({ const Value t43969[] = {Value(({ double t43971 = ((({ double t43970 = std::fabs((num(element(o_25310, 0.0)) - num(p_25305))); (t43970 - num(element(o_25310, 1.0))); }) - half6_25308) - 5.0); (t43971 / (truthy(air_25212) ? 2.0 : 8.0)); }))}; call(G.clamp4_264, undefined, t43969, uint32_t(1)); }))));
}
// hut3 88209
Value f2732(Value K2_25388, Value x_25389, Value y_25390, Value m3_25391, Value o_25392) { Globals& G = *now_; 
const Value t44193 = K2_25388; needObject(t44193); Value c2_25393 = get(t44193, NM(186), SITE(28015)); Value css12_25394 = get(t44193, NM(555), SITE(28016)); Value mixc18_25395 = get(t44193, NM(556), SITE(28017)); Value L5_25396 = get(t44193, NM(207), SITE(28018)); Value type_25398 = get(({ const Value t44194 = get(K2_25388, NM(500), SITE(28019)); ({ const Value t44195[] = {get(o_25392, NM(477), SITE(28020)), Value(12.0)}; invoke(t44194, NM(81), SITE(28021), t44195, uint32_t(2)); }); }), NM(650), SITE(28022)); Value k_25399 = ({ const Value t44196 = element(G.HOUSE_2761, type_25398); !t44196.none() ? t44196 : Value(5.0); }); Value dim15_25400 = Value(function(w2734, "dim15", 1, {css12_25394, mixc18_25395, K2_25388, o_25392, L5_25396}, 2)); Value X_25402 = Value(function(w2736, "X", 1, {x_25389, m3_25391}, 2)); Value Yb_25403 = Value(function(w2737, "Yb", 1, {y_25390, m3_25391}, 2));
(void)({ const Value t44201 = ({ const Value t44197[] = {({ const Value t44198[] = {get(K2_25388, NM(49), SITE(28023)), get(L5_25396, NM(579), SITE(28024)), ({ const Value t44199 = K2_25388; ({ const Value t44200[] = {get(o_25392, NM(493), SITE(28025))}; invoke(t44199, NM(589), SITE(28026), t44200, uint32_t(1)); }); })}; call(mixc18_25395, undefined, t44198, uint32_t(3)); }), Value((less(get(o_25392, NM(493), SITE(28027)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css12_25394, undefined, t44197, uint32_t(2)); }); set(c2_25393, NM(289), t44201, SITE(28028)); t44201; });
(void)({ const double t44202 = 0.7; set(c2_25393, NM(290), Value(t44202), SITE(28029)); t44202; });
Value walls2_25405 = Value(array()); Value WOOD8_25408 = ({ Value t44203 = listed({listed({Value(122.0), Value(84.0), Value(56.0)}), listed({Value(104.0), Value(74.0), Value(52.0)}), listed({Value(146.0), Value(104.0), Value(70.0)}), listed({Value(92.0), Value(70.0), Value(54.0)})}); element(t44203, double(i32((num(f2733(3.0, K2_25388, o_25392)) * 4.0)) | i32(0.0))); }); double w_25409 = (9.0 + (4.0 * num(f2733(2.0, K2_25388, o_25392))));
double W9_25410 = w_25409;
if (equal(k_25399, Value(0.0))) {
{
Value q2_25432 = ({ Value t44204 = listed({listed({Value(222.0), Value(178.0), Value(120.0)}), listed({Value(226.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(142.0), Value(112.0)}), listed({Value(232.0), Value(214.0), Value(180.0)}), listed({Value(214.0), Value(160.0), Value(104.0)})}); element(t44204, double(i32((num(f2733(4.0, K2_25388, o_25392)) * 5.0)) | i32(0.0))); });
(void)({ double t44205 = (W9_25410 = w_25409); double t44206 = (6.0 + (3.0 * double(less(f2733(5.0, K2_25388, o_25392), Value(0.4), 0)))); f2740(0.0, t44205, t44206, 1.8, q2_25432, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_25405, dim15_25400, css12_25394, mixc18_25395, K2_25388, o_25392, L5_25396, c2_25393, X_25402, Yb_25403, x_25389, m3_25391, y_25390); });
if (truthy(get(o_25392, NM(34), SITE(28030)))) {
{
(void)({ Value t44207 = listed({Value(226.0), Value(208.0), Value(196.0)}); f2740((w_25409 + 0.4), 7.0, 5.0, 1.4, t44207, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_25405, dim15_25400, css12_25394, mixc18_25395, K2_25388, o_25392, L5_25396, c2_25393, X_25402, Yb_25403, x_25389, m3_25391, y_25390); });
(void)(W9_25410 = (W9_25410 + 7.0));
}
}
if ((less(f2733(6.0, K2_25388, o_25392), Value(0.5), 0) && less(m3_25391, Value(0.5), 1))) {
(void)({ Value t44208 = listed({listed({Value((W9_25410 + 2.0)), Value(0.0)}), listed({Value((W9_25410 + 1.2)), Value(4.0)}), listed({Value((W9_25410 + 2.4)), Value(13.0)}), listed({Value((W9_25410 + 3.6)), Value(4.0)}), listed({Value((W9_25410 + 2.8)), Value(0.0)})}); f2738(t44208, f2734(listed({Value(48.0), Value(68.0), Value(48.0)}), css12_25394, mixc18_25395, K2_25388, o_25392, L5_25396), c2_25393, X_25402, Yb_25403, x_25389, m3_25391, y_25390); });
}
}
} else {
if (equal(k_25399, Value(1.0))) {
{
(void)({ double t44210 = (W9_25410 = (w_25409 + 3.0)); Value t44211 = ({ Value t44209 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)})}); element(t44209, double(i32((num(f2733(4.0, K2_25388, o_25392)) * 3.0)) | i32(0.0))); }); f2739(0.0, t44210, 7.4, 2.8, t44211, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_25405, dim15_25400, css12_25394, mixc18_25395, K2_25388, o_25392, L5_25396, c2_25393, X_25402, Yb_25403, x_25389, m3_25391, y_25390); });
if (truthy(get(o_25392, NM(34), SITE(28031)))) {
(void)({ double t44212 = W9_25410; f2740(t44212, 12.0, 6.0, 2.4, WOOD8_25408, listed({Value(128.0), Value(118.0), Value(108.0)}), walls2_25405, dim15_25400, css12_25394, mixc18_25395, K2_25388, o_25392, L5_25396, c2_25393, X_25402, Yb_25403, x_25389, m3_25391, y_25390); });
}
}
} else {
if (equal(k_25399, Value(2.0))) {
{
(void)({ double t44213 = (W9_25410 = (w_25409 * 0.7)); Value t44214 = listed({Value(150.0), Value(144.0), Value(134.0)}); f2739(0.0, t44213, 2.6, 2.0, t44214, listed({Value(116.0), Value(112.0), Value(108.0)}), undefined, walls2_25405, dim15_25400, css12_25394, mixc18_25395, K2_25388, o_25392, L5_25396, c2_25393, X_25402, Yb_25403, x_25389, m3_25391, y_25390); });
}
} else {
if (equal(k_25399, Value(3.0))) {
{
(void)({ double t44215 = (W9_25410 = (w_25409 * 0.85)); Value t44216 = listed({Value(214.0), Value(206.0), Value(188.0)}); f2739(0.0, t44215, 5.0, 2.4, t44216, listed({Value(128.0), Value(112.0), Value(98.0)}), WOOD8_25408, walls2_25405, dim15_25400, css12_25394, mixc18_25395, K2_25388, o_25392, L5_25396, c2_25393, X_25402, Yb_25403, x_25389, m3_25391, y_25390); });
if (truthy(get(o_25392, NM(34), SITE(28032)))) {
(void)({ double t44217 = (W9_25410 + 3.0); f2740(t44217, 11.0, 3.6, 2.6, WOOD8_25408, listed({Value(128.0), Value(112.0), Value(98.0)}), walls2_25405, dim15_25400, css12_25394, mixc18_25395, K2_25388, o_25392, L5_25396, c2_25393, X_25402, Yb_25403, x_25389, m3_25391, y_25390); });
}
}
} else {
if (equal(k_25399, Value(4.0))) {
{
if (less(f2733(4.0, K2_25388, o_25392), Value(0.5), 0)) {
(void)({ double t44218 = (W9_25410 = (w_25409 * 0.8)); Value t44219 = listed({Value(196.0), Value(184.0), Value(162.0)}); f2739(0.0, t44218, 7.0, 2.8, t44219, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_25405, dim15_25400, css12_25394, mixc18_25395, K2_25388, o_25392, L5_25396, c2_25393, X_25402, Yb_25403, x_25389, m3_25391, y_25390); });
} else {
(void)({ double t44220 = (W9_25410 = (w_25409 * 0.8)); Value t44221 = listed({Value(200.0), Value(192.0), Value(176.0)}); Value t44222 = listed({Value(128.0), Value(118.0), Value(108.0)}); f2739(0.0, t44220, 6.4, 2.8, t44221, t44222, listed({Value(104.0), Value(76.0), Value(56.0)}), walls2_25405, dim15_25400, css12_25394, mixc18_25395, K2_25388, o_25392, L5_25396, c2_25393, X_25402, Yb_25403, x_25389, m3_25391, y_25390); });
}
if (truthy(get(o_25392, NM(34), SITE(28033)))) {
(void)({ double t44223 = (W9_25410 + 1.0); Value t44224 = listed({Value(186.0), Value(174.0), Value(152.0)}); f2739(t44223, 6.0, 5.0, 2.4, t44224, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_25405, dim15_25400, css12_25394, mixc18_25395, K2_25388, o_25392, L5_25396, c2_25393, X_25402, Yb_25403, x_25389, m3_25391, y_25390); });
}
}
} else {
{
(void)({ double t44225 = (W9_25410 = (w_25409 + 1.0)); Value t44226 = listed({Value(224.0), Value(216.0), Value(198.0)}); f2739(0.0, t44225, 6.0, 3.2, t44226, listed({Value(118.0), Value(86.0), Value(68.0)}), WOOD8_25408, walls2_25405, dim15_25400, css12_25394, mixc18_25395, K2_25388, o_25392, L5_25396, c2_25393, X_25402, Yb_25403, x_25389, m3_25391, y_25390); });
if (truthy(get(o_25392, NM(34), SITE(28034)))) {
(void)({ double t44227 = W9_25410; f2740(t44227, 13.0, 4.8, 3.2, WOOD8_25408, listed({Value(118.0), Value(86.0), Value(68.0)}), walls2_25405, dim15_25400, css12_25394, mixc18_25395, K2_25388, o_25392, L5_25396, c2_25393, X_25402, Yb_25403, x_25389, m3_25391, y_25390); });
}
}
}
}
}
}
}
if (less(m3_25391, Value(0.6), 1)) {
(void)({ const Value t44228[] = {c2_25393, walls2_25405, X_25402, Yb_25403, m3_25391, dim15_25400}; call(G.panes2_1406, undefined, t44228, uint32_t(6)); });
}
if (less(get(o_25392, NM(66), SITE(28035)), Value(0.01), 1)) {
{
Value s2_25433 = ({ const Value t44229[] = {Value((1.5 * num(m3_25391))), Value(1.0), Value(2.2)}; call(G.clamp4_264, undefined, t44229, uint32_t(3)); });
(void)({ const Value t44231 = ({ const Value t44230[] = {G.WARM4_1157, get(o_25392, NM(66), SITE(28036))}; call(css12_25394, undefined, t44230, uint32_t(2)); }); set(c2_25393, NM(27), t44231, SITE(28037)); t44231; });
(void)({ const Value t44232 = c2_25393; ({ const Value t44233[] = {f2736(Value((W9_25410 * 0.2)), x_25389, m3_25391), Value(f2737(Value(2.6), y_25390, m3_25391)), s2_25433, Value((num(s2_25433) * 1.1))}; invoke(t44232, NM(46), SITE(28038), t44233, uint32_t(4)); }); });
if (less(f2733(8.0, K2_25388, o_25392), Value(0.6), 0)) {
(void)({ const Value t44234 = c2_25393; ({ const Value t44235[] = {f2736(Value((W9_25410 * 0.62)), x_25389, m3_25391), Value(f2737(Value(2.6), y_25390, m3_25391)), s2_25433, Value((num(s2_25433) * 1.1))}; invoke(t44234, NM(46), SITE(28039), t44235, uint32_t(4)); }); });
}
if (less(f2733(9.0, K2_25388, o_25392), Value(0.4), 0)) {
(void)({ const Value t44236 = c2_25393; ({ const Value t44237[] = {f2736(Value((W9_25410 * 0.4)), x_25389, m3_25391), Value(f2737(Value(5.0), y_25390, m3_25391)), s2_25433, s2_25433}; invoke(t44236, NM(46), SITE(28040), t44237, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2732(const Call& c) { (void)c;  return Value(f2732(c[0], c[1], c[2], c[3], c[4])); }
// chimney2 89879
Value f2761(Value K2_25521, Value x_25522, Value y_25523, double w_25524, double h4_25525, Value o_25526) { Globals& G = *now_; 
const Value t44465 = K2_25521; needObject(t44465); Value c2_25527 = get(t44465, NM(186), SITE(28216)); Value L5_25528 = get(t44465, NM(207), SITE(28217)); Value css12_25529 = get(t44465, NM(555), SITE(28218)); Value mixc18_25530 = get(t44465, NM(556), SITE(28219)); Value l_25532 = ({ Value t44466 = G.PROFILE_2853; element(t44466, get(o_25526, NM(83), SITE(28220))); }); Value z_25533 = get(o_25526, NM(493), SITE(28221)); Value face7_25534 = get(o_25526, NM(169), SITE(28222)); Value glowK_25536 = get(o_25526, NM(524), SITE(28223)); Value Q6_25539 = ({ const Value t44467 = l_25532; ({ const Value t44468[] = {Value(function(w2766, "", 2, {x_25522, Value(w_25524), y_25523, Value(h4_25525), o_25526}, 2))}; invoke(t44467, NM(16), SITE(28224), t44468, uint32_t(1)); }); });

(void)({ const Value t44469 = c2_25527; invoke(t44469, NM(35), SITE(28225), nullptr, uint32_t(0)); });
(void)f2767(c2_25527, Q6_25539, o_25526, y_25523);
(void)({ const Value t44471 = ({ const Value t44470[] = {f2764(face7_25534, mixc18_25530, L5_25528, glowK_25536, K2_25521, z_25533)}; call(css12_25529, undefined, t44470, uint32_t(1)); }); set(c2_25527, NM(27), t44471, SITE(28226)); t44471; });
(void)({ const Value t44472 = c2_25527; invoke(t44472, NM(204), SITE(28227), nullptr, uint32_t(0)); });
(void)({ const Value t44473 = c2_25527; invoke(t44473, NM(121), SITE(28228), nullptr, uint32_t(0)); });
Value X0_25541 = element(element(Q6_25539, 0.0), 0.0); double W9_25542 = (num(element(({ const Value t44474 = Q6_25539; ({ const Value t44475[] = {Value((-1.0))}; invoke(t44474, NM(81), SITE(28229), t44475, uint32_t(1)); }); }), 0.0)) - num(X0_25541)); double foot8_25543 = (equal(get(o_25526, NM(83), SITE(28230)), TX(2081)) ? 0.48 : 0.44);
(void)({ const Value t44477 = ({ const Value t44476[] = {f2764(listed({Value(146.0), Value(84.0), Value(62.0)}), mixc18_25530, L5_25528, glowK_25536, K2_25521, z_25533)}; call(css12_25529, undefined, t44476, uint32_t(1)); }); set(c2_25527, NM(27), t44477, SITE(28231)); t44477; });
(void)({ const Value t44478 = c2_25527; invoke(t44478, NM(119), SITE(28232), nullptr, uint32_t(0)); });
(void)({ const Value t44479 = c2_25527; ({ const Value t44480[] = {X0_25541, add(y_25523, Value(6.0))}; invoke(t44479, NM(326), SITE(28233), t44480, uint32_t(2)); }); });
(void)({ const Value t44481 = c2_25527; ({ const Value t44482[] = {X0_25541, Value((num(y_25523) - ((h4_25525 * foot8_25543) * 0.9)))}; invoke(t44481, NM(276), SITE(28234), t44482, uint32_t(2)); }); });
double n3_25544 = 14.0;
{ double i_25557 = 0.0;
for (; (i_25557 <= n3_25544); (i_25557 = (i_25557 + 1.0))) {
(void)({ const Value t44484 = c2_25527; ({ const Value t44485[] = {add(X0_25541, Value(((W9_25542 * i_25557) / n3_25544))), Value((num(y_25523) - (h4_25525 * ((foot8_25543 - 0.03) + (0.07 * num(({ const Value t44486[] = {get(o_25526, NM(492), SITE(28235)), Value((60.0 + i_25557))}; call(G.hash_268, undefined, t44486, uint32_t(2)); })))))))}; invoke(t44484, NM(276), SITE(28236), t44485, uint32_t(2)); }); });
} }
(void)({ const Value t44487 = c2_25527; ({ const Value t44488[] = {add(X0_25541, Value(W9_25542)), add(y_25523, Value(6.0))}; invoke(t44487, NM(276), SITE(28237), t44488, uint32_t(2)); }); });
(void)({ const Value t44489 = c2_25527; invoke(t44489, NM(204), SITE(28238), nullptr, uint32_t(0)); });
(void)({ const Value t44490 = c2_25527; invoke(t44490, NM(119), SITE(28239), nullptr, uint32_t(0)); });
{ double i_25558 = 0.0;
for (; (i_25558 < 4.0); (i_25558 = (i_25558 + 1.0))) {
{
double b_25559 = (foot8_25543 * ({ double t44492 = (0.2 + (0.2 * i_25558)); (t44492 + (0.06 * num(f2762((70.0 + i_25558), o_25526)))); }));
(void)({ const Value t44493 = c2_25527; ({ const Value t44494[] = {X0_25541, Value((num(y_25523) - (h4_25525 * b_25559)))}; invoke(t44493, NM(326), SITE(28240), t44494, uint32_t(2)); }); });
{ double e_25560 = 1.0;
for (; (e_25560 <= 9.0); (e_25560 = (e_25560 + 1.0))) {
(void)({ const Value t44496 = c2_25527; ({ const Value t44497[] = {add(X0_25541, Value(((W9_25542 * e_25560) / 9.0))), Value((num(y_25523) - (h4_25525 * (b_25559 + (0.016 * (num(({ const Value t44498[] = {get(o_25526, NM(492), SITE(28241)), Value((80.0 + i_25558)), Value(e_25560)}; call(G.hash_268, undefined, t44498, uint32_t(3)); })) - 0.5))))))}; invoke(t44496, NM(276), SITE(28242), t44497, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t44500 = ({ const Value t44499[] = {f2764(listed({Value(112.0), Value(62.0), Value(48.0)}), mixc18_25530, L5_25528, glowK_25536, K2_25521, z_25533), Value(0.55)}; call(css12_25529, undefined, t44499, uint32_t(2)); }); set(c2_25527, NM(289), t44500, SITE(28243)); t44500; });
(void)({ const double t44501 = Jmax(0.7, (h4_25525 * 0.016)); set(c2_25527, NM(290), Value(t44501), SITE(28244)); t44501; });
(void)({ const Value t44502 = c2_25527; invoke(t44502, NM(291), SITE(28245), nullptr, uint32_t(0)); });
(void)({ const Value t44503 = c2_25527; invoke(t44503, NM(119), SITE(28246), nullptr, uint32_t(0)); });
{ double i_25561 = 0.0;
for (; (i_25561 < 3.0); (i_25561 = (i_25561 + 1.0))) {
(void)({ const Value t44505 = c2_25527; ({ const Value t44506[] = {X0_25541, Value((num(y_25523) - (h4_25525 * ({ double t44507 = (0.6 + (0.13 * i_25561)); (t44507 + (0.05 * num(f2762((90.0 + i_25561), o_25526)))); })))), Value(W9_25542), Value(Jmax(0.6, (h4_25525 * 0.018)))}; invoke(t44505, NM(120), SITE(28247), t44506, uint32_t(4)); }); });
} }
(void)({ const Value t44508 = c2_25527; ({ const Value t44509[] = {X0_25541, Value((num(y_25523) - (h4_25525 * 1.02))), Value(W9_25542), Value((h4_25525 * 0.075))}; invoke(t44508, NM(120), SITE(28248), t44509, uint32_t(4)); }); });
(void)({ const Value t44511 = ({ const Value t44510[] = {f2764(listed({Value(128.0), Value(66.0), Value(50.0)}), mixc18_25530, L5_25528, glowK_25536, K2_25521, z_25533), Value(0.5)}; call(css12_25529, undefined, t44510, uint32_t(2)); }); set(c2_25527, NM(27), t44511, SITE(28249)); t44511; });
(void)({ const Value t44512 = c2_25527; invoke(t44512, NM(204), SITE(28250), nullptr, uint32_t(0)); });
Value shade10_25545 = f2764(({ const Value t44513[] = {listed({Value(70.0), Value(44.0), Value(50.0)}), face7_25534, Value(0.18)}; call(mixc18_25530, undefined, t44513, uint32_t(3)); }), mixc18_25530, L5_25528, glowK_25536, K2_25521, z_25533); double hard_25546 = ({ double t44515 = ({ double t44514 = (0.24 + (0.66 * num(get(L5_25528, NM(575), SITE(28251))))); (t44514 * (0.3 + (0.7 * num(get(L5_25528, NM(576), SITE(28252)))))); }); double t44516 = (0.7 * num(glowK_25536)); Jmax(Jmax(t44515, t44516), (0.5 * num(get(L5_25528, NM(576), SITE(28253))))); });
(void)({ const Value t44517[] = {Value((-num(get(o_25526, NM(575), SITE(28254))))), Value(function(w2769, "", 2, {c2_25527, x_25522, Value(w_25524), y_25523, Value(h4_25525), Value(foot8_25543), css12_25529, shade10_25545, Value(hard_25546), o_25526}, 2))}; call(G.halves_1154, undefined, t44517, uint32_t(2)); });
(void)({ const Value t44518[] = {Value((-num(get(o_25526, NM(575), SITE(28255))))), Value(function(w2770, "", 2, {c2_25527, Value(w_25524), x_25522, y_25523, Value(h4_25525), Value(foot8_25543), css12_25529, shade10_25545, Value(hard_25546), o_25526}, 2))}; call(G.halves_1154, undefined, t44518, uint32_t(2)); });
(void)({ const Value t44519 = c2_25527; invoke(t44519, NM(119), SITE(28256), nullptr, uint32_t(0)); });
{ double i_25574 = 0.0;
for (; (i_25574 < 7.0); (i_25574 = (i_25574 + 1.0))) {
{
double a2_25575 = ((-1.0) + ((2.0 * num(({ double t44521 = i_25574; add(Value(t44521), f2762((190.0 + i_25574), o_25526)); }))) / 7.0)); Value xx_25576 = add(x_25522, Value(((a2_25575 * w_25524) * 0.5))); double y02_25577 = (num(y_25523) - ((h4_25525 * foot8_25543) * (1.0 - (0.5 * std::fabs(a2_25575)))));
(void)({ const Value t44522 = c2_25527; ({ const Value t44523[] = {xx_25576, Value(y02_25577)}; invoke(t44522, NM(326), SITE(28257), t44523, uint32_t(2)); }); });
(void)({ const Value t44524 = c2_25527; ({ const Value t44525[] = {add(xx_25576, Value(((a2_25575 * w_25524) * 0.09))), Value((y02_25577 + (h4_25525 * 0.14)))}; invoke(t44524, NM(276), SITE(28258), t44525, uint32_t(2)); }); });
(void)({ const Value t44526 = c2_25527; ({ const Value t44527[] = {add(add(xx_25576, Value(((a2_25575 * w_25524) * 0.2))), Value(2.0)), Value((y02_25577 + (h4_25525 * 0.34)))}; invoke(t44526, NM(276), SITE(28259), t44527, uint32_t(2)); }); });
(void)({ const Value t44528 = c2_25527; ({ const Value t44529[] = {add(xx_25576, Value(((a2_25575 * w_25524) * 0.1))), Value((y02_25577 + (h4_25525 * 0.2)))}; invoke(t44528, NM(276), SITE(28260), t44529, uint32_t(2)); }); });
(void)({ const Value t44530 = c2_25527; invoke(t44530, NM(277), SITE(28261), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t44532 = ({ const Value t44531[] = {shade10_25545, Value((0.42 * hard_25546))}; call(css12_25529, undefined, t44531, uint32_t(2)); }); set(c2_25527, NM(27), t44532, SITE(28262)); t44532; });
(void)({ const Value t44533 = c2_25527; invoke(t44533, NM(204), SITE(28263), nullptr, uint32_t(0)); });
if (truthy(({ const bool t44534 = less(get(K2_25521, NM(613), SITE(28264)), Value(0.15), 1); t44534 ? Value(t44534) : get(o_25526, NM(561), SITE(28265)); }))) {
{
(void)({ const Value t44535 = c2_25527; invoke(t44535, NM(119), SITE(28266), nullptr, uint32_t(0)); });
{ double i_25578 = 0.0;
for (; (i_25578 < 9.0); (i_25578 = (i_25578 + 1.0))) {
{
Value xx_25579 = add(X0_25541, Value(((W9_25542 * num(({ double t44537 = i_25578; add(Value(t44537), f2762((210.0 + i_25578), o_25526)); }))) / 9.0)));
(void)({ const Value t44538 = c2_25527; ({ const Value t44539[] = {xx_25579, Value((num(y_25523) - (h4_25525 * (foot8_25543 * num(f2762((220.0 + i_25578), o_25526)))))), Value((W9_25542 * 0.09)), Value(1.0)}; invoke(t44538, NM(120), SITE(28267), t44539, uint32_t(4)); }); });
}
} }
(void)({ const Value t44540 = c2_25527; ({ const Value t44541[] = {X0_25541, Value((num(y_25523) - (h4_25525 * 1.02))), Value(W9_25542), Value((h4_25525 * 0.05))}; invoke(t44540, NM(120), SITE(28268), t44541, uint32_t(4)); }); });
(void)({ const Value t44544 = ({ const Value t44542[] = {({ const Value t44543[] = {get(L5_25528, NM(104), SITE(28269)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.3 + (0.6 * num(get(L5_25528, NM(576), SITE(28270))))))}; call(mixc18_25530, undefined, t44543, uint32_t(3)); }), Value(0.85)}; call(css12_25529, undefined, t44542, uint32_t(2)); }); set(c2_25527, NM(27), t44544, SITE(28271)); t44544; });
(void)({ const Value t44545 = c2_25527; invoke(t44545, NM(204), SITE(28272), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44546 = c2_25527; invoke(t44546, NM(40), SITE(28273), nullptr, uint32_t(0)); });
(void)f2767(c2_25527, Q6_25539, o_25526, y_25523);
(void)({ const Value t44551 = ({ const Value t44547[] = {({ const Value t44548[] = {get(K2_25521, NM(49), SITE(28274)), get(L5_25528, NM(579), SITE(28275)), Value(((num(({ const Value t44549 = K2_25521; ({ const Value t44550[] = {z_25533}; invoke(t44549, NM(589), SITE(28276), t44550, uint32_t(1)); }); })) * 0.8) + 0.15))}; call(mixc18_25530, undefined, t44548, uint32_t(3)); }), Value(0.7)}; call(css12_25529, undefined, t44547, uint32_t(2)); }); set(c2_25527, NM(289), t44551, SITE(28277)); t44551; });
(void)({ const double t44552 = 0.9; set(c2_25527, NM(290), Value(t44552), SITE(28278)); t44552; });
(void)({ const Value t44553 = c2_25527; invoke(t44553, NM(291), SITE(28279), nullptr, uint32_t(0)); });
return undefined;
}
// dim15 91834
Value f2854(Value q2_26239, Value css12_26227, Value mixc18_26228, Value K2_26221, Value o_26225, Value L5_26229) { 
return ({ const Value t45877[] = {({ const Value t45878[] = {({ const Value t45879 = K2_26221; ({ const Value t45880[] = {get(o_26225, NM(493), SITE(29071)), ({ const Value t45881 = L5_26229; ({ const Value t45882[] = {q2_26239}; invoke(t45881, NM(193), SITE(29072), t45882, uint32_t(1)); }); })}; invoke(t45879, NM(372), SITE(29073), t45880, uint32_t(2)); }); }), get(L5_26229, NM(104), SITE(29074)), Value((0.5 * (1.0 - num(get(L5_26229, NM(576), SITE(29075))))))}; call(mixc18_26228, undefined, t45878, uint32_t(3)); })}; call(css12_26227, undefined, t45877, uint32_t(1)); });
}
// function 96832
Value w2940(const Call& c) { Globals& G = *now_; (void)c;   const Value X_26773 = c.fn->held_()[0]; const Value r4_26771 = c.fn->held_()[1];  Value K4_26798 = c[0]; 
return ({ const Value t47182[] = {K4_26798, made(SHAPE(515), {X_26773}), Value(58.4), ({ Arr* t47183 = array(2); t47183->push(listed({Value((3.0 + (5.0 * num(({ const Value t47184[] = {Value(10.0)}; call(r4_26771, undefined, t47184, uint32_t(1)); }))))), TX(139), ({ Value t47186 = listed({TX(2155), TX(2156), TX(2157)}); element(t47186, double(i32((num(({ const Value t47185[] = {Value(11.0)}; call(r4_26771, undefined, t47185, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})); spread(t47183, (less(({ const Value t47190[] = {Value(12.0)}; call(r4_26771, undefined, t47190, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value((13.0 + (3.0 * num(({ const Value t47187[] = {Value(13.0)}; call(r4_26771, undefined, t47187, uint32_t(1)); }))))), TX(1735), ({ Value t47189 = listed({TX(2158), TX(2159), TX(2160)}); element(t47189, double(i32((num(({ const Value t47188[] = {Value(14.0)}; call(r4_26771, undefined, t47188, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})}) : Value(array()))); Value{t47183}; })}; call(G.cars3_3024, undefined, t47182, uint32_t(4)); });
}
// G22 99564
double f3029(double n3_27403, double a2_27404, Value world_27379) { Globals& G = *now_; 
return (60.0 * num(({ const Value t48546[] = {get(world_27379, NM(492), SITE(30640)), Value((1821.0 + n3_27403)), Value((a2_27404 * 1.7))}; call(G.noise_269, undefined, t48546, uint32_t(3)); })));
}
// path4 101280
Value f3105(Value c2_27992, Value top3_28005, Value y12_28008) { 
(void)({ const Value t49735 = c2_27992; invoke(t49735, NM(119), SITE(31370), nullptr, uint32_t(0)); });
(void)({ const Value t49736 = c2_27992; ({ const Value t49737[] = {element(element(top3_28005, 0.0), 0.0), y12_28008}; invoke(t49736, NM(326), SITE(31371), t49737, uint32_t(2)); }); });
for (Walk t49738(top3_28005); t49738.next();) { const Value t49739 = listOf(t49738.now()); Value x_28021 = element(t49739, 0.0); Value y_28022 = element(t49739, 1.0);
(void)({ const Value t49740 = c2_27992; ({ const Value t49741[] = {x_28021, y_28022}; invoke(t49740, NM(276), SITE(31372), t49741, uint32_t(2)); }); });
}
(void)({ const Value t49742 = c2_27992; ({ const Value t49743[] = {element(({ const Value t49744 = top3_28005; ({ const Value t49745[] = {Value((-1.0))}; invoke(t49744, NM(81), SITE(31373), t49745, uint32_t(1)); }); }), 0.0), y12_28008}; invoke(t49742, NM(276), SITE(31374), t49743, uint32_t(2)); }); });
(void)({ const Value t49746 = c2_27992; invoke(t49746, NM(277), SITE(31375), nullptr, uint32_t(0)); });
return undefined;
}
// lit8 105234
Value f3222(Value v_29086, Value mixc18_29055, Value tone3_29057, Value z_29046, Value L5_29056) { 
return ({ const Value t52021[] = {({ const Value t52022[] = {z_29046, ({ const Value t52023 = L5_29056; ({ const Value t52024[] = {v_29086}; invoke(t52023, NM(193), SITE(32648), t52024, uint32_t(1)); }); })}; call(tone3_29057, undefined, t52022, uint32_t(2)); }), get(L5_29056, NM(104), SITE(32649)), Value((0.1 + (0.34 * (1.0 - num(get(L5_29056, NM(576), SITE(32650)))))))}; call(mixc18_29055, undefined, t52021, uint32_t(3)); });
}
// roofAt 115386
double f3395(Value h4_30670, Value X_30671, Value z_30672, Value sd_30673) { Globals& G = *now_; 
double rag_30674 = ({ double t55619 = (6.0 + (num(z_30672) * 0.035)); (t55619 * num(({ const Value t55616[] = {sd_30673, Value(7010.0), Value(({ double t55618 = ({ double t55617 = Jmod(num(get(h4_30670, NM(492), SITE(34673))), 97.0); (t55617 + (num(z_30672) / 60.0)); }); (t55618 + (num(X_30671) / (30.0 + (num(z_30672) * 0.12)))); }))}; call(G.noise_269, undefined, t55616, uint32_t(3)); }))); }); double d_30675 = ({ double t55624 = ((({ double t55620 = (num(X_30671) - num(get(h4_30670, NM(60), SITE(34674)))); Jmin(t55620, (num(get(h4_30670, NM(129), SITE(34675))) - num(X_30671))); }) + rag_30674) - 4.0); (t55624 - (less(z_30672, Value(40.0), 1) ? ({ double t55623 = (num(z_30672) * 0.05); (t55623 * (0.5 + (0.5 * num(({ const Value t55621[] = {sd_30673, Value(7011.0), Value(({ double t55622 = Jmod(num(get(h4_30670, NM(492), SITE(34676))), 89.0); (t55622 + (num(z_30672) / 90.0)); }))}; call(G.noise_269, undefined, t55621, uint32_t(3)); }))))); }) : 0.0)); });
if ((d_30675 <= 0.0)) {
return (-9.0);
}
double side8_30676 = (1.0 - std::exp(((-d_30675) / (equal(get(h4_30670, NM(83), SITE(34677)), TX(2295)) ? 46.0 : 62.0)))); double u_30677 = (num(z_30672) / num(get(h4_30670, NM(64), SITE(34678)))); double arch4_30678 = (equal(get(h4_30670, NM(83), SITE(34679)), TX(2295)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_30677) * u_30677)))) : (1.0 - ((0.28 * u_30677) * u_30677))); double rough_30679 = ({ double t55629 = (1.0 + ({ double t55626 = (equal(get(h4_30670, NM(83), SITE(34680)), TX(2295)) ? 0.1 : 0.055); (t55626 * num(({ const Value t55625[] = {sd_30673, Value(7012.0), add(Value((num(X_30671) / (24.0 + (num(z_30672) * 0.1)))), z_30672)}; call(G.noise_269, undefined, t55625, uint32_t(3)); }))); })); (t55629 + (0.05 * num(({ const Value t55627[] = {sd_30673, Value(7013.0), Value(({ double t55628 = (num(X_30671) / (7.0 + (num(z_30672) * 0.03))); (t55628 + (num(z_30672) * 3.0)); }))}; call(G.noise_269, undefined, t55627, uint32_t(3)); })))); });
return Jmax((-9.0), (5.0 + ((((num(get(h4_30670, NM(227), SITE(34681))) * arch4_30678) * side8_30676) - 4.0) * rough_30679)));
}
// r4 116786
Value f3418(double n3_30842, Value Q6_30827, Value z_30828, Box* i_30836) { Globals& G = *now_; 
return ({ const Value t55952[] = {get(Q6_30827, NM(492), SITE(34910)), Value((7120.0 + n3_30842)), Value(double(i32(num(z_30828)) | i32(0.0))), i_30836->v}; call(G.hash_268, undefined, t55952, uint32_t(4)); });
}
// columns 116821
Value f3425(Value K2_30880, Value Q6_30881, double z_30882, Value o_30883) { Globals& G = *now_; 
const Value t56009 = listOf(({ const Value t56008[] = {K2_30880, Value(z_30882), Value(50.0)}; call(G.span3_3681, undefined, t56008, uint32_t(3)); })); Value x02_30884 = element(t56009, 0.0); Value x12_30885 = element(t56009, 1.0); double h4_30886 = Jround(num(({ const Value t56010 = Q6_30881; ({ const Value t56011[] = {Value(z_30882)}; invoke(t56010, NM(13), SITE(34953), t56011, uint32_t(1)); }); })));
{ double i_30887 = std::floor((num(x02_30884) / num(get(o_30883, NM(1726), SITE(34954)))));
for (; ({ double t56013 = i_30887; (t56013 <= std::ceil((num(x12_30885) / num(get(o_30883, NM(1726), SITE(34955)))))); }); (i_30887 = (i_30887 + 1.0))) {
{
double X_30888 = ({ double t56016 = ({ double t56015 = (i_30887 + 0.5); (t56015 + (0.3 * (num(({ const Value t56014[] = {get(Q6_30881, NM(492), SITE(34956)), Value(7150.0), Value(double(i32(z_30882) | i32(0.0))), Value(i_30887)}; call(G.hash_268, undefined, t56014, uint32_t(4)); })) - 0.5))); }); (t56016 * num(get(o_30883, NM(1726), SITE(34957)))); });
if ((({ Value t56019 = ({ const Value t56017[] = {get(Q6_30881, NM(492), SITE(34958)), Value(7151.0), Value(double(i32(z_30882) | i32(0.0))), Value(i_30887)}; call(G.hash_268, undefined, t56017, uint32_t(4)); }); less(t56019, ({ const Value t56018 = get(o_30883, NM(87), SITE(34959)); !t56018.none() ? t56018 : Value(0.6); }), 1); }) || less(({ const Value t56020 = Q6_30881; ({ const Value t56021[] = {Value(X_30888), Value(z_30882)}; invoke(t56020, NM(1306), SITE(34960), t56021, uint32_t(2)); }); }), Value((h4_30886 * 0.8)), 0))) {
continue;
}
Value D11_30889 = ({ double t56023 = double(i32((num(({ const Value t56022[] = {get(Q6_30881, NM(492), SITE(34961)), Value(7152.0), Value(i_30887)}; call(G.hash_268, undefined, t56022, uint32_t(3)); })) * 3.0)) | i32(0.0)); f3413(Q6_30881, Value((z_30882 + 2.0)), t56023, made(SHAPE(552), {TX(2300), listed({Value(h4_30886), Value(h4_30886)})})); });
(void)f3415(K2_30880, Q6_30881, D11_30889, Value(X_30888), Value(z_30882), ({ const Value t56024 = Q6_30881; ({ const Value t56025[] = {Value(X_30888)}; invoke(t56024, NM(640), SITE(34962), t56025, uint32_t(1)); }); }), undefined);
}
} }
return undefined;
}
// function 117373
Value w3487(const Call& c) { (void)c;   const Value K2_31140 = c.fn->held_()[0]; const Value Q6_31141 = c.fn->held_()[1];   
return f3409(K2_31140, Q6_31141, 46.3);
}
// function 117387
Value w3492(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_31256 = c.fn->held_()[0]; const double n3_31270 = num(c.fn->held_()[1]);  Value q2_31273 = c[0]; 
Value h4_31274 = ({ const Value t56931[] = {q2_31273}; call(G.hx5_3680, undefined, t56931, uint32_t(1)); });
return ({ const Value t56932 = K2_31256; ({ const Value t56933[] = {({ const Value t56934 = K2_31256; ({ const Value t56935[] = {({ const Value t56936 = K2_31256; ({ const Value t56937[] = {({ const Value t56938 = get(K2_31256, NM(207), SITE(35533)); ({ const Value t56939[] = {h4_31274}; invoke(t56938, NM(193), SITE(35534), t56939, uint32_t(1)); }); }), listed({Value(((num(element(h4_31274, 0.0)) * 0.86) + 8.0)), Value(((num(element(h4_31274, 1.0)) * 0.78) + 5.0)), Value(((num(element(h4_31274, 2.0)) * 0.68) + 3.0))}), Value(n3_31270)}; invoke(t56936, NM(556), SITE(35535), t56937, uint32_t(3)); }); }), get(get(K2_31256, NM(207), SITE(35536)), NM(104), SITE(35537)), Value(0.06)}; invoke(t56934, NM(556), SITE(35538), t56935, uint32_t(3)); }); })}; invoke(t56932, NM(555), SITE(35539), t56933, uint32_t(1)); }); });
}
// paint 119531
Value w3672(const Call& c) { Globals& G = *now_; (void)c;   const Value k_32603 = c.fn->held_()[0]; const double sd_32605 = num(c.fn->held_()[1]); const Value q2_32595 = c.fn->held_()[2]; Box* i_32597 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B14_32606 = c[0]; 
(void)({ const Value t60002 = G.PANEL_3768; const Value t60003 = element(t60002, k_32603); ({ const Value t60004[] = {B14_32606, Value(12.0), Value(G.H4_3749), Value(sd_32605)}; call(t60003, t60002, t60004, uint32_t(4)); }); });
if ((equal(k_32603, TX(2374)) || equal(k_32603, TX(2373)))) {
(void)({ const Value t60005[] = {B14_32606, Value(function(w3673, "", 1, {q2_32595, Value(reinterpret_cast<uint64_t>(i_32597), 0), k_32603}, 2))}; call(G.onto3_3778, undefined, t60005, uint32_t(2)); });
}
return undefined;
}
// function 119989
Value w3681(const Call& c) { (void)c;   const Value K2_32629 = c.fn->held_()[0]; const double a2_32639 = num(c.fn->held_()[1]); const double m3_32636 = num(c.fn->held_()[2]);  Value cc_32640 = c[0]; 
(void)({ const Value t60062 = ({ const Value t60060 = K2_32629; ({ const Value t60061[] = {listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.55 + (0.35 * a2_32639)))}; invoke(t60060, NM(555), SITE(37415), t60061, uint32_t(2)); }); }); set(cc_32640, NM(289), t60062, SITE(37416)); t60062; });
(void)({ const double t60063 = Jmax(0.05, (1.4 / m3_32636)); set(cc_32640, NM(290), Value(t60063), SITE(37417)); t60063; });
(void)({ const Value t60064 = cc_32640; invoke(t60064, NM(119), SITE(37418), nullptr, uint32_t(0)); });
(void)({ const Value t60065 = cc_32640; ({ const Value t60066[] = {Value((-2.1)), Value(0.6)}; invoke(t60065, NM(326), SITE(37419), t60066, uint32_t(2)); }); });
(void)({ const Value t60067 = cc_32640; ({ const Value t60068[] = {Value(0.0), Value(0.48), Value(2.1), Value(0.6)}; invoke(t60067, NM(327), SITE(37420), t60068, uint32_t(4)); }); });
(void)({ const Value t60069 = cc_32640; invoke(t60069, NM(291), SITE(37421), nullptr, uint32_t(0)); });
return undefined;
}
// function 123058
Value w3822(const Call& c) { (void)c;   const Value a2_33747 = c.fn->held_()[0]; const double h4_33749 = num(c.fn->held_()[1]);  Value __33773 = c[0]; Value e_33774 = c[1]; Value l_33775 = c[2]; 
return listed({({ Value t62579 = add(a2_33747, Value(0.2)); add(t62579, Value((num(e_33774) * 0.7))); }), Value((h4_33749 - 1.08))});
}
// function 123388
Value w3861(const Call& c) { (void)c;     Value v_34003 = c[0]; 
return Value((num(v_34003) * 0.8));
}
// ok2 123524
bool f3880(Value X_34133, Value K2_34110) { Globals& G = *now_; 
return equal(({ Value t63553; t63553 = ({ const Value t63555 = ({ const Value t63554[] = {K2_34110, X_34133}; call(G.lookAt2_3961, undefined, t63554, uint32_t(2)); }); if (t63555.none()) goto L63552; get(t63555, NM(256), SITE(39314)); }); L63552: t63553; }), TX(2392));
}
// at19 123716
Value f3896(Value X_34268, Value z_34269, Value h5_34270, Value PX_34241, Value PY_34242, Value world_34243) { 
return listed({({ const Value t63822[] = {X_34268, z_34269}; call(PX_34241, undefined, t63822, uint32_t(2)); }), ({ const Value t63823[] = {add(f3895(X_34268, world_34243), h5_34270), z_34269}; call(PY_34242, undefined, t63823, uint32_t(2)); })});
}
// shrine2 123991
Value f3925(Value K2_34422, Value P15_34423, double x_34424, double w_34425, Value o_34426) { Globals& G = *now_; if (missing(o_34426)) o_34426 = Value(object()); 
Value f3_34427 = ({ const Value t64155[] = {K2_34422}; call(G.near6_3171, undefined, t64155, uint32_t(1)); }); Value s2_34428 = ({ const Value t64156 = get(o_34426, NM(103), SITE(39687)); truthy(t64156) ? t64156 : Value(1.0); }); Value red_34429 = get(o_34426, NM(24), SITE(39688)); Value wood5_34430 = ({ const Value t64157[] = {(truthy(red_34429) ? G.VERM_3889 : listed({Value(140.0), Value(110.0), Value(82.0)}))}; call(f3_34427, undefined, t64157, uint32_t(1)); }); Value top3_34431 = ({ const Value t64158[] = {({ const Value t64161 = get(o_34426, NM(565), SITE(39689)); truthy(t64161) ? t64161 : ({ Value t64160 = listed({listed({Value(98.0), Value(82.0), Value(66.0)}), G.COPPER3_4003, listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t64160, ({ const Value t64159[] = {s2_34428, Value(3.0)}; call(G.mod2_3958, undefined, t64159, uint32_t(2)); })); }); })}; call(f3_34427, undefined, t64158, uint32_t(1)); }); double h4_34432 = (w_34425 * 0.3);
(void)({ const Value t64162 = P15_34423; ({ const Value t64163[] = {Value(((x_34424 - (w_34425 / 2.0)) - 0.6)), Value(0.0), Value((w_34425 + 1.2)), Value(0.8), ({ const Value t64164[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_34427, undefined, t64164, uint32_t(1)); })}; invoke(t64162, NM(476), SITE(39690), t64163, uint32_t(5)); }); });
(void)({ const Value t64165 = P15_34423; ({ const Value t64166[] = {listed({listed({Value((x_34424 - (w_34425 * 0.18))), Value(0.0)}), listed({Value((x_34424 - (w_34425 * 0.16))), Value(0.8)}), listed({Value((x_34424 + (w_34425 * 0.16))), Value(0.8)}), listed({Value((x_34424 + (w_34425 * 0.18))), Value(0.0)})}), ({ const Value t64167[] = {listed({Value(190.0), Value(186.0), Value(174.0)})}; call(f3_34427, undefined, t64167, uint32_t(1)); })}; invoke(t64165, NM(562), SITE(39691), t64166, uint32_t(2)); }); });
(void)({ const Value t64168[] = {K2_34422, P15_34423, Value(x_34424), Value(w_34425), Value(0.8), Value(h4_34432), Value(5.0), red_34429, s2_34428}; call(G.bays_4008, undefined, t64168, uint32_t(9)); });
(void)({ const Value t64169[] = {K2_34422, P15_34423, Value(x_34424), Value(w_34425), Value((h4_34432 + 0.8)), Value((w_34425 * 0.32)), top3_34431, made(SHAPE(631), {TX(603), Value((w_34425 * 0.1)), Value(0.6), Value(0.4)})}; call(G.roof4_3913, undefined, t64169, uint32_t(8)); });
(void)({ const Value t64170[] = {K2_34422, P15_34423, Value(x_34424), Value((w_34425 * 0.52)), Value(((h4_34432 + 0.8) + (w_34425 * 0.32))), wood5_34430, Value((w_34425 * 0.07))}; call(G.chigi_3914, undefined, t64170, uint32_t(7)); });
(void)({ const Value t64171 = P15_34423; ({ const Value t64172[] = {listed({listed({Value((x_34424 - (w_34425 * 0.24))), Value((h4_34432 + 1.0))}), listed({Value((x_34424 - (w_34425 * 0.02))), Value(((h4_34432 + 1.0) + (w_34425 * 0.12)))}), listed({Value(x_34424), Value(((h4_34432 + 1.1) + (w_34425 * 0.13)))}), listed({Value((x_34424 + (w_34425 * 0.02))), Value(((h4_34432 + 1.0) + (w_34425 * 0.12)))}), listed({Value((x_34424 + (w_34425 * 0.24))), Value((h4_34432 + 1.0))})}), top3_34431}; invoke(t64171, NM(562), SITE(39692), t64172, uint32_t(2)); }); });
(void)({ const Value t64173[] = {K2_34422, P15_34423, Value((x_34424 - (w_34425 * 0.2))), Value((x_34424 + (w_34425 * 0.2))), Value((h4_34432 + 0.9)), Value(0.5)}; call(G.rope_3916, undefined, t64173, uint32_t(6)); });
(void)({ const Value t64174 = P15_34423; ({ const Value t64175[] = {Value((x_34424 - 0.8)), Value(0.8), Value(1.6), Value(0.7), ({ const Value t64176[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_34427, undefined, t64176, uint32_t(1)); })}; invoke(t64174, NM(476), SITE(39693), t64175, uint32_t(5)); }); });
(void)({ const Value t64177 = P15_34423; ({ const Value t64178[] = {listed({listed({listed({Value(x_34424), Value((h4_34432 + 0.8))}), listed({Value((x_34424 + (0.04 * std::sin(num(get(K2_34422, NM(502), SITE(39694))))))), Value(1.8)})})}), ({ const Value t64179[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(f3_34427, undefined, t64179, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P15_34423, NM(302), SITE(39695))))))}; invoke(t64177, NM(210), SITE(39696), t64178, uint32_t(3)); }); });
if (!equal(get(o_34426, NM(1729), SITE(39697)), Value(false))) {
{
(void)({ const Value t64180[] = {K2_34422, P15_34423, Value((x_34424 - (w_34425 * 0.62))), Value(1.0)}; call(G.komainu_4007, undefined, t64180, uint32_t(4)); });
(void)({ const Value t64181[] = {K2_34422, P15_34423, Value((x_34424 + (w_34425 * 0.62))), Value((-1.0))}; call(G.komainu_4007, undefined, t64181, uint32_t(4)); });
}
}
return undefined;
}
// brookAt 129437
Value f4086(Value land2_35820, Value b_35821, double z_35822, Value side8_35823) { Globals& G = *now_; 
if (less(get(b_35821, NM(718), SITE(41230)), Value(15.0), 0)) {
return null;
}
Value M7_35824 = ({ const Value t67301 = land2_35820; Value t67300 = get(t67301, NM(1789), SITE(41231)); if (!truthy(t67300)) { t67300 = construct(global(NM(679), SITE(41233)), nullptr, uint32_t(0)); set(t67301, NM(1789), t67300, SITE(41232)); } t67300; }); double key7_35825 = (num(get(b_35821, NM(103), SITE(41234))) * num(side8_35823));
Value end2_35826 = ({ const Value t67302 = M7_35824; ({ const Value t67303[] = {Value(key7_35825)}; invoke(t67302, NM(75), SITE(41235), t67303, uint32_t(1)); }); }); double c2_35827 = (num(({ Value t67304 = get(b_35821, NM(103), SITE(41236)); add(t67304, get(b_35821, NM(101), SITE(41237))); })) / 2.0); Value bend4_35828 = ({ const Value t67305[] = {b_35821}; call(G.winds_4189, undefined, t67305, uint32_t(1)); });
if (({ Value t67306 = end2_35826; equal(t67306, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_35824, NM(111), SITE(41238)), Value(60.0), 1)) {
(void)({ const Value t67307 = M7_35824; invoke(t67307, NM(530), SITE(41239), nullptr, uint32_t(0)); });
}
(void)(end2_35826 = Value(38.0));
while ((less(end2_35826, Value(900.0), 0) && ({ Value t67314 = ({ const Value t67308 = land2_35820; ({ const Value t67309[] = {({ Value t67313 = add(Value(c2_35827), ({ const Value t67310 = land2_35820; ({ const Value t67311[] = {b_35821, end2_35826, side8_35823}; invoke(t67310, NM(245), SITE(41240), t67311, uint32_t(3)); }); })); add(t67313, ({ const Value t67312[] = {end2_35826}; call(bend4_35828, undefined, t67312, uint32_t(1)); })); }), end2_35826, side8_35823}; invoke(t67308, NM(599), SITE(41241), t67309, uint32_t(3)); }); }); less(t67314, Value((num(get(b_35821, NM(718), SITE(41242))) * 0.45)), 3); }))) {
(void)(end2_35826 = Value((num(end2_35826) * 1.09)));
}
(void)({ const Value t67315 = M7_35824; ({ const Value t67316[] = {Value(key7_35825), end2_35826}; invoke(t67315, NM(76), SITE(41243), t67316, uint32_t(2)); }); });
}
}
return (less(Value(z_35822), end2_35826, 0) ? ({ Value t67320 = add(Value(c2_35827), ({ const Value t67317 = land2_35820; ({ const Value t67318[] = {b_35821, Value(z_35822), side8_35823}; invoke(t67317, NM(245), SITE(41244), t67318, uint32_t(3)); }); })); add(t67320, ({ const Value t67319[] = {Value(z_35822)}; call(bend4_35828, undefined, t67319, uint32_t(1)); })); }) : null);
}
// q2 129511
Value f4103(Value a2_35914, Value b_35915, Value c2_35916, Value d_35917, Value k_35918, Value L5_35898, Value col_35905) { Globals& G = *now_; 
return ({ const Value t67452 = L5_35898; ({ const Value t67453[] = {a2_35914, b_35915, c2_35916, d_35917, ({ const Value t67454[] = {col_35905, k_35918}; call(G.dim4_4184, undefined, t67454, uint32_t(2)); }), Value(3.0), G.DECK2_4183, G.DECK2_4183, G.DECK2_4183, G.DECK2_4183}; invoke(t67452, NM(1749), SITE(41357), t67453, uint32_t(10)); }); });
}
// function 129675
Value w4112(const Call& c) { (void)c;     Value e_36044 = c[0]; 
return get(get(e_36044, NM(1195), SITE(41629)), NM(259), SITE(41630));
}
// tone3 129806
Value f4147(Value e_36164, Value k_36165, Value sc_36110) { Globals& G = *now_; 
return ({ const Value t68021[] = {({ const Value t68022 = sc_36110; ({ const Value t68023[] = {get(k_36165, NM(186), SITE(41854))}; invoke(t68022, NM(584), SITE(41855), t68023, uint32_t(1)); }); }), get(get(e_36164, NM(1195), SITE(41856)), NM(259), SITE(41857))}; call(G.dim5_4191, undefined, t68021, uint32_t(2)); });
}
// lump 130019
Value f4199(Value sc_36404, Value out10_36405, Value p_36406, Value side8_36407, Value o_36408, double X_36409, double z_36410, Value h4_36411, Value hx7_36412, Value hd_36413, double high4_36414, Value leaf4_36415, Value r4_36416, double m3_36417) { Globals& G = *now_; 
double flat12_36418 = (1.0 / Jmax(1.0, (Jhypot(num(hx7_36412), num(hd_36413)) / 0.7))); Value L5_36419 = get(out10_36405, NM(1803), SITE(42182)); Value C7_36420 = ({ const Value t68359 = sc_36404; ({ const Value t68360[] = {Value(X_36409), Value(z_36410), h4_36411, side8_36407}; invoke(t68359, NM(1787), SITE(42183), t68360, uint32_t(4)); }); }); bool sage2_36421 = (equal(leaf4_36415, TX(26)) || equal(leaf4_36415, TX(2014))); double R6_36422 = (high4_36414 * (sage2_36421 ? (0.62 + (0.3 * num(({ const Value t68361[] = {Value(10.0)}; call(r4_36416, undefined, t68361, uint32_t(1)); })))) : (truthy(leaf4_36415) ? (0.74 + (0.34 * num(({ const Value t68362[] = {Value(10.0)}; call(r4_36416, undefined, t68362, uint32_t(1)); })))) : (0.75 + (0.5 * num(({ const Value t68363[] = {Value(10.0)}; call(r4_36416, undefined, t68363, uint32_t(1)); }))))))); Value lit8_36423 = ({ const Value t68364[] = {side8_36407, hd_36413, hx7_36412, get(C7_36420, NM(159), SITE(42184))}; call(G.light3_4193, undefined, t68364, uint32_t(4)); }); double a0_36424 = (6.28 * num(({ const Value t68365[] = {Value(11.0)}; call(r4_36416, undefined, t68365, uint32_t(1)); }))); double top3_36425 = (less(get(sc_36404, NM(613), SITE(42185)), Value(0.01), 1) ? 1.0 : 0.3); Value wet7_36426 = ({ const Value t68367 = leaf4_36415; !truthy(t68367) ? t68367 : ({ Value t68366 = G.WET2_4226; element(t68366, get(get(get(sc_36404, NM(4), SITE(42186)), NM(104), SITE(42187)), NM(80), SITE(42188))); }); }); Value base11_36427 = (truthy(wet7_36426) ? ({ const Value t68370 = ({ const Value t68368 = sc_36404; ({ const Value t68369[] = {wet7_36426}; invoke(t68368, NM(219), SITE(42189), t68369, uint32_t(1)); }); }); ({ const Value t68371[] = {Value(function(w4200, "", 2, {sc_36404, Value(X_36409), Value(z_36410), side8_36407}, 2))}; invoke(t68370, NM(16), SITE(42190), t68371, uint32_t(1)); }); }) : (truthy(leaf4_36415) ? ({ const Value t68372 = Value(function(w4201, "", 1, {C7_36420}, 2)); ({ const Value t68373[] = {({ const Value t68381 = ({ const Value t68374 = sc_36404; ({ const Value t68375[] = {({ Value t68377; t68377 = ({ const Value t68378 = get(get(get(sc_36404, NM(4), SITE(42191)), NM(104), SITE(42192)), NM(1067), SITE(42193)); if (t68378.none()) goto L68376; element(t68378, leaf4_36415); }); L68376: t68377; })}; invoke(t68374, NM(219), SITE(42194), t68375, uint32_t(1)); }); }); truthy(t68381) ? t68381 : ({ const Value t68379 = sc_36404; ({ const Value t68380[] = {Value(X_36409), Value(z_36410), side8_36407}; invoke(t68379, NM(1534), SITE(42195), t68380, uint32_t(3)); }); }); })}; call(t68372, undefined, t68373, uint32_t(1)); }); }) : (truthy(get(sc_36404, NM(606), SITE(42197))) ? ({ const Value t68382 = get(C7_36420, NM(619), SITE(42196)); truthy(t68382) ? t68382 : G.STONE5_4228; }) : ({ const Value t68383[] = {({ const Value t68384[] = {sc_36404, C7_36420}; call(G.bedOf_4195, undefined, t68384, uint32_t(2)); })}; call(G.warm12_4194, undefined, t68383, uint32_t(1)); })))); double sunk_36428 = (((!truthy(leaf4_36415) && equal(get(get(get(sc_36404, NM(4), SITE(42198)), NM(104), SITE(42199)), NM(80), SITE(42200)), TX(48))) && !truthy(get(sc_36404, NM(606), SITE(42201)))) ? (0.34 * high4_36414) : 0.0); double k_36429 = (0.86 + (0.24 * num(({ const Value t68385[] = {Value(12.0)}; call(r4_36416, undefined, t68385, uint32_t(1)); })))); Value V5_36430 = Value(array());
double mx_36431 = (truthy(m3_36417) ? ({ double t68389 = ({ Value t68388 = add(Value(1.1), ({ const Value t68386[] = {Value(33.0)}; call(r4_36416, undefined, t68386, uint32_t(1)); })); (num(t68388) * std::cos((6.28 * num(({ const Value t68387[] = {Value(34.0)}; call(r4_36416, undefined, t68387, uint32_t(1)); }))))); }); (t68389 * (truthy(leaf4_36415) ? 1.3 : 1.6)); }) : 0.0); double mn_36432 = (truthy(m3_36417) ? ({ double t68393 = ({ Value t68392 = add(Value(1.1), ({ const Value t68390[] = {Value(33.0)}; call(r4_36416, undefined, t68390, uint32_t(1)); })); (num(t68392) * std::sin((6.28 * num(({ const Value t68391[] = {Value(34.0)}; call(r4_36416, undefined, t68391, uint32_t(1)); }))))); }); (t68393 * (truthy(leaf4_36415) ? 1.3 : 1.6)); }) : 0.0);
for (Walk t68394(listed({Value(0.0), Value(1.0)})); t68394.next();) { Value ring7_36453 = t68394.now();
{ double i_36454 = 0.0;
for (; (i_36454 < 5.0); (i_36454 = (i_36454 + 1.0))) {
{
double a2_36455 = (a0_36424 + ({ double t68397 = ({ double t68396 = i_36454; (t68396 + (num(ring7_36453) * 0.5)); }); (t68397 * G.TURN_4227); })); double q2_36456 = ({ double t68401 = (R6_36422 * (0.78 + (0.44 * num(({ const Value t68398[] = {Value(({ double t68399 = (13.0 + (num(ring7_36453) * 5.0)); (t68399 + i_36454); }))}; call(r4_36416, undefined, t68398, uint32_t(1)); }))))); (t68401 * (truthy(ring7_36453) ? (truthy(leaf4_36415) ? (0.8 + (0.34 * num(({ const Value t68400[] = {Value((60.0 + i_36454))}; call(r4_36416, undefined, t68400, uint32_t(1)); })))) : 0.74) : 1.0)); }); double dx_36457 = (std::cos(a2_36455) * q2_36456); double dn_36458 = (std::sin(a2_36455) * q2_36456);
(void)({ const Value t68402 = V5_36430; ({ const Value t68403[] = {listed({f4203(dx_36457, dn_36458, (truthy(ring7_36453) ? ({ double t68406 = (high4_36414 * (sage2_36421 ? 0.62 : (truthy(leaf4_36415) ? 0.54 : 0.48))); (t68406 * (truthy(leaf4_36415) ? (0.66 + (0.6 * num(({ const Value t68404[] = {Value((23.0 + i_36454))}; call(r4_36416, undefined, t68404, uint32_t(1)); })))) : (0.8 + (0.4 * num(({ const Value t68405[] = {Value((23.0 + i_36454))}; call(r4_36416, undefined, t68405, uint32_t(1)); })))))); }) : ((-0.18) * high4_36414)), mx_36431, mn_36432, p_36406, side8_36407, o_36408, h4_36411, out10_36405, hx7_36412, hd_36413, flat12_36418, sunk_36428), ({ double t68408 = (truthy(ring7_36453) ? 0.62 : 0.05); f4204(t68408, std::sin(a2_36455), ({ double t68407 = (num(ring7_36453) * 5.0); (t68407 + i_36454); }), k_36429, lit8_36423, leaf4_36415, r4_36416, sc_36404, base11_36427, top3_36425); })})}; invoke(t68402, NM(2), SITE(42202), t68403, uint32_t(1)); }); });
}
} }
}
Value T6_36435 = listed({({ double t68411 = ((R6_36422 * 0.25) * (num(({ const Value t68409[] = {Value(28.0)}; call(r4_36416, undefined, t68409, uint32_t(1)); })) - 0.5)); double t68412 = ((R6_36422 * 0.25) * (num(({ const Value t68410[] = {Value(29.0)}; call(r4_36416, undefined, t68410, uint32_t(1)); })) - 0.5)); f4203(t68411, t68412, (high4_36414 * (sage2_36421 ? 1.02 : (truthy(leaf4_36415) ? 0.92 : 0.72))), mx_36431, mn_36432, p_36406, side8_36407, o_36408, h4_36411, out10_36405, hx7_36412, hd_36413, flat12_36418, sunk_36428); }), f4204(1.0, 0.0, 10.0, k_36429, lit8_36423, leaf4_36415, r4_36416, sc_36404, base11_36427, top3_36425)}); Value w_36436 = listed({listed({Value(Jmod(X_36409, 4000.0)), Value(z_36410)}), listed({Value((Jmod(X_36409, 4000.0) + high4_36414)), Value(z_36410)}), listed({Value(Jmod(X_36409, 4000.0)), Value((z_36410 + high4_36414))})}); Value tri2_36437 = Value(function(w4205, "tri2", 0, {L5_36419, w_36436}, 2));
{ double i_36462 = 0.0;
for (; (i_36462 < 5.0); (i_36462 = (i_36462 + 1.0))) {
{
double n3_36463 = Jmod((i_36462 + 1.0), 5.0);
(void)({ const Value t68414[] = {element(V5_36430, i_36462), element(V5_36430, n3_36463), element(V5_36430, (5.0 + i_36462))}; call(tri2_36437, undefined, t68414, uint32_t(3)); });
(void)({ const Value t68415[] = {element(V5_36430, n3_36463), element(V5_36430, (5.0 + n3_36463)), element(V5_36430, (5.0 + i_36462))}; call(tri2_36437, undefined, t68415, uint32_t(3)); });
(void)({ const Value t68416[] = {element(V5_36430, (5.0 + i_36462)), element(V5_36430, (5.0 + n3_36463)), T6_36435}; call(tri2_36437, undefined, t68416, uint32_t(3)); });
}
} }
return undefined;
}
// function 132133
Value w4404(const Call& c) { (void)c;     Value u_38068 = c[0]; 
return u_38068;
}
// function 137387
Value w4586(const Call& c) { (void)c;     Value s2_39566 = c[0]; 
return listed({get(s2_39566, NM(368), SITE(45340)), (truthy(get(s2_39566, NM(565), SITE(45344))) ? get(get(s2_39566, NM(565), SITE(45341)), NM(369), SITE(45342)) : get(s2_39566, NM(369), SITE(45343)))});
}
// function 137390
Value w4591(const Call& c) { (void)c;   const Value l_39560 = c.fn->held_()[0];  Value i_39575 = c[0]; 
return Value(equal(get(element(l_39560, i_39575), NM(83), SITE(45348)), TX(2613)));
}
// uv 137837
Value f4669(Value a2_39951, Value y_39952, Value b_39953, Box* B14_39689, Value s2_39677, Value U2_39667, Value sx_39946, Value c0_39661, Value c1_39662, Value card5_39656, double W9_39665, double T6_39666) { 
double t_39954 = ({ double t74247 = (num(b_39953) - num(B14_39689->v)); Jmod(t74247, (2.0 * num(get(s2_39677, NM(4), SITE(45910))))); });
if (({ double t74248 = t_39954; less(Value(t74248), get(s2_39677, NM(4), SITE(45911)), 1); })) {
(void)(t_39954 = ({ double t74249 = (2.0 * num(get(s2_39677, NM(4), SITE(45912)))); (t74249 - t_39954); }));
}
return f4621(((less(sx_39946, Value(0.0), 1) ? less(get(s2_39677, NM(321), SITE(45915)), c0_39661, 0) : less(get(s2_39677, NM(322), SITE(45916)), c1_39662, 2)) ? Value(({ Value t74250 = get(s2_39677, NM(322), SITE(45913)); (num(t74250) - t_39954); })) : ({ Value t74251 = get(s2_39677, NM(321), SITE(45914)); add(t74251, Value(t_39954)); })), y_39952, card5_39656, W9_39665, T6_39666);
}
Value w4669(const Call& c) { (void)c; Box* B14_39689 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value s2_39677 = c.fn->held_()[1]; const Value U2_39667 = c.fn->held_()[2]; const Value sx_39946 = c.fn->held_()[3]; const Value c0_39661 = c.fn->held_()[4]; const Value c1_39662 = c.fn->held_()[5]; const Value card5_39656 = c.fn->held_()[6]; const double W9_39665 = num(c.fn->held_()[7]); const double T6_39666 = num(c.fn->held_()[8]); return Value(f4669(c[0], c[1], c[2], B14_39689, s2_39677, U2_39667, sx_39946, c0_39661, c1_39662, card5_39656, W9_39665, T6_39666)); }
// function 138244
Value w4728(const Call& c) { (void)c;     Value s2_40310 = c[0]; 
return ({ Value t74814 = get(s2_40310, NM(129), SITE(46384)); add(t74814, get(s2_40310, NM(1074), SITE(46385))); });
}
// body 138301
Value w4739(const Call& c) { (void)c;   const Value at19_40362 = c.fn->held_()[0]; const Value ex_40360 = c.fn->held_()[1]; const Value eb_40361 = c.fn->held_()[2]; const Value H7_40352 = c.fn->held_()[3];  Value s2_40366 = c[0]; 
return made(SHAPE(708), {at19_40362, ex_40360, eb_40361, get(H7_40352, NM(619), SITE(46407)), Value((truthy(({ const Value t74851 = ({ const Value t74850 = get(s2_40366, NM(176), SITE(46408)); truthy(t74850) ? t74850 : Value(equal(get(s2_40366, NM(1869), SITE(46409)), TX(2611))); }); truthy(t74851) ? t74851 : Value(equal(get(s2_40366, NM(1869), SITE(46410)), TX(2299))); })) ? 0.0 : 8.0))});
}
// at 139544
Value w4828(const Call& c) { (void)c; Value self = c.self;  const Value w_40855 = c.fn->held_()[0]; const Value height_40862 = c.fn->held_()[1]; const Value a0_40860 = c.fn->held_()[2]; const Value H0_40859 = c.fn->held_()[3]; const Value m3_40856 = c.fn->held_()[4];  Value s2_40873 = c[0]; Value t_40874 = c[1]; 
Value q2_40875 = ({ Obj* t75850 = object(13); copyInto(t75850, ({ const Value t75851 = w_40855; ({ const Value t75852[] = {s2_40873, t_40874}; invoke(t75851, NM(81), SITE(47216), t75852, uint32_t(2)); }); })); t75850->put(NM(42), f4817(s2_40873, H0_40859, w_40855, m3_40856)); t75850->put(NM(674), Value(0.0)); t75850->put(NM(708), Value(0.0)); t75850->put(NM(747), Value(0.0)); t75850->put(NM(694), a0_40860); t75850->put(NM(695), TX(621)); t75850->put(NM(749), TX(43)); t75850->put(NM(93), TX(52)); t75850->put(NM(92), Value(0.1)); t75850->put(NM(720), null); t75850->put(NM(751), null); t75850->put(NM(487), null); Value{t75850}; });
if (truthy(({ const Value t75853 = global(NM(50), SITE(47217)); ({ const Value t75854[] = {self, TX(2680)}; invoke(t75853, NM(1903), SITE(47218), t75854, uint32_t(2)); }); }))) {
(void)({ const Value t75855 = self; ({ const Value t75856[] = {q2_40875, s2_40873, t_40874}; invoke(t75855, NM(756), SITE(47219), t75856, uint32_t(3)); }); });
}
return q2_40875;
}
// disc2 139752
Value f4841(double X_40959, Value o_40960, Value y_40961, double r4_40962, Value c2_40963, Value L5_40877, Value out10_40878, Value cache2_40883, Value sc_40876, Value S03_40880) { 
{ double i_40964 = 0.0;
for (; (i_40964 < 6.0); (i_40964 = (i_40964 + 1.0))) {
{
double t_40965 = ((i_40964 * M_PI) / 3.0); double u_40966 = (t_40965 + (M_PI / 3.0));
(void)({ const Value t76236 = L5_40877; ({ const Value t76237[] = {f4842(t_40965, 1.0, X_40959, o_40960, r4_40962, y_40961, out10_40878, cache2_40883, sc_40876, S03_40880), f4842(u_40966, 1.0, X_40959, o_40960, r4_40962, y_40961, out10_40878, cache2_40883, sc_40876, S03_40880), f4842(u_40966, 0.02, X_40959, o_40960, r4_40962, y_40961, out10_40878, cache2_40883, sc_40876, S03_40880), f4842(t_40965, 0.02, X_40959, o_40960, r4_40962, y_40961, out10_40878, cache2_40883, sc_40876, S03_40880), c2_40963, Value(2.0)}; invoke(t76236, NM(1749), SITE(47343), t76237, uint32_t(6)); }); });
}
} }
return undefined;
}
// at19 139983
Value f4882(Value X_41276, double h4_41277, Value A3_41267, Value m3_41270, double o_41273, Value e_41272) { 
Value p_41278 = ({ const Value t76625 = get(A3_41267, NM(1556), SITE(47628)); ({ const Value t76626[] = {add(get(m3_41270, NM(103), SITE(47629)), X_41276), Value(o_41273), Value(h4_41277)}; invoke(t76625, NM(1044), SITE(47630), t76626, uint32_t(3)); }); });
return listed({Value(({ Value t76627 = element(p_41278, 0.0); (num(t76627) - num(element(e_41272, 0.0))); })), Value(({ Value t76628 = element(p_41278, 1.0); (num(t76628) - num(element(e_41272, 1.0))); })), Value(({ Value t76629 = element(p_41278, 2.0); (num(t76629) - num(element(e_41272, 2.0))); }))});
}
// helper 139998
Value f4883(Value A3_41282, Value st6_41283, Value lit8_41284) { Globals& G = *now_; 
Value q2_41285 = get(st6_41283, NM(482), SITE(47631)); Value H7_41286 = ({ Value t76631; t76631 = ({ const Value t76632 = q2_41285; if (t76632.none()) goto L76630; get(t76632, NM(1923), SITE(47632)); }); L76630: t76631; });
if (!truthy(H7_41286)) {
return undefined;
}
Value gl_41287 = get(A3_41282, NM(522), SITE(47633)); Value g_41288 = get(gl_41287, NM(127), SITE(47634)); Value T6_41289 = ({ const Value t76634 = A3_41282; Value t76633 = get(t76634, NM(1924), SITE(47635)); if (!truthy(t76633)) { t76633 = ({ const Value t76635 = gl_41287; ({ const Value t76636[] = {Value(G.CW_4625), Value(G.CH_4626)}; invoke(t76635, NM(1434), SITE(47637), t76636, uint32_t(2)); }); }); set(t76634, NM(1924), t76633, SITE(47636)); } t76633; }); Value c2_41290 = ({ const Value t76638 = A3_41282; Value t76637 = get(t76638, NM(1925), SITE(47638)); if (!truthy(t76637)) { t76637 = ({ const Value t76643 = ({ const Value t76639 = global(NM(50), SITE(47640)); ({ const Value t76640[] = {({ const Value t76641 = global(NM(5), SITE(47641)); ({ const Value t76642[] = {TX(19)}; invoke(t76641, NM(41), SITE(47642), t76642, uint32_t(1)); }); }), made(SHAPE(726), {Value(G.CW_4625), Value(G.CH_4626)})}; invoke(t76639, NM(55), SITE(47643), t76640, uint32_t(2)); }); }); ({ const Value t76644[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t76643, NM(43), SITE(47644), t76644, uint32_t(2)); }); }); set(t76638, NM(1925), t76637, SITE(47639)); } t76637; }); double m3_41291 = ({ double t76645 = G.CH_4626; (t76645 / G.TALL9_4627); });
if ((!truthy(get(A3_41282, NM(1926), SITE(47645))) || (Jmod(({ const Value t76646 = A3_41282; const double t76648 = num(get(t76646, NM(1926), SITE(47646))); const double t76649 = (t76648 + 1.0); set(t76646, NM(1926), Value(t76649), SITE(47647)); t76648; }), 2.0) == 0.0))) {
{
(void)({ const Value t76651 = A3_41282; Value t76650 = get(t76651, NM(1926), SITE(47648)); if (!truthy(t76650)) { t76650 = Value(1.0); set(t76651, NM(1926), t76650, SITE(47649)); } t76650; });
(void)({ const Value t76652 = c2_41290; ({ const Value t76653[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t76652, NM(118), SITE(47650), t76653, uint32_t(6)); }); });
(void)({ const Value t76654 = c2_41290; ({ const Value t76655[] = {Value(0.0), Value(0.0), Value(G.CW_4625), Value(G.CH_4626)}; invoke(t76654, NM(1927), SITE(47651), t76655, uint32_t(4)); }); });
(void)({ const Value t76656 = c2_41290; ({ const Value t76657[] = {Value((G.CW_4625 / 2.0)), Value((G.CH_4626 - 6.0))}; invoke(t76656, NM(187), SITE(47652), t76657, uint32_t(2)); }); });
(void)f4781(c2_41290, m3_41291, H7_41286, undefined);
(void)({ const Value t76658 = gl_41287; ({ const Value t76659[] = {T6_41289, get(c2_41290, NM(1618), SITE(47653))}; invoke(t76658, NM(204), SITE(47654), t76659, uint32_t(2)); }); });
}
}
Value p_41292 = ({ const Value t76660 = get(A3_41282, NM(1556), SITE(47655)); ({ const Value t76661[] = {({ Value t76662 = get(get(get(A3_41282, NM(4), SITE(47656)), NM(482), SITE(47657)), NM(103), SITE(47658)); add(t76662, get(H7_41286, NM(103), SITE(47659))); }), get(H7_41286, NM(171), SITE(47660)), Value(0.0)}; invoke(t76660, NM(1044), SITE(47661), t76661, uint32_t(3)); }); }); Value e_41293 = get(A3_41282, NM(287), SITE(47662)); Value X_41294 = get(A3_41282, NM(1591), SITE(47663)); double w_41295 = (({ double t76664 = ({ double t76663 = G.TALL9_4627; (t76663 * G.CW_4625); }); (t76664 / G.CH_4626); }) / 2.0); Value d_41297 = Value(array());
for (Walk t76665(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t76665.next();) { const Value t76666 = listOf(t76665.now()); Value u_41303 = element(t76666, 0.0); Value v_41304 = element(t76666, 1.0);
(void)({ const Value t76667 = d_41297; ({ Arr* t76668 = array(1); spread(t76668, f4884(u_41303, v_41304, p_41292, e_41293, X_41294, w_41295, m3_41291)); const Value t76668r = invoke(t76667, NM(2), SITE(47664), t76668->a, uint32_t(t76668->n)); keep(t76668); t76668r; }); });
}
Value S44_41298 = ({ const Value t76670 = A3_41282; Value t76669 = get(t76670, NM(1928), SITE(47665)); if (!truthy(t76669)) { t76669 = ({ const Value t76671[] = {Value(54.0)}; construct(global(NM(205), SITE(47667)), t76671, uint32_t(1)); }); set(t76670, NM(1928), t76669, SITE(47666)); } t76669; }); Value k_41299 = listed({Value(({ Value t76672 = element(p_41292, 0.0); (num(t76672) - num(element(e_41293, 0.0))); })), Value((({ Value t76673 = element(p_41292, 1.0); (num(t76673) - num(element(e_41293, 1.0))); }) + 0.03)), Value(({ Value t76674 = element(p_41292, 2.0); (num(t76674) - num(element(e_41293, 2.0))); }))});
double j_41300 = 0.0;
for (Walk t76675(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t76675.next();) { const Value t76676 = listOf(t76675.now()); Value u_41305 = element(t76676, 0.0); Value v_41306 = element(t76676, 1.0);
{
(void)({ double t76680 = ({ const double t76678 = j_41300; j_41300 = (t76678 + 1.0); t76678; }); ({ const Value t76679 = ({ Value t76677 = element(k_41299, 0.0); add(t76677, Value((num(u_41305) * 0.34))); }); put(S44_41298, Value(t76680), t76679); t76679; }); });
(void)({ double t76683 = ({ const double t76681 = j_41300; j_41300 = (t76681 + 1.0); t76681; }); ({ const Value t76682 = element(k_41299, 1.0); put(S44_41298, Value(t76683), t76682); t76682; }); });
(void)({ double t76687 = ({ const double t76685 = j_41300; j_41300 = (t76685 + 1.0); t76685; }); ({ const Value t76686 = ({ Value t76684 = element(k_41299, 2.0); add(t76684, Value((num(v_41306) * 0.34))); }); put(S44_41298, Value(t76687), t76686); t76686; }); });
(void)({ const Value t76689 = u_41305; put(S44_41298, Value(({ const double t76688 = j_41300; j_41300 = (t76688 + 1.0); t76688; })), t76689); t76689; });
(void)({ const Value t76691 = v_41306; put(S44_41298, Value(({ const double t76690 = j_41300; j_41300 = (t76690 + 1.0); t76690; })), t76691); t76691; });
(void)({ const double t76693 = 0.02; put(S44_41298, Value(({ const double t76692 = j_41300; j_41300 = (t76692 + 1.0); t76692; })), Value(t76693)); t76693; });
(void)({ const double t76695 = 0.02; put(S44_41298, Value(({ const double t76694 = j_41300; j_41300 = (t76694 + 1.0); t76694; })), Value(t76695)); t76695; });
(void)({ const double t76697 = 0.025; put(S44_41298, Value(({ const double t76696 = j_41300; j_41300 = (t76696 + 1.0); t76696; })), Value(t76697)); t76697; });
(void)({ const double t76699 = 0.5; put(S44_41298, Value(({ const double t76698 = j_41300; j_41300 = (t76698 + 1.0); t76698; })), Value(t76699)); t76699; });
}
}
(void)({ const Value t76700 = g_41288; ({ const Value t76701[] = {get(g_41288, NM(1825), SITE(47668))}; invoke(t76700, NM(1826), SITE(47669), t76701, uint32_t(1)); }); });
(void)({ const Value t76702 = g_41288; ({ const Value t76703[] = {Value(false)}; invoke(t76702, NM(1827), SITE(47670), t76703, uint32_t(1)); }); });
(void)({ const Value t76704 = gl_41287; ({ const Value t76705[] = {TX(2575)}; invoke(t76704, NM(839), SITE(47671), t76705, uint32_t(1)); }); });
(void)({ const Value t76706 = g_41288; ({ const Value t76707[] = {element(get(get(get(get(gl_41287, NM(124), SITE(47672)), NM(211), SITE(47673)), NM(125), SITE(47674)), NM(81), SITE(47675)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t76706, NM(1828), SITE(47676), t76707, uint32_t(4)); }); });
(void)({ const Value t76708 = gl_41287; ({ const Value t76709[] = {TX(2575), S44_41298, Value(54.0)}; invoke(t76708, NM(1015), SITE(47677), t76709, uint32_t(3)); }); });
(void)({ const Value t76710 = g_41288; ({ const Value t76711[] = {Value(true)}; invoke(t76710, NM(1827), SITE(47678), t76711, uint32_t(1)); }); });
(void)({ const Value t76712 = gl_41287; ({ const Value t76713[] = {TX(2617), made(SHAPE(727), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t76714 = lit8_41284; ({ const Value t76715[] = {Value(function(w4885, "", 1, {A3_41282}, 2))}; invoke(t76714, NM(16), SITE(47679), t76715, uint32_t(1)); }); })})}; invoke(t76712, NM(839), SITE(47680), t76713, uint32_t(2)); }); });
(void)({ const Value t76716 = gl_41287; ({ const Value t76717[] = {T6_41289}; invoke(t76716, NM(1128), SITE(47681), t76717, uint32_t(1)); }); });
(void)({ const Value t76718 = g_41288; ({ const Value t76719[] = {element(get(get(get(get(gl_41287, NM(124), SITE(47682)), NM(1820), SITE(47683)), NM(125), SITE(47684)), NM(81), SITE(47685)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t76718, NM(1828), SITE(47686), t76719, uint32_t(4)); }); });
(void)({ const Value t76720 = gl_41287; ({ const Value t76721[] = {TX(2617), ({ const Value t76722[] = {d_41297}; construct(global(NM(205), SITE(47687)), t76722, uint32_t(1)); }), Value(30.0)}; invoke(t76720, NM(1015), SITE(47688), t76721, uint32_t(3)); }); });
return undefined;
}
Value w4883(const Call& c) { (void)c;  return Value(f4883(c[0], c[1], c[2])); }
// p 140164
Value f4908(double k_41448, double X_41441, Value o_41442, double r4_41444, double y_41443, Value out10_41377, Value cache2_41382, Value sc_41375) { 
return f4899(Value(X_41441), add(o_41442, Value((std::cos(((k_41448 * M_PI) / 3.0)) * r4_41444))), Value((y_41443 + (std::sin(((k_41448 * M_PI) / 3.0)) * r4_41444))), out10_41377, cache2_41382, sc_41375);
}
// function 140307
Value w4920(const Call& c) { (void)c;   Box* wood5_41556 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* steel_41557 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value K2_41561 = c[0]; 
const Value t77075 = K2_41561; needObject(t77075); Value L5_41562 = get(t77075, NM(207), SITE(47913));
(void)(wood5_41556->v = f4921(listed({Value(72.0), Value(70.0), Value(68.0)}), K2_41561, L5_41562));
(void)(steel_41557->v = f4921(listed({Value(112.0), Value(120.0), Value(126.0)}), K2_41561, L5_41562));
return Value(1.0);
}
// quad2 140501
Value f4946(Value x_41741, Value ya_41742, Value y_41743, Value za_41744, Value col_41745, Value L5_41705, Value at19_41706, Value a2_41737, Value b_41738) { 
return ({ const Value t77310 = L5_41705; ({ const Value t77311[] = {({ const Value t77312[] = {a2_41737, ({ const Value t77313[] = {a2_41737}; call(x_41741, undefined, t77313, uint32_t(1)); }), ({ Value t77315 = get(a2_41737, NM(542), SITE(48077)); add(t77315, ({ const Value t77314[] = {get(a2_41737, NM(103), SITE(48078))}; call(ya_41742, undefined, t77314, uint32_t(1)); })); })}; call(at19_41706, undefined, t77312, uint32_t(3)); }), ({ const Value t77316[] = {b_41738, ({ const Value t77317[] = {b_41738}; call(x_41741, undefined, t77317, uint32_t(1)); }), ({ Value t77319 = get(b_41738, NM(542), SITE(48079)); add(t77319, ({ const Value t77318[] = {get(b_41738, NM(103), SITE(48080))}; call(ya_41742, undefined, t77318, uint32_t(1)); })); })}; call(at19_41706, undefined, t77316, uint32_t(3)); }), ({ const Value t77320[] = {b_41738, ({ const Value t77321[] = {b_41738}; call(za_41744, undefined, t77321, uint32_t(1)); }), ({ Value t77323 = get(b_41738, NM(542), SITE(48081)); add(t77323, ({ const Value t77322[] = {get(b_41738, NM(103), SITE(48082))}; call(y_41743, undefined, t77322, uint32_t(1)); })); })}; call(at19_41706, undefined, t77320, uint32_t(3)); }), ({ const Value t77324[] = {a2_41737, ({ const Value t77325[] = {a2_41737}; call(za_41744, undefined, t77325, uint32_t(1)); }), ({ Value t77327 = get(a2_41737, NM(542), SITE(48083)); add(t77327, ({ const Value t77326[] = {get(a2_41737, NM(103), SITE(48084))}; call(y_41743, undefined, t77326, uint32_t(1)); })); })}; call(at19_41706, undefined, t77324, uint32_t(3)); }), col_41745, Value(3.0)}; invoke(t77310, NM(1749), SITE(48085), t77311, uint32_t(6)); }); });
}
// sx 143859
Value f5019(Value z_42154, Value A3_42122) { 
return ({ Value t77941 = get(A3_42122, NM(7), SITE(48405)); add(t77941, Value((num(z_42154) * num(get(A3_42122, NM(152), SITE(48406)))))); });
}
// function 144515
Value w5132(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_42459 = c.fn->held_()[0]; const Value len3_42474 = c.fn->held_()[1];  Value a2_42813 = c[0]; 
return Value(less(({ const Value t79378[] = {get(E2_42459, NM(142), SITE(49265)), Value((num(get(a2_42813, NM(7), SITE(49266))) / num(len3_42474)))}; call(G.line6_4752, undefined, t79378, uint32_t(2)); }), Value(0.8), 0));
}
// of4 144646
Value f5171(Value l_42945, Value base11_42719) { 
return Value(function(w5172, "", 1, {base11_42719, l_42945}, 2));
}
// metal 144903
Value f5220(double t_43312, Value T6_43298, double S44_42468, double N8_43299, double TT_42470) { 
return listed({Value(((equal(get(T6_43298, NM(152), SITE(49431)), Value(6.0)) ? 71.0 : 58.0) / S44_42468)), Value((((S44_42468 - 6.0) - (std::sin((((t_43312 / N8_43299) * 2.0) * M_PI)) * 5.0)) / TT_42470))});
}
// function 144981
Value w5248(const Call& c) { (void)c;   const Value g_43451 = c.fn->held_()[0];  Value v_43456 = c[0]; Value i_43457 = c[1]; 
return Value((num(v_43456) - (num(element(g_43451, i_43457)) * 0.6)));
}
// lit8 148226
Value f5321(Value v_43970, Value k_43968) { 
return ({ const Value t80726 = v_43970; ({ const Value t80727[] = {Value(function(w5322, "", 2, {k_43968}, 2))}; invoke(t80726, NM(16), SITE(50097), t80727, uint32_t(1)); }); });
}
// drops 148383
Value f5330(Value R6_44008, Value B14_44009) { Globals& G = *now_; 
Value sky3_44010 = (truthy(get(B14_44009, NM(664), SITE(50154))) ? listed({Value(190.0), Value(186.0), Value(172.0)}) : ({ const Value t80796 = get(B14_44009, NM(602), SITE(50152)); ({ const Value t80797[] = {Value(function(w5331, "", 1, {}, 2))}; invoke(t80796, NM(16), SITE(50153), t80797, uint32_t(1)); }); })); double at19_44011 = std::floor((num(get(R6_44008, NM(219), SITE(50155))) * 2.0)); double n3_44012 = Jround((80.0 * Jmin(1.0, (num(get(R6_44008, NM(754), SITE(50156))) * 1.2)))); Value key7_44013 = glue({Value(at19_44011), TX(67), Value(n3_44012), TX(67), ({ const Value t80800 = ({ const Value t80798 = sky3_44010; ({ const Value t80799[] = {Value(function(w5332, "", 1, {}, 2))}; invoke(t80798, NM(16), SITE(50157), t80799, uint32_t(1)); }); }); invoke(t80800, NM(17), SITE(50158), nullptr, uint32_t(0)); })});
if (equal(get(G.DROPS2_4938, NM(221), SITE(50159)), key7_44013)) {
return get(G.DROPS2_4938, NM(186), SITE(50160));
}
(void)({ const Value t80801 = key7_44013; set(G.DROPS2_4938, NM(221), t80801, SITE(50161)); t80801; });
if (!truthy(get(G.DROPS2_4938, NM(186), SITE(50162)))) {
{
Value c2_44018 = ({ Value t80805 = G.DROPS2_4938; ({ const Value t80804 = ({ const Value t80802 = global(NM(5), SITE(50163)); ({ const Value t80803[] = {TX(19)}; invoke(t80802, NM(41), SITE(50164), t80803, uint32_t(1)); }); }); set(t80805, NM(186), t80804, SITE(50165)); t80804; }); });
(void)({ const double t80806 = (G.DW_4939 * 32.0); set(c2_44018, NM(29), Value(t80806), SITE(50166)); t80806; });
(void)({ const double t80807 = (G.DH_4940 * 32.0); set(c2_44018, NM(42), Value(t80807), SITE(50167)); t80807; });
(void)({ Value t80811 = G.DROPS2_4938; ({ const Value t80810 = ({ const Value t80808 = c2_44018; ({ const Value t80809[] = {TX(20)}; invoke(t80808, NM(43), SITE(50168), t80809, uint32_t(1)); }); }); set(t80811, NM(7), t80810, SITE(50169)); t80810; }); });
(void)({ const Value t80812 = get(G.DROPS2_4938, NM(7), SITE(50170)); ({ const Value t80813[] = {Value(32.0), Value(32.0)}; invoke(t80812, NM(188), SITE(50171), t80813, uint32_t(2)); }); });
}
}
Value x_44014 = get(G.DROPS2_4938, NM(7), SITE(50172)); double t_44015 = (at19_44011 / 2.0);
(void)({ const Value t80814 = x_44014; ({ const Value t80815[] = {Value(0.0), Value(0.0), Value(G.DW_4939), Value(G.DH_4940)}; invoke(t80814, NM(1927), SITE(50173), t80815, uint32_t(4)); }); });
for (Walk t80816(listed({Value(0.0), Value(1.0)})); t80816.next();) { Value k_44019 = t80816.now();
{
(void)({ const Value t80818 = (truthy(k_44019) ? ({ const Value t80817[] = {sky3_44010, Value(0.6)}; call(G.css6_4935, undefined, t80817, uint32_t(2)); }) : TX(2767)); set(x_44014, NM(27), t80818, SITE(50174)); t80818; });
(void)({ const Value t80819 = x_44014; invoke(t80819, NM(119), SITE(50175), nullptr, uint32_t(0)); });
{ double i_44020 = 0.0;
for (; (i_44020 < n3_44012); (i_44020 = (i_44020 + 1.0))) {
{
Value e_44021 = ({ double t80823 = (t_44015 / (4.0 + (5.0 * num(({ const Value t80821[] = {Value(i_44020), Value(3.0), Value(1.0)}; call(G.hash_268, undefined, t80821, uint32_t(3)); }))))); add(Value(t80823), ({ const Value t80822[] = {Value(i_44020), Value(4.0), Value(1.0)}; call(G.hash_268, undefined, t80822, uint32_t(3)); })); }); double q2_44022 = std::floor(num(e_44021)); double u_44023 = (num(e_44021) - q2_44022); double r4_44024 = (0.07 + (0.17 * Jpow(num(({ const Value t80824[] = {Value(i_44020), Value(5.0), Value(q2_44022)}; call(G.hash_268, undefined, t80824, uint32_t(3)); })), 2.5))); double cx_44025 = ({ Value t80826 = ({ const Value t80825[] = {Value(i_44020), Value(6.0), Value(q2_44022)}; call(G.hash_268, undefined, t80825, uint32_t(3)); }); (num(t80826) * G.DW_4939); }); double cy_44026 = (({ Value t80828 = ({ const Value t80827[] = {Value(i_44020), Value(7.0), Value(q2_44022)}; call(G.hash_268, undefined, t80827, uint32_t(3)); }); (num(t80828) * G.DH_4940); }) + ((r4_44024 > 0.14) ? ((u_44023 * u_44023) * 0.9) : 0.0)); double d_44027 = (truthy(k_44019) ? (r4_44024 * 0.36) : 0.0);
(void)({ const Value t80829 = x_44014; ({ const Value t80830[] = {Value((cx_44025 + (r4_44024 * (truthy(k_44019) ? 0.5 : 1.0)))), Value((cy_44026 + d_44027))}; invoke(t80829, NM(326), SITE(50176), t80830, uint32_t(2)); }); });
(void)({ const Value t80831 = x_44014; ({ const Value t80832[] = {Value(cx_44025), Value((cy_44026 + d_44027)), Value((r4_44024 * (truthy(k_44019) ? 0.5 : 1.0))), Value(0.0), Value(7.0)}; invoke(t80831, NM(275), SITE(50177), t80832, uint32_t(5)); }); });
}
} }
(void)({ const Value t80833 = x_44014; invoke(t80833, NM(204), SITE(50178), nullptr, uint32_t(0)); });
}
}
return get(G.DROPS2_4938, NM(186), SITE(50179));
}
// tone3 154389
Value f5368(double v_44423, Value light5_44409, Value c2_44417) { 
return ({ const Value t81742 = light5_44409; ({ const Value t81743[] = {({ const Value t81744 = c2_44417; ({ const Value t81745[] = {Value(function(w5369, "", 1, {Value(v_44423)}, 2))}; invoke(t81744, NM(16), SITE(50795), t81745, uint32_t(1)); }); })}; invoke(t81742, NM(193), SITE(50796), t81743, uint32_t(1)); }); });
}
// order2 155643
Value f5392(Value cars6_44551, Value by3_44552) { Globals& G = *now_; if (missing(by3_44552)) by3_44552 = TX(2862); 
Value fun_44553 = Value(function(w5393, "fun", 1, {}, 2)); Value l_44554 = ({ const Value t82020 = cars6_44551; ({ const Value t82021[] = {Value(function(w5394, "", 1, {fun_44553}, 2))}; invoke(t82020, NM(70), SITE(50981), t82021, uint32_t(1)); }); }); Value last4_44555 = made(SHAPE(794), {G.FUN_5132, ({ const Value t82024 = ({ const Value t82022 = cars6_44551; ({ const Value t82023[] = {fun_44553}; invoke(t82022, NM(70), SITE(50982), t82023, uint32_t(1)); }); }); ({ const Value t82025[] = {Value(function(w5395, "", 2, {}, 2))}; invoke(t82024, NM(78), SITE(50983), t82025, uint32_t(1)); }); })});
if (equal(by3_44552, TX(2863))) {
return ({ const Value t82028 = listed({made(SHAPE(794), {TX(2), ({ const Value t82026 = l_44554; ({ const Value t82027[] = {f5396(TX(2863))}; invoke(t82026, NM(78), SITE(50984), t82027, uint32_t(1)); }); })}), last4_44555}); ({ const Value t82029[] = {Value(function(w5398, "", 1, {}, 2))}; invoke(t82028, NM(70), SITE(50985), t82029, uint32_t(1)); }); });
}
if (equal(by3_44552, TX(2864))) {
{
Value g_44565 = Value(object());
for (Walk t82030(({ const Value t82031 = l_44554; ({ const Value t82032[] = {f5396(TX(2864))}; invoke(t82031, NM(78), SITE(50986), t82032, uint32_t(1)); }); })); t82030.next();) { Value c2_44566 = t82030.now();
(void)({ const Value t82036 = ({ const Value t82034 = g_44565; const Value t82035 = glue({Value((std::floor((num(get(c2_44566, NM(678), SITE(50987))) / 10.0)) * 10.0)), TX(295)}); Value t82033 = element(t82034, t82035); if (!truthy(t82033)) { t82033 = Value(array()); put(t82034, t82035, t82033); } t82033; }); ({ const Value t82037[] = {c2_44566}; invoke(t82036, NM(2), SITE(50988), t82037, uint32_t(1)); }); });
}
return ({ const Value t82043 = ({ Arr* t82038 = array(2); spread(t82038, ({ const Value t82041 = ({ const Value t82039 = global(NM(50), SITE(50989)); ({ const Value t82040[] = {g_44565}; invoke(t82039, NM(71), SITE(50990), t82040, uint32_t(1)); }); }); ({ const Value t82042[] = {Value(function(w5399, "", 1, {}, 2))}; invoke(t82041, NM(16), SITE(50991), t82042, uint32_t(1)); }); })); t82038->push(last4_44555); Value{t82038}; }); ({ const Value t82044[] = {Value(function(w5400, "", 1, {}, 2))}; invoke(t82043, NM(70), SITE(50992), t82044, uint32_t(1)); }); });
}
}
return ({ const Value t82050 = ({ Arr* t82045 = array(2); spread(t82045, ({ const Value t82048 = ({ const Value t82046 = G.NAMES9_5131; ({ const Value t82047[] = {Value(0.0), Value((-1.0))}; invoke(t82046, NM(74), SITE(50993), t82047, uint32_t(2)); }); }); ({ const Value t82049[] = {Value(function(w5401, "", 1, {l_44554}, 2))}; invoke(t82048, NM(16), SITE(50994), t82049, uint32_t(1)); }); })); t82045->push(last4_44555); Value{t82045}; }); ({ const Value t82051[] = {Value(function(w5403, "", 1, {}, 2))}; invoke(t82050, NM(70), SITE(50995), t82051, uint32_t(1)); }); });
}
// function 155649
Value w5399(const Call& c) { (void)c;     const Value t82058 = listOf(c[0]); Value head6_44567 = element(t82058, 0.0); Value cars7_44568 = element(t82058, 1.0); 
return made(SHAPE(794), {head6_44567, cars7_44568});
}
// lasts 156561
Value f5438(Value m3_44825, Value o_44826) { Globals& G = *now_; 
if (truthy(get(m3_44825, NM(2034), SITE(51275)))) {
{
{ double i_44827 = 0.0;
for (; (i_44827 < 3.0); (i_44827 = (i_44827 + 1.0))) {
if ((equal(({ Value t82501 = get(m3_44825, NM(2034), SITE(51276)); element(t82501, i_44827); }), o_44826) && ({ double t82504 = ({ Value t82503 = G.T4_5198; (num(t82503) - num(({ Value t82502 = get(m3_44825, NM(2035), SITE(51277)); element(t82502, i_44827); }))); }); (t82504 < G.ONCE2_5192); }))) {
(void)({ Value t82506 = get(m3_44825, NM(2035), SITE(51278)); double t82507 = i_44827; ({ const Value t82505 = G.T4_5198; put(t82506, Value(t82507), t82505); t82505; }); });
}
} }
}
}
return undefined;
}
// corners 164993
Value f5515(Value c2_45317, double step5_45318) { if (missing(step5_45318)) step5_45318 = 5.0; 
Value l_45319 = Value(array());
Value b_45320 = null;
{ Value s2_45321 = get(c2_45317, NM(103), SITE(52061));
for (; ({ Value t83390 = s2_45321; less(t83390, ({ Value t83389 = get(c2_45317, NM(103), SITE(52062)); add(t83389, get(c2_45317, NM(85), SITE(52063))); }), 0); }); (void)(s2_45321 = add(s2_45321, Value(step5_45318)))) {
{
Value k_45322 = get(({ const Value t83391 = c2_45317; ({ const Value t83392[] = {s2_45321}; invoke(t83391, NM(81), SITE(52064), t83392, uint32_t(1)); }); }), NM(747), SITE(52065)); double d_45323 = Jsign(num(k_45322));
if ((std::fabs(num(k_45322)) < (1.0 / 700.0))) {
continue;
}
if (truthy(({ const Value t83395 = ({ const Value t83393 = b_45320; !truthy(t83393) ? t83393 : Value(equal(get(b_45320, NM(550), SITE(52066)), Value(d_45323))); }); !truthy(t83395) ? t83395 : Value((({ Value t83394 = s2_45321; (num(t83394) - num(get(b_45320, NM(549), SITE(52067)))); }) <= 45.0)); }))) {
(void)({ Value t83397 = b_45320; ({ const Value t83396 = s2_45321; set(t83397, NM(549), t83396, SITE(52068)); t83396; }); });
} else {
(void)({ const Value t83398 = l_45319; ({ const Value t83399[] = {(b_45320 = made(SHAPE(823), {s2_45321, s2_45321, Value(d_45323), Value(0.0)}))}; invoke(t83398, NM(2), SITE(52069), t83399, uint32_t(1)); }); });
}
}
} }
return made(SHAPE(824), {lengthOf(l_45319, SITE(52070)), l_45319, get(c2_45317, NM(103), SITE(52071)), null});
}
// chance 170652
Value f5608(Value s2_45752, Value c2_45753, Value x_45754, Value who3_45755, Box* clamp64_45512, Box* HANDS3_45479) { 
return (equal(who3_45755, TX(3154)) ? ({ const Value t84285[] = {Value(({ double t84288 = ({ double t84286 = (0.21 * (1.0 - (num(get(s2_45752, NM(260), SITE(53003))) / 100.0))); (t84286 * (less(get(x_45754, NM(2173), SITE(53004)), Value(3.0), 1) ? 1.3 : 1.0)); }); (t84288 * (1.0 - ((0.4 * num(({ const Value t84287 = get(c2_45753, NM(2186), SITE(53005)); truthy(t84287) ? t84287 : Value(0.0); }))) / 100.0))); })), Value(0.01), Value(0.2)}; call(clamp64_45512->v, undefined, t84285, uint32_t(3)); }) : Value(({ Value t84289 = get(element(HANDS3_45479->v, who3_45755), NM(2187), SITE(53006)); (num(t84289) * (equal(who3_45755, TX(3158)) ? 0.6 : 1.0)); })));
}
// function 170836
Value w5633(const Call& c) { (void)c;   const Value c2_45821 = c.fn->held_()[0];  Value x2_45826 = c[0]; 
return Value(!truthy(({ const Value t84536 = get(get(c2_45821, NM(717), SITE(53213)), NM(1072), SITE(53214)); ({ const Value t84537[] = {get(x2_45826, NM(80), SITE(53215))}; invoke(t84536, NM(443), SITE(53216), t84537, uint32_t(1)); }); })));
}
// bike3 172288
bool f5712(Value i_46082, Value CARS7_46039) { Globals& G = *now_; 
return equal(({ Value t84994; t84994 = ({ const Value t84996 = element(CARS7_46039, ({ const Value t84995[] = {i_46082}; call(G.bodyOf_127, undefined, t84995, uint32_t(1)); })); if (t84996.none()) goto L84993; get(t84996, NM(83), SITE(53681)); }); L84993: t84994; }), TX(772));
}
// function 174600
Value w5878(const Call& c) { (void)c;     Value x_46672 = c[0]; 
return get(x_46672, NM(126), SITE(55519));
}
// function 176284
Value w6013(const Call& c) { (void)c;     Value p3_47119 = c[0]; 
(void)({ const Value t88907 = p3_47119; ({ const Value t88908[] = {Value(0.0), Value(0.0), Value(0.052), Value(0.024), TX(1835)}; invoke(t88907, NM(61), SITE(57390), t88908, uint32_t(5)); }); });
(void)({ const Value t88909 = p3_47119; ({ const Value t88910[] = {Value(0.006), Value(0.024), Value(0.04), Value(0.006), TX(1900)}; invoke(t88909, NM(61), SITE(57391), t88910, uint32_t(5)); }); });
return undefined;
}
// function 176582
Value w6038(const Call& c) { (void)c;   const Value s2_47230 = c.fn->held_()[0];  Value p2_47272 = c[0]; 
return ({ const Value t89194 = p2_47272; ({ const Value t89195[] = {Value(0.21), Value(0.62), Value(function(w6039, "", 1, {s2_47230}, 2)), Value((-0.035))}; invoke(t89194, NM(664), SITE(57552), t89195, uint32_t(4)); }); });
}
// idle2 178369
Value f6195(Value t_47777, Value P15_47778, Value s2_47779) { 
Value l_47780 = listed({listed({TX(1121), made(SHAPE(184), {TX(1074), TX(4382)})}), listed({TX(1381), made(SHAPE(181), {TX(1139)})}), listed({TX(1209)}), listed({TX(500), made(SHAPE(181), {TX(1227)})}), listed({TX(499)}), listed({TX(1507)}), listed({TX(1442)})}); double q2_47781 = (num(t_47777) / 7.4); double i_47782 = std::floor(q2_47781); const Value t90351 = listOf(element(l_47780, ({ Value t90350 = add(Value((i_47782 * 3.0)), ({ const Value t90349 = get(s2_47779, NM(126), SITE(58217)); truthy(t90349) ? t90349 : Value(0.0); })); Jmod(num(t90350), num(lengthOf(l_47780, SITE(58218)))); }))); Value pose4_47783 = element(t90351, 0.0); Value o_47784 = element(t90351, 1.0);
return ({ Obj* t90352 = object(6); t90352->put(NM(425), TX(3159)); t90352->put(NM(7), get(P15_47778, NM(715), SITE(58219))); t90352->put(NM(361), pose4_47783); t90352->put(NM(174), Value(((q2_47781 - i_47782) * 7.4))); t90352->put(NM(370), Value(1.0)); copyInto(t90352, o_47784); Value{t90352}; });
}
Value w6195(const Call& c) { (void)c;  return Value(f6195(c[0], c[1], c[2])); }
// function 180783
Value w6375(const Call& c) { (void)c;     Value p2_48337 = c[0]; 
(void)({ const Value t92120 = p2_48337; ({ const Value t92121[] = {TX(4674), TX(4665)}; invoke(t92120, NM(550), SITE(59141), t92121, uint32_t(2)); }); });
return undefined;
}
// function 181575
Value w6564(const Call& c) { Globals& G = *now_; (void)c;   const double R6_48991 = num(c.fn->held_()[0]);  Value p2_49005 = c[0]; 
return ({ const Value t93335[] = {p2_49005, made(SHAPE(1122), {Value(R6_48991), null, Value(1.0)})}; call(G.hub_2417, undefined, t93335, uint32_t(2)); });
}
// at 181894
Value w6646(const Call& c) { (void)c;   const Value a2_49292 = c.fn->held_()[0]; const Value c2_49289 = c.fn->held_()[1];  Value t_49295 = c[0]; 
return (less(t_49295, Value(4.0), 0) ? ({ const Value t93818 = a2_49292; ({ const Value t93819[] = {t_49295}; invoke(t93818, NM(81), SITE(60237), t93819, uint32_t(1)); }); }) : (less(t_49295, Value(5.4), 0) ? ({ const Value t93820 = a2_49292; ({ const Value t93821[] = {Value(Jmax(0.0, (0.85 * (1.0 - ((num(t_49295) - 4.0) / 1.4)))))}; invoke(t93820, NM(81), SITE(60238), t93821, uint32_t(1)); }); }) : made(SHAPE(1145), {made(SHAPE(1146), {Value((less(t_49295, Value(5.6), 1) ? (0.008 * std::sin((num(t_49295) * 66.0))) : 0.0)), Value(less(t_49295, Value(6.2), 1))}), listed({({ Value t93822 = get(c2_49289, NM(425), SITE(60239)); Value t93823 = listed({listed({Value(5.4), add(element(get(a2_49292, NM(603), SITE(60240)), 0.0), Value(0.3)), TX(272)}), listed({Value(6.8), add(element(get(a2_49292, NM(603), SITE(60241)), 0.0), Value(0.3)), TX(1261)})}); f6108(t_49295, t93822, t93823, made(SHAPE(272), {Value((-1.0))})); })}), (less(t_49295, Value(6.0), 1) ? made(SHAPE(927), {Value((num(t_49295) - 6.0))}) : null)})));
}
// shows 721
Value w7021(const Call& c) { Globals& G = *now_; (void)c;     Value k_50648 = c[0]; 
return Value((!(((equal(k_50648, TX(5441)) && !truthy(get(G.EYE_113, NM(680), SITE(64694)))) && equal(get(G.HUD_71, NM(551), SITE(64695)), Value(1.0))) && !truthy(get(G.HUD_71, NM(147), SITE(64696)))) && ({ Value t98306 = ({ const Value t98304 = element(({ Value t98303 = G.SHOWN_80; element(t98303, (truthy(get(G.EYE_113, NM(680), SITE(64697))) ? TX(3355) : TX(3062))); }), k_50648); !t98304.none() ? t98304 : Value((-1.0)); }); less(t98306, (truthy(({ const Value t98305 = get(G.HUD_71, NM(147), SITE(64699)); !truthy(t98305) ? t98305 : Value(less(global(NM(10), SITE(64700)), Value(680.0), 1)); })) ? Value(0.0) : get(G.HUD_71, NM(551), SITE(64698))), 3); })));
}
// function 901
Value w7055(const Call& c) { (void)c;   const Value n3_50775 = c.fn->held_()[0]; const Value x_50765 = c.fn->held_()[1];  Value a2_50777 = c[0]; Value q2_50778 = c[1]; 
return add(a2_50777, ((less(q2_50778, TX(10), 3) && less(q2_50778, TX(14), 2)) ? n3_50775 : get(({ const Value t98603 = x_50765; ({ const Value t98604[] = {q2_50778}; invoke(t98603, NM(28), SITE(64901), t98604, uint32_t(1)); }); }), NM(29), SITE(64902))));
}
// function 1184
Value w7109(const Call& c) { (void)c;   const double cols3_50996 = num(c.fn->held_()[0]); const Value cw_51003 = c.fn->held_()[1]; const Value one11_50994 = c.fn->held_()[2]; const Value bars7_50995 = c.fn->held_()[3]; const double y02_51016 = num(c.fn->held_()[4]); const double ch2_51013 = num(c.fn->held_()[5]);  Value i_51025 = c[0]; 
return listed({Value(({ double t99161 = Jmod(num(i_51025), cols3_50996); (t99161 * num(add(cw_51003, Value((truthy(({ const Value t99160 = one11_50994; truthy(t99160) ? t99160 : bars7_50995; })) ? 11.0 : 14.0))))); })), Value((y02_51016 + (double(i32((num(i_51025) / cols3_50996)) | i32(0.0)) * ch2_51013)))});
}
// back 1883
Value w7192(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_51229 = c.fn->held_()[0]; const Value U2_51227 = c.fn->held_()[1]; const Value clk2_51216 = c.fn->held_()[2]; const Value TOP17_51238 = c.fn->held_()[3]; const Value bodyOf3_51228 = c.fn->held_()[4]; const Value figured_51246 = c.fn->held_()[5]; const Value LEAN0_51236 = c.fn->held_()[6];  Value p_51459 = c[0]; Value S44_51460 = c[1]; Value D11_51461 = c[2]; 
Value W9_51462 = TX(5679);
(void)({ const Value t100117 = p_51459; ({ const Value t100118[] = {row({-162.0, 40.0, -150.0, -30.0, -96.0, -94.0, 96.0, -94.0, 150.0, -30.0, 162.0, 40.0, 152.0, 96.0, -152.0, 96.0}), listed({Value(30.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(30.0), Value(10.0), Value(10.0)}), TX(676), TX(5680), Value(1.4)}; invoke(t100117, NM(581), SITE(66125), t100118, uint32_t(5)); }); });
(void)({ const Value t100119 = p_51459; ({ const Value t100120[] = {row({-158.0, 40.0, -147.0, -26.0, -94.0, -86.0, 94.0, -86.0, 147.0, -26.0, 158.0, 40.0, 151.0, 62.0, -151.0, 62.0}), listed({Value(26.0), Value(30.0), Value(34.0), Value(34.0), Value(30.0), Value(26.0), Value(8.0), Value(8.0)}), TX(4445), TX(5544), Value(1.0)}; invoke(t100119, NM(581), SITE(66126), t100120, uint32_t(5)); }); });
for (Walk t100121(listed({Value((-60.0)), Value(60.0)})); t100121.next();) { Value x_51463 = t100121.now();
(void)({ const Value t100122 = p_51459; ({ const Value t100123[] = {x_51463, Value((-14.0)), Value(58.6), TX(5614), TX(5681)}; invoke(t100122, NM(914), SITE(66127), t100123, uint32_t(5)); }); });
}
for (Walk t100124(get(self, NM(477), SITE(66128))); t100124.next();) { Value x_51464 = t100124.now();
(void)({ const Value t100125 = p_51459; ({ const Value t100126[] = {x_51464, Value(26.0), Value(23.0), TX(5614), TX(5681)}; invoke(t100125, NM(914), SITE(66129), t100126, uint32_t(5)); }); });
}
(void)({ const Value t100127 = p_51459; ({ const Value t100128[] = {S44_51460, Value(56.0), made(SHAPE(1298), {listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_51462, W9_51462, W9_51462})})}; invoke(t100127, NM(2733), SITE(66130), t100128, uint32_t(3)); }); });
(void)({ const Value t100129 = p_51459; ({ const Value t100130[] = {S44_51460, get(S44_51460, NM(24), SITE(66131)), get(S44_51460, NM(130), SITE(66132)), Value(53.5), Value(6.0), TX(5682)}; invoke(t100129, NM(1112), SITE(66133), t100130, uint32_t(6)); }); });
(void)({ const Value t100131 = p_51459; ({ const Value t100132[] = {S44_51460, Value(39.0), Value(12.0), W9_51462, made(SHAPE(1311), {DIN3_51229})}; invoke(t100131, NM(2734), SITE(66134), t100132, uint32_t(5)); }); });
(void)({ const Value t100133 = p_51459; ({ const Value t100134[] = {add(TX(5584), get(S44_51460, NM(2735), SITE(66135))), Value(60.0), Value((-33.0)), Value(7.4), TX(5683)}; invoke(t100133, NM(440), SITE(66136), t100134, uint32_t(5)); }); });
(void)({ Value t100135 = f7153(D11_51461, TOP17_51238, bodyOf3_51228); f7164(p_51459, (-60.0), (-14.0), 61.0, t100135, made(SHAPE(1307), {Value(20.0), W9_51462, Value((-128.0)), Value(128.0)}), figured_51246, LEAN0_51236, U2_51227); });
(void)({ const Value t100136 = p_51459; ({ const Value t100137[] = {get(U2_51227, NM(126), SITE(66137)), Value((-60.0)), Value((-33.0)), Value(8.0), TX(5683)}; invoke(t100136, NM(440), SITE(66138), t100137, uint32_t(5)); }); });
{ double i_51465 = 0.0;
for (; (i_51465 <= 10.0); (i_51465 = (i_51465 + 1.0))) {
{
Value a2_51466 = ({ const Value t100139[] = {Value((218.0 - (i_51465 * 7.6)))}; call(clk2_51216, undefined, t100139, uint32_t(1)); }); double c2_51467 = std::cos(num(a2_51466)); double s2_51468 = std::sin(num(a2_51466)); double l_51469 = (truthy(Jmod(i_51465, 5.0)) ? 5.0 : 8.0);
(void)({ const Value t100140 = p_51459; ({ const Value t100141[] = {W9_51462, Value((truthy(Jmod(i_51465, 5.0)) ? 1.0 : 2.0)), Value((60.0 + (c2_51467 * 56.0))), Value(((-14.0) + (s2_51468 * 56.0))), Value((60.0 + (c2_51467 * (56.0 - l_51469)))), Value(((-14.0) + (s2_51468 * (56.0 - l_51469))))}; invoke(t100140, NM(49), SITE(66139), t100141, uint32_t(6)); }); });
}
} }
(void)({ const Value t100142 = p_51459; ({ const Value t100143[] = {TX(5487), Value(60.0), Value(25.0), Value(6.6), TX(5683), made(SHAPE(185), {Value(5.4)})}; invoke(t100142, NM(440), SITE(66140), t100143, uint32_t(6)); }); });
for (Walk t100144(({ const Value t100146 = get(self, NM(477), SITE(66141)); invoke(t100146, NM(71), SITE(66142), nullptr, uint32_t(0)); })); t100144.next();) { const Value t100145 = listOf(t100144.now()); Value i_51470 = element(t100145, 0.0); Value x_51471 = element(t100145, 1.0);
{
{ double k_51472 = 0.0;
for (; (k_51472 <= 4.0); (k_51472 = (k_51472 + 1.0))) {
{
Value w_51473 = ({ const Value t100148[] = {Value(((-56.0) + (k_51472 * 28.0)))}; call(clk2_51216, undefined, t100148, uint32_t(1)); }); double c2_51474 = std::cos(num(w_51473)); double s2_51475 = std::sin(num(w_51473)); bool hot3_51476 = (truthy(i_51470) ? (k_51472 == 4.0) : (k_51472 == 0.0));
(void)({ const Value t100149 = p_51459; ({ const Value t100150[] = {(hot3_51476 ? TX(5682) : (truthy(({ const Value t100151 = i_51470; !truthy(t100151) ? t100151 : Value((k_51472 == 0.0)); })) ? TX(5684) : W9_51462)), Value((truthy(Jmod(k_51472, 4.0)) ? 1.2 : 3.0)), add(x_51471, Value((c2_51474 * 20.0))), Value((26.0 + (s2_51475 * 20.0))), add(x_51471, Value((c2_51474 * 14.5))), Value((26.0 + (s2_51475 * 14.5)))}; invoke(t100149, NM(49), SITE(66143), t100150, uint32_t(6)); }); });
}
} }
(void)({ const Value t100152 = p_51459; ({ const Value t100153[] = {(truthy(i_51470) ? TX(5494) : TX(5491)), x_51471, Value(41.0), Value(7.0), TX(5683), made(SHAPE(185), {Value(5.4)})}; invoke(t100152, NM(440), SITE(66144), t100153, uint32_t(6)); }); });
}
}
(void)({ const Value t100154 = p_51459; ({ const Value t100155[] = {Value((-146.0)), Value(67.0), Value(292.0), Value(22.0), Value(4.0), TX(5685), TX(5686)}; invoke(t100154, NM(476), SITE(66145), t100155, uint32_t(7)); }); });
{ double i_51477 = 0.0;
for (; (i_51477 < 6.0); (i_51477 = (i_51477 + 1.0))) {
(void)({ const Value t100157 = p_51459; ({ const Value t100158[] = {Value((44.0 + (i_51477 * 16.5))), Value(71.0), Value(13.0), Value(14.0), Value(1.5), TX(5687), TX(5688), Value(0.8)}; invoke(t100157, NM(476), SITE(66146), t100158, uint32_t(8)); }); });
} }
(void)({ const Value t100159 = p_51459; ({ const Value t100160[] = {Value((-77.5)), Value(12.5), Value(35.0), Value(17.0), Value(2.0), TX(5689), TX(5690)}; invoke(t100159, NM(154), SITE(66147), t100160, uint32_t(7)); }); });
return undefined;
}
// max 2569
Value w7241(const Call& c) { (void)c;      
return Value(10000.0);
}
// function 2929
Value w7270(const Call& c) { (void)c;   const Value p_52066 = c.fn->held_()[0]; const Value v_52069 = c.fn->held_()[1]; const Value on14_52074 = c.fn->held_()[2];  const Value t101690 = listOf(c[0]); Value x02_52075 = element(t101690, 0.0); Value y_52076 = element(t101690, 1.0); Value c2_52077 = element(t101690, 2.0); Value i_52078 = c[1]; 
Value x_52079 = (truthy(({ const bool t101691 = ((6.0 * num(get(p_52066, NM(152), SITE(67047)))) <= 5.0); !t101691 ? Value(t101691) : i_52078; })) ? Value((num(x02_52075) - 10.0)) : x02_52075);
(void)({ const Value t101692 = p_52066; ({ const Value t101693[] = {x_52079, y_52076, Value(8.6), TX(4831)}; invoke(t101692, NM(349), SITE(67048), t101693, uint32_t(4)); }); });
(void)({ const Value t101694 = p_52066; ({ const Value t101695[] = {x_52079, y_52076, Value(7.0), c2_52077, ({ const Value t101696 = get(v_52069, NM(72), SITE(67049)); truthy(t101696) ? t101696 : element(on14_52074, i_52078); }), TX(5986)}; invoke(t101694, NM(133), SITE(67050), t101695, uint32_t(6)); }); });
return undefined;
}
// back 3474
Value w7323(const Call& c) { (void)c; Value self = c.self;  const Value figured_51246 = c.fn->held_()[0]; const Value clk2_51216 = c.fn->held_()[1]; const Value TOP17_51238 = c.fn->held_()[2]; const Value bodyOf3_51228 = c.fn->held_()[3]; const Value U2_51227 = c.fn->held_()[4];  Value p_52415 = c[0]; Value S44_52416 = c[1]; Value D11_52417 = c[2]; 
Value W9_52418 = TX(6092); Value R6_52419 = TX(6093); Value Y_52420 = TX(6094); Value st6_52421 = made(SHAPE(1269), {Value(0.66), Value(0.14), Value(0.6)});
(void)({ const Value t102505 = p_52415; ({ const Value t102506[] = {Value((-177.0)), Value((-88.0)), Value(354.0), Value(176.0), Value(16.0), ({ const Value t102507 = p_52415; ({ const Value t102508[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(6095), TX(6096), TX(5725)}; invoke(t102507, NM(335), SITE(67510), t102508, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t102505, NM(476), SITE(67511), t102506, uint32_t(8)); }); });
(void)({ const Value t102509 = p_52415; ({ const Value t102510[] = {Value((-167.0)), Value((-77.0)), Value(334.0), Value(154.0), Value(10.0), TX(5699), TX(5517), Value(1.2)}; invoke(t102509, NM(476), SITE(67512), t102510, uint32_t(8)); }); });
for (Walk t102511(listed({listed({Value((-165.0)), Value(34.0)}), listed({Value((-129.0)), Value(122.0)}), listed({Value((-5.0)), Value(10.0)}), listed({Value(7.0), Value(122.0)}), listed({Value(131.0), Value(34.0)})})); t102511.next();) { const Value t102512 = listOf(t102511.now()); Value l_52423 = element(t102512, 0.0); Value w_52424 = element(t102512, 1.0);
(void)({ const Value t102513 = p_52415; ({ const Value t102514[] = {l_52423, Value((-75.0)), w_52424, Value(150.0), Value(2.0), (equal(l_52423, Value((-5.0))) ? TX(5597) : ({ const Value t102515 = p_52415; ({ const Value t102516[] = {Value(0.0), Value((-75.0)), Value(0.0), Value(75.0), TX(6097), TX(5905)}; invoke(t102515, NM(335), SITE(67513), t102516, uint32_t(6)); }); })), TX(1913), Value(0.8)}; invoke(t102513, NM(476), SITE(67514), t102514, uint32_t(8)); }); });
}
(void)({ const Value t102517 = p_52415; ({ const Value t102518[] = {S44_52416, Value(58.0), made(SHAPE(1298), {listed({Value(8.0), Value(4.5), Value(0.0)}), listed({Value(2.6), Value(1.6), Value(0.0)}), listed({W9_52418, W9_52418, W9_52418})})}; invoke(t102517, NM(2733), SITE(67515), t102518, uint32_t(3)); }); });

(void)({ double t102519 = (num(get(S44_52416, NM(24), SITE(67516))) - 1000.0); f7324(Value(t102519), get(S44_52416, NM(24), SITE(67517)), Y_52420, p_52415, S44_52416); });
(void)({ Value t102520 = get(S44_52416, NM(24), SITE(67518)); f7324(t102520, get(S44_52416, NM(130), SITE(67519)), R6_52419, p_52415, S44_52416); });
(void)({ const Value t102521 = p_52415; ({ const Value t102522[] = {S44_52416, Value(42.5), Value(10.0), W9_52418, made(SHAPE(1311), {st6_52421})}; invoke(t102521, NM(2734), SITE(67520), t102522, uint32_t(5)); }); });
(void)({ const Value t102523 = p_52415; ({ const Value t102524[] = {TX(5532), Value((-67.0)), Value((-15.0)), Value(6.8), W9_52418}; invoke(t102523, NM(440), SITE(67521), t102524, uint32_t(5)); }); });
(void)({ const Value t102525 = p_52415; ({ const Value t102526[] = {add(TX(5534), get(S44_52416, NM(2735), SITE(67522))), Value((-67.0)), Value((-7.0)), Value(6.2), W9_52418}; invoke(t102525, NM(440), SITE(67523), t102526, uint32_t(5)); }); });
(void)({ const Value t102527 = p_52415; ({ const Value t102528[] = {TX(6098), Value((-67.0)), Value(56.0), Value(5.4), W9_52418, made(SHAPE(1314), {Value(62.0), Value(5.0)})}; invoke(t102527, NM(440), SITE(67524), t102528, uint32_t(6)); }); });
(void)({ const Value t102529[] = {p_52415, Value(67.0), Value(6.0), Value(58.0), f7153(D11_52417, TOP17_51238, bodyOf3_51228), made(SHAPE(1322), {Value((-118.0)), Value(118.0), Value(8.8), st6_52421, listed({Value(0.12), Value(0.075)}), listed({Value(2.8), Value(1.5)}), Value(0.71), Value(0.28)})}; call(figured_51246, undefined, t102529, uint32_t(6)); });
if (f7155(U2_51227)) {
{
Value a2_52429 = ({ const Value t102530[] = {Value(((-118.0) + ((236.0 * 55.0) / num(f7156(f7153(D11_52417, TOP17_51238, bodyOf3_51228), U2_51227)))))}; call(clk2_51216, undefined, t102530, uint32_t(1)); }); double c2_52430 = std::cos(num(a2_52429)); double s2_52431 = std::sin(num(a2_52429));
(void)({ const Value t102531 = p_52415; ({ const Value t102532[] = {R6_52419, Value(3.0), Value((67.0 + (c2_52430 * 58.0))), Value((6.0 + (s2_52431 * 58.0))), Value((67.0 + (c2_52430 * 50.0))), Value((6.0 + (s2_52431 * 50.0)))}; invoke(t102531, NM(49), SITE(67525), t102532, uint32_t(6)); }); });
}
}
(void)({ const Value t102533 = p_52415; ({ const Value t102534[] = {(f7155(U2_51227) ? TX(6099) : TX(6100)), Value(67.0), Value(29.0), Value(6.8), W9_52418}; invoke(t102533, NM(440), SITE(67526), t102534, uint32_t(5)); }); });
for (Walk t102535(get(self, NM(1253), SITE(67527))); t102535.next();) { const Value t102536 = listOf(t102535.now()); Value X_52432 = element(t102536, 0.0); Value y_52433 = element(t102536, 1.0); Value d_52434 = element(t102536, 2.0); Value hi_52435 = element(t102536, 3.0); Value lo_52436 = element(t102536, 4.0); Value n3_52437 = element(t102536, 5.0);
{
{ double k_52438 = 0.0;
for (; (k_52438 <= 8.0); (k_52438 = (k_52438 + 1.0))) {
{
Value w_52439 = ({ const Value t102538[] = {Value((num(d_52434) * (46.0 + (11.0 * k_52438))))}; call(clk2_51216, undefined, t102538, uint32_t(1)); }); double c2_52440 = std::cos(num(w_52439)); double s2_52441 = std::sin(num(w_52439)); bool e_52442 = ((k_52438 == 0.0) || (k_52438 == 8.0)); bool hot3_52443 = (equal(n3_52437, TX(1826)) ? ((k_52438 == 8.0) || (k_52438 == 0.0)) : (equal(n3_52437, TX(5514)) ? (k_52438 == 0.0) : (k_52438 == 8.0)));
(void)({ const Value t102539 = p_52415; ({ const Value t102540[] = {(hot3_52443 ? R6_52419 : W9_52418), Value((e_52442 ? 2.4 : 1.2)), add(X_52432, Value((c2_52440 * 33.0))), add(y_52433, Value((s2_52441 * 33.0))), add(X_52432, Value((c2_52440 * (e_52442 ? 27.5 : (truthy(Jmod(k_52438, 4.0)) ? 30.5 : 28.5))))), add(y_52433, Value((s2_52441 * (e_52442 ? 27.5 : (truthy(Jmod(k_52438, 4.0)) ? 30.5 : 28.5)))))}; invoke(t102539, NM(49), SITE(67528), t102540, uint32_t(6)); }); });
}
} }
(void)({ const Value t102541 = p_52415; ({ const Value t102542[] = {hi_52435, add(X_52432, Value((num(d_52434) * 32.0))), Value((num(y_52433) - 29.0)), Value(5.2), W9_52418, st6_52421}; invoke(t102541, NM(2732), SITE(67529), t102542, uint32_t(6)); }); });
(void)({ const Value t102543 = p_52415; ({ const Value t102544[] = {lo_52436, add(X_52432, Value((num(d_52434) * 32.0))), add(y_52433, Value(29.0)), Value(5.2), W9_52418, st6_52421}; invoke(t102543, NM(2732), SITE(67530), t102544, uint32_t(6)); }); });
(void)({ const Value t102545 = p_52415; ({ const Value t102546[] = {n3_52437, add(X_52432, Value((num(d_52434) * 40.0))), add(y_52433, Value(2.0)), Value(5.2), TX(6101), made(SHAPE(1314), {Value(12.0), Value(5.0)})}; invoke(t102545, NM(440), SITE(67531), t102546, uint32_t(6)); }); });
}
}
return undefined;
}
// screw 4997
Value w7432(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// oilP 5008
Value w7436(const Call& c) { (void)c;     Value t_53106 = c[0]; 
return Value((num(({ const Value t103790 = get(t_53106, NM(2695), SITE(68345)); truthy(t103790) ? t103790 : Value(0.0); })) / 8.0));
}
// live 5227
Value w7461(const Call& c) { Globals& G = *now_; (void)c;     Value p_53190 = c[0]; Value S44_53191 = c[1]; Value D11_53192 = c[2]; Value v_53193 = c[3]; 
Value t_53194 = get(v_53193, NM(174), SITE(68555));
(void)({ const Value t104116 = p_53190; ({ const Value t104117[] = {get(v_53193, NM(38), SITE(68556)), Value(32.0), Value(33.0), Value(25.0), ({ const Value t104118 = v_53193; ({ const Value t104119[] = {TX(6237), TX(6240)}; invoke(t104118, NM(190), SITE(68557), t104119, uint32_t(2)); }); }), ({ Obj* t104120 = object(2); copyInto(t104120, G.SQUARE_169); t104120->put(NM(1960), Value(29.0)); Value{t104120}; })}; invoke(t104116, NM(2732), SITE(68558), t104117, uint32_t(6)); }); });
(void)({ const Value t104121 = p_53190; ({ const Value t104122[] = {Value(0.0), Value(0.0), ({ const Value t104123 = p_53190; ({ const Value t104124[] = {S44_53191, get(v_53193, NM(0), SITE(68559))}; invoke(t104123, NM(1502), SITE(68560), t104124, uint32_t(2)); }); }), TX(5537), Value(81.0), Value(6.4), TX(309), Value(20.0)}; invoke(t104121, NM(1512), SITE(68561), t104122, uint32_t(8)); }); });
(void)({ const Value t104125 = p_53190; ({ const Value t104126[] = {Value(0.0), Value(0.0), Value(13.0), TX(5527)}; invoke(t104125, NM(349), SITE(68562), t104126, uint32_t(4)); }); });
(void)({ const Value t104127 = p_53190; ({ const Value t104128[] = {Value(0.0), Value(0.0), Value(13.0), Value(1.2), TX(5656)}; invoke(t104127, NM(48), SITE(68563), t104128, uint32_t(5)); }); });
(void)({ const Value t104129[] = {p_53190, get(v_53193, NM(1110), SITE(68564)), Value(118.0), Value(2.0), Value(24.0), TX(6241), Value(28.0)}; call(G.num2_173, undefined, t104129, uint32_t(7)); });
(void)({ const Value t104130 = p_53190; ({ const Value t104131[] = {get(v_53193, NM(2740), SITE(68565)), Value(118.0), Value(19.0), Value(8.0), TX(6239)}; invoke(t104130, NM(39), SITE(68566), t104131, uint32_t(5)); }); });
for (Walk t104132(listed({listed({Value((-18.0)), ({ const Value t104134[] = {t_53194}; call(G.oilT_155, undefined, t104134, uint32_t(1)); }), Value(less(get(t_53194, NM(2533), SITE(68567)), Value(130.0), 1))}), listed({Value(26.0), ({ const Value t104135[] = {t_53194}; call(G.water_156, undefined, t104135, uint32_t(1)); }), Value(less(get(t_53194, NM(2694), SITE(68568)), Value(108.0), 1))})})); t104132.next();) { const Value t104133 = listOf(t104132.now()); Value y_53195 = element(t104133, 0.0); Value f3_53196 = element(t104133, 1.0); Value hot3_53197 = element(t104133, 2.0);
{ double i_53198 = 0.0;
for (; (i_53198 < 7.0); (i_53198 = (i_53198 + 1.0))) {
(void)({ const Value t104137 = p_53190; ({ const Value t104138[] = {Value(((-133.0) + (i_53198 * 4.6))), Value((num(y_53195) - 3.0)), Value(3.4), Value(9.0), (less(Value((i_53198 / 7.0)), f3_53196, 0) ? (truthy(hot3_53197) ? TX(5497) : TX(6242)) : TX(6243))}; invoke(t104137, NM(120), SITE(68569), t104138, uint32_t(5)); }); });
} }
}
return undefined;
}
// front 5781
Value w7496(const Call& c) { Globals& G = *now_; (void)c;     Value p_53408 = c[0]; Value S44_53409 = c[1]; 
Value R6_53410 = get(S44_53409, NM(24), SITE(69107));
(void)({ const double t105001 = 0.9; set(get(p_53408, NM(7), SITE(69108)), NM(30), Value(t105001), SITE(69109)); t105001; });
(void)({ const Value t105002 = p_53408; ({ const Value t105003[] = {S44_53409, Value((num(R6_53410) * 0.54)), Value((num(R6_53410) * 0.86)), Value(81.6), Value(4.4), TX(6408)}; invoke(t105002, NM(1112), SITE(69110), t105003, uint32_t(6)); }); });
(void)({ const Value t105004 = p_53408; ({ const Value t105005[] = {S44_53409, Value((num(R6_53410) * 0.86)), R6_53410, Value(81.6), Value(4.4), TX(6409)}; invoke(t105004, NM(1112), SITE(69111), t105005, uint32_t(6)); }); });
Value a2_53411 = ({ const Value t105006 = p_53408; ({ const Value t105007[] = {S44_53409, R6_53410}; invoke(t105006, NM(1502), SITE(69112), t105007, uint32_t(2)); }); }); double c2_53412 = std::cos(num(a2_53411)); double s2_53413 = std::sin(num(a2_53411));
(void)({ const Value t105008 = p_53408; ({ const Value t105009[] = {TX(6410), Value(4.4), Value((c2_53412 * 64.0)), Value((s2_53413 * 64.0)), Value((c2_53412 * 84.0)), Value((s2_53413 * 84.0))}; invoke(t105008, NM(49), SITE(69113), t105009, uint32_t(6)); }); });
Value b_53414 = ({ const Value t105010[] = {Value((-149.0))}; call(G.clk_137, undefined, t105010, uint32_t(1)); }); double d_53415 = std::cos(num(b_53414)); double e_53416 = std::sin(num(b_53414));
(void)({ const Value t105011 = p_53408; ({ const Value t105012[] = {TX(6411), Value(2.6), Value((d_53415 * 78.0)), Value((e_53416 * 78.0)), Value((d_53415 * 92.0)), Value((e_53416 * 92.0))}; invoke(t105011, NM(49), SITE(69114), t105012, uint32_t(6)); }); });
(void)({ const double t105013 = 1.0; set(get(p_53408, NM(7), SITE(69115)), NM(30), Value(t105013), SITE(69116)); t105013; });
return undefined;
}
// live 5839
Value w7503(const Call& c) { Globals& G = *now_; (void)c;     Value p_53437 = c[0]; Value S44_53438 = c[1]; Value D11_53439 = c[2]; Value v_53440 = c[3]; 
(void)({ const Value t105073 = p_53437; ({ const Value t105074[] = {get(v_53440, NM(38), SITE(69154)), Value((-40.0)), Value(86.5), Value(15.0), ({ const Value t105075 = v_53440; ({ const Value t105076[] = {TX(6418), TX(5709)}; invoke(t105075, NM(190), SITE(69155), t105076, uint32_t(2)); }); }), ({ Obj* t105077 = object(2); copyInto(t105077, G.AIR2_171); t105077->put(NM(1960), Value(16.0)); Value{t105077}; })}; invoke(t105073, NM(2732), SITE(69156), t105074, uint32_t(6)); }); });
(void)({ const Value t105078 = p_53437; ({ const Value t105079[] = {get(v_53440, NM(1110), SITE(69157)), Value(1.0), Value(86.5), Value(15.0), TX(6418), ({ Obj* t105080 = object(2); copyInto(t105080, G.AIR2_171); t105080->put(NM(1960), Value(46.0)); Value{t105080}; })}; invoke(t105078, NM(2732), SITE(69158), t105079, uint32_t(6)); }); });
(void)({ const Value t105081 = p_53437; ({ const Value t105082[] = {get(v_53440, NM(2740), SITE(69159)), Value(38.0), Value(87.5), Value(7.6), TX(6419), made(SHAPE(1299), {Value(23.0)})}; invoke(t105081, NM(39), SITE(69160), t105082, uint32_t(6)); }); });
(void)({ const Value t105083 = p_53437; ({ const Value t105084[] = {Value(0.0), Value((-11.0)), ({ const Value t105085 = p_53437; ({ const Value t105086[] = {S44_53438, get(v_53440, NM(0), SITE(69161))}; invoke(t105085, NM(1502), SITE(69162), t105086, uint32_t(2)); }); }), TX(5613), Value(72.0), Value(7.0), TX(6420), Value(24.0)}; invoke(t105083, NM(1512), SITE(69163), t105084, uint32_t(8)); }); });
(void)({ const Value t105087 = p_53437; ({ const Value t105088[] = {Value(0.0), Value((-11.0)), Value(6.5), TX(6421)}; invoke(t105087, NM(349), SITE(69164), t105088, uint32_t(4)); }); });
(void)({ const Value t105089 = p_53437; ({ const Value t105090[] = {Value(0.0), Value((-11.0)), Value(3.0), TX(6422)}; invoke(t105089, NM(349), SITE(69165), t105090, uint32_t(4)); }); });
return undefined;
}
// T 6586
Value w7580(const Call& c) { Globals& G = *now_; (void)c;     Value f3_53797 = c[0]; 
double q2_53798 = Jmin(1.0, num(f3_53797));
return Value(((32.0 - (100.0 * Jpow(std::sin(((G.PI_134 * Jpow(((q2_53798 * 0.82) + 0.05), 1.15)) * 0.62)), 1.3))) + (46.0 * Jmax(0.0, (q2_53798 - 0.8)))));
}
// function 8085
Value w7747(const Call& c) { (void)c;   const Value n3_54562 = c.fn->held_()[0]; const Value D11_54561 = c.fn->held_()[1];  Value c2_54570 = c[0]; Value j_54571 = c[1]; 
return ({ const bool t107938 = !equal(j_54571, n3_54562); !t107938 ? Value(t107938) : ({ const Value t107937 = ({ const Value t107932 = ({ const Value t107931 = get(c2_54570, NM(2176), SITE(71529)); truthy(t107931) ? t107931 : Value(equal(get(c2_54570, NM(152), SITE(71530)), TX(6760))); }); truthy(t107932) ? t107932 : get(c2_54570, NM(150), SITE(71531)); }); truthy(t107937) ? t107937 : Value(({ double t107936 = ({ double t107935 = ({ Value t107933 = get(c2_54570, NM(7), SITE(71532)); (num(t107933) - num(get(D11_54561, NM(7), SITE(71533)))); }); Jhypot(t107935, ({ Value t107934 = get(c2_54570, NM(8), SITE(71534)); (num(t107934) - num(get(D11_54561, NM(8), SITE(71535)))); })); }); (t107936 > (num(get(D11_54561, NM(61), SITE(71536))) * 0.95)); })); }); });
}
// function 8152
Value w7757(const Call& c) { (void)c;   const Value n3_54608 = c.fn->held_()[0]; const Value glow4_54597 = c.fn->held_()[1];  Value a2_54609 = c[0]; Value i_54610 = c[1]; 
return Value(Jmax(num(a2_54609), ((num(element(n3_54608, i_54610)) * num(glow4_54597)) * 0.92)));
}
// size2 8330
double f7776(Value s2_54726, Value far8_54705, Value c2_54680, Box* h4_54702) { 
return ({ double t108344 = (({ double t108343 = (num(lengthOf(s2_54726, SITE(71904))) * num(far8_54705)); (t108343 - num(({ const Value t108342 = get(get(c2_54680, NM(268), SITE(71905)), NM(359), SITE(71906)); !t108342.none() ? t108342 : Value(0.24); }))); }) + 0.1); (t108344 * num(h4_54702->v)); });
}
// ov 10662
Value w7992(const Call& c) { (void)c;     Value x_55804 = c[0]; Value y_55805 = c[1]; Value a2_55806 = c[2]; Value t110681 = c[3]; if (t110681.undef()) t110681 = a2_55806; Value b_55807 = t110681; 
return glue({TX(89), Value((num(x_55804) - num(a2_55806))), TX(1), y_55805, TX(6902), a2_55806, TX(1), b_55807, TX(2757), add(x_55804, a2_55806), TX(1), y_55805, TX(6902), a2_55806, TX(1), b_55807, TX(2757), Value((num(x_55804) - num(a2_55806))), TX(1), y_55805, TX(91)});
}
// function 11286
Value w8067(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56092 = c.fn->held_()[0];  Value s2_56098 = c[0]; 
double a2_56099 = (less(s2_56098, Value(0.0), 1) ? 58.0 : (-62.0)); double b_56100 = (less(s2_56098, Value(0.0), 1) ? 62.0 : (-58.0));
(void)({ const Value t111216[] = {K2_56092, Value((-170.0)), Value(50.0), Value(a2_56099), Value((-98.0)), Value(96.0), Value(b_56100), TX(120)}; call(G.box2_432, undefined, t111216, uint32_t(8)); });
(void)({ const Value t111217[] = {K2_56092, Value((-30.0)), Value(50.0), Value(a2_56099), Value(40.0), Value(96.0), Value(b_56100), TX(120)}; call(G.box2_432, undefined, t111217, uint32_t(8)); });
(void)({ const Value t111218[] = {K2_56092, Value((-170.0)), Value(90.0), Value((less(s2_56098, Value(0.0), 1) ? 62.0 : (-63.0))), Value((-98.0)), Value(95.0), Value((less(s2_56098, Value(0.0), 1) ? 63.0 : (-62.0))), G.GOLD2_421}; call(G.box2_432, undefined, t111218, uint32_t(8)); });
(void)({ const Value t111219[] = {K2_56092, Value((-30.0)), Value(90.0), Value((less(s2_56098, Value(0.0), 1) ? 62.0 : (-63.0))), Value(40.0), Value(95.0), Value((less(s2_56098, Value(0.0), 1) ? 63.0 : (-62.0))), G.GOLD2_421}; call(G.box2_432, undefined, t111219, uint32_t(8)); });
(void)({ const Value t111220[] = {K2_56092, Value((-92.0)), Value(60.0), Value((less(s2_56098, Value(0.0), 1) ? 58.0 : (-72.0))), Value((-40.0)), Value(64.0), Value((less(s2_56098, Value(0.0), 1) ? 72.0 : (-58.0))), G.DARK3_418}; call(G.box2_432, undefined, t111220, uint32_t(8)); });
return undefined;
}
// pan 11331
Value w8076(const Call& c) { Globals& G = *now_; (void)c;     Value y02_56128 = c[0]; Value w0_56129 = c[1]; Value y12_56130 = c[2]; Value w1_56131 = c[3]; Value t111257 = c[4]; if (t111257.undef()) t111257 = Value(4.0); Value r4_56132 = t111257; Value t111258 = c[5]; if (t111258.undef()) t111258 = Value(0.0); Value b0_56133 = t111258; Value t111259 = c[6]; if (t111259.undef()) t111259 = Value(0.0); Value b1_56134 = t111259; 
double l_56135 = ({ double t111260 = (num(w1_56131) - num(w0_56129)); Jhypot(t111260, (num(y12_56130) - num(y02_56128))); }); double k_56136 = (Jmin(num(r4_56132), (l_56135 / 2.0)) / l_56135); Value X_56138 = f8077(w0_56129, w1_56131, k_56136); Value Y_56139 = f8077(y02_56128, y12_56130, k_56136); Value U2_56140 = f8077(w1_56131, w0_56129, k_56136); Value V5_56141 = f8077(y12_56130, y02_56128, k_56136); Value p_56142 = ({ const Value t111261[] = {Value((num(w0_56129) - num(r4_56132)))}; call(G.N2_442, undefined, t111261, uint32_t(1)); }); Value q2_56143 = ({ const Value t111262[] = {Value((num(w1_56131) - num(r4_56132)))}; call(G.N2_442, undefined, t111262, uint32_t(1)); });
return glue({TX(89), Value((-num(p_56142))), TX(1), y02_56128, TX(125), ({ const Value t111263[] = {add(y02_56128, Value((2.0 * num(b0_56133))))}; call(G.N2_442, undefined, t111263, uint32_t(1)); }), TX(67), p_56142, TX(1), y02_56128, TX(90), w0_56129, TX(1), y02_56128, TX(67), X_56138, TX(1), Y_56139, TX(69), U2_56140, TX(1), V5_56141, TX(90), w1_56131, TX(1), y12_56130, TX(67), q2_56143, TX(1), y12_56130, TX(125), ({ const Value t111264[] = {add(y12_56130, Value((2.0 * num(b1_56134))))}; call(G.N2_442, undefined, t111264, uint32_t(1)); }), TX(67), Value((-num(q2_56143))), TX(1), y12_56130, TX(90), Value((-num(w1_56131))), TX(1), y12_56130, TX(67), Value((-num(U2_56140))), TX(1), V5_56141, TX(69), Value((-num(X_56138))), TX(1), Y_56139, TX(90), Value((-num(w0_56129))), TX(1), y02_56128, TX(67), Value((-num(p_56142))), TX(1), y02_56128, TX(91)});
}
// lid 14159
Value w8286(const Call& c) { (void)c;     Value P15_56655 = c[0]; 
for (Walk t114055(listed({listed({Value(128.0), Value(196.0)}), listed({Value(188.0), Value(252.0)}), listed({Value(240.0), Value(296.0)})})); t114055.next();) { const Value t114056 = listOf(t114055.now()); Value a2_56656 = element(t114056, 0.0); Value b_56657 = element(t114056, 1.0);
{
(void)({ const Value t114057 = P15_56655; ({ const Value t114058[] = {glue({TX(7110), add(a2_56656, Value(9.0)), TX(7111), Value((num(a2_56656) - 6.0)), TX(7112), add(a2_56656, Value(20.0)), TX(7113), add(b_56657, Value(3.0))}), Value(6.0), TX(165), Value(0.85)}; invoke(t114057, NM(117), SITE(74767), t114058, uint32_t(4)); }); });
(void)({ const Value t114059 = P15_56655; ({ const Value t114060[] = {glue({TX(7110), add(a2_56656, Value(6.0)), TX(7111), Value((num(a2_56656) - 9.0)), TX(7112), add(a2_56656, Value(17.0)), TX(7113), b_56657}), Value(1.0), TX(70), Value(0.3)}; invoke(t114059, NM(117), SITE(74768), t114060, uint32_t(4)); }); });
}
}
return undefined;
}
// slim2 14557
Value w8322(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56744 = c[0]; Value x_56745 = c[1]; Value y_56746 = c[2]; Value t114484 = c[3]; if (t114484.undef()) t114484 = Value(34.0); Value r4_56747 = t114484; Value t114485 = c[4]; if (t114485.undef()) t114485 = TX(154); Value col_56748 = t114485; 
(void)({ const Value t114486 = P15_56744; ({ const Value t114487[] = {({ const Value t114488[] = {Value((num(x_56745) - 2.2)), y_56746, add(x_56745, Value(2.2)), add(y_56746, Value((2.0 * num(r4_56747)))), Value(2.0)}; call(G.bx3_445, undefined, t114488, uint32_t(5)); }), col_56748}; invoke(t114486, NM(116), SITE(74903), t114487, uint32_t(2)); }); });
return undefined;
}
// back 14604
Value w8326(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56760 = c[0]; 
(void)({ const Value t114537[] = {P15_56760, TX(7135)}; call(G.line_468, undefined, t114537, uint32_t(2)); });
(void)({ const Value t114538 = P15_56760; ({ const Value t114539[] = {({ const Value t114540[] = {Value(61.0), Value(24.0), Value(80.0), Value(25.0), Value(2.5)}; call(G.pan_447, undefined, t114540, uint32_t(5)); }), TX(281), Value(0.75)}; invoke(t114538, NM(116), SITE(74919), t114539, uint32_t(3)); }); });
(void)({ const Value t114541[] = {P15_56760, listed({listed({Value(62.0), Value(70.0)}), listed({Value(77.4), Value(70.0)}), listed({Value(76.0), Value(95.0)}), listed({Value(65.0), Value(97.0)})}), TX(6948), Value(true), Value(2.4)}; call(G.lam_7231, undefined, t114541, uint32_t(5)); });
(void)({ const Value t114542 = P15_56760; ({ const Value t114543[] = {TX(287), ({ const Value t114544[] = {Value((-9.0)), Value(141.0), Value(9.0), Value(143.0), Value(0.8)}; call(G.bx3_445, undefined, t114544, uint32_t(5)); })}; invoke(t114542, NM(133), SITE(74920), t114543, uint32_t(2)); }); });
(void)({ const Value t114545 = P15_56760; ({ const Value t114546[] = {({ const Value t114547[] = {Value((-8.0)), Value(82.6), Value(8.0), Value(84.4), Value(0.8)}; call(G.bx3_445, undefined, t114547, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t114545, NM(116), SITE(74921), t114546, uint32_t(3)); }); });
return undefined;
}
// clad 14979
Value w8354(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56845 = c[0]; 
Value w_56846 = get(get(P15_56845, NM(171), SITE(75071)), NM(504), SITE(75072));
return (truthy(w_56846) ? made(SHAPE(1435), {({ const Value t114995[] = {get(w_56846, NM(284), SITE(75073))}; call(G.rgb3_553, undefined, t114995, uint32_t(1)); }), ({ const Value t114996[] = {get(w_56846, NM(406), SITE(75074))}; call(G.rgb3_553, undefined, t114996, uint32_t(1)); }), ({ const Value t114997[] = {get(w_56846, NM(407), SITE(75075))}; call(G.rgb3_553, undefined, t114997, uint32_t(1)); }), ({ const Value t114998[] = {get(w_56846, NM(281), SITE(75076))}; call(G.rgb3_553, undefined, t114998, uint32_t(1)); })}) : made(SHAPE(1435), {listed({Value(146.0), Value(102.0), Value(74.0)}), TX(165), G.JEANS_548, listed({Value(190.0), Value(60.0), Value(48.0)})}));
}
// function 15392
Value w8375(const Call& c) { (void)c;     Value __56929 = c[0]; Value i_56930 = c[1]; 
return Value(double(i32(num(i_56930)) & i32(1.0)));
}
// back 15455
Value w8377(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56935 = c[0]; 
(void)({ const Value t115651[] = {P15_56935, TX(60), ({ const Value t115652[] = {Value(28.0), Value(58.0), Value(45.0), Value(65.0), Value(3.0)}; call(G.bx3_445, undefined, t115652, uint32_t(5)); })}; call(G.strip_564, undefined, t115651, uint32_t(3)); });
(void)({ const Value t115653[] = {P15_56935, TX(143), ({ const Value t115654[] = {Value(20.0), Value(58.0), Value(26.0), Value(65.0), Value(2.6)}; call(G.bx3_445, undefined, t115654, uint32_t(5)); })}; call(G.strip_564, undefined, t115653, uint32_t(3)); });
(void)({ const Value t115655 = P15_56935; ({ const Value t115656[] = {({ const Value t115657[] = {Value((-16.0)), Value(50.0), Value(16.0), Value(76.0), Value(3.0)}; call(G.bx3_445, undefined, t115657, uint32_t(5)); }), Value(0.6), TX(123), Value(0.7)}; invoke(t115655, NM(117), SITE(75353), t115656, uint32_t(4)); }); });
(void)({ const Value t115658 = P15_56935; ({ const Value t115659[] = {({ const Value t115660[] = {Value((-9.0)), Value(60.0), Value(9.0), Value(66.0), Value(1.0)}; call(G.bx3_445, undefined, t115660, uint32_t(5)); }), TX(165), Value(0.8)}; invoke(t115658, NM(116), SITE(75354), t115659, uint32_t(3)); }); });
return undefined;
}
// face 16061
Value w8432(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57048 = c[0]; 
(void)({ const Value t116285 = P15_57048; ({ const Value t116286[] = {({ const Value t116287[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx3_445, undefined, t116287, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116285, NM(116), SITE(75535), t116286, uint32_t(3)); }); });
return undefined;
}
// fine 19748
Value w8567(const Call& c) { (void)c;     Value S44_57774 = c[0]; Value m3_57775 = c[1]; 
Value q2_57776 = Value(array()); Value n3_57777 = lengthOf(S44_57774, SITE(77264));
{ double i_57780 = 0.0;
for (; ({ double t121134 = i_57780; (t121134 < (num(n3_57777) - 1.0)); }); (i_57780 = (i_57780 + 1.0))) {
{ double k_57781 = 0.0;
for (; less(Value(k_57781), m3_57775, 0); (k_57781 = (k_57781 + 1.0))) {
{
double t_57782 = (k_57781 / num(m3_57775)); Value a2_57783 = f8568((i_57780 - 1.0), S44_57774, n3_57777); Value b_57784 = f8568(i_57780, S44_57774, n3_57777); Value c2_57785 = f8568((i_57780 + 1.0), S44_57774, n3_57777); Value d_57786 = f8568((i_57780 + 2.0), S44_57774, n3_57777);
(void)({ const Value t121136 = q2_57776; ({ const Value t121137[] = {({ const Value t121138 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t121139[] = {Value(function(w8569, "", 1, {b_57784, c2_57785, a2_57783, Value(t_57782), d_57786}, 2))}; invoke(t121138, NM(16), SITE(77265), t121139, uint32_t(1)); }); })}; invoke(t121136, NM(2), SITE(77266), t121137, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t121140 = q2_57776; ({ const Value t121141[] = {element(S44_57774, (num(n3_57777) - 1.0))}; invoke(t121140, NM(2), SITE(77267), t121141, uint32_t(1)); }); });
return q2_57776;
}
// function 19776
Value w8573(const Call& c) { Globals& G = *now_; (void)c;   const double m3_57794 = num(c.fn->held_()[0]); const Value o_57793 = c.fn->held_()[1];  Value q2_57797 = c[0]; 
return ({ Obj* t121193 = object(5); copyInto(t121193, q2_57797); t121193->put(NM(302), Value(m3_57794)); t121193->put(NM(295), (truthy(({ const Value t121198 = get(o_57793, NM(273), SITE(77316)); !truthy(t121198) ? t121198 : ({ const Value t121197[] = {q2_57797}; call(G.HALF2_644, undefined, t121197, uint32_t(1)); }); })) ? f191(({ const Value t121195 = ({ const Value t121194[] = {q2_57797}; call(G.HALF2_644, undefined, t121194, uint32_t(1)); }); ({ const Value t121196[] = {Value(function(w8574, "", 1, {}, 2))}; invoke(t121195, NM(16), SITE(77315), t121196, uint32_t(1)); }); }), 1.0, 0.0, 0.0, Value(false), Value(m3_57794)) : null)); t121193->put(NM(124), ({ Value t121199 = get(q2_57797, NM(268), SITE(77317)); f191(t121199, 1.0, 0.0, 0.0, get(q2_57797, NM(269), SITE(77318)), Value(m3_57794)); })); t121193->put(NM(66), (truthy(({ const Value t121205 = ({ const bool t121204 = equal(get(q2_57797, NM(267), SITE(77324)), TX(201)); t121204 ? Value(t121204) : get(q2_57797, NM(272), SITE(77325)); }); truthy(t121205) ? t121205 : Value(equal(get(q2_57797, NM(267), SITE(77326)), TX(205))); })) ? null : ({ Value t121202 = ({ const Value t121200 = get(q2_57797, NM(268), SITE(77319)); ({ const Value t121201[] = {Value(function(w8575, "", 3, {}, 2))}; invoke(t121200, NM(16), SITE(77320), t121201, uint32_t(1)); }); }); double t121203 = (truthy(get(q2_57797, NM(191), SITE(77322))) ? 0.0 : ((-num(element(element(get(q2_57797, NM(268), SITE(77321)), 1.0), 3.0))) * 0.3)); f191(t121202, 0.4, t121203, (num(element(element(get(q2_57797, NM(268), SITE(77323)), 1.0), 3.0)) * 0.32), Value(false), Value(m3_57794)); }))); Value{t121193}; });
}
// function 25422
Value w8703(const Call& c) { (void)c;     const Value t121935 = listOf(c[0]); Value x_58152 = element(t121935, 0.0); Value y_58153 = element(t121935, 1.0); Value c2_58154 = element(t121935, 2.0); 
return listed({Value((-num(x_58152))), y_58153, c2_58154});
}
// draw 28443
Value w8862(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58881 = c[0]; 
Value o_58882 = ({ const Value t126900[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t126900, uint32_t(3)); });
(void)({ const Value t126901 = P15_58881; ({ const Value t126902[] = {o_58882, Value(3.2), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t126901, NM(117), SITE(79410), t126902, uint32_t(4)); }); });
(void)({ const Value t126903 = P15_58881; ({ const Value t126904[] = {({ const Value t126905[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_805, undefined, t126905, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.5)}; invoke(t126903, NM(117), SITE(79411), t126904, uint32_t(4)); }); });
(void)({ const Value t126906 = P15_58881; ({ const Value t126907[] = {({ const Value t126908[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_805, undefined, t126908, uint32_t(3)); }), Value(0.3), TX(59), Value(0.7)}; invoke(t126906, NM(117), SITE(79412), t126907, uint32_t(4)); }); });
(void)({ const Value t126909 = P15_58881; ({ const Value t126910[] = {TX(9039), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t126909, NM(129), SITE(79413), t126910, uint32_t(2)); }); });
(void)({ const Value t126911 = P15_58881; ({ const Value t126912[] = {TX(9040), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t126911, NM(116), SITE(79414), t126912, uint32_t(2)); }); });
Value H7_58883 = TX(9041);
(void)({ const Value t126913 = P15_58881; ({ const Value t126914[] = {H7_58883, TX(119)}; invoke(t126913, NM(116), SITE(79415), t126914, uint32_t(2)); }); });
(void)({ const Value t126915 = P15_58881; ({ const Value t126916[] = {H7_58883, Value((-10.0)), Value(4.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)})})}; invoke(t126915, NM(127), SITE(79416), t126916, uint32_t(4)); }); });
(void)({ const Value t126917 = P15_58881; ({ const Value t126918[] = {H7_58883, Value(0.4), TX(70), Value(0.8)}; invoke(t126917, NM(117), SITE(79417), t126918, uint32_t(4)); }); });
(void)({ const Value t126919 = P15_58881; ({ const Value t126920[] = {({ const Value t126921[] = {Value(0.0), Value((-1.4)), Value(5.0), Value(4.6), Value(1.0)}; call(G.box5_806, undefined, t126921, uint32_t(5)); }), TX(59)}; invoke(t126919, NM(116), SITE(79418), t126920, uint32_t(2)); }); });
return undefined;
}
// draw 28611
Value w8867(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58911 = c[0]; 
Value o_58912 = ({ const Value t127161[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t127161, uint32_t(3)); });
(void)({ const Value t127162 = P15_58911; ({ const Value t127163[] = {o_58912, Value(3.3), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(1.0)}; invoke(t127162, NM(117), SITE(79521), t127163, uint32_t(4)); }); });
(void)({ const Value t127164 = P15_58911; ({ const Value t127165[] = {({ const Value t127166[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_805, undefined, t127166, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(114.0), Value(116.0)}), Value(0.5)}; invoke(t127164, NM(117), SITE(79522), t127165, uint32_t(4)); }); });
(void)({ const Value t127167 = P15_58911; ({ const Value t127168[] = {({ const Value t127169[] = {Value(0.0), Value(0.0), Value(17.1)}; call(G.ell_805, undefined, t127169, uint32_t(3)); }), Value(0.3), TX(59), Value(0.8)}; invoke(t127167, NM(117), SITE(79523), t127168, uint32_t(4)); }); });
(void)({ const Value t127170 = P15_58911; ({ const Value t127171[] = {TX(9105), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t127170, NM(129), SITE(79524), t127171, uint32_t(2)); }); });
(void)({ const Value t127172 = P15_58911; ({ const Value t127173[] = {TX(9106), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t127172, NM(116), SITE(79525), t127173, uint32_t(2)); }); });
Value H7_58913 = TX(9107);
(void)({ const Value t127174 = P15_58911; ({ const Value t127175[] = {H7_58913, TX(119)}; invoke(t127174, NM(116), SITE(79526), t127175, uint32_t(2)); }); });
(void)({ const Value t127176 = P15_58911; ({ const Value t127177[] = {H7_58913, Value((-11.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)}), Value(0.7)})})}; invoke(t127176, NM(127), SITE(79527), t127177, uint32_t(4)); }); });
(void)({ const Value t127178 = P15_58911; ({ const Value t127179[] = {H7_58913, Value(0.4), TX(70), Value(0.8)}; invoke(t127178, NM(117), SITE(79528), t127179, uint32_t(4)); }); });
(void)({ const Value t127180 = P15_58911; ({ const Value t127181[] = {({ const Value t127182[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_805, undefined, t127182, uint32_t(3)); }), TX(70)}; invoke(t127180, NM(116), SITE(79529), t127181, uint32_t(2)); }); });
(void)({ const Value t127183 = P15_58911; ({ const Value t127184[] = {({ const Value t127185[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_805, undefined, t127185, uint32_t(3)); }), Value(0.35), TX(129), Value(0.7)}; invoke(t127183, NM(117), SITE(79530), t127184, uint32_t(4)); }); });
return undefined;
}
// rear 29568
Value w8902(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59101 = c[0]; 
Value D11_59102 = ({ const Value t128777[] = {G.B23_829}; call(G.sym_803, undefined, t128777, uint32_t(1)); }); Value T6_59103 = (truthy(get(get(P15_59101, NM(171), SITE(80168)), NM(328), SITE(80169))) ? TX(165) : TX(120));
(void)({ const Value t128778 = P15_59101; ({ const Value t128779[] = {Value(79.0), Value(35.5), Value(36.0)}; invoke(t128778, NM(150), SITE(80170), t128779, uint32_t(3)); }); });
(void)({ const Value t128780 = P15_59101; ({ const Value t128781[] = {TX(9469), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t128780, NM(116), SITE(80171), t128781, uint32_t(2)); }); });
(void)({ const Value t128782 = P15_59101; ({ const Value t128783[] = {TX(9470), Value(0.5), TX(129), Value(0.7)}; invoke(t128782, NM(117), SITE(80172), t128783, uint32_t(4)); }); });
(void)({ const Value t128784 = P15_59101; ({ const Value t128785[] = {D11_59102, T6_59103}; invoke(t128784, NM(116), SITE(80173), t128785, uint32_t(2)); }); });
(void)f8903(D11_59102, 30.0, 100.6, listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.3), Value(0.1)}), listed({Value(0.55), Value(0.0)}), listed({Value(0.72), Value((-0.04))}), listed({Value(1.0), Value((-0.22))})}), P15_59101);
(void)({ const Value t128786 = P15_59101; ({ const Value t128787[] = {TX(9471), TX(70), Value(0.6)}; invoke(t128786, NM(116), SITE(80174), t128787, uint32_t(3)); }); });
(void)({ const Value t128788 = P15_59101; ({ const Value t128789[] = {TX(9472), TX(120)}; invoke(t128788, NM(129), SITE(80175), t128789, uint32_t(2)); }); });
(void)({ const Value t128790 = P15_59101; ({ const Value t128791[] = {TX(9472), Value(58.0), Value(78.0), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128790, NM(135), SITE(80176), t128791, uint32_t(4)); }); });
(void)({ const Value t128792 = P15_59101; ({ const Value t128793[] = {TX(9473), Value(0.4), TX(70), Value(0.4)}; invoke(t128792, NM(128), SITE(80177), t128793, uint32_t(4)); }); });
Value C7_59105 = TX(9474);
(void)({ const Value t128794 = P15_59101; ({ const Value t128795[] = {C7_59105, TX(120)}; invoke(t128794, NM(129), SITE(80178), t128795, uint32_t(2)); }); });
(void)({ const Value t128796 = P15_59101; ({ const Value t128797[] = {TX(9475), T6_59103}; invoke(t128796, NM(129), SITE(80179), t128797, uint32_t(2)); }); });
(void)({ const Value t128798 = P15_59101; ({ const Value t128799[] = {C7_59105, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t128798, NM(135), SITE(80180), t128799, uint32_t(4)); }); });
(void)({ const Value t128800 = P15_59101; ({ const Value t128801[] = {TX(9476), TX(70)}; invoke(t128800, NM(129), SITE(80181), t128801, uint32_t(2)); }); });
{ double i_59113 = 0.0;
for (; (i_59113 < 4.0); (i_59113 = (i_59113 + 1.0))) {
(void)({ const Value t128803 = P15_59101; ({ const Value t128804[] = {glue({TX(89), Value((62.6 - i_59113)), TX(1), Value((55.6 - (i_59113 * 7.0))), TX(9477)}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t128803, NM(128), SITE(80182), t128804, uint32_t(4)); }); });
} }
(void)({ const Value t128805 = P15_59101; ({ const Value t128806[] = {C7_59105, Value(0.4), TX(123), Value(0.7)}; invoke(t128805, NM(128), SITE(80183), t128806, uint32_t(4)); }); });
Value O2_59106 = TX(9478);
(void)({ const Value t128807 = P15_59101; ({ const Value t128808[] = {O2_59106, listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t128807, NM(116), SITE(80184), t128808, uint32_t(2)); }); });
(void)({ const Value t128809 = P15_59101; ({ const Value t128810[] = {O2_59106, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(129), Value(0.16)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t128809, NM(127), SITE(80185), t128810, uint32_t(4)); }); });
(void)({ const Value t128811 = P15_59101; ({ const Value t128812[] = {TX(9479), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t128811, NM(116), SITE(80186), t128812, uint32_t(2)); }); });
(void)({ const Value t128813 = P15_59101; ({ const Value t128814[] = {({ const Value t128815[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_805, undefined, t128815, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(67.0)})}; invoke(t128813, NM(116), SITE(80187), t128814, uint32_t(2)); }); });
(void)({ const Value t128816 = P15_59101; ({ const Value t128817[] = {({ const Value t128818[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_805, undefined, t128818, uint32_t(3)); }), Value(0.5), TX(70), Value(0.7)}; invoke(t128816, NM(117), SITE(80188), t128817, uint32_t(4)); }); });
(void)({ const Value t128819 = P15_59101; ({ const Value t128820[] = {({ const Value t128821[] = {Value(0.0), Value(27.6), Value(4.6)}; call(G.ell_805, undefined, t128821, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(76.0)})}; invoke(t128819, NM(116), SITE(80189), t128820, uint32_t(2)); }); });
(void)({ const Value t128822 = P15_59101; ({ const Value t128823[] = {TX(9480), Value(1.3), listed({Value(74.0), Value(80.0), Value(86.0)}), Value(1.0)}; invoke(t128822, NM(128), SITE(80190), t128823, uint32_t(4)); }); });
(void)({ const Value t128824 = P15_59101; ({ const Value t128825[] = {TX(9481), Value(0.4), TX(152), Value(0.6)}; invoke(t128824, NM(128), SITE(80191), t128825, uint32_t(4)); }); });
(void)({ const Value t128826 = P15_59101; ({ const Value t128827[] = {TX(9482), Value(2.2), listed({Value(96.0), Value(74.0), Value(40.0)}), Value(1.0)}; invoke(t128826, NM(128), SITE(80192), t128827, uint32_t(4)); }); });
(void)({ const Value t128828 = P15_59101; ({ const Value t128829[] = {TX(9483), TX(152)}; invoke(t128828, NM(116), SITE(80193), t128829, uint32_t(2)); }); });
(void)({ const Value t128830 = P15_59101; ({ const Value t128831[] = {TX(9484), Value(0.4), TX(123), Value(0.7)}; invoke(t128830, NM(117), SITE(80194), t128831, uint32_t(4)); }); });
(void)({ const Value t128832 = P15_59101; ({ const Value t128833[] = {({ const Value t128834[] = {Value(36.0), Value(50.4), Value(6.8), Value(5.6), Value(0.6)}; call(G.box5_806, undefined, t128834, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t128832, NM(129), SITE(80195), t128833, uint32_t(2)); }); });
(void)({ const Value t128835 = P15_59101; ({ const Value t128836[] = {TX(143), ({ const Value t128837[] = {Value(36.0), Value(50.4), Value(5.6), Value(4.6), Value(0.5)}; call(G.box5_806, undefined, t128837, uint32_t(5)); })}; invoke(t128835, NM(133), SITE(80196), t128836, uint32_t(2)); }); });
(void)({ const Value t128838 = P15_59101; ({ const Value t128839[] = {({ const Value t128840[] = {Value(32.4), Value(42.6), Value(13.0), Value(4.6), Value(0.8)}; call(G.box5_806, undefined, t128840, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t128838, NM(129), SITE(80197), t128839, uint32_t(2)); }); });
(void)({ const Value t128841 = P15_59101; ({ const Value t128842[] = {TX(60), ({ const Value t128843[] = {Value(32.4), Value(42.6), Value(11.8), Value(3.6), Value(0.5)}; call(G.box5_806, undefined, t128843, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(38.0)})}; invoke(t128841, NM(133), SITE(80198), t128842, uint32_t(3)); }); });
(void)({ const Value t128844 = P15_59101; ({ const Value t128845[] = {({ const Value t128846[] = {Value(0.0), Value(53.0), Value(12.4), Value(4.4), Value(0.6)}; call(G.box5_806, undefined, t128846, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t128844, NM(116), SITE(80199), t128845, uint32_t(2)); }); });
(void)({ const Value t128847 = P15_59101; ({ const Value t128848[] = {TX(287), ({ const Value t128849[] = {Value(0.0), Value(53.0), Value(11.2), Value(3.4), Value(0.5)}; call(G.box5_806, undefined, t128849, uint32_t(5)); }), listed({Value(150.0), Value(24.0), Value(30.0)})}; invoke(t128847, NM(133), SITE(80200), t128848, uint32_t(3)); }); });
if (!truthy(get(get(P15_59101, NM(171), SITE(80201)), NM(1185), SITE(80202)))) {
{
(void)({ const Value t128850 = P15_59101; ({ const Value t128851[] = {TX(9485), Value(1.6), TX(70), Value(1.0)}; invoke(t128850, NM(128), SITE(80203), t128851, uint32_t(4)); }); });
(void)({ const Value t128852 = P15_59101; ({ const Value t128853[] = {TX(9486), Value(0.35), TX(129), Value(0.8)}; invoke(t128852, NM(128), SITE(80204), t128853, uint32_t(4)); }); });
Value W9_59114 = TX(9487);
(void)({ const Value t128854 = P15_59101; ({ const Value t128855[] = {W9_59114, TX(120)}; invoke(t128854, NM(116), SITE(80205), t128855, uint32_t(2)); }); });
(void)({ const Value t128856 = P15_59101; ({ const Value t128857[] = {W9_59114, Value(71.0), Value(83.6), listed({listed({Value(0.0), TX(281), Value(0.85)}), listed({Value(0.45), TX(281), Value(0.3)}), listed({Value(0.8), TX(120), Value(0.0)}), listed({Value(0.9), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.9)})})}; invoke(t128856, NM(127), SITE(80206), t128857, uint32_t(4)); }); });
(void)({ const Value t128858 = P15_59101; ({ const Value t128859[] = {W9_59114, Value(0.4), TX(123), Value(0.7)}; invoke(t128858, NM(117), SITE(80207), t128859, uint32_t(4)); }); });
(void)({ const Value t128860 = P15_59101; ({ const Value t128861[] = {TX(9488), Value(0.4), TX(123), Value(0.4)}; invoke(t128860, NM(117), SITE(80208), t128861, uint32_t(4)); }); });
for (Walk t128862(listed({Value(1.0), Value((-1.0))})); t128862.next();) { Value s2_59115 = t128862.now();
{
(void)({ const Value t128863 = P15_59101; ({ const Value t128864[] = {glue({TX(89), Value((num(s2_59115) * 90.6)), TX(9489), Value((num(s2_59115) * 93.0)), TX(9489), Value((num(s2_59115) * 93.0)), TX(9490), Value((num(s2_59115) * 90.6)), TX(9491)}), TX(120)}; invoke(t128863, NM(116), SITE(80209), t128864, uint32_t(2)); }); });
(void)({ const Value t128865 = P15_59101; ({ const Value t128866[] = {glue({TX(89), Value((num(s2_59115) * 90.6)), TX(9489), Value((num(s2_59115) * 93.0)), TX(9489), Value((num(s2_59115) * 93.0)), TX(9490), Value((num(s2_59115) * 90.6)), TX(9491)}), TX(281), Value(0.3)}; invoke(t128865, NM(116), SITE(80210), t128866, uint32_t(3)); }); });
(void)({ const Value t128867 = P15_59101; ({ const Value t128868[] = {glue({TX(89), Value((num(s2_59115) * 90.6)), TX(9489), Value((num(s2_59115) * 93.0)), TX(9489), Value((num(s2_59115) * 93.0)), TX(9490), Value((num(s2_59115) * 90.6)), TX(9491)}), Value(0.35), TX(123), Value(0.7)}; invoke(t128867, NM(117), SITE(80211), t128868, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t128869 = P15_59101; ({ const Value t128870[] = {TX(9492), TX(120)}; invoke(t128869, NM(129), SITE(80212), t128870, uint32_t(2)); }); });
(void)({ const Value t128871 = P15_59101; ({ const Value t128872[] = {TX(9493), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t128871, NM(129), SITE(80213), t128872, uint32_t(2)); }); });
return undefined;
}
// rear 30619
Value w8962(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59410 = c[0]; 
(void)({ const Value t130641 = P15_59410; ({ const Value t130642[] = {Value(73.0), Value(31.0), Value(22.0)}; invoke(t130641, NM(150), SITE(80883), t130642, uint32_t(3)); }); });
(void)({ const Value t130643 = P15_59410; ({ const Value t130644[] = {TX(9819), TX(70)}; invoke(t130643, NM(116), SITE(80884), t130644, uint32_t(2)); }); });
(void)({ const Value t130645 = P15_59410; ({ const Value t130646[] = {TX(9820), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t130645, NM(117), SITE(80885), t130646, uint32_t(4)); }); });
(void)({ const Value t130647 = P15_59410; ({ const Value t130648[] = {TX(9821), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t130647, NM(117), SITE(80886), t130648, uint32_t(4)); }); });
(void)({ const Value t130649[] = {P15_59410, ({ const Value t130650[] = {G.S29_858}; call(G.hull2_835, undefined, t130650, uint32_t(1)); }), Value(87.5), Value(111.0), made(SHAPE(1472), {Value(0.3), Value(0.45)})}; call(G.shell2_839, undefined, t130649, uint32_t(5)); });
Value W9_59411 = ({ const Value t130651[] = {listed({listed({Value(0.0), Value(88.0)}), listed({Value(46.6), Value(88.0), Value(1.0)}), listed({Value(33.6), Value(104.4), Value(1.0)}), listed({Value(30.0), Value(105.6)}), listed({Value(0.0), Value(106.0)})})}; call(G.hull2_835, undefined, t130651, uint32_t(1)); });
(void)({ const Value t130652 = P15_59410; ({ const Value t130653[] = {W9_59411, TX(70)}; invoke(t130652, NM(116), SITE(80887), t130653, uint32_t(2)); }); });
(void)({ const Value t130654 = P15_59410; ({ const Value t130655[] = {W9_59411, Value(88.0), Value(106.0), listed({listed({Value(0.0), listed({Value(18.0), Value(22.0), Value(25.0)})}), listed({Value(1.0), listed({Value(52.0), Value(66.0), Value(74.0)})})})}; invoke(t130654, NM(127), SITE(80888), t130655, uint32_t(4)); }); });
for (Walk t130656(listed({listed({Value(88.4), Value(46.4), Value(43.2)}), listed({Value(92.6), Value(43.0), Value(40.0)}), listed({Value(96.6), Value(39.8), Value(36.8)}), listed({Value(100.6), Value(36.6), Value(34.0)})})); t130656.next();) { const Value t130657 = listOf(t130656.now()); Value y_59413 = element(t130657, 0.0); Value a2_59414 = element(t130657, 1.0); Value b_59415 = element(t130657, 2.0);
{
Value d_59416 = glue({TX(89), Value((-num(a2_59414))), TX(1), y_59413, TX(69), a2_59414, TX(1), y_59413, TX(69), b_59415, TX(1), add(y_59413, Value(2.9)), TX(69), Value((-num(b_59415))), TX(1), add(y_59413, Value(2.9)), TX(91)});
(void)({ const Value t130658 = P15_59410; ({ const Value t130659[] = {d_59416, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t130658, NM(116), SITE(80889), t130659, uint32_t(2)); }); });
(void)({ const Value t130660 = P15_59410; ({ const Value t130661[] = {d_59416, y_59413, add(y_59413, Value(2.9)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.75)})})}; invoke(t130660, NM(127), SITE(80890), t130661, uint32_t(4)); }); });
}
}
(void)({ const Value t130662 = P15_59410; ({ const Value t130663[] = {TX(9822), Value(0.5), TX(70), Value(0.7)}; invoke(t130662, NM(128), SITE(80891), t130663, uint32_t(4)); }); });
(void)({ const Value t130664 = P15_59410; ({ const Value t130665[] = {W9_59411, Value(0.5), TX(123), Value(0.7)}; invoke(t130664, NM(117), SITE(80892), t130665, uint32_t(4)); }); });
(void)({ const Value t130666 = P15_59410; ({ const Value t130667[] = {TX(9823), Value(88.0), Value(109.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t130666, NM(135), SITE(80893), t130667, uint32_t(4)); }); });
(void)({ const Value t130668 = P15_59410; ({ const Value t130669[] = {({ const Value t130670[] = {listed({listed({Value(0.0), Value(60.0)}), listed({Value(84.0), Value(60.0), Value(1.0)}), listed({Value(87.4), Value(71.0), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull2_835, undefined, t130670, uint32_t(1)); }), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.22)})})}; invoke(t130668, NM(127), SITE(80894), t130669, uint32_t(4)); }); });
(void)({ const Value t130671 = P15_59410; ({ const Value t130672[] = {TX(9824), TX(281), Value(0.8)}; invoke(t130671, NM(116), SITE(80895), t130672, uint32_t(3)); }); });
(void)({ const Value t130673 = P15_59410; ({ const Value t130674[] = {TX(9824), Value(45.0), Value(62.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.75)})})}; invoke(t130673, NM(127), SITE(80896), t130674, uint32_t(4)); }); });
(void)({ const Value t130675 = P15_59410; ({ const Value t130676[] = {TX(9825), Value(0.4), TX(123), Value(0.6)}; invoke(t130675, NM(117), SITE(80897), t130676, uint32_t(4)); }); });
(void)({ const Value t130677 = P15_59410; ({ const Value t130678[] = {({ const Value t130679[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(52.0), Value(37.0), Value(1.0)}), listed({Value(66.0), Value(36.6), Value(1.0)}), listed({Value(75.0), Value(41.6)}), listed({Value(81.0), Value(50.0), Value(1.0)}), listed({Value(53.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(45.0)})})}; call(G.hull2_835, undefined, t130679, uint32_t(1)); }), Value(36.0), Value(50.0), listed({listed({Value(0.0), TX(1971), Value(0.85)}), listed({Value(1.0), TX(1971), Value(0.25)})})}; invoke(t130677, NM(127), SITE(80898), t130678, uint32_t(4)); }); });
(void)({ const Value t130680 = P15_59410; ({ const Value t130681[] = {TX(9826), Value(0.4), TX(123), Value(0.5)}; invoke(t130680, NM(128), SITE(80899), t130681, uint32_t(4)); }); });
(void)({ const Value t130682 = P15_59410; ({ const Value t130683[] = {Value(0.0), Value(52.4), Value(52.0), Value(11.0)}; invoke(t130682, NM(136), SITE(80900), t130683, uint32_t(4)); }); });
(void)({ const Value t130684 = P15_59410; ({ const Value t130685[] = {({ const Value t130686[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_837, undefined, t130686, uint32_t(5)); }), TX(70)}; invoke(t130684, NM(116), SITE(80901), t130685, uint32_t(2)); }); });
(void)({ const Value t130687 = P15_59410; ({ const Value t130688[] = {({ const Value t130689[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_837, undefined, t130689, uint32_t(5)); }), Value(58.8), Value(60.6), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(129), Value(0.6)})})}; invoke(t130687, NM(127), SITE(80902), t130688, uint32_t(4)); }); });
Value lip_59412 = TX(9827);
(void)({ const Value t130690 = P15_59410; ({ const Value t130691[] = {lip_59412, listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t130690, NM(116), SITE(80903), t130691, uint32_t(2)); }); });
(void)({ const Value t130692 = P15_59410; ({ const Value t130693[] = {lip_59412, Value(66.0), Value(88.4), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(0.9), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(120.0), Value(127.0), Value(132.0)}), Value(0.8)})})}; invoke(t130692, NM(127), SITE(80904), t130693, uint32_t(4)); }); });
(void)({ const Value t130694 = P15_59410; ({ const Value t130695[] = {lip_59412, Value(0.4), TX(70), Value(0.8)}; invoke(t130694, NM(117), SITE(80905), t130695, uint32_t(4)); }); });
(void)({ const Value t130696 = P15_59410; ({ const Value t130697[] = {({ const Value t130698[] = {Value(69.6), Value(66.0), Value(12.8)}; call(G.el_838, undefined, t130698, uint32_t(3)); }), TX(70)}; invoke(t130696, NM(129), SITE(80906), t130697, uint32_t(2)); }); });
(void)({ const Value t130699 = P15_59410; ({ const Value t130700[] = {({ const Value t130701[] = {Value(69.6), Value(66.0), Value(12.4)}; call(G.el_838, undefined, t130701, uint32_t(3)); }), Value(53.6), Value(78.4), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)})})})}; invoke(t130699, NM(135), SITE(80907), t130700, uint32_t(4)); }); });
(void)({ const Value t130702 = P15_59410; ({ const Value t130703[] = {({ const Value t130704[] = {Value(69.6), Value(66.0), Value(8.8)}; call(G.el_838, undefined, t130704, uint32_t(3)); }), Value(0.8), TX(70), Value(0.8)}; invoke(t130702, NM(128), SITE(80908), t130703, uint32_t(4)); }); });
(void)({ const Value t130705 = P15_59410; ({ const Value t130706[] = {({ const Value t130707[] = {Value(69.6), Value(66.0), Value(7.8)}; call(G.el_838, undefined, t130707, uint32_t(3)); }), TX(70)}; invoke(t130705, NM(129), SITE(80909), t130706, uint32_t(2)); }); });
(void)({ const Value t130708 = P15_59410; ({ const Value t130709[] = {TX(143), TX(9828)}; invoke(t130708, NM(133), SITE(80910), t130709, uint32_t(2)); }); });
(void)({ const Value t130710 = P15_59410; ({ const Value t130711[] = {TX(60), TX(9829)}; invoke(t130710, NM(133), SITE(80911), t130711, uint32_t(2)); }); });
if (!truthy(({ const Value t130712[] = {P15_59410, TX(279)}; call(G.on_841, undefined, t130712, uint32_t(2)); }))) {
{
(void)({ const Value t130713 = P15_59410; ({ const Value t130714[] = {({ const Value t130715[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_837, undefined, t130715, uint32_t(5)); }), listed({Value(178.0), Value(44.0), Value(38.0)})}; invoke(t130713, NM(129), SITE(80912), t130714, uint32_t(2)); }); });
(void)({ const Value t130716 = P15_59410; ({ const Value t130717[] = {({ const Value t130718[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_837, undefined, t130718, uint32_t(5)); }), Value(0.25), TX(70), Value(0.5)}; invoke(t130716, NM(128), SITE(80913), t130717, uint32_t(4)); }); });
}
}
(void)({ const Value t130719 = P15_59410; ({ const Value t130720[] = {TX(9830), TX(92), Value(0.4)}; invoke(t130719, NM(129), SITE(80914), t130720, uint32_t(3)); }); });
(void)({ const Value t130721 = P15_59410; ({ const Value t130722[] = {({ const Value t130723[] = {Value(37.2), Value(61.4), Value(13.8), Value(8.2), Value(1.0)}; call(G.rr_837, undefined, t130723, uint32_t(5)); }), TX(70)}; invoke(t130721, NM(129), SITE(80915), t130722, uint32_t(2)); }); });
(void)({ const Value t130724 = P15_59410; ({ const Value t130725[] = {TX(144), ({ const Value t130726[] = {Value(38.2), Value(62.4), Value(11.8), Value(6.2), Value(0.7)}; call(G.rr_837, undefined, t130726, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(208.0)})}; invoke(t130724, NM(133), SITE(80916), t130725, uint32_t(3)); }); });
{ double i_59417 = 0.0;
for (; (i_59417 < 6.0); (i_59417 = (i_59417 + 1.0))) {
(void)({ const Value t130728 = P15_59410; ({ const Value t130729[] = {glue({TX(89), Value((39.6 + (i_59417 * 1.8))), TX(9831), Value((39.6 + (i_59417 * 1.8))), TX(9832)}), Value(0.22), TX(70), Value(0.3)}; invoke(t130728, NM(128), SITE(80917), t130729, uint32_t(4)); }); });
} }
for (Walk t130730(listed({Value(64.0), Value(65.6), Value(67.2)})); t130730.next();) { Value y_59418 = t130730.now();
(void)({ const Value t130731 = P15_59410; ({ const Value t130732[] = {glue({TX(9833), y_59418, TX(9834), y_59418}), Value(0.22), TX(70), Value(0.3)}; invoke(t130731, NM(128), SITE(80918), t130732, uint32_t(4)); }); });
}
(void)({ const Value t130733 = P15_59410; ({ const Value t130734[] = {TX(9835), listed({Value(104.0), Value(88.0), Value(76.0)})}; invoke(t130733, NM(116), SITE(80919), t130734, uint32_t(2)); }); });
(void)({ const Value t130735 = P15_59410; ({ const Value t130736[] = {TX(9836), Value(24.6), Value(31.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.6)})})}; invoke(t130735, NM(127), SITE(80920), t130736, uint32_t(4)); }); });
(void)({ const Value t130737 = P15_59410; ({ const Value t130738[] = {TX(9837), listed({Value(148.0), Value(152.0), Value(158.0)})}; invoke(t130737, NM(116), SITE(80921), t130738, uint32_t(2)); }); });
(void)({ const Value t130739 = P15_59410; ({ const Value t130740[] = {TX(9837), Value(30.4), Value(42.4), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.45), listed({Value(186.0), Value(190.0), Value(196.0)}), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.35)})})}; invoke(t130739, NM(127), SITE(80922), t130740, uint32_t(4)); }); });
(void)({ const Value t130741 = P15_59410; ({ const Value t130742[] = {TX(9838), Value(0.5), TX(70), Value(0.8)}; invoke(t130741, NM(117), SITE(80923), t130742, uint32_t(4)); }); });
(void)({ const Value t130743 = P15_59410; ({ const Value t130744[] = {TX(9839), Value(3.0), listed({Value(92.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t130743, NM(128), SITE(80924), t130744, uint32_t(4)); }); });
(void)({ const Value t130745 = P15_59410; ({ const Value t130746[] = {Value(40.4), Value(27.0), Value(4.2)}; invoke(t130745, NM(153), SITE(80925), t130746, uint32_t(3)); }); });
return undefined;
}
// T6 31644
Value f9007(double d_59705) { 
return glue({TX(89), Value((14.4 - d_59705)), TX(1), Value((77.0 + d_59705)), TX(124), Value((13.8 - d_59705)), TX(1), Value(74.6), TX(67), Value((13.8 - d_59705)), TX(1), Value(72.6), TX(67), Value((14.4 - d_59705)), TX(1), Value((71.6 - d_59705)), TX(10144), Value((71.4 - d_59705)), TX(10145), Value((71.2 - d_59705)), TX(10146), Value((69.6 - d_59705)), TX(10139), Value((69.4 - d_59705)), TX(69), Value((79.6 + d_59705)), TX(1), Value((69.6 - d_59705)), TX(124), Value((80.8 + d_59705)), TX(10147), Value((81.4 + d_59705)), TX(9259), Value((81.2 + d_59705)), TX(1), Value((77.4 + d_59705)), TX(9279), Value((78.0 + d_59705)), TX(10148), Value((78.0 + d_59705)), TX(477), Value((77.2 + d_59705)), TX(10149), Value((77.1 + d_59705)), TX(91)});
}
// draw 33122
Value w9052(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60106 = c[0]; 
for (Walk t134884(listed({Value((-1.0)), Value(1.0)})); t134884.next();) { Value s2_60109 = t134884.now();
{
Value d_60110 = glue({TX(89), Value((num(s2_60109) * 9.6)), TX(10661), Value((num(s2_60109) * 13.4)), TX(10662), Value((num(s2_60109) * 14.4)), TX(10663), Value((num(s2_60109) * 11.6)), TX(10664)});
(void)({ const Value t134885 = P15_60106; ({ const Value t134886[] = {d_60110, listed({Value(186.0), Value(189.0), Value(188.0)})}; invoke(t134885, NM(116), SITE(82565), t134886, uint32_t(2)); }); });
(void)({ const Value t134887 = P15_60106; ({ const Value t134888[] = {d_60110, Value(0.3), TX(123), Value(0.8)}; invoke(t134887, NM(117), SITE(82566), t134888, uint32_t(4)); }); });
}
}
Value R6_60107 = TX(10665);
(void)({ const Value t134889 = P15_60106; ({ const Value t134890[] = {R6_60107, Value(2.8), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0)}; invoke(t134889, NM(117), SITE(82567), t134890, uint32_t(4)); }); });
{
Value c2_60111 = get(P15_60106, NM(186), SITE(82568));
(void)({ const Value t134891 = c2_60111; invoke(t134891, NM(35), SITE(82569), nullptr, uint32_t(0)); });
(void)({ Value t134893; t134893 = ({ const Value t134894 = c2_60111; const Value t134895 = get(t134894, NM(445), SITE(82570)); if (t134895.none()) goto L134892; ({ const Value t134896[] = {listed({Value(0.55), Value(0.55)})}; call(t134895, t134894, t134896, uint32_t(1)); }); }); L134892: t134893; });
(void)({ const Value t134897 = P15_60106; ({ const Value t134898[] = {R6_60107, Value(2.2), listed({Value(82.0), Value(86.0), Value(88.0)}), Value(0.5)}; invoke(t134897, NM(117), SITE(82571), t134898, uint32_t(4)); }); });
(void)({ const Value t134899 = c2_60111; invoke(t134899, NM(40), SITE(82572), nullptr, uint32_t(0)); });
}
(void)({ const Value t134900 = P15_60106; ({ const Value t134901[] = {TX(10666), Value(0.5), TX(92), Value(0.5)}; invoke(t134900, NM(117), SITE(82573), t134901, uint32_t(4)); }); });
for (Walk t134902(listed({Value((-1.0)), Value(1.0)})); t134902.next();) { Value s2_60112 = t134902.now();
{
Value G22_60114 = glue({TX(89), f9053(listed({listed({Value(11.0), Value(11.0)})}), s2_60112), TX(124), f9053(listed({listed({Value(14.4), Value(9.4)}), listed({Value(18.2), Value(4.0)}), listed({Value(18.5), Value(0.0)})}), s2_60112), TX(124), f9053(listed({listed({Value(18.4), Value((-4.0))}), listed({Value(17.4), Value((-7.0))}), listed({Value(16.0), Value((-8.4))})}), s2_60112), TX(69), f9053(listed({listed({Value(12.6), Value((-7.4))})}), s2_60112), TX(124), f9053(listed({listed({Value(11.0), Value((-7.6))}), listed({Value(9.0), Value((-8.4))}), listed({Value(8.0), Value((-7.6))})}), s2_60112), TX(124), f9053(listed({listed({Value(8.4), Value((-4.6))}), listed({Value(11.4), Value((-4.0))}), listed({Value(13.4), Value(0.0)})}), s2_60112), TX(124), f9053(listed({listed({Value(14.0), Value(3.0)}), listed({Value(11.0), Value(6.0)}), listed({Value(9.4), Value(8.6)})}), s2_60112), TX(91)});
(void)({ const Value t134903 = P15_60106; ({ const Value t134904[] = {G22_60114, listed({Value(142.0), Value(24.0), Value(32.0)})}; invoke(t134903, NM(116), SITE(82574), t134904, uint32_t(2)); }); });
(void)({ const Value t134905 = P15_60106; ({ const Value t134906[] = {G22_60114, Value(({ double t134907 = (num(s2_60112) * 8.0); Jmin(t134907, (num(s2_60112) * 18.5)); })), Value(({ double t134908 = (num(s2_60112) * 8.0); Jmax(t134908, (num(s2_60112) * 18.5)); })), (less(s2_60112, Value(0.0), 1) ? listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(92), Value(0.08)}), listed({Value(1.0), TX(70), Value(0.4)})}) : listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.4), TX(92), Value(0.08)}), listed({Value(1.0), TX(70), Value(0.3)})}))}; invoke(t134905, NM(131), SITE(82575), t134906, uint32_t(4)); }); });
(void)({ const Value t134909 = P15_60106; ({ const Value t134910[] = {G22_60114, Value(0.3), TX(70), Value(0.7)}; invoke(t134909, NM(117), SITE(82576), t134910, uint32_t(4)); }); });
}
}
Value F6_60108 = TX(10667);
(void)({ const Value t134911 = P15_60106; ({ const Value t134912[] = {F6_60108, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(96.0), Value(93.0), Value(88.0)})}), listed({Value(0.5), listed({Value(178.0), Value(174.0), Value(166.0)})}), listed({Value(1.0), listed({Value(136.0), Value(133.0), Value(127.0)})})})}; invoke(t134911, NM(127), SITE(82577), t134912, uint32_t(4)); }); });
(void)({ const Value t134913 = P15_60106; ({ const Value t134914[] = {F6_60108, Value(0.3), TX(123), Value(0.7)}; invoke(t134913, NM(117), SITE(82578), t134914, uint32_t(4)); }); });
(void)({ const Value t134915 = P15_60106; ({ const Value t134916[] = {({ const Value t134917[] = {Value(0.0), Value((-13.4)), Value(3.4), Value(1.0), Value(0.2)}; call(G.box5_806, undefined, t134917, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(58.0)})}; invoke(t134915, NM(116), SITE(82579), t134916, uint32_t(2)); }); });
(void)({ const Value t134918 = P15_60106; ({ const Value t134919[] = {({ const Value t134920[] = {Value(0.0), Value((-2.0)), Value(6.9)}; call(G.ell_805, undefined, t134920, uint32_t(3)); }), TX(70)}; invoke(t134918, NM(116), SITE(82580), t134919, uint32_t(2)); }); });
(void)({ const Value t134921 = P15_60106; ({ const Value t134922[] = {({ const Value t134923[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_805, undefined, t134923, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t134921, NM(116), SITE(82581), t134922, uint32_t(2)); }); });
(void)({ const Value t134924 = P15_60106; ({ const Value t134925[] = {({ const Value t134926[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_805, undefined, t134926, uint32_t(3)); }), Value((-9.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.45)})})}; invoke(t134924, NM(127), SITE(82582), t134925, uint32_t(4)); }); });
(void)({ const Value t134927 = P15_60106; ({ const Value t134928[] = {({ const Value t134929[] = {Value(0.0), Value((-2.0)), Value(2.6), Value(1.8)}; call(G.ell_805, undefined, t134929, uint32_t(4)); }), TX(116)}; invoke(t134927, NM(116), SITE(82583), t134928, uint32_t(2)); }); });
(void)({ const Value t134930 = P15_60106; ({ const Value t134931[] = {({ const Value t134932[] = {Value(0.0), Value((-2.0)), Value(2.1), Value(1.35)}; call(G.ell_805, undefined, t134932, uint32_t(4)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t134930, NM(116), SITE(82584), t134931, uint32_t(2)); }); });
for (Walk t134933(listed({Value((-8.9)), Value(8.9)})); t134933.next();) { Value x_60118 = t134933.now();
{
(void)({ const Value t134934 = P15_60106; ({ const Value t134935[] = {({ const Value t134936[] = {x_60118, Value(0.9), Value(1.45)}; call(G.ell_805, undefined, t134936, uint32_t(3)); }), TX(70)}; invoke(t134934, NM(116), SITE(82585), t134935, uint32_t(2)); }); });
(void)({ const Value t134937 = P15_60106; ({ const Value t134938[] = {({ const Value t134939[] = {x_60118, Value(0.9), Value(1.45)}; call(G.ell_805, undefined, t134939, uint32_t(3)); }), Value(0.25), TX(152), Value(0.7)}; invoke(t134937, NM(117), SITE(82586), t134938, uint32_t(4)); }); });
}
}
return undefined;
}
// cut3 35088
Value f9136(double y_60610, Value pts3_60597) { 
Value c2_60611 = Value(array());
{ double i_60612 = 0.0;
for (; ({ double t138681 = i_60612; less(Value(t138681), lengthOf(pts3_60597, SITE(83903)), 0); }); (i_60612 = (i_60612 + 1.0))) {
{
Value a2_60613 = element(pts3_60597, i_60612); Value b_60614 = element(pts3_60597, ({ double t138682 = (i_60612 + 1.0); Jmod(t138682, num(lengthOf(pts3_60597, SITE(83904)))); }));
if (({ bool t138683 = less(element(a2_60613, 1.0), Value(y_60610), 2); !(t138683 == less(element(b_60614, 1.0), Value(y_60610), 2)); })) {
(void)({ const Value t138684 = c2_60611; ({ const Value t138685[] = {({ Value t138690 = element(a2_60613, 0.0); add(t138690, Value(({ double t138689 = ({ double t138687 = ({ Value t138686 = element(b_60614, 0.0); (num(t138686) - num(element(a2_60613, 0.0))); }); (t138687 * (y_60610 - num(element(a2_60613, 1.0)))); }); (t138689 / ({ Value t138688 = element(b_60614, 1.0); (num(t138688) - num(element(a2_60613, 1.0))); })); }))); })}; invoke(t138684, NM(2), SITE(83905), t138685, uint32_t(1)); }); });
}
}
} }
return (less(lengthOf(c2_60611, SITE(83910)), Value(2.0), 0) ? null : listed({({ const Value t138691 = global(NM(14), SITE(83906)); ({ Arr* t138692 = array(1); spread(t138692, c2_60611); const Value t138692r = invoke(t138691, NM(134), SITE(83907), t138692->a, uint32_t(t138692->n)); keep(t138692); t138692r; }); }), ({ const Value t138693 = global(NM(14), SITE(83908)); ({ Arr* t138694 = array(1); spread(t138694, c2_60611); const Value t138694r = invoke(t138693, NM(130), SITE(83909), t138694->a, uint32_t(t138694->n)); keep(t138694); t138694r; }); })}));
}
// draw 35271
Value w9161(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60753 = c[0]; Value L5_60754 = c[1]; Value X_60755 = c[2]; 
const Value t138975 = listOf(({ const Value t138974[] = {P15_60753, L5_60754, X_60755, made(SHAPE(1477), {Value(0.84), Value(0.86), Value(9.0), Value(5.0), Value(6.0)})}; call(G.gap_926, undefined, t138974, uint32_t(4)); })); Value x_60756 = element(t138975, 0.0); Value y_60757 = element(t138975, 1.0);
for (Walk t138976(listed({Value(0.24)})); t138976.next();) { Value s2_60758 = t138976.now();
{
(void)({ const Value t138977[] = {P15_60753, Value((num(x_60756) * num(add(s2_60758, Value(0.32))))), Value((num(x_60756) * num(add(s2_60758, Value(0.26))))), Value((num(y_60757) * 0.22)), Value((num(y_60757) - 10.0)), Value((-1.6)), Value(5.0), made(SHAPE(1489), {Value(8.0)})}; call(G.swell_923, undefined, t138977, uint32_t(8)); });
(void)({ const Value t138978[] = {P15_60753, Value((num(x_60756) * num(s2_60758))), Value((num(x_60756) * num(add(s2_60758, Value(0.02))))), Value((num(y_60757) * 0.22)), Value((num(y_60757) - 10.0)), Value(1.6), Value(5.0), made(SHAPE(1489), {Value(8.0)})}; call(G.swell_923, undefined, t138978, uint32_t(8)); });
if (!truthy(get(get(P15_60753, NM(171), SITE(83943)), NM(655), SITE(83944)))) {
(void)({ const Value t138979 = P15_60753; ({ const Value t138980[] = {glue({TX(89), ({ const Value t138981[] = {Value((num(x_60756) * num(s2_60758)))}; call(G.N3_922, undefined, t138981, uint32_t(1)); }), TX(1), ({ const Value t138982[] = {Value((num(y_60757) * 0.22))}; call(G.N3_922, undefined, t138982, uint32_t(1)); }), TX(69), ({ const Value t138983[] = {Value((num(x_60756) * num(add(s2_60758, Value(0.32)))))}; call(G.N3_922, undefined, t138983, uint32_t(1)); }), TX(1), ({ const Value t138984[] = {Value((num(y_60757) * 0.22))}; call(G.N3_922, undefined, t138984, uint32_t(1)); }), TX(69), ({ const Value t138985[] = {Value((num(x_60756) * num(add(s2_60758, Value(0.26)))))}; call(G.N3_922, undefined, t138985, uint32_t(1)); }), TX(1), ({ const Value t138986[] = {Value((num(y_60757) - 10.0))}; call(G.N3_922, undefined, t138986, uint32_t(1)); }), TX(69), ({ const Value t138987[] = {Value((num(x_60756) * num(add(s2_60758, Value(0.02)))))}; call(G.N3_922, undefined, t138987, uint32_t(1)); }), TX(1), ({ const Value t138988[] = {Value((num(y_60757) - 10.0))}; call(G.N3_922, undefined, t138988, uint32_t(1)); }), TX(91)}), TX(70), Value(0.16)}; invoke(t138979, NM(129), SITE(83945), t138980, uint32_t(3)); }); });
}
(void)({ const Value t138989[] = {P15_60753, glue({TX(89), ({ const Value t138990[] = {Value((num(x_60756) * num(add(s2_60758, Value(0.32)))))}; call(G.N3_922, undefined, t138990, uint32_t(1)); }), TX(1), ({ const Value t138991[] = {Value((num(y_60757) * 0.22))}; call(G.N3_922, undefined, t138991, uint32_t(1)); }), TX(69), ({ const Value t138992[] = {Value((num(x_60756) * num(add(s2_60758, Value(0.26)))))}; call(G.N3_922, undefined, t138992, uint32_t(1)); }), TX(1), ({ const Value t138993[] = {Value((num(y_60757) - 10.0))}; call(G.N3_922, undefined, t138993, uint32_t(1)); })}), Value(0.3)}; call(G.fold_928, undefined, t138989, uint32_t(3)); });
}
}
(void)({ const Value t138994[] = {P15_60753, Value(0.0), Value(0.0), Value(0.0), add(L5_60754, Value(20.0)), Value(1.6), Value(9.0)}; call(G.wing2_924, undefined, t138994, uint32_t(7)); });
if (!truthy(get(get(P15_60753, NM(171), SITE(83946)), NM(655), SITE(83947)))) {
(void)({ const Value t138995 = P15_60753; ({ const Value t138996[] = {glue({TX(11325), ({ const Value t138997[] = {add(y_60757, Value(4.0))}; call(G.N3_922, undefined, t138997, uint32_t(1)); })}), Value(1.6), TX(92), Value(0.28)}; invoke(t138995, NM(117), SITE(83948), t138996, uint32_t(4)); }); });
}
return undefined;
}
// q2 35445
Value f9186(Value d_60884, Value c2_60885, Value a2_60886, Value P15_60872) { 
return ({ const Value t139301 = P15_60872; ({ const Value t139302[] = {d_60884, c2_60885, a2_60886}; invoke(t139301, NM(129), SITE(83982), t139302, uint32_t(3)); }); });
}
// hex2 35602
Value w9205(const Call& c) { (void)c;     Value s2_60995 = c[0]; 
return ({ const Value t139516 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t139517[] = {Value(function(w9206, "", 1, {s2_60995}, 2))}; invoke(t139516, NM(16), SITE(84010), t139517, uint32_t(1)); }); });
}
// ground 35718
Value w9236(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_61127 = c[0]; Value t139721 = c[1]; if (t139721.undef()) t139721 = Value(1.0); Value a2_61128 = t139721; 
Value e_61129 = Value(array()); Value down5_61130 = ({ const Value t139722[] = {get(self, NM(993), SITE(84098))}; call(G.list2_948, undefined, t139722, uint32_t(1)); });
{ Value u_61132 = get(self, NM(2887), SITE(84099));
for (; less(u_61132, Value(100.0), 0); (void)(u_61132 = add(u_61132, Value(4.0)))) {
(void)({ const Value t139724 = e_61129; ({ const Value t139725[] = {listed({u_61132, ({ const Value t139726 = self; ({ const Value t139727[] = {u_61132}; invoke(t139726, NM(13), SITE(84100), t139727, uint32_t(1)); }); }), Value(({ Value t139728 = u_61132; equal(t139728, get(self, NM(2887), SITE(84101))); }))})}; invoke(t139724, NM(2), SITE(84102), t139725, uint32_t(1)); }); });
} }
Value d_61131 = ({ const Value t139729[] = {({ const Value t139738 = ({ Arr* t139730 = array(5); spread(t139730, e_61129); t139730->push(listed({Value(100.0), ({ const Value t139731 = self; ({ const Value t139732[] = {Value(100.0)}; invoke(t139731, NM(13), SITE(84103), t139732, uint32_t(1)); }); }), Value(true)})); t139730->push(listed({Value(100.0), Value((-120.0)), Value(true)})); t139730->push(listed({element(({ const Value t139733 = down5_61130; ({ const Value t139734[] = {Value((-1.0))}; invoke(t139733, NM(81), SITE(84104), t139734, uint32_t(1)); }); }), 0.0), Value((-120.0)), Value(true)})); spread(t139730, ({ const Value t139737 = ({ const Value t139735 = down5_61130; ({ const Value t139736[] = {Value(1.0)}; invoke(t139735, NM(74), SITE(84105), t139736, uint32_t(1)); }); }); invoke(t139737, NM(59), SITE(84106), nullptr, uint32_t(0)); })); Value{t139730}; }); ({ const Value t139739[] = {Value(function(w9237, "", 1, {self}, 2))}; invoke(t139738, NM(16), SITE(84107), t139739, uint32_t(1)); }); }), Value(true)}; call(G.curve2_949, undefined, t139729, uint32_t(2)); });
(void)({ const Value t139740 = d_61131; set(self, NM(192), t139740, SITE(84108)); t139740; });
(void)({ const Value t139741 = get(self, NM(876), SITE(84109)); ({ const Value t139742[] = {d_61131, col_61127, a2_61128}; invoke(t139741, NM(116), SITE(84110), t139742, uint32_t(3)); }); });
return d_61131;
}
// door 35910
Value w9266(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61286 = c[0]; 
(void)({ const Value t140088 = D11_61286; ({ const Value t140089[] = {TX(11344), Value(0.4), TX(70), Value(0.7)}; invoke(t140088, NM(117), SITE(84319), t140089, uint32_t(4)); }); });
(void)({ const Value t140090 = D11_61286; ({ const Value t140091[] = {({ const Value t140092 = D11_61286; ({ const Value t140093[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t140092, NM(476), SITE(84320), t140093, uint32_t(5)); }); }), TX(70)}; invoke(t140090, NM(116), SITE(84321), t140091, uint32_t(2)); }); });
(void)({ const Value t140094 = D11_61286; ({ const Value t140095[] = {({ const Value t140096 = D11_61286; ({ const Value t140097[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t140096, NM(476), SITE(84322), t140097, uint32_t(5)); }); }), Value(0.35), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.6)}; invoke(t140094, NM(48), SITE(84323), t140095, uint32_t(4)); }); });
(void)({ const Value t140098 = D11_61286; ({ const Value t140099[] = {({ const Value t140100 = D11_61286; ({ const Value t140101[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.8), Value(1.4)}; invoke(t140100, NM(476), SITE(84324), t140101, uint32_t(5)); }); }), TX(116), Value(0.85), Value(1.2)}; invoke(t140098, NM(116), SITE(84325), t140099, uint32_t(4)); }); });
(void)({ const Value t140102 = D11_61286; ({ const Value t140103[] = {({ const Value t140104 = D11_61286; ({ const Value t140105[] = {Value(23.8), Value(10.4), Value(25.8), Value(12.6), Value(0.6)}; invoke(t140104, NM(476), SITE(84326), t140105, uint32_t(5)); }); }), TX(59), Value(0.8), Value(1.2)}; invoke(t140102, NM(116), SITE(84327), t140103, uint32_t(4)); }); });
(void)({ const Value t140106 = D11_61286; ({ const Value t140107[] = {TX(11345), Value(2.8), listed({Value(18.0), Value(20.0), Value(21.0)}), Value(1.0), Value(5.0)}; invoke(t140106, NM(117), SITE(84328), t140107, uint32_t(5)); }); });
(void)({ const Value t140108 = D11_61286; ({ const Value t140109[] = {TX(11346), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t140108, NM(117), SITE(84329), t140109, uint32_t(5)); }); });
(void)({ const Value t140110 = D11_61286; ({ const Value t140111[] = {TX(11347), Value(0.4), TX(70), Value(0.7)}; invoke(t140110, NM(48), SITE(84330), t140111, uint32_t(4)); }); });
(void)({ const Value t140112[] = {D11_61286, Value(2.4), Value(31.0), Value(6.0)}; call(G.speaker_952, undefined, t140112, uint32_t(4)); });
return undefined;
}
// door 37243
Value w9344(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61528 = c[0]; 
(void)({ const Value t141730 = D11_61528; ({ const Value t141731[] = {TX(11476), Value(0.5), TX(70), Value(0.7)}; invoke(t141730, NM(117), SITE(85096), t141731, uint32_t(4)); }); });
Value I2_61529 = TX(11584);
(void)({ const Value t141732 = D11_61528; ({ const Value t141733[] = {I2_61529, listed({Value(128.0), Value(131.0), Value(128.0)})}; invoke(t141732, NM(116), SITE(85097), t141733, uint32_t(2)); }); });
{ double h4_61530 = 12.0;
for (; (h4_61530 < 27.0); (void)(h4_61530 = (h4_61530 + 2.0))) {
(void)({ const Value t141735 = D11_61528; ({ const Value t141736[] = {listed({listed({Value(7.0), Value(h4_61530)}), listed({Value(60.0), Value(h4_61530)})}), Value(0.3), listed({Value(96.0), Value(99.0), Value(97.0)}), Value(0.4)}; invoke(t141735, NM(117), SITE(85098), t141736, uint32_t(4)); }); });
} }
(void)({ const Value t141737 = D11_61528; ({ const Value t141738[] = {I2_61529, Value(0.4), TX(70), Value(0.7)}; invoke(t141737, NM(48), SITE(85099), t141738, uint32_t(4)); }); });
(void)({ const Value t141739 = D11_61528; ({ const Value t141740[] = {({ const Value t141741 = D11_61528; ({ const Value t141742[] = {Value(10.0), Value(13.0), Value(20.0), Value(20.4), Value(1.0)}; invoke(t141741, NM(476), SITE(85100), t141742, uint32_t(5)); }); }), TX(70)}; invoke(t141739, NM(116), SITE(85101), t141740, uint32_t(2)); }); });
(void)({ const Value t141743 = D11_61528; ({ const Value t141744[] = {({ const Value t141745 = D11_61528; ({ const Value t141746[] = {Value(11.4), Value(14.4), Value(18.6), Value(19.0), Value(0.7)}; invoke(t141745, NM(476), SITE(85102), t141746, uint32_t(5)); }); }), TX(152), Value(0.8), Value(1.0)}; invoke(t141743, NM(116), SITE(85103), t141744, uint32_t(4)); }); });
(void)({ const Value t141747[] = {D11_61528, Value(24.0), Value(21.0), Value(8.0), Value((-3.0))}; call(G.crank5_969, undefined, t141747, uint32_t(5)); });
(void)({ const Value t141748 = D11_61528; ({ const Value t141749[] = {TX(11585), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(3.0)}; invoke(t141748, NM(116), SITE(85104), t141749, uint32_t(4)); }); });
(void)({ const Value t141750 = D11_61528; ({ const Value t141751[] = {TX(11586), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t141750, NM(116), SITE(85105), t141751, uint32_t(2)); }); });
(void)({ const Value t141752 = D11_61528; ({ const Value t141753[] = {TX(11586), Value(0.4), TX(70), Value(0.8)}; invoke(t141752, NM(48), SITE(85106), t141753, uint32_t(4)); }); });
(void)({ const Value t141754[] = {D11_61528, Value(5.0), Value(44.0), Value(5.0)}; call(G.speaker4_968, undefined, t141754, uint32_t(4)); });
return undefined;
}
// run4 40771
Value w9607(const Call& c) { (void)c;     Value K2_62716 = c[0]; Value P15_62717 = c[1]; Value v_62718 = c[2]; Value ph_62719 = c[3]; Value dir_62720 = c[4]; 
return Value((num(dir_62720) * ({ double t144029 = Jmod(num(add(Value(Jmod(({ double t144028 = (num(get(K2_62716, NM(502), SITE(86767))) * num(v_62718)); (t144028 + (num(ph_62719) * num(P15_62717))); }), num(P15_62717))), P15_62717)), num(P15_62717)); (t144029 - (num(P15_62717) / 2.0)); })));
}
// archbridge 41712
Value w9706(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63205 = c[0]; Value i_63206 = c[1]; Value T6_63207 = c[2]; 
Value R6_63208 = ({ const Value t145150[] = {K2_63205}; call(G.wet_1254, undefined, t145150, uint32_t(1)); });
if ((!truthy(R6_63208) || ({ Value t145153 = ({ const Value t145151 = get(K2_63205, NM(104), SITE(87464)); ({ const Value t145152[] = {get(i_63206, NM(103), SITE(87465)), Value(150.0)}; invoke(t145151, NM(81), SITE(87466), t145152, uint32_t(2)); }); }); less(t145153, get(R6_63208, NM(702), SITE(87467)), 1); }))) {
return undefined;
}
const Value t145154 = K2_63205; needObject(t145154); Value c2_63209 = get(t145154, NM(186), SITE(87468)); Value L5_63210 = get(t145154, NM(207), SITE(87469)); Value B14_63211 = add(({ const Value t145155[] = {get(K2_63205, NM(500), SITE(87470)), get(i_63206, NM(103), SITE(87471))}; call(G.far3_1205, undefined, t145155, uint32_t(2)); }), Value(6.0)); double z0_63212 = 80.0; double wide4_63213 = 24.0; Value H7_63214 = add(get(R6_63208, NM(702), SITE(87472)), Value(12.0)); Value mat5_63215 = ({ const Value t145156[] = {K2_63205, Value(130.0)}; call(G.matAt_1241, undefined, t145156, uint32_t(2)); }); Value steel_63216 = ({ const Value t145157[] = {listed({Value(92.0), Value(124.0), Value(112.0)})}; call(mat5_63215, undefined, t145157, uint32_t(1)); }); Value dark5_63217 = ({ const Value t145158[] = {listed({Value(70.0), Value(96.0), Value(88.0)})}; call(mat5_63215, undefined, t145158, uint32_t(1)); }); Value stone3_63218 = ({ const Value t145159[] = {listed({Value(164.0), Value(152.0), Value(134.0)})}; call(mat5_63215, undefined, t145159, uint32_t(1)); }); Value deckq_63219 = ({ const Value t145160[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(mat5_63215, undefined, t145160, uint32_t(1)); }); double x02_63222 = (num(get(i_63206, NM(103), SITE(87473))) - (wide4_63213 / 2.0)); Value x12_63223 = add(get(i_63206, NM(103), SITE(87474)), Value((wide4_63213 / 2.0)));
if ((({ double t145162 = ({ Value t145161 = element(f9707(x12_63223, H7_63214, Value(z0_63212), K2_63205), 0.0); Jmax(num(t145161), num(element(f9707(x12_63223, H7_63214, B14_63211, K2_63205), 0.0))); }); (t145162 < (num(get(get(K2_63205, NM(476), SITE(87475)), NM(7), SITE(87476))) - 60.0)); }) || ({ double t145164 = ({ Value t145163 = element(f9707(Value(x02_63222), H7_63214, Value(z0_63212), K2_63205), 0.0); Jmin(num(t145163), num(element(f9707(Value(x02_63222), H7_63214, B14_63211, K2_63205), 0.0))); }); less(Value(t145164), add(get(K2_63205, NM(595), SITE(87477)), Value(60.0)), 1); }))) {
return undefined;
}
Value cut3_63224 = listed({Value(0.0), Value(0.29), Value(0.71), Value(1.0)}); double N8_63226 = 14.0;
Value near__63228 = (({ Value t145169 = ({ const Value t145165 = K2_63205; ({ const Value t145166[] = {get(i_63206, NM(103), SITE(87478)), Value(130.0)}; invoke(t145165, NM(592), SITE(87479), t145166, uint32_t(2)); }); }); less(t145169, ({ const Value t145167 = K2_63205; ({ const Value t145168[] = {get(K2_63205, NM(103), SITE(87480)), Value(130.0)}; invoke(t145167, NM(592), SITE(87481), t145168, uint32_t(2)); }); }), 1); }) ? Value(x02_63222) : x12_63223); Value far_2_63229 = (equal(near__63228, Value(x02_63222)) ? x12_63223 : Value(x02_63222));
for (Walk t145170(listed({element(cut3_63224, 2.0), element(cut3_63224, 1.0)})); t145170.next();) { Value u_63256 = t145170.now();
{
Value z_63257 = f9710(u_63256, z0_63212, B14_63211);
(void)f9708(listed({({ double t145171 = (num(get(R6_63208, NM(702), SITE(87482))) - 1.0); f9707(Value((x02_63222 - 2.0)), Value(t145171), add(z_63257, Value(4.0)), K2_63205); }), ({ double t145172 = (num(H7_63214) - 2.0); f9707(Value((x02_63222 - 2.0)), Value(t145172), add(z_63257, Value(4.0)), K2_63205); }), ({ Value t145173 = add(x12_63223, Value(2.0)); double t145174 = (num(H7_63214) - 2.0); f9707(t145173, Value(t145174), add(z_63257, Value(4.0)), K2_63205); }), ({ Value t145175 = add(x12_63223, Value(2.0)); double t145176 = (num(get(R6_63208, NM(702), SITE(87483))) - 1.0); f9707(t145175, Value(t145176), add(z_63257, Value(4.0)), K2_63205); })}), stone3_63218, undefined, c2_63209, K2_63205);
(void)({ Value t145182 = listed({({ double t145177 = (num(get(R6_63208, NM(702), SITE(87484))) - 1.0); f9707(near__63228, Value(t145177), Value((num(z_63257) - 4.0)), K2_63205); }), ({ double t145178 = (num(H7_63214) - 2.0); f9707(near__63228, Value(t145178), Value((num(z_63257) - 4.0)), K2_63205); }), ({ double t145179 = (num(H7_63214) - 2.0); f9707(near__63228, Value(t145179), add(z_63257, Value(4.0)), K2_63205); }), ({ double t145180 = (num(get(R6_63208, NM(702), SITE(87485))) - 1.0); f9707(near__63228, Value(t145180), add(z_63257, Value(4.0)), K2_63205); })}); f9708(t145182, ({ const Value t145181[] = {listed({Value(140.0), Value(128.0), Value(112.0)})}; call(mat5_63215, undefined, t145181, uint32_t(1)); }), undefined, c2_63209, K2_63205); });
(void)f9708(listed({({ double t145183 = (num(get(R6_63208, NM(702), SITE(87486))) - 1.0); f9707(Value((x02_63222 - 2.0)), Value(t145183), Value((num(z_63257) - 4.0)), K2_63205); }), ({ double t145184 = (num(H7_63214) - 2.0); f9707(Value((x02_63222 - 2.0)), Value(t145184), Value((num(z_63257) - 4.0)), K2_63205); }), ({ Value t145185 = add(x12_63223, Value(2.0)); double t145186 = (num(H7_63214) - 2.0); f9707(t145185, Value(t145186), Value((num(z_63257) - 4.0)), K2_63205); }), ({ Value t145187 = add(x12_63223, Value(2.0)); double t145188 = (num(get(R6_63208, NM(702), SITE(87487))) - 1.0); f9707(t145187, Value(t145188), Value((num(z_63257) - 4.0)), K2_63205); })}), stone3_63218, undefined, c2_63209, K2_63205);
}
}
(void)f9711(far_2_63229, dark5_63217, 1.0, cut3_63224, N8_63226, H7_63214, c2_63209, z0_63212, B14_63211, K2_63205);
(void)({ Value t145191 = listed({f9707(Value(x02_63222), Value((num(H7_63214) - 2.0)), Value(z0_63212), K2_63205), f9707(Value(x02_63222), Value((num(H7_63214) - 2.0)), B14_63211, K2_63205), f9707(x12_63223, Value((num(H7_63214) - 2.0)), B14_63211, K2_63205), f9707(x12_63223, Value((num(H7_63214) - 2.0)), Value(z0_63212), K2_63205)}); f9708(t145191, ({ const Value t145189 = K2_63205; ({ const Value t145190[] = {G.BLACK3_1158, Value(0.35)}; invoke(t145189, NM(555), SITE(87488), t145190, uint32_t(2)); }); }), Value(false), c2_63209, K2_63205); });
(void)f9708(listed({f9707(near__63228, Value((num(H7_63214) - 2.2)), Value(z0_63212), K2_63205), f9707(near__63228, Value((num(H7_63214) - 2.2)), B14_63211, K2_63205), f9707(near__63228, H7_63214, B14_63211, K2_63205), f9707(near__63228, H7_63214, Value(z0_63212), K2_63205)}), deckq_63219, undefined, c2_63209, K2_63205);
{
double len3_63258 = 70.0; double way4_63259 = ((num(B14_63211) - z0_63212) + (len3_63258 * 2.0)); double t_63260 = Jmod(num(({ double t145192 = (num(get(K2_63205, NM(502), SITE(87489))) * 9.0); add(Value(t145192), get(i_63206, NM(492), SITE(87490))); })), (way4_63259 * 2.0)); double dir_63261 = ((t_63260 < way4_63259) ? 1.0 : (-1.0)); double a2_63262 = ((dir_63261 > 0.0) ? ((z0_63212 - len3_63258) + t_63260) : (num(add(B14_63211, Value(len3_63258))) - (t_63260 - way4_63259))); Value za_63263 = ({ const Value t145193[] = {Value(a2_63262), Value(z0_63212), B14_63211}; call(G.clamp4_264, undefined, t145193, uint32_t(3)); }); Value zb_63264 = ({ const Value t145194[] = {Value((a2_63262 + len3_63258)), Value(z0_63212), B14_63211}; call(G.clamp4_264, undefined, t145194, uint32_t(3)); }); Value X_63265 = get(i_63206, NM(103), SITE(87491));
if (((num(zb_63264) - num(za_63263)) > 2.0)) {
{
(void)({ Value t145196 = listed({f9707(X_63265, H7_63214, za_63263, K2_63205), f9707(X_63265, add(H7_63214, Value(3.7)), za_63263, K2_63205), f9707(X_63265, add(H7_63214, Value(3.7)), zb_63264, K2_63205), f9707(X_63265, H7_63214, zb_63264, K2_63205)}); f9708(t145196, ({ const Value t145195[] = {listed({Value(196.0), Value(52.0), Value(46.0)})}; call(mat5_63215, undefined, t145195, uint32_t(1)); }), undefined, c2_63209, K2_63205); });
Value w_63266 = Value(array());
{ Value z_63267 = add(za_63263, Value(3.0));
for (; ({ Value t145198 = z_63267; less(t145198, Value((num(zb_63264) - 3.0)), 0); }); (void)(z_63267 = add(z_63267, Value(6.0)))) {
(void)({ const Value t145199 = w_63266; ({ const Value t145200[] = {listed({({ Value t145201 = add(H7_63214, Value(1.7)); f9707(X_63265, t145201, z_63267, K2_63205); }), ({ Value t145202 = add(H7_63214, Value(2.9)); f9707(X_63265, t145202, z_63267, K2_63205); }), ({ Value t145203 = add(H7_63214, Value(2.9)); f9707(X_63265, t145203, add(z_63267, Value(4.0)), K2_63205); }), ({ Value t145204 = add(H7_63214, Value(1.7)); f9707(X_63265, t145204, add(z_63267, Value(4.0)), K2_63205); })})}; invoke(t145199, NM(2), SITE(87492), t145200, uint32_t(1)); }); });
} }
for (Walk t145205(w_63266); t145205.next();) { Value q2_63268 = t145205.now();
(void)f9708(q2_63268, ({ const Value t145206 = K2_63205; ({ const Value t145207[] = {({ const Value t145208 = K2_63205; ({ const Value t145209[] = {({ const Value t145210 = L5_63210; ({ const Value t145211[] = {listed({Value(60.0), Value(70.0), Value(80.0)})}; invoke(t145210, NM(193), SITE(87493), t145211, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t145212 = L5_63210; ({ const Value t145213[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t145212, NM(220), SITE(87494), t145213, uint32_t(4)); }); }))))}; invoke(t145208, NM(556), SITE(87495), t145209, uint32_t(3)); }); })}; invoke(t145206, NM(555), SITE(87496), t145207, uint32_t(1)); }); }), Value(false), c2_63209, K2_63205);
}
}
}
}
(void)f9711(near__63228, steel_63216, 1.4, cut3_63224, N8_63226, H7_63214, c2_63209, z0_63212, B14_63211, K2_63205);
if (less(get(L5_63210, NM(65), SITE(87497)), Value(0.02), 1)) {
{ double e_63269 = 0.0;
for (; (e_63269 <= 24.0); (e_63269 = (e_63269 + 1.0))) {
{
Value z_63270 = f9710(Value((e_63269 / 24.0)), z0_63212, B14_63211); const Value t145215 = listOf(f9707(near__63228, add(H7_63214, Value(1.4)), z_63270, K2_63205)); Value x_63271 = element(t145215, 0.0); Value y_63272 = element(t145215, 1.0); Value r4_63273 = ({ const Value t145216[] = {Value(((70.0 / num(z_63270)) * 2.2)), Value(1.0), Value(2.6)}; call(G.clamp4_264, undefined, t145216, uint32_t(3)); });
(void)({ const Value t145221 = ({ const Value t145217 = K2_63205; ({ const Value t145218[] = {listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.9 * num(({ const Value t145219 = L5_63210; ({ const Value t145220[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t145219, NM(220), SITE(87498), t145220, uint32_t(4)); }); }))))}; invoke(t145217, NM(555), SITE(87499), t145218, uint32_t(2)); }); }); set(c2_63209, NM(27), t145221, SITE(87500)); t145221; });
(void)({ const Value t145222 = c2_63209; ({ const Value t145223[] = {Value((num(x_63271) - (num(r4_63273) / 2.0))), Value((num(y_63272) - (num(r4_63273) / 2.0))), r4_63273, r4_63273}; invoke(t145222, NM(46), SITE(87501), t145223, uint32_t(4)); }); });
}
} }
}
double zr_63230 = (z0_63212 - 3.0);
(void)({ Value t145225 = listed({f9707(Value(x02_63222), H7_63214, Value(zr_63230), K2_63205), f9707(Value((x02_63222 - 96.0)), add(get(R6_63208, NM(702), SITE(87502)), Value(4.0)), Value(zr_63230), K2_63205), f9707(Value((x02_63222 - 96.0)), Value((num(get(R6_63208, NM(702), SITE(87503))) - 1.0)), Value(zr_63230), K2_63205), f9707(Value(x02_63222), Value((num(get(R6_63208, NM(702), SITE(87504))) - 1.0)), Value(zr_63230), K2_63205)}); f9708(t145225, ({ const Value t145224[] = {listed({Value(156.0), Value(146.0), Value(130.0)})}; call(mat5_63215, undefined, t145224, uint32_t(1)); }), undefined, c2_63209, K2_63205); });
for (Walk t145226(listed({x12_63223, Value(x02_63222)})); t145226.next();) { Value X_63274 = t145226.now();
{
Value P15_63275 = f477(K2_63205, made(SHAPE(88), {({ const Value t145227 = K2_63205; ({ const Value t145228[] = {X_63274, Value((z0_63212 - 2.0))}; invoke(t145227, NM(592), SITE(87505), t145228, uint32_t(2)); }); }), ({ const Value t145229 = K2_63205; ({ const Value t145230[] = {H7_63214, Value((z0_63212 - 2.0))}; invoke(t145229, NM(593), SITE(87506), t145230, uint32_t(2)); }); }), Value(({ Value t145231 = get(K2_63205, NM(116), SITE(87507)); (num(t145231) / num(add(Value((z0_63212 - 2.0)), get(K2_63205, NM(587), SITE(87508))))); })), mat5_63215, ({ const Value t145232 = K2_63205; ({ const Value t145233[] = {get(K2_63205, NM(49), SITE(87509)), Value(0.6)}; invoke(t145232, NM(555), SITE(87510), t145233, uint32_t(2)); }); }), get(T6_63207, NM(61), SITE(87511))}), undefined);
(void)({ const Value t145234 = P15_63275; ({ const Value t145235[] = {Value((-3.0)), Value((-16.0)), Value(6.0), Value(25.0), listed({Value(172.0), Value(160.0), Value(142.0)})}; invoke(t145234, NM(476), SITE(87512), t145235, uint32_t(5)); }); });
(void)({ const Value t145236 = P15_63275; ({ const Value t145237[] = {listed({listed({Value((-3.6)), Value(9.0)}), listed({Value((-2.0)), Value(12.4)}), listed({Value(2.0), Value(12.4)}), listed({Value(3.6), Value(9.0)})}), ({ const Value t145238 = P15_63275; ({ const Value t145239[] = {listed({Value(96.0), Value(104.0), Value(104.0)})}; invoke(t145238, NM(565), SITE(87513), t145239, uint32_t(1)); }); })}; invoke(t145236, NM(562), SITE(87514), t145237, uint32_t(2)); }); });
(void)({ const Value t145240 = P15_63275; ({ const Value t145241[] = {Value((-1.4)), Value(2.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(2.8), Value(4.6), Value(double(i32(num(get(i_63206, NM(492), SITE(87515)))) & i32(511.0))), made(SHAPE(510), {Value(1.0), Value(0.3)})}; invoke(t145240, NM(569), SITE(87516), t145241, uint32_t(10)); }); });
}
}
{
Value l_63276 = Value(array());
{ double e_63277 = 0.0;
for (; (e_63277 < 7.0); (e_63277 = (e_63277 + 1.0))) {
{
double a2_63278 = ((x02_63222 - 12.0) - (e_63277 * 11.0)); double h4_63279 = (num(({ const Value t145243[] = {H7_63214, add(get(R6_63208, NM(702), SITE(87517)), Value(4.0)), Value((((e_63277 * 11.0) + 9.0) / 93.0))}; call(G.mix3_265, undefined, t145243, uint32_t(3)); })) - 2.4); Value f0_63280 = ({ const Value t145244 = get(K2_63205, NM(104), SITE(87518)); ({ const Value t145245[] = {Value(a2_63278), Value(zr_63230)}; invoke(t145244, NM(81), SITE(87519), t145245, uint32_t(2)); }); });
if (((h4_63279 - num(f0_63280)) > 2.6)) {
(void)({ const Value t145246 = l_63276; ({ const Value t145247[] = {listed({Value(a2_63278), f0_63280, Value(h4_63279)})}; invoke(t145246, NM(2), SITE(87520), t145247, uint32_t(1)); }); });
}
}
} }
for (Walk t145248(l_63276); t145248.next();) { const Value t145249 = listOf(t145248.now()); Value a2_63281 = element(t145249, 0.0); Value f0_63282 = element(t145249, 1.0); Value h4_63283 = element(t145249, 2.0);
{
(void)({ const Value t145250 = c2_63209; invoke(t145250, NM(119), SITE(87521), nullptr, uint32_t(0)); });
(void)({ const Value t145251 = c2_63209; ({ Arr* t145252 = array(1); spread(t145252, f9707(Value((num(a2_63281) - 3.4)), f0_63282, Value(zr_63230), K2_63205)); const Value t145252r = invoke(t145251, NM(326), SITE(87522), t145252->a, uint32_t(t145252->n)); keep(t145252); t145252r; }); });
(void)({ const Value t145253 = c2_63209; ({ Arr* t145254 = array(1); spread(t145254, ({ double t145255 = (num(a2_63281) - 3.4); f9707(Value(t145255), Value((num(add(f0_63282, h4_63283)) / 2.0)), Value(zr_63230), K2_63205); })); const Value t145254r = invoke(t145253, NM(276), SITE(87523), t145254->a, uint32_t(t145254->n)); keep(t145254); t145254r; }); });
(void)({ const Value t145256 = c2_63209; ({ Arr* t145257 = array(2); spread(t145257, f9707(Value((num(a2_63281) - 3.0)), h4_63283, Value(zr_63230), K2_63205)); spread(t145257, f9707(a2_63281, h4_63283, Value(zr_63230), K2_63205)); const Value t145257r = invoke(t145256, NM(327), SITE(87524), t145257->a, uint32_t(t145257->n)); keep(t145257); t145257r; }); });
(void)({ const Value t145258 = c2_63209; ({ Arr* t145259 = array(2); spread(t145259, f9707(add(a2_63281, Value(3.0)), h4_63283, Value(zr_63230), K2_63205)); spread(t145259, ({ Value t145260 = add(a2_63281, Value(3.4)); f9707(t145260, Value((num(add(f0_63282, h4_63283)) / 2.0)), Value(zr_63230), K2_63205); })); const Value t145259r = invoke(t145258, NM(327), SITE(87525), t145259->a, uint32_t(t145259->n)); keep(t145259); t145259r; }); });
(void)({ const Value t145261 = c2_63209; ({ Arr* t145262 = array(1); spread(t145262, f9707(add(a2_63281, Value(3.4)), f0_63282, Value(zr_63230), K2_63205)); const Value t145262r = invoke(t145261, NM(276), SITE(87526), t145262->a, uint32_t(t145262->n)); keep(t145262); t145262r; }); });
(void)({ const Value t145263 = c2_63209; invoke(t145263, NM(277), SITE(87527), nullptr, uint32_t(0)); });
(void)({ const Value t145265 = ({ const Value t145264[] = {listed({Value(74.0), Value(70.0), Value(68.0)})}; call(mat5_63215, undefined, t145264, uint32_t(1)); }); set(c2_63209, NM(27), t145265, SITE(87528)); t145265; });
(void)({ const Value t145266 = c2_63209; invoke(t145266, NM(204), SITE(87529), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// shopstreet 41830
Value w9713(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63302 = c[0]; Value i_63303 = c[1]; Value T6_63304 = c[2]; 
Value P15_63305 = f477(K2_63302, T6_63304, undefined); const Value t145375 = K2_63302; needObject(t145375); Value c2_63306 = get(t145375, NM(186), SITE(87599)); Value L5_63307 = get(t145375, NM(207), SITE(87600)); double W9_63308 = 8.4; double D11_63309 = 13.0;
(void)({ const Value t145376 = P15_63305; ({ const Value t145377[] = {listed({listed({Value((-W9_63308)), Value(0.0)}), f9715(Value((-W9_63308)), 0.0, Value(f9714(Value(D11_63309)))), f9715(Value(W9_63308), 0.0, Value(f9714(Value(D11_63309)))), listed({Value(W9_63308), Value(0.0)})}), listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t145376, NM(562), SITE(87601), t145377, uint32_t(2)); }); });
{
double u_63318 = f9714(Value(D11_63309)); const Value t145378 = listOf(f9715(Value((-W9_63308)), 0.0, Value(u_63318))); Value a2_63319 = element(t145378, 0.0); Value b_63320 = element(t145378, 1.0); const Value t145379 = listOf(f9715(Value(W9_63308), 0.0, Value(u_63318))); Value d_63321 = element(t145379, 0.0);
(void)({ const Value t145380 = P15_63305; ({ const Value t145381[] = {listed({listed({a2_63319, b_63320}), listed({a2_63319, add(b_63320, Value(4.0))}), listed({d_63321, add(b_63320, Value(4.0))}), listed({d_63321, b_63320})}), ({ const Value t145382 = K2_63302; ({ const Value t145383[] = {get(get(K2_63302, NM(207), SITE(87602)), NM(579), SITE(87603))}; invoke(t145382, NM(555), SITE(87604), t145383, uint32_t(1)); }); })}; invoke(t145380, NM(562), SITE(87605), t145381, uint32_t(2)); }); });
(void)({ const Value t145384 = P15_63305; ({ const Value t145385[] = {listed({listed({Value((-0.7)), b_63320}), listed({Value((-0.7)), Value(5.6)}), listed({Value(0.05), Value(6.9)}), listed({Value(0.8), Value(5.6)}), listed({Value(0.8), b_63320})}), ({ const Value t145386[] = {Value(0.86)}; call(G.stone_1248, undefined, t145386, uint32_t(1)); })}; invoke(t145384, NM(562), SITE(87606), t145385, uint32_t(2)); }); });
(void)({ const Value t145387 = P15_63305; ({ const Value t145388[] = {Value((-0.35)), b_63320, Value(0.8), Value(1.5), listed({Value(74.0), Value(70.0), Value(68.0)}), Value(false)}; invoke(t145387, NM(476), SITE(87607), t145388, uint32_t(6)); }); });
for (Walk t145389(listed({Value((-1.35)), Value(0.55)})); t145389.next();) { Value q2_63322 = t145389.now();
{
(void)({ const Value t145390 = P15_63305; ({ const Value t145391[] = {q2_63322, b_63320, Value(0.9), Value((6.2 - num(b_63320))), ({ const Value t145392[] = {Value(0.94)}; call(G.stone_1248, undefined, t145392, uint32_t(1)); })}; invoke(t145390, NM(476), SITE(87608), t145391, uint32_t(5)); }); });
(void)({ const Value t145393 = P15_63305; ({ const Value t145394[] = {add(q2_63322, Value(0.2)), Value(3.6), Value(0.5), Value(1.9), listed({Value(74.0), Value(76.0), Value(82.0)}), Value(false)}; invoke(t145393, NM(476), SITE(87609), t145394, uint32_t(6)); }); });
(void)({ const Value t145395 = P15_63305; ({ const Value t145396[] = {listed({listed({q2_63322, Value(6.2)}), listed({add(q2_63322, Value(0.45)), Value(9.4)}), listed({add(q2_63322, Value(0.9)), Value(6.2)})}), ({ const Value t145397[] = {Value(0.8)}; call(G.stone_1248, undefined, t145397, uint32_t(1)); })}; invoke(t145395, NM(562), SITE(87610), t145396, uint32_t(2)); }); });
}
}
}
{ double e_63323 = (D11_63309 - 1.0);
for (; (e_63323 >= 0.0); (e_63323 = (e_63323 - 1.0))) {
for (Walk t145399(listed({Value((-1.0)), Value(1.0)})); t145399.next();) { Value d_63324 = t145399.now();
{
double u0_63325 = f9714(Value(e_63323)); double u1_63326 = f9714(Value((e_63323 + 1.0))); double h4_63327 = (12.0 + (5.0 * num(({ const Value t145400[] = {get(i_63303, NM(492), SITE(87611)), Value(e_63323), add(d_63324, Value(2.0))}; call(G.hash_268, undefined, t145400, uint32_t(3)); })))); Value q2_63328 = ({ Value t145402 = G.TINTS_1249; element(t145402, double(i32((num(({ const Value t145401[] = {get(i_63303, NM(492), SITE(87612)), Value(e_63323), add(d_63324, Value(5.0))}; call(G.hash_268, undefined, t145401, uint32_t(3)); })) * 9.0)) | i32(0.0))); }); Value A3_63329 = f9715(Value((num(d_63324) * W9_63308)), 0.0, Value(u0_63325)); Value B14_63330 = f9715(Value((num(d_63324) * W9_63308)), h4_63327, Value(u0_63325)); Value C7_63331 = f9715(Value((num(d_63324) * W9_63308)), h4_63327, Value(u1_63326)); Value E2_63332 = f9715(Value((num(d_63324) * W9_63308)), 0.0, Value(u1_63326));
(void)({ const Value t145403 = P15_63305; ({ const Value t145404[] = {listed({A3_63329, B14_63330, C7_63331, E2_63332}), q2_63328}; invoke(t145403, NM(562), SITE(87613), t145404, uint32_t(2)); }); });
(void)({ const Value t145405 = P15_63305; ({ const Value t145406[] = {listed({A3_63329, B14_63330, C7_63331, E2_63332}), Value((less(d_63324, Value(0.0), 0) ? 0.1 : 0.22))}; invoke(t145405, NM(215), SITE(87614), t145406, uint32_t(2)); }); });
Value s2_63333 = listed({({ double t145408 = (num(d_63324) * W9_63308); f9715(Value(t145408), 0.3, ({ const Value t145407[] = {Value(u0_63325), Value(u1_63326), Value(0.1)}; call(G.mix3_265, undefined, t145407, uint32_t(3)); })); }), ({ double t145410 = (num(d_63324) * W9_63308); f9715(Value(t145410), 3.2, ({ const Value t145409[] = {Value(u0_63325), Value(u1_63326), Value(0.1)}; call(G.mix3_265, undefined, t145409, uint32_t(3)); })); }), ({ double t145412 = (num(d_63324) * W9_63308); f9715(Value(t145412), 3.2, ({ const Value t145411[] = {Value(u0_63325), Value(u1_63326), Value(0.9)}; call(G.mix3_265, undefined, t145411, uint32_t(3)); })); }), ({ double t145414 = (num(d_63324) * W9_63308); f9715(Value(t145414), 0.3, ({ const Value t145413[] = {Value(u0_63325), Value(u1_63326), Value(0.9)}; call(G.mix3_265, undefined, t145413, uint32_t(3)); })); })});
(void)({ const Value t145415 = P15_63305; ({ const Value t145416[] = {s2_63333, ({ const Value t145417 = K2_63302; ({ const Value t145418[] = {({ const Value t145419 = K2_63302; ({ const Value t145420[] = {({ const Value t145421 = L5_63307; ({ const Value t145422[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t145421, NM(193), SITE(87615), t145422, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(({ double t145425 = (0.85 * num(({ const Value t145423 = L5_63307; ({ const Value t145424[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t145423, NM(220), SITE(87616), t145424, uint32_t(4)); }); }))); (t145425 * ((less(get(K2_63302, NM(488), SITE(87617)), Value(21.5), 1) || less(get(K2_63302, NM(488), SITE(87618)), Value(7.0), 0)) ? 0.5 : 1.0)); }))}; invoke(t145419, NM(556), SITE(87619), t145420, uint32_t(3)); }); })}; invoke(t145417, NM(555), SITE(87620), t145418, uint32_t(1)); }); }), Value((e_63323 < 4.0))}; invoke(t145415, NM(562), SITE(87621), t145416, uint32_t(3)); }); });
(void)({ const Value t145426 = P15_63305; ({ const Value t145427[] = {listed({({ double t145429 = (num(d_63324) * W9_63308); f9715(Value(t145429), 3.3, ({ const Value t145428[] = {Value(u0_63325), Value(u1_63326), Value(0.06)}; call(G.mix3_265, undefined, t145428, uint32_t(3)); })); }), ({ double t145431 = (num(d_63324) * W9_63308); f9715(Value(t145431), 4.0, ({ const Value t145430[] = {Value(u0_63325), Value(u1_63326), Value(0.06)}; call(G.mix3_265, undefined, t145430, uint32_t(3)); })); }), ({ double t145433 = (num(d_63324) * W9_63308); f9715(Value(t145433), 4.0, ({ const Value t145432[] = {Value(u0_63325), Value(u1_63326), Value(0.94)}; call(G.mix3_265, undefined, t145432, uint32_t(3)); })); }), ({ double t145435 = (num(d_63324) * W9_63308); f9715(Value(t145435), 3.3, ({ const Value t145434[] = {Value(u0_63325), Value(u1_63326), Value(0.94)}; call(G.mix3_265, undefined, t145434, uint32_t(3)); })); })}), ({ Value t145436 = listed({listed({Value(150.0), Value(58.0), Value(52.0)}), listed({Value(58.0), Value(92.0), Value(130.0)}), listed({Value(70.0), Value(110.0), Value(86.0)}), listed({Value(196.0), Value(154.0), Value(70.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t145436, Jmod(num(add(add(Value((e_63323 * 2.0)), d_63324), Value(7.0))), 5.0)); }), Value(false)}; invoke(t145426, NM(562), SITE(87622), t145427, uint32_t(3)); }); });
if ((e_63323 < 6.0)) {
{ double f3_63334 = 0.0;
for (; (f3_63334 < 3.0); (f3_63334 = (f3_63334 + 1.0))) {
{ double k_63335 = 0.0;
for (; (k_63335 < 2.0); (k_63335 = (k_63335 + 1.0))) {
{
Value g_63336 = ({ const Value t145439[] = {Value(u0_63325), Value(u1_63326), Value((0.2 + (k_63335 * 0.42)))}; call(G.mix3_265, undefined, t145439, uint32_t(3)); }); Value g2_63337 = ({ const Value t145440[] = {Value(u0_63325), Value(u1_63326), Value((0.4 + (k_63335 * 0.42)))}; call(G.mix3_265, undefined, t145440, uint32_t(3)); }); double y_63338 = (5.0 + (f3_63334 * 3.0));
if (((y_63338 + 1.8) > h4_63327)) {
continue;
}
(void)({ const Value t145441 = P15_63305; ({ const Value t145442[] = {listed({f9715(Value((num(d_63324) * W9_63308)), y_63338, g_63336), f9715(Value((num(d_63324) * W9_63308)), (y_63338 + 1.7), g_63336), f9715(Value((num(d_63324) * W9_63308)), (y_63338 + 1.7), g2_63337), f9715(Value((num(d_63324) * W9_63308)), y_63338, g2_63337)}), ({ const Value t145443 = K2_63302; ({ const Value t145444[] = {({ const Value t145445 = K2_63302; ({ const Value t145446[] = {({ const Value t145447 = L5_63307; ({ const Value t145448[] = {listed({Value(76.0), Value(88.0), Value(98.0)})}; invoke(t145447, NM(193), SITE(87623), t145448, uint32_t(1)); }); }), G.WARM4_1157, Value((0.85 * num(({ const Value t145449 = L5_63307; ({ const Value t145450[] = {({ const Value t145451[] = {get(i_63303, NM(492), SITE(87624)), Value(e_63323), Value(f3_63334)}; call(G.hash_268, undefined, t145451, uint32_t(3)); }), ({ const Value t145452[] = {get(i_63303, NM(492), SITE(87625)), Value(e_63323), Value((f3_63334 + 4.0))}; call(G.hash_268, undefined, t145452, uint32_t(3)); })}; invoke(t145449, NM(154), SITE(87626), t145450, uint32_t(2)); }); }))))}; invoke(t145445, NM(556), SITE(87627), t145446, uint32_t(3)); }); })}; invoke(t145443, NM(555), SITE(87628), t145444, uint32_t(1)); }); }), Value(false)}; invoke(t145441, NM(562), SITE(87629), t145442, uint32_t(3)); }); });
}
} }
} }
}
}
}
} }
Value doy_63312 = ({ const Value t145453[] = {K2_63302}; call(G.doyOf_1165, undefined, t145453, uint32_t(1)); }); bool xmas_63313 = (less(doy_63312, Value(328.0), 1) || less(doy_63312, Value(6.0), 0));
for (Walk t145454(listed({Value(6.0), Value(4.0), Value(2.4), Value(1.2)})); t145454.next();) { Value e_63339 = t145454.now();
{
double u_63340 = f9714(e_63339); Value l_63341 = Value(array());
{ double k_63342 = 0.0;
for (; (k_63342 <= 12.0); (k_63342 = (k_63342 + 1.0))) {
(void)({ const Value t145456 = l_63341; ({ const Value t145457[] = {({ double t145458 = ((-W9_63308) + (((2.0 * W9_63308) * k_63342) / 12.0)); f9715(Value(t145458), (8.6 - (1.4 * std::sin(((k_63342 / 12.0) * M_PI)))), Value(u_63340)); })}; invoke(t145456, NM(2), SITE(87630), t145457, uint32_t(1)); }); });
} }
(void)({ const Value t145459 = P15_63305; ({ const Value t145460[] = {listed({l_63341}), get(P15_63305, NM(190), SITE(87631)), Value(0.8)}; invoke(t145459, NM(210), SITE(87632), t145460, uint32_t(3)); }); });
if (xmas_63313) {
{ double k_63343 = 1.0;
for (; (k_63343 < 12.0); (k_63343 = (k_63343 + 1.0))) {
{
(void)({ const Value t145462 = P15_63305; ({ Arr* t145463 = array(4); spread(t145463, element(l_63341, k_63343)); t145463->push(Value(Jmax(1.2, ((0.3 * num(get(P15_63305, NM(302), SITE(87633)))) * (1.0 - u_63340))))); t145463->push(({ Value t145464 = listed({listed({Value(255.0), Value(214.0), Value(140.0)}), listed({Value(255.0), Value(236.0), Value(200.0)}), listed({Value(255.0), Value(190.0), Value(120.0)})}); element(t145464, Jmod(k_63343, 3.0)); })); t145463->push(Value(0.95)); const Value t145463r = invoke(t145462, NM(133), SITE(87634), t145463->a, uint32_t(t145463->n)); keep(t145463); t145463r; }); });
}
} }
}
}
}
if (less(get(get(K2_63302, NM(207), SITE(87635)), NM(630), SITE(87636)), Value((-12.0)), 1)) {
{ double e_63344 = 0.0;
for (; (e_63344 < 16.0); (e_63344 = (e_63344 + 1.0))) {
{
double u_63345 = f9714(Value(((6.4 * (1.0 - (e_63344 / 16.0))) + 0.1))); Value v_63346 = ({ const Value t145466[] = {K2_63302, Value(0.8), Value(0.3), ({ const Value t145467[] = {Value(e_63344), Value(4.0)}; call(G.hash_268, undefined, t145467, uint32_t(2)); })}; call(G.toFro_1164, undefined, t145466, uint32_t(4)); }); const Value t145470 = listOf(f9715(({ double t145469 = (((num(({ const Value t145468[] = {Value(e_63344), get(i_63303, NM(492), SITE(87637))}; call(G.hash_268, undefined, t145468, uint32_t(2)); })) - 0.5) * W9_63308) * 1.7); add(Value(t145469), get(v_63346, NM(7), SITE(87638))); }), 0.0, Value(u_63345))); Value x_63347 = element(t145470, 0.0); Value y_63348 = element(t145470, 1.0); double k_63349 = (1.0 - u_63345); const Value t145473 = listOf(listed({({ const Value t145471 = P15_63305; ({ const Value t145472[] = {x_63347}; invoke(t145471, NM(477), SITE(87639), t145472, uint32_t(1)); }); })})); Value X_63350 = element(t145473, 0.0); double h4_63351 = ((1.72 * k_63349) * num(get(P15_63305, NM(302), SITE(87640))));
for (Walk t145474(listed({Value((-1.0)), Value(1.0)})); t145474.next();) { Value q2_63352 = t145474.now();
{
(void)({ const Value t145475 = c2_63306; invoke(t145475, NM(119), SITE(87641), nullptr, uint32_t(0)); });
(void)({ const Value t145476 = c2_63306; ({ const Value t145477[] = {add(X_63350, Value(((num(q2_63352) * h4_63351) * 0.02))), Value((num(({ const Value t145478 = P15_63305; ({ const Value t145479[] = {y_63348}; invoke(t145478, NM(560), SITE(87642), t145479, uint32_t(1)); }); })) - (h4_63351 * 0.5)))}; invoke(t145476, NM(326), SITE(87643), t145477, uint32_t(2)); }); });
(void)({ const Value t145480 = c2_63306; ({ const Value t145481[] = {add(X_63350, Value(({ double t145483 = (num(q2_63352) * h4_63351); (t145483 * (0.05 + (0.05 * std::fabs(std::sin(({ double t145482 = (num(get(K2_63302, NM(502), SITE(87644))) * 2.6); (t145482 + e_63344); })))))); }))), ({ const Value t145484 = P15_63305; ({ const Value t145485[] = {y_63348}; invoke(t145484, NM(560), SITE(87645), t145485, uint32_t(1)); }); })}; invoke(t145480, NM(276), SITE(87646), t145481, uint32_t(2)); }); });
(void)({ const Value t145488 = ({ const Value t145486 = P15_63305; ({ const Value t145487[] = {listed({Value(58.0), Value(60.0), Value(68.0)})}; invoke(t145486, NM(178), SITE(87647), t145487, uint32_t(1)); }); }); set(c2_63306, NM(289), t145488, SITE(87648)); t145488; });
(void)({ const double t145489 = Jmax(0.8, (h4_63351 * 0.085)); set(c2_63306, NM(290), Value(t145489), SITE(87649)); t145489; });
(void)({ const Value t145490 = c2_63306; invoke(t145490, NM(291), SITE(87650), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t145491 = c2_63306; invoke(t145491, NM(119), SITE(87651), nullptr, uint32_t(0)); });
(void)({ const Value t145492 = c2_63306; ({ const Value t145493[] = {X_63350, Value((num(({ const Value t145494 = P15_63305; ({ const Value t145495[] = {y_63348}; invoke(t145494, NM(560), SITE(87652), t145495, uint32_t(1)); }); })) - (h4_63351 * 0.65))), Value((h4_63351 * 0.12)), Value((h4_63351 * 0.2)), Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t145492, NM(324), SITE(87653), t145493, uint32_t(7)); }); });
(void)({ const Value t145499 = ({ const Value t145496 = P15_63305; ({ const Value t145497[] = {({ Value t145498 = listed({listed({Value(150.0), Value(60.0), Value(56.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(72.0), Value(74.0), Value(78.0)}), listed({Value(190.0), Value(176.0), Value(150.0)}), listed({Value(90.0), Value(116.0), Value(90.0)})}); element(t145498, Jmod(e_63344, 5.0)); })}; invoke(t145496, NM(178), SITE(87654), t145497, uint32_t(1)); }); }); set(c2_63306, NM(27), t145499, SITE(87655)); t145499; });
(void)({ const Value t145500 = c2_63306; invoke(t145500, NM(204), SITE(87656), nullptr, uint32_t(0)); });
(void)({ const Value t145501 = c2_63306; invoke(t145501, NM(119), SITE(87657), nullptr, uint32_t(0)); });
(void)({ const Value t145502 = c2_63306; ({ const Value t145503[] = {X_63350, Value((num(({ const Value t145504 = P15_63305; ({ const Value t145505[] = {y_63348}; invoke(t145504, NM(560), SITE(87658), t145505, uint32_t(1)); }); })) - (h4_63351 * 0.92))), Value((h4_63351 * 0.085)), Value(0.0), Value(G.TAU8_1155)}; invoke(t145502, NM(275), SITE(87659), t145503, uint32_t(5)); }); });
(void)({ const Value t145508 = ({ const Value t145506 = P15_63305; ({ const Value t145507[] = {listed({Value(190.0), Value(156.0), Value(132.0)})}; invoke(t145506, NM(178), SITE(87660), t145507, uint32_t(1)); }); }); set(c2_63306, NM(27), t145508, SITE(87661)); t145508; });
(void)({ const Value t145509 = c2_63306; invoke(t145509, NM(204), SITE(87662), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t145510[] = {K2_63302, i_63303, Value((num(get(i_63303, NM(493), SITE(87663))) - 1.0)), listed({listed({Value((-5.6)), made(SHAPE(181), {TX(1074)})}), listed({Value((-1.0)), made(SHAPE(1530), {Value(1.0), Value((num(get(K2_63302, NM(502), SITE(87664))) * 5.0))})}), listed({Value(3.4), made(SHAPE(635), {TX(498)})}), listed({Value(6.0), made(SHAPE(272), {Value((-1.0))})})})}; call(G.people_1255, undefined, t145510, uint32_t(4)); });
(void)({ const Value t145511 = P15_63305; ({ const Value t145512[] = {Value(0.0), Value(2.0), Value(12.0), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.34)}; invoke(t145511, NM(572), SITE(87665), t145512, uint32_t(5)); }); });
for (Walk t145513(listed({Value((-1.0)), Value(1.0)})); t145513.next();) { Value d_63353 = t145513.now();
{
double a2_63354 = (less(d_63353, Value(0.0), 0) ? ((-W9_63308) - 15.0) : W9_63308);
(void)({ double t145514 = (16.5 + (2.0 * num(d_63353))); double t145515 = double(i32(num(add(get(i_63303, NM(492), SITE(87666)), d_63353))) & i32(1023.0)); f572(P15_63305, a2_63354, 15.0, t145514, t145515, get(P15_63305, NM(302), SITE(87667)), Value(true)); });
(void)({ const Value t145516 = P15_63305; ({ const Value t145517[] = {Value((a2_63354 + 0.5)), Value(0.2), Value(14.0), Value(3.0), ({ const Value t145518 = K2_63302; ({ const Value t145519[] = {({ const Value t145520 = K2_63302; ({ const Value t145521[] = {({ const Value t145522 = L5_63307; ({ const Value t145523[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t145522, NM(193), SITE(87668), t145523, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.85 * num(({ const Value t145524 = L5_63307; ({ const Value t145525[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t145524, NM(220), SITE(87669), t145525, uint32_t(4)); }); }))))}; invoke(t145520, NM(556), SITE(87670), t145521, uint32_t(3)); }); })}; invoke(t145518, NM(555), SITE(87671), t145519, uint32_t(1)); }); })}; invoke(t145516, NM(476), SITE(87672), t145517, uint32_t(5)); }); });
(void)({ const Value t145526 = P15_63305; ({ const Value t145527[] = {Value(a2_63354), Value(3.1), Value(15.0), Value(1.3), (less(d_63353, Value(0.0), 0) ? listed({Value(70.0), Value(72.0), Value(78.0)}) : listed({Value(150.0), Value(58.0), Value(52.0)}))}; invoke(t145526, NM(476), SITE(87673), t145527, uint32_t(5)); }); });
(void)({ const Value t145528 = P15_63305; ({ const Value t145529[] = {(less(d_63353, Value(0.0), 0) ? TX(11621) : TX(11622)), Value((a2_63354 + 7.5)), Value(3.34), Value(1.12)}; invoke(t145528, NM(39), SITE(87674), t145529, uint32_t(4)); }); });
}
}
return undefined;
}
// h 42063
Value w9725(const Call& c) { (void)c;     Value o_63395 = c[0]; 
return Value((3.75 + ((17.4 - num(o_63395)) * 0.085)));
}
// plane 42254
Value w9782(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63531 = c[0]; Value i_63532 = c[1]; Value B14_63533 = c[2]; Value T6_63534 = c[3]; Value box11_63535 = c[4]; 
const Value t145973 = K2_63531; needObject(t145973); Value L5_63536 = get(t145973, NM(207), SITE(87993)); Value c2_63537 = get(t145973, NM(186), SITE(87994)); Value W9_63538 = G.PLANE_1305; Value F6_63539 = ({ const Value t145974[] = {Value(22.0)}; call(box11_63535, undefined, t145974, uint32_t(1)); }); Value P15_63540 = get(T6_63534, NM(876), SITE(87995)); Value ochre_63541 = G.PLASTER_1323; Value white2_63542 = listed({Value(250.0), Value(246.0), Value(232.0)});
for (Walk t145975(listed({Value((-1.0)), Value(1.0)})); t145975.next();) { Value e_63543 = t145975.now();
{
(void)({ const Value t145976 = c2_63537; invoke(t145976, NM(119), SITE(87996), nullptr, uint32_t(0)); });
(void)({ const Value t145977 = c2_63537; ({ const Value t145978[] = {({ const Value t145979 = B14_63533; ({ const Value t145980[] = {Value(0.0)}; invoke(t145979, NM(477), SITE(87997), t145980, uint32_t(1)); }); }), ({ const Value t145981 = B14_63533; ({ const Value t145982[] = {get(W9_63538, NM(176), SITE(87998))}; invoke(t145981, NM(560), SITE(87999), t145982, uint32_t(1)); }); })}; invoke(t145977, NM(326), SITE(88000), t145978, uint32_t(2)); }); });
(void)({ const Value t145983 = c2_63537; ({ const Value t145984[] = {({ const Value t145985 = B14_63533; ({ const Value t145986[] = {Value((num(e_63543) * num(get(W9_63538, NM(390), SITE(88001)))))}; invoke(t145985, NM(477), SITE(88002), t145986, uint32_t(1)); }); }), ({ const Value t145987 = B14_63533; ({ const Value t145988[] = {get(W9_63538, NM(176), SITE(88003))}; invoke(t145987, NM(560), SITE(88004), t145988, uint32_t(1)); }); })}; invoke(t145983, NM(276), SITE(88005), t145984, uint32_t(2)); }); });
(void)({ const Value t145989 = c2_63537; ({ const Value t145990[] = {({ const Value t145991 = F6_63539; ({ const Value t145992[] = {Value((num(e_63543) * num(get(W9_63538, NM(390), SITE(88006)))))}; invoke(t145991, NM(477), SITE(88007), t145992, uint32_t(1)); }); }), ({ const Value t145993 = F6_63539; ({ const Value t145994[] = {get(W9_63538, NM(176), SITE(88008))}; invoke(t145993, NM(560), SITE(88009), t145994, uint32_t(1)); }); })}; invoke(t145989, NM(276), SITE(88010), t145990, uint32_t(2)); }); });
(void)({ const Value t145995 = c2_63537; ({ const Value t145996[] = {({ const Value t145997 = F6_63539; ({ const Value t145998[] = {Value(0.0)}; invoke(t145997, NM(477), SITE(88011), t145998, uint32_t(1)); }); }), ({ const Value t145999 = F6_63539; ({ const Value t146000[] = {get(W9_63538, NM(176), SITE(88012))}; invoke(t145999, NM(560), SITE(88013), t146000, uint32_t(1)); }); })}; invoke(t145995, NM(276), SITE(88014), t145996, uint32_t(2)); }); });
(void)({ const Value t146001 = c2_63537; invoke(t146001, NM(277), SITE(88015), nullptr, uint32_t(0)); });
(void)({ const Value t146007 = ({ const Value t146002 = K2_63531; ({ const Value t146003[] = {({ const Value t146004 = K2_63531; ({ const Value t146005[] = {({ const Value t146006[] = {listed({Value(208.0), Value(200.0), Value(178.0)})}; call(P15_63540, undefined, t146006, uint32_t(1)); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.55 * num(get(L5_63536, NM(65), SITE(88016)))))}; invoke(t146004, NM(556), SITE(88017), t146005, uint32_t(3)); }); })}; invoke(t146002, NM(555), SITE(88018), t146003, uint32_t(1)); }); }); set(c2_63537, NM(27), t146007, SITE(88019)); t146007; });
(void)({ const Value t146008 = c2_63537; invoke(t146008, NM(204), SITE(88020), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t146009 = B14_63533; ({ const Value t146010[] = {listed({listed({Value((-num(get(W9_63538, NM(390), SITE(88021))))), get(W9_63538, NM(176), SITE(88022))}), listed({Value((-num(get(W9_63538, NM(390), SITE(88023))))), ({ Value t146011 = get(W9_63538, NM(176), SITE(88024)); add(t146011, get(W9_63538, NM(278), SITE(88025))); })}), listed({Value((-num(get(W9_63538, NM(6), SITE(88026))))), ({ Value t146012 = get(W9_63538, NM(176), SITE(88027)); add(t146012, get(W9_63538, NM(1819), SITE(88028))); })}), listed({get(W9_63538, NM(6), SITE(88029)), ({ Value t146013 = get(W9_63538, NM(176), SITE(88030)); add(t146013, get(W9_63538, NM(1819), SITE(88031))); })}), listed({get(W9_63538, NM(390), SITE(88032)), ({ Value t146014 = get(W9_63538, NM(176), SITE(88033)); add(t146014, get(W9_63538, NM(278), SITE(88034))); })}), listed({get(W9_63538, NM(390), SITE(88035)), get(W9_63538, NM(176), SITE(88036))})}), ({ const Value t146015[] = {ochre_63541}; call(P15_63540, undefined, t146015, uint32_t(1)); })}; invoke(t146009, NM(581), SITE(88037), t146010, uint32_t(2)); }); });
(void)({ const Value t146016 = B14_63533; ({ const Value t146017[] = {listed({listed({listed({Value(((-num(get(W9_63538, NM(390), SITE(88038)))) + 0.3)), add(get(W9_63538, NM(176), SITE(88039)), Value(0.12))}), listed({Value((num(get(W9_63538, NM(390), SITE(88040))) - 0.3)), add(get(W9_63538, NM(176), SITE(88041)), Value(0.12))})}), listed({listed({Value((-9.0)), add(get(W9_63538, NM(176), SITE(88042)), Value(0.4))}), listed({Value(9.0), add(get(W9_63538, NM(176), SITE(88043)), Value(0.4))})})}), Value(1.6), Value(0.9), ({ const Value t146018[] = {white2_63542}; call(P15_63540, undefined, t146018, uint32_t(1)); })}; invoke(t146016, NM(210), SITE(88044), t146017, uint32_t(4)); }); });
if (less(get(L5_63536, NM(65), SITE(88045)), Value(0.01), 1)) {
{
(void)({ const Value t146021 = ({ const Value t146019 = K2_63531; ({ const Value t146020[] = {listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.3 + (0.6 * num(get(L5_63536, NM(65), SITE(88046))))))}; invoke(t146019, NM(555), SITE(88047), t146020, uint32_t(2)); }); }); set(c2_63537, NM(27), t146021, SITE(88048)); t146021; });
{ double e_63544 = (-12.0);
for (; (e_63544 <= 12.0); (void)(e_63544 = (e_63544 + 4.0))) {
(void)({ const Value t146023 = c2_63537; ({ const Value t146024[] = {({ const Value t146025 = B14_63533; ({ const Value t146026[] = {Value(e_63544)}; invoke(t146025, NM(477), SITE(88049), t146026, uint32_t(1)); }); }), ({ const Value t146027 = B14_63533; ({ const Value t146028[] = {Value((num(get(W9_63538, NM(176), SITE(88050))) - 0.06))}; invoke(t146027, NM(560), SITE(88051), t146028, uint32_t(1)); }); }), Value((1.2 * num(get(B14_63533, NM(302), SITE(88052))))), Value(1.6)}; invoke(t146023, NM(46), SITE(88053), t146024, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// stags 43579
Value w9909(const Call& c) { (void)c;     Value K2_64221 = c[0]; Value q2_64222 = c[1]; 
(void)({ const Value t147813 = K2_64221; ({ const Value t147814[] = {q2_64222, TX(2025), made(SHAPE(1544), {Value(5.0), Value(13.0)})}; invoke(t147813, NM(1570), SITE(89201), t147814, uint32_t(3)); }); });
return undefined;
}
// cooling 44776
Value w9968(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64717 = c[0]; Value i_64718 = c[1]; Value T6_64719 = c[2]; 
Value P15_64720 = f477(K2_64717, T6_64719, made(SHAPE(272), {Value((less(({ const Value t149511 = T6_64719; ({ const Value t149512[] = {Value(1.0)}; invoke(t149511, NM(61), SITE(90481), t149512, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double n3_64721 = (2.0 + double(i32((num(({ const Value t149513 = T6_64719; ({ const Value t149514[] = {Value(2.0)}; invoke(t149513, NM(61), SITE(90482), t149514, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
(void)({ const Value t149515 = P15_64720; ({ const Value t149516[] = {Value(30.0), Value(0.0), Value(44.0), Value(78.0), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t149515, NM(476), SITE(90483), t149516, uint32_t(5)); }); });
(void)({ const Value t149517 = P15_64720; ({ const Value t149518[] = {Value(62.0), Value(0.0), Value(12.0), Value(78.0), Value(0.14)}; invoke(t149517, NM(566), SITE(90484), t149518, uint32_t(5)); }); });
(void)({ const Value t149519 = P15_64720; ({ const Value t149520[] = {Value(74.0), Value(0.0), Value(60.0), Value(34.0), listed({Value(132.0), Value(142.0), Value(148.0)})}; invoke(t149519, NM(476), SITE(90485), t149520, uint32_t(5)); }); });
(void)({ const Value t149521 = P15_64720; ({ const Value t149522[] = {Value(34.0), Value(8.0), Value(5.0), Value(8.0), Value(8.0), Value(8.0), Value(3.0), Value(2.0), get(i_64718, NM(492), SITE(90486)), made(SHAPE(1526), {Value(0.4)})}; invoke(t149521, NM(569), SITE(90487), t149522, uint32_t(10)); }); });
(void)({ const Value t149523[] = {P15_64720, Value(24.0), Value(176.0), Value(10.0)}; call(G.chimney_1372, undefined, t149523, uint32_t(4)); });
{ double e_64722 = 0.0;
for (; (e_64722 < n3_64721); (e_64722 = (e_64722 + 1.0))) {
(void)({ const Value t149525[] = {P15_64720, Value(((-46.0) - (e_64722 * 104.0))), Value(92.0), Value((128.0 + (16.0 * num(({ const Value t149526 = T6_64719; ({ const Value t149527[] = {Value(3.0)}; invoke(t149526, NM(61), SITE(90488), t149527, uint32_t(1)); }); }))))), ({ Value t149528 = get(i_64718, NM(492), SITE(90489)); add(t149528, Value(e_64722)); }), Value(0.5)}; call(G.cooling_1371, undefined, t149525, uint32_t(6)); });
} }
(void)({ const Value t149529 = P15_64720; ({ const Value t149530[] = {Value(134.0), Value(6.0), Value(210.0), Value(2.0), Value(5.0), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t149529, NM(563), SITE(90490), t149530, uint32_t(6)); }); });
(void)({ const Value t149531 = P15_64720; ({ const Value t149532[] = {listed({listed({Value(206.0), Value((-2.0))}), listed({Value(232.0), Value(14.0)}), listed({Value(264.0), Value((-2.0))})}), listed({Value(52.0), Value(50.0), Value(50.0)})}; invoke(t149531, NM(562), SITE(90491), t149532, uint32_t(2)); }); });
return undefined;
}
// launch 44892
Value w9973(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64780 = c[0]; Value i_64781 = c[1]; Value T6_64782 = c[2]; 
Value A3_64783 = ({ const Value t149700[] = {K2_64780, i_64781, T6_64782, Value(6.0), Value(620.0)}; call(G.afloat_1375, undefined, t149700, uint32_t(5)); });
if (!truthy(A3_64783)) {
return undefined;
}
Value P15_64784 = ({ Value t149701 = get(A3_64783, NM(790), SITE(90589)); f477(K2_64780, t149701, made(SHAPE(272), {get(A3_64783, NM(370), SITE(90590))})); }); bool f3_64785 = less(({ const Value t149702 = T6_64782; ({ const Value t149703[] = {Value(5.0)}; invoke(t149702, NM(61), SITE(90591), t149703, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t149704[] = {K2_64780, P15_64784, Value((-14.0)), Value(24.0)}; call(G.wake2_1374, undefined, t149704, uint32_t(4)); });
if (f3_64785) {
{
(void)({ const Value t149705 = P15_64784; ({ const Value t149706[] = {listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)}), listed({Value(15.0), Value(3.4)}), listed({Value(14.0), Value(0.0)})}), listed({Value(212.0), Value(208.0), Value(196.0)})}; invoke(t149705, NM(562), SITE(90592), t149706, uint32_t(2)); }); });
(void)({ const Value t149707 = P15_64784; ({ const Value t149708[] = {Value((-13.0)), Value(3.0), Value(22.0), Value(2.6), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t149707, NM(476), SITE(90593), t149708, uint32_t(5)); }); });
(void)({ const Value t149709 = P15_64784; ({ const Value t149710[] = {Value((-14.0)), Value(5.4), Value(25.0), Value(0.8), listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t149709, NM(476), SITE(90594), t149710, uint32_t(5)); }); });
(void)({ const Value t149711 = P15_64784; ({ const Value t149712[] = {Value((-12.0)), Value(3.6), Value(8.0), Value(1.0), Value(2.6), Value(0.0), Value(2.0), Value(1.3), get(i_64781, NM(492), SITE(90595)), made(SHAPE(513), {Value(1.0)})}; invoke(t149711, NM(569), SITE(90596), t149712, uint32_t(10)); }); });
(void)({ const Value t149713 = P15_64784; ({ const Value t149714[] = {Value(9.0), Value(5.0), Value(4.0), Value(2.4), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t149713, NM(476), SITE(90597), t149714, uint32_t(5)); }); });
{ double e_64786 = 0.0;
for (; (e_64786 < 9.0); (e_64786 = (e_64786 + 1.0))) {
if (((less(({ const Value t149716 = T6_64782; ({ const Value t149717[] = {Value(6.0), Value(e_64786)}; invoke(t149716, NM(61), SITE(90598), t149717, uint32_t(2)); }); }), Value(0.7), 0) && less(get(get(K2_64780, NM(501), SITE(90599)), NM(489), SITE(90600)), Value(0.1), 0)) && less(get(get(K2_64780, NM(207), SITE(90601)), NM(630), SITE(90602)), Value((-4.0)), 1))) {
(void)({ const Value t149718 = P15_64784; ({ const Value t149719[] = {Value(((-11.0) + (e_64786 * 2.2))), Value(6.2), Value(0.6), Value(1.5), ({ Value t149720 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t149720, Jmod(e_64786, 3.0)); }), Value(false)}; invoke(t149718, NM(476), SITE(90603), t149719, uint32_t(6)); }); });
}
} }
}
} else {
{
(void)({ const Value t149721 = P15_64784; ({ const Value t149722[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.6)}), listed({Value(7.0), Value(1.8)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.0), Value(0.0)})}), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t149721, NM(562), SITE(90604), t149722, uint32_t(2)); }); });
(void)({ const Value t149723 = P15_64784; ({ const Value t149724[] = {Value((-7.0)), Value(1.7), Value(12.0), Value(2.1), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t149723, NM(476), SITE(90605), t149724, uint32_t(5)); }); });
(void)({ const Value t149725 = P15_64784; ({ const Value t149726[] = {listed({listed({Value((-7.6)), Value(3.8)}), listed({Value((-7.0)), Value(4.6)}), listed({Value(5.0), Value(4.6)}), listed({Value(5.6), Value(3.8)})}), listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t149725, NM(562), SITE(90606), t149726, uint32_t(2)); }); });
(void)({ const Value t149727 = P15_64784; ({ const Value t149728[] = {Value((-6.4)), Value(2.1), Value(5.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.0), get(i_64781, NM(492), SITE(90607)), made(SHAPE(513), {Value(1.0)})}; invoke(t149727, NM(569), SITE(90608), t149728, uint32_t(10)); }); });
(void)({ const Value t149729 = P15_64784; ({ const Value t149730[] = {listed({listed({listed({Value((-9.2)), Value(1.6)}), listed({Value((-9.2)), Value(4.0)})})}), get(P15_64784, NM(190), SITE(90609)), Value(0.8)}; invoke(t149729, NM(210), SITE(90610), t149730, uint32_t(3)); }); });
}
}
(void)({ const Value t149731[] = {K2_64780, P15_64784, Value((-14.0)), Value(14.0), Value(2.0)}; call(G.mirror3_1168, undefined, t149731, uint32_t(5)); });
return undefined;
}
// warm 46792
Value w10130(const Call& c) { (void)c;     Value e_65829 = c[0]; 
return Value(((less(get(e_65829, NM(613), SITE(92307)), Value(0.3), 0) && less(get(e_65829, NM(614), SITE(92308)), Value(84.0), 1)) && less(get(e_65829, NM(614), SITE(92309)), Value(304.0), 0)));
}
// function 47235
Value w10148(const Call& c) { (void)c;     Value e_65847 = c[0]; 
return Value((less(get(e_65847, NM(614), SITE(92320)), Value(250.0), 1) && less(get(e_65847, NM(614), SITE(92321)), Value(285.0), 0)));
}
// bikes 47415
Value w10170(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65967 = c[0]; Value q2_65968 = c[1]; Value T6_65969 = c[2]; 
Value P15_65970 = f477(K2_65967, T6_65969, undefined);
(void)({ const Value t152819 = P15_65970; ({ const Value t152820[] = {listed({listed({listed({Value((-4.0)), Value(0.7)}), listed({Value(4.0), Value(0.7)})})}), get(P15_65970, NM(190), SITE(92493)), Value(1.2)}; invoke(t152819, NM(210), SITE(92494), t152820, uint32_t(3)); }); });
{ double e_65971 = 0.0;
for (; (e_65971 < 7.0); (e_65971 = (e_65971 + 1.0))) {
{
double a2_65972 = ((-3.6) + (e_65971 * 1.2));
(void)({ const Value t152822 = P15_65970; ({ const Value t152823[] = {Value((a2_65972 - 0.3)), Value(0.34), Value(0.33), null}; invoke(t152822, NM(349), SITE(92495), t152823, uint32_t(4)); }); });
(void)({ const Value t152824 = P15_65970; ({ const Value t152825[] = {Value((a2_65972 + 0.55)), Value(0.34), Value(0.33), null}; invoke(t152824, NM(349), SITE(92496), t152825, uint32_t(4)); }); });
(void)({ const Value t152826 = P15_65970; ({ const Value t152827[] = {listed({listed({listed({Value((a2_65972 - 0.3)), Value(0.34)}), listed({Value(a2_65972), Value(0.8)}), listed({Value((a2_65972 + 0.45)), Value(0.8)}), listed({Value((a2_65972 + 0.55)), Value(0.34)})}), listed({listed({Value(a2_65972), Value(0.8)}), listed({Value((a2_65972 + 0.2)), Value(0.34)}), listed({Value((a2_65972 + 0.45)), Value(0.8)})})}), ({ Value t152828 = listed({listed({Value(180.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(100.0), Value(150.0)}), listed({Value(200.0), Value(170.0), Value(70.0)})}); element(t152828, Jmod(e_65971, 3.0)); }), Value(1.2)}; invoke(t152826, NM(210), SITE(92497), t152827, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t152831 = ({ const Value t152829[] = {K2_65967}; call(G.out_1443, undefined, t152829, uint32_t(1)); }); !truthy(t152831) ? t152831 : ({ const Value t152830[] = {K2_65967}; call(G.warm3_1444, undefined, t152830, uint32_t(1)); }); }))) {
{
Value g_65973 = ({ const Value t152832[] = {K2_65967, Value(60.0), Value(4.2), Value((num(({ const Value t152833 = T6_65969; ({ const Value t152834[] = {Value(1.0)}; invoke(t152833, NM(61), SITE(92498), t152834, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t152832, uint32_t(4)); });
(void)({ const Value t152835[] = {K2_65967, q2_65968, ({ Value t152836 = get(q2_65968, NM(103), SITE(92499)); add(t152836, get(g_65973, NM(7), SITE(92500))); }), get(g_65973, NM(370), SITE(92501)), get(g_65973, NM(474), SITE(92502)), Value(1.0)}; call(G.cyc_1446, undefined, t152835, uint32_t(6)); });
(void)({ const Value t152837[] = {K2_65967, q2_65968, Value(({ Value t152839 = ({ Value t152838 = get(q2_65968, NM(103), SITE(92503)); add(t152838, get(g_65973, NM(7), SITE(92504))); }); (num(t152839) - (num(get(g_65973, NM(370), SITE(92505))) * 3.0)); })), get(g_65973, NM(370), SITE(92506)), get(g_65973, NM(474), SITE(92507)), Value(2.0)}; call(G.cyc_1446, undefined, t152837, uint32_t(6)); });
}
}
return undefined;
}
// function 47876
Value w10210(const Call& c) { (void)c;     Value a2_66246 = c[0]; 
return listed({listed({a2_66246, Value(0.0)}), listed({a2_66246, Value(1.1)})});
}
// slip 49239
Value w10257(const Call& c) { Globals& G = *now_; (void)c;     Value d_66416 = c[0]; 
return ({ const Value t153978[] = {Value((num(get(G.STOP_1480, NM(123), SITE(93196))) - std::fabs(num(d_66416)))), Value(0.0), Value(({ Value t153979 = get(G.STOP_1480, NM(123), SITE(93197)); (num(t153979) - num(get(G.STOP_1480, NM(428), SITE(93198)))); }))}; call(G.ease_267, undefined, t153978, uint32_t(3)); });
}
// function 50826
Value w10374(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_66785 = c[0]; 
return ({ const Value t154730 = self; ({ const Value t154731[] = {q2_66785, Value(G.TAP_1618), TX(11817)}; invoke(t154730, NM(2943), SITE(93732), t154731, uint32_t(3)); }); });
}
// function 51798
Value w10449(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_67103 = c.fn->held_()[0]; const Value v_67104 = c.fn->held_()[1];  Value o_67129 = c[0]; 
return Value((((!truthy(get(o_67129, NM(780), SITE(94716))) && ({ Value t155646 = get(o_67129, NM(103), SITE(94717)); less(t155646, Value((num(s2_67103) - 30.0)), 1); })) && ({ double t155648 = (num(get(o_67129, NM(103), SITE(94718))) - num(s2_67103)); (t155648 < ({ double t155647 = G.FAR_1677; (t155647 + (num(v_67104) * 9.0)); })); })) && (less(get(o_67129, NM(370), SITE(94721)), Value(0.0), 1) ? ({ double t155649 = (num(get(o_67129, NM(103), SITE(94719))) - num(s2_67103)); (t155649 < (num(v_67104) * 9.0)); }) : ((num(get(o_67129, NM(103), SITE(94720))) - num(s2_67103)) > 0.0))));
}
// word 53015
Value w10562(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far8_67737 = c[0]; Value t157105 = c[1]; if (t157105.undef()) t157105 = TX(9); Value right2_67738 = t157105; 
if (((({ Value t157106 = get(self, NM(1283), SITE(96166)); !equal(t157106, ({ 0.0; undefined; })); }) && (({ Value t157107 = get(get(self, NM(790), SITE(96167)), NM(502), SITE(96168)); (num(t157107) - num(get(self, NM(1283), SITE(96169)))); }) < 2.0)) && ({ Value t157108 = get(get(self, NM(790), SITE(96170)), NM(502), SITE(96171)); less(t157108, get(self, NM(1283), SITE(96172)), 3); }))) {
return listed({TX(11832), TX(2)});
}
if (((({ Value t157109 = get(get(self, NM(790), SITE(96173)), NM(502), SITE(96174)); (num(t157109) - num(get(self, NM(2697), SITE(96175)))); }) < 2.0) && ({ Value t157110 = get(get(self, NM(790), SITE(96176)), NM(502), SITE(96177)); less(t157110, get(self, NM(2697), SITE(96178)), 3); }))) {
return listed({TX(11833), TX(2)});
}
if (!truthy(get(self, NM(220), SITE(96179)))) {
return null;
}
{
Value T6_67739 = get(self, NM(790), SITE(96180)); Value E2_67740 = (truthy(({ const Value t157113 = get(self, NM(484), SITE(96184)); !truthy(t157113) ? t157113 : Value(!truthy(get(self, NM(2062), SITE(96185)))); })) ? ({ const Value t157111 = self; ({ const Value t157112[] = {get(T6_67739, NM(103), SITE(96181)), Value(Jmax(12.0, (Jmax(0.0, num(get(T6_67739, NM(296), SITE(96182)))) * 4.2)))}; invoke(t157111, NM(101), SITE(96183), t157112, uint32_t(2)); }); }) : null);
if (truthy(E2_67740)) {
return ((less(get(E2_67740, NM(550), SITE(96186)), Value(1.5), 0) && (std::fabs(num(get(T6_67739, NM(296), SITE(96187)))) < 1.5)) ? listed({TX(11834), TX(5301)}) : listed({TX(11835), TX(3030)}));
}
}
if (truthy(({ const Value t157115 = get(self, NM(3009), SITE(96188)); !truthy(t157115) ? t157115 : Value((({ Value t157114 = get(get(self, NM(790), SITE(96189)), NM(502), SITE(96190)); (num(t157114) - num(get(self, NM(2383), SITE(96191)))); }) < 0.5)); }))) {
return listed({glue({TX(11836), (truthy(right2_67738) ? glue({TX(3640), right2_67738}) : TX(11837))}), TX(5301)});
}
if (truthy(get(self, NM(656), SITE(96192)))) {
return listed({glue({TX(11838)}), TX(3030)});
}
if ((!equal(get(self, NM(146), SITE(96193)), null) && less(get(self, NM(146), SITE(96194)), Value(0.0), 1))) {
return listed({glue({TX(11839), ({ const Value t157116[] = {get(self, NM(146), SITE(96195))}; call(far8_67737, undefined, t157116, uint32_t(1)); }), TX(11840), (truthy(right2_67738) ? glue({TX(3640), right2_67738}) : TX(11837))}), (equal(get(self, NM(152), SITE(96196)), null) ? TX(5301) : TX(3030))});
}
return null;
}
// soonAt 53630
Value w10598(const Call& c) { Globals& G = *now_; (void)c;     Value y_68052 = c[0]; Value u_68053 = c[1]; Value to2_68054 = c[2]; Value rate_68055 = c[3]; Value t_68056 = c[4]; 
double a2_68057 = Jmin(num(t_68056), 0.3); Value x_68058 = add(y_68052, Value((num(u_68053) * a2_68057))); double r4_68059 = (num(rate_68055) * (num(t_68056) - a2_68057));
return add(x_68058, ({ const Value t158111[] = {Value((num(to2_68054) - num(x_68058))), Value((-r4_68059)), Value(r4_68059)}; call(G.clamp4_264, undefined, t158111, uint32_t(3)); }));
}
// worn2 56038
Value w10746(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68899 = c[0]; Value k_68900 = c[1]; 
double x_68901 = Jmod(num(s2_68899), G.LOOP_1833);
return Value(({ double t160959 = ({ double t160957 = (0.5 + (0.23 * num(({ const Value t160955[] = {Value(((x_68901 * 0.83) + (num(k_68900) * 2.1)))}; call(G.sin2_1825, undefined, t160955, uint32_t(1)); })))); (t160957 + (0.15 * num(({ const Value t160956[] = {Value(((x_68901 * 0.197) + (num(k_68900) * 4.3)))}; call(G.sin2_1825, undefined, t160956, uint32_t(1)); })))); }); (t160959 + (0.12 * num(({ const Value t160958[] = {Value(((x_68901 * 2.17) + (num(k_68900) * 1.3)))}; call(G.sin2_1825, undefined, t160958, uint32_t(1)); })))); }));
}
// function 56443
Value w10836(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_69329 = c.fn->held_()[0]; const Value j_69328 = c.fn->held_()[1]; const Value dirt2_69336 = c.fn->held_()[2]; const Value area6_69332 = c.fn->held_()[3];  Value h4_69355 = c[0]; 
Value X_69356 = add(S03_69329, Value(({ Value t161798 = ({ const Value t161797[] = {Value(0.0)}; call(h4_69355, undefined, t161797, uint32_t(1)); }); (num(t161798) * G.CELL6_1813); }))); Value o_69357 = ({ Value t161800 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t161800, double(i32((num(({ const Value t161799[] = {Value(1.0)}; call(h4_69355, undefined, t161799, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double r4_69358 = (0.3 + (0.35 * num(({ const Value t161801[] = {Value(2.0)}; call(h4_69355, undefined, t161801, uint32_t(1)); })))); Value id_69359 = ({ double t161804 = (num(j_69328) * 3.0); add(Value(t161804), ({ const Value t161802[] = {Value((num(({ const Value t161803[] = {Value(3.0)}; call(h4_69355, undefined, t161803, uint32_t(1)); })) * 900.0))}; call(G.floor_1820, undefined, t161802, uint32_t(1)); })); });
if ((!truthy(({ const Value t161805[] = {Value((num(X_69356) - 2.0))}; call(dirt2_69336, undefined, t161805, uint32_t(1)); })) || !truthy(({ const Value t161806[] = {add(X_69356, Value(2.0))}; call(dirt2_69336, undefined, t161806, uint32_t(1)); })))) {
return undefined;
}
(void)({ const Value t161807[] = {({ const Value t161808 = self; ({ const Value t161809[] = {X_69356, o_69357, Value((r4_69358 * 1.2)), Value(2.2), id_69359}; invoke(t161808, NM(1957), SITE(100938), t161809, uint32_t(5)); }); }), Value(1.08), made(SHAPE(286), {Value(1.4)})}; call(area6_69332, undefined, t161807, uint32_t(3)); });
(void)({ const Value t161810[] = {({ const Value t161811 = self; ({ const Value t161812[] = {X_69356, o_69357, Value(r4_69358), Value(2.2), id_69359}; invoke(t161811, NM(1957), SITE(100939), t161812, uint32_t(5)); }); }), Value(0.86), made(SHAPE(1691), {Value(1.2), Value(1.0)})}; call(area6_69332, undefined, t161810, uint32_t(3)); });
return undefined;
}
// call 56558
Value w10870(const Call& c) { Globals& G = *now_; (void)c;     Value t_69469 = c[0]; 
return made(SHAPE(1698), {listed({Value(0.1), Value(0.14)}), listed({Value((0.05 + (0.15 * num(({ const Value t161995[] = {Value(0.0), ({ const Value t161996[] = {Value((num(t_69469) * 1.3))}; call(G.sin3_1842, undefined, t161996, uint32_t(1)); })}; call(G.max3_1845, undefined, t161995, uint32_t(2)); }))))), Value((-0.42))}), Value((0.05 * num(({ const Value t161997[] = {Value((num(t_69469) * 0.6))}; call(G.sin3_1842, undefined, t161997, uint32_t(1)); })))), Value(0.03)});
}
// squeeze 56657
Value w10914(const Call& c) { Globals& G = *now_; (void)c;     Value t_69532 = c[0]; 
double u_69533 = (0.5 + (0.5 * num(({ const Value t162113[] = {Value((num(t_69532) * 2.6))}; call(G.sin3_1842, undefined, t162113, uint32_t(1)); }))));
return made(SHAPE(1714), {listed({Value(0.16), Value((-0.3))}), listed({Value((0.3 + (0.14 * u_69533))), Value((-0.26))}), Value((0.08 * num(({ const Value t162114[] = {Value((num(t_69532) * 5.0))}; call(G.sin3_1842, undefined, t162114, uint32_t(1)); })))), Value((0.03 * num(({ const Value t162115[] = {Value((num(t_69532) * 2.6))}; call(G.sin3_1842, undefined, t162115, uint32_t(1)); }))))});
}
// smooth 57715
Value w10997(const Call& c) { (void)c;     Value l_69643 = c[0]; Value t162300 = c[1]; if (t162300.undef()) t162300 = Value(0.5); Value k_69644 = t162300; 
Value s2_69645 = glue({TX(89), element(element(l_69643, 0.0), 0.0), TX(67), element(element(l_69643, 0.0), 1.0)});
Value n3_69646 = lengthOf(l_69643, SITE(101055));
{ double i_69649 = 0.0;
for (; less(Value(i_69649), n3_69646, 0); (i_69649 = (i_69649 + 1.0))) {
{
Value p_69650 = element(l_69643, Jmod((num(add(Value(i_69649), n3_69646)) - 1.0), num(n3_69646))); Value a2_69651 = element(l_69643, i_69649); Value b_69652 = element(l_69643, Jmod((i_69649 + 1.0), num(n3_69646))); Value q2_69653 = element(l_69643, Jmod((i_69649 + 2.0), num(n3_69646))); double t_69654 = (num(k_69644) / 3.0);
(void)(s2_69645 = ({ Value t162310 = s2_69645; add(t162310, glue({TX(1387), Value(f10998(({ Value t162303 = element(a2_69651, 0.0); add(t162303, Value((({ Value t162302 = element(b_69652, 0.0); (num(t162302) - num(element(p_69650, 0.0))); }) * t_69654))); }))), TX(67), Value(f10998(({ Value t162305 = element(a2_69651, 1.0); add(t162305, Value((({ Value t162304 = element(b_69652, 1.0); (num(t162304) - num(element(p_69650, 1.0))); }) * t_69654))); }))), TX(67), Value(f10998(Value(({ Value t162307 = element(b_69652, 0.0); (num(t162307) - (({ Value t162306 = element(q2_69653, 0.0); (num(t162306) - num(element(a2_69651, 0.0))); }) * t_69654)); })))), TX(67), Value(f10998(Value(({ Value t162309 = element(b_69652, 1.0); (num(t162309) - (({ Value t162308 = element(q2_69653, 1.0); (num(t162308) - num(element(a2_69651, 1.0))); }) * t_69654)); })))), TX(67), Value(f10998(element(b_69652, 0.0))), TX(67), Value(f10998(element(b_69652, 1.0)))})); }));
}
} }
return add(s2_69645, TX(4007));
}
// function 59695
Value w11023(const Call& c) { (void)c;   const Value x_69796 = c.fn->held_()[0]; const Value k_69795 = c.fn->held_()[1]; const Value y_69797 = c.fn->held_()[2];  Value p_69798 = c[0]; 
return listed({add(x_69796, Value(((num(element(p_69798, 0.0)) - num(x_69796)) * num(k_69795)))), (less(element(p_69798, 1.0), Value(0.01), 0) ? element(p_69798, 1.0) : add(y_69797, Value(((num(element(p_69798, 1.0)) - num(y_69797)) * num(k_69795)))))});
}
// function 62926
Value w11264(const Call& c) { (void)c;   const Value lane3_70757 = c.fn->held_()[0]; const Value us_70764 = c.fn->held_()[1]; const Value ahead3_70759 = c.fn->held_()[2];  Value q2_70778 = c[0]; 
return (equal(lane3_70757, TX(11862)) ? Value(true) : ({ const bool t165259 = (less(q2_70778, add(us_70764, Value(1.0)), 2) && !(equal(q2_70778, us_70764) && less(us_70764, Value(0.0), 1))); t165259 ? Value(t165259) : ahead3_70759; }));
}
// function 63055
Value w11279(const Call& c) { (void)c;   const Value q2_70863 = c.fn->held_()[0];  Value e_70865 = c[0]; 
return Value(!equal(e_70865, q2_70863));
}
// function 66313
Value w11353(const Call& c) { (void)c;     Value a2_71099 = c[0]; 
(void)({ const double t166569 = 0.0; set(a2_71099, NM(723), Value(t166569), SITE(104142)); t166569; });
(void)({ const Value t166570 = TX(500); set(a2_71099, NM(361), t166570, SITE(104143)); t166570; });
return undefined;
}
// function 67837
static Sleeper g11378(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71158 = c[0]; 
Value a2_71159 = ({ const Value t166800 = S44_71158; ({ const Value t166801[] = {({ const Value t166802 = S44_71158; ({ const Value t166803[] = {TX(53), TX(1119), TX(1368), TX(1118)}; invoke(t166802, NM(1128), SITE(104325), t166803, uint32_t(4)); }); })}; invoke(t166800, NM(1129), SITE(104326), t166801, uint32_t(1)); }); }); Value b_71160 = ({ const Value t166804 = S44_71158; ({ const Value t166805[] = {TX(2018), get(S44_71158, NM(7), SITE(104327)), add(get(S44_71158, NM(493), SITE(104328)), Value(0.1))}; invoke(t166804, NM(411), SITE(104329), t166805, uint32_t(3)); }); });
(void)({ const Value t166806 = TX(1139); set(a2_71159, NM(84), t166806, SITE(104330)); t166806; });
(void)(co_await Each{({ const Value t166807 = a2_71159; ({ const Value t166808[] = {Value((num(get(S44_71158, NM(7), SITE(104331))) - 0.1)), get(S44_71158, NM(493), SITE(104332))}; invoke(t166807, NM(1127), SITE(104333), t166808, uint32_t(2)); }); })});
(void)({ const double t166809 = 1.0; set(a2_71159, NM(370), Value(t166809), SITE(104334)); t166809; });
Value t_71161 = ({ const Value t166810 = S44_71158; ({ const Value t166811[] = {Value(25.0), Value(60.0)}; invoke(t166810, NM(126), SITE(104335), t166811, uint32_t(2)); }); });
(void)({ const Value t166812 = TX(1320); set(a2_71159, NM(723), t166812, SITE(104336)); t166812; });
{ double u_71162 = 0.0;
for (; less(Value(u_71162), t_71161, 0); (void)(u_71162 = (u_71162 + 8.0))) {
{
(void)(co_await Each{({ const Value t166814 = a2_71159; ({ const Value t166815[] = {TX(1464), Value(0.8), made(SHAPE(181), {TX(1139)})}; invoke(t166814, NM(1131), SITE(104337), t166815, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t166816 = a2_71159; ({ const Value t166817[] = {TX(1320), Value(7.0), made(SHAPE(181), {TX(1139)})}; invoke(t166816, NM(1131), SITE(104338), t166817, uint32_t(3)); }); })});
}
} }
if (truthy(({ const Value t166818 = S44_71158; ({ const Value t166819[] = {Value(0.4)}; invoke(t166818, NM(124), SITE(104339), t166819, uint32_t(1)); }); }))) {
{
(void)({ const Value t166820 = a2_71159; ({ const Value t166821[] = {TX(1461), Value((-26.0))}; invoke(t166820, NM(1173), SITE(104340), t166821, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t166822 = a2_71159; ({ const Value t166823[] = {TX(1465), ({ const Value t166824 = S44_71158; ({ const Value t166825[] = {Value(8.0), Value(20.0)}; invoke(t166824, NM(126), SITE(104341), t166825, uint32_t(2)); }); })}; invoke(t166822, NM(1131), SITE(104342), t166823, uint32_t(2)); }); })});
(void)({ const Value t166826 = S44_71158; ({ const Value t166827[] = {TX(1440), Value((-28.0)), a2_71159}; invoke(t166826, NM(1113), SITE(104343), t166827, uint32_t(3)); }); });
}
}
(void)({ const double t166828 = 0.0; set(a2_71159, NM(723), Value(t166828), SITE(104344)); t166828; });
(void)({ const Value t166829 = TX(500); set(a2_71159, NM(361), t166829, SITE(104345)); t166829; });
(void)(co_await Each{({ const Value t166830 = a2_71159; ({ const Value t166831[] = {TX(1178), Value(3.0)}; invoke(t166830, NM(1131), SITE(104346), t166831, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166832 = a2_71159; invoke(t166832, NM(143), SITE(104347), nullptr, uint32_t(0)); })});
(void)({ const bool t166833 = true; set(b_71160, NM(1135), Value(t166833), SITE(104348)); t166833; });
co_return undefined;
}
Value w11378(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11378(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// me 69718
Value w11495(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1083), SITE(105996)), NM(1062), SITE(105997));
}
// Y 70533
double f11638(Value v_71993, Value y_71985, Value m3_71986) { 
return (num(y_71985) - (num(v_71993) * num(m3_71986)));
}
Value w11638(const Call& c) { (void)c; const Value y_71985 = c.fn->held_()[0]; const Value m3_71986 = c.fn->held_()[1]; return Value(f11638(c[0], y_71985, m3_71986)); }
// field 72551
Value w11767(const Call& c) { Globals& G = *now_; (void)c;      
return G.field_2486;
}
// drum 72591
Value w11802(const Call& c) { Globals& G = *now_; (void)c;      
return G.drum_2444;
}
// fall 73172
Value w11879(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73244 = c[0]; Value seed2_73245 = c[1]; Value ph_73246 = c[2]; 
Value r4_73247 = ({ const Value t172753[] = {seed2_73245, Value(20.0)}; call(G.dice3_2270, undefined, t172753, uint32_t(2)); }); double d_73248 = ({ call(r4_73247, undefined, nullptr, uint32_t(0)); ((-1.0)); }); double x02_73249 = (num(W9_73244) * num(((d_73248 > 0.0) ? ({ const Value t172754[] = {Value(0.5), Value(0.62)}; call(r4_73247, undefined, t172754, uint32_t(2)); }) : ({ const Value t172755[] = {Value(0.38), Value(0.5)}; call(r4_73247, undefined, t172755, uint32_t(2)); })))); double wide4_73250 = (num(W9_73244) * num(({ const Value t172756[] = {Value(0.16), Value(0.23)}; call(r4_73247, undefined, t172756, uint32_t(2)); }))); Value top3_73251 = ({ const Value t172757[] = {Value(0.72), Value(0.84)}; call(r4_73247, undefined, t172757, uint32_t(2)); }); Value long4_73252 = ({ const Value t172758[] = {Value(0.46), Value(0.62)}; call(r4_73247, undefined, t172758, uint32_t(2)); }); Value slant_73253 = ({ const Value t172759[] = {Value(0.5), Value(0.95)}; call(r4_73247, undefined, t172759, uint32_t(2)); }); Value s2_73254 = ({ const Value t172760[] = {Value(0.0), Value(9.0)}; call(r4_73247, undefined, t172760, uint32_t(2)); });
return Value(function(w11880, "", 2, {s2_73254, ph_73246, top3_73251, long4_73252, Value(x02_73249), Value(d_73248), slant_73253, Value(wide4_73250)}, 2));
}
// eye 75094
Value w11979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(219), SITE(109713)), TX(12038)) ? ({ Value t174185 = ({ const Value t174183[] = {get(self, NM(1236), SITE(109711)), Value(G.EYE3_2365), Value((G.EYE3_2365 + 20.0))}; call(G.ease_267, undefined, t174183, uint32_t(3)); }); (num(t174185) * (1.0 - num(({ const Value t174184[] = {get(self, NM(1236), SITE(109712)), Value((G.EYE3_2365 + 170.0)), Value((G.EYE3_2365 + 185.0))}; call(G.ease_267, undefined, t174184, uint32_t(3)); })))); }) : 0.0));
}
// breath 76279
Value w12066(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74261 = c[0]; Value x_74262 = c[1]; Value y_74263 = c[2]; Value m3_74264 = c[3]; Value d_74265 = c[4]; Value seed2_74266 = c[5]; Value t175866 = c[6]; if (t175866.undef()) t175866 = Value(1.0); Value big4_74267 = t175866; 
if (less(m3_74264, Value(6.0), 0)) {
return undefined;
}
double T6_74268 = 3.4; double u_74269 = Jmod(num(({ double t175868 = (num(get(K2_74261, NM(502), SITE(111060))) / T6_74268); add(Value(t175868), ({ const Value t175867[] = {Value(double(i32(num(seed2_74266)) | i32(0.0))), Value(7.0)}; call(G.hash_268, undefined, t175867, uint32_t(2)); })); })), 1.0); double a2_74270 = ({ double t175873 = ({ double t175871 = ((1.0 - num(({ const Value t175869[] = {get(get(K2_74261, NM(501), SITE(111061)), NM(490), SITE(111062)), Value((-3.0)), Value(3.0)}; call(G.ease_267, undefined, t175869, uint32_t(3)); }))) * 0.95); (t175871 * num(({ const Value t175870[] = {Value(u_74269), Value(0.0), Value(0.08)}; call(G.ease_267, undefined, t175870, uint32_t(3)); }))); }); (t175873 * (1.0 - num(({ const Value t175872[] = {Value(u_74269), Value(0.2), Value(0.7)}; call(G.ease_267, undefined, t175872, uint32_t(3)); })))); });
if ((a2_74270 < 0.02)) {
return undefined;
}
(void)({ const Value t175874 = get(self, NM(296), SITE(111063)); ({ const Value t175875[] = {get(K2_74261, NM(186), SITE(111064)), Value(({ Value t175876 = add(x_74262, Value((((num(d_74265) * (0.12 + (0.9 * u_74269))) * num(m3_74264)) * num(big4_74267)))); (num(t175876) - (((num(get(get(K2_74261, NM(501), SITE(111065)), NM(578), SITE(111066))) * 0.05) * u_74269) * num(m3_74264))); })), Value((num(y_74263) - ((0.35 * u_74269) * num(m3_74264)))), Value((((0.12 + (0.55 * u_74269)) * num(m3_74264)) * num(big4_74267))), Value((((0.09 + (0.34 * u_74269)) * num(m3_74264)) * num(big4_74267))), ({ const Value t175877 = K2_74261; ({ const Value t175878[] = {get(get(K2_74261, NM(207), SITE(111067)), NM(579), SITE(111068)), get(K2_74261, NM(1225), SITE(111069)), Value(0.85)}; invoke(t175877, NM(556), SITE(111070), t175878, uint32_t(3)); }); }), Value(a2_74270)}; invoke(t175874, NM(211), SITE(111071), t175875, uint32_t(7)); }); });
return undefined;
}
// blown 78555
Value w12291(const Call& c) { (void)c;     Value p_75783 = c[0]; Value G22_75784 = c[1]; Value t178998 = c[2]; if (t178998.undef()) t178998 = Value(0.0); Value pitch_75785 = t178998; Value t178999 = c[3]; if (t178999.undef()) t178999 = Value(0.0); Value j_75786 = t178999; Value t179000 = c[4]; if (t179000.undef()) t179000 = Value(object()); Value o_75787 = t179000; 
return ({ const Value t179001 = p_75783; ({ const Value t179002[] = {Value(0.0), get(G22_75784, NM(61), SITE(113430)), Value(function(w12292, "", 1, {G22_75784, j_75786, o_75787}, 2)), pitch_75785}; invoke(t179001, NM(664), SITE(113431), t179002, uint32_t(4)); }); });
}
// function 78660
Value w12307(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_75837 = c.fn->held_()[0];  Value p2_75841 = c[0]; 
return ({ const Value t179113[] = {p2_75841, Value((num(h4_75837) * 0.085))}; call(G.spud_2479, undefined, t179113, uint32_t(2)); });
}
// r4 78869
Value f12334(double e_75933, Value s2_75925) { Globals& G = *now_; 
return ({ const Value t179298[] = {s2_75925, Value(e_75933)}; call(G.hash_268, undefined, t179298, uint32_t(2)); });
}
// constructor 80906
Value w12440(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t180300 = construct(global(NM(679), SITE(114211)), nullptr, uint32_t(0)); set(self, NM(302), t180300, SITE(114212)); t180300; });
(void)({ const Value t180301 = construct(global(NM(306), SITE(114213)), nullptr, uint32_t(0)); set(self, NM(2239), t180301, SITE(114214)); t180301; });
(void)({ const double t180302 = 0.0; set(self, NM(3247), Value(t180302), SITE(114215)); t180302; });
(void)({ const double t180303 = 0.0; set(self, NM(126), Value(t180303), SITE(114216)); t180303; });
(void)({ const Value t180304 = Value(array()); set(self, NM(2700), t180304, SITE(114217)); t180304; });
(void)({ const double t180305 = 0.0; set(self, NM(550), Value(t180305), SITE(114218)); t180305; });
(void)({ const double t180307 = ({ const double t180306 = 0.0; set(self, NM(610), Value(t180306), SITE(114219)); t180306; }); set(self, NM(93), Value(t180307), SITE(114220)); t180307; });
return self;
}
// leaf4 86829
Value f12533(double e_77079, double len3_77080, Value col_77081, Value X_77069, Value Y_77070, Value P15_77063) { 
double u_77082 = (M_PI * e_77079); Value up6_77083 = Value(array()); Value lo_77084 = Value(array());
{ double k_77085 = 0.0;
for (; (k_77085 <= 6.0); (k_77085 = (k_77085 + 1.0))) {
{
double v_77086 = (k_77085 / 6.0); Value x_77087 = add(X_77069, Value(((std::cos(u_77082) * len3_77080) * v_77086))); double y_77088 = (num(add(Y_77070, Value((((std::sin(u_77082) * len3_77080) * v_77086) * 0.92)))) - ((0.95 * v_77086) * v_77086)); double w_77089 = (0.3 * Jpow(std::sin((M_PI * Jmin(1.0, (0.12 + (v_77086 * 0.9))))), 0.7));
(void)({ const Value t181530 = up6_77083; ({ const Value t181531[] = {listed({x_77087, Value((y_77088 + (w_77089 * 0.45)))})}; invoke(t181530, NM(2), SITE(114996), t181531, uint32_t(1)); }); });
(void)({ const Value t181532 = lo_77084; ({ const Value t181533[] = {listed({x_77087, Value((y_77088 - (w_77089 * 0.75)))})}; invoke(t181532, NM(1181), SITE(114997), t181533, uint32_t(1)); }); });
}
} }
(void)({ const Value t181534 = P15_77063; ({ const Value t181535[] = {({ Arr* t181536 = array(2); spread(t181536, up6_77083); spread(t181536, lo_77084); Value{t181536}; }), ({ const Value t181537 = get(P15_77063, NM(1195), SITE(114998)); ({ const Value t181538[] = {col_77081, Value(0.35)}; invoke(t181537, NM(584), SITE(114999), t181538, uint32_t(2)); }); }), Value(false)}; invoke(t181534, NM(562), SITE(115000), t181535, uint32_t(3)); }); });
return undefined;
}
// penstock 87305
Value w12568(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77390 = c[0]; Value i_77391 = c[1]; Value T6_77392 = c[2]; 
Value g_77393 = ({ const Value t182404 = K2_77390; ({ const Value t182405[] = {Value(0.45), get(T6_77392, NM(302), SITE(115491))}; invoke(t182404, NM(34), SITE(115492), t182405, uint32_t(2)); }); }); Value P15_77394 = f477(K2_77390, T6_77392, made(SHAPE(1565), {g_77393, Value((less(({ const Value t182406 = T6_77392; ({ const Value t182407[] = {Value(1.0)}; invoke(t182406, NM(61), SITE(115493), t182407, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
Value ups_77395 = listed({listed({Value(10.0), Value(14.0)}), listed({Value(34.0), Value(41.0)}), listed({Value(60.0), Value(88.0)}), listed({Value(108.0), Value(148.0)}), listed({Value(168.0), Value(176.0)}), listed({Value(236.0), Value(184.0)}), listed({Value(300.0), Value(166.0)}), listed({Value(380.0), Value(186.0)}), listed({Value(450.0), Value(160.0)}), listed({Value(540.0), Value(128.0)}), listed({Value(640.0), Value(66.0)}), listed({Value(760.0), Value((-20.0))}), listed({Value(840.0), Value((-120.0))})}); Value hill2_77396 = listed({listed({Value((-330.0)), Value((-120.0))}), listed({Value((-190.0)), Value((-20.0))}), listed({Value((-60.0)), Value(4.0)})}); Value R6_77397 = ({ const Value t182410 = get(({ Value t182408 = get(K2_77390, NM(646), SITE(115494)); element(t182408, get(K2_77390, NM(647), SITE(115495))); }), NM(3172), SITE(115496)); truthy(t182410) ? t182410 : get(({ Value t182409 = get(K2_77390, NM(646), SITE(115497)); element(t182409, get(K2_77390, NM(649), SITE(115498))); }), NM(3172), SITE(115499)); });
(void)({ const Value t182411 = ups_77395; ({ const Value t182412[] = {Value(function(w12569, "", 2, {hill2_77396, i_77391, ups_77395}, 2))}; invoke(t182411, NM(21), SITE(115500), t182412, uint32_t(1)); }); });
(void)({ const Value t182413 = P15_77394; ({ const Value t182414[] = {hill2_77396, ({ const Value t182415[] = {K2_77390, get(i_77391, NM(493), SITE(115501)), (truthy(R6_77397) ? listed({Value(122.0), Value(118.0), Value(112.0)}) : listed({Value(86.0), Value(102.0), Value(70.0)})), Value(0.94)}; call(G.land__1352, undefined, t182415, uint32_t(4)); })}; invoke(t182413, NM(562), SITE(115502), t182414, uint32_t(2)); }); });
(void)({ const Value t182416 = P15_77394; ({ const Value t182417[] = {listed({listed({Value(236.0), Value(182.0)}), listed({Value(300.0), Value(164.0)}), listed({Value(330.0), Value(172.0)}), listed({Value(300.0), Value(90.0)}), listed({Value(340.0), Value(20.0)}), listed({Value(330.0), Value((-80.0))}), listed({Value(230.0), Value((-80.0))}), listed({Value(262.0), Value(40.0)})}), Value(0.1)}; invoke(t182416, NM(215), SITE(115503), t182417, uint32_t(2)); }); });
(void)({ const Value t182418 = P15_77394; ({ const Value t182419[] = {listed({listed({Value(450.0), Value(158.0)}), listed({Value(540.0), Value(126.0)}), listed({Value(640.0), Value(64.0)}), listed({Value(760.0), Value((-22.0))}), listed({Value(800.0), Value((-80.0))}), listed({Value(560.0), Value((-80.0))}), listed({Value(500.0), Value(60.0)})}), Value(0.13)}; invoke(t182418, NM(215), SITE(115504), t182419, uint32_t(2)); }); });
if (!truthy(R6_77397)) {
{ double e_77403 = 0.0;
for (; (e_77403 < 26.0); (e_77403 = (e_77403 + 1.0))) {
{
Value u_77404 = ({ const Value t182421[] = {get(i_77391, NM(492), SITE(115505)), Value((80.0 + e_77403))}; call(G.hash_268, undefined, t182421, uint32_t(2)); }); double a2_77405 = (40.0 + (620.0 * num(u_77404))); double b_77406 = (((((a2_77405 < 236.0) ? ((a2_77405 - 10.0) * 0.6) : ((a2_77405 > 450.0) ? (150.0 - ((a2_77405 - 450.0) * 0.7)) : 130.0)) * num(({ const Value t182422[] = {get(i_77391, NM(492), SITE(115506)), Value((110.0 + e_77403))}; call(G.hash_268, undefined, t182422, uint32_t(2)); }))) * 0.8) - 10.0);
if (((a2_77405 > (130.0 - (b_77406 * 0.2))) || (b_77406 < ((a2_77405 * 0.55) - 14.0)))) {
(void)({ const Value t182423 = P15_77394; ({ const Value t182424[] = {Value(a2_77405), Value(b_77406), Value((15.0 + (7.0 * num(({ const Value t182425[] = {get(i_77391, NM(492), SITE(115507)), Value((140.0 + e_77403))}; call(G.hash_268, undefined, t182425, uint32_t(2)); }))))), TX(537), Value(e_77403)}; invoke(t182423, NM(574), SITE(115508), t182424, uint32_t(5)); }); });
}
}
} }
}
for (Walk t182426(listed({Value(0.0), Value(7.0)})); t182426.next();) { Value d_77407 = t182426.now();
{
(void)({ const Value t182427 = P15_77394; ({ const Value t182428[] = {listed({listed({listed({d_77407, Value(8.0)}), listed({add(Value(34.0), d_77407), Value(44.0)}), listed({add(Value(60.0), d_77407), Value(92.0)}), listed({add(Value(106.0), d_77407), Value(150.0)})})}), listed({Value(150.0), Value(154.0), Value(152.0)}), Value(Jmax(1.3, (3.2 * num(get(P15_77394, NM(302), SITE(115509))))))}; invoke(t182427, NM(210), SITE(115510), t182428, uint32_t(3)); }); });
(void)({ const Value t182429 = P15_77394; ({ const Value t182430[] = {listed({listed({listed({Value((num(d_77407) - 1.0)), Value(8.0)}), listed({add(Value(33.0), d_77407), Value(44.0)}), listed({add(Value(59.0), d_77407), Value(92.0)}), listed({add(Value(105.0), d_77407), Value(150.0)})})}), listed({Value(206.0), Value(210.0), Value(206.0)}), Value(0.8)}; invoke(t182429, NM(210), SITE(115511), t182430, uint32_t(3)); }); });
}
}
for (Walk t182431(listed({listed({Value(36.0), Value(43.0)}), listed({Value(62.0), Value(91.0)})})); t182431.next();) { const Value t182432 = listOf(t182431.now()); Value a2_77408 = element(t182432, 0.0); Value b_77409 = element(t182432, 1.0);
(void)({ const Value t182433 = P15_77394; ({ const Value t182434[] = {Value((num(a2_77408) - 3.0)), Value((num(b_77409) - 3.0)), Value(14.0), Value(7.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t182433, NM(476), SITE(115512), t182434, uint32_t(5)); }); });
}
(void)({ const Value t182435 = P15_77394; ({ const Value t182436[] = {Value(103.0), Value(148.0), Value(14.0), Value(10.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t182435, NM(476), SITE(115513), t182436, uint32_t(5)); }); });
(void)({ const Value t182437 = P15_77394; ({ const Value t182438[] = {Value((-44.0)), Value((-1.0)), Value(62.0), Value(15.0), Value(5.0), listed({Value(166.0), Value(154.0), Value(138.0)}), listed({Value(116.0), Value(104.0), Value(96.0)}), Value(0.0)}; invoke(t182437, NM(282), SITE(115514), t182438, uint32_t(8)); }); });
(void)({ const Value t182439 = P15_77394; ({ const Value t182440[] = {Value((-40.0)), Value(3.0), Value(9.0), Value(1.0), Value(6.2), Value(0.0), Value(2.6), Value(8.4), get(i_77391, NM(492), SITE(115515)), made(SHAPE(510), {Value(1.0), Value(0.7)})}; invoke(t182439, NM(569), SITE(115516), t182440, uint32_t(10)); }); });
(void)({ const Value t182441 = P15_77394; ({ const Value t182442[] = {Value((-58.0)), Value((-1.0)), Value(13.0), Value(21.0), listed({Value(166.0), Value(154.0), Value(138.0)})}; invoke(t182441, NM(476), SITE(115517), t182442, uint32_t(5)); }); });
(void)({ const Value t182443 = P15_77394; ({ const Value t182444[] = {listed({listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)})}), listed({listed({Value((-74.0)), Value(13.0)}), listed({Value((-66.0)), Value(13.0)})}), listed({listed({Value((-80.0)), Value(0.0)}), listed({Value((-80.0)), Value(16.0)})}), listed({listed({Value((-84.0)), Value(13.0)}), listed({Value((-76.0)), Value(13.0)})})}), get(P15_77394, NM(190), SITE(115518)), Value(1.0)}; invoke(t182443, NM(210), SITE(115519), t182444, uint32_t(3)); }); });
return undefined;
}
// r 87622
Value w12591(const Call& c) { (void)c;   const Value T6_77587 = c.fn->held_()[0]; const Value e_77588 = c.fn->held_()[1];  Value n3_77589 = c[0]; 
return (equal(n3_77589, Value(3.0)) ? ({ Value t182997 = ({ const Value t182995 = T6_77587; ({ const Value t182996[] = {Value(3.0)}; invoke(t182995, NM(61), SITE(115876), t182996, uint32_t(1)); }); }); add(t182997, Value((num(e_77588) * 0.5))); }) : ({ const Value t182998 = T6_77587; ({ const Value t182999[] = {n3_77589}; invoke(t182998, NM(61), SITE(115877), t182999, uint32_t(1)); }); }));
}
// has 87669
Value w12606(const Call& c) { (void)c;     Value R6_77641 = c[0]; 
return get(R6_77641, NM(1628), SITE(115940));
}
// vineyards 88064
Value w12655(const Call& c) { Globals& G = *now_; (void)c;     Value X_77856 = c[0]; Value z_77857 = c[1]; Value base11_77858 = c[2]; Value k_77859 = c[3]; Value sd_77860 = c[4]; Value w_77861 = c[5]; 
Value V5_77862 = get(G.LEVEL4_2746, NM(3272), SITE(116283)); Value B14_77863 = ({ const Value t183670[] = {w_77861, X_77856}; call(G.far3_1205, undefined, t183670, uint32_t(2)); }); Value R6_77864 = ({ const Value t183671[] = {sd_77860, add(Value(1430.0), k_77859), Value((num(X_77856) / ((num(z_77857) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t183671, uint32_t(3)); }); Value q2_77865 = ({ const Value t183672[] = {sd_77860, add(Value(1440.0), k_77859), Value((num(X_77856) / ((num(z_77857) * 0.16) + 60.0)))}; call(G.noise_269, undefined, t183672, uint32_t(3)); });
if (less(z_77857, Value(62.0), 0)) {
return Value(({ double t183674 = ({ Value t183673 = add(V5_77862, Value(2.0)); Jmax(num(t183673), (num(base11_77858) - 3.0)); }); (t183674 + (0.4 * num(q2_77865))); }));
}
if (less(z_77857, Value(80.0), 0)) {
return Value(({ double t183676 = ({ Value t183675 = add(V5_77862, Value(1.6)); Jmax(num(t183675), (num(base11_77858) - 5.0)); }); (t183676 + (0.4 * num(q2_77865))); }));
}
if (less(z_77857, B14_77863, 0)) {
return Value((num(V5_77862) - 3.0));
}
double d_77866 = (num(z_77857) - Jmax(80.0, num(B14_77863)));
return ({ Value t183678 = ({ Value t183677 = add(V5_77862, Value(4.0)); add(t183677, Value(((1.0 - std::exp(((-d_77866) / 900.0))) * (205.0 + (60.0 * num(R6_77864)))))); }); add(t183678, Value(((1.4 + (num(z_77857) * 0.008)) * num(q2_77865)))); });
}
// warm5 88411
Value w12698(const Call& c) { (void)c;     Value e_78070 = c[0]; 
return Value(less(get(e_78070, NM(613), SITE(116539)), Value(0.25), 0));
}
// wineyard 88859
Value w12747(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78234 = c[0]; Value q2_78235 = c[1]; Value T6_78236 = c[2]; 
Value P15_78237 = f477(K2_78234, T6_78236, undefined);
(void)({ const Value t184325 = P15_78237; ({ const Value t184326[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.4)), Value(2.7)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.7)})}), listed({listed({Value((-3.8)), Value(2.7)}), listed({Value(3.8), Value(2.7)})})}), listed({Value(116.0), Value(90.0), Value(66.0)}), Value(1.5)}; invoke(t184325, NM(210), SITE(116717), t184326, uint32_t(3)); }); });
if (less(get(K2_78234, NM(294), SITE(116718)), Value(0.6), 0)) {
{ double e_78238 = 0.0;
for (; (e_78238 < 44.0); (e_78238 = (e_78238 + 1.0))) {
(void)({ const Value t184328 = P15_78237; ({ const Value t184329[] = {Value(((-3.7) + ((7.4 * num(({ double t184331 = e_78238; add(Value(t184331), ({ const Value t184330[] = {Value(e_78238), get(q2_78235, NM(495), SITE(116719))}; call(G.hash_268, undefined, t184330, uint32_t(2)); })); }))) / 44.0))), Value((2.72 + (0.3 * (num(({ const Value t184332[] = {Value(e_78238), Value(3.0)}; call(G.hash_268, undefined, t184332, uint32_t(2)); })) - 0.4)))), Value((0.15 + (0.13 * num(({ const Value t184333[] = {Value(e_78238), Value(5.0)}; call(G.hash_268, undefined, t184333, uint32_t(2)); }))))), ({ const Value t184334 = K2_78234; ({ const Value t184335[] = {({ Value t184336 = listed({listed({Value(102.0), Value(120.0), Value(74.0)}), listed({Value(88.0), Value(104.0), Value(64.0)}), listed({Value(112.0), Value(131.0), Value(81.0)})}); element(t184336, Jmod(e_78238, 3.0)); }), ({ Value t184337 = listed({listed({Value(186.0), Value(120.0), Value(54.0)}), listed({Value(168.0), Value(92.0), Value(46.0)}), listed({Value(196.0), Value(146.0), Value(62.0)})}); element(t184337, Jmod(e_78238, 3.0)); }), get(K2_78234, NM(583), SITE(116720))}; invoke(t184334, NM(556), SITE(116721), t184335, uint32_t(3)); }); }), Value(false)}; invoke(t184328, NM(349), SITE(116722), t184329, uint32_t(5)); }); });
} }
}
(void)({ const Value t184338 = P15_78237; ({ const Value t184339[] = {Value((-3.0)), Value(0.0), Value(1.0), Value(1.1), listed({Value(134.0), Value(94.0), Value(62.0)})}; invoke(t184338, NM(570), SITE(116723), t184339, uint32_t(5)); }); });
(void)({ const Value t184340 = P15_78237; ({ const Value t184341[] = {listed({listed({listed({Value((-3.0)), Value(0.35)}), listed({Value((-2.0)), Value(0.35)})}), listed({listed({Value((-3.0)), Value(0.8)}), listed({Value((-2.0)), Value(0.8)})})}), get(P15_78237, NM(190), SITE(116724)), Value(1.0)}; invoke(t184340, NM(210), SITE(116725), t184341, uint32_t(3)); }); });
(void)({ const Value t184342[] = {P15_78237, Value((-0.8)), Value(2.4)}; call(G.table4_2794, undefined, t184342, uint32_t(3)); });
if (truthy(({ const Value t184345 = ({ const Value t184344 = ({ const Value t184343[] = {K2_78234}; call(G.warm6_2790, undefined, t184343, uint32_t(1)); }); !truthy(t184344) ? t184344 : Value(less(get(get(K2_78234, NM(501), SITE(116726)), NM(489), SITE(116727)), Value(0.2), 0)); }); !truthy(t184345) ? t184345 : Value(less(get(get(K2_78234, NM(207), SITE(116728)), NM(630), SITE(116729)), Value((-10.0)), 1)); }))) {
{
{ double e_78239 = 0.0;
for (; (e_78239 < 4.0); (e_78239 = (e_78239 + 1.0))) {
(void)({ const Value t184347[] = {K2_78234, q2_78235, Value(((-1.2) + (e_78239 * 1.05))), made(SHAPE(1532), {TX(1320), TX(1497), Value(((e_78239 < 2.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_78239) & i32(1.0))) ? TX(1074) : ({ 0.0; undefined; }))}), Value(e_78239)}; call(G.one6_2792, undefined, t184347, uint32_t(5)); });
} }
}
}
(void)({ const Value t184348 = P15_78237; ({ const Value t184349[] = {Value(0.0), Value(2.5), Value(2.2), G.WARM4_1157, Value(1.0), Value(0.5)}; invoke(t184348, NM(133), SITE(116730), t184349, uint32_t(6)); }); });
return undefined;
}
// P24 89596
Value w12814(const Call& c) { (void)c;     Value t_78511 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_78511 : ({ const Value t184988[] = {t_78511}; construct(global(NM(274), SITE(117122)), t184988, uint32_t(1)); }));
}
// saguaro 89708
Value w12837(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78613 = c[0]; 
Value m3_78614 = listed({({ const Value t185155[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.046)}; call(G.trunk2_2834, undefined, t185155, uint32_t(4)); })}); double n3_78615 = (1.0 + double(i32((num(({ const Value t185156[] = {s2_78613, Value(1.0)}; call(G.hash_268, undefined, t185156, uint32_t(2)); })) * 3.4)) | i32(0.0)));
{ double i_78616 = 0.0;
for (; (i_78616 < n3_78615); (i_78616 = (i_78616 + 1.0))) {
{
double d_78617 = (truthy(double(i32(i_78616) & i32(1.0))) ? 1.0 : (-1.0)); double y_78618 = (0.3 + (0.26 * num(({ const Value t185158[] = {s2_78613, Value(i_78616), Value(2.0)}; call(G.hash_268, undefined, t185158, uint32_t(3)); })))); double r4_78619 = (0.1 + (0.05 * num(({ const Value t185159[] = {s2_78613, Value(i_78616), Value(3.0)}; call(G.hash_268, undefined, t185159, uint32_t(3)); })))); double top3_78620 = Jmin(0.94, ((y_78618 + 0.22) + (0.3 * num(({ const Value t185160[] = {s2_78613, Value(i_78616), Value(4.0)}; call(G.hash_268, undefined, t185160, uint32_t(3)); }))))); double w_78621 = 0.031;
(void)({ const Value t185161 = m3_78614; ({ const Value t185162[] = {listed({listed({Value(0.0), Value((y_78618 - w_78621))}), listed({Value(((d_78617 * r4_78619) * 0.7)), Value((y_78618 - w_78621))}), listed({Value((d_78617 * (r4_78619 + w_78621))), Value((y_78618 + 0.06))}), listed({Value((d_78617 * (r4_78619 + w_78621))), Value((top3_78620 - w_78621))}), listed({Value((d_78617 * (r4_78619 + (w_78621 * 0.6)))), Value(top3_78620)}), listed({Value((d_78617 * (r4_78619 - (w_78621 * 0.6)))), Value(top3_78620)}), listed({Value((d_78617 * (r4_78619 - w_78621))), Value((top3_78620 - w_78621))}), listed({Value((d_78617 * (r4_78619 - w_78621))), Value((y_78618 + 0.07))}), listed({Value(((d_78617 * r4_78619) * 0.5)), Value((y_78618 + w_78621))}), listed({Value(0.0), Value((y_78618 + w_78621))})})}; invoke(t185161, NM(2), SITE(117230), t185162, uint32_t(1)); }); });
}
} }
return ({ const Value t185163[] = {m3_78614}; call(G.many_2831, undefined, t185163, uint32_t(1)); });
}
// sagebush 89795
Value w12847(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78687 = c[0]; 
Value l_78688 = Value(array()); double n3_78689 = 52.0; double p_78690 = (6.0 * num(({ const Value t185239[] = {s2_78687, Value(70.0)}; call(G.hash_268, undefined, t185239, uint32_t(2)); }))); double wide4_78691 = (0.5 + (0.08 * num(({ const Value t185240[] = {s2_78687, Value(71.0)}; call(G.hash_268, undefined, t185240, uint32_t(2)); })))); double tilt2_78692 = (0.12 * (num(({ const Value t185241[] = {s2_78687, Value(72.0)}; call(G.hash_268, undefined, t185241, uint32_t(2)); })) - 0.5));
{ double e_78694 = 0.0;
for (; (e_78694 <= n3_78689); (e_78694 = (e_78694 + 1.0))) {
{
double a2_78695 = (M_PI * (1.1 - ((1.2 * e_78694) / n3_78689))); double k_78696 = (({ double t185244 = (truthy(double(i32(e_78694) & i32(1.0))) ? 0.88 : 1.05); (t185244 + (0.2 * (num(({ const Value t185243[] = {s2_78687, Value(e_78694), Value(24.0)}; call(G.hash_268, undefined, t185243, uint32_t(3)); })) - 0.5))); }) + (0.07 * std::sin(((3.0 * a2_78695) + p_78690))));
(void)({ const Value t185245 = l_78688; ({ const Value t185246[] = {listed({Value((((std::cos(a2_78695) * wide4_78691) * k_78696) + (tilt2_78692 * std::sin(a2_78695)))), Value(Jmax(0.03, (0.16 + ((std::sin(a2_78695) * 0.8) * k_78696))))})}; invoke(t185245, NM(2), SITE(117248), t185246, uint32_t(1)); }); });
}
} }
{ double e_78697 = 1.0;
for (; (e_78697 < 8.0); (e_78697 = (e_78697 + 1.0))) {
(void)({ const Value t185248 = l_78688; ({ const Value t185249[] = {listed({Value((num(({ const Value t185250[] = {element(element(l_78688, n3_78689), 0.0), element(element(l_78688, 0.0), 0.0), Value((e_78697 / 8.0))}; call(G.mix3_265, undefined, t185250, uint32_t(3)); })) * 0.9)), Value(({ double t185252 = (0.05 + (0.05 * num(({ const Value t185251[] = {s2_78687, Value(e_78697), Value(25.0)}; call(G.hash_268, undefined, t185251, uint32_t(3)); })))); (t185252 + (truthy(double(i32(e_78697) & i32(1.0))) ? 0.03 : 0.0)); }))})}; invoke(t185248, NM(2), SITE(117249), t185249, uint32_t(1)); }); });
} }
Value m3_78693 = listed({l_78688});
{ double i_78698 = 0.0;
for (; (i_78698 < 4.0); (i_78698 = (i_78698 + 1.0))) {
(void)({ const Value t185254 = m3_78693; ({ const Value t185255[] = {({ const Value t185256[] = {Value(0.0), Value(0.0), Value(((i_78698 - 1.5) * 0.15)), Value(0.2), Value(0.022), Value(0.014)}; call(G.stick_2833, undefined, t185256, uint32_t(6)); })}; invoke(t185254, NM(2), SITE(117250), t185255, uint32_t(1)); }); });
} }
return ({ const Value t185257[] = {({ const Value t185258[] = {m3_78693}; call(G.many_2831, undefined, t185258, uint32_t(1)); }), Value(0.95)}; call(G.low3_2832, undefined, t185257, uint32_t(2)); });
}
// at8 90833
Value w12914(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79099 = c[0]; Value q2_79100 = c[1]; Value T6_79101 = c[2]; 
return ({ const Value t186702[] = {K2_79099, get(T6_79101, NM(7), SITE(118121)), get(T6_79101, NM(8), SITE(118122)), get(T6_79101, NM(302), SITE(118123)), get(T6_79101, NM(190), SITE(118124)), Value((less(({ const Value t186703 = T6_79101; ({ const Value t186704[] = {Value(41.0)}; invoke(t186703, NM(61), SITE(118125), t186704, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_2825, undefined, t186702, uint32_t(6)); });
}
// function 92677
Value w13079(const Call& c) { Globals& G = *now_; (void)c;     Value e_79788 = c[0]; 
return ({ const Value t188156 = ({ const Value t188155[] = {e_79788}; call(G.dry_2939, undefined, t188155, uint32_t(1)); }); !truthy(t188156) ? t188156 : Value(less(get(get(e_79788, NM(501), SITE(119073)), NM(490), SITE(119074)), Value(17.0), 1)); });
}
// BANK4 92887
Value w13089(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79832 = c[0]; Value X_79833 = c[1]; 
return Value((176.0 + (34.0 * num(({ const Value t188225[] = {sd_79832, Value(1988.0), Value((num(X_79833) / 700.0))}; call(G.noise_269, undefined, t188225, uint32_t(3)); })))));
}
// liner 93449
Value w13124(const Call& c) { (void)c;     Value P15_79974 = c[0]; Value a2_79975 = c[1]; Value b_79976 = c[2]; Value len3_79977 = c[3]; Value q2_79978 = c[4]; Value s2_79979 = c[5]; Value t188417 = c[6]; if (t188417.undef()) t188417 = Value(object()); Value o_79980 = t188417; 
double h4_79981 = (num(len3_79977) * 0.094); Value W9_79982 = listed({Value(226.0), Value(228.0), Value(228.0)}); Value y_79983 = add(b_79976, Value((num(len3_79977) * 0.075)));
(void)({ const Value t188418 = P15_79974; ({ const Value t188419[] = {listed({listed({a2_79975, add(y_79983, Value((h4_79981 * 0.5)))}), listed({add(a2_79975, Value((num(len3_79977) * 0.035))), add(y_79983, Value((h4_79981 * 0.12)))}), listed({add(a2_79975, Value((num(len3_79977) * 0.11))), y_79983}), listed({add(a2_79975, Value((num(len3_79977) * 0.7))), y_79983}), listed({add(a2_79975, len3_79977), add(y_79983, Value((h4_79981 * 0.72)))}), listed({add(a2_79975, len3_79977), add(y_79983, Value((h4_79981 * 0.86)))}), listed({add(a2_79975, Value((num(len3_79977) * 0.8))), add(y_79983, Value(h4_79981))}), listed({add(a2_79975, Value((num(len3_79977) * 0.1))), add(y_79983, Value(h4_79981))}), listed({add(a2_79975, Value((num(len3_79977) * 0.035))), add(y_79983, Value((h4_79981 * 0.8)))})}), W9_79982}; invoke(t188418, NM(562), SITE(119207), t188419, uint32_t(2)); }); });
(void)({ const Value t188420 = P15_79974; ({ const Value t188421[] = {listed({listed({add(a2_79975, Value((num(len3_79977) * 0.11))), y_79983}), listed({add(a2_79975, Value((num(len3_79977) * 0.7))), y_79983}), listed({add(a2_79975, len3_79977), add(y_79983, Value((h4_79981 * 0.72)))}), listed({add(a2_79975, Value((num(len3_79977) * 0.7))), add(y_79983, Value((h4_79981 * 0.36)))}), listed({add(a2_79975, Value((num(len3_79977) * 0.035))), add(y_79983, Value((h4_79981 * 0.36)))}), listed({add(a2_79975, Value((num(len3_79977) * 0.035))), add(y_79983, Value((h4_79981 * 0.12)))})}), listed({Value(186.0), Value(190.0), Value(192.0)}), Value(false)}; invoke(t188420, NM(562), SITE(119208), t188421, uint32_t(3)); }); });
(void)({ const Value t188422 = P15_79974; ({ const Value t188423[] = {listed({listed({add(a2_79975, Value((num(len3_79977) * 0.83))), add(y_79983, Value((h4_79981 * 0.9)))}), listed({add(a2_79975, Value((num(len3_79977) * 0.93))), add(y_79983, Value((h4_79981 * 2.75)))}), listed({add(a2_79975, Value((num(len3_79977) * 0.99))), add(y_79983, Value((h4_79981 * 2.75)))}), listed({add(a2_79975, Value((num(len3_79977) * 0.975))), add(y_79983, Value((h4_79981 * 0.85)))})}), q2_79978}; invoke(t188422, NM(562), SITE(119209), t188423, uint32_t(2)); }); });
(void)({ const Value t188424 = P15_79974; ({ const Value t188425[] = {listed({listed({add(a2_79975, Value((num(len3_79977) * 0.87))), add(y_79983, Value((h4_79981 * 0.8)))}), listed({add(a2_79975, Value((num(len3_79977) * 1.0))), add(y_79983, Value((h4_79981 * 1.05)))}), listed({add(a2_79975, Value((num(len3_79977) * 1.03))), add(y_79983, Value((h4_79981 * 1.0)))}), listed({add(a2_79975, Value((num(len3_79977) * 0.95))), add(y_79983, Value((h4_79981 * 0.66)))})}), listed({Value(196.0), Value(198.0), Value(198.0)})}; invoke(t188424, NM(562), SITE(119210), t188425, uint32_t(2)); }); });
(void)({ const Value t188426 = P15_79974; ({ const Value t188427[] = {listed({listed({add(a2_79975, Value((num(len3_79977) * 0.36))), add(y_79983, Value((h4_79981 * 0.3)))}), listed({add(a2_79975, Value((num(len3_79977) * 0.5))), Value((num(y_79983) - (h4_79981 * 0.1)))}), listed({add(a2_79975, Value((num(len3_79977) * 0.62))), add(y_79983, Value((h4_79981 * 0.06)))}), listed({add(a2_79975, Value((num(len3_79977) * 0.56))), add(y_79983, Value((h4_79981 * 0.34)))})}), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t188426, NM(562), SITE(119211), t188427, uint32_t(2)); }); });
(void)({ const Value t188428 = P15_79974; ({ const Value t188429[] = {add(a2_79975, Value((num(len3_79977) * 0.33))), Value((num(y_79983) - (h4_79981 * 0.52))), Value((num(len3_79977) * 0.085)), Value((h4_79981 * 0.46)), (truthy(get(o_79980, NM(3306), SITE(119212))) ? listed({Value(206.0), Value(212.0), Value(214.0)}) : listed({Value(120.0), Value(126.0), Value(132.0)}))}; invoke(t188428, NM(476), SITE(119213), t188429, uint32_t(5)); }); });
(void)({ const Value t188430 = P15_79974; ({ const Value t188431[] = {add(a2_79975, Value((num(len3_79977) * 0.06))), add(y_79983, Value((h4_79981 * 0.55))), Value((num(len3_79977) * 0.78)), Value((h4_79981 * 0.16)), (truthy(get(o_79980, NM(3306), SITE(119214))) ? listed({Value(206.0), Value(208.0), Value(206.0)}) : q2_79978), Value(false)}; invoke(t188430, NM(476), SITE(119215), t188431, uint32_t(6)); }); });
for (Walk t188432(listed({Value(0.1), Value(0.5)})); t188432.next();) { Value u_79984 = t188432.now();
{
(void)({ const Value t188433 = P15_79974; ({ const Value t188434[] = {listed({listed({listed({add(a2_79975, Value((num(len3_79977) * num(u_79984)))), y_79983}), listed({add(a2_79975, Value((num(len3_79977) * num(u_79984)))), add(b_79976, Value((num(len3_79977) * 0.02)))})})}), get(P15_79974, NM(190), SITE(119216)), Value(1.0)}; invoke(t188433, NM(210), SITE(119217), t188434, uint32_t(3)); }); });
(void)({ const Value t188435 = P15_79974; ({ const Value t188436[] = {add(a2_79975, Value((num(len3_79977) * num(u_79984)))), add(b_79976, Value((num(len3_79977) * 0.016))), Value((num(len3_79977) * 0.016)), listed({Value(44.0), Value(44.0), Value(46.0)}), Value(false)}; invoke(t188435, NM(349), SITE(119218), t188436, uint32_t(5)); }); });
}
}
(void)({ s2_79979; undefined; });
return undefined;
}
// drillrig 95799
Value w13376(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81455 = c[0]; Value q2_81456 = c[1]; Value T6_81457 = c[2]; 
Value P15_81458 = f477(K2_81455, T6_81457, undefined);
(void)({ const Value t192348 = T6_81457; ({ const Value t192349[] = {get(T6_81457, NM(7), SITE(121598)), get(T6_81457, NM(8), SITE(121599)), Value(4.0)}; invoke(t192348, NM(239), SITE(121600), t192349, uint32_t(3)); }); });
(void)({ const Value t192350 = P15_81458; ({ const Value t192351[] = {Value((-3.6)), Value(0.9), Value(6.4), Value(1.4), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t192350, NM(476), SITE(121601), t192351, uint32_t(5)); }); });
(void)({ const Value t192352 = P15_81458; ({ const Value t192353[] = {Value(1.0), Value(2.3), Value(1.8), Value(1.5), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t192352, NM(476), SITE(121602), t192353, uint32_t(5)); }); });
(void)({ const Value t192354 = P15_81458; ({ const Value t192355[] = {Value(1.4), Value(2.7), Value(1.1), Value(0.9), listed({Value(84.0), Value(104.0), Value(114.0)})}; invoke(t192354, NM(476), SITE(121603), t192355, uint32_t(5)); }); });
(void)({ const Value t192356 = P15_81458; ({ const Value t192357[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(0.8)}), listed({Value(3.0), Value(0.8)}), listed({Value(3.0), Value(0.0)})}), listed({Value(64.0), Value(62.0), Value(60.0)})}; invoke(t192356, NM(562), SITE(121604), t192357, uint32_t(2)); }); });
(void)({ const Value t192358 = P15_81458; ({ const Value t192359[] = {listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-3.4)), Value(12.0)})}), listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-2.4)), Value(12.0)})}), Value(7.0), listed({Value(180.0), Value(80.0), Value(56.0)}), Value(1.0)}; invoke(t192358, NM(571), SITE(121605), t192359, uint32_t(5)); }); });
(void)({ const Value t192360 = P15_81458; ({ const Value t192361[] = {listed({listed({listed({Value((-2.9)), Value(0.0)}), listed({Value((-2.9)), Value(9.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.6)}; invoke(t192360, NM(210), SITE(121606), t192361, uint32_t(3)); }); });
(void)({ const Value t192362 = P15_81458; ({ const Value t192363[] = {Value((-2.9)), Value(12.2), Value(1.8), listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t192362, NM(133), SITE(121607), t192363, uint32_t(4)); }); });
if (truthy(({ const Value t192365 = ({ const Value t192364[] = {K2_81455}; call(G.day7_3003, undefined, t192364, uint32_t(1)); }); !truthy(t192365) ? t192365 : Value(less(get(get(K2_81455, NM(501), SITE(121608)), NM(754), SITE(121609)), Value(0.3), 0)); }))) {
{ double e_81459 = 0.0;
for (; (e_81459 < 5.0); (e_81459 = (e_81459 + 1.0))) {
{
Value u_81460 = ({ Value t192367 = get(K2_81455, NM(502), SITE(121610)); f417(t192367, 0.3, e_81459, Value(5.0), undefined); });
(void)({ Value t192377 = get(K2_81455, NM(186), SITE(121611)); Value t192378 = ({ const Value t192368 = P15_81458; ({ const Value t192369[] = {Value(((-2.9) - (num(u_81460) * 3.0)))}; invoke(t192368, NM(477), SITE(121612), t192369, uint32_t(1)); }); }); Value t192379 = ({ const Value t192370 = P15_81458; ({ const Value t192371[] = {Value((0.4 + (num(u_81460) * 1.6)))}; invoke(t192370, NM(560), SITE(121613), t192371, uint32_t(1)); }); }); double t192380 = ({ double t192372 = (0.5 + (1.4 * num(u_81460))); (t192372 * num(get(P15_81458, NM(302), SITE(121614)))); }); Value t192381 = ({ const Value t192373 = K2_81455; ({ const Value t192374[] = {get(get(K2_81455, NM(207), SITE(121615)), NM(579), SITE(121616)), ({ const Value t192375 = get(K2_81455, NM(207), SITE(121617)); ({ const Value t192376[] = {listed({Value(190.0), Value(150.0), Value(118.0)})}; invoke(t192375, NM(193), SITE(121618), t192376, uint32_t(1)); }); }), Value(0.6)}; invoke(t192373, NM(556), SITE(121619), t192374, uint32_t(3)); }); }); double t192382 = (0.3 * (1.0 - num(u_81460))); f425(t192377, t192378, t192379, t192380, t192381, Value(t192382), Value(e_81459)); });
}
} }
}
if (truthy(({ const Value t192383[] = {K2_81455}; call(G.out5_3001, undefined, t192383, uint32_t(1)); }))) {
(void)({ const Value t192384[] = {K2_81455, q2_81456, Value((-5.4)), made(SHAPE(1905), {Value(1.0), Value(4.0), TX(12951), TX(1076)})}; call(G.one7_3004, undefined, t192384, uint32_t(4)); });
}
return undefined;
}
// prospector 95829
Value w13378(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81470 = c[0]; Value q2_81471 = c[1]; Value T6_81472 = c[2]; 
Value P15_81473 = f477(K2_81470, T6_81472, undefined);
(void)({ const Value t192412[] = {P15_81473, Value(5.0), Value(3.2), Value(1.9), listed({Value(214.0), Value(200.0), Value(164.0)})}; call(G.tent_3013, undefined, t192412, uint32_t(5)); });
(void)({ const Value t192413[] = {K2_81470, P15_81473, Value((-4.6)), Value(1.4), get(q2_81471, NM(495), SITE(121642))}; call(G.creek_3007, undefined, t192413, uint32_t(5)); });
(void)({ const Value t192414[] = {K2_81470, q2_81471, Value((-0.3)), made(SHAPE(2003), {TX(1235), Value((-1.0)), Value(2.0), TX(12502), TX(12953)})}; call(G.doer_3006, undefined, t192414, uint32_t(4)); });
(void)({ const Value t192415 = P15_81473; ({ const Value t192416[] = {listed({listed({Value((-1.14)), Value(0.36)}), listed({Value((-0.62)), Value(0.36)}), listed({Value((-0.72)), Value(0.24)}), listed({Value((-1.04)), Value(0.24)})}), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t192415, NM(562), SITE(121643), t192416, uint32_t(2)); }); });
(void)({ const Value t192417 = K2_81470; ({ const Value t192418[] = {TX(1218), add(get(q2_81471, NM(103), SITE(121644)), Value(2.4)), get(q2_81471, NM(493), SITE(121645)), made(SHAPE(2004), {Value(1.0), TX(12954), Value(0.3), get(K2_81470, NM(502), SITE(121646))})}; invoke(t192417, NM(1152), SITE(121647), t192418, uint32_t(4)); }); });
(void)({ const Value t192419 = P15_81473; ({ const Value t192420[] = {Value(1.9), Value(1.0), Value(0.8), Value(0.4), listed({Value(176.0), Value(140.0), Value(96.0)})}; invoke(t192419, NM(476), SITE(121648), t192420, uint32_t(5)); }); });
(void)({ const Value t192421 = P15_81473; ({ const Value t192422[] = {listed({listed({listed({Value(1.8), Value(0.9)}), listed({Value(1.9), Value(1.7)})})}), get(P15_81473, NM(190), SITE(121649)), Value(1.0)}; invoke(t192421, NM(210), SITE(121650), t192422, uint32_t(3)); }); });
return undefined;
}
// rimlodge 96638
Value w13459(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82006 = c[0]; Value i_82007 = c[1]; Value T6_82008 = c[2]; 
Value P15_82009 = ({ const Value t193858[] = {K2_82006, ({ const Value t193859[] = {K2_82006, i_82007, T6_82008}; call(G.atRoad_3022, undefined, t193859, uint32_t(3)); })}; call(G.kit4_3020, undefined, t193858, uint32_t(2)); }); Value log_82010 = listed({Value(96.0), Value(70.0), Value(52.0)}); Value st6_82011 = listed({Value(196.0), Value(178.0), Value(148.0)}); Value rf_82012 = listed({Value(104.0), Value(84.0), Value(70.0)});

(void)f13460((-24.0), 19.0, 2.0, P15_82009, st6_82011, log_82010, i_82007, rf_82012);
(void)f13460(6.0, 19.0, 2.0, P15_82009, st6_82011, log_82010, i_82007, rf_82012);
(void)f13460((-6.0), 13.0, 3.0, P15_82009, st6_82011, log_82010, i_82007, rf_82012);
(void)({ const Value t193860 = P15_82009; ({ const Value t193861[] = {listed({listed({Value((-1.8)), Value(13.8)}), listed({Value((-1.4)), Value(17.0)}), listed({Value(2.4), Value(17.0)}), listed({Value(2.8), Value(13.8)})}), log_82010}; invoke(t193860, NM(562), SITE(122520), t193861, uint32_t(2)); }); });
(void)({ const Value t193862 = P15_82009; ({ const Value t193863[] = {listed({listed({Value((-2.6)), Value(16.8)}), listed({Value(0.5), Value(21.0)}), listed({Value(3.6), Value(16.8)})}), ({ const Value t193864 = P15_82009; ({ const Value t193865[] = {rf_82012}; invoke(t193864, NM(565), SITE(122521), t193865, uint32_t(1)); }); })}; invoke(t193862, NM(562), SITE(122522), t193863, uint32_t(2)); }); });
(void)({ const Value t193866 = P15_82009; ({ const Value t193867[] = {Value((-19.0)), Value(12.0), Value(1.6), Value(3.4), st6_82011}; invoke(t193866, NM(476), SITE(122523), t193867, uint32_t(5)); }); });
(void)({ const Value t193868 = P15_82009; ({ const Value t193869[] = {Value(18.0), Value(12.0), Value(1.6), Value(3.4), st6_82011}; invoke(t193868, NM(476), SITE(122524), t193869, uint32_t(5)); }); });
(void)({ const Value t193870 = P15_82009; ({ const Value t193871[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(3.5)}), listed({Value(8.0), Value(3.5)}), listed({Value(8.4), Value(2.8)})}), ({ const Value t193872 = P15_82009; ({ const Value t193873[] = {rf_82012}; invoke(t193872, NM(565), SITE(122525), t193873, uint32_t(1)); }); })}; invoke(t193870, NM(562), SITE(122526), t193871, uint32_t(2)); }); });
for (Walk t193874(listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.2), Value(7.8)})); t193874.next();) { Value a2_82021 = t193874.now();
(void)({ const Value t193875 = P15_82009; ({ const Value t193876[] = {Value((num(a2_82021) - 0.15)), Value(0.0), Value(0.3), Value(2.8), log_82010, Value(false)}; invoke(t193875, NM(476), SITE(122527), t193876, uint32_t(6)); }); });
}
(void)({ const Value t193877 = P15_82009; ({ const Value t193878[] = {Value((-0.4)), Value(0.0), Value(1.8), Value(2.2), listed({Value(132.0), Value(70.0), Value(50.0)})}; invoke(t193877, NM(476), SITE(122528), t193878, uint32_t(5)); }); });
(void)({ const Value t193879 = P15_82009; ({ const Value t193880[] = {Value(0.5), Value(2.0), Value(8.0), G.WARM4_1157, Value(0.3)}; invoke(t193879, NM(572), SITE(122529), t193880, uint32_t(5)); }); });
(void)({ const Value t193881 = P15_82009; ({ const Value t193882[] = {Value((-18.2)), Value(15.4), Value(0.2), Value(1.4), Value(9.0), Value(0.2), Value(7.0)}; invoke(t193881, NM(573), SITE(122530), t193882, uint32_t(7)); }); });
if (less(({ const Value t193883[] = {K2_82006}; call(G.doyOf_1165, undefined, t193883, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_82022 = 0.0;
for (; (e_82022 < 30.0); (e_82022 = (e_82022 + 1.0))) {
(void)({ const Value t193885 = P15_82009; ({ const Value t193886[] = {Value(((-24.0) + (e_82022 * 1.7))), Value(8.2), Value(1.8), ({ Value t193887 = listed({listed({Value(255.0), Value(90.0), Value(70.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(110.0), Value(220.0), Value(130.0)})}); element(t193887, Jmod(e_82022, 3.0)); }), Value(0.9)}; invoke(t193885, NM(133), SITE(122531), t193886, uint32_t(5)); }); });
} }
}
(void)({ const Value t193888 = P15_82009; ({ const Value t193889[] = {Value((-28.6)), Value(0.0), Value(9.0), TX(541), Value(1.0)}; invoke(t193888, NM(574), SITE(122532), t193889, uint32_t(5)); }); });
(void)({ const Value t193890[] = {K2_82006, i_82007, Value((num(get(i_82007, NM(493), SITE(122533))) - 0.8)), listed({listed({Value((-4.6)), made(SHAPE(56), {TX(1320), Value(1.0)})}), listed({Value((-3.0)), made(SHAPE(56), {TX(1320), Value(1.0)})}), listed({Value(3.4), made(SHAPE(276), {Value((-1.0)), TX(1074)})}), listed({Value(10.0), made(SHAPE(272), {Value(1.0)})})})}; call(G.people4_3023, undefined, t193890, uint32_t(4)); });
(void)({ const Value t193891[] = {K2_82006, i_82007, Value((num(get(i_82007, NM(493), SITE(122534))) - 0.6)), listed({listed({Value((-17.0)), TX(2191), TX(817), Value(1.0), Value(12.0)}), listed({Value(19.0), TX(186), TX(12506)})})}; call(G.cars3_3024, undefined, t193891, uint32_t(4)); });
return undefined;
}
// hyenas 98081
Value w13609(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82651 = c[0]; Value q2_82652 = c[1]; Value T6_82653 = c[2]; 
(void)f2983(K2_82651, q2_82652, T6_82653, TX(1550), ({ const Value t194817[] = {T6_82653, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3098, undefined, t194817, uint32_t(4)); }), 3.0, 1.5, 90.0, undefined);
{ double j_82654 = 0.0;
for (; (j_82654 < 1.0); (j_82654 = (j_82654 + 1.0))) {
(void)f2989(K2_82651, q2_82652, T6_82653, 10.0, 0.8);
} }
return undefined;
}
// crocs 98138
Value w13625(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82707 = c[0]; Value q2_82708 = c[1]; Value T6_82709 = c[2]; 
Value lv_82710 = ({ const Value t194909 = ({ Value t194902; t194902 = ({ const Value t194904 = get(({ Value t194903 = get(K2_82707, NM(646), SITE(123032)); element(t194903, get(K2_82707, NM(647), SITE(123033))); }), NM(701), SITE(123034)); if (t194904.none()) goto L194901; get(t194904, NM(702), SITE(123035)); }); L194901: t194902; }); !t194909.none() ? t194909 : ({ Value t194906; t194906 = ({ const Value t194908 = get(({ Value t194907 = get(K2_82707, NM(646), SITE(123036)); element(t194907, get(K2_82707, NM(649), SITE(123037))); }), NM(701), SITE(123038)); if (t194908.none()) goto L194905; get(t194908, NM(702), SITE(123039)); }); L194905: t194906; }); });
if (equal(lv_82710, ({ 0.0; undefined; }))) {
return undefined;
}
Value n3_82711 = ({ const Value t194910[] = {T6_82709, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3098, undefined, t194910, uint32_t(4)); }); Value y_82712 = ({ const Value t194911 = K2_82707; ({ const Value t194912[] = {lv_82710, get(q2_82708, NM(493), SITE(123040))}; invoke(t194911, NM(593), SITE(123041), t194912, uint32_t(2)); }); }); double m3_82713 = ({ Value t194914 = get(K2_82707, NM(116), SITE(123042)); (num(t194914) / num(({ Value t194913 = get(q2_82708, NM(493), SITE(123043)); add(t194913, get(K2_82707, NM(587), SITE(123044))); }))); }); Value P15_82714 = ({ const Value t194915[] = {K2_82707, ({ const Value t194916 = K2_82707; ({ const Value t194917[] = {get(q2_82708, NM(103), SITE(123045)), get(q2_82708, NM(493), SITE(123046))}; invoke(t194916, NM(592), SITE(123047), t194917, uint32_t(2)); }); }), y_82712, Value(m3_82713), get(T6_82709, NM(190), SITE(123048))}; call(G.pen4_2825, undefined, t194915, uint32_t(5)); }); double L5_82715 = (5.0 + (5.5 * num(n3_82711)));
(void)({ const Value t194918 = P15_82714; ({ const Value t194919[] = {listed({listed({Value((-4.4)), Value((-0.1))}), listed({Value((-3.0)), Value(0.12)}), listed({Value(0.0), Value(0.3)}), listed({Value((L5_82715 * 0.4)), Value(0.34)}), listed({Value((L5_82715 * 0.8)), Value(0.16)}), listed({Value(L5_82715), Value((-0.1))})}), ({ const Value t194920 = T6_82709; ({ const Value t194921[] = {listed({Value(196.0), Value(172.0), Value(124.0)})}; invoke(t194920, NM(204), SITE(123049), t194921, uint32_t(1)); }); })}; invoke(t194918, NM(562), SITE(123050), t194919, uint32_t(2)); }); });
{ double j_82716 = 0.0;
for (; less(Value(j_82716), n3_82711, 0); (j_82716 = (j_82716 + 1.0))) {
(void)({ const Value t194923 = K2_82707; ({ const Value t194924[] = {TX(13044), ({ Value t194925 = add(get(q2_82708, NM(103), SITE(123051)), Value(0.4)); add(t194925, Value((j_82716 * 5.5))); }), get(q2_82708, NM(493), SITE(123052)), made(SHAPE(2041), {Value((less(({ const Value t194926 = T6_82709; ({ const Value t194927[] = {Value((8.0 + j_82716))}; invoke(t194926, NM(61), SITE(123053), t194927, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.1), Value((num(y_82712) - (0.28 * m3_82713)))})}; invoke(t194923, NM(1152), SITE(123054), t194924, uint32_t(4)); }); });
} }
return undefined;
}
// function 98330
Value w13653(const Call& c) { (void)c;   const Value K2_82850 = c.fn->held_()[0]; const Value q2_82851 = c.fn->held_()[1];  Value X_82862 = c[0]; 
return ({ const Value t195416 = get(K2_82850, NM(104), SITE(123349)); ({ const Value t195417[] = {X_82862, get(q2_82851, NM(493), SITE(123350))}; invoke(t195416, NM(81), SITE(123351), t195417, uint32_t(2)); }); });
}
// function 98909
Value w13725(const Call& c) { (void)c;   const Value K2_83236 = c.fn->held_()[0]; const Value i_83237 = c.fn->held_()[1];   
{ double j_83244 = 0.0;
for (; (j_83244 < 5.0); (j_83244 = (j_83244 + 1.0))) {
(void)({ const Value t196611 = K2_83236; ({ const Value t196612[] = {({ Value t196613 = add(get(i_83237, NM(103), SITE(124148)), Value(10.0)); add(t196613, Value((j_83244 * 1.3))); }), Value((num(get(i_83237, NM(493), SITE(124149))) - 1.0)), ({ Obj* t196614 = object(4); copyInto(t196614, ({ const Value t196615 = K2_83236; ({ const Value t196616[] = {Value(Jmod(num(({ Value t196617 = get(i_83237, NM(492), SITE(124150)); add(t196617, Value(j_83244)); })), 67.0))}; invoke(t196615, NM(631), SITE(124151), t196616, uint32_t(1)); }); })); t196614->put(NM(460), ({ Value t196618 = listed({TX(12930), TX(13085), TX(12930), TX(13086), TX(1160)}); element(t196618, j_83244); })); t196614->put(NM(152), Value(((j_83244 == 2.0) ? 0.7 : 1.0))); t196614->put(NM(370), Value((truthy(double(i32(j_83244) & i32(1.0))) ? (-1.0) : 1.0))); Value{t196614}; })}; invoke(t196611, NM(505), SITE(124152), t196612, uint32_t(3)); }); });
} }
return undefined;
}
// function 99731
Value w13770(const Call& c) { (void)c;     Value a2_83551 = c[0]; 
return listed({listed({Value((num(a2_83551) * 0.5)), Value(6.5)}), listed({a2_83551, Value(2.9)})});
}
// waterfall 101661
Value w13972(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84353 = c[0]; Value i_84354 = c[1]; Value T6_84355 = c[2]; 
const Value t199458 = T6_84355; needObject(t199458); Value r4_84356 = get(t199458, NM(61), SITE(125863)); Value P15_84357 = ({ const Value t199459[] = {K2_84353, get(T6_84355, NM(477), SITE(125864)), add(get(T6_84355, NM(8), SITE(125865)), Value(1.0)), get(T6_84355, NM(302), SITE(125866)), get(T6_84355, NM(49), SITE(125867))}; call(G.pen5_3174, undefined, t199459, uint32_t(5)); }); const Value t199460 = K2_84353; needObject(t199460); Value c2_84358 = get(t199460, NM(186), SITE(125868)); Value css12_84359 = get(t199460, NM(555), SITE(125869)); Value L5_84360 = get(t199460, NM(207), SITE(125870)); Value time_84361 = get(t199460, NM(502), SITE(125871)); double H7_84362 = (26.0 + (14.0 * num(({ const Value t199461[] = {Value(1.0)}; call(r4_84356, undefined, t199461, uint32_t(1)); })))); double W9_84363 = (118.0 + (46.0 * num(({ const Value t199462[] = {Value(4.0)}; call(r4_84356, undefined, t199462, uint32_t(1)); })))); double full_84364 = (0.6 + (0.4 * num(get(get(K2_84353, NM(501), SITE(125872)), NM(754), SITE(125873))))); double n3_84366 = (truthy(G.FINE2_3185) ? 44.0 : 24.0); Value wood5_84367 = ({ const Value t199463 = T6_84355; ({ const Value t199464[] = {listed({Value(69.0), Value(85.0), Value(52.0)})}; invoke(t199463, NM(559), SITE(125874), t199464, uint32_t(1)); }); }); Value wood22_84368 = ({ const Value t199465 = T6_84355; ({ const Value t199466[] = {listed({Value(86.0), Value(104.0), Value(63.0)})}; invoke(t199465, NM(559), SITE(125875), t199466, uint32_t(1)); }); }); Value deep4_84369 = ({ const Value t199467 = T6_84355; ({ const Value t199468[] = {listed({Value(58.0), Value(72.0), Value(46.0)})}; invoke(t199467, NM(559), SITE(125876), t199468, uint32_t(1)); }); }); Value face7_84370 = ({ const Value t199469 = T6_84355; ({ const Value t199470[] = {listed({Value(118.0), Value(110.0), Value(96.0)})}; invoke(t199469, NM(559), SITE(125877), t199470, uint32_t(1)); }); }); Value white2_84371 = ({ const Value t199471[] = {({ const Value t199472 = K2_84353; ({ const Value t199473[] = {get(L5_84360, NM(579), SITE(125878)), G.WHITE14_3164, Value((0.3 + (0.5 * num(get(L5_84360, NM(576), SITE(125879))))))}; invoke(t199472, NM(556), SITE(125880), t199473, uint32_t(3)); }); }), Value(0.94)}; call(css12_84359, undefined, t199471, uint32_t(2)); });
double side8_84372 = (less(({ const Value t199474[] = {Value(5.0)}; call(r4_84356, undefined, t199474, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); Value hill2_84374 = Value(array());
{ double e_84386 = 0.0;
for (; (e_84386 <= n3_84366); (e_84386 = (e_84386 + 1.0))) {
{
double u_84387 = (((e_84386 / n3_84366) * 2.0) - 1.0); Value k_84388 = ({ const Value t199476[] = {Value((1.0 - std::fabs(u_84387))), Value(0.0), Value(0.22)}; call(G.ease_267, undefined, t199476, uint32_t(3)); });
(void)({ const Value t199477 = hill2_84374; ({ const Value t199478[] = {listed({Value(((u_84387 * W9_84363) + ((num(({ const Value t199479[] = {Value((100.0 + e_84386))}; call(r4_84356, undefined, t199479, uint32_t(1)); })) - 0.5) * 1.6))), Value(({ double t199483 = ({ double t199480 = f13973((u_84387 * W9_84363), K2_84353, i_84354); (t199480 + f13974(u_84387, H7_84362, side8_84372, i_84354)); }); (t199483 + (num(k_84388) * (2.4 + ({ double t199482 = (truthy(double(i32(e_84386) & i32(1.0))) ? 2.6 : 0.4); (t199482 * num(({ const Value t199481[] = {Value((140.0 + e_84386))}; call(r4_84356, undefined, t199481, uint32_t(1)); }))); })))); }))})}; invoke(t199477, NM(2), SITE(125881), t199478, uint32_t(1)); }); });
}
} }
{ double e_84389 = n3_84366;
for (; (e_84389 >= 0.0); (void)(e_84389 = (e_84389 - 3.0))) {
{
double a2_84390 = ((((e_84389 / n3_84366) * 2.0) - 1.0) * W9_84363);
(void)({ const Value t199485 = hill2_84374; ({ const Value t199486[] = {listed({Value(a2_84390), Value((f13973(a2_84390, K2_84353, i_84354) - 1.0))})}; invoke(t199485, NM(2), SITE(125882), t199486, uint32_t(1)); }); });
}
} }
(void)({ const double t199487 = 0.8; set(get(K2_84353, NM(186), SITE(125883)), NM(290), Value(t199487), SITE(125884)); t199487; });
(void)({ const Value t199488 = P15_84357; ({ const Value t199489[] = {hill2_84374, wood5_84367}; invoke(t199488, NM(562), SITE(125885), t199489, uint32_t(2)); }); });
{ double e_84391 = 0.0;
for (; (e_84391 < 18.0); (e_84391 = (e_84391 + 1.0))) {
{
double u_84392 = (((num(({ double t199492 = e_84391; add(Value(t199492), ({ const Value t199491[] = {Value((200.0 + e_84391))}; call(r4_84356, undefined, t199491, uint32_t(1)); })); })) / 18.0) * 1.3) - 0.65); double a2_84393 = (u_84392 * W9_84363);
if ((std::fabs(a2_84393) < 15.0)) {
continue;
}
(void)({ const Value t199493 = P15_84357; ({ const Value t199494[] = {({ const Value t199495[] = {({ Value t199496 = get(i_84354, NM(492), SITE(125886)); add(t199496, Value(e_84391)); }), Value(a2_84393), Value((({ double t199499 = f13973(a2_84393, K2_84353, i_84354); (t199499 + ({ double t199498 = f13974(u_84392, H7_84362, side8_84372, i_84354); (t199498 * (0.12 + (0.74 * num(({ const Value t199497[] = {Value((220.0 + e_84391))}; call(r4_84356, undefined, t199497, uint32_t(1)); }))))); })); }) + 1.0)), Value((4.0 + (4.0 * num(({ const Value t199500[] = {Value((240.0 + e_84391))}; call(r4_84356, undefined, t199500, uint32_t(1)); }))))), Value((2.0 + (1.6 * num(({ const Value t199501[] = {Value((260.0 + e_84391))}; call(r4_84356, undefined, t199501, uint32_t(1)); }))))), Value(11.0), Value(0.3)}; call(G.blob2_3187, undefined, t199495, uint32_t(7)); }), (truthy(Jmod(e_84391, 3.0)) ? wood22_84368 : deep4_84369), Value(false)}; invoke(t199493, NM(562), SITE(125887), t199494, uint32_t(3)); }); });
}
} }
double top3_84375 = f13974(0.0, H7_84362, side8_84372, i_84354); Value rock3_84377 = Value(array()); double R6_84378 = (8.0 + (5.0 * num(({ const Value t199502[] = {Value(6.0)}; call(r4_84356, undefined, t199502, uint32_t(1)); }))));
{ double e_84395 = 0.0;
for (; (e_84395 <= 7.0); (e_84395 = (e_84395 + 1.0))) {
{
double v_84396 = (e_84395 / 7.0);
(void)({ const Value t199504 = rock3_84377; ({ const Value t199505[] = {listed({Value((-((R6_84378 * (0.62 + (0.8 * v_84396))) + (2.4 * (num(({ const Value t199506[] = {Value((20.0 + e_84395))}; call(r4_84356, undefined, t199506, uint32_t(1)); })) - 0.5))))), Value(((top3_84375 * (1.0 - v_84396)) - 0.4))})}; invoke(t199504, NM(2), SITE(125888), t199505, uint32_t(1)); }); });
}
} }
{ double e_84397 = 7.0;
for (; (e_84397 >= 0.0); (e_84397 = (e_84397 - 1.0))) {
{
double v_84398 = (e_84397 / 7.0);
(void)({ const Value t199508 = rock3_84377; ({ const Value t199509[] = {listed({Value(((R6_84378 * (0.56 + (0.9 * v_84398))) + (2.4 * (num(({ const Value t199510[] = {Value((30.0 + e_84397))}; call(r4_84356, undefined, t199510, uint32_t(1)); })) - 0.5)))), Value(((top3_84375 * (1.0 - v_84398)) - 0.4))})}; invoke(t199508, NM(2), SITE(125889), t199509, uint32_t(1)); }); });
}
} }
(void)({ const Value t199511 = P15_84357; ({ const Value t199512[] = {rock3_84377, face7_84370}; invoke(t199511, NM(562), SITE(125890), t199512, uint32_t(2)); }); });
Value l_84379 = Value(array());
{ double e_84399 = 0.0;
for (; (e_84399 < 10.0); (e_84399 = (e_84399 + 1.0))) {
{
double v_84400 = (0.1 + (0.085 * e_84399)); double d_84401 = (truthy(double(i32(e_84399) & i32(1.0))) ? 1.0 : (-1.0)); double a2_84402 = (d_84401 * (3.0 + ((R6_84378 - 3.0) * num(({ const Value t199514[] = {Value((40.0 + e_84399))}; call(r4_84356, undefined, t199514, uint32_t(1)); }))))); double b_84403 = (top3_84375 * (1.0 - v_84400));
(void)({ const Value t199515 = l_84379; ({ const Value t199516[] = {(truthy(Jmod(e_84399, 3.0)) ? listed({listed({Value(a2_84402), Value(b_84403)}), listed({Value((a2_84402 + (d_84401 * (3.0 + (3.0 * num(({ const Value t199517[] = {Value((50.0 + e_84399))}; call(r4_84356, undefined, t199517, uint32_t(1)); }))))))), Value((b_84403 - (0.7 * num(({ const Value t199518[] = {Value((60.0 + e_84399))}; call(r4_84356, undefined, t199518, uint32_t(1)); })))))})}) : listed({listed({Value(a2_84402), Value(b_84403)}), listed({Value((a2_84402 + (1.4 * (num(({ const Value t199519[] = {Value((50.0 + e_84399))}; call(r4_84356, undefined, t199519, uint32_t(1)); })) - 0.5)))), Value((b_84403 - (top3_84375 * 0.2)))})}))}; invoke(t199515, NM(2), SITE(125891), t199516, uint32_t(1)); }); });
}
} }
(void)({ const Value t199520 = P15_84357; ({ const Value t199521[] = {l_84379, ({ const Value t199522[] = {G.BLACK12_3166, Value(0.3)}; call(css12_84359, undefined, t199522, uint32_t(2)); }), Value(1.0)}; invoke(t199520, NM(210), SITE(125892), t199521, uint32_t(3)); }); });
Value L__84381 = Value(array()); Value R_2_84382 = Value(array());
for (Walk t199523(row({0.0, 0.12, 0.35, 0.38, 0.55, 0.69, 0.72, 0.88, 1.0})); t199523.next();) { Value v_84405 = t199523.now();
{
(void)({ const Value t199524 = L__84381; ({ const Value t199525[] = {listed({Value(({ double t199526 = f13975(v_84405, i_84354); (t199526 - f13976(v_84405, full_84364)); })), Value(((top3_84375 * (1.0 - num(v_84405))) + 0.2))})}; invoke(t199524, NM(2), SITE(125893), t199525, uint32_t(1)); }); });
(void)({ const Value t199527 = R_2_84382; ({ const Value t199528[] = {listed({Value(({ double t199529 = f13975(v_84405, i_84354); (t199529 + (f13976(v_84405, full_84364) * 1.08)); })), Value(((top3_84375 * (1.0 - num(v_84405))) + 0.2))})}; invoke(t199527, NM(1181), SITE(125894), t199528, uint32_t(1)); }); });
}
}
(void)({ const Value t199530 = P15_84357; ({ const Value t199531[] = {({ const Value t199532 = L__84381; ({ const Value t199533[] = {R_2_84382}; invoke(t199532, NM(358), SITE(125895), t199533, uint32_t(1)); }); }), white2_84371, Value(false)}; invoke(t199530, NM(562), SITE(125896), t199531, uint32_t(3)); }); });
Value s2_84383 = Value(array());
{ double g_84406 = 0.0;
for (; (g_84406 < 9.0); (g_84406 = (g_84406 + 1.0))) {
{
double u_84407 = ((((g_84406 + 0.5) / 9.0) * 2.0) - 1.0); double v_84408 = Jmod(num(({ double t199536 = (num(time_84361) * 0.3); add(Value(t199536), ({ const Value t199535[] = {Value(g_84406), Value(3.0)}; call(G.hash_268, undefined, t199535, uint32_t(2)); })); })), 1.0); double z_84409 = Jmin(1.0, (v_84408 + 0.1));
(void)({ const Value t199537 = s2_84383; ({ const Value t199538[] = {listed({listed({Value(({ double t199539 = f13975(Value(v_84408), i_84354); (t199539 + ((u_84407 * f13976(Value(v_84408), full_84364)) * 0.85)); })), Value((top3_84375 * (1.0 - v_84408)))}), listed({Value(({ double t199540 = f13975(Value(z_84409), i_84354); (t199540 + ((u_84407 * f13976(Value(z_84409), full_84364)) * 0.85)); })), Value((top3_84375 * (1.0 - z_84409)))})})}; invoke(t199537, NM(2), SITE(125897), t199538, uint32_t(1)); }); });
}
} }
(void)({ const Value t199541 = P15_84357; ({ const Value t199542[] = {s2_84383, ({ const Value t199543[] = {({ const Value t199544 = K2_84353; ({ const Value t199545[] = {get(L5_84360, NM(579), SITE(125898)), get(L5_84360, NM(104), SITE(125899)), Value(0.3)}; invoke(t199544, NM(556), SITE(125900), t199545, uint32_t(3)); }); }), Value(0.4)}; call(css12_84359, undefined, t199543, uint32_t(2)); }), Value(0.8)}; invoke(t199541, NM(210), SITE(125901), t199542, uint32_t(3)); }); });
(void)({ const Value t199546 = P15_84357; ({ const Value t199547[] = {({ const Value t199548[] = {get(i_84354, NM(492), SITE(125902)), Value(0.6), Value(0.2), Value((7.0 * full_84364)), Value(0.9), Value(13.0), Value(0.3)}; call(G.blob2_3187, undefined, t199548, uint32_t(7)); }), white2_84371, Value(false)}; invoke(t199546, NM(562), SITE(125903), t199547, uint32_t(3)); }); });
{ double e_84410 = 0.0;
for (; (e_84410 < 4.0); (e_84410 = (e_84410 + 1.0))) {
{
Value u_84411 = f417(time_84361, 0.07, e_84410, Value(4.0), undefined);
(void)({ const Value t199553 = ({ const Value t199550[] = {({ const Value t199551 = K2_84353; ({ const Value t199552[] = {get(L5_84360, NM(579), SITE(125904)), G.WHITE14_3164, Value((0.5 * num(get(L5_84360, NM(576), SITE(125905)))))}; invoke(t199551, NM(556), SITE(125906), t199552, uint32_t(3)); }); }), Value((0.2 * std::sin((num(u_84411) * M_PI))))}; call(css12_84359, undefined, t199550, uint32_t(2)); }); set(c2_84358, NM(27), t199553, SITE(125907)); t199553; });
(void)({ const Value t199554 = c2_84358; invoke(t199554, NM(119), SITE(125908), nullptr, uint32_t(0)); });
(void)({ const Value t199555 = c2_84358; ({ const Value t199556[] = {({ const Value t199557 = P15_84357; ({ const Value t199558[] = {Value(({ double t199559 = ((e_84410 - 1.5) * 3.4); (t199559 + (num(u_84411) * 3.0)); }))}; invoke(t199557, NM(477), SITE(125909), t199558, uint32_t(1)); }); }), ({ const Value t199560 = P15_84357; ({ const Value t199561[] = {Value((1.2 + (num(u_84411) * 5.0)))}; invoke(t199560, NM(560), SITE(125910), t199561, uint32_t(1)); }); }), Value(({ double t199562 = (3.0 + (num(u_84411) * 5.0)); (t199562 * num(get(T6_84355, NM(302), SITE(125911)))); })), Value(({ double t199563 = (1.4 + (num(u_84411) * 2.4)); (t199563 * num(get(T6_84355, NM(302), SITE(125912)))); })), Value(0.0), Value(0.0), Value(G.TAU41_3163)}; invoke(t199555, NM(324), SITE(125913), t199556, uint32_t(7)); }); });
(void)({ const Value t199564 = c2_84358; invoke(t199564, NM(204), SITE(125914), nullptr, uint32_t(0)); });
}
} }
{ double e_84412 = 0.0;
for (; (e_84412 < 8.0); (e_84412 = (e_84412 + 1.0))) {
{
double d_84413 = (truthy(double(i32(e_84412) & i32(1.0))) ? 1.0 : (-1.0)); double v_84414 = (double(i32(e_84412) >> (u32(1.0) & 31)) / 3.0);
(void)({ const Value t199566 = P15_84357; ({ const Value t199567[] = {({ const Value t199568[] = {({ Value t199569 = add(get(i_84354, NM(492), SITE(125915)), Value(40.0)); add(t199569, Value(e_84412)); }), Value((d_84413 * ((R6_84378 * (0.7 + (0.85 * v_84414))) + 2.0))), Value((((top3_84375 * (1.0 - v_84414)) * 0.96) + 1.0)), Value((3.4 + (1.8 * num(({ const Value t199570[] = {Value((80.0 + e_84412))}; call(r4_84356, undefined, t199570, uint32_t(1)); }))))), add(Value(2.0), ({ const Value t199571[] = {Value((90.0 + e_84412))}; call(r4_84356, undefined, t199571, uint32_t(1)); })), Value(11.0), Value(0.3)}; call(G.blob2_3187, undefined, t199568, uint32_t(7)); }), (truthy(Jmod(e_84412, 3.0)) ? wood22_84368 : wood5_84367), Value(false)}; invoke(t199566, NM(562), SITE(125916), t199567, uint32_t(3)); }); });
}
} }
return undefined;
}
// dragonfruit 102173
Value w14005(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84728 = c[0]; Value i_84729 = c[1]; Value T6_84730 = c[2]; 
const Value t200680 = K2_84728; needObject(t200680); Value c2_84731 = get(t200680, NM(186), SITE(126637)); Value css12_84732 = get(t200680, NM(555), SITE(126638)); Value L5_84733 = get(t200680, NM(207), SITE(126639)); Value P15_84734 = ({ const Value t200681[] = {K2_84728, get(T6_84730, NM(477), SITE(126640)), add(get(T6_84730, NM(8), SITE(126641)), Value(1.0)), get(T6_84730, NM(302), SITE(126642)), get(T6_84730, NM(49), SITE(126643))}; call(G.pen5_3174, undefined, t200681, uint32_t(5)); }); Value col_84735 = ({ const Value t200682 = T6_84730; ({ const Value t200683[] = {listed({Value(102.0), Value(123.0), Value(77.0)})}; invoke(t200682, NM(559), SITE(126644), t200683, uint32_t(1)); }); });
(void)({ const double t200684 = 0.8; set(c2_84731, NM(290), Value(t200684), SITE(126645)); t200684; });
{ double j_84736 = (-9.0);
for (; (j_84736 <= 9.0); (j_84736 = (j_84736 + 1.0))) {
{
double a2_84737 = (j_84736 * 3.1);
(void)({ const Value t200686 = P15_84734; ({ const Value t200687[] = {listed({listed({listed({Value(a2_84737), Value(0.0)}), listed({Value(a2_84737), Value(1.3)})})}), ({ const Value t200688 = T6_84730; ({ const Value t200689[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t200688, NM(559), SITE(126646), t200689, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T6_84730, NM(302), SITE(126647))))))}; invoke(t200686, NM(210), SITE(126648), t200687, uint32_t(3)); }); });
(void)({ const Value t200690 = P15_84734; ({ const Value t200691[] = {listed({listed({Value((a2_84737 - 0.2)), Value(1.5)}), listed({Value((a2_84737 - 1.2)), Value(2.0), Value((a2_84737 - 1.1)), Value(0.5)}), listed({Value((a2_84737 - 0.7)), Value(1.4), Value(a2_84737), Value(1.7)}), listed({Value((a2_84737 + 0.7)), Value(1.4), Value((a2_84737 + 1.1)), Value(0.5)}), listed({Value((a2_84737 + 1.2)), Value(2.0), Value((a2_84737 + 0.2)), Value(1.5)}), listed({Value(a2_84737), Value(1.9)})}), col_84735}; invoke(t200690, NM(747), SITE(126649), t200691, uint32_t(2)); }); });
if (less(({ const Value t200692[] = {get(i_84729, NM(492), SITE(126650)), Value((j_84736 + 20.0))}; call(G.hash_268, undefined, t200692, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t200693 = P15_84734; ({ const Value t200694[] = {Value((a2_84737 + 0.7)), Value(1.0), Value(0.15), ({ const Value t200695 = T6_84730; ({ const Value t200696[] = {listed({Value(206.0), Value(62.0), Value(92.0)})}; invoke(t200695, NM(559), SITE(126651), t200696, uint32_t(1)); }); }), Value(false)}; invoke(t200693, NM(349), SITE(126652), t200694, uint32_t(5)); }); });
}
}
} }
if (less(get(L5_84733, NM(65), SITE(126653)), Value(0.01), 1)) {
{
(void)({ const Value t200697 = c2_84731; invoke(t200697, NM(35), SITE(126654), nullptr, uint32_t(0)); });
(void)({ const Value t200698 = c2_84731; ({ const Value t200699[] = {get(T6_84730, NM(477), SITE(126655)), ({ const Value t200700 = P15_84734; ({ const Value t200701[] = {Value(1.6)}; invoke(t200700, NM(560), SITE(126656), t200701, uint32_t(1)); }); })}; invoke(t200698, NM(187), SITE(126657), t200699, uint32_t(2)); }); });
(void)({ const Value t200702 = c2_84731; ({ const Value t200703[] = {Value(1.0), Value(0.12)}; invoke(t200702, NM(188), SITE(126658), t200703, uint32_t(2)); }); });
(void)({ const Value t200704[] = {K2_84728, Value(0.0), Value(0.0), Value((34.0 * num(get(T6_84730, NM(302), SITE(126659))))), listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.6 * num(get(L5_84733, NM(65), SITE(126660)))))}; call(G.glow3_3175, undefined, t200704, uint32_t(6)); });
(void)({ const Value t200705 = c2_84731; invoke(t200705, NM(40), SITE(126661), nullptr, uint32_t(0)); });
Value l_84738 = Value(array());
for (Walk t200706(listed({listed({Value(0.0), Value(9.0)}), listed({Value(26.0), Value(14.0)}), listed({Value(58.0), Value(20.0)})})); t200706.next();) { const Value t200707 = listOf(t200706.now()); Value dz__84739 = element(t200707, 0.0); Value n3_84740 = element(t200707, 1.0);
{
Value z_84741 = add(get(i_84729, NM(493), SITE(126662)), dz__84739); double m3_84742 = ({ Value t200708 = get(K2_84728, NM(116), SITE(126663)); (num(t200708) / num(add(z_84741, get(K2_84728, NM(587), SITE(126664))))); }); double y_84743 = (num(({ const Value t200709 = K2_84728; ({ const Value t200710[] = {Value(1.5), z_84741}; invoke(t200709, NM(593), SITE(126665), t200710, uint32_t(2)); }); })) - (2.0 * m3_84742));
{ double j_84744 = (-num(n3_84740));
for (; less(Value(j_84744), n3_84740, 2); (j_84744 = (j_84744 + 1.0))) {
(void)({ const Value t200712 = l_84738; ({ const Value t200713[] = {listed({({ const Value t200714 = K2_84728; ({ const Value t200715[] = {({ Value t200716 = get(i_84729, NM(103), SITE(126666)); add(t200716, Value((j_84744 * 3.1))); }), z_84741}; invoke(t200714, NM(592), SITE(126667), t200715, uint32_t(2)); }); }), Value(y_84743)})}; invoke(t200712, NM(2), SITE(126668), t200713, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t200718 = ({ const Value t200717[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), get(L5_84733, NM(65), SITE(126669))}; call(css12_84732, undefined, t200717, uint32_t(2)); }); set(c2_84731, NM(27), t200718, SITE(126670)); t200718; });
for (Walk t200719(l_84738); t200719.next();) { const Value t200720 = listOf(t200719.now()); Value x_84745 = element(t200720, 0.0); Value y_84746 = element(t200720, 1.0);
(void)({ const Value t200721 = c2_84731; ({ const Value t200722[] = {Value((num(x_84745) - 0.7)), Value((num(y_84746) - 0.7)), Value(1.5), Value(1.5)}; invoke(t200721, NM(46), SITE(126671), t200722, uint32_t(4)); }); });
}
}
}
return undefined;
}
// teapickers 104750
Value w14170(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86051 = c[0]; Value q2_86052 = c[1]; Value T6_86053 = c[2]; 
double n3_86054 = (5.0 + double(i32((num(({ const Value t204522 = T6_86053; ({ const Value t204523[] = {Value(1.0)}; invoke(t204522, NM(61), SITE(129086), t204523, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_86055 = get(T6_86053, NM(204), SITE(129087)); const Value t204524 = K2_86051; needObject(t204524); Value c2_86056 = get(t204524, NM(186), SITE(129088));
{ double j_86057 = 0.0;
for (; (j_86057 < n3_86054); (j_86057 = (j_86057 + 1.0))) {
{
Value X_86058 = ({ Value t204529 = ({ Value t204526 = get(q2_86052, NM(103), SITE(129089)); add(t204526, Value(((j_86057 - (n3_86054 / 2.0)) * 2.3))); }); add(t204529, Value((0.7 * num(({ const Value t204527 = T6_86053; ({ const Value t204528[] = {Value((3.0 + j_86057))}; invoke(t204527, NM(61), SITE(129090), t204528, uint32_t(1)); }); }))))); }); Value z_86059 = ({ Value t204530 = get(q2_86052, NM(493), SITE(129091)); add(t204530, Value((Jmod(j_86057, 3.0) * 0.9))); });
(void)({ const Value t204531 = K2_86051; ({ const Value t204532[] = {X_86058, z_86059, ({ Obj* t204533 = object(4); copyInto(t204533, ({ const Value t204534 = K2_86051; ({ const Value t204535[] = {Value(({ double t204536 = (num(get(q2_86052, NM(495), SITE(129092))) * 3.0); (t204536 + j_86057); }))}; invoke(t204534, NM(631), SITE(129093), t204535, uint32_t(1)); }); })); t204533->put(NM(361), ((std::sin(({ double t204537 = (num(get(K2_86051, NM(502), SITE(129094))) * 0.3); (t204537 + (j_86057 * 2.0)); })) > 0.8) ? TX(500) : TX(1076))); t204533->put(NM(370), Value((truthy(Jmod(j_86057, 4.0)) ? 1.0 : (-1.0)))); t204533->put(NM(152), Value(0.96)); Value{t204533}; })}; invoke(t204531, NM(505), SITE(129095), t204532, uint32_t(3)); }); });
const Value t204539 = listOf(({ const Value t204538[] = {K2_86051, X_86058, z_86059}; call(G.foot4_3225, undefined, t204538, uint32_t(3)); })); Value x_86060 = element(t204539, 0.0); Value y_86061 = element(t204539, 1.0); Value m3_86062 = element(t204539, 2.0); Value P15_86063 = ({ const Value t204540[] = {K2_86051, x_86060, y_86061, m3_86062, get(T6_86053, NM(190), SITE(129096)), Value((truthy(Jmod(j_86057, 4.0)) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t204540, uint32_t(6)); });
if (less(m3_86062, Value(3.0), 1)) {
{
(void)({ const Value t204541 = P15_86063; ({ const Value t204542[] = {listed({listed({Value((-0.62)), Value(0.82)}), listed({Value((-0.7)), Value(1.42)}), listed({Value((-0.22)), Value(1.42)}), listed({Value((-0.28)), Value(0.82)})}), ({ const Value t204543[] = {listed({Value(184.0), Value(150.0), Value(100.0)})}; call(f3_86055, undefined, t204543, uint32_t(1)); })}; invoke(t204541, NM(562), SITE(129097), t204542, uint32_t(2)); }); });
(void)({ const Value t204544 = P15_86063; ({ const Value t204545[] = {({ const Value t204546[] = {({ Value t204547 = get(q2_86052, NM(495), SITE(129098)); add(t204547, Value(j_86057)); }), Value((-0.45)), Value(1.46), Value(0.27), Value(0.13), Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t204546, uint32_t(7)); }), ({ const Value t204548[] = {listed({Value(144.0), Value(168.0), Value(102.0)})}; call(f3_86055, undefined, t204548, uint32_t(1)); })}; invoke(t204544, NM(562), SITE(129099), t204545, uint32_t(2)); }); });
(void)({ const Value t204549[] = {K2_86051, add(x_86060, Value(({ double t204550 = (0.1 * num(m3_86062)); (t204550 * num(get(P15_86063, NM(370), SITE(129100)))); }))), y_86061, m3_86062, Value(1.7), Value(0.27), z_86059}; call(G.cone4_3223, undefined, t204549, uint32_t(7)); });
}
}
}
} }
(void)({ const Value t204551 = c2_86056; invoke(t204551, NM(119), SITE(129101), nullptr, uint32_t(0)); });
for (Walk t204552(listed({listed({Value((-0.5)), Value(0.75)}), listed({Value((-1.1)), Value(0.5)})})); t204552.next();) { const Value t204553 = listOf(t204552.now()); Value dz__86064 = element(t204553, 0.0); Value y02_86065 = element(t204553, 1.0);
{
Value z_86066 = add(get(q2_86052, NM(493), SITE(129102)), dz__86064);
{ double e_86067 = 0.0;
for (; (e_86067 < 30.0); (e_86067 = (e_86067 + 1.0))) {
{
const Value t204560 = listOf(({ const Value t204555[] = {K2_86051, ({ Value t204559 = ({ Value t204556 = get(q2_86052, NM(103), SITE(129103)); add(t204556, Value(((e_86067 - 15.0) * 0.8))); }); add(t204559, Value((0.2 * num(({ const Value t204557 = T6_86053; ({ const Value t204558[] = {Value(e_86067)}; invoke(t204557, NM(61), SITE(129104), t204558, uint32_t(1)); }); }))))); }), z_86066}; call(G.foot4_3225, undefined, t204555, uint32_t(3)); })); Value px3_86068 = element(t204560, 0.0); Value y_86069 = element(t204560, 1.0); Value m3_86070 = element(t204560, 2.0); double h4_86071 = (num(add(y02_86065, Value((0.12 * num(({ const Value t204561 = T6_86053; ({ const Value t204562[] = {Value((e_86067 + 40.0))}; invoke(t204561, NM(61), SITE(129105), t204562, uint32_t(1)); }); })))))) * num(m3_86070));
(void)({ const Value t204563 = c2_86056; ({ const Value t204564[] = {add(px3_86068, Value((0.52 * num(m3_86070)))), Value((num(y_86069) - (h4_86071 * 0.6)))}; invoke(t204563, NM(326), SITE(129106), t204564, uint32_t(2)); }); });
(void)({ const Value t204565 = c2_86056; ({ const Value t204566[] = {px3_86068, Value((num(y_86069) - (h4_86071 * 0.6))), Value((0.52 * num(m3_86070))), Value((h4_86071 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU42_3249)}; invoke(t204565, NM(324), SITE(129107), t204566, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t204568 = ({ const Value t204567[] = {listed({Value(113.0), Value(136.0), Value(80.0)})}; call(f3_86055, undefined, t204567, uint32_t(1)); }); set(c2_86056, NM(27), t204568, SITE(129108)); t204568; });
(void)({ const Value t204569 = c2_86056; invoke(t204569, NM(204), SITE(129109), nullptr, uint32_t(0)); });
return undefined;
}
// function 106149
Value w14279(const Call& c) { (void)c;     Value __86819 = c[0]; Value e_86820 = c[1]; 
return listed({Value(((-21.8) + (num(e_86820) * 5.0))), Value(2.0)});
}
// griot 106401
Value w14308(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86995 = c[0]; Value q2_86996 = c[1]; Value T6_86997 = c[2]; 
Value P15_86998 = ({ const Value t207212[] = {K2_86995, get(T6_86997, NM(7), SITE(130704)), get(T6_86997, NM(8), SITE(130705)), get(T6_86997, NM(302), SITE(130706)), get(T6_86997, NM(190), SITE(130707))}; call(G.pen5_3174, undefined, t207212, uint32_t(5)); }); Value f3_86999 = get(T6_86997, NM(204), SITE(130708));
(void)({ const Value t207213 = K2_86995; ({ const Value t207214[] = {get(q2_86996, NM(103), SITE(130709)), get(q2_86996, NM(493), SITE(130710)), ({ Obj* t207215 = object(4); copyInto(t207215, ({ const Value t207216 = K2_86995; ({ const Value t207217[] = {get(q2_86996, NM(495), SITE(130711))}; invoke(t207216, NM(631), SITE(130712), t207217, uint32_t(1)); }); })); t207215->put(NM(361), TX(1320)); t207215->put(NM(801), TX(1497)); t207215->put(NM(370), Value(1.0)); Value{t207215}; })}; invoke(t207213, NM(505), SITE(130713), t207214, uint32_t(3)); }); });
(void)({ const Value t207218 = P15_86998; ({ const Value t207219[] = {Value(0.46), Value(0.72), Value(0.27), ({ const Value t207220[] = {listed({Value(196.0), Value(142.0), Value(82.0)})}; call(f3_86999, undefined, t207220, uint32_t(1)); })}; invoke(t207218, NM(349), SITE(130714), t207219, uint32_t(4)); }); });
(void)({ const Value t207221 = P15_86998; ({ const Value t207222[] = {listed({listed({listed({Value(0.42), Value(0.7)}), listed({Value(0.3), Value(1.62)})})}), ({ const Value t207223[] = {listed({Value(112.0), Value(80.0), Value(56.0)})}; call(f3_86999, undefined, t207223, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(T6_86997, NM(302), SITE(130715))))))}; invoke(t207221, NM(210), SITE(130716), t207222, uint32_t(3)); }); });
if (less(get(T6_86997, NM(302), SITE(130717)), Value(5.0), 1)) {
(void)({ const Value t207224 = P15_86998; ({ const Value t207225[] = {listed({listed({listed({Value(0.5), Value(0.74)}), listed({Value(0.36), Value(1.4)})}), listed({listed({Value(0.54), Value(0.74)}), listed({Value(0.36), Value(1.52)})})}), ({ const Value t207226 = K2_86995; ({ const Value t207227[] = {G.WHITE16_3285, Value(0.7)}; invoke(t207226, NM(555), SITE(130718), t207227, uint32_t(2)); }); }), Value(0.6)}; invoke(t207224, NM(210), SITE(130719), t207225, uint32_t(3)); }); });
}
{ double j_87000 = 0.0;
for (; (j_87000 < 4.0); (j_87000 = (j_87000 + 1.0))) {
(void)({ const Value t207229 = K2_86995; ({ const Value t207230[] = {({ Value t207231 = add(get(q2_86996, NM(103), SITE(130720)), Value(1.8)); add(t207231, Value((j_87000 * 0.7))); }), ({ Value t207232 = get(q2_86996, NM(493), SITE(130721)); add(t207232, Value((double(i32(j_87000) & i32(1.0)) * 0.5))); }), ({ Obj* t207233 = object(4); copyInto(t207233, ({ const Value t207234 = K2_86995; ({ const Value t207235[] = {({ Value t207236 = add(get(q2_86996, NM(495), SITE(130722)), Value(3.0)); add(t207236, Value(j_87000)); })}; invoke(t207234, NM(631), SITE(130723), t207235, uint32_t(1)); }); })); t207233->put(NM(152), Value((0.62 + (0.1 * Jmod(j_87000, 3.0))))); t207233->put(NM(370), Value((-1.0))); t207233->put(NM(361), ((std::sin(({ double t207237 = (num(get(K2_86995, NM(502), SITE(130724))) * 3.0); (t207237 + j_87000); })) > 0.2) ? TX(1413) : TX(500))); Value{t207233}; })}; invoke(t207229, NM(505), SITE(130725), t207230, uint32_t(3)); }); });
} }
return undefined;
}
// by 106499
Value w14320(const Call& c) { (void)c;     Value dry6_87078 = c[0]; Value wet7_87079 = c[1]; Value t207421 = c[2]; if (t207421.undef()) t207421 = Value(1.0); Value most2_87080 = t207421; 
return Value(function(w14321, "", 1, {dry6_87078, wet7_87079, most2_87080}, 2));
}
// function 108005
Value w14416(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_87331 = c.fn->held_()[0]; const Value K2_87333 = c.fn->held_()[1]; const Value S44_87330 = c.fn->held_()[2]; const Value cane2_87334 = c.fn->held_()[3]; const Value mat5_87332 = c.fn->held_()[4];   
{ double e_87335 = 0.0;
for (; (e_87335 < 3.0); (e_87335 = (e_87335 + 1.0))) {
{
double x_87336 = ((-1.7) + (e_87335 * 1.4));
(void)({ const Value t207914 = P15_87331; ({ const Value t207915[] = {listed({listed({Value((x_87336 - 0.6)), Value(0.0)}), listed({Value((x_87336 - 0.56)), Value(0.42)}), listed({Value((x_87336 - 0.28)), Value(0.72)}), listed({Value((x_87336 + 0.28)), Value(0.72)}), listed({Value((x_87336 + 0.56)), Value(0.42)}), listed({Value((x_87336 + 0.6)), Value(0.0)})}), ({ const Value t207916 = K2_87333; ({ const Value t207917[] = {({ const Value t207918 = get(K2_87333, NM(207), SITE(131071)); ({ const Value t207919[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t207918, NM(193), SITE(131072), t207919, uint32_t(1)); }); }), Value(0.3)}; invoke(t207916, NM(555), SITE(131073), t207917, uint32_t(2)); }); })}; invoke(t207914, NM(562), SITE(131074), t207915, uint32_t(2)); }); });
(void)({ const Value t207920 = K2_87333; ({ const Value t207921[] = {TX(1482), Value((num(add(get(S44_87330, NM(477), SITE(131075)), Value(x_87336))) - 0.1)), get(S44_87330, NM(493), SITE(131076)), made(SHAPE(2047), {Value((truthy(double(i32(e_87335) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t207922 = (num(get(K2_87333, NM(502), SITE(131077))) * 1.6); (t207922 + (e_87335 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t207924 = listed({TX(13056), TX(488), TX(13216)}); element(t207924, Jmod(num(({ double t207923 = e_87335; add(Value(t207923), get(S44_87330, NM(495), SITE(131078))); })), 3.0)); })})}; invoke(t207920, NM(1152), SITE(131079), t207921, uint32_t(4)); }); });
(void)({ const Value t207925 = P15_87331; ({ const Value t207926[] = {({ const Value t207929 = ({ const Value t207927 = global(NM(122), SITE(131080)); ({ const Value t207928[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14417, "", 2, {Value(x_87336)}, 2))}; invoke(t207927, NM(123), SITE(131081), t207928, uint32_t(2)); }); }); ({ const Value t207930[] = {listed({listed({listed({Value((x_87336 - 0.58)), Value(0.3)}), listed({Value((x_87336 + 0.58)), Value(0.3)})})})}; invoke(t207929, NM(358), SITE(131082), t207930, uint32_t(1)); }); }), cane2_87334, Value(1.0)}; invoke(t207925, NM(210), SITE(131083), t207926, uint32_t(3)); }); });
}
} }
(void)({ const Value t207931 = P15_87331; ({ const Value t207932[] = {Value(2.1), Value(0.0), Value(0.34), Value(0.1), ({ const Value t207933[] = {listed({Value(72.0), Value(130.0), Value(178.0)})}; call(mat5_87332, undefined, t207933, uint32_t(1)); })}; invoke(t207931, NM(476), SITE(131084), t207932, uint32_t(5)); }); });
(void)({ const Value t207934[] = {K2_87333, add(get(S44_87330, NM(477), SITE(131085)), Value(2.7)), add(get(S44_87330, NM(493), SITE(131086)), Value(0.2)), Value(double(i32(num(get(S44_87330, NM(495), SITE(131087)))) & i32(4095.0))), made(SHAPE(1579), {Value((-1.0)), TX(1320)})}; call(G.farmer_3227, undefined, t207934, uint32_t(5)); });
return undefined;
}
// in 108360
Value w14480(const Call& c) { (void)c;      
return listed({listed({TX(13297), TX(13298), TX(13299), TX(13300), TX(13301)}), listed({TX(13302), TX(13303), TX(13304), TX(13305)})});
}
// id 108361
Value w14481(const Call& c) { (void)c;      
return listed({listed({TX(13306), TX(13307), TX(13308)}), listed({TX(13309), TX(13310), TX(13311), TX(13312)})});
}
// bannerplane 109895
Value w14566(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87915 = c[0]; Value i_87916 = c[1]; Value T6_87917 = c[2]; 
const Value t209157 = K2_87915; needObject(t209157); Value c2_87918 = get(t209157, NM(186), SITE(131759)); Value css12_87919 = get(t209157, NM(555), SITE(131760)); Value L5_87920 = get(t209157, NM(207), SITE(131761)); Value time_87921 = get(t209157, NM(502), SITE(131762)); const Value t209161 = listOf(({ const Value t209158[] = {add(time_87921, Value((num(({ const Value t209159 = T6_87917; ({ const Value t209160[] = {Value(2.0)}; invoke(t209159, NM(61), SITE(131763), t209160, uint32_t(1)); }); })) * 200.0))), Value(19.0), Value(620.0), Value(110.0)}; call(G.lap_2972, undefined, t209158, uint32_t(4)); })); Value u_87922 = element(t209161, 0.0); Value off3_87923 = element(t209161, 1.0); Value h4_87924 = element(t209161, 2.0); double fade__87925 = ({ double t209164 = (1.0 - num(({ const Value t209162[] = {get(L5_87920, NM(65), SITE(131764)), Value(0.25), Value(0.7)}; call(G.ease_267, undefined, t209162, uint32_t(3)); }))); (t209164 * (1.0 - num(({ const Value t209163[] = {get(get(K2_87915, NM(501), SITE(131765)), NM(489), SITE(131766)), Value(0.1), Value(0.4)}; call(G.ease_267, undefined, t209163, uint32_t(3)); })))); });
if ((fade__87925 < 0.02)) {
return undefined;
}
double dir_87926 = (less(h4_87924, Value(0.0), 0) ? (-1.0) : 1.0); Value z_87927 = add(get(i_87916, NM(493), SITE(131767)), off3_87923); double m3_87928 = ({ Value t209165 = get(K2_87915, NM(116), SITE(131768)); (num(t209165) / num(add(z_87927, get(K2_87915, NM(587), SITE(131769))))); }); Value x_87929 = ({ const Value t209166 = K2_87915; ({ const Value t209167[] = {add(get(i_87916, NM(103), SITE(131770)), u_87922), z_87927}; invoke(t209166, NM(592), SITE(131771), t209167, uint32_t(2)); }); }); double y_87930 = ({ double t209173 = ({ Value t209172 = ({ const Value t209168 = K2_87915; ({ const Value t209169[] = {add(({ const Value t209170 = get(K2_87915, NM(500), SITE(131772)); ({ const Value t209171[] = {get(i_87916, NM(103), SITE(131773))}; invoke(t209170, NM(42), SITE(131774), t209171, uint32_t(1)); }); }), Value(13.0)), z_87927}; invoke(t209168, NM(593), SITE(131775), t209169, uint32_t(2)); }); }); (num(t209172) - Jmin(30.0, ((0.035 * num(get(i_87916, NM(493), SITE(131776)))) * m3_87928))); }); (t209173 + (1.2 * std::sin((num(time_87921) * 0.8)))); }); Value P15_87931 = ({ const Value t209174[] = {K2_87915, Value(0.0), Value(0.0), Value((m3_87928 * 1.7)), get(T6_87917, NM(49), SITE(131777)), Value(dir_87926)}; call(G.pen5_3174, undefined, t209174, uint32_t(6)); }); Value t_87932 = ({ Value t209175 = listed({TX(13343), TX(13344), TX(13345), TX(13346), TX(13347)}); element(t209175, Jmod(num(get(i_87916, NM(492), SITE(131778))), 5.0)); });
if ((less(x_87929, Value((num(get(get(K2_87915, NM(476), SITE(131779)), NM(7), SITE(131780))) - (60.0 * m3_87928))), 0) || less(x_87929, add(get(K2_87915, NM(595), SITE(131781)), Value((60.0 * m3_87928))), 1))) {
return undefined;
}
(void)({ const Value t209176 = c2_87918; invoke(t209176, NM(35), SITE(131782), nullptr, uint32_t(0)); });
(void)({ const Value t209177 = c2_87918; ({ const Value t209178[] = {x_87929, Value(y_87930)}; invoke(t209177, NM(187), SITE(131783), t209178, uint32_t(2)); }); });
(void)({ const Value t209179 = c2_87918; ({ const Value t209180[] = {Value(Jmax(0.12, std::fabs(num(h4_87924)))), Value(1.0)}; invoke(t209179, NM(188), SITE(131784), t209180, uint32_t(2)); }); });
(void)({ const double t209181 = fade__87925; set(c2_87918, NM(30), Value(t209181), SITE(131785)); t209181; });
(void)({ const double t209182 = 0.9; set(c2_87918, NM(290), Value(t209182), SITE(131786)); t209182; });
(void)({ const Value t209183 = P15_87931; ({ const Value t209184[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)}), listed({Value((-3.1)), Value(1.0)}), listed({Value((-2.6)), Value(0.3)}), listed({Value(0.6), Value(0.8)}), listed({Value(1.6), Value(0.7), Value(2.2), Value(0.1)}), listed({Value(1.0), Value((-0.5)), Value((-3.4)), Value(0.0)})}), ({ const Value t209185 = T6_87917; ({ const Value t209186[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t209185, NM(559), SITE(131787), t209186, uint32_t(1)); }); })}; invoke(t209183, NM(747), SITE(131788), t209184, uint32_t(2)); }); });
(void)({ const Value t209187 = P15_87931; ({ const Value t209188[] = {listed({listed({Value((-0.8)), Value(0.9)}), listed({Value(1.0), Value(1.1)}), listed({Value(1.1), Value(0.85)}), listed({Value((-0.8)), Value(0.7)})}), ({ const Value t209189 = T6_87917; ({ const Value t209190[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t209189, NM(559), SITE(131789), t209190, uint32_t(1)); }); })}; invoke(t209187, NM(562), SITE(131790), t209188, uint32_t(2)); }); });
(void)({ const Value t209191 = P15_87931; ({ const Value t209192[] = {listed({listed({listed({Value(0.2), Value((-0.3))}), listed({Value(0.5), Value((-0.9))})}), listed({listed({Value(2.3), Value((-0.7))}), listed({Value(2.3), Value(0.9)})})}), ({ const Value t209193[] = {get(K2_87915, NM(49), SITE(131791)), Value(0.7)}; call(css12_87919, undefined, t209193, uint32_t(2)); })}; invoke(t209191, NM(210), SITE(131792), t209192, uint32_t(2)); }); });
double w_87933 = (num(lengthOf(t_87932, SITE(131793))) * 1.25); double a2_87934 = ((-8.0) - w_87933);
(void)({ const Value t209194 = P15_87931; ({ const Value t209195[] = {listed({listed({listed({Value((-3.5)), Value(0.1)}), listed({Value((-8.0)), Value(0.0)})})}), ({ const Value t209196[] = {get(K2_87915, NM(49), SITE(131794)), Value(0.5)}; call(css12_87919, undefined, t209196, uint32_t(2)); }), Value(0.7)}; invoke(t209194, NM(210), SITE(131795), t209195, uint32_t(3)); }); });
Value top3_87936 = Value(array()); Value bot_87937 = Value(array());
{ double e_87940 = 0.0;
for (; (e_87940 <= 12.0); (e_87940 = (e_87940 + 1.0))) {
{
double q2_87941 = (a2_87934 + ((w_87933 * e_87940) / 12.0));
(void)({ const Value t209198 = top3_87936; ({ const Value t209199[] = {listed({Value(q2_87941), Value((1.1 + f14567(q2_87941, time_87921)))})}; invoke(t209198, NM(2), SITE(131796), t209199, uint32_t(1)); }); });
(void)({ const Value t209200 = bot_87937; ({ const Value t209201[] = {listed({Value(q2_87941), Value(((-1.1) + f14567(q2_87941, time_87921)))})}; invoke(t209200, NM(2), SITE(131797), t209201, uint32_t(1)); }); });
}
} }
(void)({ const Value t209202 = P15_87931; ({ const Value t209203[] = {({ Arr* t209204 = array(2); spread(t209204, top3_87936); spread(t209204, ({ const Value t209205 = bot_87937; invoke(t209205, NM(59), SITE(131798), nullptr, uint32_t(0)); })); Value{t209204}; }), ({ const Value t209206[] = {({ const Value t209207 = K2_87915; ({ const Value t209208[] = {({ const Value t209209 = L5_87920; ({ const Value t209210[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t209209, NM(193), SITE(131799), t209210, uint32_t(1)); }); }), get(L5_87920, NM(579), SITE(131800)), Value(0.15)}; invoke(t209207, NM(556), SITE(131801), t209208, uint32_t(3)); }); }), Value(0.92)}; call(css12_87919, undefined, t209206, uint32_t(2)); })}; invoke(t209202, NM(562), SITE(131802), t209203, uint32_t(2)); }); });
Value n3_87938 = lengthOf(t_87932, SITE(131803));
{ double e_87942 = 0.0;
for (; less(Value(e_87942), n3_87938, 0); (e_87942 = (e_87942 + 1.0))) {
{
double q2_87943 = ((dir_87926 > 0.0) ? (a2_87934 + (((e_87942 + 0.5) * w_87933) / num(n3_87938))) : ((a2_87934 + w_87933) - (((e_87942 + 0.5) * w_87933) / num(n3_87938))));
(void)({ const Value t209212 = P15_87931; ({ const Value t209213[] = {element(t_87932, e_87942), Value(q2_87943), Value(((-0.62) + f14567(q2_87943, time_87921))), Value(1.55), ({ const Value t209214[] = {({ const Value t209215 = K2_87915; ({ const Value t209216[] = {({ const Value t209217 = L5_87920; ({ const Value t209218[] = {listed({Value(184.0), Value(52.0), Value(50.0)})}; invoke(t209217, NM(193), SITE(131804), t209218, uint32_t(1)); }); }), get(L5_87920, NM(579), SITE(131805)), Value(0.15)}; invoke(t209215, NM(556), SITE(131806), t209216, uint32_t(3)); }); })}; call(css12_87919, undefined, t209214, uint32_t(1)); })}; invoke(t209212, NM(39), SITE(131807), t209213, uint32_t(5)); }); });
}
} }
(void)({ const Value t209219 = c2_87918; invoke(t209219, NM(40), SITE(131808), nullptr, uint32_t(0)); });
return undefined;
}
// spiraltower 110227
Value w14596(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88165 = c[0]; Value i_88166 = c[1]; Value T6_88167 = c[2]; 
Value P15_88168 = ({ const Value t210013[] = {K2_88165, i_88166, T6_88167}; call(G.begin_3421, undefined, t210013, uint32_t(3)); }); Value q2_88169 = ({ const Value t210014 = T6_88167; ({ const Value t210015[] = {listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t210014, NM(559), SITE(132252), t210015, uint32_t(1)); }); });
(void)({ const Value t210016 = P15_88168; ({ const Value t210017[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)}), listed({Value(10.0), Value(13.0)}), listed({Value(2.0), Value(17.0)}), listed({Value((-3.0)), Value(18.6)})})}), q2_88169, Value(Jmax(1.6, (0.9 * num(get(P15_88168, NM(302), SITE(132253))))))}; invoke(t210016, NM(210), SITE(132254), t210017, uint32_t(3)); }); });
(void)({ const Value t210018 = P15_88168; ({ const Value t210019[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(4.4)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(11.2)})}), listed({listed({Value(10.0), Value(0.0)}), listed({Value(10.0), Value(13.0)})})}), q2_88169, Value(Jmax(1.1, (0.7 * num(get(P15_88168, NM(302), SITE(132255))))))}; invoke(t210018, NM(210), SITE(132256), t210019, uint32_t(3)); }); });
(void)({ const Value t210020 = P15_88168; ({ const Value t210021[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(19.0), q2_88169}; invoke(t210020, NM(476), SITE(132257), t210021, uint32_t(5)); }); });
(void)({ const Value t210022 = P15_88168; ({ const Value t210023[] = {Value((-6.0)), Value(18.6), Value(12.0), Value(1.2), q2_88169}; invoke(t210022, NM(476), SITE(132258), t210023, uint32_t(5)); }); });
(void)({ const Value t210024 = P15_88168; ({ const Value t210025[] = {Value((-5.4)), Value(21.8), Value(10.8), Value(0.8), q2_88169}; invoke(t210024, NM(476), SITE(132259), t210025, uint32_t(5)); }); });
(void)({ const Value t210026 = P15_88168; ({ const Value t210027[] = {({ const Value t210028 = listed({Value((-5.0)), Value((-2.5)), Value(0.0), Value(2.5), Value(5.0)}); ({ const Value t210029[] = {Value(function(w14597, "", 1, {}, 2))}; invoke(t210028, NM(16), SITE(132260), t210029, uint32_t(1)); }); })}; invoke(t210026, NM(210), SITE(132261), t210027, uint32_t(1)); }); });
return undefined;
}
// mailbox 110933
Value w14659(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88668 = c[0]; Value q2_88669 = c[1]; Value T6_88670 = c[2]; 
Value P15_88671 = ({ const Value t211584[] = {K2_88668, T6_88670}; call(G.small6_3422, undefined, t211584, uint32_t(2)); }); Value f3_88672 = get(T6_88670, NM(204), SITE(133250)); double k_88673 = (truthy(({ const Value t211591 = get(({ Value t211589 = get(K2_88668, NM(646), SITE(133253)); element(t211589, get(K2_88668, NM(647), SITE(133254))); }), NM(724), SITE(133255)); truthy(t211591) ? t211591 : get(({ Value t211590 = get(K2_88668, NM(646), SITE(133256)); element(t211590, get(K2_88668, NM(647), SITE(133257))); }), NM(3327), SITE(133258)); })) ? double(i32((num(({ const Value t211585 = T6_88670; ({ const Value t211586[] = {Value(1.0)}; invoke(t211585, NM(61), SITE(133251), t211586, uint32_t(1)); }); })) * 3.0)) | i32(0.0)) : double(i32((1.0 + (num(({ const Value t211587 = T6_88670; ({ const Value t211588[] = {Value(1.0)}; invoke(t211587, NM(61), SITE(133252), t211588, uint32_t(1)); }); })) * 2.0))) | i32(0.0)));
(void)({ const Value t211592 = P15_88671; ({ const Value t211593[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})})}), ({ const Value t211594[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_88672, undefined, t211594, uint32_t(1)); }), Value(1.8)}; invoke(t211592, NM(210), SITE(133259), t211593, uint32_t(3)); }); });
if ((k_88673 == 0.0)) {
{
Value g_88674 = ({ const Value t211595[] = {listed({Value(128.0), Value(150.0), Value(160.0)})}; call(f3_88672, undefined, t211595, uint32_t(1)); });
(void)({ const Value t211596 = P15_88671; ({ const Value t211597[] = {listed({listed({Value((-0.02)), Value(1.62)}), listed({Value((-0.2)), Value(1.88)}), listed({Value(0.18), Value(1.64)})}), g_88674}; invoke(t211596, NM(562), SITE(133260), t211597, uint32_t(2)); }); });
(void)({ const Value t211598 = P15_88671; ({ const Value t211599[] = {listed({listed({Value(0.94), Value(1.2)}), listed({Value(0.72), Value(1.32)}), listed({Value(0.6), Value(1.6), Value(0.1), Value(1.66)}), listed({Value((-0.4)), Value(1.68), Value((-0.66)), Value(1.22)}), listed({Value((-0.94)), Value(1.26)}), listed({Value((-0.8)), Value(1.08)}), listed({Value((-0.86)), Value(0.9)}), listed({Value((-0.6)), Value(1.02)}), listed({Value((-0.3)), Value(1.2), Value(0.1), Value(1.18)}), listed({Value(0.5), Value(1.2), Value(0.7), Value(1.16)}), listed({Value(0.94), Value(1.2)})}), g_88674}; invoke(t211598, NM(747), SITE(133261), t211599, uint32_t(2)); }); });
(void)({ const Value t211600 = P15_88671; ({ const Value t211601[] = {Value(0.58), Value(1.36), Value(0.025), ({ const Value t211602 = K2_88668; ({ const Value t211603[] = {G.BLACK15_3412}; invoke(t211602, NM(555), SITE(133262), t211603, uint32_t(1)); }); }), Value(false)}; invoke(t211600, NM(349), SITE(133263), t211601, uint32_t(5)); }); });
}
} else {
if ((k_88673 == 1.0)) {
{
(void)({ const Value t211604 = P15_88671; ({ const Value t211605[] = {Value(0.0), Value(1.4), Value(0.36), ({ const Value t211606[] = {listed({Value(228.0), Value(142.0), Value(64.0)})}; call(f3_88672, undefined, t211606, uint32_t(1)); })}; invoke(t211604, NM(349), SITE(133264), t211605, uint32_t(4)); }); });
(void)({ const Value t211607 = P15_88671; ({ const Value t211608[] = {listed({listed({Value(0.0), Value(1.74)}), listed({Value(0.3), Value(1.96)}), listed({Value(0.36), Value(1.76)})}), ({ const Value t211609[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(f3_88672, undefined, t211609, uint32_t(1)); })}; invoke(t211607, NM(562), SITE(133265), t211608, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t211610 = P15_88671; ({ const Value t211611[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value((-0.5)), Value(1.6)}), listed({Value((-0.3)), Value(1.72), Value(0.0), Value(1.72)}), listed({Value(0.4), Value(1.7), Value(0.5), Value(1.5)}), listed({Value(0.5), Value(1.1)})}), ({ const Value t211612[] = {listed({Value(222.0), Value(224.0), Value(220.0)})}; call(f3_88672, undefined, t211612, uint32_t(1)); })}; invoke(t211610, NM(747), SITE(133266), t211611, uint32_t(2)); }); });
(void)({ const Value t211613 = P15_88671; ({ const Value t211614[] = {Value(0.3), Value(1.4), Value(0.06), Value(0.4), ({ const Value t211615[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_88672, undefined, t211615, uint32_t(1)); }), Value(false)}; invoke(t211613, NM(476), SITE(133267), t211614, uint32_t(6)); }); });
}
}
}
return undefined;
}
// stadiumbowl 112334
Value w14746(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89178 = c[0]; Value i_89179 = c[1]; Value T6_89180 = c[2]; 
Value P15_89181 = ({ const Value t212918[] = {K2_89178, i_89179, T6_89180}; call(G.PT3_3485, undefined, t212918, uint32_t(3)); }); const Value t212919 = T6_89180; needObject(t212919); Value r4_89182 = get(t212919, NM(61), SITE(134076)); Value mat5_89183 = get(T6_89180, NM(559), SITE(134077)); double W9_89184 = 64.0; Value w_89185 = ({ const Value t212920[] = {listed({Value(232.0), Value(234.0), Value(232.0)})}; call(mat5_89183, undefined, t212920, uint32_t(1)); }); Value gl_89186 = ({ const Value t212921 = K2_89178; ({ const Value t212922[] = {({ const Value t212923 = K2_89178; ({ const Value t212924[] = {({ const Value t212925 = get(K2_89178, NM(207), SITE(134078)); ({ const Value t212926[] = {listed({Value(84.0), Value(116.0), Value(134.0)})}; invoke(t212925, NM(193), SITE(134079), t212926, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.7 * num(get(get(K2_89178, NM(207), SITE(134080)), NM(65), SITE(134081)))))}; invoke(t212923, NM(556), SITE(134082), t212924, uint32_t(3)); }); })}; invoke(t212921, NM(555), SITE(134083), t212922, uint32_t(1)); }); });
(void)({ const Value t212927 = P15_89181; ({ const Value t212928[] = {listed({listed({Value((-W9_89184)), Value(0.0)}), listed({Value(((-W9_89184) - 3.0)), Value(14.0)}), listed({Value(((-W9_89184) + 4.0)), Value(24.0), Value((-30.0)), Value(28.0)}), listed({Value(0.0), Value(31.0), Value(30.0), Value(28.0)}), listed({Value((W9_89184 - 4.0)), Value(24.0), Value((W9_89184 + 3.0)), Value(14.0)}), listed({Value(W9_89184), Value(0.0)})}), w_89185}; invoke(t212927, NM(747), SITE(134084), t212928, uint32_t(2)); }); });
(void)({ const Value t212929 = P15_89181; ({ const Value t212930[] = {listed({listed({Value(((-W9_89184) + 5.0)), Value(3.0)}), listed({Value(((-W9_89184) + 3.0)), Value(14.0)}), listed({Value(((-W9_89184) + 8.0)), Value(20.0), Value((-30.0)), Value(23.0)}), listed({Value(0.0), Value(25.6), Value(30.0), Value(23.0)}), listed({Value((W9_89184 - 8.0)), Value(20.0), Value((W9_89184 - 3.0)), Value(14.0)}), listed({Value((W9_89184 - 5.0)), Value(3.0)})}), gl_89186}; invoke(t212929, NM(747), SITE(134085), t212930, uint32_t(2)); }); });
(void)({ const Value t212931 = P15_89181; ({ const Value t212932[] = {({ const Value t212933 = global(NM(122), SITE(134086)); ({ const Value t212934[] = {made(SHAPE(6), {Value(23.0)}), Value(function(w14747, "", 2, {Value(W9_89184)}, 2))}; invoke(t212933, NM(123), SITE(134087), t212934, uint32_t(2)); }); }), w_89185, Value(Jmax(1.4, (1.0 * num(get(P15_89181, NM(302), SITE(134088))))))}; invoke(t212931, NM(210), SITE(134089), t212932, uint32_t(3)); }); });
(void)({ const Value t212935 = P15_89181; ({ const Value t212936[] = {Value((-26.0)), Value(8.0), Value(30.0), Value(12.0), ({ const Value t212937[] = {listed({Value(40.0), Value(44.0), Value(52.0)})}; call(mat5_89183, undefined, t212937, uint32_t(1)); })}; invoke(t212935, NM(476), SITE(134090), t212936, uint32_t(5)); }); });
Value on14_89187 = ({ Value t212939 = listed({listed({Value(206.0), Value(72.0), Value(96.0)}), listed({Value(70.0), Value(160.0), Value(190.0)}), listed({Value(236.0), Value(176.0), Value(80.0)})}); element(t212939, Jmod(std::floor(num(({ double t212938 = (num(get(K2_89178, NM(502), SITE(134091))) / 6.0); add(Value(t212938), get(i_89179, NM(492), SITE(134092))); }))), 3.0)); });
(void)({ const Value t212940 = P15_89181; ({ const Value t212941[] = {Value((-25.4)), Value(8.6), Value(28.8), Value(10.8), ({ const Value t212942 = K2_89178; ({ const Value t212943[] = {({ const Value t212944 = K2_89178; ({ const Value t212945[] = {({ const Value t212946 = get(K2_89178, NM(207), SITE(134093)); ({ const Value t212947[] = {on14_89187}; invoke(t212946, NM(193), SITE(134094), t212947, uint32_t(1)); }); }), on14_89187, get(get(K2_89178, NM(207), SITE(134095)), NM(65), SITE(134096))}; invoke(t212944, NM(556), SITE(134097), t212945, uint32_t(3)); }); })}; invoke(t212942, NM(555), SITE(134098), t212943, uint32_t(1)); }); }), Value(false)}; invoke(t212940, NM(476), SITE(134099), t212941, uint32_t(6)); }); });
(void)({ const Value t212948 = P15_89181; ({ const Value t212949[] = {({ Value t212951 = listed({TX(13454), TX(13455), TX(13456)}); element(t212951, Jmod(std::floor(num(({ double t212950 = (num(get(K2_89178, NM(502), SITE(134100))) / 6.0); add(Value(t212950), get(i_89179, NM(492), SITE(134101))); }))), 3.0)); }), Value((-11.0)), Value(12.4), Value(3.2), ({ const Value t212952 = K2_89178; ({ const Value t212953[] = {G.WHITE18_3476, Value(0.95)}; invoke(t212952, NM(555), SITE(134102), t212953, uint32_t(2)); }); })}; invoke(t212948, NM(39), SITE(134103), t212949, uint32_t(5)); }); });
(void)({ const Value t212954[] = {K2_89178, P15_89181, i_89179, Value(((-W9_89184) - 8.0)), Value((W9_89184 + 8.0)), mat5_89183}; call(G.quay2_3490, undefined, t212954, uint32_t(6)); });
(void)({ const Value t212955 = P15_89181; ({ const Value t212956[] = {Value(((-W9_89184) - 8.0)), Value(0.0), Value(((W9_89184 * 2.0) + 16.0)), Value(1.0), ({ const Value t212957[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_89183, undefined, t212957, uint32_t(1)); })}; invoke(t212955, NM(476), SITE(134104), t212956, uint32_t(5)); }); });
for (Walk t212958(listed({Value((-56.0)), Value((-38.0)), Value(30.0), Value(44.0), Value(58.0)})); t212958.next();) { Value x_89192 = t212958.now();
(void)({ double t212961 = (9.0 + (3.0 * num(({ const Value t212959[] = {add(x_89192, Value(90.0))}; call(r4_89182, undefined, t212959, uint32_t(1)); })))); double t212962 = double(i32(num(add(get(i_89179, NM(492), SITE(134105)), x_89192))) & i32(1023.0)); f3284(K2_89178, P15_89181, x_89192, Value(t212961), Value(t212962), ({ const Value t212960[] = {G.LEAF2_3480}; call(mat5_89183, undefined, t212960, uint32_t(1)); }), TX(2240)); });
}
double n3_89188 = ((less(get(get(K2_89178, NM(268), SITE(134106)), NM(174), SITE(134107)), Value(16.0), 1) && less(get(get(K2_89178, NM(268), SITE(134108)), NM(174), SITE(134109)), Value(23.0), 0)) ? 16.0 : 5.0);
{ double e_89193 = 0.0;
for (; (e_89193 < n3_89188); (e_89193 = (e_89193 + 1.0))) {
{
Value X_89194 = ({ Value t212965 = get(i_89179, NM(103), SITE(134110)); add(t212965, Value(((num(({ const Value t212964[] = {Value((20.0 + e_89193))}; call(r4_89182, undefined, t212964, uint32_t(1)); })) - 0.5) * 110.0))); }); double z_89195 = (num(get(i_89179, NM(493), SITE(134111))) - 1.0);
(void)({ const Value t212966 = get(K2_89178, NM(186), SITE(134112)); invoke(t212966, NM(35), SITE(134113), nullptr, uint32_t(0)); });
(void)({ const Value t212967 = get(K2_89178, NM(186), SITE(134114)); ({ const Value t212968[] = {Value(0.0), Value(({ double t212976 = ({ Value t212975 = ({ const Value t212969 = P15_89181; ({ const Value t212970[] = {Value(0.0)}; invoke(t212969, NM(560), SITE(134115), t212970, uint32_t(1)); }); }); (num(t212975) - num(({ const Value t212971 = K2_89178; ({ const Value t212972[] = {({ const Value t212973 = get(K2_89178, NM(104), SITE(134116)); ({ const Value t212974[] = {X_89194, Value(z_89195)}; invoke(t212973, NM(81), SITE(134117), t212974, uint32_t(2)); }); }), Value(z_89195)}; invoke(t212971, NM(593), SITE(134118), t212972, uint32_t(2)); }); }))); }); (t212976 + Jmod(e_89193, 3.0)); }))}; invoke(t212967, NM(187), SITE(134119), t212968, uint32_t(2)); }); });
(void)({ const Value t212977[] = {K2_89178, X_89194, Value(z_89195), ({ Value t212978 = get(i_89179, NM(492), SITE(134120)); add(t212978, Value(e_89193)); }), Value((less(({ const Value t212979[] = {Value((40.0 + e_89193))}; call(r4_89182, undefined, t212979, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(({ const Value t212980[] = {({ Value t212982 = get(K2_89178, NM(502), SITE(134121)); add(t212982, Value((30.0 * num(({ const Value t212981[] = {Value((60.0 + e_89193))}; call(r4_89182, undefined, t212981, uint32_t(1)); }))))); }), Value(1.1), Value(20.0)}; call(G.turn_3453, undefined, t212980, uint32_t(3)); }), 0.0)}; call(G.walk2_3427, undefined, t212977, uint32_t(6)); });
(void)({ const Value t212983 = get(K2_89178, NM(186), SITE(134122)); invoke(t212983, NM(40), SITE(134123), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K2_89178, NM(207), SITE(134124)), NM(65), SITE(134125)), Value(0.01), 1)) {
(void)({ const Value t212984[] = {K2_89178, ({ const Value t212985 = P15_89181; ({ const Value t212986[] = {Value((-11.0))}; invoke(t212985, NM(477), SITE(134126), t212986, uint32_t(1)); }); }), ({ const Value t212987 = P15_89181; ({ const Value t212988[] = {Value(14.0)}; invoke(t212987, NM(560), SITE(134127), t212988, uint32_t(1)); }); }), Value((26.0 * num(get(P15_89181, NM(302), SITE(134128))))), on14_89187, Value((0.35 * num(get(get(K2_89178, NM(207), SITE(134129)), NM(65), SITE(134130)))))}; call(G.glow3_3175, undefined, t212984, uint32_t(6)); });
}
return undefined;
}
// function 112449
Value w14759(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_89251 = c.fn->held_()[0]; const Value P15_89254 = c.fn->held_()[1];  Value l_89262 = c[0]; Value e_89263 = c[1]; 
return ({ const Value t213228[] = {K2_89251, P15_89254, l_89262, Value(0.0), Value((17.6 - (num(e_89263) * 1.9))), Value(1.6), get(G.NEON3_3169, NM(1027), SITE(134262))}; call(G.neonText2_3177, undefined, t213228, uint32_t(7)); });
}
// brickfort 112638
Value w14775(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89372 = c[0]; Value i_89373 = c[1]; Value T6_89374 = c[2]; 
Value P15_89375 = ({ const Value t213606[] = {K2_89372, T6_89374}; call(G.P04_3484, undefined, t213606, uint32_t(2)); }); const Value t213607 = T6_89374; needObject(t213607); Value mat5_89376 = get(t213607, NM(559), SITE(134441)); Value br_89377 = ({ const Value t213608[] = {listed({Value(168.0), Value(96.0), Value(76.0)})}; call(mat5_89376, undefined, t213608, uint32_t(1)); }); Value dk_89378 = ({ const Value t213609[] = {listed({Value(92.0), Value(62.0), Value(54.0)})}; call(mat5_89376, undefined, t213609, uint32_t(1)); }); Value g_89379 = ({ const Value t213610[] = {listed({Value(135.0), Value(145.0), Value(98.0)})}; call(mat5_89376, undefined, t213610, uint32_t(1)); });
(void)({ const Value t213611 = P15_89375; ({ const Value t213612[] = {listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-46.0)), Value(7.0)}), listed({Value(46.0), Value(7.0)}), listed({Value(52.0), Value(0.0)})}), br_89377}; invoke(t213611, NM(562), SITE(134442), t213612, uint32_t(2)); }); });
(void)({ const Value t213613 = P15_89375; ({ const Value t213614[] = {listed({listed({Value((-46.0)), Value(7.0)}), listed({Value((-40.0)), Value(9.6)}), listed({Value(40.0), Value(9.6)}), listed({Value(46.0), Value(7.0)})}), g_89379}; invoke(t213613, NM(562), SITE(134443), t213614, uint32_t(2)); }); });
{ double e_89381 = 0.0;
for (; (e_89381 < 13.0); (e_89381 = (e_89381 + 1.0))) {
{
double x_89382 = ((-39.0) + (e_89381 * 6.5));
if ((e_89381 == 6.0)) {
continue;
}
(void)({ const Value t213616 = P15_89375; ({ const Value t213617[] = {listed({listed({Value((x_89382 - 1.9)), Value(0.4)}), listed({Value((x_89382 - 1.9)), Value(3.0)}), listed({Value(x_89382), Value(5.4), Value((x_89382 + 1.9)), Value(3.0)}), listed({Value((x_89382 + 1.9)), Value(0.4)})}), dk_89378}; invoke(t213616, NM(747), SITE(134444), t213617, uint32_t(2)); }); });
}
} }
(void)({ const Value t213618 = P15_89375; ({ const Value t213619[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(8.6), ({ const Value t213620[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_89376, undefined, t213620, uint32_t(1)); })}; invoke(t213618, NM(476), SITE(134445), t213619, uint32_t(5)); }); });
(void)({ const Value t213621 = P15_89375; ({ const Value t213622[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(0.0), Value(5.8), Value(2.0), Value(3.6)}), listed({Value(2.0), Value(0.0)})}), dk_89378}; invoke(t213621, NM(747), SITE(134446), t213622, uint32_t(2)); }); });
(void)({ const Value t213623 = P15_89375; ({ const Value t213624[] = {Value((-46.0)), Value(6.7), Value(92.0), Value(0.5), ({ const Value t213625[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_89376, undefined, t213625, uint32_t(1)); }), Value(false)}; invoke(t213623, NM(476), SITE(134447), t213624, uint32_t(6)); }); });
(void)({ const Value t213626 = P15_89375; ({ const Value t213627[] = {listed({listed({listed({Value(22.0), Value(10.2)}), listed({Value(25.4), Value(10.7)})})}), ({ const Value t213628[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_89376, undefined, t213628, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P15_89375, NM(302), SITE(134448))))))}; invoke(t213626, NM(210), SITE(134449), t213627, uint32_t(3)); }); });
(void)({ const Value t213629 = P15_89375; ({ const Value t213630[] = {Value(21.0), Value(9.4), Value(2.6), Value(0.7), ({ const Value t213631[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_89376, undefined, t213631, uint32_t(1)); })}; invoke(t213629, NM(476), SITE(134450), t213630, uint32_t(5)); }); });
(void)({ const Value t213632 = P15_89375; ({ const Value t213633[] = {listed({listed({listed({Value((-26.0)), Value(10.2)}), listed({Value((-22.6)), Value(10.7)})})}), ({ const Value t213634[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_89376, undefined, t213634, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P15_89375, NM(302), SITE(134451))))))}; invoke(t213632, NM(210), SITE(134452), t213633, uint32_t(3)); }); });
(void)({ const Value t213635 = P15_89375; ({ const Value t213636[] = {Value((-27.0)), Value(9.4), Value(2.6), Value(0.7), ({ const Value t213637[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_89376, undefined, t213637, uint32_t(1)); })}; invoke(t213635, NM(476), SITE(134453), t213636, uint32_t(5)); }); });
(void)({ const Value t213638 = P15_89375; ({ const Value t213639[] = {listed({listed({listed({Value(0.0), Value(8.6)}), listed({Value(0.0), Value(19.0)})})}), ({ const Value t213640[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_89376, undefined, t213640, uint32_t(1)); }), Value(1.4)}; invoke(t213638, NM(210), SITE(134454), t213639, uint32_t(3)); }); });
double s2_89380 = (0.3 * std::sin((num(get(K2_89372, NM(502), SITE(134455))) * 2.0)));
{ double e_89383 = 0.0;
for (; (e_89383 < 5.0); (e_89383 = (e_89383 + 1.0))) {
(void)({ const Value t213642 = P15_89375; ({ const Value t213643[] = {listed({listed({Value(0.0), Value((18.8 - (e_89383 * 0.7)))}), listed({Value(3.0), Value(((18.8 - (e_89383 * 0.7)) + s2_89380))}), listed({Value(5.6), Value(((18.8 - (e_89383 * 0.7)) - (s2_89380 * 0.4)))}), listed({Value(5.6), Value(((18.1 - (e_89383 * 0.7)) - (s2_89380 * 0.4)))}), listed({Value(3.0), Value(((18.1 - (e_89383 * 0.7)) + s2_89380))}), listed({Value(0.0), Value((18.1 - (e_89383 * 0.7)))})}), ({ const Value t213644[] = {(truthy(double(i32(e_89383) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(226.0)}) : listed({Value(190.0), Value(62.0), Value(56.0)}))}; call(mat5_89376, undefined, t213644, uint32_t(1)); }), Value(false)}; invoke(t213642, NM(562), SITE(134456), t213643, uint32_t(3)); }); });
} }
(void)({ const Value t213645 = P15_89375; ({ const Value t213646[] = {Value(0.0), Value(17.0), Value(2.4), Value(1.8), ({ const Value t213647[] = {listed({Value(54.0), Value(76.0), Value(116.0)})}; call(mat5_89376, undefined, t213647, uint32_t(1)); }), Value(false)}; invoke(t213645, NM(476), SITE(134457), t213646, uint32_t(6)); }); });
return undefined;
}
// at19 112777
Value w14786(const Call& c) { (void)c;   const Value K2_89463 = c.fn->held_()[0]; const Value X_89471 = c.fn->held_()[1]; const Value H7_89475 = c.fn->held_()[2];  Value a2_89487 = c[0]; Value z_89488 = c[1]; 
return listed({({ const Value t214029 = K2_89463; ({ const Value t214030[] = {add(X_89471, a2_89487), z_89488}; invoke(t214029, NM(592), SITE(134675), t214030, uint32_t(2)); }); }), add(({ const Value t214031 = K2_89463; ({ const Value t214032[] = {H7_89475, z_89488}; invoke(t214031, NM(593), SITE(134676), t214032, uint32_t(2)); }); }), Value(1.0))});
}
// storks 113445
Value w14859(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89968 = c[0]; Value q2_89969 = c[1]; Value T6_89970 = c[2]; 
Value f3_89971 = get(T6_89970, NM(204), SITE(135460)); double n3_89972 = (3.0 + double(i32((num(({ const Value t215522 = T6_89970; ({ const Value t215523[] = {Value(1.0)}; invoke(t215522, NM(61), SITE(135461), t215523, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_89973 = 0.0;
for (; (e_89973 < n3_89972); (e_89973 = (e_89973 + 1.0))) {
{
Value X_89974 = ({ Value t215528 = ({ Value t215525 = get(q2_89969, NM(103), SITE(135462)); add(t215525, Value(((e_89973 - (n3_89972 / 2.0)) * 2.1))); }); add(t215528, ({ const Value t215526 = T6_89970; ({ const Value t215527[] = {Value((e_89973 + 5.0))}; invoke(t215526, NM(61), SITE(135463), t215527, uint32_t(1)); }); })); }); Value z_89975 = ({ Value t215529 = get(q2_89969, NM(493), SITE(135464)); add(t215529, Value((Jmod(e_89973, 3.0) * 1.2))); }); const Value t215531 = listOf(({ const Value t215530[] = {K2_89968, X_89974, z_89975}; call(G.foot4_3225, undefined, t215530, uint32_t(3)); })); Value x_89976 = element(t215531, 0.0); Value y_89977 = element(t215531, 1.0); Value m3_89978 = element(t215531, 2.0); double d_89979 = (less(({ const Value t215532 = T6_89970; ({ const Value t215533[] = {Value((e_89973 + 10.0))}; invoke(t215532, NM(61), SITE(135465), t215533, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_89980 = ({ const Value t215534[] = {K2_89968, x_89976, y_89977, m3_89978, get(T6_89970, NM(190), SITE(135466)), Value(d_89979)}; call(G.pen5_3174, undefined, t215534, uint32_t(6)); }); bool dip2_89981 = (std::sin(({ double t215535 = (num(get(K2_89968, NM(502), SITE(135467))) * 0.5); (t215535 + (e_89973 * 2.0)); })) > 0.0);
(void)({ const double t215536 = 0.8; set(get(K2_89968, NM(186), SITE(135468)), NM(290), Value(t215536), SITE(135469)); t215536; });
(void)({ const Value t215537 = P15_89980; ({ const Value t215538[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.56)})}), listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.08), Value(0.56)})})}), ({ const Value t215539[] = {listed({Value(72.0), Value(66.0), Value(62.0)})}; call(f3_89971, undefined, t215539, uint32_t(1)); }), Value(1.1)}; invoke(t215537, NM(210), SITE(135470), t215538, uint32_t(3)); }); });
(void)({ const Value t215540 = P15_89980; ({ const Value t215541[] = {listed({listed({Value((-0.5)), Value(0.62)}), listed({Value((-0.3)), Value(0.96), Value(0.1), Value(0.94)}), listed({Value(0.34), Value(0.8), Value(0.2), Value(0.56)}), listed({Value((-0.1)), Value(0.44), Value((-0.5)), Value(0.62)})}), ({ const Value t215542[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_89971, undefined, t215542, uint32_t(1)); })}; invoke(t215540, NM(747), SITE(135471), t215541, uint32_t(2)); }); });
(void)({ const Value t215543 = P15_89980; ({ const Value t215544[] = {listed({listed({Value((-0.56)), Value(0.6)}), listed({Value((-0.2)), Value(0.62)}), listed({Value((-0.1)), Value(0.52)})}), ({ const Value t215545[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_89971, undefined, t215545, uint32_t(1)); }), Value(false)}; invoke(t215543, NM(562), SITE(135472), t215544, uint32_t(3)); }); });
if (dip2_89981) {
{
(void)({ const Value t215546 = P15_89980; ({ const Value t215547[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.42), Value(0.8)}), listed({Value(0.46), Value(0.5)})})}), ({ const Value t215548[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_89971, undefined, t215548, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_89978))))}; invoke(t215546, NM(210), SITE(135473), t215547, uint32_t(3)); }); });
(void)({ const Value t215549 = P15_89980; ({ const Value t215550[] = {listed({listed({listed({Value(0.46), Value(0.5)}), listed({Value(0.5), Value(0.06)})})}), ({ const Value t215551[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_89971, undefined, t215551, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_89978))))}; invoke(t215549, NM(210), SITE(135474), t215550, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t215552 = P15_89980; ({ const Value t215553[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.36), Value(1.1)})})}), ({ const Value t215554[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_89971, undefined, t215554, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_89978))))}; invoke(t215552, NM(210), SITE(135475), t215553, uint32_t(3)); }); });
(void)({ const Value t215555 = P15_89980; ({ const Value t215556[] = {listed({listed({listed({Value(0.36), Value(1.1)}), listed({Value(0.7), Value(0.98)})})}), ({ const Value t215557[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_89971, undefined, t215557, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_89978))))}; invoke(t215555, NM(210), SITE(135476), t215556, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// back3 113843
Value w14896(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90190 = c[0]; Value z_90191 = c[1]; 
if (!equal(z_90191, Value(95.0))) {
return undefined;
}
(void)({ const Value t216137[] = {K2_90190, Value(88.0), Value(36.0), Value(function(w14897, "", 3, {K2_90190}, 2))}; call(G.each3_3546, undefined, t216137, uint32_t(4)); });
return undefined;
}
// slab 115620
Value w15049(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90658 = c[0]; Value w_90659 = c[1]; Value h4_90660 = c[2]; Value sd_90661 = c[3]; 
Value st6_90663 = ({ Value t216933 = G.STONE3_3631; element(t216933, Jmod(num(sd_90661), 5.0)); }); double a2_90664 = ((-num(w_90659)) / 2.0); double s2_90665 = (less(f15050(1.0, sd_90661), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t216934 = B14_90658; ({ const Value t216935[] = {({ const Value t216936 = listed({listed({Value(a2_90664), Value(0.0)}), listed({Value(a2_90664), Value((num(h4_90660) - (num(w_90659) * 0.3)))}), listed({Value(a2_90664), h4_90660, Value((a2_90664 + (num(w_90659) * 0.34))), h4_90660}), listed({Value((num(w_90659) / 2.0)), h4_90660}), listed({Value((num(w_90659) / 2.0)), Value(0.0)})}); ({ const Value t216937[] = {Value(function(w15051, "", 1, {Value(s2_90665)}, 2))}; invoke(t216936, NM(16), SITE(136372), t216937, uint32_t(1)); }); }), st6_90663}; invoke(t216934, NM(562), SITE(136373), t216935, uint32_t(2)); }); });
(void)({ const Value t216938 = B14_90658; ({ const Value t216939[] = {Value((a2_90664 + 1.2)), Value(((num(w_90659) / 2.0) - 1.2)), Value(5.0), Value((num(h4_90660) - (num(w_90659) * 0.34))), Value(3.1), Value(3.7), Value(0.66), Value(0.5), sd_90661}; invoke(t216938, NM(1730), SITE(136374), t216939, uint32_t(9)); }); });
double x_90666 = ({ double t216940 = (s2_90665 * num(w_90659)); (t216940 * (0.16 + (0.1 * num(f15050(2.0, sd_90661))))); });
(void)({ const Value t216941 = B14_90658; ({ const Value t216942[] = {Value((x_90666 - 1.3)), Value(0.0), Value(2.6), Value((num(h4_90660) - 2.0)), ({ const Value t216943 = B14_90658; ({ const Value t216944[] = {G.COOL2_3625, Value(0.75), Value(0.2)}; invoke(t216943, NM(220), SITE(136375), t216944, uint32_t(3)); }); }), Value(0.0)}; invoke(t216941, NM(476), SITE(136376), t216942, uint32_t(6)); }); });
(void)({ const Value t216945 = B14_90658; ({ const Value t216946[] = {listed({listed({Value(x_90666), Value(2.0)}), listed({Value(x_90666), Value((num(h4_90660) - 3.0))})}), ({ const Value t216947 = B14_90658; ({ const Value t216948[] = {G.COOL2_3625, Value(0.9), Value(0.5)}; invoke(t216947, NM(220), SITE(136377), t216948, uint32_t(3)); }); }), Value(0.5)}; invoke(t216945, NM(49), SITE(136378), t216946, uint32_t(3)); }); });
{ double y_90671 = (24.0 + (10.0 * num(f15050(3.0, sd_90661))));
for (; ({ double t216951 = y_90671; (t216951 < (num(h4_90660) - 18.0)); }); (void)(y_90671 = ({ double t216949 = y_90671; (t216949 + (36.0 + (12.0 * num(f15050(double(i32(y_90671) | i32(0.0)), sd_90661))))); }))) {
{
(void)({ const Value t216952 = B14_90658; ({ const Value t216953[] = {Value(a2_90664), Value(y_90671), w_90659, Value(5.4), listed({Value(46.0), Value(54.0), Value(56.0)}), Value(0.0)}; invoke(t216952, NM(476), SITE(136379), t216953, uint32_t(6)); }); });
(void)({ const Value t216954 = B14_90658; ({ const Value t216955[] = {Value(a2_90664), Value(y_90671), w_90659, Value(0.7), st6_90663, Value(0.0)}; invoke(t216954, NM(476), SITE(136380), t216955, uint32_t(6)); }); });
(void)({ const Value t216956 = B14_90658; ({ const Value t216957[] = {Value((a2_90664 + 0.5)), Value((y_90671 + 0.6)), Value((num(w_90659) - 1.0)), Value(3.2), add(sd_90661, Value(double(i32(y_90671) | i32(0.0))))}; invoke(t216956, NM(97), SITE(136381), t216957, uint32_t(5)); }); });
if (truthy(get(B14_90658, NM(126), SITE(136382)))) {
(void)({ const Value t216958 = B14_90658; ({ const Value t216959[] = {Value(0.0), Value((y_90671 + 3.0)), Value((num(w_90659) * 0.7)), G.WARM21_3624, Value(0.3)}; invoke(t216958, NM(524), SITE(136383), t216959, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t216960[] = {B14_90658, Value((num(w_90659) * 0.6)), h4_90660, sd_90661}; call(G.roofing_3640, undefined, t216960, uint32_t(4)); });
(void)({ const Value t216961 = B14_90658; ({ const Value t216962[] = {Value(a2_90664), Value(0.0), w_90659, Value((num(h4_90660) * 0.97)), Value(0.22)}; invoke(t216961, NM(15), SITE(136384), t216962, uint32_t(5)); }); });
return undefined;
}
// twin 115681
Value w15060(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90711 = c[0]; Value w_90712 = c[1]; Value h4_90713 = c[2]; Value sd_90714 = c[3]; 
Value st6_90716 = ({ Value t217032 = G.STONE3_3631; element(t217032, Jmod(num(add(sd_90714, Value(1.0))), 5.0)); }); double W9_90717 = (num(w_90712) * 0.36); double k_90718 = (0.78 + (0.18 * num(f15061(1.0, sd_90714))));
for (Walk t217033(listed({listed({Value(((-num(w_90712)) * 0.32)), h4_90713, st6_90716}), listed({Value((num(w_90712) * 0.32)), Value((num(h4_90713) * k_90718)), ({ const Value t217035[] = {st6_90716, element(G.METAL2_3632, 0.0), Value(0.4)}; call(G.mixc4_3623, undefined, t217035, uint32_t(3)); })})})); t217033.next();) { const Value t217034 = listOf(t217033.now()); Value x_90720 = element(t217034, 0.0); Value hh_90721 = element(t217034, 1.0); Value q2_90722 = element(t217034, 2.0);
{
(void)({ const Value t217036 = B14_90711; ({ const Value t217037[] = {Value((num(x_90720) - (W9_90717 / 2.0))), Value(0.0), Value(W9_90717), hh_90721, q2_90722}; invoke(t217036, NM(476), SITE(136413), t217037, uint32_t(5)); }); });
(void)({ const Value t217038 = B14_90711; ({ const Value t217039[] = {Value(((num(x_90720) - (W9_90717 / 2.0)) + 0.8)), Value((num(add(x_90720, Value((W9_90717 / 2.0)))) - 0.8)), Value(5.0), Value((num(hh_90721) - 3.0)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_90714, Value(double(i32(num(x_90720)) | i32(0.0))))}; invoke(t217038, NM(1730), SITE(136414), t217039, uint32_t(9)); }); });
(void)({ const Value t217040 = B14_90711; ({ const Value t217041[] = {Value((num(x_90720) - (W9_90717 / 2.0))), Value(0.0), Value(W9_90717), hh_90721, Value(0.26)}; invoke(t217040, NM(15), SITE(136415), t217041, uint32_t(5)); }); });
(void)({ const Value t217042 = B14_90711; ({ const Value t217043[] = {Value((num(x_90720) - (W9_90717 / 2.0))), hh_90721, Value(W9_90717), Value(2.0), add(sd_90714, Value(4.0))}; invoke(t217042, NM(97), SITE(136416), t217043, uint32_t(5)); }); });
}
}
{ double y_90723 = (22.0 + (12.0 * num(f15061(2.0, sd_90714))));
for (; ({ double t217046 = y_90723; (t217046 < ((num(h4_90713) * k_90718) - 8.0)); }); (void)(y_90723 = ({ double t217044 = y_90723; (t217044 + (30.0 + (14.0 * num(f15061(double(i32(y_90723) | i32(0.0)), sd_90714))))); }))) {
{
(void)({ const Value t217047 = B14_90711; ({ const Value t217048[] = {Value(((-num(w_90712)) * 0.16)), Value(y_90723), Value((num(w_90712) * 0.32)), Value(4.0), element(G.STONE3_3631, 2.0)}; invoke(t217047, NM(476), SITE(136417), t217048, uint32_t(5)); }); });
(void)({ const Value t217049 = B14_90711; ({ const Value t217050[] = {Value(((-num(w_90712)) * 0.16)), Value((y_90723 + 1.0)), Value((num(w_90712) * 0.32)), Value(1.7), ({ const Value t217051 = B14_90711; ({ const Value t217052[] = {G.WARM21_3624, Value(0.95), Value(0.35)}; invoke(t217051, NM(220), SITE(136418), t217052, uint32_t(3)); }); }), Value(0.0)}; invoke(t217049, NM(476), SITE(136419), t217050, uint32_t(6)); }); });
(void)({ const Value t217053 = B14_90711; ({ const Value t217054[] = {Value(((-num(w_90712)) * 0.15)), Value((y_90723 + 4.0)), Value((num(w_90712) * 0.3)), Value(1.4), sd_90714}; invoke(t217053, NM(97), SITE(136420), t217054, uint32_t(5)); }); });
}
} }
return undefined;
}
// tubesAt 116733
Value w15183(const Call& c) { Globals& G = *now_; (void)c;     Value Q6_91315 = c[0]; Value z_91316 = c[1]; Value time_91317 = c[2]; Value t218398 = c[3]; if (t218398.undef()) t218398 = Value(2.0); Value many4_91318 = t218398; 
Value a2_91319 = ({ const Value t218399 = Q6_91315; ({ const Value t218400[] = {z_91316}; invoke(t218399, NM(60), SITE(137113), t218400, uint32_t(1)); }); }); Value b_91320 = ({ const Value t218401 = Q6_91315; ({ const Value t218402[] = {z_91316}; invoke(t218401, NM(129), SITE(137114), t218402, uint32_t(1)); }); }); double T6_91321 = (num(add(Value(700.0), b_91320)) - num(a2_91319)); double n3_91322 = Jmax(1.0, Jround((T6_91321 / 1600.0))); Value l_91323 = Value(array());
{ double j_91324 = 0.0;
for (; less(Value(j_91324), many4_91318, 0); (j_91324 = (j_91324 + 1.0))) {
{ double i_91325 = 0.0;
for (; (i_91325 < n3_91322); (i_91325 = (i_91325 + 1.0))) {
{
double u_91326 = (num(({ const Value t218405[] = {({ Value t218407 = ({ Value t218406 = add(time_91317, Value((j_91324 * 23.0))); add(t218406, Value(Jmod(num(get(Q6_91315, NM(492), SITE(137115))), 40.0))); }); add(t218407, Value((((i_91325 * T6_91321) / n3_91322) / 34.0))); }), Value(34.0), Value(T6_91321)}; call(G.flow_3683, undefined, t218405, uint32_t(3)); })) - 300.0);
(void)({ const Value t218408 = l_91323; ({ const Value t218409[] = {made(SHAPE(2171), {(truthy(double(i32(j_91324) & i32(1.0))) ? Value((num(b_91320) - u_91326)) : add(a2_91319, Value(u_91326))), Value((truthy(double(i32(j_91324) & i32(1.0))) ? (-1.0) : 1.0)), Value(j_91324)})}; invoke(t218408, NM(2), SITE(137116), t218409, uint32_t(1)); }); });
}
} }
} }
return l_91323;
}
// place32 118375
Value w15236(const Call& c) { Globals& G = *now_; (void)c;     Value w_91457 = c[0]; Value q2_91458 = c[1]; Value side8_91459 = c[2]; 
return ({ const Value t218638[] = {w_91457, ({ Value t218640 = (less(side8_91459, Value(0.0), 1) ? TX(17) : TX(473)); add(t218640, Value(Jround(num(({ const Value t218639 = get(q2_91458, NM(60), SITE(137299)); !t218639.none() ? t218639 : get(q2_91458, NM(103), SITE(137300)); }))))); }), Value(function(w15237, "", 0, {q2_91458, w_91457, side8_91459}, 2))}; call(G.remember_3687, undefined, t218638, uint32_t(3)); });
}
// spanIn 118876
Value w15263(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91515 = c[0]; Value a2_91516 = c[1]; Value b_91517 = c[2]; 
return Value(((({ Value t218718 = ({ const Value t218716 = K2_91515; ({ const Value t218717[] = {b_91517, G.Z1_3748}; invoke(t218716, NM(592), SITE(137361), t218717, uint32_t(2)); }); }); less(t218718, Value((num(get(get(K2_91515, NM(476), SITE(137362)), NM(7), SITE(137363))) - 60.0)), 1); }) && ({ Value t218721 = ({ const Value t218719 = K2_91515; ({ const Value t218720[] = {a2_91516, G.Z1_3748}; invoke(t218719, NM(592), SITE(137364), t218720, uint32_t(2)); }); }); less(t218721, add(get(K2_91515, NM(595), SITE(137365)), Value(60.0)), 0); })) || (({ Value t218724 = ({ const Value t218722 = K2_91515; ({ const Value t218723[] = {b_91517, G.Z0_3747}; invoke(t218722, NM(592), SITE(137366), t218723, uint32_t(2)); }); }); less(t218724, Value((num(get(get(K2_91515, NM(476), SITE(137367)), NM(7), SITE(137368))) - 60.0)), 1); }) && ({ Value t218727 = ({ const Value t218725 = K2_91515; ({ const Value t218726[] = {a2_91516, G.Z0_3747}; invoke(t218725, NM(592), SITE(137369), t218726, uint32_t(2)); }); }); less(t218727, add(get(K2_91515, NM(595), SITE(137370)), Value(60.0)), 0); }))));
}
// ROOF2 119207
Value w15288(const Call& c) { (void)c;     Value B14_91635 = c[0]; Value w_91636 = c[1]; Value h4_91637 = c[2]; Value sd_91638 = c[3]; 
(void)({ const Value t219050 = B14_91635; ({ const Value t219051[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(1.5), listed({Value(206.0), Value(208.0), Value(204.0)}), Value(0.0)}; invoke(t219050, NM(476), SITE(137509), t219051, uint32_t(6)); }); });
(void)({ const Value t219052 = B14_91635; ({ const Value t219053[] = {Value((-6.02)), Value(1.2), Value(12.04), Value(0.3), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(0.0)}; invoke(t219052, NM(476), SITE(137510), t219053, uint32_t(6)); }); });
{ double x_91640 = (-6.0);
for (; (x_91640 < 6.0); (void)(x_91640 = (x_91640 + 3.0))) {
(void)({ const Value t219055 = B14_91635; ({ const Value t219056[] = {listed({listed({Value(x_91640), Value(0.0)}), listed({Value(x_91640), Value(1.5)})}), null, Value(0.0), Value(0.4)}; invoke(t219055, NM(49), SITE(137511), t219056, uint32_t(4)); }); });
} }
(void)({ const Value t219057 = B14_91635; ({ const Value t219058[] = {listed({listed({Value((-6.0)), Value(0.84)}), listed({Value(6.0), Value(0.84)})}), null, Value(0.0), Value(0.3)}; invoke(t219057, NM(49), SITE(137512), t219058, uint32_t(4)); }); });
(void)({ const Value t219059 = B14_91635; ({ const Value t219060[] = {Value((-6.02)), Value(0.16), Value(12.04), Value(0.2), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(0.0)}; invoke(t219059, NM(476), SITE(137513), t219060, uint32_t(6)); }); });
(void)({ const Value t219061 = B14_91635; ({ const Value t219062[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(0.1), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t219061, NM(476), SITE(137514), t219062, uint32_t(6)); }); });
double y_91639 = 1.5;
if ((Jmod(num(sd_91638), 3.0) == 0.0)) {
{
{ double x_91641 = (-4.6);
for (; (x_91641 < 4.6); (void)(x_91641 = (x_91641 + 0.5))) {
(void)({ const Value t219064 = B14_91635; ({ const Value t219065[] = {Value(x_91641), Value(y_91639), Value(0.12), Value(1.1), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.3)}; invoke(t219064, NM(476), SITE(137515), t219065, uint32_t(6)); }); });
} }
(void)({ const Value t219066 = B14_91635; ({ const Value t219067[] = {Value((-4.7)), Value((y_91639 + 0.1)), Value(9.3), Value(0.1), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.0)}; invoke(t219066, NM(476), SITE(137516), t219067, uint32_t(6)); }); });
}
} else {
if ((Jmod(num(sd_91638), 3.0) == 1.0)) {
{
(void)({ const Value t219068 = B14_91635; ({ const Value t219069[] = {listed({listed({Value((-6.0)), Value((y_91639 + 0.32))}), listed({Value(6.0), Value((y_91639 + 0.32))})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; invoke(t219068, NM(49), SITE(137517), t219069, uint32_t(3)); }); });
(void)({ const Value t219070 = B14_91635; ({ const Value t219071[] = {listed({listed({Value((-6.0)), Value((y_91639 + 0.7))}), listed({Value(6.0), Value((y_91639 + 0.7))})}), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; invoke(t219070, NM(49), SITE(137518), t219071, uint32_t(3)); }); });
for (Walk t219072(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t219072.next();) { Value x_91642 = t219072.now();
(void)({ const Value t219073 = B14_91635; ({ const Value t219074[] = {x_91642, Value(y_91639), Value(0.16), Value(0.9), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t219073, NM(476), SITE(137519), t219074, uint32_t(5)); }); });
}
}
} else {
{ double j_91643 = 0.0;
for (; (j_91643 < 2.0); (j_91643 = (j_91643 + 1.0))) {
{ double i_91644 = 0.0;
for (; ({ double t219077 = i_91644; (t219077 < (9.0 - j_91643)); }); (i_91644 = (i_91644 + 1.0))) {
{
double x_91645 = ({ double t219078 = ((-5.0) + (i_91644 * 1.1)); (t219078 + (j_91643 * 0.55)); }); double Y_91646 = (y_91639 + (j_91643 * 0.36));
(void)({ const Value t219079 = B14_91635; ({ const Value t219080[] = {listed({listed({Value(x_91645), Value(Y_91646)}), listed({Value((x_91645 - 0.1)), Value((Y_91646 + 0.2))}), listed({Value((x_91645 + 0.1)), Value((Y_91646 + 0.38))}), listed({Value((x_91645 + 0.9)), Value((Y_91646 + 0.38))}), listed({Value((x_91645 + 1.06)), Value((Y_91646 + 0.18))}), listed({Value((x_91645 + 0.94)), Value(Y_91646)})}), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.3)}; invoke(t219079, NM(562), SITE(137520), t219080, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ w_91636; undefined; });
(void)({ h4_91637; undefined; });
return undefined;
}
// sacks 120312
Value w15365(const Call& c) { Globals& G = *now_; (void)c;     Value B14_92113 = c[0]; Value P15_92114 = c[1]; Value line10_92115 = c[2]; Value h4_92116 = c[3]; Value sd_92117 = c[4]; 
Value p_92118 = line10_92115; Value up6_92119 = ({ const Value t220495 = p_92118; ({ const Value t220496[] = {Value(function(w15366, "", 2, {h4_92116, p_92118}, 2))}; invoke(t220495, NM(16), SITE(138334), t220496, uint32_t(1)); }); });
(void)({ const Value t220497 = B14_92113; ({ const Value t220498[] = {({ Arr* t220499 = array(2); spread(t220499, p_92118); spread(t220499, ({ const Value t220501 = ({ const Value t220500 = up6_92119; invoke(t220500, NM(74), SITE(138335), nullptr, uint32_t(0)); }); invoke(t220501, NM(59), SITE(138336), nullptr, uint32_t(0)); })); Value{t220499}; }), ({ const Value t220502[] = {G.GREY3_3817}; call(P15_92114, undefined, t220502, uint32_t(1)); })}; invoke(t220497, NM(581), SITE(138337), t220498, uint32_t(2)); }); });
Value l_92120 = Value(array());
for (Walk t220503(listed({Value(0.36), Value(0.68)})); t220503.next();) { Value u_92124 = t220503.now();
(void)({ const Value t220504 = l_92120; ({ const Value t220505[] = {({ const Value t220506 = p_92118; ({ const Value t220507[] = {Value(function(w15367, "", 2, {up6_92119, u_92124}, 2))}; invoke(t220506, NM(16), SITE(138338), t220507, uint32_t(1)); }); })}; invoke(t220504, NM(2), SITE(138339), t220505, uint32_t(1)); }); });
}
{ double i_92128 = 1.0;
for (; ({ double t220509 = i_92128; (t220509 < (num(lengthOf(p_92118, SITE(138340))) - 1.0)); }); (i_92128 = (i_92128 + 1.0))) {
{ double r4_92129 = 0.0;
for (; (r4_92129 < 3.0); (r4_92129 = (r4_92129 + 1.0))) {
{
double v_92130 = ({ double t220513 = ({ double t220512 = ({ double t220511 = i_92128; (t220511 + (double(i32(r4_92129) & i32(1.0)) * 0.5)); }); (t220512 / (num(lengthOf(p_92118, SITE(138341))) - 1.0)); }); (t220513 * (num(lengthOf(p_92118, SITE(138342))) - 1.0)); }); double a2_92131 = Jmin((num(lengthOf(p_92118, SITE(138343))) - 2.0), std::floor(v_92130)); double f3_92132 = (v_92130 - a2_92131); Value x_92133 = ({ Value t220515 = element(element(p_92118, a2_92131), 0.0); add(t220515, Value((({ Value t220514 = element(element(p_92118, (a2_92131 + 1.0)), 0.0); (num(t220514) - num(element(element(p_92118, a2_92131), 0.0))); }) * f3_92132))); }); Value y_92134 = ({ Value t220517 = element(element(p_92118, a2_92131), 1.0); add(t220517, Value((({ Value t220516 = element(element(p_92118, (a2_92131 + 1.0)), 1.0); (num(t220516) - num(element(element(p_92118, a2_92131), 1.0))); }) * f3_92132))); }); double H7_92135 = ({ Value t220518 = element(element(up6_92119, a2_92131), 1.0); (num(t220518) - num(element(element(p_92118, a2_92131), 1.0))); });
(void)({ const Value t220519 = l_92120; ({ const Value t220520[] = {listed({listed({x_92133, add(y_92134, Value((H7_92135 * num(({ Value t220521 = listed({Value(0.0), Value(0.36), Value(0.68)}); element(t220521, r4_92129); })))))}), listed({add(x_92133, Value((0.02 * (num(({ const Value t220522[] = {sd_92117, Value(i_92128)}; call(G.hash_268, undefined, t220522, uint32_t(2)); })) - 0.5)))), add(y_92134, Value((H7_92135 * num(({ Value t220523 = listed({Value(0.36), Value(0.68), Value(1.0)}); element(t220523, r4_92129); })))))})})}; invoke(t220519, NM(2), SITE(138344), t220520, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t220524 = B14_92113; ({ const Value t220525[] = {l_92120, Value(0.7), Value(0.42)}; invoke(t220524, NM(210), SITE(138345), t220525, uint32_t(3)); }); });
return undefined;
}
// function 120313
Value w15366(const Call& c) { (void)c;   const Value h4_92116 = c.fn->held_()[0]; const Value p_92118 = c.fn->held_()[1];  const Value t220526 = listOf(c[0]); Value x_92121 = element(t220526, 0.0); Value y_92122 = element(t220526, 1.0); Value i_92123 = c[1]; 
return listed({x_92121, add(y_92122, Value((num(h4_92116) * (0.86 + (0.14 * std::sin(({ double t220527 = (M_PI * num(i_92123)); (t220527 / (num(lengthOf(p_92118, SITE(138346))) - 1.0)); })))))))});
}
// function 121023
Value w15408(const Call& c) { Globals& G = *now_; (void)c;   const double a0_92322 = num(c.fn->held_()[0]); const double cx_92319 = num(c.fn->held_()[1]); const double cy_92320 = num(c.fn->held_()[2]); const double R6_92321 = num(c.fn->held_()[3]);  Value __92324 = c[0]; Value e_92325 = c[1]; 
double a2_92326 = (a0_92322 + ((num(e_92325) * G.TAU53_3826) / 6.0));
return listed({listed({Value(cx_92319), Value(cy_92320)}), listed({Value((cx_92319 + (std::cos(a2_92326) * R6_92321))), Value((cy_92320 + (std::sin(a2_92326) * R6_92321)))})});
}
// probe 121338
Value w15439(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92557 = c[0]; Value q2_92558 = c[1]; Value T6_92559 = c[2]; 
Value P15_92560 = ({ const Value t221615[] = {K2_92557, T6_92559}; call(G.small8_3839, undefined, t221615, uint32_t(2)); }); Value f3_92561 = get(T6_92559, NM(204), SITE(139072));
(void)({ const Value t221616 = T6_92559; ({ const Value t221617[] = {get(T6_92559, NM(7), SITE(139073)), get(T6_92559, NM(8), SITE(139074)), Value(1.3)}; invoke(t221616, NM(239), SITE(139075), t221617, uint32_t(3)); }); });
(void)({ const Value t221618 = P15_92560; ({ const Value t221619[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-1.3)), Value(0.0)})}), listed({listed({Value(0.7), Value(0.8)}), listed({Value(1.3), Value(0.0)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(0.0)})})}), null, Value(1.2)}; invoke(t221618, NM(210), SITE(139076), t221619, uint32_t(3)); }); });
(void)({ const Value t221620 = P15_92560; ({ const Value t221621[] = {listed({listed({Value((-0.9)), Value(0.8)}), listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.9), Value(0.8)})}), ({ const Value t221622[] = {G.GOLD5_3836}; call(f3_92561, undefined, t221622, uint32_t(1)); })}; invoke(t221620, NM(562), SITE(139077), t221621, uint32_t(2)); }); });
(void)f3722(K2_92557, P15_92560, 0.0, Value(1.9), Value(0.8), Value(1.0), ({ const Value t221623[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_92561, undefined, t221623, uint32_t(1)); }), undefined);
(void)({ const Value t221624 = P15_92560; ({ const Value t221625[] = {listed({listed({listed({Value(0.9), Value(1.1)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.3), Value(0.2)})})}), null, Value(1.0)}; invoke(t221624, NM(210), SITE(139078), t221625, uint32_t(3)); }); });
(void)({ const Value t221626[] = {K2_92557, P15_92560, Value((-0.5)), Value(1.62), G.CYAN2_3830, Value(((Jmod(num(({ Value t221627 = get(K2_92557, NM(502), SITE(139079)); add(t221627, get(q2_92558, NM(495), SITE(139080))); })), 1.7) < 0.25) ? 1.0 : 0.15))}; call(G.c4_3857, undefined, t221626, uint32_t(6)); });
return undefined;
}
// season3 122124
Value w15538(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_93021 = c[0]; Value d_93022 = c[1]; 
double k_93023 = Jround((num(d_93022) * 2.0));
if ((!equal(get(G.season3_3944, NM(152), SITE(139357)), Value(k_93023)) || !equal(get(G.season3_3944, NM(117), SITE(139358)), leaf4_93021))) {
{
(void)({ const double t222347 = k_93023; set(G.season3_3944, NM(152), Value(t222347), SITE(139359)); t222347; });
(void)({ const Value t222348 = leaf4_93021; set(G.season3_3944, NM(117), t222348, SITE(139360)); t222348; });
Value l2_93025 = ({ Value t222351 = G.season3_3944; ({ const Value t222350 = ({ Obj* t222349 = object(1); copyInto(t222349, leaf4_93021); Value{t222349}; }); set(t222351, NM(296), t222350, SITE(139361)); t222350; }); }); Value spring2_93027 = ({ const Value t222352[] = {d_93022, Value(90.0), Value(106.0), Value(122.0), Value(146.0)}; call(G.span4_3896, undefined, t222352, uint32_t(5)); });
for (Walk t222353(listed({TX(2477), TX(2444), TX(2431), TX(2538), TX(2388), TX(1820)})); t222353.next();) { Value n3_93031 = t222353.now();
(void)({ Value t222354 = listed({Value(152.0), Value(173.0), Value(108.0)}); f15539(n3_93031, t222354, Value((0.5 * num(spring2_93027))), l2_93025); });
}
(void)({ Value t222356 = listed({Value(155.0), Value(159.0), Value(98.0)}); f15539(TX(2576), t222356, Value((0.4 * num(({ const Value t222355[] = {d_93022, Value(110.0), Value(125.0), Value(140.0), Value(160.0)}; call(G.span4_3896, undefined, t222355, uint32_t(5)); })))), l2_93025); });
(void)({ Value t222358 = listed({Value(150.0), Value(159.0), Value(98.0)}); f15539(TX(2445), t222358, Value((0.45 * num(({ const Value t222357[] = {d_93022, Value(96.0), Value(112.0), Value(122.0), Value(138.0)}; call(G.span4_3896, undefined, t222357, uint32_t(5)); })))), l2_93025); });
(void)({ Value t222360 = listed({Value(186.0), Value(96.0), Value(60.0)}); f15539(TX(1820), t222360, Value((0.8 * num(({ const Value t222359[] = {d_93022, Value(290.0), Value(314.0), Value(330.0), Value(345.0)}; call(G.span4_3896, undefined, t222359, uint32_t(5)); })))), l2_93025); });
(void)({ Value t222363 = listed({Value(252.0), Value(208.0), Value(219.0)}); f15539(TX(1820), t222363, ({ const Value t222361 = G.WHEN_3897; ({ const Value t222362[] = {d_93022}; invoke(t222361, NM(3351), SITE(139362), t222362, uint32_t(1)); }); }), l2_93025); });
(void)({ Value t222366 = listed({Value(204.0), Value(62.0), Value(38.0)}); f15539(TX(2477), t222366, Value((0.94 * num(({ const Value t222364 = G.WHEN_3897; ({ const Value t222365[] = {d_93022}; invoke(t222364, NM(3352), SITE(139363), t222365, uint32_t(1)); }); })))), l2_93025); });
(void)({ Value t222369 = listed({Value(186.0), Value(112.0), Value(56.0)}); f15539(TX(2444), t222369, ({ const Value t222367 = G.WHEN_3897; ({ const Value t222368[] = {d_93022}; invoke(t222367, NM(53), SITE(139364), t222368, uint32_t(1)); }); }), l2_93025); });
(void)({ Value t222372 = listed({Value(180.0), Value(122.0), Value(58.0)}); f15539(TX(2388), t222372, Value((0.9 * num(({ const Value t222370 = G.WHEN_3897; ({ const Value t222371[] = {d_93022}; invoke(t222370, NM(53), SITE(139365), t222371, uint32_t(1)); }); })))), l2_93025); });
(void)({ Value t222375 = listed({Value(230.0), Value(186.0), Value(52.0)}); f15539(TX(2431), t222375, ({ const Value t222373 = G.WHEN_3897; ({ const Value t222374[] = {d_93022}; invoke(t222373, NM(3353), SITE(139366), t222374, uint32_t(1)); }); }), l2_93025); });
(void)({ Value t222377 = listed({Value(196.0), Value(104.0), Value(50.0)}); f15539(TX(2538), t222377, Value((0.8 * num(({ const Value t222376[] = {d_93022, Value(292.0), Value(308.0), Value(326.0), Value(336.0)}; call(G.span4_3896, undefined, t222376, uint32_t(5)); })))), l2_93025); });
(void)({ Value t222380 = listed({Value(212.0), Value(196.0), Value(154.0)}); f15539(TX(13660), t222380, ({ const Value t222378 = G.WHEN_3897; ({ const Value t222379[] = {d_93022}; invoke(t222378, NM(3354), SITE(139367), t222379, uint32_t(1)); }); }), l2_93025); });
(void)({ Value t222383 = listed({Value(176.0), Value(158.0), Value(112.0)}); f15539(TX(13660), t222383, ({ const Value t222381 = G.WHEN_3897; ({ const Value t222382[] = {d_93022}; invoke(t222381, NM(294), SITE(139368), t222382, uint32_t(1)); }); }), l2_93025); });
(void)({ Value t222385 = listed({Value(144.0), Value(168.0), Value(102.0)}); f15539(TX(29), t222385, Value((0.8 * num(({ const Value t222384[] = {d_93022, Value(104.0), Value(114.0), Value(124.0), Value(134.0)}; call(G.span4_3896, undefined, t222384, uint32_t(5)); })))), l2_93025); });
(void)({ Value t222388 = listed({Value(206.0), Value(44.0), Value(40.0)}); f15539(TX(13661), t222388, ({ const Value t222386 = G.WHEN_3897; ({ const Value t222387[] = {d_93022}; invoke(t222386, NM(3355), SITE(139369), t222387, uint32_t(1)); }); }), l2_93025); });
(void)({ Value t222391 = listed({Value(112.0), Value(128.0), Value(190.0)}); f15539(TX(13662), t222391, Value((0.8 * num(({ const Value t222389 = G.WHEN_3897; ({ const Value t222390[] = {d_93022}; invoke(t222389, NM(3356), SITE(139370), t222390, uint32_t(1)); }); })))), l2_93025); });
for (Keys t222392(G.HELD_3937); t222392.next();) { Value n3_93032 = t222392.now();
{
bool off3_93033 = (equal(n3_93032, TX(1820)) ? (less(d_93022, Value(80.0), 0) || less(d_93022, Value(344.0), 1)) : (equal(n3_93032, TX(2477)) ? (less(d_93022, Value(90.0), 0) || less(d_93022, Value(353.0), 1)) : (equal(n3_93032, TX(2431)) ? (less(d_93022, Value(96.0), 0) || less(d_93022, Value(346.0), 1)) : (less(d_93022, Value(94.0), 0) || less(d_93022, Value(341.0), 1)))));
if (off3_93033) {
(void)({ const Value t222393 = G.BARE2_3943; put(l2_93025, n3_93032, t222393); t222393; });
}
}
}
}
}
Value l_93024 = get(G.season3_3944, NM(296), SITE(139371));
if (truthy(G.POOL3_3938)) {
for (Keys t222394(G.HELD_3937); t222394.next();) { Value n3_93034 = t222394.now();
(void)({ Value t222398 = G.POOL3_3938; ({ const Value t222397 = ({ Value t222396 = element(G.HELD_3937, n3_93034); element(t222396, (({ Value t222395 = element(l_93024, n3_93034); equal(t222395, G.BARE2_3943); }) ? 1.0 : 0.0)); }); put(t222398, n3_93034, t222397); t222397; }); });
}
}
return l_93024;
}
// alley 123338
Value w15590(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93296 = c[0]; Value P15_93297 = c[1]; Value r4_93298 = c[2]; Value i_93299 = c[3]; Value G22_93300 = c[4]; Value X_93301 = c[5]; 
Value u_93302 = ({ const Value t222800[] = {Value(1.0)}; call(r4_93298, undefined, t222800, uint32_t(1)); }); double n3_93303 = ((std::fabs(num(i_93299)) * 4.0) + 5.0);
if (less(u_93302, Value(0.06), 0)) {
{
(void)({ const Value t222801[] = {K2_93296, P15_93297, r4_93298, i_93299, G22_93300, X_93301}; call(G.cornershrineOr_3988, undefined, t222801, uint32_t(6)); });
return undefined;
}
}
if (less(u_93302, Value(0.3), 0)) {
(void)({ const Value t222802[] = {K2_93296, P15_93297, Value(0.3), Value((num(G22_93300) - 0.8)), Value(n3_93303), X_93301, Value((2.0 + double(i32((num(({ const Value t222803[] = {Value(2.0)}; call(r4_93298, undefined, t222803, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_3983, undefined, t222802, uint32_t(7)); });
} else {
if (less(u_93302, Value(0.6), 0)) {
(void)({ const Value t222804[] = {K2_93296, X_93301, G22_93300, Value(function(w15591, "", 0, {K2_93296, P15_93297, G22_93300, Value(n3_93303), X_93301}, 2)), Value(function(w15592, "", 0, {K2_93296, P15_93297, G22_93300, Value(n3_93303), X_93301}, 2))}; call(G.pair2_3986, undefined, t222804, uint32_t(5)); });
} else {
(void)({ const Value t222805[] = {K2_93296, X_93301, G22_93300, Value(function(w15593, "", 0, {K2_93296, P15_93297, G22_93300, Value(n3_93303), X_93301}, 2)), Value(function(w15594, "", 0, {K2_93296, P15_93297, G22_93300, Value(n3_93303), X_93301}, 2))}; call(G.pair2_3986, undefined, t222805, uint32_t(5)); });
}
}
return undefined;
}
// monkeybath 125650
Value w15708(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94108 = c[0]; Value i_94109 = c[1]; Value T6_94110 = c[2]; 
Value P15_94111 = ({ const Value t224988[] = {K2_94108, T6_94110}; call(G.at10_4012, undefined, t224988, uint32_t(2)); }); Value f3_94112 = ({ const Value t224989[] = {K2_94108}; call(G.near6_3171, undefined, t224989, uint32_t(1)); }); Value s2_94113 = get(i_94109, NM(492), SITE(140711));
{ double e_94114 = 0.0;
for (; (e_94114 < 9.0); (e_94114 = (e_94114 + 1.0))) {
(void)({ const Value t224991 = P15_94111; ({ const Value t224992[] = {({ const Value t224993[] = {add(s2_94113, Value(e_94114)), Value(((-6.0) + (e_94114 * 1.5))), Value((0.3 + (0.3 * Jpow(std::sin((e_94114 * 1.4)), 2.0)))), Value(1.0), Value(0.7), Value(8.0), Value(0.3)}; call(G.blob2_3187, undefined, t224993, uint32_t(7)); }), ({ const Value t224994[] = {(truthy(({ const bool t224995 = less(get(K2_94108, NM(613), SITE(140712)), Value(0.4), 1); !t224995 ? Value(t224995) : Value(double(i32(e_94114) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : listed({Value(120.0), Value(118.0), Value(112.0)}))}; call(f3_94112, undefined, t224994, uint32_t(1)); })}; invoke(t224991, NM(562), SITE(140713), t224992, uint32_t(2)); }); });
} }
(void)({ const Value t224996 = P15_94111; ({ const Value t224997[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-4.0)), Value(0.4)}), listed({Value(5.0), Value(0.4)}), listed({Value(6.0), Value((-0.1))}), listed({Value(5.0), Value((-0.7))}), listed({Value((-4.0)), Value((-0.7))})}), ({ const Value t224998 = K2_94108; ({ const Value t224999[] = {({ const Value t225000 = K2_94108; ({ const Value t225001[] = {get(get(K2_94108, NM(207), SITE(140714)), NM(579), SITE(140715)), ({ const Value t225002 = get(K2_94108, NM(207), SITE(140716)); ({ const Value t225003[] = {listed({Value(130.0), Value(160.0), Value(158.0)})}; invoke(t225002, NM(193), SITE(140717), t225003, uint32_t(1)); }); }), Value(0.5)}; invoke(t225000, NM(556), SITE(140718), t225001, uint32_t(3)); }); })}; invoke(t224998, NM(555), SITE(140719), t224999, uint32_t(1)); }); }), Value(false)}; invoke(t224996, NM(562), SITE(140720), t224997, uint32_t(3)); }); });
{ double e_94115 = 0.0;
for (; (e_94115 < 6.0); (e_94115 = (e_94115 + 1.0))) {
{
double a2_94116 = ((-4.0) + (e_94115 * 1.7));
if ((Jmod(e_94115, 3.0) < 2.0)) {
{
(void)({ const Value t225005 = P15_94111; ({ const Value t225006[] = {Value(a2_94116), Value(0.5), Value(0.26), ({ const Value t225007[] = {listed({Value(134.0), Value(116.0), Value(98.0)})}; call(f3_94112, undefined, t225007, uint32_t(1)); })}; invoke(t225005, NM(349), SITE(140721), t225006, uint32_t(4)); }); });
(void)({ const Value t225008 = P15_94111; ({ const Value t225009[] = {Value((a2_94116 + 0.06)), Value(0.5), Value(0.15), ({ const Value t225010[] = {listed({Value(206.0), Value(120.0), Value(104.0)})}; call(f3_94112, undefined, t225010, uint32_t(1)); }), Value(false)}; invoke(t225008, NM(349), SITE(140722), t225009, uint32_t(5)); }); });
}
} else {
(void)({ const Value t225011 = K2_94108; ({ const Value t225012[] = {TX(1031), add(get(i_94109, NM(103), SITE(140723)), Value(a2_94116)), get(i_94109, NM(493), SITE(140724)), made(SHAPE(2222), {Value((truthy(double(i32(e_94115) & i32(1.0))) ? 1.0 : (-1.0))), TX(13724), TX(13725)})}; invoke(t225011, NM(1152), SITE(140725), t225012, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t225013[] = {K2_94108, P15_94111, Value((-5.2)), Value(6.2), Value((-0.62)), s2_94113, Value(9.0)}; call(G.rim3_4035, undefined, t225013, uint32_t(7)); });
{ double e_94117 = 0.0;
for (; (e_94117 < 3.0); (e_94117 = (e_94117 + 1.0))) {
(void)({ const Value t225015[] = {K2_94108, P15_94111, Value(((-3.0) + (e_94117 * 3.4))), Value(0.3), Value(1.5), Value(6.0), Value(0.9), add(s2_94113, Value(e_94117))}; call(G.steam_3953, undefined, t225015, uint32_t(8)); });
} }
(void)({ const Value t225016[] = {K2_94108, P15_94111, listed({listed({Value((-9.0)), Value(9.0), TX(2477)}), listed({Value(9.0), Value(13.0), TX(2387)}), listed({Value(12.0), Value(11.0), TX(2387)})}), s2_94113}; call(G.trees_4017, undefined, t225016, uint32_t(4)); });
return undefined;
}
// stonelantern 126220
Value w15758(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94405 = c[0]; Value q2_94406 = c[1]; Value T6_94407 = c[2]; 
Value P15_94408 = ({ const Value t225731[] = {K2_94405, T6_94407}; call(G.at11_4051, undefined, t225731, uint32_t(2)); }); double n3_94409 = (1.0 + double(i32((num(({ const Value t225732 = T6_94407; ({ const Value t225733[] = {Value(1.0)}; invoke(t225732, NM(61), SITE(141081), t225733, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t225734 = T6_94407; ({ const Value t225735[] = {get(T6_94407, NM(7), SITE(141082)), get(T6_94407, NM(8), SITE(141083)), Value(0.6)}; invoke(t225734, NM(239), SITE(141084), t225735, uint32_t(3)); }); });
{ double e_94410 = 0.0;
for (; (e_94410 < n3_94409); (e_94410 = (e_94410 + 1.0))) {
(void)({ const Value t225737[] = {K2_94405, P15_94408, Value(((e_94410 - ((n3_94409 - 1.0) / 2.0)) * 2.2)), Value((1.7 + (0.5 * num(({ const Value t225738[] = {get(q2_94406, NM(495), SITE(141085)), Value(e_94410)}; call(G.hash_268, undefined, t225738, uint32_t(2)); })))))}; call(G.lantern_4006, undefined, t225737, uint32_t(4)); });
} }
return undefined;
}
// function 126250
Value w15764(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94431 = c.fn->held_()[0]; const Value q2_94432 = c.fn->held_()[1]; const bool small11_94434 = truthy(c.fn->held_()[2]);  Value X_94436 = c[0]; Value j_94437 = c[1]; Value dir_94438 = c[2]; Value u_94439 = c[3]; 
return ({ const Value t225798 = K2_94431; ({ const Value t225799[] = {X_94436, ({ Value t225800 = get(q2_94432, NM(493), SITE(141132)); add(t225800, Value((0.3 * double(i32(num(j_94437)) & i32(1.0))))); }), (small11_94434 ? ({ Obj* t225801 = object(8); copyInto(t225801, ({ const Value t225802 = K2_94431; ({ const Value t225803[] = {add(get(q2_94432, NM(495), SITE(141133)), j_94437)}; invoke(t225802, NM(631), SITE(141134), t225803, uint32_t(1)); }); })); t225801->put(NM(152), Value(0.68)); t225801->put(NM(370), dir_94438); t225801->put(NM(496), Value((num(({ const Value t225804[] = {u_94439}; call(G.step3_4056, undefined, t225804, uint32_t(1)); })) / 0.68))); t225801->put(NM(297), Value(1.0)); t225801->put(NM(469), TX(13739)); t225801->put(NM(84), TX(511)); t225801->put(NM(510), ({ Value t225805 = listed({TX(13740), TX(13741), TX(13742), TX(13743)}); element(t225805, Jmod(num(j_94437), 4.0)); })); Value{t225801}; }) : ({ Obj* t225806 = object(4); copyInto(t225806, ({ const Value t225807[] = {K2_94431, get(q2_94432, NM(495), SITE(141135)), j_94437}; call(G.uni_4057, undefined, t225807, uint32_t(3)); })); t225806->put(NM(152), Value(0.94)); t225806->put(NM(370), dir_94438); t225806->put(NM(496), add(({ const Value t225808[] = {u_94439}; call(G.step3_4056, undefined, t225808, uint32_t(1)); }), j_94437)); Value{t225806}; }))}; invoke(t225798, NM(505), SITE(141136), t225799, uint32_t(3)); }); });
}
// function 126253
Value w15766(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94440 = c.fn->held_()[0]; const Value q2_94441 = c.fn->held_()[1]; const Value T6_94442 = c.fn->held_()[2];  Value X_94443 = c[0]; Value d_94444 = c[1]; Value u_94445 = c[2]; 
(void)({ const Value t225810 = K2_94440; ({ const Value t225811[] = {X_94443, get(q2_94441, NM(493), SITE(141140)), ({ Obj* t225812 = object(9); copyInto(t225812, ({ const Value t225813 = K2_94440; ({ const Value t225814[] = {get(q2_94441, NM(495), SITE(141141))}; invoke(t225813, NM(631), SITE(141142), t225814, uint32_t(1)); }); })); t225812->put(NM(152), Value(0.84)); t225812->put(NM(361), TX(501)); t225812->put(NM(496), ({ const Value t225815[] = {u_94445}; call(G.step3_4056, undefined, t225815, uint32_t(1)); })); t225812->put(NM(370), d_94444); t225812->put(NM(283), TX(13744)); t225812->put(NM(297), Value(2.0)); t225812->put(NM(469), TX(13745)); t225812->put(NM(460), ({ Value t225816 = listed({TX(13746), TX(13747), TX(13748)}); element(t225816, double(i32(Jmod(num(get(q2_94441, NM(495), SITE(141143))), 3.0)) | i32(0.0))); })); Value{t225812}; })}; invoke(t225810, NM(505), SITE(141144), t225811, uint32_t(3)); }); });
Value P15_94446 = ({ const Value t225817[] = {K2_94440, ({ const Value t225818 = K2_94440; ({ const Value t225819[] = {X_94443, get(q2_94441, NM(493), SITE(141145))}; invoke(t225818, NM(592), SITE(141146), t225819, uint32_t(2)); }); }), ({ const Value t225820 = K2_94440; ({ const Value t225821[] = {({ const Value t225822 = get(K2_94440, NM(500), SITE(141147)); ({ const Value t225823[] = {X_94443}; invoke(t225822, NM(42), SITE(141148), t225823, uint32_t(1)); }); }), get(q2_94441, NM(493), SITE(141149))}; invoke(t225820, NM(593), SITE(141150), t225821, uint32_t(2)); }); }), get(T6_94442, NM(302), SITE(141151)), get(T6_94442, NM(190), SITE(141152)), d_94444}; call(G.pen6_3895, undefined, t225817, uint32_t(6)); }); Value f3_94447 = ({ const Value t225824[] = {K2_94440}; call(G.near6_3171, undefined, t225824, uint32_t(1)); });
(void)({ const Value t225825 = P15_94446; ({ const Value t225826[] = {Value(0.4), Value(0.22), Value(0.5), Value(0.42), ({ const Value t225827[] = {listed({Value(110.0), Value(60.0), Value(80.0)})}; call(f3_94447, undefined, t225827, uint32_t(1)); })}; invoke(t225825, NM(476), SITE(141153), t225826, uint32_t(5)); }); });
(void)({ const Value t225828 = P15_94446; ({ const Value t225829[] = {listed({listed({listed({Value(0.3), Value(0.92)}), listed({Value(0.46), Value(0.62)})})}), ({ const Value t225830[] = {listed({Value(170.0), Value(172.0), Value(174.0)})}; call(f3_94447, undefined, t225830, uint32_t(1)); }), Value(1.0)}; invoke(t225828, NM(210), SITE(141154), t225829, uint32_t(3)); }); });
(void)({ const Value t225831 = P15_94446; ({ const Value t225832[] = {Value(0.5), Value(0.12), Value(0.1), ({ const Value t225833[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_94447, undefined, t225833, uint32_t(1)); }), Value(false)}; invoke(t225831, NM(349), SITE(141155), t225832, uint32_t(5)); }); });
(void)({ const Value t225834 = P15_94446; ({ const Value t225835[] = {Value(0.82), Value(0.12), Value(0.1), ({ const Value t225836[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_94447, undefined, t225836, uint32_t(1)); }), Value(false)}; invoke(t225834, NM(349), SITE(141156), t225835, uint32_t(5)); }); });
return undefined;
}
// cyclepark 126513
Value w15790(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94640 = c[0]; Value q2_94641 = c[1]; Value T6_94642 = c[2]; 
Value P15_94643 = ({ const Value t226413[] = {K2_94640, T6_94642}; call(G.at11_4051, undefined, t226413, uint32_t(2)); }); Value f3_94644 = ({ const Value t226414[] = {K2_94640}; call(G.near6_3171, undefined, t226414, uint32_t(1)); }); double n3_94645 = 7.0; const Value t226415 = K2_94640; needObject(t226415); Value c2_94646 = get(t226415, NM(186), SITE(141493));
(void)({ const Value t226416 = T6_94642; ({ const Value t226417[] = {get(T6_94642, NM(7), SITE(141494)), get(T6_94642, NM(8), SITE(141495)), Value(2.6)}; invoke(t226416, NM(239), SITE(141496), t226417, uint32_t(3)); }); });
{ double e_94647 = 0.0;
for (; (e_94647 < n3_94645); (e_94647 = (e_94647 + 1.0))) {
{
double a2_94648 = ((e_94647 - (n3_94645 / 2.0)) * 0.8); Value col_94649 = ({ const Value t226419[] = {({ Value t226422 = listed({listed({Value(190.0), Value(194.0), Value(196.0)}), listed({Value(60.0), Value(62.0), Value(66.0)}), listed({Value(150.0), Value(40.0), Value(50.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(60.0), Value(100.0), Value(150.0)})}); element(t226422, ({ const Value t226420[] = {({ Value t226421 = get(q2_94641, NM(495), SITE(141497)); add(t226421, Value(e_94647)); }), Value(5.0)}; call(G.mod2_3958, undefined, t226420, uint32_t(2)); })); })}; call(f3_94644, undefined, t226419, uint32_t(1)); });
(void)({ const Value t226423 = c2_94646; invoke(t226423, NM(119), SITE(141498), nullptr, uint32_t(0)); });
for (Walk t226424(listed({Value((-0.28)), Value(0.28)})); t226424.next();) { Value w_94650 = t226424.now();
{
(void)({ const Value t226425 = c2_94646; ({ const Value t226426[] = {({ Value t226429 = ({ const Value t226427 = P15_94643; ({ const Value t226428[] = {add(Value(a2_94648), w_94650)}; invoke(t226427, NM(477), SITE(141499), t226428, uint32_t(1)); }); }); add(t226429, Value((0.2 * num(get(P15_94643, NM(302), SITE(141500)))))); }), ({ const Value t226430 = P15_94643; ({ const Value t226431[] = {Value(0.33)}; invoke(t226430, NM(560), SITE(141501), t226431, uint32_t(1)); }); })}; invoke(t226425, NM(326), SITE(141502), t226426, uint32_t(2)); }); });
(void)({ const Value t226432 = c2_94646; ({ const Value t226433[] = {({ const Value t226434 = P15_94643; ({ const Value t226435[] = {add(Value(a2_94648), w_94650)}; invoke(t226434, NM(477), SITE(141503), t226435, uint32_t(1)); }); }), ({ const Value t226436 = P15_94643; ({ const Value t226437[] = {Value(0.33)}; invoke(t226436, NM(560), SITE(141504), t226437, uint32_t(1)); }); }), Value((0.2 * num(get(P15_94643, NM(302), SITE(141505))))), Value((0.33 * num(get(P15_94643, NM(302), SITE(141506))))), Value(0.0), Value(0.0), Value(G.TAU54_3883)}; invoke(t226432, NM(324), SITE(141507), t226433, uint32_t(7)); }); });
}
}
(void)({ const Value t226439 = ({ const Value t226438[] = {listed({Value(54.0), Value(56.0), Value(58.0)})}; call(f3_94644, undefined, t226438, uint32_t(1)); }); set(c2_94646, NM(289), t226439, SITE(141508)); t226439; });
(void)({ const double t226440 = 1.0; set(c2_94646, NM(290), Value(t226440), SITE(141509)); t226440; });
(void)({ const Value t226441 = c2_94646; invoke(t226441, NM(291), SITE(141510), nullptr, uint32_t(0)); });
(void)({ const Value t226442 = P15_94643; ({ const Value t226443[] = {listed({listed({listed({Value((a2_94648 - 0.28)), Value(0.33)}), listed({Value((a2_94648 - 0.1)), Value(0.74)}), listed({Value((a2_94648 + 0.22)), Value(0.74)}), listed({Value((a2_94648 + 0.28)), Value(0.33)})}), listed({listed({Value((a2_94648 + 0.2)), Value(0.74)}), listed({Value((a2_94648 + 0.18)), Value(1.02)}), listed({Value((a2_94648 + 0.32)), Value(1.04)})}), listed({listed({Value((a2_94648 - 0.12)), Value(0.74)}), listed({Value((a2_94648 - 0.14)), Value(0.92)}), listed({Value((a2_94648 - 0.24)), Value(0.92)})})}), col_94649, Value(1.3)}; invoke(t226442, NM(210), SITE(141511), t226443, uint32_t(3)); }); });
(void)({ const Value t226444 = P15_94643; ({ const Value t226445[] = {Value((a2_94648 + 0.22)), Value(0.72), Value(0.26), Value(0.22), ({ const Value t226446[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(f3_94644, undefined, t226446, uint32_t(1)); }), Value(false)}; invoke(t226444, NM(476), SITE(141512), t226445, uint32_t(6)); }); });
}
} }
return undefined;
}
// cyclists 126988
Value w15845(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94990 = c[0]; Value q2_94991 = c[1]; Value T6_94992 = c[2]; 
double n3_94993 = (2.0 + double(i32((num(({ const Value t227466 = T6_94992; ({ const Value t227467[] = {Value(1.0)}; invoke(t227466, NM(61), SITE(142085), t227467, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_94994 = (less(({ const Value t227468 = T6_94992; ({ const Value t227469[] = {Value(2.0)}; invoke(t227468, NM(61), SITE(142086), t227469, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t227473 = listOf(({ const Value t227470[] = {get(K2_94990, NM(502), SITE(142087)), Value(6.4), Value(170.0), Value((num(({ const Value t227471 = T6_94992; ({ const Value t227472[] = {Value(3.0)}; invoke(t227471, NM(61), SITE(142088), t227472, uint32_t(1)); }); })) * 170.0)), Value(12.0)}; call(G.way_3955, undefined, t227470, uint32_t(5)); })); Value u_94995 = element(t227473, 0.0); Value a2_94996 = element(t227473, 1.0); Value g_94997 = get(get(K2_94990, NM(186), SITE(142089)), NM(30), SITE(142090)); Value H7_94998 = get(get(K2_94990, NM(500), SITE(142091)), NM(42), SITE(142092));
if (less(a2_94996, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t227475 = get(K2_94990, NM(186), SITE(142093)); ({ const double t227474 = (num(g_94997) * num(a2_94996)); set(t227475, NM(30), Value(t227474), SITE(142094)); t227474; }); });
{ double j_94999 = 0.0;
for (; (j_94999 < n3_94993); (j_94999 = (j_94999 + 1.0))) {
(void)({ const Value t227477 = K2_94990; ({ const Value t227478[] = {made(SHAPE(2231), {TX(2164), add(Value(700.0), ({ const Value t227479[] = {({ Value t227480 = get(q2_94991, NM(495), SITE(142095)); add(t227480, Value(j_94999)); }), Value(90.0)}; call(G.mod2_3958, undefined, t227479, uint32_t(2)); })), ({ Value t227481 = get(q2_94991, NM(103), SITE(142096)); add(t227481, Value((dir_94994 * (num(u_94995) - (j_94999 * 3.1))))); }), Value(dir_94994), Value((6.4 * dir_94994)), Value(1.8), ({ Value t227482 = listed({TX(1004), TX(13811), TX(12486)}); element(t227482, Jmod(j_94999, 3.0)); }), Value(((num(u_94995) - (j_94999 * 3.1)) / 0.34))}), get(q2_94991, NM(493), SITE(142097)), H7_94998}; invoke(t227477, NM(1596), SITE(142098), t227478, uint32_t(3)); }); });
} }
(void)({ const Value t227483 = g_94997; set(get(K2_94990, NM(186), SITE(142099)), NM(30), t227483, SITE(142100)); t227483; });
return undefined;
}
// function 127592
Value w15913(const Call& c) { Globals& G = *now_; (void)c;     Value e_95313 = c[0]; 
return ({ const Value t228078 = ({ const Value t228076[] = {e_95313}; call(G.night8_4095, undefined, t228076, uint32_t(1)); }); !truthy(t228078) ? t228078 : ({ const Value t228077[] = {e_95313}; call(G.dry4_4099, undefined, t228077, uint32_t(1)); }); });
}
// aside 128544
Value w15963(const Call& c) { Globals& G = *now_; (void)c;     Value p_95505 = c[0]; Value o_95506 = c[1]; 
return (truthy(get(p_95505, NM(1855), SITE(142697))) ? ({ const Value t228555[] = {p_95505, o_95506}; call(G.lay3_4147, undefined, t228555, uint32_t(2)); }) : listed({Value((num(get(p_95505, NM(186), SITE(142695))) * num(o_95506))), Value((num(get(p_95505, NM(126), SITE(142696))) * num(o_95506)))}));
}
// function 130944
Value w16129(const Call& c) { (void)c;   const Value y_96288 = c.fn->held_()[0];   
return Value((num(y_96288) - 0.1));
}
// near 131449
Value w16159(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_96444 = c[0]; Value b_96445 = c[1]; 
Value out10_96446 = Value(array());
for (Walk t229915(({ const Value t229916 = get(get(self, NM(186), SITE(143600)), NM(4), SITE(143601)); ({ const Value t229917[] = {Value((num(a2_96444) - G.REACH7_4325)), add(b_96445, Value(G.REACH7_4325)), TX(616)}; invoke(t229916, NM(100), SITE(143602), t229917, uint32_t(3)); }); })); t229915.next();) { Value i_96447 = t229915.now();
{
if (!truthy(({ const Value t229918[] = {i_96447}; call(G.isTrain_1104, undefined, t229918, uint32_t(1)); }))) {
continue;
}
Value g_96448 = ({ const Value t229919 = get(get(self, NM(186), SITE(143603)), NM(3390), SITE(143604)); ({ const Value t229920[] = {i_96447, Value(4.6)}; invoke(t229919, NM(1613), SITE(143605), t229920, uint32_t(2)); }); });
if (((!truthy(({ const Value t229921[] = {g_96448}; call(G.isTrain_1104, undefined, t229921, uint32_t(1)); })) || less(a2_96444, add(({ Value t229923 = get(g_96448, NM(103), SITE(143606)); add(t229923, get(({ Value t229922 = G.LINES2_4323; element(t229922, get(g_96448, NM(478), SITE(143607))); }), NM(295), SITE(143608))); }), Value(80.0)), 1)) || less(b_96445, Value((({ Value t229925 = get(g_96448, NM(103), SITE(143609)); (num(t229925) - num(get(({ Value t229924 = G.LINES2_4323; element(t229924, get(g_96448, NM(478), SITE(143610))); }), NM(295), SITE(143611)))); }) - 80.0)), 0))) {
continue;
}
(void)({ const Value t229926 = out10_96446; ({ const Value t229927[] = {({ const Value t229928 = self; ({ const Value t229929[] = {g_96448}; invoke(t229928, NM(49), SITE(143612), t229929, uint32_t(1)); }); })}; invoke(t229926, NM(2), SITE(143613), t229927, uint32_t(1)); }); });
}
}
return out10_96446;
}
// function 131488
Value w16163(const Call& c) { (void)c;   const Value G22_96456 = c.fn->held_()[0]; const Value F6_96451 = c.fn->held_()[1];  Value q2_96480 = c[0]; Value i_96481 = c[1]; 
return ({ double t229993 = Jmax(num(q2_96480), num(element(G22_96456, i_96481))); add(Value(t229993), get(F6_96451, NM(145), SITE(143648))); });
}
// face 132668
Value w16228(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_96840 = c[0]; Value c2_96841 = c[1]; Value t230427 = c[2]; if (t230427.undef()) t230427 = Value(3.0); Value k_96842 = t230427; Value t230428 = c[3]; if (t230428.undef()) t230428 = Value(0.0); Value t_96843 = t230428; 
(void)({ const Value t230429 = get(self, NM(116), SITE(143959)); ({ const Value t230430[] = {made(SHAPE(2250), {p_96840, c2_96841, k_96842, t_96843, get(self, NM(127), SITE(143960)), Value(({ Value t230431 = element(element(p_96840, 0.0), 2.0); Value t230432 = element(element(p_96840, 1.0), 2.0); Value t230433 = element(element(p_96840, 2.0), 2.0); Jmin(Jmin(Jmin(num(t230431), num(t230432)), num(t230433)), num(element(element(p_96840, 3.0), 2.0))); }))})}; invoke(t230429, NM(2), SITE(143961), t230430, uint32_t(1)); }); });
return undefined;
}
// function 134109
Value w16364(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97754 = c.fn->held_()[0]; const Value PAINTS2_97764 = c.fn->held_()[1];  Value q2_97804 = c[0]; 
(void)({ const Value t232803 = K2_97754; ({ const Value t232804[] = {add(q2_97804, Value(1.0)), Value(3.0)}; invoke(t232803, NM(81), SITE(145090), t232804, uint32_t(2)); }); });
(void)({ const Value t232805 = K2_97754; ({ const Value t232806[] = {q2_97804, add(q2_97804, Value(2.2)), Value(3.0), Value(3.5), Value(0.42), Value(0.48), ({ const Value t232807[] = {element(PAINTS2_97764, 1.0), Value(0.9)}; call(G.dim10_4378, undefined, t232807, uint32_t(2)); })}; invoke(t232805, NM(476), SITE(145091), t232806, uint32_t(7)); }); });
for (Walk t232808(listed({Value(0.2), Value(2.0)})); t232808.next();) { Value e_97805 = t232808.now();
(void)({ const Value t232809 = K2_97754; ({ const Value t232810[] = {Value((num(add(q2_97804, e_97805)) - 0.12)), add(add(q2_97804, e_97805), Value(0.12)), Value(3.05), Value(3.45), Value(0.0), Value(0.42), listed({Value(152.0), Value(86.0), Value(62.0)})}; invoke(t232809, NM(476), SITE(145092), t232810, uint32_t(7)); }); });
}
(void)({ const Value t232811 = K2_97754; ({ const Value t232812[] = {add(q2_97804, Value(0.6)), Value(3.2), Value(0.46), Value(1.0), Value(5.0)}; invoke(t232811, NM(1778), SITE(145093), t232812, uint32_t(5)); }); });
(void)({ const Value t232813 = K2_97754; ({ const Value t232814[] = {add(q2_97804, Value(1.6)), Value(3.2), Value(0.46), Value(1.0), Value(14.0)}; invoke(t232813, NM(1778), SITE(145094), t232814, uint32_t(5)); }); });
return undefined;
}
// own6 135541
Value w16418(const Call& c) { (void)c;     Value l_98030 = restArgs(c, 0); 
return ({ const Value t233309 = l_98030; ({ const Value t233310[] = {Value(function(w16419, "", 1, {}, 2))}; invoke(t233309, NM(16), SITE(145400), t233310, uint32_t(1)); }); });
}
// grass 135609
Value w16433(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_98062 = c[0]; Value pick7_98063 = c[1]; 
return ({ const Value t233386 = self; ({ const Value t233387[] = {add(TX(1116), kind3_98062), pick7_98063, Value(function(w16434, "", 2, {kind3_98062, self}, 2)), Value(1.7)}; invoke(t233386, NM(1726), SITE(145464), t233387, uint32_t(4)); }); });
}
// function 136105
Value w16528(const Call& c) { (void)c;   const Value fine2_98474 = c.fn->held_()[0];  Value f3_98517 = c[0]; 
return f16512(f3_98517, listed({Value(66.0), Value(66.0), Value(66.0)}), fine2_98474);
}
// at19 136530
Value f16623(Value p_99110, Value o2_99111, Value y_99112, Value pt_99101) { 
return ({ const Value t235053[] = {p_99110, o2_99111, Value((num(y_99112) - num(get(p_99110, NM(542), SITE(146487)))))}; call(pt_99101, undefined, t235053, uint32_t(3)); });
}
Value w16623(const Call& c) { (void)c; const Value pt_99101 = c.fn->held_()[0]; return Value(f16623(c[0], c[1], c[2], pt_99101)); }
// function 136594
Value w16661(const Call& c) { (void)c;   const Value o_99215 = c.fn->held_()[0];  Value f3_99220 = c[0]; 
return add(({ const Value t235155[] = {f3_99220}; call(o_99215, undefined, t235155, uint32_t(1)); }), Value(1.15));
}
// function 136689
Value w16685(const Call& c) { (void)c;   const Value s2_99371 = c.fn->held_()[0];  Value p_99378 = c[0]; Value q2_99379 = c[1]; 
return Value(({ Value t235353 = ({ const Value t235349 = p_99378; ({ const Value t235350[] = {s2_99371}; invoke(t235349, NM(57), SITE(146705), t235350, uint32_t(1)); }); }); (num(t235353) - num(({ const Value t235351 = q2_99379; ({ const Value t235352[] = {s2_99371}; invoke(t235351, NM(57), SITE(146706), t235352, uint32_t(1)); }); }))); }));
}
// data 137601
Value w16765(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t235992[] = {get(self, NM(129), SITE(147319)), Value(0.0), Value((num(get(self, NM(126), SITE(147320))) * 32.0))}; construct(global(NM(77), SITE(147321)), t235992, uint32_t(3)); });
}
// flies 138178
bool f16785(Value s2_99829) { 
while (truthy(s2_99829)) {
{
if (truthy(get(s2_99829, NM(1882), SITE(147416)))) {
return true;
}
(void)(s2_99829 = get(s2_99829, NM(176), SITE(147417)));
}
}
return false;
}
// function 139372
Value w16853(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value A3_100028 = c.fn->held_()[0]; const Value l_100026 = c.fn->held_()[1];  Value q2_100033 = c[0]; Value i_100034 = c[1]; 
Value m3_100035 = ({ const Value t236654 = self; ({ const Value t236655[] = {q2_100033}; invoke(t236654, NM(159), SITE(147751), t236655, uint32_t(1)); }); }); bool moves_100036 = (less(m3_100035, Value(0.0), 1) && less(m3_100035, Value(G.WAY4_4595), 0));
double u_100037 = (1.0 - ({ Value t236659 = ({ const Value t236656[] = {m3_100035, Value(0.2), Value((G.OUT4_4589 - 0.5))}; call(G.ease_267, undefined, t236656, uint32_t(3)); }); (num(t236659) * (1.0 - num(({ const Value t236657[] = {m3_100035, Value((({ double t236658 = G.WAY4_4595; (t236658 - G.OUT4_4589); }) + 0.5)), Value((G.WAY4_4595 - 0.2))}; call(G.ease_267, undefined, t236657, uint32_t(3)); })))); })); Value sd_100038 = (less(m3_100035, Value((G.WAY4_4595 / 2.0)), 0) ? get(A3_100028, NM(123), SITE(147752)) : Value((-num(get(A3_100028, NM(123), SITE(147753)))))); Value so_100039 = (less(sd_100038, Value(0.0), 1) ? ({ double t236660 = G.ER_4587; add(Value(t236660), element(get(q2_100033, NM(103), SITE(147754)), 1.0)); }) : Value(({ double t236661 = G.EL_4586; (t236661 - num(element(get(q2_100033, NM(103), SITE(147755)), 1.0))); })));
(void)({ const Value t236662 = l_100026; ({ const Value t236663[] = {({ Obj* t236664 = object(8); copyInto(t236664, q2_100033); t236664->put(NM(80), ({ const Value t236665 = get(q2_100033, NM(80), SITE(147756)); !t236665.none() ? t236665 : i_100034; })); t236664->put(NM(477), ({ const Value t236666[] = {Value(({ double t236670 = ({ Value t236669 = ({ Value t236668 = get(self, NM(81), SITE(147757)); add(t236668, ({ const Value t236667 = get(q2_100033, NM(557), SITE(147758)); truthy(t236667) ? t236667 : Value(0.0); })); }); (num(t236669) - (num(i_100034) * 0.5)); }); (t236670 + (num(m3_100035) * 0.06)); })), ({ Value t236671 = get(self, NM(81), SITE(147759)); add(t236671, element(get(q2_100033, NM(103), SITE(147760)), 0.0)); }), Value(u_100037)}; call(G.mix3_265, undefined, t236666, uint32_t(3)); })); t236664->put(NM(171), ({ const Value t236672[] = {({ const Value t236673 = self; ({ const Value t236674[] = {q2_100033}; invoke(t236673, NM(2222), SITE(147761), t236674, uint32_t(1)); }); }), so_100039, Value(u_100037)}; call(G.mix3_265, undefined, t236672, uint32_t(3)); })); t236664->put(NM(1127), Value((-num(get(A3_100028, NM(123), SITE(147762)))))); t236664->put(NM(496), (moves_100036 ? Value((({ double t236676 = (num(m3_100035) * 2.0); (t236676 / num(({ const Value t236675[] = {get(q2_100033, NM(152), SITE(147763))}; call(G.stride_4596, undefined, t236675, uint32_t(1)); }))); }) * M_PI)) : ({ 0.0; undefined; }))); t236664->put(NM(617), Value((({ Value t236677 = get(q2_100033, NM(296), SITE(147764)); (num(t236677) * (1.0 + (0.35 * num(get(A3_100028, NM(1224), SITE(147765)))))); }) > 2.4))); t236664->put(NM(96), get(q2_100033, NM(3455), SITE(147766))); Value{t236664}; })}; invoke(t236662, NM(2), SITE(147767), t236663, uint32_t(1)); }); });
return undefined;
}
// rightAt 140969
Value w16919(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100217 = c[0]; Value z_100218 = c[1]; 
return (truthy(get(self, NM(606), SITE(148161))) ? ({ Value t237123 = get(self, NM(4), SITE(148156)); Value t237124 = get(self, NM(104), SITE(148157)); f1159(t237123, t237124, X_100217, z_100218, get(self, NM(606), SITE(148158))); }) : ({ const Value t237125 = get(self, NM(104), SITE(148159)); ({ const Value t237126[] = {X_100217, z_100218, Value(1.0), Value(function(w16920, "", 0, {X_100217, z_100218, self}, 2))}; invoke(t237125, NM(3466), SITE(148160), t237126, uint32_t(4)); }); }));
}
// function 141819
Value w17054(const Call& c) { (void)c;   const Value X2_100996 = c.fn->held_()[0]; const Value r4_100997 = c.fn->held_()[1];  Value q2_101000 = c[0]; 
return Value((less(X2_100996, Value((num(get(q2_101000, NM(103), SITE(149503))) - num(r4_100997))), 1) && less(X2_100996, add(get(q2_101000, NM(101), SITE(149504)), r4_100997), 0)));
}
// function 141917
Value w17074(const Call& c) { (void)c;     Value q2_101071 = c[0]; 
return Value(!truthy(element(q2_101071, 2.0)));
}
// pts3 142144
Value f17113(double x02_101287, double x12_101288, double d_101289) { 
Value l_101290 = listed({Value(x02_101287)});
{ double X_101291 = ((std::floor(((x02_101287 / d_101289) + 0.000001)) * d_101289) + d_101289);
for (; (X_101291 < (x12_101288 - 0.01)); (void)(X_101291 = (X_101291 + d_101289))) {
(void)({ const Value t239382 = l_101290; ({ const Value t239383[] = {Value(X_101291)}; invoke(t239382, NM(2), SITE(150032), t239383, uint32_t(1)); }); });
} }
(void)({ const Value t239384 = l_101290; ({ const Value t239385[] = {Value(x12_101288)}; invoke(t239384, NM(2), SITE(150033), t239385, uint32_t(1)); }); });
return l_101290;
}
// function 142610
Value w17190(const Call& c) { (void)c;   const Value face7_101768 = c.fn->held_()[0]; const Value st6_101721 = c.fn->held_()[1];  Value K2_101772 = c[0]; 
(void)({ const Value t240486 = ({ const Value t240485 = ({ const Value t240484 = ({ Value t240482; t240482 = ({ const Value t240483 = face7_101768; if (t240483.none()) goto L240481; get(t240483, NM(451), SITE(151260)); }); L240481: t240482; }); truthy(t240484) ? t240484 : get(get(get(st6_101721, NM(4), SITE(151261)), NM(104), SITE(151262)), NM(1483), SITE(151263)); }); truthy(t240485) ? t240485 : get(K2_101772, NM(1483), SITE(151264)); }); ({ const Value t240487[] = {({ Obj* t240488 = object(2); copyInto(t240488, K2_101772); t240488->put(NM(660), Value(true)); Value{t240488}; })}; call(t240486, undefined, t240487, uint32_t(1)); }); });
return undefined;
}
// function 142683
Value w17197(const Call& c) { (void)c;   const Value i_101712 = c.fn->held_()[0]; const bool sight_101740 = truthy(c.fn->held_()[1]); const Value q2_101735 = c.fn->held_()[2]; const Value ground8_101738 = c.fn->held_()[3]; const Value Q6_101739 = c.fn->held_()[4];  Value K2_101806 = c[0]; 
if (!truthy(get(i_101712, NM(212), SITE(151281)))) {
{
if (sight_101740) { (void)({ const Value t240499 = K2_101806; ({ const Value t240500[] = {q2_101735}; invoke(t240499, NM(1143), SITE(151282), t240500, uint32_t(1)); }); });
 } else { if (truthy(get(i_101712, NM(3507), SITE(151283)))) { (void)({ const Value t240501 = K2_101806; ({ const Value t240502[] = {q2_101735}; invoke(t240501, NM(1597), SITE(151284), t240502, uint32_t(1)); }); });
 } else { (void)({ const Value t240503 = K2_101806; ({ const Value t240504[] = {q2_101735}; invoke(t240503, NM(1481), SITE(151285), t240504, uint32_t(1)); }); });
 }
 }
return undefined;
}
}
(void)({ const Value t240505 = ground8_101738; set(get(K2_101806, NM(104), SITE(151286)), NM(702), t240505, SITE(151287)); t240505; });
{ Finally fin_240506([&] {
(void)({ Value t240508 = get(K2_101806, NM(104), SITE(151288)); ({ const Value t240507 = ({ 0.0; undefined; }); set(t240508, NM(702), t240507, SITE(151289)); t240507; }); });
});
{
if (sight_101740) { (void)({ const Value t240509 = K2_101806; ({ const Value t240510[] = {q2_101735}; invoke(t240509, NM(1143), SITE(151290), t240510, uint32_t(1)); }); });
 } else { if (truthy(get(i_101712, NM(3507), SITE(151291)))) { (void)({ const Value t240511 = K2_101806; ({ const Value t240512[] = {Q6_101739}; invoke(t240511, NM(1597), SITE(151292), t240512, uint32_t(1)); }); });
 } else { (void)({ const Value t240513 = K2_101806; ({ const Value t240514[] = {Q6_101739}; invoke(t240513, NM(1481), SITE(151293), t240514, uint32_t(1)); }); });
 }
 }
}
}
return undefined;
}
// lifeOf 143186
Value w17253(const Call& c) { Globals& G = *now_; (void)c;     Value p_102282 = c[0]; 
return Value(({ Value t241288 = ({ const Value t241286[] = {Value((num(p_102282) / 0.16))}; call(G.soft7_4730, undefined, t241286, uint32_t(1)); }); (num(t241288) * num(({ const Value t241287[] = {Value(((1.0 - num(p_102282)) / 0.2))}; call(G.soft7_4730, undefined, t241287, uint32_t(1)); }))); }));
}
// lb 143676
Value w17297(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102493 = c[0]; Value t242002 = c[1]; if (t242002.undef()) t242002 = Value(0.5); Value w_102494 = t242002; Value t242003 = c[2]; if (t242003.undef()) t242003 = TX(123); Value col_102495 = t242003; Value t242004 = c[3]; if (t242004.undef()) t242004 = Value(0.8); Value a2_102496 = t242004; 
(void)({ const Value t242005 = self; ({ const Value t242006[] = {element(({ const Value t242007[] = {d_102493}; call(G.path3_4737, undefined, t242007, uint32_t(1)); }), 1.0), w_102494, col_102495, a2_102496}; invoke(t242005, NM(49), SITE(152857), t242006, uint32_t(4)); }); });
return undefined;
}
// lamp 143721
Value w17309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_102541 = c[0]; Value d_102542 = c[1]; Value t242084 = c[2]; if (t242084.undef()) t242084 = (equal(kind3_102541, TX(143)) ? TX(149) : (truthy(({ const Value t242085 = regex(TX(13927), ""); ({ const Value t242086[] = {kind3_102541}; invoke(t242085, NM(72), SITE(152926), t242086, uint32_t(1)); }); })) ? TX(59) : TX(118))); Value col_102543 = t242084; 
Value p_102544 = ({ Value t242088 = ({ const Value t242087[] = {d_102542}; call(G.path3_4737, undefined, t242087, uint32_t(1)); }); element(t242088, (equal(kind3_102541, TX(287)) ? 0.0 : 1.0)); }); Value raw_102545 = (equal(Value(kindOf(col_102543)), TX(523)) ? element(get(self, NM(152), SITE(152927)), col_102543) : col_102543); Value glass3_102546 = ({ const Value t242089[] = {raw_102545, get(get(self, NM(152), SITE(152928)), NM(6), SITE(152929)), Value(1.0)}; call(G.ruby_390, undefined, t242089, uint32_t(3)); }); bool red_102547 = !equal(glass3_102546, raw_102545); Value on14_102548 = (equal(get(get(self, NM(171), SITE(152932)), NM(66), SITE(152933)), TX(8183)) ? Value(1.0) : ({ const Value t242093 = ({ Value t242091; t242091 = ({ const Value t242092 = get(get(self, NM(171), SITE(152930)), NM(66), SITE(152931)); if (t242092.none()) goto L242090; element(t242092, (equal(kind3_102541, TX(60)) ? TX(279) : (equal(kind3_102541, TX(287)) ? TX(5217) : (equal(kind3_102541, TX(7020)) ? TX(117) : kind3_102541)))); }); L242090: t242091; }); truthy(t242093) ? t242093 : Value(0.0); }));
(void)({ const bool t242094 = true; set(self, NM(524), Value(t242094), SITE(152934)); t242094; });
(void)({ const Value t242095 = self; ({ const Value t242096[] = {p_102544, glass3_102546, Value(1.0)}; invoke(t242095, NM(3549), SITE(152935), t242096, uint32_t(3)); }); });
if (red_102547) {
(void)({ const Value t242097 = self; ({ const Value t242098[] = {p_102544, Value(0.8), listed({Value(11.0), Value(8.0), Value(9.0)}), Value(0.85)}; invoke(t242097, NM(49), SITE(152936), t242098, uint32_t(4)); }); });
} else {
(void)({ const Value t242099 = self; ({ const Value t242100[] = {p_102544, Value(0.35), listed({Value(8.0), Value(9.0), Value(10.0)}), Value(0.55)}; invoke(t242099, NM(49), SITE(152937), t242100, uint32_t(4)); }); });
}
if (truthy(get(get(self, NM(171), SITE(152938)), NM(742), SITE(152939)))) {
{
Value n3_102549 = ({ const Value t242101[] = {d_102542}; call(G.nums2_4738, undefined, t242101, uint32_t(1)); }); Value x_102550 = ({ const Value t242102 = n3_102549; ({ const Value t242103[] = {Value(function(w17310, "", 2, {}, 2))}; invoke(t242102, NM(70), SITE(152940), t242103, uint32_t(1)); }); }); Value y_102551 = ({ const Value t242104 = n3_102549; ({ const Value t242105[] = {Value(function(w17311, "", 2, {}, 2))}; invoke(t242104, NM(70), SITE(152941), t242105, uint32_t(1)); }); });
(void)({ const Value t242106 = get(get(self, NM(171), SITE(152942)), NM(742), SITE(152943)); ({ const Value t242107[] = {made(SHAPE(1461), {kind3_102541, ({ const Value t242118 = ({ const Value t242108 = self; ({ const Value t242109[] = {d_102542}; invoke(t242108, NM(476), SITE(152944), t242109, uint32_t(1)); }); }); truthy(t242118) ? t242118 : listed({({ const Value t242110 = global(NM(14), SITE(152945)); ({ Arr* t242111 = array(1); spread(t242111, x_102550); const Value t242111r = invoke(t242110, NM(134), SITE(152946), t242111->a, uint32_t(t242111->n)); keep(t242111); t242111r; }); }), ({ const Value t242112 = global(NM(14), SITE(152947)); ({ Arr* t242113 = array(1); spread(t242113, y_102551); const Value t242113r = invoke(t242112, NM(134), SITE(152948), t242113->a, uint32_t(t242113->n)); keep(t242113); t242113r; }); }), ({ const Value t242114 = global(NM(14), SITE(152949)); ({ Arr* t242115 = array(1); spread(t242115, x_102550); const Value t242115r = invoke(t242114, NM(130), SITE(152950), t242115->a, uint32_t(t242115->n)); keep(t242115); t242115r; }); }), ({ const Value t242116 = global(NM(14), SITE(152951)); ({ Arr* t242117 = array(1); spread(t242117, y_102551); const Value t242117r = invoke(t242116, NM(130), SITE(152952), t242117->a, uint32_t(t242117->n)); keep(t242117); t242117r; }); })}); })})}; invoke(t242106, NM(2), SITE(152953), t242107, uint32_t(1)); }); });
}
}
if (less(on14_102548, Value(0.01), 1)) {
{
(void)({ const Value t242119 = self; ({ const Value t242120[] = {p_102544, element(G.GLOW2_4743, kind3_102541), on14_102548}; invoke(t242119, NM(3549), SITE(152954), t242120, uint32_t(3)); }); });
(void)({ const Value t242121 = self; ({ const Value t242122[] = {p_102544, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((((equal(kind3_102541, TX(279)) || (equal(kind3_102541, TX(60)) && !truthy(({ Value t242124; t242124 = ({ const Value t242125 = get(get(self, NM(171), SITE(152955)), NM(66), SITE(152956)); if (t242125.none()) goto L242123; get(t242125, NM(392), SITE(152957)); }); L242123: t242124; })))) ? 0.04 : 0.12) * num(on14_102548)))}; invoke(t242121, NM(3549), SITE(152958), t242122, uint32_t(3)); }); });
}
}
(void)({ const bool t242126 = false; set(self, NM(524), Value(t242126), SITE(152959)); t242126; });
return undefined;
}
// function 145113
Value w17351(const Call& c) { Globals& G = *now_; (void)c;     Value a2_102694 = c[0]; Value b_102695 = c[1]; 
return ({ const Value t242342[] = {a2_102694, b_102695}; call(G.add10_4757, undefined, t242342, uint32_t(2)); });
}
// at13 145164
Value w17370(const Call& c) { (void)c;     Value x_102766 = c[0]; Value tail4_102767 = c[1]; 
return Value(((num(x_102766) - num(tail4_102767)) * 100.0));
}
// function 145178
Value w17380(const Call& c) { (void)c;   const double k_102804 = num(c.fn->held_()[0]); const Value z_102803 = c.fn->held_()[1]; const Value d_102793 = c.fn->held_()[2]; const double C7_102794 = num(c.fn->held_()[3]); const double S44_102795 = num(c.fn->held_()[4]);  const Value t242513 = listOf(c[0]); Value a3_102805 = element(t242513, 0.0); Value b2_102806 = element(t242513, 1.0); 
return ({ double t242514 = (num(a3_102805) * k_102804); f17378(t242514, (less(b2_102806, Value(0.0), 0) ? b2_102806 : Value((num(b2_102806) * k_102804))), z_102803, d_102793, C7_102794, S44_102795); });
}
// home 145645
Value w17435(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t242974; t242974 = ({ const Value t242975 = get(self, NM(152), SITE(153653)); if (t242975.none()) goto L242973; invoke(t242975, NM(3564), SITE(153654), nullptr, uint32_t(0)); }); L242973: t242974; });
(void)({ Value t242977; t242977 = ({ const Value t242978 = get(self, NM(145), SITE(153655)); if (t242978.none()) goto L242976; invoke(t242978, NM(3564), SITE(153656), nullptr, uint32_t(0)); }); L242976: t242977; });
(void)({ const Value t242980 = ({ const Value t242979 = null; set(self, NM(145), t242979, SITE(153657)); t242979; }); set(self, NM(152), t242980, SITE(153658)); t242980; });
(void)({ const Value t242982 = ({ const Value t242981[] = {made(SHAPE(1940), {get(self, NM(4), SITE(153659))}), Value(function(w17436, "", 0, {self}, 2))}; construct(G.Maker_4777, t242981, uint32_t(2)); }); set(self, NM(302), t242982, SITE(153660)); t242982; });
(void)({ const bool t242983 = true; set(get(self, NM(302), SITE(153661)), NM(484), Value(t242983), SITE(153662)); t242983; });
if (truthy(get(self, NM(1286), SITE(153663)))) {
{
(void)({ const Value t242984 = get(self, NM(302), SITE(153664)); ({ const Value t242985[] = {({ Obj* t242986 = object(2); copyInto(t242986, get(self, NM(1286), SITE(153665))); t242986->put(NM(2649), get(self, NM(161), SITE(153666))); Value{t242986}; })}; invoke(t242984, NM(81), SITE(153667), t242985, uint32_t(1)); }); });
}
}
(void)({ const Value t242987 = get(self, NM(450), SITE(153668)); invoke(t242987, NM(530), SITE(153669), nullptr, uint32_t(0)); });
(void)({ const Value t242988 = get(self, NM(62), SITE(153670)); invoke(t242988, NM(530), SITE(153671), nullptr, uint32_t(0)); });
(void)({ const Value t242989 = get(self, NM(53), SITE(153672)); invoke(t242989, NM(530), SITE(153673), nullptr, uint32_t(0)); });
return undefined;
}
// stamp 146252
Value w17508(const Call& c) { (void)c;   Box* L5_103317 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K2_103321 = c[0]; 
(void)(L5_103317->v = get(K2_103321, NM(207), SITE(154351)));
return K2_103321;
}
// function 146320
Value w17518(const Call& c) { (void)c;     Value a2_103361 = c[0]; Value b_103362 = c[1]; 
return Value(({ Value t243858 = get(b_103362, NM(103), SITE(154432)); (num(t243858) - num(get(a2_103361, NM(103), SITE(154433)))); }));
}
// black 147392
Value w17581(const Call& c) { Globals& G = *now_; (void)c;     Value lock2_103862 = c[0]; Value over25_103863 = c[1]; Value v_103864 = c[2]; Value heat_103865 = c[3]; Value tar5_103866 = c[4]; 
double l_103867 = (less(v_103864, Value(1.2), 1) ? ({ double t245162 = Jpow(num(({ const Value t245160[] = {Value(((num(lock2_103862) - 0.3) / 0.6))}; call(G.clamp14_4856, undefined, t245160, uint32_t(1)); })), 1.7); (t245162 * (0.6 + (0.4 * num(({ const Value t245161[] = {Value((num(v_103864) / 22.0))}; call(G.clamp14_4856, undefined, t245161, uint32_t(1)); }))))); }) : 0.0); Value w_103868 = (less(over25_103863, Value(1.2), 1) ? ({ const Value t245163[] = {Value((0.28 + ((0.75 * num(({ const Value t245164[] = {Value((num(over25_103863) / 14.0))}; call(G.clamp14_4856, undefined, t245164, uint32_t(1)); }))) * num(heat_103865))))}; call(G.clamp14_4856, undefined, t245163, uint32_t(1)); }) : Value(0.0));
return Value((Jmax(l_103867, num(w_103868)) * num(tar5_103866)));
}
// function 147862
Value w17608(const Call& c) { (void)c;     Value q2_104015 = c[0]; 
return Value((equal(element(q2_104015, 0.0), TX(2052)) && !truthy(get(element(q2_104015, 3.0), NM(296), SITE(156024)))));
}
// function 148692
Value w17679(const Call& c) { (void)c;   const Value z_104374 = c.fn->held_()[0]; const Value m3_104375 = c.fn->held_()[1]; const Value L5_104370 = c.fn->held_()[2]; const double k__104371 = num(c.fn->held_()[3]); const Value S44_104372 = c.fn->held_()[4];  Value e_104381 = c[0]; Value i_104382 = c[1]; 
Value q2_104383 = f17677(e_104381, L5_104370, k__104371, S44_104372);
{ double k_104384 = 0.0;
for (; (k_104384 < 3.0); (k_104384 = (k_104384 + 1.0))) {
(void)({ double t246506 = ({ double t246504 = (num(i_104382) * 4.0); (t246504 + k_104384); }); ({ const double t246505 = (({ Value t246503 = element(q2_104383, k_104384); (num(t246503) - num(element(z_104374, k_104384))); }) / 255.0); put(m3_104375, Value(t246506), Value(t246505)); t246505; }); });
} }
return undefined;
}
// function 148737
Value w17683(const Call& c) { (void)c;   const double q2_104423 = num(c.fn->held_()[0]);  Value k_104425 = c[0]; 
return Value((num(k_104425) * q2_104423));
}
// function 149095
Value w17716(const Call& c) { (void)c;   const Value gl_104483 = c.fn->held_()[0];  Value q3_104622 = c[0]; Value a2_104623 = c[1]; Value n3_104624 = c[2]; 
return ({ const Value t247532 = gl_104483; ({ const Value t247533[] = {get(q3_104622, NM(552), SITE(157616)), a2_104623, n3_104624}; invoke(t247532, NM(451), SITE(157617), t247533, uint32_t(3)); }); });
}
// gleam 149419
Value w17750(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104809 = c[0]; Value y_104810 = c[1]; Value c2_104811 = c[2]; Value a2_104812 = c[3]; 
Value e_104813 = get(self, NM(287), SITE(158089)); double E2_104814 = ({ Value t248005 = element(e_104813, 1.0); (num(t248005) - num(element(y_104810, 1.0))); }); double H7_104815 = ({ Value t248006 = element(p_104809, 1.0); (num(t248006) - num(element(y_104810, 1.0))); });
if (((E2_104814 < 0.2) || (H7_104815 < 0.2))) {
return undefined;
}
double u_104816 = (E2_104814 / (E2_104814 + H7_104815)); double x_104817 = (({ Value t248007 = element(p_104809, 0.0); (num(t248007) - num(element(e_104813, 0.0))); }) * u_104816); double z_104818 = (({ Value t248008 = element(p_104809, 2.0); (num(t248008) - num(element(e_104813, 2.0))); }) * u_104816); double d_104819 = Jhypot(x_104817, z_104818);
if (((d_104819 < 1.0) || (d_104819 > 60.0))) {
return undefined;
}
double r4_104820 = (0.55 + (d_104819 * 0.02)); double k_104821 = (1.0 / ({ const double t248009 = d_104819; truthy(t248009) ? t248009 : 1.0; })); double S44_104822 = (0.5 + (d_104819 * 0.075)); Value q2_104823 = listed({add(element(e_104813, 0.0), Value(x_104817)), add(element(y_104810, 1.0), Value(0.02)), add(element(e_104813, 2.0), Value(z_104818))});
for (Walk t248010(listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.5)})})); t248010.next();) { const Value t248011 = listOf(t248010.now()); Value t_104824 = element(t248011, 0.0); Value g_104825 = element(t248011, 1.0);
(void)({ const Value t248012 = self; ({ const Value t248013[] = {listed({({ Value t248014 = element(q2_104823, 0.0); add(t248014, Value((((x_104817 * k_104821) * num(t_104824)) * S44_104822))); }), element(q2_104823, 1.0), ({ Value t248015 = element(q2_104823, 2.0); add(t248015, Value((((z_104818 * k_104821) * num(t_104824)) * S44_104822))); })}), Value((r4_104820 * 1.25)), c2_104811, Value(({ double t248017 = ((num(a2_104812) * 0.2) * num(g_104825)); (t248017 * (1.0 - num(({ const Value t248016[] = {Value(d_104819), Value(28.0), Value(60.0)}; call(G.ease_267, undefined, t248016, uint32_t(3)); })))); })), listed({Value(0.0), Value(0.0)})}; invoke(t248012, NM(1044), SITE(158090), t248013, uint32_t(5)); }); });
}
return undefined;
}
// layers 149909
Value w17812(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value W9_105189 = c[0]; Value H7_105190 = c[1]; Value k_105191 = c[2]; Value hy2_105192 = c[3]; Value i_105193 = c[4]; Value paint4_105194 = c[5]; Value L5_105195 = c[6]; Value own9_105196 = c[7]; Value t248707 = c[8]; if (t248707.undef()) t248707 = Value((num(W9_105189) / 2.0)); Value cx_105197 = t248707; Value t248708 = c[9]; if (t248708.undef()) t248708 = get(self, NM(158), SITE(158629)); Value back6_105198 = t248708; Value t248709 = c[10]; if (t248709.undef()) t248709 = get(self, NM(68), SITE(158630)); Value rim4_105199 = t248709; Value t248710 = c[11]; if (t248710.undef()) t248710 = get(self, NM(3706), SITE(158631)); Value behind6_105200 = t248710; 
Value E2_105201 = element(G.ENDS_940, i_105193); Value C7_105202 = get(E2_105201, NM(1573), SITE(158632)); Value drawn2_105203 = (truthy(get(C7_105202, NM(1304), SITE(158633))) ? ({ Obj* t248711 = object(2); copyInto(t248711, C7_105202); t248711->put(NM(271), TX(9)); Value{t248711}; }) : C7_105202); Value f3_105204 = ({ const Value t248712 = self; ({ const Value t248713[] = {L5_105195}; invoke(t248712, NM(372), SITE(158634), t248713, uint32_t(1)); }); }); Value out10_105205 = Value(function(w17813, "out10", 1, {L5_105195}, 2)); const Value t248718 = listOf((truthy(lengthOf(G.COLOUR_943, SITE(158638))) ? listed({({ const Value t248714[] = {get(paint4_105194, NM(186), SITE(158635))}; call(G.hex11_4965, undefined, t248714, uint32_t(1)); }), (truthy(({ const Value t248717[] = {paint4_105194, Value(!!truthy(get(E2_105201, NM(212), SITE(158637))))}; call(G.second2_942, undefined, t248717, uint32_t(2)); })) ? ({ const Value t248715[] = {({ const Value t248716[] = {paint4_105194, Value(!!truthy(get(E2_105201, NM(212), SITE(158636))))}; call(G.second2_942, undefined, t248716, uint32_t(2)); })}; call(G.hex11_4965, undefined, t248715, uint32_t(1)); }) : null)}) : Value(array()))); Value body3_105206 = element(t248718, 0.0); Value trim2_105207 = element(t248718, 1.0); Value o_105208 = made(SHAPE(2437), {body3_105206, trim2_105207, behind6_105200, Value(array())});
if (equal(back6_105198, get(self, NM(158), SITE(158639)))) {
(void)({ const Value t248719 = get(o_105208, NM(2505), SITE(158640)); set(self, NM(2505), t248719, SITE(158641)); t248719; });
}
(void)({ const Value t248720 = W9_105189; set(back6_105198, NM(29), t248720, SITE(158642)); t248720; });
(void)({ const Value t248721 = H7_105190; set(back6_105198, NM(42), t248721, SITE(158643)); t248721; });
Value c2_105209 = ({ const Value t248722[] = {back6_105198}; call(G.blank2_4964, undefined, t248722, uint32_t(1)); });
(void)({ const Value t248723 = c2_105209; ({ const Value t248724[] = {(truthy(get(C7_105202, NM(1304), SITE(158644))) ? Value((-num(k_105191))) : k_105191), Value(0.0), Value(0.0), Value((-num(k_105191))), cx_105197, hy2_105192}; invoke(t248723, NM(118), SITE(158645), t248724, uint32_t(6)); }); });
Value tall2_105210 = ({ const Value t248725[] = {made(SHAPE(618), {W9_105189, H7_105190})}; call(G.upright3_4966, undefined, t248725, uint32_t(1)); }); Value P15_105211 = ({ const Value t248726[] = {c2_105209, o_105208, f3_105204}; construct(G.Tinted_4974, t248726, uint32_t(3)); }); Value O2_105212 = ({ const Value t248727[] = {c2_105209, o_105208, out10_105205}; construct(G.Tinted_4974, t248727, uint32_t(3)); }); Value S44_105213 = (truthy(get(E2_105201, NM(212), SITE(158646))) ? null : f368(i_105193, drawn2_105203, P15_105211, O2_105212));
if (truthy(get(self, NM(434), SITE(158647)))) {
{
(void)({ const Value t248728 = c2_105209; invoke(t248728, NM(35), SITE(158648), nullptr, uint32_t(0)); });
(void)({ const Value t248729 = c2_105209; ({ const Value t248730[] = {Value(0.0), Value((-num(get(self, NM(434), SITE(158649)))))}; invoke(t248729, NM(187), SITE(158650), t248730, uint32_t(2)); }); });
}
}
(void)({ const Value t248731 = c2_105209; invoke(t248731, NM(35), SITE(158651), nullptr, uint32_t(0)); });
(void)({ Value t248733; t248733 = ({ const Value t248734 = S44_105213; if (t248734.none()) goto L248732; ({ const Value t248735[] = {c2_105209, TX(1562)}; invoke(t248734, NM(121), SITE(158652), t248735, uint32_t(2)); }); }); L248732: t248733; });
if (truthy(get(C7_105202, NM(2435), SITE(158653)))) {
{
(void)({ const bool t248736 = !truthy(get(E2_105201, NM(212), SITE(158654))); set(O2_105212, NM(1264), Value(t248736), SITE(158655)); t248736; });
(void)({ const Value t248737 = C7_105202; ({ const Value t248738[] = {O2_105212}; invoke(t248737, NM(2435), SITE(158656), t248738, uint32_t(1)); }); });
(void)({ const bool t248739 = false; set(O2_105212, NM(1264), Value(t248739), SITE(158657)); t248739; });
}
}
(void)f5266(O2_105212, get(own9_105196, NM(1136), SITE(158658)));
(void)({ const Value t248740 = c2_105209; invoke(t248740, NM(40), SITE(158659), nullptr, uint32_t(0)); });
if (!truthy(get(E2_105201, NM(212), SITE(158660)))) {
(void)({ const Value t248741 = P15_105211; ({ const Value t248742[] = {TX(14022), TX(70)}; invoke(t248741, NM(116), SITE(158661), t248742, uint32_t(2)); }); });
}
(void)({ const Value t248743 = c2_105209; invoke(t248743, NM(35), SITE(158662), nullptr, uint32_t(0)); });
(void)({ Value t248745; t248745 = ({ const Value t248746 = S44_105213; if (t248746.none()) goto L248744; ({ const Value t248747[] = {c2_105209, TX(14003)}; invoke(t248746, NM(121), SITE(158663), t248747, uint32_t(2)); }); }); L248744: t248745; });
{
Value up6_105217 = (truthy(({ const Value t248751 = ({ const Value t248749 = G.OWN7_4969; ({ const Value t248750[] = {i_105193}; invoke(t248749, NM(84), SITE(158664), t248750, uint32_t(1)); }); }); truthy(t248751) ? t248751 : get(E2_105201, NM(212), SITE(158665)); })) ? (truthy(tall2_105210) ? ({ const Value t248748 = element(G.TOP10_4970, i_105193); !t248748.none() ? t248748 : Value(90.0); }) : Value(90.0)) : Value(15.0));
(void)({ const Value t248752 = c2_105209; invoke(t248752, NM(119), SITE(158666), nullptr, uint32_t(0)); });
(void)({ const Value t248753 = c2_105209; ({ const Value t248754[] = {Value((-300.0)), Value((-300.0)), Value(600.0), add(Value(300.0), up6_105217)}; invoke(t248753, NM(120), SITE(158667), t248754, uint32_t(4)); }); });
(void)({ const Value t248755 = c2_105209; invoke(t248755, NM(121), SITE(158668), nullptr, uint32_t(0)); });
}
(void)({ const Value t248756 = C7_105202; ({ const Value t248757[] = {P15_105211}; invoke(t248756, NM(1161), SITE(158669), t248757, uint32_t(1)); }); });
(void)({ const Value t248758 = c2_105209; invoke(t248758, NM(40), SITE(158670), nullptr, uint32_t(0)); });
if (truthy(get(E2_105201, NM(212), SITE(158671)))) {
(void)({ const Value t248759[] = {P15_105211, i_105193}; call(G.seatOf2_4976, undefined, t248759, uint32_t(2)); });
} else {
(void)({ const Value t248760[] = {P15_105211, i_105193, C7_105202}; call(G.foot5_4975, undefined, t248760, uint32_t(3)); });
}
(void)({ Value t248762; t248762 = ({ const Value t248763 = S44_105213; if (t248763.none()) goto L248761; ({ const Value t248764[] = {tall2_105210}; invoke(t248763, NM(451), SITE(158672), t248764, uint32_t(1)); }); }); L248761: t248762; });
if (truthy(get(self, NM(434), SITE(158673)))) {
(void)({ const Value t248765 = c2_105209; invoke(t248765, NM(40), SITE(158674), nullptr, uint32_t(0)); });
}
if ((((!truthy(tall2_105210) && !truthy(get(E2_105201, NM(212), SITE(158675)))) && !truthy(({ Value t248767; t248767 = ({ const Value t248768 = element(G.ART2_708, i_105193); if (t248768.none()) goto L248766; get(t248768, NM(137), SITE(158676)); }); L248766: t248767; }))) && !truthy(get(C7_105202, NM(137), SITE(158677))))) {
(void)({ double t248769 = (num(hy2_105192) / num(k_105191)); f375(P15_105211, i_105193, t248769, get(drawn2_105203, NM(271), SITE(158678))); });
}
(void)({ const Value t248770 = c2_105209; ({ const Value t248771[] = {k_105191, Value(0.0), Value(0.0), k_105191, cx_105197, hy2_105192}; invoke(t248770, NM(118), SITE(158679), t248771, uint32_t(6)); }); });
(void)({ const Value t248772 = get(self, NM(2358), SITE(158680)); ({ const Value t248773[] = {c2_105209, get(own9_105196, NM(524), SITE(158681)), ({ const Value t248774[] = {i_105193, C7_105202}; call(G.chief_236, undefined, t248774, uint32_t(2)); })}; invoke(t248772, NM(572), SITE(158682), t248773, uint32_t(3)); }); });
(void)({ const Value t248775 = get(self, NM(2358), SITE(158683)); ({ const Value t248776[] = {c2_105209, ({ Obj* t248777 = object(3); t248777->put(NM(372), f3_105204); t248777->put(NM(152), k_105191); copyInto(t248777, own9_105196); Value{t248777}; })}; invoke(t248775, NM(193), SITE(158684), t248776, uint32_t(2)); }); });
(void)({ const Value t248778 = c2_105209; invoke(t248778, NM(40), SITE(158685), nullptr, uint32_t(0)); });
double R6_105214 = ({ const double t248779 = std::ceil((num((truthy(get(E2_105201, NM(212), SITE(158688))) ? Value(92.0) : add(get(get(C7_105202, NM(150), SITE(158686)), NM(61), SITE(158687)), Value(3.0)))) * num(k_105191))); set(self, NM(329), Value(t248779), SITE(158689)); t248779; });
(void)({ const double t248781 = ({ const double t248780 = (R6_105214 * 2.0); set(rim4_105199, NM(42), Value(t248780), SITE(158690)); t248780; }); set(rim4_105199, NM(29), Value(t248781), SITE(158691)); t248781; });
Value r4_105215 = ({ const Value t248782[] = {rim4_105199}; call(G.blank2_4964, undefined, t248782, uint32_t(1)); });
(void)({ const Value t248783 = r4_105215; ({ const Value t248784[] = {k_105191, Value(0.0), Value(0.0), Value((-num(k_105191))), Value(R6_105214), Value(R6_105214)}; invoke(t248783, NM(118), SITE(158692), t248784, uint32_t(6)); }); });
(void)({ const bool t248785 = true; set(o_105208, NM(1055), Value(t248785), SITE(158693)); t248785; });
(void)({ const Value t248786 = get(C7_105202, NM(150), SITE(158694)); ({ const Value t248787[] = {({ const Value t248788[] = {r4_105215, o_105208, f3_105204}; construct(G.Tinted_4974, t248788, uint32_t(3)); })}; invoke(t248786, NM(451), SITE(158695), t248787, uint32_t(1)); }); });
(void)({ const Value t248789 = r4_105215; invoke(t248789, NM(40), SITE(158696), nullptr, uint32_t(0)); });
return undefined;
}
// function 151211
Value w17896(const Call& c) { (void)c;     Value p_105858 = c[0]; 
return ({ const Value t250240 = ({ const Value t250238 = p_105858; ({ const Value t250239[] = {TX(1)}; invoke(t250238, NM(20), SITE(160008), t250239, uint32_t(1)); }); }); ({ const Value t250241[] = {Value(function(w17897, "", 1, {}, 2))}; invoke(t250240, NM(16), SITE(160009), t250241, uint32_t(1)); }); });
}
// pose3 151290
Value w17903(const Call& c) { Globals& G = *now_; (void)c;     Value o_105873 = c[0]; Value hip_105874 = c[1]; Value lean6_105875 = c[2]; Value nod_105876 = c[3]; Value l_105877 = c[4]; Value r4_105878 = c[5]; 
(void)({ const Value t250247 = hip_105874; put(o_105873, Value(0.0), t250247); t250247; });
(void)({ const double t250248 = (num(lean6_105875) * G.D6_5011); put(o_105873, Value(1.0), Value(t250248)); t250248; });
(void)({ const double t250249 = (num(nod_105876) * G.D6_5011); put(o_105873, Value(2.0), Value(t250249)); t250249; });
(void)({ const double t250250 = 0.0; put(o_105873, Value(3.0), Value(t250250)); t250250; });
(void)({ const double t250251 = G.AN_5030; put(o_105873, Value(4.0), Value(t250251)); t250251; });
(void)({ const double t250252 = 0.0; put(o_105873, Value(5.0), Value(t250252)); t250252; });
(void)({ const double t250253 = 0.0; put(o_105873, Value(6.0), Value(t250253)); t250253; });
(void)({ const double t250254 = G.AN_5030; put(o_105873, Value(7.0), Value(t250254)); t250254; });
(void)({ const double t250255 = 0.0; put(o_105873, Value(8.0), Value(t250255)); t250255; });
(void)({ const Value t250256[] = {o_105873, Value(0.0), l_105877}; call(G.hand_5051, undefined, t250256, uint32_t(3)); });
(void)({ const Value t250257[] = {o_105873, Value(1.0), r4_105878}; call(G.hand_5051, undefined, t250257, uint32_t(3)); });
return undefined;
}
// has6 151960
Value w17952(const Call& c) { Globals& G = *now_; (void)c;     Value w_106043 = c[0]; 
return ({ const Value t250700[] = {Value(function(w17953, "", 1, {w_106043}, 2))}; call(G.call2_5070, undefined, t250700, uint32_t(1)); });
}
// function 152410
Value w17993(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const double t251556 = 0.0; set(self, NM(3747), Value(t251556), SITE(160863)); t251556; });
(void)({ const double t251557 = Jmin(num(get(self, NM(164), SITE(160864))), 0.45); set(self, NM(164), Value(t251557), SITE(160865)); t251557; });
return undefined;
}
// lean 153899
Value w18079(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_106967 = c[0]; Value a2_106968 = c[1]; Value d_106969 = c[2]; 
(void)({ const Value t253810 = p_106967; const Value t253812 = get(t253810, NM(380), SITE(162945)); const Value t253813 = add(t253812, a2_106968); set(t253810, NM(380), t253813, SITE(162946)); t253813; });
(void)({ const Value t253814 = p_106967; const Value t253816 = get(t253814, NM(145), SITE(162947)); const Value t253817 = add(t253816, Value(((-num(d_106969)) * std::sin(num(a2_106968))))); set(t253814, NM(145), t253817, SITE(162948)); t253817; });
(void)({ const Value t253818 = p_106967; const Value t253820 = get(t253818, NM(642), SITE(162949)); const Value t253821 = add(t253820, Value((num(d_106969) * (1.0 - std::cos(num(a2_106968)))))); set(t253818, NM(642), t253821, SITE(162950)); t253821; });
return undefined;
}
// function 155029
Value w18182(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value x_107623 = c.fn->held_()[0]; const double e_107695 = num(c.fn->held_()[1]); const Value M7_107692 = c.fn->held_()[2]; const double cw_107694 = num(c.fn->held_()[3]); const Value side8_107639 = c.fn->held_()[4]; const Value h4_107625 = c.fn->held_()[5]; const Value f3_107630 = c.fn->held_()[6]; const double y_107691 = num(c.fn->held_()[7]); const Value own9_107689 = c.fn->held_()[8];  Value q2_107700 = c[0]; Value i_107701 = c[1]; 
return ({ const Value t255939[] = {x_107623, q2_107700, Value(((e_107695 + 10.0) - ((num(lengthOf(M7_107692, SITE(165043))) - num(i_107701)) * cw_107694))), Value((truthy(side8_107639) ? ((num(h4_107625) - num(get(f3_107630, NM(3855), SITE(165044)))) + 30.0) : (y_107691 + (truthy(({ const Value t255940 = own9_107689; !truthy(t255940) ? t255940 : Value(equal(get(self, NM(83), SITE(165045)), Value(20.0))); })) ? 14.0 : 0.0)))), Value(17.5), get(G.C_30, NM(211), SITE(165046))}; call(G.figure_105, undefined, t255939, uint32_t(6)); });
}
// function 155391
Value w18198(const Call& c) { (void)c;   const Value FIN_107818 = c.fn->held_()[0];  Value s2_107831 = c[0]; 
return Value(({ Value t256364 = element(s2_107831, 1.0); less(t256364, add(FIN_107818, Value(3.0)), 2); }));
}
// r 156679
Value w18337(const Call& c) { (void)c;     Value v_108182 = c[0]; Value t257352 = c[1]; if (t257352.undef()) t257352 = Value(1.0); Value k_108183 = t257352; 
return Value(Jround((num(v_108182) * num(k_108183))));
}
// hit 156907
Value w18359(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108265 = c[0]; Value m3_108266 = c[1]; Value o_108267 = c[2]; Value u_108268 = c[3]; Value side8_108269 = c[4]; 
{ double i_108270 = (num(lengthOf(get(self, NM(2), SITE(166724)), SITE(166725))) - 1.0);
for (; (i_108270 >= 0.0); (i_108270 = (i_108270 - 1.0))) {
if (equal(get(({ Value t257663 = get(self, NM(2), SITE(166726)); element(t257663, i_108270); }), NM(1625), SITE(166727)), o_108267)) {
(void)({ const Value t257664 = get(self, NM(2), SITE(166728)); ({ const Value t257665[] = {Value(i_108270), Value(1.0)}; invoke(t257664, NM(526), SITE(166729), t257665, uint32_t(2)); }); });
}
} }
if (truthy(({ const bool t257669 = (less(u_108268, Value(0.2), 0) || !truthy(get(self, NM(450), SITE(166730)))); t257669 ? Value(t257669) : ({ const Value t257668 = ({ const Value t257666 = get(self, NM(2254), SITE(166731)); !truthy(t257666) ? t257666 : Value(equal(get(get(self, NM(2254), SITE(166732)), NM(1625), SITE(166733)), o_108267)); }); !truthy(t257668) ? t257668 : Value((({ Value t257667 = get(get(self, NM(153), SITE(166734)), NM(2212), SITE(166735)); (num(t257667) - num(get(get(self, NM(2254), SITE(166736)), NM(81), SITE(166737)))); }) < 700.0)); }); }))) {
return undefined;
}
(void)({ const Value t257670 = self; ({ const Value t257671[] = {get(G.SAY4_5203, NM(3908), SITE(166738)), listed({get(self, NM(1283), SITE(166739)), get(o_108267, NM(1283), SITE(166740)), Value((truthy(side8_108269) ? 1.0 : 0.0)), Value((truthy(side8_108269) ? (({ Value t257672 = get(o_108267, NM(8), SITE(166741)); less(t257672, get(m3_108266, NM(8), SITE(166742)), 3); }) ? 1.0 : (-1.0)) : (({ Value t257673 = get(o_108267, NM(103), SITE(166743)); less(t257673, get(m3_108266, NM(103), SITE(166744)), 3); }) ? 1.0 : (-1.0)))), ({ const Value t257674[] = {u_108268, Value(100.0)}; call(G.r_5220, undefined, t257674, uint32_t(2)); }), ({ const Value t257675[] = {get(get(self, NM(153), SITE(166745)), NM(2212), SITE(166746)), Value(10.0)}; call(G.r_5220, undefined, t257675, uint32_t(2)); })})}; invoke(t257670, NM(1173), SITE(166747), t257671, uint32_t(2)); }); });
return undefined;
}
// mayRace 157408
Value w18398(const Call& c) { Globals& G = *now_; (void)c;     Value i_108452 = c[0]; 
return (equal(i_108452, Value(18.0)) ? TX(14278) : (truthy(({ const Value t258257 = G.UNDRAWN_5262; ({ const Value t258258[] = {i_108452}; invoke(t258257, NM(84), SITE(167214), t258258, uint32_t(1)); }); })) ? TX(14279) : (truthy(f5444(i_108452)) ? TX(2) : TX(14280))));
}
// both 157973
Value w18443(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_108750 = c[0]; 
if (truthy(({ const Value t258924 = ({ const Value t258921 = get(self, NM(1891), SITE(167891)); !truthy(t258921) ? t258921 : get(self, NM(1892), SITE(167892)); }); !truthy(t258924) ? t258924 : Value(!truthy(({ const Value t258922 = self; ({ const Value t258923[] = {n3_108750}; invoke(t258922, NM(1156), SITE(167893), t258923, uint32_t(1)); }); }))); }))) {
(void)({ const Value t258925 = self; ({ const Value t258926[] = {n3_108750}; invoke(t258925, NM(222), SITE(167894), t258926, uint32_t(1)); }); });
}
return undefined;
}
// function 157978
Value w18445(const Call& c) { (void)c;   const Value w_108752 = c.fn->held_()[0];  Value q2_108760 = c[0]; 
return Value(({ Value t258955 = get(q2_108760, NM(80), SITE(167922)); equal(t258955, get(w_108752, NM(1830), SITE(167923))); }));
}
// stir 159113
Value w18543(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_109056 = c[0]; 
(void)({ const Value t260337 = ({ const Value t260336[] = {add(get(self, NM(3984), SITE(169450)), x_109056)}; call(G.lim2_5318, undefined, t260336, uint32_t(1)); }); set(self, NM(3984), t260337, SITE(169451)); t260337; });
return undefined;
}
// function 159943
Value w18926(const Call& c) { (void)c;     Value e_109602 = c[0]; 
return Value((({ Value t263197 = ({ const Value t263193 = e_109602; ({ const Value t263194[] = {TX(492), TX(628), TX(2054)}; invoke(t263193, NM(81), SITE(171237), t263194, uint32_t(3)); }); }); (num(t263197) * num(({ const Value t263195 = e_109602; ({ const Value t263196[] = {Value((-2.0)), Value(3.0)}; invoke(t263195, NM(651), SITE(171238), t263196, uint32_t(2)); }); }))); }) * 1.1));
}
// function 159944
Value w18927(const Call& c) { (void)c;     Value e_109603 = c[0]; 
return Value(({ Value t263207 = ({ Value t263202 = ({ const Value t263198 = e_109603; ({ const Value t263199[] = {TX(492), TX(628)}; invoke(t263198, NM(81), SITE(171239), t263199, uint32_t(2)); }); }); add(t263202, Value((0.4 * num(({ const Value t263200 = e_109603; ({ const Value t263201[] = {TX(2054), TX(3653), TX(646)}; invoke(t263200, NM(81), SITE(171240), t263201, uint32_t(3)); }); }))))); }); (num(t263207) * ({ double t263206 = (0.75 * num(({ const Value t263203 = e_109603; ({ const Value t263204[] = {Value((-7.0)), Value((-1.0))}; invoke(t263203, NM(651), SITE(171241), t263204, uint32_t(2)); }); }))); (t263206 * num(({ Value t263205 = add(Value(0.6), get(e_109603, NM(4064), SITE(171242))); add(t263205, Value((0.8 * num(get(e_109603, NM(426), SITE(171243)))))); }))); })); }));
}
// function 160358
Value w19030(const Call& c) { (void)c;   const Value v_109833 = c.fn->held_()[0];  Value r4_109837 = c[0]; 
return Value(equal(get(r4_109837, NM(296), SITE(172143)), v_109833));
}
// function 162146
Value w19232(const Call& c) { (void)c;   const Value d_110631 = c.fn->held_()[0]; const Value more8_110607 = c.fn->held_()[1]; const Value who3_110628 = c.fn->held_()[2]; const Value all6_110633 = c.fn->held_()[3];  Value f3_110641 = c[0]; Value n3_110642 = c[1]; 
return ({ const Value t267110 = ({ const Value t267101 = ({ const Value t267100 = get(d_110631, NM(1832), SITE(174754)); truthy(t267100) ? t267100 : Value(array()); }); ({ const Value t267102[] = {add(n3_110642, Value(1.0))}; invoke(t267101, NM(443), SITE(174755), t267102, uint32_t(1)); }); }); truthy(t267110) ? t267110 : ({ const Value t267103 = more8_110607; ({ const Value t267104[] = {listed({who3_110628, f3_110641, f19229(add(n3_110642, Value(1.0)), all6_110633), ({ const Value t267105 = get(d_110631, NM(1715), SITE(174756)); truthy(t267105) ? t267105 : Value(24000.0); }), ({ Value t267107; t267107 = ({ const Value t267108 = get(d_110631, NM(844), SITE(174757)); if (t267108.none()) goto L267106; ({ const Value t267109[] = {add(n3_110642, Value(1.0))}; invoke(t267108, NM(443), SITE(174758), t267109, uint32_t(1)); }); }); L267106: t267107; })})}; invoke(t267103, NM(2), SITE(174759), t267104, uint32_t(1)); }); }); });
}
// busy 162247
Value w19264(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t267278 = ({ const Value t267277 = global(NM(218), SITE(174870)); invoke(t267277, NM(219), SITE(174871), nullptr, uint32_t(0)); }); less(t267278, get(self, NM(1142), SITE(174872)), 0); }));
}
// function 162278
Value w19271(const Call& c) { (void)c;     Value w_110747 = c[0]; 
return ({ const Value t267403 = regex(TX(14553), ""); ({ const Value t267404[] = {w_110747}; invoke(t267403, NM(72), SITE(174962), t267404, uint32_t(1)); }); });
}
// function 162388
Value w19311(const Call& c) { (void)c;     Value x_110842 = c[0]; 
return (equal(Value(kindOf(x_110842)), TX(1960)) ? x_110842 : ({ Obj* t267625 = object(2); copyInto(t267625, x_110842); t267625->put(NM(2540), Value(0.63)); Value{t267625}; }));
}
// act5 162581
Value f19326(Value pose4_110896, double s3_110897, Value has10_110898) { if (missing(has10_110898)) has10_110898 = TX(2); 
return made(SHAPE(2669), {pose4_110896, Value(s3_110897), has10_110898});
}
// function 163826
Value w19421(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_111409 = c[0]; 
return ({ const Value t269504 = self; ({ const Value t269505[] = {v_111409}; invoke(t269504, NM(87), SITE(176743), t269505, uint32_t(1)); }); });
}
// function 165254
Value w19571(const Call& c) { (void)c;   const Value e_112237 = c.fn->held_()[0];  Value t_112238 = c[0]; 
return ({ Obj* t271267 = object(2); copyInto(t271267, t_112238); t271267->put(NM(476), ({ Obj* t271268 = object(3); copyInto(t271268, get(t_112238, NM(476), SITE(178364))); t271268->put(NM(60), add(get(get(t_112238, NM(476), SITE(178365)), NM(60), SITE(178366)), e_112237)); t271268->put(NM(129), add(get(get(t_112238, NM(476), SITE(178367)), NM(129), SITE(178368)), e_112237)); Value{t271268}; })); Value{t271267}; });
}
// far 165655
Value w19596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t271778 = c[0]; needObject(t271778); Value s2_112372 = get(t271778, NM(103), SITE(178852)); Value range3_112373 = get(t271778, NM(2616), SITE(178853)); Value fuel2_112374 = get(t271778, NM(710), SITE(178854)); Value tank3_112375 = get(t271778, NM(775), SITE(178855)); 
double p_112376 = (less(range3_112373, Value(0.0), 1) ? (num(fuel2_112374) / num(range3_112373)) : 0.0);
if ((p_112376 > 0.0)) {
{
double d_112377 = std::fabs((num(s2_112372) - num(({ const Value t271779 = get(self, NM(1305), SITE(178856)); !t271779.none() ? t271779 : s2_112372; }))));
(void)({ const Value t271781 = ((!truthy(get(self, NM(1624), SITE(178859))) || (d_112377 > 2000.0)) ? Value(p_112376) : ({ Value t271780 = get(self, NM(1624), SITE(178857)); add(t271780, Value(((p_112376 - num(get(self, NM(1624), SITE(178858)))) * (1.0 - std::exp(((-d_112377) / 8000.0)))))); })); set(self, NM(1624), t271781, SITE(178860)); t271781; });
(void)({ const Value t271782 = s2_112372; set(self, NM(1305), t271782, SITE(178861)); t271782; });
}
}
return Value((less(get(self, NM(1624), SITE(178863)), Value(0.0), 1) ? ({ double t271784 = (({ double t271783 = Jmax(0.0, (num(fuel2_112374) - (G.KEPT6_5487 * num(tank3_112375)))); (t271783 / num(get(self, NM(1624), SITE(178862)))); }) * 1000.0); (t271784 * G.SURE_5488); }) : 1000000000.0));
}
// say 166062
Value w19631(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_112545 = c[0]; Value v_112546 = c[1]; Value t272274 = c[2]; if (t272274.undef()) t272274 = Value(0.0); Value near15_112547 = t272274; 
Value w_112548 = element(get(self, NM(2238), SITE(179327)), k_112545);
if ((equal(w_112548, ({ 0.0; undefined; })) ? !equal(v_112546, Value(0.0)) : (less(Value(std::fabs((num(w_112548) - num(v_112546)))), near15_112547, 1) || (equal(v_112546, Value(0.0)) && !equal(w_112548, Value(0.0)))))) {
{
(void)({ const Value t272275 = v_112546; put(get(self, NM(2238), SITE(179328)), k_112545, t272275); t272275; });
(void)({ const Value t272276 = get(get(self, NM(3845), SITE(179329)), NM(3851), SITE(179330)); ({ const Value t272277[] = {TX(3009), made(SHAPE(1209), {k_112545, v_112546})}; invoke(t272276, NM(2528), SITE(179331), t272277, uint32_t(2)); }); });
}
}
return undefined;
}
// room 166142
Value w19640(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_112562 = c[0]; Value v_112563 = c[1]; Value q2_112564 = c[2]; Value T6_112565 = c[3]; Value h4_112566 = c[4]; 
Value C7_112567 = ({ Value t272350; t272350 = ({ const Value t272351 = get(get(self, NM(3845), SITE(179426)), NM(2529), SITE(179427)); if (t272351.none()) goto L272349; get(t272351, NM(1830), SITE(179428)); }); L272349: t272350; }); Value y_112568 = get(get(self, NM(150), SITE(179429)), NM(8), SITE(179430)); double half6_112569 = ({ double t272353 = ({ double t272352 = G.LANE_288; (t272352 * (num(get(q2_112564, NM(126), SITE(179431))) - 1.0)); }); (t272353 + G.HALF_290); }); bool shut3_112570 = less(get(q2_112564, NM(763), SITE(179432)), Value(0.02), 1); bool apart4_112571 = (!shut3_112570 && less(get(q2_112564, NM(1422), SITE(179433)), Value(1.0), 1));
Value r4_112572 = add(Value((-({ double t272355 = G.OURS_289; (t272355 - num(({ const Value t272354[] = {q2_112564}; call(G.nearOf_298, undefined, t272354, uint32_t(1)); }))); }))), h4_112566); double l_112573 = (({ Value t272357 = ({ const Value t272356[] = {q2_112564}; call(G.farOf_299, undefined, t272356, uint32_t(1)); }); (num(t272357) - G.OURS_289); }) - num(h4_112566));
if (shut3_112570) {
(void)(l_112573 = (half6_112569 - num(h4_112566)));
} else {
if (apart4_112571) {
{
if (less(y_112568, Value((half6_112569 + (num(get(q2_112564, NM(1422), SITE(179434))) / 2.0))), 0)) {
(void)(l_112573 = ((half6_112569 - num(h4_112566)) + 0.2));
} else {
(void)(r4_112572 = Value((num(add(add(Value(half6_112569), get(q2_112564, NM(1422), SITE(179435))), h4_112566)) - 0.2)));
}
}
}
}
if (truthy(({ const Value t272361 = ({ Value t272359; t272359 = ({ const Value t272360 = C7_112567; if (t272360.none()) goto L272358; get(t272360, NM(81), SITE(179436)); }); L272358: t272359; }); !truthy(t272361) ? t272361 : Value(!apart4_112571); }))) {
{
Value m3_112578 = get(({ const Value t272362 = C7_112567; ({ const Value t272363[] = {s2_112562}; invoke(t272362, NM(81), SITE(179437), t272363, uint32_t(1)); }); }), NM(673), SITE(179438));
if (truthy(m3_112578)) {
{
(void)(r4_112572 = add(Value((-num(element(m3_112578, 0.0)))), h4_112566));
(void)(l_112573 = ({ double t272364 = l_112573; Jmax(t272364, (num(element(m3_112578, 1.0)) - num(h4_112566))); }));
}
}
}
}
Value w_112574 = ({ const Value t272365 = T6_112565; ({ const Value t272366[] = {s2_112562, v_112563, q2_112564}; invoke(t272365, NM(1985), SITE(179439), t272366, uint32_t(3)); }); });
double wr_112575 = (2.4 * num(({ const Value t272367 = T6_112565; ({ const Value t272368[] = {s2_112562, v_112563}; invoke(t272367, NM(640), SITE(179440), t272368, uint32_t(2)); }); }))); Value wl_112576 = Value((shut3_112570 ? ((half6_112569 - num(h4_112566)) - 0.08) : ({ double t272372 = l_112573; Jmax(t272372, ({ double t272371 = G.LANE_288; (t272371 * num(({ const Value t272369 = get(T6_112565, NM(1512), SITE(179441)); ({ const Value t272370[] = {s2_112562, v_112563}; invoke(t272369, NM(640), SITE(179442), t272370, uint32_t(2)); }); }))); })); })));
Value ends4_112577 = listed({Value(false), Value(shut3_112570)});
if (((!shut3_112570 && !equal(({ const Value t272373 = get(T6_112565, NM(1512), SITE(179443)); ({ const Value t272374[] = {s2_112562, Value((4.0 * std::fabs(num(v_112563))))}; invoke(t272373, NM(763), SITE(179444), t272374, uint32_t(2)); }); }), null)) && ({ double t272375 = ((half6_112569 - num(h4_112566)) - 0.08); less(Value(t272375), wl_112576, 2); }))) {
{
(void)(wl_112576 = Value(((half6_112569 - num(h4_112566)) - 0.08)));
(void)({ const bool t272376 = true; put(ends4_112577, Value(1.0), Value(t272376)); t272376; });
}
}
if (truthy(w_112574)) {
{
double a2_112579 = (2.4 * num(element(w_112574, 0.0))); Value b_112580 = ({ const Value t272377[] = {q2_112564, element(w_112574, 1.0)}; call(G.oursAt_297, undefined, t272377, uint32_t(2)); });
if ((a2_112579 >= wr_112575)) {
{
(void)(wr_112575 = a2_112579);
(void)({ const bool t272378 = true; put(ends4_112577, Value(0.0), Value(t272378)); t272378; });
}
}
if (less(b_112580, wl_112576, 2)) {
{
(void)(wl_112576 = b_112580);
(void)({ const bool t272379 = true; put(ends4_112577, Value(1.0), Value(t272379)); t272379; });
}
}
}
}
{
Value b_112581 = ({ const Value t272380 = self; ({ const Value t272381[] = {s2_112562, Value(1.0), T6_112565}; invoke(t272380, NM(1147), SITE(179445), t272381, uint32_t(3)); }); }); Value c2_112582 = ({ const Value t272382 = self; ({ const Value t272383[] = {s2_112562, Value((-1.0)), T6_112565}; invoke(t272382, NM(1147), SITE(179446), t272383, uint32_t(3)); }); });
if (truthy(b_112581)) {
{
double a2_112583 = ({ Value t272384 = r4_112572; (num(t272384) - num(get(b_112581, NM(8), SITE(179447)))); });
if ((wr_112575 <= (a2_112583 + 0.6))) {
{
(void)(wr_112575 = Jmax(wr_112575, a2_112583));
(void)({ const bool t272385 = true; put(ends4_112577, Value(0.0), Value(t272385)); t272385; });
}
}
}
}
if (truthy(({ const Value t272387 = ({ const Value t272386 = c2_112582; !truthy(t272386) ? t272386 : Value(!shut3_112570); }); !truthy(t272387) ? t272387 : Value(!apart4_112571); }))) {
{
Value a2_112584 = ({ double t272390 = (({ Value t272389 = ({ const Value t272388[] = {q2_112564}; call(G.farOf_299, undefined, t272388, uint32_t(1)); }); (num(t272389) - G.OURS_289); }) - num(h4_112566)); add(Value(t272390), get(c2_112582, NM(8), SITE(179448))); });
if (({ Value t272391 = wl_112576; less(t272391, Value((num(a2_112584) - 0.6)), 3); })) {
{
(void)(wl_112576 = Value(Jmin(num(wl_112576), num(a2_112584))));
(void)({ const bool t272392 = true; put(ends4_112577, Value(1.0), Value(t272392)); t272392; });
}
}
}
}
}
(void)(wr_112575 = ({ double t272393 = wr_112575; Jmin(Jmin(t272393, 0.0), num(add(r4_112572, Value(0.3)))); }));
return made(SHAPE(2711), {listed({r4_112572, Value(l_112573)}), listed({Value(wr_112575), wl_112576}), ends4_112577});
}
// side8 167536
Value f19758(Value n3_113088) { 
return ({ Value t274565; t274565 = ({ const Value t274568 = ({ const Value t274566 = global(NM(5), SITE(181915)); ({ const Value t274567[] = {n3_113088}; invoke(t274566, NM(2575), SITE(181916), t274567, uint32_t(1)); }); }); if (t274568.none()) goto L274564; invoke(t274568, NM(11), SITE(181917), nullptr, uint32_t(0)); }); L274564: t274565; });
}
// draw5 167804
Value f19789(Value P15_113295, Value X_113296, Value Y_113297, Value x_113137, Value soft9_113162) { 
(void)({ const Value t275464 = x_113137; invoke(t275464, NM(35), SITE(183002), nullptr, uint32_t(0)); });
(void)({ const Value t275465 = soft9_113162; set(x_113137, NM(289), t275465, SITE(183003)); t275465; });
(void)({ const double t275466 = 1.2; set(x_113137, NM(290), Value(t275466), SITE(183004)); t275466; });
(void)({ const Value t275467 = TX(225); set(x_113137, NM(303), t275467, SITE(183005)); t275467; });
(void)({ const Value t275468 = x_113137; invoke(t275468, NM(119), SITE(183006), nullptr, uint32_t(0)); });
(void)({ const Value t275469 = P15_113295; ({ const Value t275470[] = {Value(function(w19790, "", 2, {x_113137, X_113296, Y_113297}, 2))}; invoke(t275469, NM(21), SITE(183007), t275470, uint32_t(1)); }); });
(void)({ const Value t275471 = x_113137; invoke(t275471, NM(291), SITE(183008), nullptr, uint32_t(0)); });
(void)({ const Value t275472 = x_113137; invoke(t275472, NM(40), SITE(183009), nullptr, uint32_t(0)); });
return undefined;
}
// function 168533
Value w19870(const Call& c) { (void)c;     Value v_113615 = c[0]; 
return element(v_113615, 0.0);
}
// at19 168885
double f19902(double a3_113789) { 
return (((a3_113789 - 90.0) * M_PI) / 180.0);
}
// function 169072
Value w19925(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_113846 = c.fn->held_()[0];  Value c2_113851 = c[0]; 
return ({ const Value t276704 = self; ({ const Value t276705[] = {p_113846, c2_113851}; invoke(t276704, NM(1750), SITE(184050), t276705, uint32_t(2)); }); });
}
// tick 170353
Value w20022(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_114277 = c[0]; Value me_114278 = c[1]; 
Value W9_114279 = get(self, NM(219), SITE(185649)); Value m3_114280 = get(self, NM(1062), SITE(185650)); Value X_114281 = get(self, NM(1556), SITE(185651)); Value R6_114282 = get(self, NM(2166), SITE(185652));
if (truthy(({ const Value t278223 = get(self, NM(2597), SITE(185653)); !truthy(t278223) ? t278223 : Value((equal(get(W9_114279, NM(1912), SITE(185654)), TX(2396)) || equal(get(W9_114279, NM(1912), SITE(185655)), TX(644)))); }))) {
(void)({ const Value t278224 = self; ({ const Value t278225[] = {dt_114277}; invoke(t278224, NM(4301), SITE(185656), t278225, uint32_t(1)); }); });
} else {
if (equal(get(W9_114279, NM(1912), SITE(185657)), TX(2396))) {
{
(void)({ const Value t278226 = ((!truthy(get(W9_114279, NM(1567), SITE(185659))) && (std::fabs(num(get(m3_114280, NM(296), SITE(185660)))) < 0.3)) ? add(get(self, NM(780), SITE(185658)), dt_114277) : Value(0.0)); set(self, NM(780), t278226, SITE(185661)); t278226; });
if (({ Value t278227 = get(self, NM(780), SITE(185662)); less(t278227, Value(G.SHOWN2_5640), 1); })) {
(void)({ const Value t278228 = self; invoke(t278228, NM(2098), SITE(185663), nullptr, uint32_t(0)); });
}
}
} else {
if (equal(get(W9_114279, NM(1912), SITE(185664)), TX(644))) {
{
(void)({ const Value t278229 = self; const Value t278231 = get(t278229, NM(2212), SITE(185665)); const Value t278232 = add(t278231, dt_114277); set(t278229, NM(2212), t278232, SITE(185666)); t278232; });
(void)({ const double t278234 = ({ double t278233 = G.LAMPS8_5638; Jmin(t278233, double(i32((num(get(self, NM(2212), SITE(185667))) / 0.9)) | i32(0.0))); }); set(W9_114279, NM(197), Value(t278234), SITE(185668)); t278234; });
if ((!truthy(get(W9_114279, NM(2253), SITE(185669))) && (({ Value t278235 = get(m3_114280, NM(103), SITE(185670)); (num(t278235) - num(get(self, NM(123), SITE(185671)))); }) > 0.4))) {
(void)({ const bool t278236 = true; set(W9_114279, NM(2253), Value(t278236), SITE(185672)); t278236; });
}
if (({ Value t278238 = get(self, NM(2212), SITE(185673)); less(t278238, ({ double t278237 = (G.LAMPS8_5638 * 0.9); add(Value(t278237), get(self, NM(761), SITE(185674))); }), 1); })) {
{
(void)({ const Value t278239 = TX(2896); set(W9_114279, NM(1912), t278239, SITE(185675)); t278239; });
(void)({ const double t278240 = 0.0; set(W9_114279, NM(197), Value(t278240), SITE(185676)); t278240; });
(void)({ const double t278241 = 0.0; set(W9_114279, NM(174), Value(t278241), SITE(185677)); t278241; });
(void)({ const bool t278242 = true; set(self, NM(1127), Value(t278242), SITE(185678)); t278242; });
}
}
}
} else {
(void)({ const Value t278243 = W9_114279; const Value t278245 = get(t278243, NM(174), SITE(185679)); const Value t278246 = add(t278245, dt_114277); set(t278243, NM(174), t278246, SITE(185680)); t278246; });
}
}
}
for (Walk t278247(get(self, NM(3902), SITE(185681))); t278247.next();) { Value b_114288 = t278247.now();
{
(void)({ const Value t278248 = b_114288; const Value t278250 = get(t278248, NM(1154), SITE(185682)); const Value t278251 = add(t278250, Value(({ double t278255 = ({ Value t278254 = ({ const Value t278252[] = {Value((({ Value t278253 = get(b_114288, NM(1305), SITE(185683)); (num(t278253) - num(get(b_114288, NM(296), SITE(185684)))); }) / num(dt_114277))), Value(0.0), Value(25.0)}; call(G.clamp4_264, undefined, t278252, uint32_t(3)); }); (num(t278254) - num(get(b_114288, NM(1154), SITE(185685)))); }); (t278255 * Jmin(1.0, (num(dt_114277) * 12.0))); }))); set(t278248, NM(1154), t278251, SITE(185686)); t278251; });
double up6_114289 = (({ Value t278256 = get(b_114288, NM(296), SITE(185687)); (num(t278256) - num(get(b_114288, NM(1305), SITE(185688)))); }) / num(dt_114277));
(void)({ const Value t278257 = get(b_114288, NM(296), SITE(185689)); set(b_114288, NM(1305), t278257, SITE(185690)); t278257; });
(void)({ const Value t278264 = ({ Value t278263 = ({ const Value t278258 = get(b_114288, NM(654), SITE(185691)); truthy(t278258) ? t278258 : Value(0.0); }); add(t278263, Value(({ double t278262 = ({ Value t278261 = ({ const Value t278259[] = {Value(up6_114289), Value((-5.0)), Value(10.0)}; call(G.clamp4_264, undefined, t278259, uint32_t(3)); }); (num(t278261) - num(({ const Value t278260 = get(b_114288, NM(654), SITE(185692)); truthy(t278260) ? t278260 : Value(0.0); }))); }); (t278262 * Jmin(1.0, (num(dt_114277) * 4.0))); }))); }); set(b_114288, NM(654), t278264, SITE(185693)); t278264; });
(void)({ const Value t278272 = (truthy(({ const Value t278271 = ({ const Value t278270 = get(self, NM(1127), SITE(185695)); !truthy(t278270) ? t278270 : Value(({ Value t278269 = get(b_114288, NM(296), SITE(185696)); less(t278269, Value((0.5 * Jmin(26.0, num((truthy(get(b_114288, NM(142), SITE(185701))) ? ({ const Value t278266 = X_114281; ({ const Value t278267[] = {get(b_114288, NM(142), SITE(185697)), Value(({ Value t278268 = get(b_114288, NM(103), SITE(185698)); (num(t278268) - num(get(X_114281, NM(486), SITE(185699)))); }))}; invoke(t278266, NM(267), SITE(185700), t278267, uint32_t(2)); }); }) : Value(26.0)))))), 0); })); }); !truthy(t278271) ? t278271 : Value(less(get(b_114288, NM(654), SITE(185702)), Value(1.0), 0)); })) ? add(({ const Value t278265 = get(b_114288, NM(2024), SITE(185694)); truthy(t278265) ? t278265 : Value(0.0); }), dt_114277) : Value(0.0)); set(b_114288, NM(2024), t278272, SITE(185703)); t278272; });
}
}
Value A3_114283 = get(self, NM(292), SITE(185704));
double n3_114284 = 0.0; double front7_114285 = (-1000000000000.0); double back6_114286 = 1000000000000.0;
for (Walk t278273(get(self, NM(3902), SITE(185705))); t278273.next();) { Value b_114290 = t278273.now();
{
if (!truthy(get(b_114290, NM(1062), SITE(185706)))) {
{
(void)({ const Value t278274 = get(b_114290, NM(103), SITE(185707)); set(b_114290, NM(2039), t278274, SITE(185708)); t278274; });
(void)({ const Value t278275 = get(b_114290, NM(8), SITE(185709)); set(b_114290, NM(865), t278275, SITE(185710)); t278275; });
}
}
if ((equal(get(b_114290, NM(502), SITE(185711)), null) && !truthy(get(b_114290, NM(143), SITE(185712))))) {
{
(void)(front7_114285 = ({ double t278276 = front7_114285; Jmax(t278276, num(get(b_114290, NM(103), SITE(185713)))); }));
(void)(back6_114286 = ({ double t278277 = back6_114286; Jmin(t278277, num(get(b_114290, NM(103), SITE(185714)))); }));
}
}
}
}
(void)(back6_114286 = ({ double t278278 = back6_114286; Jmin(t278278, num(get(m3_114280, NM(103), SITE(185715)))); }));
if (({ double t278279 = front7_114285; (t278279 < back6_114286); })) {
(void)(front7_114285 = back6_114286);
}
if (truthy(({ const Value t278280 = get(m3_114280, NM(143), SITE(185716)); truthy(t278280) ? t278280 : Value(!equal(get(m3_114280, NM(502), SITE(185717)), null)); }))) {
(void)(front7_114285 = ({ double t278281 = front7_114285; Jmax(t278281, num(get(m3_114280, NM(103), SITE(185718)))); }));
}
Value L5_114287 = get(get(self, NM(1186), SITE(185719)), NM(117), SITE(185720));
for (Walk t278282(get(self, NM(3902), SITE(185721))); t278282.next();) { Value b_114291 = t278282.now();
(void)({ const Value t278284 = b_114291; put(A3_114283, Value(({ const double t278283 = n3_114284; n3_114284 = (t278283 + 1.0); t278283; })), t278284); t278284; });
}
for (Walk t278285(L5_114287); t278285.next();) { Value o_114292 = t278285.now();
{
(void)({ const Value t278286 = get(o_114292, NM(103), SITE(185722)); set(o_114292, NM(2039), t278286, SITE(185723)); t278286; });
(void)({ const Value t278287 = get(o_114292, NM(8), SITE(185724)); set(o_114292, NM(865), t278287, SITE(185725)); t278287; });
(void)({ const Value t278289 = o_114292; put(A3_114283, Value(({ const double t278288 = n3_114284; n3_114284 = (t278288 + 1.0); t278288; })), t278289); t278289; });
}
}
(void)({ const double t278290 = n3_114284; set(self, NM(126), Value(t278290), SITE(185726)); t278290; });
{ double i_114293 = 1.0;
for (; ({ double t278292 = i_114293; (t278292 < n3_114284); }); (i_114293 = (i_114293 + 1.0))) {
{
Value o_114294 = element(A3_114283, i_114293);
double j_114295 = (i_114293 - 1.0);
while (((j_114295 >= 0.0) && ({ Value t278293 = get(element(A3_114283, j_114295), NM(103), SITE(185727)); less(t278293, get(o_114294, NM(103), SITE(185728)), 1); }))) {
{
(void)({ double t278295 = (j_114295 + 1.0); ({ const Value t278294 = element(A3_114283, j_114295); put(A3_114283, Value(t278295), t278294); t278294; }); });
(j_114295 = (j_114295 - 1.0));
}
}
(void)({ const Value t278296 = o_114294; put(A3_114283, Value((j_114295 + 1.0)), t278296); t278296; });
}
} }
for (Walk t278297(get(self, NM(200), SITE(185729))); t278297.next();) { Value b_114296 = t278297.now();
(void)({ const Value t278298 = b_114296; ({ const Value t278299[] = {dt_114277, self}; invoke(t278298, NM(681), SITE(185730), t278299, uint32_t(2)); }); });
}
for (Walk t278300(R6_114282); t278300.next();) { Value b_114297 = t278300.now();
(void)({ const Value t278301 = b_114297; ({ const Value t278302[] = {dt_114277, self}; invoke(t278301, NM(681), SITE(185731), t278302, uint32_t(2)); }); });
}
(void)({ const Value t278303 = get(self, NM(1186), SITE(185732)); ({ const Value t278304[] = {dt_114277, self, Value(front7_114285), Value(back6_114286)}; invoke(t278303, NM(681), SITE(185733), t278304, uint32_t(4)); }); });
(void)(n3_114284 = 0.0);
for (Walk t278305(get(self, NM(3902), SITE(185734))); t278305.next();) { Value b_114298 = t278305.now();
(void)({ const Value t278307 = b_114298; put(A3_114283, Value(({ const double t278306 = n3_114284; n3_114284 = (t278306 + 1.0); t278306; })), t278307); t278307; });
}
for (Walk t278308(L5_114287); t278308.next();) { Value o_114299 = t278308.now();
{
if (({ Value t278309 = get(o_114299, NM(2039), SITE(185735)); equal(t278309, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t278310 = get(o_114299, NM(103), SITE(185736)); set(o_114299, NM(2039), t278310, SITE(185737)); t278310; });
(void)({ const Value t278311 = get(o_114299, NM(8), SITE(185738)); set(o_114299, NM(865), t278311, SITE(185739)); t278311; });
}
}
(void)({ const Value t278313 = o_114299; put(A3_114283, Value(({ const double t278312 = n3_114284; n3_114284 = (t278312 + 1.0); t278312; })), t278313); t278313; });
}
}
(void)({ const double t278315 = ({ const double t278314 = n3_114284; set(self, NM(126), Value(t278314), SITE(185740)); t278314; }); set(A3_114283, NM(82), Value(t278315), SITE(185741)); t278315; });
(void)({ const Value t278316 = self; const Value t278318 = get(t278316, NM(1164), SITE(185742)); const Value t278319 = add(t278318, Value(({ Value t278322 = ({ const Value t278320[] = {Value(({ Value t278321 = get(m3_114280, NM(8), SITE(185743)); (num(t278321) - num(get(self, NM(1164), SITE(185744)))); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t278320, uint32_t(3)); }); (num(t278322) * Jmin(1.0, (num(dt_114277) * 1.1))); }))); set(t278316, NM(1164), t278319, SITE(185745)); t278319; });
(void)({ double t278324 = n3_114284; Value t278325 = (truthy(get(self, NM(1127), SITE(185747))) ? get(self, NM(3879), SITE(185746)) : Value(0.0)); Value t278326 = get(self, NM(4297), SITE(185748)); f5435(A3_114283, t278324, dt_114277, X_114281, t278325, t278326, ({ const double t278323 = (less(get(get(self, NM(219), SITE(185749)), NM(174), SITE(185750)), Value(3.0), 0) ? G.START4_5643 : G.NUDGE_5642); set(self, NM(735), Value(t278323), SITE(185751)); t278323; })); });
(void)({ const Value t278327 = self; ({ const Value t278328[] = {m3_114280}; invoke(t278327, NM(2057), SITE(185752), t278328, uint32_t(1)); }); });
if (truthy(get(self, NM(1127), SITE(185753)))) {
{
Value T6_114300 = get(self, NM(1579), SITE(185754)); Value F6_114301 = get(self, NM(3902), SITE(185755));
{ double i_114302 = 0.0;
for (; ({ double t278330 = i_114302; less(Value(t278330), lengthOf(F6_114301, SITE(185756)), 0); }); (i_114302 = (i_114302 + 1.0))) {
while ((({ Value t278331 = get(self, NM(986), SITE(185757)); less(t278331, lengthOf(T6_114300, SITE(185758)), 0); }) && ({ double t278335 = ({ Value t278332 = get(element(F6_114301, i_114302), NM(103), SITE(185759)); (num(t278332) - num(get(X_114281, NM(486), SITE(185760)))); }); (t278335 >= ({ double t278334 = ({ Value t278333 = get(self, NM(986), SITE(185761)); (num(t278333) * G.MARK3_5639); }); Jmin(t278334, num(get(X_114281, NM(85), SITE(185762)))); })); }))) {
(void)({ double t278341 = ({ const Value t278336 = self; const double t278338 = num(get(t278336, NM(986), SITE(185764))); const double t278339 = (t278338 + 1.0); set(t278336, NM(986), Value(t278339), SITE(185765)); t278338; }); ({ const Value t278340 = get(W9_114279, NM(174), SITE(185763)); put(T6_114300, Value(t278341), t278340); t278340; }); });
}
} }
}
}
if (truthy(get(self, NM(1127), SITE(185766)))) {
for (Walk t278342(get(self, NM(3902), SITE(185767))); t278342.next();) { Value b_114303 = t278342.now();
{
double v_114304 = (num(get(b_114303, NM(296), SITE(185768))) * 3.6);
if ((equal(get(b_114303, NM(502), SITE(185769)), null) && !truthy(get(b_114303, NM(143), SITE(185770))))) {
{
if (!less(get(b_114303, NM(13), SITE(185771)), Value(v_114304), 1)) {
(void)({ const double t278343 = v_114304; set(b_114303, NM(13), Value(t278343), SITE(185772)); t278343; });
}
if (truthy(get(b_114303, NM(2038), SITE(185773)))) {
continue;
}
double x_114305 = ({ Value t278344 = get(b_114303, NM(103), SITE(185774)); (num(t278344) - num(get(X_114281, NM(486), SITE(185775)))); }); double x02_114306 = ({ Value t278345 = get(b_114303, NM(2039), SITE(185776)); (num(t278345) - num(get(X_114281, NM(486), SITE(185777)))); });
if (less(Value(x_114305), get(X_114281, NM(85), SITE(185778)), 3)) {
{
(void)({ const double t278349 = ({ double t278348 = ({ Value t278346 = get(W9_114279, NM(174), SITE(185779)); (num(t278346) - (((x_114305 - num(get(X_114281, NM(85), SITE(185780)))) / Jmax(1.0, (x_114305 - x02_114306))) * num(dt_114277))); }); (t278348 + (truthy(({ const Value t278347 = get(b_114303, NM(1062), SITE(185781)); !truthy(t278347) ? t278347 : get(W9_114279, NM(2253), SITE(185782)); })) ? G.PENALTY_5641 : 0.0)); }); set(b_114303, NM(502), Value(t278349), SITE(185783)); t278349; });
(void)({ const Value t278350 = get(W9_114279, NM(174), SITE(185784)); set(b_114303, NM(732), t278350, SITE(185785)); t278350; });
if (truthy(get(self, NM(2597), SITE(185786)))) {
(void)({ const double t278351 = (Jround((num(get(b_114303, NM(502), SITE(185787))) * 10000.0)) / 10000.0); set(b_114303, NM(502), Value(t278351), SITE(185788)); t278351; });
}
}
} else {
if (less(get(b_114303, NM(2033), SITE(185789)), Value(0.0), 2)) {
{
(void)({ const Value t278353 = ((less(get(b_114303, NM(1286), SITE(185790)), Value(11.0), 1) || less(({ const Value t278352 = self; invoke(t278352, NM(61), SITE(185791), nullptr, uint32_t(0)); }), Value(0.3), 0)) ? TX(2935) : TX(1210)); set(b_114303, NM(143), t278353, SITE(185792)); t278353; });
(void)({ const Value t278354 = get(W9_114279, NM(174), SITE(185793)); set(b_114303, NM(3753), t278354, SITE(185794)); t278354; });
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
// only 171300
Value w20102(const Call& c) { (void)c;     Value x_114426 = c[0]; 
return Value(!truthy(get(x_114426, NM(154), SITE(186045))));
}
// then 171643
Value w20211(const Call& c) { (void)c;     Value x_114520 = c[0]; Value k_114521 = c[1]; 
return (equal(k_114521, TX(3238)) ? listed({listed({TX(3159), TX(15552), TX(2579)})}) : (equal(k_114521, TX(3237)) ? listed({listed({TX(2649), TX(15553), TX(138)}), listed({TX(15116), TX(15554), TX(15555)})}) : (equal(k_114521, TX(2593)) ? listed({listed({TX(2649), TX(15556), TX(117)}), listed({TX(15116), TX(15557), TX(15558)})}) : listed({listed({TX(2649), TX(15559), TX(14307)}), listed({TX(2), TX(15560)})}))));
}
// none 171649
Value w20214(const Call& c) { (void)c;     Value x_114526 = c[0]; 
(void)({ const Value t278596 = TX(3058); set(get(x_114526, NM(116), SITE(186149)), NM(142), t278596, SITE(186150)); t278596; });
return TX(15565);
}
// function 171971
Value w20297(const Call& c) { (void)c;     Value x_114610 = c[0]; 
return Value(less(get(x_114610, NM(126), SITE(186317)), Value(40.0), 0));
}
// builtHorn 172999
Value w20458(const Call& c) { Globals& G = *now_; (void)c;     Value i_114893 = c[0]; 
return made(SHAPE(840), {(truthy(({ Value t279091; t279091 = ({ const Value t279092 = element(G.BUILT_5834, i_114893); if (t279092.none()) goto L279090; get(t279092, NM(126), SITE(186638)); }); L279090: t279091; })) ? ({ const Value t279089 = ({ Value t279086; t279086 = ({ const Value t279088 = ({ const Value t279087[] = {get(element(G.BUILT_5834, i_114893), NM(126), SITE(186636))}; call(G.hornAt_5836, undefined, t279087, uint32_t(1)); }); if (t279088.none()) goto L279085; get(t279088, NM(91), SITE(186637)); }); L279085: t279086; }); truthy(t279089) ? t279089 : TX(15935); }) : (truthy(element(G.BUILT_5834, i_114893)) ? TX(305) : TX(15935))), ({ const Value t279096 = ({ Value t279094; t279094 = ({ const Value t279095 = element(G.BUILT_5834, i_114893); if (t279095.none()) goto L279093; get(t279095, NM(39), SITE(186639)); }); L279093: t279094; }); truthy(t279096) ? t279096 : TX(15936); })});
}
// advert 173016
Value w20466(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114902 = c[0]; 
return listed({Value((0.82 + (0.11 * num(({ const Value t279114[] = {car3_114902}; call(G.told3_5846, undefined, t279114, uint32_t(1)); }))))), Value((0.92 + (0.06 * num(({ const Value t279115[] = {car3_114902}; call(G.told3_5846, undefined, t279115, uint32_t(1)); })))))});
}
// title 173453
Value w20559(const Call& c) { (void)c;     Value r4_115012 = c[0]; 
return glue({get(r4_115012, NM(126), SITE(186820)), TX(15982)});
}
// function 173457
Value w20574(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115021 = c.fn->held_()[0];  Value c2_115022 = c[0]; 
return ({ const Value t279342 = ({ const Value t279341 = ({ const Value t279339[] = {s2_115021, c2_115022}; call(G.fit2_5888, undefined, t279339, uint32_t(2)); }); !truthy(t279341) ? t279341 : Value(equal(get(({ Value t279340 = G.CARS6_5720; element(t279340, get(c2_115022, NM(495), SITE(186834))); }), NM(83), SITE(186835)), TX(2743))); }); !truthy(t279342) ? t279342 : Value(less(get(get(c2_115022, NM(1844), SITE(186836)), NM(12), SITE(186837)), Value(20.0), 1)); });
}
// b 173459
Value w20587(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115030 = c[0]; 
return listed({({ const Value t279357[] = {({ Value t279359; t279359 = ({ const Value t279362 = ({ const Value t279360 = get(s2_115030, NM(1508), SITE(186855)); ({ const Value t279361[] = {Value(function(w20588, "", 1, {s2_115030}, 2))}; invoke(t279360, NM(208), SITE(186856), t279361, uint32_t(1)); }); }); if (t279362.none()) goto L279358; get(t279362, NM(495), SITE(186857)); }); L279358: t279359; }), TX(15998), TX(15999)}; call(G.by2_5737, undefined, t279357, uint32_t(3)); }), TX(16000)});
}
// text 173460
Value w20592(const Call& c) { (void)c;      
return TX(16002);
}
// spanner 173754
Value w20639(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115137 = c[0]; Value id_115138 = c[1]; 
(void)({ const Value t279691[] = {s2_115137}; call(G.free2_5897, undefined, t279691, uint32_t(1)); });
Value c2_115139 = ({ const Value t279692[] = {s2_115137, id_115138}; call(G.own8_5824, undefined, t279692, uint32_t(2)); });
(void)({ const Value t279693[] = {({ const Value t279697 = ({ Value t279695; t279695 = ({ const Value t279696 = c2_115139; if (t279696.none()) goto L279694; get(t279696, NM(2133), SITE(187108)); }); L279694: t279695; }); !truthy(t279697) ? t279697 : Value(less(get(get(c2_115139, NM(2133), SITE(187109)), NM(12), SITE(187110)), Value(0.0), 1)); }), TX(16053)}; call(G.need2_5896, undefined, t279693, uint32_t(2)); });
(void)({ const Value t279698[] = {s2_115137}; call(G.evening_5898, undefined, t279698, uint32_t(1)); });
(void)({ const Value t279701 = ({ const Value t279699[] = {({ Value t279700 = get(s2_115137, NM(260), SITE(187111)); add(t279700, Value(((100.0 - num(get(s2_115137, NM(260), SITE(187112)))) * 0.045))); }), Value(0.0), Value(95.0)}; call(G.clamp40_5705, undefined, t279699, uint32_t(3)); }); set(s2_115137, NM(260), t279701, SITE(187113)); t279701; });
(void)({ const Value t279702[] = {c2_115139, Value(0.05)}; call(G.learn_5842, undefined, t279702, uint32_t(2)); });
if (equal(get(get(c2_115139, NM(2133), SITE(187114)), NM(478), SITE(187115)), TX(3019))) {
{
Value x_115140 = ({ const Value t279703 = G.W8_5975; ({ const Value t279704[] = {c2_115139}; invoke(t279703, NM(2127), SITE(187116), t279704, uint32_t(1)); }); }); Value i_115141 = get(c2_115139, NM(495), SITE(187117));
if ((({ const Value t279705 = get(c2_115139, NM(2133), SITE(187118)); const Value t279707 = get(t279705, NM(12), SITE(187119)); const double t279708 = (num(t279707) - 1.0); set(t279705, NM(12), Value(t279708), SITE(187120)); t279708; }) <= 0.0)) {
{
Value bad_115142 = ({ const Value t279709[] = {s2_115137, get(get(c2_115139, NM(2133), SITE(187121)), NM(1125), SITE(187122))}; call(G.hit_5716, undefined, t279709, uint32_t(2)); }); Value t_115143 = ({ const Value t279710 = G.W8_5975; ({ const Value t279711[] = {s2_115137, c2_115139, get(get(c2_115139, NM(2133), SITE(187123)), NM(681), SITE(187124)), bad_115142, TX(3154)}; invoke(t279710, NM(2123), SITE(187125), t279711, uint32_t(5)); }); });
(void)({ const Value t279712[] = {s2_115137, t_115143}; call(G.note_5786, undefined, t279712, uint32_t(2)); });
(void)({ const Value t279713[] = {s2_115137, TX(3154), i_115141, ({ const Value t279717 = ({ Value t279715; t279715 = ({ const Value t279716 = x_115140; if (t279716.none()) goto L279714; get(t279716, NM(91), SITE(187126)); }); L279714: t279715; }); truthy(t279717) ? t279717 : TX(3136); }), ({ const Value t279721 = ({ Value t279719; t279719 = ({ const Value t279720 = x_115140; if (t279720.none()) goto L279718; get(t279720, NM(798), SITE(187127)); }); L279718: t279719; }); truthy(t279721) ? t279721 : listed({TX(1563)}); }), Value((3.0 * num(({ const Value t279725 = ({ Value t279723; t279723 = ({ const Value t279724 = x_115140; if (t279724.none()) goto L279722; get(t279724, NM(2173), SITE(187128)); }); L279722: t279723; }); truthy(t279725) ? t279725 : Value(3.0); })))), bad_115142}; call(G.show3_5893, undefined, t279713, uint32_t(7)); });
}
} else {
(void)({ const Value t279726[] = {s2_115137, TX(3154), i_115141, ({ const Value t279730 = ({ Value t279728; t279728 = ({ const Value t279729 = x_115140; if (t279729.none()) goto L279727; get(t279729, NM(91), SITE(187129)); }); L279727: t279728; }); truthy(t279730) ? t279730 : TX(3136); }), ({ const Value t279734 = ({ Value t279732; t279732 = ({ const Value t279733 = x_115140; if (t279733.none()) goto L279731; get(t279733, NM(798), SITE(187130)); }); L279731: t279732; }); truthy(t279734) ? t279734 : listed({TX(1563)}); }), Value(3.0)}; call(G.show3_5893, undefined, t279726, uint32_t(6)); });
}
return undefined;
}
}
(void)({ const Value t279735[] = {s2_115137, TX(3154), get(c2_115139, NM(495), SITE(187131)), get(({ const Value t279736[] = {get(get(c2_115139, NM(2133), SITE(187132)), NM(478), SITE(187133)), get(c2_115139, NM(495), SITE(187134))}; call(G.jobOf_5753, undefined, t279736, uint32_t(2)); }), NM(91), SITE(187135)), ({ const Value t279738 = ({ Value t279737 = G.BENCH3_5892; element(t279737, get(get(c2_115139, NM(2133), SITE(187136)), NM(478), SITE(187137))); }); truthy(t279738) ? t279738 : listed({TX(3544)}); }), Value(3.0)}; call(G.show3_5893, undefined, t279735, uint32_t(6)); });
if ((({ const Value t279739 = get(c2_115139, NM(2133), SITE(187138)); const Value t279741 = get(t279739, NM(12), SITE(187139)); const double t279742 = (num(t279741) - 1.0); set(t279739, NM(12), Value(t279742), SITE(187140)); t279742; }) <= 0.0)) {
{
Value j_115144 = get(c2_115139, NM(2133), SITE(187141));
(void)({ const Value t279743 = null; set(c2_115139, NM(2133), t279743, SITE(187142)); t279743; });
(void)({ const Value t279744[] = {s2_115137, ({ Value t279747 = ({ const Value t279745[] = {s2_115137, TX(16054), listed({TX(16055), TX(16056), TX(16057), TX(2)})}; call(G.say3_5718, undefined, t279745, uint32_t(3)); }); add(t279747, ({ Value t279746 = get(j_115144, NM(478), SITE(187143)); f5854(s2_115137, c2_115139, t279746, get(j_115144, NM(1125), SITE(187144)), TX(3154)); })); })}; call(G.note_5786, undefined, t279744, uint32_t(2)); });
}
}
return undefined;
}
// skyAt 174433
Value w20721(const Call& c) { Globals& G = *now_; (void)c;     Value e_115364 = c[0]; 
Value k_115365 = get(e_115364, NM(602), SITE(187819));
return ({ const Value t280634 = k_115365; !truthy(t280634) ? t280634 : made(SHAPE(618), {(truthy(get(e_115364, NM(754), SITE(187821))) ? TX(12041) : get(k_115365, NM(4), SITE(187820))), ({ const Value t280630[] = {Value(Jmod(num(({ Value t280633 = get(k_115365, NM(140), SITE(187822)); add(t280633, Value(({ Value t280632 = get(k_115365, NM(681), SITE(187823)); (num(t280632) * num((truthy(get(e_115364, NM(1168), SITE(187830))) ? Value(({ double t280631 = Jmax(0.0, (num(get(e_115364, NM(15), SITE(187824))) - 1.0)); (t280631 + (((equal(get(e_115364, NM(1221), SITE(187825)), TX(3355)) && less(get(e_115364, NM(2326), SITE(187826)), Value(1.0), 0)) && !truthy(get(e_115364, NM(1437), SITE(187827)))) ? 0.4 : 0.0)); })) : lengthOf(get(e_115364, NM(2089), SITE(187828)), SITE(187829))))); }))); })), 24.0))}; call(G.r2_5706, undefined, t280630, uint32_t(1)); })}); });
}
// roadRubber 174443
Value w20726(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115374 = c[0]; Value e_115375 = c[1]; 
Value c2_115376 = ({ const Value t280649[] = {s2_115374}; call(G.carOf2_5920, undefined, t280649, uint32_t(1)); });
return ({ const Value t280655 = ({ const Value t280654 = ({ const Value t280653 = ({ const Value t280652 = c2_115376; !truthy(t280652) ? t280652 : ({ const Value t280650 = listed({TX(619), TX(3357)}); ({ const Value t280651[] = {get(get(c2_115376, NM(1844), SITE(187840)), NM(83), SITE(187841))}; invoke(t280650, NM(443), SITE(187842), t280651, uint32_t(1)); }); }); }); !truthy(t280653) ? t280653 : Value(f20727(get(c2_115376, NM(495), SITE(187843)))); }); !truthy(t280654) ? t280654 : get(e_115375, NM(2196), SITE(187844)); }); !truthy(t280655) ? t280655 : Value(f20727(get(get(e_115375, NM(2196), SITE(187845)), NM(495), SITE(187846)))); });
}
// function 175641
Value w20835(const Call& c) { (void)c;   const Value p_115612 = c.fn->held_()[0];  const Value t281551 = listOf(c[0]); Value k_115615 = element(t281551, 0.0); Value n3_115616 = element(t281551, 1.0); 
return listed({n3_115616, ({ const Value t281552 = get(p_115612, NM(2123), SITE(188762)); ({ const Value t281553[] = {k_115615}; invoke(t281552, NM(443), SITE(188763), t281553, uint32_t(1)); }); })});
}
// function 176731
Value w21034(const Call& c) { (void)c;     Value p2_116020 = c[0]; 
(void)({ const Value t282970 = p2_116020; ({ const Value t282971[] = {Value((-0.37)), Value((-0.28)), Value(function(w21035, "", 1, {}, 2))}; invoke(t282970, NM(664), SITE(190411), t282971, uint32_t(3)); }); });
(void)({ const Value t282972 = p2_116020; ({ const Value t282973[] = {Value(0.0), Value(0.0), Value(0.012), TX(1888)}; invoke(t282972, NM(171), SITE(190412), t282973, uint32_t(4)); }); });
return undefined;
}
// backs2 177360
Value w21131(const Call& c) { Globals& G = *now_; (void)c;     Value a2_116289 = c[0]; Value b_116290 = c[1]; 
Value l_116291 = Value(array());
{ Value q2_116292 = a2_116289;
for (; less(add(q2_116292, Value(0.3)), b_116290, 2); (void)(q2_116292 = ({ Value t283660 = q2_116292; add(t283660, Value(G.TICK2_6029)); }))) {
(void)({ const Value t283662 = l_116291; ({ const Value t283663[] = {q2_116292}; invoke(t283662, NM(2), SITE(191113), t283663, uint32_t(1)); }); });
} }
return l_116291;
}
// tugs 177370
Value w21133(const Call& c) { Globals& G = *now_; (void)c;     Value a2_116297 = c[0]; Value b_116298 = c[1]; 
Value l_116299 = Value(array());
{ double q2_116300 = (M_PI / 14.0);
for (; ({ double t283671 = q2_116300; (t283671 < (num(b_116298) - 0.3)); }); (void)(q2_116300 = ({ double t283669 = q2_116300; (t283669 + (G.TAU29_2397 / 7.0)); }))) {
if (less(Value(q2_116300), a2_116297, 3)) {
(void)({ const Value t283672 = l_116299; ({ const Value t283673[] = {Value(q2_116300)}; invoke(t283672, NM(2), SITE(191115), t283673, uint32_t(1)); }); });
}
} }
return l_116299;
}
// function 177375
Value w21135(const Call& c) { (void)c;   const Value t_116301 = c.fn->held_()[0];  Value q2_116304 = c[0]; 
return Value((less(t_116301, q2_116304, 0) ? ((num(q2_116304) - num(t_116301)) / 0.09) : ((num(t_116301) - num(q2_116304)) / 0.2)));
}
// answer 177436
Value w21159(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer_6106;
}
// function 178258
Value w21262(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116559 = c.fn->held_()[0];  Value p2_116561 = c[0]; 
return ({ const Value t284336[] = {p2_116561, get(c2_116559, NM(174), SITE(191551)), made(SHAPE(1019), {get(get(c2_116559, NM(103), SITE(191552)), NM(2410), SITE(191553)), get(get(c2_116559, NM(103), SITE(191554)), NM(2410), SITE(191555))})}; call(G.cat2_6084, undefined, t284336, uint32_t(3)); });
}
// weeks 178326
Value w21274(const Call& c) { Globals& G = *now_; (void)c;     Value q2_116612 = c[0]; Value s2_116613 = c[1]; Value L5_116614 = c[2]; 
return made(SHAPE(2929), {Value((1.0 + Jmod(num(s2_116613), 5.0))), Value(Jmod(num(s2_116613), num(lengthOf(G.SAID_6086, SITE(191636))))), Value(Jmod(((num(s2_116613) * 7.0) + 3.0), 24.0)), Value(Jmin(20.0, Jmod(num(s2_116613), 20.0))), Value((1.0 + Jmod(num(s2_116613), 14.0))), ({ Value t284434 = listed({TX(2), TX(16918), TX(4615), TX(16919), TX(16920), TX(2)}); element(t284434, Jmod(num(s2_116613), 6.0)); })});
}
// function 179224
Value w21438(const Call& c) { (void)c;   const Value k_116903 = c.fn->held_()[0];  Value q2_116904 = c[0]; 
return Value(equal(element(q2_116904, 1.0), k_116903));
}
// function 180113
Value w21540(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_117164 = c.fn->held_()[0]; const Value u_117169 = c.fn->held_()[1]; const double v_117170 = num(c.fn->held_()[2]);  Value p_117171 = c[0]; 
return ({ const Value t286028 = p_117171; ({ const Value t286029[] = {({ const Value t286030[] = {add(get(P15_117164, NM(117), SITE(192837)), Value(0.5)), add(get(P15_117164, NM(186), SITE(192838)), Value(0.2)), Value((1.0 - ({ double t286031 = (1.0 - num(u_117169)); (t286031 * (1.0 - num(u_117169))); })))}; call(G.mix23_6143, undefined, t286030, uint32_t(3)); }), Value((0.02 + ((std::fabs(std::sin((v_117170 * 9.0))) * 0.16) * std::exp(((-v_117170) * 2.4))))), Value(function(w21541, "", 1, {}, 2)), Value(((-v_117170) * 9.0))}; invoke(t286028, NM(664), SITE(192839), t286029, uint32_t(4)); }); });
}
// function 180816
Value w21672(const Call& c) { (void)c;   const Value G22_117500 = c.fn->held_()[0]; const Value j_117503 = c.fn->held_()[1];  Value p2_117507 = c[0]; 
return ({ const Value t286968 = p2_117507; ({ const Value t286969[] = {Value((num(get(G22_117500, NM(166), SITE(193392))) - 0.74)), add(Value((0.5 - num(get(get(G22_117500, NM(158), SITE(193393)), NM(61), SITE(193394))))), j_117503), Value(function(w21673, "", 1, {}, 2))}; invoke(t286968, NM(664), SITE(193395), t286969, uint32_t(3)); }); });
}
// whoFor 181912
Value w21729(const Call& c) { (void)c;     Value a2_117678 = c[0]; 
Value w_117679 = ({ Value t287221 = made(SHAPE(2971), {element(a2_117678, 3.0), element(a2_117678, 2.0), element(a2_117678, 3.0), element(a2_117678, 3.0)}); element(t287221, element(a2_117678, 0.0)); });
return (equal(w_117679, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : w_117679);
}
// view 182223
Value w21740(const Call& c) { (void)c;   const Value P15_117694 = c.fn->held_()[0]; const double hole5_117696 = num(c.fn->held_()[1]); const Value a2_117695 = c.fn->held_()[2];  Value t_117700 = c[0]; 
return (less(t_117700, Value(1.5), 0) ? listed({Value((num(({ Value t287236 = get(P15_117694, NM(12), SITE(193558)); add(t287236, get(P15_117694, NM(595), SITE(193559))); })) / 2.0)), Value(1.0), Value(1.0)}) : (less(t_117700, Value(8.6), 0) ? listed({Value((num(f21739(t_117700, hole5_117696, a2_117695)) - 0.1)), Value(0.5), Value(2.2)}) : listed({Value((num(({ Value t287237 = get(P15_117694, NM(12), SITE(193560)); add(t287237, get(P15_117694, NM(595), SITE(193561))); })) / 2.0)), Value(1.0), Value(1.0)})));
}
// function 182580
Value w21860(const Call& c) { (void)c;      
return Value(1.0);
}
// db4 182909
Value w21894(const Call& c) { (void)c;     Value v_118102 = c[0]; 
return Value(Jpow(10.0, (num(v_118102) / 20.0)));
}
// due2 183142
Value w21927(const Call& c) { (void)c;      
return Value(0.0);
}
// function 183517
Value w21967(const Call& c) { (void)c;   const Value q2_118310 = c.fn->held_()[0]; const Value now4_118307 = c.fn->held_()[1];   
return Value(({ Value t289171 = element(q2_118310, 4.0); (num(t289171) - num(call(now4_118307, undefined, nullptr, uint32_t(0)))); }));
}
// function 183748
Value w22010(const Call& c) { (void)c;   const Value R6_118403 = c.fn->held_()[0]; const Value G22_118401 = c.fn->held_()[1]; const double up6_118409 = num(c.fn->held_()[2]); const Value a2_118405 = c.fn->held_()[3];  Value p2_118450 = c[0]; 
return ({ const Value t289774 = R6_118403; ({ const Value t289775[] = {p2_118450, G22_118401, Value(up6_118409), a2_118405}; invoke(t289774, NM(1850), SITE(195887), t289775, uint32_t(4)); }); });
}
// smoke4 184893
Value w22217(const Call& c) { Globals& G = *now_; (void)c;     Value p_118962 = c[0]; Value a2_118963 = c[1]; Value b_118964 = c[2]; Value r4_118965 = c[3]; Value col_118966 = c[4]; Value al_118967 = c[5]; Value n3_118968 = c[6]; 
return ({ const Value t291035[] = {p_118962, a2_118963, b_118964, Value(function(w22218, "", 2, {r4_118965, col_118966, al_118967, n3_118968}, 2))}; call(G.px2_6402, undefined, t291035, uint32_t(4)); });
}
// lamp 186322
Value w22379(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t293170 = self; needObject(t293170); Value x_119763 = get(t293170, NM(7), SITE(198636)); Value L5_119764 = get(t293170, NM(207), SITE(198637)); Value T6_119765 = get(t293170, NM(790), SITE(198638)); Value q2_119766 = get(L5_119764, NM(133), SITE(198639)); double y_119767 = ({ Value t293173 = get(q2_119766, NM(8), SITE(198640)); (num(t293173) - ({ Value t293172 = get(get(self, NM(1456), SITE(198641)), NM(125), SITE(198642)); (num(t293172) * num(({ Value t293171 = get(q2_119766, NM(8), SITE(198643)); add(t293171, Value((num(get(q2_119766, NM(61), SITE(198644))) * 2.2))); }))); })); }); double a2_119768 = ({ double t293174 = (0.0042 * std::sin((num(T6_119765) * 0.71))); (t293174 + (0.0028 * std::sin(((num(T6_119765) * 0.43) + 1.3)))); }); Value p_119769 = ({ const Value t293175[] = {x_119763, get(q2_119766, NM(61), SITE(198645))}; construct(G.Pen5_6445, t293175, uint32_t(2)); });
if ((y_119767 < ((-num(get(q2_119766, NM(61), SITE(198646)))) * 1.9))) {
return undefined;
}
(void)({ const Value t293176 = x_119763; invoke(t293176, NM(35), SITE(198647), nullptr, uint32_t(0)); });
(void)({ const Value t293177 = x_119763; ({ const Value t293178[] = {get(q2_119766, NM(7), SITE(198648)), Value((-40.0))}; invoke(t293177, NM(187), SITE(198649), t293178, uint32_t(2)); }); });
(void)({ const Value t293179 = x_119763; ({ const Value t293180[] = {Value(a2_119768)}; invoke(t293179, NM(279), SITE(198650), t293180, uint32_t(1)); }); });
(void)({ const Value t293181 = p_119769; ({ const Value t293182[] = {Value(0.0), Value((y_119767 + 40.0)), Value(function(w22380, "", 1, {Value(y_119767), q2_119766}, 2))}; invoke(t293181, NM(81), SITE(198651), t293182, uint32_t(3)); }); });
(void)({ const Value t293183 = x_119763; invoke(t293183, NM(40), SITE(198652), nullptr, uint32_t(0)); });
return undefined;
}
// count 186674
Value w22445(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 187354
Value w22532(const Call& c) { Globals& G = *now_; (void)c;   const Value u_120357 = c.fn->held_()[0];  const Value t294618 = listOf(c[0]); Value a2_120358 = element(t294618, 0.0); 
return Value((less(u_120357, a2_120358, 1) ? ({ Value t294621 = ({ const Value t294619[] = {Value((num(u_120357) - num(a2_120358))), Value(0.0), Value(0.14)}; call(G.st5_6477, undefined, t294619, uint32_t(3)); }); (num(t294621) * (1.0 - num(({ const Value t294620[] = {Value((num(u_120357) - num(a2_120358))), Value(0.3), Value(1.8)}; call(G.st5_6477, undefined, t294620, uint32_t(3)); })))); }) : 0.0));
}
// X 188753
Value w22758(const Call& c) { (void)c;   const Value P15_121038 = c.fn->held_()[0]; const Value cx_121035 = c.fn->held_()[1]; const double M7_121031 = num(c.fn->held_()[2]);  Value a2_121039 = c[0]; 
return Value((num(add(Value((num(a2_121039) - num(get(P15_121038, NM(186), SITE(200411))))), cx_121035)) * M7_121031));
}
// function 189474
Value w22845(const Call& c) { (void)c;   const Value size2_121380 = c.fn->held_()[0]; const Value c2_121381 = c.fn->held_()[1]; const Value s2_121377 = c.fn->held_()[2];  Value p2_121383 = c[0]; 
Value x_121384 = get(p2_121383, NM(7), SITE(200778));
(void)({ const Value t297147 = x_121384; invoke(t297147, NM(35), SITE(200779), nullptr, uint32_t(0)); });
(void)({ const Value t297148 = x_121384; ({ const Value t297149[] = {Value((num(size2_121380) / 20.0)), Value(((-num(size2_121380)) / 20.0))}; invoke(t297148, NM(188), SITE(200780), t297149, uint32_t(2)); }); });
(void)({ const Value t297150 = TX(18195); set(x_121384, NM(26), t297150, SITE(200781)); t297150; });
(void)({ const Value t297151 = c2_121381; set(x_121384, NM(27), t297151, SITE(200782)); t297151; });
(void)({ const Value t297152 = x_121384; ({ const Value t297153[] = {s2_121377, Value(0.0), Value(0.0)}; invoke(t297152, NM(33), SITE(200783), t297153, uint32_t(3)); }); });
(void)({ const Value t297154 = x_121384; invoke(t297154, NM(40), SITE(200784), nullptr, uint32_t(0)); });
return undefined;
}
// over 189868
Value w22914(const Call& c) { Globals& G = *now_; (void)c;     Value p_121529 = c[0]; Value t_121530 = c[1]; Value q3_121531 = c[2]; 
for (Walk t297723(listed({Value(0.8), Value(3.6), Value(6.4)})); t297723.next();) { Value a2_121533 = t297723.now();
{
double f3_121534 = ((equal(a2_121533, Value(6.4)) && (({ Value t297726 = ({ const Value t297724[] = {Value((num(t_121530) * 11.0))}; call(G.sin12_6578, undefined, t297724, uint32_t(1)); }); (num(t297726) * num(({ const Value t297725[] = {Value((num(t_121530) * 1.7))}; call(G.sin12_6578, undefined, t297725, uint32_t(1)); }))); }) > 0.82)) ? 0.3 : 1.0);
(void)({ const Value t297727 = p_121529; ({ const Value t297728[] = {add(a2_121533, Value(0.6)), Value(2.45), Value(1.0), listed({Value(236.0), Value(255.0), Value(214.0)}), Value((0.42 * f3_121534)), Value(0.4)}; invoke(t297727, NM(524), SITE(201018), t297728, uint32_t(6)); }); });
}
}
Value g_121532 = ({ Value t297730; t297730 = ({ const Value t297731 = get(q3_121531, NM(177), SITE(201019)); if (t297731.none()) goto L297729; get(t297731, NM(4447), SITE(201020)); }); L297729: t297730; });
if (!equal(g_121532, ({ 0.0; undefined; }))) {
(void)({ const Value t297732 = p_121529; ({ const Value t297733[] = {Value(5.9), Value(0.9), Value(1.2), listed({Value(255.0), Value(190.0), Value(70.0)}), Value((0.22 * (0.5 + (0.5 * num(({ const Value t297734[] = {Value((num(t_121530) * 7.0))}; call(G.sin12_6578, undefined, t297734, uint32_t(1)); }))))))}; invoke(t297732, NM(524), SITE(201021), t297733, uint32_t(5)); }); });
}
return undefined;
}
// function 190253
Value w22982(const Call& c) { Globals& G = *now_; (void)c;   const Value i_121697 = c.fn->held_()[0]; const Value C7_121693 = c.fn->held_()[1];  Value p2_121698 = c[0]; 
(void)({ const Value t298264 = p2_121698; ({ const Value t298265[] = {Value((-0.24)), Value(0.42), Value(0.48), Value(((Jmod(num(i_121697), 3.0) == 1.0) ? 0.42 : 0.55)), element(C7_121693, i_121697), G.INK22_6575, Value((truthy(Jmod(num(i_121697), 2.0)) ? 0.06 : 0.01))}; invoke(t298264, NM(61), SITE(201244), t298265, uint32_t(7)); }); });
if ((Jmod(num(i_121697), 3.0) == 0.0)) {
for (Walk t298266(listed({Value((-0.09)), Value(0.06)})); t298266.next();) { Value x_121699 = t298266.now();
(void)({ const Value t298267 = p2_121698; ({ const Value t298268[] = {x_121699, Value(0.5), Value(0.04), Value(0.4), TX(18392), Value(0.0)}; invoke(t298267, NM(61), SITE(201245), t298268, uint32_t(6)); }); });
}
}
return undefined;
}
// function 190268
Value w22983(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121702 = c[0]; 
(void)({ const Value t298269 = p2_121702; ({ const Value t298270[] = {Value((-0.26)), Value(0.0), Value(0.52), Value(0.22), TX(4377), G.INK22_6575, Value(0.04)}; invoke(t298269, NM(61), SITE(201246), t298270, uint32_t(7)); }); });
(void)({ const Value t298271 = p2_121702; ({ const Value t298272[] = {Value(0.0), Value(0.22), Value(0.26), Value(0.035), TX(18393)}; invoke(t298271, NM(549), SITE(201247), t298272, uint32_t(5)); }); });
return undefined;
}
// function 190823
Value w23094(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122063 = c[0]; 
{ double i_122064 = 0.0;
for (; (i_122064 < 4.0); (i_122064 = (i_122064 + 1.0))) {
(void)({ const Value t299098 = p2_122063; ({ const Value t299099[] = {Value((-0.08)), Value((0.04 - (i_122064 * 0.02))), Value((0.15 - (0.04 * num(({ const Value t299100[] = {Value(i_122064), Value(2.0)}; call(G.hash_268, undefined, t299100, uint32_t(2)); }))))), Value(0.003), TX(18531), Value(0.0)}; invoke(t299098, NM(61), SITE(201644), t299099, uint32_t(6)); }); });
} }
(void)({ const Value t299101[] = {p2_122063, TX(18455), Value((-0.02)), Value((-0.05)), Value(0.024), TX(18194), Value(0.06)}; call(G.hand5_6619, undefined, t299101, uint32_t(7)); });
return undefined;
}
// live 190882
Value w23108(const Call& c) { Globals& G = *now_; (void)c;     Value p_122104 = c[0]; Value t_122105 = c[1]; Value q3_122106 = c[2]; 
double y_122107 = (num(get(q3_122106, NM(542), SITE(201685))) / 2.0); double d_122108 = (0.003 * num(({ const Value t299187[] = {Value((num(t_122105) * 1.4))}; call(G.sin12_6578, undefined, t299187, uint32_t(1)); })));
(void)f6779(p_122104, TX(4984), Value(0.16), Value((y_122107 - 0.1)), Value(0.25), 1.05, get(G.CUFF_6628, NM(2219), SITE(201686)));
{ Box* i_122109 = box(Value(3.0));
for (bool t299188 = false;; t299188 = true) { if (t299188) { i_122109 = box(i_122109->v); (i_122109->v = Value((num(i_122109->v) - 1.0)));
 } if (!less(i_122109->v, Value(0.0), 3)) break;
(void)({ const Value t299189 = p_122104; ({ const Value t299190[] = {Value((0.4 - (num(i_122109->v) * 0.008))), Value((((y_122107 + 0.01) + (num(i_122109->v) * 0.02)) + d_122108)), Value(function(w23109, "", 1, {Value(reinterpret_cast<uint64_t>(i_122109), 0)}, 2)), Value((0.05 - (num(i_122109->v) * 0.035)))}; invoke(t299189, NM(664), SITE(201687), t299190, uint32_t(4)); }); });
} }
(void)f6779(p_122104, TX(5016), Value(0.66), Value(((y_122107 - 0.06) + d_122108)), Value(0.1), 1.0, ({ Obj* t299191 = object(2); copyInto(t299191, get(G.CUFF_6628, NM(2219), SITE(201688))); t299191->put(NM(370), Value((-1.0))); Value{t299191}; }));
return undefined;
}
// what 191153
Value w23164(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122278 = c[0]; Value h4_122279 = c[1]; 
return ({ const Value t299600 = p2_122278; ({ const Value t299601[] = {add(element(h4_122279, 0.0), Value(0.06)), Value((num(element(h4_122279, 1.0)) - 0.05)), Value(0.085), Value(0.1), TX(1864), G.INK22_6575, Value(0.008), Value(0.003)}; invoke(t299600, NM(61), SITE(201881), t299601, uint32_t(8)); }); });
}
// function 191182
Value w23173(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122304 = c[0]; 
(void)({ const Value t299633 = p2_122304; ({ const Value t299634[] = {Value(0.0), Value((-0.02)), Value(0.02), Value(0.0), TX(1864), Value(0.005)}; invoke(t299633, NM(171), SITE(201898), t299634, uint32_t(6)); }); });
(void)({ const Value t299635 = p2_122304; ({ const Value t299636[] = {Value(0.0), Value((-0.04)), Value(function(w23174, "", 1, {}, 2)), Value(0.25)}; invoke(t299635, NM(664), SITE(201899), t299636, uint32_t(4)); }); });
(void)({ const Value t299637 = p2_122304; ({ const Value t299638[] = {listed({listed({Value((-0.004)), Value((-0.03))}), listed({Value((-0.03)), Value((-0.09))})}), TX(17859), Value(0.005)}; invoke(t299637, NM(117), SITE(201900), t299638, uint32_t(3)); }); });
(void)({ const Value t299639 = p2_122304; ({ const Value t299640[] = {Value((-0.056)), Value((-0.15)), Value(0.05), Value(0.062), TX(18466), G.INK22_6575, Value(0.006), Value(0.002)}; invoke(t299639, NM(61), SITE(201901), t299640, uint32_t(8)); }); });
(void)({ const Value t299641 = p2_122304; ({ const Value t299642[] = {TX(4904), Value((-0.031)), Value((-0.136)), Value(0.034), TX(18146)}; invoke(t299641, NM(174), SITE(201902), t299642, uint32_t(5)); }); });
return undefined;
}
// from4 191446
Value f23206(Value lines7_122411, Value at19_122412, Value name_122406, Value l_122409) { 
for (Walk t300015(lines7_122411); t300015.next();) { Value q2_122413 = t300015.now();
if (equal(element(q2_122413, 0.0), TX(248))) {
(void)(at19_122412 = element(q2_122413, 1.0));
} else {
if (truthy(({ const Value t300016 = element(q2_122413, 0.0); !truthy(t300016) ? t300016 : Value(equal(at19_122412, name_122406)); }))) {
(void)({ const Value t300017 = l_122409; ({ const Value t300018[] = {element(q2_122413, 0.0)}; invoke(t300017, NM(307), SITE(202237), t300018, uint32_t(1)); }); });
}
}
}
return undefined;
}
// card 191459
Value w23208(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_122417 = c[0]; 
Value h4_122418 = get(self, NM(140), SITE(202257));
if (truthy(get(t_122417, NM(2162), SITE(202258)))) {
return glue({TX(18624), get(t_122417, NM(80), SITE(202259)), TX(18625), ({ const Value t300026[] = {get(t_122417, NM(107), SITE(202260))}; call(h4_122418, undefined, t300026, uint32_t(1)); }), TX(18626)});
}
return glue({TX(18627), get(t_122417, NM(80), SITE(202261)), TX(18625), ({ const Value t300027[] = {get(t_122417, NM(107), SITE(202262))}; call(h4_122418, undefined, t300027, uint32_t(1)); }), TX(14815), ({ const Value t300028[] = {get(t_122417, NM(2221), SITE(202263))}; call(h4_122418, undefined, t300028, uint32_t(1)); }), TX(18628), get(t_122417, NM(80), SITE(202264)), TX(18629)});
}
// leaves5 191792
Value w23278(const Call& c) { Globals& G = *now_; (void)c;     Value o_122612 = c[0]; Value c2_122613 = c[1]; 
return (equal(get(o_122612, NM(1460), SITE(202905)), Value(3.0)) ? element(G.AUTUMN_6689, 0.0) : (equal(get(o_122612, NM(1460), SITE(202904)), Value(1.0)) ? TX(18728) : c2_122613));
}
// europe 191948
Value w23295(const Call& c) { Globals& G = *now_; (void)c;     Value p_122729 = c[0]; 
(void)({ const Value t300876 = p_122729; ({ const Value t300877[] = {TX(18807), TX(18808), G.INK23_6658, Value(0.006)}; invoke(t300876, NM(550), SITE(202990), t300877, uint32_t(4)); }); });
(void)({ const Value t300878 = p_122729; ({ const Value t300879[] = {Value((-0.045)), Value(0.07), Value(0.09), Value(0.09), TX(18809), Value(0.0)}; invoke(t300878, NM(61), SITE(202991), t300879, uint32_t(6)); }); });
return undefined;
}
// back 192039
Value w23319(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122802 = c.fn->held_()[0]; const Value z_122805 = c.fn->held_()[1]; const Value o_122804 = c.fn->held_()[2];  Value p_122806 = c[0]; Value w_122807 = c[1]; Value h4_122808 = c[2]; 
(void)({ const Value t301023[] = {p_122806, w_122807, h4_122808, q2_122802}; call(G.sky2_6687, undefined, t301023, uint32_t(4)); });
(void)({ const Value t301024 = p_122806; ({ const Value t301025[] = {Value(0.0), Value(({ double t301026 = G.FAR16_6664; (t301026 - (G.FAR16_6664 * num(z_122805))); })), Value(function(w23320, "", 1, {q2_122802, w_122807, z_122805, h4_122808}, 2)), Value(0.0), z_122805}; invoke(t301024, NM(664), SITE(203049), t301025, uint32_t(5)); }); });
(void)({ const Value t301027[] = {p_122806, w_122807, q2_122802}; call(G.road6_6699, undefined, t301027, uint32_t(3)); });
(void)({ Value t301029; t301029 = ({ const Value t301030 = o_122804; const Value t301031 = get(t301030, NM(158), SITE(203050)); if (t301031.none()) goto L301028; ({ const Value t301032[] = {p_122806, w_122807, h4_122808}; call(t301031, t301030, t301032, uint32_t(3)); }); }); L301028: t301029; });
return undefined;
}
// count 192541
Value w23419(const Call& c) { Globals& G = *now_; (void)c;   const Value el2_123037 = c.fn->held_()[0];  Value v_123043 = c[0]; 
Value b_123044 = ({ const Value t301635 = el2_123037; ({ const Value t301636[] = {TX(18884)}; invoke(t301635, NM(2575), SITE(203391), t301636, uint32_t(1)); }); });
if (truthy(b_123044)) {
{
(void)({ const Value t301638 = ({ const Value t301637[] = {v_123043}; call(G.__2_6723, undefined, t301637, uint32_t(1)); }); set(b_123044, NM(109), t301638, SITE(203392)); t301638; });
(void)({ const Value t301639 = get(b_123044, NM(18), SITE(203393)); ({ const Value t301640[] = {TX(18885), Value(less(v_123043, Value(0.0), 0))}; invoke(t301639, NM(19), SITE(203394), t301640, uint32_t(2)); }); });
}
}
return undefined;
}
// back_ 193152
Value w23573(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123372 = c[0]; 
Value p_123373 = get(get(self, NM(103), SITE(204797)), NM(2207), SITE(204798)); const Value t302935 = listOf(({ const Value t302933 = self; ({ const Value t302934[] = {v_123372}; invoke(t302933, NM(4479), SITE(204799), t302934, uint32_t(1)); }); })); Value tin_123374 = element(t302935, 0.0); Value facts_123375 = element(t302935, 1.0);
return made(SHAPE(3223), {get(v_123372, NM(107), SITE(204800)), ({ const Value t302936[] = {get(p_123373, NM(495), SITE(204801))}; call(G.ours2_5729, undefined, t302936, uint32_t(1)); }), glue({(truthy(get(p_123373, NM(2314), SITE(204804))) ? glue({TX(18982), ({ const Value t302937[] = {get(get(p_123373, NM(2314), SITE(204802)), NM(174), SITE(204803))}; call(G.h3_6722, undefined, t302937, uint32_t(1)); }), TX(19084)}) : TX(2)), (truthy(get(v_123372, NM(2186), SITE(204807))) ? ({ const Value t302938 = self; ({ const Value t302939[] = {get(v_123372, NM(2186), SITE(204805))}; invoke(t302938, NM(2186), SITE(204806), t302939, uint32_t(1)); }); }) : TX(2)), ({ const Value t302942 = ({ const Value t302940 = get(p_123373, NM(1331), SITE(204808)); ({ const Value t302941[] = {Value(function(w23574, "", 1, {}, 2))}; invoke(t302940, NM(16), SITE(204809), t302941, uint32_t(1)); }); }); ({ const Value t302943[] = {TX(2)}; invoke(t302942, NM(17), SITE(204810), t302943, uint32_t(1)); }); }), tin_123374, ({ const Value t302946 = ({ const Value t302944 = get(p_123373, NM(210), SITE(204811)); ({ const Value t302945[] = {Value(function(w23575, "", 1, {}, 2))}; invoke(t302944, NM(16), SITE(204812), t302945, uint32_t(1)); }); }); ({ const Value t302947[] = {TX(2)}; invoke(t302946, NM(17), SITE(204813), t302947, uint32_t(1)); }); }), ({ const Value t302948 = self; ({ const Value t302949[] = {facts_123375}; invoke(t302948, NM(1997), SITE(204814), t302949, uint32_t(1)); }); }), (looseEqual(get(p_123373, NM(2186), SITE(204819)), null) ? TX(2) : glue({TX(19085), ({ const Value t302950 = self; ({ const Value t302951[] = {get(v_123372, NM(2123), SITE(204815))}; invoke(t302950, NM(2804), SITE(204816), t302951, uint32_t(1)); }); }), (less(lengthOf(get(p_123373, NM(2123), SITE(204817)), SITE(204818)), Value(6.0), 0) ? TX(19086) : TX(2))}))}), ({ const Value t302952 = self; ({ const Value t302953[] = {element(get(element(get(v_123372, NM(2171), SITE(204820)), 0.0), NM(2168), SITE(204821)), 0.0)}; invoke(t302952, NM(2176), SITE(204822), t302953, uint32_t(1)); }); })});
}
// function 193235
Value w23620(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123460 = c[0]; 
return ({ const Value t303289 = self; ({ const Value t303290[] = {c2_123460}; invoke(t303289, NM(1494), SITE(205164), t303290, uint32_t(1)); }); });
}
// built2 193320
Value w23640(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t303385 = ({ const Value t303384 = ({ Value t303380; t303380 = ({ const Value t303383 = ({ const Value t303381 = G.store4_5146; ({ const Value t303382[] = {TX(5100), null}; invoke(t303381, NM(75), SITE(205232), t303382, uint32_t(2)); }); }); if (t303383.none()) goto L303379; get(t303383, NM(1508), SITE(205233)); }); L303379: t303380; }); truthy(t303384) ? t303384 : Value(array()); }); ({ const Value t303386[] = {Value(function(w23641, "", 1, {}, 2))}; invoke(t303385, NM(70), SITE(205234), t303386, uint32_t(1)); }); });
}
// seated2 193475
Value w23660(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.S43_6763, NM(680), SITE(205357))) ? ({ Value t303486; t303486 = ({ const Value t303487 = get(get(G.S43_6763, NM(680), SITE(205348)), NM(1137), SITE(205349)); if (t303487.none()) goto L303485; get(t303487, NM(495), SITE(205350)); }); L303485: t303486; }) : (truthy(get(G.tour_7080, NM(2529), SITE(205356))) ? get(get(G.tour_7080, NM(2529), SITE(205351)), NM(801), SITE(205352)) : ((((equal(get(G.S43_6763, NM(603), SITE(205354)), TX(52)) && equal(get(G.S43_6763, NM(1221), SITE(205355)), TX(52))) && less(call(G.phase_6942, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_6942, undefined, nullptr, uint32_t(0)), Value(3.0), 2)) ? get(G.S43_6763, NM(2531), SITE(205353)) : ({ 0.0; undefined; }))));
}
// slide4 194244
Value f23714(bool v_123611, Box* gone2_123609, Value el2_123602, Value out10_123605) { 
(void)(gone2_123609->v = Value(v_123611));
(void)({ const Value t303982 = get(el2_123602, NM(18), SITE(205797)); ({ const Value t303983[] = {TX(3232), Value(!v_123611)}; invoke(t303982, NM(19), SITE(205798), t303983, uint32_t(2)); }); });
(void)({ const Value t303984[] = {Value(v_123611)}; call(out10_123605, undefined, t303984, uint32_t(1)); });
return undefined;
}
// starts 194412
Value w23732(const Call& c) { Globals& G = *now_; (void)c;      
Value t_123642 = get(G.host4_6744, NM(219), SITE(205974)); double v_123643 = std::fabs(num(({ const Value t304138 = get(t_123642, NM(1991), SITE(205975)); truthy(t304138) ? t304138 : Value(0.0); })));
return Value(((equal(get(t_123642, NM(38), SITE(205976)), Value(1.0)) && !((num(get(t_123642, NM(2774), SITE(205977))) - v_123643) > 8.0)) && ((v_123643 < 3.0) || (equal(get(G.S43_6763, NM(1221), SITE(205978)), TX(52)) && (equal(get(t_123642, NM(1912), SITE(205979)), Value(0.0)) || (equal(get(t_123642, NM(1912), SITE(205980)), Value(1.0)) && less(get(t_123642, NM(97), SITE(205981)), Value(0.0), 0)))))));
}
// function 194850
Value w23809(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_6971, undefined, nullptr, uint32_t(0));
(void)call(G.peek_6947, undefined, nullptr, uint32_t(0));
return undefined;
}
// level 195365
Value w23908(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(19400), ({ const Value t305023 = ({ const Value t305021 = G.LEVELS3_4795; ({ const Value t305022[] = {Value(function(w23909, "", 2, {}, 2))}; invoke(t305021, NM(16), SITE(206785), t305022, uint32_t(1)); }); }); ({ const Value t305024[] = {TX(2)}; invoke(t305023, NM(17), SITE(206786), t305024, uint32_t(1)); }); }), TX(2848), (truthy(lengthOf(({ const Value t305026[] = {get(G.S43_6763, NM(702), SITE(206790)), call(G.ruled2_6847, undefined, nullptr, uint32_t(0))}; call(G.changed_4796, undefined, t305026, uint32_t(2)); }), SITE(206791))) ? glue({TX(19401), get(G.S43_6763, NM(702), SITE(206787)), TX(19402), get(({ Value t305025 = G.LEVELS3_4795; element(t305025, get(G.S43_6763, NM(702), SITE(206788))); }), NM(91), SITE(206789)), TX(5146)}) : TX(2)), TX(19403)});
}
// padPart 195409
Value w23938(const Call& c) { (void)c;     const Value t305213 = listOf(c[0]); Value n3_123886 = element(t305213, 0.0); Value x_123887 = element(t305213, 1.0); Value y_123888 = element(t305213, 2.0); Value i_123889 = c[1]; Value side8_123890 = c[2]; 
Value c2_123891 = add(TX(74), n3_123886); bool r4_123892 = equal(side8_123890, TX(9)); double ly2_123893 = ((-229.0) + ((19.0 + (42.0 * num(i_123889))) * 1.875)); double ex_123894 = (r4_123892 ? 330.0 : 0.0); double bend4_123895 = (r4_123892 ? (312.0 - (num((less(i_123889, Value(3.0), 1) ? Value((7.0 - num(i_123889))) : i_123889)) * 5.0)) : (18.0 + (num((less(i_123889, Value(3.0), 1) ? Value((7.0 - num(i_123889))) : i_123889)) * 5.0)));
return glue({TX(19553), Value(ex_123894), TX(1), Value(ly2_123893), TX(67), Value(bend4_123895), TX(1), Value(ly2_123893), TX(67), x_123887, TX(1), y_123888, TX(19554), x_123887, TX(2985), y_123888, TX(19555)});
}
// function 195927
Value w24027(const Call& c) { Globals& G = *now_; (void)c;     Value e_124002 = c[0]; 
if (equal(get(get(e_124002, NM(3870), SITE(207539)), NM(80), SITE(207540)), TX(19725))) {
{
(void)({ const Value t305938 = G.drivers_5148; ({ const Value t305939[] = {get(get(e_124002, NM(3870), SITE(207541)), NM(114), SITE(207542))}; invoke(t305938, NM(3961), SITE(207543), t305939, uint32_t(1)); }); });
(void)f6865();
(void)f6862(G.sheet9_6988, Value(true));
}
}
return undefined;
}
// airless 196081
Value w24047(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.airless_6776);
}
// function 196192
Value w24085(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306056 = ({ const Value t306055 = get(G.S43_6763, NM(2547), SITE(207662)); !truthy(t306055) ? t306055 : get(G.host4_6744, NM(2205), SITE(207663)); }); truthy(t306056) ? t306056 : null; });
}
// lineOf 196618
Value w24150(const Call& c) { Globals& G = *now_; (void)c;     Value k_124131 = c[0]; 
return ({ const Value t306446 = ({ const Value t306442 = k_124131; !truthy(t306442) ? t306442 : ({ const Value t306440 = G.shEl_6990; ({ const Value t306441[] = {glue({TX(19781), k_124131, TX(14272)})}; invoke(t306440, NM(2575), SITE(207967), t306441, uint32_t(1)); }); }); }); truthy(t306446) ? t306446 : ({ const Value t306445 = k_124131; !truthy(t306445) ? t306445 : ({ const Value t306443 = G.shEl_6990; ({ const Value t306444[] = {glue({TX(19782), k_124131, TX(14272)})}; invoke(t306443, NM(2575), SITE(207968), t306444, uint32_t(1)); }); }); }); });
}
// function 196695
Value w24188(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.aBoost_7152, undefined, nullptr, uint32_t(0));
}
// function 196716
Value w24199(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306552 = G.tour_7080; ({ const Value t306553[] = {TX(1396), Value(0.0)}; invoke(t306552, NM(761), SITE(208041), t306553, uint32_t(2)); }); });
}
// pressed 197037
Value w24221(const Call& c) { Globals& G = *now_; (void)c;     Value t_124196 = c[0]; 
Value now4_124197 = ({ const Value t306752 = global(NM(218), SITE(208170)); invoke(t306752, NM(219), SITE(208171), nullptr, uint32_t(0)); });
if (!(((((((!equal(get(G.S43_6763, NM(1221), SITE(208172)), TX(52)) && !G.shut2_6778) && less(get(t_124196, NM(2532), SITE(208173)), Value(0.0), 1)) && !equal(get(t_124196, NM(38), SITE(208174)), Value(0.0))) && !truthy(get(t_124196, NM(2596), SITE(208175)))) && less(get(G.S43_6763, NM(2026), SITE(208176)), Value(0.3), 1)) && less(get(G.S43_6763, NM(2137), SITE(208177)), Value(0.8), 1)) && (std::fabs(num(get(t_124196, NM(1991), SITE(208178)))) < 1.0))) {
(void)(G.footAt_7168 = now4_124197);
}
return Value(((num(now4_124197) - num(G.footAt_7168)) > 1800.0));
}
void endOf38() {}
extern const Place PLACES38[] = {{(const void*)w114, "traffic.js:153 function"},
{(const void*)f184, "bodylight.js:68 pic4"},
{(const void*)f208, "bones.js:85 headMesh"},
{(const void*)w227, "carpipes.js:24 function"},
{(const void*)f233, "carpipes.js:41 plate2"},
{(const void*)f253, "carart.js:1380 f3"},
{(const void*)f385, "townfolk.js:24 apart2"},
{(const void*)w438, "shadows.js:37 function"},
{(const void*)w472, "mould.js:41 fillRect"},
{(const void*)w494, "germanykit.js:22 long"},
{(const void*)f538, "germanyview.js:13 at19"},
{(const void*)f620, "window.js:21 man4"},
{(const void*)f770, "road.js:48 nameOf3"},
{(const void*)f885, "roadkit.js:45 bendOf"},
{(const void*)f892, "roadkit.js:86 stonesIn"},
{(const void*)w918, "lampmap.js:14 patch2"},
{(const void*)w1030, "figure.js:212 basket"},
{(const void*)w1082, "fauna.js:189 function"},
{(const void*)f1151, "nature.js:18 tamed"},
{(const void*)w1187, "stationroom.js:81 function"},
{(const void*)g1352, "stationlocal.js:65 function"}, {(const void*)w1352, "stationlocal.js:65 function"},
{(const void*)w1403, "stationlocal.js:95 function"},
{(const void*)w1407, "stationlocal.js:100 n"},
{(const void*)w1511, "stationlocal.js:163 function"},
{(const void*)g1680, "stationrest.js:47 function"}, {(const void*)w1680, "stationrest.js:47 function"},
{(const void*)g1682, "stationrest.js:48 function"}, {(const void*)w1682, "stationrest.js:48 function"},
{(const void*)g1728, "stationrest.js:66 function"}, {(const void*)w1728, "stationrest.js:66 function"},
{(const void*)g1770, "stationmoonrest.js:32 function"}, {(const void*)w1770, "stationmoonrest.js:32 function"},
{(const void*)g1790, "stationmoonrest.js:41 function"}, {(const void*)w1790, "stationmoonrest.js:41 function"},
{(const void*)g1831, "stationmoon.js:17 function"}, {(const void*)w1831, "stationmoon.js:17 function"},
{(const void*)w1947, "roadherd.js:76 tone"},
{(const void*)g1960, "cloudpaint.js:49 billow"}, {(const void*)w1960, "cloudpaint.js:49 billow"},
{(const void*)f1996, "clouds.js:256 high4"},
{(const void*)w2089, "roadcut.js:43 function"},
{(const void*)w2211, "roadpaint.js:98 function"},
{(const void*)w2217, "roadpaint.js:111 function"},
{(const void*)f2297, "roadview.js:388 cliffsides"},
{(const void*)f2302, "roadview.js:395 J5"},
{(const void*)w2345, "roadview.js:479 under_2"},
{(const void*)w2462, "roadview.js:675 function"},
{(const void*)f2513, "roadview.js:787 sign4"}, {(const void*)w2513, "roadview.js:787 sign4"},
{(const void*)w2640, "roadview.js:320 function"},
{(const void*)f2642, "roadview.js:327 shoreFrom"},
{(const void*)w2668, "roadview.js:701 function"},
{(const void*)w2696, "roadview.js:922 function"},
{(const void*)w2713, "roadview.js:950 function"},
{(const void*)w2719, "roadview.js:963 function"},
{(const void*)f2732, "alpsland.js:49 hut3"}, {(const void*)w2732, "alpsland.js:49 hut3"},
{(const void*)f2761, "nevadaview.js:80 chimney2"},
{(const void*)f2854, "nevadaland.js:89 dim15"},
{(const void*)w2940, "nevadacity.js:133 function"},
{(const void*)f3029, "africaview.js:134 G22"},
{(const void*)f3105, "asiaview.js:162 path4"},
{(const void*)f3222, "africaplaces.js:52 lit8"},
{(const void*)f3395, "moonplace.js:50 roofAt"},
{(const void*)f3418, "mooncity.js:31 r4"},
{(const void*)f3425, "mooncity.js:39 columns"},
{(const void*)w3487, "mooncity.js:112 function"},
{(const void*)w3492, "mooncity.js:115 function"},
{(const void*)w3672, "moonlockview.js:121 paint"},
{(const void*)w3681, "mooncars.js:29 function"},
{(const void*)w3822, "japantokyo.js:101 function"},
{(const void*)w3861, "japantokyo.js:164 function"},
{(const void*)f3880, "japantokyo.js:192 ok2"},
{(const void*)f3896, "japantokyo.js:217 at19"},
{(const void*)f3925, "japantowns.js:25 shrine2"},
{(const void*)f4086, "bridges.js:37 brookAt"},
{(const void*)f4103, "bridges.js:53 q2"},
{(const void*)w4112, "earth.js:47 function"},
{(const void*)f4147, "earth.js:82 tone3"},
{(const void*)f4199, "gorge.js:12 lump"},
{(const void*)w4404, "borewall.js:36 function"},
{(const void*)w4586, "form3.js:68 function"},
{(const void*)w4591, "form3.js:69 function"},
{(const void*)f4669, "form3.js:134 uv"}, {(const void*)w4669, "form3.js:134 uv"},
{(const void*)w4728, "houses.js:16 function"},
{(const void*)w4739, "houses.js:28 body"},
{(const void*)w4828, "meet.js:11 at"},
{(const void*)f4841, "meet.js:61 disc2"},
{(const void*)f4882, "meet.js:114 at19"},
{(const void*)f4883, "meet.js:118 helper"}, {(const void*)w4883, "meet.js:118 helper"},
{(const void*)f4908, "gate.js:29 p"},
{(const void*)w4920, "lines.js:8 function"},
{(const void*)f4946, "tokyo.js:35 quad2"},
{(const void*)f5019, "skin.js:18 sx"},
{(const void*)w5132, "solid.js:71 function"},
{(const void*)f5171, "solid.js:82 of4"},
{(const void*)f5220, "solid.js:137 metal"},
{(const void*)w5248, "solid.js:151 function"},
{(const void*)f5321, "rear.js:31 lit8"},
{(const void*)f5330, "rear.js:61 drops"},
{(const void*)f5368, "crash.js:129 tone3"},
{(const void*)f5392, "order.js:9 order2"},
{(const void*)w5399, "order.js:12 function"},
{(const void*)f5438, "body.js:43 lasts"},
{(const void*)f5515, "board.js:135 corners"},
{(const void*)f5608, "builder.js:17 chance"},
{(const void*)w5633, "builder.js:51 function"},
{(const void*)f5712, "careerroad.js:19 bike3"},
{(const void*)w5878, "career.js:721 function"},
{(const void*)w6013, "shopcal.js:15 function"},
{(const void*)w6038, "shoprudy.js:31 function"},
{(const void*)f6195, "shopollie.js:127 idle2"}, {(const void*)w6195, "shopollie.js:127 idle2"},
{(const void*)w6375, "shopshed.js:138 function"},
{(const void*)w6564, "shopacts.js:39 function"},
{(const void*)w6646, "shopacts.js:177 at"},
{(const void*)w7021, "draw.js:186 shows"},
{(const void*)w7055, "draw.js:236 function"},
{(const void*)w7109, "draw.js:302 function"},
{(const void*)w7192, "dials2.js:82 back"},
{(const void*)w7241, "dials2.js:224 max"},
{(const void*)w7270, "dials2.js:303 function"},
{(const void*)w7323, "dials2.js:418 back"},
{(const void*)w7432, "dials.js:148 screw"},
{(const void*)w7436, "dials.js:151 oilP"},
{(const void*)w7461, "dials.js:201 live"},
{(const void*)w7496, "dials.js:304 front"},
{(const void*)w7503, "dials.js:313 live"},
{(const void*)w7580, "dials.js:427 T"},
{(const void*)w7747, "clocks.js:233 function"},
{(const void*)w7757, "clocks.js:248 function"},
{(const void*)f7776, "clocks.js:290 size2"},
{(const void*)w7992, "loads.js:17 ov"},
{(const void*)w8067, "threewheel.js:68 function"},
{(const void*)w8076, "traffic.js:13 pan"},
{(const void*)w8286, "traffic.js:430 lid"},
{(const void*)w8322, "traffic.js:489 slim2"},
{(const void*)w8326, "traffic.js:496 back"},
{(const void*)w8354, "traffic.js:542 clad"},
{(const void*)w8375, "traffic.js:585 function"},
{(const void*)w8377, "traffic.js:593 back"},
{(const void*)w8432, "traffic.js:663 face"},
{(const void*)w8567, "bones.js:29 fine"},
{(const void*)w8573, "bones.js:40 function"},
{(const void*)w8703, "young.js:11 function"},
{(const void*)w8862, "street.js:102 draw"},
{(const void*)w8867, "street.js:157 draw"},
{(const void*)w8902, "street.js:484 rear"},
{(const void*)w8962, "icons.js:380 rear"},
{(const void*)f9007, "cars3.js:56 T6"},
{(const void*)w9052, "cars3.js:456 draw"},
{(const void*)f9136, "hoods.js:17 cut3"},
{(const void*)w9161, "hoods.js:59 draw"},
{(const void*)f9186, "hoods.js:87 q2"},
{(const void*)w9205, "ends.js:4 hex2"},
{(const void*)w9236, "room.js:39 ground"},
{(const void*)w9266, "young.js:15 door"},
{(const void*)w9344, "cars2.js:57 door"},
{(const void*)w9607, "germanyview.js:81 run4"},
{(const void*)w9706, "germanydom.js:65 archbridge"},
{(const void*)w9713, "germanydom.js:80 shopstreet"},
{(const void*)w9725, "slabs.js:14 h"},
{(const void*)w9782, "pumproofs.js:72 plane"},
{(const void*)w9909, "alpsview.js:131 stags"},
{(const void*)w9968, "germanysights.js:37 cooling"},
{(const void*)w9973, "germanysights.js:58 launch"},
{(const void*)w10130, "germanyregions.js:7 warm"},
{(const void*)w10148, "germanyregions.js:75 function"},
{(const void*)w10170, "germanylittles.js:36 bikes"},
{(const void*)w10210, "germanylittles.js:103 function"},
{(const void*)w10257, "road.js:259 slip"},
{(const void*)w10374, "roadhorn.js:68 function"},
{(const void*)w10449, "roadclose.js:41 function"},
{(const void*)w10562, "roadhand.js:68 word"},
{(const void*)w10598, "roadhand.js:196 soonAt"},
{(const void*)w10746, "roadage.js:44 worn2"},
{(const void*)w10836, "roadage.js:155 function"},
{(const void*)w10870, "figure.js:17 call"},
{(const void*)w10914, "figure.js:62 squeeze"},
{(const void*)w10997, "fauna.js:13 smooth"},
{(const void*)w11023, "wildkin.js:25 function"},
{(const void*)w11264, "roadstop.js:134 function"},
{(const void*)w11279, "roadstop.js:165 function"},
{(const void*)w11353, "stationrest.js:32 function"},
{(const void*)g11378, "stationplays.js:82 function"}, {(const void*)w11378, "stationplays.js:82 function"},
{(const void*)w11495, "stationlife.js:72 me"},
{(const void*)f11638, "stationlife.js:246 Y"}, {(const void*)w11638, "stationlife.js:246 Y"},
{(const void*)w11767, "shopwrecks.js:1 field"},
{(const void*)w11802, "shopthings.js:1 drum"},
{(const void*)w11879, "cloudpaint.js:166 fall"},
{(const void*)w11979, "weather.js:130 eye"},
{(const void*)w12066, "wild.js:112 breath"},
{(const void*)w12291, "shopwrecks.js:78 blown"},
{(const void*)w12307, "shopwrecks.js:102 function"},
{(const void*)f12334, "cropforms.js:9 r4"},
{(const void*)w12440, "stills.js:15 constructor"},
{(const void*)f12533, "alpssights.js:15 leaf4"},
{(const void*)w12568, "alpssights.js:71 penstock"},
{(const void*)w12591, "alpssights.js:105 r"},
{(const void*)w12606, "alpsvillage.js:16 has"},
{(const void*)w12655, "alpsland.js:18 vineyards"},
{(const void*)w12698, "alpsregions.js:5 warm5"},
{(const void*)w12747, "alpslittles.js:36 wineyard"},
{(const void*)w12814, "nevadaview.js:7 P24"},
{(const void*)w12837, "nevadaview.js:31 saguaro"},
{(const void*)w12847, "nevadaview.js:42 sagebush"},
{(const void*)w12914, "nevadaview.js:254 at8"},
{(const void*)w13079, "nevadaregions.js:52 function"},
{(const void*)w13089, "nevadacanyon.js:28 BANK4"},
{(const void*)w13124, "nevadasights.js:21 liner"},
{(const void*)w13376, "nevadalittles.js:146 drillrig"},
{(const void*)w13378, "nevadalittles.js:149 prospector"},
{(const void*)w13459, "nevadacity.js:100 rimlodge"},
{(const void*)w13609, "africalittles.js:44 hyenas"},
{(const void*)w13625, "africalittles.js:54 crocs"},
{(const void*)w13653, "africalittles.js:76 function"},
{(const void*)w13725, "africaview.js:48 function"},
{(const void*)w13770, "africaview.js:158 function"},
{(const void*)w13972, "asiaview.js:240 waterfall"},
{(const void*)w14005, "asiaview.js:326 dragonfruit"},
{(const void*)w14170, "asiaplaces.js:229 teapickers"},
{(const void*)w14279, "africaplaces.js:184 function"},
{(const void*)w14308, "africaplaces.js:225 griot"},
{(const void*)w14320, "africa.js:8 by"},
{(const void*)w14416, "asiabazaar.js:32 function"},
{(const void*)w14480, "asia.js:34 in"},
{(const void*)w14481, "asia.js:34 id"},
{(const void*)w14566, "floridaview.js:153 bannerplane"},
{(const void*)w14596, "floridaview.js:188 spiraltower"},
{(const void*)w14659, "floridaview.js:260 mailbox"},
{(const void*)w14746, "floridaplaces.js:156 stadiumbowl"},
{(const void*)w14759, "floridaplaces.js:165 function"},
{(const void*)w14775, "floridaplaces.js:183 brickfort"},
{(const void*)w14786, "floridaplaces.js:197 at19"},
{(const void*)w14859, "floridaplaces.js:266 storks"},
{(const void*)w14896, "floridacity.js:23 back3"},
{(const void*)w15049, "moonstamp.js:54 slab"},
{(const void*)w15060, "moonstamp.js:62 twin"},
{(const void*)w15183, "mooncity.js:11 tubesAt"},
{(const void*)w15236, "mooncity.js:239 place32"},
{(const void*)w15263, "moonlockview.js:12 spanIn"},
{(const void*)w15288, "moonlockview.js:64 ROOF2"},
{(const void*)w15365, "moonrest.js:9 sacks"},
{(const void*)w15366, "moonrest.js:9 function"},
{(const void*)w15408, "dreamview.js:118 function"},
{(const void*)w15439, "dreamview.js:164 probe"},
{(const void*)w15538, "japankit.js:110 season3"},
{(const void*)w15590, "japantokyo.js:156 alley"},
{(const void*)w15708, "japanplaces.js:84 monkeybath"},
{(const void*)w15758, "japanlittles.js:58 stonelantern"},
{(const void*)w15764, "japanlittles.js:61 function"},
{(const void*)w15766, "japanlittles.js:62 function"},
{(const void*)w15790, "japanlittles.js:87 cyclepark"},
{(const void*)w15845, "japanlittles.js:141 cyclists"},
{(const void*)w15913, "japan.js:35 function"},
{(const void*)w15963, "track.js:66 aside"},
{(const void*)w16129, "roofs.js:78 function"},
{(const void*)w16159, "rails.js:11 near"},
{(const void*)w16163, "rails.js:15 function"},
{(const void*)w16228, "sites.js:23 face"},
{(const void*)w16364, "sites.js:228 function"},
{(const void*)w16418, "backs.js:4 own6"},
{(const void*)w16433, "close.js:14 grass"},
{(const void*)w16528, "moon.js:74 function"},
{(const void*)f16623, "moon.js:155 at19"}, {(const void*)w16623, "moon.js:155 at19"},
{(const void*)w16661, "moon.js:161 function"},
{(const void*)w16685, "moon.js:174 function"},
{(const void*)w16765, "form3.js:97 data"},
{(const void*)f16785, "houses.js:8 flies"},
{(const void*)w16853, "cast.js:34 function"},
{(const void*)w16919, "scene.js:59 rightAt"},
{(const void*)w17054, "scene.js:232 function"},
{(const void*)w17074, "scene.js:248 function"},
{(const void*)f17113, "scene.js:292 pts3"},
{(const void*)w17190, "scene.js:381 function"},
{(const void*)w17197, "scene.js:387 function"},
{(const void*)w17253, "sky.js:8 lifeOf"},
{(const void*)w17297, "pen.js:28 lb"},
{(const void*)w17309, "pen.js:40 lamp"},
{(const void*)w17351, "out.js:17 function"},
{(const void*)w17370, "out.js:36 at13"},
{(const void*)w17380, "out.js:45 function"},
{(const void*)w17435, "mirror.js:16 home"},
{(const void*)w17508, "moonview.js:47 stamp"},
{(const void*)w17518, "moonview.js:61 function"},
{(const void*)w17581, "rubber.js:26 black"},
{(const void*)w17608, "others.js:55 function"},
{(const void*)w17679, "view.js:20 function"},
{(const void*)w17683, "view.js:27 function"},
{(const void*)w17716, "view.js:77 function"},
{(const void*)w17750, "view.js:133 gleam"},
{(const void*)w17812, "cab.js:50 layers"},
{(const void*)w17896, "scene.js:87 function"},
{(const void*)w17903, "scene.js:121 pose3"},
{(const void*)w17952, "scene.js:250 has6"},
{(const void*)w17993, "scene.js:396 function"},
{(const void*)w18079, "crash.js:29 lean"},
{(const void*)w18182, "strip.js:43 function"},
{(const void*)w18198, "strip.js:101 function"},
{(const void*)w18337, "link.js:12 r"},
{(const void*)w18359, "link.js:63 hit"},
{(const void*)w18398, "rivals.js:39 mayRace"},
{(const void*)w18443, "eveningroad.js:16 both"},
{(const void*)w18445, "eveningroad.js:19 function"},
{(const void*)w18543, "crowd.js:207 stir"},
{(const void*)w18926, "surround.js:129 function"},
{(const void*)w18927, "surround.js:130 function"},
{(const void*)w19030, "surround.js:246 function"},
{(const void*)w19232, "announcer.js:62 function"},
{(const void*)w19264, "announcer.js:86 busy"},
{(const void*)w19271, "announcer.js:95 function"},
{(const void*)w19311, "announcer.js:128 function"},
{(const void*)f19326, "stage.js:45 act5"},
{(const void*)w19421, "venue.js:71 function"},
{(const void*)w19571, "roaddock.js:62 function"},
{(const void*)w19596, "roadaid.js:102 far"},
{(const void*)w19631, "reins.js:17 say"},
{(const void*)w19640, "reins.js:27 room"},
{(const void*)f19758, "tour.js:212 side8"},
{(const void*)f19789, "tour.js:257 draw5"},
{(const void*)w19870, "hello.js:36 function"},
{(const void*)f19902, "hello.js:92 at19"},
{(const void*)w19925, "pad.js:39 function"},
{(const void*)w20022, "heat.js:70 tick"},
{(const void*)w20102, "story.js:127 only"},
{(const void*)w20211, "story.js:319 then"},
{(const void*)w20214, "story.js:322 none"},
{(const void*)w20297, "story.js:465 function"},
{(const void*)w20458, "career.js:303 builtHorn"},
{(const void*)w20466, "career.js:317 advert"},
{(const void*)w20559, "career.js:497 title"},
{(const void*)w20574, "career.js:501 function"},
{(const void*)w20587, "career.js:503 b"},
{(const void*)w20592, "career.js:504 text"},
{(const void*)w20639, "career.js:570 spanner"},
{(const void*)w20721, "career.js:667 skyAt"},
{(const void*)w20726, "career.js:672 roadRubber"},
{(const void*)w20835, "career.js:1014 function"},
{(const void*)w21034, "shoprudy.js:61 function"},
{(const void*)w21131, "shopway.js:11 backs2"},
{(const void*)w21133, "shopway.js:15 tugs"},
{(const void*)w21135, "shopway.js:17 function"},
{(const void*)w21159, "shopollie.js:1 answer"},
{(const void*)w21262, "shopollie.js:109 function"},
{(const void*)w21274, "shopollie.js:119 weeks"},
{(const void*)w21438, "shophome.js:12 function"},
{(const void*)w21540, "shophome.js:136 function"},
{(const void*)w21672, "shopshed.js:156 function"},
{(const void*)w21729, "shopacts.js:185 whoFor"},
{(const void*)w21740, "shoplife.js:20 view"},
{(const void*)w21860, "shoplife.js:57 function"},
{(const void*)w21894, "shopsound.js:5 db4"},
{(const void*)w21927, "shopsound.js:45 due2"},
{(const void*)w21967, "shop.js:47 function"},
{(const void*)w22010, "shop.js:92 function"},
{(const void*)w22217, "firstplaces.js:13 smoke4"},
{(const void*)w22379, "firstevening.js:155 lamp"},
{(const void*)w22445, "tin.js:46 count"},
{(const void*)w22532, "lastweek.js:91 function"},
{(const void*)w22758, "weekcard.js:208 X"},
{(const void*)w22845, "storyart.js:85 function"},
{(const void*)w22914, "storyart.js:120 over"},
{(const void*)w22982, "storyart.js:147 function"},
{(const void*)w22983, "storyart.js:149 function"},
{(const void*)w23094, "storyart.js:205 function"},
{(const void*)w23108, "storyart.js:209 live"},
{(const void*)w23164, "storyart.js:229 what"},
{(const void*)w23173, "storyart.js:231 function"},
{(const void*)f23206, "storyview.js:32 from4"},
{(const void*)w23208, "storyview.js:35 card"},
{(const void*)w23278, "roadcards.js:24 leaves5"},
{(const void*)w23295, "roadcards.js:45 europe"},
{(const void*)w23319, "roadcards.js:59 back"},
{(const void*)w23419, "careerview.js:72 count"},
{(const void*)w23573, "careerview.js:251 back_"},
{(const void*)w23620, "careerview.js:283 function"},
{(const void*)w23640, "main.js:21 built2"},
{(const void*)w23660, "main.js:60 seated2"},
{(const void*)f23714, "main.js:233 slide4"},
{(const void*)w23732, "main.js:263 starts"},
{(const void*)w23809, "main.js:315 function"},
{(const void*)w23908, "main.js:421 level"},
{(const void*)w23938, "main.js:435 padPart"},
{(const void*)w24027, "main.js:515 function"},
{(const void*)w24047, "main.js:538 airless"},
{(const void*)w24085, "main.js:552 function"},
{(const void*)w24150, "main.js:622 lineOf"},
{(const void*)w24188, "main.js:633 function"},
{(const void*)w24199, "main.js:635 function"},
{(const void*)w24221, "main.js:683 pressed"},
{(const void*)endOf38, nullptr}};
extern const size_t PLACED38 = sizeof PLACES38 / sizeof(Place);
