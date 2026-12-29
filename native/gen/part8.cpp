#include "game.hpp"
// function 522
Value w4(const Call& c) { Globals& G = *now_; (void)c;   const bool all6_6204 = truthy(c.fn->held_()[0]); const Value b_6203 = c.fn->held_()[1]; const Value a2_6202 = c.fn->held_()[2];  Value i_6205 = c[0]; 
return ({ const Value t45 = ({ const Value t37 = G.HARD_55; ({ const Value t38[] = {get(i_6205, NM(9), SITE(14))}; invoke(t37, NM(10), SITE(15), t38, uint32_t(1)); }); }); !truthy(t45) ? t45 : (all6_6204 ? Value((({ Value t39 = get(i_6205, NM(0), SITE(16)); less(t39, add(b_6203, Value(260.0)), 0); }) && ({ Value t42 = ({ Value t41 = get(i_6205, NM(0), SITE(17)); add(t41, ({ const Value t40 = get(i_6205, NM(11), SITE(18)); truthy(t40) ? t40 : Value(0.0); })); }); less(t42, Value((num(a2_6202) - 260.0)), 1); }))) : ({ const Value t43 = listed({a2_6202, b_6203}); ({ const Value t44[] = {Value(function(w5, "", 1, {i_6205}, 2))}; invoke(t43, NM(8), SITE(19), t44, uint32_t(1)); }); })); });
}
// num 1468
Value f19(Value x_6289, Value text2_6290, Value right_6291, Value y_6292, Value font_6293, Value color_6294, Value align_6295) { if (missing(align_6295)) align_6295 = TX(32); 
(void)({ const Value t145 = font_6293; set(x_6289, NM(48), t145, SITE(104)); t145; });
(void)({ const Value t146 = color_6294; set(x_6289, NM(49), t146, SITE(105)); t146; });
Value w_6296 = get(({ const Value t147 = x_6289; ({ const Value t148[] = {TX(33)}; invoke(t147, NM(50), SITE(106), t148, uint32_t(1)); }); }), NM(51), SITE(107));
(void)(text2_6290 = Value(toStr(text2_6290)));

Value total2_6298 = Value(0.0);
for (Walk t149(text2_6290); t149.next();) { Value c2_6301 = t149.now();
(void)(total2_6298 = ({ Value t150 = total2_6298; add(t150, f20(c2_6301, w_6296, x_6289)); }));
}
Value p_6299 = (equal(align_6295, TX(32)) ? Value((num(right_6291) - num(total2_6298))) : (equal(align_6295, TX(34)) ? Value((num(right_6291) - (num(total2_6298) / 2.0))) : right_6291));
(void)({ const Value t151 = TX(34); set(x_6289, NM(52), t151, SITE(108)); t151; });
for (Walk t152(text2_6290); t152.next();) { Value c2_6302 = t152.now();
{
Value k_6303 = f20(c2_6302, w_6296, x_6289);
(void)({ const Value t153 = x_6289; ({ const Value t154[] = {c2_6302, ({ Value t155 = p_6299; add(t155, Value((num(k_6303) / 2.0))); }), y_6292}; invoke(t153, NM(53), SITE(109), t154, uint32_t(3)); }); });
(void)(p_6299 = add(p_6299, k_6303));
}
}
(void)({ const Value t156 = TX(35); set(x_6289, NM(52), t156, SITE(110)); t156; });
return total2_6298;
}
// function 7518
Value w47(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_6501 = c.fn->held_()[0]; const Value j_6500 = c.fn->held_()[1]; const double k_6503 = num(c.fn->held_()[2]);  Value e_6504 = c[0]; 
return ({ const Value t415[] = {Value((({ double t416 = double(i32(num(seed2_6501)) | i32(0.0)); (t416 + (97.0 * num(e_6504))); }) + 33.0)), j_6500, Value(k_6503)}; call(G.hash_29, undefined, t415, uint32_t(3)); });
}
// disc 8198
Value w99(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_6864 = c.fn->held_()[0]; const Value X_6875 = c.fn->held_()[1]; const Value Y_6876 = c.fn->held_()[2]; const double m3_6869 = num(c.fn->held_()[3]); const Value col_6880 = c.fn->held_()[4]; const bool edge5_6878 = truthy(c.fn->held_()[5]); const Value ink_6873 = c.fn->held_()[6]; const double w0_6877 = num(c.fn->held_()[7]); const Value x_6871 = c.fn->held_()[8]; Box* ox_6881 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_6870 = c.fn->held_()[10]; const double y_6872 = num(c.fn->held_()[11]); const Value mat5_6874 = c.fn->held_()[12];  Value a2_6913 = c[0]; Value b_6914 = c[1]; Value r_6915 = c[2]; Value q2_6916 = c[3]; Value t915 = c[4]; if (t915.undef()) t915 = Value(true); Value s2_6917 = t915; 
(void)({ const Value t916 = c2_6864; invoke(t916, NM(132), SITE(622), nullptr, uint32_t(0)); });
(void)({ const Value t917 = c2_6864; ({ const Value t918[] = {f90(a2_6913, x_6871, ox_6881, m3_6869, dir_6870), Value(f91(b_6914, y_6872, m3_6869)), Value(Jmax(0.6, (num(r_6915) * m3_6869))), Value(0.0), Value(G.TAU6_260)}; invoke(t917, NM(146), SITE(623), t918, uint32_t(5)); }); });
if (truthy(q2_6916)) {
{
(void)({ const Value t919 = f92(q2_6916, mat5_6874); set(c2_6864, NM(49), t919, SITE(624)); t919; });
(void)({ const Value t920 = c2_6864; invoke(t920, NM(134), SITE(625), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t921 = s2_6917; !truthy(t921) ? t921 : Value((edge5_6878 || !truthy(q2_6916))); }))) {
{
(void)({ const Value t922 = ink_6873; set(c2_6864, NM(131), t922, SITE(626)); t922; });
(void)({ const double t923 = w0_6877; set(c2_6864, NM(135), Value(t923), SITE(627)); t923; });
(void)({ const Value t924 = c2_6864; invoke(t924, NM(136), SITE(628), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// gable 8250
Value w105(const Call& c) { (void)c;   Box* P14_6882 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_6869 = num(c.fn->held_()[1]);  Value a2_6940 = c[0]; Value b_6941 = c[1]; Value w_6942 = c[2]; Value h4_6943 = c[3]; Value rise_6944 = c[4]; Value wall4_6945 = c[5]; Value roof4_6946 = c[6]; Value t969 = c[7]; if (t969.undef()) t969 = Value(0.4); Value ov3_6947 = t969; 
(void)({ const Value t970 = P14_6882->v; ({ const Value t971[] = {listed({listed({a2_6940, b_6941}), listed({a2_6940, add(b_6941, h4_6943)}), listed({add(a2_6940, Value((num(w_6942) / 2.0))), add(add(b_6941, h4_6943), rise_6944)}), listed({add(a2_6940, w_6942), add(b_6941, h4_6943)}), listed({add(a2_6940, w_6942), b_6941})}), wall4_6945}; invoke(t970, NM(203), SITE(650), t971, uint32_t(2)); }); });
double k_6948 = (num(rise_6944) / (num(w_6942) / 2.0)); double t_6949 = Jmax(0.32, (0.9 / m3_6869));
(void)({ const Value t972 = P14_6882->v; ({ const Value t973[] = {listed({listed({Value((num(a2_6940) - num(ov3_6947))), Value(({ Value t974 = add(b_6941, h4_6943); (num(t974) - (num(ov3_6947) * k_6948)); }))}), listed({add(a2_6940, Value((num(w_6942) / 2.0))), add(add(b_6941, h4_6943), rise_6944)}), listed({add(add(a2_6940, w_6942), ov3_6947), Value(({ Value t975 = add(b_6941, h4_6943); (num(t975) - (num(ov3_6947) * k_6948)); }))}), listed({add(add(a2_6940, w_6942), ov3_6947), Value((({ Value t976 = add(b_6941, h4_6943); (num(t976) - (num(ov3_6947) * k_6948)); }) + t_6949))}), listed({add(a2_6940, Value((num(w_6942) / 2.0))), add(add(add(b_6941, h4_6943), rise_6944), Value((t_6949 * 1.3)))}), listed({Value((num(a2_6940) - num(ov3_6947))), Value((({ Value t977 = add(b_6941, h4_6943); (num(t977) - (num(ov3_6947) * k_6948)); }) + t_6949))})}), ({ const Value t978 = P14_6882->v; ({ const Value t979[] = {roof4_6946}; invoke(t978, NM(209), SITE(651), t979, uint32_t(1)); }); })}; invoke(t972, NM(203), SITE(652), t973, uint32_t(2)); }); });
return undefined;
}
// r 10993
Value f195(double n3_7822, Value o_7791) { Globals& G = *now_; 
return ({ const Value t2764[] = {get(o_7791, NM(72), SITE(1768)), Value(n3_7822)}; call(G.hash_29, undefined, t2764, uint32_t(2)); });
}
// form 11814
Value f212(Value l_7940, Value q2_7941, Value c2_7882, Value at11_7934) { 
(void)({ const Value t3079 = c2_7882; invoke(t3079, NM(132), SITE(1970), nullptr, uint32_t(0)); });
for (Walk t3080(l_7940); t3080.next();) { Value p_7942 = t3080.now();
(void)({ const Value t3081 = c2_7882; ({ Arr* t3082 = array(1); spread(t3082, ({ Arr* t3083 = array(1); spread(t3083, p_7942); const Value t3083r = call(at11_7934, undefined, t3083->a, uint32_t(t3083->n)); keep(t3083); t3083r; })); const Value t3082r = invoke(t3081, NM(138), SITE(1971), t3082->a, uint32_t(t3082->n)); keep(t3082); t3082r; }); });
}
(void)({ const Value t3084 = c2_7882; invoke(t3084, NM(137), SITE(1972), nullptr, uint32_t(0)); });
(void)({ const Value t3085 = q2_7941; set(c2_7882, NM(49), t3085, SITE(1973)); t3085; });
(void)({ const Value t3086 = c2_7882; invoke(t3086, NM(134), SITE(1974), nullptr, uint32_t(0)); });
return undefined;
}
// function 14657
Value w236(const Call& c) { (void)c;   const double a2_8157 = num(c.fn->held_()[0]); const double g0_8107 = num(c.fn->held_()[1]); Box* f3_8156 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double f0_8108 = num(c.fn->held_()[3]);  Value e_8158 = c[0]; 
return listed({listed({Value(((a2_8157 + 0.1) + (num(e_8158) * 0.457))), Value(((g0_8107 + ((num(f3_8156->v) - 1.0) * f0_8108)) + 0.2))}), listed({Value(((a2_8157 + 0.1) + (num(e_8158) * 0.457))), Value(((g0_8107 + ((num(f3_8156->v) - 1.0) * f0_8108)) + 1.15))})});
}
// safe 16549
double f247(Value w_8241, Value s2_8242) { Globals& G = *now_; 
Value f3_8243 = ({ const Value t3740 = ({ const Value t3738 = ({ const Value t3736 = w_8241; ({ const Value t3737[] = {Value((num(s2_8242) - (60.0 * G.KM_515))), add(s2_8242, Value((60.0 * G.KM_515))), TX(17)}; invoke(t3736, NM(83), SITE(2412), t3737, uint32_t(3)); }); }); ({ const Value t3739[] = {Value(function(w248, "", 1, {}, 2))}; invoke(t3738, NM(4), SITE(2413), t3739, uint32_t(1)); }); }); ({ const Value t3741[] = {Value(function(w249, "", 2, {s2_8242}, 2))}; invoke(t3740, NM(21), SITE(2414), t3741, uint32_t(1)); }); });
for (Walk t3742(f3_8243); t3742.next();) { Value i_8247 = t3742.now();
{ double p_8248 = (num(get(i_8247, NM(81), SITE(2415))) - 1500.0);
for (; ({ double t3744 = p_8248; (t3744 > (num(get(i_8247, NM(81), SITE(2416))) - 3500.0)); }); (void)(p_8248 = (p_8248 - 100.0))) {
if (((std::fabs(num(get(({ const Value t3745 = w_8241; ({ const Value t3746[] = {Value(p_8248), Value(12.0)}; invoke(t3745, NM(6), SITE(2417), t3746, uint32_t(2)); }); }), NM(364), SITE(2418)))) < 0.035) && !truthy(({ const Value t3749 = ({ const Value t3747 = w_8241; ({ const Value t3748[] = {Value((p_8248 - 200.0)), Value((p_8248 + 300.0))}; invoke(t3747, NM(83), SITE(2419), t3748, uint32_t(2)); }); }); ({ const Value t3750[] = {Value(function(w250, "", 1, {}, 2))}; invoke(t3749, NM(8), SITE(2420), t3750, uint32_t(1)); }); })))) {
return p_8248;
}
} }
}
return 1200.0;
}
// function 16673
Value w262(const Call& c) { (void)c;   Box* top2_8331 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_8336 = c.fn->held_()[1]; Box* b_8406 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_8407 = c[0]; Value i_8408 = c[1]; 
if (({ double t4252 = std::fabs((num(x2_8407) - num(top2_8331->v))); (t4252 < std::fabs(({ Value t4251 = element(X_8336, b_8406->v); (num(t4251) - num(top2_8331->v)); }))); })) {
(void)(b_8406->v = i_8408);
}
return undefined;
}
// function 16813
Value w273(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_8322 = c.fn->held_()[0]; const Value high4_8349 = c.fn->held_()[1]; const Value taken_8361 = c.fn->held_()[2]; const Value R3_8319 = c.fn->held_()[3]; const Value put5_8363 = c.fn->held_()[4]; const Value r_8320 = c.fn->held_()[5]; const Value c2_8318 = c.fn->held_()[6]; const Value out7_8325 = c.fn->held_()[7]; Box* NAMES12_8255 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value items_8360 = c.fn->held_()[9]; const Value humps_8347 = c.fn->held_()[10]; const double m3_8338 = num(c.fn->held_()[11]); const Value X_8336 = c.fn->held_()[12]; const Value E2_8344 = c.fn->held_()[13]; const Value H5_8342 = c.fn->held_()[14]; const Value G14_8343 = c.fn->held_()[15];  Value x02_8499 = c[0]; Value i_8500 = c[1]; 
Value x2_8501 = x02_8499; double low9_8502 = 9.0;
{ double q2_8504 = (-8.0);
for (; (q2_8504 <= 8.0); (q2_8504 = (q2_8504 + 1.0))) {
{
Value a2_8505 = ({ const Value t4333[] = {add(x02_8499, Value((q2_8504 * 220.0))), Value(1200.0), Value((num(L2_8322) - 700.0))}; call(G.clamp_25, undefined, t4333, uint32_t(3)); }); double v_8506 = num(({ Value t4338 = ({ const Value t4334 = global(NM(39), SITE(2758)); ({ Arr* t4335 = array(1); spread(t4335, ({ const Value t4336 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t4337[] = {Value(function(w274, "", 1, {high4_8349, a2_8505, humps_8347, Value(m3_8338), X_8336, E2_8344, H5_8342, G14_8343}, 2))}; invoke(t4336, NM(41), SITE(2759), t4337, uint32_t(1)); }); })); const Value t4335r = invoke(t4334, NM(252), SITE(2760), t4335->a, uint32_t(t4335->n)); keep(t4335); t4335r; }); }); add(t4338, Value((std::fabs(q2_8504) * 0.0004))); }));
if ((v_8506 < low9_8502)) {
{
(void)(low9_8502 = v_8506);
(void)(x2_8501 = a2_8505);
}
}
}
} }
if ((low9_8502 > 0.055)) {
{ Box* a2_8508 = box(Value(1200.0));
for (bool t4339 = false;; t4339 = true) { if (t4339) { a2_8508 = box(a2_8508->v); (void)(a2_8508->v = add(a2_8508->v, Value(160.0)));
 } if (!({ Value t4340 = a2_8508->v; less(t4340, Value((num(L2_8322) - 700.0)), 0); })) break;
{
double v_8509 = num(({ Value t4345 = ({ const Value t4341 = global(NM(39), SITE(2761)); ({ Arr* t4342 = array(1); spread(t4342, ({ const Value t4343 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t4344[] = {Value(function(w275, "", 1, {high4_8349, Value(reinterpret_cast<uint64_t>(a2_8508), 0), humps_8347, Value(m3_8338), X_8336, E2_8344, H5_8342, G14_8343}, 2))}; invoke(t4343, NM(41), SITE(2762), t4344, uint32_t(1)); }); })); const Value t4342r = invoke(t4341, NM(252), SITE(2763), t4342->a, uint32_t(t4342->n)); keep(t4342); t4342r; }); }); add(t4345, Value((std::fabs((num(a2_8508->v) - num(x02_8499))) * 0.000002))); }));
if (((v_8509 < low9_8502) && !truthy(({ const Value t4346 = taken_8361; ({ const Value t4347[] = {Value(function(w276, "", 1, {Value(reinterpret_cast<uint64_t>(a2_8508), 0)}, 2))}; invoke(t4346, NM(8), SITE(2764), t4347, uint32_t(1)); }); })))) {
{
(void)(low9_8502 = v_8509);
(void)(x2_8501 = a2_8508->v);
}
}
}
} }
}
Value near12_8503 = (truthy(({ const Value t4349 = get(R3_8319, NM(390), SITE(2765)); !truthy(t4349) ? t4349 : Value(({ Value t4348 = x2_8501; less(t4348, Value((num(L2_8322) / 2.0)), 0); })); })) ? TX(175) : TX(26));
(void)({ const Value t4350 = taken_8361; ({ const Value t4351[] = {listed({Value((num(x2_8501) - 1100.0)), add(x2_8501, Value(350.0))})}; invoke(t4350, NM(5), SITE(2766), t4351, uint32_t(1)); }); });
(void)({ Value t4360 = x2_8501; f271(TX(17), t4360, made(SHAPE(52), {f315(r_8320, get(c2_8318, NM(67), SITE(2767)), NAMES12_8255), (equal(get(out7_8325, NM(386), SITE(2771)), TX(161)) ? TX(176) : (truthy(get(R3_8319, NM(453), SITE(2770))) ? TX(177) : (truthy(({ const Value t4354 = get(R3_8319, NM(390), SITE(2768)); truthy(t4354) ? t4354 : ({ const Value t4352 = r_8320; ({ const Value t4353[] = {Value(0.5)}; invoke(t4352, NM(403), SITE(2769), t4353, uint32_t(1)); }); }); })) ? TX(178) : TX(179)))), Value(std::floor((num(call(r_8320, undefined, nullptr, uint32_t(0))) * 1000000.0))), near12_8503, Value((Jround((num(({ double t4359 = ({ double t4356 = (1.68 + (equal(get(out7_8325, NM(386), SITE(2772)), TX(161)) ? 0.22 : 0.0)); (t4356 + (truthy(({ const Value t4355 = get(R3_8319, NM(453), SITE(2773)); truthy(t4355) ? t4355 : get(R3_8319, NM(390), SITE(2774)); })) ? 0.12 : 0.0)); }); add(Value(t4359), ({ const Value t4357 = r_8320; ({ const Value t4358[] = {Value((-0.05)), Value(0.05)}; invoke(t4357, NM(404), SITE(2775), t4358, uint32_t(2)); }); })); })) * 1000.0)) / 1000.0))}), c2_8318, items_8360); });
return undefined;
}
// function 16870
Value w286(const Call& c) { (void)c;   const Value what_8537 = c.fn->held_()[0]; const Value x2_8538 = c.fn->held_()[1];  Value q2_8539 = c[0]; 
return Value((equal(element(q2_8539, 0.0), what_8537) && (std::fabs((num(element(q2_8539, 1.0)) - num(x2_8538))) < 8000.0)));
}
// dot2 17980
Value f431(Value x_9199, Value y_9200, Value col_9201, double sx_9202, double sy_9203, Value c2_9146, double px3_9170) { 
(void)({ const Value t5523 = col_9201; set(c2_9146, NM(49), t5523, SITE(3714)); t5523; });
(void)({ const Value t5524 = c2_9146; ({ const Value t5525[] = {Value((num(x_9199) - ((sx_9202 * px3_9170) / 2.0))), Value((num(y_9200) - ((sy_9203 * px3_9170) / 2.0))), Value((sx_9202 * px3_9170)), Value((sy_9203 * px3_9170))}; invoke(t5524, NM(235), SITE(3715), t5525, uint32_t(4)); }); });
return undefined;
}
// foot7 21872
Value f467(Value b_9645, double run9_9643) { Globals& G = *now_; 
Value S38_9646 = ({ const Value t6599[] = {b_9645}; call(G.sin2_668, undefined, t6599, uint32_t(1)); }); Value C3_9647 = ({ const Value t6600[] = {Value(0.0), ({ const Value t6601[] = {b_9645}; call(G.cos2_669, undefined, t6601, uint32_t(1)); })}; call(G.max2_671, undefined, t6600, uint32_t(2)); });
return listed({Value((num(S38_9646) * (truthy(run9_9643) ? 0.5 : 0.33))), Value((num(C3_9647) * (truthy(run9_9643) ? 0.3 : 0.09)))});
}
// bread 22320
Value w506(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3];   
return ({ double t7011 = (num(x_9750) - 0.03); f494(Value(t7011), y_9751, 0.16, 0.055, ({ const Value t7010[] = {TX(334)}; call(tint4_9742, undefined, t7010, uint32_t(1)); }), undefined, area5_9745); });
}
// map 22406
Value w528(const Call& c) { (void)c;   const Value area5_9745 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3];   
return ({ const Value t7110[] = {listed({listed({Value((num(x_9750) - 0.06)), Value((num(y_9751) - 0.06))}), listed({add(x_9750, Value(0.16)), add(y_9751, Value(0.04))}), listed({add(x_9750, Value(0.18)), add(y_9751, Value(0.3))}), listed({Value((num(x_9750) - 0.06)), add(y_9751, Value(0.2))})}), ({ const Value t7111[] = {TX(356)}; call(tint4_9742, undefined, t7111, uint32_t(1)); })}; call(area5_9745, undefined, t7110, uint32_t(2)); });
}
// fowl 24067
Value f628(Value c2_10184, Value name_10185, Value x_10186, Value y_10187, Value m0_10188, Value o_10189) { Globals& G = *now_; if (missing(o_10189)) o_10189 = Value(object()); 
Value q2_10190 = element(G.FOWL_737, name_10185); double m3_10191 = (num(m0_10188) * num(({ const Value t8975 = get(o_10189, NM(107), SITE(5884)); truthy(t8975) ? t8975 : Value(1.0); }))); Value chick_10192 = ({ const bool t8977 = less(({ const Value t8976 = get(o_10189, NM(107), SITE(5885)); truthy(t8976) ? t8976 : Value(1.0); }), Value(0.5), 0); !t8977 ? Value(t8977) : get(q2_10190, NM(779), SITE(5886)); }); Value H5_10193 = ({ Value t8978 = element(get(q2_10190, NM(155), SITE(5887)), 1.0); add(t8978, element(get(q2_10190, NM(155), SITE(5888)), 2.0)); }); double px3_10194 = (num(H5_10193) * m3_10191); Value id_10195 = ({ const Value t8979[] = {o_10189}; call(G.seedOf_728, undefined, t8979, uint32_t(1)); }); Value T4_10196 = ({ const Value t8980 = get(o_10189, NM(94), SITE(5889)); !t8980.none() ? t8980 : Value(0.0); }); bool fine_10197 = (px3_10194 > 9.0); bool near11_10198 = (px3_10194 > 17.0); bool close3_10199 = (px3_10194 > 34.0); double lw_10200 = (num(({ const Value t8981 = get(o_10189, NM(32), SITE(5890)); truthy(t8981) ? t8981 : Value(0.8); })) / m3_10191); Value line8_10201 = ({ const Value t8982 = get(o_10189, NM(195), SITE(5891)); truthy(t8982) ? t8982 : G.INK_734; }); Value w_10202 = ({ const Value t8983[] = {({ const Value t8984 = get(o_10189, NM(550), SITE(5892)); truthy(t8984) ? t8984 : Value(0.0); })}; call(G.clamp_25, undefined, t8983, uint32_t(1)); }); Value fly3_10203 = ({ const Value t8985[] = {w_10202, Value(0.15), Value(0.8)}; call(G.ease_28, undefined, t8985, uint32_t(3)); }); bool step3_10204 = (({ Value t8986 = get(o_10189, NM(79), SITE(5893)); !equal(t8986, ({ 0.0; undefined; })); }) && less(w_10202, Value(0.3), 0)); Value sexy_10205 = ({ const Value t8987[] = {id_10195, Value(71.0)}; call(G.hash_29, undefined, t8987, uint32_t(2)); });
Value suit2_10206 = get(o_10189, NM(610), SITE(5894)); Value coat3_10207 = ({ const Value t8995 = ({ const Value t8990 = ({ const Value t8989 = ({ const bool t8988 = !truthy(suit2_10206); !t8988 ? Value(t8988) : get(o_10189, NM(255), SITE(5895)); }); !truthy(t8989) ? t8989 : Value(!truthy(chick_10192)); }); !truthy(t8990) ? t8990 : Value(!truthy(get(o_10189, NM(722), SITE(5896)))); }); !truthy(t8995) ? t8995 : ({ Value t8994 = get(q2_10190, NM(780), SITE(5897)); element(t8994, ({ const Value t8991[] = {Value(({ Value t8993 = ({ const Value t8992[] = {id_10195, Value(41.0)}; call(G.hash_29, undefined, t8992, uint32_t(2)); }); (num(t8993) * num(lengthOf(get(q2_10190, NM(780), SITE(5898)), SITE(5899)))); }))}; call(G.floor_696, undefined, t8991, uint32_t(1)); })); }); }); Value C3_10208 = (truthy(chick_10192) ? listed({({ const Value t8996 = get(o_10189, NM(134), SITE(5900)); truthy(t8996) ? t8996 : TX(517); }), TX(518), TX(519), ({ const Value t8997 = get(o_10189, NM(134), SITE(5901)); truthy(t8997) ? t8997 : TX(517); })}) : (truthy(coat3_10207) ? ({ const Value t8998 = coat3_10207; ({ const Value t8999[] = {Value(function(w629, "", 1, {o_10189}, 2))}; invoke(t8998, NM(41), SITE(5902), t8999, uint32_t(1)); }); }) : (truthy(({ const Value t9006 = suit2_10206; truthy(t9006) ? t9006 : ({ const bool t9005 = less(lengthOf(get(q2_10190, NM(780), SITE(5910)), SITE(5911)), Value(1.0), 1); !t9005 ? Value(t9005) : get(o_10189, NM(134), SITE(5912)); }); })) ? listed({get(o_10189, NM(134), SITE(5903)), ({ const Value t9000[] = {get(o_10189, NM(134), SITE(5904)), TX(520), Value(0.22)}; call(G.blend2_702, undefined, t9000, uint32_t(3)); }), ({ const Value t9001[] = {get(o_10189, NM(134), SITE(5905)), TX(520), Value(0.6)}; call(G.blend2_702, undefined, t9001, uint32_t(3)); }), ({ const Value t9002 = get(o_10189, NM(515), SITE(5906)); truthy(t9002) ? t9002 : get(o_10189, NM(134), SITE(5907)); })}) : ({ const Value t9003 = element(get(q2_10190, NM(780), SITE(5908)), 0.0); ({ const Value t9004[] = {Value(function(w630, "", 1, {o_10189}, 2))}; invoke(t9003, NM(41), SITE(5909), t9004, uint32_t(1)); }); })))); Value base9_10210 = element(C3_10208, 0.0); Value back4_10211 = element(C3_10208, 1.0); Value tipc_10212 = element(C3_10208, 2.0); Value headc_10213 = element(C3_10208, 3.0); Value breast_10214 = ({ const Value t9007 = element(C3_10208, 4.0); truthy(t9007) ? t9007 : element(C3_10208, 0.0); }); Value out7_10215 = ({ const Value t9008[] = {base9_10210, TX(427), Value(0.8)}; call(G.blend2_702, undefined, t9008, uint32_t(3)); });
const Value t9009 = listOf(get(q2_10190, NM(169), SITE(5913))); Value bx2_10216 = element(t9009, 0.0); Value by0_10217 = element(t9009, 1.0); Value a2_10218 = element(t9009, 2.0); Value b_10219 = element(t9009, 3.0); Value tilt0_10220 = element(t9009, 4.0); double crouch_10221 = (({ Value t9011 = ({ const Value t9010 = get(o_10189, NM(602), SITE(5914)); truthy(t9010) ? t9010 : Value(0.0); }); (num(t9011) * num(element(get(q2_10190, NM(781), SITE(5915)), 1.0))); }) * 0.5); Value flare_10222 = ({ const Value t9012 = get(o_10189, NM(782), SITE(5916)); truthy(t9012) ? t9012 : Value(0.0); }); double by2_10223 = ({ double t9015 = (num(by0_10217) - crouch_10221); (t9015 + (step3_10204 ? ((num(({ const Value t9013[] = {({ const Value t9014[] = {get(o_10189, NM(79), SITE(5917))}; call(G.sin3_688, undefined, t9014, uint32_t(1)); })}; call(G.abs2_692, undefined, t9013, uint32_t(1)); })) * 0.012) * num(H5_10193)) : 0.0)); }); Value tilt2_10224 = ({ Value t9021 = ({ Value t9018 = ({ const Value t9016[] = {tilt0_10220, Value((0.04 + (num(({ const Value t9017 = get(o_10189, NM(783), SITE(5918)); truthy(t9017) ? t9017 : Value(0.0); })) * 0.35))), fly3_10203}; call(G.mix_26, undefined, t9016, uint32_t(3)); }); add(t9018, Value((num(flare_10222) * 0.85))); }); add(t9021, Value((truthy(({ const bool t9020 = step3_10204; !t9020 ? Value(t9020) : get(q2_10190, NM(784), SITE(5920)); })) ? (0.05 * num(({ const Value t9019[] = {get(o_10189, NM(79), SITE(5919))}; call(G.sin3_688, undefined, t9019, uint32_t(1)); }))) : 0.0))); }); Value ct_10225 = ({ const Value t9022[] = {tilt2_10224}; call(G.cos3_689, undefined, t9022, uint32_t(1)); }); Value st4_10226 = ({ const Value t9023[] = {tilt2_10224}; call(G.sin3_688, undefined, t9023, uint32_t(1)); }); Value legs_10228 = ({ const Value t9024 = get(o_10189, NM(103), SITE(5921)); !t9024.none() ? t9024 : Value((less(w_10202, Value(0.5), 1) ? 1.0 : 0.0)); });
Value eat_10229 = ({ const Value t9025[] = {({ const Value t9026 = get(o_10189, NM(727), SITE(5922)); truthy(t9026) ? t9026 : Value(0.0); })}; call(G.clamp_25, undefined, t9025, uint32_t(1)); }); Value jerk_10230 = ((((near11_10198 && !step3_10204) && !truthy(eat_10229)) && !truthy(w_10202)) ? ({ const Value t9027[] = {id_10195, ({ const Value t9028[] = {Value(({ double t9029 = (num(T4_10196) * 0.9); (t9029 + (num(id_10195) * 0.3)); }))}; call(G.floor_696, undefined, t9028, uint32_t(1)); }), Value(72.0)}; call(G.hash_29, undefined, t9027, uint32_t(3)); }) : Value(0.5)); double bob_10231 = (truthy(({ const bool t9034 = step3_10204; !t9034 ? Value(t9034) : get(q2_10190, NM(124), SITE(5924)); })) ? ({ double t9033 = (0.035 * num(H5_10193)); (t9033 * num(({ const Value t9030 = Value(function(w633, "", 1, {}, 2)); ({ const Value t9031[] = {Value(Jmod(({ Value t9032 = get(o_10189, NM(79), SITE(5923)); (num(t9032) / num(G.PI4_697)); }), 1.0))}; call(t9030, undefined, t9031, uint32_t(1)); }); }))); }) : 0.0); double pick7_10232 = (truthy(eat_10229) ? (0.5 + (0.5 * num(({ const Value t9035[] = {add(Value((num(T4_10196) * 9.0)), id_10195)}; call(G.sin3_688, undefined, t9035, uint32_t(1)); })))) : 0.0); Value preen_10233 = ((((near11_10198 && !step3_10204) && !truthy(eat_10229)) && !truthy(w_10202)) ? ({ const Value t9036[] = {T4_10196, id_10195, Value(19.0), Value(0.35), Value(0.3), Value(0.55), Value(0.06), Value(73.0)}; call(G.spell_727, undefined, t9036, uint32_t(8)); }) : Value(0.0));
Value hx7_10234 = add(element(get(q2_10190, NM(155), SITE(5925)), 0.0), Value(bob_10231)); Value hy2_10235 = Value((num(element(get(q2_10190, NM(155), SITE(5926)), 1.0)) - crouch_10221)); Value ha_10236 = Value(((num(jerk_10230) - 0.5) * 0.3));
const Value t9038 = listOf(({ Value t9037 = element(get(q2_10190, NM(785), SITE(5927)), 0.0); f632(t9037, element(get(q2_10190, NM(785), SITE(5928)), 1.0), bx2_10216, ct_10225, st4_10226, by2_10223); })); Value fx2_10237 = element(t9038, 0.0); Value fy2_10238 = element(t9038, 1.0);
(void)(hx7_10234 = ({ const Value t9039[] = {hx7_10234, fx2_10237, fly3_10203}; call(G.mix_26, undefined, t9039, uint32_t(3)); }));
(void)(hy2_10235 = ({ const Value t9040[] = {hy2_10235, fy2_10238, fly3_10203}; call(G.mix_26, undefined, t9040, uint32_t(3)); }));
(void)(ha_10236 = ({ const Value t9041[] = {ha_10236, Value(({ double t9042 = (num(tilt2_10224) * 0.3); (t9042 + (truthy(flare_10222) ? ((-0.35) * num(flare_10222)) : 0.0)); })), fly3_10203}; call(G.mix_26, undefined, t9041, uint32_t(3)); }));
if (truthy(eat_10229)) {
{
(void)(hx7_10234 = ({ const Value t9043[] = {hx7_10234, ({ Value t9045 = ({ Value t9044 = add(bx2_10216, Value((num(a2_10218) * 0.75))); add(t9044, Value((num(element(get(q2_10190, NM(786), SITE(5929)), 0.0)) * 0.4))); }); add(t9045, Value((0.1 * num(H5_10193)))); }), eat_10229}; call(G.mix_26, undefined, t9043, uint32_t(3)); }));
(void)(hy2_10235 = ({ const Value t9046[] = {hy2_10235, Value(({ double t9048 = ({ double t9047 = (num(element(get(q2_10190, NM(786), SITE(5930)), 0.0)) * 0.8); (t9047 + (num(element(get(q2_10190, NM(155), SITE(5931)), 2.0)) * 0.6)); }); (t9048 + ((0.1 * num(H5_10193)) * (1.0 - pick7_10232))); })), eat_10229}; call(G.mix_26, undefined, t9046, uint32_t(3)); }));
(void)(ha_10236 = ({ const Value t9049[] = {ha_10236, Value((-1.15)), eat_10229}; call(G.mix_26, undefined, t9049, uint32_t(3)); }));
}
}
if (truthy(preen_10233)) {
{
(void)(hx7_10234 = ({ const Value t9050[] = {hx7_10234, add(bx2_10216, Value((num(a2_10218) * 0.15))), preen_10233}; call(G.mix_26, undefined, t9050, uint32_t(3)); }));
(void)(hy2_10235 = ({ const Value t9051[] = {hy2_10235, Value((by2_10223 + (num(b_10219) * 1.35))), preen_10233}; call(G.mix_26, undefined, t9051, uint32_t(3)); }));
(void)(ha_10236 = ({ const Value t9052[] = {ha_10236, Value((-0.7)), preen_10233}; call(G.mix_26, undefined, t9052, uint32_t(3)); }));
}
}
double turned3_10239 = (less(preen_10233, Value(0.5), 1) ? (-1.0) : 1.0);
(void)({ const Value t9053 = c2_10184; invoke(t9053, NM(54), SITE(5932), nullptr, uint32_t(0)); });
(void)({ const Value t9054 = c2_10184; ({ const Value t9055[] = {x_10186, y_10187}; invoke(t9054, NM(153), SITE(5933), t9055, uint32_t(2)); }); });
if (truthy(get(o_10189, NM(143), SITE(5934)))) {
(void)({ const Value t9056 = c2_10184; ({ const Value t9057[] = {Value((-num(get(o_10189, NM(143), SITE(5935)))))}; invoke(t9056, NM(526), SITE(5936), t9057, uint32_t(1)); }); });
}
(void)({ const Value t9058 = c2_10184; ({ const Value t9059[] = {Value((num(({ const Value t9060 = get(o_10189, NM(85), SITE(5937)); truthy(t9060) ? t9060 : Value(1.0); })) * m3_10191)), Value((-m3_10191))}; invoke(t9058, NM(128), SITE(5938), t9059, uint32_t(2)); }); });
(void)({ const Value t9062 = ({ const Value t9061 = TX(70); set(c2_10184, NM(130), t9061, SITE(5939)); t9061; }); set(c2_10184, NM(129), t9062, SITE(5940)); t9062; });
Value al_10240 = get(c2_10184, NM(151), SITE(5941));
if (truthy(({ const bool t9063 = step3_10204; !t9063 ? Value(t9063) : get(q2_10190, NM(787), SITE(5942)); }))) {
(void)({ const Value t9064 = c2_10184; ({ const Value t9065[] = {Value(0.0), Value((0.035 * num(({ const Value t9066[] = {({ const Value t9067[] = {get(o_10189, NM(79), SITE(5943))}; call(G.sin3_688, undefined, t9067, uint32_t(1)); })}; call(G.abs2_692, undefined, t9066, uint32_t(1)); }))))}; invoke(t9064, NM(153), SITE(5944), t9065, uint32_t(2)); }); });
}
const Value t9068 = listOf(get(q2_10190, NM(781), SITE(5945))); Value lx2_10242 = element(t9068, 0.0); Value heel_10243 = element(t9068, 1.0); Value lt_10244 = element(t9068, 2.0); Value lcol_10245 = element(t9068, 3.0); double hipY_10246 = (num(by0_10217) - (num(b_10219) * 0.55)); Value LEG_10247 = (truthy(suit2_10206) ? get(suit2_10206, NM(742), SITE(5946)) : (truthy(chick_10192) ? TX(521) : f631(lcol_10245, o_10189)));
double L2_10249 = ((num(get(q2_10190, NM(142), SITE(5947))) / 2.0) * 0.9); Value f3_10250 = ({ const Value t9069 = get(o_10189, NM(788), SITE(5948)); truthy(t9069) ? t9069 : Value(0.0); }); Value amp_10251 = ({ const Value t9070 = get(o_10189, NM(449), SITE(5949)); !t9070.none() ? t9070 : Value(0.9); }); double rise_10252 = (less(({ const Value t9072[] = {f3_10250}; call(G.cos3_689, undefined, t9072, uint32_t(1)); }), Value(0.0), 1) ? (1.0 - ((0.26 * num(({ const Value t9071[] = {f3_10250}; call(G.cos3_689, undefined, t9071, uint32_t(1)); }))) * num(amp_10251))) : 1.0); Value ph1_10253 = ({ const Value t9073[] = {({ Value t9076 = ({ const Value t9074 = get(q2_10190, NM(789), SITE(5950)); truthy(t9074) ? t9074 : Value(0.1); }); add(t9076, Value((num(amp_10251) * (0.12 + (0.85 * num(({ const Value t9075[] = {f3_10250}; call(G.sin3_688, undefined, t9075, uint32_t(1)); }))))))); }), Value((1.0 + (0.28 * num(({ const Value t9077[] = {f3_10250}; call(G.sin3_688, undefined, t9077, uint32_t(1)); }))))), flare_10222}; call(G.mix_26, undefined, t9073, uint32_t(3)); }); Value ph2_10254 = ({ const Value t9078[] = {Value(({ double t9081 = (num(({ const Value t9079 = get(q2_10190, NM(789), SITE(5951)); truthy(t9079) ? t9079 : Value(0.05); })) * 1.2); (t9081 + (num(amp_10251) * (0.05 + (0.95 * num(({ const Value t9080[] = {Value((num(f3_10250) - 0.75))}; call(G.sin3_688, undefined, t9080, uint32_t(1)); })))))); })), Value((0.95 + (0.5 * num(({ const Value t9082[] = {Value((num(f3_10250) - 0.9))}; call(G.sin3_688, undefined, t9082, uint32_t(1)); }))))), flare_10222}; call(G.mix_26, undefined, t9078, uint32_t(3)); }); Value S110_10255 = ({ double t9083 = (num(a2_10218) * 0.5); f632(Value(t9083), Value((num(b_10219) * 0.45)), bx2_10216, ct_10225, st4_10226, by2_10223); }); Value S210_10256 = ({ double t9084 = ((-num(a2_10218)) * 0.5); f632(Value(t9084), Value((num(b_10219) * 0.3)), bx2_10216, ct_10225, st4_10226, by2_10223); }); Value F6_10257 = ({ double t9085 = ((-num(a2_10218)) * 1.12); f632(Value(t9085), Value((num(b_10219) * 0.1)), bx2_10216, ct_10225, st4_10226, by2_10223); });


if (less(w_10202, Value(0.02), 1)) {
(void)f636(true, L2_10249, rise_10252, S110_10255, a2_10218, flare_10222, ph1_10253, ph2_10254, w_10202, b_10219, F6_10257, q2_10190, S210_10256, c2_10184, near11_10198, back4_10211, fine_10197, tipc_10212, lw_10200, al_10240, line8_10201, o_10189);
}
(void)f635(true, lx2_10242, bx2_10216, b_10219, H5_10193, legs_10228, q2_10190, a2_10218, heel_10243, by2_10223, hipY_10246, step3_10204, o_10189, crouch_10221, LEG_10247, c2_10184, lt_10244, chick_10192, m3_10191, fine_10197, ct_10225, st4_10226);
(void)f637(q2_10190, flare_10222, fly3_10203, a2_10218, b_10219, w_10202, tilt2_10224, c2_10184, name_10185, base9_10210, tipc_10212, back4_10211, near11_10198, lw_10200, bx2_10216, ct_10225, st4_10226, by2_10223, fine_10197, al_10240, line8_10201);
(void)f635(false, lx2_10242, bx2_10216, b_10219, H5_10193, legs_10228, q2_10190, a2_10218, heel_10243, by2_10223, hipY_10246, step3_10204, o_10189, crouch_10221, LEG_10247, c2_10184, lt_10244, chick_10192, m3_10191, fine_10197, ct_10225, st4_10226);
Value N1_10260 = ({ double t9086 = (num(a2_10218) * 0.62); f632(Value(t9086), Value((num(b_10219) * 0.28)), bx2_10216, ct_10225, st4_10226, by2_10223); }); double hr_10261 = ({ Value t9087 = element(get(q2_10190, NM(155), SITE(5952)), 2.0); (num(t9087) * (truthy(chick_10192) ? 1.25 : 1.0)); }); Value ends4_10262 = listed({Value((num(hx7_10234) - ((hr_10261 * 0.3) * turned3_10239))), Value((num(hy2_10235) - (hr_10261 * 0.35)))});
(void)({ const Value t9088 = c2_10184; invoke(t9088, NM(132), SITE(5953), nullptr, uint32_t(0)); });
(void)f640(a2_10218, b_10219, c2_10184, bx2_10216, ct_10225, st4_10226, by2_10223);
(void)f638(q2_10190, eat_10229, fly3_10203, N1_10260, ends4_10262, H5_10193, c2_10184, a2_10218, b_10219, bx2_10216, ct_10225, st4_10226, by2_10223);
(void)({ const Value t9089 = c2_10184; ({ const Value t9090[] = {add(hx7_10234, Value(hr_10261)), hy2_10235}; invoke(t9089, NM(139), SITE(5954), t9090, uint32_t(2)); }); });
(void)({ const Value t9091 = c2_10184; ({ const Value t9092[] = {hx7_10234, hy2_10235, Value(hr_10261), Value(0.0), Value(G.TAU15_687)}; invoke(t9091, NM(146), SITE(5955), t9092, uint32_t(5)); }); });
(void)f634(2.0, fine_10197, al_10240, c2_10184, line8_10201, lw_10200);
(void)({ const Value t9093 = c2_10184; invoke(t9093, NM(132), SITE(5956), nullptr, uint32_t(0)); });
(void)f640(a2_10218, b_10219, c2_10184, bx2_10216, ct_10225, st4_10226, by2_10223);
(void)({ const Value t9094 = breast_10214; set(c2_10184, NM(49), t9094, SITE(5957)); t9094; });
(void)({ const Value t9095 = c2_10184; invoke(t9095, NM(134), SITE(5958), nullptr, uint32_t(0)); });
(void)({ const Value t9096 = c2_10184; invoke(t9096, NM(132), SITE(5959), nullptr, uint32_t(0)); });
(void)f638(q2_10190, eat_10229, fly3_10203, N1_10260, ends4_10262, H5_10193, c2_10184, a2_10218, b_10219, bx2_10216, ct_10225, st4_10226, by2_10223);
(void)({ const Value t9098 = (truthy(get(q2_10190, NM(630), SITE(5961))) ? headc_10213 : (truthy(({ const Value t9097 = get(q2_10190, NM(790), SITE(5960)); truthy(t9097) ? t9097 : element(C3_10208, 4.0); })) ? headc_10213 : base9_10210)); set(c2_10184, NM(49), t9098, SITE(5962)); t9098; });
(void)({ const Value t9099 = c2_10184; invoke(t9099, NM(134), SITE(5963), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9100 = get(q2_10190, NM(630), SITE(5964)); !truthy(t9100) ? t9100 : Value(fine_10197); }))) {
{
(void)({ const Value t9101 = c2_10184; invoke(t9101, NM(132), SITE(5965), nullptr, uint32_t(0)); });
Value p_10335 = ({ double t9102 = (num(a2_10218) * 0.72); f632(Value(t9102), Value((num(b_10219) * 0.5)), bx2_10216, ct_10225, st4_10226, by2_10223); });
(void)({ const Value t9103 = c2_10184; ({ const Value t9104[] = {element(p_10335, 0.0), element(p_10335, 1.0), Value((num(b_10219) * 0.42)), Value((num(b_10219) * 0.3)), Value(0.6), Value(0.0), Value(G.TAU15_687)}; invoke(t9103, NM(133), SITE(5966), t9104, uint32_t(7)); }); });
(void)({ const Value t9106 = (truthy(get(q2_10190, NM(714), SITE(5967))) ? base9_10210 : ({ const Value t9105[] = {back4_10211, TX(522), Value(0.15)}; call(G.blend2_702, undefined, t9105, uint32_t(3)); })); set(c2_10184, NM(49), t9106, SITE(5968)); t9106; });
(void)({ const Value t9107 = c2_10184; invoke(t9107, NM(134), SITE(5969), nullptr, uint32_t(0)); });
}
}
if (fine_10197) {
{
Value G14_10336 = ({ const Value t9108 = c2_10184; ({ const Value t9109[] = {Value(0.0), add(Value(by2_10223), b_10219), Value(0.0), Value((by2_10223 - num(b_10219)))}; invoke(t9108, NM(225), SITE(5970), t9109, uint32_t(4)); }); });
(void)({ const Value t9110 = G14_10336; ({ const Value t9111[] = {Value(0.0), TX(514)}; invoke(t9110, NM(226), SITE(5971), t9111, uint32_t(2)); }); });
(void)({ const Value t9112 = G14_10336; ({ const Value t9113[] = {Value(0.5), TX(444)}; invoke(t9112, NM(226), SITE(5972), t9113, uint32_t(2)); }); });
(void)({ const Value t9114 = G14_10336; ({ const Value t9115[] = {Value(1.0), TX(445)}; invoke(t9114, NM(226), SITE(5973), t9115, uint32_t(2)); }); });
(void)({ const Value t9116 = c2_10184; invoke(t9116, NM(132), SITE(5974), nullptr, uint32_t(0)); });
(void)f640(a2_10218, b_10219, c2_10184, bx2_10216, ct_10225, st4_10226, by2_10223);
(void)({ const Value t9117 = G14_10336; set(c2_10184, NM(49), t9117, SITE(5975)); t9117; });
(void)({ const Value t9118 = c2_10184; invoke(t9118, NM(134), SITE(5976), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9119 = get(q2_10190, NM(714), SITE(5977)); !truthy(t9119) ? t9119 : Value(!truthy(w_10202)); }))) {
{
(void)({ const Value t9120 = c2_10184; invoke(t9120, NM(132), SITE(5978), nullptr, uint32_t(0)); });
(void)({ const Value t9121 = c2_10184; ({ const Value t9122[] = {add(element(N1_10260, 0.0), Value(0.05)), add(element(N1_10260, 1.0), Value(0.02)), Value(0.045), Value(0.08), Value(0.2), Value(0.0), Value(G.TAU15_687)}; invoke(t9121, NM(133), SITE(5979), t9122, uint32_t(7)); }); });
(void)({ const Value t9123 = f631(TX(523), o_10189); set(c2_10184, NM(49), t9123, SITE(5980)); t9123; });
(void)({ const Value t9124 = c2_10184; invoke(t9124, NM(134), SITE(5981), nullptr, uint32_t(0)); });
}
}
}
}
if (less(w_10202, Value(0.45), 0)) {
{
double k_10337 = (1.0 - (num(w_10202) / 0.45)); Value s1_10338 = ({ double t9125 = (num(a2_10218) * 0.55); f632(Value(t9125), Value((num(b_10219) * 0.35)), bx2_10216, ct_10225, st4_10226, by2_10223); }); Value e_10339 = ({ double t9126 = ((-num(a2_10218)) * 1.18); f632(Value(t9126), Value(((-num(b_10219)) * 0.02)), bx2_10216, ct_10225, st4_10226, by2_10223); }); Value lo_10340 = ({ double t9127 = ((-num(a2_10218)) * 0.1); f632(Value(t9127), Value(((-num(b_10219)) * 0.62)), bx2_10216, ct_10225, st4_10226, by2_10223); }); Value hi_10341 = ({ double t9128 = ((-num(a2_10218)) * 0.1); f632(Value(t9128), Value((num(b_10219) * 0.98)), bx2_10216, ct_10225, st4_10226, by2_10223); });
(void)({ const double t9129 = (num(al_10240) * k_10337); set(c2_10184, NM(151), Value(t9129), SITE(5982)); t9129; });
(void)({ const Value t9130 = c2_10184; invoke(t9130, NM(132), SITE(5983), nullptr, uint32_t(0)); });
(void)({ const Value t9131 = c2_10184; ({ Arr* t9132 = array(1); spread(t9132, s1_10338); const Value t9132r = invoke(t9131, NM(139), SITE(5984), t9132->a, uint32_t(t9132->n)); keep(t9132); t9132r; }); });
(void)({ const Value t9133[] = {c2_10184, element(hi_10341, 0.0), element(hi_10341, 1.0), e_10339}; call(G.curveTo_738, undefined, t9133, uint32_t(4)); });
(void)({ const Value t9134[] = {c2_10184, element(lo_10340, 0.0), element(lo_10340, 1.0), s1_10338}; call(G.curveTo_738, undefined, t9134, uint32_t(4)); });
(void)({ const Value t9135 = c2_10184; invoke(t9135, NM(137), SITE(5985), nullptr, uint32_t(0)); });
(void)({ const Value t9136 = back4_10211; set(c2_10184, NM(49), t9136, SITE(5986)); t9136; });
(void)({ const Value t9137 = c2_10184; invoke(t9137, NM(134), SITE(5987), nullptr, uint32_t(0)); });
if (fine_10197) {
{
(void)({ const Value t9138 = c2_10184; invoke(t9138, NM(54), SITE(5988), nullptr, uint32_t(0)); });
(void)({ const Value t9139 = c2_10184; invoke(t9139, NM(254), SITE(5989), nullptr, uint32_t(0)); });
Value d_10342 = f632(Value(((-num(a2_10218)) * 0.55)), Value(0.0), bx2_10216, ct_10225, st4_10226, by2_10223);
(void)({ const Value t9140 = c2_10184; invoke(t9140, NM(132), SITE(5990), nullptr, uint32_t(0)); });
(void)({ const Value t9141 = c2_10184; ({ Arr* t9142 = array(1); spread(t9142, d_10342); const Value t9142r = invoke(t9141, NM(139), SITE(5991), t9142->a, uint32_t(t9142->n)); keep(t9142); t9142r; }); });
(void)({ const Value t9143 = c2_10184; ({ Arr* t9144 = array(1); spread(t9144, ({ double t9145 = ((-num(a2_10218)) * 1.3); f632(Value(t9145), Value((num(b_10219) * 0.7)), bx2_10216, ct_10225, st4_10226, by2_10223); })); const Value t9144r = invoke(t9143, NM(138), SITE(5992), t9144->a, uint32_t(t9144->n)); keep(t9144); t9144r; }); });
(void)({ const Value t9146 = c2_10184; ({ Arr* t9147 = array(1); spread(t9147, ({ double t9148 = ((-num(a2_10218)) * 1.3); f632(Value(t9148), Value(((-num(b_10219)) * 0.7)), bx2_10216, ct_10225, st4_10226, by2_10223); })); const Value t9147r = invoke(t9146, NM(138), SITE(5993), t9147->a, uint32_t(t9147->n)); keep(t9147); t9147r; }); });
(void)({ const Value t9149 = c2_10184; invoke(t9149, NM(137), SITE(5994), nullptr, uint32_t(0)); });
(void)({ const Value t9150 = tipc_10212; set(c2_10184, NM(49), t9150, SITE(5995)); t9150; });
(void)({ const Value t9151 = c2_10184; invoke(t9151, NM(134), SITE(5996), nullptr, uint32_t(0)); });
if (near11_10198) {
{
(void)({ const Value t9152 = TX(524); set(c2_10184, NM(131), t9152, SITE(5997)); t9152; });
(void)({ const double t9153 = lw_10200; set(c2_10184, NM(135), Value(t9153), SITE(5998)); t9153; });
(void)({ const Value t9154 = c2_10184; invoke(t9154, NM(132), SITE(5999), nullptr, uint32_t(0)); });
for (Walk t9155(listed({Value(0.42), Value(0.12), Value((-0.16))})); t9155.next();) { Value v_10343 = t9155.now();
{
Value p_10344 = ({ double t9156 = (num(a2_10218) * 0.3); f632(Value(t9156), Value((num(b_10219) * num(v_10343))), bx2_10216, ct_10225, st4_10226, by2_10223); }); Value r_10345 = ({ double t9157 = ((-num(a2_10218)) * 0.3); f632(Value(t9157), Value((num(b_10219) * (num(v_10343) - 0.12))), bx2_10216, ct_10225, st4_10226, by2_10223); }); Value z_10346 = ({ double t9158 = ((-num(a2_10218)) * 1.05); f632(Value(t9158), Value((num(b_10219) * ((num(v_10343) * 0.25) - 0.02))), bx2_10216, ct_10225, st4_10226, by2_10223); });
(void)({ const Value t9159 = c2_10184; ({ Arr* t9160 = array(1); spread(t9160, p_10344); const Value t9160r = invoke(t9159, NM(139), SITE(6000), t9160->a, uint32_t(t9160->n)); keep(t9160); t9160r; }); });
(void)({ const Value t9161[] = {c2_10184, element(r_10345, 0.0), element(r_10345, 1.0), z_10346}; call(G.curveTo_738, undefined, t9161, uint32_t(4)); });
}
}
(void)({ const Value t9162 = c2_10184; invoke(t9162, NM(136), SITE(6001), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9163 = c2_10184; invoke(t9163, NM(61), SITE(6002), nullptr, uint32_t(0)); });
(void)f634(0.9, fine_10197, al_10240, c2_10184, line8_10201, lw_10200);
}
}
(void)({ const Value t9164 = al_10240; set(c2_10184, NM(151), t9164, SITE(6003)); t9164; });
}
}
if (truthy(({ const Value t9165 = get(q2_10190, NM(791), SITE(6004)); !truthy(t9165) ? t9165 : Value(near11_10198); }))) {
{
(void)({ const Value t9166 = TX(525); set(c2_10184, NM(49), t9166, SITE(6005)); t9166; });
(void)({ const Value t9167 = c2_10184; invoke(t9167, NM(132), SITE(6006), nullptr, uint32_t(0)); });
{ double i_10347 = 0.0;
for (; (i_10347 < 34.0); (i_10347 = (i_10347 + 1.0))) {
{
Value p_10348 = ({ double t9171 = (num(a2_10218) * ((-0.85) + (1.5 * num(({ const Value t9169[] = {Value(3.0), Value(i_10347)}; call(G.hash_29, undefined, t9169, uint32_t(2)); }))))); f632(Value(t9171), Value((num(b_10219) * ((-0.7) + (1.4 * num(({ const Value t9170[] = {Value(4.0), Value(i_10347)}; call(G.hash_29, undefined, t9170, uint32_t(2)); })))))), bx2_10216, ct_10225, st4_10226, by2_10223); });
(void)({ const Value t9172 = c2_10184; ({ const Value t9173[] = {add(element(p_10348, 0.0), Value(0.007)), element(p_10348, 1.0)}; invoke(t9172, NM(139), SITE(6007), t9173, uint32_t(2)); }); });
(void)({ const Value t9174 = c2_10184; ({ const Value t9175[] = {element(p_10348, 0.0), element(p_10348, 1.0), Value(0.007), Value(0.0), Value(G.TAU15_687)}; invoke(t9174, NM(146), SITE(6008), t9175, uint32_t(5)); }); });
}
} }
(void)({ const Value t9176 = c2_10184; invoke(t9176, NM(134), SITE(6009), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9178 = ({ const Value t9177 = get(q2_10190, NM(792), SITE(6010)); truthy(t9177) ? t9177 : get(q2_10190, NM(768), SITE(6011)); }); !truthy(t9178) ? t9178 : Value(near11_10198); }))) {
{
(void)({ const Value t9179 = TX(526); set(c2_10184, NM(131), t9179, SITE(6012)); t9179; });
(void)({ const double t9180 = 0.008; set(c2_10184, NM(135), Value(t9180), SITE(6013)); t9180; });
(void)({ const Value t9181 = c2_10184; invoke(t9181, NM(132), SITE(6014), nullptr, uint32_t(0)); });
{ double i_10349 = 0.0;
for (; (i_10349 < 12.0); (i_10349 = (i_10349 + 1.0))) {
{
Value p_10350 = ({ double t9185 = (num(a2_10218) * ((-0.6) + (1.1 * num(({ const Value t9183[] = {Value(3.0), Value(i_10349)}; call(G.hash_29, undefined, t9183, uint32_t(2)); }))))); f632(Value(t9185), Value((num(b_10219) * ((-0.3) + (0.8 * num(({ const Value t9184[] = {Value(4.0), Value(i_10349)}; call(G.hash_29, undefined, t9184, uint32_t(2)); })))))), bx2_10216, ct_10225, st4_10226, by2_10223); });
(void)({ const Value t9186 = c2_10184; ({ const Value t9187[] = {element(p_10350, 0.0), element(p_10350, 1.0)}; invoke(t9186, NM(139), SITE(6015), t9187, uint32_t(2)); }); });
(void)({ const Value t9188 = c2_10184; ({ const Value t9189[] = {Value((num(element(p_10350, 0.0)) - 0.02)), Value((num(element(p_10350, 1.0)) - 0.004))}; invoke(t9188, NM(138), SITE(6016), t9189, uint32_t(2)); }); });
}
} }
(void)({ const Value t9190 = c2_10184; invoke(t9190, NM(136), SITE(6017), nullptr, uint32_t(0)); });
}
}
Value hd_10265 = ha_10236;
(void)({ const Value t9191 = c2_10184; invoke(t9191, NM(54), SITE(6018), nullptr, uint32_t(0)); });
(void)({ const Value t9192 = c2_10184; ({ const Value t9193[] = {hx7_10234, hy2_10235}; invoke(t9192, NM(153), SITE(6019), t9193, uint32_t(2)); }); });
(void)({ const Value t9194 = c2_10184; ({ const Value t9195[] = {Value(turned3_10239), Value(1.0)}; invoke(t9194, NM(128), SITE(6020), t9195, uint32_t(2)); }); });
(void)({ const Value t9196 = c2_10184; ({ const Value t9197[] = {hd_10265}; invoke(t9196, NM(526), SITE(6021), t9197, uint32_t(1)); }); });
const Value t9198 = listOf(get(q2_10190, NM(786), SITE(6022))); Value bl0_10266 = element(t9198, 0.0); Value bh_10267 = element(t9198, 1.0); Value bk_10268 = element(t9198, 2.0); Value bc_10269 = element(t9198, 3.0); Value bl_10270 = (truthy(chick_10192) ? Value((num(bl0_10266) * 1.4)) : bl0_10266); Value BC_10271 = (truthy(suit2_10206) ? ({ const Value t9199[] = {f631(bc_10269, o_10189), TX(527), Value(0.1)}; call(G.blend2_702, undefined, t9199, uint32_t(3)); }) : (truthy(chick_10192) ? TX(528) : f631(bc_10269, o_10189))); double X02_10272 = (hr_10261 * 0.72);
(void)({ const Value t9200 = c2_10184; invoke(t9200, NM(132), SITE(6023), nullptr, uint32_t(0)); });
if (equal(bk_10268, TX(529))) {
{
(void)({ const Value t9201 = c2_10184; ({ const Value t9202[] = {Value(X02_10272), Value((num(bh_10267) * 0.7))}; invoke(t9201, NM(139), SITE(6024), t9202, uint32_t(2)); }); });
(void)({ const Value t9203 = c2_10184; ({ const Value t9204[] = {add(Value(X02_10272), bl_10270), Value(((-num(bh_10267)) * 0.15))}; invoke(t9203, NM(138), SITE(6025), t9204, uint32_t(2)); }); });
(void)({ const Value t9205 = c2_10184; ({ const Value t9206[] = {Value(X02_10272), Value(((-num(bh_10267)) * 0.7))}; invoke(t9205, NM(138), SITE(6026), t9206, uint32_t(2)); }); });
}
}
if (equal(bk_10268, TX(530))) {
{
(void)({ const Value t9207 = c2_10184; ({ const Value t9208[] = {Value(X02_10272), Value((num(bh_10267) * 0.5))}; invoke(t9207, NM(139), SITE(6027), t9208, uint32_t(2)); }); });
(void)({ const Value t9209 = c2_10184; ({ const Value t9210[] = {Value((X02_10272 + (num(bl_10270) * 0.8))), Value((num(bh_10267) * 0.55)), add(Value(X02_10272), bl_10270), Value(((-num(bh_10267)) * 0.35))}; invoke(t9209, NM(322), SITE(6028), t9210, uint32_t(4)); }); });
(void)({ const Value t9211 = c2_10184; ({ const Value t9212[] = {Value((X02_10272 + (num(bl_10270) * 0.8))), Value(((-num(bh_10267)) * 0.4))}; invoke(t9211, NM(138), SITE(6029), t9212, uint32_t(2)); }); });
(void)({ const Value t9213 = c2_10184; ({ const Value t9214[] = {Value((X02_10272 + (num(bl_10270) * 0.7))), Value(((-num(bh_10267)) * 0.7))}; invoke(t9213, NM(138), SITE(6030), t9214, uint32_t(2)); }); });
(void)({ const Value t9215 = c2_10184; ({ const Value t9216[] = {Value(X02_10272), Value(((-num(bh_10267)) * 0.5))}; invoke(t9215, NM(138), SITE(6031), t9216, uint32_t(2)); }); });
}
}
if (equal(bk_10268, TX(460))) {
{
(void)({ const Value t9217 = c2_10184; ({ const Value t9218[] = {Value((X02_10272 * 0.8)), Value((num(bh_10267) * 0.75))}; invoke(t9217, NM(139), SITE(6032), t9218, uint32_t(2)); }); });
(void)({ const Value t9219 = c2_10184; ({ const Value t9220[] = {Value((X02_10272 + (num(bl_10270) * 1.1))), Value((num(bh_10267) * 0.8)), Value((X02_10272 + (num(bl_10270) * 0.85))), Value(((-num(bh_10267)) * 0.95))}; invoke(t9219, NM(322), SITE(6033), t9220, uint32_t(4)); }); });
(void)({ const Value t9221 = c2_10184; ({ const Value t9222[] = {Value((X02_10272 + (num(bl_10270) * 0.5))), Value(((-num(bh_10267)) * 0.3))}; invoke(t9221, NM(138), SITE(6034), t9222, uint32_t(2)); }); });
(void)({ const Value t9223 = c2_10184; ({ const Value t9224[] = {Value((X02_10272 * 0.8)), Value(((-num(bh_10267)) * 0.6))}; invoke(t9223, NM(138), SITE(6035), t9224, uint32_t(2)); }); });
}
}
if (equal(bk_10268, TX(531))) {
{
(void)({ const Value t9225 = c2_10184; ({ const Value t9226[] = {Value(X02_10272), Value((num(bh_10267) * 0.6))}; invoke(t9225, NM(139), SITE(6036), t9226, uint32_t(2)); }); });
(void)({ const Value t9227 = c2_10184; ({ const Value t9228[] = {add(Value(X02_10272), bl_10270), Value(((-num(bh_10267)) * 0.3))}; invoke(t9227, NM(138), SITE(6037), t9228, uint32_t(2)); }); });
(void)({ const Value t9229 = c2_10184; ({ const Value t9230[] = {Value(X02_10272), Value(((-num(bh_10267)) * 0.6))}; invoke(t9229, NM(138), SITE(6038), t9230, uint32_t(2)); }); });
}
}
if (equal(bk_10268, TX(532))) {
{
(void)({ const Value t9231 = c2_10184; ({ const Value t9232[] = {Value((X02_10272 * 0.9)), Value((num(bh_10267) * 0.7))}; invoke(t9231, NM(139), SITE(6039), t9232, uint32_t(2)); }); });
(void)({ const Value t9233 = c2_10184; ({ const Value t9234[] = {Value((X02_10272 + (num(bl_10270) * 0.7))), Value((num(bh_10267) * 0.8)), add(Value(X02_10272), bl_10270), Value(((-num(bl_10270)) * 0.42))}; invoke(t9233, NM(322), SITE(6040), t9234, uint32_t(4)); }); });
(void)({ const Value t9235 = c2_10184; ({ const Value t9236[] = {Value((X02_10272 + (num(bl_10270) * 0.5))), Value(((-num(bh_10267)) * 0.4)), Value((X02_10272 * 0.9)), Value(((-num(bh_10267)) * 0.7))}; invoke(t9235, NM(322), SITE(6041), t9236, uint32_t(4)); }); });
}
}
if (equal(bk_10268, TX(144))) {
{
(void)({ const Value t9237 = c2_10184; ({ const Value t9238[] = {Value((X02_10272 * 0.85)), Value((num(bh_10267) * 0.75))}; invoke(t9237, NM(139), SITE(6042), t9238, uint32_t(2)); }); });
(void)({ const Value t9239 = c2_10184; ({ const Value t9240[] = {Value((X02_10272 + (num(bl_10270) * 0.4))), Value(((-num(bh_10267)) * 0.05)), add(Value(X02_10272), bl_10270), Value((num(bh_10267) * 0.02))}; invoke(t9239, NM(322), SITE(6043), t9240, uint32_t(4)); }); });
(void)({ const Value t9241 = c2_10184; ({ const Value t9242[] = {Value((X02_10272 + (num(bl_10270) * 1.12))), Value(((-num(bh_10267)) * 0.4)), Value((X02_10272 + (num(bl_10270) * 0.9))), Value(((-num(bh_10267)) * 0.5))}; invoke(t9241, NM(322), SITE(6044), t9242, uint32_t(4)); }); });
(void)({ const Value t9243 = c2_10184; ({ const Value t9244[] = {Value((X02_10272 * 0.85)), Value(((-num(bh_10267)) * 0.65))}; invoke(t9243, NM(138), SITE(6045), t9244, uint32_t(2)); }); });
}
}
if (equal(bk_10268, TX(533))) {
{
double d_10351 = (((-0.62) * (1.0 - num(fly3_10203))) - 0.18);
(void)({ const Value t9245 = c2_10184; ({ const Value t9246[] = {Value((d_10351 * (truthy(eat_10229) ? 0.3 : 1.0)))}; invoke(t9245, NM(526), SITE(6046), t9246, uint32_t(1)); }); });
(void)({ const Value t9247 = c2_10184; ({ const Value t9248[] = {Value((X02_10272 * 0.6)), Value((num(bh_10267) * 0.5))}; invoke(t9247, NM(139), SITE(6047), t9248, uint32_t(2)); }); });
(void)({ const Value t9249 = c2_10184; ({ const Value t9250[] = {add(Value(X02_10272), bl_10270), Value((num(bh_10267) * 0.1))}; invoke(t9249, NM(138), SITE(6048), t9250, uint32_t(2)); }); });
(void)({ const Value t9251 = c2_10184; ({ const Value t9252[] = {Value((X02_10272 + (num(bl_10270) * 1.02))), Value(((-num(bh_10267)) * 0.3))}; invoke(t9251, NM(138), SITE(6049), t9252, uint32_t(2)); }); });
(void)({ const Value t9253 = c2_10184; ({ const Value t9254[] = {Value((X02_10272 + (num(bl_10270) * 0.35))), Value(((-num(bh_10267)) * 1.5)), Value((X02_10272 * 0.4)), Value(((-num(bh_10267)) * 0.9))}; invoke(t9253, NM(322), SITE(6050), t9254, uint32_t(4)); }); });
}
}
(void)({ const Value t9255 = c2_10184; invoke(t9255, NM(137), SITE(6051), nullptr, uint32_t(0)); });
(void)f634(1.7, fine_10197, al_10240, c2_10184, line8_10201, lw_10200);
(void)({ const Value t9256 = BC_10271; set(c2_10184, NM(49), t9256, SITE(6052)); t9256; });
(void)({ const Value t9257 = c2_10184; invoke(t9257, NM(134), SITE(6053), nullptr, uint32_t(0)); });
if ((near11_10198 && !equal(bk_10268, TX(529)))) {
{
(void)({ const Value t9258 = c2_10184; invoke(t9258, NM(132), SITE(6054), nullptr, uint32_t(0)); });
(void)({ const Value t9259 = c2_10184; ({ const Value t9260[] = {Value(X02_10272), Value(((-num(bh_10267)) * 0.05))}; invoke(t9259, NM(139), SITE(6055), t9260, uint32_t(2)); }); });
if (equal(bk_10268, TX(532))) {
(void)({ const Value t9261 = c2_10184; ({ const Value t9262[] = {Value((X02_10272 + (num(bl_10270) * 0.6))), Value((num(bh_10267) * 0.15)), Value((X02_10272 + (num(bl_10270) * 0.95))), Value(((-num(bl_10270)) * 0.36))}; invoke(t9261, NM(322), SITE(6056), t9262, uint32_t(4)); }); });
} else {
(void)({ const Value t9263 = c2_10184; ({ const Value t9264[] = {Value((X02_10272 + (num(bl_10270) * 0.9))), Value(((-num(bh_10267)) * 0.2))}; invoke(t9263, NM(138), SITE(6057), t9264, uint32_t(2)); }); });
}
(void)({ const Value t9265 = TX(534); set(c2_10184, NM(131), t9265, SITE(6058)); t9265; });
(void)({ const double t9266 = (lw_10200 * 0.9); set(c2_10184, NM(135), Value(t9266), SITE(6059)); t9266; });
(void)({ const Value t9267 = c2_10184; invoke(t9267, NM(136), SITE(6060), nullptr, uint32_t(0)); });
}
}
if ((equal(bk_10268, TX(530)) && near11_10198)) {
{
(void)({ const Value t9268 = c2_10184; invoke(t9268, NM(132), SITE(6061), nullptr, uint32_t(0)); });
(void)({ const Value t9269 = c2_10184; ({ const Value t9270[] = {Value((X02_10272 + (num(bl_10270) * 0.74))), Value(((-num(bh_10267)) * 0.4)), Value((num(bh_10267) * 0.22)), Value(0.0), Value(G.TAU15_687)}; invoke(t9269, NM(146), SITE(6062), t9270, uint32_t(5)); }); });
(void)({ const Value t9271 = f631(TX(535), o_10189); set(c2_10184, NM(49), t9271, SITE(6063)); t9271; });
(void)({ const Value t9272 = c2_10184; invoke(t9272, NM(134), SITE(6064), nullptr, uint32_t(0)); });
}
}
if (equal(bk_10268, TX(533))) {
(void)({ const Value t9273 = c2_10184; ({ const Value t9274[] = {Value(({ double t9275 = (-(((-0.62) * (1.0 - num(fly3_10203))) - 0.18)); (t9275 * (truthy(eat_10229) ? 0.3 : 1.0)); }))}; invoke(t9273, NM(526), SITE(6065), t9274, uint32_t(1)); }); });
}
(void)({ const Value t9276 = c2_10184; invoke(t9276, NM(132), SITE(6066), nullptr, uint32_t(0)); });
(void)({ const Value t9277 = c2_10184; ({ const Value t9278[] = {Value(((-hr_10261) * 0.05)), Value(0.0), Value((hr_10261 * 1.06)), Value((hr_10261 * 0.95)), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t9277, NM(133), SITE(6067), t9278, uint32_t(7)); }); });
(void)({ const Value t9279 = headc_10213; set(c2_10184, NM(49), t9279, SITE(6068)); t9279; });
(void)({ const Value t9280 = c2_10184; invoke(t9280, NM(134), SITE(6069), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9281 = get(q2_10190, NM(613), SITE(6070)); !truthy(t9281) ? t9281 : Value(near11_10198); }))) {
{
(void)({ const Value t9282 = c2_10184; invoke(t9282, NM(132), SITE(6071), nullptr, uint32_t(0)); });
(void)({ const Value t9283 = c2_10184; ({ const Value t9284[] = {Value((hr_10261 * 0.35)), Value(((-hr_10261) * 0.05)), Value((hr_10261 * 0.5)), Value((hr_10261 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t9283, NM(133), SITE(6072), t9284, uint32_t(7)); }); });
(void)({ const Value t9285 = f631(TX(536), o_10189); set(c2_10184, NM(49), t9285, SITE(6073)); t9285; });
(void)({ const Value t9286 = c2_10184; invoke(t9286, NM(134), SITE(6074), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_10190, NM(565), SITE(6075)))) {
{
(void)({ const Value t9287 = c2_10184; invoke(t9287, NM(132), SITE(6076), nullptr, uint32_t(0)); });
(void)({ const Value t9288 = c2_10184; ({ const Value t9289[] = {Value((hr_10261 * 0.25)), Value((hr_10261 * 0.5)), Value((hr_10261 * 0.75)), Value((hr_10261 * 0.42)), Value((-0.2)), Value(0.0), Value(G.TAU15_687)}; invoke(t9288, NM(133), SITE(6077), t9289, uint32_t(7)); }); });
(void)({ const Value t9290 = f631(get(q2_10190, NM(565), SITE(6078)), o_10189); set(c2_10184, NM(49), t9290, SITE(6079)); t9290; });
(void)({ const Value t9291 = c2_10184; invoke(t9291, NM(134), SITE(6080), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9293 = ({ const Value t9292 = get(q2_10190, NM(779), SITE(6081)); !truthy(t9292) ? t9292 : Value(!truthy(chick_10192)); }); !truthy(t9293) ? t9293 : Value(fine_10197); }))) {
{
bool rooster2_10352 = less(sexy_10205, Value(0.25), 0); double z_10353 = (rooster2_10352 ? 1.5 : 0.85);
(void)({ const Value t9294 = f631(TX(537), o_10189); set(c2_10184, NM(49), t9294, SITE(6082)); t9294; });
(void)({ const Value t9295 = c2_10184; invoke(t9295, NM(132), SITE(6083), nullptr, uint32_t(0)); });
for (Walk t9296(listed({listed({Value((-0.35)), Value(1.0), Value(0.34)}), listed({Value(0.1), Value(1.12), Value(0.38)}), listed({Value(0.5), Value(0.95), Value(0.3)})})); t9296.next();) { const Value t9297 = listOf(t9296.now()); Value X_10354 = element(t9297, 0.0); Value Y_10355 = element(t9297, 1.0); Value r_10356 = element(t9297, 2.0);
{
(void)({ const Value t9298 = c2_10184; ({ const Value t9299[] = {Value(({ double t9300 = (num(X_10354) * hr_10261); (t9300 + ((num(r_10356) * hr_10261) * z_10353)); })), Value(((num(Y_10355) * hr_10261) * (0.9 + (z_10353 * 0.1))))}; invoke(t9298, NM(139), SITE(6084), t9299, uint32_t(2)); }); });
(void)({ const Value t9301 = c2_10184; ({ const Value t9302[] = {Value((num(X_10354) * hr_10261)), Value(((num(Y_10355) * hr_10261) * (0.9 + (z_10353 * 0.1)))), Value(((num(r_10356) * hr_10261) * z_10353)), Value(0.0), Value(G.TAU15_687)}; invoke(t9301, NM(146), SITE(6085), t9302, uint32_t(5)); }); });
}
}
(void)({ const Value t9303 = c2_10184; ({ const Value t9304[] = {Value((hr_10261 * 0.85)), Value(((-hr_10261) * 0.85)), Value(((hr_10261 * 0.28) * z_10353)), Value(((hr_10261 * 0.45) * z_10353)), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t9303, NM(133), SITE(6086), t9304, uint32_t(7)); }); });
(void)({ const Value t9305 = c2_10184; invoke(t9305, NM(134), SITE(6087), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9306 = get(q2_10190, NM(793), SITE(6088)); !truthy(t9306) ? t9306 : Value(fine_10197); }))) {
{
(void)({ const Value t9307 = f631(TX(538), o_10189); set(c2_10184, NM(49), t9307, SITE(6089)); t9307; });
(void)({ const Value t9308 = c2_10184; invoke(t9308, NM(132), SITE(6090), nullptr, uint32_t(0)); });
(void)({ const Value t9309 = c2_10184; ({ const Value t9310[] = {Value((hr_10261 * 0.5)), Value(((-hr_10261) * 1.1)), Value((hr_10261 * 0.3)), Value((hr_10261 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t9309, NM(133), SITE(6091), t9310, uint32_t(7)); }); });
(void)({ const Value t9311 = c2_10184; invoke(t9311, NM(134), SITE(6092), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9312 = get(q2_10190, NM(531), SITE(6093)); !truthy(t9312) ? t9312 : Value(fine_10197); }))) {
{
(void)({ const Value t9313 = c2_10184; invoke(t9313, NM(132), SITE(6094), nullptr, uint32_t(0)); });
(void)({ const Value t9314 = c2_10184; ({ const Value t9315[] = {Value((hr_10261 * 0.3)), Value((hr_10261 * 0.85))}; invoke(t9314, NM(139), SITE(6095), t9315, uint32_t(2)); }); });
(void)({ const Value t9316 = c2_10184; ({ const Value t9317[] = {Value((-hr_10261)), Value((hr_10261 * 1.3)), Value(((-hr_10261) * 2.4)), Value((hr_10261 * (truthy(get(q2_10190, NM(792), SITE(6096))) ? 1.3 : 0.35)))}; invoke(t9316, NM(322), SITE(6097), t9317, uint32_t(4)); }); });
(void)({ const Value t9318 = c2_10184; ({ const Value t9319[] = {Value(((-hr_10261) * 1.2)), Value((hr_10261 * 0.5)), Value(((-hr_10261) * 0.6)), Value((hr_10261 * 0.3))}; invoke(t9318, NM(322), SITE(6098), t9319, uint32_t(4)); }); });
(void)({ const Value t9320 = c2_10184; invoke(t9320, NM(137), SITE(6099), nullptr, uint32_t(0)); });
(void)({ const Value t9321 = (truthy(get(q2_10190, NM(792), SITE(6100))) ? back4_10211 : tipc_10212); set(c2_10184, NM(49), t9321, SITE(6101)); t9321; });
(void)({ const Value t9322 = c2_10184; invoke(t9322, NM(134), SITE(6102), nullptr, uint32_t(0)); });
}
}
if (fine_10197) {
{
double X_10357 = (hr_10261 * 0.32); double Y_10358 = (hr_10261 * 0.18); Value r_10359 = ({ const Value t9323[] = {Value((hr_10261 * (truthy(chick_10192) ? 0.22 : 0.17))), Value((0.55 / m3_10191))}; call(G.max3_691, undefined, t9323, uint32_t(2)); });
if (((Jmod(({ double t9324 = (num(T4_10196) * 0.31); (t9324 + (num(id_10195) * 0.211)); }), 1.0) < 0.025) && near11_10198)) {
{
(void)({ const Value t9325 = c2_10184; invoke(t9325, NM(132), SITE(6103), nullptr, uint32_t(0)); });
(void)({ const Value t9326 = c2_10184; ({ const Value t9327[] = {Value((X_10357 - num(r_10359))), Value(Y_10358)}; invoke(t9326, NM(139), SITE(6104), t9327, uint32_t(2)); }); });
(void)({ const Value t9328 = c2_10184; ({ const Value t9329[] = {add(Value(X_10357), r_10359), Value(Y_10358)}; invoke(t9328, NM(138), SITE(6105), t9329, uint32_t(2)); }); });
(void)({ const Value t9330 = out7_10215; set(c2_10184, NM(131), t9330, SITE(6106)); t9330; });
(void)({ const double t9331 = (num(r_10359) * 0.6); set(c2_10184, NM(135), Value(t9331), SITE(6107)); t9331; });
(void)({ const Value t9332 = c2_10184; invoke(t9332, NM(136), SITE(6108), nullptr, uint32_t(0)); });
}
} else {
{
if (close3_10199) {
{
(void)({ const Value t9333 = c2_10184; invoke(t9333, NM(132), SITE(6109), nullptr, uint32_t(0)); });
(void)({ const Value t9334 = c2_10184; ({ const Value t9335[] = {Value(X_10357), Value(Y_10358), Value((num(r_10359) * 1.45)), Value(0.0), Value(G.TAU15_687)}; invoke(t9334, NM(146), SITE(6110), t9335, uint32_t(5)); }); });
(void)({ const Value t9337 = (truthy(({ const Value t9336 = get(q2_10190, NM(794), SITE(6111)); truthy(t9336) ? t9336 : get(q2_10190, NM(790), SITE(6112)); })) ? f631(TX(539), o_10189) : TX(540)); set(c2_10184, NM(49), t9337, SITE(6113)); t9337; });
(void)({ const Value t9338 = c2_10184; invoke(t9338, NM(134), SITE(6114), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9339 = c2_10184; invoke(t9339, NM(132), SITE(6115), nullptr, uint32_t(0)); });
(void)({ const Value t9340 = c2_10184; ({ const Value t9341[] = {Value(X_10357), Value(Y_10358), r_10359, Value(0.0), Value(G.TAU15_687)}; invoke(t9340, NM(146), SITE(6116), t9341, uint32_t(5)); }); });
(void)({ const Value t9342 = TX(541); set(c2_10184, NM(49), t9342, SITE(6117)); t9342; });
(void)({ const Value t9343 = c2_10184; invoke(t9343, NM(134), SITE(6118), nullptr, uint32_t(0)); });
if (close3_10199) {
{
(void)({ const Value t9344 = c2_10184; invoke(t9344, NM(132), SITE(6119), nullptr, uint32_t(0)); });
(void)({ const Value t9345 = c2_10184; ({ const Value t9346[] = {Value((X_10357 + (num(r_10359) * 0.35))), Value((Y_10358 + (num(r_10359) * 0.35))), Value((num(r_10359) * 0.32)), Value(0.0), Value(G.TAU15_687)}; invoke(t9345, NM(146), SITE(6120), t9346, uint32_t(5)); }); });
(void)({ const Value t9347 = TX(542); set(c2_10184, NM(49), t9347, SITE(6121)); t9347; });
(void)({ const Value t9348 = c2_10184; invoke(t9348, NM(134), SITE(6122), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(suit2_10206)) {
{
Value r_10360 = ({ const Value t9349[] = {Value((hr_10261 * 1.6)), Value((num(add(Value(X02_10272), bl_10270)) * 0.8))}; call(G.max3_691, undefined, t9349, uint32_t(2)); });
(void)({ const Value t9350 = c2_10184; invoke(t9350, NM(132), SITE(6123), nullptr, uint32_t(0)); });
(void)({ const Value t9351 = c2_10184; ({ const Value t9352[] = {Value((num(bl_10270) * 0.3)), Value(0.0), r_10360, Value(0.0), Value(G.TAU15_687)}; invoke(t9351, NM(146), SITE(6124), t9352, uint32_t(5)); }); });
(void)({ const Value t9353 = TX(502); set(c2_10184, NM(49), t9353, SITE(6125)); t9353; });
(void)({ const Value t9354 = c2_10184; invoke(t9354, NM(134), SITE(6126), nullptr, uint32_t(0)); });
(void)({ const Value t9355 = TX(310); set(c2_10184, NM(131), t9355, SITE(6127)); t9355; });
(void)({ const Value t9357 = ({ const Value t9356[] = {Value(0.01), Value((0.8 / m3_10191))}; call(G.max3_691, undefined, t9356, uint32_t(2)); }); set(c2_10184, NM(135), t9357, SITE(6128)); t9357; });
(void)({ const Value t9358 = c2_10184; invoke(t9358, NM(136), SITE(6129), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9359 = c2_10184; invoke(t9359, NM(61), SITE(6130), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9360 = suit2_10206; !truthy(t9360) ? t9360 : Value(!truthy(w_10202)); }))) {
{
Value p_10361 = ({ double t9361 = ((-num(a2_10218)) * 0.4); f632(Value(t9361), Value((num(b_10219) * 0.9)), bx2_10216, ct_10225, st4_10226, by2_10223); }); Value r_10362 = ({ double t9362 = (num(a2_10218) * 0.15); f632(Value(t9362), Value((num(b_10219) * 1.0)), bx2_10216, ct_10225, st4_10226, by2_10223); });
(void)({ const Value t9363 = c2_10184; invoke(t9363, NM(132), SITE(6131), nullptr, uint32_t(0)); });
(void)({ const Value t9364 = c2_10184; ({ Arr* t9365 = array(1); spread(t9365, p_10361); const Value t9365r = invoke(t9364, NM(139), SITE(6132), t9365->a, uint32_t(t9365->n)); keep(t9365); t9365r; }); });
(void)({ const Value t9366 = c2_10184; ({ Arr* t9367 = array(1); spread(t9367, r_10362); const Value t9367r = invoke(t9366, NM(138), SITE(6133), t9367->a, uint32_t(t9367->n)); keep(t9367); t9367r; }); });
(void)({ const Value t9368 = get(suit2_10206, NM(119), SITE(6134)); set(c2_10184, NM(131), t9368, SITE(6135)); t9368; });
(void)({ const double t9369 = ((0.05 * num(H5_10193)) + 0.01); set(c2_10184, NM(135), Value(t9369), SITE(6136)); t9369; });
(void)({ const Value t9370 = c2_10184; invoke(t9370, NM(136), SITE(6137), nullptr, uint32_t(0)); });
}
}
if (less(w_10202, Value(0.02), 1)) {
(void)f636(false, L2_10249, rise_10252, S110_10255, a2_10218, flare_10222, ph1_10253, ph2_10254, w_10202, b_10219, F6_10257, q2_10190, S210_10256, c2_10184, near11_10198, back4_10211, fine_10197, tipc_10212, lw_10200, al_10240, line8_10201, o_10189);
}
(void)({ const Value t9371 = c2_10184; invoke(t9371, NM(61), SITE(6138), nullptr, uint32_t(0)); });
return undefined;
}
// bird 25634
Value f677(Value c2_10701, Value x_10702, Value y_10703, Value r_10704, Value f3_10705, Value up6_10706, Value bank6_10707, Value kind3_10708, Value way2_10709, Value neck_10710) { if (missing(up6_10706)) up6_10706 = Value(1.0); if (missing(bank6_10707)) bank6_10707 = Value(0.0); if (missing(kind3_10708)) kind3_10708 = Value(0.0); if (missing(way2_10709)) way2_10709 = Value(0.0); if (missing(neck_10710)) neck_10710 = Value(0.42); 
if (truthy(({ const Value t10910 = way2_10709; !truthy(t10910) ? t10910 : Value(less(r_10704, Value(1.6), 1)); }))) {
{
double q2_10713 = std::fabs(num(way2_10709)); double g_10714 = Jsign(num(way2_10709)); double d_10715 = ((g_10714 * num(r_10704)) * (0.35 + (0.65 * q2_10713))); double a3_10716 = (({ double t10911 = ((std::sin(num(f3_10705)) * 0.8) * num(up6_10706)); (t10911 - (0.26 * (1.0 - num(up6_10706)))); }) * num(r_10704)); double t2_10717 = ((num(bank6_10707) * num(r_10704)) * 0.3); double open10_10718 = (num(r_10704) * (0.95 - (0.75 * q2_10713))); double root_10719 = (num(r_10704) * 0.17); double bow4_10720 = ((-num(r_10704)) * 0.16);
for (Walk t10912(listed({Value((-1.0)), Value(1.0)})); t10912.next();) { Value e_10724 = t10912.now();
{
double k2_10725 = (less(e_10724, Value(0.0), 1) ? 0.86 : 1.0); double tx_10726 = ({ double t10914 = ({ Value t10913 = add(x_10702, Value((num(e_10724) * open10_10718))); (num(t10913) - (((g_10714 * num(r_10704)) * 0.3) * q2_10713)); }); (t10914 + (less(e_10724, Value(0.0), 1) ? (((g_10714 * num(r_10704)) * 0.26) * q2_10713) : 0.0)); }); Value ty_10727 = ({ Value t10915 = add(y_10703, Value((a3_10716 * k2_10725))); add(t10915, Value((num(e_10724) * (-t2_10717)))); });
(void)({ const Value t10916 = c2_10701; ({ const Value t10917[] = {add(x_10702, Value(((g_10714 * root_10719) * 1.2))), y_10703}; invoke(t10916, NM(139), SITE(7023), t10917, uint32_t(2)); }); });
(void)({ const Value t10918 = c2_10701; ({ const Value t10919[] = {Value(({ double t10920 = (num(add(add(x_10702, Value((g_10714 * root_10719))), Value(tx_10726))) / 2.0); (t10920 + ((g_10714 * num(r_10704)) * 0.1)); })), Value(((num(add(y_10703, ty_10727)) / 2.0) + bow4_10720)), Value(tx_10726), ty_10727}; invoke(t10918, NM(322), SITE(7024), t10919, uint32_t(4)); }); });
if (less(r_10704, Value(3.0), 1)) {
(void)({ const Value t10921 = c2_10701; ({ const Value t10922[] = {Value(({ double t10923 = (((num(x_10702) - (g_10714 * root_10719)) + tx_10726) / 2.0); (t10923 - ((g_10714 * num(r_10704)) * 0.04)); })), Value(((num(add(y_10703, ty_10727)) / 2.0) + (bow4_10720 * 0.3))), Value((num(x_10702) - ((g_10714 * root_10719) * 1.3))), y_10703}; invoke(t10921, NM(322), SITE(7025), t10922, uint32_t(4)); }); });
}
}
}
double n3_10721 = (d_10715 * num(neck_10710)); double l_10722 = (d_10715 * 0.5); double k_10723 = (num(r_10704) * 0.1);
(void)({ const Value t10924 = c2_10701; ({ const Value t10925[] = {Value((num(x_10702) - l_10722)), add(y_10703, Value((num(r_10704) * 0.04)))}; invoke(t10924, NM(139), SITE(7026), t10925, uint32_t(2)); }); });
(void)({ const Value t10926 = c2_10701; ({ const Value t10927[] = {x_10702, Value((num(y_10703) - (k_10723 * 0.6))), add(x_10702, Value(n3_10721)), Value((num(y_10703) - (num(r_10704) * 0.05)))}; invoke(t10926, NM(322), SITE(7027), t10927, uint32_t(4)); }); });
if (less(r_10704, Value(3.0), 1)) {
(void)({ const Value t10928 = c2_10701; ({ const Value t10929[] = {add(x_10702, Value((d_10715 * 0.05))), add(y_10703, Value((k_10723 * 1.5))), Value((num(x_10702) - l_10722)), add(y_10703, Value((num(r_10704) * 0.04)))}; invoke(t10928, NM(322), SITE(7028), t10929, uint32_t(4)); }); });
}
return undefined;
}
}
double a2_10711 = ({ double t10931 = (((std::sin(num(f3_10705)) * num(r_10704)) * 0.6) * num(up6_10706)); (t10931 - ({ double t10930 = (num(r_10704) * (equal(kind3_10708, Value(2.0)) ? 0.16 : 0.22)); (t10930 * (1.0 - num(up6_10706))); })); }); double t_10712 = ((num(bank6_10707) * num(r_10704)) * 0.3);
(void)({ const Value t10932 = c2_10701; ({ const Value t10933[] = {Value((num(x_10702) - num(r_10704))), add(add(y_10703, Value(a2_10711)), Value(t_10712))}; invoke(t10932, NM(139), SITE(7029), t10933, uint32_t(2)); }); });
(void)({ const Value t10934 = c2_10701; ({ const Value t10935[] = {Value((num(x_10702) - (num(r_10704) * 0.45))), Value((({ double t10936 = (num(y_10703) - (num(r_10704) * 0.3)); (t10936 - (truthy(up6_10706) ? ((std::sin(num(f3_10705)) * num(r_10704)) * 0.12) : 0.0)); }) + (t_10712 * 0.4))), x_10702, y_10703}; invoke(t10934, NM(322), SITE(7030), t10935, uint32_t(4)); }); });
(void)({ const Value t10937 = c2_10701; ({ const Value t10938[] = {add(x_10702, Value((num(r_10704) * 0.45))), Value((({ double t10939 = (num(y_10703) - (num(r_10704) * 0.3)); (t10939 - (truthy(up6_10706) ? ((std::sin(num(f3_10705)) * num(r_10704)) * 0.12) : 0.0)); }) - (t_10712 * 0.4))), add(x_10702, r_10704), Value((num(add(y_10703, Value(a2_10711))) - t_10712))}; invoke(t10937, NM(322), SITE(7031), t10938, uint32_t(4)); }); });
if ((equal(kind3_10708, Value(2.0)) && less(r_10704, Value(4.0), 1))) {
{
(void)({ const Value t10940 = c2_10701; ({ const Value t10941[] = {x_10702, Value((num(y_10703) - (num(r_10704) * 0.05)))}; invoke(t10940, NM(139), SITE(7032), t10941, uint32_t(2)); }); });
(void)({ const Value t10942 = c2_10701; ({ const Value t10943[] = {add(x_10702, Value((num(r_10704) * 0.02))), add(y_10703, Value((num(r_10704) * 0.2)))}; invoke(t10942, NM(138), SITE(7033), t10943, uint32_t(2)); }); });
(void)({ const Value t10944 = c2_10701; ({ const Value t10945[] = {Value((num(x_10702) - num(r_10704))), add(add(y_10703, Value(a2_10711)), Value(t_10712))}; invoke(t10944, NM(139), SITE(7034), t10945, uint32_t(2)); }); });
(void)({ const Value t10946 = c2_10701; ({ const Value t10947[] = {Value((num(x_10702) - (num(r_10704) * 1.08))), Value(({ Value t10948 = add(add(y_10703, Value(a2_10711)), Value(t_10712)); (num(t10948) - (num(r_10704) * 0.1)); }))}; invoke(t10946, NM(138), SITE(7035), t10947, uint32_t(2)); }); });
(void)({ const Value t10949 = c2_10701; ({ const Value t10950[] = {add(x_10702, r_10704), Value((num(add(y_10703, Value(a2_10711))) - t_10712))}; invoke(t10949, NM(139), SITE(7036), t10950, uint32_t(2)); }); });
(void)({ const Value t10951 = c2_10701; ({ const Value t10952[] = {add(x_10702, Value((num(r_10704) * 1.08))), Value(({ double t10953 = (num(add(y_10703, Value(a2_10711))) - t_10712); (t10953 - (num(r_10704) * 0.1)); }))}; invoke(t10951, NM(138), SITE(7037), t10952, uint32_t(2)); }); });
}
}
return undefined;
}
Value w677(const Call& c) { (void)c;  return Value(f677(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], c[9])); }
// gravel 25937
Value f680(Value K_10749, Value i_10750, Value XS_10751) { Globals& G = *now_; 
const Value t10992 = K_10749; needObject(t10992); Value c2_10752 = get(t10992, NM(99), SITE(7053)); Value world_10753 = get(t10992, NM(90), SITE(7054)); Value css11_10754 = get(t10992, NM(188), SITE(7055)); Value mixc12_10755 = get(t10992, NM(189), SITE(7056)); Value L2_10756 = get(t10992, NM(190), SITE(7057)); Value PX_10757 = get(t10992, NM(260), SITE(7058)); Value PY_10758 = get(t10992, NM(261), SITE(7059)); Value g_10759 = ({ const Value t10996 = ({ Value t10994; t10994 = ({ const Value t10995 = get(get(world_10753, NM(62), SITE(7060)), NM(496), SITE(7061)); if (t10995.none()) goto L10993; get(t10995, NM(441), SITE(7062)); }); L10993: t10994; }); truthy(t10996) ? t10996 : listed({Value(146.0), Value(138.0), Value(122.0)}); }); Value q2_10760 = ({ const Value t10997[] = {({ const Value t10998 = L2_10756; ({ const Value t10999[] = {g_10759}; invoke(t10998, NM(229), SITE(7063), t10999, uint32_t(1)); }); }), get(L2_10756, NM(62), SITE(7064)), Value(0.35)}; call(mixc12_10755, undefined, t10997, uint32_t(3)); });
for (Walk t11000(listed({Value((-1.0)), Value(1.0)})); t11000.next();) { Value side7_10761 = t11000.now();
{
Value l_10762 = ({ const Value t11001 = XS_10751; ({ const Value t11002[] = {Value(function(w681, "", 1, {i_10750, side7_10761}, 2))}; invoke(t11001, NM(4), SITE(7065), t11002, uint32_t(1)); }); });
if (less(lengthOf(l_10762, SITE(7066)), Value(2.0), 0)) {
continue;
}
(void)({ const Value t11003 = c2_10752; invoke(t11003, NM(132), SITE(7067), nullptr, uint32_t(0)); });
for (Walk t11004(l_10762); t11004.next();) { Value X_10764 = t11004.now();
(void)({ const Value t11005 = c2_10752; ({ const Value t11006[] = {({ const Value t11007[] = {X_10764, add(({ const Value t11008[] = {Value((num(X_10764) - num(get(i_10750, NM(81), SITE(7068)))))}; call(G.tarmac_823, undefined, t11008, uint32_t(1)); }), Value(0.4))}; call(PX_10757, undefined, t11007, uint32_t(2)); }), ({ const Value t11009[] = {({ const Value t11010 = world_10753; ({ const Value t11011[] = {X_10764}; invoke(t11010, NM(338), SITE(7069), t11011, uint32_t(1)); }); }), add(({ const Value t11012[] = {Value((num(X_10764) - num(get(i_10750, NM(81), SITE(7070)))))}; call(G.tarmac_823, undefined, t11012, uint32_t(1)); }), Value(0.4))}; call(PY_10758, undefined, t11009, uint32_t(2)); })}; invoke(t11005, NM(138), SITE(7071), t11006, uint32_t(2)); }); });
}
for (Walk t11013(({ const Value t11014 = l_10762; invoke(t11014, NM(177), SITE(7072), nullptr, uint32_t(0)); })); t11013.next();) { Value X_10765 = t11013.now();
(void)({ const Value t11015 = c2_10752; ({ const Value t11016[] = {({ const Value t11017[] = {X_10765, ({ const Value t11018[] = {Value((num(X_10765) - num(get(i_10750, NM(81), SITE(7073)))))}; call(G.verge_824, undefined, t11018, uint32_t(1)); })}; call(PX_10757, undefined, t11017, uint32_t(2)); }), ({ const Value t11019[] = {({ const Value t11020 = world_10753; ({ const Value t11021[] = {X_10765}; invoke(t11020, NM(338), SITE(7074), t11021, uint32_t(1)); }); }), ({ const Value t11022[] = {Value((num(X_10765) - num(get(i_10750, NM(81), SITE(7075)))))}; call(G.verge_824, undefined, t11022, uint32_t(1)); })}; call(PY_10758, undefined, t11019, uint32_t(2)); })}; invoke(t11015, NM(138), SITE(7076), t11016, uint32_t(2)); }); });
}
(void)({ const Value t11023 = c2_10752; invoke(t11023, NM(137), SITE(7077), nullptr, uint32_t(0)); });
(void)({ const Value t11028 = ({ const Value t11024[] = {(less(get(K_10749, NM(300), SITE(7080)), Value(0.3), 1) ? ({ const Value t11025[] = {q2_10760, ({ const Value t11026 = L2_10756; ({ const Value t11027[] = {listed({Value(214.0), Value(220.0), Value(226.0)})}; invoke(t11026, NM(229), SITE(7078), t11027, uint32_t(1)); }); }), Value((0.8 * num(get(K_10749, NM(300), SITE(7079)))))}; call(mixc12_10755, undefined, t11025, uint32_t(3)); }) : q2_10760)}; call(css11_10754, undefined, t11024, uint32_t(1)); }); set(c2_10752, NM(49), t11028, SITE(7081)); t11028; });
(void)({ const Value t11029[] = {Value(function(w682, "", 0, {c2_10752}, 2))}; call(G.plain_308, undefined, t11029, uint32_t(1)); });
}
}
return undefined;
}
// function 26589
Value w717(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_10876 = c.fn->held_()[0]; const Value p_10881 = c.fn->held_()[1]; const Value T4_10871 = c.fn->held_()[2]; const Value css11_10878 = c.fn->held_()[3]; const Value I2_10893 = c.fn->held_()[4]; const Value n3_10883 = c.fn->held_()[5]; const Value r_10891 = c.fn->held_()[6]; const Value heap5_10919 = c.fn->held_()[7]; const Value c2_10877 = c.fn->held_()[8]; const Value G14_10890 = c.fn->held_()[9];   
Value V3_11005 = ({ const Value t11745[] = {get(G.IN_865, NM(836), SITE(7516))}; call(box10_10876, undefined, t11745, uint32_t(1)); }); const Value t11746 = listOf(get(p_10881, NM(398), SITE(7517))); Value x_11006 = element(t11746, 0.0); Value e_11007 = element(t11746, 1.0); double w_11008 = (num(e_11007) - num(x_11006));
(void)({ const Value t11747 = V3_11005; ({ const Value t11748[] = {x_11006, Value(0.0), Value(w_11008), Value(1.32), f700(listed({Value(176.0), Value(170.0), Value(156.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11747, NM(227), SITE(7518), t11748, uint32_t(5)); }); });
(void)f713(V3_11005, add(x_11006, Value(0.03)), 0.1, (w_11008 - 0.06), 1.18, 3.0, Value(90.0), undefined, r_10891, heap5_10919);
(void)f710(MISSING, heap5_10919, c2_10877, G14_10890, css11_10878, I2_10893, T4_10871, n3_10883);
(void)({ const Value t11749 = V3_11005; ({ const Value t11750[] = {({ const Value t11751 = listed({Value(0.1), Value(0.49), Value(0.89)}); ({ const Value t11752[] = {Value(function(w718, "", 1, {x_11006, Value(w_11008)}, 2))}; invoke(t11751, NM(41), SITE(7519), t11752, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t11749, NM(205), SITE(7520), t11750, uint32_t(3)); }); });
(void)({ const Value t11753 = V3_11005; ({ const Value t11754[] = {Value((num(x_11006) - 0.04)), Value(1.32), Value((w_11008 + 0.08)), Value(0.06), f700(get(T4_10871, NM(833), SITE(7521)), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11753, NM(227), SITE(7522), t11754, uint32_t(6)); }); });
return undefined;
}
// function 28198
static Sleeper g849(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11621 = c[0]; 
Value v_11622 = (co_await Each{({ const Value t13453 = S37_11621; ({ const Value t13454[] = {made(SHAPE(180), {TX(913), TX(927), Value((num(({ const Value t13455 = get(get(S37_11621, NM(897), SITE(8554)), NM(826), SITE(8555)); !t13455.none() ? t13455 : Value(0.0); })) - 5.0)), TX(928), TX(929)})}; invoke(t13453, NM(898), SITE(8556), t13454, uint32_t(1)); }); })});
if (!truthy(v_11622)) {
co_return undefined;
}
(void)({ const Value t13456 = S37_11621; ({ const Value t13457[] = {TX(930), Value((-14.0)), v_11622}; invoke(t13456, NM(870), SITE(8557), t13457, uint32_t(3)); }); });
Value l_11623 = ({ const Value t13458[] = {S37_11621, listed({TX(925), TX(702), TX(925), TX(867)}), ({ const Value t13459 = S37_11621; ({ const Value t13460[] = {Value(3.0), Value(4.0)}; invoke(t13459, NM(887), SITE(8558), t13460, uint32_t(2)); }); }), TX(32), Value(0.8)}; call(G.group_920, undefined, t13458, uint32_t(5)); });
(void)(co_await Each{({ const Value t13461 = S37_11621; ({ Arr* t13462 = array(1); spread(t13462, ({ const Value t13463 = l_11623; ({ const Value t13464[] = {Value(function(w850, "", 2, {v_11622, S37_11621}, 2))}; invoke(t13463, NM(41), SITE(8559), t13464, uint32_t(1)); }); })); const Value t13462r = invoke(t13461, NM(232), SITE(8560), t13462->a, uint32_t(t13462->n)); keep(t13462); t13462r; }); })});
(void)({ const Value t13465 = l_11623; ({ const Value t13466[] = {Value(function(w851, "", 1, {}, 2))}; invoke(t13465, NM(12), SITE(8561), t13466, uint32_t(1)); }); });
for (Walk t13467(l_11623); t13467.next();) { Value a2_11627 = t13467.now();
{
(void)(co_await Each{({ const Value t13468 = a2_11627; ({ const Value t13469[] = {({ const Value t13470 = S37_11621; ({ const Value t13471[] = {TX(931), TX(452), TX(47)}; invoke(t13470, NM(887), SITE(8562), t13471, uint32_t(3)); }); }), ({ const Value t13472 = S37_11621; ({ const Value t13473[] = {Value(2.0), Value(3.0)}; invoke(t13472, NM(86), SITE(8563), t13473, uint32_t(2)); }); })}; invoke(t13468, NM(890), SITE(8564), t13469, uint32_t(2)); }); })});
(void)({ const Value t13474 = S37_11621; ({ const Value t13475[] = {TX(932), Value((-24.0)), a2_11627}; invoke(t13474, NM(870), SITE(8565), t13475, uint32_t(3)); }); });
(void)({ const Value t13476 = TX(529); set(a2_11627, NM(10), t13476, SITE(8566)); t13476; });
(void)({ const Value t13479 = ({ const Value t13477 = S37_11621; ({ const Value t13478[] = {TX(333), TX(933), TX(934), TX(935)}; invoke(t13477, NM(887), SITE(8567), t13478, uint32_t(4)); }); }); set(a2_11627, NM(121), t13479, SITE(8568)); t13479; });
(void)({ const Value t13480 = S37_11621; ({ const Value t13481[] = {({ const Value t13482 = Value(function(w852, "", 0, {a2_11627, S37_11621}, 0)); call(t13482, undefined, nullptr, uint32_t(0)); })}; invoke(t13480, NM(283), SITE(8569), t13481, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t13483 = S37_11621; ({ const Value t13484[] = {Value(function(w853, "", 0, {S37_11621}, 2)), Value(40.0)}; invoke(t13483, NM(903), SITE(8570), t13484, uint32_t(2)); }); })});
(void)({ const Value t13485 = v_11622; invoke(t13485, NM(900), SITE(8571), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t13486 = S37_11621; ({ const Value t13487[] = {Value(1.0)}; invoke(t13486, NM(822), SITE(8572), t13487, uint32_t(1)); }); })});
(void)({ const Value t13488 = v_11622; invoke(t13488, NM(901), SITE(8573), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w849(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g849(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28215
Value w854(const Call& c) { (void)c;     Value a2_11628 = c[0]; 
return ({ const Value t13502 = get(a2_11628, NM(904), SITE(8586)); truthy(t13502) ? t13502 : get(a2_11628, NM(896), SITE(8587)); });
}
// function 28667
Value w933(const Call& c) { (void)c;     Value a2_11783 = c[0]; 
return ({ const Value t14455 = a2_11783; ({ const Value t14456[] = {Value(1.0), made(SHAPE(169), {Value(0.8)})}; invoke(t14455, NM(892), SITE(9243), t14456, uint32_t(2)); }); });
}
// function 28880
Value w973(const Call& c) { (void)c;     Value a2_11864 = c[0]; 
return ({ const Value t14939 = a2_11864; ({ const Value t14940[] = {TX(712), Value(2.0)}; invoke(t14939, NM(890), SITE(9581), t14940, uint32_t(2)); }); });
}
// function 29050
static Sleeper g998(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11919 = c[0]; 
Value a2_11920 = ({ const Value t15313 = S37_11919; ({ const Value t15314[] = {TX(893), TX(35)}; invoke(t15313, NM(888), SITE(9835), t15314, uint32_t(2)); }); }); Value b_11921 = ({ const Value t15315 = S37_11919; ({ const Value t15316[] = {TX(893), TX(32)}; invoke(t15315, NM(888), SITE(9836), t15316, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15317 = S37_11919; ({ const Value t15318[] = {({ const Value t15319 = a2_11920; ({ const Value t15320[] = {Value((num(get(S37_11919, NM(0), SITE(9837))) - 0.75)), get(S37_11919, NM(74), SITE(9838))}; invoke(t15319, NM(886), SITE(9839), t15320, uint32_t(2)); }); }), ({ const Value t15321 = b_11921; ({ const Value t15322[] = {add(get(S37_11919, NM(0), SITE(9840)), Value(0.75)), get(S37_11919, NM(74), SITE(9841))}; invoke(t15321, NM(886), SITE(9842), t15322, uint32_t(2)); }); })}; invoke(t15317, NM(232), SITE(9843), t15318, uint32_t(2)); }); })});
(void)({ const double t15323 = 1.0; set(a2_11920, NM(85), Value(t15323), SITE(9844)); t15323; });
(void)({ const double t15324 = (-1.0); set(b_11921, NM(85), Value(t15324), SITE(9845)); t15324; });
{ double i_11922 = 0.0;
for (; (i_11922 < 2.0); (i_11922 = (i_11922 + 1.0))) {
(void)(co_await Each{({ const Value t15326 = S37_11919; ({ const Value t15327[] = {({ const Value t15328 = a2_11920; ({ const Value t15329[] = {TX(889), Value(3.4)}; invoke(t15328, NM(890), SITE(9846), t15329, uint32_t(2)); }); }), ({ const Value t15330 = b_11921; ({ const Value t15331[] = {TX(889), Value(3.4)}; invoke(t15330, NM(890), SITE(9847), t15331, uint32_t(2)); }); })}; invoke(t15326, NM(232), SITE(9848), t15327, uint32_t(2)); }); })});
} }
(void)(co_await Each{({ const Value t15332 = a2_11920; ({ const Value t15333[] = {TX(900), Value(1.6), made(SHAPE(92), {TX(674)})}; invoke(t15332, NM(890), SITE(9849), t15333, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15334[] = {S37_11919, a2_11920, b_11921, ({ const Value t15335 = S37_11919; ({ const Value t15336[] = {Value(8.0), Value(14.0)}; invoke(t15335, NM(86), SITE(9850), t15336, uint32_t(2)); }); })}; call(G.chat_5348, undefined, t15334, uint32_t(4)); })});
(void)(co_await Each{({ const Value t15337 = S37_11919; ({ const Value t15338[] = {({ const Value t15339 = a2_11920; ({ const Value t15340[] = {TX(889), Value(3.4)}; invoke(t15339, NM(890), SITE(9851), t15340, uint32_t(2)); }); }), ({ const Value t15341 = b_11921; ({ const Value t15342[] = {TX(889), Value(3.4)}; invoke(t15341, NM(890), SITE(9852), t15342, uint32_t(2)); }); })}; invoke(t15337, NM(232), SITE(9853), t15338, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15343 = S37_11919; ({ const Value t15344[] = {({ const Value t15345 = a2_11920; ({ const Value t15346[] = {Value((-1.0))}; invoke(t15345, NM(892), SITE(9854), t15346, uint32_t(1)); }); }), ({ const Value t15347 = b_11921; ({ const Value t15348[] = {Value(1.0)}; invoke(t15347, NM(892), SITE(9855), t15348, uint32_t(1)); }); })}; invoke(t15343, NM(232), SITE(9856), t15344, uint32_t(2)); }); })});
co_return undefined;
}
Value w998(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g998(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29617
Value w1076(const Call& c) { (void)c;     Value r_12098 = c[0]; 
return Value(({ const double t16629 = 0.0; set(r_12098, NM(727), Value(t16629), SITE(10694)); t16629; }));
}
// function 29619
Value w1078(const Call& c) { (void)c;     Value r_12100 = c[0]; 
return Value(({ const bool t16632 = true; set(r_12100, NM(896), Value(t16632), SITE(10698)); t16632; }));
}
// function 30287
Value w1145(const Call& c) { (void)c;     Value m3_12249 = c[0]; 
(void)({ const double t18001 = 0.0; set(m3_12249, NM(603), Value(t18001), SITE(11676)); t18001; });
(void)({ const double t18002 = 0.0; set(m3_12249, NM(727), Value(t18002), SITE(11677)); t18002; });
(void)({ const Value t18003 = TX(1018); set(m3_12249, NM(914), t18003, SITE(11678)); t18003; });
return undefined;
}
// function 31442
Value w1281(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12631 = c.fn->held_()[0]; const Value at11_12637 = c.fn->held_()[1];  Value a2_12638 = c[0]; Value i_12639 = c[1]; 
return ({ const Value t20445[] = {S37_12631, a2_12638, add(at11_12637, Value(((num(i_12639) - 1.0) * 0.9))), ({ const Value t20446 = S37_12631; ({ const Value t20447[] = {Value(0.3), Value(0.6)}; invoke(t20446, NM(86), SITE(13213), t20447, uint32_t(2)); }); })}; call(G.leap_5340, undefined, t20445, uint32_t(4)); });
}
// moon 32934
Value f1314(Value P14_12776) { Globals& G = *now_; 
Value MO_12777 = listed({TX(40)});
(void)({ Value t21295 = made(SHAPE(249), {TX(49), Value(3.0)}); f1315(TX(1284), 0.0, t21295, Value(function(w1318, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21296 = made(SHAPE(249), {listed({TX(49), TX(659)}), Value(3.0)}); f1315(TX(1285), 0.0, t21296, Value(function(w1319, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21297 = made(SHAPE(249), {listed({TX(650), TX(659)}), Value(6.0)}); f1315(TX(1286), 0.0, t21297, Value(function(w1320, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21298 = made(SHAPE(249), {listed({TX(659), TX(650), TX(49)}), Value(5.0)}); f1315(TX(1287), 0.0, t21298, Value(function(w1321, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21299 = made(SHAPE(249), {listed({TX(659), TX(650)}), Value(7.0)}); f1315(TX(1288), 0.0, t21299, Value(function(w1327, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21300 = made(SHAPE(249), {listed({TX(49), TX(659)}), Value(4.0)}); f1315(TX(1289), 2.0, t21300, Value(function(w1332, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21301 = made(SHAPE(249), {listed({TX(659), TX(49)}), Value(4.0)}); f1315(TX(1290), 1.0, t21301, Value(function(w1333, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21302 = made(SHAPE(262), {listed({TX(49), TX(659)}), Value(6.0), TX(1251)}); f1315(TX(1291), 2.0, t21302, Value(function(w1336, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21303 = made(SHAPE(262), {listed({TX(659), TX(49)}), Value(6.0), TX(1251)}); f1315(TX(1292), 3.0, t21303, Value(function(w1341, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21304 = made(SHAPE(263), {TX(650), Value(1.0), TX(1251), Value(true)}); f1315(TX(1293), 3.0, t21304, Value(function(w1344, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21305 = made(SHAPE(249), {listed({TX(650), TX(659)}), Value(5.0)}); f1316(TX(1294), 0.0, t21305, Value(function(w1345, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21306 = made(SHAPE(249), {listed({TX(49), TX(659), TX(650)}), Value(3.4)}); f1316(TX(1295), 0.0, t21306, Value(function(w1352, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21307 = made(SHAPE(249), {listed({TX(49), TX(659)}), Value(3.0)}); f1317(TX(1296), 0.0, t21307, Value(function(w1353, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21308 = made(SHAPE(252), {TX(49), Value(1.0), TX(1236)}); f1317(TX(1297), 0.0, t21308, Value(function(w1354, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21309 = made(SHAPE(249), {listed({TX(659), TX(650)}), Value(5.0)}); f1316(TX(1298), 1.0, t21309, Value(function(w1355, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21310 = made(SHAPE(249), {listed({TX(49), TX(659), TX(650)}), Value(6.0)}); f1316(TX(1299), 1.0, t21310, Value(function(w1356, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21311 = made(SHAPE(249), {listed({TX(49), TX(659)}), Value(6.0)}); f1316(TX(1300), 1.0, t21311, Value(function(w1363, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21312 = made(SHAPE(249), {listed({TX(659), TX(650)}), Value(5.0)}); f1316(TX(1301), 1.0, t21312, Value(function(w1370, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21313 = made(SHAPE(262), {TX(49), Value(6.0), TX(1251)}); f1316(TX(1302), 2.0, t21313, Value(function(w1371, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21314 = made(SHAPE(249), {listed({TX(49), TX(659)}), Value(4.0)}); f1316(TX(1303), 2.0, t21314, Value(function(w1377, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ Value t21315 = made(SHAPE(262), {listed({TX(49), TX(659)}), Value(6.0), TX(1251)}); f1316(TX(1304), 3.0, t21315, Value(function(w1380, "", 1, {}, 0)), P14_12776, MO_12777); });
(void)({ G.idle_5347; undefined; });
return undefined;
}
// function 33092
static Sleeper g1344(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12851 = c[0]; 
Value v_12852 = ({ const Value t21734 = S37_12851; ({ const Value t21735[] = {({ Obj* t21736 = object(4); copyInto(t21736, ({ const Value t21737 = S37_12851; ({ const Value t21738[] = {TX(653)}; invoke(t21737, NM(877), SITE(14049), t21738, uint32_t(1)); }); })); t21736->put(NM(115), Value(0.0)); t21736->put(NM(111), Value(0.0)); t21736->put(NM(114), Value(0.0)); Value{t21736}; }), TX(32)}; invoke(t21734, NM(888), SITE(14050), t21735, uint32_t(2)); }); });
(void)({ const double t21739 = 0.82; set(v_12852, NM(107), Value(t21739), SITE(14051)); t21739; });
(void)({ const double t21740 = 1.0; set(v_12852, NM(938), Value(t21740), SITE(14052)); t21740; });
(void)(co_await Each{({ const Value t21741 = v_12852; ({ const Value t21742[] = {add(get(S37_12851, NM(0), SITE(14053)), Value(1.6)), get(S37_12851, NM(74), SITE(14054)), made(SHAPE(169), {Value(0.5)})}; invoke(t21741, NM(886), SITE(14055), t21742, uint32_t(3)); }); })});
(void)({ const double t21743 = (-1.0); set(v_12852, NM(85), Value(t21743), SITE(14056)); t21743; });
Value a2_12853 = ({ const Value t21744 = S37_12851; ({ const Value t21745[] = {TX(660), TX(35), Value(14.1)}; invoke(t21744, NM(888), SITE(14057), t21745, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21746 = S37_12851; ({ const Value t21747[] = {({ const Value t21748 = v_12852; ({ const Value t21749[] = {TX(48), Value(9.0)}; invoke(t21748, NM(890), SITE(14058), t21749, uint32_t(2)); }); }), ({ const Value t21750 = a2_12853; ({ const Value t21751[] = {Value((num(get(S37_12851, NM(0), SITE(14059))) - 3.0)), Value(14.1), G.slow2_948}; invoke(t21750, NM(886), SITE(14060), t21751, uint32_t(3)); }); })}; invoke(t21746, NM(232), SITE(14061), t21747, uint32_t(2)); }); })});
(void)({ const double t21752 = 1.0; set(a2_12853, NM(85), Value(t21752), SITE(14062)); t21752; });
(void)(co_await Each{({ const Value t21753 = a2_12853; ({ const Value t21754[] = {TX(907), Value(1.6)}; invoke(t21753, NM(890), SITE(14063), t21754, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21755 = S37_12851; ({ const Value t21756[] = {({ const Value t21757 = v_12852; ({ const Value t21758[] = {TX(771), Value(2.6)}; invoke(t21757, NM(890), SITE(14064), t21758, uint32_t(2)); }); }), ({ const Value t21759 = a2_12853; ({ const Value t21760[] = {TX(47), Value(3.0)}; invoke(t21759, NM(890), SITE(14065), t21760, uint32_t(2)); }); })}; invoke(t21755, NM(232), SITE(14066), t21756, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21761 = a2_12853; ({ const Value t21762[] = {TX(940), Value(2.4)}; invoke(t21761, NM(890), SITE(14067), t21762, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21763 = v_12852; ({ const Value t21764[] = {TX(889), Value(2.2)}; invoke(t21763, NM(890), SITE(14068), t21764, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21765 = a2_12853; ({ const Value t21766[] = {TX(716), Value(4.0), made(SHAPE(175), {Value((-1.0)), TX(46)})}; invoke(t21765, NM(890), SITE(14069), t21766, uint32_t(3)); }); })});
(void)({ const double t21767 = 1.0; set(v_12852, NM(85), Value(t21767), SITE(14070)); t21767; });
(void)(co_await Each{({ const Value t21768 = v_12852; ({ const Value t21769[] = {add(element(get(S37_12851, NM(288), SITE(14071)), 1.0), Value(3.0)), get(S37_12851, NM(74), SITE(14072)), made(SHAPE(169), {Value(0.9)})}; invoke(t21768, NM(886), SITE(14073), t21769, uint32_t(3)); }); })});
(void)({ const bool t21770 = true; set(v_12852, NM(896), Value(t21770), SITE(14074)); t21770; });
(void)(co_await Each{({ const Value t21771 = a2_12853; ({ const Value t21772[] = {TX(663), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t21771, NM(890), SITE(14075), t21772, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21773 = a2_12853; ({ const Value t21774[] = {TX(969), Value(2.4)}; invoke(t21773, NM(890), SITE(14076), t21774, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21775 = a2_12853; ({ const Value t21776[] = {TX(773), Value(2.0)}; invoke(t21775, NM(890), SITE(14077), t21776, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21777 = a2_12853; ({ const Value t21778[] = {Value((-1.0)), G.slow2_948}; invoke(t21777, NM(892), SITE(14078), t21778, uint32_t(2)); }); })});
co_return undefined;
}
Value w1344(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1344(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// col 35206
Value f1419(Value o_13164, Value css11_13152, Value mixc12_13153, Value L2_13154, double air_13160) { 
return ({ const Value t22813[] = {({ const Value t22814[] = {({ const Value t22815[] = {({ const Value t22816 = L2_13154; ({ const Value t22817[] = {o_13164}; invoke(t22816, NM(229), SITE(14894), t22817, uint32_t(1)); }); }), get(L2_13154, NM(238), SITE(14895)), Value((air_13160 * 0.8))}; call(mixc12_13153, undefined, t22815, uint32_t(3)); }), get(L2_13154, NM(62), SITE(14896)), Value((0.35 * num(get(L2_13154, NM(179), SITE(14897)))))}; call(mixc12_13153, undefined, t22814, uint32_t(3)); })}; call(css11_13152, undefined, t22813, uint32_t(1)); });
}
Value w1419(const Call& c) { (void)c; const Value css11_13152 = c.fn->held_()[0]; const Value mixc12_13153 = c.fn->held_()[1]; const Value L2_13154 = c.fn->held_()[2]; const double air_13160 = num(c.fn->held_()[3]); return Value(f1419(c[0], css11_13152, mixc12_13153, L2_13154, air_13160)); }
// function 36109
Value w1439(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_13187 = c.fn->held_()[0]; const Value C3_13196 = c.fn->held_()[1]; const Value q2_13193 = c.fn->held_()[2]; const Value o_13192 = c.fn->held_()[3];   
(void)({ const Value t23089 = c2_13187; invoke(t23089, NM(54), SITE(15151), nullptr, uint32_t(0)); });
(void)({ const Value t23090 = c2_13187; invoke(t23090, NM(132), SITE(15152), nullptr, uint32_t(0)); });
(void)({ const Value t23091 = get(C3_13196, NM(240), SITE(15153)); set(c2_13187, NM(131), t23091, SITE(15154)); t23091; });
double L2_13298 = ({ Value t23092 = get(q2_13193, NM(969), SITE(15155)); (num(t23092) - num(element(get(q2_13193, NM(571), SITE(15156)), 1.0))); }); Value e_13299 = ({ const bool t23093 = less(get(o_13192, NM(727), SITE(15157)), Value(0.5), 1); !t23093 ? Value(t23093) : get(q2_13193, NM(313), SITE(15158)); }); const Value t23094 = listOf((truthy(e_13299) ? listed({Value(0.32), Value(((-num(element(get(q2_13193, NM(571), SITE(15159)), 1.0))) + 0.1))}) : listed({Value((truthy(get(q2_13193, NM(313), SITE(15160))) ? 0.14 : 0.16)), Value((truthy(get(q2_13193, NM(313), SITE(15161))) ? (L2_13298 * 0.88) : (L2_13298 * 0.96)))}))); Value hx7_13300 = element(t23094, 0.0); Value hy2_13301 = element(t23094, 1.0);
(void)({ const Value t23095 = get(C3_13196, NM(240), SITE(15162)); set(c2_13187, NM(49), t23095, SITE(15163)); t23095; });
(void)({ const Value t23096 = c2_13187; ({ const Value t23097[] = {add(hx7_13300, Value(0.04)), hy2_13301, Value((truthy(get(q2_13193, NM(313), SITE(15164))) ? 0.07 : 0.1)), Value((truthy(get(q2_13193, NM(313), SITE(15165))) ? 0.045 : 0.07)), Value(0.0), Value(0.0), Value(G.TAU20_1007)}; invoke(t23096, NM(133), SITE(15166), t23097, uint32_t(7)); }); });
(void)({ const Value t23098 = c2_13187; invoke(t23098, NM(134), SITE(15167), nullptr, uint32_t(0)); });
(void)({ const Value t23099 = c2_13187; invoke(t23099, NM(132), SITE(15168), nullptr, uint32_t(0)); });
if (truthy(get(q2_13193, NM(313), SITE(15169)))) {
{
(void)({ const Value t23100 = c2_13187; ({ const Value t23101[] = {add(hx7_13300, Value(0.08)), add(hy2_13301, Value(0.03))}; invoke(t23100, NM(139), SITE(15170), t23101, uint32_t(2)); }); });
(void)({ const Value t23102 = c2_13187; ({ const Value t23103[] = {add(hx7_13300, Value(0.2)), Value((num(hy2_13301) - 0.06))}; invoke(t23102, NM(138), SITE(15171), t23103, uint32_t(2)); }); });
(void)({ const Value t23104 = c2_13187; ({ const Value t23105[] = {add(hx7_13300, Value(0.08)), Value((num(hy2_13301) - 0.04))}; invoke(t23104, NM(138), SITE(15172), t23105, uint32_t(2)); }); });
(void)({ const Value t23106 = get(C3_13196, NM(755), SITE(15173)); set(c2_13187, NM(49), t23106, SITE(15174)); t23106; });
}
} else {
{
(void)({ const Value t23107 = c2_13187; ({ const Value t23108[] = {add(hx7_13300, Value(0.1)), add(hy2_13301, Value(0.03))}; invoke(t23107, NM(139), SITE(15175), t23108, uint32_t(2)); }); });
(void)({ const Value t23109 = c2_13187; ({ const Value t23110[] = {add(hx7_13300, Value(0.27)), Value((num(hy2_13301) - 0.01))}; invoke(t23109, NM(138), SITE(15176), t23110, uint32_t(2)); }); });
(void)({ const Value t23111 = c2_13187; ({ const Value t23112[] = {add(hx7_13300, Value(0.1)), Value((num(hy2_13301) - 0.05))}; invoke(t23111, NM(138), SITE(15177), t23112, uint32_t(2)); }); });
(void)({ const Value t23113 = get(C3_13196, NM(976), SITE(15178)); set(c2_13187, NM(49), t23113, SITE(15179)); t23113; });
}
}
(void)({ const Value t23114 = c2_13187; invoke(t23114, NM(134), SITE(15180), nullptr, uint32_t(0)); });
(void)({ const Value t23115 = c2_13187; invoke(t23115, NM(61), SITE(15181), nullptr, uint32_t(0)); });
return undefined;
}
// put5 38316
Value f1492(double dy_13829, double w_13830, Value col_13831, double a2_13832, Value A3_13818, Value c2_13816, Value tone3_13819, Value l_13822, Value n3_13824) { if (missing(a2_13832)) a2_13832 = 1.0; 
(void)({ const double t24238 = (num(A3_13818) * a2_13832); set(c2_13816, NM(151), Value(t24238), SITE(15905)); t24238; });
(void)({ const Value t24240 = ({ const Value t24239[] = {col_13831}; call(tone3_13819, undefined, t24239, uint32_t(1)); }); set(c2_13816, NM(131), t24240, SITE(15906)); t24240; });
(void)({ const double t24241 = w_13830; set(c2_13816, NM(135), Value(t24241), SITE(15907)); t24241; });
(void)f1491(dy_13829, c2_13816, l_13822, n3_13824);
(void)({ const Value t24242 = c2_13816; invoke(t24242, NM(136), SITE(15908), nullptr, uint32_t(0)); });
return undefined;
}
// e0 43776
double f1691(Value X_15214, Value world_15190, Value noise3_15199, Value sd_15203, Value calm2_15209) { Globals& G = *now_; 
return ({ double t27538 = ({ double t27536 = (num(({ const Value t27532[] = {({ const Value t27533 = world_15190; ({ const Value t27534[] = {X_15214}; invoke(t27533, NM(87), SITE(18230), t27534, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t27532, uint32_t(1)); })) - 0.25); (t27536 - (0.55 * num(({ const Value t27535[] = {sd_15203, Value(1741.0), Value((num(X_15214) / 7.0))}; call(noise3_15199, undefined, t27535, uint32_t(3)); })))); }); (t27538 - ((0.3 * num(({ const Value t27537[] = {sd_15203, Value(1742.0), Value((num(X_15214) / 1.9))}; call(noise3_15199, undefined, t27537, uint32_t(3)); }))) * num(calm2_15209))); });
}
Value w1691(const Call& c) { (void)c; const Value world_15190 = c.fn->held_()[0]; const Value noise3_15199 = c.fn->held_()[1]; const Value sd_15203 = c.fn->held_()[2]; const Value calm2_15209 = c.fn->held_()[3]; return Value(f1691(c[0], world_15190, noise3_15199, sd_15203, calm2_15209)); }
// one7 45840
Value f1800(Value q2_16334, Value n3_16335, Value z_16301, Value f3_16194, Value dz_16195, Value r_16296, double id_16320, double seed2_16321, Value stay_16208, Value X_16318, double m3_16302, Value carX_16201, double at11_16315, double dr_16306, Value s2_16196, double come_16319, Value yh_16193, Value box10_16190, double soon2_16213, Value right_16191, Value here3_16199, double clear_16206, Value L2_16189, Value H5_16202, Value K_16187, Value cx_16204, Value rain2_16207, Box* SPOT2_16222, Box* drawn_16217, Value time_16198, Value c2_16188) { 
Value Z5_16336 = add(z_16301, element(q2_16334, 2.0)); double M6_16337 = (num(f3_16194) / num(add(Z5_16336, dz_16195)));
(void)({ Value t29332 = element(q2_16334, 0.0); double t29333 = (id_16320 + (num(add(n3_16335, Value(1.0))) * 100000000.0)); double t29334 = (seed2_16321 + (17.0 * num(add(n3_16335, Value(1.0))))); Value t29335 = (truthy(stay_16208) ? add(X_16318, Value((num(element(q2_16334, 1.0)) * m3_16302))) : add(carX_16201, Value((((num(add(Value(at11_16315), element(q2_16334, 1.0))) - dr_16306) - num(s2_16196)) * M6_16337)))); Value t29336 = element(q2_16334, 3.0); Value t29337 = element(q2_16334, 4.0); Value t29338 = element(q2_16334, 5.0); f1797(r_16296, t29332, t29333, t29334, Z5_16336, M6_16337, t29335, t29336, t29337, t29338, come_16319, Value(({ Value t29331 = element(q2_16334, 6.0); (num(t29331) * num(get(r_16296, NM(1201), SITE(19153)))); })), undefined, undefined, undefined, f3_16194, yh_16193, dz_16195, box10_16190, soon2_16213, right_16191, here3_16199, clear_16206, L2_16189, H5_16202, K_16187, cx_16204, stay_16208, rain2_16207, carX_16201, SPOT2_16222, drawn_16217, time_16198, c2_16188); });
return undefined;
}
// function 48757
Value w1843(const Call& c) { Globals& G = *now_; (void)c;   const double b_16790 = num(c.fn->held_()[0]);  Value u_16794 = c[0]; 
double o_16795 = (({ double t30203 = Jround(({ Value t30202 = ({ const Value t30201[] = {u_16794}; call(G.clamp_25, undefined, t30201, uint32_t(1)); }); (num(t30202) * (G.TX_1343 - 1.0)); })); (t30203 * num(G.NV_1317)); }) * 3.0);
return ({ Value t30204 = f1838(o_16795, Value(0.8), undefined); f1842(t30204, f1838(o_16795, Value(13.0), undefined), b_16790); });
}
// function 49780
Value w1869(const Call& c) { Globals& G = *now_; (void)c;   const Value l_17080 = c.fn->held_()[0];  Value q2_17082 = c[0]; 
return ({ const Value t30617 = ({ const Value t30614 = G.DOGGY_1421; ({ const Value t30615[] = {get(q2_17082, NM(18), SITE(19793))}; invoke(t30614, NM(10), SITE(19794), t30615, uint32_t(1)); }); }); !truthy(t30617) ? t30617 : Value((std::fabs(({ Value t30616 = get(q2_17082, NM(81), SITE(19795)); (num(t30616) - num(get(get(l_17080, NM(555), SITE(19796)), NM(81), SITE(19797)))); })) < 130.0)); });
}
// r 50202
Value f1880(double q2_17419, Value world_17095, Box* i_17409, Box* j_17410) { Globals& G = *now_; 
return ({ const Value t32130[] = {get(world_17095, NM(72), SITE(20887)), Value((921.0 + q2_17419)), i_17409->v, j_17410->v}; call(G.hash_29, undefined, t32130, uint32_t(4)); });
}
// T5 50877
Value f1911(double i_17675, Box* B8_17246, Box* Y_17245, Value RIM3_17249, Value cap4_17672, Box* RG_17107, Box* ra_17141, Box* rb_17142, Value world_17095, double n3_17660, double i0_17663) { Globals& G = *now_; 
return ({ Value t32750 = ({ const Value t32738[] = {element(B8_17246->v, i_17675), element(Y_17245->v, i_17675), ({ const Value t32739[] = {element(RIM3_17249, i_17675), Value(0.0), Value(26.0)}; call(G.ease_28, undefined, t32739, uint32_t(3)); })}; call(G.mix_26, undefined, t32738, uint32_t(3)); }); add(t32750, Value(({ Value t32749 = ({ const Value t32740[] = {element(RIM3_17249, i_17675), Value(0.0), Value(26.0)}; call(G.ease_28, undefined, t32740, uint32_t(3)); }); (num(t32749) * ({ Value t32748 = add(cap4_17672, Value(({ double t32746 = ({ Value t32741 = element(B8_17246->v, i_17675); (num(t32741) - num(element(Y_17245->v, i_17675))); }); (t32746 * num(({ Value t32745 = ({ const Value t32743 = ({ const Value t32742 = get(element(RG_17107->v, ra_17141->v), NM(1382), SITE(21222)); truthy(t32742) ? t32742 : get(element(RG_17107->v, rb_17142->v), NM(1382), SITE(21223)); }); truthy(t32743) ? t32743 : Value(0.16); }); add(t32745, Value((0.12 * num(({ const Value t32744[] = {get(world_17095, NM(72), SITE(21224)), Value((742.0 + n3_17660)), Value(((i0_17663 + i_17675) / 5.0))}; call(G.noise_30, undefined, t32744, uint32_t(3)); }))))); }))); }))); Jmin(num(t32748), ({ Value t32747 = element(B8_17246->v, i_17675); (num(t32747) - num(element(Y_17245->v, i_17675))); })); })); }))); });
}
// done2 51474
Value f1968(Box* c2_17093) { 
(void)({ const Value t34309 = c2_17093->v; invoke(t34309, NM(134), SITE(22144), nullptr, uint32_t(0)); });
(void)({ const Value t34310 = c2_17093->v; invoke(t34310, NM(136), SITE(22145), nullptr, uint32_t(0)); });
return undefined;
}
Value w1968(const Call& c) { (void)c; Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f1968(c2_17093)); }
// tall 52610
double f2024(Value X_18526, Value g_18516, double m3_18520) { 
return ((0.78 * num(({ const Value t35270 = g_18516; ({ const Value t35271[] = {X_18526}; invoke(t35270, NM(603), SITE(22698), t35271, uint32_t(1)); }); }))) * m3_18520);
}
// dim6 53151
Value f2070(Value q2_18850, Box* tone3_17186, Value z_18832, Box* L2_17146, Value o_18831, Box* ground4_17179, Box* airy2_17184, Value st4_17096, Box* here3_17117) { Globals& G = *now_; 
Value p_18851 = ({ const Value t36200[] = {({ Value t36204 = (less(z_18832, Value(52.0), 1) ? z_18832 : Value(0.0)); f2114(t36204, ({ const Value t36201 = L2_17146->v; ({ const Value t36202[] = {({ const Value t36203[] = {q2_18850}; call(G.hex2_1311, undefined, t36203, uint32_t(1)); })}; invoke(t36201, NM(229), SITE(23267), t36202, uint32_t(1)); }); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117); }), G.BLACK6_1389, Value((less(z_18832, Value(52.0), 1) ? 0.15 : (truthy(get(o_18831, NM(1429), SITE(23268))) ? 0.1 : 0.24)))}; call(G.mixc_1313, undefined, t36200, uint32_t(3)); });
return (truthy(({ const Value t36209 = get(o_18831, NM(280), SITE(23271)); !truthy(t36209) ? t36209 : Value(less(get(L2_17146->v, NM(179), SITE(23272)), Value(0.01), 1)); })) ? ({ const Value t36205[] = {p_18851, ({ const Value t36206[] = {({ const Value t36207[] = {q2_18850}; call(G.hex2_1311, undefined, t36207, uint32_t(1)); }), Value(0.5)}; call(G.lampOn_873, undefined, t36206, uint32_t(2)); }), Value(({ double t36208 = (0.75 * num(get(o_18831, NM(280), SITE(23269)))); (t36208 * num(get(L2_17146->v, NM(179), SITE(23270)))); }))}; call(G.mixc_1313, undefined, t36205, uint32_t(3)); }) : p_18851);
}
// part 49879
Value f2099(Value q2_19080, Box* RG_17107, Box* ra_17141, Box* rt_17143, Box* rb_17142) { 
return ({ double t36689 = (truthy(element(element(RG_17107->v, ra_17141->v), q2_19080)) ? (1.0 - num(rt_17143->v)) : 0.0); add(Value(t36689), (truthy(element(element(RG_17107->v, rb_17142->v), q2_19080)) ? rt_17143->v : Value(0.0))); });
}
// h4 55202
Value f2225(double q2_19708, Value K_19685, Value o_19689) { Globals& G = *now_; 
return ({ const Value t37673[] = {get(get(K_19685, NM(90), SITE(24210)), NM(72), SITE(24211)), Value((763.0 + q2_19708)), get(o_19689, NM(78), SITE(24212)), get(o_19689, NM(86), SITE(24213))}; call(G.hash_29, undefined, t37673, uint32_t(4)); });
}
// function 59117
Value w2382(const Call& c) { (void)c;     Value v_20728 = c[0]; 
return Value((num(v_20728) * 0.8));
}
// function 63563
Value w2411(const Call& c) { Globals& G = *now_; (void)c;   const double a2_20938 = num(c.fn->held_()[0]); const double h4_20940 = num(c.fn->held_()[1]); const double w_20939 = num(c.fn->held_()[2]); const Value C3_20941 = c.fn->held_()[3];  Value K2_20960 = c[0]; Value P15_20961 = c[1]; 
(void)({ const Value t40233[] = {K2_20960, P15_20961, listed({listed({Value(a2_20938), Value(0.0)}), listed({Value(a2_20938), Value(h4_20940)}), listed({Value((a2_20938 + w_20939)), Value(h4_20940)}), listed({Value((a2_20938 + w_20939)), Value(0.0)})}), C3_20941, Value(0.34)}; call(G.wash3_1764, undefined, t40233, uint32_t(5)); });
(void)({ const Value t40234 = P15_20961; ({ const Value t40235[] = {Value((a2_20938 + (w_20939 / 2.0))), Value(2.0), Value((w_20939 * 0.7)), listed({Value(255.0), Value(210.0), Value(140.0)}), Value(0.34)}; invoke(t40234, NM(219), SITE(25777), t40235, uint32_t(5)); }); });
return undefined;
}
// function 64718
Value w2466(const Call& c) { (void)c;   const Value K_21312 = c.fn->held_()[0]; const Value load_21317 = c.fn->held_()[1];  Value P15_21323 = c[0]; 
(void)({ const Value t41073 = P15_21323; ({ const Value t41074[] = {listed({listed({listed({Value((-0.3)), Value(0.82)}), listed({Value((-1.12)), Value(0.82)})}), listed({listed({Value((-1.0)), Value(0.82)}), listed({Value((-0.55)), Value(0.36)})})}), get(K_21312, NM(196), SITE(26302)), Value(1.4)}; invoke(t41073, NM(205), SITE(26303), t41074, uint32_t(3)); }); });
(void)({ const Value t41075[] = {P15_21323}; call(load_21317, undefined, t41075, uint32_t(1)); });
return undefined;
}
// Q 65290
Value f2471(Value a2_21359, Value K_21349, Value X_21350, Value z_21351) { Globals& G = *now_; 
return ({ const Value t41155[] = {K_21349, add(X_21350, a2_21359), z_21351}; call(G.spot_1830, undefined, t41155, uint32_t(3)); });
}
Value w2471(const Call& c) { (void)c; const Value K_21349 = c.fn->held_()[0]; const Value X_21350 = c.fn->held_()[1]; const Value z_21351 = c.fn->held_()[2]; return Value(f2471(c[0], K_21349, X_21350, z_21351)); }
// hut5 66143
Value w2490(const Call& c) { Globals& G = *now_; (void)c;     Value K_21427 = c[0]; Value x_21428 = c[1]; Value y_21429 = c[2]; Value m3_21430 = c[3]; const Value t41354 = c[4]; needObject(t41354); Value i_21431 = get(t41354, NM(78), SITE(26461)); Value n3_21432 = get(t41354, NM(86), SITE(26462)); Value lit6_21433 = get(t41354, NM(180), SITE(26463)); Value z_21434 = get(t41354, NM(74), SITE(26464)); 
Value P14_21435 = ({ const Value t41355[] = {K_21427, x_21428, y_21429, m3_21430, ({ const Value t41356 = K_21427; ({ const Value t41357[] = {({ const Value t41358 = K_21427; ({ const Value t41359[] = {({ const Value t41360 = K_21427; ({ const Value t41361[] = {get(get(K_21427, NM(190), SITE(26465)), NM(62), SITE(26466)), G.BLACK8_1826, Value(0.5)}; invoke(t41360, NM(189), SITE(26467), t41361, uint32_t(3)); }); }), get(get(K_21427, NM(190), SITE(26468)), NM(238), SITE(26469)), ({ const Value t41362 = K_21427; ({ const Value t41363[] = {z_21434}; invoke(t41362, NM(256), SITE(26470), t41363, uint32_t(1)); }); })}; invoke(t41358, NM(189), SITE(26471), t41359, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t41364 = K_21427; ({ const Value t41365[] = {z_21434}; invoke(t41364, NM(256), SITE(26472), t41365, uint32_t(1)); }); })))))}; invoke(t41356, NM(188), SITE(26473), t41357, uint32_t(2)); }); })}; call(G.pen3_1569, undefined, t41355, uint32_t(5)); }); Value mat5_21436 = Value(function(w2491, "mat5", 1, {K_21427, z_21434}, 2)); Value h4_21437 = ({ const Value t41366[] = {get(get(K_21427, NM(90), SITE(26474)), NM(72), SITE(26475)), Value(765.0), i_21431}; call(G.hash_29, undefined, t41366, uint32_t(3)); });
(void)({ Value t41368 = get(K_21427, NM(99), SITE(26477)); ({ const Value t41367 = get(P14_21435, NM(196), SITE(26476)); set(t41368, NM(131), t41367, SITE(26478)); t41367; }); });
(void)({ const double t41369 = 0.7; set(get(K_21427, NM(99), SITE(26479)), NM(135), Value(t41369), SITE(26480)); t41369; });
{ double e_21439 = 0.0;
for (; ({ double t41371 = e_21439; (t41371 < (1.0 + double(i32((num(h4_21437) * 3.0)) | i32(0.0)))); }); (e_21439 = (e_21439 + 1.0))) {
if (less(({ const Value t41372[] = {i_21431, Value(e_21439), n3_21432}; call(G.hash_29, undefined, t41372, uint32_t(3)); }), Value(0.72), 0)) { (void)({ const Value t41373[] = {K_21427, P14_21435, mat5_21436, Value(({ double t41374 = (num(i_21431) * 5.0); (t41374 + e_21439); })), made(SHAPE(417), {Value((e_21439 * 6.4)), lit6_21433})}; call(G.rondavel_5502, undefined, t41373, uint32_t(5)); });
 } else { (void)({ const Value t41375[] = {K_21427, P14_21435, mat5_21436, Value(({ double t41376 = (num(i_21431) * 5.0); (t41376 + e_21439); })), made(SHAPE(418), {Value(((e_21439 * 6.4) - 2.0)), Value(5.6), lit6_21433, Value(false)})}; call(G.tinhouse_5503, undefined, t41375, uint32_t(5)); });
 }
} }
return undefined;
}
// function 67642
Value w2564(const Call& c) { (void)c;   const Value c2_22003 = c.fn->held_()[0];  Value p_22026 = c[0]; Value i_22027 = c[1]; 
return ({ const Value t42523 = c2_22003; const Value t42524 = element(t42523, (truthy(i_22027) ? TX(87) : TX(88))); ({ const Value t42525[] = {element(p_22026, 0.0), element(p_22026, 1.0)}; call(t42524, t42523, t42525, uint32_t(2)); }); });
}
// f3 69490
Value f2617(Value q2_22492, double d_22493, Value K_22472) { Globals& G = *now_; if (missing(d_22493)) d_22493 = 0.3; 
return ({ const Value t43562 = K_22472; ({ const Value t43563[] = {({ const Value t43564 = K_22472; ({ const Value t43565[] = {({ const Value t43566 = get(K_22472, NM(190), SITE(27852)); ({ const Value t43567[] = {q2_22492}; invoke(t43566, NM(229), SITE(27853), t43567, uint32_t(1)); }); }), G.BLACK10_1908, Value(d_22493)}; invoke(t43564, NM(189), SITE(27854), t43565, uint32_t(3)); }); })}; invoke(t43562, NM(188), SITE(27855), t43563, uint32_t(1)); }); });
}
// function 69645
Value w2627(const Call& c) { (void)c;   const double w_22575 = num(c.fn->held_()[0]);  Value y_22586 = c[0]; 
return listed({listed({Value(0.3), y_22586}), listed({Value((w_22575 - 0.3)), y_22586})});
}
// function 77903
Value w2791(const Call& c) { (void)c;   const double a2_24081 = num(c.fn->held_()[0]); const double w_24082 = num(c.fn->held_()[1]);  Value __24092 = c[0]; Value e_24093 = c[1]; 
return listed({listed({Value(a2_24081), Value((1.2 + (num(e_24093) * 0.6)))}), listed({Value((a2_24081 + w_24082)), Value((1.2 + (num(e_24093) * 0.6)))})});
}
// one7 83324
double f2896(double e_24998, Value Q_24982, Value z_24983, Value o_24984) { Globals& G = *now_; 
return double(i32(({ Value t48990 = ({ const Value t48988[] = {get(Q_24982, NM(72), SITE(30965)), Value(7122.0), Value(double(i32(num(z_24983)) | i32(0.0))), Value(e_24998)}; call(G.hash_29, undefined, t48988, uint32_t(4)); }); (num(t48990) * num(({ const Value t48989 = get(o_24984, NM(184), SITE(30966)); truthy(t48989) ? t48989 : Value(9.0); }))); })) | i32(0.0));
}
// flood 84101
Value f2993(Value K_25551, Value Q_25552, Value U2_25553, Value X_25554, Value r_25555) { Globals& G = *now_; 
if (truthy(get(K_25551, NM(1557), SITE(31741)))) {
return ({ const Value t50289[] = {K_25551, Q_25552, TX(1999), G.flood_5657, X_25554, Value(57.6), Value((less(r_25555, Value(0.5), 0) ? 0.0 : 1.0)), Value(36.0), Value(18.0)}; call(G.still4_2447, undefined, t50289, uint32_t(9)); });
}
const Value t50291 = listOf(({ const Value t50290[] = {K_25551, Q_25552, U2_25553, X_25554, Value(57.6)}; call(G.spot3_2448, undefined, t50290, uint32_t(5)); })); Value P14_25556 = element(t50291, 0.0); Value m3_25557 = element(t50291, 1.0); Value t_25558 = element(t50291, 2.0); const Value t50292 = K_25551; needObject(t50292); Value c2_25559 = get(t50292, NM(99), SITE(31742)); Value time_25560 = get(t50292, NM(94), SITE(31743)); double d_25561 = (less(r_25555, Value(0.5), 0) ? 1.0 : (-1.0)); double y_25562 = 11.0;
(void)({ const Value t50293 = P14_25556; ({ const Value t50294[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(y_25562)})})}), ({ const Value t50295[] = {listed({Value(112.0), Value(118.0), Value(124.0)})}; call(t_25558, undefined, t50295, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(m3_25557))))}; invoke(t50293, NM(205), SITE(31744), t50294, uint32_t(3)); }); });
(void)({ const Value t50296 = P14_25556; ({ const Value t50297[] = {Value((-1.1)), Value((y_25562 - 0.1)), Value(2.2), Value(0.7), ({ const Value t50298[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_25558, undefined, t50298, uint32_t(1)); }), Value(true)}; invoke(t50296, NM(204), SITE(31745), t50297, uint32_t(6)); }); });
Value g_25563 = ({ const Value t50299 = c2_25559; ({ const Value t50300[] = {({ const Value t50301 = P14_25556; ({ const Value t50302[] = {Value(0.0)}; invoke(t50301, NM(76), SITE(31746), t50302, uint32_t(1)); }); }), ({ const Value t50303 = P14_25556; ({ const Value t50304[] = {Value(y_25562)}; invoke(t50303, NM(198), SITE(31747), t50304, uint32_t(1)); }); }), ({ const Value t50305 = P14_25556; ({ const Value t50306[] = {Value((d_25561 * 8.0))}; invoke(t50305, NM(76), SITE(31748), t50306, uint32_t(1)); }); }), ({ const Value t50307 = P14_25556; ({ const Value t50308[] = {Value(0.0)}; invoke(t50307, NM(198), SITE(31749), t50308, uint32_t(1)); }); })}; invoke(t50299, NM(225), SITE(31750), t50300, uint32_t(4)); }); });
(void)({ const Value t50309 = g_25563; ({ const Value t50310[] = {Value(0.0), ({ const Value t50311 = K_25551; ({ const Value t50312[] = {listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.42)}; invoke(t50311, NM(188), SITE(31751), t50312, uint32_t(2)); }); })}; invoke(t50309, NM(226), SITE(31752), t50310, uint32_t(2)); }); });
(void)({ const Value t50313 = g_25563; ({ const Value t50314[] = {Value(1.0), ({ const Value t50315 = K_25551; ({ const Value t50316[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.03)}; invoke(t50315, NM(188), SITE(31753), t50316, uint32_t(2)); }); })}; invoke(t50313, NM(226), SITE(31754), t50314, uint32_t(2)); }); });
(void)({ const Value t50317 = g_25563; set(c2_25559, NM(49), t50317, SITE(31755)); t50317; });
(void)({ const Value t50318 = c2_25559; invoke(t50318, NM(132), SITE(31756), nullptr, uint32_t(0)); });
(void)({ const Value t50319 = c2_25559; ({ const Value t50320[] = {({ const Value t50321 = P14_25556; ({ const Value t50322[] = {Value((-0.9))}; invoke(t50321, NM(76), SITE(31757), t50322, uint32_t(1)); }); }), ({ const Value t50323 = P14_25556; ({ const Value t50324[] = {Value(y_25562)}; invoke(t50323, NM(198), SITE(31758), t50324, uint32_t(1)); }); })}; invoke(t50319, NM(139), SITE(31759), t50320, uint32_t(2)); }); });
(void)({ const Value t50325 = c2_25559; ({ const Value t50326[] = {({ const Value t50327 = P14_25556; ({ const Value t50328[] = {Value(0.9)}; invoke(t50327, NM(76), SITE(31760), t50328, uint32_t(1)); }); }), ({ const Value t50329 = P14_25556; ({ const Value t50330[] = {Value(y_25562)}; invoke(t50329, NM(198), SITE(31761), t50330, uint32_t(1)); }); })}; invoke(t50325, NM(138), SITE(31762), t50326, uint32_t(2)); }); });
(void)({ const Value t50331 = c2_25559; ({ const Value t50332[] = {({ const Value t50333 = P14_25556; ({ const Value t50334[] = {Value(((d_25561 * 8.0) + 5.0))}; invoke(t50333, NM(76), SITE(31763), t50334, uint32_t(1)); }); }), ({ const Value t50335 = P14_25556; ({ const Value t50336[] = {Value(0.0)}; invoke(t50335, NM(198), SITE(31764), t50336, uint32_t(1)); }); })}; invoke(t50331, NM(138), SITE(31765), t50332, uint32_t(2)); }); });
(void)({ const Value t50337 = c2_25559; ({ const Value t50338[] = {({ const Value t50339 = P14_25556; ({ const Value t50340[] = {Value(((d_25561 * 8.0) - 5.0))}; invoke(t50339, NM(76), SITE(31766), t50340, uint32_t(1)); }); }), ({ const Value t50341 = P14_25556; ({ const Value t50342[] = {Value(0.0)}; invoke(t50341, NM(198), SITE(31767), t50342, uint32_t(1)); }); })}; invoke(t50337, NM(138), SITE(31768), t50338, uint32_t(2)); }); });
(void)({ const Value t50343 = c2_25559; invoke(t50343, NM(134), SITE(31769), nullptr, uint32_t(0)); });
(void)({ const Value t50344 = TX(2000); set(c2_25559, NM(49), t50344, SITE(31770)); t50344; });
for (Walk t50345(listed({Value((-0.7)), Value(0.1)})); t50345.next();) { Value x_25564 = t50345.now();
(void)({ const Value t50346 = c2_25559; ({ const Value t50347[] = {({ const Value t50348 = P14_25556; ({ const Value t50349[] = {x_25564}; invoke(t50348, NM(76), SITE(31771), t50349, uint32_t(1)); }); }), ({ const Value t50350 = P14_25556; ({ const Value t50351[] = {Value((y_25562 + 0.4))}; invoke(t50350, NM(198), SITE(31772), t50351, uint32_t(1)); }); }), Value((0.6 * num(m3_25557))), Value((0.32 * num(m3_25557)))}; invoke(t50346, NM(235), SITE(31773), t50347, uint32_t(4)); }); });
}
(void)({ const Value t50352[] = {K_25551, ({ const Value t50353 = P14_25556; ({ const Value t50354[] = {Value(0.0)}; invoke(t50353, NM(76), SITE(31774), t50354, uint32_t(1)); }); }), ({ const Value t50355 = P14_25556; ({ const Value t50356[] = {Value((y_25562 + 0.2))}; invoke(t50355, NM(198), SITE(31775), t50356, uint32_t(1)); }); }), Value((3.4 * num(m3_25557))), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.8)}; call(G.glow2_1917, undefined, t50352, uint32_t(6)); });
(void)({ const Value t50359 = ({ const Value t50357 = K_25551; ({ const Value t50358[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.5)}; invoke(t50357, NM(188), SITE(31776), t50358, uint32_t(2)); }); }); set(c2_25559, NM(49), t50359, SITE(31777)); t50359; });
{ double i_25565 = 0.0;
for (; (i_25565 < 16.0); (i_25565 = (i_25565 + 1.0))) {
{
const Value t50361 = listOf(f46(time_25560, Value(0.03), Value(i_25565), Value(19.0))); Value u_25566 = element(t50361, 0.0); Value r4_25567 = element(t50361, 1.0); double Y_25568 = (y_25562 * (1.0 - num(u_25566))); double w_25569 = (1.0 + ((1.0 - (Y_25568 / y_25562)) * 5.0));
(void)({ const Value t50362 = c2_25559; ({ const Value t50363[] = {({ const Value t50364 = P14_25556; ({ const Value t50365[] = {Value(({ double t50367 = ((d_25561 * 8.0) * num(u_25566)); (t50367 + (((num(({ const Value t50366[] = {Value(1.0)}; call(r4_25567, undefined, t50366, uint32_t(1)); })) - 0.5) * 1.6) * w_25569)); }))}; invoke(t50364, NM(76), SITE(31778), t50365, uint32_t(1)); }); }), ({ const Value t50368 = P14_25556; ({ const Value t50369[] = {Value(Y_25568)}; invoke(t50368, NM(198), SITE(31779), t50369, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t50362, NM(235), SITE(31780), t50363, uint32_t(4)); }); });
}
} }
return undefined;
}
Value w2993(const Call& c) { (void)c;  return Value(f2993(c[0], c[1], c[2], c[3], c[4])); }
// y 84132
Value f2995(double X_25584, double h4_25585, Value K_25570, Value Q_25571, double z_25573) { 
return ({ const Value t50439 = K_25570; ({ const Value t50440[] = {add(({ const Value t50441 = Q_25571; ({ const Value t50442[] = {Value(X_25584)}; invoke(t50441, NM(336), SITE(31821), t50442, uint32_t(1)); }); }), Value(h4_25585)), Value(z_25573)}; invoke(t50439, NM(261), SITE(31822), t50440, uint32_t(2)); }); });
}
// basalt 84280
Value f3007(double z_25658, double hi_25659, Value K_25614, Value Q_25615) { 
return f2894(K_25614, Q_25615, Value(z_25658), made(SHAPE(469), {TX(2004), Value(33.0), Value(1.0), listed({Value((hi_25659 * 0.4)), Value(hi_25659)}), Value(7.0)}));
}
// cometAt 85006
Value f3094(Value w_26188, Value s2_26189) { Globals& G = *now_; 
Value c2_26190 = ({ const Value t51831 = w_26188; ({ const Value t51832[] = {s2_26189}; invoke(t51831, NM(64), SITE(32729), t51832, uint32_t(1)); }); }); double n3_26191 = 0.0;
if (truthy(({ const Value t51834 = get(c2_26190, NM(1108), SITE(32730)); !truthy(t51834) ? t51834 : Value(less(s2_26189, Value((num(({ Value t51833 = get(get(c2_26190, NM(1108), SITE(32731)), NM(81), SITE(32732)); add(t51833, get(get(c2_26190, NM(1108), SITE(32733)), NM(82), SITE(32734))); })) / 2.0)), 0)); }))) {
(void)(c2_26190 = ({ const Value t51835 = w_26188; ({ const Value t51836[] = {Value((num(get(c2_26190, NM(324), SITE(32735))) - 1.0))}; invoke(t51835, NM(64), SITE(32736), t51836, uint32_t(1)); }); }));
}
while ((!truthy(get(c2_26190, NM(1108), SITE(32737))) && (({ const double t51837 = n3_26191; n3_26191 = (t51837 + 1.0); t51837; }) < 14.0))) {
(void)(c2_26190 = ({ const Value t51838 = w_26188; ({ const Value t51839[] = {Value((num(get(c2_26190, NM(324), SITE(32738))) - 1.0))}; invoke(t51838, NM(64), SITE(32739), t51839, uint32_t(1)); }); }));
}
return (({ Value t51841 = ({ const Value t51840[] = {get(w_26188, NM(72), SITE(32741)), Value(7990.0), Value(Jround(num(get(c2_26190, NM(324), SITE(32742)))))}; call(G.hash_29, undefined, t51840, uint32_t(3)); }); less(t51841, Value(G.COMET_2468), 0); }) ? made(SHAPE(479), {Value(Jround(num(get(c2_26190, NM(324), SITE(32740)))))}) : null);
}
// function 86524
Value w3158(const Call& c) { (void)c;   const Value K_26779 = c.fn->held_()[0]; const double a2_26790 = num(c.fn->held_()[1]); const double m3_26786 = num(c.fn->held_()[2]);  Value cc_26791 = c[0]; 
(void)({ const Value t53093 = ({ const Value t53091 = K_26779; ({ const Value t53092[] = {listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.55 + (0.35 * a2_26790)))}; invoke(t53091, NM(188), SITE(33472), t53092, uint32_t(2)); }); }); set(cc_26791, NM(131), t53093, SITE(33473)); t53093; });
(void)({ const double t53094 = Jmax(0.05, (1.4 / m3_26786)); set(cc_26791, NM(135), Value(t53094), SITE(33474)); t53094; });
(void)({ const Value t53095 = cc_26791; invoke(t53095, NM(132), SITE(33475), nullptr, uint32_t(0)); });
(void)({ const Value t53096 = cc_26791; ({ const Value t53097[] = {Value((-2.1)), Value(0.6)}; invoke(t53096, NM(139), SITE(33476), t53097, uint32_t(2)); }); });
(void)({ const Value t53098 = cc_26791; ({ const Value t53099[] = {Value(0.0), Value(0.48), Value(2.1), Value(0.6)}; invoke(t53098, NM(322), SITE(33477), t53099, uint32_t(4)); }); });
(void)({ const Value t53100 = cc_26791; invoke(t53100, NM(136), SITE(33478), nullptr, uint32_t(0)); });
return undefined;
}
// tea 88920
Value f3239(Value K_27396, Value n3_27397, Value z_27398, Value i0_27399, Value N8_27400, Value x02_27401, Value dx_27402, Value SP_27403, Value Y_27404) { Globals& G = *now_; 
const Value t54440 = K_27396; needObject(t54440); Value c2_27405 = get(t54440, NM(99), SITE(34337)); Value L2_27406 = get(t54440, NM(190), SITE(34338)); Value css11_27407 = get(t54440, NM(188), SITE(34339)); Value mixc12_27408 = get(t54440, NM(189), SITE(34340)); Value world_27409 = get(t54440, NM(90), SITE(34341)); Value land_27410 = get(t54440, NM(62), SITE(34342)); Value PY_27411 = get(t54440, NM(261), SITE(34343)); Value tone3_27412 = get(t54440, NM(248), SITE(34344)); Value z2_27413 = ({ Value t54441 = G.ROWS5_2625; element(t54441, add(n3_27397, Value(1.0))); }); Value sd_27414 = get(world_27409, NM(72), SITE(34345)); double dx2_27415 = ({ double t54442 = (num(get(K_27396, NM(1436), SITE(34346))) * num(z2_27413)); (t54442 / num(get(K_27396, NM(154), SITE(34347)))); }); Value flush2_27416 = ({ const Value t54443[] = {({ const Value t54444[] = {K_27396}; call(G.dayOf2_2627, undefined, t54444, uint32_t(1)); }), Value(104.0), Value(114.0), Value(124.0), Value(136.0)}; call(G.span4_2631, undefined, t54443, uint32_t(5)); }); Value H22_27417 = Value(array()); Value ok2_27418 = Value(array());
bool any2_27419 = false;
{ double i_27426 = 0.0;
for (; less(Value(i_27426), N8_27400, 0); (i_27426 = (i_27426 + 1.0))) {
{
double X_27427 = (num(add(i0_27399, Value(i_27426))) * num(dx_27402)); Value x_27428 = add(x02_27401, Value((i_27426 * num(SP_27403)))); Value X2_27429 = ({ Value t54450 = get(K_27396, NM(81), SITE(34348)); add(t54450, Value(({ double t54449 = ({ double t54448 = (num(x_27428) - num(({ const Value t54446 = K_27396; ({ const Value t54447[] = {get(K_27396, NM(81), SITE(34349)), z2_27413}; invoke(t54446, NM(260), SITE(34350), t54447, uint32_t(2)); }); }))); (t54448 * num(add(z2_27413, get(K_27396, NM(249), SITE(34351))))); }); (t54449 / num(get(K_27396, NM(154), SITE(34352)))); }))); });
(void)({ double t54457 = i_27426; ({ const Value t54456 = ({ const Value t54451[] = {({ Value t54455 = get(({ Value t54452 = get(land_27410, NM(573), SITE(34353)); element(t54452, add(n3_27397, Value(1.0))); }), NM(155), SITE(34354)); element(t54455, ({ const Value t54453 = land_27410; ({ const Value t54454[] = {add(n3_27397, Value(1.0)), get(K_27396, NM(154), SITE(34355)), Value(Jround((num(X2_27429) / dx2_27415)))}; invoke(t54453, NM(1345), SITE(34356), t54454, uint32_t(3)); }); })); }), z2_27413}; call(PY_27411, undefined, t54451, uint32_t(2)); }); put(H22_27417, Value(t54457), t54456); t54456; }); });
Value a2_27430 = ({ const Value t54458 = world_27409; ({ const Value t54459[] = {Value(X_27427), Value(function(w3240, "", 1, {}, 2))}; invoke(t54458, NM(266), SITE(34357), t54459, uint32_t(2)); }); });
(void)({ double t54465 = i_27426; ({ const Value t54464 = ((less(a2_27430, Value(0.5), 1) && ({ Value t54463 = element(H22_27417, i_27426); less(t54463, add(element(Y_27404, i_27426), Value(2.5)), 1); })) ? ({ const Value t54460[] = {({ Value t54462 = ({ const Value t54461[] = {sd_27414, add(Value(3500.0), n3_27397), Value((X_27427 / (90.0 + (num(z_27398) * 0.5))))}; call(G.noise_30, undefined, t54461, uint32_t(3)); }); add(t54462, Value((num(a2_27430) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_28, undefined, t54460, uint32_t(3)); }) : Value(0.0)); put(ok2_27418, Value(t54465), t54464); t54464; }); });
if (less(element(ok2_27418, i_27426), Value(0.0), 1)) {
(void)(any2_27419 = true);
}
}
} }
if (!any2_27419) {
return undefined;
}
Value col_27421 = ({ const Value t54466[] = {z_27398, ({ const Value t54467 = K_27396; ({ const Value t54468[] = {({ const Value t54469 = L2_27406; ({ const Value t54470[] = {({ const Value t54471[] = {listed({Value(74.0), Value(114.0), Value(48.0)}), listed({Value(140.0), Value(176.0), Value(74.0)}), Value((0.8 * num(flush2_27416)))}; call(G.rgb4_2634, undefined, t54471, uint32_t(3)); })}; invoke(t54469, NM(229), SITE(34358), t54470, uint32_t(1)); }); }), Value(1.0)}; invoke(t54467, NM(245), SITE(34359), t54468, uint32_t(2)); }); })}; call(tone3_27412, undefined, t54466, uint32_t(2)); }); Value dk_27422 = ({ const Value t54472[] = {({ const Value t54473[] = {({ const Value t54474[] = {z_27398, ({ const Value t54475 = L2_27406; ({ const Value t54476[] = {listed({Value(44.0), Value(66.0), Value(38.0)})}; invoke(t54475, NM(229), SITE(34360), t54476, uint32_t(1)); }); })}; call(tone3_27412, undefined, t54474, uint32_t(2)); }), get(L2_27406, NM(62), SITE(34361)), Value(0.2)}; call(mixc12_27408, undefined, t54473, uint32_t(3)); })}; call(css11_27407, undefined, t54472, uint32_t(1)); }); Value top2_27423 = ({ const Value t54477[] = {({ const Value t54478[] = {col_27421, ({ const Value t54479 = L2_27406; ({ const Value t54480[] = {listed({Value(176.0), Value(206.0), Value(104.0)})}; invoke(t54479, NM(180), SITE(34362), t54480, uint32_t(1)); }); }), Value((0.28 * num(get(L2_27406, NM(223), SITE(34363)))))}; call(mixc12_27408, undefined, t54478, uint32_t(3)); })}; call(css11_27407, undefined, t54477, uint32_t(1)); });
(void)f3241(Value(function(w3242, "", 1, {c2_27405, x02_27401, SP_27403, Y_27404, H22_27417, css11_27407, col_27421}, 2)), N8_27400, ok2_27418);
Value G14_27424 = ({ const Value t54481[] = {Value(Jround((({ double t54482 = (less(z2_27413, Value(60.0), 0) ? 9.0 : 7.0); (t54482 * ((num(z_27398) / num(z2_27413)) - 1.0)); }) * 2.0))), Value(3.0), Value(11.0)}; call(G.clamp_25, undefined, t54481, uint32_t(3)); });
for (Walk t54483(listed({listed({Value(0.0), dk_27422, Value(1.0)}), listed({Value((-0.32)), top2_27423, Value(0.55)})})); t54483.next();) { const Value t54484 = listOf(t54483.now()); Value o_27440 = element(t54484, 0.0); Value st4_27441 = element(t54484, 1.0); Value w_27442 = element(t54484, 2.0);
{
(void)({ const Value t54485 = c2_27405; invoke(t54485, NM(132), SITE(34364), nullptr, uint32_t(0)); });
(void)f3241(Value(function(w3245, "", 1, {G14_27424, o_27440, Y_27404, H22_27417, c2_27405, x02_27401, SP_27403, sd_27414, n3_27397, i0_27399, dx_27402, z_27398}, 2)), N8_27400, ok2_27418);
(void)({ const Value t54486 = st4_27441; set(c2_27405, NM(131), t54486, SITE(34365)); t54486; });
(void)({ const double t54487 = (truthy(o_27440) ? 0.5 : 0.75); set(c2_27405, NM(151), Value(t54487), SITE(34366)); t54487; });
(void)({ const double t54491 = (num(({ const Value t54488[] = {Value((({ double t54490 = ({ double t54489 = (truthy(o_27440) ? 0.34 : 0.5); (t54489 * num(get(K_27396, NM(154), SITE(34367)))); }); (t54490 / num(add(z2_27413, get(K_27396, NM(249), SITE(34368))))); }) * 0.9)), Value(0.7), Value(5.0)}; call(G.clamp_25, undefined, t54488, uint32_t(3)); })) * num(w_27442)); set(c2_27405, NM(135), Value(t54491), SITE(34369)); t54491; });
(void)({ const Value t54492 = c2_27405; invoke(t54492, NM(136), SITE(34370), nullptr, uint32_t(0)); });
(void)({ const double t54493 = 1.0; set(c2_27405, NM(151), Value(t54493), SITE(34371)); t54493; });
}
}
if (less(z_27398, Value(480.0), 2)) {
{
double m3_27450 = ({ Value t54494 = get(K_27396, NM(154), SITE(34372)); (num(t54494) / num(add(z_27398, get(K_27396, NM(249), SITE(34373))))); }); double Q_27451 = 46.0;
{ double j_27452 = std::floor(((num(i0_27399) * num(dx_27402)) / Q_27451));
for (; ({ double t54496 = j_27452; (t54496 <= (((num(add(i0_27399, N8_27400)) * num(dx_27402)) / Q_27451) + 1.0)); }); (j_27452 = (j_27452 + 1.0))) {
{
double X_27453 = (({ double t54498 = j_27452; (t54498 + (0.6 * num(({ const Value t54497[] = {sd_27414, add(Value(3520.0), n3_27397), Value(j_27452)}; call(G.hash_29, undefined, t54497, uint32_t(3)); })))); }) * Q_27451); double i_27454 = (Jround((X_27453 / num(dx_27402))) - num(i0_27399));
if ((((i_27454 < 1.0) || (i_27454 >= (num(N8_27400) - 1.0))) || less(element(ok2_27418, i_27454), Value(0.5), 0))) {
continue;
}
Value P14_27455 = ({ const Value t54499[] = {K_27396, add(x02_27401, Value((i_27454 * num(SP_27403)))), add(element(Y_27404, i_27454), Value(2.0)), Value(m3_27450), ({ const Value t54500[] = {get(K_27396, NM(195), SITE(34374)), Value(0.5)}; call(css11_27407, undefined, t54500, uint32_t(2)); })}; call(G.pen5_2630, undefined, t54499, uint32_t(5)); }); Value q2_27456 = ({ const Value t54501[] = {({ const Value t54502[] = {z_27398, ({ const Value t54503 = L2_27406; ({ const Value t54504[] = {listed({Value(206.0), Value(210.0), Value(206.0)})}; invoke(t54503, NM(229), SITE(34375), t54504, uint32_t(1)); }); })}; call(tone3_27412, undefined, t54502, uint32_t(2)); })}; call(css11_27407, undefined, t54501, uint32_t(1)); }); Value a2_27457 = ({ const Value t54505 = K_27396; ({ const Value t54506[] = {add(add(add(TX(1842), Value(j_27452)), TX(102)), n3_27397), Value((1.4 * (less(get(get(K_27396, NM(91), SITE(34376)), NM(70), SITE(34377)), Value(4.0), 0) ? 6.0 : 0.5)))}; invoke(t54505, NM(335), SITE(34378), t54506, uint32_t(2)); }); });
(void)({ const Value t54507 = P14_27455; ({ const Value t54508[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)})})}), q2_27456, Value(Jmax(1.0, (0.16 * m3_27450)))}; invoke(t54507, NM(205), SITE(34379), t54508, uint32_t(3)); }); });
if ((m3_27450 > 1.2)) {
(void)({ const Value t54509 = P14_27455; ({ const Value t54510[] = {({ const Value t54511 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t54512[] = {Value(function(w3246, "", 1, {a2_27457}, 2))}; invoke(t54511, NM(41), SITE(34380), t54512, uint32_t(1)); }); }), q2_27456, Value(Jmax(0.8, (0.1 * m3_27450)))}; invoke(t54509, NM(205), SITE(34381), t54510, uint32_t(3)); }); });
}
}
} }
}
}
return undefined;
}
// traincar 90110
Value f3358(Value K_28288, Value x_28289, Value y_28290, double m3_28291, Value q2_28292, double dir_28293, double end_28294, double e_28295, Value o_28296) { Globals& G = *now_; if (missing(o_28296)) o_28296 = Value(object()); 
const Value t56547 = K_28288; needObject(t56547); Value c2_28297 = get(t56547, NM(99), SITE(35385)); Value L2_28298 = get(t56547, NM(190), SITE(35386)); Value css11_28299 = get(t56547, NM(188), SITE(35387)); Value P14_28300 = ({ const Value t56548[] = {K_28288, x_28289, y_28290, Value(m3_28291), ({ const Value t56549[] = {get(K_28288, NM(195), SITE(35388)), Value(0.55)}; call(css11_28299, undefined, t56549, uint32_t(2)); })}; call(G.pen5_2630, undefined, t56548, uint32_t(5)); }); Value f3_28301 = ({ const Value t56550[] = {K_28288}; call(G.near6_1913, undefined, t56550, uint32_t(1)); }); double h4_28302 = 3.62; double w_28303 = 9.85;
(void)({ const Value t56551 = P14_28300; ({ const Value t56552[] = {Value((-w_28303)), Value(0.55), Value((2.0 * w_28303)), Value((h4_28302 - 0.75)), ({ const Value t56553[] = {({ const Value t56554 = get(o_28296, NM(31), SITE(35389)); truthy(t56554) ? t56554 : listed({Value(206.0), Value(210.0), Value(212.0)}); })}; call(f3_28301, undefined, t56553, uint32_t(1)); })}; invoke(t56551, NM(204), SITE(35390), t56552, uint32_t(5)); }); });
(void)({ const Value t56555 = P14_28300; ({ const Value t56556[] = {Value((-w_28303)), Value(((h4_28302 - 0.75) + 0.5)), Value((2.0 * w_28303)), Value(0.28), ({ const Value t56557[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(f3_28301, undefined, t56557, uint32_t(1)); }), Value(false)}; invoke(t56555, NM(204), SITE(35391), t56556, uint32_t(6)); }); });
if (!equal(get(o_28296, NM(537), SITE(35392)), Value(false))) {
(void)({ const Value t56558 = P14_28300; ({ const Value t56559[] = {Value((-w_28303)), Value(2.95), Value((2.0 * w_28303)), Value(0.34), ({ const Value t56560[] = {q2_28292}; call(f3_28301, undefined, t56560, uint32_t(1)); }), Value(false)}; invoke(t56558, NM(204), SITE(35393), t56559, uint32_t(6)); }); });
}
(void)({ const Value t56561 = P14_28300; ({ const Value t56562[] = {Value(((-w_28303) + 0.5)), Value(0.1), Value(((2.0 * w_28303) - 1.0)), Value(0.5), ({ const Value t56563[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; call(f3_28301, undefined, t56563, uint32_t(1)); }), Value(false)}; invoke(t56561, NM(204), SITE(35394), t56562, uint32_t(6)); }); });
Value g_28304 = ({ const Value t56564[] = {({ const Value t56565 = K_28288; ({ const Value t56566[] = {({ const Value t56567 = L2_28298; ({ const Value t56568[] = {listed({Value(58.0), Value(70.0), Value(80.0)})}; invoke(t56567, NM(229), SITE(35395), t56568, uint32_t(1)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.94 * num(({ const Value t56569[] = {K_28288}; call(G.eve3_2639, undefined, t56569, uint32_t(1)); }))))}; invoke(t56565, NM(189), SITE(35396), t56566, uint32_t(3)); }); })}; call(css11_28299, undefined, t56564, uint32_t(1)); });
(void)({ const Value t56570 = c2_28297; invoke(t56570, NM(132), SITE(35397), nullptr, uint32_t(0)); });
{ double j_28305 = 0.0;
for (; (j_28305 < 4.0); (j_28305 = (j_28305 + 1.0))) {
{
double a2_28306 = (((-w_28303) + 1.6) + (j_28305 * 4.95));
(void)({ const Value t56572 = c2_28297; ({ const Value t56573[] = {({ const Value t56574 = P14_28300; ({ const Value t56575[] = {Value((a2_28306 + 1.9))}; invoke(t56574, NM(76), SITE(35398), t56575, uint32_t(1)); }); }), ({ const Value t56576 = P14_28300; ({ const Value t56577[] = {Value(2.72)}; invoke(t56576, NM(198), SITE(35399), t56577, uint32_t(1)); }); }), Value((2.0 * m3_28291)), Value((1.05 * m3_28291))}; invoke(t56572, NM(227), SITE(35400), t56573, uint32_t(4)); }); });
}
} }
(void)({ const Value t56578 = g_28304; set(c2_28297, NM(49), t56578, SITE(35401)); t56578; });
(void)({ const Value t56579 = c2_28297; invoke(t56579, NM(134), SITE(35402), nullptr, uint32_t(0)); });
(void)({ const Value t56580 = c2_28297; invoke(t56580, NM(132), SITE(35403), nullptr, uint32_t(0)); });
{ double j_28307 = 0.0;
for (; (j_28307 < 4.0); (j_28307 = (j_28307 + 1.0))) {
{
double a2_28308 = (((-w_28303) + 1.5) + (j_28307 * 4.95));
(void)({ const Value t56582 = c2_28297; ({ const Value t56583[] = {({ const Value t56584 = P14_28300; ({ const Value t56585[] = {Value(a2_28308)}; invoke(t56584, NM(76), SITE(35404), t56585, uint32_t(1)); }); }), ({ const Value t56586 = P14_28300; ({ const Value t56587[] = {Value(2.75)}; invoke(t56586, NM(198), SITE(35405), t56587, uint32_t(1)); }); }), Value((0.62 * m3_28291)), Value((1.1 * m3_28291))}; invoke(t56582, NM(227), SITE(35406), t56583, uint32_t(4)); }); });
(void)({ const Value t56588 = c2_28297; ({ const Value t56589[] = {({ const Value t56590 = P14_28300; ({ const Value t56591[] = {Value((a2_28308 + 0.7))}; invoke(t56590, NM(76), SITE(35407), t56591, uint32_t(1)); }); }), ({ const Value t56592 = P14_28300; ({ const Value t56593[] = {Value(2.75)}; invoke(t56592, NM(198), SITE(35408), t56593, uint32_t(1)); }); }), Value((0.62 * m3_28291)), Value((1.1 * m3_28291))}; invoke(t56588, NM(227), SITE(35409), t56589, uint32_t(4)); }); });
}
} }
(void)({ const Value t56594 = c2_28297; invoke(t56594, NM(134), SITE(35410), nullptr, uint32_t(0)); });
if ((m3_28291 > 4.0)) {
{
Value l_28309 = Value(array());
{ double j_28310 = 0.0;
for (; (j_28310 < 4.0); (j_28310 = (j_28310 + 1.0))) {
{
double a2_28311 = (((-w_28303) + 1.42) + (j_28310 * 4.95));
(void)({ const Value t56596 = P14_28300; ({ const Value t56597[] = {Value(a2_28311), Value(0.7), Value(1.48), Value(2.2), (equal(get(o_28296, NM(537), SITE(35411)), Value(false)) ? ({ const Value t56598[] = {q2_28292}; call(f3_28301, undefined, t56598, uint32_t(1)); }) : TX(1427))}; invoke(t56596, NM(204), SITE(35412), t56597, uint32_t(5)); }); });
if (!equal(get(o_28296, NM(537), SITE(35413)), Value(false))) {
(void)({ const Value t56599 = P14_28300; ({ const Value t56600[] = {Value(a2_28311), Value(0.7), Value(1.48), Value(0.85), ({ const Value t56601[] = {q2_28292}; call(f3_28301, undefined, t56601, uint32_t(1)); }), Value(false)}; invoke(t56599, NM(204), SITE(35414), t56600, uint32_t(6)); }); });
}
(void)({ const Value t56602 = l_28309; ({ const Value t56603[] = {listed({listed({Value((a2_28311 + 0.74)), Value(0.7)}), listed({Value((a2_28311 + 0.74)), Value(2.9)})})}; invoke(t56602, NM(5), SITE(35415), t56603, uint32_t(1)); }); });
}
} }
(void)({ const Value t56604 = P14_28300; ({ const Value t56605[] = {l_28309, ({ const Value t56606[] = {get(K_28288, NM(195), SITE(35416)), Value(0.4)}; call(css11_28299, undefined, t56606, uint32_t(2)); }), Value(0.7)}; invoke(t56604, NM(205), SITE(35417), t56605, uint32_t(3)); }); });
}
}
if (truthy(end_28294)) {
{
double d_28312 = (end_28294 * dir_28293);
(void)({ const Value t56607 = P14_28300; ({ const Value t56608[] = {listed({listed({Value((d_28312 * w_28303)), Value(0.5)}), listed({Value((d_28312 * (w_28303 + 0.1))), Value((h4_28302 - 0.3))}), listed({Value((d_28312 * (w_28303 - 1.0))), Value((h4_28302 - 0.3))}), listed({Value((d_28312 * (w_28303 - 1.0))), Value(0.5)})}), ({ const Value t56609[] = {q2_28292}; call(f3_28301, undefined, t56609, uint32_t(1)); })}; invoke(t56607, NM(203), SITE(35418), t56608, uint32_t(2)); }); });
(void)({ const Value t56610 = P14_28300; ({ const Value t56611[] = {listed({listed({Value((d_28312 * (w_28303 + 0.08))), Value(1.6)}), listed({Value((d_28312 * (w_28303 + 0.08))), Value(3.0)}), listed({Value((d_28312 * (w_28303 - 0.8))), Value(3.0)}), listed({Value((d_28312 * (w_28303 - 0.8))), Value(1.6)})}), ({ const Value t56612[] = {listed({Value(34.0), Value(38.0), Value(44.0)})}; call(f3_28301, undefined, t56612, uint32_t(1)); })}; invoke(t56610, NM(203), SITE(35419), t56611, uint32_t(2)); }); });
if (less(({ const Value t56613[] = {K_28288}; call(G.eve3_2639, undefined, t56613, uint32_t(1)); }), Value(0.03), 1)) {
(void)({ const Value t56614[] = {K_28288, ({ const Value t56615 = P14_28300; ({ const Value t56616[] = {Value((d_28312 * w_28303))}; invoke(t56615, NM(76), SITE(35420), t56616, uint32_t(1)); }); }), ({ const Value t56617 = P14_28300; ({ const Value t56618[] = {Value(1.2)}; invoke(t56617, NM(198), SITE(35421), t56618, uint32_t(1)); }); }), Value((((end_28294 > 0.0) ? 5.0 : 2.0) * m3_28291)), ((end_28294 > 0.0) ? listed({Value(255.0), Value(244.0), Value(214.0)}) : G.RED12_2623), Value((0.7 * num(({ const Value t56619[] = {K_28288}; call(G.eve3_2639, undefined, t56619, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t56614, uint32_t(6)); });
}
}
}
if ((Jmod(e_28295, 3.0) == 1.0)) {
(void)({ const Value t56620 = P14_28300; ({ const Value t56621[] = {listed({listed({listed({Value((-1.4)), Value(h4_28302)}), listed({Value(0.0), Value((h4_28302 + 1.3))}), listed({Value(1.4), Value(h4_28302)})}), listed({listed({Value((-0.9)), Value((h4_28302 + 1.3))}), listed({Value(0.9), Value((h4_28302 + 1.3))})})}), ({ const Value t56622[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; call(f3_28301, undefined, t56622, uint32_t(1)); }), Value(1.2)}; invoke(t56620, NM(205), SITE(35422), t56621, uint32_t(3)); }); });
}
return undefined;
}
// cranes 91227
Value f3442(Value K_28989, Value i_28990, Value T4_28991) { Globals& G = *now_; 
Value P14_28992 = ({ const Value t58581[] = {K_28989, T4_28991}; call(G.at6_2743, undefined, t58581, uint32_t(2)); }); Value q2_28993 = ({ const Value t58582 = T4_28991; ({ const Value t58583[] = {listed({Value(206.0), Value(76.0), Value(58.0)})}; invoke(t58582, NM(197), SITE(36379), t58583, uint32_t(1)); }); }); Value w_28994 = ({ const Value t58584 = T4_28991; ({ const Value t58585[] = {listed({Value(224.0), Value(222.0), Value(214.0)})}; invoke(t58584, NM(197), SITE(36380), t58585, uint32_t(1)); }); }); double n3_28995 = 5.0;
(void)({ const Value t58586[] = {K_28989, P14_28992, Value(140.0), T4_28991}; call(G.quay3_2756, undefined, t58586, uint32_t(4)); });
{ double e_28996 = 0.0;
for (; (e_28996 < 16.0); (e_28996 = (e_28996 + 1.0))) {
{ double k_28997 = 0.0;
for (; ({ double t58591 = k_28997; (t58591 < (1.0 + double(i32((num(({ const Value t58589 = T4_28991; ({ const Value t58590[] = {Value((30.0 + e_28996))}; invoke(t58589, NM(97), SITE(36381), t58590, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))); }); (k_28997 = (k_28997 + 1.0))) {
(void)({ const Value t58592 = P14_28992; ({ const Value t58593[] = {Value(((-120.0) + (e_28996 * 15.0))), Value((k_28997 * 2.6)), Value(14.0), Value(2.5), ({ const Value t58594 = T4_28991; ({ const Value t58595[] = {({ Value t58598 = G.BAND_2626; element(t58598, Jmod(double(i32(num(({ double t58597 = ({ double t58596 = (e_28996 * 3.0); (t58596 + (k_28997 * 5.0)); }); add(Value(t58597), get(i_28990, NM(72), SITE(36382))); }))) & i32(255.0)), 8.0)); })}; invoke(t58594, NM(197), SITE(36383), t58595, uint32_t(1)); }); }), Value(false)}; invoke(t58592, NM(204), SITE(36384), t58593, uint32_t(6)); }); });
} }
} }
{ double j_28998 = 0.0;
for (; (j_28998 < n3_28995); (j_28998 = (j_28998 + 1.0))) {
{
double a2_28999 = ({ double t58602 = ((j_28998 - 2.0) * 46.0); (t58602 + (12.0 * num(({ const Value t58600 = T4_28991; ({ const Value t58601[] = {Value(j_28998)}; invoke(t58600, NM(97), SITE(36385), t58601, uint32_t(1)); }); })))); }); double up6_29000 = (less(({ const Value t58603 = T4_28991; ({ const Value t58604[] = {Value((10.0 + j_28998))}; invoke(t58603, NM(97), SITE(36386), t58604, uint32_t(1)); }); }), Value(0.35), 0) ? 1.0 : 0.0); Value l_29001 = listed({listed({listed({Value((a2_28999 - 9.0)), Value(0.0)}), listed({Value((a2_28999 - 9.0)), Value(46.0)})}), listed({listed({Value((a2_28999 + 9.0)), Value(0.0)}), listed({Value((a2_28999 + 9.0)), Value(46.0)})}), listed({listed({Value((a2_28999 - 9.0)), Value(14.0)}), listed({Value((a2_28999 + 9.0)), Value(14.0)})}), listed({listed({Value((a2_28999 - 9.0)), Value(38.0)}), listed({Value((a2_28999 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_28999 - 9.0)), Value(14.0)}), listed({Value((a2_28999 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_28999 + 2.0)), Value(46.0)}), listed({Value((a2_28999 + 4.0)), Value(66.0)}), listed({Value((a2_28999 + 9.0)), Value(46.0)})}), (truthy(up6_29000) ? listed({listed({Value((a2_28999 - 9.0)), Value(44.0)}), listed({Value((a2_28999 - 30.0)), Value(84.0)}), listed({Value((a2_28999 + 3.0)), Value(66.0)})}) : listed({listed({Value((a2_28999 - 48.0)), Value(44.0)}), listed({Value((a2_28999 + 24.0)), Value(44.0)})})), (truthy(up6_29000) ? listed({listed({Value((a2_28999 + 24.0)), Value(44.0)}), listed({Value((a2_28999 - 9.0)), Value(44.0)})}) : listed({listed({Value((a2_28999 - 44.0)), Value(45.0)}), listed({Value((a2_28999 + 4.0)), Value(66.0)}), listed({Value((a2_28999 + 22.0)), Value(45.0)})}))});
(void)({ const Value t58605 = P14_28992; ({ const Value t58606[] = {l_29001, (truthy(double(i32(j_28998) & i32(1.0))) ? w_28994 : q2_28993), Value(Jmax(1.1, (1.5 * num(get(P14_28992, NM(191), SITE(36387))))))}; invoke(t58605, NM(205), SITE(36388), t58606, uint32_t(3)); }); });
if (!truthy(up6_29000)) {
{
double x_29002 = ((a2_28999 - 28.0) + (22.0 * std::sin(({ double t58607 = (num(get(K_28989, NM(94), SITE(36389))) * 0.05); (t58607 + (j_28998 * 2.0)); })))); double y_29003 = (16.0 + (12.0 * std::sin(({ double t58608 = (num(get(K_28989, NM(94), SITE(36390))) * 0.07); (t58608 + j_28998); }))));
(void)({ const Value t58609 = P14_28992; ({ const Value t58610[] = {listed({listed({listed({Value(x_29002), Value(44.0)}), listed({Value(x_29002), Value(y_29003)})})}), get(T4_28991, NM(195), SITE(36391)), Value(0.7)}; invoke(t58609, NM(205), SITE(36392), t58610, uint32_t(3)); }); });
(void)({ const Value t58611 = P14_28992; ({ const Value t58612[] = {Value((x_29002 - 5.0)), Value((y_29003 - 2.6)), Value(10.0), Value(2.5), ({ const Value t58613 = T4_28991; ({ const Value t58614[] = {({ Value t58615 = G.BAND_2626; element(t58615, Jmod(((j_28998 * 3.0) + 1.0), 8.0)); })}; invoke(t58613, NM(197), SITE(36393), t58614, uint32_t(1)); }); }), Value(false)}; invoke(t58611, NM(204), SITE(36394), t58612, uint32_t(6)); }); });
}
}
if (less(({ const Value t58616[] = {K_28989}; call(G.eve3_2639, undefined, t58616, uint32_t(1)); }), Value(0.3), 1)) {
{
(void)({ const Value t58617 = T4_28991; ({ const Value t58618[] = {({ const Value t58619 = P14_28992; ({ const Value t58620[] = {Value((a2_28999 + 4.0))}; invoke(t58619, NM(76), SITE(36395), t58620, uint32_t(1)); }); }), ({ const Value t58621 = P14_28992; ({ const Value t58622[] = {Value(66.0)}; invoke(t58621, NM(198), SITE(36396), t58622, uint32_t(1)); }); }), Value(1.6)}; invoke(t58617, NM(180), SITE(36397), t58618, uint32_t(3)); }); });
(void)({ const Value t58623 = T4_28991; ({ const Value t58624[] = {({ const Value t58625 = P14_28992; ({ const Value t58626[] = {Value((a2_28999 - 9.0))}; invoke(t58625, NM(76), SITE(36398), t58626, uint32_t(1)); }); }), ({ const Value t58627 = P14_28992; ({ const Value t58628[] = {Value(44.0)}; invoke(t58627, NM(198), SITE(36399), t58628, uint32_t(1)); }); }), Value(1.4)}; invoke(t58623, NM(180), SITE(36400), t58624, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
Value w3442(const Call& c) { (void)c;  return Value(f3442(c[0], c[1], c[2])); }
// W6 91376
double f3460(double u_29111, Value K_29093, Value e_29104, Value s2_29097, double d_29106, Value L__29103) { 
return ({ double t58987 = ((0.22 * std::sin(num(add(Value((({ Value t58986 = get(K_29093, NM(94), SITE(36579)); (num(t58986) * (2.4 + (num(e_29104) * 0.3))); }) - (u_29111 * 5.0))), s2_29097)))) * u_29111); (t58987 - (((d_29106 * num(L__29103)) * 0.7) * u_29111)); });
}
// walls 95262
Value f3510(Value c2_29468, double W6_29469, double H5_29470, double k_29471, double k2_29472, Value m3_29473, double ox_29474, double oy_29475) { 
Value d_29476 = get(({ const Value t59686 = c2_29468; ({ const Value t59687[] = {Value(0.0), Value(0.0), Value(W6_29469), Value(H5_29470)}; invoke(t59686, NM(1009), SITE(36968), t59687, uint32_t(4)); }); }), NM(594), SITE(36969)); double step3_29477 = Jmax(1.0, Jround(((k_29471 * num(m3_29473)) * 0.5))); double foot7_29478 = std::floor(Jmin((H5_29470 - 1.0), Jround((oy_29475 * k2_29472)))); Value top2_29479 = Value(array()); Value out7_29480 = Value(array());
{ double x_29486 = 0.0;
for (; (x_29486 < W6_29469); (void)(x_29486 = (x_29486 + step3_29477))) {
{
double y_29487 = 0.0;
while (((y_29487 < foot7_29478) && less(element(d_29476, ((({ double t59689 = (y_29487 * W6_29469); (t59689 + x_29486); }) * 4.0) + 3.0)), Value(200.0), 0))) {
(y_29487 = (y_29487 + 1.0));
}
double full_29488 = 0.0;
{ double e_29490 = y_29487;
for (; (e_29490 < foot7_29478); (void)(e_29490 = (e_29490 + 4.0))) {
if (less(element(d_29476, ((({ double t59691 = (e_29490 * W6_29469); (t59691 + x_29486); }) * 4.0) + 3.0)), Value(200.0), 1)) {
(full_29488 = (full_29488 + 1.0));
}
} }
bool solid3_29489 = ({ double t59692 = (full_29488 * 4.0); (t59692 > ((foot7_29478 - y_29487) * 0.8)); });
(void)({ const Value t59693 = top2_29479; ({ const Value t59694[] = {Value((solid3_29489 ? (((foot7_29478 - y_29487) / k2_29472) / num(m3_29473)) : 0.0))}; invoke(t59693, NM(5), SITE(36970), t59694, uint32_t(1)); }); });
}
} }
Value raw_29481 = ({ const Value t59695 = top2_29479; invoke(t59695, NM(187), SITE(36971), nullptr, uint32_t(0)); }); double n3_29482 = Jmax(2.0, Jround((((2.6 * k_29471) * num(m3_29473)) / step3_29477))); Value low9_29483 = ({ const Value t59696 = top2_29479; ({ const Value t59697[] = {Value(function(w3511, "", 2, {Value(n3_29482), top2_29479}, 2))}; invoke(t59696, NM(41), SITE(36972), t59697, uint32_t(1)); }); });
{ double i_29495 = 0.0;
for (; ({ double t59699 = i_29495; less(Value(t59699), lengthOf(top2_29479, SITE(36973)), 0); }); (i_29495 = (i_29495 + 1.0))) {
{
double v_29496 = 0.0;
{ double e_29497 = Jmax(0.0, ((i_29495 - n3_29482) + 1.0));
for (; ({ double t59701 = e_29497; (t59701 <= i_29495); }); (e_29497 = (e_29497 + 1.0))) {
(void)(v_29496 = ({ double t59702 = v_29496; Jmax(t59702, num(element(low9_29483, e_29497))); }));
} }
(void)({ double t59704 = i_29495; ({ const double t59703 = v_29496; put(top2_29479, Value(t59704), Value(t59703)); t59703; }); });
}
} }
Value thin2_29484 = Value(array());
{ double i_29498 = 0.0;
for (; ({ double t59706 = i_29498; less(Value(t59706), lengthOf(raw_29481, SITE(36974)), 0); }); (i_29498 = (i_29498 + 1.0))) {
if ((less(element(raw_29481, i_29498), Value(3.5), 1) && less(element(top2_29479, i_29498), Value(2.0), 0))) {
{
double e_29499 = i_29498;
while (((({ double t59707 = (e_29499 + 1.0); less(Value(t59707), lengthOf(raw_29481, SITE(36975)), 0); }) && less(element(raw_29481, (e_29499 + 1.0)), Value(3.5), 1)) && less(element(top2_29479, (e_29499 + 1.0)), Value(2.0), 0))) {
(e_29499 = (e_29499 + 1.0));
}
(void)({ const Value t59708 = thin2_29484; ({ const Value t59709[] = {listed({Value(((((((({ double t59710 = i_29498; (t59710 + e_29499); }) + 1.0) / 2.0) * step3_29477) / k_29471) - ox_29474) / num(m3_29473))), ({ const Value t59711 = global(NM(39), SITE(36976)); ({ Arr* t59712 = array(1); spread(t59712, ({ const Value t59713 = raw_29481; ({ const Value t59714[] = {Value(i_29498), Value((e_29499 + 1.0))}; invoke(t59713, NM(187), SITE(36977), t59714, uint32_t(2)); }); })); const Value t59712r = invoke(t59711, NM(252), SITE(36978), t59712->a, uint32_t(t59712->n)); keep(t59712); t59712r; }); })})}; invoke(t59708, NM(5), SITE(36979), t59709, uint32_t(1)); }); });
(void)(i_29498 = e_29499);
}
}
} }
(void)({ const Value t59716 = made(SHAPE(548), {Value(((-ox_29474) / num(m3_29473))), Value(((step3_29477 / k_29471) / num(m3_29473))), ({ const Value t59715 = top2_29479; invoke(t59715, NM(187), SITE(36980), nullptr, uint32_t(0)); }), thin2_29484}); set(out7_29480, NM(377), t59716, SITE(36981)); t59716; });

{ double i_29514 = 1.0;
for (; ({ double t59718 = i_29514; less(Value(t59718), lengthOf(top2_29479, SITE(36982)), 0); }); (i_29514 = (i_29514 + 1.0))) {
for (Walk t59719(listed({Value(1.0), Value((-1.0))})); t59719.next();) { Value s2_29515 = t59719.now();
{
Value a2_29516 = (less(s2_29515, Value(0.0), 1) ? element(top2_29479, (i_29514 - 1.0)) : element(top2_29479, i_29514)); Value b_29517 = (less(s2_29515, Value(0.0), 1) ? element(top2_29479, i_29514) : element(top2_29479, (i_29514 - 1.0)));
if ((((num(b_29517) - num(a2_29516)) < 1.6) || less(b_29517, Value(2.5), 0))) {
continue;
}
double x_29518 = Jmin((W6_29469 - 1.0), Jmax(0.0, ((less(s2_29515, Value(0.0), 1) ? (i_29514 + 1.0) : (i_29514 - 2.0)) * step3_29477)));
Value up6_29519 = f3512(x_29518, s2_29515, 3.4, (num(b_29517) * 0.85), k_29471, m3_29473, k2_29472, foot7_29478, W6_29469, d_29476);
if (truthy(f3513(up6_29519))) {
continue;
}
Value l0_29521 = f3512(x_29518, s2_29515, 0.7, 2.5, k_29471, m3_29473, k2_29472, foot7_29478, W6_29469, d_29476); Value low10_29523 = (truthy(({ const bool t59728 = !truthy(up6_29519); t59728 ? Value(t59728) : ({ const Value t59727 = ({ const Value t59721 = l0_29521; !truthy(t59721) ? t59721 : Value(({ Value t59720 = f3514(l0_29521); less(t59720, add(f3514(up6_29519), Value(20.0)), 1); })); }); !truthy(t59727) ? t59727 : Value((({ Value t59726 = ({ const Value t59722 = global(NM(39), SITE(36983)); ({ Arr* t59723 = array(1); spread(t59723, l0_29521); const Value t59723r = invoke(t59722, NM(252), SITE(36984), t59723->a, uint32_t(t59723->n)); keep(t59723); t59723r; }); }); (num(t59726) - num(({ const Value t59724 = global(NM(39), SITE(36985)); ({ Arr* t59725 = array(1); spread(t59725, l0_29521); const Value t59725r = invoke(t59724, NM(251), SITE(36986), t59725->a, uint32_t(t59725->n)); keep(t59725); t59725r; }); }))); }) < 90.0)); }); })) ? l0_29521 : up6_29519);
if (truthy(low10_29523)) {
(void)({ const Value t59729 = out7_29480; ({ const Value t59730[] = {listed({Value(((((i_29514 * step3_29477) / k_29471) - ox_29474) / num(m3_29473))), b_29517, ({ const Value t59731 = up6_29519; truthy(t59731) ? t59731 : low10_29523; }), s2_29515, low10_29523})}; invoke(t59729, NM(5), SITE(36987), t59730, uint32_t(1)); }); });
}
}
}
} }
return out7_29480;
}
// body 98736
Value w3706(const Call& c) { (void)c;   const Value lots_30652 = c.fn->held_()[0]; const Value out7_30620 = c.fn->held_()[1]; const Value ex_30649 = c.fn->held_()[2]; const Value eb_30650 = c.fn->held_()[3]; const Value H5_30628 = c.fn->held_()[4]; const Value swim2_30623 = c.fn->held_()[5]; const Value i_30619 = c.fn->held_()[6]; const double lat2_30641 = num(c.fn->held_()[7]); const Value sc_30618 = c.fn->held_()[8]; const Value sg_30626 = c.fn->held_()[9]; const double cs2_30635 = num(c.fn->held_()[10]); const double sn_30636 = num(c.fn->held_()[11]); const Value X_30643 = c.fn->held_()[12]; const Value Z5_30644 = c.fn->held_()[13];  Value s2_30692 = c[0]; 
Value e_30693 = ({ const Value t61935 = ({ const Value t61933 = lots_30652; ({ const Value t61934[] = {get(s2_30692, NM(1654), SITE(38755))}; invoke(t61933, NM(147), SITE(38756), t61934, uint32_t(1)); }); }); truthy(t61935) ? t61935 : listed({Value(0.0), Value(0.0), f3703(Value(0.0), Value(0.0), swim2_30623, i_30619, lat2_30641, sc_30618, out7_30620, sg_30626, cs2_30635, sn_30636)}); }); double y02_30694 = ({ Value t61936 = element(e_30693, 2.0); (num(t61936) - num(get(out7_30620, NM(33), SITE(38757)))); });
return made(SHAPE(561), {Value(function(w3707, "at", 3, {Value(y02_30694), X_30643, ex_30649, eb_30650, Z5_30644}, 2)), ex_30649, eb_30650, get(H5_30628, NM(308), SITE(38758)), Value((truthy(({ const bool t61941 = !equal(swim2_30623, ({ 0.0; undefined; })); t61941 ? Value(t61941) : get(H5_30628, NM(465), SITE(38763)); })) ? 0.0 : (truthy(({ const Value t61940 = ({ const Value t61939 = get(s2_30692, NM(1108), SITE(38760)); truthy(t61939) ? t61939 : Value(equal(get(s2_30692, NM(1640), SITE(38761)), TX(2240))); }); truthy(t61940) ? t61940 : Value(equal(get(s2_30692, NM(1640), SITE(38762)), TX(1968))); })) ? 0.0 : ({ double t61938 = (({ Value t61937 = element(e_30693, 2.0); (num(t61937) - num(element(e_30693, 0.0))); }) + 0.35); (t61938 + Jmax(0.0, num(get(s2_30692, NM(598), SITE(38759))))); }))))});
}
// y 98954
double f3743(double t_30912, Value a2_30904, Value b_30905) { 
return (num(({ Value t62146 = element(a2_30904, 1.0); add(t62146, Value((({ Value t62145 = element(b_30905, 1.0); (num(t62145) - num(element(a2_30904, 1.0))); }) * t_30912))); })) - (0.08 * std::sin((t_30912 * M_PI))));
}
// face4 99645
Value f3785(double X02_31137, Value X12_31138, double o0_31139, Value o1_31140, Value y02_31141, Value y12_31142, Value c2_31143, double k_31144, Value L2_31085, Value out7_31086, Value cache2_31091, Value sc_31084, Value S03_31088) { if (missing(k_31144)) k_31144 = 3.0; 
return ({ const Value t62716 = L2_31085; ({ const Value t62717[] = {f3781(Value(X02_31137), Value(o0_31139), y02_31141, out7_31086, cache2_31091, sc_31084, S03_31088), f3781(X12_31138, o1_31140, y02_31141, out7_31086, cache2_31091, sc_31084, S03_31088), f3781(X12_31138, o1_31140, y12_31142, out7_31086, cache2_31091, sc_31084, S03_31088), f3781(Value(X02_31137), Value(o0_31139), y12_31142, out7_31086, cache2_31091, sc_31084, S03_31088), c2_31143, Value(k_31144)}; invoke(t62716, NM(1588), SITE(39184), t62717, uint32_t(6)); }); });
}
// function 102427
Value w3956(const Call& c) { (void)c;   const Value skin2_31993 = c.fn->held_()[0];  Value p_32141 = c[0]; 
return Value(({ Value t64440 = ({ const Value t64438 = skin2_31993; ({ const Value t64439[] = {element(p_32141, 1.0)}; invoke(t64438, NM(330), SITE(40162), t64439, uint32_t(1)); }); }); (num(t64440) - num(element(p_32141, 2.0))); }));
}
// function 127053
Value w4152(const Call& c) { Globals& G = *now_; (void)c;     Value p2_33240 = c[0]; 
(void)({ const Value t66535 = p2_33240; ({ const Value t66536[] = {Value(0.0), Value((-0.04)), Value(0.2), Value(0.08), TX(2428), G.INK6_3773, Value(0.01)}; invoke(t66535, NM(97), SITE(41191), t66536, uint32_t(7)); }); });
return undefined;
}
// function 130823
Value w4189(const Call& c) { (void)c;     Value v_33560 = c[0]; 
return Value((num(v_33560) * 0.86));
}
// put6 139431
Value f4269(Value t2_33991, Value R3_33985, Box* he2_33852, Box* his2_33853) { 
return (truthy(R3_33985) ? ({ const Value t68038 = ({ const Value t68035 = ({ const Value t68033 = t2_33991; ({ const Value t68034[] = {TX(2628), get(R3_33985, NM(86), SITE(42271))}; invoke(t68033, NM(1497), SITE(42272), t68034, uint32_t(2)); }); }); ({ const Value t68036[] = {TX(2629), ({ const Value t68037[] = {R3_33985}; call(he2_33852->v, undefined, t68037, uint32_t(1)); })}; invoke(t68035, NM(1497), SITE(42273), t68036, uint32_t(2)); }); }); ({ const Value t68039[] = {TX(2630), ({ const Value t68040[] = {R3_33985}; call(his2_33853->v, undefined, t68040, uint32_t(1)); })}; invoke(t68038, NM(1497), SITE(42274), t68039, uint32_t(2)); }); }) : t2_33991);
}
// worthOf 139083
Value f4311(Value e_34104, Box* round53_33857) { Globals& G = *now_; 
return ({ const Value t68327[] = {Value((({ double t68331 = ({ double t68330 = ({ double t68329 = G.SHARE3_4120; (t68329 * num(get(get(get(({ Value t68328 = G.KITS_161; element(t68328, get(e_34104, NM(107), SITE(42588))); }), NM(127), SITE(42589)), NM(1387), SITE(42590)), NM(452), SITE(42591)))); }); (t68330 * (truthy(get(e_34104, NM(1661), SITE(42592))) ? 0.6 : 1.0)); }); (t68331 * num(get(e_34104, NM(1806), SITE(42593)))); }) / 100.0))}; call(round53_33857->v, undefined, t68327, uint32_t(1)); });
}
// function 139141
Value w4317(const Call& c) { (void)c;   const Value c2_34111 = c.fn->held_()[0];  Value g_34113 = c[0]; 
return Value(({ Value t68350 = get(g_34113, NM(898), SITE(42613)); !equal(t68350, get(c2_34111, NM(1), SITE(42614))); }));
}
// function 142149
Value w4549(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34895 = c.fn->held_()[0];  Value c3_34907 = c[0]; 
return ({ const Value t71359 = ({ const Value t71358[] = {s2_34895, c3_34907}; call(G.ready5_4223, undefined, t71358, uint32_t(2)); }); truthy(t71359) ? t71359 : Value(less(get(c3_34907, NM(1780), SITE(45484)), Value(20.0), 1)); });
}
// function 142260
Value w4577(const Call& c) { (void)c;     Value r_34970 = c[0]; 
return Value(!truthy(get(r_34970, NM(820), SITE(45696))));
}
// function 143055
Value w4611(const Call& c) { (void)c;     Value p2_35113 = c[0]; 
return ({ const Value t71964 = p2_35113; ({ const Value t71965[] = {Value((-0.09)), Value((-0.02)), Value(0.18), Value(0.035), TX(3485), Value(0.0)}; invoke(t71964, NM(97), SITE(45935), t71965, uint32_t(6)); }); });
}
// function 143206
Value w4634(const Call& c) { (void)c;   const Value u_35208 = c.fn->held_()[0]; const Value v_35209 = c.fn->held_()[1]; const Value n3_35211 = c.fn->held_()[2]; const Value s2_35158 = c.fn->held_()[3];  Value p3_35212 = c[0]; 
(void)({ const Value t72140 = p3_35212; ({ const Value t72141[] = {Value(0.0), Value(0.0), u_35208, v_35209, TX(3539)}; invoke(t72140, NM(97), SITE(46050), t72141, uint32_t(5)); }); });
(void)({ const Value t72142 = p3_35212; ({ const Value t72143[] = {Value(0.01), Value(0.014), Value((num(u_35208) - 0.02)), Value((num(v_35209) - 0.024)), element(listed({TX(3540), TX(3541), TX(3413)}), n3_35211), Value(0.0)}; invoke(t72142, NM(97), SITE(46051), t72143, uint32_t(6)); }); });
(void)({ const Value t72144 = p3_35212; ({ const Value t72145[] = {((equal(n3_35211, Value(0.0)) && !looseEqual(get(s2_35158, NM(2033), SITE(46053)), null)) ? get(s2_35158, NM(2033), SITE(46052)) : element(listed({Value(22.0), Value(30.0), Value(19.0)}), n3_35211)), Value(0.05), Value(0.03), Value((truthy(n3_35211) ? 0.024 : 0.032)), made(SHAPE(739), {Value(1.0), Value(0.0)})}; invoke(t72144, NM(898), SITE(46054), t72145, uint32_t(5)); }); });
if ((!truthy(n3_35211) && !looseEqual(get(s2_35158, NM(2033), SITE(46055)), null))) {
{
(void)({ const Value t72146 = p3_35212; ({ const Value t72147[] = {listed({listed({Value(0.035), Value(0.02)}), listed({Value(0.035), Value(0.075)})}), TX(3542), Value(0.016)}; invoke(t72146, NM(156), SITE(46056), t72147, uint32_t(3)); }); });
(void)({ const Value t72148 = p3_35212; ({ const Value t72149[] = {Value(0.035), Value(0.088), Value(0.011), TX(3543), Value(0.0)}; invoke(t72148, NM(80), SITE(46057), t72149, uint32_t(5)); }); });
}
}
return undefined;
}
// function 143777
Value w4682(const Call& c) { (void)c;     Value q2_35357 = c[0]; 
return listed({get(q2_35357, NM(1), SITE(46278)), q2_35357});
}
// function 144140
Value w4710(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_35450 = c.fn->held_()[0];  Value p2_35459 = c[0]; 
return ({ const Value t72670[] = {p2_35459, made(SHAPE(760), {get(G14_35450, NM(87), SITE(46408)), Value(1.0)})}; call(G.gearbox_3729, undefined, t72670, uint32_t(2)); });
}
// at11 144181
Value f4726(Value t_35518, double T1_35516, Value y02_35511, double y12_35512, bool swap3_35507, Value X_35510, double end_35513, Value c2_35501, double mx_35514, Value up6_35509, Value i1_35505, Value i2_35506) { Globals& G = *now_; 
bool old2_35519 = less(t_35518, Value(T1_35516), 0); Value y_35520 = (old2_35519 ? ({ const Value t72758[] = {y02_35511, Value(y12_35512), ({ const Value t72759[] = {t_35518, Value(0.9), Value(2.1)}; call(G.S16_4411, undefined, t72759, uint32_t(3)); })}; call(G.mix20_4408, undefined, t72758, uint32_t(3)); }) : ({ const Value t72760[] = {Value(y12_35512), y02_35511, Value((num(({ Value t72765 = ({ Value t72763 = ({ const Value t72761[] = {t_35518, Value(5.14), Value(5.5)}; call(G.S16_4411, undefined, t72761, uint32_t(3)); }); add(t72763, ({ const Value t72762[] = {t_35518, Value(5.6), Value(5.96)}; call(G.S16_4411, undefined, t72762, uint32_t(3)); })); }); add(t72765, ({ const Value t72764[] = {t_35518, Value(6.06), Value(6.42)}; call(G.S16_4411, undefined, t72764, uint32_t(3)); })); })) / 3.0))}; call(G.mix20_4408, undefined, t72760, uint32_t(3)); })); Value u_35521 = (old2_35519 ? ({ const Value t72766[] = {t_35518, Value(2.3), Value((swap3_35507 ? 3.6 : 4.5))}; call(G.S16_4411, undefined, t72766, uint32_t(3)); }) : Value((1.0 - num(({ const Value t72767[] = {t_35518, Value(3.8), Value(5.0)}; call(G.S16_4411, undefined, t72767, uint32_t(3)); }))))); Value x_35522 = ({ const Value t72768[] = {X_35510, Value(end_35513), u_35521}; call(G.mix20_4408, undefined, t72768, uint32_t(3)); }); bool bolts2_35523 = (old2_35519 ? less(t_35518, Value(0.85), 0) : less(t_35518, Value(6.7), 1)); Value m3_35524 = (bolts2_35523 ? ({ const Value t72769[] = {t_35518, get(c2_35501, NM(877), SITE(46461)), Value(((num(X_35510) - 0.1) + 0.72)), Value(1.0), made(SHAPE(92), {TX(3642)})}; call(G.lies2_4418, undefined, t72769, uint32_t(5)); }) : made(SHAPE(765), {get(c2_35501, NM(877), SITE(46462)), Value((mx_35514 - 0.02)), Value(1.0), t_35518, TX(3644)}));
if (bolts2_35523) {
(void)({ const Value t72770[] = {m3_35524, add(X_35510, Value(0.1)), Value(({ double t72772 = Jmin(num(add(y02_35511, Value(0.03))), 0.69); (t72772 + (0.03 * num(({ const Value t72771[] = {(old2_35519 ? t_35518 : Value(Jmin(num(t_35518), 7.9))), Value((old2_35519 ? 0.02 : 6.72))}; call(G.swing2_4399, undefined, t72771, uint32_t(2)); })))); }))}; call(G.reach4_4414, undefined, t72770, uint32_t(3)); });
} else {
(void)({ double t72773 = Jmin((num(x_35522) - 0.5), (mx_35514 + 0.62)); f4698(m3_35524, Value(t72773), Value(0.36), made(SHAPE(766), {Value(1.0)})); });
}
double j_35525 = ((bolts2_35523 || (!old2_35519 && less(y_35520, Value((num(y02_35511) - 0.02)), 1))) ? 0.0 : 1.0);
return ({ Obj* t72774 = object(5); t72774->put(NM(898), made(SHAPE(235), {up6_35509})); t72774->put(NM(2050), listed({m3_35524})); t72774->put(NM(423), (bolts2_35523 ? listed({({ const Value t72775[] = {add(X_35510, Value(0.62)), Value(1.0)}; call(G.board7_4415, undefined, t72775, uint32_t(2)); })}) : Value(array()))); { const Name k_ = nameOf((less(u_35521, Value(0.02), 1) ? TX(645) : TX(477))); t72774->put(k_, listed({Value(function(w4727, "", 1, {x_35522, y_35520, Value(old2_35519), i1_35505, i2_35506}, 2))})); } t72774->put(NM(2060), Value(j_35525)); Value{t72774}; });
}
Value w4726(const Call& c) { (void)c; const double T1_35516 = num(c.fn->held_()[0]); const Value y02_35511 = c.fn->held_()[1]; const double y12_35512 = num(c.fn->held_()[2]); const bool swap3_35507 = truthy(c.fn->held_()[3]); const Value X_35510 = c.fn->held_()[4]; const double end_35513 = num(c.fn->held_()[5]); const Value c2_35501 = c.fn->held_()[6]; const double mx_35514 = num(c.fn->held_()[7]); const Value up6_35509 = c.fn->held_()[8]; const Value i1_35505 = c.fn->held_()[9]; const Value i2_35506 = c.fn->held_()[10]; return Value(f4726(c[0], T1_35516, y02_35511, y12_35512, swap3_35507, X_35510, end_35513, c2_35501, mx_35514, up6_35509, i1_35505, i2_35506)); }
// function 144743
Value w4775(const Call& c) { (void)c;   const Value d_35670 = c.fn->held_()[0];  Value q2_35679 = c[0]; 
return Value((num(q2_35679) * (0.2 + (0.8 * num(d_35670)))));
}
// function 144764
Value w4781(const Call& c) { (void)c;     Value p3_35694 = c[0]; 
Value c2_35695 = TX(3778);
(void)({ const Value t73261 = p3_35694; ({ const Value t73262[] = {listed({listed({Value((-0.1)), Value(0.035)}), listed({Value(0.06), Value(0.035)})}), c2_35695, Value(0.014)}; invoke(t73261, NM(156), SITE(46695), t73262, uint32_t(3)); }); });
(void)({ const Value t73263 = p3_35694; ({ const Value t73264[] = {listed({listed({Value((-0.09)), Value((-0.02))}), listed({Value(0.05), Value((-0.02))})}), c2_35695, Value(0.012)}; invoke(t73263, NM(156), SITE(46696), t73264, uint32_t(3)); }); });
(void)({ const Value t73265 = p3_35694; ({ const Value t73266[] = {TX(3779), c2_35695, Value(0.0)}; invoke(t73265, NM(755), SITE(46697), t73266, uint32_t(3)); }); });
(void)({ const Value t73267 = p3_35694; ({ const Value t73268[] = {listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.18)), Value(0.04)})}), c2_35695, Value(0.014)}; invoke(t73267, NM(156), SITE(46698), t73268, uint32_t(3)); }); });
(void)({ const Value t73269 = p3_35694; ({ const Value t73270[] = {Value(0.085), Value(0.0), Value(0.005), Value(0.05), TX(3780), Value(0.0)}; invoke(t73269, NM(586), SITE(46699), t73270, uint32_t(6)); }); });
return undefined;
}
// at 145102
Value w4810(const Call& c) { (void)c;   const Value a2_35810 = c.fn->held_()[0]; const double h4_35809 = num(c.fn->held_()[1]);  Value t_35811 = c[0]; 
Value q2_35812 = ({ const Value t73470 = a2_35810; ({ const Value t73471[] = {t_35811}; invoke(t73470, NM(6), SITE(46816), t73471, uint32_t(1)); }); });
return ({ Obj* t73472 = object(2); copyInto(t73472, q2_35812); t73472->put(NM(898), ({ Obj* t73473 = object(2); copyInto(t73473, get(q2_35812, NM(898), SITE(46817))); t73473->put(NM(603), Value(h4_35809)); Value{t73473}; })); Value{t73472}; });
}
// function 145435
Value w4828(const Call& c) { (void)c;   const Value dim6_35845 = c.fn->held_()[0]; const Value D9_35843 = c.fn->held_()[1]; const Value d_35844 = c.fn->held_()[2];  Value p2_35898 = c[0]; 
(void)({ const Value t73721 = p2_35898; ({ const Value t73722[] = {Value((-0.07)), Value((-0.02)), Value(1.0), Value(2.12), ({ const Value t73723[] = {get(D9_35843, NM(1025), SITE(46981))}; call(dim6_35845, undefined, t73723, uint32_t(1)); })}; invoke(t73721, NM(97), SITE(46982), t73722, uint32_t(5)); }); });
(void)({ const Value t73724 = p2_35898; ({ const Value t73725[] = {Value(0.0), Value(0.0), Value(0.86), Value(2.02), ({ const Value t73726[] = {get(D9_35843, NM(826), SITE(46983))}; call(dim6_35845, undefined, t73726, uint32_t(1)); })}; invoke(t73724, NM(97), SITE(46984), t73725, uint32_t(5)); }); });
(void)({ const Value t73727 = p2_35898; ({ const Value t73728[] = {Value(0.14), Value(1.12), Value(0.58), Value(0.7), (less(d_35844, Value(0.5), 0) ? TX(3821) : ({ const Value t73729[] = {listed({Value(96.0), Value(112.0), Value(118.0)})}; call(dim6_35845, undefined, t73729, uint32_t(1)); }))}; invoke(t73727, NM(97), SITE(46985), t73728, uint32_t(5)); }); });
for (Walk t73730(listed({listed({Value(0.14), Value(0.16)}), listed({Value(0.47), Value(0.16)})})); t73730.next();) { const Value t73731 = listOf(t73730.now()); Value a2_35899 = element(t73731, 0.0); Value b_35900 = element(t73731, 1.0);
(void)({ const Value t73732 = p2_35898; ({ const Value t73733[] = {a2_35899, b_35900, Value(0.25), Value(0.72), Value(0.0), TX(3822)}; invoke(t73732, NM(97), SITE(46986), t73733, uint32_t(6)); }); });
}
(void)({ const Value t73734 = p2_35898; ({ const Value t73735[] = {Value(0.76), Value(1.02), Value(0.028), ({ const Value t73736[] = {TX(3561)}; call(dim6_35845, undefined, t73736, uint32_t(1)); })}; invoke(t73734, NM(80), SITE(46987), t73735, uint32_t(4)); }); });
(void)({ const Value t73737 = p2_35898; ({ const Value t73738[] = {Value(0.3), Value(0.98), Value(0.26), Value(0.05), ({ const Value t73739[] = {TX(3561)}; call(dim6_35845, undefined, t73739, uint32_t(1)); })}; invoke(t73737, NM(97), SITE(46988), t73738, uint32_t(5)); }); });
(void)({ const Value t73740 = p2_35898; ({ const Value t73741[] = {Value((-0.16)), Value((-0.1)), Value(1.18), Value(0.1), ({ const Value t73742[] = {TX(3823)}; call(dim6_35845, undefined, t73742, uint32_t(1)); })}; invoke(t73740, NM(97), SITE(46989), t73741, uint32_t(5)); }); });
return undefined;
}
// function 146578
Value w4919(const Call& c) { (void)c;     Value p2_36136 = c[0]; 
(void)({ const Value t74655 = listed({listed({Value(0.5), TX(4033)}), listed({Value(0.62), TX(4034)}), listed({Value(0.71), TX(4035)}), listed({Value(0.7), TX(4036)})}); ({ const Value t74656[] = {Value(function(w4920, "", 1, {p2_36136}, 2))}; invoke(t74655, NM(12), SITE(47457), t74656, uint32_t(1)); }); });
(void)({ const Value t74657 = p2_36136; ({ const Value t74658[] = {TX(4037), Value(0.0), Value(0.84), Value(0.045), TX(3956), TX(35)}; invoke(t74657, NM(93), SITE(47458), t74658, uint32_t(6)); }); });
return undefined;
}
// act4 146638
Value f4928(Value id_36153, Value c2_36154, Value ACTS2_36155) { Globals& G = *now_; 
Value G14_36156 = get(c2_36154, NM(398), SITE(47481)); Value me_36157 = ({ Obj* t74709 = object(3); copyInto(t74709, c2_36154); t74709->put(NM(877), TX(2701)); t74709->put(NM(1322), TX(4050)); Value{t74709}; });
Value own8_36158 = ({ const bool t74710 = !truthy(get(G14_36156, NM(1140), SITE(47482))); !t74710 ? Value(t74710) : f4699(id_36153, me_36157, ACTS2_36155); });
if (truthy(own8_36158)) {
return ({ const Value t74711[] = {own8_36158}; call(G.talk_4553, undefined, t74711, uint32_t(1)); });
}
if (truthy(({ const Value t74712 = get(G14_36156, NM(1140), SITE(47483)); truthy(t74712) ? t74712 : Value(!truthy(element(ACTS2_36155, id_36153))); }))) {
return (truthy(({ const Value t74713 = get(G14_36156, NM(1140), SITE(47484)); !truthy(t74713) ? t74713 : Value(equal(id_36153, TX(2562))); })) ? null : null);
}
Value a2_36159 = ({ const Value t74714 = ACTS2_36155; const Value t74715 = element(t74714, id_36153); ({ const Value t74716[] = {me_36157}; call(t74715, t74714, t74716, uint32_t(1)); }); });
return (truthy(get(a2_36159, NM(346), SITE(47487))) ? null : ({ const Value t74717[] = {({ const Value t74718[] = {a2_36159, ({ Value t74720; t74720 = ({ const Value t74721 = get(c2_36154, NM(524), SITE(47485)); if (t74721.none()) goto L74719; get(t74721, NM(420), SITE(47486)); }); L74719: t74720; })}; call(G.hired_4554, undefined, t74718, uint32_t(2)); })}; call(G.talk_4553, undefined, t74717, uint32_t(1)); }));
}
Value w4928(const Call& c) { (void)c;  return Value(f4928(c[0], c[1], c[2])); }
// function 147642
Value w5019(const Call& c) { (void)c;     Value p2_36440 = c[0]; 
for (Walk t75355(listed({Value((-0.7)), Value(0.0), Value(0.7)})); t75355.next();) { Value a2_36441 = t75355.now();
(void)({ const Value t75356 = p2_36440; ({ const Value t75357[] = {listed({listed({Value((std::sin(num(a2_36441)) * 0.1)), Value((std::cos(num(a2_36441)) * 0.1))}), listed({Value((std::sin(num(a2_36441)) * 0.19)), Value((std::cos(num(a2_36441)) * 0.19))})}), TX(2441), Value(0.016)}; invoke(t75356, NM(156), SITE(47844), t75357, uint32_t(3)); }); });
}
return undefined;
}
// view 151179
Value w5331(const Call& c) { Globals& G = *now_; (void)c;   const double A3_37653 = num(c.fn->held_()[0]); const double B8_37654 = num(c.fn->held_()[1]); const Value P14_37648 = c.fn->held_()[2]; const Value view10_37656 = c.fn->held_()[3];  Value t_37657 = c[0]; 
return (truthy(({ const Value t77456[] = {t_37657, Value(A3_37653), Value(B8_37654)}; call(G.on11_4735, undefined, t77456, uint32_t(3)); })) ? listed({get(P14_37648, NM(99), SITE(49264)), Value(1.3), Value((({ Value t77455 = get(P14_37648, NM(264), SITE(49265)); (num(t77455) - num(get(P14_37648, NM(37), SITE(49266)))); }) / 1.7))}) : view10_37656);
}
// function 156651
Value w5395(const Call& c) { (void)c;   Box* id_37888 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_37886 = c.fn->held_()[1]; const Value key7_37887 = c.fn->held_()[2]; const Value set7_37889 = c.fn->held_()[3];  Value e_37894 = c[0]; 
(void)({ const Value t78196 = e_37894; invoke(t78196, NM(2219), SITE(50042), nullptr, uint32_t(0)); });
(void)(id_37888->v = get(e_37894, NM(2220), SITE(50043)));
{ try {
(void)({ const Value t78198 = el2_37886; ({ const Value t78199[] = {id_37888->v}; invoke(t78198, NM(2221), SITE(50044), t78199, uint32_t(1)); }); });
}
 catch (Thrown& t78197) { (void)t78197; 
} }
(void)f5394(e_37894, el2_37886, key7_37887, set7_37889);
return undefined;
}
// event 128
Value w5473(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_38065 = c[0]; Value d_38066 = c[1]; 
if (!truthy(get(self, NM(171), SITE(51411)))) {
return undefined;
}
Value at11_38067 = undefined;
{ try {
(void)(at11_38067 = ({ Value t79438; t79438 = ({ const Value t79439 = self; const Value t79440 = get(t79439, NM(494), SITE(51412)); if (t79440.none()) goto L79437; call(t79440, t79439, nullptr, uint32_t(0)); }); L79437: t79438; }));
}
 catch (Thrown& t79436) { (void)t79436; 
} }
(void)({ const Value t79441 = self; ({ const Value t79442[] = {made(SHAPE(972), {k_38065, at11_38067, d_38066})}; invoke(t79441, NM(5), SITE(51413), t79442, uint32_t(1)); }); });
if (((less(lengthOf(get(self, NM(573), SITE(51414)), SITE(51415)), Value(30.0), 1) || equal(k_38065, TX(4631))) || equal(k_38065, TX(2570)))) {
(void)({ const bool t79443 = true; set(self, NM(2320), Value(t79443), SITE(51416)); t79443; });
}
return undefined;
}
// figured 2066
Value w5699(const Call& c) { (void)c;   const Value SANS3_39123 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value mix38_39111 = c.fn->held_()[2]; const Value U2_39121 = c.fn->held_()[3];  Value p_39157 = c[0]; Value x_39158 = c[1]; Value y_39159 = c[2]; Value r_39160 = c[3]; Value km_39161 = c[4]; const Value t81809 = c[5]; needObject(t81809); Value a0_39162 = get(t81809, NM(2426), SITE(53508)); Value a1_39163 = get(t81809, NM(2427), SITE(53509)); Value t81810 = get(t81809, NM(268), SITE(53510)); if (t81810.undef()) t81810 = Value(20.0); Value every_39164 = t81810; Value t81811 = get(t81809, NM(155), SITE(53511)); if (t81811.undef()) t81811 = Value(9.0); Value h4_39165 = t81811; Value t81812 = get(t81809, NM(196), SITE(53512)); if (t81812.undef()) t81812 = TX(4780); Value ink_39166 = t81812; Value t81813 = get(t81809, NM(92), SITE(53513)); if (t81813.undef()) t81813 = SANS3_39123; Value st4_39167 = t81813; Value t81814 = get(t81809, NM(404), SITE(53514)); if (t81814.undef()) t81814 = Value(0.7); Value q2_39168 = t81814; Value t81815 = get(t81809, NM(190), SITE(53515)); if (t81815.undef()) t81815 = listed({Value(0.15), Value(0.1)}); Value L2_39169 = t81815; Value t81816 = get(t81809, NM(736), SITE(53516)); if (t81816.undef()) t81816 = listed({Value(2.6), Value(1.6)}); Value W6_39170 = t81816; Value t81817 = get(t81809, NM(313), SITE(53517)); if (t81817.undef()) t81817 = Value(999.0); Value thin2_39171 = t81817; Value t81818 = get(t81809, NM(2400), SITE(53518)); if (t81818.undef()) t81818 = Value(0.34); Value fit3_39172 = t81818; Value t81819 = get(t81809, NM(1600), SITE(53519)); if (t81819.undef()) t81819 = Value(0.0); Value skip_39173 = t81819; 
Value top2_39174 = f5697(km_39161, U2_39121); double n3_39175 = (num(top2_39174) / 10.0);
{ double i_39176 = 0.0;
for (; (i_39176 <= n3_39175); (i_39176 = (i_39176 + 1.0))) {
{
Value a2_39177 = ({ const Value t81821[] = {({ const Value t81822[] = {a0_39162, a1_39163, Value((i_39176 / n3_39175))}; call(mix38_39111, undefined, t81822, uint32_t(3)); })}; call(clk2_39110, undefined, t81821, uint32_t(1)); }); double c2_39178 = std::cos(num(a2_39177)); double s2_39179 = std::sin(num(a2_39177)); double b_39180 = Jmod(i_39176, 2.0);
(void)({ const Value t81823 = p_39157; ({ const Value t81824[] = {ink_39166, element(W6_39170, b_39180), add(x_39158, Value((c2_39178 * num(r_39160)))), add(y_39159, Value((s2_39179 * num(r_39160)))), add(x_39158, Value(({ double t81825 = (c2_39178 * num(r_39160)); (t81825 * (1.0 - num(element(L2_39169, b_39180)))); }))), add(y_39159, Value(({ double t81826 = (s2_39179 * num(r_39160)); (t81826 * (1.0 - num(element(L2_39169, b_39180)))); })))}; invoke(t81823, NM(195), SITE(53520), t81824, uint32_t(6)); }); });
if (truthy(({ const Value t81827 = skip_39173; !truthy(t81827) ? t81827 : Value((i_39176 == n3_39175)); }))) {
continue;
}
if ((less(Value((i_39176 * 10.0)), thin2_39171, 2) ? (Jmod((i_39176 * 10.0), num(every_39164)) == 0.0) : (({ double t81828 = ((i_39176 * 10.0) - num(thin2_39171)); Jmod(t81828, (2.0 * num(every_39164))); }) == 0.0))) {
(void)({ const Value t81829 = p_39157; ({ const Value t81830[] = {Value(toStr(Value((i_39176 * 10.0)))), add(x_39158, Value(((c2_39178 * num(r_39160)) * num(q2_39168)))), add(y_39159, Value(((s2_39179 * num(r_39160)) * num(q2_39168)))), h4_39165, ink_39166, ({ Obj* t81831 = object(2); copyInto(t81831, st4_39167); t81831->put(NM(2400), Value((num(r_39160) * num(fit3_39172)))); Value{t81831}; })}; invoke(t81829, NM(2430), SITE(53521), t81830, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// back 2439
Value w5729(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_39123 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2]; const Value figured_39138 = c.fn->held_()[3]; const Value LEAN0_39129 = c.fn->held_()[4];  Value p_39343 = c[0]; Value S37_39344 = c[1]; Value D9_39345 = c[2]; 
Value W6_39346 = TX(4955); Value dim6_39347 = TX(4956);
(void)({ const Value t82385 = p_39343; ({ const Value t82386[] = {row({-160.0, -72.0, -146.0, -97.0, 146.0, -97.0, 160.0, -72.0, 160.0, 26.0, -160.0, 26.0}), listed({Value(12.0), Value(18.0), Value(18.0), Value(12.0), Value(8.0), Value(8.0)}), TX(4957), TX(4958), Value(1.4)}; invoke(t82385, NM(242), SITE(53843), t82386, uint32_t(5)); }); });
(void)({ const Value t82387 = p_39343; ({ const Value t82388[] = {Value((-150.0)), Value((-93.0)), Value(300.0), Value(113.0), Value(12.0), TX(4959), TX(4960)}; invoke(t82387, NM(204), SITE(53844), t82388, uint32_t(7)); }); });
for (Walk t82389(listed({listed({Value((-108.0)), Value(41.0)}), listed({Value((-11.0)), Value(52.0)}), listed({Value(97.0), Value(54.0)})})); t82389.next();) { const Value t82390 = listOf(t82389.now()); Value x_39349 = element(t82390, 0.0); Value r_39350 = element(t82390, 1.0);
{
(void)({ const Value t82391 = p_39343; ({ const Value t82392[] = {x_39349, Value((-38.0)), r_39350, TX(4961)}; invoke(t82391, NM(207), SITE(53845), t82392, uint32_t(4)); }); });
(void)({ const Value t82393 = p_39343; ({ const Value t82394[] = {x_39349, Value((-38.0)), Value((num(r_39350) - 1.4)), TX(4962), TX(4963)}; invoke(t82393, NM(650), SITE(53846), t82394, uint32_t(5)); }); });
}
}
(void)({ const Value t82395 = p_39343; ({ const Value t82396[] = {S37_39344, Value(51.0), made(SHAPE(1020), {listed({Value(9.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W6_39346, W6_39346, W6_39346}), TX(4964)})}; invoke(t82395, NM(2431), SITE(53847), t82396, uint32_t(3)); }); });
(void)({ const Value t82397 = p_39343; ({ const Value t82398[] = {S37_39344, get(S37_39344, NM(1067), SITE(53848)), get(S37_39344, NM(252), SITE(53849)), Value(49.0), Value(4.6), TX(4965)}; invoke(t82397, NM(869), SITE(53850), t82398, uint32_t(6)); }); });
(void)({ const Value t82399 = p_39343; ({ const Value t82400[] = {S37_39344, Value(35.0), Value(12.0), W6_39346, made(SHAPE(1034), {SANS3_39123})}; invoke(t82399, NM(2432), SITE(53851), t82400, uint32_t(5)); }); });
(void)({ const Value t82401 = p_39343; ({ const Value t82402[] = {add(TX(4794), get(S37_39344, NM(2433), SITE(53852))), Value(97.0), Value((-55.0)), Value(7.0), dim6_39347, made(SHAPE(1032), {Value(5.4), Value(26.0)})}; invoke(t82401, NM(565), SITE(53853), t82402, uint32_t(6)); }); });
(void)({ double t82403 = f5694(D9_39345); f5700(p_39343, (-11.0), (-38.0), 54.0, t82403, made(SHAPE(1035), {Value(1.0), W6_39346, Value((-124.0)), Value(124.0)}), figured_39138, LEAN0_39129, U2_39121); });
(void)({ const Value t82404 = p_39343; ({ const Value t82405[] = {get(U2_39121, NM(86), SITE(53854)), Value((-11.0)), Value((-56.0)), Value(8.0), dim6_39347}; invoke(t82404, NM(565), SITE(53855), t82405, uint32_t(5)); }); });

(void)f5730((-90.0), TX(4754), 4.0, clk2_39110, p_39343, W6_39346, dim6_39347);
(void)f5730(0.0, TX(4751), 0.0, clk2_39110, p_39343, W6_39346, dim6_39347);
(void)f5730(90.0, TX(3546), 4.0, clk2_39110, p_39343, W6_39346, dim6_39347);
(void)({ const Value t82406 = p_39343; ({ const Value t82407[] = {Value((-104.0)), Value(32.0), Value(208.0), Value(66.0), Value(8.0), TX(4857), TX(3819), Value(1.3)}; invoke(t82406, NM(204), SITE(53856), t82407, uint32_t(8)); }); });
for (Walk t82408(get(self, NM(956), SITE(53857))); t82408.next();) { const Value t82409 = listOf(t82408.now()); Value x_39359 = element(t82409, 0.0); Value n3_39360 = element(t82409, 1.0);
{
(void)({ const Value t82410 = p_39343; ({ const Value t82411[] = {x_39359, Value(65.0), Value(29.0), TX(4778)}; invoke(t82410, NM(207), SITE(53858), t82411, uint32_t(4)); }); });
(void)({ const Value t82412 = p_39343; ({ const Value t82413[] = {x_39359, Value(65.0), Value(28.0), Value(1.6), TX(4966)}; invoke(t82412, NM(306), SITE(53859), t82413, uint32_t(5)); }); });
(void)({ const Value t82414 = p_39343; ({ const Value t82415[] = {x_39359, Value(65.0), Value(26.0), Value((truthy(x_39359) ? (-120.0) : 0.0)), Value((truthy(x_39359) ? 120.0 : 360.0)), made(SHAPE(1022), {Value((truthy(x_39359) ? 6.0 : 12.0)), n3_39360, TX(4967), Value(1.2), W6_39346, Value(6.8), Value(0.5), (less(x_39359, Value(0.0), 0) ? TX(4964) : null)})}; invoke(t82414, NM(1140), SITE(53860), t82415, uint32_t(6)); }); });
}
}
for (Walk t82416(listed({Value((-132.0)), Value(132.0)})); t82416.next();) { Value x_39361 = t82416.now();
(void)({ const Value t82417 = p_39343; ({ const Value t82418[] = {Value((num(x_39361) - 21.0)), Value(40.0), Value(42.0), Value(50.0), Value(5.0), TX(4857), TX(4946), Value(1.0)}; invoke(t82417, NM(204), SITE(53861), t82418, uint32_t(8)); }); });
}
return undefined;
}
// function 3089
Value w5779(const Call& c) { (void)c;   const Value clamp50_39112 = c.fn->held_()[0]; const Value p_39706 = c.fn->held_()[1];  const Value t83332 = listOf(c[0]); Value x_39712 = element(t83332, 0.0); Value f3_39713 = element(t83332, 1.0); Value bad_39714 = element(t83332, 2.0); 
double h4_39715 = (72.0 * num(({ const Value t83333[] = {f3_39713}; call(clamp50_39112, undefined, t83333, uint32_t(1)); })));
(void)({ const Value t83334 = p_39706; ({ const Value t83335[] = {Value((num(x_39712) - 4.0)), Value((49.0 - h4_39715)), Value(8.0), Value(h4_39715), (truthy(bad_39714) ? TX(4989) : TX(5143))}; invoke(t83334, NM(227), SITE(54402), t83335, uint32_t(5)); }); });
return undefined;
}
// W6 4702
double f5885(Value c2_40444, Value r_40428, Value w_40426, Box* h4_40421) { 
return ({ Value t85047 = ((equal(c2_40444, TX(4313)) && less(r_40428, Value(0.5), 1)) ? Value((num(w_40426) * 0.62)) : w_40426); (num(t85047) * num(h4_40421->v)); });
}
// back 6201
Value w6007(const Call& c) { Globals& G = *now_; (void)c;     Value p_41208 = c[0]; Value S37_41209 = c[1]; Value D9_41210 = c[2]; 
(void)({ const Value t87145 = p_41208; ({ const Value t87146[] = {Value((-143.0)), Value((-72.0)), Value(286.0), Value(144.0), Value(16.0), ({ const Value t87147 = p_41208; ({ const Value t87148[] = {Value(0.0), Value((-72.0)), Value(0.0), Value(72.0), TX(5722), TX(5723), TX(5724)}; invoke(t87147, NM(1031), SITE(56713), t87148, uint32_t(7)); }); }), TX(5725), Value(1.2)}; invoke(t87145, NM(204), SITE(56714), t87146, uint32_t(8)); }); });
(void)({ const Value t87149 = p_41208; ({ const Value t87150[] = {Value((-143.0)), Value((-57.0)), Value(286.0), Value(1.4), TX(5726)}; invoke(t87149, NM(227), SITE(56715), t87150, uint32_t(5)); }); });
(void)({ const Value t87151 = p_41208; ({ const Value t87152[] = {Value((-143.0)), Value(56.0), Value(286.0), Value(1.4), TX(5726)}; invoke(t87151, NM(227), SITE(56716), t87152, uint32_t(5)); }); });
for (Walk t87153(listed({Value((-1.0)), Value(1.0)})); t87153.next();) { Value m3_41211 = t87153.now();
{ double i_41212 = 0.0;
for (; (i_41212 < 10.0); (i_41212 = (i_41212 + 1.0))) {
{
(void)({ const Value t87155 = p_41208; ({ const Value t87156[] = {Value(((num(m3_41211) * 119.0) - 16.0)), Value(((-45.0) + (i_41212 * 9.6))), Value(32.0), Value(4.0), Value(2.0), TX(5727)}; invoke(t87155, NM(204), SITE(56717), t87156, uint32_t(6)); }); });
(void)({ const Value t87157 = p_41208; ({ const Value t87158[] = {Value(((num(m3_41211) * 119.0) - 15.0)), Value(((-41.0) + (i_41212 * 9.6))), Value(30.0), Value(1.0), TX(5728)}; invoke(t87157, NM(227), SITE(56718), t87158, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t87159 = p_41208; ({ const Value t87160[] = {Value(0.0), Value(0.0), Value(97.0), ({ const Value t87161 = p_41208; ({ const Value t87162[] = {Value(0.0), Value(0.0), Value(97.0)}; invoke(t87161, NM(1016), SITE(56719), t87162, uint32_t(3)); }); })}; invoke(t87159, NM(207), SITE(56720), t87160, uint32_t(4)); }); });
(void)({ const Value t87163 = p_41208; ({ const Value t87164[] = {Value(0.0), Value(0.0), Value(91.0), TX(5729)}; invoke(t87163, NM(207), SITE(56721), t87164, uint32_t(4)); }); });
(void)({ const Value t87165 = p_41208; ({ const Value t87166[] = {Value(0.0), Value(0.0), Value(89.0), TX(5730), TX(5731)}; invoke(t87165, NM(650), SITE(56722), t87166, uint32_t(5)); }); });
(void)({ const Value t87167 = p_41208; ({ const Value t87168[] = {S37_41209, Value(87.0), made(SHAPE(1060), {Value(2.0), Value(2.0), listed({Value(11.0), Value(0.0), Value(6.0)}), listed({Value(4.0), Value(0.0), Value(2.0)}), listed({TX(5732), Value(0.0), TX(5732)}), TX(5733)})}; invoke(t87167, NM(2431), SITE(56723), t87168, uint32_t(3)); }); });
(void)({ const Value t87169 = p_41208; ({ const Value t87170[] = {S37_41209, get(S37_41209, NM(1067), SITE(56724)), get(S37_41209, NM(252), SITE(56725)), Value(87.6), Value(2.6), TX(5733)}; invoke(t87169, NM(869), SITE(56726), t87170, uint32_t(6)); }); });
(void)({ const Value t87171 = p_41208; ({ const Value t87172[] = {S37_41209, Value(65.0), Value(15.0), TX(5732), made(SHAPE(1085), {G.THIN_186, Value(1.0)})}; invoke(t87171, NM(2432), SITE(56727), t87172, uint32_t(5)); }); });
(void)({ const Value t87173 = p_41208; ({ const Value t87174[] = {Value(0.0), Value(0.0), Value(46.0), TX(5734)}; invoke(t87173, NM(207), SITE(56728), t87174, uint32_t(4)); }); });
(void)({ const Value t87175 = p_41208; ({ const Value t87176[] = {Value(0.0), Value(0.0), Value(46.0), Value(1.4), TX(5735)}; invoke(t87175, NM(306), SITE(56729), t87176, uint32_t(5)); }); });
(void)({ const Value t87177 = p_41208; ({ const Value t87178[] = {add(TX(5736), get(S37_41209, NM(2433), SITE(56730))), Value(2.0), Value(61.0), Value(7.6), TX(5737), made(SHAPE(1062), {TX(5235), Value(500.0), Value(52.0)})}; invoke(t87177, NM(565), SITE(56731), t87178, uint32_t(6)); }); });
(void)({ const Value t87179 = p_41208; ({ const Value t87180[] = {Value((-36.0)), Value(14.0), Value(17.0), Value(19.0), Value(1.4), TX(5738), TX(5739)}; invoke(t87179, NM(204), SITE(56732), t87180, uint32_t(7)); }); });
(void)({ const Value t87181 = p_41208; ({ const Value t87182[] = {Value((-9.0)), Value(14.0), Value(41.0), Value(19.0), Value(1.4), TX(5740), TX(5739)}; invoke(t87181, NM(204), SITE(56733), t87182, uint32_t(7)); }); });
return undefined;
}
// T 6627
Value w6058(const Call& c) { (void)c;     Value f3_41407 = c[0]; 
return Value(((-8.0) - (16.0 * num(f3_41407))));
}
// quadraticCurveTo 8696
Value w6172(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_41914 = c[0]; Value b_41915 = c[1]; Value x_41916 = c[2]; Value y_41917 = c[3]; 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = true);
(void)(G.ax_291 = x_41916);
(void)(G.ay_292 = y_41917);
(void)({ const Value t88944[] = {Value((num(add(a2_41914, x_41916)) / 2.0)), Value((num(add(b_41915, y_41917)) / 2.0))}; call(G.see_287, undefined, t88944, uint32_t(2)); });
(void)({ const Value t88945[] = {x_41916, y_41917}; call(G.see_287, undefined, t88945, uint32_t(2)); });
(void)({ const Value t88946 = get(G.P_274, NM(322), SITE(58033)); ({ const Value t88947[] = {self, a2_41914, b_41915, x_41916, y_41917}; invoke(t88946, NM(272), SITE(58034), t88947, uint32_t(5)); }); });
return undefined;
}
// translate 8764
Value w6183(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_41948 = c[0]; Value y_41949 = c[1]; 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
(void)({ const Value t88983 = get(G.P_274, NM(153), SITE(58061)); ({ const Value t88984[] = {self, x_41948, y_41949}; invoke(t88983, NM(272), SITE(58062), t88984, uint32_t(3)); }); });
return undefined;
}
// scale 8805
Value w6190(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_41958 = c[0]; Value b_41959 = c[1]; 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
(void)(G.kx_284 = Value((num(G.kx_284) * num(a2_41958))));
(void)(G.ky_285 = Value((num(G.ky_285) * num(b_41959))));
(void)({ const Value t89001 = get(G.P_274, NM(128), SITE(58079)); ({ const Value t89002[] = {self, a2_41958, b_41959}; invoke(t89001, NM(272), SITE(58080), t89002, uint32_t(3)); }); });
return undefined;
}
// view 9097
Value w6214(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_42092 = c[0]; Value z_42093 = c[1]; 
if (((({ Value t89243 = get(self, NM(100), SITE(58314)); equal(t89243, ({ 0.0; undefined; })); }) || less(X_42092, get(self, NM(100), SITE(58315)), 0)) || less(X_42092, get(self, NM(169), SITE(58316)), 1))) {
(void)({ const Value t89244 = self; ({ const Value t89245[] = {X_42092, X_42092}; invoke(t89244, NM(83), SITE(58317), t89245, uint32_t(2)); }); });
}
for (Walk t89246(get(self, NM(156), SITE(58318))); t89246.next();) { Value b_42094 = t89246.now();
if ((less(z_42093, get(b_42094, NM(173), SITE(58319)), 0) && ({ double t89248 = std::fabs((num(X_42092) - num(get(b_42094, NM(81), SITE(58320))))); (t89248 < ({ double t89247 = (num(get(b_42094, NM(314), SITE(58321))) * 0.92); (t89247 + (num(z_42093) * 0.42)); })); }))) {
return Value((less(get(b_42094, NM(173), SITE(58322)), Value(2000.0), 1) ? 0.5 : 0.14));
}
}
return Value(1.0);
}
// function 10252
Value w6305(const Call& c) { (void)c;   const Value used_42628 = c.fn->held_()[0];  Value a2_42642 = c[0]; Value b_42643 = c[1]; 
return (({ Value t90664 = f6304(b_42643, used_42628); less(t90664, f6304(a2_42642, used_42628), 0); }) ? b_42643 : a2_42642);
}
// function 10569
Value w6338(const Call& c) { (void)c;   const Value K_42782 = c.fn->held_()[0]; const Value z_42784 = c.fn->held_()[1];  Value X12_42787 = c[0]; 
return ({ const Value t90989 = get(K_42782, NM(62), SITE(59414)); ({ const Value t90990[] = {X12_42787, z_42784}; invoke(t90989, NM(6), SITE(59415), t90990, uint32_t(2)); }); });
}
// way2 11430
Value f6398(double u2_43209, Value a0_43186, Value a1_43187, Value a2_43188) { 
return ((u2_43209 < 0.52) ? f6397(a0_43186, a1_43187, (u2_43209 / 0.52), 9.0) : f6397(a1_43187, a2_43188, ((u2_43209 - 0.52) / 0.48), 6.0));
}
// sailboats 13583
Value w6527(const Call& c) { Globals& G = *now_; (void)c;     Value K_44271 = c[0]; Value i_44272 = c[1]; Value T4_44273 = c[2]; 
Value R3_44274 = ({ const Value t95422[] = {K_44271}; call(G.river2_428, undefined, t95422, uint32_t(1)); });
if ((!truthy(R3_44274) || less(get(get(K_44271, NM(190), SITE(62456)), NM(179), SITE(62457)), Value(0.97), 1))) {
return undefined;
}
double n3_44275 = (3.0 + double(i32((num(({ const Value t95423 = T4_44273; ({ const Value t95424[] = {Value(1.0)}; invoke(t95423, NM(97), SITE(62458), t95424, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double calm2_44276 = (1.0 - num(({ const Value t95425[] = {get(get(K_44271, NM(190), SITE(62459)), NM(179), SITE(62460)), Value(0.45), Value(0.95)}; call(G.ease_28, undefined, t95425, uint32_t(3)); })));
{ double e_44277 = 0.0;
for (; (e_44277 < n3_44275); (e_44277 = (e_44277 + 1.0))) {
{
Value z_44278 = ({ Value t95430 = get(i_44272, NM(74), SITE(62461)); add(t95430, Value(({ double t95429 = (22.0 * (num(({ const Value t95427 = T4_44273; ({ const Value t95428[] = {Value(2.0), Value(e_44277)}; invoke(t95427, NM(97), SITE(62462), t95428, uint32_t(2)); }); })) - 0.3)); (t95429 * Jmod(e_44277, 3.0)); }))); }); Value g_44279 = ({ const Value t95431[] = {K_44271, Value((60.0 + (40.0 * num(({ const Value t95432 = T4_44273; ({ const Value t95433[] = {Value(3.0), Value(e_44277)}; invoke(t95432, NM(97), SITE(62463), t95433, uint32_t(2)); }); }))))), add(Value(1.1), ({ const Value t95434 = T4_44273; ({ const Value t95435[] = {Value(4.0), Value(e_44277)}; invoke(t95434, NM(97), SITE(62464), t95435, uint32_t(2)); }); })), Value((num(({ const Value t95436 = T4_44273; ({ const Value t95437[] = {Value(5.0), Value(e_44277)}; invoke(t95436, NM(97), SITE(62465), t95437, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_269, undefined, t95431, uint32_t(4)); }); Value X_44280 = ({ Value t95439 = ({ Value t95438 = get(i_44272, NM(81), SITE(62466)); add(t95438, Value(((e_44277 - (n3_44275 / 2.0)) * 26.0))); }); add(t95439, get(g_44279, NM(0), SITE(62467))); });
if (({ Value t95442 = ({ const Value t95440 = get(K_44271, NM(62), SITE(62468)); ({ const Value t95441[] = {X_44280, z_44278}; invoke(t95440, NM(6), SITE(62469), t95441, uint32_t(2)); }); }); less(t95442, Value((num(get(R3_44274, NM(395), SITE(62470))) - 0.4)), 1); })) {
continue;
}
double m3_44281 = ({ Value t95443 = get(K_44271, NM(154), SITE(62471)); (num(t95443) / num(add(z_44278, get(K_44271, NM(249), SITE(62472))))); }); Value P14_44282 = ({ Value t95449 = ({ Obj* t95444 = object(4); copyInto(t95444, T4_44273); t95444->put(NM(76), ({ const Value t95445 = K_44271; ({ const Value t95446[] = {X_44280, z_44278}; invoke(t95445, NM(260), SITE(62473), t95446, uint32_t(2)); }); })); t95444->put(NM(33), ({ const Value t95447 = K_44271; ({ const Value t95448[] = {get(R3_44274, NM(395), SITE(62474)), z_44278}; invoke(t95447, NM(261), SITE(62475), t95448, uint32_t(2)); }); })); t95444->put(NM(191), Value(m3_44281)); Value{t95444}; }); f89(K_44271, t95449, made(SHAPE(171), {get(g_44279, NM(85), SITE(62476))})); }); double h4_44283 = (8.0 + (3.0 * num(({ const Value t95450 = T4_44273; ({ const Value t95451[] = {Value(6.0), Value(e_44277)}; invoke(t95450, NM(97), SITE(62477), t95451, uint32_t(2)); }); })))); Value q2_44284 = (less(({ const Value t95453 = T4_44273; ({ const Value t95454[] = {Value(7.0), Value(e_44277)}; invoke(t95453, NM(97), SITE(62478), t95454, uint32_t(2)); }); }), Value(0.74), 0) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : ({ Value t95452 = listed({listed({Value(184.0), Value(66.0), Value(54.0)}), listed({Value(70.0), Value(112.0), Value(150.0)})}); element(t95452, double(i32(e_44277) & i32(1.0))); })); double lean5_44285 = ((0.06 * Jmin(12.0, num(({ const Value t95455 = get(get(K_44271, NM(91), SITE(62479)), NM(285), SITE(62480)); truthy(t95455) ? t95455 : Value(3.0); })))) * 0.5);
(void)({ const Value t95456 = get(K_44271, NM(99), SITE(62481)); invoke(t95456, NM(54), SITE(62482), nullptr, uint32_t(0)); });
(void)({ const Value t95457 = get(K_44271, NM(99), SITE(62483)); const Value t95459 = get(t95457, NM(151), SITE(62484)); const double t95460 = (num(t95459) * (0.25 + (0.75 * calm2_44276))); set(t95457, NM(151), Value(t95460), SITE(62485)); t95460; });
(void)({ const Value t95461 = P14_44282; ({ const Value t95462[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(0.7)}), listed({Value(3.2), Value(0.8)}), listed({Value(4.0), Value(1.1)}), listed({Value(3.0), Value(0.0)})}), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t95461, NM(203), SITE(62486), t95462, uint32_t(2)); }); });
(void)({ const Value t95463 = P14_44282; ({ const Value t95464[] = {listed({listed({listed({Value(0.4), Value(0.8)}), listed({Value((0.4 + (lean5_44285 * 3.0))), Value(h4_44283)})})}), get(P14_44282, NM(196), SITE(62487)), Value(Jmax(0.8, (0.12 * m3_44281)))}; invoke(t95463, NM(205), SITE(62488), t95464, uint32_t(3)); }); });
(void)({ const Value t95465 = P14_44282; ({ const Value t95466[] = {listed({listed({Value(0.2), Value(1.2)}), listed({Value((0.3 + (lean5_44285 * 3.0))), Value((h4_44283 - 0.2))}), listed({Value((-1.6)), Value((h4_44283 * 0.45))}), listed({Value((-3.3)), Value(1.3)})}), q2_44284}; invoke(t95465, NM(203), SITE(62489), t95466, uint32_t(2)); }); });
(void)({ const Value t95467 = P14_44282; ({ const Value t95468[] = {listed({listed({Value(0.7), Value(1.1)}), listed({Value((0.5 + (lean5_44285 * 2.6))), Value((h4_44283 * 0.82))}), listed({Value(2.2), Value((h4_44283 * 0.4))}), listed({Value(3.6), Value(1.2)})}), q2_44284}; invoke(t95467, NM(203), SITE(62490), t95468, uint32_t(2)); }); });
(void)({ const Value t95469 = get(K_44271, NM(99), SITE(62491)); invoke(t95469, NM(61), SITE(62492), nullptr, uint32_t(0)); });
(void)({ const Value t95470[] = {K_44271, P14_44282, Value((-3.0)), Value(3.0), Value(1.4)}; call(G.mirror_273, undefined, t95470, uint32_t(5)); });
}
} }
return undefined;
}
// species 14887
Value w6649(const Call& c) { (void)c;     Value r_44988 = c[0]; 
return (less(r_44988, Value(0.75), 0) ? listed({TX(70), Value(7.0), Value(13.0)}) : listed({TX(77), Value(1.5), Value(3.0)}));
}
// maytree 15581
Value w6689(const Call& c) { Globals& G = *now_; (void)c;     Value K_45159 = c[0]; Value q2_45160 = c[1]; Value T4_45161 = c[2]; 
Value P14_45162 = f89(K_45159, T4_45161, undefined); double h4_45163 = 17.0;
{ double e_45164 = 0.0;
for (; (e_45164 < 17.0); (e_45164 = (e_45164 + 1.0))) {
(void)({ const Value t97623 = P14_45162; ({ const Value t97624[] = {listed({listed({listed({Value(0.0), Value(((e_45164 * h4_45163) / 17.0))}), listed({Value(0.0), Value((((e_45164 + 1.0) * h4_45163) / 17.0))})})}), (truthy(double(i32(e_45164) & i32(1.0))) ? listed({Value(70.0), Value(122.0), Value(178.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)})), Value(Jmax(2.0, (0.3 * num(get(T4_45161, NM(191), SITE(63811))))))}; invoke(t97623, NM(205), SITE(63812), t97624, uint32_t(3)); }); });
} }
for (Walk t97625(listed({listed({Value((h4_45163 - 1.4)), Value(0.9)}), listed({Value((h4_45163 - 3.4)), Value(1.3)})})); t97625.next();) { const Value t97626 = listOf(t97625.now()); Value b_45165 = element(t97626, 0.0); Value r_45166 = element(t97626, 1.0);
{
(void)({ const Value t97627 = get(P14_45162, NM(99), SITE(63813)); invoke(t97627, NM(132), SITE(63814), nullptr, uint32_t(0)); });
(void)({ const Value t97628 = get(P14_45162, NM(99), SITE(63815)); ({ const Value t97629[] = {({ const Value t97630 = P14_45162; ({ const Value t97631[] = {Value(0.0)}; invoke(t97630, NM(76), SITE(63816), t97631, uint32_t(1)); }); }), ({ const Value t97632 = P14_45162; ({ const Value t97633[] = {b_45165}; invoke(t97632, NM(198), SITE(63817), t97633, uint32_t(1)); }); }), Value((num(r_45166) * num(get(T4_45161, NM(191), SITE(63818))))), Value((0.3 * num(get(T4_45161, NM(191), SITE(63819))))), Value(0.0), Value(0.0), Value(G.TAU6_260)}; invoke(t97628, NM(133), SITE(63820), t97629, uint32_t(7)); }); });
(void)({ Value t97637 = get(P14_45162, NM(99), SITE(63822)); ({ const Value t97636 = ({ const Value t97634 = T4_45161; ({ const Value t97635[] = {listed({Value(70.0), Value(108.0), Value(60.0)})}; invoke(t97634, NM(134), SITE(63821), t97635, uint32_t(1)); }); }); set(t97637, NM(131), t97636, SITE(63823)); t97636; }); });
(void)({ Value t97639 = get(P14_45162, NM(99), SITE(63825)); ({ const double t97638 = Jmax(1.4, (0.26 * num(get(T4_45161, NM(191), SITE(63824))))); set(t97639, NM(135), Value(t97638), SITE(63826)); t97638; }); });
(void)({ const Value t97640 = get(P14_45162, NM(99), SITE(63827)); invoke(t97640, NM(136), SITE(63828), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t97641 = P14_45162; ({ const Value t97642[] = {Value(0.0), Value((h4_45163 - 0.4)), Value(2.4), TX(90), Value(1.0)}; invoke(t97641, NM(221), SITE(63829), t97642, uint32_t(5)); }); });
{ double e_45167 = 0.0;
for (; (e_45167 < 5.0); (e_45167 = (e_45167 + 1.0))) {
for (Walk t97644(listed({Value((-1.0)), Value(1.0)})); t97644.next();) { Value d_45168 = t97644.now();
{
(void)({ const Value t97645 = P14_45162; ({ const Value t97646[] = {listed({listed({listed({Value(0.0), Value((4.6 + (e_45167 * 1.7)))}), listed({Value((num(d_45168) * 1.5)), Value((4.6 + (e_45167 * 1.7)))})})}), get(P14_45162, NM(196), SITE(63830)), Value(0.8)}; invoke(t97645, NM(205), SITE(63831), t97646, uint32_t(3)); }); });
(void)({ const Value t97647 = P14_45162; ({ const Value t97648[] = {Value((less(d_45168, Value(0.0), 0) ? (-1.6) : 0.75)), Value((4.7 + (e_45167 * 1.7))), Value(0.85), Value(0.9), ({ Value t97650 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(214.0), Value(176.0), Value(74.0)}), listed({Value(90.0), Value(128.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(76.0)})}); element(t97650, Jmod(({ double t97649 = (e_45167 * 2.0); (t97649 + (less(d_45168, Value(0.0), 1) ? 1.0 : 0.0)); }), 4.0)); })}; invoke(t97647, NM(204), SITE(63832), t97648, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// hashOf 17645
Value w6776(const Call& c) { Globals& G = *now_; (void)c;     Value a2_45598 = c[0]; Value b_45599 = c[1]; 
return ({ const Value t98723[] = {Value(double(i32(num(a2_45598)) | i32(0.0))), Value(47.0), b_45599}; call(G.hash_29, undefined, t98723, uint32_t(3)); });
}
// function 19102
Value w6879(const Call& c) { (void)c;     Value q2_45982 = c[0]; 
return get(q2_45982, NM(1), SITE(65543));
}
// late 20123
Value w6982(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46532 = c[0]; 
return ({ const Value t101118 = o_46532; Value t101117 = get(t101118, NM(1607), SITE(66868)); if (t101117.none()) { t101117 = Value((2.1 + (1.3 * num(({ const Value t101119 = get(self, NM(798), SITE(66870)); invoke(t101119, NM(1274), SITE(66871), nullptr, uint32_t(0)); }))))); set(t101118, NM(1607), t101117, SITE(66869)); } t101117; });
}
// board 21833
Value w7158(const Call& c) { (void)c;     Value t_47200 = c[0]; 
return made(SHAPE(566), {listed({Value(0.05), Value((-0.3))}), listed({Value(0.1), Value(0.1)}), Value((-0.05))});
}
// seedOf 22830
Value w7190(const Call& c) { Globals& G = *now_; (void)c;     Value o_47314 = c[0]; 
return Value((truthy(({ const Value t103368 = ({ const Value t103366 = global(NM(1012), SITE(69176)); ({ const Value t103367[] = {Value(num(get(o_47314, NM(1), SITE(69177))))}; invoke(t103366, NM(1227), SITE(69178), t103367, uint32_t(1)); }); }); !truthy(t103368) ? t103368 : Value(!equal(get(o_47314, NM(1), SITE(69179)), null)); })) ? Jmod(num(({ const Value t103357[] = {({ const Value t103358[] = {get(o_47314, NM(1), SITE(69172))}; call(G.abs2_692, undefined, t103358, uint32_t(1)); })}; call(G.floor_696, undefined, t103357, uint32_t(1)); })), 99991.0) : Jmod(num(({ const Value t103359[] = {({ double t103365 = (num(({ const Value t103360 = get(o_47314, NM(107), SITE(69173)); truthy(t103360) ? t103360 : Value(1.0); })) * 7919.0); add(Value(t103365), ({ const Value t103363 = ({ const Value t103361[] = {({ const Value t103362 = get(o_47314, NM(134), SITE(69174)); truthy(t103362) ? t103362 : TX(256); })}; call(G.rgb_700, undefined, t103361, uint32_t(1)); }); ({ const Value t103364[] = {Value(function(w7191, "", 2, {}, 2)), Value(0.0)}; invoke(t103363, NM(473), SITE(69175), t103364, uint32_t(2)); }); })); })}; call(G.floor_696, undefined, t103359, uint32_t(1)); })), 9973.0)));
}
// ground 25715
Value w7238(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_47508 = c[0]; Value z_47509 = c[1]; Value side7_47510 = c[2]; 
return (less(side7_47510, Value(0.0), 0) ? ({ const Value t103685 = get(self, NM(62), SITE(69362)); ({ const Value t103686[] = {X_47508, z_47509}; invoke(t103685, NM(6), SITE(69363), t103686, uint32_t(2)); }); }) : ({ Value t103687 = get(self, NM(32), SITE(69364)); Value t103688 = get(self, NM(62), SITE(69365)); f679(t103687, t103688, X_47508, z_47509, get(self, NM(291), SITE(69366))); }));
}
// stall 27844
Value w7429(const Call& c) { (void)c;     Value o_48223 = c[0]; Value t105946 = c[1]; if (t105946.undef()) t105946 = TX(656); Value eat_48224 = t105946; 
return Value(function(w7430, "", 1, {o_48223, eat_48224}, 0));
}
// function 32885
static Sleeper g7571(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48617 = c[0]; 
Value s2_48618 = ({ const Value t108503 = S37_48617; ({ const Value t108504[] = {TX(35), TX(32)}; invoke(t108503, NM(887), SITE(73119), t108504, uint32_t(2)); }); }); Value a2_48619 = ({ const Value t108505 = S37_48617; ({ const Value t108506[] = {({ const Value t108507 = S37_48617; ({ const Value t108508[] = {TX(893), TX(867), TX(653)}; invoke(t108507, NM(887), SITE(73120), t108508, uint32_t(3)); }); }), s2_48618}; invoke(t108505, NM(888), SITE(73121), t108506, uint32_t(2)); }); });
(void)({ const Value t108509 = TX(1131); set(a2_48619, NM(10), t108509, SITE(73122)); t108509; });
(void)({ const Value t108512 = ({ const Value t108510 = S37_48617; ({ const Value t108511[] = {TX(838), TX(62), TX(6237)}; invoke(t108510, NM(887), SITE(73123), t108511, uint32_t(3)); }); }); set(a2_48619, NM(121), t108512, SITE(73124)); t108512; });
(void)(co_await Each{({ const Value t108513 = a2_48619; ({ const Value t108514[] = {get(S37_48617, NM(0), SITE(73125)), get(S37_48617, NM(74), SITE(73126))}; invoke(t108513, NM(886), SITE(73127), t108514, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108515 = a2_48619; ({ const Value t108516[] = {TX(46), Value(6.0), made(SHAPE(92), {TX(46)})}; invoke(t108515, NM(890), SITE(73128), t108516, uint32_t(3)); }); })});
if (truthy(({ const Value t108517 = S37_48617; ({ const Value t108518[] = {Value(0.3)}; invoke(t108517, NM(571), SITE(73129), t108518, uint32_t(1)); }); }))) {
{
Value c2_48620 = ({ const Value t108519 = S37_48617; ({ const Value t108520[] = {TX(1131), add(get(S37_48617, NM(0), SITE(73130)), Value(0.4)), get(S37_48617, NM(74), SITE(73131))}; invoke(t108519, NM(895), SITE(73132), t108520, uint32_t(3)); }); });
(void)({ const Value t108521 = S37_48617; ({ const Value t108522[] = {TX(965), Value((-18.0)), c2_48620}; invoke(t108521, NM(870), SITE(73133), t108522, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108523 = a2_48619; ({ const Value t108524[] = {TX(907), Value(1.6), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t108523, NM(890), SITE(73134), t108524, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108525 = a2_48619; ({ const Value t108526[] = {TX(770), Value(4.0), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t108525, NM(890), SITE(73135), t108526, uint32_t(3)); }); })});
(void)({ const bool t108527 = true; set(c2_48620, NM(896), Value(t108527), SITE(73136)); t108527; });
}
}
(void)(co_await Each{({ const Value t108528 = a2_48619; ({ const Value t108529[] = {Value((equal(s2_48618, TX(35)) ? 1.0 : (-1.0)))}; invoke(t108528, NM(892), SITE(73137), t108529, uint32_t(1)); }); })});
co_return undefined;
}
Value w7571(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7571(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ours 33482
Value w7579(const Call& c) { Globals& G = *now_; (void)c;     Value L2_48653 = c[0]; Value x_48654 = c[1]; Value z_48655 = c[2]; 
return ({ const Value t108574 = ({ const Value t108572 = get(L2_48653, NM(815), SITE(73172)); !truthy(t108572) ? t108572 : Value(({ Value t108571 = ({ const Value t108570[] = {Value((num(x_48654) - num(get(get(L2_48653, NM(815), SITE(73173)), NM(0), SITE(73174)))))}; call(G.abs6_955, undefined, t108570, uint32_t(1)); }); less(t108571, Value(((num(get(get(L2_48653, NM(815), SITE(73175)), NM(11), SITE(73176))) / 2.0) + 0.22)), 0); })); }); !truthy(t108574) ? t108574 : Value(less(({ const Value t108573[] = {Value((num(z_48655) - num(get(get(L2_48653, NM(815), SITE(73177)), NM(74), SITE(73178)))))}; call(G.abs6_955, undefined, t108573, uint32_t(1)); }), Value(1.08), 0)); });
}
// fly 33795
static Sleeper g7599(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_48736 = c[0]; Value up6_48737 = c[1]; Value t108831 = c[2]; if (t108831.undef()) t108831 = Value(object()); Value o_48738 = t108831; 
Value q2_48739 = ({ Value t108832 = G.FOWL_737; element(t108832, get(self, NM(914), SITE(73421))); });
if (!truthy(q2_48739)) {
co_return undefined;
}
Value x02_48740 = get(self, NM(0), SITE(73422)); Value u0_48741 = ({ const Value t108833 = get(self, NM(603), SITE(73423)); truthy(t108833) ? t108833 : Value(0.0); }); Value z0_48742 = get(self, NM(74), SITE(73424)); Value z1_48743 = ({ const Value t108834 = get(o_48738, NM(74), SITE(73425)); !t108834.none() ? t108834 : z0_48742; }); bool sits_48744 = (!less(get(self, NM(550), SITE(73426)), Value(0.5), 1) && !truthy(get(o_48738, NM(465), SITE(73427)))); Value d_48745 = ({ const Value t108835[] = {Value((num(x_48736) - num(x02_48740))), Value(((num(up6_48737) - num(u0_48741)) * 0.8))}; call(G.hypot5_976, undefined, t108835, uint32_t(2)); }); Value v_48746 = ({ const Value t108836 = get(o_48738, NM(867), SITE(73428)); truthy(t108836) ? t108836 : Value((3.4 + (2.2 * Jpow(num(get(q2_48739, NM(142), SITE(73429))), 0.5)))); }); bool land_48747 = !equal(get(o_48738, NM(62), SITE(73430)), Value(false)); Value sail_48748 = ({ const bool t108837 = less(get(q2_48739, NM(142), SITE(73431)), Value(1.1), 1); t108837 ? Value(t108837) : get(q2_48739, NM(796), SITE(73432)); });
(void)({ const bool t108838 = true; set(self, NM(2633), Value(t108838), SITE(73433)); t108838; });
(void)({ const Value t108839 = self; invoke(t108839, NM(497), SITE(73434), nullptr, uint32_t(0)); });
(void)({ const double t108840 = 0.0; set(self, NM(727), Value(t108840), SITE(73435)); t108840; });
if (less(({ const Value t108841[] = {Value((num(x_48736) - num(x02_48740)))}; call(G.abs7_975, undefined, t108841, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const double t108842 = (less(x_48736, x02_48740, 0) ? (-1.0) : 1.0); set(self, NM(85), Value(t108842), SITE(73436)); t108842; });
}
(void)({ const Value t108844 = self; Value t108843 = get(t108844, NM(788), SITE(73437)); if (t108843.none()) { t108843 = get(self, NM(1), SITE(73439)); set(t108844, NM(788), t108843, SITE(73438)); } t108843; });
Value flap_48749 = Value(function(w7600, "flap", 1, {q2_48739, self}, 2));
if (sits_48744) {
{ Value t2_48753 = Value(0.0);
for (; less(t2_48753, Value(0.24), 0); ) {
{
(void)(t2_48753 = ({ Value t108846 = t2_48753; add(t108846, (co_await Rest{undefined})); }));
(void)({ const Value t108848 = ({ const Value t108847[] = {Value((num(t2_48753) / 0.2))}; call(G.clamp5_979, undefined, t108847, uint32_t(1)); }); set(self, NM(602), t108848, SITE(73440)); t108848; });
(void)({ const double t108850 = (0.55 * num(({ const Value t108849[] = {Value((num(t2_48753) / 0.24))}; call(G.clamp5_979, undefined, t108849, uint32_t(1)); }))); set(self, NM(550), Value(t108850), SITE(73441)); t108850; });
(void)({ const double t108851 = 0.5; set(self, NM(449), Value(t108851), SITE(73442)); t108851; });
(void)({ const double t108852 = 1.2; set(self, NM(788), Value(t108852), SITE(73443)); t108852; });
}
} }
} else {
(void)({ const double t108853 = 1.0; set(self, NM(550), Value(t108853), SITE(73444)); t108853; });
}
double T4_48750 = (((num(d_48745) / num(v_48746)) + (sits_48744 ? 0.45 : 0.0)) + (land_48747 ? 0.55 : 0.0));
Value t_48751 = Value(0.0);
while (less(t_48751, Value(T4_48750), 0)) {
{
Value dt_48754 = (co_await Rest{undefined});
(void)(t_48751 = ({ const Value t108854[] = {Value(T4_48750), add(t_48751, dt_48754)}; call(G.min8_973, undefined, t108854, uint32_t(2)); }));
double u_48755 = (num(t_48751) / T4_48750); double s2_48756 = ((sits_48744 && land_48747) ? ((u_48755 * u_48755) * (3.0 - (2.0 * u_48755))) : (sits_48744 ? Jpow(u_48755, 1.6) : (land_48747 ? (1.0 - Jpow((1.0 - u_48755), 1.7)) : u_48755))); double rest5_48757 = (T4_48750 - num(t_48751)); Value brake_48758 = (land_48747 ? ({ const Value t108855[] = {Value(((0.75 - rest5_48757) / 0.55))}; call(G.clamp5_979, undefined, t108855, uint32_t(1)); }) : Value(0.0)); Value start3_48759 = (sits_48744 ? ({ const Value t108856[] = {Value((1.1 - num(t_48751)))}; call(G.clamp5_979, undefined, t108856, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t108857 = add(x02_48740, Value(((num(x_48736) - num(x02_48740)) * s2_48756))); set(self, NM(0), t108857, SITE(73445)); t108857; });
(void)({ const Value t108858 = add(z0_48742, Value(((num(z1_48743) - num(z0_48742)) * s2_48756))); set(self, NM(74), t108858, SITE(73446)); t108858; });
double rise_48760 = ((land_48747 && less(up6_48737, u0_48741, 2)) ? (1.0 - Jpow((1.0 - s2_48756), 1.5)) : (land_48747 ? Jpow(s2_48756, 0.8) : Jpow(s2_48756, (less(up6_48737, u0_48741, 1) ? 1.15 : 1.0))));
(void)({ const Value t108862 = ({ const Value t108859[] = {Value((land_48747 ? 0.0 : 0.1)), ({ Value t108861 = add(u0_48741, Value(((num(up6_48737) - num(u0_48741)) * rise_48760))); add(t108861, Value((land_48747 ? ({ double t108860 = (0.44 * num(brake_48758)); (t108860 * (1.0 - num(brake_48758))); }) : 0.0))); })}; call(G.max8_974, undefined, t108859, uint32_t(2)); }); set(self, NM(603), t108862, SITE(73447)); t108862; });
(void)({ const Value t108866 = ({ const Value t108863[] = {Value(1.0), ({ Value t108865 = ({ const Value t108864 = get(self, NM(550), SITE(73448)); truthy(t108864) ? t108864 : Value(0.0); }); add(t108865, Value((num(dt_48754) / 0.2))); })}; call(G.min8_973, undefined, t108863, uint32_t(2)); }); set(self, NM(550), t108866, SITE(73449)); t108866; });
(void)({ const Value t108870 = ({ const Value t108867[] = {Value(0.0), Value(({ Value t108869 = ({ const Value t108868 = get(self, NM(602), SITE(73450)); truthy(t108868) ? t108868 : Value(0.0); }); (num(t108869) - (num(dt_48754) / 0.15)); }))}; call(G.max8_974, undefined, t108867, uint32_t(2)); }); set(self, NM(602), t108870, SITE(73451)); t108870; });
(void)({ const double t108871 = (less(up6_48737, u0_48741, 1) ? (0.3 + (0.7 * num(start3_48759))) : (num(start3_48759) * 0.6)); set(self, NM(783), Value(t108871), SITE(73452)); t108871; });
(void)({ const double t108873 = ({ double t108872 = (num(brake_48758) * num(brake_48758)); (t108872 * (3.0 - (2.0 * num(brake_48758)))); }); set(self, NM(782), Value(t108873), SITE(73453)); t108873; });
double want_48761 = (less(start3_48759, Value(0.1), 1) ? 1.0 : (less(brake_48758, Value(0.05), 1) ? 0.6 : (less(up6_48737, add(u0_48741, Value(1.0)), 1) ? 0.85 : (truthy(sail_48748) ? (({ double t108875 = std::sin(num(({ double t108874 = (num(t_48751) * 1.5); add(Value(t108874), get(self, NM(1), SITE(73454))); }))); (t108875 > (less(up6_48737, Value((num(u0_48741) - 1.0)), 0) ? 0.35 : (-0.1))); }) ? 0.55 : 0.05) : 0.8))));
(void)({ const Value t108881 = ({ Value t108880 = ({ const Value t108876 = get(self, NM(449), SITE(73455)); !t108876.none() ? t108876 : Value(want_48761); }); add(t108880, Value(({ double t108879 = (want_48761 - num(({ const Value t108877 = get(self, NM(449), SITE(73456)); !t108877.none() ? t108877 : Value(want_48761); }))); (t108879 * num(({ const Value t108878[] = {Value(1.0), Value((num(dt_48754) * 7.0))}; call(G.min8_973, undefined, t108878, uint32_t(2)); }))); }))); }); set(self, NM(449), t108881, SITE(73457)); t108881; });
(void)({ const Value t108884 = (less(brake_48758, Value(0.02), 1) ? Value((1.0 - (2.0 * num(({ const Value t108882[] = {Value((num(brake_48758) * 1.6))}; call(G.clamp5_979, undefined, t108882, uint32_t(1)); }))))) : (sits_48744 ? ({ const Value t108883[] = {Value((num(t_48751) / 0.5))}; call(G.clamp5_979, undefined, t108883, uint32_t(1)); }) : Value(1.0))); set(self, NM(103), t108884, SITE(73458)); t108884; });
(void)({ const Value t108885[] = {dt_48754}; call(flap_48749, undefined, t108885, uint32_t(1)); });
}
}
if (!land_48747) {
{
(void)({ const Value t108886 = x_48736; set(self, NM(0), t108886, SITE(73459)); t108886; });
(void)({ const Value t108887 = up6_48737; set(self, NM(603), t108887, SITE(73460)); t108887; });
co_return undefined;
}
}
(void)({ const Value t108888 = up6_48737; set(self, NM(603), t108888, SITE(73461)); t108888; });
(void)({ const double t108889 = 0.0; set(self, NM(103), Value(t108889), SITE(73462)); t108889; });
(void)({ const double t108890 = 0.0; set(self, NM(783), Value(t108890), SITE(73463)); t108890; });
{ Value t2_48762 = Value(0.0);
for (; less(t2_48762, Value(0.62), 0); ) {
{
Value dt_48763 = (co_await Rest{undefined});
(void)(t2_48762 = add(t2_48762, dt_48763));
(void)({ const Value t108894 = ({ const Value t108892[] = {Value(0.0), Value(({ Value t108893 = get(self, NM(782), SITE(73464)); (num(t108893) - (num(dt_48763) / 0.16)); }))}; call(G.max8_974, undefined, t108892, uint32_t(2)); }); set(self, NM(782), t108894, SITE(73465)); t108894; });
(void)({ const double t108897 = (0.7 * std::sin(({ Value t108896 = G.PI8_977; (num(t108896) * num(({ const Value t108895[] = {Value((num(t2_48762) / 0.4))}; call(G.clamp5_979, undefined, t108895, uint32_t(1)); }))); }))); set(self, NM(602), Value(t108897), SITE(73466)); t108897; });
(void)({ const double t108899 = (1.0 - num(({ const Value t108898[] = {Value(((num(t2_48762) - 0.16) / 0.44))}; call(G.clamp5_979, undefined, t108898, uint32_t(1)); }))); set(self, NM(550), Value(t108899), SITE(73467)); t108899; });
(void)({ const double t108900 = 0.25; set(self, NM(449), Value(t108900), SITE(73468)); t108900; });
(void)({ const double t108901 = 1.4; set(self, NM(788), Value(t108901), SITE(73469)); t108901; });
}
} }
(void)({ const double t108904 = ({ const double t108903 = ({ const double t108902 = 0.0; set(self, NM(782), Value(t108902), SITE(73470)); t108902; }); set(self, NM(602), Value(t108903), SITE(73471)); t108903; }); set(self, NM(550), Value(t108904), SITE(73472)); t108904; });
(void)({ const Value t108905 = ({ 0.0; undefined; }); set(self, NM(103), t108905, SITE(73473)); t108905; });
(void)({ const bool t108906 = false; set(self, NM(2633), Value(t108906), SITE(73474)); t108906; });
co_return undefined;
}
Value w7599(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7599(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// step 34086
Value w7644(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_48855 = c[0]; 
(void)({ const Value t109255 = self; const Value t109257 = get(t109255, NM(93), SITE(73749)); const Value t109258 = add(t109257, dt_48855); set(t109255, NM(93), t109258, SITE(73750)); t109258; });
for (Walk t109259(({ Arr* t109260 = array(1); spread(t109260, get(self, NM(1358), SITE(73751))); Value{t109260}; })); t109259.next();) { Value q2_48856 = t109259.now();
if (truthy(({ const bool t109263 = !truthy(get(q2_48856, NM(825), SITE(73752))); !t109263 ? Value(t109263) : get(({ const Value t109261 = get(q2_48856, NM(910), SITE(73753)); ({ const Value t109262[] = {dt_48855}; invoke(t109261, NM(469), SITE(73754), t109262, uint32_t(1)); }); }), NM(825), SITE(73755)); }))) {
(void)({ const bool t109264 = true; set(q2_48856, NM(825), Value(t109264), SITE(73756)); t109264; });
}
}
(void)({ const Value t109267 = ({ const Value t109265 = get(self, NM(1358), SITE(73757)); ({ const Value t109266[] = {Value(function(w7645, "", 1, {}, 2))}; invoke(t109265, NM(4), SITE(73758), t109266, uint32_t(1)); }); }); set(self, NM(1358), t109267, SITE(73759)); t109267; });
for (Walk t109268(get(self, NM(156), SITE(73760))); t109268.next();) { Value a2_48858 = t109268.now();
{
if (less(get(a2_48858, NM(603), SITE(73761)), Value(0.0), 0)) {
(void)({ const double t109269 = 0.0; set(a2_48858, NM(603), Value(t109269), SITE(73762)); t109269; });
}
(void)({ const Value t109270 = a2_48858; const Value t109272 = get(t109270, NM(93), SITE(73763)); const Value t109273 = add(t109272, dt_48855); set(t109270, NM(93), t109273, SITE(73764)); t109273; });
if (truthy(({ const Value t109276 = ({ const Value t109274 = get(a2_48858, NM(914), SITE(73765)); !truthy(t109274) ? t109274 : Value(!truthy(get(a2_48858, NM(2633), SITE(73766)))); }); !truthy(t109276) ? t109276 : ({ Value t109275 = G.FOWL_737; element(t109275, get(a2_48858, NM(914), SITE(73767))); }); }))) {
{
double v_48859 = (less(dt_48855, Value(0.0), 1) ? (num(({ const Value t109277[] = {Value(({ Value t109281 = ({ const Value t109278 = get(a2_48858, NM(603), SITE(73768)); truthy(t109278) ? t109278 : Value(0.0); }); (num(t109281) - num(({ const Value t109280 = ({ const Value t109279 = get(a2_48858, NM(2644), SITE(73769)); !t109279.none() ? t109279 : get(a2_48858, NM(603), SITE(73770)); }); !t109280.none() ? t109280 : Value(0.0); }))); }))}; call(G.abs7_975, undefined, t109277, uint32_t(1)); })) / num(dt_48855)) : 0.0);
(void)({ const Value t109285 = ({ const Value t109282[] = {({ Value t109284 = ({ const Value t109283 = get(a2_48858, NM(550), SITE(73771)); truthy(t109283) ? t109283 : Value(0.0); }); add(t109284, Value(((v_48859 > 0.4) ? (num(dt_48855) / 0.15) : ((-num(dt_48855)) / 0.4)))); })}; call(G.clamp5_979, undefined, t109282, uint32_t(1)); }); set(a2_48858, NM(550), t109285, SITE(73772)); t109285; });
if (truthy(get(a2_48858, NM(550), SITE(73773)))) {
{
(void)({ const Value t109290 = ({ Value t109289 = ({ const Value t109286 = get(a2_48858, NM(788), SITE(73774)); truthy(t109286) ? t109286 : Value(0.0); }); add(t109289, Value(({ double t109288 = (num(dt_48855) * G.TAU18_978); (t109288 * num(get(({ Value t109287 = G.FOWL_737; element(t109287, get(a2_48858, NM(914), SITE(73775))); }), NM(2405), SITE(73776)))); }))); }); set(a2_48858, NM(788), t109290, SITE(73777)); t109290; });
(void)({ const double t109291 = ((v_48859 > 0.4) ? 1.0 : 0.0); set(a2_48858, NM(103), Value(t109291), SITE(73778)); t109291; });
}
}
}
}
(void)({ const Value t109293 = ({ const Value t109292 = get(a2_48858, NM(603), SITE(73779)); truthy(t109292) ? t109292 : Value(0.0); }); set(a2_48858, NM(2644), t109293, SITE(73780)); t109293; });
if (truthy(({ const Value t109294 = get(a2_48858, NM(924), SITE(73781)); !truthy(t109294) ? t109294 : Value(!truthy(get(a2_48858, NM(445), SITE(73782)))); }))) {
(void)({ const Value t109295 = self; ({ const Value t109296[] = {a2_48858, dt_48855}; invoke(t109295, NM(2406), SITE(73783), t109296, uint32_t(2)); }); });
}
}
}
(void)({ const Value t109299 = ({ const Value t109297 = get(self, NM(156), SITE(73784)); ({ const Value t109298[] = {Value(function(w7646, "", 1, {}, 2))}; invoke(t109297, NM(4), SITE(73785), t109298, uint32_t(1)); }); }); set(self, NM(156), t109299, SITE(73786)); t109299; });
if (((less(get(self, NM(93), SITE(73787)), Value(420.0), 1) && !truthy(get(get(self, NM(857), SITE(73788)), NM(392), SITE(73789)))) && !truthy(get(get(self, NM(857), SITE(73790)), NM(1115), SITE(73791))))) {
(void)({ const Value t109300 = Value(array()); set(self, NM(1358), t109300, SITE(73792)); t109300; });
}
return Value(less(lengthOf(get(self, NM(1358), SITE(73793)), SITE(73794)), Value(0.0), 1));
}
// function 34253
Value w7657(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value a2_48918 = c.fn->held_()[0];  Value g_48921 = c[0]; 
return ({ const Value t109534 = ({ const bool t109530 = less(get(g_48921, NM(93), SITE(74030)), Value(0.0), 0); t109530 ? Value(t109530) : get(g_48921, NM(896), SITE(74031)); }); !truthy(t109534) ? t109534 : ({ const Value t109531[] = {g_48921, ({ Value t109532 = get(a2_48918, NM(0), SITE(74032)); add(t109532, get(get(self, NM(897), SITE(74033)), NM(81), SITE(74034))); }), get(a2_48918, NM(74), SITE(74035)), Value(((num(({ const Value t109533[] = {g_48921}; call(G.width_827, undefined, t109533, uint32_t(1)); })) / 2.0) + 0.2)), Value(0.3)}; call(G.near3_991, undefined, t109531, uint32_t(5)); }); });
}
// function 34415
Value w7699(const Call& c) { (void)c;   const Value like_49001 = c.fn->held_()[0];  Value a2_49017 = c[0]; Value b_49018 = c[1]; 
return Value(({ Value t109824 = ({ const Value t109822[] = {a2_49017}; call(like_49001, undefined, t109822, uint32_t(1)); }); (num(t109824) - num(({ const Value t109823[] = {b_49018}; call(like_49001, undefined, t109823, uint32_t(1)); }))); }));
}
// covered 34763
Value w7761(const Call& c) { Globals& G = *now_; (void)c;     Value K_49284 = c[0]; Value a2_49285 = c[1]; Value x_49286 = c[2]; Value y_49287 = c[3]; Value m3_49288 = c[4]; Value t_49289 = c[5]; Value line8_49290 = c[6]; 
Value P14_49291 = ({ const Value t110341[] = {K_49284, a2_49285, x_49286, y_49287, m3_49288, line8_49290}; call(G.pen2_997, undefined, t110341, uint32_t(6)); }); double u_49292 = (truthy(get(a2_49285, NM(180), SITE(74726))) ? 0.75 : 0.22);
(void)({ const Value t110342 = P14_49291; ({ const Value t110343[] = {Value(0.05), Value(0.3), Value(0.9), Value(0.34), glue({TX(6285), ({ const Value t110344 = Value((u_49292 * 0.3)); ({ const Value t110345[] = {Value(3.0)}; invoke(t110344, NM(145), SITE(74727), t110345, uint32_t(1)); }); }), TX(74)})}; invoke(t110342, NM(208), SITE(74728), t110343, uint32_t(5)); }); });
(void)({ const Value t110346 = P14_49291; ({ const Value t110347[] = {listed({listed({Value((-0.72)), Value(0.0)}), listed({Value((-0.66)), Value(0.34)}), listed({Value((-0.3)), Value(0.52)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.7), Value(0.26)}), listed({Value(0.74), Value(0.0)})}), ({ const Value t110348[] = {TX(6286)}; call(t_49289, undefined, t110348, uint32_t(1)); })}; invoke(t110346, NM(242), SITE(74729), t110347, uint32_t(2)); }); });
(void)({ const Value t110349 = P14_49291; ({ const Value t110350[] = {listed({listed({Value((-0.5)), Value(0.4)}), listed({Value((-0.42)), Value(0.0)})}), ({ const Value t110351[] = {TX(6287)}; call(t_49289, undefined, t110351, uint32_t(1)); }), Value(0.02)}; invoke(t110349, NM(195), SITE(74730), t110350, uint32_t(3)); }); });
(void)({ const Value t110352 = P14_49291; ({ const Value t110353[] = {listed({listed({Value(0.24), Value(0.56)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t110354[] = {TX(6287)}; call(t_49289, undefined, t110354, uint32_t(1)); }), Value(0.02)}; invoke(t110352, NM(195), SITE(74731), t110353, uint32_t(3)); }); });
(void)({ const Value t110355 = P14_49291; ({ const Value t110356[] = {listed({listed({Value((-0.72)), Value(0.03)}), listed({Value(0.74), Value(0.03)})}), glue({TX(6288), ({ const Value t110357 = Value(u_49292); ({ const Value t110358[] = {Value(2.0)}; invoke(t110357, NM(145), SITE(74732), t110358, uint32_t(1)); }); }), TX(74)}), Value(0.035)}; invoke(t110355, NM(195), SITE(74733), t110356, uint32_t(3)); }); });
return undefined;
}
// bin 34860
Value w7784(const Call& c) { Globals& G = *now_; (void)c;     Value K_49473 = c[0]; Value a2_49474 = c[1]; Value x_49475 = c[2]; Value y_49476 = c[3]; Value m3_49477 = c[4]; Value t_49478 = c[5]; Value line8_49479 = c[6]; 
Value P14_49480 = ({ const Value t110531[] = {K_49473, a2_49474, x_49475, y_49476, m3_49477, line8_49479}; call(G.pen2_997, undefined, t110531, uint32_t(6)); });
if (truthy(get(a2_49474, NM(913), SITE(74803)))) {
(void)({ const Value t110532 = P14_49480; ({ const Value t110533[] = {Value((-0.45)), Value(0.0), Value(0.9), Value(0.45), ({ const Value t110534[] = {TX(6302)}; call(t_49478, undefined, t110534, uint32_t(1)); })}; invoke(t110532, NM(204), SITE(74804), t110533, uint32_t(5)); }); });
} else {
{
(void)({ const Value t110535 = P14_49480; ({ const Value t110536[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.85), ({ const Value t110537[] = {TX(6302)}; call(t_49478, undefined, t110537, uint32_t(1)); })}; invoke(t110535, NM(204), SITE(74805), t110536, uint32_t(5)); }); });
(void)({ const Value t110538 = P14_49480; ({ const Value t110539[] = {Value((-0.27)), Value(0.85), Value(0.54), Value(0.08), ({ const Value t110540[] = {TX(6303)}; call(t_49478, undefined, t110540, uint32_t(1)); })}; invoke(t110538, NM(204), SITE(74806), t110539, uint32_t(5)); }); });
}
}
return undefined;
}
// smoke 34995
Value w7801(const Call& c) { Globals& G = *now_; (void)c;     Value K_49615 = c[0]; Value a2_49616 = c[1]; Value x_49617 = c[2]; Value y_49618 = c[3]; Value m3_49619 = c[4]; Value t_49620 = c[5]; 
Value P14_49621 = ({ const Value t110779[] = {K_49615, a2_49616, x_49617, y_49618, m3_49619}; call(G.pen2_997, undefined, t110779, uint32_t(5)); });
(void)({ const Value t110780 = get(K_49615, NM(99), SITE(74927)); invoke(t110780, NM(54), SITE(74928), nullptr, uint32_t(0)); });
{ double i_49622 = 0.0;
for (; (i_49622 < 7.0); (i_49622 = (i_49622 + 1.0))) {
{
Value u_49623 = ({ Value t110782 = get(K_49615, NM(94), SITE(74929)); f45(t110782, 0.3, i_49622, Value(7.0), undefined); });
(void)({ Value t110786 = get(K_49615, NM(99), SITE(74931)); ({ const double t110785 = ({ Value t110784 = ({ const Value t110783 = get(a2_49616, NM(918), SITE(74930)); truthy(t110783) ? t110783 : Value(0.35); }); (num(t110784) * (1.0 - num(u_49623))); }); set(t110786, NM(151), Value(t110785), SITE(74932)); t110785; }); });
(void)({ const Value t110787 = P14_49621; ({ const Value t110788[] = {Value(({ double t110790 = (0.25 * std::sin(({ double t110789 = (num(u_49623) * 5.0); (t110789 + (i_49622 * 2.0)); }))); (t110790 + (num(u_49623) * 0.5)); })), ({ Value t110792 = ({ const Value t110791 = get(a2_49616, NM(155), SITE(74933)); truthy(t110791) ? t110791 : Value(0.9); }); add(t110792, Value((num(u_49623) * 2.0))); }), Value((0.12 + (0.35 * num(u_49623)))), ({ const Value t110793[] = {({ const Value t110794 = get(a2_49616, NM(121), SITE(74934)); truthy(t110794) ? t110794 : TX(341); })}; call(t_49620, undefined, t110793, uint32_t(1)); }), Value(false)}; invoke(t110787, NM(207), SITE(74935), t110788, uint32_t(5)); }); });
}
} }
(void)({ const Value t110795 = get(K_49615, NM(99), SITE(74936)); invoke(t110795, NM(61), SITE(74937), nullptr, uint32_t(0)); });
return undefined;
}
// without 38125
Value w7928(const Call& c) { Globals& G = *now_; (void)c;     Value t_50302 = c[0]; Value S37_50303 = c[1]; 
return (truthy(S37_50303) ? ({ const Value t112418 = ({ const Value t112417[] = {t_50302}; call(G.split_1083, undefined, t112417, uint32_t(1)); }); ({ const Value t112419[] = {Value(function(w7929, "", 2, {S37_50303}, 2))}; invoke(t112418, NM(4), SITE(76122), t112419, uint32_t(1)); }); }) : t_50302);
}
// function 43382
Value w8061(const Call& c) { Globals& G = *now_; (void)c;   const double S03_50729 = num(c.fn->held_()[0]); const Value on13_50752 = c.fn->held_()[1]; const Value w_50727 = c.fn->held_()[2]; const Value near11_50738 = c.fn->held_()[3]; const Value far6_50739 = c.fn->held_()[4]; const Value area5_50735 = c.fn->held_()[5]; const Value free4_50737 = c.fn->held_()[6]; const Value N8_50730 = c.fn->held_()[7]; const bool fresh4_50747 = truthy(c.fn->held_()[8]); const Value D9_50749 = c.fn->held_()[9]; const Value out7_50726 = c.fn->held_()[10];  Value h4_50831 = c[0]; 
double l_50832 = (0.55 + (0.7 * num(({ const Value t113468[] = {Value(0.0)}; call(h4_50831, undefined, t113468, uint32_t(1)); })))); double X_50833 = (S03_50729 + ({ Value t113470 = ({ const Value t113469[] = {Value(1.0)}; call(h4_50831, undefined, t113469, uint32_t(1)); }); (num(t113470) * G.CELL7_1145); }));
if (!truthy(f8057(Value((X_50833 - 3.0)), Value(((X_50833 + l_50832) + 3.0)), free4_50737, N8_50730))) {
return undefined;
}
Value Q_50834 = ({ const Value t113471 = w_50727; ({ const Value t113472[] = {Value(X_50833)}; invoke(t113471, NM(87), SITE(76816), t113472, uint32_t(1)); }); }); bool all6_50835 = less(get(Q_50834, NM(480), SITE(76817)), Value(0.5), 0); double n3_50836 = f8048(Value(X_50833), w_50727); double e_50837 = (all6_50835 ? (less(({ const Value t113474[] = {Value(2.0)}; call(h4_50831, undefined, t113474, uint32_t(1)); }), Value(0.3), 0) ? ({ double t113473 = G.LANE_32; (t113473 * (num(get(Q_50834, NM(86), SITE(76818))) - 0.5)); }) : f8049(Value(X_50833), w_50727)) : ({ double t113475 = G.LANE_32; (t113475 * (num(get(Q_50834, NM(86), SITE(76819))) - 0.5)); })); double k_50838 = ((num(({ const Value t113476[] = {Value(3.0)}; call(h4_50831, undefined, t113476, uint32_t(1)); })) - 0.5) * 1.4); Value f3_50839 = f8056(({ const Value t113477[] = {Value(4.0)}; call(h4_50831, undefined, t113477, uint32_t(1)); }), fresh4_50747, D9_50749);
(void)({ Value t113478 = listed({listed({Value(X_50833), Value(n3_50836)}), listed({Value((X_50833 + l_50832)), Value(n3_50836)}), listed({Value(((X_50833 + l_50832) + k_50838)), Value(e_50837)}), listed({Value((X_50833 + k_50838)), Value(e_50837)})}); f8045(t113478, f3_50839, made(SHAPE(1381), {Value(0.8), Value(1.0), Value(1.0), Value(1.0)}), out7_50726); });
return undefined;
}
// function 45283
Value w8179(const Call& c) { (void)c;     const Value t114753 = listOf(c[0]); Value z_51732 = element(t114753, 0.0); Value gap3_51733 = element(t114753, 1.0); Value w_51734 = element(t114753, 2.0); Value h4_51735 = element(t114753, 3.0); 
return made(SHAPE(1396), {TX(6419), z_51732, gap3_51733, w_51734, h4_51735, listed({Value(5200.0), Value(9200.0)}), Value(1.0), Value(0.85)});
}
// show 45621
Value w8203(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_51756 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_51843 = c[0]; Value d_51844 = c[1]; 
if (truthy(get(d_51844, NM(1156), SITE(77461)))) {
{
if (!truthy(get(q2_51843, NM(1313), SITE(77462)))) {
{
Value e_51845 = ({ Value t115111 = get(q2_51843, NM(581), SITE(77463)); Value t115112 = get(q2_51843, NM(1160), SITE(77464)); Value t115113 = get(q2_51843, NM(642), SITE(77465)); f1780(t115111, t115112, t115113, get(q2_51843, NM(192), SITE(77466))); });
(void)({ const Value t115114 = get(e_51845, NM(642), SITE(77467)); set(q2_51843, NM(642), t115114, SITE(77468)); t115114; });
(void)({ const Value t115115 = get(e_51845, NM(192), SITE(77469)); set(q2_51843, NM(192), t115115, SITE(77470)); t115115; });
}
}
(void)({ const Value t115116 = get(q2_51843, NM(192), SITE(77471)); ({ const Value t115117[] = {get(d_51844, NM(1156), SITE(77472)), Value(0.0), Value(0.0)}; invoke(t115116, NM(595), SITE(77473), t115117, uint32_t(3)); }); });
}
}
if (truthy(get(q2_51843, NM(1313), SITE(77474)))) {
{
(void)({ const bool t115118 = false; set(q2_51843, NM(1313), Value(t115118), SITE(77475)); t115118; });
(void)({ const Value t115119 = (truthy(get(_Heaven_51756->v, NM(916), SITE(77477))) ? Value((-9.0)) : get(self, NM(94), SITE(77476))); set(q2_51843, NM(1209), t115119, SITE(77478)); t115119; });
}
}
(void)({ const Value t115120 = get(d_51844, NM(86), SITE(77479)); set(q2_51843, NM(86), t115120, SITE(77480)); t115120; });
(void)({ const Value t115121 = get(self, NM(86), SITE(77481)); set(q2_51843, NM(6), t115121, SITE(77482)); t115121; });
(void)({ const Value t115122 = get(self, NM(94), SITE(77483)); set(q2_51843, NM(2677), t115122, SITE(77484)); t115122; });
if (less(get(d_51844, NM(818), SITE(77485)), Value(1.0), 3)) {
{
(void)({ const Value t115123 = get(q2_51843, NM(169), SITE(77486)); set(q2_51843, NM(100), t115123, SITE(77487)); t115123; });
(void)({ const Value t115124 = null; set(q2_51843, NM(169), t115124, SITE(77488)); t115124; });
({ const Value t115125 = q2_51843; const Value t115127 = get(t115125, NM(2361), SITE(77489)); const double t115128 = (num(t115127) + 1.0); set(t115125, NM(2361), Value(t115128), SITE(77490)); t115128; });
(void)({ const Value t115129 = self; const Value t115131 = get(t115129, NM(1416), SITE(77491)); const double t115132 = (num(t115131) - ({ Value t115133 = get(q2_51843, NM(581), SITE(77492)); (num(t115133) * num(get(q2_51843, NM(1160), SITE(77493)))); })); set(t115129, NM(1416), Value(t115132), SITE(77494)); t115132; });
}
}
return undefined;
}
// h 46914
Value w8276(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_52237 = c.fn->held_()[0]; const Value i_52234 = c.fn->held_()[1];  Value n3_52243 = c[0]; 
return ({ const Value t116588[] = {S37_52237, add(Value(1310.0), n3_52243), i_52234}; call(G.hash_29, undefined, t116588, uint32_t(3)); });
}
// function 47834
Value w8358(const Call& c) { (void)c;   const Value R3_52690 = c.fn->held_()[0];  Value i_52746 = c[0]; 
return add(element(get(R3_52690, NM(1354), SITE(79903)), i_52746), Value(0.55));
}
// topOf 49712
Value w8486(const Call& c) { Globals& G = *now_; (void)c;     Value l_53872 = c[0]; 
Value y_53873 = ({ const Value t119914 = G.TOPS3_1412; ({ const Value t119915[] = {l_53872}; invoke(t119914, NM(147), SITE(81297), t119915, uint32_t(1)); }); });
if (({ Value t119916 = y_53873; equal(t119916, ({ 0.0; undefined; })); })) {
{
(void)(y_53873 = Value(1.0));
for (Walk t119917(({ const Value t119918 = get(l_53872, NM(184), SITE(81298)); truthy(t119918) ? t119918 : Value(array()); })); t119917.next();) { Value q2_53874 = t119917.now();
if (less(lengthOf(q2_53874, SITE(81299)), Value(5.0), 1)) {
{ double i_53875 = 0.0;
for (; ({ double t119920 = i_53875; less(Value(t119920), lengthOf(q2_53874, SITE(81300)), 0); }); (i_53875 = (i_53875 + 1.0))) {
{
Value a2_53876 = element(q2_53874, i_53875); Value b_53877 = element(q2_53874, ({ double t119921 = (i_53875 + 1.0); Jmod(t119921, num(lengthOf(q2_53874, SITE(81301)))); }));
if (({ bool t119922 = less(element(a2_53876, 0.0), Value(0.0), 2); !(t119922 == less(element(b_53877, 0.0), Value(0.0), 2)); })) {
{
Value v_53878 = ({ Value t119927 = element(a2_53876, 1.0); add(t119927, Value(({ double t119926 = ({ double t119924 = ({ Value t119923 = element(b_53877, 1.0); (num(t119923) - num(element(a2_53876, 1.0))); }); (t119924 * (0.0 - num(element(a2_53876, 0.0)))); }); (t119926 / ({ Value t119925 = element(b_53877, 0.0); (num(t119925) - num(element(a2_53876, 0.0))); })); }))); });
if (less(v_53878, Value(0.1), 1)) {
(void)(y_53873 = Value(Jmin(num(y_53873), num(v_53878))));
}
}
}
}
} }
}
}
(void)({ const Value t119928 = G.TOPS3_1412; ({ const Value t119929[] = {l_53872, (y_53873 = (less(y_53873, Value(1.0), 0) ? add(y_53873, Value(0.015)) : Value(0.42)))}; invoke(t119928, NM(150), SITE(81302), t119929, uint32_t(2)); }); });
}
}
return y_53873;
}
// borgo 53952
Value w8521(const Call& c) { Globals& G = *now_; (void)c;     Value K_54087 = c[0]; Value i_54088 = c[1]; Value T4_54089 = c[2]; 
Value A3_54090 = (truthy(({ const Value t120392[] = {K_54087}; call(G.river3_1442, undefined, t120392, uint32_t(1)); })) ? ({ const Value t120391[] = {K_54087, i_54088, T4_54089, Value(12.0)}; call(G.across_1448, undefined, t120391, uint32_t(4)); }) : made(SHAPE(1435), {T4_54089}));
if (!truthy(A3_54090)) {
return undefined;
}
Value P14_54091 = ({ const Value t120393[] = {K_54087, get(A3_54090, NM(798), SITE(81548)), made(SHAPE(171), {Value((less(({ const Value t120394 = T4_54089; ({ const Value t120395[] = {Value(1.0)}; invoke(t120394, NM(97), SITE(81549), t120395, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1453, undefined, t120393, uint32_t(3)); }); double n3_54092 = (11.0 + double(i32((num(({ const Value t120396 = T4_54089; ({ const Value t120397[] = {Value(2.0)}; invoke(t120396, NM(97), SITE(81550), t120397, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double q2_54093 = 3.0;
for (; (q2_54093 >= 0.0); (q2_54093 = (q2_54093 - 1.0))) {
{
double k_54094 = (n3_54092 - (q2_54093 * 2.0));
{ double e_54095 = 0.0;
for (; (e_54095 < k_54094); (e_54095 = (e_54095 + 1.0))) {
{
double a2_54096 = ({ double t120403 = ((e_54095 - (k_54094 / 2.0)) * 11.4); (t120403 + (5.0 * num(({ const Value t120400 = T4_54089; ({ const Value t120401[] = {Value(({ double t120402 = (q2_54093 * 20.0); (t120402 + e_54095); }))}; invoke(t120400, NM(97), SITE(81551), t120401, uint32_t(1)); }); })))); }); double b_54097 = ({ double t120406 = (q2_54093 * 8.5); (t120406 + (2.5 * num(({ const Value t120404 = T4_54089; ({ const Value t120405[] = {Value((40.0 + e_54095)), Value(q2_54093)}; invoke(t120404, NM(97), SITE(81552), t120405, uint32_t(2)); }); })))); });
if (less(({ const Value t120407 = T4_54089; ({ const Value t120408[] = {Value((60.0 + e_54095)), Value(q2_54093)}; invoke(t120407, NM(97), SITE(81553), t120408, uint32_t(2)); }); }), Value(0.1), 0)) {
{
(void)({ const Value t120409[] = {P14_54091, Value((a2_54096 + 4.0)), Value(b_54097), Value(13.0), Value(double(i32(e_54095) & i32(3.0)))}; call(G.cypress_1451, undefined, t120409, uint32_t(5)); });
continue;
}
}
(void)({ const Value t120410[] = {P14_54091, Value(a2_54096), Value((b_54097 - (5.0 * double((q2_54093 > 0.0))))), Value((8.0 + (4.0 * num(({ const Value t120411 = T4_54089; ({ const Value t120412[] = {Value((80.0 + e_54095)), Value(q2_54093)}; invoke(t120411, NM(97), SITE(81554), t120412, uint32_t(2)); }); }))))), Value(({ double t120415 = (2.0 + double(i32((num(({ const Value t120413 = T4_54089; ({ const Value t120414[] = {Value((90.0 + e_54095)), Value(q2_54093)}; invoke(t120413, NM(97), SITE(81555), t120414, uint32_t(2)); }); })) * 2.6)) | i32(0.0))); (t120415 + ((q2_54093 > 0.0) ? 1.0 : 0.0)); })), ({ Value t120417 = ({ Value t120416 = get(i_54088, NM(72), SITE(81556)); add(t120416, Value((e_54095 * 7.0))); }); add(t120417, Value((q2_54093 * 41.0))); }), made(SHAPE(1436), {Value(((q2_54093 == 0.0) && less(get(T4_54089, NM(191), SITE(81557)), Value(0.8), 1)))})}; call(G.casa_1454, undefined, t120410, uint32_t(7)); });
}
} }
if ((q2_54093 == 2.0)) {
(void)({ const Value t120418[] = {P14_54091, Value((6.0 + (20.0 * (num(({ const Value t120419 = T4_54089; ({ const Value t120420[] = {Value(4.0)}; invoke(t120419, NM(97), SITE(81558), t120420, uint32_t(1)); }); })) - 0.5)))), Value(9.0), Value(36.0), Value(6.0), get(i_54088, NM(72), SITE(81559)), Value(double(i32((num(({ const Value t120421 = T4_54089; ({ const Value t120422[] = {Value(5.0)}; invoke(t120421, NM(97), SITE(81560), t120422, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))}; call(G.bell3_1455, undefined, t120418, uint32_t(7)); });
}
}
} }
(void)({ const Value t120423 = P14_54091; ({ const Value t120424[] = {Value(((-n3_54092) * 6.0)), Value((-1.6)), Value((n3_54092 * 12.4)), Value(2.0), G.STONE2_1445}; invoke(t120423, NM(204), SITE(81561), t120424, uint32_t(5)); }); });
{ double e_54098 = 0.0;
for (; truthy(({ const bool t120426 = (e_54098 < 7.0); !t120426 ? Value(t120426) : get(A3_54090, NM(65), SITE(81562)); })); (e_54098 = (e_54098 + 1.0))) {
{
double a2_54099 = (((-n3_54092) * 5.6) + ((e_54098 * n3_54092) * 1.8));
(void)({ const Value t120427 = P14_54091; ({ const Value t120428[] = {listed({listed({Value(a2_54099), Value((-1.5))}), listed({Value((a2_54099 + 0.6)), Value((-2.6))}), listed({Value((a2_54099 + 5.0)), Value((-2.6))}), listed({Value((a2_54099 + 6.0)), Value((-1.4))})}), ({ Value t120429 = listed({listed({Value(196.0), Value(190.0), Value(178.0)}), listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(168.0), Value(66.0), Value(54.0)})}); element(t120429, Jmod(e_54098, 3.0)); }), Value(false)}; invoke(t120427, NM(203), SITE(81563), t120428, uint32_t(3)); }); });
}
} }
if (truthy(get(A3_54090, NM(65), SITE(81564)))) {
(void)({ const Value t120430[] = {K_54087, P14_54091, Value(((-n3_54092) * 6.0)), Value((n3_54092 * 6.0)), Value(12.0), Value((-2.6))}; call(G.mirror_273, undefined, t120430, uint32_t(6)); });
}
return undefined;
}
// function 54679
Value w8583(const Call& c) { Globals& G = *now_; (void)c;   const Value X_54548 = c.fn->held_()[0]; const Value wide3_54549 = c.fn->held_()[1];  Value q2_54550 = c[0]; 
return ({ const Value t121744 = ({ const bool t121741 = equal(get(q2_54550, NM(9), SITE(82401)), TX(159)); !t121741 ? Value(t121741) : ({ Value t121740 = G.AIR4_1473; element(t121740, get(q2_54550, NM(140), SITE(82402))); }); }); !truthy(t121744) ? t121744 : Value(({ double t121743 = std::fabs((num(X_54548) - num(get(q2_54550, NM(81), SITE(82403))))); less(Value(t121743), add(({ Value t121742 = G.AIR4_1473; element(t121742, get(q2_54550, NM(140), SITE(82404))); }), wide3_54549), 0); })); });
}
// head2 56731
Value w8814(const Call& c) { Globals& G = *now_; (void)c;     Value s2_55539 = c[0]; Value x_55540 = c[1]; Value y_55541 = c[2]; Value r_55542 = c[3]; Value n3_55543 = c[4]; 
Value l_55544 = Value(array());
{ double e_55545 = 0.0;
for (; less(Value(e_55545), n3_55543, 0); (e_55545 = (e_55545 + 1.0))) {
{
double a2_55546 = ({ double t123828 = (e_55545 / num(n3_55543)); (t123828 * G.TAU31_1561); }); double k_55547 = (num(r_55542) * ({ double t123830 = (truthy(double(i32(e_55545) & i32(1.0))) ? 0.8 : 1.04); (t123830 + (0.14 * (num(({ const Value t123829[] = {s2_55539, Value(e_55545), n3_55543}; call(G.hash_29, undefined, t123829, uint32_t(3)); })) - 0.5))); }));
(void)({ const Value t123831 = l_55544; ({ const Value t123832[] = {listed({add(x_55540, Value((std::cos(a2_55546) * k_55547))), Value(Jmax(0.02, num(add(y_55541, Value(((std::sin(a2_55546) * k_55547) * 0.8))))))})}; invoke(t123831, NM(5), SITE(83674), t123832, uint32_t(1)); }); });
}
} }
return l_55544;
}
// function 57705
Value w8874(const Call& c) { (void)c;     Value a2_55909 = c[0]; 
return listed({listed({a2_55909, Value(0.0)}), listed({a2_55909, Value(6.0)})});
}
// pronghorn 57836
Value w8894(const Call& c) { (void)c;     Value K_56016 = c[0]; Value q2_56017 = c[1]; Value T4_56018 = c[2]; 
(void)({ const Value t125453 = K_56016; ({ const Value t125454[] = {q2_56017, TX(6686), made(SHAPE(1106), {Value(double(i32((3.0 + (num(({ const Value t125455 = T4_56018; ({ const Value t125456[] = {Value(1.0)}; invoke(t125455, NM(97), SITE(84699), t125456, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(18.0), listed({listed({TX(6687), TX(6688)}), listed({TX(6689), TX(6690)})})})}; invoke(t125453, NM(1419), SITE(84700), t125454, uint32_t(3)); }); });
return undefined;
}
// function 58400
Value w8966(const Call& c) { (void)c;   const Value f3_56388 = c.fn->held_()[0];  Value __56389 = c[0]; Value i_56390 = c[1]; 
return ({ const Value t126312[] = {add(i_56390, Value(1.0))}; call(f3_56388, undefined, t126312, uint32_t(1)); });
}
// function 58685
Value w8984(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_56452 = c.fn->held_()[0]; const Value water5_56453 = c.fn->held_()[1];  Value K_56454 = c[0]; Value n3_56455 = c[1]; Value z_56456 = c[2]; Value i0_56457 = c[3]; Value N8_56458 = c[4]; Value x02_56459 = c[5]; Value dx_56460 = c[6]; Value SP_56461 = c[7]; Value Y_56462 = c[8]; 
(void)({ const Value t126388[] = {K_56454, n3_56455, z_56456, i0_56457, N8_56458, x02_56459, dx_56460, SP_56461, Y_56462}; call(first3_56452, undefined, t126388, uint32_t(9)); });
(void)({ const Value t126389[] = {K_56454, n3_56455, z_56456, i0_56457, N8_56458, x02_56459, dx_56460, SP_56461, Y_56462}; call(water5_56453, undefined, t126389, uint32_t(9)); });
Value sd_56463 = get(get(K_56454, NM(90), SITE(85256)), NM(72), SITE(85257));
if (truthy(({ const Value t126390[] = {K_56454, TX(1757)}; call(G.has4_1631, undefined, t126390, uint32_t(2)); }))) {
{
if ((less(z_56456, Value(1800.0), 2) && less(z_56456, Value(68.0), 3))) {
(void)f2319(K_56454, i0_56457, N8_56458, x02_56459, dx_56460, SP_56461, Y_56462, z_56456);
}
if (equal(z_56456, Value(53.0))) {
(void)f2316(K_56454);
}
}
}
if (truthy(({ const Value t126393 = ({ const Value t126392 = ({ const Value t126391[] = {K_56454, TX(6478)}; call(G.has4_1631, undefined, t126391, uint32_t(2)); }); !truthy(t126392) ? t126392 : Value(less(z_56456, Value(480.0), 3)); }); !truthy(t126393) ? t126393 : Value(less(z_56456, Value(3600.0), 2)); }))) {
(void)f120(K_56454, n3_56455, z_56456, i0_56457, N8_56458, x02_56459, dx_56460, SP_56461, Y_56462, made(SHAPE(1479), {Value(function(w8985, "share", 2, {sd_56463, K_56454}, 2)), element(made(SHAPE(1480), {Value(13.0), Value(32.0), Value(74.0), Value(136.0)}), z_56456), ({ Value t126394 = listed({listed({Value(198.0), Value(108.0), Value(74.0)}), listed({Value(190.0), Value(100.0), Value(70.0)}), listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(110.0), Value(84.0)})}); element(t126394, Jmod(num(n3_56455), 4.0)); }), Value((less(z_56456, Value(1000.0), 1) ? 6.0 : 5.0)), listed({null, listed({Value(226.0), Value(176.0), Value(140.0)}), null, listed({Value(168.0), Value(84.0), Value(60.0)}), listed({Value(214.0), Value(146.0), Value(108.0)})}), element(made(SHAPE(1480), {Value(5.0), Value(9.0), Value(22.0), Value(46.0)}), z_56456), Value(30.0)}));
}
if (truthy(({ const Value t126397 = ({ const Value t126396 = ({ const Value t126395[] = {K_56454, TX(6736)}; call(G.has4_1631, undefined, t126395, uint32_t(2)); }); !truthy(t126396) ? t126396 : Value(less(z_56456, Value(1800.0), 2)); }); !truthy(t126397) ? t126397 : Value(less(z_56456, Value(95.0), 3)); }))) {
{
Value th_56466 = element(made(SHAPE(503), {Value(9.0), Value(6.0), Value(3.6), Value(2.2), Value(1.2), Value(0.7)}), z_56456); Value top2_56467 = element(made(SHAPE(503), {Value(150.0), Value(90.0), Value(56.0), Value(32.0), Value(15.0), Value(7.0)}), z_56456); double e0_56468 = std::floor((((num(get(K_56454, NM(575), SITE(85258))) - 8.0) / num(th_56466)) / 2.0)); Value l_56469 = Value(array());
{ double e_56470 = e0_56468;
for (; ({ double t126399 = ((e_56470 * num(th_56466)) * 2.0); less(Value(t126399), add(get(K_56454, NM(575), SITE(85259)), top2_56467), 0); }); (e_56470 = (e_56470 + 1.0))) {
(void)({ const Value t126400 = l_56469; ({ const Value t126401[] = {listed({Value(({ double t126403 = ((e_56470 * num(th_56466)) * 2.0); (t126403 + (num(({ const Value t126402[] = {sd_56463, Value(e_56470), n3_56455}; call(G.hash_29, undefined, t126402, uint32_t(3)); })) * num(th_56466))); })), Value(({ double t126405 = ((e_56470 * num(th_56466)) * 2.0); (t126405 + (num(th_56466) * (1.0 + (0.9 * num(({ const Value t126404[] = {sd_56463, Value(e_56470), add(n3_56455, Value(9.0))}; call(G.hash_29, undefined, t126404, uint32_t(3)); })))))); })), ({ Value t126406 = G.CLAY_1649; element(t126406, Jmod((Jmod(num(add(Value((e_56470 * 3.0)), n3_56455)), 8.0) + 8.0), 8.0)); }), Value((double(i32(e_56470) & i32(63.0)) + 5.0))})}; invoke(t126400, NM(5), SITE(85260), t126401, uint32_t(1)); }); });
} }
(void)f2313(K_56454, z_56456, i0_56457, N8_56458, x02_56459, dx_56460, SP_56461, Y_56462, Value(function(w8986, "", 1, {}, 2)), l_56469, 0.8, MISSING);
}
}
if (truthy(({ const Value t126409 = ({ const Value t126408 = ({ const Value t126407[] = {K_56454, TX(6737)}; call(G.has4_1631, undefined, t126407, uint32_t(2)); }); !truthy(t126408) ? t126408 : Value(less(z_56456, Value(900.0), 3)); }); !truthy(t126409) ? t126409 : Value(less(z_56456, Value(3600.0), 2)); }))) {
(void)f120(K_56454, n3_56455, z_56456, i0_56457, N8_56458, x02_56459, dx_56460, SP_56461, Y_56462, made(SHAPE(1479), {Value(function(w8987, "share", 1, {K_56454, sd_56463, n3_56455, z_56456}, 2)), element(made(SHAPE(1481), {Value(16.0), Value(40.0), Value(80.0)}), z_56456), ({ Value t126410 = listed({listed({Value(150.0), Value(98.0), Value(78.0)}), listed({Value(128.0), Value(88.0), Value(76.0)}), listed({Value(166.0), Value(110.0), Value(84.0)})}); element(t126410, Jmod(num(n3_56455), 3.0)); }), Value(4.0), listed({null, listed({Value(186.0), Value(136.0), Value(108.0)}), null, listed({Value(112.0), Value(78.0), Value(70.0)})}), element(made(SHAPE(1481), {Value(10.0), Value(24.0), Value(48.0)}), z_56456), Value(34.0)}));
}
if (truthy(({ const Value t126413 = ({ const Value t126412 = ({ const Value t126411[] = {K_56454, TX(6737)}; call(G.has4_1631, undefined, t126411, uint32_t(2)); }); !truthy(t126412) ? t126412 : Value(less(z_56456, Value(1800.0), 2)); }); !truthy(t126413) ? t126413 : Value(less(z_56456, Value(480.0), 3)); }))) {
(void)({ Value t126414 = Value(function(w8988, "", 1, {}, 2)); f2313(K_56454, z_56456, i0_56457, N8_56458, x02_56459, dx_56460, SP_56461, Y_56462, t126414, listed({listed({Value((num(get(G.LEVEL4_1621, NM(2775), SITE(85261))) - 2.0)), add(get(G.LEVEL4_1621, NM(2775), SITE(85262)), Value(27.0)), listed({Value(216.0), Value(206.0), Value(190.0)}), Value(0.0)}), listed({add(get(G.LEVEL4_1621, NM(2775), SITE(85263)), Value(9.0)), add(get(G.LEVEL4_1621, NM(2775), SITE(85264)), Value(11.0)), listed({Value(196.0), Value(180.0), Value(160.0)}), Value(1.0)}), listed({add(get(G.LEVEL4_1621, NM(2775), SITE(85265)), Value(17.0)), add(get(G.LEVEL4_1621, NM(2775), SITE(85266)), Value(19.0)), listed({Value(200.0), Value(186.0), Value(168.0)}), Value(2.0)})}), 0.9, 0.3); });
}
if (truthy(({ const Value t126416 = ({ const Value t126415[] = {K_56454, TX(1759)}; call(G.has4_1631, undefined, t126415, uint32_t(2)); }); !truthy(t126416) ? t126416 : Value(((equal(z_56456, Value(480.0)) || equal(z_56456, Value(900.0))) || equal(z_56456, Value(1800.0)))); }))) {
(void)f2324(K_56454, n3_56455, z_56456, i0_56457, N8_56458, x02_56459, dx_56460);
}
if (truthy(({ const Value t126417[] = {K_56454, TX(1758)}; call(G.has4_1631, undefined, t126417, uint32_t(2)); }))) {
(void)f2322(K_56454, n3_56455, z_56456, i0_56457, N8_56458, x02_56459, dx_56460, SP_56461, Y_56462);
}
if (((equal(get(({ Value t126418 = get(K_56454, NM(344), SITE(85267)); element(t126418, get(K_56454, NM(345), SITE(85268))); }), NM(557), SITE(85269)), TX(6738)) && !truthy(({ const Value t126419[] = {K_56454, TX(1760)}; call(G.has4_1631, undefined, t126419, uint32_t(2)); }))) && (((equal(z_56456, Value(480.0)) || equal(z_56456, Value(900.0))) || equal(z_56456, Value(1800.0))) || equal(z_56456, Value(3600.0))))) {
(void)f2327(K_56454, n3_56455, z_56456, i0_56457, N8_56458, x02_56459, dx_56460, SP_56461, Y_56462);
}
if (truthy(({ const Value t126421 = ({ const Value t126420[] = {K_56454, TX(1761)}; call(G.has4_1631, undefined, t126420, uint32_t(2)); }); !truthy(t126421) ? t126421 : Value(((equal(z_56456, Value(900.0)) || equal(z_56456, Value(1800.0))) || equal(z_56456, Value(3600.0)))); }))) {
(void)f2330(K_56454, n3_56455, z_56456, i0_56457, N8_56458, x02_56459, dx_56460, SP_56461, Y_56462);
}
if (truthy(({ const Value t126423 = ({ const Value t126422[] = {K_56454, TX(1762)}; call(G.has4_1631, undefined, t126422, uint32_t(2)); }); !truthy(t126423) ? t126423 : Value((equal(z_56456, Value(1800.0)) || equal(z_56456, Value(900.0)))); }))) {
(void)f2333(K_56454, n3_56455, z_56456, i0_56457, N8_56458, x02_56459, dx_56460);
}
if (truthy(({ const Value t126425 = ({ const Value t126424[] = {K_56454, TX(1768)}; call(G.has4_1631, undefined, t126424, uint32_t(2)); }); !truthy(t126425) ? t126425 : Value(((equal(z_56456, Value(480.0)) || equal(z_56456, Value(260.0))) || equal(z_56456, Value(150.0)))); }))) {
{
(void)f2352(K_56454, z_56456);
if (!equal(z_56456, Value(150.0))) {
(void)f2350(K_56454, z_56456);
}
}
}
if (truthy(({ const Value t126427 = ({ const Value t126426[] = {K_56454, TX(1796)}; call(G.has4_1631, undefined, t126426, uint32_t(2)); }); !truthy(t126427) ? t126427 : Value(equal(z_56456, Value(95.0))); }))) {
(void)f2387(K_56454);
}
return undefined;
}
// shorehouses 61151
Value w9169(const Call& c) { Globals& G = *now_; (void)c;     Value K_57346 = c[0]; Value i_57347 = c[1]; Value T4_57348 = c[2]; 
Value o_57349 = ({ const Value t128523[] = {K_57346, i_57347, T4_57348, Value(16.0)}; call(G.across_1448, undefined, t128523, uint32_t(4)); });
if (!truthy(o_57349)) {
return undefined;
}
Value P14_57350 = ({ const Value t128524[] = {K_57346, get(o_57349, NM(798), SITE(86583)), made(SHAPE(1143), {Value(Jmax(1.0, (0.9 / num(get(get(o_57349, NM(798), SITE(86584)), NM(191), SITE(86585))))))})}; call(G.kit3_1717, undefined, t128524, uint32_t(3)); });
{ double e_57351 = 0.0;
for (; (e_57351 < 13.0); (e_57351 = (e_57351 + 1.0))) {
(void)({ const Value t128526 = P14_57350; ({ const Value t128527[] = {Value(((-70.0) + (e_57351 * 11.4))), Value((-1.0)), Value((21.0 + (11.0 * num(({ const Value t128528[] = {get(i_57347, NM(72), SITE(86586)), Value(e_57351), Value(8.0)}; call(G.hash_29, undefined, t128528, uint32_t(3)); }))))), TX(90), Value(e_57351)}; invoke(t128526, NM(221), SITE(86587), t128527, uint32_t(5)); }); });
} }
{ double e_57352 = 0.0;
for (; (e_57352 < 4.0); (e_57352 = (e_57352 + 1.0))) {
{
double a2_57353 = ({ double t128531 = ((-58.0) + (e_57352 * 32.0)); (t128531 + (8.0 * num(({ const Value t128530[] = {get(i_57347, NM(72), SITE(86588)), Value(e_57352)}; call(G.hash_29, undefined, t128530, uint32_t(2)); })))); }); double w_57354 = (13.0 + (6.0 * num(({ const Value t128532[] = {get(i_57347, NM(72), SITE(86589)), Value(e_57352), Value(1.0)}; call(G.hash_29, undefined, t128532, uint32_t(3)); })))); Value q2_57355 = ({ Value t128534 = listed({listed({Value(126.0), Value(86.0), Value(60.0)}), listed({Value(150.0), Value(128.0), Value(104.0)}), listed({Value(104.0), Value(78.0), Value(62.0)}), listed({Value(134.0), Value(142.0), Value(134.0)})}); element(t128534, Jmod(num(({ double t128533 = e_57352; add(Value(t128533), get(i_57347, NM(72), SITE(86590))); })), 4.0)); });
(void)({ const Value t128535 = P14_57350; ({ const Value t128536[] = {Value(a2_57353), Value((-1.0)), Value(w_57354), Value(6.4), Value((w_57354 * 0.36)), q2_57355, listed({Value(84.0), Value(100.0), Value(92.0)}), Value(1.2)}; invoke(t128535, NM(213), SITE(86591), t128536, uint32_t(8)); }); });
(void)({ const Value t128537 = P14_57350; ({ const Value t128538[] = {listed({listed({Value((a2_57353 + (w_57354 * 0.3))), Value(0.0)}), listed({Value((a2_57353 + (w_57354 * 0.3))), Value(6.0)}), listed({Value((a2_57353 + (w_57354 / 2.0))), Value((6.0 + (w_57354 * 0.2)))}), listed({Value((a2_57353 + (w_57354 * 0.7))), Value(6.0)}), listed({Value((a2_57353 + (w_57354 * 0.7))), Value(0.0)})}), ({ const Value t128539 = K_57346; ({ const Value t128540[] = {({ const Value t128541 = K_57346; ({ const Value t128542[] = {({ const Value t128543 = get(K_57346, NM(190), SITE(86592)); ({ const Value t128544[] = {listed({Value(92.0), Value(112.0), Value(120.0)})}; invoke(t128543, NM(229), SITE(86593), t128544, uint32_t(1)); }); }), G.WARM3_262, Value((0.8 * num(({ const Value t128545 = get(K_57346, NM(190), SITE(86594)); ({ const Value t128546[] = {({ const Value t128547[] = {get(i_57347, NM(72), SITE(86595)), Value(e_57352), Value(5.0)}; call(G.hash_29, undefined, t128547, uint32_t(3)); }), ({ const Value t128548[] = {get(i_57347, NM(72), SITE(86596)), Value(e_57352), Value(6.0)}; call(G.hash_29, undefined, t128548, uint32_t(3)); })}; invoke(t128545, NM(231), SITE(86597), t128546, uint32_t(2)); }); }))))}; invoke(t128541, NM(189), SITE(86598), t128542, uint32_t(3)); }); })}; invoke(t128539, NM(188), SITE(86599), t128540, uint32_t(1)); }); })}; invoke(t128537, NM(203), SITE(86600), t128538, uint32_t(2)); }); });
(void)({ const Value t128549 = P14_57350; ({ const Value t128550[] = {Value((a2_57353 + (w_57354 * 0.3))), Value((-3.0)), Value(1.6), Value(2.0), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t128549, NM(204), SITE(86601), t128550, uint32_t(5)); }); });
(void)({ const Value t128551 = P14_57350; ({ const Value t128552[] = {Value(((a2_57353 + (w_57354 * 0.3)) - 1.0)), Value((-2.7)), Value(14.0), Value(0.6), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t128551, NM(204), SITE(86602), t128552, uint32_t(5)); }); });
}
} }
(void)({ const Value t128553[] = {K_57346, P14_57350, Value((-60.0)), Value(62.0), Value(5.0), Value((-3.0))}; call(G.mirror_273, undefined, t128553, uint32_t(6)); });
return undefined;
}
// haybarn 61491
Value w9201(const Call& c) { Globals& G = *now_; (void)c;     Value K_57571 = c[0]; Value i_57572 = c[1]; Value T4_57573 = c[2]; 
Value P14_57574 = ({ const Value t129152[] = {K_57571, T4_57573, made(SHAPE(171), {Value((less(({ const Value t129153 = T4_57573; ({ const Value t129154[] = {Value(1.0)}; invoke(t129153, NM(97), SITE(86916), t129154, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t129152, uint32_t(3)); }); double h4_57575 = (truthy(Jmod(num(get(i_57572, NM(72), SITE(86917))), 3.0)) ? 7.0 : 5.0);

(void)f9202((-15.0), 0.0, 24.0, h4_57575, P14_57574);
(void)({ const Value t129155 = P14_57574; ({ const Value t129156[] = {({ const Value t129159 = ({ const Value t129157 = listed({Value((-17.0)), Value((-8.4)), Value(0.4), Value(9.0), Value(12.0)}); ({ const Value t129158[] = {Value(0.0), Value(4.0)}; invoke(t129157, NM(187), SITE(86918), t129158, uint32_t(2)); }); }); ({ const Value t129160[] = {Value(function(w9203, "", 1, {}, 2))}; invoke(t129159, NM(41), SITE(86919), t129160, uint32_t(1)); }); }), get(P14_57574, NM(196), SITE(86920)), Value(1.6)}; invoke(t129155, NM(205), SITE(86921), t129156, uint32_t(3)); }); });
(void)({ const Value t129161 = P14_57574; ({ const Value t129162[] = {listed({listed({Value((-18.4)), Value(8.2)}), listed({Value((-4.0)), Value(11.4)}), listed({Value(10.4), Value(8.2)}), listed({Value(10.4), Value(7.8)}), listed({Value((-18.4)), Value(7.8)})}), ({ const Value t129163 = P14_57574; ({ const Value t129164[] = {listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t129163, NM(209), SITE(86922), t129164, uint32_t(1)); }); })}; invoke(t129161, NM(203), SITE(86923), t129162, uint32_t(2)); }); });
(void)f9202(16.0, 0.0, 14.4, 4.8, P14_57574);
(void)({ const Value t129165 = P14_57574; ({ const Value t129166[] = {listed({listed({Value(15.6), Value(4.6)}), listed({Value(16.4), Value(6.0)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.8), Value(4.6)})}), listed({Value(92.0), Value(122.0), Value(140.0)})}; invoke(t129165, NM(203), SITE(86924), t129166, uint32_t(2)); }); });
{ double e_57585 = 0.0;
for (; (e_57585 < 5.0); (e_57585 = (e_57585 + 1.0))) {
(void)({ const Value t129168 = P14_57574; ({ const Value t129169[] = {Value(((-26.0) + (e_57585 * 1.7))), Value(0.8), Value(0.8), listed({Value(178.0), Value(160.0), Value(92.0)})}; invoke(t129168, NM(207), SITE(86925), t129169, uint32_t(4)); }); });
} }
(void)({ const Value t129170 = K_57571; ({ const Value t129171[] = {made(SHAPE(415), {TX(1267), add(get(i_57572, NM(81), SITE(86926)), Value(12.0)), Value(1.0), Value(0.0), Value(5.4), ({ Value t129172 = G.PAINT_1727; element(t129172, Jmod(num(get(i_57572, NM(72), SITE(86927))), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_57572, NM(74), SITE(86928))) - 1.0)), Value(function(w9204, "", 1, {K_57571, i_57572}, 2))}; invoke(t129170, NM(1442), SITE(86929), t129171, uint32_t(3)); }); });
(void)({ const Value t129173[] = {K_57571, i_57572, Value((num(get(i_57572, NM(74), SITE(86930))) - 1.0)), listed({listed({Value(8.0), made(SHAPE(1501), {TX(608), Value(2.0), Value(1.0)})})})}; call(G.people3_1723, undefined, t129173, uint32_t(4)); });
return undefined;
}
// function 61691
Value w9230(const Call& c) { (void)c;   const Value q2_57710 = c.fn->held_()[0]; const Value K_57709 = c.fn->held_()[1];  Value X_57717 = c[0]; 
return (less(get(q2_57710, NM(74), SITE(87184)), Value(52.0), 0) ? ({ const Value t129526 = get(K_57709, NM(90), SITE(87179)); ({ const Value t129527[] = {X_57717}; invoke(t129526, NM(338), SITE(87180), t129527, uint32_t(1)); }); }) : ({ const Value t129528 = get(K_57709, NM(62), SITE(87181)); ({ const Value t129529[] = {X_57717, get(q2_57710, NM(74), SITE(87182))}; invoke(t129528, NM(6), SITE(87183), t129529, uint32_t(2)); }); }));
}
// mapreaders 62083
Value w9278(const Call& c) { Globals& G = *now_; (void)c;     Value K_57979 = c[0]; Value q2_57980 = c[1]; Value T4_57981 = c[2]; 
Value P14_57982 = f89(K_57979, T4_57981, undefined);
(void)({ const Value t130090[] = {K_57979, q2_57980, Value((-0.4)), made(SHAPE(1455), {Value(1.0), TX(46), TX(60)})}; call(G.one4_1743, undefined, t130090, uint32_t(4)); });
(void)({ const Value t130091[] = {K_57979, q2_57980, Value(0.7), made(SHAPE(1161), {Value((-1.0)), TX(608)}), Value(1.0)}; call(G.one4_1743, undefined, t130091, uint32_t(5)); });
(void)({ const Value t130092 = P14_57982; ({ const Value t130093[] = {Value((-0.1)), Value(1.0), Value(0.8), Value(0.5), listed({Value(230.0), Value(226.0), Value(210.0)})}; invoke(t130092, NM(204), SITE(87557), t130093, uint32_t(5)); }); });
(void)({ const Value t130094 = P14_57982; ({ const Value t130095[] = {Value((-1.6)), Value(0.0), Value(0.4), Value(0.7), listed({Value(190.0), Value(60.0), Value(70.0)})}; invoke(t130094, NM(204), SITE(87558), t130095, uint32_t(5)); }); });
(void)({ const Value t130096 = P14_57982; ({ const Value t130097[] = {Value(1.4), Value(0.0), Value(0.4), Value(0.7), listed({Value(60.0), Value(90.0), Value(130.0)})}; invoke(t130096, NM(204), SITE(87559), t130097, uint32_t(5)); }); });
return undefined;
}
// snowshoes 62353
Value w9306(const Call& c) { Globals& G = *now_; (void)c;     Value K_58127 = c[0]; Value q2_58128 = c[1]; Value T4_58129 = c[2]; 
(void)({ const Value t130521[] = {K_58127, q2_58128, Value(2.0), Value(6.0), made(SHAPE(1539), {TX(602), Value(3.0)})}; call(G.walkers_1757, undefined, t130521, uint32_t(5)); });
return undefined;
}
// species 63859
Value w9441(const Call& c) { (void)c;     Value r_58944 = c[0]; 
return (less(r_58944, Value(0.8), 0) ? listed({TX(1684), Value(0.5), Value(1.3)}) : (less(r_58944, Value(0.94), 0) ? listed({TX(1665), Value(0.6), Value(1.6)}) : listed({TX(6941), Value(2.4), Value(5.0)})));
}
// function 65478
Value w9659(const Call& c) { (void)c;   const Value T4_59908 = c.fn->held_()[0]; const Value K_59906 = c.fn->held_()[1]; const Value i_59907 = c.fn->held_()[2];   
return f9656(listed({listed({TX(1022), Value((-27.0)), Value(1.0)}), listed({TX(1134), Value((-22.0)), Value(1.0)}), listed({TX(1329), Value(22.0), Value((-1.0))}), listed({TX(1329), Value(25.0), Value((-1.0))}), listed({TX(1329), Value(29.0), Value((-1.0))}), listed({TX(7182), Value(12.0), Value((-1.0))}), listed({TX(7182), Value(14.5), Value((-1.0))}), listed({TX(1328), Value(36.0), Value((-1.0))}), listed({TX(7181), Value((-13.0)), Value(1.0)}), listed({TX(7181), Value((-10.0)), Value(1.0)}), listed({TX(854), Value(3.0), Value(1.0)}), listed({TX(856), Value((-38.0)), Value(1.0)})}), T4_59908, K_59906, i_59907);
}
// shops 65523
Value w9665(const Call& c) { Globals& G = *now_; (void)c;     Value K_59943 = c[0]; Value i_59944 = c[1]; Value T4_59945 = c[2]; 
if (!truthy(({ const Value t134762[] = {K_59943, i_59944, Value((-24.0)), Value(26.0)}; call(G.wide2_1857, undefined, t134762, uint32_t(4)); }))) {
return undefined;
}
double x_59946 = (-20.0);
{ Box* e_59947 = box(Value(0.0));
for (bool t134763 = false;; t134763 = true) { if (t134763) { e_59947 = box(e_59947->v); (e_59947->v = Value((num(e_59947->v) + 1.0)));
 } if (!less(e_59947->v, Value(4.0), 0)) break;
{
Value P14_59948 = ({ const Value t134764[] = {K_59943, i_59944, T4_59945, Value(x_59946)}; call(G.at5_1856, undefined, t134764, uint32_t(4)); }); double w_59949 = ({ Value t134765 = Value(function(w9666, "", 1, {i_59944, Value(reinterpret_cast<uint64_t>(e_59947), 0)}, 2)); Value t134766 = get(T4_59945, NM(197), SITE(90321)); f2476(K_59943, P14_59948, t134765, t134766, num(add(Value(7.0), e_59947->v))); });
(void)(x_59946 = ({ double t134769 = x_59946; (t134769 + ((w_59949 + 1.4) + (2.0 * num(({ const Value t134767 = T4_59945; ({ const Value t134768[] = {add(e_59947->v, Value(5.0))}; invoke(t134767, NM(97), SITE(90322), t134768, uint32_t(1)); }); }))))); }));
}
} }
{ double j_59951 = 0.0;
for (; (j_59951 < 5.0); (j_59951 = (j_59951 + 1.0))) {
(void)({ const Value t134771 = K_59943; ({ const Value t134772[] = {Value(({ double t134776 = ({ double t134773 = (num(get(i_59944, NM(81), SITE(90323))) - 17.0); (t134773 + (j_59951 * 8.0)); }); (t134776 + (num(({ const Value t134774 = T4_59945; ({ const Value t134775[] = {Value((30.0 + j_59951))}; invoke(t134774, NM(97), SITE(90324), t134775, uint32_t(1)); }); })) * 3.0)); })), Value((num(get(i_59944, NM(74), SITE(90325))) - 1.4)), ({ Obj* t134777 = object(3); copyInto(t134777, ({ const Value t134778 = K_59943; ({ const Value t134779[] = {Value(Jmod(num(({ Value t134780 = get(i_59944, NM(72), SITE(90326)); add(t134780, Value(j_59951)); })), 71.0))}; invoke(t134778, NM(323), SITE(90327), t134779, uint32_t(1)); }); })); t134777->put(NM(84), ({ Value t134781 = listed({TX(48), TX(847), TX(46), TX(48), TX(940)}); element(t134781, j_59951); })); t134777->put(NM(85), Value((truthy(double(i32(j_59951) & i32(1.0))) ? (-1.0) : 1.0))); Value{t134777}; })}; invoke(t134771, NM(96), SITE(90328), t134772, uint32_t(3)); }); });
} }
(void)({ const Value t134782 = K_59943; ({ const Value t134783[] = {made(SHAPE(1600), {TX(1270), add(get(i_59944, NM(81), SITE(90329)), Value(21.0)), Value(1.0), Value(0.0), Value(5.0), TX(6063), Value(0.0), Value(1.0), Value(true), TX(7202)}), Value((num(get(i_59944, NM(74), SITE(90330))) - 2.5)), get(get(K_59943, NM(90), SITE(90331)), NM(338), SITE(90332))}; invoke(t134782, NM(1442), SITE(90333), t134783, uint32_t(3)); }); });
return undefined;
}
// function 66590
Value w9752(const Call& c) { Globals& G = *now_; (void)c;   const Value K_60409 = c.fn->held_()[0];  Value n3_60422 = c[0]; Value X_60423 = c[1]; Value z_60424 = c[2]; Value o_60425 = c[3]; 
return ({ const Value t136286[] = {K_60409, null, Value(function(w9753, "", 1, {X_60423, z_60424, n3_60422, o_60425}, 2))}; call(G.alive_1366, undefined, t136286, uint32_t(3)); });
}
// function 67197
Value w9829(const Call& c) { (void)c;   const Value K_60657 = c.fn->held_()[0]; const Value z_60660 = c.fn->held_()[1];  Value X_60664 = c[0]; 
return ({ const Value t137062 = get(K_60657, NM(62), SITE(91825)); ({ const Value t137063[] = {X_60664, Value((num(z_60660) - 0.8))}; invoke(t137062, NM(6), SITE(91826), t137063, uint32_t(2)); }); });
}
// squid 68719
Value w9926(const Call& c) { Globals& G = *now_; (void)c;     Value K_61338 = c[0]; Value i_61339 = c[1]; Value T4_61340 = c[2]; 
const Value t138793 = K_61338; needObject(t138793); Value c2_61341 = get(t138793, NM(99), SITE(92874)); Value css11_61342 = get(t138793, NM(188), SITE(92875)); Value L2_61343 = get(t138793, NM(190), SITE(92876)); const Value t138794 = T4_61340; needObject(t138794); Value r_61344 = get(t138794, NM(97), SITE(92877)); Value y_61345 = ({ const Value t138795 = K_61338; ({ const Value t138796[] = {Value(0.0), get(i_61339, NM(74), SITE(92878))}; invoke(t138795, NM(261), SITE(92879), t138796, uint32_t(2)); }); }); double n3_61346 = 6.0;
{ double j_61347 = 0.0;
for (; (j_61347 < n3_61346); (j_61347 = (j_61347 + 1.0))) {
{
Value x_61348 = ({ Value t138801 = get(T4_61340, NM(76), SITE(92880)); add(t138801, Value(({ double t138800 = ({ double t138799 = ((j_61347 - (n3_61346 / 2.0)) * 240.0); (t138799 + (160.0 * num(({ const Value t138798[] = {Value(j_61347)}; call(r_61344, undefined, t138798, uint32_t(1)); })))); }); (t138800 * num(get(T4_61340, NM(191), SITE(92881)))); }))); });
if (less(get(L2_61343, NM(179), SITE(92882)), Value(0.9), 0)) {
{
(void)({ const Value t138804 = ({ const Value t138802 = T4_61340; ({ const Value t138803[] = {listed({Value(86.0), Value(100.0), Value(110.0)})}; invoke(t138802, NM(197), SITE(92883), t138803, uint32_t(1)); }); }); set(c2_61341, NM(49), t138804, SITE(92884)); t138804; });
(void)({ const Value t138805 = c2_61341; ({ const Value t138806[] = {Value((num(x_61348) - 2.4)), Value((num(y_61345) - 1.6)), Value(4.8), Value(1.8)}; invoke(t138805, NM(235), SITE(92885), t138806, uint32_t(4)); }); });
(void)({ const Value t138807 = c2_61341; ({ const Value t138808[] = {Value((num(x_61348) - 1.0)), Value((num(y_61345) - 3.4)), Value(1.0), Value(2.0)}; invoke(t138807, NM(235), SITE(92886), t138808, uint32_t(4)); }); });
}
}
if (less(get(L2_61343, NM(179), SITE(92887)), Value(0.01), 0)) {
continue;
}
(void)({ const Value t138809[] = {K_61338, x_61348, Value((num(y_61345) - 2.0)), Value(30.0), (less(({ const Value t138810[] = {Value((10.0 + j_61347))}; call(r_61344, undefined, t138810, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(120.0), Value(255.0), Value(190.0)}) : listed({Value(220.0), Value(240.0), Value(255.0)})), Value((0.5 * num(get(L2_61343, NM(179), SITE(92888)))))}; call(G.glow2_1917, undefined, t138809, uint32_t(6)); });
(void)({ const Value t138812 = ({ const Value t138811[] = {listed({Value(226.0), Value(255.0), Value(240.0)}), get(L2_61343, NM(179), SITE(92889))}; call(css11_61342, undefined, t138811, uint32_t(2)); }); set(c2_61341, NM(49), t138812, SITE(92890)); t138812; });
(void)({ const Value t138813 = c2_61341; ({ const Value t138814[] = {Value((num(x_61348) - 1.8)), Value((num(y_61345) - 2.4)), Value(3.6), Value(1.8)}; invoke(t138813, NM(235), SITE(92891), t138814, uint32_t(4)); }); });
(void)({ const Value t138816 = ({ const Value t138815[] = {listed({Value(120.0), Value(255.0), Value(190.0)}), Value((0.26 * num(get(L2_61343, NM(179), SITE(92892)))))}; call(css11_61342, undefined, t138815, uint32_t(2)); }); set(c2_61341, NM(49), t138816, SITE(92893)); t138816; });
(void)({ const Value t138817 = c2_61341; ({ const Value t138818[] = {Value((num(x_61348) - 0.8)), add(y_61345, Value(0.6)), Value(1.6), Value(9.0)}; invoke(t138817, NM(235), SITE(92894), t138818, uint32_t(4)); }); });
}
} }
return undefined;
}
// r 69731
Value f9994(Value n3_61938, Value i_61928) { Globals& G = *now_; 
return ({ const Value t140564[] = {get(i_61928, NM(72), SITE(94121)), n3_61938}; call(G.hash_29, undefined, t140564, uint32_t(2)); });
}
Value w9994(const Call& c) { (void)c; const Value i_61928 = c.fn->held_()[0]; return Value(f9994(c[0], i_61928)); }
// flowerbeds 70905
Value w10059(const Call& c) { Globals& G = *now_; (void)c;     Value K_62368 = c[0]; Value i_62369 = c[1]; Value T4_62370 = c[2]; 
const Value t141817 = T4_62370; needObject(t141817); Value r_62371 = get(t141817, NM(97), SITE(94821)); const Value t141818 = K_62368; needObject(t141818); Value c2_62372 = get(t141818, NM(99), SITE(94822)); Value L2_62373 = get(t141818, NM(190), SITE(94823));
{ double j_62374 = 7.0;
for (; (j_62374 >= 0.0); (j_62374 = (j_62374 - 1.0))) {
{
Value z_62375 = ({ Value t141820 = get(i_62369, NM(74), SITE(94824)); add(t141820, Value((j_62374 * 3.4))); }); double m3_62376 = ({ Value t141821 = get(K_62368, NM(154), SITE(94825)); (num(t141821) / num(add(z_62375, get(K_62368, NM(249), SITE(94826))))); }); Value y_62377 = add(({ const Value t141822 = K_62368; ({ const Value t141823[] = {({ Value t141826 = ({ const Value t141824 = get(K_62368, NM(62), SITE(94827)); ({ const Value t141825[] = {get(i_62369, NM(81), SITE(94828)), get(i_62369, NM(74), SITE(94829))}; invoke(t141824, NM(6), SITE(94830), t141825, uint32_t(2)); }); }); add(t141826, Value((j_62374 * 0.8))); }), z_62375}; invoke(t141822, NM(261), SITE(94831), t141823, uint32_t(2)); }); }), Value(1.0)); Value x02_62378 = ({ const Value t141827 = K_62368; ({ const Value t141828[] = {Value(({ double t141830 = (num(get(i_62369, NM(81), SITE(94832))) - 30.0); (t141830 + (3.0 * num(({ const Value t141829[] = {Value(j_62374)}; call(r_62371, undefined, t141829, uint32_t(1)); })))); })), z_62375}; invoke(t141827, NM(260), SITE(94833), t141828, uint32_t(2)); }); }); Value x12_62379 = ({ const Value t141831 = K_62368; ({ const Value t141832[] = {Value(({ Value t141834 = add(get(i_62369, NM(81), SITE(94834)), Value(30.0)); (num(t141834) - (3.0 * num(({ const Value t141833[] = {Value((j_62374 + 9.0))}; call(r_62371, undefined, t141833, uint32_t(1)); })))); })), z_62375}; invoke(t141831, NM(260), SITE(94835), t141832, uint32_t(2)); }); }); double h4_62380 = (1.0 * m3_62376); Value q2_62381 = ({ Value t141836 = listed({listed({Value(204.0), Value(70.0), Value(92.0)}), listed({Value(232.0), Value(190.0), Value(80.0)}), listed({Value(222.0), Value(220.0), Value(210.0)}), listed({Value(150.0), Value(96.0), Value(170.0)}), listed({Value(226.0), Value(128.0), Value(76.0)})}); element(t141836, Jmod(num(({ double t141835 = j_62374; add(Value(t141835), get(i_62369, NM(72), SITE(94836))); })), 5.0)); });
(void)({ const Value t141839 = ({ const Value t141837 = T4_62370; ({ const Value t141838[] = {listed({Value(78.0), Value(116.0), Value(56.0)})}; invoke(t141837, NM(197), SITE(94837), t141838, uint32_t(1)); }); }); set(c2_62372, NM(49), t141839, SITE(94838)); t141839; });
(void)({ const Value t141840 = c2_62372; ({ const Value t141841[] = {x02_62378, Value((num(y_62377) - (h4_62380 * 0.8))), Value((num(x12_62379) - num(x02_62378))), Value((h4_62380 * 0.9))}; invoke(t141840, NM(235), SITE(94839), t141841, uint32_t(4)); }); });
(void)({ const Value t141842 = c2_62372; invoke(t141842, NM(132), SITE(94840), nullptr, uint32_t(0)); });
{ double e_62382 = 0.0;
for (; (e_62382 < 46.0); (e_62382 = (e_62382 + 1.0))) {
{
Value x_62383 = ({ const Value t141844[] = {x02_62378, x12_62379, Value((({ double t141846 = e_62382; (t141846 + (0.3 * num(({ const Value t141845[] = {Value(j_62374), Value(e_62382)}; call(G.hash_29, undefined, t141845, uint32_t(2)); })))); }) / 46.0))}; call(G.mix_26, undefined, t141844, uint32_t(3)); });
(void)({ const Value t141847 = c2_62372; ({ const Value t141848[] = {add(x_62383, Value((0.5 * m3_62376))), Value((num(y_62377) - (h4_62380 * 0.85)))}; invoke(t141847, NM(139), SITE(94841), t141848, uint32_t(2)); }); });
(void)({ const Value t141849 = c2_62372; ({ const Value t141850[] = {x_62383, Value((num(y_62377) - (h4_62380 * 0.85))), Value((0.5 * m3_62376)), Value((0.22 * m3_62376)), Value(0.0), Value(0.0), Value(G.TAU37_1981)}; invoke(t141849, NM(133), SITE(94842), t141850, uint32_t(7)); }); });
}
} }
(void)({ const Value t141857 = ({ const Value t141851 = K_62368; ({ const Value t141852[] = {({ const Value t141853 = K_62368; ({ const Value t141854[] = {({ const Value t141855 = L2_62373; ({ const Value t141856[] = {q2_62381}; invoke(t141855, NM(229), SITE(94843), t141856, uint32_t(1)); }); }), get(L2_62373, NM(62), SITE(94844)), Value((0.2 + (0.3 * (1.0 - num(get(L2_62373, NM(223), SITE(94845)))))))}; invoke(t141853, NM(189), SITE(94846), t141854, uint32_t(3)); }); })}; invoke(t141851, NM(188), SITE(94847), t141852, uint32_t(1)); }); }); set(c2_62372, NM(49), t141857, SITE(94848)); t141857; });
(void)({ const Value t141858 = c2_62372; invoke(t141858, NM(134), SITE(94849), nullptr, uint32_t(0)); });
}
} }
if (less(get(L2_62373, NM(179), SITE(94850)), Value(0.6), 0)) {
{ double e_62384 = 0.0;
for (; (e_62384 < 3.0); (e_62384 = (e_62384 + 1.0))) {
(void)({ const Value t141860[] = {K_62368, Value(({ double t141861 = (num(get(i_62369, NM(81), SITE(94851))) - 14.0); (t141861 + (e_62384 * 13.0)); })), Value((num(get(i_62369, NM(74), SITE(94852))) - 0.8)), ({ Value t141862 = get(i_62369, NM(72), SITE(94853)); add(t141862, Value(e_62384)); }), made(SHAPE(2), {((e_62384 == 1.0) ? TX(48) : TX(608)), Value((truthy(double(i32(e_62384) & i32(1.0))) ? (-1.0) : 1.0))})}; call(G.farmer_1959, undefined, t141860, uint32_t(5)); });
} }
}
return undefined;
}
// function 71496
Value w10107(const Call& c) { (void)c;     Value e_62806 = c[0]; 
return listed({listed({Value((0.5 + (num(e_62806) * 0.12))), Value(1.2)}), listed({Value((0.6 + (num(e_62806) * 0.12))), Value(2.1)})});
}
// function 72352
Value w10167(const Call& c) { (void)c;   const Value K_63182 = c.fn->held_()[0]; const Value i_63183 = c.fn->held_()[1];  Value X_63194 = c[0]; 
return ({ const Value t144066 = get(K_63182, NM(62), SITE(96175)); ({ const Value t144067[] = {X_63194, get(i_63183, NM(74), SITE(96176))}; invoke(t144066, NM(6), SITE(96177), t144067, uint32_t(2)); }); });
}
// function 73036
Value w10241(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_63705 = c.fn->held_()[0]; const Value wet6_63706 = c.fn->held_()[1]; const Value most_63707 = c.fn->held_()[2];  Value d_63708 = c[0]; 
return ({ const Value t145610[] = {dry6_63705, wet6_63706, Value((num(({ const Value t145611[] = {d_63708}; call(G.green2_2058, undefined, t145611, uint32_t(1)); })) * num(most_63707)))}; call(G.rgb3_2059, undefined, t145610, uint32_t(3)); });
}
// species 73271
Value w10270(const Call& c) { (void)c;     Value r_63825 = c[0]; 
return (less(r_63825, Value(0.22), 0) ? listed({TX(1829), Value(5.0), Value(11.0)}) : (less(r_63825, Value(0.4), 0) ? listed({TX(1894), Value(2.0), Value(4.6)}) : (less(r_63825, Value(0.92), 0) ? listed({TX(1568), Value(0.5), Value(1.2)}) : listed({TX(1665), Value(0.7), Value(1.6)}))));
}
// species 73895
Value w10290(const Call& c) { (void)c;     Value r_63845 = c[0]; Value d_63846 = c[1]; 
return (less(r_63845, Value(0.34), 0) ? listed({TX(7352), Value(9.0), Value(17.0)}) : (less(r_63845, Value(0.56), 0) ? listed({TX(61), Value(6.0), Value(11.0)}) : (less(r_63845, Value(0.72), 0) ? listed({TX(1894), Value(2.4), Value(5.0)}) : (less(r_63845, Value((0.92 - (num(d_63846) * 0.02))), 0) ? listed({TX(1568), Value(0.5), Value(1.2)}) : listed({TX(7214), Value(1.6), Value(3.4)})))));
}
// function 74348
Value w10305(const Call& c) { (void)c;     Value p_63869 = c[0]; 
return ({ const Value t145760 = Value((num(p_63869) * 15.7)); ({ const Value t145761[] = {Value(2.0)}; invoke(t145760, NM(145), SITE(97169), t145761, uint32_t(1)); }); });
}
// softly 74860
Value w10390(const Call& c) { (void)c;     Value z_64173 = c[0]; Value f3_64174 = c[1]; 
if (less(z_64173, Value(100.0), 0)) {
return ({ const Value t146583[] = {Value(0.0)}; call(f3_64174, undefined, t146583, uint32_t(1)); });
}
double r_64175 = Jmin((num(z_64173) * 0.42), 520.0);
return Value((num(({ Value t146594 = ({ Value t146592 = ({ Value t146590 = ({ Value t146588 = ({ Value t146586 = ({ const Value t146584[] = {Value((-r_64175))}; call(f3_64174, undefined, t146584, uint32_t(1)); }); add(t146586, ({ const Value t146585[] = {Value(((-r_64175) * 0.6))}; call(f3_64174, undefined, t146585, uint32_t(1)); })); }); add(t146588, ({ const Value t146587[] = {Value(((-r_64175) * 0.2))}; call(f3_64174, undefined, t146587, uint32_t(1)); })); }); add(t146590, ({ const Value t146589[] = {Value((r_64175 * 0.2))}; call(f3_64174, undefined, t146589, uint32_t(1)); })); }); add(t146592, ({ const Value t146591[] = {Value((r_64175 * 0.6))}; call(f3_64174, undefined, t146591, uint32_t(1)); })); }); add(t146594, ({ const Value t146593[] = {Value(r_64175)}; call(f3_64174, undefined, t146593, uint32_t(1)); })); })) / 6.0));
}
// chickees 76736
Value w10507(const Call& c) { Globals& G = *now_; (void)c;     Value K_64777 = c[0]; Value i_64778 = c[1]; Value T4_64779 = c[2]; 
const Value t148106 = T4_64779; needObject(t148106); Value r_64780 = get(t148106, NM(97), SITE(98497)); Value P14_64781 = ({ const Value t148107[] = {K_64777, i_64778, T4_64779}; call(G.begin_2153, undefined, t148107, uint32_t(3)); }); Value straw_64782 = ({ const Value t148108 = T4_64779; ({ const Value t148109[] = {listed({Value(158.0), Value(138.0), Value(100.0)})}; invoke(t148108, NM(197), SITE(98498), t148109, uint32_t(1)); }); }); Value dk_64783 = ({ const Value t148110 = T4_64779; ({ const Value t148111[] = {listed({Value(128.0), Value(110.0), Value(80.0)})}; invoke(t148110, NM(197), SITE(98499), t148111, uint32_t(1)); }); }); Value wood4_64784 = ({ const Value t148112 = T4_64779; ({ const Value t148113[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t148112, NM(197), SITE(98500), t148113, uint32_t(1)); }); });
for (Walk t148114(listed({listed({Value((-13.0)), Value(8.0), Value(1.0)}), listed({Value((-1.6)), Value(10.0), Value(1.15)}), listed({Value(11.0), Value(7.0), Value(0.9)})})); t148114.next();) { const Value t148115 = listOf(t148114.now()); Value a2_64785 = element(t148115, 0.0); Value w_64786 = element(t148115, 1.0); Value h4_64787 = element(t148115, 2.0);
{
(void)({ const Value t148116 = P14_64781; ({ const Value t148117[] = {listed({listed({listed({Value((num(a2_64785) - (num(w_64786) * 0.4))), Value(0.0)}), listed({Value((num(a2_64785) - (num(w_64786) * 0.4))), Value(3.0)})}), listed({listed({add(a2_64785, Value((num(w_64786) * 0.4))), Value(0.0)}), listed({add(a2_64785, Value((num(w_64786) * 0.4))), Value(3.0)})}), listed({listed({Value((num(a2_64785) - (num(w_64786) * 0.12))), Value(0.0)}), listed({Value((num(a2_64785) - (num(w_64786) * 0.12))), Value(3.0)})}), listed({listed({add(a2_64785, Value((num(w_64786) * 0.16))), Value(0.0)}), listed({add(a2_64785, Value((num(w_64786) * 0.16))), Value(3.0)})})}), wood4_64784, Value(Jmax(1.2, (0.2 * num(get(P14_64781, NM(191), SITE(98501))))))}; invoke(t148116, NM(205), SITE(98502), t148117, uint32_t(3)); }); });
(void)({ const Value t148118 = P14_64781; ({ const Value t148119[] = {Value((num(a2_64785) - (num(w_64786) * 0.42))), Value(0.7), Value((num(w_64786) * 0.84)), Value(0.2), wood4_64784}; invoke(t148118, NM(204), SITE(98503), t148119, uint32_t(5)); }); });
(void)({ const Value t148120 = P14_64781; ({ const Value t148121[] = {listed({listed({Value((num(a2_64785) - (num(w_64786) * 0.62))), Value((2.4 * num(h4_64787)))}), listed({Value((num(a2_64785) - (num(w_64786) * 0.3))), Value((4.6 * num(h4_64787)))}), listed({Value((num(a2_64785) - (num(w_64786) * 0.12))), Value((5.7 * num(h4_64787)))}), listed({add(a2_64785, Value((num(w_64786) * 0.12))), Value((5.7 * num(h4_64787)))}), listed({add(a2_64785, Value((num(w_64786) * 0.3))), Value((4.6 * num(h4_64787)))}), listed({add(a2_64785, Value((num(w_64786) * 0.62))), Value((2.4 * num(h4_64787)))})}), straw_64782}; invoke(t148120, NM(203), SITE(98504), t148121, uint32_t(2)); }); });
if (less(get(P14_64781, NM(191), SITE(98505)), Value(2.0), 1)) {
(void)({ const Value t148122 = P14_64781; ({ const Value t148123[] = {({ const Value t148126 = ({ const Value t148124 = listed({Value(0.2), Value(0.45), Value(0.7)}); ({ const Value t148125[] = {Value(function(w10508, "", 1, {a2_64785, w_64786, h4_64787}, 2))}; invoke(t148124, NM(41), SITE(98506), t148125, uint32_t(1)); }); }); ({ const Value t148127[] = {({ const Value t148128 = global(NM(126), SITE(98507)); ({ const Value t148129[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w10509, "", 2, {a2_64785, w_64786, h4_64787}, 2))}; invoke(t148128, NM(127), SITE(98508), t148129, uint32_t(2)); }); })}; invoke(t148126, NM(360), SITE(98509), t148127, uint32_t(1)); }); }), dk_64783, Value(0.7)}; invoke(t148122, NM(205), SITE(98510), t148123, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t148130[] = {Value(1.0)}; call(r_64780, undefined, t148130, uint32_t(1)); }), Value(0.75), 0)) {
{
(void)({ const Value t148131 = K_64777; ({ const Value t148132[] = {Value((num(get(i_64778, NM(81), SITE(98511))) - 2.0)), Value((num(get(i_64778, NM(74), SITE(98512))) - 1.0)), ({ Obj* t148133 = object(2); copyInto(t148133, ({ const Value t148134 = K_64777; ({ const Value t148135[] = {get(i_64778, NM(72), SITE(98513))}; invoke(t148134, NM(323), SITE(98514), t148135, uint32_t(1)); }); })); t148133->put(NM(84), TX(847)); Value{t148133}; })}; invoke(t148131, NM(96), SITE(98515), t148132, uint32_t(3)); }); });
(void)({ const Value t148136 = K_64777; ({ const Value t148137[] = {add(get(i_64778, NM(81), SITE(98516)), Value(5.0)), Value((num(get(i_64778, NM(74), SITE(98517))) - 1.0)), ({ Obj* t148138 = object(2); copyInto(t148138, ({ const Value t148139 = K_64777; ({ const Value t148140[] = {add(get(i_64778, NM(72), SITE(98518)), Value(1.0))}; invoke(t148139, NM(323), SITE(98519), t148140, uint32_t(1)); }); })); t148138->put(NM(84), TX(608)); Value{t148138}; })}; invoke(t148136, NM(96), SITE(98520), t148137, uint32_t(3)); }); });
}
}
{ double e_64791 = 0.0;
for (; (e_64791 < 3.0); (e_64791 = (e_64791 + 1.0))) {
{
Value u_64792 = ({ Value t148142 = get(K_64777, NM(94), SITE(98521)); f45(t148142, 0.1, e_64791, Value(3.0), undefined); });
(void)({ Value t148150 = get(K_64777, NM(99), SITE(98522)); Value t148151 = ({ const Value t148143 = P14_64781; ({ const Value t148144[] = {Value((4.6 + (num(u_64792) * 3.0)))}; invoke(t148143, NM(76), SITE(98523), t148144, uint32_t(1)); }); }); Value t148152 = ({ const Value t148145 = P14_64781; ({ const Value t148146[] = {Value((0.8 + (num(u_64792) * 5.0)))}; invoke(t148145, NM(198), SITE(98524), t148146, uint32_t(1)); }); }); double t148153 = ({ double t148147 = (0.25 + (0.8 * num(u_64792))); (t148147 * num(get(P14_64781, NM(191), SITE(98525)))); }); Value t148154 = ({ const Value t148148 = K_64777; ({ const Value t148149[] = {get(get(K_64777, NM(190), SITE(98526)), NM(238), SITE(98527)), G.WHITE15_2142, Value(0.25)}; invoke(t148148, NM(189), SITE(98528), t148149, uint32_t(3)); }); }); double t148155 = (0.4 * (1.0 - num(u_64792))); f52(t148150, t148151, t148152, t148153, t148154, Value(t148155), Value(e_64791)); });
}
} }
if (less(get(get(K_64777, NM(190), SITE(98529)), NM(179), SITE(98530)), Value(0.02), 1)) {
(void)({ const Value t148156[] = {K_64777, ({ const Value t148157 = P14_64781; ({ const Value t148158[] = {Value(4.6)}; invoke(t148157, NM(76), SITE(98531), t148158, uint32_t(1)); }); }), ({ const Value t148159 = P14_64781; ({ const Value t148160[] = {Value(0.4)}; invoke(t148159, NM(198), SITE(98532), t148160, uint32_t(1)); }); }), Value((4.6 * num(get(P14_64781, NM(191), SITE(98533))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.6 * num(get(get(K_64777, NM(190), SITE(98534)), NM(179), SITE(98535)))))}; call(G.glow2_1917, undefined, t148156, uint32_t(6)); });
}
(void)({ const Value t148161[] = {K_64777, P14_64781, Value(19.0), Value(6.0), wood4_64784, made(SHAPE(470), {Value(0.5)})}; call(G.boat2_2140, undefined, t148161, uint32_t(6)); });
return undefined;
}
// ibis 77611
Value w10592(const Call& c) { (void)c;     Value K_65415 = c[0]; Value q2_65416 = c[1]; Value T4_65417 = c[2]; 
double n3_65418 = (4.0 + double(i32((num(({ const Value t150111 = T4_65417; ({ const Value t150112[] = {Value(1.0)}; invoke(t150111, NM(97), SITE(99783), t150112, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); double dir_65419 = (less(({ const Value t150113 = T4_65417; ({ const Value t150114[] = {Value(2.0)}; invoke(t150113, NM(97), SITE(99784), t150114, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double j_65420 = 0.0;
for (; (j_65420 < n3_65418); (j_65420 = (j_65420 + 1.0))) {
(void)({ const Value t150116 = K_65415; ({ const Value t150117[] = {TX(546), ({ Value t150123 = ({ Value t150120 = ({ Value t150118 = get(q2_65416, NM(81), SITE(99785)); add(t150118, Value(((j_65420 - (n3_65418 / 2.0)) * 0.8))); }); add(t150120, Value(((dir_65419 * 0.3) * std::sin(({ double t150119 = (num(get(K_65415, NM(94), SITE(99786))) * 0.4); (t150119 + j_65420); }))))); }); add(t150123, Value((0.4 * num(({ const Value t150121 = T4_65417; ({ const Value t150122[] = {Value((30.0 + j_65420))}; invoke(t150121, NM(97), SITE(99787), t150122, uint32_t(1)); }); }))))); }), ({ Value t150126 = get(q2_65416, NM(74), SITE(99788)); add(t150126, Value((1.6 * num(({ const Value t150124 = T4_65417; ({ const Value t150125[] = {Value((10.0 + j_65420))}; invoke(t150124, NM(97), SITE(99789), t150125, uint32_t(1)); }); }))))); }), made(SHAPE(1474), {Value(dir_65419), (less(({ const Value t150127 = T4_65417; ({ const Value t150128[] = {Value((20.0 + j_65420))}; invoke(t150127, NM(97), SITE(99790), t150128, uint32_t(1)); }); }), Value(0.8), 0) ? TX(7550) : TX(7551))})}; invoke(t150116, NM(914), SITE(99791), t150117, uint32_t(4)); }); });
} }
return undefined;
}
// function 79171
Value w10689(const Call& c) { (void)c;     Value x_66009 = c[0]; 
return listed({listed({x_66009, Value(1.6)}), listed({x_66009, Value(4.6)})});
}
// pirateship 79514
Value w10727(const Call& c) { Globals& G = *now_; (void)c;     Value K_66268 = c[0]; Value i_66269 = c[1]; Value T4_66270 = c[2]; 
const Value t152625 = T4_66270; needObject(t152625); Value mat5_66271 = get(t152625, NM(197), SITE(101190)); Value r_66272 = get(t152625, NM(97), SITE(101191)); const Value t152629 = listOf(({ const Value t152626[] = {({ Value t152628 = get(K_66268, NM(94), SITE(101192)); add(t152628, Value((num(({ const Value t152627[] = {Value(1.0)}; call(r_66272, undefined, t152627, uint32_t(1)); })) * 200.0))); }), Value(1.0), Value(90.0)}; call(G.turn_2186, undefined, t152626, uint32_t(3)); })); Value u_66273 = element(t152629, 0.0); Value dir_66274 = element(t152629, 1.0); Value P14_66275 = ({ const Value t152630[] = {K_66268, ({ const Value t152631 = K_66268; ({ const Value t152632[] = {add(get(i_66269, NM(81), SITE(101193)), u_66273), get(i_66269, NM(74), SITE(101194))}; invoke(t152631, NM(260), SITE(101195), t152632, uint32_t(2)); }); }), ({ const Value t152633 = K_66268; ({ const Value t152634[] = {Value((0.15 * std::sin((num(get(K_66268, NM(94), SITE(101196))) * 0.6)))), get(i_66269, NM(74), SITE(101197))}; invoke(t152633, NM(261), SITE(101198), t152634, uint32_t(2)); }); }), get(T4_66270, NM(191), SITE(101199)), get(T4_66270, NM(195), SITE(101200)), dir_66274}; call(G.pen4_1916, undefined, t152630, uint32_t(6)); }); Value h4_66276 = ({ const Value t152635[] = {listed({Value(96.0), Value(66.0), Value(50.0)})}; call(mat5_66271, undefined, t152635, uint32_t(1)); }); Value g_66277 = ({ const Value t152636[] = {listed({Value(206.0), Value(160.0), Value(76.0)})}; call(mat5_66271, undefined, t152636, uint32_t(1)); });
(void)({ const Value t152637 = P14_66275; ({ const Value t152638[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-21.0)), Value(9.0)}), listed({Value((-13.0)), Value(8.4)}), listed({Value((-12.0)), Value(5.4)}), listed({Value(10.0), Value(5.4)}), listed({Value(11.0), Value(7.4)}), listed({Value(18.0), Value(7.8)}), listed({Value(14.0), Value(3.0), Value(13.0), Value(0.0)})}), h4_66276}; invoke(t152637, NM(456), SITE(101201), t152638, uint32_t(2)); }); });
(void)({ const Value t152639 = P14_66275; ({ const Value t152640[] = {listed({listed({listed({Value((-19.0)), Value(6.6)}), listed({Value((-12.0)), Value(6.0)})}), listed({listed({Value((-15.0)), Value(3.4)}), listed({Value(14.0), Value(3.4)})}), listed({listed({Value(17.0), Value(7.4)}), listed({Value(27.0), Value(11.0)})})}), g_66277, Value(Jmax(1.2, (0.5 * num(get(P14_66275, NM(191), SITE(101202))))))}; invoke(t152639, NM(205), SITE(101203), t152640, uint32_t(3)); }); });
{ double e_66278 = 0.0;
for (; (e_66278 < 7.0); (e_66278 = (e_66278 + 1.0))) {
(void)({ const Value t152642 = P14_66275; ({ const Value t152643[] = {Value(((-10.0) + (e_66278 * 3.1))), Value(3.9), Value(1.1), Value(1.0), ({ const Value t152644[] = {listed({Value(52.0), Value(44.0), Value(40.0)})}; call(mat5_66271, undefined, t152644, uint32_t(1)); })}; invoke(t152642, NM(204), SITE(101204), t152643, uint32_t(5)); }); });
} }
for (Walk t152645(listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})})); t152645.next();) { const Value t152646 = listOf(t152645.now()); Value x_66279 = element(t152646, 0.0); Value H5_66280 = element(t152646, 1.0);
{
(void)({ const Value t152647 = P14_66275; ({ const Value t152648[] = {listed({listed({listed({x_66279, Value(5.0)}), listed({x_66279, H5_66280})})}), h4_66276, Value(Jmax(1.4, (0.5 * num(get(P14_66275, NM(191), SITE(101205))))))}; invoke(t152647, NM(205), SITE(101206), t152648, uint32_t(3)); }); });
for (Walk t152649(listed({Value(0.42), Value(0.7)})); t152649.next();) { Value y_66282 = t152649.now();
{
double w_66283 = (less(y_66282, Value(0.5), 0) ? 5.6 : 4.0);
(void)({ const Value t152650 = P14_66275; ({ const Value t152651[] = {listed({listed({Value((num(x_66279) - w_66283)), Value((num(H5_66280) * num(y_66282)))}), listed({Value((num(x_66279) - (w_66283 * 0.8))), Value((num(H5_66280) * num(add(y_66282, Value(0.22)))))}), listed({add(x_66279, Value((w_66283 * 0.8))), Value((num(H5_66280) * num(add(y_66282, Value(0.22)))))}), listed({add(x_66279, Value(w_66283)), Value((num(H5_66280) * num(y_66282)))}), listed({add(x_66279, Value(0.8)), Value(((num(H5_66280) * num(y_66282)) - 1.4)), Value((num(x_66279) - w_66283)), Value((num(H5_66280) * num(y_66282)))})}), ({ const Value t152652[] = {listed({Value(232.0), Value(222.0), Value(198.0)})}; call(mat5_66271, undefined, t152652, uint32_t(1)); })}; invoke(t152650, NM(456), SITE(101207), t152651, uint32_t(2)); }); });
}
}
double s2_66281 = (0.5 * std::sin(num(add(Value((num(get(K_66268, NM(94), SITE(101208))) * 2.0)), x_66279))));
(void)({ const Value t152653 = P14_66275; ({ const Value t152654[] = {listed({listed({x_66279, add(H5_66280, Value(2.0))}), listed({Value((num(x_66279) - 3.6)), add(add(H5_66280, Value(1.6)), Value(s2_66281))}), listed({Value((num(x_66279) - 3.6)), add(add(H5_66280, Value(0.2)), Value(s2_66281))}), listed({x_66279, H5_66280})}), ({ const Value t152655[] = {(less(x_66279, Value((-5.0)), 0) ? listed({Value(186.0), Value(58.0), Value(52.0)}) : listed({Value(40.0), Value(38.0), Value(42.0)}))}; call(mat5_66271, undefined, t152655, uint32_t(1)); })}; invoke(t152653, NM(203), SITE(101209), t152654, uint32_t(2)); }); });
}
}
(void)({ const Value t152656 = P14_66275; ({ const Value t152657[] = {listed({listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)})}), listed({listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})}), listed({listed({Value(9.0), Value(23.0)}), listed({Value(27.0), Value(11.0)})}), listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-20.0)), Value(9.0)})})}), ({ const Value t152658[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_66271, undefined, t152658, uint32_t(1)); }), Value(0.9)}; invoke(t152656, NM(205), SITE(101210), t152657, uint32_t(3)); }); });
{ double e_66284 = 0.0;
for (; (e_66284 < 30.0); (e_66284 = (e_66284 + 1.0))) {
{
double x_66285 = ((-9.0) + (e_66284 * 0.9)); double y_66286 = (23.6 - (Jmod(e_66284, 9.0) * 0.3));
(void)({ const Value t152660 = P14_66275; ({ const Value t152661[] = {listed({listed({Value(x_66285), Value(y_66286)}), listed({Value((x_66285 + 0.3)), Value((y_66286 - 0.9))}), listed({Value((x_66285 + 0.6)), Value(y_66286)})}), ({ const Value t152662[] = {({ Value t152663 = G.LOUD_2251; element(t152663, Jmod(e_66284, 8.0)); })}; call(mat5_66271, undefined, t152662, uint32_t(1)); }), Value(false)}; invoke(t152660, NM(203), SITE(101211), t152661, uint32_t(3)); }); });
}
} }
{ double e_66287 = 0.0;
for (; (e_66287 < 6.0); (e_66287 = (e_66287 + 1.0))) {
(void)({ const Value t152665[] = {K_66268, P14_66275, Value(((-9.0) + (e_66287 * 3.4))), Value(5.4), ({ const Value t152666[] = {({ Value t152668 = G.LOUD_2251; element(t152668, Jmod(num(({ double t152667 = e_66287; add(Value(t152667), get(i_66269, NM(72), SITE(101212))); })), 8.0)); })}; call(mat5_66271, undefined, t152666, uint32_t(1)); }), ({ const Value t152669[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_66271, undefined, t152669, uint32_t(1)); }), Value(0.0)}; call(G.body_2227, undefined, t152665, uint32_t(7)); });
} }
{ double e_66288 = 0.0;
for (; (e_66288 < 5.0); (e_66288 = (e_66288 + 1.0))) {
{
double z_66289 = ({ Value t152671 = add(get(i_66269, NM(74), SITE(101213)), Value(20.0)); (num(t152671) - (e_66288 * 12.0)); }); double X_66290 = ({ double t152673 = (num(({ Value t152672 = get(i_66269, NM(81), SITE(101214)); add(t152672, Value((num(u_66273) * 0.8))); })) - 50.0); (t152673 + (e_66288 * 26.0)); }); Value Q_66291 = ({ const Value t152674[] = {K_66268, ({ const Value t152675 = K_66268; ({ const Value t152676[] = {Value(X_66290), Value(z_66289)}; invoke(t152675, NM(260), SITE(101215), t152676, uint32_t(2)); }); }), ({ const Value t152677 = K_66268; ({ const Value t152678[] = {Value(0.0), Value(z_66289)}; invoke(t152677, NM(261), SITE(101216), t152678, uint32_t(2)); }); }), Value(({ Value t152679 = get(K_66268, NM(154), SITE(101217)); (num(t152679) / num(add(Value(z_66289), get(K_66268, NM(249), SITE(101218))))); })), get(T4_66270, NM(195), SITE(101219)), dir_66274}; call(G.pen4_1916, undefined, t152674, uint32_t(6)); });
(void)({ const Value t152680[] = {K_66268, Q_66291, Value(0.0), Value(6.4), ({ const Value t152681[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_66271, undefined, t152681, uint32_t(1)); }), made(SHAPE(470), {Value(0.9)})}; call(G.boat2_2140, undefined, t152680, uint32_t(6)); });
(void)({ const Value t152682[] = {K_66268, Q_66291, Value((-0.6)), Value(0.9), ({ const Value t152683[] = {({ Value t152684 = G.SHADE_2149; element(t152684, e_66288); })}; call(mat5_66271, undefined, t152683, uint32_t(1)); }), ({ const Value t152685[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_66271, undefined, t152685, uint32_t(1)); })}; call(G.body_2227, undefined, t152682, uint32_t(6)); });
(void)({ const Value t152686 = Q_66291; ({ const Value t152687[] = {listed({listed({listed({Value((-2.0)), Value(1.0)}), listed({Value((-2.0)), Value(3.4)})})}), ({ const Value t152688[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(mat5_66271, undefined, t152688, uint32_t(1)); }), Value(0.9)}; invoke(t152686, NM(205), SITE(101220), t152687, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t152689[] = {K_66268}; call(G.day13_2222, undefined, t152689, uint32_t(1)); }))) {
{
double t_66292 = Jmod(num(({ Value t152690 = get(K_66268, NM(94), SITE(101221)); add(t152690, Value(Jmod(num(get(i_66269, NM(72), SITE(101222))), 13.0))); })), 13.0);
if ((t_66292 < 3.0)) {
{ double e_66293 = 0.0;
for (; (e_66293 < 4.0); (e_66293 = (e_66293 + 1.0))) {
(void)({ Value t152698 = get(K_66268, NM(99), SITE(101223)); Value t152699 = ({ const Value t152692 = P14_66275; ({ const Value t152693[] = {Value(((-9.0) + (Jmod(e_66293, 2.0) * 12.0)))}; invoke(t152692, NM(76), SITE(101224), t152693, uint32_t(1)); }); }); Value t152700 = ({ const Value t152694 = P14_66275; ({ const Value t152695[] = {Value(((4.0 + (t_66292 * 1.6)) + e_66293))}; invoke(t152694, NM(198), SITE(101225), t152695, uint32_t(1)); }); }); double t152701 = ((1.6 + (t_66292 * 1.8)) * num(get(P14_66275, NM(191), SITE(101226)))); Value t152702 = ({ const Value t152696 = K_66268; ({ const Value t152697[] = {get(get(K_66268, NM(190), SITE(101227)), NM(238), SITE(101228)), G.WHITE16_2209, Value((0.6 * num(get(get(K_66268, NM(190), SITE(101229)), NM(223), SITE(101230)))))}; invoke(t152696, NM(189), SITE(101231), t152697, uint32_t(3)); }); }); f52(t152698, t152699, t152700, t152701, t152702, Value((0.5 * (1.0 - (t_66292 / 3.0)))), Value(e_66293)); });
} }
}
}
}
(void)({ const Value t152703[] = {K_66268, P14_66275, listed({listed({Value((-19.0)), Value(10.0)}), listed({Value((-1.0)), Value(27.6)}), listed({Value(26.0), Value(11.0)})}), G.WARM15_2210, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t152703, uint32_t(6)); });
return undefined;
}
// stiltcabin 79858
Value w10759(const Call& c) { Globals& G = *now_; (void)c;     Value K_66505 = c[0]; Value i_66506 = c[1]; Value T4_66507 = c[2]; 
Value P14_66508 = ({ const Value t153474[] = {K_66505, T4_66507}; call(G.P04_2217, undefined, t153474, uint32_t(2)); }); const Value t153475 = T4_66507; needObject(t153475); Value mat5_66509 = get(t153475, NM(197), SITE(101634)); Value r_66510 = get(t153475, NM(97), SITE(101635)); Value wd_66511 = ({ const Value t153476[] = {({ Value t153477 = listed({listed({Value(150.0), Value(130.0), Value(106.0)}), listed({Value(122.0), Value(118.0), Value(110.0)}), listed({Value(160.0), Value(112.0), Value(84.0)})}); element(t153477, Jmod(num(get(i_66506, NM(72), SITE(101636))), 3.0)); })}; call(mat5_66509, undefined, t153476, uint32_t(1)); }); Value tin_66512 = ({ const Value t153478[] = {({ Value t153479 = listed({listed({Value(176.0), Value(112.0), Value(88.0)}), listed({Value(170.0), Value(176.0), Value(176.0)}), listed({Value(104.0), Value(128.0), Value(112.0)})}); element(t153479, Jmod(double(i32(num(get(i_66506, NM(72), SITE(101637)))) >> (u32(2.0) & 31)), 3.0)); })}; call(mat5_66509, undefined, t153478, uint32_t(1)); });
(void)({ const double t153480 = 0.9; set(get(K_66505, NM(99), SITE(101638)), NM(135), Value(t153480), SITE(101639)); t153480; });
(void)({ const Value t153481 = P14_66508; ({ const Value t153482[] = {({ const Value t153483 = listed({Value((-7.0)), Value((-3.4)), Value(0.0), Value(3.4), Value(7.0)}); ({ const Value t153484[] = {Value(function(w10760, "", 1, {}, 2))}; invoke(t153483, NM(41), SITE(101640), t153484, uint32_t(1)); }); }), wd_66511, Value(Jmax(1.6, (0.3 * num(get(P14_66508, NM(191), SITE(101641))))))}; invoke(t153481, NM(205), SITE(101642), t153482, uint32_t(3)); }); });
(void)({ const Value t153485 = P14_66508; ({ const Value t153486[] = {Value((-8.4)), Value(2.0), Value(17.0), Value(0.3), wd_66511}; invoke(t153485, NM(204), SITE(101643), t153486, uint32_t(5)); }); });
(void)({ const Value t153487 = P14_66508; ({ const Value t153488[] = {Value((-6.0)), Value(2.3), Value(10.0), Value(3.0), wd_66511}; invoke(t153487, NM(204), SITE(101644), t153488, uint32_t(5)); }); });
if (less(get(P14_66508, NM(191), SITE(101645)), Value(3.0), 1)) {
(void)({ const Value t153489 = P14_66508; ({ const Value t153490[] = {({ const Value t153491[] = {P14_66508, Value((-6.0)), Value(4.0), Value(14.0), Value(2.3), Value(5.3)}; call(G.rows__2257, undefined, t153491, uint32_t(6)); }), ({ const Value t153492[] = {K_66505, Value(0.14)}; call(G.dark2_2219, undefined, t153492, uint32_t(2)); }), Value(0.7)}; invoke(t153489, NM(205), SITE(101646), t153490, uint32_t(3)); }); });
}
(void)({ const Value t153493 = P14_66508; ({ const Value t153494[] = {listed({listed({Value((-7.0)), Value(5.1)}), listed({Value((-3.4)), Value(7.8)}), listed({Value(1.4), Value(7.8)}), listed({Value(8.6), Value(5.0)})}), tin_66512}; invoke(t153493, NM(203), SITE(101647), t153494, uint32_t(2)); }); });
(void)({ const Value t153495 = P14_66508; ({ const Value t153496[] = {listed({listed({listed({Value(8.0), Value(2.3)}), listed({Value(8.0), Value(5.2)})})}), wd_66511, Value(1.5)}; invoke(t153495, NM(205), SITE(101648), t153496, uint32_t(3)); }); });
for (Walk t153497(listed({Value((-4.8)), Value(1.4)})); t153497.next();) { Value x_66514 = t153497.now();
(void)({ const Value t153498 = P14_66508; ({ const Value t153499[] = {x_66514, Value(3.2), Value(1.4), Value(1.2), ({ const Value t153500[] = {K_66505, ({ const Value t153501[] = {add(x_66514, Value(9.0))}; call(r_66510, undefined, t153501, uint32_t(1)); })}; call(G.pane3_1915, undefined, t153500, uint32_t(2)); })}; invoke(t153498, NM(204), SITE(101649), t153499, uint32_t(5)); }); });
}
(void)({ const Value t153502 = P14_66508; ({ const Value t153503[] = {Value((-2.0)), Value(2.3), Value(1.2), Value(2.2), ({ const Value t153504[] = {listed({Value(92.0), Value(76.0), Value(64.0)})}; call(mat5_66509, undefined, t153504, uint32_t(1)); })}; invoke(t153502, NM(204), SITE(101650), t153503, uint32_t(5)); }); });
(void)({ const Value t153505 = P14_66508; ({ const Value t153506[] = {listed({listed({Value(4.3), Value(4.4)}), listed({Value(6.0), Value(2.9), Value(7.9), Value(4.4)})}), null, ({ const Value t153507[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(mat5_66509, undefined, t153507, uint32_t(1)); })}; invoke(t153505, NM(456), SITE(101651), t153506, uint32_t(3)); }); });
(void)({ const Value t153508 = P14_66508; ({ const Value t153509[] = {listed({listed({listed({Value((-8.4)), Value(2.2)}), listed({Value((-15.0)), Value(0.5)})}), listed({listed({Value((-15.0)), Value(0.5)}), listed({Value((-19.0)), Value(0.5)})}), listed({listed({Value((-17.0)), Value((-0.5))}), listed({Value((-17.0)), Value(1.0)})})}), wd_66511, Value(Jmax(1.5, (0.3 * num(get(P14_66508, NM(191), SITE(101652))))))}; invoke(t153508, NM(205), SITE(101653), t153509, uint32_t(3)); }); });
(void)({ const Value t153510[] = {K_66505, P14_66508, Value((-21.0)), Value(5.0), ({ const Value t153511[] = {listed({Value(92.0), Value(116.0), Value(96.0)})}; call(mat5_66509, undefined, t153511, uint32_t(1)); }), made(SHAPE(470), {Value(0.5)})}; call(G.boat2_2140, undefined, t153510, uint32_t(6)); });
(void)({ const Value t153512[] = {K_66505, P14_66508, listed({listed({Value(4.6), Value(4.7)})}), G.WARM15_2210, Value(1.0), Value(4.0)}; call(G.lampRow_1966, undefined, t153512, uint32_t(6)); });
if (less(get(get(K_66505, NM(190), SITE(101654)), NM(179), SITE(101655)), Value(0.02), 1)) {
{
(void)({ Value t153516 = get(K_66505, NM(99), SITE(101659)); ({ const Value t153515 = ({ const Value t153513 = K_66505; ({ const Value t153514[] = {G.WARM15_2210, Value((0.14 * num(get(get(K_66505, NM(190), SITE(101656)), NM(179), SITE(101657)))))}; invoke(t153513, NM(188), SITE(101658), t153514, uint32_t(2)); }); }); set(t153516, NM(49), t153515, SITE(101660)); t153515; }); });
(void)({ const Value t153517 = get(K_66505, NM(99), SITE(101661)); ({ const Value t153518[] = {({ const Value t153519 = P14_66508; ({ const Value t153520[] = {Value(3.6)}; invoke(t153519, NM(76), SITE(101662), t153520, uint32_t(1)); }); }), ({ const Value t153521 = P14_66508; ({ const Value t153522[] = {Value(0.0)}; invoke(t153521, NM(198), SITE(101663), t153522, uint32_t(1)); }); }), Value((2.0 * num(get(P14_66508, NM(191), SITE(101664))))), Value((3.0 * num(get(P14_66508, NM(191), SITE(101665)))))}; invoke(t153517, NM(235), SITE(101666), t153518, uint32_t(4)); }); });
}
}
if (truthy(({ const bool t153525 = less(({ const Value t153523[] = {Value(3.0)}; call(r_66510, undefined, t153523, uint32_t(1)); }), Value(0.7), 0); !t153525 ? Value(t153525) : ({ const Value t153524[] = {K_66505}; call(G.day13_2222, undefined, t153524, uint32_t(1)); }); }))) {
{
(void)({ const Value t153526[] = {K_66505, P14_66508, Value((-15.6)), Value(0.6), ({ const Value t153527[] = {listed({Value(112.0), Value(128.0), Value(96.0)})}; call(mat5_66509, undefined, t153527, uint32_t(1)); }), ({ const Value t153528[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_66509, undefined, t153528, uint32_t(1)); })}; call(G.body_2227, undefined, t153526, uint32_t(6)); });
(void)({ const Value t153529 = P14_66508; ({ const Value t153530[] = {listed({listed({listed({Value((-15.4)), Value(1.1)}), listed({Value((-13.0)), Value(2.2)}), listed({Value((-12.4)), Value((-0.1))})})}), ({ const Value t153531[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(mat5_66509, undefined, t153531, uint32_t(1)); }), Value(0.9)}; invoke(t153529, NM(205), SITE(101667), t153530, uint32_t(3)); }); });
}
}
for (Walk t153532(listed({listed({Value((-12.0)), Value(17.0)}), listed({Value(12.0), Value(20.0)}), listed({Value(17.0), Value(15.0)})})); t153532.next();) { const Value t153533 = listOf(t153532.now()); Value x_66515 = element(t153533, 0.0); Value h4_66516 = element(t153533, 1.0);
(void)({ double t153535 = double(i32(num(add(get(i_66506, NM(72), SITE(101668)), x_66515))) & i32(1023.0)); f2761(K_66505, P14_66508, x_66515, h4_66516, Value(t153535), ({ const Value t153534[] = {listed({Value(112.0), Value(122.0), Value(86.0)})}; call(mat5_66509, undefined, t153534, uint32_t(1)); }), TX(7593)); });
}
return undefined;
}
// night6 80602
Value w10837(const Call& c) { (void)c;     Value e_66919 = c[0]; 
return Value(less(get(e_66919, NM(179), SITE(102280)), Value(0.7), 1));
}
// function 81049
Value w10871(const Call& c) { (void)c;     Value e_66988 = c[0]; 
return Value(less(get(get(e_66988, NM(91), SITE(102314)), NM(69), SITE(102315)), Value(0.2), 0));
}
// line 81994
Value w10952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_67218 = c[0]; Value v_67219 = c[1]; Value t155003 = c[2]; if (t155003.undef()) t155003 = Value(0.0); Value w_67220 = t155003; Value t155004 = c[3]; if (t155004.undef()) t155004 = Value(1.0); Value a2_67221 = t155004; 
(void)({ const Value t155005 = self; ({ const Value t155006[] = {l_67218}; invoke(t155005, NM(202), SITE(102606), t155006, uint32_t(1)); }); });
if (truthy(v_67219)) {
(void)({ Value t155012 = get(self, NM(99), SITE(102610)); ({ const Value t155011 = (!truthy(({ const Value t155009 = global(NM(126), SITE(102608)); ({ const Value t155010[] = {v_67219}; invoke(t155009, NM(1505), SITE(102609), t155010, uint32_t(1)); }); })) ? v_67219 : ({ const Value t155007 = self; ({ const Value t155008[] = {v_67219, a2_67221}; invoke(t155007, NM(524), SITE(102607), t155008, uint32_t(2)); }); })); set(t155012, NM(131), t155011, SITE(102611)); t155011; }); });
} else {
(void)({ const Value t155013 = self; ({ const Value t155014[] = {(equal(a2_67221, Value(1.0)) ? Value(0.34) : a2_67221)}; invoke(t155013, NM(196), SITE(102612), t155014, uint32_t(1)); }); });
}
(void)({ Value t155016 = get(self, NM(99), SITE(102614)); ({ const double t155015 = Jmax(num(w_67220), (0.8 * num(get(self, NM(1723), SITE(102613))))); set(t155016, NM(135), Value(t155015), SITE(102615)); t155015; }); });
(void)({ const Value t155017 = get(self, NM(99), SITE(102616)); invoke(t155017, NM(136), SITE(102617), nullptr, uint32_t(0)); });
return undefined;
}
// flow 83262
Value w11096(const Call& c) { (void)c;     Value t_67941 = c[0]; Value v_67942 = c[1]; Value len_67943 = c[2]; 
return Value(Jmod(num(add(Value(Jmod((num(t_67941) * num(v_67942)), num(len_67943))), len_67943)), num(len_67943)));
}
// quadOf 85802
Value w11204(const Call& c) { (void)c;     Value K_68287 = c[0]; Value X_68288 = c[1]; 
Value G14_68289 = ({ const Value t157291 = get(K_68287, NM(90), SITE(103832)); ({ const Value t157292[] = {X_68288}; invoke(t157291, NM(338), SITE(103833), t157292, uint32_t(1)); }); }); Value p_68290 = Value(function(w11205, "p", 2, {K_68287, X_68288, G14_68289}, 2));
return made(SHAPE(1726), {G14_68289, p_68290, Value(function(w11206, "quad", 5, {K_68287, p_68290, X_68288, G14_68289}, 2))});
}
// r 87432
Value w11309(const Call& c) { (void)c;   const Value r_68859 = c.fn->held_()[0];  Value n3_68861 = c[0]; 
return ({ const Value t158889[] = {add(n3_68861, Value(9.0))}; call(r_68859, undefined, t158889, uint32_t(1)); });
}
// down2 88351
Value w11403(const Call& c) { Globals& G = *now_; (void)c;     Value K_69321 = c[0]; Value P14_69322 = c[1]; Value t_69323 = c[2]; Value a2_69324 = c[3]; Value top2_69325 = c[4]; Value h4_69326 = c[5]; Value col_69327 = c[6]; Value t159975 = c[7]; if (t159975.undef()) t159975 = Value(700.0); Value w_69328 = t159975; Value t159976 = c[8]; if (t159976.undef()) t159976 = Value(1.08); Value pitch_69329 = t159976; 
if (((num(h4_69326) * num(get(P14_69322, NM(191), SITE(105409)))) < 3.0)) {
return undefined;
}
const Value t159977 = K_69321; needObject(t159977); Value c2_69330 = get(t159977, NM(99), SITE(105410));
(void)({ const Value t159979 = ({ const Value t159978[] = {Value((num(h4_69326) * num(get(P14_69322, NM(191), SITE(105411))))), w_69328}; call(G.JF_2629, undefined, t159978, uint32_t(2)); }); set(c2_69330, NM(48), t159979, SITE(105412)); t159979; });
(void)({ const Value t159980 = TX(34); set(c2_69330, NM(52), t159980, SITE(105413)); t159980; });
(void)({ const Value t159981 = col_69327; set(c2_69330, NM(49), t159981, SITE(105414)); t159981; });
double y_69331 = (num(top2_69325) - (num(h4_69326) * 0.86));
for (Walk t159982(t_69323); t159982.next();) { Value q2_69332 = t159982.now();
{
if (equal(q2_69332, TX(7774))) {
{
(void)({ const Value t159983 = c2_69330; ({ const Value t159984[] = {Value(({ Value t159988 = ({ const Value t159985 = P14_69322; ({ const Value t159986[] = {a2_69324}; invoke(t159985, NM(76), SITE(105415), t159986, uint32_t(1)); }); }); (num(t159988) - ({ double t159987 = (0.05 * num(h4_69326)); (t159987 * num(get(P14_69322, NM(191), SITE(105416)))); })); })), ({ const Value t159989 = P14_69322; ({ const Value t159990[] = {Value(({ double t159991 = y_69331; (t159991 + (num(h4_69326) * 0.78)); }))}; invoke(t159989, NM(198), SITE(105417), t159990, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t159992 = (0.1 * num(h4_69326)); (t159992 * num(get(P14_69322, NM(191), SITE(105418)))); }))), Value(({ double t159993 = (num(h4_69326) * 0.8); (t159993 * num(get(P14_69322, NM(191), SITE(105419)))); }))}; invoke(t159983, NM(235), SITE(105420), t159984, uint32_t(4)); }); });
}
} else {
{
double s2_69333 = (truthy(({ const Value t159994 = G.SMALL3_2637; ({ const Value t159995[] = {q2_69332}; invoke(t159994, NM(241), SITE(105421), t159995, uint32_t(1)); }); })) ? (0.1 * num(h4_69326)) : 0.0);
(void)({ const Value t159996 = c2_69330; ({ const Value t159997[] = {q2_69332, ({ const Value t159998 = P14_69322; ({ const Value t159999[] = {add(a2_69324, Value(s2_69333))}; invoke(t159998, NM(76), SITE(105422), t159999, uint32_t(1)); }); }), ({ const Value t160000 = P14_69322; ({ const Value t160001[] = {Value((y_69331 + s2_69333))}; invoke(t160000, NM(198), SITE(105423), t160001, uint32_t(1)); }); })}; invoke(t159996, NM(53), SITE(105424), t159997, uint32_t(3)); }); });
}
}
(void)(y_69331 = ({ double t160002 = y_69331; (t160002 - (num(h4_69326) * num(pitch_69329))); }));
}
}
(void)({ const Value t160003 = TX(35); set(c2_69330, NM(52), t160003, SITE(105425)); t160003; });
return undefined;
}
// torii 88485
Value w11420(const Call& c) { Globals& G = *now_; (void)c;     Value K_69460 = c[0]; Value P14_69461 = c[1]; Value x_69462 = c[2]; Value h4_69463 = c[3]; Value t160252 = c[4]; if (t160252.undef()) t160252 = G.VERM_2624; Value q2_69464 = t160252; Value t160253 = c[5]; if (t160253.undef()) t160253 = Value(object()); Value o_69465 = t160253; 
Value f3_69466 = ({ const Value t160255 = get(o_69465, NM(134), SITE(105561)); truthy(t160255) ? t160255 : ({ const Value t160254[] = {K_69460}; call(G.near6_1913, undefined, t160254, uint32_t(1)); }); }); Value col_69467 = ({ const Value t160256[] = {q2_69464}; call(f3_69466, undefined, t160256, uint32_t(1)); }); Value dk_69468 = ({ const Value t160257[] = {((equal(get(o_69465, NM(161), SITE(105563)), Value(1.0)) || !truthy(get(o_69465, NM(161), SITE(105564)))) ? listed({Value(58.0), Value(54.0), Value(54.0)}) : get(o_69465, NM(161), SITE(105562)))}; call(f3_69466, undefined, t160257, uint32_t(1)); }); double s2_69469 = (num(h4_69463) * 0.36); double w_69470 = (num(h4_69463) * 0.042); double W6_69471 = (num(h4_69463) * 0.66); double y_69472 = (num(h4_69463) * 0.9); Value P210_69473 = P14_69461;

(void)({ const Value t160258 = P14_69461; ({ const Value t160259[] = {Value(({ double t160260 = (num(x_69462) - s2_69469); (t160260 - (num(h4_69463) * 0.1)); })), Value((num(h4_69463) * 0.7)), Value(((s2_69469 + (num(h4_69463) * 0.1)) * 2.0)), Value((num(h4_69463) * 0.056)), col_69467}; invoke(t160258, NM(204), SITE(105565), t160259, uint32_t(5)); }); });
(void)f11421((-1.0), P210_69473, x_69462, s2_69469, w_69470, y_69472, col_69467);
(void)f11421(1.0, P210_69473, x_69462, s2_69469, w_69470, y_69472, col_69467);
(void)({ const Value t160261 = P14_69461; ({ const Value t160262[] = {Value((num(x_69462) - (num(h4_69463) * 0.03))), Value((num(h4_69463) * 0.75)), Value((num(h4_69463) * 0.06)), Value((num(h4_69463) * 0.14)), col_69467}; invoke(t160261, NM(204), SITE(105566), t160262, uint32_t(5)); }); });
(void)({ const Value t160263 = P14_69461; ({ const Value t160264[] = {Value((num(x_69462) - (W6_69471 * 0.9))), Value((num(h4_69463) * 0.88)), Value((W6_69471 * 1.8)), Value((num(h4_69463) * 0.046)), col_69467}; invoke(t160263, NM(204), SITE(105567), t160264, uint32_t(5)); }); });
(void)({ const Value t160265 = P14_69461; ({ const Value t160266[] = {listed({listed({Value((num(x_69462) - W6_69471)), Value(({ double t160267 = (num(h4_69463) * 0.965); (t160267 + (num(h4_69463) * 0.03)); }))}), listed({Value((num(x_69462) - (W6_69471 * 0.5))), Value((num(h4_69463) * 0.925)), x_69462, Value((num(h4_69463) * 0.925))}), listed({add(x_69462, Value((W6_69471 * 0.5))), Value((num(h4_69463) * 0.925)), add(x_69462, Value(W6_69471)), Value(({ double t160268 = (num(h4_69463) * 0.965); (t160268 + (num(h4_69463) * 0.03)); }))}), listed({add(x_69462, Value((W6_69471 * 1.02))), Value(({ double t160269 = (num(h4_69463) * 1.02); (t160269 + (num(h4_69463) * 0.02)); }))}), listed({add(x_69462, Value((W6_69471 * 0.5))), Value((num(h4_69463) * 0.985)), x_69462, Value((num(h4_69463) * 0.985))}), listed({Value((num(x_69462) - (W6_69471 * 0.5))), Value((num(h4_69463) * 0.985)), Value((num(x_69462) - (W6_69471 * 1.02))), Value(({ double t160270 = (num(h4_69463) * 1.02); (t160270 + (num(h4_69463) * 0.02)); }))})}), (truthy(get(o_69465, NM(858), SITE(105568))) ? col_69467 : dk_69468)}; invoke(t160265, NM(456), SITE(105569), t160266, uint32_t(2)); }); });
if (!truthy(get(o_69465, NM(858), SITE(105570)))) {
for (Walk t160271(listed({Value((-1.0)), Value(1.0)})); t160271.next();) { Value d_69476 = t160271.now();
(void)({ const Value t160272 = P14_69461; ({ const Value t160273[] = {Value((num(add(x_69462, Value((num(d_69476) * s2_69469)))) - (w_69470 * 1.15))), Value(0.0), Value((w_69470 * 2.3)), Value((num(h4_69463) * 0.075)), dk_69468}; invoke(t160272, NM(204), SITE(105571), t160273, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t160274 = get(o_69465, NM(18), SITE(105572)); !truthy(t160274) ? t160274 : Value(((num(h4_69463) * num(get(P14_69461, NM(191), SITE(105573)))) > 34.0)); }))) {
{
(void)({ const Value t160275 = P14_69461; ({ const Value t160276[] = {Value((num(x_69462) - (num(h4_69463) * 0.055))), Value((num(h4_69463) * 0.745)), Value((num(h4_69463) * 0.11)), Value((num(h4_69463) * 0.15)), ({ const Value t160277[] = {listed({Value(44.0), Value(42.0), Value(42.0)})}; call(f3_69466, undefined, t160277, uint32_t(1)); })}; invoke(t160275, NM(204), SITE(105574), t160276, uint32_t(5)); }); });
(void)({ const Value t160278[] = {K_69460, P14_69461, get(o_69465, NM(18), SITE(105575)), x_69462, Value((num(h4_69463) * 0.89)), Value((num(h4_69463) * 0.065)), ({ const Value t160279 = K_69460; ({ const Value t160280[] = {({ const Value t160281 = get(K_69460, NM(190), SITE(105576)); ({ const Value t160282[] = {listed({Value(226.0), Value(184.0), Value(92.0)})}; invoke(t160281, NM(229), SITE(105577), t160282, uint32_t(1)); }); })}; invoke(t160279, NM(188), SITE(105578), t160280, uint32_t(1)); }); })}; call(G.down2_2638, undefined, t160278, uint32_t(7)); });
}
}
if (truthy(get(o_69465, NM(1618), SITE(105579)))) {
(void)({ const Value t160283[] = {K_69460, P14_69461, Value((num(x_69462) - s2_69469)), add(x_69462, Value(s2_69469)), Value((num(h4_69463) * 0.7)), Value((num(h4_69463) * 0.06))}; call(G.rope_2651, undefined, t160283, uint32_t(6)); });
}
return undefined;
}
// function 92049
Value w11600(const Call& c) { (void)c;   const double w_70634 = num(c.fn->held_()[0]);  Value __70639 = c[0]; Value e_70640 = c[1]; 
return listed({listed({Value((((-w_70634) / 2.0) + ((num(e_70640) * w_70634) / 5.0))), Value(4.1)}), listed({Value((((-w_70634) / 2.0) + ((num(e_70640) * w_70634) / 5.0))), Value(7.1)})});
}
// steamfield 92093
Value w11605(const Call& c) { Globals& G = *now_; (void)c;     Value K_70666 = c[0]; Value i_70667 = c[1]; Value T4_70668 = c[2]; 
Value P14_70669 = ({ const Value t163012[] = {K_70666, T4_70668}; call(G.at6_2743, undefined, t163012, uint32_t(2)); }); Value f3_70670 = ({ const Value t163013[] = {K_70666}; call(G.near6_1913, undefined, t163013, uint32_t(1)); }); Value s2_70671 = get(i_70667, NM(72), SITE(106934));
(void)({ const Value t163014 = P14_70669; ({ const Value t163015[] = {listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-14.0)), Value(1.4)}), listed({Value(16.0), Value(1.8)}), listed({Value(21.0), Value(0.0)}), listed({Value(22.0), Value((-1.0))}), listed({Value((-22.0)), Value((-1.0))})}), ({ const Value t163016[] = {listed({Value(204.0), Value(196.0), Value(176.0)})}; call(f3_70670, undefined, t163016, uint32_t(1)); })}; invoke(t163014, NM(203), SITE(106935), t163015, uint32_t(2)); }); });
{ double e_70672 = 0.0;
for (; (e_70672 < 8.0); (e_70672 = (e_70672 + 1.0))) {
{
double a2_70673 = ((-18.0) + (e_70672 * 5.0));
(void)({ const Value t163018 = P14_70669; ({ const Value t163019[] = {Value(a2_70673), Value(0.5), Value(4.2), Value(0.5), ({ const Value t163020[] = {listed({Value(134.0), Value(106.0), Value(80.0)})}; call(f3_70670, undefined, t163020, uint32_t(1)); })}; invoke(t163018, NM(204), SITE(106936), t163019, uint32_t(5)); }); });
(void)({ const Value t163021 = P14_70669; ({ const Value t163022[] = {Value((a2_70673 + 0.2)), Value(0.7), Value(3.8), Value(0.2), ({ const Value t163023 = K_70666; ({ const Value t163024[] = {({ const Value t163025 = K_70666; ({ const Value t163026[] = {get(get(K_70666, NM(190), SITE(106937)), NM(238), SITE(106938)), ({ const Value t163027 = get(K_70666, NM(190), SITE(106939)); ({ const Value t163028[] = {listed({Value(170.0), Value(196.0), Value(176.0)})}; invoke(t163027, NM(229), SITE(106940), t163028, uint32_t(1)); }); }), Value(0.5)}; invoke(t163025, NM(189), SITE(106941), t163026, uint32_t(3)); }); })}; invoke(t163023, NM(188), SITE(106942), t163024, uint32_t(1)); }); }), Value(false)}; invoke(t163021, NM(204), SITE(106943), t163022, uint32_t(6)); }); });
}
} }
{ double e_70674 = 0.0;
for (; (e_70674 < 6.0); (e_70674 = (e_70674 + 1.0))) {
(void)({ const Value t163030[] = {K_70666, P14_70669, Value(((-17.0) + (e_70674 * 7.0))), Value(1.0), Value(2.0), Value(11.0), Value(0.8), add(s2_70671, Value((e_70674 * 3.0)))}; call(G.steam_2688, undefined, t163030, uint32_t(8)); });
} }
(void)({ const Value t163031 = P14_70669; ({ const Value t163032[] = {({ Arr* t163033 = array(3); t163033->push(listed({listed({Value((-22.0)), Value(0.6)}), listed({Value(22.0), Value(0.8)})})); t163033->push(listed({listed({Value((-22.0)), Value(1.2)}), listed({Value(22.0), Value(1.4)})})); spread(t163033, ({ const Value t163034 = global(NM(126), SITE(106944)); ({ const Value t163035[] = {made(SHAPE(9), {Value(15.0)}), Value(function(w11606, "", 2, {}, 2))}; invoke(t163034, NM(127), SITE(106945), t163035, uint32_t(2)); }); })); Value{t163033}; }), ({ const Value t163036[] = {element(G.WOOD2_2732, 0.0)}; call(f3_70670, undefined, t163036, uint32_t(1)); }), Value(1.3)}; invoke(t163031, NM(205), SITE(106946), t163032, uint32_t(3)); }); });
for (Walk t163037(listed({Value((-23.0)), Value(23.0)})); t163037.next();) { Value a2_70677 = t163037.now();
(void)({ const Value t163038[] = {K_70666, P14_70669, a2_70677, Value(2.2)}; call(G.lantern_2737, undefined, t163038, uint32_t(4)); });
}
(void)({ const Value t163039[] = {K_70666, P14_70669, Value((-3.0)), Value(3.0), Value(6.0), Value(1.4), TX(7838), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(510), {Value(0.6), listed({Value(246.0), Value(232.0), Value(200.0)})})}; call(G.plate2_2645, undefined, t163039, uint32_t(9)); });
(void)({ const Value t163040 = P14_70669; ({ const Value t163041[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(3.0)})})}), ({ const Value t163042[] = {element(G.WOOD2_2732, 1.0)}; call(f3_70670, undefined, t163042, uint32_t(1)); }), Value(1.6)}; invoke(t163040, NM(205), SITE(106947), t163041, uint32_t(3)); }); });
if (less(({ const Value t163043[] = {K_70666}; call(G.eve3_2639, undefined, t163043, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t163044[] = {K_70666, P14_70669, Value((-20.0)), Value(0.0), Value(40.0), Value(5.0), listed({Value(170.0), Value(220.0), Value(255.0)}), Value(0.4)}; call(G.halo4_2644, undefined, t163044, uint32_t(8)); });
}
(void)({ const Value t163045[] = {K_70666, get(i_70667, NM(81), SITE(106948)), Value((num(get(i_70667, NM(74), SITE(106949))) - 1.0)), Value(5.0), s2_70671, Value(34.0), made(SHAPE(153), {TX(7839), TX(7839)})}; call(G.crowd_2745, undefined, t163045, uint32_t(7)); });
return undefined;
}
// one7 92916
Value f11685(Value X_71193, Value d_71194, Value u_71195, Value K_71188, Value q2_71189, bool still11_71191, Value T4_71190) { Globals& G = *now_; 
(void)({ Value t164424 = get(q2_71189, NM(74), SITE(107708)); Value t164425 = get(q2_71189, NM(78), SITE(107709)); f3476(K_71188, X_71193, t164424, t164425, made(SHAPE(1769), {listed({Value(44.0), Value(44.0), Value(52.0)}), listed({Value(150.0), Value(110.0), Value(60.0)}), Value(1.0), d_71194, (still11_71191 ? ({ 0.0; undefined; }) : ({ const Value t164423[] = {u_71195}; call(G.step2_2787, undefined, t164423, uint32_t(1)); })), made(SHAPE(151), {Value(2.0), TX(7876), TX(915)})})); });
Value P14_71196 = ({ const Value t164426[] = {K_71188, ({ const Value t164427 = K_71188; ({ const Value t164428[] = {X_71193, get(q2_71189, NM(74), SITE(107710))}; invoke(t164427, NM(260), SITE(107711), t164428, uint32_t(2)); }); }), ({ const Value t164429 = K_71188; ({ const Value t164430[] = {({ const Value t164431 = get(K_71188, NM(90), SITE(107712)); ({ const Value t164432[] = {X_71193}; invoke(t164431, NM(338), SITE(107713), t164432, uint32_t(1)); }); }), get(q2_71189, NM(74), SITE(107714))}; invoke(t164429, NM(261), SITE(107715), t164430, uint32_t(2)); }); }), get(T4_71190, NM(191), SITE(107716)), get(T4_71190, NM(196), SITE(107717)), d_71194}; call(G.pen5_2630, undefined, t164426, uint32_t(6)); });
(void)({ const Value t164433 = P14_71196; ({ const Value t164434[] = {listed({listed({Value((-0.38)), Value(1.62)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.4), Value(1.62)})}), ({ const Value t164436 = ({ const Value t164435[] = {K_71188}; call(G.near6_1913, undefined, t164435, uint32_t(1)); }); ({ const Value t164437[] = {listed({Value(206.0), Value(176.0), Value(112.0)})}; call(t164436, undefined, t164437, uint32_t(1)); }); })}; invoke(t164433, NM(203), SITE(107718), t164434, uint32_t(2)); }); });
if (still11_71191) {
(void)({ const Value t164438 = P14_71196; ({ const Value t164439[] = {Value(0.34), Value(1.12), Value(0.1), ({ const Value t164441 = ({ const Value t164440[] = {K_71188}; call(G.near6_1913, undefined, t164440, uint32_t(1)); }); ({ const Value t164442[] = {listed({Value(60.0), Value(40.0), Value(34.0)})}; call(t164441, undefined, t164442, uint32_t(1)); }); }), Value(false)}; invoke(t164438, NM(207), SITE(107719), t164439, uint32_t(5)); }); });
}
return undefined;
}
Value w11685(const Call& c) { (void)c; const Value K_71188 = c.fn->held_()[0]; const Value q2_71189 = c.fn->held_()[1]; const bool still11_71191 = truthy(c.fn->held_()[2]); const Value T4_71190 = c.fn->held_()[3]; return Value(f11685(c[0], c[1], c[2], K_71188, q2_71189, still11_71191, T4_71190)); }
// function 93550
Value w11761(const Call& c) { (void)c;   const Value P14_71672 = c.fn->held_()[0]; const Value f3_71673 = c.fn->held_()[1];   
(void)({ const Value t165836 = P14_71672; ({ const Value t165837[] = {listed({listed({listed({Value(0.0), Value(1.28)}), listed({Value(0.0), Value(1.72)})}), listed({listed({Value((-0.18)), Value(1.5)}), listed({Value(0.18), Value(1.5)})})}), ({ const Value t165838[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_71673, undefined, t165838, uint32_t(1)); }), Value(1.6)}; invoke(t165836, NM(205), SITE(108512), t165837, uint32_t(3)); }); });
return undefined;
}
// function 95326
Value w11883(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value Z5_72142 = c.fn->held_()[0];  Value K_72144 = c[0]; 
(void)({ const Value t166689 = get(K_72144, NM(62), SITE(109088)); set(self, NM(62), t166689, SITE(109089)); t166689; });
{ double i_72145 = 6.0;
for (; (i_72145 < 12.0); (i_72145 = (i_72145 + 1.0))) {
(void)({ Value t166694 = get(self, NM(2881), SITE(109091)); double t166695 = i_72145; ({ const Value t166693 = ({ const Value t166691 = K_72144; ({ const Value t166692[] = {Value(i_72145), element(Z5_72142, i_72145)}; invoke(t166691, NM(859), SITE(109090), t166692, uint32_t(2)); }); }); put(t166694, Value(t166695), t166693); t166693; }); });
} }
return Value(1.0);
}
// function 96747
Value w12057(const Call& c) { (void)c;     Value f3_72989 = c[0]; 
return add(get(f3_72989, NM(1630), SITE(110045)), Value(0.8));
}
// r0 96879
Value f12090(Value f3_73196) { 
return add(get(f3_73196, NM(1630), SITE(110181)), Value(1.2));
}
Value w12090(const Call& c) { (void)c;  return Value(f12090(c[0])); }
// sub 96995
Value f12116(Value p_73343, Value q2_73344) { 
return listed({Value(({ Value t168547 = element(p_73343, 0.0); (num(t168547) - num(element(q2_73344, 0.0))); })), Value(({ Value t168548 = element(p_73343, 1.0); (num(t168548) - num(element(q2_73344, 1.0))); })), Value(({ Value t168549 = element(p_73343, 2.0); (num(t168549) - num(element(q2_73344, 2.0))); }))});
}
// curled 97866
Value w12282(const Call& c) { Globals& G = *now_; (void)c;     Value r_74138 = c[0]; 
if ((((less(lengthOf(get(r_74138, NM(571), SITE(111148)), SITE(111149)), Value(8.0), 0) || ({ Value t169578 = get(r_74138, NM(155), SITE(111150)); less(t169578, Value((0.95 * num(get(r_74138, NM(32), SITE(111151))))), 1); })) || ({ Value t169579 = get(r_74138, NM(155), SITE(111152)); less(t169579, Value((0.22 * num(get(r_74138, NM(32), SITE(111153))))), 0); })) || ({ Value t169580 = get(r_74138, NM(38), SITE(111154)); less(t169580, Value((0.5 * num(get(r_74138, NM(423), SITE(111155))))), 1); }))) {
return Value(false);
}
Value p_74139 = ({ const Value t169581[] = {get(r_74138, NM(571), SITE(111156))}; call(G.ccw_2993, undefined, t169581, uint32_t(1)); }); Value b_74140 = ({ const Value t169582[] = {p_74139, ({ Value t169583 = get(r_74138, NM(598), SITE(111157)); add(t169583, Value((0.03 * num(get(r_74138, NM(155), SITE(111158)))))); })}; call(G.span5_2980, undefined, t169582, uint32_t(2)); });
if ((!truthy(b_74140) || ({ double t169585 = ({ Value t169584 = element(b_74140, 1.0); (num(t169584) - num(element(b_74140, 0.0))); }); (t169585 < (0.93 * num(get(r_74138, NM(32), SITE(111159))))); }))) {
return Value(false);
}
double n3_74141 = 0.0;
{ double i_74142 = 0.0;
for (; ({ double t169587 = i_74142; less(Value(t169587), lengthOf(p_74139, SITE(111160)), 0); }); (i_74142 = (i_74142 + 1.0))) {
{
Value a2_74143 = element(p_74139, i_74142); Value c2_74144 = element(p_74139, ({ double t169588 = (i_74142 + 1.0); Jmod(t169588, num(lengthOf(p_74139, SITE(111161)))); })); Value e_74145 = element(p_74139, ({ double t169589 = (i_74142 + 2.0); Jmod(t169589, num(lengthOf(p_74139, SITE(111162)))); })); Value u_74146 = listed({Value(({ Value t169590 = element(c2_74144, 0.0); (num(t169590) - num(element(a2_74143, 0.0))); })), Value(({ Value t169591 = element(c2_74144, 1.0); (num(t169591) - num(element(a2_74143, 1.0))); }))}); Value v_74147 = listed({Value(({ Value t169592 = element(e_74145, 0.0); (num(t169592) - num(element(c2_74144, 0.0))); })), Value(({ Value t169593 = element(e_74145, 1.0); (num(t169593) - num(element(c2_74144, 1.0))); }))});
if ((({ double t169603 = ({ double t169596 = ({ Value t169594 = element(u_74146, 0.0); (num(t169594) * num(element(v_74147, 1.0))); }); (t169596 - ({ Value t169595 = element(u_74146, 1.0); (num(t169595) * num(element(v_74147, 0.0))); })); }); (t169603 / ({ const double t169602 = ({ Value t169601 = ({ const Value t169597 = global(NM(39), SITE(111163)); ({ Arr* t169598 = array(1); spread(t169598, u_74146); const Value t169598r = invoke(t169597, NM(1650), SITE(111164), t169598->a, uint32_t(t169598->n)); keep(t169598); t169598r; }); }); (num(t169601) * num(({ const Value t169599 = global(NM(39), SITE(111165)); ({ Arr* t169600 = array(1); spread(t169600, v_74147); const Value t169600r = invoke(t169599, NM(1650), SITE(111166), t169600->a, uint32_t(t169600->n)); keep(t169600); t169600r; }); }))); }); truthy(t169602) ? t169602 : 1.0; })); }) < (-0.08))) {
(n3_74141 = (n3_74141 + 1.0));
}
}
} }
return Value((n3_74141 > 1.0));
}
// without2 98113
Value w12291(const Call& c) { Globals& G = *now_; (void)c;     Value l_74179 = c[0]; Value q2_74180 = c[1]; 
Value left_74181 = Value(array()); Value gone2_74182 = Value(array());
for (Walk t169664(l_74179); t169664.next();) { Value p_74183 = t169664.now();
{
{ double i_74184 = 0.0;
for (; truthy(({ const bool t169667 = ({ double t169666 = i_74184; less(Value(t169666), lengthOf(q2_74180, SITE(111218)), 0); }); !t169667 ? Value(t169667) : p_74183; })); (i_74184 = (i_74184 + 1.0))) {
{
Value a2_74185 = element(q2_74180, i_74184); Value b_74186 = element(q2_74180, ({ double t169668 = (i_74184 + 1.0); Jmod(t169668, num(lengthOf(q2_74180, SITE(111219)))); })); Value o_74187 = ({ const Value t169669[] = {p_74183, a2_74185, b_74186, Value((-1.0))}; call(G.half_2995, undefined, t169669, uint32_t(4)); });
if (truthy(o_74187)) {
(void)({ const Value t169670 = left_74181; ({ const Value t169671[] = {o_74187}; invoke(t169670, NM(5), SITE(111220), t169671, uint32_t(1)); }); });
}
(void)(p_74183 = ({ const Value t169672[] = {p_74183, a2_74185, b_74186, Value(1.0)}; call(G.half_2995, undefined, t169672, uint32_t(4)); }));
}
} }
if (truthy(p_74183)) {
(void)({ const Value t169673 = gone2_74182; ({ const Value t169674[] = {p_74183}; invoke(t169673, NM(5), SITE(111221), t169674, uint32_t(1)); }); });
}
}
}
return listed({left_74181, gone2_74182});
}
// mid22 98182
Value w12299(const Call& c) { (void)c;     Value l_74214 = c[0]; 
return ({ Value t169747 = ({ const Value t169745 = ({ const Value t169744 = l_74214; invoke(t169744, NM(187), SITE(111285), nullptr, uint32_t(0)); }); ({ const Value t169746[] = {Value(function(w12300, "", 2, {}, 2))}; invoke(t169745, NM(21), SITE(111286), t169746, uint32_t(1)); }); }); element(t169747, double(i32(num(lengthOf(l_74214, SITE(111287)))) >> (u32(1.0) & 31))); });
}
// at11 100182
double f12396(Value d2_74536, Value p_74521, Value side7_74522, Value e_74525) { Globals& G = *now_; 
return std::fabs(num(({ const Value t170508[] = {p_74521, Value((num(side7_74522) * num(add(e_74525, d2_74536))))}; call(G.bow2_2864, undefined, t170508, uint32_t(2)); })));
}
// function 100199
Value w12399(const Call& c) { (void)c;   const double d2_74563 = num(c.fn->held_()[0]);  Value v_74564 = c[0]; 
return Value((num(v_74564) * d2_74563));
}
// function 100841
Value w12522(const Call& c) { (void)c;   const Value i_75174 = c.fn->held_()[0];  Value K_75232 = c[0]; 
return f3561(K_75232, i_75174, get(i_75174, NM(2951), SITE(113346)));
}
// land 100990
Value w12541(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out7_75345 = c.fn->held_()[0]; const Value sg_75348 = c.fn->held_()[1];  Value X_75364 = c[0]; Value o_75365 = c[1]; 
Value p_75366 = ({ const Value t172230 = self; ({ const Value t172231[] = {X_75364, out7_75345}; invoke(t172230, NM(199), SITE(113556), t172231, uint32_t(2)); }); });
return (({ double t172237 = (num(o_75365) * num(sg_75348)); less(Value(t172237), add((less(sg_75348, Value(0.0), 0) ? get(p_75366, NM(1628), SITE(113560)) : get(p_75366, NM(1655), SITE(113561))), Value(1.0)), 0); }) ? get(p_75366, NM(176), SITE(113557)) : ({ const Value t172232 = self; ({ const Value t172233[] = {({ Obj* t172234 = object(2); copyInto(t172234, p_75366); t172234->put(NM(81), X_75364); Value{t172234}; }), sg_75348, Value(std::fabs(num(o_75365))), ({ const Value t172235 = self; ({ const Value t172236[] = {p_75366, o_75365}; invoke(t172235, NM(2885), SITE(113558), t172236, uint32_t(2)); }); })}; invoke(t172232, NM(726), SITE(113559), t172233, uint32_t(4)); }); }));
}
// function 100996
Value w12545(const Call& c) { (void)c;   const double k_75378 = num(c.fn->held_()[0]);  Value v_75379 = c[0]; 
return Value((num(v_75379) * k_75378));
}
// function 101204
Value w12577(const Call& c) { (void)c;   const Value g_75621 = c.fn->held_()[0];  Value K_75624 = c[0]; 
return ({ const Value t172671 = K_75624; ({ const Value t172672[] = {g_75621}; invoke(t172671, NM(904), SITE(113961), t172672, uint32_t(1)); }); });
}
// herd 101445
Value w12594(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_75697 = c[0]; 
bool first3_75698 = !truthy(get(self, NM(2971), SITE(114249))); Value F6_75699 = ({ const Value t172904 = self; Value t172903 = get(t172904, NM(2971), SITE(114250)); if (!truthy(t172903)) { t172903 = construct(global(NM(369), SITE(114252)), nullptr, uint32_t(0)); set(t172904, NM(2971), t172903, SITE(114251)); } t172903; });
for (Walk t172905(({ const Value t172906 = F6_75699; invoke(t172906, NM(1114), SITE(114253), nullptr, uint32_t(0)); })); t172905.next();) { Value e_75700 = t172905.now();
(void)({ const double t172907 = 0.0; set(e_75700, NM(171), Value(t172907), SITE(114254)); t172907; });
}
(void)({ const Value t172908 = get(q2_75697, NM(1261), SITE(114255)); set(self, NM(1261), t172908, SITE(114256)); t172908; });
(void)({ const Value t172909 = get(q2_75697, NM(2674), SITE(114257)); ({ const Value t172910[] = {Value(function(w12595, "", 2, {F6_75699, q2_75697, Value(first3_75698), self}, 2))}; invoke(t172909, NM(12), SITE(114258), t172910, uint32_t(1)); }); });
(void)({ const Value t172911 = null; set(q2_75697, NM(2674), t172911, SITE(114259)); t172911; });
return undefined;
}
// drive 101485
Value w12597(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_75713 = c[0]; Value a2_75714 = c[1]; Value dt_75715 = c[2]; 
(void)({ const Value t172976 = s2_75713; set(self, NM(6), t172976, SITE(114329)); t172976; });
(void)({ const Value t172977 = a2_75714; set(self, NM(1204), t172977, SITE(114330)); t172977; });
Value F6_75716 = get(self, NM(2971), SITE(114331));
if (!truthy(F6_75716)) {
return undefined;
}
double k_75717 = Jmin(1.0, (num(dt_75715) / 25.0)); double k4_75718 = Jmin(1.0, (num(dt_75715) / 4.0)); double vz_75719 = (num(({ const Value t172981 = ({ Value t172979; t172979 = ({ const Value t172980 = get(self, NM(1261), SITE(114332)); if (t172980.none()) goto L172978; element(t172980, 1.0); }); L172978: t172979; }); truthy(t172981) ? t172981 : Value(0.0); })) * num(dt_75715));
for (Walk t172982(F6_75716); t172982.next();) { const Value t172983 = listOf(t172982.now()); Value id_75720 = element(t172983, 0.0); Value e_75721 = element(t172983, 1.0);
{
(void)({ const Value t172984 = e_75721; const Value t172986 = get(t172984, NM(571), SITE(114333)); const Value t172987 = add(t172986, Value(({ double t172988 = (num(s2_75713) - num(get(e_75721, NM(81), SITE(114334)))); (t172988 / num(get(e_75721, NM(142), SITE(114335)))); }))); set(t172984, NM(571), t172987, SITE(114336)); t172987; });
(void)({ const Value t172990 = ({ const Value t172989[] = {get(e_75721, NM(571), SITE(114337))}; call(G.lifeOf_3134, undefined, t172989, uint32_t(1)); }); set(e_75721, NM(839), t172990, SITE(114338)); t172990; });
(void)({ const Value t172991 = self; ({ const Value t172992[] = {e_75721, Value((num(s2_75713) - num(get(e_75721, NM(81), SITE(114339))))), dt_75715, a2_75714}; invoke(t172991, NM(2425), SITE(114340), t172992, uint32_t(4)); }); });
if (truthy(vz_75719)) {
{
(void)({ const Value t172993 = self; ({ const Value t172994[] = {e_75721, Value(vz_75719), Value(0.0), a2_75714}; invoke(t172993, NM(2425), SITE(114341), t172994, uint32_t(4)); }); });
(void)({ const Value t172995 = s2_75713; set(e_75721, NM(81), t172995, SITE(114342)); t172995; });
}
}
(void)({ const Value t172996 = e_75721; const Value t172998 = get(t172996, NM(1353), SITE(114343)); const Value t172999 = add(t172998, Value((num(get(e_75721, NM(894), SITE(114344))) * k_75717))); set(t172996, NM(1353), t172999, SITE(114345)); t172999; });
(void)({ const Value t173000 = e_75721; const Value t173002 = get(t173000, NM(894), SITE(114346)); const double t173003 = (num(t173002) - (num(get(e_75721, NM(894), SITE(114347))) * k_75717)); set(t173000, NM(894), Value(t173003), SITE(114348)); t173003; });
(void)({ const Value t173004 = e_75721; const Value t173006 = get(t173004, NM(74), SITE(114349)); const Value t173007 = add(t173006, Value((num(get(e_75721, NM(508), SITE(114350))) * k_75717))); set(t173004, NM(74), t173007, SITE(114351)); t173007; });
(void)({ const Value t173008 = e_75721; const Value t173010 = get(t173008, NM(508), SITE(114352)); const double t173011 = (num(t173010) - (num(get(e_75721, NM(508), SITE(114353))) * k_75717)); set(t173008, NM(508), Value(t173011), SITE(114354)); t173011; });
(void)({ const Value t173012 = e_75721; const Value t173014 = get(t173012, NM(32), SITE(114355)); const Value t173015 = add(t173014, Value((({ Value t173016 = get(e_75721, NM(2985), SITE(114356)); (num(t173016) - num(get(e_75721, NM(32), SITE(114357)))); }) * k4_75718))); set(t173012, NM(32), t173015, SITE(114358)); t173015; });
(void)({ const Value t173017 = e_75721; const Value t173019 = get(t173017, NM(155), SITE(114359)); const Value t173020 = add(t173019, Value((({ Value t173021 = get(e_75721, NM(2714), SITE(114360)); (num(t173021) - num(get(e_75721, NM(155), SITE(114361)))); }) * k4_75718))); set(t173017, NM(155), t173020, SITE(114362)); t173020; });
(void)({ const Value t173022 = e_75721; const Value t173024 = get(t173022, NM(1202), SITE(114363)); const Value t173025 = add(t173024, Value((({ Value t173026 = get(e_75721, NM(2986), SITE(114364)); (num(t173026) - num(get(e_75721, NM(1202), SITE(114365)))); }) * k4_75718))); set(t173022, NM(1202), t173025, SITE(114366)); t173025; });
(void)({ const Value t173027 = e_75721; const Value t173029 = get(t173027, NM(80), SITE(114367)); const Value t173030 = add(t173029, Value(({ double t173033 = ((-num(dt_75715)) * 0.16); Jmax(t173033, ({ double t173032 = (num(dt_75715) * 0.16); Jmin(t173032, ({ Value t173031 = get(e_75721, NM(171), SITE(114368)); (num(t173031) - num(get(e_75721, NM(80), SITE(114369)))); })); })); }))); set(t173027, NM(80), t173030, SITE(114370)); t173030; });
if (truthy(({ const Value t173038 = get(e_75721, NM(2984), SITE(114371)); !truthy(t173038) ? t173038 : Value(less(({ const Value t173034 = e_75721; const Value t173036 = get(t173034, NM(191), SITE(114372)); const Value t173037 = add(t173036, Value((num(dt_75715) / 1.8))); set(t173034, NM(191), t173037, SITE(114373)); t173037; }), Value(1.0), 3)); }))) {
{
(void)({ const Value t173039 = get(e_75721, NM(2984), SITE(114374)); set(e_75721, NM(93), t173039, SITE(114375)); t173039; });
(void)({ const Value t173040 = null; set(e_75721, NM(2984), t173040, SITE(114376)); t173040; });
(void)({ const double t173041 = 0.0; set(e_75721, NM(191), Value(t173041), SITE(114377)); t173041; });
}
}
if (((!truthy(get(e_75721, NM(171), SITE(114378))) && less(get(e_75721, NM(80), SITE(114379)), Value(0.004), 0)) || less(get(e_75721, NM(571), SITE(114380)), Value(1.02), 1))) {
(void)({ const Value t173042 = F6_75716; ({ const Value t173043[] = {id_75720}; invoke(t173042, NM(471), SITE(114381), t173043, uint32_t(1)); }); });
}
}
}
return undefined;
}
// lid 103579
Value w12725(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76171 = c[0]; 
(void)({ const Value t174152[] = {P14_76171, ({ const Value t174153[] = {G.PICK_3212}; call(G.shell2_3167, undefined, t174153, uint32_t(1)); }), Value(function(w12726, "", 0, {P14_76171}, 2))}; call(G.inside7_3169, undefined, t174152, uint32_t(3)); });
(void)({ const Value t174154 = P14_76171; ({ const Value t174155[] = {({ const Value t174156[] = {Value((-96.0)), Value(109.0), Value(96.0), Value(113.6), Value(2.0)}; call(G.bx_3162, undefined, t174156, uint32_t(5)); }), Value(109.0), Value(114.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), TX(1339)})})}; invoke(t174154, NM(192), SITE(114875), t174155, uint32_t(4)); }); });
return undefined;
}
// nose 105159
Value w12850(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76437 = c[0]; 
(void)f4070(P14_76437, 0.0);
(void)({ const Value t175957 = P14_76437; ({ const Value t175958[] = {({ const Value t175959[] = {Value(30.0), Value(84.0), Value(46.0), Value(106.0)}; call(G.bx_3162, undefined, t175959, uint32_t(4)); }), TX(2304)}; invoke(t175957, NM(169), SITE(115368), t175958, uint32_t(2)); }); });
return undefined;
}
// back 106111
Value w12921(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76618 = c[0]; 
(void)f4081(P14_76618);
(void)({ const Value t176862[] = {P14_76618, ({ const Value t176863[] = {listed({Value((-62.0)), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(258.0), Value(7.0)}), listed({Value((-62.0)), Value(258.0), Value(7.0)})}; call(G.pp_3161, undefined, t176863, uint32_t(4)); }), Value(164.0), Value(258.0), Value(2.6)}; call(G.one5_3205, undefined, t176862, uint32_t(5)); });
(void)({ const Value t176864[] = {P14_76618, ({ const Value t176865[] = {Value((-62.0)), Value(164.0), Value(62.0), Value(258.0)}; call(G.bx_3162, undefined, t176865, uint32_t(4)); }), Value(function(w12922, "", 0, {P14_76618}, 2))}; call(G.inside7_3169, undefined, t176864, uint32_t(3)); });
(void)({ const Value t176866 = P14_76618; ({ const Value t176867[] = {TX(8215), Value(2.2), TX(1408), Value(1.0)}; invoke(t176866, NM(156), SITE(115650), t176867, uint32_t(4)); }); });
(void)({ const Value t176868 = P14_76618; ({ const Value t176869[] = {({ const Value t176870[] = {Value((-58.0)), Value(116.0), Value(58.0), Value(158.0), Value(3.0)}; call(G.bx_3162, undefined, t176870, uint32_t(5)); }), TX(2304)}; invoke(t176868, NM(154), SITE(115651), t176869, uint32_t(2)); }); });
(void)({ const Value t176871 = P14_76618; ({ const Value t176872[] = {({ const Value t176873[] = {Value(30.0), Value(262.0), Value(44.0), Value(270.0), Value(2.0)}; call(G.bx_3162, undefined, t176873, uint32_t(5)); }), TX(1408)}; invoke(t176871, NM(169), SITE(115652), t176872, uint32_t(2)); }); });
(void)({ const Value t176874 = P14_76618; ({ const Value t176875[] = {({ const Value t176876[] = {Value(31.4), Value(263.4), Value(42.6), Value(268.6), Value(1.4)}; call(G.bx_3162, undefined, t176876, uint32_t(5)); }), TX(1591), Value(0.8)}; invoke(t176874, NM(169), SITE(115653), t176875, uint32_t(3)); }); });
Value F6_76619 = ({ const Value t176877[] = {Value((-40.0)), Value(66.0), Value(40.0), Value(118.0), Value(3.0)}; call(G.bx_3162, undefined, t176877, uint32_t(5)); });
(void)({ const Value t176878 = P14_76618; ({ const Value t176879[] = {F6_76619, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t176878, NM(154), SITE(115654), t176879, uint32_t(2)); }); });
(void)({ const Value t176880 = P14_76618; ({ const Value t176881[] = {F6_76619, Value(66.0), Value(118.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.08)})})}; invoke(t176880, NM(192), SITE(115655), t176881, uint32_t(4)); }); });
for (Walk t176882(listed({Value(34.0)})); t176882.next();) { Value x_76620 = t176882.now();
{
(void)({ const Value t176883 = P14_76618; ({ const Value t176884[] = {glue({TX(2295), x_76620, TX(8216), add(x_76620, Value(10.0)), TX(8217)}), Value(5.0), TX(2317), Value(1.0)}; invoke(t176883, NM(1709), SITE(115656), t176884, uint32_t(4)); }); });
(void)({ const Value t176885 = P14_76618; ({ const Value t176886[] = {glue({TX(2295), add(x_76620, Value(1.6)), TX(8216), add(x_76620, Value(11.6)), TX(8217)}), Value(1.2), TX(1408), Value(0.5)}; invoke(t176885, NM(1709), SITE(115657), t176886, uint32_t(4)); }); });
(void)({ const Value t176887 = P14_76618; ({ const Value t176888[] = {({ const Value t176889[] = {add(x_76620, Value(10.0)), Value(54.0), Value(5.0)}; call(G.ov_3163, undefined, t176889, uint32_t(3)); }), TX(2304)}; invoke(t176887, NM(169), SITE(115658), t176888, uint32_t(2)); }); });
}
}
(void)({ const Value t176890 = P14_76618; ({ const Value t176891[] = {({ const Value t176892[] = {Value(0.0), Value(84.0), Value(7.0)}; call(G.ov_3163, undefined, t176892, uint32_t(3)); }), TX(2317)}; invoke(t176890, NM(154), SITE(115659), t176891, uint32_t(2)); }); });
(void)({ const Value t176893 = P14_76618; ({ const Value t176894[] = {({ const Value t176895[] = {Value(0.0), Value(84.0), Value(3.4)}; call(G.ov_3163, undefined, t176895, uint32_t(3)); }), TX(1408)}; invoke(t176893, NM(154), SITE(115660), t176894, uint32_t(2)); }); });
(void)({ const Value t176896 = P14_76618; ({ const Value t176897[] = {TX(8218), Value(5.0), TX(2317), Value(1.0)}; invoke(t176896, NM(156), SITE(115661), t176897, uint32_t(4)); }); });
(void)({ const Value t176898 = P14_76618; ({ const Value t176899[] = {TX(8219), Value(1.2), TX(1408), Value(0.5)}; invoke(t176898, NM(156), SITE(115662), t176899, uint32_t(4)); }); });
(void)({ const Value t176900 = P14_76618; ({ const Value t176901[] = {({ const Value t176902[] = {Value(0.0), Value(102.0), Value(4.0)}; call(G.ov_3163, undefined, t176902, uint32_t(3)); }), TX(2304)}; invoke(t176900, NM(154), SITE(115663), t176901, uint32_t(2)); }); });
(void)({ const Value t176903 = P14_76618; ({ const Value t176904[] = {({ const Value t176905[] = {Value((-10.0)), Value(50.0), Value(10.0), Value(58.0), Value(1.0)}; call(G.bx_3162, undefined, t176905, uint32_t(5)); }), TX(2317)}; invoke(t176903, NM(154), SITE(115664), t176904, uint32_t(2)); }); });
(void)({ const Value t176906 = P14_76618; ({ const Value t176907[] = {Value(0.0), Value(138.0), Value(30.0), Value(18.0)}; invoke(t176906, NM(542), SITE(115665), t176907, uint32_t(4)); }); });
(void)({ const Value t176908 = P14_76618; ({ const Value t176909[] = {({ const Value t176910[] = {Value(74.0), Value(156.0), Value(98.0), Value(165.0), Value(1.4)}; call(G.bx_3162, undefined, t176910, uint32_t(5)); }), TX(1408)}; invoke(t176908, NM(169), SITE(115666), t176909, uint32_t(2)); }); });
(void)({ const Value t176911 = P14_76618; ({ const Value t176912[] = {TX(23), ({ const Value t176913[] = {Value(75.4), Value(157.4), Value(86.0), Value(163.6), Value(1.0)}; call(G.bx_3162, undefined, t176913, uint32_t(5)); })}; invoke(t176911, NM(217), SITE(115667), t176912, uint32_t(2)); }); });
(void)({ const Value t176914 = P14_76618; ({ const Value t176915[] = {TX(1711), ({ const Value t176916[] = {Value(86.6), Value(157.4), Value(96.6), Value(163.6), Value(1.0)}; call(G.bx_3162, undefined, t176916, uint32_t(5)); })}; invoke(t176914, NM(217), SITE(115668), t176915, uint32_t(2)); }); });
(void)({ const Value t176917[] = {P14_76618, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(true), Value(14.0)}; call(G.bigear_3207, undefined, t176917, uint32_t(7)); });
return undefined;
}
// back 107520
Value w13019(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76894 = c[0]; 
(void)({ const Value t178629[] = {P14_76894, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_3284, undefined, t178629, uint32_t(5)); });
(void)({ const Value t178630[] = {P14_76894, ({ const Value t178631[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx_3162, undefined, t178631, uint32_t(4)); }), Value(function(w13020, "", 0, {P14_76894}, 2))}; call(G.inside7_3169, undefined, t178630, uint32_t(3)); });
(void)({ const Value t178632[] = {P14_76894, TX(23), ({ const Value t178633[] = {Value(88.0), Value(146.0), Value(120.0), Value(158.0), Value(3.0)}; call(G.bx_3162, undefined, t178633, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178632, uint32_t(3)); });
(void)({ const Value t178634[] = {P14_76894, TX(1711), ({ const Value t178635[] = {Value(88.0), Value(160.0), Value(100.0), Value(168.0), Value(2.0)}; call(G.bx_3162, undefined, t178635, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178634, uint32_t(3)); });
return undefined;
}
// function 109958
Value w13131(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77525 = c[0]; 
return ({ const Value t183386[] = {({ const Value t183387[] = {s2_77525}; call(G.list_3313, undefined, t183387, uint32_t(1)); }), Value(false)}; call(G.curve2_3314, undefined, t183386, uint32_t(2)); });
}
// tread 110085
Value w13159(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77667 = c[0]; Value r_77668 = c[1]; Value w_77669 = c[2]; Value k_77670 = c[3]; 
Value d_77671 = ({ const Value t183610[] = {Value(((-num(w_77669)) / 2.0)), Value(0.0), w_77669, Value((2.0 * num(r_77668))), Value((num(w_77669) * 0.46))}; call(G.box5_3321, undefined, t183610, uint32_t(5)); });
(void)({ const Value t183611 = P14_77667; ({ const Value t183612[] = {d_77671, TX(2338)}; invoke(t183611, NM(154), SITE(117943), t183612, uint32_t(2)); }); });
(void)({ const Value t183613 = P14_77667; ({ const Value t183614[] = {d_77671, Value(((-num(w_77669)) / 2.0)), Value((num(w_77669) / 2.0)), listed({listed({Value(0.0), TX(1408), Value(0.75)}), listed({Value(0.25), TX(1408), Value(0.1)}), listed({Value(0.5), TX(1551), Value(0.07)}), listed({Value(0.75), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.75)})})}; invoke(t183613, NM(1708), SITE(117944), t183614, uint32_t(4)); }); });
if (truthy(k_77670)) {
{ double y_77672 = 2.4; double n3_77673 = 0.0;
for (; ({ double t183616 = y_77672; (t183616 < ((2.0 * num(r_77668)) - 2.0)); }); (void)(y_77672 = (y_77672 + 4.4)), (n3_77673 = (n3_77673 + 1.0))) {
{
double o_77674 = Jmod(n3_77673, 2.0);
(void)({ const Value t183617 = P14_77667; ({ const Value t183618[] = {({ const Value t183619[] = {Value((truthy(o_77674) ? (num(w_77669) * 0.02) : (num(w_77669) * 0.16))), ({ const Value t183620[] = {Value(y_77672)}; call(G.R_3312, undefined, t183620, uint32_t(1)); }), Value((num(w_77669) * 0.17)), Value(2.6), Value(0.4)}; call(G.box5_3321, undefined, t183619, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t183617, NM(169), SITE(117945), t183618, uint32_t(2)); }); });
(void)({ const Value t183621 = P14_77667; ({ const Value t183622[] = {({ const Value t183623[] = {Value((num(w_77669) * 0.4)), ({ const Value t183624[] = {Value((y_77672 + 1.0))}; call(G.R_3312, undefined, t183624, uint32_t(1)); }), Value((num(w_77669) * 0.14)), Value(2.6), Value(0.4)}; call(G.box5_3321, undefined, t183623, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t183621, NM(169), SITE(117946), t183622, uint32_t(2)); }); });
}
} }
} else {
{
(void)({ const Value t183625 = P14_77667; ({ const Value t183626[] = {glue({TX(2295), ({ const Value t183627[] = {Value((num(w_77669) * 0.2))}; call(G.R_3312, undefined, t183627, uint32_t(1)); }), TX(25), ({ const Value t183628[] = {Value((num(w_77669) * 0.3))}; call(G.R_3312, undefined, t183628, uint32_t(1)); }), TX(8771), ({ const Value t183629[] = {Value(({ double t183630 = (2.0 * num(r_77668)); (t183630 - (num(w_77669) * 0.3)); }))}; call(G.R_3312, undefined, t183629, uint32_t(1)); })}), Value(0.5), TX(1408), Value(0.8)}; invoke(t183625, NM(1709), SITE(117947), t183626, uint32_t(4)); }); });
{ double y_77675 = 5.0;
for (; ({ double t183632 = y_77675; (t183632 < ((2.0 * num(r_77668)) - 5.0)); }); (void)(y_77675 = (y_77675 + 7.0))) {
(void)({ const Value t183633 = P14_77667; ({ const Value t183634[] = {glue({TX(2295), ({ const Value t183635[] = {Value((num(w_77669) * 0.24))}; call(G.R_3312, undefined, t183635, uint32_t(1)); }), TX(25), Value(y_77675), TX(2296), ({ const Value t183636[] = {Value((num(w_77669) * 0.4))}; call(G.R_3312, undefined, t183636, uint32_t(1)); }), TX(25), Value((y_77675 + 3.4))}), Value(0.5), TX(1408), Value(0.7)}; invoke(t183633, NM(1709), SITE(117948), t183634, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// draw 111322
Value w13200(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77876 = c[0]; 
Value c2_77877 = listed({Value(58.0), Value(62.0), Value(66.0)});
(void)({ const Value t186266[] = {P14_77876, Value(5.0), Value(25.0)}; call(G.stalks_3330, undefined, t186266, uint32_t(3)); });
Value h4_77878 = ({ const Value t186267[] = {TX(9810)}; call(G.half2_3316, undefined, t186267, uint32_t(1)); });
(void)({ const Value t186268 = P14_77876; ({ const Value t186269[] = {h4_77878, Value((-17.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(0.6), c2_77877}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t186268, NM(192), SITE(118818), t186269, uint32_t(4)); }); });
(void)({ const Value t186270 = P14_77876; ({ const Value t186271[] = {({ const Value t186272[] = {TX(9811)}; call(G.run4_3319, undefined, t186272, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.5)}; invoke(t186270, NM(1709), SITE(118819), t186271, uint32_t(4)); }); });
(void)({ const Value t186273 = P14_77876; ({ const Value t186274[] = {({ const Value t186275[] = {TX(9812)}; call(G.arch_3317, undefined, t186275, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.4)}; invoke(t186273, NM(156), SITE(118820), t186274, uint32_t(4)); }); });
(void)({ const Value t186276[] = {P14_77876, Value(18.8), Value(3.2), c2_77877}; call(G.rim2_3327, undefined, t186276, uint32_t(4)); });
(void)({ const Value t186277 = P14_77876; ({ const Value t186278[] = {({ const Value t186279[] = {Value(0.0), Value((-0.4)), Value(4.8)}; call(G.ov2_3320, undefined, t186279, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t186277, NM(156), SITE(118821), t186278, uint32_t(4)); }); });
(void)({ const Value t186280 = P14_77876; ({ const Value t186281[] = {({ const Value t186282[] = {Value(0.0), Value((-0.4)), Value(4.6)}; call(G.ov2_3320, undefined, t186282, uint32_t(3)); }), Value((-5.0)), Value(4.4), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t186280, NM(192), SITE(118822), t186281, uint32_t(4)); }); });
return undefined;
}
// draw 113053
Value w13269(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78251 = c[0]; 
Value o_78252 = TX(10403);
(void)({ const Value t189334 = P14_78251; ({ const Value t189335[] = {o_78252, Value(3.6), listed({Value(34.0), Value(35.0), Value(37.0)}), Value(1.0)}; invoke(t189334, NM(156), SITE(119917), t189335, uint32_t(4)); }); });
(void)({ const Value t189336 = P14_78251; ({ const Value t189337[] = {TX(10404), Value(0.6), listed({Value(100.0), Value(101.0), Value(103.0)}), Value(0.5)}; invoke(t189336, NM(156), SITE(119918), t189337, uint32_t(4)); }); });
(void)({ const Value t189338 = P14_78251; ({ const Value t189339[] = {TX(10405), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t189338, NM(1709), SITE(119919), t189339, uint32_t(4)); }); });
(void)({ const Value t189340 = P14_78251; ({ const Value t189341[] = {TX(10406), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t189340, NM(1709), SITE(119920), t189341, uint32_t(4)); }); });
(void)({ const Value t189342 = P14_78251; ({ const Value t189343[] = {TX(10407), TX(1408)}; invoke(t189342, NM(169), SITE(119921), t189343, uint32_t(2)); }); });
(void)({ const Value t189344 = P14_78251; ({ const Value t189345[] = {TX(10408), Value(0.7), TX(2336), Value(0.85)}; invoke(t189344, NM(1709), SITE(119922), t189345, uint32_t(4)); }); });
for (Walk t189346(listed({listed({Value(10.0), Value(1.4)}), listed({Value(13.0), Value(1.4)}), listed({Value(10.0), Value((-1.6))}), listed({Value(13.0), Value((-1.6))})})); t189346.next();) { const Value t189347 = listOf(t189346.now()); Value x_78253 = element(t189347, 0.0); Value y_78254 = element(t189347, 1.0);
(void)({ const Value t189348 = P14_78251; ({ const Value t189349[] = {({ const Value t189350[] = {x_78253, y_78254, Value(2.2), Value(2.0), Value(0.4)}; call(G.box6_3371, undefined, t189350, uint32_t(5)); }), TX(2304)}; invoke(t189348, NM(169), SITE(119923), t189349, uint32_t(2)); }); });
}
(void)({ const Value t189351 = P14_78251; ({ const Value t189352[] = {TX(10409), TX(1408)}; invoke(t189351, NM(154), SITE(119924), t189352, uint32_t(2)); }); });
(void)({ const Value t189353 = P14_78251; ({ const Value t189354[] = {TX(10410), Value(0.9), TX(2336), Value(0.85)}; invoke(t189353, NM(1709), SITE(119925), t189354, uint32_t(4)); }); });
(void)({ const Value t189355 = P14_78251; ({ const Value t189356[] = {({ const Value t189357[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_3370, undefined, t189357, uint32_t(3)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t189355, NM(154), SITE(119926), t189356, uint32_t(2)); }); });
(void)({ const Value t189358 = P14_78251; ({ const Value t189359[] = {({ const Value t189360[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_3370, undefined, t189360, uint32_t(3)); }), Value((-8.6)), Value(5.4), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.6)})})}; invoke(t189358, NM(192), SITE(119927), t189359, uint32_t(4)); }); });
(void)({ const Value t189361 = P14_78251; ({ const Value t189362[] = {({ const Value t189363[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_3370, undefined, t189363, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t189361, NM(156), SITE(119928), t189362, uint32_t(4)); }); });
(void)({ const Value t189364 = P14_78251; ({ const Value t189365[] = {({ const Value t189366[] = {Value(0.0), Value((-1.4)), Value(2.7)}; call(G.ell_3370, undefined, t189366, uint32_t(3)); }), TX(2336), Value(0.85)}; invoke(t189364, NM(154), SITE(119929), t189365, uint32_t(3)); }); });
(void)({ const Value t189367 = P14_78251; ({ const Value t189368[] = {({ const Value t189369[] = {Value(0.0), Value((-1.4)), Value(2.2)}; call(G.ell_3370, undefined, t189369, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t189367, NM(154), SITE(119930), t189368, uint32_t(2)); }); });
return undefined;
}
// dash 115469
Value w13377(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78875 = c[0]; 
(void)({ const Value t193532[] = {P14_78875, TX(11233), Value((-36.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid3_3414, undefined, t193532, uint32_t(5)); });
(void)({ const Value t193533 = P14_78875; ({ const Value t193534[] = {TX(11234), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t193533, NM(154), SITE(121555), t193534, uint32_t(2)); }); });
(void)({ const Value t193535 = P14_78875; ({ const Value t193536[] = {TX(11235), TX(1408)}; invoke(t193535, NM(169), SITE(121556), t193536, uint32_t(2)); }); });
(void)({ const Value t193537 = P14_78875; ({ const Value t193538[] = {TX(11236), Value(0.4), TX(1408), Value(0.7)}; invoke(t193537, NM(1709), SITE(121557), t193538, uint32_t(4)); }); });
(void)({ const Value t193539 = P14_78875; ({ const Value t193540[] = {({ const Value t193541[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_3402, undefined, t193541, uint32_t(5)); }), TX(1408)}; invoke(t193539, NM(169), SITE(121558), t193540, uint32_t(2)); }); });
(void)({ const Value t193542 = P14_78875; ({ const Value t193543[] = {({ const Value t193544[] = {Value(54.0), Value((-33.4)), Value(12.4), Value(7.0), Value(0.4)}; call(G.rr_3402, undefined, t193544, uint32_t(5)); }), listed({Value(30.0), Value(38.0), Value(44.0)})}; invoke(t193542, NM(169), SITE(121559), t193543, uint32_t(2)); }); });
(void)({ const Value t193545 = P14_78875; ({ const Value t193546[] = {({ const Value t193547[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_3402, undefined, t193547, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.7)}; invoke(t193545, NM(1709), SITE(121560), t193546, uint32_t(4)); }); });
(void)({ const Value t193548 = P14_78875; ({ const Value t193549[] = {TX(11237), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t193548, NM(169), SITE(121561), t193549, uint32_t(2)); }); });
Value h4_78876 = TX(11238);
(void)({ const Value t193550 = P14_78875; ({ const Value t193551[] = {h4_78876, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t193550, NM(169), SITE(121562), t193551, uint32_t(2)); }); });
(void)({ const Value t193552 = P14_78875; ({ const Value t193553[] = {h4_78876, Value((-26.0)), Value((-17.4)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.5)})})}; invoke(t193552, NM(1710), SITE(121563), t193553, uint32_t(4)); }); });
(void)({ const Value t193554 = P14_78875; ({ const Value t193555[] = {h4_78876, Value(0.35), TX(1408), Value(0.8)}; invoke(t193554, NM(1709), SITE(121564), t193555, uint32_t(4)); }); });
(void)({ const Value t193556 = P14_78875; ({ const Value t193557[] = {TX(11239), listed({Value(10.0), Value(12.0), Value(14.0)})}; invoke(t193556, NM(169), SITE(121565), t193557, uint32_t(2)); }); });
(void)({ const Value t193558 = P14_78875; ({ const Value t193559[] = {({ const Value t193560[] = {Value(0.0), Value((-26.8)), Value(11.4)}; call(G.el_3403, undefined, t193560, uint32_t(3)); }), TX(1408)}; invoke(t193558, NM(154), SITE(121566), t193559, uint32_t(2)); }); });
(void)({ const Value t193561 = P14_78875; ({ const Value t193562[] = {({ const Value t193563[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_3403, undefined, t193563, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t193561, NM(154), SITE(121567), t193562, uint32_t(2)); }); });
(void)({ const Value t193564 = P14_78875; ({ const Value t193565[] = {({ const Value t193566[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_3403, undefined, t193566, uint32_t(3)); }), Value((-38.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t193564, NM(192), SITE(121568), t193565, uint32_t(4)); }); });
(void)({ const Value t193567 = P14_78875; ({ const Value t193568[] = {({ const Value t193569[] = {Value(0.0), Value((-26.8)), Value(9.6)}; call(G.el_3403, undefined, t193569, uint32_t(3)); }), TX(1408)}; invoke(t193567, NM(154), SITE(121569), t193568, uint32_t(2)); }); });
Value b_78877 = TX(11240);
(void)({ const Value t193570 = P14_78875; ({ const Value t193571[] = {b_78877, listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t193570, NM(169), SITE(121570), t193571, uint32_t(2)); }); });
(void)({ const Value t193572 = P14_78875; ({ const Value t193573[] = {b_78877, Value((-40.0)), Value((-21.6)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t193572, NM(1710), SITE(121571), t193573, uint32_t(4)); }); });
(void)({ const Value t193574 = P14_78875; ({ const Value t193575[] = {b_78877, Value(0.35), TX(1408), Value(0.8)}; invoke(t193574, NM(1709), SITE(121572), t193575, uint32_t(4)); }); });
for (Walk t193576(listed({listed({Value(38.6), Value((-25.2))}), listed({Value(43.4), Value((-31.0))}), listed({Value(40.2), Value((-36.6))})})); t193576.next();) { const Value t193577 = listOf(t193576.now()); Value x_78878 = element(t193577, 0.0); Value y_78879 = element(t193577, 1.0);
{
(void)({ const Value t193578 = P14_78875; ({ const Value t193579[] = {({ const Value t193580[] = {x_78878, y_78879, Value(2.9)}; call(G.el_3403, undefined, t193580, uint32_t(3)); }), TX(1408)}; invoke(t193578, NM(169), SITE(121573), t193579, uint32_t(2)); }); });
(void)({ const Value t193581 = P14_78875; ({ const Value t193582[] = {({ const Value t193583[] = {x_78878, y_78879, Value(2.5)}; call(G.el_3403, undefined, t193583, uint32_t(3)); }), Value(0.7), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t193581, NM(1709), SITE(121574), t193582, uint32_t(4)); }); });
(void)({ const Value t193584 = P14_78875; ({ const Value t193585[] = {({ const Value t193586[] = {x_78878, y_78879, Value(1.6)}; call(G.el_3403, undefined, t193586, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t193584, NM(169), SITE(121575), t193585, uint32_t(2)); }); });
(void)({ const Value t193587 = P14_78875; ({ const Value t193588[] = {({ const Value t193589[] = {x_78878, y_78879, Value(1.6)}; call(G.el_3403, undefined, t193589, uint32_t(3)); }), Value(0.25), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.7)}; invoke(t193587, NM(1709), SITE(121576), t193588, uint32_t(4)); }); });
}
}
(void)({ const Value t193590[] = {P14_78875, Value((-56.0)), Value((-21.0)), Value((-96.0)), Value(60.0), Value(7.0), Value(12.0)}; call(G.pillar_3416, undefined, t193590, uint32_t(7)); });
(void)({ const Value t193591[] = {P14_78875, Value(56.0), Value((-21.0)), Value(96.0), Value(60.0), Value(7.0), Value(12.0)}; call(G.pillar_3416, undefined, t193591, uint32_t(7)); });
return undefined;
}
// rear 116419
Value w13414(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79157 = c[0]; 
Value D9_79158 = ({ const Value t195199[] = {G.B39_3437}; call(G.sym_3368, undefined, t195199, uint32_t(1)); });
(void)({ const Value t195200 = P14_79157; ({ const Value t195201[] = {Value(74.0), Value(32.0), Value(22.5)}; invoke(t195200, NM(513), SITE(122203), t195201, uint32_t(3)); }); });
(void)({ const Value t195202[] = {P14_79157, Value(124.0), Value(14.0), Value(36.0)}; call(G.under5_3374, undefined, t195202, uint32_t(4)); });
(void)({ const Value t195203 = P14_79157; ({ const Value t195204[] = {D9_79158}; invoke(t195203, NM(154), SITE(122204), t195204, uint32_t(1)); }); });
(void)({ const Value t195205[] = {P14_79157, D9_79158, Value(88.5), Value(25.0), Value(141.5)}; call(G.round11_3372, undefined, t195205, uint32_t(5)); });
(void)({ const Value t195206[] = {P14_79157, D9_79158, Value(52.0), Value(60.0), Value(66.0), TX(1339), Value(0.5)}; call(G.band4_3373, undefined, t195206, uint32_t(7)); });
(void)({ const Value t195207[] = {P14_79157, D9_79158, Value(32.0), Value(38.0), Value(43.0), TX(1339), Value(0.22)}; call(G.band4_3373, undefined, t195207, uint32_t(7)); });
Value W6_79159 = TX(11566);
(void)({ const Value t195208[] = {P14_79157, W6_79159, TX(11567), Value(106.0), Value(134.0), listed({listed({Value(33.0), Value(112.0), Value(20.0), Value(15.0)})})}; call(G.pane6_3375, undefined, t195208, uint32_t(6)); });
{ double y_79164 = 109.0;
for (; (y_79164 < 133.0); (void)(y_79164 = (y_79164 + 2.0))) {
(void)({ const Value t195210 = P14_79157; ({ const Value t195211[] = {glue({TX(2295), Value((-(56.4 - ((y_79164 - 109.0) * 0.37)))), TX(25), Value(y_79164), TX(2314), Value((y_79164 - 1.4)), TX(183), Value((56.4 - ((y_79164 - 109.0) * 0.37))), TX(25), Value(y_79164)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.3)}; invoke(t195210, NM(156), SITE(122205), t195211, uint32_t(4)); }); });
} }
(void)({ const Value t195212 = P14_79157; ({ const Value t195213[] = {TX(11568), Value(0.4), TX(2299), Value(0.35)}; invoke(t195212, NM(1709), SITE(122206), t195213, uint32_t(4)); }); });
(void)({ const Value t195214 = P14_79157; ({ const Value t195215[] = {TX(11569), Value(96.0), Value(103.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t195214, NM(192), SITE(122207), t195215, uint32_t(4)); }); });
Value K_79160 = TX(11570);
(void)({ const Value t195216 = P14_79157; ({ const Value t195217[] = {TX(11571), Value(88.0), Value(97.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.06)})})}; invoke(t195216, NM(192), SITE(122208), t195217, uint32_t(4)); }); });
(void)({ const Value t195218 = P14_79157; ({ const Value t195219[] = {TX(11572), Value(64.0), Value(88.4), listed({listed({Value(0.0), TX(1400), Value(0.05)}), listed({Value(0.7), TX(1400), Value(0.16)}), listed({Value(1.0), TX(1621), Value(0.34)})})}; invoke(t195218, NM(192), SITE(122209), t195219, uint32_t(4)); }); });
(void)({ const Value t195220 = P14_79157; ({ const Value t195221[] = {K_79160, Value(0.55), TX(2299), Value(0.85)}; invoke(t195220, NM(1709), SITE(122210), t195221, uint32_t(4)); }); });
(void)({ const Value t195222 = P14_79157; ({ const Value t195223[] = {TX(11573), Value(0.35), TX(2299), Value(0.4)}; invoke(t195222, NM(156), SITE(122211), t195223, uint32_t(4)); }); });
(void)({ const Value t195224 = P14_79157; ({ const Value t195225[] = {({ const Value t195226[] = {Value(29.0), Value(79.4), Value(1.7)}; call(G.ell_3370, undefined, t195226, uint32_t(3)); }), TX(1400)}; invoke(t195224, NM(154), SITE(122212), t195225, uint32_t(2)); }); });
(void)({ const Value t195227 = P14_79157; ({ const Value t195228[] = {({ const Value t195229[] = {Value(29.0), Value(79.4), Value(1.2)}; call(G.ell_3370, undefined, t195229, uint32_t(3)); }), TX(2336)}; invoke(t195227, NM(154), SITE(122213), t195228, uint32_t(2)); }); });
(void)({ const Value t195230 = P14_79157; ({ const Value t195231[] = {({ const Value t195232[] = {Value(0.0), Value(90.0), Value(38.0), Value(1.8), Value(0.6)}; call(G.box6_3371, undefined, t195232, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t195230, NM(154), SITE(122214), t195231, uint32_t(3)); }); });
Value L2_79161 = TX(11574);
(void)({ const Value t195233 = P14_79157; ({ const Value t195234[] = {L2_79161, listed({Value(30.0), Value(14.0), Value(14.0)})}; invoke(t195233, NM(169), SITE(122215), t195234, uint32_t(2)); }); });
(void)({ const Value t195235 = P14_79157; ({ const Value t195236[] = {TX(23), TX(11575), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t195235, NM(217), SITE(122216), t195236, uint32_t(3)); }); });
(void)({ const Value t195237 = P14_79157; ({ const Value t195238[] = {TX(1711), TX(11576), listed({Value(206.0), Value(74.0), Value(34.0)})}; invoke(t195237, NM(217), SITE(122217), t195238, uint32_t(3)); }); });
(void)({ const Value t195239 = P14_79157; ({ const Value t195240[] = {TX(2329), TX(11577), listed({Value(204.0), Value(202.0), Value(196.0)})}; invoke(t195239, NM(217), SITE(122218), t195240, uint32_t(3)); }); });
{ double y_79165 = 75.0;
for (; (y_79165 < 84.0); (void)(y_79165 = (y_79165 + 1.4))) {
(void)({ const Value t195242 = P14_79157; ({ const Value t195243[] = {glue({TX(2295), Value((47.0 + ((y_79165 - 73.0) * 0.4))), TX(25), Value(y_79165), TX(11578), Value((y_79165 + 1.0))}), Value(0.2), TX(1408), Value(0.35)}; invoke(t195242, NM(1709), SITE(122219), t195243, uint32_t(4)); }); });
} }
(void)({ const Value t195244 = P14_79157; ({ const Value t195245[] = {L2_79161, Value(73.0), Value(98.0), listed({listed({Value(0.0), TX(1408), Value(0.25)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t195244, NM(1710), SITE(122220), t195245, uint32_t(4)); }); });
(void)({ const Value t195246 = P14_79157; ({ const Value t195247[] = {L2_79161, Value(0.5), TX(2299), Value(0.85)}; invoke(t195246, NM(1709), SITE(122221), t195247, uint32_t(4)); }); });
(void)({ const Value t195248 = P14_79157; ({ const Value t195249[] = {TX(11579), Value(0.5), TX(2299), Value(0.7)}; invoke(t195248, NM(1709), SITE(122222), t195249, uint32_t(4)); }); });
(void)({ const Value t195250 = P14_79157; ({ const Value t195251[] = {TX(11580), Value(0.4), TX(2299), Value(0.5)}; invoke(t195250, NM(1709), SITE(122223), t195251, uint32_t(4)); }); });
(void)({ const Value t195252 = P14_79157; ({ const Value t195253[] = {TX(11581), Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t195252, NM(1710), SITE(122224), t195253, uint32_t(4)); }); });
Value N8_79162 = TX(11582);
(void)({ const Value t195254 = P14_79157; ({ const Value t195255[] = {N8_79162, Value(43.0), Value(47.0), listed({listed({Value(0.0), TX(1339), Value(0.24)}), listed({Value(1.0), TX(1621), Value(0.6)})})}; invoke(t195254, NM(192), SITE(122225), t195255, uint32_t(4)); }); });
(void)({ const Value t195256 = P14_79157; ({ const Value t195257[] = {TX(11583), Value(0.4), TX(2299), Value(0.6)}; invoke(t195256, NM(156), SITE(122226), t195257, uint32_t(4)); }); });
(void)({ const Value t195258 = P14_79157; ({ const Value t195259[] = {({ const Value t195260[] = {Value(0.0), Value(44.6), Value(76.0), Value(1.9), Value(0.5)}; call(G.box6_3371, undefined, t195260, uint32_t(5)); }), TX(1408)}; invoke(t195258, NM(154), SITE(122227), t195259, uint32_t(2)); }); });
for (Walk t195261(listed({Value((-19.0)), Value(0.0), Value(19.0)})); t195261.next();) { Value x_79166 = t195261.now();
(void)({ const Value t195262 = P14_79157; ({ const Value t195263[] = {({ const Value t195264[] = {x_79166, Value(44.6), Value(1.0), Value(1.9)}; call(G.box6_3371, undefined, t195264, uint32_t(4)); }), TX(1400)}; invoke(t195262, NM(154), SITE(122228), t195263, uint32_t(2)); }); });
}
(void)({ const Value t195265 = P14_79157; ({ const Value t195266[] = {TX(11584), Value(0.35), TX(2299), Value(0.45)}; invoke(t195265, NM(156), SITE(122229), t195266, uint32_t(4)); }); });
(void)({ const Value t195267 = P14_79157; ({ const Value t195268[] = {TX(11585), Value(0.4), TX(2299), Value(0.45)}; invoke(t195267, NM(1709), SITE(122230), t195268, uint32_t(4)); }); });
(void)({ const Value t195269 = P14_79157; ({ const Value t195270[] = {TX(11586), Value(0.5), TX(1621), Value(0.8)}; invoke(t195269, NM(156), SITE(122231), t195270, uint32_t(4)); }); });
(void)({ const Value t195271 = P14_79157; ({ const Value t195272[] = {Value(0.0), Value(79.6), Value(33.0), Value(16.5)}; invoke(t195271, NM(542), SITE(122232), t195272, uint32_t(4)); }); });
(void)({ const Value t195273 = P14_79157; ({ const Value t195274[] = {TX(11587), TX(1408)}; invoke(t195273, NM(154), SITE(122233), t195274, uint32_t(2)); }); });
(void)({ const Value t195275 = P14_79157; ({ const Value t195276[] = {Value((-47.0)), Value(31.6), Value(5.6), Value(5.6), Value(false)}; invoke(t195275, NM(709), SITE(122234), t195276, uint32_t(5)); }); });
Value G14_79163 = TX(11588);
(void)({ const Value t195277 = P14_79157; ({ const Value t195278[] = {({ const Value t195279[] = {Value(0.0), Value(106.6), Value(3.4), Value(9.0)}; call(G.box6_3371, undefined, t195279, uint32_t(4)); }), TX(1400)}; invoke(t195277, NM(154), SITE(122235), t195278, uint32_t(2)); }); });
(void)({ const Value t195280 = P14_79157; ({ const Value t195281[] = {G14_79163}; invoke(t195280, NM(154), SITE(122236), t195281, uint32_t(1)); }); });
(void)({ const Value t195282 = P14_79157; ({ const Value t195283[] = {G14_79163, Value(103.0), Value(114.6), listed({listed({Value(0.0), TX(1621), Value(0.55)}), listed({Value(0.6), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t195282, NM(192), SITE(122237), t195283, uint32_t(4)); }); });
(void)({ const Value t195284 = P14_79157; ({ const Value t195285[] = {G14_79163, Value(0.4), TX(2299), Value(0.65)}; invoke(t195284, NM(156), SITE(122238), t195285, uint32_t(4)); }); });
(void)({ const Value t195286 = P14_79157; ({ const Value t195287[] = {TX(1405), TX(11589)}; invoke(t195286, NM(217), SITE(122239), t195287, uint32_t(2)); }); });
if (!truthy(get(get(P14_79157, NM(80), SITE(122240)), NM(946), SITE(122241)))) {
{
Value U2_79167 = TX(11590); Value T4_79168 = TX(11591);
(void)({ const Value t195288 = P14_79157; ({ const Value t195289[] = {T4_79168}; invoke(t195288, NM(154), SITE(122242), t195289, uint32_t(1)); }); });
(void)({ const Value t195290 = P14_79157; ({ const Value t195291[] = {T4_79168, Value(121.8), Value(125.4), listed({listed({Value(0.0), TX(1621), Value(0.55)}), listed({Value(0.5), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t195290, NM(192), SITE(122243), t195291, uint32_t(4)); }); });
(void)({ const Value t195292 = P14_79157; ({ const Value t195293[] = {T4_79168, Value(0.35), TX(2299), Value(0.6)}; invoke(t195292, NM(156), SITE(122244), t195293, uint32_t(4)); }); });
(void)({ const Value t195294 = P14_79157; ({ const Value t195295[] = {U2_79167}; invoke(t195294, NM(169), SITE(122245), t195295, uint32_t(1)); }); });
(void)({ const Value t195296 = P14_79157; ({ const Value t195297[] = {U2_79167, Value(100.0), Value(128.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.6), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.35)})})}; invoke(t195296, NM(1710), SITE(122246), t195297, uint32_t(4)); }); });
(void)({ const Value t195298 = P14_79157; ({ const Value t195299[] = {TX(11592), Value(0.3), TX(2299), Value(0.35)}; invoke(t195298, NM(1709), SITE(122247), t195299, uint32_t(4)); }); });
(void)({ const Value t195300 = P14_79157; ({ const Value t195301[] = {U2_79167, Value(0.4), TX(2299), Value(0.65)}; invoke(t195300, NM(1709), SITE(122248), t195301, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 117101
Value w13434(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79350 = c[0]; 
Value D9_79351 = ({ const Value t196389[] = {G.B43_3447}; call(G.sym_3368, undefined, t196389, uint32_t(1)); });
(void)({ const Value t196390 = P14_79350; ({ const Value t196391[] = {Value(79.0), Value(34.6), Value(30.5)}; invoke(t196390, NM(513), SITE(122674), t196391, uint32_t(3)); }); });
(void)({ const Value t196392[] = {P14_79350, Value(128.0), Value(13.0), Value(34.0)}; call(G.under5_3374, undefined, t196392, uint32_t(4)); });
(void)({ const Value t196393 = P14_79350; ({ const Value t196394[] = {D9_79351}; invoke(t196393, NM(154), SITE(122675), t196394, uint32_t(1)); }); });
(void)({ const Value t196395[] = {P14_79350, D9_79351, Value(94.7), Value(16.0), Value(121.8)}; call(G.round11_3372, undefined, t196395, uint32_t(5)); });
(void)({ const Value t196396 = P14_79350; ({ const Value t196397[] = {TX(11798), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t196396, NM(169), SITE(122676), t196397, uint32_t(2)); }); });
(void)({ const Value t196398 = P14_79350; ({ const Value t196399[] = {TX(11799), Value(0.5), TX(2299), Value(0.5)}; invoke(t196398, NM(1709), SITE(122677), t196399, uint32_t(4)); }); });
Value W6_79352 = TX(11800);
(void)({ const Value t196400[] = {P14_79350, W6_79352, TX(11801), Value(97.0), Value(117.0), listed({listed({Value((-30.0)), Value(98.0), Value(19.0), Value(10.0)}), listed({Value(30.0), Value(98.0), Value(19.0), Value(10.0)})})}; call(G.pane6_3375, undefined, t196400, uint32_t(6)); });
(void)({ const Value t196401 = P14_79350; ({ const Value t196402[] = {W6_79352, Value(0.5), TX(2304), Value(0.85)}; invoke(t196401, NM(156), SITE(122678), t196402, uint32_t(4)); }); });
{ double y_79359 = 99.4;
for (; (y_79359 < 115.0); (void)(y_79359 = (y_79359 + 2.4))) {
(void)({ const Value t196404 = P14_79350; ({ const Value t196405[] = {glue({TX(2295), Value((-(54.0 - ((y_79359 - 97.0) * 0.7)))), TX(25), Value(y_79359), TX(2314), Value((y_79359 + 1.4)), TX(183), Value((54.0 - ((y_79359 - 97.0) * 0.7))), TX(25), Value(y_79359)}), Value(0.14), listed({Value(110.0), Value(90.0), Value(66.0)}), Value(0.3)}; invoke(t196404, NM(156), SITE(122679), t196405, uint32_t(4)); }); });
} }
(void)({ const Value t196406 = P14_79350; ({ const Value t196407[] = {TX(11802), Value(91.0), Value(97.0), listed({listed({Value(0.0), TX(1400), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t196406, NM(192), SITE(122680), t196407, uint32_t(4)); }); });
(void)({ const Value t196408 = P14_79350; ({ const Value t196409[] = {TX(11803), Value(0.9), TX(1408), Value(0.85)}; invoke(t196408, NM(156), SITE(122681), t196409, uint32_t(4)); }); });
(void)({ const Value t196410 = P14_79350; ({ const Value t196411[] = {TX(11804), Value(0.5), TX(2299), Value(0.7)}; invoke(t196410, NM(1709), SITE(122682), t196411, uint32_t(4)); }); });
(void)({ const Value t196412 = P14_79350; ({ const Value t196413[] = {TX(1405), TX(11805), listed({Value(92.0), Value(22.0), Value(24.0)})}; invoke(t196412, NM(217), SITE(122683), t196413, uint32_t(3)); }); });
(void)({ const Value t196414 = P14_79350; ({ const Value t196415[] = {TX(11806), Value(85.0), Value(92.0), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(0.4), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t196414, NM(1710), SITE(122684), t196415, uint32_t(4)); }); });
(void)({ const Value t196416 = P14_79350; ({ const Value t196417[] = {TX(11807), Value(0.5), TX(2299), Value(0.6)}; invoke(t196416, NM(1709), SITE(122685), t196417, uint32_t(4)); }); });
(void)({ const Value t196418 = P14_79350; ({ const Value t196419[] = {({ const Value t196420[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_3370, undefined, t196420, uint32_t(4)); }), TX(1407)}; invoke(t196418, NM(154), SITE(122686), t196419, uint32_t(2)); }); });
(void)({ const Value t196421 = P14_79350; ({ const Value t196422[] = {({ const Value t196423[] = {Value(0.0), Value(84.4), Value(4.1), Value(2.9)}; call(G.ell_3370, undefined, t196423, uint32_t(4)); }), TX(1430)}; invoke(t196421, NM(154), SITE(122687), t196422, uint32_t(2)); }); });
(void)({ const Value t196424 = P14_79350; ({ const Value t196425[] = {({ const Value t196426[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_3370, undefined, t196426, uint32_t(4)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t196424, NM(156), SITE(122688), t196425, uint32_t(4)); }); });
(void)({ const Value t196427 = P14_79350; ({ const Value t196428[] = {({ const Value t196429[] = {Value(0.0), Value(84.4), Value(1.4), Value(2.0)}; call(G.ell_3370, undefined, t196429, uint32_t(4)); }), TX(1407)}; invoke(t196427, NM(154), SITE(122689), t196428, uint32_t(2)); }); });
Value R3_79353 = TX(11808);
(void)({ const Value t196430 = P14_79350; ({ const Value t196431[] = {R3_79353, Value(63.0), Value(80.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(0.7), TX(1400), Value(0.14)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t196430, NM(192), SITE(122690), t196431, uint32_t(4)); }); });
(void)({ const Value t196432 = P14_79350; ({ const Value t196433[] = {R3_79353, Value(0.4), TX(2299), Value(0.45)}; invoke(t196432, NM(156), SITE(122691), t196433, uint32_t(4)); }); });
(void)({ const Value t196434 = P14_79350; ({ const Value t196435[] = {({ const Value t196436[] = {Value(0.0), Value(79.0), Value(26.0), Value(1.4), Value(0.5)}; call(G.box6_3371, undefined, t196436, uint32_t(5)); }), TX(1408), Value(0.85)}; invoke(t196434, NM(154), SITE(122692), t196435, uint32_t(3)); }); });
(void)({ const Value t196437 = P14_79350; ({ const Value t196438[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t196437, NM(542), SITE(122693), t196438, uint32_t(4)); }); });
(void)({ const Value t196439 = P14_79350; ({ const Value t196440[] = {TX(11809), Value(0.4), TX(2299), Value(0.5)}; invoke(t196439, NM(156), SITE(122694), t196440, uint32_t(4)); }); });
(void)({ const Value t196441 = P14_79350; ({ const Value t196442[] = {TX(11810), Value(0.35), TX(2299), Value(0.4)}; invoke(t196441, NM(1709), SITE(122695), t196442, uint32_t(4)); }); });
Value L2_79354 = TX(11811);
(void)({ const Value t196443 = P14_79350; ({ const Value t196444[] = {L2_79354, listed({Value(44.0), Value(16.0), Value(18.0)})}; invoke(t196443, NM(169), SITE(122696), t196444, uint32_t(2)); }); });
(void)({ const Value t196445 = P14_79350; ({ const Value t196446[] = {TX(23), TX(11812), listed({Value(158.0), Value(26.0), Value(30.0)})}; invoke(t196445, NM(217), SITE(122697), t196446, uint32_t(3)); }); });
(void)({ const Value t196447 = P14_79350; ({ const Value t196448[] = {TX(23), TX(11813), listed({Value(116.0), Value(18.0), Value(22.0)})}; invoke(t196447, NM(217), SITE(122698), t196448, uint32_t(3)); }); });
(void)({ const Value t196449 = P14_79350; ({ const Value t196450[] = {TX(1711), TX(11814), listed({Value(196.0), Value(88.0), Value(48.0)})}; invoke(t196449, NM(217), SITE(122699), t196450, uint32_t(3)); }); });
{ double x_79360 = 57.0;
for (; (x_79360 < 80.0); (void)(x_79360 = (x_79360 + 2.2))) {
(void)({ const Value t196452 = P14_79350; ({ const Value t196453[] = {glue({TX(2295), Value(x_79360), TX(11815), Value((x_79360 - 0.6)), TX(11816)}), Value(0.22), TX(1408), Value(0.4)}; invoke(t196452, NM(1709), SITE(122700), t196453, uint32_t(4)); }); });
} }
(void)({ const Value t196454 = P14_79350; ({ const Value t196455[] = {L2_79354, Value(75.0), Value(88.0), listed({listed({Value(0.0), TX(1408), Value(0.25)}), listed({Value(0.55), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.28)})})}; invoke(t196454, NM(1710), SITE(122701), t196455, uint32_t(4)); }); });
(void)({ const Value t196456 = P14_79350; ({ const Value t196457[] = {L2_79354, Value(0.5), TX(2299), Value(0.85)}; invoke(t196456, NM(1709), SITE(122702), t196457, uint32_t(4)); }); });
Value M6_79355 = TX(11817);
(void)({ const Value t196458 = P14_79350; ({ const Value t196459[] = {M6_79355, listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t196458, NM(169), SITE(122703), t196459, uint32_t(2)); }); });
for (Walk t196460(listed({M6_79355})); t196460.next();) { Value q2_79361 = t196460.now();
{
(void)({ const Value t196461[] = {P14_79350, q2_79361, Value(54.0), Value(89.0), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_3449, undefined, t196461, uint32_t(10)); });
}
}
if (truthy(({ const bool t196462 = !truthy(get(get(P14_79350, NM(80), SITE(122704)), NM(946), SITE(122705))); t196462 ? Value(t196462) : Value(1.0); }))) {
{
Value N8_79362 = TX(11818);
(void)({ const Value t196463[] = {P14_79350, N8_79362, Value((-89.0)), Value((-54.0)), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_3449, undefined, t196463, uint32_t(10)); });
}
}
(void)({ const Value t196464 = P14_79350; ({ const Value t196465[] = {TX(11819), TX(1408)}; invoke(t196464, NM(169), SITE(122706), t196465, uint32_t(2)); }); });
(void)({ const Value t196466 = P14_79350; ({ const Value t196467[] = {TX(11819), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t196466, NM(1709), SITE(122707), t196467, uint32_t(4)); }); });
(void)({ const Value t196468 = P14_79350; ({ const Value t196469[] = {M6_79355, Value(0.55), TX(2299), Value(0.85)}; invoke(t196468, NM(1709), SITE(122708), t196469, uint32_t(4)); }); });
Value U2_79356 = ({ const Value t196470[] = {TX(11820)}; call(G.sym_3368, undefined, t196470, uint32_t(1)); });
(void)({ const Value t196471 = P14_79350; ({ const Value t196472[] = {U2_79356, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t196471, NM(154), SITE(122709), t196472, uint32_t(2)); }); });
(void)({ const Value t196473[] = {P14_79350, U2_79356, Value((-84.0)), Value(84.0), Value(26.0), Value(44.0), Value(3.6), Value(2.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; call(G.scales_3449, undefined, t196473, uint32_t(10)); });
(void)({ const Value t196474 = P14_79350; ({ const Value t196475[] = {U2_79356, Value(0.5), TX(2299), Value(0.8)}; invoke(t196474, NM(156), SITE(122710), t196475, uint32_t(4)); }); });
Value T4_79357 = ({ const Value t196476[] = {TX(11821)}; call(G.sym_3368, undefined, t196476, uint32_t(1)); });
(void)({ const Value t196477 = P14_79350; ({ const Value t196478[] = {T4_79357, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t196477, NM(154), SITE(122711), t196478, uint32_t(2)); }); });
(void)({ const Value t196479 = P14_79350; ({ const Value t196480[] = {T4_79357, Value(22.0), Value(33.0), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)})})}; invoke(t196479, NM(192), SITE(122712), t196480, uint32_t(4)); }); });
(void)({ const Value t196481 = P14_79350; ({ const Value t196482[] = {T4_79357, Value(0.35), TX(1408), Value(0.9)}; invoke(t196481, NM(156), SITE(122713), t196482, uint32_t(4)); }); });
(void)({ const Value t196483 = P14_79350; ({ const Value t196484[] = {TX(2329), TX(11822), listed({Value(150.0), Value(156.0), Value(152.0)})}; invoke(t196483, NM(217), SITE(122714), t196484, uint32_t(3)); }); });
(void)({ const Value t196485 = P14_79350; ({ const Value t196486[] = {TX(11822), Value(0.35), TX(1408), Value(0.9)}; invoke(t196485, NM(1709), SITE(122715), t196486, uint32_t(4)); }); });
Value Q_79358 = TX(11823);
(void)({ const Value t196487 = P14_79350; ({ const Value t196488[] = {Q_79358, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t196487, NM(154), SITE(122716), t196488, uint32_t(2)); }); });
(void)({ const Value t196489 = P14_79350; ({ const Value t196490[] = {Q_79358, Value(25.0), Value(47.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.7), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)})})}; invoke(t196489, NM(192), SITE(122717), t196490, uint32_t(4)); }); });
(void)({ const Value t196491 = P14_79350; ({ const Value t196492[] = {Q_79358, Value(0.4), TX(1408), Value(0.9)}; invoke(t196491, NM(156), SITE(122718), t196492, uint32_t(4)); }); });
for (Walk t196493(listed({listed({Value((-6.8)), Value(40.6)}), listed({Value(6.8), Value(40.6)}), listed({Value(0.0), Value(30.8)})})); t196493.next();) { const Value t196494 = listOf(t196493.now()); Value x_79363 = element(t196494, 0.0); Value y_79364 = element(t196494, 1.0);
(void)({ const Value t196495 = P14_79350; ({ const Value t196496[] = {x_79363, y_79364, Value(4.7), Value(4.7), Value(false)}; invoke(t196495, NM(709), SITE(122719), t196496, uint32_t(5)); }); });
}
(void)({ const Value t196497 = P14_79350; ({ const Value t196498[] = {TX(11824), Value(0.4), TX(2299), Value(0.26)}; invoke(t196497, NM(1709), SITE(122720), t196498, uint32_t(4)); }); });
return undefined;
}
// bonnet 117471
Value w13444(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79436 = c[0]; 
Value d_79437 = ({ const Value t197033[] = {TX(11931)}; call(G.shut_3318, undefined, t197033, uint32_t(1)); });
(void)({ const Value t197034 = P14_79436; ({ const Value t197035[] = {d_79437}; invoke(t197034, NM(154), SITE(122915), t197035, uint32_t(1)); }); });
(void)({ const Value t197036 = P14_79436; ({ const Value t197037[] = {d_79437, Value((-34.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.5), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t197036, NM(192), SITE(122916), t197037, uint32_t(4)); }); });
for (Walk t197038(listed({listed({Value((-8.0)), Value(18.0), Value((-2.0)), Value(15.0)}), listed({Value(30.0), Value(56.0), Value(33.0), Value(50.0)})})); t197038.next();) { const Value t197039 = listOf(t197038.now()); Value a2_79438 = element(t197039, 0.0); Value b_79439 = element(t197039, 1.0); Value c2_79440 = element(t197039, 2.0); Value e_79441 = element(t197039, 3.0);
{
(void)({ const Value t197040 = P14_79436; ({ const Value t197041[] = {({ const Value t197042[] = {glue({a2_79438, TX(11932), b_79439, TX(11933), e_79441, TX(11934), c2_79440, TX(11935)})}; call(G.shut_3318, undefined, t197042, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t197040, NM(154), SITE(122917), t197041, uint32_t(2)); }); });
(void)({ const Value t197043 = P14_79436; ({ const Value t197044[] = {glue({TX(2295), add(a2_79438, Value(2.0)), TX(11936), Value((num(b_79439) - 1.0)), TX(11937), add(a2_79438, Value(3.0)), TX(11938), Value((num(b_79439) - 2.0)), TX(11939)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t197043, NM(156), SITE(122918), t197044, uint32_t(4)); }); });
}
}
(void)({ const Value t197045 = P14_79436; ({ const Value t197046[] = {({ const Value t197047[] = {TX(11940)}; call(G.run4_3319, undefined, t197047, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.5)}; invoke(t197045, NM(156), SITE(122919), t197046, uint32_t(4)); }); });
(void)({ const Value t197048 = P14_79436; ({ const Value t197049[] = {({ const Value t197050[] = {Value((-36.0)), Value((-14.7)), Value(5.0), Value(0.7)}; call(G.ov2_3320, undefined, t197050, uint32_t(4)); }), TX(1551), Value(0.3)}; invoke(t197048, NM(154), SITE(122920), t197049, uint32_t(3)); }); });
(void)({ const Value t197051 = P14_79436; ({ const Value t197052[] = {({ const Value t197053[] = {Value(87.0), Value((-14.7)), Value(5.0), Value(0.7)}; call(G.ov2_3320, undefined, t197053, uint32_t(4)); }), TX(1551), Value(0.3)}; invoke(t197051, NM(154), SITE(122921), t197052, uint32_t(3)); }); });
return undefined;
}
// draw 119443
Value w13538(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80013 = c[0]; Value L2_80014 = c[1]; Value X_80015 = c[2]; 
const Value t200877 = listOf(({ const Value t200876[] = {P14_80013, L2_80014, X_80015, made(SHAPE(1899), {Value(0.86), Value(0.8), Value(8.0), Value(8.0), Value(4.0), Value(0.7), Value(0.5), Value(0.1), Value(0.42)})}; call(G.plain9_3494, undefined, t200876, uint32_t(4)); })); Value x_80016 = element(t200877, 0.0); Value y_80017 = element(t200877, 1.0);
(void)({ const Value t200878[] = {P14_80013, Value((num(x_80016) * 0.7)), Value((num(x_80016) * 0.5)), Value(0.0), Value((num(y_80017) - 2.0)), Value(1.0), Value(7.0)}; call(G.swell_3480, undefined, t200878, uint32_t(7)); });
(void)({ const Value t200879[] = {P14_80013, ({ const Value t200880[] = {Value((num(x_80016) * 0.9)), Value(0.0), Value((num(x_80016) * 0.86)), Value((num(y_80017) - 12.0))}; call(G.two5_3491, undefined, t200880, uint32_t(4)); }), Value(0.18)}; call(G.fold_3485, undefined, t200879, uint32_t(3)); });
return undefined;
}
// from2 119873
Value w13586(const Call& c) { Globals& G = *now_; (void)c;     Value n3_80257 = c[0]; 
(void)(G.ids_3502 = n3_80257);
return undefined;
}
// hear 120093
Value w13612(const Call& c) { (void)c;     Value k_80340 = c[0]; Value n3_80341 = c[1]; Value q2_80342 = c[2]; Value up6_80343 = c[3]; 
Box* on13_80344 = box(Value(false));
(void)({ const Value t201738 = Value(function(w13613, "", 1, {n3_80341, Value(reinterpret_cast<uint64_t>(on13_80344), 0), up6_80343, q2_80342}, 2)); set(k_80340, NM(3011), t201738, SITE(124609)); t201738; });
return undefined;
}
// spot 122046
Value w13796(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_81435 = c[0]; Value r_81436 = c[1]; Value c2_81437 = c[2]; Value a2_81438 = c[3]; Value flat9_81439 = c[4]; 
Value l_81440 = get(self, NM(3067), SITE(127045)); Value i_81441 = get(self, NM(3069), SITE(127046));
if ((({ Value t204540 = add(i_81441, Value(54.0)); less(t204540, lengthOf(l_81440, SITE(127047)), 1); }) || less(a2_81438, Value(0.01), 0))) {
return undefined;
}
Value e_81442 = get(self, NM(772), SITE(127048)); double x_81443 = ({ Value t204541 = element(p_81435, 0.0); (num(t204541) - num(element(e_81442, 0.0))); }); double y_81444 = ({ Value t204542 = element(p_81435, 1.0); (num(t204542) - num(element(e_81442, 1.0))); }); double z_81445 = ({ Value t204543 = element(p_81435, 2.0); (num(t204543) - num(element(e_81442, 2.0))); });
if ((({ double t204544 = (x_81443 * num(element(get(self, NM(2227), SITE(127049)), 0.0))); (t204544 + (z_81445 * num(element(get(self, NM(2227), SITE(127050)), 2.0)))); }) < 0.5)) {
return undefined;
}
Value X_81446 = (truthy(flat9_81439) ? listed({r_81436, Value(0.0), Value(0.0)}) : listed({Value((num(element(get(self, NM(1438), SITE(127051)), 0.0)) * num(r_81436))), Value(0.0), Value((num(element(get(self, NM(1438), SITE(127052)), 2.0)) * num(r_81436)))})); Value Y_81447 = (truthy(flat9_81439) ? listed({Value(0.0), Value((num(element(flat9_81439, 1.0)) * num(r_81436))), r_81436}) : listed({Value(0.0), r_81436, Value(0.0)}));
if (truthy(flat9_81439)) {
(void)({ const double t204545 = (num(element(flat9_81439, 0.0)) * num(r_81436)); put(X_81446, Value(1.0), Value(t204545)); t204545; });
}
Value j_81448 = i_81441;
for (Walk t204546(G.CORN2_3595); t204546.next();) { const Value t204547 = listOf(t204546.now()); Value u_81449 = element(t204547, 0.0); Value v_81450 = element(t204547, 1.0);
{
(void)({ double t204551 = ({ const double t204549 = num(j_81448); j_81448 = Value((t204549 + 1.0)); t204549; }); ({ const double t204550 = ({ double t204548 = (x_81443 + (num(element(X_81446, 0.0)) * num(u_81449))); (t204548 + (num(element(Y_81447, 0.0)) * num(v_81450))); }); put(l_81440, Value(t204551), Value(t204550)); t204550; }); });
(void)({ double t204555 = ({ const double t204553 = num(j_81448); j_81448 = Value((t204553 + 1.0)); t204553; }); ({ const double t204554 = ({ double t204552 = (y_81444 + (num(element(X_81446, 1.0)) * num(u_81449))); (t204552 + (num(element(Y_81447, 1.0)) * num(v_81450))); }); put(l_81440, Value(t204555), Value(t204554)); t204554; }); });
(void)({ double t204559 = ({ const double t204557 = num(j_81448); j_81448 = Value((t204557 + 1.0)); t204557; }); ({ const double t204558 = ({ double t204556 = (z_81445 + (num(element(X_81446, 2.0)) * num(u_81449))); (t204556 + (num(element(Y_81447, 2.0)) * num(v_81450))); }); put(l_81440, Value(t204559), Value(t204558)); t204558; }); });
(void)({ const Value t204561 = u_81449; put(l_81440, Value(({ const double t204560 = num(j_81448); j_81448 = Value((t204560 + 1.0)); t204560; })), t204561); t204561; });
(void)({ const Value t204563 = v_81450; put(l_81440, Value(({ const double t204562 = num(j_81448); j_81448 = Value((t204562 + 1.0)); t204562; })), t204563); t204563; });
(void)({ double t204566 = ({ const double t204564 = num(j_81448); j_81448 = Value((t204564 + 1.0)); t204564; }); ({ const Value t204565 = element(c2_81437, 0.0); put(l_81440, Value(t204566), t204565); t204565; }); });
(void)({ double t204569 = ({ const double t204567 = num(j_81448); j_81448 = Value((t204567 + 1.0)); t204567; }); ({ const Value t204568 = element(c2_81437, 1.0); put(l_81440, Value(t204569), t204568); t204568; }); });
(void)({ double t204572 = ({ const double t204570 = num(j_81448); j_81448 = Value((t204570 + 1.0)); t204570; }); ({ const Value t204571 = element(c2_81437, 2.0); put(l_81440, Value(t204572), t204571); t204571; }); });
(void)({ const Value t204574 = a2_81438; put(l_81440, Value(({ const double t204573 = num(j_81448); j_81448 = Value((t204573 + 1.0)); t204573; })), t204574); t204574; });
}
}
(void)({ const Value t204575 = j_81448; set(self, NM(3069), t204575, SITE(127053)); t204575; });
return undefined;
}
// bar 122782
Value w13876(const Call& c) { Globals& G = *now_; (void)c;     Value p_81878 = c[0]; Value x_81879 = c[1]; Value y_81880 = c[2]; Value w_81881 = c[3]; Value h4_81882 = c[4]; Value f3_81883 = c[5]; Value on13_81884 = c[6]; Value t205930 = c[7]; if (t205930.undef()) t205930 = TX(2519); Value off3_81885 = t205930; 
(void)({ const Value t205931 = p_81878; ({ const Value t205932[] = {x_81879, y_81880, w_81881, h4_81882, off3_81885}; invoke(t205931, NM(227), SITE(128336), t205932, uint32_t(5)); }); });
(void)({ const Value t205933 = p_81878; ({ const Value t205934[] = {x_81879, y_81880, Value((num(w_81881) * num(({ const Value t205935[] = {f3_81883}; call(G.clamp11_3597, undefined, t205935, uint32_t(1)); })))), h4_81882, on13_81884}; invoke(t205933, NM(227), SITE(128337), t205934, uint32_t(5)); }); });
return undefined;
}
// on 123026
Value w13898(const Call& c) { Globals& G = *now_; (void)c;     Value p_82011 = c[0]; Value v_82012 = c[1]; Value t_82013 = c[2]; 
double f3_82014 = ({ Value t206129 = get(v_82012, NM(28), SITE(128495)); (num(t206129) / num(get(v_82012, NM(252), SITE(128496)))); }); double R3_82015 = ({ Value t206130 = get(v_82012, NM(1067), SITE(128497)); (num(t206130) / num(get(v_82012, NM(252), SITE(128498)))); });
for (Walk t206131(listed({Value((-1.0)), Value(1.0)})); t206131.next();) { Value m3_82016 = t206131.now();
{ double i_82017 = 0.0;
for (; (i_82017 < 16.0); (i_82017 = (i_82017 + 1.0))) {
{
double g_82018 = ((i_82017 + 0.5) / 16.0); double y_82019 = (7.6 - (i_82017 * 0.92)); double x02_82020 = (num(m3_82016) * (6.6 + (std::sin((g_82018 * 2.6)) * 3.4))); double w_82021 = 2.1;
(void)({ const Value t206133 = p_82011; ({ const Value t206134[] = {Value((less(m3_82016, Value(0.0), 1) ? x02_82020 : (x02_82020 - w_82021))), Value(y_82019), Value(w_82021), Value(0.68), ((g_82018 < f3_82014) ? ((g_82018 >= R3_82015) ? TX(5120) : TX(12689)) : ((g_82018 >= R3_82015) ? TX(12690) : TX(12691)))}; invoke(t206133, NM(227), SITE(128499), t206134, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t206135 = p_82011; ({ const Value t206136[] = {get(v_82012, NM(57), SITE(128500)), Value(0.0), Value((-4.0)), Value(5.0), TX(12692), made(SHAPE(995), {Value(0.62), Value(0.15), Value(0.5)})}; invoke(t206135, NM(2380), SITE(128501), t206136, uint32_t(6)); }); });
(void)({ const Value t206137 = p_82011; ({ const Value t206138[] = {get(v_82012, NM(867), SITE(128502)), Value(0.0), Value(2.9), Value(4.0), TX(252), G.DIN2_3605}; invoke(t206137, NM(2380), SITE(128503), t206138, uint32_t(6)); }); });
(void)({ const Value t206139 = p_82011; ({ const Value t206140[] = {get(G.U_107, NM(86), SITE(128504)), Value(0.0), Value(6.4), Value(1.15), TX(12681)}; invoke(t206139, NM(3037), SITE(128505), t206140, uint32_t(5)); }); });
return undefined;
}
// paint 123362
Value w13937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_82159 = c[0]; const Value t206411 = c[1]; needObject(t206411); Value tone3_82160 = get(t206411, NM(248), SITE(128755)); Value t206412 = get(t206411, NM(280), SITE(128756)); if (t206412.undef()) t206412 = Value(0.0); Value glow3_82161 = t206412; Value t206413 = get(t206411, NM(171), SITE(128757)); if (t206413.undef()) t206413 = Value(1.0); Value on13_82162 = t206413; Value kc_82163 = get(t206411, NM(3120), SITE(128758)); Value k_82164 = get(t206411, NM(107), SITE(128759)); Value hid_82165 = get(t206411, NM(1645), SITE(128760)); 
Value p_82166 = get(self, NM(571), SITE(128761));
(void)({ const Value t206414 = x_82159; set(p_82166, NM(0), t206414, SITE(128762)); t206414; });
(void)({ const Value t206415 = k_82164; set(p_82166, NM(107), t206415, SITE(128763)); t206415; });
(void)({ const Value t206416 = kc_82163; set(p_82166, NM(3120), t206416, SITE(128764)); t206416; });
(void)({ const Value t206417 = self; invoke(t206417, NM(830), SITE(128765), nullptr, uint32_t(0)); });
Value ink_82168 = Value(function(w13940, "ink", 3, {tone3_82160, glow3_82161}, 2));
(void)({ const Value t206418 = Value(array()); set(self, NM(1203), t206418, SITE(128766)); t206418; });
for (Walk t206419(get(self, NM(190), SITE(128767))); t206419.next();) { Value c2_82178 = t206419.now();
{
if (truthy(({ Value t206421; t206421 = ({ const Value t206422 = hid_82165; if (t206422.none()) goto L206420; ({ const Value t206423[] = {c2_82178}; call(t206422, undefined, t206423, uint32_t(1)); }); }); L206420: t206421; }))) {
continue;
}
if (truthy(get(c2_82178, NM(513), SITE(128768)))) {
{
(void)({ const Value t206427 = listed({f13940(({ const Value t206424 = get(c2_82178, NM(820), SITE(128769)); truthy(t206424) ? t206424 : TX(196); }), undefined, undefined, tone3_82160, glow3_82161), ({ Value t206426 = ({ const Value t206425 = get(c2_82178, NM(1467), SITE(128770)); truthy(t206425) ? t206425 : TX(196); }); f13940(t206426, get(c2_82178, NM(1467), SITE(128771)), undefined, tone3_82160, glow3_82161); })}); set(c2_82178, NM(1189), t206427, SITE(128772)); t206427; });
continue;
}
}
const Value t206428 = c2_82178; needObject(t206428); Value X_82179 = get(t206428, NM(0), SITE(128773)); Value Y_82180 = get(t206428, NM(198), SITE(128774)); Value r_82181 = get(t206428, NM(97), SITE(128775)); Value I2_82182 = ({ const Value t206430 = ({ Value t206429 = get(c2_82178, NM(196), SITE(128776)); f13940(t206429, get(c2_82178, NM(86), SITE(128777)), undefined, tone3_82160, glow3_82161); }); set(c2_82178, NM(2428), t206430, SITE(128778)); t206430; }); Value N8_82183 = ({ const Value t206431 = get(c2_82178, NM(86), SITE(128779)); truthy(t206431) ? t206431 : (truthy(get(c2_82178, NM(3123), SITE(128781))) ? null : get(c2_82178, NM(196), SITE(128780))); }); Value F6_82184 = get(c2_82178, NM(3123), SITE(128782));
(void)({ const Value t206435 = listed({({ Value t206433 = get(c2_82178, NM(3124), SITE(128783)); f13940(t206433, (truthy(glow3_82161) ? ({ const Value t206432 = get(c2_82178, NM(3125), SITE(128784)); truthy(t206432) ? t206432 : get(c2_82178, NM(3124), SITE(128785)); }) : null), undefined, tone3_82160, glow3_82161); }), f13940((truthy(({ const Value t206434 = get(c2_82178, NM(3123), SITE(128786)); truthy(t206434) ? t206434 : Value(equal(get(c2_82178, NM(3124), SITE(128787)), TX(5033))); })) ? TX(231) : TX(3832)), undefined, undefined, tone3_82160, glow3_82161), I2_82182}); set(c2_82178, NM(1189), t206435, SITE(128788)); t206435; });
Value face4_82185 = Value(function(w13941, "face4", 2, {x_82159, X_82179, Y_82180, r_82181, ink_82168, F6_82184, tone3_82160, glow3_82161}, 2));
if (equal(get(c2_82178, NM(107), SITE(128789)), TX(12706))) {
{
if (!equal(get(c2_82178, NM(1467), SITE(128790)), Value(0.0))) {
{
(void)({ const Value t206436 = p_82166; ({ const Value t206437[] = {Value((num(X_82179) - (num(get(c2_82178, NM(32), SITE(128791))) / 2.0))), Value((num(Y_82180) - (num(get(c2_82178, NM(155), SITE(128792))) / 2.0))), get(c2_82178, NM(32), SITE(128793)), get(c2_82178, NM(155), SITE(128794)), Value(0.5), (truthy(get(c2_82178, NM(1467), SITE(128799))) ? (truthy(on13_82162) ? ({ Value t206439 = get(c2_82178, NM(1467), SITE(128795)); f13940(t206439, ({ const Value t206438 = get(c2_82178, NM(3126), SITE(128796)); truthy(t206438) ? t206438 : get(c2_82178, NM(1467), SITE(128797)); }), undefined, tone3_82160, glow3_82161); }) : f13940(get(c2_82178, NM(820), SITE(128798)), undefined, undefined, tone3_82160, glow3_82161)) : f13940(TX(5466), undefined, undefined, tone3_82160, glow3_82161))}; invoke(t206436, NM(204), SITE(128800), t206437, uint32_t(6)); }); });
(void)({ Value t206441 = get(p_82166, NM(0), SITE(128801)); ({ const Value t206440 = f13940(TX(12708), undefined, undefined, tone3_82160, glow3_82161); set(t206441, NM(131), t206440, SITE(128802)); t206440; }); });
(void)({ const double t206442 = 0.15; set(get(p_82166, NM(0), SITE(128803)), NM(135), Value(t206442), SITE(128804)); t206442; });
(void)({ const Value t206443 = get(p_82166, NM(0), SITE(128805)); invoke(t206443, NM(136), SITE(128806), nullptr, uint32_t(0)); });
}
}
continue;
}
}
if (equal(get(c2_82178, NM(107), SITE(128807)), TX(12707))) {
{
(void)({ const Value t206444 = self; ({ const Value t206445[] = {p_82166, c2_82178, ink_82168, on13_82162}; invoke(t206444, NM(2463), SITE(128808), t206445, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_82178, NM(204), SITE(128809)))) {
{
(void)({ const Value t206446 = p_82166; ({ const Value t206447[] = {Value((num(X_82179) - (num(element(get(c2_82178, NM(204), SITE(128810)), 0.0)) / 2.0))), Value((num(Y_82180) - (num(element(get(c2_82178, NM(204), SITE(128811)), 1.0)) / 2.0))), element(get(c2_82178, NM(204), SITE(128812)), 0.0), element(get(c2_82178, NM(204), SITE(128813)), 1.0), Value(0.5), ({ Value t206451 = element(get(c2_82178, NM(99), SITE(128814)), 1.0); f13940(t206451, ({ Value t206449; t206449 = ({ const Value t206450 = F6_82184; if (t206450.none()) goto L206448; element(t206450, 1.0); }); L206448: t206449; }), undefined, tone3_82160, glow3_82161); })}; invoke(t206446, NM(204), SITE(128815), t206447, uint32_t(6)); }); });
(void)({ const Value t206452 = f13940(TX(5174), undefined, undefined, tone3_82160, glow3_82161); set(x_82159, NM(131), t206452, SITE(128816)); t206452; });
(void)({ const double t206453 = 0.15; set(x_82159, NM(135), Value(t206453), SITE(128817)); t206453; });
(void)({ const Value t206454 = x_82159; invoke(t206454, NM(136), SITE(128818), nullptr, uint32_t(0)); });
(void)({ const Value t206455 = x_82159; invoke(t206455, NM(54), SITE(128819), nullptr, uint32_t(0)); });
(void)({ const Value t206456 = p_82166; ({ const Value t206457[] = {listed({Value((num(X_82179) - (num(element(get(c2_82178, NM(204), SITE(128820)), 0.0)) / 2.0))), Value((num(Y_82180) - (num(element(get(c2_82178, NM(204), SITE(128821)), 1.0)) / 2.0))), add(X_82179, Value((num(element(get(c2_82178, NM(204), SITE(128822)), 0.0)) / 2.0))), Value((num(Y_82180) - (num(element(get(c2_82178, NM(204), SITE(128823)), 1.0)) / 2.0))), add(X_82179, Value((num(element(get(c2_82178, NM(204), SITE(128824)), 0.0)) / 2.0))), add(Y_82180, Value((num(element(get(c2_82178, NM(204), SITE(128825)), 1.0)) / 2.0))), Value((num(X_82179) - (num(element(get(c2_82178, NM(204), SITE(128826)), 0.0)) / 2.0))), add(Y_82180, Value((num(element(get(c2_82178, NM(204), SITE(128827)), 1.0)) / 2.0)))})}; invoke(t206456, NM(202), SITE(128828), t206457, uint32_t(1)); }); });
(void)({ const Value t206458 = x_82159; invoke(t206458, NM(254), SITE(128829), nullptr, uint32_t(0)); });
(void)({ const Value t206459 = self; ({ const Value t206460[] = {p_82166, c2_82178, ink_82168}; invoke(t206459, NM(128), SITE(128830), t206460, uint32_t(3)); }); });
(void)({ const Value t206461 = x_82159; invoke(t206461, NM(61), SITE(128831), nullptr, uint32_t(0)); });
if (((num(kc_82163) * num(element(get(c2_82178, NM(204), SITE(128832)), 1.0))) > 15.0)) {
(void)({ const Value t206462 = self; ({ const Value t206463[] = {p_82166, c2_82178, ink_82168}; invoke(t206462, NM(3127), SITE(128833), t206463, uint32_t(3)); }); });
}
continue;
}
}
if ((!truthy(get(c2_82178, NM(240), SITE(128834))) && !truthy(get(c2_82178, NM(1172), SITE(128835))))) {
{
if (equal(get(c2_82178, NM(182), SITE(128836)), TX(1407))) {
{
Value g_82189 = ({ const Value t206464 = x_82159; ({ const Value t206465[] = {Value((num(X_82179) - (num(r_82181) * 0.6))), Value((num(Y_82180) - num(r_82181))), add(X_82179, Value((num(r_82181) * 0.6))), add(Y_82180, r_82181)}; invoke(t206464, NM(225), SITE(128837), t206465, uint32_t(4)); }); });
(void)({ const Value t206466 = listed({listed({Value(0.0), TX(12709)}), listed({Value(0.24), TX(5117)}), listed({Value(0.45), TX(5183)}), listed({Value(0.6), TX(5589)}), listed({Value(0.8), TX(12710)}), listed({Value(1.0), TX(12711)})}); ({ const Value t206467[] = {Value(function(w13942, "", 1, {g_82189, ink_82168, tone3_82160, glow3_82161}, 2))}; invoke(t206466, NM(12), SITE(128838), t206467, uint32_t(1)); }); });
(void)({ const Value t206468 = p_82166; ({ const Value t206469[] = {X_82179, Y_82180, Value((num(r_82181) * 1.12)), g_82189}; invoke(t206468, NM(207), SITE(128839), t206469, uint32_t(4)); }); });
(void)({ const Value t206470 = p_82166; ({ const Value t206471[] = {X_82179, Y_82180, Value((num(r_82181) * 1.02)), f13940(TX(4804), undefined, undefined, tone3_82160, glow3_82161)}; invoke(t206470, NM(207), SITE(128840), t206471, uint32_t(4)); }); });
}
} else {
if ((equal(get(c2_82178, NM(182), SITE(128841)), TX(2317)) || equal(get(c2_82178, NM(182), SITE(128842)), TX(6737)))) {
{
Value g_82192 = ({ const Value t206472 = x_82159; ({ const Value t206473[] = {X_82179, Value((num(Y_82180) - num(r_82181))), X_82179, add(Y_82180, r_82181)}; invoke(t206472, NM(225), SITE(128843), t206473, uint32_t(4)); }); });
(void)({ const Value t206474 = listed({listed({Value(0.0), TX(12712)}), listed({Value(0.5), TX(4784)}), listed({Value(1.0), TX(12713)})}); ({ const Value t206475[] = {Value(function(w13943, "", 1, {g_82192, ink_82168, tone3_82160, glow3_82161}, 2))}; invoke(t206474, NM(12), SITE(128844), t206475, uint32_t(1)); }); });
(void)({ const Value t206476 = p_82166; ({ const Value t206477[] = {X_82179, Y_82180, Value((num(r_82181) * (equal(get(c2_82178, NM(182), SITE(128845)), TX(6737)) ? 1.045 : 1.07))), g_82192}; invoke(t206476, NM(207), SITE(128846), t206477, uint32_t(4)); }); });
(void)({ const Value t206478 = p_82166; ({ const Value t206479[] = {X_82179, Y_82180, Value((num(r_82181) * 0.995)), f13940(TX(4787), undefined, undefined, tone3_82160, glow3_82161)}; invoke(t206478, NM(207), SITE(128847), t206479, uint32_t(4)); }); });
}
} else {
if (equal(get(c2_82178, NM(182), SITE(128848)), TX(1408))) {
{
(void)({ const Value t206480 = p_82166; ({ const Value t206481[] = {X_82179, Y_82180, Value((num(r_82181) * 1.06)), f13940(TX(4787), undefined, undefined, tone3_82160, glow3_82161)}; invoke(t206480, NM(207), SITE(128849), t206481, uint32_t(4)); }); });
(void)({ const Value t206482 = p_82166; ({ const Value t206483[] = {X_82179, Y_82180, Value((num(r_82181) * 1.045)), Value((num(r_82181) * 0.025)), f13940(TX(4981), undefined, undefined, tone3_82160, glow3_82161)}; invoke(t206482, NM(306), SITE(128850), t206483, uint32_t(5)); }); });
}
} else {
if (equal(get(c2_82178, NM(182), SITE(128851)), TX(12714))) {
{
(void)({ const Value t206484 = p_82166; ({ const Value t206485[] = {X_82179, Y_82180, Value((num(r_82181) * 1.05)), f13940(TX(4787), undefined, undefined, tone3_82160, glow3_82161)}; invoke(t206484, NM(207), SITE(128852), t206485, uint32_t(4)); }); });
(void)({ const Value t206486 = p_82166; ({ const Value t206487[] = {X_82179, Y_82180, Value((num(r_82181) * 1.03)), Value(({ double t206488 = (num(r_82181) * 0.03); Jmax(t206488, (0.8 / num(kc_82163))); })), f13940(TX(12715), undefined, undefined, tone3_82160, glow3_82161)}; invoke(t206486, NM(306), SITE(128853), t206487, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t206489 = p_82166; ({ const Value t206490[] = {X_82179, Y_82180, r_82181, ({ Arr* t206491 = array(1); spread(t206491, get(c2_82178, NM(99), SITE(128854))); const Value t206491r = call(face4_82185, undefined, t206491->a, uint32_t(t206491->n)); keep(t206491); t206491r; })}; invoke(t206489, NM(207), SITE(128855), t206490, uint32_t(4)); }); });
if (equal(get(c2_82178, NM(182), SITE(128856)), TX(494))) {
(void)({ const Value t206492 = p_82166; ({ const Value t206493[] = {X_82179, Y_82180, r_82181, Value(Jmax(0.14, (0.7 / num(kc_82163)))), f13940(TX(12716), undefined, undefined, tone3_82160, glow3_82161)}; invoke(t206492, NM(306), SITE(128857), t206493, uint32_t(5)); }); });
}
if (truthy(get(c2_82178, NM(314), SITE(128858)))) {
{
(void)({ const Value t206494 = x_82159; invoke(t206494, NM(54), SITE(128859), nullptr, uint32_t(0)); });
(void)({ const Value t206495 = x_82159; invoke(t206495, NM(132), SITE(128860), nullptr, uint32_t(0)); });
(void)({ const Value t206496 = x_82159; ({ const Value t206497[] = {X_82179, Y_82180, Value((num(r_82181) * 0.97)), Value(0.0), Value(G.TAU55_3596)}; invoke(t206496, NM(146), SITE(128861), t206497, uint32_t(5)); }); });
(void)({ const Value t206498 = x_82159; invoke(t206498, NM(254), SITE(128862), nullptr, uint32_t(0)); });
(void)({ const Value t206499 = p_82166; ({ const Value t206500[] = {Value((num(X_82179) - num(r_82181))), add(Y_82180, Value((num(r_82181) * 0.25))), Value((2.0 * num(r_82181))), r_82181, f13940(get(c2_82178, NM(314), SITE(128863)), undefined, undefined, tone3_82160, glow3_82161)}; invoke(t206499, NM(227), SITE(128864), t206500, uint32_t(5)); }); });
(void)({ const Value t206501 = x_82159; invoke(t206501, NM(61), SITE(128865), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(get(c2_82178, NM(107), SITE(128866)), TX(12669))) {
{
{ double i_82196 = 0.0;
for (; (i_82196 < 12.0); (i_82196 = (i_82196 + 1.0))) {
{
double a2_82197 = (({ double t206503 = i_82196; (t206503 * G.TAU55_3596); }) / 12.0); double C3_82198 = std::cos(a2_82197); double s2_82199 = std::sin(a2_82197); double w_82200 = ({ double t206504 = (num(r_82181) * (truthy(Jmod(i_82196, 3.0)) ? 0.035 : 0.06)); Jmax(t206504, (0.7 / num(kc_82163))); });
(void)({ const Value t206505 = p_82166; ({ const Value t206506[] = {I2_82182, Value(w_82200), add(X_82179, Value(((C3_82198 * num(r_82181)) * 0.92))), add(Y_82180, Value(((s2_82199 * num(r_82181)) * 0.92))), add(X_82179, Value(({ double t206507 = (C3_82198 * num(r_82181)); (t206507 * (truthy(Jmod(i_82196, 3.0)) ? 0.8 : 0.72)); }))), add(Y_82180, Value(({ double t206508 = (s2_82199 * num(r_82181)); (t206508 * (truthy(Jmod(i_82196, 3.0)) ? 0.8 : 0.72)); })))}; invoke(t206505, NM(195), SITE(128867), t206506, uint32_t(6)); }); });
}
} }
double h4_82195 = (5.2 / num(kc_82163));
if ((h4_82195 < (num(r_82181) * 0.34))) {
for (Walk t206509(listed({listed({TX(12717), Value((-90.0))}), listed({TX(7004), Value(0.0)}), listed({TX(4771), Value(90.0)}), listed({TX(36), Value(180.0)})})); t206509.next();) { const Value t206510 = listOf(t206509.now()); Value s2_82201 = element(t206510, 0.0); Value a2_82202 = element(t206510, 1.0);
(void)({ const Value t206511 = self; ({ const Value t206512[] = {p_82166, s2_82201, add(X_82179, Value(({ double t206513 = std::cos(((num(a2_82202) * M_PI) / 180.0)); (t206513 * ((num(r_82181) * 0.7) - (h4_82195 * 0.55))); }))), add(Y_82180, Value(({ double t206514 = std::sin(((num(a2_82202) * M_PI) / 180.0)); (t206514 * ((num(r_82181) * 0.7) - (h4_82195 * 0.55))); }))), Value(h4_82195), I2_82182, get(c2_82178, NM(92), SITE(128868))}; invoke(t206511, NM(3128), SITE(128869), t206512, uint32_t(7)); }); });
}
}
(void)({ const Value t206515 = self; ({ const Value t206516[] = {x_82159, c2_82178}; invoke(t206515, NM(424), SITE(128870), t206516, uint32_t(2)); }); });
continue;
}
}
if (equal(get(c2_82178, NM(107), SITE(128871)), TX(790))) {
continue;
}
if (truthy(get(c2_82178, NM(1852), SITE(128872)))) {
(void)({ const Value t206517 = self; ({ const Value t206518[] = {p_82166, c2_82178, ink_82168, on13_82162}; invoke(t206517, NM(1921), SITE(128873), t206518, uint32_t(4)); }); });
} else {
{
(void)({ const Value t206519 = self; ({ const Value t206520[] = {p_82166, c2_82178, ink_82168}; invoke(t206519, NM(128), SITE(128874), t206520, uint32_t(3)); }); });
(void)({ const Value t206521 = self; ({ const Value t206522[] = {p_82166, c2_82178, ink_82168}; invoke(t206521, NM(3127), SITE(128875), t206522, uint32_t(3)); }); });
}
}
if (((!truthy(get(c2_82178, NM(240), SITE(128876))) && !truthy(get(c2_82178, NM(1172), SITE(128877)))) && !equal(get(c2_82178, NM(182), SITE(128878)), TX(494)))) {
(void)({ const Value t206523 = self; ({ const Value t206524[] = {x_82159, c2_82178}; invoke(t206523, NM(424), SITE(128879), t206524, uint32_t(2)); }); });
}
}
}
return undefined;
}
// at11 123510
Value w13949(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value c2_82214 = c.fn->held_()[0]; Box* h4_82236 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double ro_82226 = num(c.fn->held_()[2]); const Value r_82219 = c.fn->held_()[3]; const Value X_82217 = c.fn->held_()[4]; const Value Y_82218 = c.fn->held_()[5]; const Value far6_82239 = c.fn->held_()[6];  Value v_82261 = c[0]; 
Value s2_82262 = Value(toStr(Value(Jround((num(v_82261) / num(get(c2_82214, NM(2441), SITE(129014)))))))); Value a2_82263 = ({ const Value t206692 = self; ({ const Value t206693[] = {c2_82214, v_82261}; invoke(t206692, NM(3129), SITE(129015), t206693, uint32_t(2)); }); }); double C3_82264 = std::cos(num(a2_82263)); double q2_82265 = std::sin(num(a2_82263)); double wd_82266 = f13948(s2_82262, far6_82239, c2_82214, h4_82236); double ext_82267 = Jmin(((wd_82266 / 2.0) / Jmax(0.001, std::fabs(C3_82264))), ((num(h4_82236->v) / 2.0) / Jmax(0.001, std::fabs(q2_82265)))); double R3_82268 = ({ double t206695 = (ro_82226 - (num(r_82219) * 0.165)); (t206695 - num(({ const Value t206694[] = {Value(ext_82267), Value((Jhypot(wd_82266, num(h4_82236->v)) / 2.0)), Value(0.35)}; call(G.mix8_3598, undefined, t206694, uint32_t(3)); }))); });
return listed({s2_82262, add(X_82217, Value((C3_82264 * R3_82268))), add(Y_82218, Value((q2_82265 * R3_82268))), Value(wd_82266), v_82261});
}
// before 124136
Value w14028(const Call& c) { (void)c;     Value D9_82693 = c[0]; Value P14_82694 = c[1]; Value far6_82695 = c[2]; 
if (truthy(far6_82695)) {
return undefined;
}
for (Walk t207686(listed({Value(8.4), Value((-11.4))})); t207686.next();) { Value v_82696 = t207686.now();
{
(void)({ const Value t207687 = P14_82694; ({ const Value t207688[] = {({ const Value t207689 = D9_82693; ({ const Value t207690[] = {listed({listed({Value(58.0), Value((num(v_82696) - 1.0))}), listed({Value(78.0), v_82696})}), Value(false)}; invoke(t207689, NM(571), SITE(129720), t207690, uint32_t(2)); }); }), Value(1.6), TX(1408), Value(0.8)}; invoke(t207687, NM(156), SITE(129721), t207688, uint32_t(4)); }); });
(void)({ const Value t207691 = P14_82694; ({ const Value t207692[] = {({ const Value t207693 = D9_82693; ({ const Value t207694[] = {listed({listed({Value(58.0), Value((num(v_82696) - 1.0))}), listed({Value(78.0), v_82696})}), Value(false)}; invoke(t207693, NM(571), SITE(129722), t207694, uint32_t(2)); }); }), Value(1.0), TX(1407), Value(1.0)}; invoke(t207691, NM(156), SITE(129723), t207692, uint32_t(4)); }); });
}
}
return undefined;
}
// speaker3 124732
Value w14071(const Call& c) { (void)c;     Value D9_82823 = c[0]; Value b_82824 = c[1]; Value h4_82825 = c[2]; Value r_82826 = c[3]; Value t208458 = c[4]; if (t208458.undef()) t208458 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_82827 = t208458; 
(void)({ const Value t208459 = D9_82823; ({ const Value t208460[] = {({ const Value t208461 = D9_82823; ({ const Value t208462[] = {b_82824, h4_82825, r_82826}; invoke(t208461, NM(40), SITE(130085), t208462, uint32_t(3)); }); }), col_82827}; invoke(t208459, NM(154), SITE(130086), t208460, uint32_t(2)); }); });
(void)({ const Value t208463 = D9_82823; ({ const Value t208464[] = {({ const Value t208465 = D9_82823; ({ const Value t208466[] = {b_82824, h4_82825, r_82826}; invoke(t208465, NM(40), SITE(130087), t208466, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t208463, NM(306), SITE(130088), t208464, uint32_t(4)); }); });
(void)({ const Value t208467 = D9_82823; ({ const Value t208468[] = {({ const Value t208469 = D9_82823; ({ const Value t208470[] = {b_82824, h4_82825, Value((num(r_82826) * 0.72))}; invoke(t208469, NM(40), SITE(130089), t208470, uint32_t(3)); }); }), Value(0.3), TX(1408), Value(0.8)}; invoke(t208467, NM(306), SITE(130090), t208468, uint32_t(4)); }); });
return undefined;
}
// door 124924
Value w14083(const Call& c) { (void)c;     Value D9_82862 = c[0]; 
(void)({ const Value t208681 = D9_82862; ({ const Value t208682[] = {TX(12905), listed({Value(62.0), Value(38.0), Value(22.0)})}; invoke(t208681, NM(154), SITE(130189), t208682, uint32_t(2)); }); });
(void)({ const Value t208683 = D9_82862; ({ const Value t208684[] = {TX(12906), Value(0.3), listed({Value(140.0), Value(96.0), Value(62.0)}), Value(0.5)}; invoke(t208683, NM(156), SITE(130190), t208684, uint32_t(4)); }); });
(void)({ const Value t208685 = D9_82862; ({ const Value t208686[] = {TX(12905), Value(0.35), TX(1408), Value(0.8)}; invoke(t208685, NM(306), SITE(130191), t208686, uint32_t(4)); }); });
(void)({ const Value t208687 = D9_82862; ({ const Value t208688[] = {({ const Value t208689 = D9_82862; ({ const Value t208690[] = {Value(8.0), Value(11.0), Value(18.4), Value(15.6), Value(1.4)}; invoke(t208689, NM(204), SITE(130192), t208690, uint32_t(5)); }); }), TX(1408)}; invoke(t208687, NM(154), SITE(130193), t208688, uint32_t(2)); }); });
(void)({ const Value t208691 = D9_82862; ({ const Value t208692[] = {TX(12907), TX(1407), Value(0.85), Value(1.6)}; invoke(t208691, NM(154), SITE(130194), t208692, uint32_t(4)); }); });
(void)({ const Value t208693 = D9_82862; ({ const Value t208694[] = {TX(12908), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t208693, NM(154), SITE(130195), t208694, uint32_t(4)); }); });
(void)({ const Value t208695 = D9_82862; ({ const Value t208696[] = {TX(12909), Value(0.6), listed({Value(108.0), Value(113.0), Value(118.0)}), Value(0.55), Value(5.0)}; invoke(t208695, NM(156), SITE(130196), t208696, uint32_t(5)); }); });
(void)({ const Value t208697 = D9_82862; ({ const Value t208698[] = {TX(12910), listed({Value(21.0), Value(23.0), Value(25.0)}), Value(1.0), Value(3.0)}; invoke(t208697, NM(154), SITE(130197), t208698, uint32_t(4)); }); });
(void)({ const Value t208699 = D9_82862; ({ const Value t208700[] = {TX(12911), Value(0.5), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5), Value(3.0)}; invoke(t208699, NM(156), SITE(130198), t208700, uint32_t(5)); }); });
return undefined;
}
// foot5 125524
Value w14126(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82982 = c[0]; Value i_82983 = c[1]; Value C3_82984 = c[2]; 
Value w_82985 = get(C3_82984, NM(513), SITE(130542)); Value y_82986 = ({ const Value t209356 = G.Cab_3680; ({ const Value t209357[] = {i_82983}; invoke(t209356, NM(3151), SITE(130543), t209357, uint32_t(1)); }); });
if (!equal(i_82983, Value(5.0))) {
{
Value d_82987 = glue({TX(2295), Value((num(get(w_82985, NM(0), SITE(130544))) - 4.2)), TX(25), y_82986, TX(2296), add(get(w_82985, NM(0), SITE(130545)), Value(4.2)), TX(25), y_82986, TX(2296), add(get(w_82985, NM(0), SITE(130546)), Value(5.4)), TX(12992), Value((num(get(w_82985, NM(0), SITE(130547))) - 5.4)), TX(12993)});
(void)({ const Value t209358 = P14_82982; ({ const Value t209359[] = {d_82987, Value((num(get(w_82985, NM(0), SITE(130548))) - 5.0)), add(get(w_82985, NM(0), SITE(130549)), Value(5.0)), listed({listed({Value(0.0), TX(1408)}), listed({Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(1.0), TX(1408)})})}; invoke(t209358, NM(1708), SITE(130550), t209359, uint32_t(4)); }); });
}
}
(void)({ const Value t209360 = P14_82982; ({ const Value t209361[] = {TX(12994), Value((-40.0)), Value((-72.0)), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(0.22), TX(1408), Value(0.3)}), listed({Value(0.44), TX(1408), Value(0.93)}), listed({Value(0.6), TX(1408), Value(1.0)}), listed({Value(1.0), TX(1408), Value(1.0)})})}; invoke(t209360, NM(192), SITE(130551), t209361, uint32_t(4)); }); });
return undefined;
}
// constructor 125539
Value w14128(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t209365 = call(G.sheet6_3667, undefined, nullptr, uint32_t(0)); set(self, NM(508), t209365, SITE(130553)); t209365; });
(void)({ const Value t209366 = call(G.sheet6_3667, undefined, nullptr, uint32_t(0)); set(self, NM(182), t209366, SITE(130554)); t209366; });
(void)({ const Value t209367 = construct(G.Clock_3676, nullptr, uint32_t(0)); set(self, NM(2457), t209367, SITE(130555)); t209367; });
(void)({ const Value t209369 = ({ const Value t209368[] = {G.chief_3633}; construct(G.Clocks_3634, t209368, uint32_t(1)); }); set(self, NM(1992), t209369, SITE(130556)); t209369; });
(void)({ const Value t209370 = TX(26); set(self, NM(1205), t209370, SITE(130557)); t209370; });
(void)({ const double t209371 = 0.0; set(self, NM(6), Value(t209371), SITE(130558)); t209371; });
return self;
}
// function 125677
Value w14141(const Call& c) { (void)c;     Value c2_83084 = c[0]; 
return get(c2_83084, NM(513), SITE(130853));
}
// Pen 126023
Value w14183(const Call& c) { Globals& G = *now_; (void)c;      
return G.Pen4_3708;
}
// hubclock 126053
Value w14213(const Call& c) { Globals& G = *now_; (void)c;      
return G.hubclock_3756;
}
// tins 126073
Value w14233(const Call& c) { Globals& G = *now_; (void)c;      
return G.tins_3755;
}
// function 126860
Value w14327(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_83508 = c.fn->held_()[0]; const Value f3_83509 = c.fn->held_()[1]; const Value d_83510 = c.fn->held_()[2]; const Value w_83511 = c.fn->held_()[3];  Value p2_83523 = c[0]; 
return ({ const Value t210759[] = {p2_83523, s2_83508, f3_83509, d_83510, w_83511}; call(G.head4_3759, undefined, t210759, uint32_t(5)); });
}
// sip 127746
Value w14433(const Call& c) { Globals& G = *now_; (void)c;     Value o_83891 = c[0]; Value u_83892 = c[1]; 
double s2_83893 = ({ Value t211492 = ({ const Value t211490[] = {Value(((Jmod(num(u_83892), 6.0) - 2.0) * 2.0))}; call(G.ease9_3812, undefined, t211490, uint32_t(1)); }); (num(t211492) * (1.0 - num(({ const Value t211491[] = {Value(((Jmod(num(u_83892), 6.0) - 3.6) * 2.0))}; call(G.ease9_3812, undefined, t211491, uint32_t(1)); })))); });
(void)({ const Value t211493[] = {o_83891, Value(G.STAND2_3829), Value((2.0 - (4.0 * s2_83893))), Value((4.0 - (16.0 * s2_83893))), TX(743), TX(1968)}; call(G.pose2_3845, undefined, t211493, uint32_t(6)); });
(void)({ const Value t211495 = ({ const Value t211494[] = {Value(0.24), Value(0.13), Value(s2_83893)}; call(G.mix13_3811, undefined, t211494, uint32_t(3)); }); put(o_83891, Value(11.0), t211495); t211495; });
(void)({ const Value t211497 = ({ const Value t211496[] = {Value((-0.3)), Value(0.06), Value(s2_83893)}; call(G.mix13_3811, undefined, t211496, uint32_t(3)); }); put(o_83891, Value(12.0), t211497); t211497; });
return undefined;
}
// full 130901
Value w14641(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t215823 = ({ const Value t215821 = ({ const Value t215820 = ({ const Value t215819 = get(G.CHIP_125, NM(171), SITE(135589)); !truthy(t215819) ? t215819 : Value(less(get(self, NM(107), SITE(135590)), Value(1.0), 3)); }); !truthy(t215820) ? t215820 : Value(!!truthy(get(self, NM(1353), SITE(135591)))); }); !truthy(t215821) ? t215821 : Value(!truthy(get(self, NM(1993), SITE(135592)))); }); !truthy(t215823) ? t215823 : ({ const Value t215822 = self; invoke(t215822, NM(1376), SITE(135593), nullptr, uint32_t(0)); }); });
}
// function 131866
Value w14760(const Call& c) { Globals& G = *now_; (void)c;   const Value i_85752 = c.fn->held_()[0];  Value p_85776 = c[0]; Value n3_85777 = c[1]; 
return glue({TX(13417), n3_85777, TX(13418), ({ const Value t217276[] = {get(p_85776, NM(86), SITE(137151))}; call(G.h_3943, undefined, t217276, uint32_t(1)); }), TX(13395), Value(equal(p_85776, ({ const Value t217277[] = {i_85752}; call(G.worn_1078, undefined, t217277, uint32_t(1)); }))), TX(4448), (equal(p_85776, ({ const Value t217278[] = {i_85752}; call(G.worn_1078, undefined, t217278, uint32_t(1)); })) ? TX(2241) : TX(26)), TX(4409), ({ const Value t217279[] = {p_85776}; call(G.chip2_3945, undefined, t217279, uint32_t(1)); }), TX(4396)});
}
// load 132953
static Sleeper g14866(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t218619 = c[0]; if (t218619.undef()) t218619 = null; Value index_86090 = t218619; 
{ bool t218622 = false; Value t218621; try {
Value d_86091 = ({ const Value t218627 = index_86090; truthy(t218627) ? t218627 : (co_await Wait{({ const Value t218625 = ({ const Value t218623[] = {({ const Value t218624[] = {TX(13478), TX(12602)}; construct(global(NM(3009), SITE(138480)), t218624, uint32_t(2)); })}; call(global(NM(1213), SITE(138479)), undefined, t218623, uint32_t(1)); }); ({ const Value t218626[] = {Value(function(w14867, "", 1, {}, 2))}; invoke(t218625, NM(1224), SITE(138481), t218626, uint32_t(1)); }); })}); });
(void)({ const Value t218630 = ({ const Value t218628 = get(d_86091, NM(3327), SITE(138482)); ({ const Value t218629[] = {Value(function(w14868, "", 1, {}, 2))}; invoke(t218628, NM(41), SITE(138483), t218629, uint32_t(1)); }); }); set(self, NM(3327), t218630, SITE(138484)); t218630; });
(void)({ const Value t218631 = Value(object()); set(self, NM(1752), t218631, SITE(138485)); t218631; });
for (Walk t218632(get(self, NM(3327), SITE(138486))); t218632.next();) { Value c2_86102 = t218632.now();
(void)({ const Value t218636 = ({ const Value t218634 = get(self, NM(1752), SITE(138487)); const Value t218635 = get(c2_86102, NM(1960), SITE(138488)); Value t218633 = element(t218634, t218635); if (!truthy(t218633)) { t218633 = Value(array()); put(t218634, t218635, t218633); } t218633; }); ({ const Value t218637[] = {c2_86102}; invoke(t218636, NM(5), SITE(138489), t218637, uint32_t(1)); }); });
}
(void)({ const bool t218638 = true; set(self, NM(1765), Value(t218638), SITE(138490)); t218638; });
(void)({ const Value t218639 = add(get(self, NM(93), SITE(138491)), Value(6.0)); set(self, NM(3339), t218639, SITE(138492)); t218639; });
}
 catch (Thrown& t218620) { t218622 = true; t218621 = t218620.v; } if (t218622) { Value e_86103 = t218621;
(void)({ const Value t218640 = global(NM(2151), SITE(138493)); ({ const Value t218641[] = {TX(13479), e_86103}; invoke(t218640, NM(58), SITE(138494), t218641, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w14866(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g14866(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 133212
Value w14896(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L2_86189 = c.fn->held_()[0];  Value b_86192 = c[0]; 
(void)({ const Value t219031 = b_86192; set(L2_86189, NM(169), t219031, SITE(138895)); t219031; });
(void)({ const bool t219032 = false; set(L2_86189, NM(891), Value(t219032), SITE(138896)); t219032; });
if (!truthy(b_86192)) {
(void)({ const Value t219033 = add(get(self, NM(93), SITE(138897)), Value(60.0)); set(L2_86189, NM(1520), t219033, SITE(138898)); t219033; });
}
return undefined;
}
// function 133355
Value w15008(const Call& c) { Globals& G = *now_; (void)c;     Value e_86315 = c[0]; 
return Value(({ Value t219805 = ({ const Value t219802[] = {e_86315, TX(1842), TX(162), TX(7431)}; call(G.at9_3975, undefined, t219802, uint32_t(4)); }); (num(t219805) * num(({ const Value t219803 = e_86315; ({ const Value t219804[] = {Value((-1.0)), Value(5.0)}; invoke(t219803, NM(350), SITE(139277), t219804, uint32_t(2)); }); }))); }));
}
// function 133405
Value w15054(const Call& c) { Globals& G = *now_; (void)c;     Value e_86361 = c[0]; 
return Value((({ Value t220209 = ({ const Value t220205[] = {e_86361, TX(138), TX(104), TX(105), TX(6074)}; call(G.at9_3975, undefined, t220205, uint32_t(5)); }); (num(t220209) * num(({ Value t220208 = ({ Value t220206 = get(e_86361, NM(223), SITE(139445)); add(t220206, get(e_86361, NM(3415), SITE(139446))); }); add(t220208, Value(({ double t220207 = (0.3 * num(get(e_86361, NM(292), SITE(139447)))); (t220207 * ((less(get(e_86361, NM(68), SITE(139448)), Value(5.0), 1) && less(get(e_86361, NM(68), SITE(139449)), Value(24.0), 0)) ? 1.0 : 0.0)); }))); }))); }) * 0.7));
}
// function 133596
Value w15182(const Call& c) { (void)c;     Value e_86497 = c[0]; 
return Value(({ double t220941 = ({ double t220940 = ({ Value t220937 = ({ const Value t220933 = e_86497; ({ const Value t220934[] = {TX(77), TX(1760), TX(1573)}; invoke(t220933, NM(6), SITE(139818), t220934, uint32_t(3)); }); }); (num(t220937) * (truthy(({ const Value t220935 = e_86497; ({ const Value t220936[] = {TX(1569)}; invoke(t220935, NM(6), SITE(139819), t220936, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t220940 * num(({ const Value t220938 = e_86497; ({ const Value t220939[] = {Value(1.0), Value(6.0)}; invoke(t220938, NM(350), SITE(139820), t220939, uint32_t(2)); }); }))); }); (t220941 * (truthy(get(e_86497, NM(2879), SITE(139821))) ? 0.9 : 1.1)); }));
}
// near_ 133778
Value w15283(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_86624 = c[0]; Value r_86625 = c[1]; 
return Value((truthy(({ Value t221714; t221714 = ({ const Value t221715 = get(self, NM(429), SITE(140294)); if (t221715.none()) goto L221713; ({ const Value t221716[] = {Value(function(w15284, "", 1, {what_86624, r_86625, self}, 2))}; invoke(t221715, NM(8), SITE(140295), t221716, uint32_t(1)); }); }); L221713: t221714; })) ? 1.0 : 0.0));
}
// spread 134206
Value w15339(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_86855 = get(self, NM(586), SITE(141071)); Value S37_86856 = ({ const Value t222533 = construct(global(NM(428), SITE(141072)), nullptr, uint32_t(0)); set(self, NM(1094), t222533, SITE(141073)); t222533; }); Value wind_86857 = ({ const Value t222534[] = {get(e_86855, NM(237), SITE(141074)), Value(1.8), Value(5.0)}; call(G.up4_3995, undefined, t222534, uint32_t(3)); });
for (Walk t222535(get(self, NM(3418), SITE(141075))); t222535.next();) { const Value t222536 = listOf(t222535.now()); Value id_86860 = element(t222536, 0.0);
if (truthy(({ const Value t222537 = regex(TX(13566), ""); ({ const Value t222538[] = {id_86860}; invoke(t222537, NM(186), SITE(141076), t222538, uint32_t(1)); }); }))) {
(void)({ const Value t222539 = S37_86856; ({ const Value t222540[] = {id_86860}; invoke(t222539, NM(432), SITE(141077), t222540, uint32_t(1)); }); });
}
}
for (Walk t222541(get(self, NM(429), SITE(141078))); t222541.next();) { Value i_86861 = t222541.now();
{
double d_86862 = ({ double t222543 = ({ Value t222542 = get(i_86861, NM(81), SITE(141079)); (num(t222542) - num(get(self, NM(1680), SITE(141080)))); }); Jhypot(t222543, num(get(i_86861, NM(74), SITE(141081)))); }); Value id_86863 = ({ Value t222544 = get(i_86861, NM(140), SITE(141082)); add(t222544, Value(double(i32(num(get(i_86861, NM(81), SITE(141083)))) | i32(0.0)))); });
if ((d_86862 > 3200.0)) {
continue;
}
{ const Value t222545 = get(i_86861, NM(140), SITE(141084)); int t222546 = -1; if (t222546 < 0 && equal(t222545, TX(1633))) t222546 = 0; if (t222546 < 0 && equal(t222545, TX(6452))) t222546 = 1; if (t222546 < 0 && equal(t222545, TX(13567))) t222546 = 2; if (t222546 < 0 && equal(t222545, TX(13568))) t222546 = 3; if (t222546 < 0 && equal(t222545, TX(13569))) t222546 = 4; if (t222546 < 0 && equal(t222545, TX(7609))) t222546 = 5; if (t222546 < 0 && equal(t222545, TX(13570))) t222546 = 6; if (t222546 < 0 && equal(t222545, TX(13571))) t222546 = 7; if (t222546 < 0 && equal(t222545, TX(13572))) t222546 = 8; if (t222546 < 0 && equal(t222545, TX(13573))) t222546 = 9; if (t222546 < 0 && equal(t222545, TX(6893))) t222546 = 10; if (t222546 < 0 && equal(t222545, TX(13574))) t222546 = 11; if (t222546 < 0 && equal(t222545, TX(6769))) t222546 = 12; if (t222546 < 0 && equal(t222545, TX(13575))) t222546 = 13; if (t222546 < 0 && equal(t222545, TX(172))) t222546 = 14; if (t222546 < 0 && equal(t222545, TX(173))) t222546 = 15; if (t222546 < 0 && equal(t222545, TX(13576))) t222546 = 16; if (t222546 < 0 && equal(t222545, TX(6831))) t222546 = 17; if (t222546 < 0 && equal(t222545, TX(13577))) t222546 = 18; switch (t222546) {
case 0: {
(void)({ const Value t222547 = self; ({ const Value t222548[] = {id_86863, TX(1644), get(i_86861, NM(81), SITE(141085)), get(i_86861, NM(74), SITE(141086)), Value(97.0), Value((num(wind_86857) * double(less(get(e_86855, NM(70), SITE(141087)), Value((-20.0)), 1)))), made(SHAPE(2105), {Value(90.0), Value(600.0), Value((0.9 + (0.2 * num(({ const Value t222549[] = {get(i_86861, NM(72), SITE(141088)), Value(50.0)}; call(G.hash_29, undefined, t222549, uint32_t(2)); })))))})}; invoke(t222547, NM(3452), SITE(141089), t222548, uint32_t(7)); }); });
break;
}
case 1: {
(void)({ const Value t222550 = self; ({ const Value t222551[] = {id_86863, TX(6452), get(i_86861, NM(81), SITE(141090)), get(i_86861, NM(74), SITE(141091)), Value(101.0), Value((less(get(e_86855, NM(70), SITE(141092)), Value((-6.0)), 0) ? 0.2 : 1.0))}; invoke(t222550, NM(3452), SITE(141093), t222551, uint32_t(6)); }); });
break;
}
case 2: {
break;
}
case 3: {
(void)({ const Value t222552 = self; ({ const Value t222553[] = {id_86863, TX(3491), get(i_86861, NM(81), SITE(141094)), get(i_86861, NM(74), SITE(141095)), Value(82.0), Value(({ Value t222555 = ({ Value t222554 = get(e_86855, NM(3415), SITE(141096)); add(t222554, get(e_86855, NM(292), SITE(141097))); }); (num(t222555) * double((less(get(e_86855, NM(68), SITE(141098)), Value(4.0), 1) || less(get(e_86855, NM(68), SITE(141099)), Value(1.0), 0)))); })), made(SHAPE(203), {Value(2.0)})}; invoke(t222552, NM(3452), SITE(141100), t222553, uint32_t(7)); }); });
break;
}
case 4: {
}
case 5: {
(void)({ const Value t222556 = self; ({ const Value t222557[] = {id_86863, TX(1768), get(i_86861, NM(81), SITE(141101)), get(i_86861, NM(74), SITE(141102)), Value(78.0), get(e_86855, NM(292), SITE(141103)), made(SHAPE(203), {Value(5.0)})}; invoke(t222556, NM(3452), SITE(141104), t222557, uint32_t(7)); }); });
break;
}
case 6: {
}
case 7: {
}
case 8: {
(void)({ const Value t222558 = self; ({ const Value t222559[] = {id_86863, TX(1768), get(i_86861, NM(81), SITE(141105)), get(i_86861, NM(74), SITE(141106)), Value(78.0), get(e_86855, NM(292), SITE(141107)), made(SHAPE(203), {Value(5.0)})}; invoke(t222558, NM(3452), SITE(141108), t222559, uint32_t(7)); }); });
if (!equal(get(i_86861, NM(140), SITE(141109)), TX(13570))) {
(void)({ const Value t222560 = self; ({ const Value t222561[] = {add(id_86863, TX(1374)), TX(3491), add(get(i_86861, NM(81), SITE(141110)), Value(14.0)), get(i_86861, NM(74), SITE(141111)), Value(80.0), Value(({ Value t222563 = ({ Value t222562 = get(e_86855, NM(292), SITE(141112)); add(t222562, get(e_86855, NM(3415), SITE(141113))); }); (num(t222563) * double((less(get(e_86855, NM(68), SITE(141114)), Value(4.0), 1) || less(get(e_86855, NM(68), SITE(141115)), Value(1.0), 0)))); })), made(SHAPE(203), {Value(2.0)})}; invoke(t222560, NM(3452), SITE(141116), t222561, uint32_t(7)); }); });
}
break;
}
case 9: {
(void)({ const Value t222564 = self; ({ const Value t222565[] = {id_86863, TX(3491), get(i_86861, NM(81), SITE(141117)), get(i_86861, NM(74), SITE(141118)), Value(80.0), ({ const Value t222566[] = {({ Value t222569 = ({ Value t222567 = get(e_86855, NM(3415), SITE(141119)); add(t222567, Value((num(get(e_86855, NM(223), SITE(141120))) * 0.8))); }); add(t222569, Value(({ Value t222568 = get(e_86855, NM(292), SITE(141121)); (num(t222568) * double(less(get(e_86855, NM(68), SITE(141122)), Value(18.0), 1))); }))); })}; call(G.lim4_3994, undefined, t222566, uint32_t(1)); }), made(SHAPE(203), {Value(2.0)})}; invoke(t222564, NM(3452), SITE(141123), t222565, uint32_t(7)); }); });
break;
}
case 10: {
}
case 11: {
}
case 12: {
}
case 13: {
(void)({ const Value t222570 = self; ({ const Value t222571[] = {id_86863, TX(4116), get(i_86861, NM(81), SITE(141124)), get(i_86861, NM(74), SITE(141125)), Value(84.0), Value((num(wind_86857) * (0.4 + (0.6 * num(({ const Value t222572 = e_86855; ({ const Value t222573[] = {Value(9.0)}; invoke(t222572, NM(24), SITE(141126), t222573, uint32_t(1)); }); })))))), made(SHAPE(2106), {Value(6.0), Value((0.85 + (0.3 * num(({ const Value t222574[] = {get(i_86861, NM(72), SITE(141127)), Value(51.0)}; call(G.hash_29, undefined, t222574, uint32_t(2)); })))))})}; invoke(t222570, NM(3452), SITE(141128), t222571, uint32_t(7)); }); });
break;
}
case 14: {
}
case 15: {
}
case 16: {
}
case 17: {
(void)({ const Value t222575 = self; ({ const Value t222576[] = {id_86863, TX(13578), get(i_86861, NM(81), SITE(141129)), get(i_86861, NM(74), SITE(141130)), Value(88.0), ({ const Value t222577[] = {get(e_86855, NM(237), SITE(141131)), Value(2.5), Value(6.0)}; call(G.up4_3995, undefined, t222577, uint32_t(3)); }), made(SHAPE(2107), {Value(8.0), Value(60.0)})}; invoke(t222575, NM(3452), SITE(141132), t222576, uint32_t(7)); }); });
break;
}
case 18: {
(void)({ const Value t222578 = self; ({ const Value t222579[] = {id_86863, TX(13577), get(i_86861, NM(81), SITE(141133)), get(i_86861, NM(74), SITE(141134)), Value(98.0), Value(1.0), made(SHAPE(224), {Value(80.0)})}; invoke(t222578, NM(3452), SITE(141135), t222579, uint32_t(7)); }); });
break;
}
} }
if (truthy(({ Value t222580 = G.SEEN2_3993; element(t222580, get(i_86861, NM(140), SITE(141136))); }))) {
for (Walk t222581(({ Value t222583 = G.SEEN2_3993; element(t222583, get(i_86861, NM(140), SITE(141137))); })); t222581.next();) { const Value t222582 = listOf(t222581.now()); Value k_86864 = element(t222582, 0.0); Value L2_86865 = element(t222582, 1.0); Value on13_86866 = element(t222582, 2.0); Value more7_86867 = element(t222582, 3.0);
(void)({ const Value t222584 = self; ({ const Value t222585[] = {add(add(TX(13579), k_86864), id_86863), k_86864, get(i_86861, NM(81), SITE(141138)), get(i_86861, NM(74), SITE(141139)), L2_86865, ({ const Value t222586[] = {({ const Value t222587[] = {e_86855}; call(on13_86866, undefined, t222587, uint32_t(1)); })}; call(G.lim4_3994, undefined, t222586, uint32_t(1)); }), ({ Obj* t222588 = object(3); t222588->put(NM(155), Value(3.0)); t222588->put(NM(38), Value(33.0)); copyInto(t222588, more7_86867); Value{t222588}; })}; invoke(t222584, NM(3452), SITE(141140), t222585, uint32_t(7)); }); });
}
}
}
}
Value see3_86858 = ({ const Value t222593 = ({ const Value t222591 = ({ Arr* t222589 = array(1); spread(t222589, ({ const Value t222590 = get(self, NM(3418), SITE(141141)); invoke(t222590, NM(1114), SITE(141142), nullptr, uint32_t(0)); })); Value{t222589}; }); ({ const Value t222592[] = {Value(function(w15340, "", 1, {}, 2))}; invoke(t222591, NM(4), SITE(141143), t222592, uint32_t(1)); }); }); ({ const Value t222594[] = {Value(function(w15341, "", 2, {}, 2))}; invoke(t222593, NM(21), SITE(141144), t222594, uint32_t(1)); }); }); Value kinds3_86859 = construct(global(NM(428), SITE(141145)), nullptr, uint32_t(0));
for (Walk t222595(see3_86858); t222595.next();) { Value d_86871 = t222595.now();
{
if (truthy(({ const bool t222598 = less(get(kinds3_86859, NM(148), SITE(141146)), Value(1.0), 1); t222598 ? Value(t222598) : ({ const Value t222596 = kinds3_86859; ({ const Value t222597[] = {get(d_86871, NM(107), SITE(141147))}; invoke(t222596, NM(10), SITE(141148), t222597, uint32_t(1)); }); }); }))) {
(void)({ const Value t222599 = S37_86856; ({ const Value t222600[] = {get(d_86871, NM(1), SITE(141149))}; invoke(t222599, NM(471), SITE(141150), t222600, uint32_t(1)); }); });
} else {
(void)({ const Value t222601 = kinds3_86859; ({ const Value t222602[] = {get(d_86871, NM(107), SITE(141151))}; invoke(t222601, NM(432), SITE(141152), t222602, uint32_t(1)); }); });
}
}
}
for (Walk t222603(({ const Value t222604 = get(self, NM(426), SITE(141153)); truthy(t222604) ? t222604 : Value(array()); })); t222603.next();) { Value i_86872 = t222603.now();
if ((equal(get(e_86855, NM(62), SITE(141154)), TX(12)) || equal(get(e_86855, NM(62), SITE(141155)), TX(19)))) {
(void)({ const Value t222605 = self; ({ const Value t222606[] = {add(TX(1188), Value(double(i32(num(get(i_86872, NM(81), SITE(141156)))) | i32(0.0)))), TX(1188), ({ const Value t222607[] = {get(self, NM(1680), SITE(141157)), get(i_86872, NM(81), SITE(141158)), get(i_86872, NM(82), SITE(141159))}; call(G.lim4_3994, undefined, t222607, uint32_t(3)); }), add(Value(30.0), ({ const Value t222608 = get(i_86872, NM(424), SITE(141160)); truthy(t222608) ? t222608 : Value(12.0); })), Value(84.0), Value((truthy(get(e_86855, NM(3428), SITE(141161))) ? 0.5 : 1.0))}; invoke(t222605, NM(3452), SITE(141162), t222606, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t222611 = ({ const Value t222609 = get(e_86855, NM(3425), SITE(141163)); ({ const Value t222610[] = {TX(44)}; invoke(t222609, NM(10), SITE(141164), t222610, uint32_t(1)); }); }); !truthy(t222611) ? t222611 : Value(equal(get(e_86855, NM(62), SITE(141165)), TX(19))); }))) {
(void)({ const Value t222612 = self; ({ const Value t222613[] = {TX(1188), TX(1188), ({ const Value t222615 = self; Value t222614 = get(t222615, NM(3453), SITE(141166)); if (t222614.none()) { t222614 = get(self, NM(1680), SITE(141168)); set(t222615, NM(3453), t222614, SITE(141167)); } t222614; }), Value(60.0), Value(86.0), Value((truthy(get(e_86855, NM(3428), SITE(141169))) ? 0.5 : 1.0))}; invoke(t222612, NM(3452), SITE(141170), t222613, uint32_t(6)); }); });
}
if (truthy(({ const bool t222619 = (equal(get(e_86855, NM(348), SITE(141171)), TX(137)) && equal(get(e_86855, NM(62), SITE(141172)), TX(12))); t222619 ? Value(t222619) : ({ const bool t222618 = equal(get(e_86855, NM(62), SITE(141173)), TX(10)); !t222618 ? Value(t222618) : ({ const Value t222616 = e_86855; ({ const Value t222617[] = {TX(185)}; invoke(t222616, NM(6), SITE(141174), t222617, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t222620 = self; ({ const Value t222621[] = {TX(13580), TX(13578), Value(((Jround((num(get(self, NM(1680), SITE(141175))) / 900.0)) * 900.0) + 260.0)), Value(210.0), Value(86.0), Value(({ Value t222624 = ({ const Value t222622[] = {get(e_86855, NM(237), SITE(141176)), Value(3.0), Value(7.0)}; call(G.up4_3995, undefined, t222622, uint32_t(3)); }); (num(t222624) * double(less(({ const Value t222623[] = {Value(Jround((num(get(self, NM(1680), SITE(141177))) / 900.0))), Value(7.0)}; call(G.hash_29, undefined, t222623, uint32_t(2)); }), Value(0.45), 0))); })), made(SHAPE(2107), {Value(8.0), Value(50.0)})}; invoke(t222620, NM(3452), SITE(141178), t222621, uint32_t(7)); }); });
}
for (Walk t222625(({ Arr* t222626 = array(1); spread(t222626, ({ const Value t222627 = get(self, NM(3418), SITE(141179)); invoke(t222627, NM(415), SITE(141180), nullptr, uint32_t(0)); })); Value{t222626}; })); t222625.next();) { Value id_86873 = t222625.now();
if (!truthy(({ const Value t222628 = S37_86856; ({ const Value t222629[] = {id_86873}; invoke(t222628, NM(10), SITE(141181), t222629, uint32_t(1)); }); }))) {
(void)({ const Value t222630 = get(self, NM(3418), SITE(141182)); ({ const Value t222631[] = {id_86873}; invoke(t222630, NM(471), SITE(141183), t222631, uint32_t(1)); }); });
}
}
(void)({ const Value t222646 = ({ const Value t222644 = ({ const Value t222642 = ({ const Value t222640 = ({ const Value t222638 = ({ const Value t222636 = ({ const Value t222634 = ({ const Value t222633 = ({ Value t222632 = G.CARPET_4002; element(t222632, get(e_86855, NM(62), SITE(141184))); }); truthy(t222633) ? t222633 : Value(array()); }); ({ const Value t222635[] = {Value(function(w15342, "", 1, {self}, 2))}; invoke(t222634, NM(4), SITE(141185), t222635, uint32_t(1)); }); }); ({ const Value t222637[] = {Value(function(w15343, "", 1, {e_86855}, 2))}; invoke(t222636, NM(41), SITE(141186), t222637, uint32_t(1)); }); }); ({ const Value t222639[] = {Value(function(w15344, "", 1, {}, 2))}; invoke(t222638, NM(4), SITE(141187), t222639, uint32_t(1)); }); }); ({ const Value t222641[] = {Value(function(w15345, "", 2, {}, 2))}; invoke(t222640, NM(21), SITE(141188), t222641, uint32_t(1)); }); }); ({ const Value t222643[] = {Value(0.0), Value(2.0)}; invoke(t222642, NM(187), SITE(141189), t222643, uint32_t(2)); }); }); ({ const Value t222645[] = {Value(function(w15346, "", 1, {}, 2))}; invoke(t222644, NM(41), SITE(141190), t222645, uint32_t(1)); }); }); set(self, NM(3419), t222646, SITE(141191)); t222646; });
return undefined;
}
// call 134505
Value w15373(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_86979 = c[0]; 
if ((less(get(self, NM(90), SITE(141555)), Value(0.004), 0) || !truthy(({ Value t223033 = get(self, NM(3327), SITE(141556)); element(t223033, get(q2_86979, NM(107), SITE(141557))); })))) {
return null;
}
double from3_86980 = ({ double t223036 = ({ Value t223034 = get(q2_86979, NM(0), SITE(141558)); (num(t223034) - num(get(get(self, NM(3463), SITE(141559)), NM(1680), SITE(141560)))); }); Value t223037 = get(q2_86979, NM(74), SITE(141561)); Jhypot({t223036, num(t223037), num(({ const Value t223035 = get(q2_86979, NM(155), SITE(141562)); truthy(t223035) ? t223035 : Value(0.0); }))}); });
return ({ const Value t223038 = self; ({ const Value t223039[] = {made(SHAPE(2121), {get(q2_86979, NM(107), SITE(141563)), get(q2_86979, NM(141), SITE(141564)), made(SHAPE(2122), {get(q2_86979, NM(0), SITE(141565)), get(q2_86979, NM(74), SITE(141566)), ({ const Value t223040 = get(q2_86979, NM(155), SITE(141567)); truthy(t223040) ? t223040 : Value(0.0); })}), ({ const Value t223041 = get(q2_86979, NM(2365), SITE(141568)); truthy(t223041) ? t223041 : Value(0.0); }), get(q2_86979, NM(3443), SITE(141569)), Value(Jmax(5.0, from3_86980)), Value(((-18.0) + (0.7 * (({ Value t223042 = get(q2_86979, NM(3443), SITE(141570)); Jmin(num(t223042), (46.0 + (0.5 * (num(get(q2_86979, NM(3443), SITE(141571))) - 46.0)))); }) - 45.0)))), Value(0.0), Value(0.0), ({ const Value t223043 = get(q2_86979, NM(1552), SITE(141572)); truthy(t223043) ? t223043 : Value(1.0); }), TX(2289), ({ const Value t223044 = get(q2_86979, NM(3359), SITE(141573)); truthy(t223044) ? t223044 : Value(1.0); }), ({ const Value t223045 = get(q2_86979, NM(442), SITE(141574)); truthy(t223045) ? t223045 : Value(0.0); }), Value((num(({ const Value t223046 = self; invoke(t223046, NM(1274), SITE(141575), nullptr, uint32_t(0)); })) * 99.0)), get(q2_86979, NM(127), SITE(141576))})}; invoke(t223038, NM(900), SITE(141577), t223039, uint32_t(1)); }); });
}
// function 134923
Value w15421(const Call& c) { (void)c;   const Value c2_87142 = c.fn->held_()[0];  Value b_87143 = c[0]; 
return ({ const Value t223662 = b_87143; !truthy(t223662) ? t223662 : ({ const Value t223661[] = {Value(function(w15422, "", 2, {c2_87142, b_87143}, 2))}; construct(global(NM(1742), SITE(142163)), t223661, uint32_t(1)); }); });
}
// sound 135060
static Sleeper g15435(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_87193 = c[0]; 
if (!truthy(({ const Value t223859 = self; invoke(t223859, NM(757), SITE(142406), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t223860 = self; invoke(t223860, NM(3208), SITE(142407), nullptr, uint32_t(0)); });
Value c2_87194 = get(self, NM(3375), SITE(142408)); Value p_87195 = get(v_87193, NM(571), SITE(142409)); Value t0_87196 = get(self, NM(93), SITE(142410)); Value buf2_87197 = (co_await Wait{({ const Value t223861 = self; ({ const Value t223862[] = {get(v_87193, NM(107), SITE(142411))}; invoke(t223861, NM(3398), SITE(142412), t223862, uint32_t(1)); }); })});
if (truthy(({ const Value t223866 = ({ const Value t223864 = ({ const bool t223863 = (!truthy(buf2_87197) || !equal(c2_87194, get(self, NM(3375), SITE(142413)))); t223863 ? Value(t223863) : get(v_87193, NM(1993), SITE(142414)); }); truthy(t223864) ? t223864 : Value(((num(get(self, NM(93), SITE(142415))) - num(t0_87196)) > 0.8)); }); truthy(t223866) ? t223866 : Value(!truthy(({ const Value t223865 = self; invoke(t223865, NM(757), SITE(142416), nullptr, uint32_t(0)); }))); }))) {
co_return undefined;
}
Value s2_87198 = ({ const Value t223867 = c2_87194; invoke(t223867, NM(3399), SITE(142417), nullptr, uint32_t(0)); }); Value f3_87199 = ({ const Value t223868 = c2_87194; invoke(t223868, NM(3395), SITE(142418), nullptr, uint32_t(0)); }); Value g_87200 = ({ const Value t223869 = c2_87194; invoke(t223869, NM(3394), SITE(142419), nullptr, uint32_t(0)); }); Value a2_87201 = add(get(c2_87194, NM(3376), SITE(142420)), Value(0.005));
(void)({ const Value t223870 = buf2_87197; set(s2_87198, NM(1626), t223870, SITE(142421)); t223870; });
(void)({ const Value t223871 = TX(13482); set(f3_87199, NM(67), t223871, SITE(142422)); t223871; });
(void)({ const Value t223872 = s2_87198; ({ const Value t223873[] = {f3_87199}; invoke(t223872, NM(3386), SITE(142423), t223873, uint32_t(1)); }); });
(void)({ const Value t223874 = s2_87198; set(v_87193, NM(814), t223874, SITE(142424)); t223874; });
(void)({ const Value t223875 = g_87200; set(v_87193, NM(590), t223875, SITE(142425)); t223875; });
Value last3_87202 = f3_87199; Box* extra2_87203 = box(Value(array()));
if (truthy(get(p_87195, NM(6), SITE(142426)))) {
{
Value w_87204 = ({ const Value t223876 = self; ({ const Value t223877[] = {v_87193}; invoke(t223876, NM(3493), SITE(142427), t223877, uint32_t(1)); }); }); Value f22_87205 = ({ const Value t223878 = c2_87194; invoke(t223878, NM(3395), SITE(142428), nullptr, uint32_t(0)); }); Value n3_87206 = ({ Value t223880; t223880 = ({ const Value t223881 = c2_87194; const Value t223882 = get(t223881, NM(3404), SITE(142429)); if (t223882.none()) goto L223879; call(t223882, t223881, nullptr, uint32_t(0)); }); L223879: t223880; }); Value e_87207 = ({ const Value t223883 = c2_87194; invoke(t223883, NM(3394), SITE(142430), nullptr, uint32_t(0)); }); Value i_87208 = ({ const Value t223884 = get(p_87195, NM(442), SITE(142431)); truthy(t223884) ? t223884 : Value(0.004); }); Value gr_87209 = ({ const Value t223885 = c2_87194; invoke(t223885, NM(3395), SITE(142432), nullptr, uint32_t(0)); });
(void)({ const Value t223886 = TX(13482); set(f22_87205, NM(67), t223886, SITE(142433)); t223886; });
(void)({ const Value t223887 = TX(13605); set(gr_87209, NM(67), t223887, SITE(142434)); t223887; });
(void)({ Value t223892 = get(gr_87209, NM(3396), SITE(142438)); ({ const double t223891 = (truthy(({ Value t223889; t223889 = ({ const Value t223890 = get(get(self, NM(3463), SITE(142435)), NM(586), SITE(142436)); if (t223890.none()) goto L223888; get(t223890, NM(3428), SITE(142437)); }); L223888: t223889; })) ? 260.0 : 420.0); set(t223892, NM(470), Value(t223891), SITE(142439)); t223891; }); });
(void)({ const double t223893 = 0.8; set(get(gr_87209, NM(1121), SITE(142440)), NM(470), Value(t223893), SITE(142441)); t223893; });
(void)({ Value t223895 = get(gr_87209, NM(590), SITE(142443)); ({ const Value t223894 = get(w_87204, NM(3490), SITE(142442)); set(t223895, NM(470), t223894, SITE(142444)); t223894; }); });
(void)({ Value t223898 = get(f3_87199, NM(1121), SITE(142447)); ({ const double t223897 = ({ const double t223896 = (-6.02); set(get(f22_87205, NM(1121), SITE(142445)), NM(470), Value(t223896), SITE(142446)); t223896; }); set(t223898, NM(470), Value(t223897), SITE(142448)); t223897; }); });
(void)({ Value t223902 = get(f3_87199, NM(3396), SITE(142452)); ({ const Value t223901 = ({ Value t223900 = get(f22_87205, NM(3396), SITE(142450)); ({ const Value t223899 = get(w_87204, NM(154), SITE(142449)); set(t223900, NM(470), t223899, SITE(142451)); t223899; }); }); set(t223902, NM(470), t223901, SITE(142453)); t223901; }); });
(void)({ const Value t223903 = f3_87199; ({ const Value t223904[] = {f22_87205}; invoke(t223903, NM(3386), SITE(142454), t223904, uint32_t(1)); }); });
(void)({ const Value t223905 = f22_87205; ({ const Value t223906[] = {gr_87209}; invoke(t223905, NM(3386), SITE(142455), t223906, uint32_t(1)); }); });
(void)({ const Value t223907 = gr_87209; ({ const Value t223908[] = {g_87200}; invoke(t223907, NM(3386), SITE(142456), t223908, uint32_t(1)); }); });
(void)({ Value t223910 = get(s2_87198, NM(3400), SITE(142458)); ({ const Value t223909 = get(w_87204, NM(1552), SITE(142457)); set(t223910, NM(470), t223909, SITE(142459)); t223909; }); });
(void)({ const Value t223911 = get(g_87200, NM(590), SITE(142460)); ({ const Value t223912[] = {Value(0.0), a2_87201}; invoke(t223911, NM(3401), SITE(142461), t223912, uint32_t(2)); }); });
(void)({ const Value t223913 = get(g_87200, NM(590), SITE(142462)); ({ const Value t223914[] = {({ const Value t223915[] = {get(w_87204, NM(871), SITE(142463))}; call(G.db2_4008, undefined, t223915, uint32_t(1)); }), add(a2_87201, i_87208)}; invoke(t223913, NM(3402), SITE(142464), t223914, uint32_t(2)); }); });
if (truthy(get(p_87195, NM(442), SITE(142465)))) {
{
Value end_87210 = add(a2_87201, Value(({ Value t223916 = get(buf2_87197, NM(3403), SITE(142466)); (num(t223916) / num(get(w_87204, NM(1552), SITE(142467)))); })));
(void)({ const Value t223917 = get(g_87200, NM(590), SITE(142468)); ({ const Value t223918[] = {Value(0.0), Value((num(end_87210) - num(i_87208))), Value((num(i_87208) / 3.0))}; invoke(t223917, NM(3378), SITE(142469), t223918, uint32_t(3)); }); });
(void)({ const double t223919 = (num(end_87210) - num(i_87208)); set(v_87193, NM(3494), Value(t223919), SITE(142470)); t223919; });
}
}
if (truthy(n3_87206)) {
(void)({ Value t223921 = get(n3_87206, NM(707), SITE(142472)); ({ const Value t223920 = get(w_87204, NM(707), SITE(142471)); set(t223921, NM(470), t223920, SITE(142473)); t223920; }); });
}
(void)({ Value t223924 = get(e_87207, NM(590), SITE(142475)); ({ const Value t223923 = ({ const Value t223922[] = {get(w_87204, NM(463), SITE(142474))}; call(G.db2_4008, undefined, t223922, uint32_t(1)); }); set(t223924, NM(470), t223923, SITE(142476)); t223923; }); });
if (truthy(n3_87206)) {
(void)({ const Value t223925 = g_87200; ({ const Value t223926[] = {n3_87206}; invoke(t223925, NM(3386), SITE(142477), t223926, uint32_t(1)); }); });
}
(void)({ const Value t223928 = ({ const Value t223927 = n3_87206; truthy(t223927) ? t223927 : g_87200; }); ({ const Value t223929[] = {get(self, NM(2012), SITE(142478))}; invoke(t223928, NM(3386), SITE(142479), t223929, uint32_t(1)); }); });
(void)({ const Value t223930 = g_87200; ({ const Value t223931[] = {e_87207}; invoke(t223930, NM(3386), SITE(142480), t223931, uint32_t(1)); }); });
(void)({ const Value t223932 = e_87207; ({ const Value t223933[] = {({ const Value t223934 = self; invoke(t223934, NM(1546), SITE(142481), nullptr, uint32_t(0)); })}; invoke(t223932, NM(3386), SITE(142482), t223933, uint32_t(1)); }); });
(void)({ const Value t223935 = made(SHAPE(2140), {f3_87199, f22_87205, n3_87206, e_87207}); set(v_87193, NM(3496), t223935, SITE(142483)); t223935; });
(void)({ const Value t223936 = add(add(get(self, NM(93), SITE(142484)), i_87208), Value(0.05)); set(v_87193, NM(1765), t223936, SITE(142485)); t223936; });
(void)(extra2_87203->v = listed({f22_87205, gr_87209, n3_87206, e_87207}));
}
} else {
{
(void)({ Value t223938 = get(s2_87198, NM(3400), SITE(142487)); ({ const Value t223937 = get(p_87195, NM(1552), SITE(142486)); set(t223938, NM(470), t223937, SITE(142488)); t223937; }); });
if (truthy(get(p_87195, NM(411), SITE(142489)))) {
{
(void)({ const Value t223939 = get(s2_87198, NM(3400), SITE(142490)); ({ const Value t223940[] = {Value((num(get(p_87195, NM(1552), SITE(142491))) * 1.12)), a2_87201}; invoke(t223939, NM(3401), SITE(142492), t223940, uint32_t(2)); }); });
(void)({ const Value t223941 = get(s2_87198, NM(3400), SITE(142493)); ({ const Value t223942[] = {Value((num(get(p_87195, NM(1552), SITE(142494))) * 0.84)), add(a2_87201, Value((num(get(buf2_87197, NM(3403), SITE(142495))) * 0.8)))}; invoke(t223941, NM(3402), SITE(142496), t223942, uint32_t(2)); }); });
}
}
(void)({ Value t223945 = get(f3_87199, NM(3396), SITE(142503)); ({ const double t223944 = (truthy(get(self, NM(885), SITE(142502))) ? (truthy(({ const Value t223943 = get(p_87195, NM(2191), SITE(142497)); truthy(t223943) ? t223943 : Value(equal(get(p_87195, NM(107), SITE(142498)), TX(1111))); })) ? 2700.0 : 420.0) : (truthy(get(p_87195, NM(755), SITE(142501))) ? f4222(get(p_87195, NM(755), SITE(142499)), Value(15.0), Value(65.0)) : ((15000.0 * Jpow((1.0 - num(get(p_87195, NM(305), SITE(142500)))), 1.7)) + 900.0))); set(t223945, NM(470), Value(t223944), SITE(142504)); t223944; }); });
(void)({ const Value t223946 = get(g_87200, NM(590), SITE(142505)); ({ const Value t223947[] = {Value(0.0), a2_87201}; invoke(t223946, NM(3401), SITE(142506), t223947, uint32_t(2)); }); });
(void)({ const Value t223948 = get(g_87200, NM(590), SITE(142507)); ({ const Value t223949[] = {({ const Value t223950[] = {get(p_87195, NM(871), SITE(142508))}; call(G.db2_4008, undefined, t223950, uint32_t(1)); }), add(a2_87201, Value(0.004))}; invoke(t223948, NM(3402), SITE(142509), t223949, uint32_t(2)); }); });
(void)({ const Value t223951 = f3_87199; ({ const Value t223952[] = {g_87200}; invoke(t223951, NM(3386), SITE(142510), t223952, uint32_t(1)); }); });
Value end_87211 = g_87200;
if (truthy(({ const Value t223953 = get(c2_87194, NM(3404), SITE(142511)); !truthy(t223953) ? t223953 : Value((std::fabs(num(get(p_87195, NM(707), SITE(142512)))) > 0.04)); }))) {
{
(void)(end_87211 = ({ const Value t223954 = c2_87194; invoke(t223954, NM(3404), SITE(142513), nullptr, uint32_t(0)); }));
(void)({ Value t223956 = get(end_87211, NM(707), SITE(142515)); ({ const Value t223955 = get(p_87195, NM(707), SITE(142514)); set(t223956, NM(470), t223955, SITE(142516)); t223955; }); });
(void)({ const Value t223957 = g_87200; ({ const Value t223958[] = {end_87211}; invoke(t223957, NM(3386), SITE(142517), t223958, uint32_t(1)); }); });
(void)(extra2_87203->v = listed({end_87211}));
}
}
(void)({ const Value t223959 = end_87211; ({ const Value t223960[] = {get(self, NM(2012), SITE(142518))}; invoke(t223959, NM(3386), SITE(142519), t223960, uint32_t(1)); }); });
Value hall2_87212 = ({ const Value t223961 = regex(TX(13607), ""); ({ const Value t223962[] = {({ Value t223964; t223964 = ({ const Value t223965 = get(get(self, NM(3463), SITE(142520)), NM(586), SITE(142521)); if (t223965.none()) goto L223963; get(t223965, NM(3429), SITE(142522)); }); L223963: t223964; })}; invoke(t223961, NM(186), SITE(142523), t223962, uint32_t(1)); }); });
if (truthy(({ const Value t223967 = ({ const bool t223966 = less(get(p_87195, NM(755), SITE(142524)), Value(40.0), 1); t223966 ? Value(t223966) : hall2_87212; }); !truthy(t223967) ? t223967 : Value(!truthy(get(self, NM(885), SITE(142525)))); }))) {
{
Value e_87213 = ({ const Value t223968 = c2_87194; invoke(t223968, NM(3394), SITE(142526), nullptr, uint32_t(0)); });
(void)({ Value t223978 = get(e_87213, NM(590), SITE(142532)); ({ const Value t223977 = ({ const Value t223969[] = {({ Value t223976 = get(({ Value t223974 = G.ECHO_3999; element(t223974, ({ const Value t223973 = ({ Value t223971; t223971 = ({ const Value t223972 = get(get(self, NM(3463), SITE(142527)), NM(586), SITE(142528)); if (t223972.none()) goto L223970; get(t223972, NM(3429), SITE(142529)); }); L223970: t223971; }); truthy(t223973) ? t223973 : TX(191); })); }), NM(463), SITE(142530)); add(t223976, Value((7.0 * std::log10((({ double t223975 = (truthy(hall2_87212) ? 14.0 : 1.0); Jmax(t223975, num(get(p_87195, NM(755), SITE(142531)))); }) / 300.0))))); })}; call(G.db2_4008, undefined, t223969, uint32_t(1)); }); set(t223978, NM(470), t223977, SITE(142533)); t223977; }); });
(void)({ const Value t223979 = g_87200; ({ const Value t223980[] = {e_87213}; invoke(t223979, NM(3386), SITE(142534), t223980, uint32_t(1)); }); });
(void)({ const Value t223981 = e_87213; ({ const Value t223982[] = {({ const Value t223983 = self; invoke(t223983, NM(1546), SITE(142535), nullptr, uint32_t(0)); })}; invoke(t223981, NM(3386), SITE(142536), t223982, uint32_t(1)); }); });
(void)({ const Value t223984 = extra2_87203->v; ({ const Value t223985[] = {e_87213}; invoke(t223984, NM(5), SITE(142537), t223985, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t223986 = Value(function(w15436, "", 0, {s2_87198, f3_87199, g_87200, Value(reinterpret_cast<uint64_t>(extra2_87203), 0)}, 2)); set(s2_87198, NM(3406), t223986, SITE(142538)); t223986; });
(void)({ const Value t223987 = s2_87198; ({ const Value t223988[] = {a2_87201}; invoke(t223987, NM(900), SITE(142539), t223988, uint32_t(1)); }); });
co_return undefined;
}
Value w15435(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15435(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// say 135805
Value w15518(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rank_87559 = c[0]; Value what_87560 = restArgs(c, 1); 
if (truthy(({ const bool t224908 = (!truthy(get(self, NM(1765), SITE(143353))) || !truthy(get(get(self, NM(150), SITE(143354)), NM(2193), SITE(143355)))); t224908 ? Value(t224908) : ({ Value t224905; t224905 = ({ const Value t224906 = self; const Value t224907 = get(t224906, NM(1420), SITE(143356)); if (t224907.none()) goto L224904; call(t224907, t224906, nullptr, uint32_t(0)); }); L224904: t224905; }); }))) {
return Value(false);
}
Value now3_87561 = ({ const Value t224909 = global(NM(997), SITE(143357)); invoke(t224909, NM(907), SITE(143358), nullptr, uint32_t(0)); }); Value lone2_87562 = ({ const Value t224910 = what_87560; invoke(t224910, NM(605), SITE(143359), nullptr, uint32_t(0)); }); Value g_87563 = ({ const Value t224911 = lone2_87562; ({ const Value t224912[] = {Value(function(w15519, "", 1, {}, 2))}; invoke(t224911, NM(326), SITE(143360), t224912, uint32_t(1)); }); }); Value fig_87564 = ({ const Value t224913 = lone2_87562; ({ const Value t224914[] = {Value(function(w15520, "", 1, {}, 2))}; invoke(t224913, NM(326), SITE(143361), t224914, uint32_t(1)); }); });
if ((!truthy(g_87563) && !truthy(fig_87564))) {
return Value(false);
}
if (({ Value t224917 = ({ const Value t224915 = self; invoke(t224915, NM(1274), SITE(143362), nullptr, uint32_t(0)); }); less(t224917, element(({ Value t224916 = G.CHANCE_4035; element(t224916, get(get(self, NM(150), SITE(143363)), NM(2193), SITE(143364))); }), rank_87559), 1); })) {
return Value(false);
}
if (truthy(({ const bool t224922 = equal(rank_87559, Value(0.0)); !t224922 ? Value(t224922) : ({ const Value t224921 = ({ const Value t224918 = self; invoke(t224918, NM(891), SITE(143365), nullptr, uint32_t(0)); }); truthy(t224921) ? t224921 : Value(({ double t224920 = (num(now3_87561) - num(get(self, NM(1971), SITE(143366)))); (t224920 < (num(({ Value t224919 = G.REST3_4036; element(t224919, get(get(self, NM(150), SITE(143367)), NM(2193), SITE(143368))); })) * 1000.0)); })); }); }))) {
return Value(false);
}
Box* who4_87565 = box(({ const Value t224923 = self; ({ const Value t224924[] = {g_87563}; invoke(t224923, NM(3510), SITE(143369), t224924, uint32_t(1)); }); }));
if (truthy(({ const Value t224927 = fig_87564; !truthy(t224927) ? t224927 : Value(!truthy(lengthOf(({ const Value t224925 = self; ({ const Value t224926[] = {who4_87565->v, fig_87564}; invoke(t224925, NM(1204), SITE(143370), t224926, uint32_t(2)); }); }), SITE(143371)))); }))) {
(void)(who4_87565->v = ({ const Value t224932 = ({ const Value t224930 = ({ const Value t224928 = global(NM(2), SITE(143372)); ({ const Value t224929[] = {get(self, NM(141), SITE(143373))}; invoke(t224928, NM(415), SITE(143374), t224929, uint32_t(1)); }); }); ({ const Value t224931[] = {Value(function(w15521, "", 1, {fig_87564, self}, 2))}; invoke(t224930, NM(326), SITE(143375), t224931, uint32_t(1)); }); }); truthy(t224932) ? t224932 : who4_87565->v; }));
}
Value car3_87566 = ({ const Value t224933 = lone2_87562; ({ const Value t224934[] = {Value(function(w15522, "", 1, {}, 2))}; invoke(t224933, NM(4), SITE(143376), t224934, uint32_t(1)); }); });
if (truthy(({ const Value t224935 = car3_87566; ({ const Value t224936[] = {Value(function(w15523, "", 1, {Value(reinterpret_cast<uint64_t>(who4_87565), 0), self}, 2))}; invoke(t224935, NM(8), SITE(143377), t224936, uint32_t(1)); }); }))) {
(void)(who4_87565->v = ({ const Value t224941 = ({ const Value t224939 = ({ const Value t224937 = global(NM(2), SITE(143378)); ({ const Value t224938[] = {get(self, NM(141), SITE(143379))}; invoke(t224937, NM(415), SITE(143380), t224938, uint32_t(1)); }); }); ({ const Value t224940[] = {Value(function(w15524, "", 1, {car3_87566, self}, 2))}; invoke(t224939, NM(326), SITE(143381), t224940, uint32_t(1)); }); }); truthy(t224941) ? t224941 : who4_87565->v; }));
}
{ Value i_87577 = lengthOf(lone2_87562, SITE(143382));
for (; truthy(({ const double t224943 = num(i_87577); i_87577 = Value((t224943 - 1.0)); t224943; })); ) {
if (truthy(({ const Value t224948 = ({ const Value t224944 = regex(TX(13615), ""); ({ const Value t224945[] = {element(lone2_87562, i_87577)}; invoke(t224944, NM(186), SITE(143383), t224945, uint32_t(1)); }); }); !truthy(t224948) ? t224948 : Value(!truthy(({ Value t224947 = ({ Value t224946 = get(self, NM(141), SITE(143384)); element(t224946, who4_87565->v); }); element(t224947, element(lone2_87562, i_87577)); }))); }))) {
{
Value k_87578 = (truthy(({ const Value t224949 = regex(TX(13616), ""); ({ const Value t224950[] = {element(lone2_87562, (num(i_87577) - 1.0))}; invoke(t224949, NM(186), SITE(143385), t224950, uint32_t(1)); }); })) ? Value((num(i_87577) - 1.0)) : i_87577);
(void)({ const Value t224951 = lone2_87562; ({ const Value t224952[] = {k_87578, Value(((num(i_87577) - num(k_87578)) + 1.0))}; invoke(t224951, NM(284), SITE(143386), t224952, uint32_t(2)); }); });
}
}
} }
Value rec_87567 = ({ const Value t224953 = lone2_87562; ({ const Value t224954[] = {TX(3009)}; invoke(t224953, NM(241), SITE(143387), t224954, uint32_t(1)); }); }); Value swap3_87568 = ({ const Value t224958 = rec_87567; !truthy(t224958) ? t224958 : Value(({ Value t224957 = ({ const Value t224955 = self; invoke(t224955, NM(1274), SITE(143388), nullptr, uint32_t(0)); }); less(t224957, Value((0.4 * num(element(({ Value t224956 = G.CHANCE_4035; element(t224956, get(get(self, NM(150), SITE(143389)), NM(2193), SITE(143390))); }), 0.0)))), 0); })); });
if (truthy(swap3_87568)) {
(void)({ const Value t224959 = lone2_87562; ({ const Value t224960[] = {({ const Value t224961 = lone2_87562; ({ const Value t224962[] = {TX(3009)}; invoke(t224961, NM(328), SITE(143391), t224962, uint32_t(1)); }); }), Value(1.0)}; invoke(t224959, NM(284), SITE(143392), t224960, uint32_t(2)); }); });
}
Value l_87569 = ({ const Value t224965 = ({ const Value t224963 = lone2_87562; ({ const Value t224964[] = {Value(function(w15526, "", 1, {Value(reinterpret_cast<uint64_t>(who4_87565), 0), self}, 2))}; invoke(t224963, NM(447), SITE(143393), t224964, uint32_t(1)); }); }); ({ const Value t224966[] = {global(NM(476), SITE(143394))}; invoke(t224965, NM(4), SITE(143395), t224966, uint32_t(1)); }); });
if (!truthy(({ const Value t224967 = l_87569; ({ const Value t224968[] = {Value(function(w15527, "", 1, {}, 2))}; invoke(t224967, NM(8), SITE(143396), t224968, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t224969 = self; ({ const Value t224970[] = {l_87569, Value(equal(rank_87559, Value(2.0))), who4_87565->v}; invoke(t224969, NM(857), SITE(143397), t224970, uint32_t(3)); }); });
if (truthy(swap3_87568)) {
{
Value c2_87581 = ({ const bool t224975 = !truthy(({ const Value t224971 = self; ({ const Value t224972[] = {TX(3009)}; invoke(t224971, NM(3511), SITE(143398), t224972, uint32_t(1)); }); })); !t224975 ? Value(t224975) : ({ const Value t224973 = self; ({ const Value t224974[] = {who4_87565->v, TX(3009)}; invoke(t224973, NM(887), SITE(143399), t224974, uint32_t(2)); }); }); });
if (truthy(c2_87581)) {
(void)({ const Value t224976 = self; ({ const Value t224977[] = {listed({Value(0.2), c2_87581}), Value(false), who4_87565->v}; invoke(t224976, NM(857), SITE(143400), t224977, uint32_t(3)); }); });
}
}
} else {
if (!truthy(rec_87567)) {
{
Value m3_87582 = ({ const Value t224978 = lone2_87562; ({ const Value t224979[] = {Value(function(w15528, "", 1, {}, 2))}; invoke(t224978, NM(326), SITE(143401), t224979, uint32_t(1)); }); });
if (truthy(m3_87582)) {
(void)({ const Value t224980 = self; ({ const Value t224981[] = {m3_87582, Value((0.4 * num(element(({ Value t224982 = G.CHANCE_4035; element(t224982, get(get(self, NM(150), SITE(143402)), NM(2193), SITE(143403))); }), 0.0))))}; invoke(t224980, NM(3511), SITE(143404), t224981, uint32_t(2)); }); });
}
}
}
}
return Value(true);
}
// play 135834
Value w15529(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_87584 = c[0]; Value cut3_87585 = c[1]; Value who4_87586 = c[2]; 
if (truthy(({ Value t224995; t224995 = ({ const Value t224996 = self; const Value t224997 = get(t224996, NM(1420), SITE(143415)); if (t224997.none()) goto L224994; call(t224997, t224996, nullptr, uint32_t(0)); }); L224994: t224995; }))) {
return Value(false);
}
Value now3_87587 = ({ const Value t224998 = global(NM(997), SITE(143416)); invoke(t224998, NM(907), SITE(143417), nullptr, uint32_t(0)); }); Value sec6_87588 = ({ const Value t224999 = l_87584; ({ const Value t225000[] = {Value(function(w15530, "", 2, {}, 2)), Value(0.0)}; invoke(t224999, NM(473), SITE(143418), t225000, uint32_t(2)); }); });
(void)({ const Value t225001 = get(self, NM(155), SITE(143419)); ({ const Value t225002[] = {TX(13617), made(SHAPE(2154), {({ const Value t225003 = l_87584; ({ const Value t225004[] = {Value(function(w15531, "", 1, {}, 2))}; invoke(t225003, NM(41), SITE(143420), t225004, uint32_t(1)); }); }), ({ const Value t225005 = l_87584; ({ const Value t225006[] = {Value(function(w15532, "", 1, {}, 2))}; invoke(t225005, NM(41), SITE(143421), t225006, uint32_t(1)); }); }), cut3_87585})}; invoke(t225001, NM(2174), SITE(143422), t225002, uint32_t(2)); }); });
(void)({ const Value t225008 = add(({ Value t225007 = (truthy(cut3_87585) ? now3_87587 : Value(Jmax(num(now3_87587), num(get(self, NM(903), SITE(143423)))))); add(t225007, Value((num(sec6_87588) * 1000.0))); }), Value(250.0)); set(self, NM(903), t225008, SITE(143424)); t225008; });
(void)({ const Value t225009 = get(self, NM(903), SITE(143425)); set(self, NM(1971), t225009, SITE(143426)); t225009; });
(void)({ const Value t225010 = who4_87586; set(self, NM(877), t225010, SITE(143427)); t225010; });
(void)({ const Value t225011 = get(self, NM(1802), SITE(143428)); ({ const Value t225012[] = {({ const Value t225015 = ({ const Value t225013 = l_87584; ({ const Value t225014[] = {Value(function(w15533, "", 1, {}, 2))}; invoke(t225013, NM(41), SITE(143429), t225014, uint32_t(1)); }); }); ({ const Value t225016[] = {TX(183)}; invoke(t225015, NM(42), SITE(143430), t225016, uint32_t(1)); }); })}; invoke(t225011, NM(5), SITE(143431), t225012, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1802), SITE(143432)), SITE(143433)), Value(60.0), 1)) {
(void)({ const Value t225017 = get(self, NM(1802), SITE(143434)); invoke(t225017, NM(200), SITE(143435), nullptr, uint32_t(0)); });
}
return Value(true);
}
// any 135906
Value w15552(const Call& c) { (void)c;     Value l_87645 = c[0]; 
return element(l_87645, double(i32(({ double t225125 = chance(); (t225125 * num(lengthOf(l_87645, SITE(143522)))); })) | i32(0.0)));
}
// constructor 135973
Value w15553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_87646 = c[0]; 
(void)({ const Value t225127 = (truthy(el2_87646) ? ({ const Value t225126[] = {el2_87646, null, null}; construct(G.Surface_129, t225126, uint32_t(3)); }) : null); set(self, NM(81), t225127, SITE(143523)); t225127; });
(void)({ const Value t225128 = construct(G.Scene3_3887, nullptr, uint32_t(0)); set(self, NM(2108), t225128, SITE(143524)); t225128; });
(void)({ Value t225131 = get(self, NM(2108), SITE(143527)); ({ const bool t225130 = ({ const bool t225129 = true; set(get(self, NM(2108), SITE(143525)), NM(1203), Value(t225129), SITE(143526)); t225129; }); set(t225131, NM(838), Value(t225130), SITE(143528)); t225130; }); });
(void)({ const Value t225132 = made(SHAPE(2032), {Value(function(w15554, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(141), t225132, SITE(143529)); t225132; });
(void)({ const double t225133 = 0.0; set(self, NM(1027), Value(t225133), SITE(143530)); t225133; });
(void)({ const double t225142 = ({ const double t225141 = ({ const double t225140 = ({ const double t225139 = ({ const double t225138 = ({ const double t225137 = ({ const double t225136 = ({ const double t225135 = ({ const double t225134 = 0.0; set(self, NM(3433), Value(t225134), SITE(143531)); t225134; }); set(self, NM(539), Value(t225135), SITE(143532)); t225135; }); set(self, NM(280), Value(t225136), SITE(143533)); t225136; }); set(self, NM(2016), Value(t225137), SITE(143534)); t225137; }); set(self, NM(465), Value(t225138), SITE(143535)); t225138; }); set(self, NM(1204), Value(t225139), SITE(143536)); t225139; }); set(self, NM(94), Value(t225140), SITE(143537)); t225140; }); set(self, NM(2597), Value(t225141), SITE(143538)); t225141; }); set(self, NM(6), Value(t225142), SITE(143539)); t225142; });
(void)({ const Value t225143 = Value(array()); set(self, NM(2054), t225143, SITE(143540)); t225143; });
(void)({ const Value t225144 = Value(array()); set(self, NM(1276), t225144, SITE(143541)); t225144; });
(void)({ const Value t225146 = ({ const Value t225145[] = {Value(0.6), Value(5.0), Value(140.0)}; construct(G.Calm_131, t225145, uint32_t(3)); }); set(self, NM(726), t225146, SITE(143542)); t225146; });
(void)({ const Value t225147 = made(SHAPE(2156), {TX(922), Value(0.0), null, Value(array()), TX(26), Value(0.0), Value(0.0)}); set(self, NM(1621), t225147, SITE(143543)); t225147; });
return self;
}
// id 137853
Value w15684(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(({ Value t227658 = G.LANDS_2858; element(t227658, get(get(self, NM(150), SITE(145816)), NM(62), SITE(145817))); }), NM(1), SITE(145818));
}
// can 138854
Value w15808(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3283), SITE(147477)))) {
return ({ const Value t229021 = ({ Value t229019; t229019 = ({ const Value t229020 = get(global(NM(1080), SITE(147478)), NM(3589), SITE(147479)); if (t229020.none()) goto L229018; get(t229020, NM(3588), SITE(147480)); }); L229018: t229019; }); !t229021.none() ? t229021 : null; });
}
Value p_88884 = ({ const Value t229022 = get(self, NM(705), SITE(147481)); invoke(t229022, NM(326), SITE(147482), nullptr, uint32_t(0)); });
return (truthy(p_88884) ? Value(!!truthy(({ Value t229024; t229024 = ({ const Value t229025 = get(p_88884, NM(3584), SITE(147483)); if (t229025.none()) goto L229023; get(t229025, NM(3585), SITE(147484)); }); L229023: t229024; }))) : null);
}
// beat3 138885
Value w15814(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_88901 = c[0]; 
return Value((Jmod((num(get(self, NM(798), SITE(147520))) * num(f3_88901)), 1.0) < 0.5));
}
// ok 140391
Value w16005(const Call& c) { (void)c;     Value s2_89217 = c[0]; 
return ({ const Value t229641 = get(s2_89217, NM(1363), SITE(147935)); ({ const Value t229642[] = {Value(function(w16006, "", 1, {s2_89217}, 2))}; invoke(t229641, NM(8), SITE(147936), t229642, uint32_t(1)); }); });
}
// text 140395
Value w16023(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89226 = c[0]; 
return glue({TX(13865), ({ const Value t229658[] = {get(({ const Value t229659 = get(s2_89226, NM(1363), SITE(147958)); ({ const Value t229660[] = {Value(function(w16024, "", 1, {s2_89226}, 2))}; invoke(t229659, NM(326), SITE(147959), t229660, uint32_t(1)); }); }), NM(78), SITE(147960))}; call(G.ours2_4152, undefined, t229658, uint32_t(1)); }), TX(13866)});
}
// spanner 140688
Value w16075(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89332 = c[0]; Value id_89333 = c[1]; 
(void)({ const Value t229981[] = {s2_89332}; call(G.free2_4290, undefined, t229981, uint32_t(1)); });
Value c2_89334 = ({ const Value t229982[] = {s2_89332, id_89333}; call(G.own7_4226, undefined, t229982, uint32_t(2)); });
(void)({ const Value t229983[] = {({ const Value t229987 = ({ Value t229985; t229985 = ({ const Value t229986 = c2_89334; if (t229986.none()) goto L229984; get(t229986, NM(1804), SITE(148204)); }); L229984: t229985; }); !truthy(t229987) ? t229987 : Value(less(get(get(c2_89334, NM(1804), SITE(148205)), NM(37), SITE(148206)), Value(0.0), 1)); }), TX(13917)}; call(G.need2_4289, undefined, t229983, uint32_t(2)); });
(void)({ const Value t229988[] = {s2_89332}; call(G.evening_4291, undefined, t229988, uint32_t(1)); });
(void)({ const Value t229991 = ({ const Value t229989[] = {({ Value t229990 = get(s2_89332, NM(1862), SITE(148207)); add(t229990, Value(((100.0 - num(get(s2_89332, NM(1862), SITE(148208)))) * 0.045))); }), Value(0.0), Value(95.0)}; call(G.clamp28_4128, undefined, t229989, uint32_t(3)); }); set(s2_89332, NM(1862), t229991, SITE(148209)); t229991; });
(void)({ const Value t229992[] = {c2_89334, Value(0.05)}; call(G.learn_4244, undefined, t229992, uint32_t(2)); });
if (equal(get(get(c2_89334, NM(1804), SITE(148210)), NM(140), SITE(148211)), TX(2562))) {
{
Value x_89335 = ({ const Value t229993 = G.W5_4348; ({ const Value t229994[] = {c2_89334}; invoke(t229993, NM(1795), SITE(148212), t229994, uint32_t(1)); }); }); Value i_89336 = get(c2_89334, NM(78), SITE(148213));
if ((({ const Value t229995 = get(c2_89334, NM(1804), SITE(148214)); const Value t229997 = get(t229995, NM(37), SITE(148215)); const double t229998 = (num(t229997) - 1.0); set(t229995, NM(37), Value(t229998), SITE(148216)); t229998; }) <= 0.0)) {
{
Value bad_89337 = ({ const Value t229999[] = {s2_89332, get(get(c2_89334, NM(1804), SITE(148217)), NM(884), SITE(148218))}; call(G.hit_4139, undefined, t229999, uint32_t(2)); }); Value t_89338 = ({ const Value t230000 = G.W5_4348; ({ const Value t230001[] = {s2_89332, c2_89334, get(get(c2_89334, NM(1804), SITE(148219)), NM(370), SITE(148220)), bad_89337, TX(2701)}; invoke(t230000, NM(1791), SITE(148221), t230001, uint32_t(5)); }); });
(void)({ const Value t230002[] = {s2_89332, t_89338}; call(G.note_4199, undefined, t230002, uint32_t(2)); });
(void)({ const Value t230003[] = {s2_89332, TX(2701), i_89336, ({ const Value t230007 = ({ Value t230005; t230005 = ({ const Value t230006 = x_89335; if (t230006.none()) goto L230004; get(t230006, NM(18), SITE(148222)); }); L230004: t230005; }); truthy(t230007) ? t230007 : TX(2683); }), ({ const Value t230011 = ({ Value t230009; t230009 = ({ const Value t230010 = x_89335; if (t230010.none()) goto L230008; get(t230010, NM(506), SITE(148223)); }); L230008: t230009; }); truthy(t230011) ? t230011 : listed({TX(1091)}); }), Value((3.0 * num(({ const Value t230015 = ({ Value t230013; t230013 = ({ const Value t230014 = x_89335; if (t230014.none()) goto L230012; get(t230014, NM(1849), SITE(148224)); }); L230012: t230013; }); truthy(t230015) ? t230015 : Value(3.0); })))), bad_89337}; call(G.show2_4286, undefined, t230003, uint32_t(7)); });
}
} else {
(void)({ const Value t230016[] = {s2_89332, TX(2701), i_89336, ({ const Value t230020 = ({ Value t230018; t230018 = ({ const Value t230019 = x_89335; if (t230019.none()) goto L230017; get(t230019, NM(18), SITE(148225)); }); L230017: t230018; }); truthy(t230020) ? t230020 : TX(2683); }), ({ const Value t230024 = ({ Value t230022; t230022 = ({ const Value t230023 = x_89335; if (t230023.none()) goto L230021; get(t230023, NM(506), SITE(148226)); }); L230021: t230022; }); truthy(t230024) ? t230024 : listed({TX(1091)}); }), Value(3.0)}; call(G.show2_4286, undefined, t230016, uint32_t(6)); });
}
return undefined;
}
}
(void)({ const Value t230025[] = {s2_89332, TX(2701), get(c2_89334, NM(78), SITE(148227)), ({ const Value t230031 = ({ Value t230027; t230027 = ({ const Value t230029 = ({ Value t230028 = G.JOBS_4283; element(t230028, get(get(c2_89334, NM(1804), SITE(148228)), NM(140), SITE(148229))); }); if (t230029.none()) goto L230026; get(t230029, NM(18), SITE(148230)); }); L230026: t230027; }); truthy(t230031) ? t230031 : get(({ Value t230030 = G.FAULTS_4159; element(t230030, get(get(c2_89334, NM(1804), SITE(148231)), NM(140), SITE(148232))); }), NM(18), SITE(148233)); }), ({ const Value t230033 = ({ Value t230032 = G.BENCH2_4285; element(t230032, get(get(c2_89334, NM(1804), SITE(148234)), NM(140), SITE(148235))); }); truthy(t230033) ? t230033 : listed({TX(2979)}); }), Value(3.0)}; call(G.show2_4286, undefined, t230025, uint32_t(6)); });
if ((({ const Value t230034 = get(c2_89334, NM(1804), SITE(148236)); const Value t230036 = get(t230034, NM(37), SITE(148237)); const double t230037 = (num(t230036) - 1.0); set(t230034, NM(37), Value(t230037), SITE(148238)); t230037; }) <= 0.0)) {
{
Value j_89339 = get(c2_89334, NM(1804), SITE(148239));
(void)({ const Value t230038 = null; set(c2_89334, NM(1804), t230038, SITE(148240)); t230038; });
(void)({ const Value t230039[] = {s2_89332, ({ Value t230042 = ({ const Value t230040[] = {s2_89332, TX(13918), listed({TX(13919), TX(13920), TX(13921), TX(26)})}; call(G.say2_4141, undefined, t230040, uint32_t(3)); }); add(t230042, ({ Value t230041 = get(j_89339, NM(140), SITE(148241)); f4458(s2_89332, c2_89334, t230041, get(j_89339, NM(884), SITE(148242)), TX(2701)); })); })}; call(G.note_4199, undefined, t230039, uint32_t(2)); });
}
}
return undefined;
}
// on 141268
Value w16126(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89508 = c[0]; 
(void)({ const Value t230809[] = {({ const Value t230810 = get(s2_89508, NM(1900), SITE(148822)); truthy(t230810) ? t230810 : get(s2_89508, NM(454), SITE(148823)); }), TX(14070)}; call(G.need2_4289, undefined, t230809, uint32_t(2)); });
if (truthy(({ const Value t230811 = get(s2_89508, NM(454), SITE(148824)); !truthy(t230811) ? t230811 : Value(!truthy(get(s2_89508, NM(1900), SITE(148825)))); }))) {
{
(void)({ const Value t230812[] = {Value(false), TX(14071)}; call(G.need2_4289, undefined, t230812, uint32_t(2)); });
}
}
(void)({ const Value t230813 = null; set(s2_89508, NM(1900), t230813, SITE(148826)); t230813; });
return undefined;
}
// function 141369
Value w16151(const Call& c) { Globals& G = *now_; (void)c;     Value i_89545 = c[0]; 
return element(G.T3_4148, i_89545);
}
// function 142464
Value w16287(const Call& c) { (void)c;   const Value c2_89819 = c.fn->held_()[0]; const Value now3_89820 = c.fn->held_()[1]; const Value s2_89817 = c.fn->held_()[2];  Value p_89824 = c[0]; Value n3_89825 = c[1]; 
return f16286(n3_89825, get(p_89824, NM(86), SITE(150051)), c2_89819, now3_89820, s2_89817);
}
// function 142507
Value w16325(const Call& c) { (void)c;     Value c2_89884 = c[0]; 
return glue({TX(13322), ({ const Value t232209 = c2_89884; ({ const Value t232210[] = {Value(0.0)}; invoke(t232209, NM(122), SITE(150304), t232210, uint32_t(1)); }); }), TX(1371)});
}
// count 142680
Value w16352(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_89957 = c[0]; Value t_89958 = c[1]; 
if (truthy(({ const bool t232455 = (({ Value t232448 = ({ const Value t232447 = global(NM(997), SITE(150624)); invoke(t232447, NM(907), SITE(150625), nullptr, uint32_t(0)); }); (num(t232448) - num(get(get(get(self, NM(3283), SITE(150626)), NM(616), SITE(150627)), NM(2182), SITE(150628)))); }) < 1200.0); t232455 ? Value(t232455) : ({ const Value t232454 = ({ const Value t232450 = get(r_89957, NM(385), SITE(150629)); !truthy(t232450) ? t232450 : Value(({ Value t232449 = get(r_89957, NM(3638), SITE(150630)); equal(t232449, ({ 0.0; undefined; })); })); }); !truthy(t232454) ? t232454 : Value((std::fabs(({ Value t232453 = get(t_89958, NM(2243), SITE(150631)); (num(t232453) - num(({ const Value t232451 = self; ({ const Value t232452[] = {r_89957}; invoke(t232451, NM(414), SITE(150632), t232452, uint32_t(1)); }); }))); })) > 0.3)); }); }))) {
return undefined;
}
double d_89959 = (({ Value t232457 = get(r_89957, NM(3638), SITE(150635)); equal(t232457, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t232456 = get(t_89958, NM(2243), SITE(150633)); (num(t232456) - num(get(r_89957, NM(3638), SITE(150634)))); }));
if ((d_89959 < 0.0)) {
(void)({ const Value t232458 = r_89957; const Value t232460 = get(t232458, NM(1937), SITE(150636)); const double t232461 = (num(t232460) - d_89959); set(t232458, NM(1937), Value(t232461), SITE(150637)); t232461; });
} else {
(void)({ const Value t232462 = r_89957; const Value t232464 = get(t232462, NM(1936), SITE(150638)); const Value t232465 = add(t232464, Value(d_89959)); set(t232462, NM(1936), t232465, SITE(150639)); t232465; });
}
(void)({ const Value t232466 = get(t_89958, NM(2243), SITE(150640)); set(r_89957, NM(3638), t232466, SITE(150641)); t232466; });
return undefined;
}
// function 143988
Value w16499(const Call& c) { (void)c;   const Value t_90337 = c.fn->held_()[0];  Value q2_90340 = c[0]; 
return Value((less(t_90337, q2_90340, 0) ? ((num(q2_90340) - num(t_90337)) / 0.09) : ((num(t_90337) - num(q2_90340)) / 0.2)));
}
// PARK 144045
Value w16519(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.PARK2_4436);
}
// kettle 144056
Value w16530(const Call& c) { Globals& G = *now_; (void)c;      
return G.kettle_4448;
}
// lidAt 144924
Value w16637(const Call& c) { (void)c;     Value shop2_90636 = c[0]; Value x_90637 = c[1]; 
Value L2_90638 = get(get(get(shop2_90636, NM(898), SITE(152190)), NM(1153), SITE(152191)), NM(841), SITE(152192)); Value q2_90639 = ({ const Value t234148 = L2_90638; !truthy(t234148) ? t234148 : (truthy(get(get(shop2_90636, NM(398), SITE(152195)), NM(525), SITE(152196))) ? get(L2_90638, NM(742), SITE(152193)) : get(L2_90638, NM(1696), SITE(152194))); });
Value y_90640 = Value(0.0); double r_90641 = 0.0;
if (truthy(q2_90639)) {
{ double n3_90642 = 1.0;
for (; ({ double t234150 = n3_90642; less(Value(t234150), lengthOf(q2_90639, SITE(152197)), 0); }); (n3_90642 = (n3_90642 + 1.0))) {
{
const Value t234151 = listOf(element(q2_90639, (n3_90642 - 1.0))); Value a2_90643 = element(t234151, 0.0); Value b_90644 = element(t234151, 1.0); const Value t234152 = listOf(element(q2_90639, n3_90642)); Value c2_90645 = element(t234152, 0.0); Value d_90646 = element(t234152, 1.0);
if ((((std::fabs((num(c2_90645) - num(a2_90643))) > 0.01) && less(x_90637, Value(Jmin(num(a2_90643), num(c2_90645))), 3)) && less(x_90637, Value(Jmax(num(a2_90643), num(c2_90645))), 2))) {
{
Value v_90647 = add(b_90644, Value(({ double t234154 = ({ double t234153 = (num(d_90646) - num(b_90644)); (t234153 * (num(x_90637) - num(a2_90643))); }); (t234154 / (num(c2_90645) - num(a2_90643))); })));
if (less(v_90647, y_90640, 1)) {
{
(void)(y_90640 = v_90647);
(void)(r_90641 = std::atan(({ double t234155 = (num(d_90646) - num(b_90644)); (t234155 / (num(c2_90645) - num(a2_90643))); })));
}
}
}
}
}
} }
}
return (less(y_90640, Value(0.3), 1) ? listed({y_90640, Value(r_90641)}) : null);
}
// function 145252
Value w16711(const Call& c) { (void)c;     Value c2_90809 = c[0]; 
return Value((less(({ const Value t234604 = get(c2_90809, NM(1789), SITE(152531)); truthy(t234604) ? t234604 : Value(1.0); }), Value(4.0), 0) || less(get(c2_90809, NM(1789), SITE(152532)), Value(18.0), 1)));
}
// function 146678
Value w16889(const Call& c) { (void)c;     Value p2_91167 = c[0]; 
for (Walk t235626(listed({Value((-0.12)), Value(0.12)})); t235626.next();) { Value a2_91168 = t235626.now();
(void)({ const Value t235627 = p2_91167; ({ const Value t235628[] = {listed({listed({Value((-1.05)), a2_91168}), listed({Value(1.05), a2_91168})}), TX(4018), Value(0.03)}; invoke(t235627, NM(215), SITE(153312), t235628, uint32_t(3)); }); });
}
{ double n3_91169 = 0.0;
for (; (n3_91169 < 8.0); (n3_91169 = (n3_91169 + 1.0))) {
(void)({ const Value t235630 = p2_91167; ({ const Value t235631[] = {Value(((-0.9) + (n3_91169 * 0.25))), Value((-0.12)), Value(0.025), Value(0.24), TX(2464)}; invoke(t235630, NM(97), SITE(153313), t235631, uint32_t(5)); }); });
} }
return undefined;
}
// function 146783
Value w16928(const Call& c) { (void)c;      
return Value(1.0);
}
// lift 146798
Value w16937(const Call& c) { (void)c;      
return undefined;
}
// function 147310
Value w17007(const Call& c) { (void)c;     Value a3_91491 = c[0]; Value b_91492 = c[1]; 
return (({ Value t236590 = element(b_91492, 0.0); less(t236590, element(a3_91491, 0.0), 1); }) ? b_91492 : a3_91491);
}
// glitter 147541
Value w17050(const Call& c) { (void)c;     Value p_91576 = c[0]; Value x_91577 = c[1]; Value u_91578 = c[2]; Value t_91579 = c[3]; 
(void)({ const Value t236773 = p_91576; ({ const Value t236774[] = {glue({TX(2295), Value((num(x_91577) - (0.16 * num(u_91578)))), TX(15001), x_91577, TX(183), Value(0.03), TX(183), add(x_91577, Value((0.2 * num(u_91578)))), TX(15001), add(x_91577, Value(0.05)), TX(15015), Value((num(x_91577) - (0.16 * num(u_91578)))), TX(15003)}), TX(4112), Value(0.0)}; invoke(t236773, NM(755), SITE(153995), t236774, uint32_t(3)); }); });
{ double n3_91580 = 0.0;
for (; (n3_91580 < 16.0); (n3_91580 = (n3_91580 + 1.0))) {
{
Value a2_91581 = add(x_91577, Value(((((Jmod((n3_91580 * 37.0), 100.0) / 100.0) - 0.5) * 0.3) * num(u_91578))));
if ((std::sin(({ double t236776 = (num(t_91579) * 3.0); (t236776 + (n3_91580 * 2.0)); })) > (-0.2))) {
(void)({ const Value t236777 = p_91576; ({ const Value t236778[] = {a2_91581, Value((0.012 + ((Jmod((n3_91580 * 13.0), 10.0) - 5.0) * 0.0011))), Value(0.0028), (truthy(double(i32(n3_91580) & i32(1.0))) ? TX(15016) : TX(3466)), Value(0.0)}; invoke(t236777, NM(80), SITE(153996), t236778, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// stream4 148406
Value w17076(const Call& c) { (void)c;     Value x_91671 = c[0]; Value X_91672 = c[1]; Value Y_91673 = c[2]; Value k_91674 = c[3]; Value t_91675 = c[4]; Value high4_91676 = c[5]; 
(void)({ const Value t236893 = TX(70); set(x_91671, NM(130), t236893, SITE(154080)); t236893; });
{ double i_91677 = 0.0;
for (; (i_91677 < 26.0); (i_91677 = (i_91677 + 1.0))) {
{
const Value t236895 = listOf(f46(t_91675, Value(5.0), Value(i_91677), Value(7.0))); Value u_91678 = element(t236895, 0.0); Value r_91679 = element(t236895, 1.0); double v_91680 = (1.1 + (1.5 * num(({ const Value t236896[] = {Value(1.0)}; call(r_91679, undefined, t236896, uint32_t(1)); })))); double h4_91681 = (0.1 + (0.5 * num(({ const Value t236897[] = {Value(2.0)}; call(r_91679, undefined, t236897, uint32_t(1)); })))); double a2_91682 = ((v_91680 * num(u_91678)) * 0.75); double b_91683 = ({ double t236898 = ((h4_91681 * num(u_91678)) * 0.6); (t236898 - (((1.1 * num(u_91678)) * num(u_91678)) * 0.5)); });
if ((b_91683 < (-num(high4_91676)))) {
continue;
}
(void)({ const Value t236899 = glue({TX(1465), Value(double(i32((225.0 - (95.0 * num(u_91678)))) | i32(0.0))), TX(25), Value(double(i32((150.0 - (110.0 * num(u_91678)))) | i32(0.0))), TX(25), Value((1.0 - num(u_91678))), TX(74)}); set(x_91671, NM(131), t236899, SITE(154081)); t236899; });
(void)({ const double t236900 = Jmax(1.0, (0.009 * num(k_91674))); set(x_91671, NM(135), Value(t236900), SITE(154082)); t236900; });
(void)({ const Value t236901 = x_91671; invoke(t236901, NM(132), SITE(154083), nullptr, uint32_t(0)); });
(void)({ const Value t236902 = x_91671; ({ const Value t236903[] = {add(X_91672, Value((a2_91682 * num(k_91674)))), Value((num(Y_91673) - (b_91683 * num(k_91674))))}; invoke(t236902, NM(139), SITE(154084), t236903, uint32_t(2)); }); });
(void)({ const Value t236904 = x_91671; ({ const Value t236905[] = {add(X_91672, Value(((a2_91682 + (0.09 * v_91680)) * num(k_91674)))), Value((num(Y_91673) - ((b_91683 + ((h4_91681 - (1.8 * num(u_91678))) * 0.05)) * num(k_91674))))}; invoke(t236904, NM(138), SITE(154085), t236905, uint32_t(2)); }); });
(void)({ const Value t236906 = x_91671; invoke(t236906, NM(136), SITE(154086), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 148991
Value w17156(const Call& c) { (void)c;   const Value t_91869 = c.fn->held_()[0]; const Value t0_91868 = c.fn->held_()[1]; const Value x_91866 = c.fn->held_()[2]; const Value G14_91865 = c.fn->held_()[3];  Value p_91871 = c[0]; 
double u_91872 = (((num(t_91869) - num(t0_91868)) - 3.2) / 0.8); double z_91873 = (0.09 * std::sin((u_91872 * M_PI)));
(void)({ const Value t237283 = p_91871; ({ const Value t237284[] = {listed({listed({Value(((num(x_91866) - 0.42) - z_91873)), Value((num(get(G14_91865, NM(401), SITE(154390))) * 0.72))}), listed({Value(((num(x_91866) - 0.42) + z_91873)), Value((num(get(G14_91865, NM(401), SITE(154391))) * 0.72))})}), TX(252), Value(0.012)}; invoke(t237283, NM(156), SITE(154392), t237284, uint32_t(3)); }); });
(void)({ const Value t237285 = p_91871; ({ const Value t237286[] = {listed({listed({Value((num(x_91866) - 0.42)), Value(((num(get(G14_91865, NM(401), SITE(154393))) * 0.72) - z_91873))}), listed({Value((num(x_91866) - 0.42)), Value(((num(get(G14_91865, NM(401), SITE(154394))) * 0.72) + z_91873))})}), TX(252), Value(0.012)}; invoke(t237285, NM(156), SITE(154395), t237286, uint32_t(3)); }); });
return undefined;
}
// function 149110
Value w17189(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_91977 = c.fn->held_()[0]; const double a2_91971 = num(c.fn->held_()[1]);  Value p_91978 = c[0]; 
bool low9_91979 = (equal(get(m3_91977, NM(84), SITE(154637)), TX(770)) && ({ Value t237600 = get(m3_91977, NM(79), SITE(154638)); equal(t237600, ({ 0.0; undefined; })); })); Value hx7_91980 = ({ Value t237602 = get(m3_91977, NM(0), SITE(154639)); add(t237602, Value(((low9_91979 ? 0.3 : 0.02) * num(({ const Value t237601 = get(m3_91977, NM(85), SITE(154640)); truthy(t237601) ? t237601 : Value(1.0); }))))); }); double hy2_91981 = (low9_91979 ? 0.4 : 0.82);
(void)({ const Value t237603 = p_91978; ({ const Value t237604[] = {listed({listed({Value((a2_91971 + 0.02)), Value(0.34)}), listed({({ const Value t237605[] = {Value(a2_91971), hx7_91980, Value(0.5)}; call(G.mix27_4646, undefined, t237605, uint32_t(3)); }), Value(({ Value t237607 = ({ const Value t237606[] = {Value(0.34), Value(hy2_91981), Value(0.5)}; call(G.mix27_4646, undefined, t237606, uint32_t(3)); }); (num(t237607) - Jmin(0.05, ((num(hx7_91980) - a2_91971) * 0.02))); }))}), listed({hx7_91980, Value(hy2_91981)})}), TX(3621), Value(0.018)}; invoke(t237603, NM(156), SITE(154641), t237604, uint32_t(3)); }); });
(void)({ const Value t237608 = p_91978; ({ const Value t237609[] = {Value((num(hx7_91980) - 0.035)), Value((hy2_91981 - 0.03)), Value(0.07), Value(0.065), TX(2519), Value(1.0), Value(0.01)}; invoke(t237608, NM(97), SITE(154642), t237609, uint32_t(7)); }); });
(void)({ const Value t237610 = p_91978; ({ const Value t237611[] = {Value((a2_91971 - 0.02)), Value(0.3), Value(0.05), Value(0.08), TX(2519)}; invoke(t237610, NM(97), SITE(154643), t237611, uint32_t(5)); }); });
return undefined;
}
// at 150045
Value w17322(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_92314 = c[0]; 
return made(SHAPE(2350), {made(SHAPE(2422), {TX(2705), get(get(self, NM(418), SITE(155665)), NM(420), SITE(155666)), Value(1.0), TX(3792), t_92314, made(SHAPE(2343), {listed({Value(0.34), Value(0.06)}), Value((less(t_92314, Value(1.4), 1) ? (-0.1) : 0.05))})}), listed({Value(function(w17323, "", 1, {self}, 2))})});
}
// function 150078
Value w17327(const Call& c) { (void)c;   const Value a2_92330 = c.fn->held_()[0]; const Value r_92323 = c.fn->held_()[1];  Value b_92331 = c[0]; 
return Value((less(a2_92330, b_92331, 0) && less(get(r_92323, NM(818), SITE(155802)), b_92331, 3)));
}
// function 150690
Value w17451(const Call& c) { (void)c;   const Value step3_92676 = c.fn->held_()[0];  Value q2_92687 = c[0]; 
return Value(equal(get(q2_92687, NM(1), SITE(156972)), step3_92676));
}
// label 150695
Value w17453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool run9_92689 = !!truthy(get(get(self, NM(331), SITE(156975)), NM(304), SITE(156976)));
(void)({ const Value t240026 = get(get(self, NM(204), SITE(156977)), NM(43), SITE(156978)); ({ const Value t240027[] = {TX(15126), Value(run9_92689)}; invoke(t240026, NM(44), SITE(156979), t240027, uint32_t(2)); }); });
(void)({ const Value t240028 = get(self, NM(3730), SITE(156980)); ({ const Value t240029[] = {TX(4430), (run9_92689 ? TX(15127) : glue({({ const Value t240031 = ({ Value t240030 = G.ROOM12_4693; element(t240030, get(get(self, NM(331), SITE(156981)), NM(392), SITE(156982))); }); truthy(t240031) ? t240031 : TX(15128); }), TX(15129)}))}; invoke(t240028, NM(2217), SITE(156983), t240029, uint32_t(2)); }); });
return undefined;
}
// function 150964
Value w17500(const Call& c) { (void)c;     Value p2_92816 = c[0]; 
{ double n3_92817 = 0.0;
for (; (n3_92817 < 3.0); (n3_92817 = (n3_92817 + 1.0))) {
(void)({ const Value t240255 = p2_92816; ({ const Value t240256[] = {Value(0.0), Value((n3_92817 * 0.012)), Value(function(w17501, "", 1, {}, 2)), Value((0.1 * (n3_92817 - 1.0)))}; invoke(t240255, NM(404), SITE(157192), t240256, uint32_t(4)); }); });
} }
(void)({ const Value t240257 = p2_92816; ({ const Value t240258[] = {Value(0.0), Value(0.05), Value(0.016), TX(15158), Value(0.0)}; invoke(t240257, NM(80), SITE(157193), t240258, uint32_t(5)); }); });
return undefined;
}
// function 151038
Value w17504(const Call& c) { (void)c;   const Value d_92820 = c.fn->held_()[0];  Value c2_92821 = c[0]; 
return f5267(c2_92821, d_92820);
}
// play 151041
Value w17510(const Call& c) { (void)c;   const Value d_92826 = c.fn->held_()[0];  Value c2_92827 = c[0]; 
return f5283(c2_92827, d_92826);
}
// walkRound 151457
Value w17567(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92952 = c[0]; Value id_92953 = c[1]; 
Value l_92954 = ({ const Value t240694 = get(s2_92952, NM(1654), SITE(157537)); ({ const Value t240695[] = {Value(function(w17568, "", 1, {id_92953}, 2))}; invoke(t240694, NM(326), SITE(157538), t240695, uint32_t(1)); }); });
return (truthy(l_92954) ? made(SHAPE(848), {TX(70), ({ const Value t240696[] = {s2_92952, l_92954, G.coatOf_4212, G.ADVERTS_4753}; call(G.dataOf_4728, undefined, t240696, uint32_t(4)); })}) : null);
}
// function 151492
Value w17580(const Call& c) { (void)c;   const Value r_92985 = c.fn->held_()[0]; const Value col_92986 = c.fn->held_()[1]; const Value al_92987 = c.fn->held_()[2]; const Value n3_92988 = c.fn->held_()[3];  Value x_92989 = c[0]; Value k_92990 = c[1]; 
return f52(x_92989, Value(0.0), Value(0.0), (num(r_92985) * num(k_92990)), col_92986, al_92987, n3_92988);
}
// key 152970
Value w17747(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_93827 = ({ const Value t242952 = get(get(self, NM(3342), SITE(159227)), NM(1886), SITE(159228)); truthy(t242952) ? t242952 : Value(0.0); }); double turn4_93828 = (truthy(get(self, NM(3738), SITE(159229))) ? 1.0 : 0.0);
(void)({ const Value t242956 = (truthy(get(self, NM(497), SITE(159232))) ? Value(0.0) : ({ Value t242955 = ({ const Value t242953 = get(self, NM(3156), SITE(159230)); truthy(t242953) ? t242953 : Value(0.0); }); add(t242955, Value(((turn4_93828 - num(({ const Value t242954 = get(self, NM(3156), SITE(159231)); truthy(t242954) ? t242954 : Value(0.0); }))) * 0.3))); })); set(self, NM(3156), t242956, SITE(159233)); t242956; });
Value q2_93829 = get(self, NM(3156), SITE(159234)); double z_93830 = (0.012 * num(a2_93827));
(void)({ const Value t242957 = self; ({ const Value t242958[] = {Value(0.0), Value((-0.035)), Value((-0.012)), Value(0.075), Value(0.062), Value(0.62)}; invoke(t242957, NM(3752), SITE(159235), t242958, uint32_t(6)); }); });
(void)({ const Value t242959 = self; ({ const Value t242960[] = {Value(0.0), Value(0.05), Value(0.0), Value(0.055), Value(0.035), Value(0.5)}; invoke(t242959, NM(3752), SITE(159236), t242960, uint32_t(6)); }); });
for (Walk t242961(listed({Value(0.0), Value(0.004), Value(0.008)})); t242961.next();) { Value e_93831 = t242961.now();
(void)({ const Value t242962 = self; ({ const Value t242963[] = {Value(0.0), add(e_93831, Value(z_93830)), Value(function(w17748, "", 1, {e_93831, q2_93829}, 2))}; invoke(t242962, NM(1198), SITE(159237), t242963, uint32_t(3)); }); });
}
(void)({ const Value t242964 = self; ({ const Value t242965[] = {Value(0.0), Value((0.006 + z_93830)), Value(function(w17750, "", 1, {}, 2))}; invoke(t242964, NM(1198), SITE(159238), t242965, uint32_t(3)); }); });
(void)({ const Value t242966 = self; ({ const Value t242967[] = {Value(0.0), Value((0.007 + z_93830)), Value(function(w17751, "", 1, {q2_93829}, 2))}; invoke(t242966, NM(1198), SITE(159239), t242967, uint32_t(3)); }); });
return undefined;
}
// function 153035
Value w17764(const Call& c) { (void)c;   const double w_93858 = num(c.fn->held_()[0]); const double h4_93859 = num(c.fn->held_()[1]); const Value col_93883 = c.fn->held_()[2]; const Value line8_93884 = c.fn->held_()[3];  Value p2_93886 = c[0]; 
(void)({ const Value t243092 = p2_93886; ({ const Value t243093[] = {listed({listed({Value(((-w_93858) / 2.0)), Value((((-h4_93859) / 2.0) + 0.003))}), listed({Value((((-w_93858) / 2.0) + 0.004)), Value(((-h4_93859) / 2.0))}), listed({Value(((w_93858 / 2.0) - 0.003)), Value(((-h4_93859) / 2.0))}), listed({Value((w_93858 / 2.0)), Value((((-h4_93859) / 2.0) + 0.004))}), listed({Value((w_93858 / 2.0)), Value((h4_93859 / 2.0))}), listed({Value(((-w_93858) / 2.0)), Value((h4_93859 / 2.0))})}), col_93883, line8_93884, Value(0.001)}; invoke(t243092, NM(571), SITE(159289), t243093, uint32_t(4)); }); });
return undefined;
}
// function 153065
Value w17773(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value uu_93904 = c.fn->held_()[0]; const double u_93899 = num(c.fn->held_()[1]); const Value vv_93905 = c.fn->held_()[2]; const Value r_93903 = c.fn->held_()[3]; Box* i_93898 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_93910 = c[0]; 
return ({ const Value t243122 = p_93910; ({ const Value t243123[] = {Value((num(uu_93904) * u_93899)), Value((num(vv_93905) * u_93899)), Value(function(w17774, "", 1, {self}, 2)), Value(({ double t243125 = (num(r_93903) * u_93899); (t243125 + (((num(({ const Value t243124[] = {Value(5.0), i_93898->v}; call(G.hash_29, undefined, t243124, uint32_t(2)); })) - 0.5) * 0.9) * std::sin((u_93899 * M_PI)))); })), Value(1.0), Value((1.0 - ((0.45 * std::sin((u_93899 * M_PI))) * num(({ const Value t243126[] = {Value(6.0), i_93898->v}; call(G.hash_29, undefined, t243126, uint32_t(2)); })))))}; invoke(t243122, NM(404), SITE(159303), t243123, uint32_t(6)); }); });
}
// function 153143
Value w17792(const Call& c) { (void)c;     Value a2_93977 = c[0]; Value b_93978 = c[1]; 
return Value(({ double t243223 = std::fabs(num(element(b_93978, 1.0))); (t243223 - std::fabs(num(element(a2_93977, 1.0)))); }));
}
// function 153227
Value w17799(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t243248 = null; set(self, NM(799), t243248, SITE(159371)); t243248; });
(void)({ const bool t243249 = true; set(self, NM(1313), Value(t243249), SITE(159372)); t243249; });
return undefined;
}
// bake 153400
Value w17821(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t243477 = listOf(({ const Value t243475 = self; ({ const Value t243476[] = {Value(G.HIGH9_4846), Value(G.LOW13_4847)}; invoke(t243475, NM(2291), SITE(159581), t243476, uint32_t(2)); }); })); Value b_94058 = element(t243477, 0.0); Value l_94059 = element(t243477, 1.0); Value d_94060 = element(t243477, 2.0); Value k_94061 = get(self, NM(107), SITE(159582)); Value x_94062 = ({ const Value t243478 = b_94058; ({ const Value t243479[] = {TX(304)}; invoke(t243478, NM(592), SITE(159583), t243479, uint32_t(1)); }); }); Value p_94063 = ({ const Value t243480[] = {x_94062, k_94061}; construct(G.Pen6_4837, t243480, uint32_t(2)); });
(void)({ const bool t243481 = true; set(p_94063, NM(801), Value(t243481), SITE(159584)); t243481; });
(void)({ const Value t243482 = self; ({ const Value t243483[] = {x_94062, b_94058, d_94060}; invoke(t243482, NM(310), SITE(159585), t243483, uint32_t(3)); }); });
(void)({ const Value t243484 = p_94063; ({ const Value t243485[] = {Value(0.0), get(self, NM(598), SITE(159586)), Value(function(w17822, "", 1, {x_94062, k_94061, self}, 2))}; invoke(t243484, NM(6), SITE(159587), t243485, uint32_t(3)); }); });
Value y_94064 = ({ const Value t243486 = l_94059; ({ const Value t243487[] = {TX(304)}; invoke(t243486, NM(592), SITE(159588), t243487, uint32_t(1)); }); });
(void)({ const Value t243488 = TX(15533); set(y_94064, NM(49), t243488, SITE(159589)); t243488; });
(void)({ const Value t243489 = y_94064; ({ const Value t243490[] = {Value(0.0), Value(0.0), get(l_94059, NM(51), SITE(159590)), get(l_94059, NM(338), SITE(159591))}; invoke(t243489, NM(235), SITE(159592), t243490, uint32_t(4)); }); });
(void)({ const Value t243491 = TX(283); set(y_94064, NM(273), t243491, SITE(159593)); t243491; });
(void)({ double t243492 = (num(get(l_94059, NM(51), SITE(159594))) * 0.62); double t243493 = (num(get(l_94059, NM(338), SITE(159595))) * 0.3); double t243494 = (num(get(l_94059, NM(51), SITE(159596))) * 0.8); double t243495 = (num(get(l_94059, NM(338), SITE(159597))) * 1.25); f1825(y_94064, Value(t243492), Value(t243493), Value(t243494), Value(t243495), listed({Value(255.0), Value(216.0), Value(162.0)}), Value(0.58)); });
(void)({ double t243496 = (num(get(l_94059, NM(51), SITE(159598))) * 0.72); double t243497 = (num(get(l_94059, NM(338), SITE(159599))) * 0.3); double t243498 = (num(get(l_94059, NM(51), SITE(159600))) * 0.45); double t243499 = (num(get(l_94059, NM(338), SITE(159601))) * 0.9); f1825(y_94064, Value(t243496), Value(t243497), Value(t243498), Value(t243499), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.2)); });
(void)({ double t243500 = (num(get(l_94059, NM(51), SITE(159602))) * 0.12); double t243501 = (num(get(l_94059, NM(338), SITE(159603))) * 0.75); double t243502 = (num(get(l_94059, NM(51), SITE(159604))) * 0.3); double t243503 = (num(get(l_94059, NM(338), SITE(159605))) * 0.6); f1825(y_94064, Value(t243500), Value(t243501), Value(t243502), Value(t243503), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.26)); });
return undefined;
}
// night9 154022
Value w17906(const Call& c) { (void)c;     Value p_94448 = c[0]; Value w_94449 = c[1]; Value h4_94450 = c[2]; Value a2_94451 = c[3]; Value b_94452 = c[4]; 
(void)({ const Value t244385 = p_94448; ({ const Value t244386[] = {Value((-0.1)), Value((-0.1)), add(w_94449, Value(0.2)), add(h4_94450, Value(0.2)), ({ const Value t244387 = p_94448; ({ const Value t244388[] = {Value(0.0), Value(0.0), Value(0.0), h4_94450, listed({Value(0.0), b_94452}), listed({Value(1.0), a2_94451})}; invoke(t244387, NM(192), SITE(160170), t244388, uint32_t(6)); }); }), Value(0.0)}; invoke(t244385, NM(97), SITE(160171), t244386, uint32_t(6)); }); });
return undefined;
}
// live 154327
Value w17944(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94610 = c.fn->held_()[0];  Value p_94611 = c[0]; Value t_94612 = c[1]; 
(void)({ const Value t244854[] = {p_94611, get(q2_94610, NM(3004), SITE(160352)), Value(7.7), Value((-1.0))}; call(G.auto_4900, undefined, t244854, uint32_t(4)); });
(void)({ const Value t244855[] = {p_94611, Value(4.6), TX(2701), made(SHAPE(2495), {t_94612, TX(655), TX(606), TX(2505)})}; call(G.man2_4896, undefined, t244855, uint32_t(4)); });
Value u_94613 = ({ const Value t244856[] = {t_94612, Value(3.2), Value(4.2)}; call(G.st3_4843, undefined, t244856, uint32_t(3)); });
(void)({ const Value t244857[] = {p_94611, Value(5.75), TX(3067), made(SHAPE(2496), {t_94612, Value((-1.0)), Value(0.0), TX(48), Value(0.0), made(SHAPE(1244), {(truthy(u_94613) ? listed({({ const Value t244858[] = {Value(0.12), Value(0.4), u_94613}; call(G.mix37_4888, undefined, t244858, uint32_t(3)); }), ({ const Value t244859[] = {Value((-0.2)), Value((-0.12)), u_94613}; call(G.mix37_4888, undefined, t244859, uint32_t(3)); })}) : listed({Value(0.27), Value(((-0.24) + (0.02 * num(({ const Value t244860[] = {t_94612}; call(G.sin9_4891, undefined, t244860, uint32_t(1)); })))))})), (less(t_94612, Value(3.2), 0) ? listed({Value(0.05), Value((-0.5))}) : listed({Value(0.22), Value((-0.3))})), Value((0.03 + (0.05 * num(u_94613)))), Value((0.05 * num(({ const Value t244861[] = {Value((num(t_94612) * 2.1))}; call(G.sin9_4891, undefined, t244861, uint32_t(1)); }))))})})}; call(G.man2_4896, undefined, t244857, uint32_t(4)); });
if (less(t_94612, Value(3.2), 0)) {
(void)({ const Value t244862[] = {p_94611, Value(5.46), Value(1.16), TX(3783)}; call(G.cup3_4906, undefined, t244862, uint32_t(4)); });
} else {
(void)({ const Value t244863 = p_94611; ({ const Value t244864[] = {Value((5.75 - num(({ const Value t244865[] = {Value(0.14), Value(0.47), u_94613}; call(G.mix37_4888, undefined, t244865, uint32_t(3)); })))), Value((1.2 + (0.07 * num(u_94613)))), Value(function(w17945, "", 1, {}, 2)), Value(0.12)}; invoke(t244863, NM(404), SITE(160353), t244864, uint32_t(4)); }); });
}
(void)({ const Value t244866[] = {p_94611, t_94612, Value(4.9), Value(1.26)}; call(G.steam2_4904, undefined, t244866, uint32_t(4)); });
return undefined;
}
// function 154476
Value w17975(const Call& c) { (void)c;     Value p2_94677 = c[0]; 
{ double i_94678 = 0.0;
for (; (i_94678 < 4.0); (i_94678 = (i_94678 + 1.0))) {
(void)({ const Value t244988 = p2_94677; ({ const Value t244989[] = {Value(0.0), Value(0.0), Value(function(w17976, "", 1, {}, 2)), Value((0.5 - (i_94678 * 0.28)))}; invoke(t244988, NM(404), SITE(160409), t244989, uint32_t(4)); }); });
} }
return undefined;
}
// function 154603
Value w17993(const Call& c) { (void)c;   const Value c2_94731 = c.fn->held_()[0];  Value x_94734 = c[0]; Value k_94735 = c[1]; 
return ({ const Value t245152 = x_94734; ({ const Value t245153[] = {c2_94731, Value(((-num(get(c2_94731, NM(51), SITE(160494)))) / 2.0)), Value(({ double t245154 = (-num(get(c2_94731, NM(338), SITE(160495)))); (t245154 + (0.06 * num(k_94735))); }))}; invoke(t245152, NM(152), SITE(160496), t245153, uint32_t(3)); }); });
}
// back 154950
Value w18054(const Call& c) { Globals& G = *now_; (void)c;     Value p_94875 = c[0]; Value w_94876 = c[1]; Value h4_94877 = c[2]; 
(void)({ const Value t245578[] = {p_94875, Value((-0.1)), add(w_94876, Value(0.2)), h4_94877, TX(15796), TX(15797), Value(0.11), Value(0.34)}; call(G.block5_4908, undefined, t245578, uint32_t(8)); });
(void)({ const Value t245579 = p_94875; ({ const Value t245580[] = {Value((-0.1)), Value(0.0), add(w_94876, Value(0.2)), Value(0.42), TX(14968), Value(0.0)}; invoke(t245579, NM(97), SITE(160637), t245580, uint32_t(6)); }); });
for (Walk t245581(listed({Value(2.3), Value(4.6), Value(6.9)})); t245581.next();) { Value a2_94878 = t245581.now();
{
(void)({ const Value t245582 = p_94875; ({ const Value t245583[] = {Value((num(a2_94878) - 0.06)), Value(1.22), Value(1.72), Value(1.5), TX(3828)}; invoke(t245582, NM(97), SITE(160638), t245583, uint32_t(5)); }); });
{ double i_94879 = 0.0;
for (; (i_94879 < 3.0); (i_94879 = (i_94879 + 1.0))) {
(void)({ const Value t245585 = p_94875; ({ const Value t245586[] = {add(a2_94878, Value((i_94879 * 0.55))), Value(1.3), Value(0.48), Value(1.5), ({ const Value t245587 = p_94875; ({ const Value t245588[] = {Value(0.0), Value(1.3), Value(0.0), Value(2.6), listed({Value(0.0), TX(15798)}), listed({Value(1.0), TX(2491)})}; invoke(t245587, NM(192), SITE(160639), t245588, uint32_t(6)); }); }), G.INK21_4886}; invoke(t245585, NM(97), SITE(160640), t245586, uint32_t(6)); }); });
} }
{ Box* i_94880 = box(Value(0.0));
for (bool t245589 = false;; t245589 = true) { if (t245589) { i_94880 = box(i_94880->v); (i_94880->v = Value((num(i_94880->v) + 1.0)));
 } if (!less(i_94880->v, Value(4.0), 0)) break;
(void)({ const Value t245590 = p_94875; ({ const Value t245591[] = {({ Value t245592 = add(a2_94878, Value(0.14)); add(t245592, Value((num(i_94880->v) * 0.42))); }), Value(1.36), Value(function(w18055, "", 1, {Value(reinterpret_cast<uint64_t>(i_94880), 0), a2_94878}, 2))}; invoke(t245590, NM(404), SITE(160641), t245591, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t245593 = p_94875; ({ const Value t245594[] = {Value(0.35), Value(0.3), Value(1.15), Value(2.1), TX(15799), G.INK21_4886}; invoke(t245593, NM(97), SITE(160642), t245594, uint32_t(6)); }); });
(void)({ const Value t245595 = p_94875; ({ const Value t245596[] = {Value(0.45), Value(1.2), Value(0.42), Value(0.9), TX(15800), G.INK21_4886}; invoke(t245595, NM(97), SITE(160643), t245596, uint32_t(6)); }); });
(void)({ const Value t245597 = p_94875; ({ const Value t245598[] = {Value(0.98), Value(1.2), Value(0.42), Value(0.9), TX(15800), G.INK21_4886}; invoke(t245597, NM(97), SITE(160644), t245598, uint32_t(6)); }); });
(void)({ const Value t245599 = p_94875; ({ const Value t245600[] = {listed({listed({Value(0.925), Value(0.3)}), listed({Value(0.925), Value(2.4)})}), G.INK21_4886, Value(0.02)}; invoke(t245599, NM(156), SITE(160645), t245600, uint32_t(3)); }); });
(void)({ const Value t245601[] = {p_94875, w_94876, TX(15801), Value(0.3)}; call(G.tarmac2_4907, undefined, t245601, uint32_t(4)); });
(void)({ const Value t245602 = p_94875; ({ const Value t245603[] = {Value(5.6), Value((-0.4)), Value(0.9), Value(0.5), Value(2.6), TX(15802), Value(0.04)}; invoke(t245602, NM(146), SITE(160646), t245603, uint32_t(7)); }); });
return undefined;
}
// function 155772
Value w18198(const Call& c) { (void)c;     Value q2_95195 = c[0]; 
return element(q2_95195, 1.0);
}
// box10 155909
Value w18263(const Call& c) { (void)c;   const Value on13_95335 = c.fn->held_()[0];  Value x_95339 = c[0]; const Value t247193 = listOf(c[1]); Value y_95340 = element(t247193, 0.0); Value hh_95341 = element(t247193, 1.0); Value id_95342 = c[2]; Value t_95343 = c[3]; 
return glue({TX(16053), x_95339, TX(16054), y_95340, TX(16055), hh_95341, TX(16056), (truthy(({ const Value t247197 = on13_95335; ({ const Value t247198[] = {id_95342}; invoke(t247197, NM(241), SITE(162059), t247198, uint32_t(1)); }); })) ? TX(2241) : (truthy(({ const Value t247196 = ({ const Value t247194 = on13_95335; ({ const Value t247195[] = {TX(2288)}; invoke(t247194, NM(241), SITE(162058), t247195, uint32_t(1)); }); }); !truthy(t247196) ? t247196 : Value(equal(id_95342, TX(555))); })) ? TX(2984) : TX(26))), TX(16057), (truthy(t_95343) ? glue({TX(16058), add(x_95339, Value(15.0)), TX(16054), add(add(y_95340, Value((num(hh_95341) / 2.0))), Value(3.0)), TX(4448), (truthy(({ const Value t247199 = on13_95335; ({ const Value t247200[] = {id_95342}; invoke(t247199, NM(241), SITE(162060), t247200, uint32_t(1)); }); })) ? TX(2241) : TX(26)), TX(4409), t_95343, TX(16059)}) : TX(26))});
}
// function 155956
Value w18293(const Call& c) { (void)c;     Value g_95403 = c[0]; 
return get(g_95403, NM(1843), SITE(162316));
}
// f2 156350
Value w18339(const Call& c) { (void)c;     Value v_95460 = c[0]; Value t247626 = c[1]; if (t247626.undef()) t247626 = Value(3.0); Value d_95461 = t247626; 
return (looseEqual(v_95460, null) ? TX(26) : ({ const Value t247627 = v_95460; ({ const Value t247628[] = {d_95461}; invoke(t247627, NM(145), SITE(162541), t247628, uint32_t(1)); }); }));
}
// function 157106
Value w18438(const Call& c) { (void)c;      
return f5420();
}
// level 157236
Value w18464(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(16294), ({ const Value t248317 = ({ const Value t248315 = G.LEVELS3_3519; ({ const Value t248316[] = {Value(function(w18465, "", 2, {}, 2))}; invoke(t248315, NM(41), SITE(163164), t248316, uint32_t(1)); }); }); ({ const Value t248318[] = {TX(26)}; invoke(t248317, NM(42), SITE(163165), t248318, uint32_t(1)); }); }), TX(4392), (truthy(lengthOf(({ const Value t248320[] = {get(G.S36_4966, NM(395), SITE(163169)), call(G.ruled_5010, undefined, nullptr, uint32_t(0))}; call(G.changed_3520, undefined, t248320, uint32_t(2)); }), SITE(163170))) ? glue({TX(16295), get(G.S36_4966, NM(395), SITE(163166)), TX(16296), get(({ Value t248319 = G.LEVELS3_3519; element(t248319, get(G.S36_4966, NM(395), SITE(163167))); }), NM(18), SITE(163168)), TX(16297)}) : TX(26)), TX(16298)});
}
// function 157240
Value w18468(const Call& c) { Globals& G = *now_; (void)c;   const Value fr_95582 = c.fn->held_()[0]; const Value m3_95581 = c.fn->held_()[1];  Value k_95586 = c[0]; 
const Value t248338 = listOf(({ const Value t248336 = G.RULES_3516; ({ const Value t248337[] = {Value(function(w18469, "", 1, {k_95586}, 2))}; invoke(t248336, NM(326), SITE(163186), t248337, uint32_t(1)); }); })); Value name_95587 = element(t248338, 1.0); Value o_95588 = element(t248338, 2.0); Value note2_95589 = element(t248338, 4.0);
return ({ const Value t248339[] = {add(TX(16233), k_95586), name_95587, ((equal(k_95586, TX(235)) && equal(get(G.S36_4966, NM(988), SITE(163189)), TX(15))) ? ({ const Value t248342 = ({ const Value t248340 = o_95588; ({ const Value t248341[] = {Value(function(w18470, "", 2, {}, 2))}; invoke(t248340, NM(41), SITE(163187), t248341, uint32_t(1)); }); }); ({ const Value t248343[] = {Value(1.0)}; invoke(t248342, NM(187), SITE(163188), t248343, uint32_t(1)); }); }) : o_95588), (equal(k_95586, TX(235)) ? call(G.boxNow_5009, undefined, nullptr, uint32_t(0)) : element(get(G.S36_4966, NM(2184), SITE(163190)), k_95586)), add(note2_95589, (truthy(({ const Value t248344 = fr_95582; ({ const Value t248345[] = {k_95586}; invoke(t248344, NM(241), SITE(163191), t248345, uint32_t(1)); }); })) ? TX(16304) : TX(26))), (truthy(({ const Value t248346 = m3_95581; ({ const Value t248347[] = {k_95586}; invoke(t248346, NM(241), SITE(163192), t248347, uint32_t(1)); }); })) ? TX(4472) : TX(26))}; call(G.ask_5098, undefined, t248339, uint32_t(6)); });
}
// function 157261
Value w18479(const Call& c) { Globals& G = *now_; (void)c;     const Value t248424 = listOf(c[0]); Value k_95603 = element(t248424, 0.0); Value n3_95604 = element(t248424, 1.0); 
return (equal(k_95603, TX(725)) ? ({ const Value t248426 = ({ const Value t248425[] = {k_95603, n3_95604, element(get(G.S36_4966, NM(557), SITE(163286)), k_95603), Value(1.0)}; call(G.slide2_5101, undefined, t248425, uint32_t(4)); }); ({ const Value t248427[] = {regex(TX(16391), ""), glue({TX(16392), Value((truthy(get(get(G.S36_4966, NM(557), SITE(163289)), NM(2190), SITE(163290))) ? std::log2(num(get(get(G.S36_4966, NM(557), SITE(163287)), NM(2190), SITE(163288)))) : (-1.1))), TX(15873)})}; invoke(t248426, NM(1497), SITE(163291), t248427, uint32_t(2)); }); }) : ({ const Value t248428[] = {k_95603, n3_95604, element(get(G.S36_4966, NM(557), SITE(163292)), k_95603), Value(1.6)}; call(G.slide2_5101, undefined, t248428, uint32_t(4)); }));
}
// function 157271
Value w18488(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_95612 = c.fn->held_()[0];  const Value t248480 = listOf(c[0]); Value a2_95613 = element(t248480, 0.0); 
return ({ const Value t248482 = ({ const Value t248481[] = {element(get(G.pad_5152, NM(41), SITE(163358)), a2_95613)}; call(G.codes_4108, undefined, t248481, uint32_t(1)); }); ({ const Value t248483[] = {c2_95612}; invoke(t248482, NM(241), SITE(163359), t248483, uint32_t(1)); }); });
}
// paint 157770
Value w18574(const Call& c) { Globals& G = *now_; (void)c;     Value i_95706 = c[0]; Value v_95707 = c[1]; 
Value p_95708 = ({ const Value t248963 = G.store4_3934; ({ const Value t248964[] = {TX(3894), Value(object())}; invoke(t248963, NM(147), SITE(163768), t248964, uint32_t(2)); }); });
(void)({ const Value t248965 = v_95707; put(p_95708, i_95706, t248965); t248965; });
(void)({ const Value t248966 = G.store4_3934; ({ const Value t248967[] = {TX(3894), p_95708}; invoke(t248966, NM(150), SITE(163769), t248967, uint32_t(2)); }); });
(void)call(G.dress6_4977, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 157974
Value w18652(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249179 = call(G.still10_5149, undefined, nullptr, uint32_t(0)); !truthy(t249179) ? t249179 : ({ const Value t249178[] = {Value((-1.0))}; call(G.next2_5059, undefined, t249178, uint32_t(1)); }); });
}
// ask2 158588
Value f18679(Box* t0_95791, Box* every_95793, Box* id_95792, Box* ask2_95794) { Globals& G = *now_; 
Value n3_95795 = ({ const Value t249332 = global(NM(997), SITE(164104)); invoke(t249332, NM(907), SITE(164105), nullptr, uint32_t(0)); }); double dt_95796 = Jmin(0.1, ((num(n3_95795) - num(t0_95791->v)) / 1000.0));
(void)(t0_95791->v = n3_95795);
if (truthy(({ const Value t249333 = get(G.S36_4966, NM(898), SITE(164106)); !truthy(t249333) ? t249333 : Value(!truthy(get(global(NM(30), SITE(164107)), NM(919), SITE(164108)))); }))) {
{
(void)({ const Value t249334 = G.pad_5152; ({ const Value t249335[] = {Value(dt_95796)}; invoke(t249334, NM(3800), SITE(164109), t249335, uint32_t(1)); }); });
if (truthy(get(G.pad_5152, NM(171), SITE(164110)))) {
{
(void)({ Value t249339 = G.rum_5151; ({ const Value t249338 = ({ const Value t249337 = ({ Value t249336 = G.POWER2_4116; element(t249336, get(get(G.S36_4966, NM(2222), SITE(164111)), NM(3059), SITE(164112))); }); !t249337.none() ? t249337 : Value(1.0); }); set(t249339, NM(1366), t249338, SITE(164113)); t249338; }); });
bool road6_95798 = equal(get(G.S36_4966, NM(988), SITE(164114)), TX(2607));
(void)({ const Value t249340 = G.rum_5151; ({ const Value t249341[] = {get(G.host3_4947, NM(907), SITE(164115)), Value(dt_95796), made(SHAPE(2572), {({ const Value t249344 = get(G.S36_4966, NM(2198), SITE(164116)); !truthy(t249344) ? t249344 : ({ const Value t249342 = listed({TX(2607), TX(15), TX(2058)}); ({ const Value t249343[] = {get(G.S36_4966, NM(288), SITE(164117))}; invoke(t249342, NM(241), SITE(164118), t249343, uint32_t(1)); }); }); }), (road6_95798 ? get(G.tour_5129, NM(1863), SITE(164119)) : null)})}; invoke(t249340, NM(370), SITE(164120), t249341, uint32_t(3)); }); });
if (truthy(({ const bool t249345 = road6_95798; !t249345 ? Value(t249345) : get(G.tour_5129, NM(1863), SITE(164121)); }))) {
(void)({ const bool t249346 = false; set(get(G.tour_5129, NM(1863), SITE(164122)), NM(257), Value(t249346), SITE(164123)); t249346; });
}
}
}
}
}
double e_95797 = (truthy(({ const Value t249347 = get(G.pad_5152, NM(171), SITE(164124)); !truthy(t249347) ? t249347 : Value(!truthy(get(global(NM(30), SITE(164125)), NM(919), SITE(164126)))); })) ? 8.0 : 250.0);
if (!equal(Value(e_95797), every_95793->v)) {
{
(void)({ const Value t249348[] = {id_95792->v}; call(global(NM(2196), SITE(164127)), undefined, t249348, uint32_t(1)); });
(void)(id_95792->v = ({ const Value t249349[] = {ask2_95794->v, (every_95793->v = Value(e_95797))}; call(global(NM(2199), SITE(164128)), undefined, t249349, uint32_t(2)); }));
}
}
return undefined;
}
Value w18679(const Call& c) { (void)c; Box* t0_95791 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* every_95793 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* id_95792 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ask2_95794 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f18679(t0_95791, every_95793, id_95792, ask2_95794)); }
void endOf8() {}
extern const Place PLACES8[] = {{(const void*)w4, "roadshape.js:52 function"},
{(const void*)f19, "draw.js:67 num"},
{(const void*)w47, "flow.js:11 function"},
{(const void*)w99, "germanykit.js:14 disc"},
{(const void*)w105, "germanykit.js:21 gable"},
{(const void*)f195, "alpsview.js:14 r"},
{(const void*)f212, "alpsview.js:114 form"},
{(const void*)w236, "germanyland.js:124 function"},
{(const void*)f247, "road.js:10 safe"},
{(const void*)w262, "road.js:73 function"},
{(const void*)w273, "road.js:124 function"},
{(const void*)w286, "road.js:138 function"},
{(const void*)f431, "roadcars.js:105 dot2"},
{(const void*)f467, "figure.js:143 foot7"},
{(const void*)w506, "figure.js:192 bread"},
{(const void*)w528, "figure.js:196 map"},
{(const void*)f628, "fauna.js:273 fowl"},
{(const void*)f677, "roadbeasts.js:70 bird"}, {(const void*)w677, "roadbeasts.js:70 bird"},
{(const void*)f680, "roadyard.js:17 gravel"},
{(const void*)w717, "stationroom.js:97 function"},
{(const void*)g849, "stationlocal.js:64 function"}, {(const void*)w849, "stationlocal.js:64 function"},
{(const void*)w854, "stationlocal.js:64 function"},
{(const void*)w933, "stationlocal.js:120 function"},
{(const void*)w973, "stationlocal.js:137 function"},
{(const void*)g998, "stationlocal.js:158 function"}, {(const void*)w998, "stationlocal.js:158 function"},
{(const void*)w1076, "stationwild.js:33 function"},
{(const void*)w1078, "stationwild.js:33 function"},
{(const void*)w1145, "stationwild.js:61 function"},
{(const void*)w1281, "stationmoonrest.js:38 function"},
{(const void*)f1314, "stationmoon.js:10 moon"},
{(const void*)g1344, "stationmoon.js:23 function"}, {(const void*)w1344, "stationmoon.js:23 function"},
{(const void*)f1419, "roadsky.js:54 col"}, {(const void*)w1419, "roadsky.js:54 col"},
{(const void*)w1439, "africabeasts.js:108 function"},
{(const void*)f1492, "carpipes.js:44 put5"},
{(const void*)f1691, "roadpaint.js:46 e0"}, {(const void*)w1691, "roadpaint.js:46 e0"},
{(const void*)f1800, "clouds.js:218 one7"},
{(const void*)w1843, "light.js:113 function"},
{(const void*)w1869, "roadview.js:126 function"},
{(const void*)f1880, "roadview.js:216 r"},
{(const void*)f1911, "roadview.js:335 T5"},
{(const void*)f1968, "roadview.js:422 done2"}, {(const void*)w1968, "roadview.js:422 done2"},
{(const void*)f2024, "roadview.js:562 tall"},
{(const void*)f2070, "roadview.js:641 dim6"},
{(const void*)f2099, "roadview.js:155 part"},
{(const void*)f2225, "alpsland.js:41 h4"},
{(const void*)w2382, "nevadaland.js:165 function"},
{(const void*)w2411, "nevadacity.js:127 function"},
{(const void*)w2466, "africalittles.js:21 function"},
{(const void*)f2471, "africalittles.js:106 Q"}, {(const void*)w2471, "africalittles.js:106 Q"},
{(const void*)w2490, "africaview.js:100 hut5"},
{(const void*)w2564, "asiaview.js:98 function"},
{(const void*)f2617, "asiaview.js:375 f3"},
{(const void*)w2627, "asiaview.js:402 function"},
{(const void*)w2791, "floridaview.js:339 function"},
{(const void*)f2896, "mooncity.js:31 one7"},
{(const void*)f2993, "mooncity.js:140 flood"}, {(const void*)w2993, "mooncity.js:140 flood"},
{(const void*)f2995, "mooncity.js:142 y"},
{(const void*)f3007, "mooncity.js:164 basalt"},
{(const void*)f3094, "moonsky.js:26 cometAt"},
{(const void*)w3158, "mooncars.js:30 function"},
{(const void*)f3239, "japankit.js:152 tea"},
{(const void*)f3358, "japantokyo.js:198 traincar"},
{(const void*)f3442, "japansights.js:84 cranes"}, {(const void*)w3442, "japansights.js:84 cranes"},
{(const void*)f3460, "japanplaces.js:11 W6"},
{(const void*)f3510, "stamps.js:57 walls"},
{(const void*)w3706, "houses.js:23 body"},
{(const void*)f3743, "fans.js:19 y"},
{(const void*)f3785, "meet.js:17 face4"},
{(const void*)w3956, "solid.js:71 function"},
{(const void*)w4152, "shopwrecks.js:41 function"},
{(const void*)w4189, "crash.js:143 function"},
{(const void*)f4269, "builder.js:90 put6"},
{(const void*)f4311, "builder.js:18 worthOf"},
{(const void*)w4317, "builder.js:34 function"},
{(const void*)w4549, "career.js:816 function"},
{(const void*)w4577, "career.js:843 function"},
{(const void*)w4611, "shopyard.js:19 function"},
{(const void*)w4634, "shoprudy.js:33 function"},
{(const void*)w4682, "shopmarta.js:13 function"},
{(const void*)w4710, "shopunder.js:28 function"},
{(const void*)f4726, "shopunder.js:46 at11"}, {(const void*)w4726, "shopunder.js:46 at11"},
{(const void*)w4775, "shopollie.js:89 function"},
{(const void*)w4781, "shopollie.js:94 function"},
{(const void*)w4810, "shopollie.js:171 at"},
{(const void*)w4828, "shopdrive.js:36 function"},
{(const void*)w4919, "shophome.js:110 function"},
{(const void*)f4928, "shophome.js:124 act4"}, {(const void*)w4928, "shophome.js:124 act4"},
{(const void*)w5019, "shopshed.js:219 function"},
{(const void*)w5331, "shopbig.js:52 view"},
{(const void*)w5395, "main.js:190 function"},
{(const void*)w5473, "report.js:24 event"},
{(const void*)w5699, "dials2.js:11 figured"},
{(const void*)w5729, "dials2.js:87 back"},
{(const void*)w5779, "dials2.js:221 function"},
{(const void*)f5885, "dials.js:30 W6"},
{(const void*)w6007, "dials.js:310 back"},
{(const void*)w6058, "dials.js:374 T"},
{(const void*)w6172, "form.js:39 quadraticCurveTo"},
{(const void*)w6183, "form.js:43 translate"},
{(const void*)w6190, "form.js:45 scale"},
{(const void*)w6214, "water.js:83 view"},
{(const void*)w6305, "germanchurches.js:62 function"},
{(const void*)w6338, "germanydom.js:56 function"},
{(const void*)f6398, "alpsview.js:63 way2"},
{(const void*)w6527, "germanysights.js:110 sailboats"},
{(const void*)w6649, "germanyregions.js:8 species"},
{(const void*)w6689, "germanylittles.js:48 maytree"},
{(const void*)w6776, "roadcars.js:5 hashOf"},
{(const void*)w6879, "roadfast.js:77 function"},
{(const void*)w6982, "roadhand.js:62 late"},
{(const void*)w7158, "figure.js:122 board"},
{(const void*)w7190, "fauna.js:114 seedOf"},
{(const void*)w7238, "roadside.js:29 ground"},
{(const void*)w7429, "stationlocal.js:19 stall"},
{(const void*)g7571, "stationplays.js:126 function"}, {(const void*)w7571, "stationplays.js:126 function"},
{(const void*)w7579, "stationway.js:48 ours"},
{(const void*)g7599, "stationlife.js:59 fly"}, {(const void*)w7599, "stationlife.js:59 fly"},
{(const void*)w7644, "stationlife.js:111 step"},
{(const void*)w7657, "stationlife.js:134 function"},
{(const void*)w7699, "stationlife.js:176 function"},
{(const void*)w7761, "stationlife.js:250 covered"},
{(const void*)w7784, "stationlife.js:256 bin"},
{(const void*)w7801, "stationlife.js:260 smoke"},
{(const void*)w7928, "carvents.js:42 without"},
{(const void*)w8061, "roadage.js:109 function"},
{(const void*)w8179, "clouds.js:79 function"},
{(const void*)w8203, "clouds.js:158 show"},
{(const void*)w8276, "wild.js:77 h"},
{(const void*)w8358, "weatherview.js:83 function"},
{(const void*)w8486, "roadview.js:116 topOf"},
{(const void*)w8521, "alpssights.js:31 borgo"},
{(const void*)w8583, "alpsvillage.js:13 function"},
{(const void*)w8814, "nevadaview.js:36 head2"},
{(const void*)w8874, "nevadaview.js:233 function"},
{(const void*)w8894, "nevadaview.js:264 pronghorn"},
{(const void*)w8966, "nevadaland.js:26 function"},
{(const void*)w8984, "nevadaland.js:68 function"},
{(const void*)w9169, "nevadasights.js:117 shorehouses"},
{(const void*)w9201, "nevadasights.js:155 haybarn"},
{(const void*)w9230, "nevadalittles.js:19 function"},
{(const void*)w9278, "nevadalittles.js:84 mapreaders"},
{(const void*)w9306, "nevadalittles.js:117 snowshoes"},
{(const void*)w9441, "nevada.js:27 species"},
{(const void*)w9659, "africaview.js:29 function"},
{(const void*)w9665, "africaview.js:33 shops"},
{(const void*)w9752, "stalls.js:22 function"},
{(const void*)w9829, "africamarket.js:83 function"},
{(const void*)w9926, "asiaview.js:279 squid"},
{(const void*)f9994, "asiaview.js:418 r"}, {(const void*)w9994, "asiaview.js:418 r"},
{(const void*)w10059, "asiaplaces.js:191 flowerbeds"},
{(const void*)w10107, "asiaplaces.js:247 function"},
{(const void*)w10167, "africaplaces.js:144 function"},
{(const void*)w10241, "africa.js:8 function"},
{(const void*)w10270, "africa.js:60 species"},
{(const void*)w10290, "africa.js:131 species"},
{(const void*)w10305, "africa.js:216 function"},
{(const void*)w10390, "asia.js:17 softly"},
{(const void*)w10507, "floridaview.js:182 chickees"},
{(const void*)w10592, "floridaview.js:277 ibis"},
{(const void*)w10689, "floridaplaces.js:181 function"},
{(const void*)w10727, "floridaplaces.js:215 pirateship"},
{(const void*)w10759, "floridaplaces.js:245 stiltcabin"},
{(const void*)w10837, "florida.js:5 night6"},
{(const void*)w10871, "florida.js:71 function"},
{(const void*)w10952, "moonstamp.js:17 line"},
{(const void*)w11096, "mooncity.js:8 flow"},
{(const void*)w11204, "moonlockview.js:73 quadOf"},
{(const void*)w11309, "dreamview.js:103 r"},
{(const void*)w11403, "japankit.js:39 down2"},
{(const void*)w11420, "japankit.js:73 torii"},
{(const void*)w11600, "japanplaces.js:73 function"},
{(const void*)w11605, "japanplaces.js:78 steamfield"},
{(const void*)f11685, "japanlittles.js:79 one7"}, {(const void*)w11685, "japanlittles.js:79 one7"},
{(const void*)w11761, "japanlittles.js:152 function"},
{(const void*)w11883, "stamps.js:68 function"},
{(const void*)w12057, "moon.js:67 function"},
{(const void*)f12090, "moon.js:99 r0"}, {(const void*)w12090, "moon.js:99 r0"},
{(const void*)f12116, "moon.js:118 sub"},
{(const void*)w12282, "form3.js:40 curled"},
{(const void*)w12291, "form3.js:86 without2"},
{(const void*)w12299, "form3.js:95 mid22"},
{(const void*)f12396, "scene.js:51 at11"},
{(const void*)w12399, "scene.js:57 function"},
{(const void*)w12522, "scene.js:176 function"},
{(const void*)w12541, "scene.js:205 land"},
{(const void*)w12545, "scene.js:205 function"},
{(const void*)w12577, "scene.js:249 function"},
{(const void*)w12594, "sky.js:44 herd"},
{(const void*)w12597, "sky.js:52 drive"},
{(const void*)w12725, "traffic.js:172 lid"},
{(const void*)w12850, "traffic.js:374 nose"},
{(const void*)w12921, "traffic.js:504 back"},
{(const void*)w13019, "traffic.js:663 back"},
{(const void*)w13131, "young.js:13 function"},
{(const void*)w13159, "young.js:46 tread"},
{(const void*)w13200, "young.js:490 draw"},
{(const void*)w13269, "street.js:257 draw"},
{(const void*)w13377, "icons.js:644 dash"},
{(const void*)w13414, "cars3.js:222 rear"},
{(const void*)w13434, "cars3.js:405 rear"},
{(const void*)w13444, "cars2.js:60 bonnet"},
{(const void*)w13538, "hoods.js:53 draw"},
{(const void*)w13586, "maker.js:4 from2"},
{(const void*)w13612, "mirror.js:5 hear"},
{(const void*)w13796, "view.js:16 spot"},
{(const void*)w13876, "clocks.js:32 bar"},
{(const void*)w13898, "clocks.js:107 on"},
{(const void*)w13937, "clocks.js:235 paint"},
{(const void*)w13949, "clocks.js:267 at11"},
{(const void*)w14028, "young.js:45 before"},
{(const void*)w14071, "icons.js:2 speaker3"},
{(const void*)w14083, "icons.js:54 door"},
{(const void*)w14126, "cab.js:22 foot5"},
{(const void*)w14128, "cab.js:29 constructor"},
{(const void*)w14141, "cab.js:52 function"},
{(const void*)w14183, "shopthings.js:1 Pen"},
{(const void*)w14213, "shopthings.js:1 hubclock"},
{(const void*)w14233, "shopthings.js:1 tins"},
{(const void*)w14327, "shopthings.js:128 function"},
{(const void*)w14433, "scene.js:139 sip"},
{(const void*)w14641, "ride.js:18 full"},
{(const void*)w14760, "garage.js:53 function"},
{(const void*)g14866, "crowd.js:255 load"}, {(const void*)w14866, "crowd.js:255 load"},
{(const void*)w14896, "crowd.js:314 function"},
{(const void*)w15008, "surroundlife.js:119 function"},
{(const void*)w15054, "surroundlife.js:168 function"},
{(const void*)w15182, "surround.js:92 function"},
{(const void*)w15283, "surround.js:189 near_"},
{(const void*)w15339, "surround.js:279 spread"},
{(const void*)w15373, "station.js:70 call"},
{(const void*)w15421, "station.js:155 function"},
{(const void*)g15435, "station.js:182 sound"}, {(const void*)w15435, "station.js:182 sound"},
{(const void*)w15518, "announcer.js:54 say"},
{(const void*)w15529, "announcer.js:65 play"},
{(const void*)w15552, "stage.js:5 any"},
{(const void*)w15553, "stage.js:21 constructor"},
{(const void*)w15684, "tour.js:21 id"},
{(const void*)w15808, "rumble.js:10 can"},
{(const void*)w15814, "rumble.js:17 beat3"},
{(const void*)w16005, "career.js:458 ok"},
{(const void*)w16023, "career.js:462 text"},
{(const void*)w16075, "career.js:529 spanner"},
{(const void*)w16126, "career.js:590 on"},
{(const void*)w16151, "career.js:629 function"},
{(const void*)w16287, "career.js:939 function"},
{(const void*)w16325, "careerrun.js:7 function"},
{(const void*)w16352, "careerrun.js:64 count"},
{(const void*)w16499, "shopway.js:17 function"},
{(const void*)w16519, "shopollie.js:1 PARK"},
{(const void*)w16530, "shopollie.js:1 kettle"},
{(const void*)w16637, "shopollie.js:118 lidAt"},
{(const void*)w16711, "shopollie.js:192 function"},
{(const void*)w16889, "shophome.js:131 function"},
{(const void*)w16928, "shophome.js:146 function"},
{(const void*)w16937, "shopshed.js:5 lift"},
{(const void*)w17007, "shopshed.js:101 function"},
{(const void*)w17050, "shopshed.js:181 glitter"},
{(const void*)w17076, "shopacts.js:127 stream4"},
{(const void*)w17156, "shoplife.js:34 function"},
{(const void*)w17189, "shoplife.js:44 function"},
{(const void*)w17322, "shop.js:33 at"},
{(const void*)w17327, "shop.js:39 function"},
{(const void*)w17451, "shopview.js:47 function"},
{(const void*)w17453, "shopview.js:50 label"},
{(const void*)w17500, "shopdeal.js:83 function"},
{(const void*)w17504, "shopdeal.js:104 function"},
{(const void*)w17510, "shopdeal.js:107 play"},
{(const void*)w17567, "shopfilm.js:56 walkRound"},
{(const void*)w17580, "firstplaces.js:13 function"},
{(const void*)w17747, "firstevening.js:164 key"},
{(const void*)w17764, "firstevening.js:176 function"},
{(const void*)w17773, "firstevening.js:180 function"},
{(const void*)w17792, "tin.js:16 function"},
{(const void*)w17799, "tin.js:39 function"},
{(const void*)w17821, "tin.js:74 bake"},
{(const void*)w17906, "weekcard.js:32 night9"},
{(const void*)w17944, "weekcard.js:85 live"},
{(const void*)w17975, "weekcard.js:105 function"},
{(const void*)w17993, "weekcard.js:116 function"},
{(const void*)w18054, "weekcard.js:157 back"},
{(const void*)w18198, "careerview.js:144 function"},
{(const void*)w18263, "careerview.js:216 box10"},
{(const void*)w18293, "careerview.js:243 function"},
{(const void*)w18339, "main.js:116 f2"},
{(const void*)w18438, "main.js:260 function"},
{(const void*)w18464, "main.js:296 level"},
{(const void*)w18468, "main.js:297 function"},
{(const void*)w18479, "main.js:305 function"},
{(const void*)w18488, "main.js:310 function"},
{(const void*)w18574, "main.js:402 paint"},
{(const void*)w18652, "main.js:430 function"},
{(const void*)f18679, "main.js:567 ask2"}, {(const void*)w18679, "main.js:567 ask2"},
{(const void*)endOf8, nullptr}};
extern const size_t PLACED8 = sizeof PLACES8 / sizeof(Place);
