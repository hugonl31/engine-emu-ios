#include "game.hpp"
// function 10884
Value w80(const Call& c) { (void)c;     Value v_9229 = c[0]; 
return Value((num(v_9229) * 0.84));
}
// P15 19921
Value f212(double e_10131, double g_10132, Value E2_10126, Value A4_10127, Value o_10114, Value M7_10118, Value m3_10125, Value R6_10124, Value J4_10112, double ca_10116, double sa_10117) { Globals& G = *now_; 
double v_10133 = ({ Value t2919 = element(E2_10126, e_10131); (num(t2919) * G.rad2_625); }); double h4_10134 = ({ Value t2920 = element(A4_10127, Jmod(g_10132, num(lengthOf(A4_10127, SITE(1375))))); (num(t2920) * G.rad2_625); }); Value n3_10135 = listed({Value((std::cos(v_10133) * std::cos(h4_10134))), Value(std::sin(v_10133)), Value((std::cos(v_10133) * std::sin(h4_10134)))}); Value w_10136 = ((((e_10131 / (num(lengthOf(E2_10126, SITE(1377))) - 1.0)) < 0.4) && less(element(n3_10135, 0.0), Value(0.0), 1)) ? ({ const Value t2921 = get(o_10114, NM(299), SITE(1376)); truthy(t2921) ? t2921 : Value(1.0); }) : Value(1.0));
return listed({f209(listed({({ Value t2923 = element(m3_10125, 0.0); add(t2923, Value((({ Value t2922 = element(n3_10135, 0.0); (num(t2922) * num(element(R6_10124, 0.0))); }) * num(w_10136)))); }), ({ Value t2925 = element(m3_10125, 1.0); add(t2925, Value(({ Value t2924 = element(n3_10135, 1.0); (num(t2924) * num(element(R6_10124, 1.0))); }))); }), ({ Value t2927 = element(m3_10125, 2.0); add(t2927, Value((({ Value t2926 = element(n3_10135, 2.0); (num(t2926) * num(element(R6_10124, 2.0))); }) * num(w_10136)))); })}), J4_10112, ca_10116, sa_10117), f210(({ const Value t2928[] = {listed({Value(({ Value t2929 = element(n3_10135, 0.0); (num(t2929) / num(element(R6_10124, 0.0))); })), Value(({ Value t2930 = element(n3_10135, 1.0); (num(t2930) / num(element(R6_10124, 1.0))); })), Value(({ Value t2931 = element(n3_10135, 2.0); (num(t2931) / num(element(R6_10124, 2.0))); }))})}; call(G.unit2_630, undefined, t2928, uint32_t(1)); }), ca_10116, sa_10117)});
}
// function 23550
Value w251(const Call& c) { (void)c;     Value t_10434 = c[0]; 
return ({ const Value t3509 = t_10434; invoke(t3509, NM(328), SITE(1811), nullptr, uint32_t(0)); });
}
// still13 24774
Value f339(Value f3_11005, Value ctx_10712, double turn8_10997) { 
(void)({ const Value t5268 = ctx_10712; invoke(t5268, NM(35), SITE(3134), nullptr, uint32_t(0)); });
(void)({ const Value t5269 = ctx_10712; ({ const Value t5270[] = {Value(turn8_10997)}; invoke(t5269, NM(279), SITE(3135), t5270, uint32_t(1)); }); });
(void)call(f3_11005, undefined, nullptr, uint32_t(0));
(void)({ const Value t5271 = ctx_10712; invoke(t5271, NM(40), SITE(3136), nullptr, uint32_t(0)); });
return undefined;
}
// function 39389
Value w447(const Call& c) { (void)c; Value self = c.self;  const Value own9_11719 = c.fn->held_()[0]; const Value O2_11709 = c.fn->held_()[1]; const Value k_11717 = c.fn->held_()[2]; const Value light5_11718 = c.fn->held_()[3];  Value a2_11720 = restArgs(c, 0); 
Value go4_11721 = ({ const Value t6510 = own9_11719; truthy(t6510) ? t6510 : element(O2_11709, k_11717); });
if ((!equal(get(self, NM(517), SITE(4087)), TX(524)) || !truthy(({ const Value t6511[] = {self, a2_11720}; call(light5_11718, undefined, t6511, uint32_t(2)); })))) {
{
(void)({ const Value t6512 = go4_11721; ({ const Value t6513[] = {self, a2_11720}; invoke(t6512, NM(547), SITE(4088), t6513, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t6514 = TX(533); set(self, NM(517), t6514, SITE(4089)); t6514; });
{ Finally fin_6515([&] {
(void)({ const Value t6516 = TX(524); set(self, NM(517), t6516, SITE(4090)); t6516; });
});
{
(void)({ const Value t6517 = go4_11721; ({ const Value t6518[] = {self, a2_11720}; invoke(t6517, NM(547), SITE(4091), t6518, uint32_t(2)); }); });
}
}
return undefined;
}
// function 41521
Value w567(const Call& c) { (void)c;     Value q2_12693 = c[0]; 
return Value(less(element(q2_12693, 1.0), Value(10.0), 0));
}
// trend 48633
Value w676(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_13496 = c.fn->held_()[0]; const Value Ha_13497 = c.fn->held_()[1]; const Value Hb_13498 = c.fn->held_()[2]; const double bulge_13575 = num(c.fn->held_()[3]);  Value x2_13576 = c[0]; 
double u_13577 = (num(x2_13576) / num(L5_13496));
return add(({ const Value t10433[] = {Ha_13497, Hb_13498, ({ const Value t10434[] = {Value(u_13577)}; call(G.S2_266, undefined, t10434, uint32_t(1)); })}; call(G.mix3_265, undefined, t10433, uint32_t(3)); }), Value((((bulge_13575 * u_13577) * (1.0 - u_13577)) * 2.0)));
}
// function 48880
Value w714(const Call& c) { (void)c;   const Value high4_13523 = c.fn->held_()[0]; const Value e_13744 = c.fn->held_()[1]; const Value humps_13521 = c.fn->held_()[2]; const double m3_13512 = num(c.fn->held_()[3]); const Value X_13510 = c.fn->held_()[4]; const Value E2_13518 = c.fn->held_()[5]; const Value H7_13516 = c.fn->held_()[6]; const Value G22_13517 = c.fn->held_()[7];  Value u_13746 = c[0]; 
return Value(std::fabs(num(element(f684(add(e_13744, u_13746), humps_13521, m3_13512, X_13510, E2_13518, H7_13516, G22_13517), 1.0))));
}
// r4 50397
double f871(double q2_14577, double t_14575) { Globals& G = *now_; 
return Jpow(Jmax(0.0, std::cos(((t_14575 + q2_14577) * G.TAU14_1579))), 2.0);
}
// put7 56834
Value f935(Value got_15179, Value c2_15152, bool big4_15165, double w_15159, Value line10_15162) { Globals& G = *now_; 
if (!truthy(lengthOf(got_15179, SITE(8754)))) {
return undefined;
}
Value l_15213 = ({ const Value t13408 = got_15179; ({ const Value t13409[] = {Value(0.0)}; invoke(t13408, NM(526), SITE(8755), t13409, uint32_t(1)); }); }); Value cols3_15214 = ({ const Value t13415 = ({ Arr* t13410 = array(1); spread(t13410, ({ const Value t13411[] = {({ const Value t13414 = ({ const Value t13412 = l_15213; ({ const Value t13413[] = {Value(function(w937, "", 1, {}, 2))}; invoke(t13412, NM(16), SITE(8756), t13413, uint32_t(1)); }); }); invoke(t13414, NM(59), SITE(8757), nullptr, uint32_t(0)); })}; construct(global(NM(306), SITE(8758)), t13411, uint32_t(1)); })); Value{t13410}; }); invoke(t13415, NM(59), SITE(8759), nullptr, uint32_t(0)); });
(void)({ const Value t13416[] = {Value(function(w938, "", 0, {Value(big4_15165), l_15213, Value(w_15159), line10_15162, c2_15152, cols3_15214}, 2))}; call(G.plain2_1087, undefined, t13416, uint32_t(1)); });
return undefined;
}
// function 56944
Value w951(const Call& c) { (void)c;   const Value kit5_15186 = c.fn->held_()[0]; const Value o_15156 = c.fn->held_()[1]; const Value Lh_15195 = c.fn->held_()[2];   
return f962(kit5_15186, get(o_15156, NM(885), SITE(8832)), Lh_15195, true, undefined);
}
// grinder 57524
Value w1021(const Call& c) { (void)c;   const Value bone2_15322 = c.fn->held_()[0]; const Value x_15328 = c.fn->held_()[1]; const Value y_15329 = c.fn->held_()[2]; const Value tint4_15320 = c.fn->held_()[3]; const Value disc2_15324 = c.fn->held_()[4]; const Value line10_15321 = c.fn->held_()[5]; const Value c2_15317 = c.fn->held_()[6]; const Value w_15318 = c.fn->held_()[7];   
(void)({ const Value t14105[] = {listed({listed({Value((num(x_15328) - 0.09)), add(y_15329, Value(0.005))}), listed({add(x_15328, Value(0.12)), Value((num(y_15329) - 0.012))})}), Value(0.062), ({ const Value t14106[] = {TX(853)}; call(tint4_15320, undefined, t14106, uint32_t(1)); })}; call(bone2_15322, undefined, t14105, uint32_t(3)); });
(void)({ Value t14108 = listed({listed({add(x_15328, Value(0.05)), add(y_15329, Value(0.03))}), listed({add(x_15328, Value(0.06)), add(y_15329, Value(0.1))})}); f964(t14108, 0.026, ({ const Value t14107[] = {TX(514)}; call(tint4_15320, undefined, t14107, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
(void)({ const Value t14109[] = {add(x_15328, Value(0.135)), Value((num(y_15329) - 0.022)), Value(0.034), ({ const Value t14110[] = {TX(854)}; call(tint4_15320, undefined, t14110, uint32_t(1)); })}; call(disc2_15324, undefined, t14109, uint32_t(4)); });
(void)({ Value t14112 = listed({listed({add(x_15328, Value(0.085)), Value((num(y_15329) - 0.056))}), listed({add(x_15328, Value(0.2)), Value((num(y_15329) - 0.062))})}); f964(t14112, 0.014, ({ const Value t14111[] = {TX(855)}; call(tint4_15320, undefined, t14111, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
(void)({ Value t14114 = listed({listed({Value((num(x_15328) - 0.09)), y_15329}), listed({Value((num(x_15328) - 0.2)), Value((num(y_15329) - 0.12))}), listed({Value((num(x_15328) - 0.3)), Value((num(y_15329) - 0.4))})}); f964(t14114, 0.012, ({ const Value t14113[] = {TX(856)}; call(tint4_15320, undefined, t14113, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
return undefined;
}
// F6 61640
Value f1180(Value v_16527, Value a2_16528, Value css12_16502, Value I2_16517, Value T6_16495, Value n3_16507) { 
return ({ const Value t18666[] = {f1178(v_16527, T6_16495, n3_16507), a2_16528}; call(css12_16502, undefined, t18666, uint32_t(2)); });
}
// function 63385
Value w1302(const Call& c) { (void)c;   const Value name_17162 = c.fn->held_()[0]; const Value X_17166 = c.fn->held_()[1]; const Value h4_17165 = c.fn->held_()[2]; const Value q2_17161 = c.fn->held_()[3]; const Value i_17089 = c.fn->held_()[4];  Value K3_17169 = c[0]; Value B14_17170 = c[1]; 
return f1305(K3_17169, B14_17170, name_17162, X_17166, h4_17165, add(q2_17161, ({ const Value t19804 = get(i_17089, NM(492), SITE(12590)); truthy(t19804) ? t19804 : Value(0.0); })));
}
// function 64578
Value w1459(const Call& c) { (void)c;   const Value s2_17592 = c.fn->held_()[0]; const Value S44_17591 = c.fn->held_()[1];  Value c2_17601 = c[0]; 
return ({ const Value t21968 = Value(function(w1460, "", 0, {c2_17601, s2_17592, S44_17591}, 0)); call(t21968, undefined, nullptr, uint32_t(0)); });
}
// function 64775
Value w1494(const Call& c) { (void)c;     Value a2_17670 = c[0]; 
return get(a2_17670, NM(1135), SITE(14254));
}
// function 65843
static Sleeper g1616(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value g_17960 = c.fn->held_()[0]; const Value s2_17957 = c.fn->held_()[1]; const Value S44_17956 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t24753 = g_17960; ({ const Value t24754[] = {(less(s2_17957, Value(0.0), 1) ? Value((num(element(get(S44_17956, NM(603), SITE(15817)), 0.0)) - 4.0)) : add(element(get(S44_17956, NM(603), SITE(15818)), 1.0), Value(4.0))), get(g_17960, NM(493), SITE(15819)), made(SHAPE(270), {Value(4.4)})}; invoke(t24753, NM(1127), SITE(15820), t24754, uint32_t(3)); }); })});
(void)({ const bool t24755 = true; set(g_17960, NM(1135), Value(t24755), SITE(15821)); t24755; });
co_return undefined;
}
Value w1616(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1616(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66548
Value w1708(const Call& c) { (void)c;     Value a2_18173 = c[0]; 
return ({ const Value t26134 = a2_18173; ({ const Value t26135[] = {Value((-1.0))}; invoke(t26134, NM(143), SITE(16726), t26135, uint32_t(1)); }); });
}
// function 67143
Value w1766(const Call& c) { (void)c;   const Value l_18375 = c.fn->held_()[0]; const Value S44_18374 = c.fn->held_()[1];  Value a2_18376 = c[0]; Value i_18377 = c[1]; 
return ({ const Value t27387 = Value(function(w1767, "", 0, {a2_18376, i_18377, l_18375, S44_18374}, 0)); call(t27387, undefined, nullptr, uint32_t(0)); });
}
// function 67277
Value w1792(const Call& c) { (void)c;   const Value p_18430 = c.fn->held_()[0];  Value a2_18431 = c[0]; Value i_18432 = c[1]; 
return ({ const Value t27785 = a2_18431; ({ const Value t27786[] = {p_18430, Value((3.6 + (num(i_18432) * 0.15))), made(SHAPE(272), {Value(1.0)})}; invoke(t27785, NM(1131), SITE(17786), t27786, uint32_t(3)); }); });
}
// function 67536
Value w1809(const Call& c) { (void)c;   const Value S44_18495 = c.fn->held_()[0]; const Value t0_18507 = c.fn->held_()[1]; const Value T6_18506 = c.fn->held_()[2];   
return Value(less(Value((num(get(S44_18495, NM(174), SITE(18088))) - num(t0_18507))), T6_18506, 1));
}
// function 68886
static Sleeper g1840(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18622 = c[0]; 
Value l_18623 = ({ const Value t28901[] = {S44_18622, listed({TX(1119), TX(1342), TX(1126)}), Value(3.0), TX(13), Value(1.2)}; call(G.group5_2164, undefined, t28901, uint32_t(5)); });
(void)(co_await Each{({ const Value t28902 = S44_18622; ({ Arr* t28903 = array(1); spread(t28903, ({ const Value t28904 = l_18623; ({ const Value t28905[] = {Value(function(w1841, "", 2, {S44_18622}, 2))}; invoke(t28904, NM(16), SITE(18525), t28905, uint32_t(1)); }); })); const Value t28903r = invoke(t28902, NM(292), SITE(18526), t28903->a, uint32_t(t28903->n)); keep(t28903); t28903r; }); })});
(void)(co_await Each{({ const Value t28906 = element(l_18623, 0.0); ({ const Value t28907[] = {TX(925), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t28906, NM(1131), SITE(18527), t28907, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28908 = S44_18622; ({ Arr* t28909 = array(1); spread(t28909, ({ const Value t28910 = l_18623; ({ const Value t28911[] = {Value(function(w1842, "", 1, {}, 2))}; invoke(t28910, NM(16), SITE(18528), t28911, uint32_t(1)); }); })); const Value t28909r = invoke(t28908, NM(292), SITE(18529), t28909->a, uint32_t(t28909->n)); keep(t28909); t28909r; }); })});
(void)(co_await Each{({ const Value t28912 = S44_18622; ({ const Value t28913[] = {({ const Value t28914 = element(l_18623, 0.0); ({ const Value t28915[] = {TX(925), Value(3.0)}; invoke(t28914, NM(1131), SITE(18530), t28915, uint32_t(2)); }); }), ({ const Value t28916 = element(l_18623, 1.0); ({ const Value t28917[] = {TX(1071), Value(5.0), made(SHAPE(181), {TX(1075)})}; invoke(t28916, NM(1131), SITE(18531), t28917, uint32_t(3)); }); }), ({ const Value t28918 = element(l_18623, 2.0); ({ const Value t28919[] = {TX(1237), Value(3.0)}; invoke(t28918, NM(1131), SITE(18532), t28919, uint32_t(2)); }); })}; invoke(t28912, NM(292), SITE(18533), t28913, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28920 = S44_18622; ({ Arr* t28921 = array(1); spread(t28921, ({ const Value t28922 = l_18623; ({ const Value t28923[] = {Value(function(w1843, "", 1, {}, 2))}; invoke(t28922, NM(16), SITE(18534), t28923, uint32_t(1)); }); })); const Value t28921r = invoke(t28920, NM(292), SITE(18535), t28921->a, uint32_t(t28921->n)); keep(t28921); t28921r; }); })});
(void)(co_await Each{({ const Value t28924[] = {S44_18622, element(l_18623, 0.0), element(l_18623, 1.0), Value(9.0)}; call(G.chat_7498, undefined, t28924, uint32_t(4)); })});
(void)(co_await Each{({ const Value t28925 = S44_18622; ({ Arr* t28926 = array(1); spread(t28926, ({ const Value t28927 = l_18623; ({ const Value t28928[] = {Value(function(w1844, "", 1, {}, 2))}; invoke(t28927, NM(16), SITE(18536), t28928, uint32_t(1)); }); })); const Value t28926r = invoke(t28925, NM(292), SITE(18537), t28926->a, uint32_t(t28926->n)); keep(t28926); t28926r; }); })});
co_return undefined;
}
Value w1840(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1840(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 78430
Value w2047(const Call& c) { (void)c;   const double lo_20426 = num(c.fn->held_()[0]); const double hi_20427 = num(c.fn->held_()[1]);  Value p2_20430 = c[0]; 
return ({ const Value t32987 = p2_20430; ({ const Value t32988[] = {Value((-0.13)), Value(lo_20426), Value(0.26), Value((hi_20427 - lo_20426)), TX(1885), Value(0.0), Value(0.02)}; invoke(t32987, NM(61), SITE(21293), t32988, uint32_t(7)); }); });
}
// farCrop 78828
Value f2062(Value w_20515, Value X_20516, Value n3_20517, Value Z7_20518, Value side8_20519) { Globals& G = *now_; 
Value T6_20520 = ({ Value t33201 = G.SOWN_2502; element(t33201, get(get(w_20515, NM(104), SITE(21411)), NM(80), SITE(21412))); });
if (truthy(({ const Value t33204 = ({ const Value t33203 = ({ const bool t33202 = !truthy(T6_20520); t33202 ? Value(t33202) : get(w_20515, NM(482), SITE(21413)); }); truthy(t33203) ? t33203 : Value(less(Z7_20518, Value(900.0), 1)); }); truthy(t33204) ? t33204 : Value(less(Z7_20518, Value(150.0), 0)); }))) {
return null;
}
double W9_20521 = ((num(Z7_20518) * 0.5) + 90.0); double i_20522 = std::floor((num(X_20516) / W9_20521)); double k_20523 = (i_20522 + (less(side8_20519, Value(0.0), 1) ? G.OTHER_2504 : 0.0)); double l_20524 = (i_20522 * W9_20521); double r4_20525 = (l_20524 + (W9_20521 * (0.84 + (0.14 * num(({ const Value t33205[] = {get(w_20515, NM(492), SITE(21414)), add(Value(1841.0), n3_20517), Value(k_20523)}; call(G.hash_268, undefined, t33205, uint32_t(3)); }))))));
if ((less(X_20516, Value(r4_20525), 1) || less(({ const Value t33206[] = {get(w_20515, NM(492), SITE(21415)), add(Value(1842.0), n3_20517), Value(k_20523)}; call(G.hash_268, undefined, t33206, uint32_t(3)); }), Value(0.74), 1))) {
return null;
}
double mid6_20526 = ((l_20524 + r4_20525) / 2.0);
for (Keys t33207(T6_20520); t33207.next();) { Value f3_20527 = t33207.now();
if (less(({ const Value t33208 = w_20515; ({ const Value t33209[] = {Value(mid6_20526), Value(function(w2063, "", 1, {f3_20527}, 2))}; invoke(t33208, NM(267), SITE(21416), t33209, uint32_t(2)); }); }), Value(0.8), 1)) {
return made(SHAPE(409), {element(T6_20520, f3_20527), Value(l_20524), Value(r4_20525), Value(k_20523), ({ const Value t33210[] = {get(w_20515, NM(492), SITE(21417)), add(Value(1843.0), n3_20517), Value(k_20523)}; call(G.hash_268, undefined, t33210, uint32_t(3)); })});
}
}
return null;
}
// function 79883
Value w2146(const Call& c) { (void)c;   const Value z_21120 = c.fn->held_()[0];  Value X_21122 = c[0]; 
return add(z_21120, Value(0.16));
}
// max13 79986
double f2159(Value k_21243, Value M7_21152, Value Q6_21151) { 
double n3_21244 = 0.0;
{ double i_21245 = 0.0;
for (; less(Value(i_21245), M7_21152, 2); (void)(i_21245 = (i_21245 + 8.0))) {
(void)(n3_21244 = ({ double t34445 = n3_21244; Jmax(t34445, num(element(element(Q6_21151, i_21245), k_21243))); }));
} }
return std::ceil((n3_21244 - 0.02));
}
// function 79992
Value w2163(const Call& c) { (void)c;   const Value rim0_21176 = c.fn->held_()[0]; const Value Q6_21151 = c.fn->held_()[1];  Value i_21249 = c[0]; 
return Value(f2161(element(Q6_21151, i_21249)));
}
// tab 80430
Value f2223(Value T6_21603, double n3_21604, double m3_21605, Value el2_21482, Value wa_21506) { Globals& G = *now_; 
Value at19_21606 = ({ const Value t35277[] = {G.SE_2546, el2_21482, G.W4_2569}; call(G.near4_2568, undefined, t35277, uint32_t(3)); }); Value o_21607 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double a2_21608 = 0.0;
for (; (a2_21608 < 3.0); (a2_21608 = (a2_21608 + 1.0))) {
if (less(element(wa_21506, a2_21608), Value(0.001), 1)) {
{ double k_21609 = 0.0;
for (; (k_21609 < 4.0); (k_21609 = (k_21609 + 1.0))) {
{
double g_21610 = ({ Value t35281 = ({ Value t35280 = G.W4_2569; element(t35280, k_21609); }); (num(t35281) * num(element(wa_21506, a2_21608))); });
if (truthy(g_21610)) {
{
double j_21611 = (((({ double t35283 = (num(add(Value(({ double t35282 = a2_21608; (t35282 * num(G.NS_2558)); })), at19_21606)) - 1.0); (t35283 + k_21609); }) * n3_21604) + m3_21605) * 3.0);
(void)({ const Value t35284 = o_21607; const Value t35285 = Value(0.0); const Value t35286 = element(t35284, t35285); const Value t35287 = add(t35286, Value((g_21610 * num(element(T6_21603, j_21611))))); put(t35284, t35285, t35287); t35287; });
(void)({ const Value t35288 = o_21607; const Value t35289 = Value(1.0); const Value t35290 = element(t35288, t35289); const Value t35291 = add(t35290, Value((g_21610 * num(element(T6_21603, (j_21611 + 1.0)))))); put(t35288, t35289, t35291); t35291; });
(void)({ const Value t35292 = o_21607; const Value t35293 = Value(2.0); const Value t35294 = element(t35292, t35293); const Value t35295 = add(t35294, Value((g_21610 * num(element(T6_21603, (j_21611 + 2.0)))))); put(t35292, t35293, t35295); t35295; });
}
}
}
} }
}
} }
return o_21607;
}
// drawRoad 81923
Value f2261(Value c2_22012_p, Value box11_22013, Value world_22014, Value st6_22015) { Globals& G = *now_; Box* c2_22012 = box(c2_22012_p); Box* rests_22016 = box();
Box* w_22017 = box();
Box* mo_22019 = box();
Box* own9_22020 = box();
Box* vel_22021 = box();
Box* v_22022 = box();
Box* dz_22025 = box();
Box* RG_22026 = box();
Box* time_22027 = box();
Box* gone__22028 = box();
Box* turn8_22029 = box();
Box* land2_22030 = box();
Box* len3_22031 = box();
Box* k_22032 = box();
Box* f3_22033 = box();
Box* s2_22035 = box();
Box* bored_22037 = box();
Box* here3_22040 = box();
Box* eye5_22041 = box();
Box* H0_22042 = box();
Box* carX_22043 = box();
Box* yh_22045 = box();
Box* bot_22046 = box();
Box* right2_22047 = box();
Box* PX_22048 = box();
Box* PY_22049 = box();
Box* view10_22050 = box();
Box* sky3_22051 = box();
Box* sunEl_22052 = box();
Box* sunD_22053 = box();
Box* sunX_22054 = box();
Box* behind6_22055 = box();
Box* facing_22057 = box();
Box* doy_22059 = box();
Box* autumn2_22060 = box();
Box* bare6_22061 = box();
Box* snow2_22062 = box();
Box* white2_22064 = box();
Box* ra_22065 = box();
Box* rb_22066 = box();
Box* rt_22067 = box();
Box* here__22068 = box();
Box* L5_22070 = box();
Box* WX_22071 = box();
Box* SUN2_22072 = box();
Box* SOFT11_22073 = box();
Box* CASTS_22074 = box();
Box* ROW8_22075 = box();
Box* onGround_22076 = box();
Box* bore2_22077 = box();
Box* need3_22078 = box();
Box* lampK_22080 = box();
Box* highK_22081 = box();
Box* stopK_22082 = box();
Box* lamps4_22083 = box();
Box* glare2_22087 = box();
Box* hour_22088 = box();
Box* thick_22089 = box();
Box* win3_22092 = box();
Box* now4_22095 = box();
Box* LEAFS2_22098 = box();
Box* GOLDS_22099 = box();
Box* snowy7_22102 = box();
Box* frost_22103 = box();
Box* dry6_22104 = box();
Box* ground8_22106 = box();
Box* rock3_22107 = box();
Box* pale2_22108 = box();
Box* line10_22109 = box();
Box* airy2_22111 = box();
Box* tone3_22113 = box();
Box* smear_22114 = box();
Box* SP_22115 = box();
Box* dew_22116 = box();
Box* big4_22117 = box();
Box* note2_22118 = box();
Box* kit__22120 = box();
Box* keep4_22124 = box();
Box* water5_22129 = box();
Box* inTunnel_22130 = box();
Box* seaNow_22138 = box();
Box* FARS2_22143 = box();
Box* motor_22144 = box();
Box* X0_22148 = box();
Box* X1_22149 = box();
Box* LIT6_22155 = box();
Box* near15_22164 = box();
Box* tunnels_22166 = box();
Box* stations_22167 = box();
Box* stop2_22168 = box();
Box* blocked_22170 = box();
Box* clearOf_22171 = box();
Box* Y_22180 = box();
Box* B14_22181 = box();
Box* hot3_22264 = box();
Box* T6_22274 = box();
Box* out10_22275 = box();
Box* zMe_22276 = box();
Box* me_22277 = box();
Box* carY_22288 = box();
Box* myX_22289 = box();
Box* pitch_22290 = box();
Box* mine7_22294 = box();
Box* across4_22196 = box();
Box* lives_22233 = box();
Box* looks_22236 = box();
Box* folk4_22237 = box();
Box* stroll2_22238 = box();
Box* animal_22239 = box();
Box* herd_22241 = box();
Box* dust2_22242 = box();
Box* blinkOn_22243 = box();
Box* along4_22244 = box();
Box* board10_22268 = box();
Box* ride6_22281 = box();
Box* veh_22283 = box();
Box* headlamp_22285 = box();
across4_22196->v = Value(function(w2314, "across4", 1, {Value(reinterpret_cast<uint64_t>(ground8_22106), 0), Value(reinterpret_cast<uint64_t>(c2_22012), 0), box11_22013, Value(reinterpret_cast<uint64_t>(right2_22047), 0), Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(w_22017), 0), Value(reinterpret_cast<uint64_t>(sunX_22054), 0), Value(reinterpret_cast<uint64_t>(airy2_22111), 0), st6_22015, Value(reinterpret_cast<uint64_t>(here3_22040), 0)}, 0));
Value forest_22203 = Value(function(w2327, "forest", 6, {world_22014, Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(land2_22030), 0), Value(reinterpret_cast<uint64_t>(RG_22026), 0), Value(reinterpret_cast<uint64_t>(ra_22065), 0), Value(reinterpret_cast<uint64_t>(rb_22066), 0), Value(reinterpret_cast<uint64_t>(Y_22180), 0), Value(reinterpret_cast<uint64_t>(PY_22049), 0), Value(reinterpret_cast<uint64_t>(B14_22181), 0), Value(reinterpret_cast<uint64_t>(c2_22012), 0), Value(reinterpret_cast<uint64_t>(SP_22115), 0), Value(reinterpret_cast<uint64_t>(tone3_22113), 0), Value(reinterpret_cast<uint64_t>(frost_22103), 0), Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0), Value(reinterpret_cast<uint64_t>(snowy7_22102), 0), Value(reinterpret_cast<uint64_t>(white2_22064), 0), Value(reinterpret_cast<uint64_t>(ground8_22106), 0), Value(reinterpret_cast<uint64_t>(airy2_22111), 0), st6_22015, Value(reinterpret_cast<uint64_t>(here3_22040), 0)}, 0));
Value fronts14_22216 = Value(function(w2368, "fronts14", 0, {Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(carX_22043), 0), box11_22013, Value(reinterpret_cast<uint64_t>(right2_22047), 0), Value(reinterpret_cast<uint64_t>(smear_22114), 0), world_22014, Value(reinterpret_cast<uint64_t>(near15_22164), 0), Value(reinterpret_cast<uint64_t>(clearOf_22171), 0), Value(reinterpret_cast<uint64_t>(PX_22048), 0), Value(reinterpret_cast<uint64_t>(PY_22049), 0), Value(reinterpret_cast<uint64_t>(line10_22109), 0), Value(reinterpret_cast<uint64_t>(c2_22012), 0), Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(hour_22088), 0), Value(reinterpret_cast<uint64_t>(win3_22092), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0), st6_22015, Value(reinterpret_cast<uint64_t>(keep4_22124), 0), Value(reinterpret_cast<uint64_t>(big4_22117), 0), Value(reinterpret_cast<uint64_t>(turn8_22029), 0), Value(reinterpret_cast<uint64_t>(sunX_22054), 0), Value(reinterpret_cast<uint64_t>(view10_22050), 0), Value(reinterpret_cast<uint64_t>(along4_22244), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22130), 0), Value(reinterpret_cast<uint64_t>(land2_22030), 0), Value(reinterpret_cast<uint64_t>(v_22022), 0), Value(reinterpret_cast<uint64_t>(vel_22021), 0), Value(reinterpret_cast<uint64_t>(k_22032), 0), Value(reinterpret_cast<uint64_t>(bot_22046), 0), Value(reinterpret_cast<uint64_t>(X0_22148), 0), Value(reinterpret_cast<uint64_t>(X1_22149), 0), Value(reinterpret_cast<uint64_t>(pale2_22108), 0), Value(reinterpret_cast<uint64_t>(white2_22064), 0), Value(reinterpret_cast<uint64_t>(here3_22040), 0), Value(reinterpret_cast<uint64_t>(here__22068), 0), Value(reinterpret_cast<uint64_t>(time_22027), 0), Value(reinterpret_cast<uint64_t>(sky3_22051), 0), Value(reinterpret_cast<uint64_t>(lamps4_22083), 0), Value(reinterpret_cast<uint64_t>(lampK_22080), 0), Value(reinterpret_cast<uint64_t>(glare2_22087), 0), Value(reinterpret_cast<uint64_t>(thick_22089), 0), Value(reinterpret_cast<uint64_t>(dew_22116), 0), Value(reinterpret_cast<uint64_t>(doy_22059), 0), Value(reinterpret_cast<uint64_t>(sunEl_22052), 0), Value(reinterpret_cast<uint64_t>(bare6_22061), 0), Value(reinterpret_cast<uint64_t>(autumn2_22060), 0), Value(reinterpret_cast<uint64_t>(snow2_22062), 0), Value(reinterpret_cast<uint64_t>(ra_22065), 0), Value(reinterpret_cast<uint64_t>(rb_22066), 0), Value(reinterpret_cast<uint64_t>(rt_22067), 0), Value(reinterpret_cast<uint64_t>(RG_22026), 0), Value(reinterpret_cast<uint64_t>(now4_22095), 0), Value(reinterpret_cast<uint64_t>(own9_22020), 0), Value(reinterpret_cast<uint64_t>(len3_22031), 0), Value(reinterpret_cast<uint64_t>(water5_22129), 0), Value(reinterpret_cast<uint64_t>(seaNow_22138), 0), Value(reinterpret_cast<uint64_t>(FARS2_22143), 0), Value(reinterpret_cast<uint64_t>(motor_22144), 0), Value(reinterpret_cast<uint64_t>(tone3_22113), 0), Value(reinterpret_cast<uint64_t>(across4_22196), 0), Value(reinterpret_cast<uint64_t>(airy2_22111), 0), Value(reinterpret_cast<uint64_t>(frost_22103), 0), Value(reinterpret_cast<uint64_t>(dry6_22104), 0), Value(reinterpret_cast<uint64_t>(ground8_22106), 0), Value(reinterpret_cast<uint64_t>(rock3_22107), 0), Value(reinterpret_cast<uint64_t>(ride6_22281), 0), Value(reinterpret_cast<uint64_t>(veh_22283), 0), Value(reinterpret_cast<uint64_t>(folk4_22237), 0), Value(reinterpret_cast<uint64_t>(lives_22233), 0), Value(reinterpret_cast<uint64_t>(herd_22241), 0), Value(reinterpret_cast<uint64_t>(animal_22239), 0), Value(reinterpret_cast<uint64_t>(stroll2_22238), 0), Value(reinterpret_cast<uint64_t>(looks_22236), 0), Value(reinterpret_cast<uint64_t>(dust2_22242), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22243), 0), Value(reinterpret_cast<uint64_t>(headlamp_22285), 0), Value(reinterpret_cast<uint64_t>(kit__22120), 0)}, 0));
Value trees4_22222 = Value(function(w2382, "trees4", 2, {Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(carX_22043), 0), box11_22013, Value(reinterpret_cast<uint64_t>(right2_22047), 0), Value(reinterpret_cast<uint64_t>(smear_22114), 0), Value(reinterpret_cast<uint64_t>(WX_22071), 0), Value(reinterpret_cast<uint64_t>(land2_22030), 0), world_22014, Value(reinterpret_cast<uint64_t>(RG_22026), 0), Value(reinterpret_cast<uint64_t>(blocked_22170), 0), st6_22015, Value(reinterpret_cast<uint64_t>(PX_22048), 0), Value(reinterpret_cast<uint64_t>(PY_22049), 0), Value(reinterpret_cast<uint64_t>(bot_22046), 0), Value(reinterpret_cast<uint64_t>(bare6_22061), 0), Value(reinterpret_cast<uint64_t>(GOLDS_22099), 0), Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(SUN2_22072), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22073), 0), Value(reinterpret_cast<uint64_t>(onGround_22076), 0), Value(reinterpret_cast<uint64_t>(seaNow_22138), 0), Value(reinterpret_cast<uint64_t>(CASTS_22074), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_22098), 0), Value(reinterpret_cast<uint64_t>(doy_22059), 0), Value(reinterpret_cast<uint64_t>(autumn2_22060), 0), Value(reinterpret_cast<uint64_t>(c2_22012), 0), Value(reinterpret_cast<uint64_t>(tone3_22113), 0), Value(reinterpret_cast<uint64_t>(frost_22103), 0), Value(reinterpret_cast<uint64_t>(ground8_22106), 0), Value(reinterpret_cast<uint64_t>(mo_22019), 0), Value(reinterpret_cast<uint64_t>(airy2_22111), 0), Value(reinterpret_cast<uint64_t>(sunD_22053), 0), Value(reinterpret_cast<uint64_t>(white2_22064), 0), Value(reinterpret_cast<uint64_t>(line10_22109), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0), Value(reinterpret_cast<uint64_t>(ROW8_22075), 0), Value(reinterpret_cast<uint64_t>(tunnels_22166), 0), Value(reinterpret_cast<uint64_t>(stations_22167), 0), Value(reinterpret_cast<uint64_t>(here3_22040), 0), Value(reinterpret_cast<uint64_t>(snowy7_22102), 0), Value(reinterpret_cast<uint64_t>(behind6_22055), 0), Value(reinterpret_cast<uint64_t>(sunX_22054), 0), Value(reinterpret_cast<uint64_t>(w_22017), 0)}, 0));
Value rested_22231 = Value(function(w2431, "rested", 3, {Value(reinterpret_cast<uint64_t>(land2_22030), 0), Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(white2_22064), 0), Value(reinterpret_cast<uint64_t>(here3_22040), 0), Value(reinterpret_cast<uint64_t>(bare6_22061), 0), Value(reinterpret_cast<uint64_t>(autumn2_22060), 0), Value(reinterpret_cast<uint64_t>(sunEl_22052), 0), Value(reinterpret_cast<uint64_t>(doy_22059), 0)}, 0));
lives_22233->v = Value(function(w2436, "lives", 1, {Value(reinterpret_cast<uint64_t>(note2_22118), 0), Value(reinterpret_cast<uint64_t>(rests_22016), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(PX_22048), 0), Value(reinterpret_cast<uint64_t>(PY_22049), 0), world_22014, Value(reinterpret_cast<uint64_t>(land2_22030), 0), Value(reinterpret_cast<uint64_t>(line10_22109), 0), Value(reinterpret_cast<uint64_t>(airy2_22111), 0), Value(reinterpret_cast<uint64_t>(tone3_22113), 0), Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(c2_22012), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22073), 0), Value(reinterpret_cast<uint64_t>(herd_22241), 0), Value(reinterpret_cast<uint64_t>(time_22027), 0), Value(reinterpret_cast<uint64_t>(here3_22040), 0), Value(reinterpret_cast<uint64_t>(dust2_22242), 0), Value(reinterpret_cast<uint64_t>(veh_22283), 0), Value(reinterpret_cast<uint64_t>(turn8_22029), 0), Value(reinterpret_cast<uint64_t>(white2_22064), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22243), 0), Value(reinterpret_cast<uint64_t>(folk4_22237), 0), Value(reinterpret_cast<uint64_t>(looks_22236), 0), Value(reinterpret_cast<uint64_t>(RG_22026), 0), Value(reinterpret_cast<uint64_t>(v_22022), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(frost_22103), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_22098), 0), Value(reinterpret_cast<uint64_t>(stroll2_22238), 0), st6_22015, Value(reinterpret_cast<uint64_t>(carX_22043), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0), Value(reinterpret_cast<uint64_t>(keep4_22124), 0), Value(reinterpret_cast<uint64_t>(big4_22117), 0), Value(reinterpret_cast<uint64_t>(sunX_22054), 0), Value(reinterpret_cast<uint64_t>(view10_22050), 0), Value(reinterpret_cast<uint64_t>(along4_22244), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22130), 0), box11_22013, Value(reinterpret_cast<uint64_t>(right2_22047), 0), Value(reinterpret_cast<uint64_t>(vel_22021), 0), Value(reinterpret_cast<uint64_t>(k_22032), 0), Value(reinterpret_cast<uint64_t>(bot_22046), 0), Value(reinterpret_cast<uint64_t>(X0_22148), 0), Value(reinterpret_cast<uint64_t>(X1_22149), 0), Value(reinterpret_cast<uint64_t>(pale2_22108), 0), Value(reinterpret_cast<uint64_t>(here__22068), 0), Value(reinterpret_cast<uint64_t>(sky3_22051), 0), Value(reinterpret_cast<uint64_t>(lamps4_22083), 0), Value(reinterpret_cast<uint64_t>(lampK_22080), 0), Value(reinterpret_cast<uint64_t>(glare2_22087), 0), Value(reinterpret_cast<uint64_t>(thick_22089), 0), Value(reinterpret_cast<uint64_t>(win3_22092), 0), Value(reinterpret_cast<uint64_t>(hour_22088), 0), Value(reinterpret_cast<uint64_t>(dew_22116), 0), Value(reinterpret_cast<uint64_t>(doy_22059), 0), Value(reinterpret_cast<uint64_t>(sunEl_22052), 0), Value(reinterpret_cast<uint64_t>(bare6_22061), 0), Value(reinterpret_cast<uint64_t>(autumn2_22060), 0), Value(reinterpret_cast<uint64_t>(snow2_22062), 0), Value(reinterpret_cast<uint64_t>(ra_22065), 0), Value(reinterpret_cast<uint64_t>(rb_22066), 0), Value(reinterpret_cast<uint64_t>(rt_22067), 0), Value(reinterpret_cast<uint64_t>(now4_22095), 0), Value(reinterpret_cast<uint64_t>(own9_22020), 0), Value(reinterpret_cast<uint64_t>(len3_22031), 0), Value(reinterpret_cast<uint64_t>(water5_22129), 0), Value(reinterpret_cast<uint64_t>(seaNow_22138), 0), Value(reinterpret_cast<uint64_t>(FARS2_22143), 0), Value(reinterpret_cast<uint64_t>(motor_22144), 0), Value(reinterpret_cast<uint64_t>(across4_22196), 0), Value(reinterpret_cast<uint64_t>(dry6_22104), 0), Value(reinterpret_cast<uint64_t>(ground8_22106), 0), Value(reinterpret_cast<uint64_t>(rock3_22107), 0), Value(reinterpret_cast<uint64_t>(smear_22114), 0), Value(reinterpret_cast<uint64_t>(ride6_22281), 0), Value(reinterpret_cast<uint64_t>(lives_22233), 0), Value(reinterpret_cast<uint64_t>(animal_22239), 0), Value(reinterpret_cast<uint64_t>(headlamp_22285), 0), Value(reinterpret_cast<uint64_t>(near15_22164), 0), Value(reinterpret_cast<uint64_t>(clearOf_22171), 0), Value(reinterpret_cast<uint64_t>(kit__22120), 0), Value(reinterpret_cast<uint64_t>(WX_22071), 0), Value(reinterpret_cast<uint64_t>(gone__22028), 0), Value(reinterpret_cast<uint64_t>(snowy7_22102), 0), Value(reinterpret_cast<uint64_t>(mo_22019), 0), Value(reinterpret_cast<uint64_t>(need3_22078), 0), Value(reinterpret_cast<uint64_t>(LIT6_22155), 0), Value(reinterpret_cast<uint64_t>(facing_22057), 0), Value(reinterpret_cast<uint64_t>(w_22017), 0)}, 0));
looks_22236->v = Value(function(w2445, "looks", 1, {world_22014, Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(here3_22040), 0)}, 0));
folk4_22237->v = Value(function(w2447, "folk4", 3, {Value(reinterpret_cast<uint64_t>(note2_22118), 0), Value(reinterpret_cast<uint64_t>(c2_22012), 0), Value(reinterpret_cast<uint64_t>(PX_22048), 0), box11_22013, Value(reinterpret_cast<uint64_t>(right2_22047), 0), Value(reinterpret_cast<uint64_t>(WX_22071), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(PY_22049), 0), world_22014, Value(reinterpret_cast<uint64_t>(land2_22030), 0), Value(reinterpret_cast<uint64_t>(tone3_22113), 0), Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(line10_22109), 0), Value(reinterpret_cast<uint64_t>(airy2_22111), 0), Value(reinterpret_cast<uint64_t>(time_22027), 0), Value(reinterpret_cast<uint64_t>(carX_22043), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), st6_22015, Value(reinterpret_cast<uint64_t>(keep4_22124), 0), Value(reinterpret_cast<uint64_t>(big4_22117), 0), Value(reinterpret_cast<uint64_t>(turn8_22029), 0), Value(reinterpret_cast<uint64_t>(sunX_22054), 0), Value(reinterpret_cast<uint64_t>(view10_22050), 0), Value(reinterpret_cast<uint64_t>(along4_22244), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22130), 0), Value(reinterpret_cast<uint64_t>(v_22022), 0), Value(reinterpret_cast<uint64_t>(vel_22021), 0), Value(reinterpret_cast<uint64_t>(k_22032), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(bot_22046), 0), Value(reinterpret_cast<uint64_t>(X0_22148), 0), Value(reinterpret_cast<uint64_t>(X1_22149), 0), Value(reinterpret_cast<uint64_t>(pale2_22108), 0), Value(reinterpret_cast<uint64_t>(white2_22064), 0), Value(reinterpret_cast<uint64_t>(here3_22040), 0), Value(reinterpret_cast<uint64_t>(here__22068), 0), Value(reinterpret_cast<uint64_t>(sky3_22051), 0), Value(reinterpret_cast<uint64_t>(lamps4_22083), 0), Value(reinterpret_cast<uint64_t>(lampK_22080), 0), Value(reinterpret_cast<uint64_t>(glare2_22087), 0), Value(reinterpret_cast<uint64_t>(thick_22089), 0), Value(reinterpret_cast<uint64_t>(win3_22092), 0), Value(reinterpret_cast<uint64_t>(hour_22088), 0), Value(reinterpret_cast<uint64_t>(dew_22116), 0), Value(reinterpret_cast<uint64_t>(doy_22059), 0), Value(reinterpret_cast<uint64_t>(sunEl_22052), 0), Value(reinterpret_cast<uint64_t>(bare6_22061), 0), Value(reinterpret_cast<uint64_t>(autumn2_22060), 0), Value(reinterpret_cast<uint64_t>(snow2_22062), 0), Value(reinterpret_cast<uint64_t>(ra_22065), 0), Value(reinterpret_cast<uint64_t>(rb_22066), 0), Value(reinterpret_cast<uint64_t>(rt_22067), 0), Value(reinterpret_cast<uint64_t>(RG_22026), 0), Value(reinterpret_cast<uint64_t>(now4_22095), 0), Value(reinterpret_cast<uint64_t>(own9_22020), 0), Value(reinterpret_cast<uint64_t>(len3_22031), 0), Value(reinterpret_cast<uint64_t>(water5_22129), 0), Value(reinterpret_cast<uint64_t>(seaNow_22138), 0), Value(reinterpret_cast<uint64_t>(FARS2_22143), 0), Value(reinterpret_cast<uint64_t>(motor_22144), 0), Value(reinterpret_cast<uint64_t>(across4_22196), 0), Value(reinterpret_cast<uint64_t>(frost_22103), 0), Value(reinterpret_cast<uint64_t>(dry6_22104), 0), Value(reinterpret_cast<uint64_t>(ground8_22106), 0), Value(reinterpret_cast<uint64_t>(rock3_22107), 0), Value(reinterpret_cast<uint64_t>(smear_22114), 0), Value(reinterpret_cast<uint64_t>(ride6_22281), 0), Value(reinterpret_cast<uint64_t>(veh_22283), 0), Value(reinterpret_cast<uint64_t>(folk4_22237), 0), Value(reinterpret_cast<uint64_t>(lives_22233), 0), Value(reinterpret_cast<uint64_t>(herd_22241), 0), Value(reinterpret_cast<uint64_t>(animal_22239), 0), Value(reinterpret_cast<uint64_t>(stroll2_22238), 0), Value(reinterpret_cast<uint64_t>(looks_22236), 0), Value(reinterpret_cast<uint64_t>(dust2_22242), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22243), 0), Value(reinterpret_cast<uint64_t>(headlamp_22285), 0), Value(reinterpret_cast<uint64_t>(near15_22164), 0), Value(reinterpret_cast<uint64_t>(clearOf_22171), 0), Value(reinterpret_cast<uint64_t>(kit__22120), 0)}, 0));
stroll2_22238->v = Value(function(w2449, "stroll2", 6, {Value(reinterpret_cast<uint64_t>(time_22027), 0), Value(reinterpret_cast<uint64_t>(folk4_22237), 0), Value(reinterpret_cast<uint64_t>(animal_22239), 0), Value(reinterpret_cast<uint64_t>(note2_22118), 0), Value(reinterpret_cast<uint64_t>(c2_22012), 0), Value(reinterpret_cast<uint64_t>(PX_22048), 0), box11_22013, Value(reinterpret_cast<uint64_t>(right2_22047), 0), Value(reinterpret_cast<uint64_t>(WX_22071), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(PY_22049), 0), world_22014, Value(reinterpret_cast<uint64_t>(land2_22030), 0), Value(reinterpret_cast<uint64_t>(tone3_22113), 0), Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(line10_22109), 0), Value(reinterpret_cast<uint64_t>(airy2_22111), 0), Value(reinterpret_cast<uint64_t>(carX_22043), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), st6_22015, Value(reinterpret_cast<uint64_t>(keep4_22124), 0), Value(reinterpret_cast<uint64_t>(big4_22117), 0), Value(reinterpret_cast<uint64_t>(turn8_22029), 0), Value(reinterpret_cast<uint64_t>(sunX_22054), 0), Value(reinterpret_cast<uint64_t>(view10_22050), 0), Value(reinterpret_cast<uint64_t>(along4_22244), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22130), 0), Value(reinterpret_cast<uint64_t>(v_22022), 0), Value(reinterpret_cast<uint64_t>(vel_22021), 0), Value(reinterpret_cast<uint64_t>(k_22032), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(bot_22046), 0), Value(reinterpret_cast<uint64_t>(X0_22148), 0), Value(reinterpret_cast<uint64_t>(X1_22149), 0), Value(reinterpret_cast<uint64_t>(pale2_22108), 0), Value(reinterpret_cast<uint64_t>(white2_22064), 0), Value(reinterpret_cast<uint64_t>(here3_22040), 0), Value(reinterpret_cast<uint64_t>(here__22068), 0), Value(reinterpret_cast<uint64_t>(sky3_22051), 0), Value(reinterpret_cast<uint64_t>(lamps4_22083), 0), Value(reinterpret_cast<uint64_t>(lampK_22080), 0), Value(reinterpret_cast<uint64_t>(glare2_22087), 0), Value(reinterpret_cast<uint64_t>(thick_22089), 0), Value(reinterpret_cast<uint64_t>(win3_22092), 0), Value(reinterpret_cast<uint64_t>(hour_22088), 0), Value(reinterpret_cast<uint64_t>(dew_22116), 0), Value(reinterpret_cast<uint64_t>(doy_22059), 0), Value(reinterpret_cast<uint64_t>(sunEl_22052), 0), Value(reinterpret_cast<uint64_t>(bare6_22061), 0), Value(reinterpret_cast<uint64_t>(autumn2_22060), 0), Value(reinterpret_cast<uint64_t>(snow2_22062), 0), Value(reinterpret_cast<uint64_t>(ra_22065), 0), Value(reinterpret_cast<uint64_t>(rb_22066), 0), Value(reinterpret_cast<uint64_t>(rt_22067), 0), Value(reinterpret_cast<uint64_t>(RG_22026), 0), Value(reinterpret_cast<uint64_t>(now4_22095), 0), Value(reinterpret_cast<uint64_t>(own9_22020), 0), Value(reinterpret_cast<uint64_t>(len3_22031), 0), Value(reinterpret_cast<uint64_t>(water5_22129), 0), Value(reinterpret_cast<uint64_t>(seaNow_22138), 0), Value(reinterpret_cast<uint64_t>(FARS2_22143), 0), Value(reinterpret_cast<uint64_t>(motor_22144), 0), Value(reinterpret_cast<uint64_t>(across4_22196), 0), Value(reinterpret_cast<uint64_t>(frost_22103), 0), Value(reinterpret_cast<uint64_t>(dry6_22104), 0), Value(reinterpret_cast<uint64_t>(ground8_22106), 0), Value(reinterpret_cast<uint64_t>(rock3_22107), 0), Value(reinterpret_cast<uint64_t>(smear_22114), 0), Value(reinterpret_cast<uint64_t>(ride6_22281), 0), Value(reinterpret_cast<uint64_t>(veh_22283), 0), Value(reinterpret_cast<uint64_t>(lives_22233), 0), Value(reinterpret_cast<uint64_t>(herd_22241), 0), Value(reinterpret_cast<uint64_t>(stroll2_22238), 0), Value(reinterpret_cast<uint64_t>(looks_22236), 0), Value(reinterpret_cast<uint64_t>(dust2_22242), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22243), 0), Value(reinterpret_cast<uint64_t>(headlamp_22285), 0), Value(reinterpret_cast<uint64_t>(near15_22164), 0), Value(reinterpret_cast<uint64_t>(clearOf_22171), 0), Value(reinterpret_cast<uint64_t>(kit__22120), 0)}, 0));
animal_22239->v = Value(function(w2450, "animal", 4, {Value(reinterpret_cast<uint64_t>(note2_22118), 0), Value(reinterpret_cast<uint64_t>(c2_22012), 0), Value(reinterpret_cast<uint64_t>(PX_22048), 0), box11_22013, Value(reinterpret_cast<uint64_t>(right2_22047), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(PY_22049), 0), world_22014, Value(reinterpret_cast<uint64_t>(land2_22030), 0), Value(reinterpret_cast<uint64_t>(tone3_22113), 0), Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(airy2_22111), 0), Value(reinterpret_cast<uint64_t>(time_22027), 0), Value(reinterpret_cast<uint64_t>(line10_22109), 0), Value(reinterpret_cast<uint64_t>(WX_22071), 0), Value(reinterpret_cast<uint64_t>(here3_22040), 0), Value(reinterpret_cast<uint64_t>(carX_22043), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0), st6_22015, Value(reinterpret_cast<uint64_t>(keep4_22124), 0), Value(reinterpret_cast<uint64_t>(big4_22117), 0), Value(reinterpret_cast<uint64_t>(turn8_22029), 0), Value(reinterpret_cast<uint64_t>(sunX_22054), 0), Value(reinterpret_cast<uint64_t>(view10_22050), 0), Value(reinterpret_cast<uint64_t>(along4_22244), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22130), 0), Value(reinterpret_cast<uint64_t>(v_22022), 0), Value(reinterpret_cast<uint64_t>(vel_22021), 0), Value(reinterpret_cast<uint64_t>(k_22032), 0), Value(reinterpret_cast<uint64_t>(bot_22046), 0), Value(reinterpret_cast<uint64_t>(X0_22148), 0), Value(reinterpret_cast<uint64_t>(X1_22149), 0), Value(reinterpret_cast<uint64_t>(pale2_22108), 0), Value(reinterpret_cast<uint64_t>(white2_22064), 0), Value(reinterpret_cast<uint64_t>(here__22068), 0), Value(reinterpret_cast<uint64_t>(sky3_22051), 0), Value(reinterpret_cast<uint64_t>(lamps4_22083), 0), Value(reinterpret_cast<uint64_t>(lampK_22080), 0), Value(reinterpret_cast<uint64_t>(glare2_22087), 0), Value(reinterpret_cast<uint64_t>(thick_22089), 0), Value(reinterpret_cast<uint64_t>(win3_22092), 0), Value(reinterpret_cast<uint64_t>(hour_22088), 0), Value(reinterpret_cast<uint64_t>(dew_22116), 0), Value(reinterpret_cast<uint64_t>(doy_22059), 0), Value(reinterpret_cast<uint64_t>(sunEl_22052), 0), Value(reinterpret_cast<uint64_t>(bare6_22061), 0), Value(reinterpret_cast<uint64_t>(autumn2_22060), 0), Value(reinterpret_cast<uint64_t>(snow2_22062), 0), Value(reinterpret_cast<uint64_t>(ra_22065), 0), Value(reinterpret_cast<uint64_t>(rb_22066), 0), Value(reinterpret_cast<uint64_t>(rt_22067), 0), Value(reinterpret_cast<uint64_t>(RG_22026), 0), Value(reinterpret_cast<uint64_t>(now4_22095), 0), Value(reinterpret_cast<uint64_t>(own9_22020), 0), Value(reinterpret_cast<uint64_t>(len3_22031), 0), Value(reinterpret_cast<uint64_t>(water5_22129), 0), Value(reinterpret_cast<uint64_t>(seaNow_22138), 0), Value(reinterpret_cast<uint64_t>(FARS2_22143), 0), Value(reinterpret_cast<uint64_t>(motor_22144), 0), Value(reinterpret_cast<uint64_t>(across4_22196), 0), Value(reinterpret_cast<uint64_t>(frost_22103), 0), Value(reinterpret_cast<uint64_t>(dry6_22104), 0), Value(reinterpret_cast<uint64_t>(ground8_22106), 0), Value(reinterpret_cast<uint64_t>(rock3_22107), 0), Value(reinterpret_cast<uint64_t>(smear_22114), 0), Value(reinterpret_cast<uint64_t>(ride6_22281), 0), Value(reinterpret_cast<uint64_t>(veh_22283), 0), Value(reinterpret_cast<uint64_t>(folk4_22237), 0), Value(reinterpret_cast<uint64_t>(lives_22233), 0), Value(reinterpret_cast<uint64_t>(herd_22241), 0), Value(reinterpret_cast<uint64_t>(animal_22239), 0), Value(reinterpret_cast<uint64_t>(stroll2_22238), 0), Value(reinterpret_cast<uint64_t>(looks_22236), 0), Value(reinterpret_cast<uint64_t>(dust2_22242), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22243), 0), Value(reinterpret_cast<uint64_t>(headlamp_22285), 0), Value(reinterpret_cast<uint64_t>(near15_22164), 0), Value(reinterpret_cast<uint64_t>(clearOf_22171), 0), Value(reinterpret_cast<uint64_t>(kit__22120), 0)}, 0));
herd_22241->v = Value(function(w2454, "herd", 2, {Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(c2_22012), 0), Value(reinterpret_cast<uint64_t>(WX_22071), 0), Value(reinterpret_cast<uint64_t>(here3_22040), 0), Value(reinterpret_cast<uint64_t>(time_22027), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(v_22022), 0), Value(reinterpret_cast<uint64_t>(land2_22030), 0), Value(reinterpret_cast<uint64_t>(animal_22239), 0), Value(reinterpret_cast<uint64_t>(lampK_22080), 0), Value(reinterpret_cast<uint64_t>(glare2_22087), 0), Value(reinterpret_cast<uint64_t>(PX_22048), 0), Value(reinterpret_cast<uint64_t>(PY_22049), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(note2_22118), 0), box11_22013, Value(reinterpret_cast<uint64_t>(right2_22047), 0), world_22014, Value(reinterpret_cast<uint64_t>(tone3_22113), 0), Value(reinterpret_cast<uint64_t>(airy2_22111), 0), Value(reinterpret_cast<uint64_t>(line10_22109), 0), Value(reinterpret_cast<uint64_t>(carX_22043), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0), st6_22015, Value(reinterpret_cast<uint64_t>(keep4_22124), 0), Value(reinterpret_cast<uint64_t>(big4_22117), 0), Value(reinterpret_cast<uint64_t>(turn8_22029), 0), Value(reinterpret_cast<uint64_t>(sunX_22054), 0), Value(reinterpret_cast<uint64_t>(view10_22050), 0), Value(reinterpret_cast<uint64_t>(along4_22244), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22130), 0), Value(reinterpret_cast<uint64_t>(vel_22021), 0), Value(reinterpret_cast<uint64_t>(k_22032), 0), Value(reinterpret_cast<uint64_t>(bot_22046), 0), Value(reinterpret_cast<uint64_t>(X0_22148), 0), Value(reinterpret_cast<uint64_t>(X1_22149), 0), Value(reinterpret_cast<uint64_t>(pale2_22108), 0), Value(reinterpret_cast<uint64_t>(white2_22064), 0), Value(reinterpret_cast<uint64_t>(here__22068), 0), Value(reinterpret_cast<uint64_t>(sky3_22051), 0), Value(reinterpret_cast<uint64_t>(lamps4_22083), 0), Value(reinterpret_cast<uint64_t>(thick_22089), 0), Value(reinterpret_cast<uint64_t>(win3_22092), 0), Value(reinterpret_cast<uint64_t>(hour_22088), 0), Value(reinterpret_cast<uint64_t>(dew_22116), 0), Value(reinterpret_cast<uint64_t>(doy_22059), 0), Value(reinterpret_cast<uint64_t>(sunEl_22052), 0), Value(reinterpret_cast<uint64_t>(bare6_22061), 0), Value(reinterpret_cast<uint64_t>(autumn2_22060), 0), Value(reinterpret_cast<uint64_t>(snow2_22062), 0), Value(reinterpret_cast<uint64_t>(ra_22065), 0), Value(reinterpret_cast<uint64_t>(rb_22066), 0), Value(reinterpret_cast<uint64_t>(rt_22067), 0), Value(reinterpret_cast<uint64_t>(RG_22026), 0), Value(reinterpret_cast<uint64_t>(now4_22095), 0), Value(reinterpret_cast<uint64_t>(own9_22020), 0), Value(reinterpret_cast<uint64_t>(len3_22031), 0), Value(reinterpret_cast<uint64_t>(water5_22129), 0), Value(reinterpret_cast<uint64_t>(seaNow_22138), 0), Value(reinterpret_cast<uint64_t>(FARS2_22143), 0), Value(reinterpret_cast<uint64_t>(motor_22144), 0), Value(reinterpret_cast<uint64_t>(across4_22196), 0), Value(reinterpret_cast<uint64_t>(frost_22103), 0), Value(reinterpret_cast<uint64_t>(dry6_22104), 0), Value(reinterpret_cast<uint64_t>(ground8_22106), 0), Value(reinterpret_cast<uint64_t>(rock3_22107), 0), Value(reinterpret_cast<uint64_t>(smear_22114), 0), Value(reinterpret_cast<uint64_t>(ride6_22281), 0), Value(reinterpret_cast<uint64_t>(veh_22283), 0), Value(reinterpret_cast<uint64_t>(folk4_22237), 0), Value(reinterpret_cast<uint64_t>(lives_22233), 0), Value(reinterpret_cast<uint64_t>(herd_22241), 0), Value(reinterpret_cast<uint64_t>(stroll2_22238), 0), Value(reinterpret_cast<uint64_t>(looks_22236), 0), Value(reinterpret_cast<uint64_t>(dust2_22242), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22243), 0), Value(reinterpret_cast<uint64_t>(headlamp_22285), 0), Value(reinterpret_cast<uint64_t>(near15_22164), 0), Value(reinterpret_cast<uint64_t>(clearOf_22171), 0), Value(reinterpret_cast<uint64_t>(kit__22120), 0)}, 0));
dust2_22242->v = Value(function(w2456, "dust2", 8, {Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(time_22027), 0), Value(reinterpret_cast<uint64_t>(c2_22012), 0), Value(reinterpret_cast<uint64_t>(PX_22048), 0), Value(reinterpret_cast<uint64_t>(PY_22049), 0), Value(reinterpret_cast<uint64_t>(tone3_22113), 0), Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(here3_22040), 0), Value(reinterpret_cast<uint64_t>(carX_22043), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0), Value(reinterpret_cast<uint64_t>(ground8_22106), 0), Value(reinterpret_cast<uint64_t>(airy2_22111), 0), st6_22015}, 0));
blinkOn_22243->v = Value(function(w2457, "blinkOn", 1, {Value(reinterpret_cast<uint64_t>(time_22027), 0)}, 0));
along4_22244->v = Value(function(w2458, "along4", 3, {}, 0));
Value rail4_22260 = Value(function(w2488, "rail4", 6, {Value(reinterpret_cast<uint64_t>(X0_22148), 0), Value(reinterpret_cast<uint64_t>(X1_22149), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(c2_22012), 0), Value(reinterpret_cast<uint64_t>(along4_22244), 0), Value(reinterpret_cast<uint64_t>(PX_22048), 0), Value(reinterpret_cast<uint64_t>(PY_22049), 0), world_22014, Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(pale2_22108), 0), Value(reinterpret_cast<uint64_t>(smear_22114), 0), Value(reinterpret_cast<uint64_t>(carX_22043), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0)}, 0));
Value posts3_22266 = Value(function(w2507, "posts3", 1, {Value(reinterpret_cast<uint64_t>(X0_22148), 0), Value(reinterpret_cast<uint64_t>(X1_22149), 0), world_22014, Value(reinterpret_cast<uint64_t>(blocked_22170), 0), Value(reinterpret_cast<uint64_t>(land2_22030), 0), Value(reinterpret_cast<uint64_t>(stop2_22168), 0), Value(reinterpret_cast<uint64_t>(near15_22164), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(PX_22048), 0), Value(reinterpret_cast<uint64_t>(PY_22049), 0), Value(reinterpret_cast<uint64_t>(hot3_22264), 0), Value(reinterpret_cast<uint64_t>(smear_22114), 0), Value(reinterpret_cast<uint64_t>(mo_22019), 0), Value(reinterpret_cast<uint64_t>(tunnels_22166), 0), Value(reinterpret_cast<uint64_t>(stations_22167), 0), st6_22015, Value(reinterpret_cast<uint64_t>(keep4_22124), 0), Value(reinterpret_cast<uint64_t>(big4_22117), 0), Value(reinterpret_cast<uint64_t>(turn8_22029), 0), Value(reinterpret_cast<uint64_t>(sunX_22054), 0), Value(reinterpret_cast<uint64_t>(view10_22050), 0), Value(reinterpret_cast<uint64_t>(along4_22244), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22130), 0), Value(reinterpret_cast<uint64_t>(c2_22012), 0), box11_22013, Value(reinterpret_cast<uint64_t>(right2_22047), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(v_22022), 0), Value(reinterpret_cast<uint64_t>(vel_22021), 0), Value(reinterpret_cast<uint64_t>(k_22032), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(bot_22046), 0), Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(line10_22109), 0), Value(reinterpret_cast<uint64_t>(pale2_22108), 0), Value(reinterpret_cast<uint64_t>(white2_22064), 0), Value(reinterpret_cast<uint64_t>(here3_22040), 0), Value(reinterpret_cast<uint64_t>(here__22068), 0), Value(reinterpret_cast<uint64_t>(time_22027), 0), Value(reinterpret_cast<uint64_t>(sky3_22051), 0), Value(reinterpret_cast<uint64_t>(lamps4_22083), 0), Value(reinterpret_cast<uint64_t>(lampK_22080), 0), Value(reinterpret_cast<uint64_t>(glare2_22087), 0), Value(reinterpret_cast<uint64_t>(thick_22089), 0), Value(reinterpret_cast<uint64_t>(win3_22092), 0), Value(reinterpret_cast<uint64_t>(hour_22088), 0), Value(reinterpret_cast<uint64_t>(dew_22116), 0), Value(reinterpret_cast<uint64_t>(doy_22059), 0), Value(reinterpret_cast<uint64_t>(sunEl_22052), 0), Value(reinterpret_cast<uint64_t>(bare6_22061), 0), Value(reinterpret_cast<uint64_t>(autumn2_22060), 0), Value(reinterpret_cast<uint64_t>(snow2_22062), 0), Value(reinterpret_cast<uint64_t>(ra_22065), 0), Value(reinterpret_cast<uint64_t>(rb_22066), 0), Value(reinterpret_cast<uint64_t>(rt_22067), 0), Value(reinterpret_cast<uint64_t>(RG_22026), 0), Value(reinterpret_cast<uint64_t>(now4_22095), 0), Value(reinterpret_cast<uint64_t>(own9_22020), 0), Value(reinterpret_cast<uint64_t>(len3_22031), 0), Value(reinterpret_cast<uint64_t>(water5_22129), 0), Value(reinterpret_cast<uint64_t>(seaNow_22138), 0), Value(reinterpret_cast<uint64_t>(FARS2_22143), 0), Value(reinterpret_cast<uint64_t>(motor_22144), 0), Value(reinterpret_cast<uint64_t>(tone3_22113), 0), Value(reinterpret_cast<uint64_t>(across4_22196), 0), Value(reinterpret_cast<uint64_t>(airy2_22111), 0), Value(reinterpret_cast<uint64_t>(frost_22103), 0), Value(reinterpret_cast<uint64_t>(dry6_22104), 0), Value(reinterpret_cast<uint64_t>(ground8_22106), 0), Value(reinterpret_cast<uint64_t>(rock3_22107), 0), Value(reinterpret_cast<uint64_t>(ride6_22281), 0), Value(reinterpret_cast<uint64_t>(veh_22283), 0), Value(reinterpret_cast<uint64_t>(folk4_22237), 0), Value(reinterpret_cast<uint64_t>(lives_22233), 0), Value(reinterpret_cast<uint64_t>(herd_22241), 0), Value(reinterpret_cast<uint64_t>(animal_22239), 0), Value(reinterpret_cast<uint64_t>(stroll2_22238), 0), Value(reinterpret_cast<uint64_t>(looks_22236), 0), Value(reinterpret_cast<uint64_t>(dust2_22242), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22243), 0), Value(reinterpret_cast<uint64_t>(headlamp_22285), 0), Value(reinterpret_cast<uint64_t>(clearOf_22171), 0), Value(reinterpret_cast<uint64_t>(kit__22120), 0), Value(reinterpret_cast<uint64_t>(carX_22043), 0), Value(reinterpret_cast<uint64_t>(highK_22081), 0)}, 0));
board10_22268->v = Value(function(w2511, "board10", 7, {Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(PX_22048), 0), Value(reinterpret_cast<uint64_t>(PY_22049), 0), world_22014, Value(reinterpret_cast<uint64_t>(smear_22114), 0), Value(reinterpret_cast<uint64_t>(line10_22109), 0), Value(reinterpret_cast<uint64_t>(c2_22012), 0), Value(reinterpret_cast<uint64_t>(carX_22043), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0)}, 0));
Value laneTxt_22269 = Value(function(w2512, "laneTxt", 6, {Value(reinterpret_cast<uint64_t>(c2_22012), 0)}, 0));
Value sign4_22270 = Value(function(w2513, "sign4", 2, {world_22014, Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(PX_22048), 0), box11_22013, Value(reinterpret_cast<uint64_t>(right2_22047), 0), Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(c2_22012), 0), Value(reinterpret_cast<uint64_t>(near15_22164), 0), Value(reinterpret_cast<uint64_t>(board10_22268), 0), st6_22015, Value(reinterpret_cast<uint64_t>(PY_22049), 0), Value(reinterpret_cast<uint64_t>(line10_22109), 0), Value(reinterpret_cast<uint64_t>(pale2_22108), 0), Value(reinterpret_cast<uint64_t>(smear_22114), 0), Value(reinterpret_cast<uint64_t>(RG_22026), 0), Value(reinterpret_cast<uint64_t>(land2_22030), 0), Value(reinterpret_cast<uint64_t>(carX_22043), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0), Value(reinterpret_cast<uint64_t>(keep4_22124), 0), Value(reinterpret_cast<uint64_t>(big4_22117), 0), Value(reinterpret_cast<uint64_t>(turn8_22029), 0), Value(reinterpret_cast<uint64_t>(sunX_22054), 0), Value(reinterpret_cast<uint64_t>(view10_22050), 0), Value(reinterpret_cast<uint64_t>(along4_22244), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22130), 0), Value(reinterpret_cast<uint64_t>(v_22022), 0), Value(reinterpret_cast<uint64_t>(vel_22021), 0), Value(reinterpret_cast<uint64_t>(k_22032), 0), Value(reinterpret_cast<uint64_t>(bot_22046), 0), Value(reinterpret_cast<uint64_t>(X0_22148), 0), Value(reinterpret_cast<uint64_t>(X1_22149), 0), Value(reinterpret_cast<uint64_t>(white2_22064), 0), Value(reinterpret_cast<uint64_t>(here3_22040), 0), Value(reinterpret_cast<uint64_t>(here__22068), 0), Value(reinterpret_cast<uint64_t>(time_22027), 0), Value(reinterpret_cast<uint64_t>(sky3_22051), 0), Value(reinterpret_cast<uint64_t>(lamps4_22083), 0), Value(reinterpret_cast<uint64_t>(lampK_22080), 0), Value(reinterpret_cast<uint64_t>(glare2_22087), 0), Value(reinterpret_cast<uint64_t>(thick_22089), 0), Value(reinterpret_cast<uint64_t>(win3_22092), 0), Value(reinterpret_cast<uint64_t>(hour_22088), 0), Value(reinterpret_cast<uint64_t>(dew_22116), 0), Value(reinterpret_cast<uint64_t>(doy_22059), 0), Value(reinterpret_cast<uint64_t>(sunEl_22052), 0), Value(reinterpret_cast<uint64_t>(bare6_22061), 0), Value(reinterpret_cast<uint64_t>(autumn2_22060), 0), Value(reinterpret_cast<uint64_t>(snow2_22062), 0), Value(reinterpret_cast<uint64_t>(ra_22065), 0), Value(reinterpret_cast<uint64_t>(rb_22066), 0), Value(reinterpret_cast<uint64_t>(rt_22067), 0), Value(reinterpret_cast<uint64_t>(now4_22095), 0), Value(reinterpret_cast<uint64_t>(own9_22020), 0), Value(reinterpret_cast<uint64_t>(len3_22031), 0), Value(reinterpret_cast<uint64_t>(water5_22129), 0), Value(reinterpret_cast<uint64_t>(seaNow_22138), 0), Value(reinterpret_cast<uint64_t>(FARS2_22143), 0), Value(reinterpret_cast<uint64_t>(motor_22144), 0), Value(reinterpret_cast<uint64_t>(tone3_22113), 0), Value(reinterpret_cast<uint64_t>(across4_22196), 0), Value(reinterpret_cast<uint64_t>(airy2_22111), 0), Value(reinterpret_cast<uint64_t>(frost_22103), 0), Value(reinterpret_cast<uint64_t>(dry6_22104), 0), Value(reinterpret_cast<uint64_t>(ground8_22106), 0), Value(reinterpret_cast<uint64_t>(rock3_22107), 0), Value(reinterpret_cast<uint64_t>(ride6_22281), 0), Value(reinterpret_cast<uint64_t>(veh_22283), 0), Value(reinterpret_cast<uint64_t>(folk4_22237), 0), Value(reinterpret_cast<uint64_t>(lives_22233), 0), Value(reinterpret_cast<uint64_t>(herd_22241), 0), Value(reinterpret_cast<uint64_t>(animal_22239), 0), Value(reinterpret_cast<uint64_t>(stroll2_22238), 0), Value(reinterpret_cast<uint64_t>(looks_22236), 0), Value(reinterpret_cast<uint64_t>(dust2_22242), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22243), 0), Value(reinterpret_cast<uint64_t>(headlamp_22285), 0), Value(reinterpret_cast<uint64_t>(clearOf_22171), 0), Value(reinterpret_cast<uint64_t>(kit__22120), 0)}, 0));
ride6_22281->v = Value(function(w2526, "ride6", 2, {world_22014, Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(PX_22048), 0), box11_22013, Value(reinterpret_cast<uint64_t>(right2_22047), 0), Value(reinterpret_cast<uint64_t>(PY_22049), 0), Value(reinterpret_cast<uint64_t>(vel_22021), 0), Value(reinterpret_cast<uint64_t>(headlamp_22285), 0), Value(reinterpret_cast<uint64_t>(glare2_22087), 0), Value(reinterpret_cast<uint64_t>(thick_22089), 0), Value(reinterpret_cast<uint64_t>(c2_22012), 0), Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(time_22027), 0), Value(reinterpret_cast<uint64_t>(own9_22020), 0), Value(reinterpret_cast<uint64_t>(mo_22019), 0), Value(reinterpret_cast<uint64_t>(veh_22283), 0), Value(reinterpret_cast<uint64_t>(carX_22043), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0), Value(reinterpret_cast<uint64_t>(need3_22078), 0), Value(reinterpret_cast<uint64_t>(bore2_22077), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22073), 0), Value(reinterpret_cast<uint64_t>(onGround_22076), 0), st6_22015, Value(reinterpret_cast<uint64_t>(keep4_22124), 0), Value(reinterpret_cast<uint64_t>(big4_22117), 0), Value(reinterpret_cast<uint64_t>(turn8_22029), 0), Value(reinterpret_cast<uint64_t>(sunX_22054), 0), Value(reinterpret_cast<uint64_t>(view10_22050), 0), Value(reinterpret_cast<uint64_t>(along4_22244), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22130), 0), Value(reinterpret_cast<uint64_t>(land2_22030), 0), Value(reinterpret_cast<uint64_t>(v_22022), 0), Value(reinterpret_cast<uint64_t>(k_22032), 0), Value(reinterpret_cast<uint64_t>(bot_22046), 0), Value(reinterpret_cast<uint64_t>(X0_22148), 0), Value(reinterpret_cast<uint64_t>(X1_22149), 0), Value(reinterpret_cast<uint64_t>(line10_22109), 0), Value(reinterpret_cast<uint64_t>(pale2_22108), 0), Value(reinterpret_cast<uint64_t>(white2_22064), 0), Value(reinterpret_cast<uint64_t>(here3_22040), 0), Value(reinterpret_cast<uint64_t>(here__22068), 0), Value(reinterpret_cast<uint64_t>(sky3_22051), 0), Value(reinterpret_cast<uint64_t>(lamps4_22083), 0), Value(reinterpret_cast<uint64_t>(lampK_22080), 0), Value(reinterpret_cast<uint64_t>(win3_22092), 0), Value(reinterpret_cast<uint64_t>(hour_22088), 0), Value(reinterpret_cast<uint64_t>(dew_22116), 0), Value(reinterpret_cast<uint64_t>(doy_22059), 0), Value(reinterpret_cast<uint64_t>(sunEl_22052), 0), Value(reinterpret_cast<uint64_t>(bare6_22061), 0), Value(reinterpret_cast<uint64_t>(autumn2_22060), 0), Value(reinterpret_cast<uint64_t>(snow2_22062), 0), Value(reinterpret_cast<uint64_t>(ra_22065), 0), Value(reinterpret_cast<uint64_t>(rb_22066), 0), Value(reinterpret_cast<uint64_t>(rt_22067), 0), Value(reinterpret_cast<uint64_t>(RG_22026), 0), Value(reinterpret_cast<uint64_t>(now4_22095), 0), Value(reinterpret_cast<uint64_t>(len3_22031), 0), Value(reinterpret_cast<uint64_t>(water5_22129), 0), Value(reinterpret_cast<uint64_t>(seaNow_22138), 0), Value(reinterpret_cast<uint64_t>(FARS2_22143), 0), Value(reinterpret_cast<uint64_t>(motor_22144), 0), Value(reinterpret_cast<uint64_t>(tone3_22113), 0), Value(reinterpret_cast<uint64_t>(across4_22196), 0), Value(reinterpret_cast<uint64_t>(airy2_22111), 0), Value(reinterpret_cast<uint64_t>(frost_22103), 0), Value(reinterpret_cast<uint64_t>(dry6_22104), 0), Value(reinterpret_cast<uint64_t>(ground8_22106), 0), Value(reinterpret_cast<uint64_t>(rock3_22107), 0), Value(reinterpret_cast<uint64_t>(smear_22114), 0), Value(reinterpret_cast<uint64_t>(ride6_22281), 0), Value(reinterpret_cast<uint64_t>(folk4_22237), 0), Value(reinterpret_cast<uint64_t>(lives_22233), 0), Value(reinterpret_cast<uint64_t>(herd_22241), 0), Value(reinterpret_cast<uint64_t>(animal_22239), 0), Value(reinterpret_cast<uint64_t>(stroll2_22238), 0), Value(reinterpret_cast<uint64_t>(looks_22236), 0), Value(reinterpret_cast<uint64_t>(dust2_22242), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22243), 0), Value(reinterpret_cast<uint64_t>(near15_22164), 0), Value(reinterpret_cast<uint64_t>(clearOf_22171), 0), Value(reinterpret_cast<uint64_t>(kit__22120), 0), Value(reinterpret_cast<uint64_t>(eye5_22041), 0), Value(reinterpret_cast<uint64_t>(note2_22118), 0), Value(reinterpret_cast<uint64_t>(rests_22016), 0), Value(reinterpret_cast<uint64_t>(LIT6_22155), 0), Value(reinterpret_cast<uint64_t>(facing_22057), 0), Value(reinterpret_cast<uint64_t>(w_22017), 0)}, 0));
veh_22283->v = Value(function(w2528, "veh", 4, {Value(reinterpret_cast<uint64_t>(note2_22118), 0), Value(reinterpret_cast<uint64_t>(c2_22012), 0), Value(reinterpret_cast<uint64_t>(rests_22016), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), world_22014, Value(reinterpret_cast<uint64_t>(tone3_22113), 0), Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(airy2_22111), 0), Value(reinterpret_cast<uint64_t>(pale2_22108), 0), Value(reinterpret_cast<uint64_t>(time_22027), 0), Value(reinterpret_cast<uint64_t>(PX_22048), 0), Value(reinterpret_cast<uint64_t>(PY_22049), 0), Value(reinterpret_cast<uint64_t>(mo_22019), 0), Value(reinterpret_cast<uint64_t>(need3_22078), 0), Value(reinterpret_cast<uint64_t>(LIT6_22155), 0), Value(reinterpret_cast<uint64_t>(near15_22164), 0), Value(reinterpret_cast<uint64_t>(carX_22043), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0), Value(reinterpret_cast<uint64_t>(facing_22057), 0), Value(reinterpret_cast<uint64_t>(sunX_22054), 0), Value(reinterpret_cast<uint64_t>(w_22017), 0), st6_22015, Value(reinterpret_cast<uint64_t>(keep4_22124), 0), Value(reinterpret_cast<uint64_t>(big4_22117), 0), Value(reinterpret_cast<uint64_t>(turn8_22029), 0), Value(reinterpret_cast<uint64_t>(view10_22050), 0), Value(reinterpret_cast<uint64_t>(along4_22244), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22130), 0), box11_22013, Value(reinterpret_cast<uint64_t>(right2_22047), 0), Value(reinterpret_cast<uint64_t>(land2_22030), 0), Value(reinterpret_cast<uint64_t>(v_22022), 0), Value(reinterpret_cast<uint64_t>(vel_22021), 0), Value(reinterpret_cast<uint64_t>(k_22032), 0), Value(reinterpret_cast<uint64_t>(bot_22046), 0), Value(reinterpret_cast<uint64_t>(X0_22148), 0), Value(reinterpret_cast<uint64_t>(X1_22149), 0), Value(reinterpret_cast<uint64_t>(line10_22109), 0), Value(reinterpret_cast<uint64_t>(white2_22064), 0), Value(reinterpret_cast<uint64_t>(here3_22040), 0), Value(reinterpret_cast<uint64_t>(here__22068), 0), Value(reinterpret_cast<uint64_t>(sky3_22051), 0), Value(reinterpret_cast<uint64_t>(lamps4_22083), 0), Value(reinterpret_cast<uint64_t>(lampK_22080), 0), Value(reinterpret_cast<uint64_t>(glare2_22087), 0), Value(reinterpret_cast<uint64_t>(thick_22089), 0), Value(reinterpret_cast<uint64_t>(win3_22092), 0), Value(reinterpret_cast<uint64_t>(hour_22088), 0), Value(reinterpret_cast<uint64_t>(dew_22116), 0), Value(reinterpret_cast<uint64_t>(doy_22059), 0), Value(reinterpret_cast<uint64_t>(sunEl_22052), 0), Value(reinterpret_cast<uint64_t>(bare6_22061), 0), Value(reinterpret_cast<uint64_t>(autumn2_22060), 0), Value(reinterpret_cast<uint64_t>(snow2_22062), 0), Value(reinterpret_cast<uint64_t>(ra_22065), 0), Value(reinterpret_cast<uint64_t>(rb_22066), 0), Value(reinterpret_cast<uint64_t>(rt_22067), 0), Value(reinterpret_cast<uint64_t>(RG_22026), 0), Value(reinterpret_cast<uint64_t>(now4_22095), 0), Value(reinterpret_cast<uint64_t>(own9_22020), 0), Value(reinterpret_cast<uint64_t>(len3_22031), 0), Value(reinterpret_cast<uint64_t>(water5_22129), 0), Value(reinterpret_cast<uint64_t>(seaNow_22138), 0), Value(reinterpret_cast<uint64_t>(FARS2_22143), 0), Value(reinterpret_cast<uint64_t>(motor_22144), 0), Value(reinterpret_cast<uint64_t>(across4_22196), 0), Value(reinterpret_cast<uint64_t>(frost_22103), 0), Value(reinterpret_cast<uint64_t>(dry6_22104), 0), Value(reinterpret_cast<uint64_t>(ground8_22106), 0), Value(reinterpret_cast<uint64_t>(rock3_22107), 0), Value(reinterpret_cast<uint64_t>(smear_22114), 0), Value(reinterpret_cast<uint64_t>(ride6_22281), 0), Value(reinterpret_cast<uint64_t>(veh_22283), 0), Value(reinterpret_cast<uint64_t>(folk4_22237), 0), Value(reinterpret_cast<uint64_t>(lives_22233), 0), Value(reinterpret_cast<uint64_t>(herd_22241), 0), Value(reinterpret_cast<uint64_t>(animal_22239), 0), Value(reinterpret_cast<uint64_t>(stroll2_22238), 0), Value(reinterpret_cast<uint64_t>(looks_22236), 0), Value(reinterpret_cast<uint64_t>(dust2_22242), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22243), 0), Value(reinterpret_cast<uint64_t>(headlamp_22285), 0), Value(reinterpret_cast<uint64_t>(clearOf_22171), 0), Value(reinterpret_cast<uint64_t>(kit__22120), 0)}, 0));
headlamp_22285->v = Value(function(w2541, "headlamp", 8, {world_22014, Value(reinterpret_cast<uint64_t>(PY_22049), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(c2_22012), 0)}, 0));
Value self2_22295 = Value(function(w2543, "self2", 0, {Value(reinterpret_cast<uint64_t>(lamps4_22083), 0), Value(reinterpret_cast<uint64_t>(highK_22081), 0), Value(reinterpret_cast<uint64_t>(here3_22040), 0), Value(reinterpret_cast<uint64_t>(own9_22020), 0), Value(reinterpret_cast<uint64_t>(len3_22031), 0), Value(reinterpret_cast<uint64_t>(PX_22048), 0), Value(reinterpret_cast<uint64_t>(zMe_22276), 0), world_22014, Value(reinterpret_cast<uint64_t>(PY_22049), 0), Value(reinterpret_cast<uint64_t>(lampK_22080), 0), Value(reinterpret_cast<uint64_t>(thick_22089), 0), Value(reinterpret_cast<uint64_t>(glare2_22087), 0), Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(me_22277), 0), Value(reinterpret_cast<uint64_t>(c2_22012), 0), Value(reinterpret_cast<uint64_t>(myX_22289), 0), Value(reinterpret_cast<uint64_t>(carY_22288), 0), Value(reinterpret_cast<uint64_t>(vel_22021), 0), Value(reinterpret_cast<uint64_t>(stopK_22082), 0), Value(reinterpret_cast<uint64_t>(WX_22071), 0), Value(reinterpret_cast<uint64_t>(bored_22037), 0), st6_22015, Value(reinterpret_cast<uint64_t>(T6_22274), 0), Value(reinterpret_cast<uint64_t>(v_22022), 0), Value(reinterpret_cast<uint64_t>(pitch_22290), 0), Value(reinterpret_cast<uint64_t>(mine7_22294), 0), Value(reinterpret_cast<uint64_t>(out10_22275), 0), Value(reinterpret_cast<uint64_t>(time_22027), 0), Value(reinterpret_cast<uint64_t>(carX_22043), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0), Value(reinterpret_cast<uint64_t>(bore2_22077), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22073), 0), Value(reinterpret_cast<uint64_t>(onGround_22076), 0), Value(reinterpret_cast<uint64_t>(keep4_22124), 0), Value(reinterpret_cast<uint64_t>(big4_22117), 0), Value(reinterpret_cast<uint64_t>(turn8_22029), 0), Value(reinterpret_cast<uint64_t>(sunX_22054), 0), Value(reinterpret_cast<uint64_t>(view10_22050), 0), Value(reinterpret_cast<uint64_t>(along4_22244), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22130), 0), box11_22013, Value(reinterpret_cast<uint64_t>(right2_22047), 0), Value(reinterpret_cast<uint64_t>(land2_22030), 0), Value(reinterpret_cast<uint64_t>(k_22032), 0), Value(reinterpret_cast<uint64_t>(bot_22046), 0), Value(reinterpret_cast<uint64_t>(X0_22148), 0), Value(reinterpret_cast<uint64_t>(X1_22149), 0), Value(reinterpret_cast<uint64_t>(line10_22109), 0), Value(reinterpret_cast<uint64_t>(pale2_22108), 0), Value(reinterpret_cast<uint64_t>(white2_22064), 0), Value(reinterpret_cast<uint64_t>(here__22068), 0), Value(reinterpret_cast<uint64_t>(sky3_22051), 0), Value(reinterpret_cast<uint64_t>(win3_22092), 0), Value(reinterpret_cast<uint64_t>(hour_22088), 0), Value(reinterpret_cast<uint64_t>(dew_22116), 0), Value(reinterpret_cast<uint64_t>(doy_22059), 0), Value(reinterpret_cast<uint64_t>(sunEl_22052), 0), Value(reinterpret_cast<uint64_t>(bare6_22061), 0), Value(reinterpret_cast<uint64_t>(autumn2_22060), 0), Value(reinterpret_cast<uint64_t>(snow2_22062), 0), Value(reinterpret_cast<uint64_t>(ra_22065), 0), Value(reinterpret_cast<uint64_t>(rb_22066), 0), Value(reinterpret_cast<uint64_t>(rt_22067), 0), Value(reinterpret_cast<uint64_t>(RG_22026), 0), Value(reinterpret_cast<uint64_t>(now4_22095), 0), Value(reinterpret_cast<uint64_t>(water5_22129), 0), Value(reinterpret_cast<uint64_t>(seaNow_22138), 0), Value(reinterpret_cast<uint64_t>(FARS2_22143), 0), Value(reinterpret_cast<uint64_t>(motor_22144), 0), Value(reinterpret_cast<uint64_t>(tone3_22113), 0), Value(reinterpret_cast<uint64_t>(across4_22196), 0), Value(reinterpret_cast<uint64_t>(airy2_22111), 0), Value(reinterpret_cast<uint64_t>(frost_22103), 0), Value(reinterpret_cast<uint64_t>(dry6_22104), 0), Value(reinterpret_cast<uint64_t>(ground8_22106), 0), Value(reinterpret_cast<uint64_t>(rock3_22107), 0), Value(reinterpret_cast<uint64_t>(smear_22114), 0), Value(reinterpret_cast<uint64_t>(ride6_22281), 0), Value(reinterpret_cast<uint64_t>(veh_22283), 0), Value(reinterpret_cast<uint64_t>(folk4_22237), 0), Value(reinterpret_cast<uint64_t>(lives_22233), 0), Value(reinterpret_cast<uint64_t>(herd_22241), 0), Value(reinterpret_cast<uint64_t>(animal_22239), 0), Value(reinterpret_cast<uint64_t>(stroll2_22238), 0), Value(reinterpret_cast<uint64_t>(looks_22236), 0), Value(reinterpret_cast<uint64_t>(dust2_22242), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22243), 0), Value(reinterpret_cast<uint64_t>(headlamp_22285), 0), Value(reinterpret_cast<uint64_t>(near15_22164), 0), Value(reinterpret_cast<uint64_t>(clearOf_22171), 0), Value(reinterpret_cast<uint64_t>(kit__22120), 0), Value(reinterpret_cast<uint64_t>(eye5_22041), 0)}, 0));
const Value t35769 = box11_22013; needObject(t35769); w_22017->v = get(t35769, NM(4), SITE(22819)); Value h4_22018 = get(t35769, NM(140), SITE(22820)); mo_22019->v = (truthy(({ Value t35771; t35771 = ({ const Value t35772 = get(st6_22015, NM(1452), SITE(22822)); if (t35772.none()) goto L35770; get(t35772, NM(220), SITE(22823)); }); L35770: t35771; })) ? get(st6_22015, NM(1452), SITE(22821)) : null); own9_22020->v = get(st6_22015, NM(103), SITE(22824)); vel_22021->v = ({ const Value t35773 = get(st6_22015, NM(296), SITE(22825)); truthy(t35773) ? t35773 : Value(0.0); }); v_22022->v = Value(std::fabs(num(vel_22021->v))); Value off3_22023 = ({ const Value t35774 = get(st6_22015, NM(442), SITE(22826)); truthy(t35774) ? t35774 : Value(0.0); }); Value nearer_22024 = ({ const Value t35775 = get(st6_22015, NM(450), SITE(22827)); truthy(t35775) ? t35775 : Value(0.0); }); dz_22025->v = Value((num(add(off3_22023, (truthy(mo_22019->v) ? get(mo_22019->v, NM(158), SITE(22828)) : Value(0.0)))) - num(nearer_22024))); RG_22026->v = get(get(world_22014, NM(104), SITE(22829)), NM(675), SITE(22830)); time_22027->v = ({ const Value t35776 = get(st6_22015, NM(502), SITE(22831)); truthy(t35776) ? t35776 : Value(0.0); }); gone__22028->v = ({ const Value t35779 = ({ const Value t35778 = world_22014; Value t35777 = get(t35778, NM(1135), SITE(22832)); if (!truthy(t35777)) { t35777 = construct(G.Gone_1102, nullptr, uint32_t(0)); set(t35778, NM(1135), t35777, SITE(22833)); } t35777; }); ({ const Value t35780[] = {({ const Value t35781 = get(st6_22015, NM(502), SITE(22834)); truthy(t35781) ? t35781 : Value(0.0); })}; invoke(t35779, NM(428), SITE(22835), t35780, uint32_t(1)); }); }); turn8_22029->v = Value(function(w2570, "turn8", 2, {Value(reinterpret_cast<uint64_t>(gone__22028), 0)}, 2)); land2_22030->v = ({ const Value t35782 = global(NM(50), SITE(22836)); ({ const Value t35783[] = {({ const Value t35784[] = {world_22014}; call(G.landOf_2667, undefined, t35784, uint32_t(1)); }), made(SHAPE(424), {({ const Value t35785 = get(st6_22015, NM(502), SITE(22837)); truthy(t35785) ? t35785 : Value(0.0); })})}; invoke(t35782, NM(55), SITE(22838), t35783, uint32_t(2)); }); }); len3_22031->v = ({ const Value t35786 = get(st6_22015, NM(85), SITE(22839)); truthy(t35786) ? t35786 : Value(4.5); }); k_22032->v = Value(({ Value t35792 = ({ const Value t35790 = get(st6_22015, NM(188), SITE(22840)); truthy(t35790) ? t35790 : Value(({ Value t35788 = ({ const Value t35787[] = {Value((num(w_22017->v) / 29.7)), Value(11.0), Value(17.0)}; call(G.clamp4_264, undefined, t35787, uint32_t(3)); }); double t35789 = (num(h4_22018) / 11.5); Jmin(Jmin(num(t35788), t35789), ((num(w_22017->v) * 0.5) / num(len3_22031->v))); })); }); (num(t35792) * num(({ const Value t35791 = get(st6_22015, NM(1453), SITE(22841)); truthy(t35791) ? t35791 : Value(1.0); }))); })); f3_22033->v = Value((num(k_22032->v) * num(G.D5_2623))); double aim3_22034 = (num(({ Value t35793 = G.D5_2623; add(t35793, (truthy(mo_22019->v) ? get(mo_22019->v, NM(158), SITE(22842)) : Value(0.0))); })) - num(nearer_22024)); s2_22035->v = ({ double t35800 = ({ double t35798 = (num(own9_22020->v) - num((truthy(mo_22019->v) ? ({ Value t35796 = ({ const Value t35794 = mo_22019->v; ({ const Value t35795[] = {w_22017->v, Value((num(f3_22033->v) / aim3_22034))}; invoke(t35794, NM(1454), SITE(22843), t35795, uint32_t(2)); }); }); add(t35796, Value((num(get(mo_22019->v, NM(557), SITE(22844))) / num(k_22032->v)))); }) : Value(0.0)))); (t35798 + ((((0.5 - num(({ const Value t35797 = get(st6_22015, NM(81), SITE(22845)); truthy(t35797) ? t35797 : Value(0.34); }))) * num(w_22017->v)) * aim3_22034) / num(f3_22033->v))); }); add(Value(t35800), ({ const Value t35799 = get(st6_22015, NM(256), SITE(22846)); truthy(t35799) ? t35799 : Value(0.0); })); });
Value place9_22036 = ({ const Value t35801 = world_22014; ({ const Value t35802[] = {own9_22020->v, get(st6_22015, NM(174), SITE(22847))}; invoke(t35801, NM(81), SITE(22848), t35802, uint32_t(2)); }); }); bored_22037->v = get(place9_22036, NM(720), SITE(22849)); Value beside8_22038 = ({ const Value t35804 = bored_22037->v; !truthy(t35804) ? t35804 : (({ double t35803 = (num(own9_22020->v) - num(get(bored_22037->v, NM(103), SITE(22852)))); (t35803 < (num(get(bored_22037->v, NM(101), SITE(22853))) - num(own9_22020->v))); }) ? Value((num(get(bored_22037->v, NM(103), SITE(22850))) - 1.0)) : add(get(bored_22037->v, NM(101), SITE(22851)), Value(1.0))); }); Value deep4_22039 = ({ const Value t35808 = ({ const Value t35806 = bored_22037->v; !truthy(t35806) ? t35806 : Value((({ Value t35805 = get(st6_22015, NM(103), SITE(22854)); (num(t35805) - num(get(bored_22037->v, NM(103), SITE(22855)))); }) > 40.0)); }); !truthy(t35808) ? t35808 : Value((({ Value t35807 = get(bored_22037->v, NM(101), SITE(22856)); (num(t35807) - num(get(st6_22015, NM(103), SITE(22857)))); }) > 50.0)); }); here3_22040->v = (truthy(({ const Value t35814 = ({ const Value t35813 = ({ const Value t35812 = bored_22037->v; !truthy(t35812) ? t35812 : Value(!truthy(deep4_22039)); }); !truthy(t35813) ? t35813 : Value(!truthy(get(st6_22015, NM(1455), SITE(22860)))); }); !truthy(t35814) ? t35814 : Value(!truthy(get(bored_22037->v, NM(102), SITE(22861)))); })) ? ({ const Value t35809[] = {place9_22036, ({ const Value t35810 = world_22014; ({ const Value t35811[] = {beside8_22038, get(st6_22015, NM(174), SITE(22858))}; invoke(t35810, NM(81), SITE(22859), t35811, uint32_t(2)); }); })}; call(G.airOf_2689, undefined, t35809, uint32_t(2)); }) : place9_22036); eye5_22041->v = ({ const Value t35818 = ({ Value t35816; t35816 = ({ const Value t35817 = get(get(world_22014, NM(104), SITE(22862)), NM(1456), SITE(22863)); if (t35817.none()) goto L35815; get(t35817, NM(287), SITE(22864)); }); L35815: t35816; }); truthy(t35818) ? t35818 : get(G.CAM_2619, NM(287), SITE(22865)); }); H0_22042->v = ({ Value t35819 = add(get(here3_22040->v, NM(42), SITE(22866)), eye5_22041->v); add(t35819, Value((truthy(mo_22019->v) ? (num(get(mo_22019->v, NM(558), SITE(22867))) / num(k_22032->v)) : 0.0))); }); carX_22043->v = ({ Value t35822 = ({ Value t35820 = get(box11_22013, NM(7), SITE(22868)); add(t35820, Value((num(w_22017->v) / 2.0))); }); add(t35822, ({ const Value t35821 = get(st6_22015, NM(971), SITE(22869)); truthy(t35821) ? t35821 : Value(0.0); })); }); Value roadY_22044 = ({ Value t35828 = get(box11_22013, NM(8), SITE(22870)); add(t35828, Value((num(h4_22018) * num(({ const Value t35827 = ({ const Value t35826 = get(st6_22015, NM(433), SITE(22871)); truthy(t35826) ? t35826 : ({ Value t35824; t35824 = ({ const Value t35825 = get(get(world_22014, NM(104), SITE(22872)), NM(1456), SITE(22873)); if (t35825.none()) goto L35823; get(t35825, NM(433), SITE(22874)); }); L35823: t35824; }); }); truthy(t35827) ? t35827 : Value(0.8); }))))); }); yh_22045->v = Value((num(roadY_22044) - (num(k_22032->v) * num(eye5_22041->v)))); bot_22046->v = ({ Value t35830 = add(get(box11_22013, NM(8), SITE(22875)), h4_22018); add(t35830, ({ const Value t35829 = get(box11_22013, NM(394), SITE(22876)); truthy(t35829) ? t35829 : Value(0.0); })); }); right2_22047->v = add(get(box11_22013, NM(7), SITE(22877)), w_22017->v);
PX_22048->v = Value(function(w2571, "PX", 2, {Value(reinterpret_cast<uint64_t>(carX_22043), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0)}, 2)); PY_22049->v = Value(function(w2572, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0)}, 2)); view10_22050->v = ({ const Value t35833 = get(st6_22015, NM(603), SITE(22878)); !t35833.none() ? t35833 : Value((num(({ const Value t35831 = world_22014; ({ const Value t35832[] = {s2_22035->v}; invoke(t35831, NM(694), SITE(22879), t35832, uint32_t(1)); }); })) - (M_PI / 2.0))); }); sky3_22051->v = ({ const Value t35835 = (({ Value t35834 = get(st6_22015, NM(603), SITE(22880)); equal(t35834, ({ 0.0; undefined; })); }) ? G.swing_2605 : G.real_2606); ({ const Value t35836[] = {({ const Value t35837 = world_22014; ({ const Value t35838[] = {get(st6_22015, NM(174), SITE(22881))}; invoke(t35837, NM(602), SITE(22882), t35838, uint32_t(1)); }); }), view10_22050->v}; call(t35835, undefined, t35836, uint32_t(2)); }); }); sunEl_22052->v = Value(({ Value t35839 = get(get(sky3_22051->v, NM(575), SITE(22883)), NM(605), SITE(22884)); (num(t35839) / G.RAD8_2618); }));
sunD_22053->v = ({ const Value t35840 = Value(function(w2573, "", 1, {}, 2)); ({ const Value t35841[] = {Value((num(get(get(sky3_22051->v, NM(575), SITE(22885)), NM(608), SITE(22886))) - num(view10_22050->v)))}; call(t35840, undefined, t35841, uint32_t(1)); }); }); sunX_22054->v = ({ Value t35844 = ({ Value t35842 = get(box11_22013, NM(7), SITE(22887)); add(t35842, Value((num(w_22017->v) / 2.0))); }); add(t35844, Value((num(f3_22033->v) * num((truthy(get(st6_22015, NM(15), SITE(22888))) ? sunD_22053->v : Value(std::tan(num(({ const Value t35843[] = {sunD_22053->v, Value((-1.35)), Value(1.35)}; call(G.clamp4_264, undefined, t35843, uint32_t(3)); }))))))))); }); behind6_22055->v = ((std::fabs(num(sunD_22053->v)) > 1.57) ? ({ const Value t35845[] = {Value(std::fabs(std::sin(num(sunD_22053->v)))), Value(0.0), Value(0.26)}; call(G.ease_267, undefined, t35845, uint32_t(3)); }) : Value(1.0)); facing_22057->v = Value((1.0 - num(({ const Value t35846[] = {Value(std::fabs(num(sunD_22053->v))), Value(0.9), Value(1.35)}; call(G.ease_267, undefined, t35846, uint32_t(3)); }))));
doy_22059->v = Value(Jmod(num(({ Value t35847 = get(world_22014, NM(629), SITE(22889)); add(t35847, Value((num(get(st6_22015, NM(174), SITE(22890))) / 24.0))); })), 365.0)); autumn2_22060->v = Value((truthy(get(get(world_22014, NM(104), SITE(22891)), NM(1457), SITE(22892))) ? 0.0 : ({ Value t35850 = ({ const Value t35848[] = {doy_22059->v, Value(262.0), Value(290.0)}; call(G.ease_267, undefined, t35848, uint32_t(3)); }); (num(t35850) * (1.0 - num(({ const Value t35849[] = {doy_22059->v, Value(318.0), Value(335.0)}; call(G.ease_267, undefined, t35849, uint32_t(3)); })))); }))); bare6_22061->v = Value((truthy(get(get(world_22014, NM(104), SITE(22893)), NM(1457), SITE(22894))) ? 0.0 : ({ Value t35853 = ({ const Value t35851[] = {doy_22059->v, Value(318.0), Value(338.0)}; call(G.ease_267, undefined, t35851, uint32_t(3)); }); Jmax(num(t35853), (1.0 - num(({ const Value t35852[] = {doy_22059->v, Value(78.0), Value(112.0)}; call(G.ease_267, undefined, t35852, uint32_t(3)); })))); })));
snow2_22062->v = ({ const Value t35854[] = {get(world_22014, NM(104), SITE(22895)), doy_22059->v}; call(G.snowAt_1477, undefined, t35854, uint32_t(2)); }); double cap5_22063 = Jmin(num(snow2_22062->v), num(({ const Value t35855 = get(get(world_22014, NM(104), SITE(22896)), NM(858), SITE(22897)); truthy(t35855) ? t35855 : Value(9000000000.0); }))); white2_22064->v = Value(({ double t35863 = ({ Value t35858 = ({ const Value t35856[] = {get(here3_22040->v, NM(42), SITE(22898)), Value((num(snow2_22062->v) - 160.0)), add(snow2_22062->v, Value(120.0))}; call(G.ease_267, undefined, t35856, uint32_t(3)); }); (num(t35858) * (1.0 - num(({ const Value t35857[] = {get(here3_22040->v, NM(490), SITE(22899)), Value(6.5), Value(12.0)}; call(G.ease_267, undefined, t35857, uint32_t(3)); })))); }); Jmax(t35863, num(({ const Value t35862 = get(here3_22040->v, NM(1063), SITE(22900)); !t35862.none() ? t35862 : Value(({ Value t35861 = ({ const Value t35859[] = {get(here3_22040->v, NM(489), SITE(22901)), Value(0.03), Value(0.4)}; call(G.ease_267, undefined, t35859, uint32_t(3)); }); (num(t35861) * num(({ const Value t35860[] = {Value((1.6 - num(get(here3_22040->v, NM(490), SITE(22902))))), Value(0.0), Value(1.6)}; call(G.ease_267, undefined, t35860, uint32_t(3)); }))); })); }))); }));
const Value t35866 = listOf(({ const Value t35864 = world_22014; ({ const Value t35865[] = {s2_22035->v}; invoke(t35864, NM(684), SITE(22903), t35865, uint32_t(1)); }); })); ra_22065->v = element(t35866, 0.0); rb_22066->v = element(t35866, 1.0); rt_22067->v = element(t35866, 2.0); here__22068->v = (truthy(bored_22037->v) ? ({ const Value t35867 = world_22014; ({ const Value t35868[] = {beside8_22038, get(st6_22015, NM(174), SITE(22904))}; invoke(t35867, NM(81), SITE(22905), t35868, uint32_t(2)); }); }) : here3_22040->v);
L5_22070->v = ({ const Value t35869 = get(land2_22030->v, NM(133), SITE(22906)); ({ const Value t35870[] = {made(SHAPE(425), {get(st6_22015, NM(15), SITE(22907)), sunEl_22052->v, ({ const Value t35871 = Value(function(w2577, "", 1, {}, 2)); ({ const Value t35872[] = {Value((num(get(get(sky3_22051->v, NM(575), SITE(22908)), NM(608), SITE(22909))) - num(view10_22050->v)))}; call(t35871, undefined, t35872, uint32_t(1)); }); }), ({ const Value t35873[] = {sky3_22051->v}; call(G.halfOf2_2607, undefined, t35873, uint32_t(1)); }), Value((less(get(get(sky3_22051->v, NM(606), SITE(22914)), NM(605), SITE(22915)), Value(0.0), 1) ? ({ Value t35875 = get(get(sky3_22051->v, NM(606), SITE(22910)), NM(66), SITE(22911)); (num(t35875) * num(({ const Value t35874[] = {get(get(sky3_22051->v, NM(606), SITE(22912)), NM(605), SITE(22913)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t35874, uint32_t(3)); }))); }) : 0.0)), get(st6_22015, NM(174), SITE(22916)), get(world_22014, NM(492), SITE(22917)), Value(({ Value t35881 = get(here__22068->v, NM(533), SITE(22918)); (num(t35881) * (1.0 - (0.5 * num(({ const Value t35876[] = {({ Value t35878; t35878 = ({ const Value t35880 = get(({ const Value t35879[] = {world_22014}; call(G.heavenOf_2335, undefined, t35879, uint32_t(1)); }), NM(329), SITE(22919)); if (t35880.none()) goto L35877; get(t35880, NM(60), SITE(22920)); }); L35877: t35878; })}; call(G.openOf_2299, undefined, t35876, uint32_t(1)); }))))); })), get(here__22068->v, NM(641), SITE(22921)), get(here__22068->v, NM(489), SITE(22922)), get(here__22068->v, NM(534), SITE(22923)), get(here__22068->v, NM(754), SITE(22924)), get(here__22068->v, NM(531), SITE(22925)), get(here__22068->v, NM(532), SITE(22926)), get(here__22068->v, NM(359), SITE(22927)), ({ const Value t35882[] = {here__22068->v}; call(G.heavyOf_2395, undefined, t35882, uint32_t(1)); }), (({ Value t35885 = get(here__22068->v, NM(1368), SITE(22930)); equal(t35885, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : ({ const Value t35883[] = {Value(({ double t35884 = (num(get(here__22068->v, NM(1368), SITE(22928))) * 0.8); (t35884 + (num(get(here__22068->v, NM(1458), SITE(22929))) * 0.6)); }))}; call(G.clamp4_264, undefined, t35883, uint32_t(1)); })), get(here__22068->v, NM(1102), SITE(22931)), ({ const Value t35886[] = {world_22014, s2_22035->v, get(st6_22015, NM(174), SITE(22932)), Value((num(get(get(sky3_22051->v, NM(575), SITE(22933)), NM(608), SITE(22934))) - num(view10_22050->v))), sunEl_22052->v, here__22068->v}; call(G.spotOf_2665, undefined, t35886, uint32_t(6)); }), white2_22064->v, f2576(TX(492), RG_22026, ra_22065, rt_22067, rb_22066), f2576(TX(1799), RG_22026, ra_22065, rt_22067, rb_22066), Value(((num(w_22017->v) / 2.0) / num(f3_22033->v))), Value(((num(yh_22045->v) - num(get(box11_22013, NM(8), SITE(22935)))) / num(f3_22033->v))), (truthy(get(get(world_22014, NM(104), SITE(22941)), NM(708), SITE(22942))) ? ({ const Value t35887 = get(world_22014, NM(104), SITE(22936)); ({ const Value t35888[] = {ra_22065->v, rb_22066->v, rt_22067->v, s2_22035->v, world_22014, get(st6_22015, NM(174), SITE(22937))}; invoke(t35887, NM(708), SITE(22938), t35888, uint32_t(6)); }); }) : get(get(world_22014, NM(104), SITE(22939)), NM(189), SITE(22940)))})}; invoke(t35869, NM(75), SITE(22943), t35870, uint32_t(1)); }); }); WX_22071->v = f2034(world_22014, here3_22040->v, L5_22070->v, time_22027->v, s2_22035->v);
SUN2_22072->v = ({ Value t35890 = get(L5_22070->v, NM(234), SITE(22944)); f433(t35890, ({ const Value t35889[] = {Value(4.5), Value(7.5), get(L5_22070->v, NM(1439), SITE(22945))}; call(G.mix3_265, undefined, t35889, uint32_t(3)); })); }); SOFT11_22073->v = f428(here__22068->v, Value((truthy(get(get(world_22014, NM(104), SITE(22946)), NM(1064), SITE(22947))) ? 1.0 : 0.0))); CASTS_22074->v = Value(array()); ROW8_22075->v = Value(object()); onGround_22076->v = Value(function(w2578, "onGround", 2, {Value(reinterpret_cast<uint64_t>(land2_22030), 0), world_22014}, 2));
bore2_22077->v = ({ const Value t35893 = ({ const Value t35891 = world_22014; ({ const Value t35892[] = {Value((num(own9_22020->v) - 40.0)), add(own9_22020->v, Value(4.0)), TX(61)}; invoke(t35891, NM(100), SITE(22948), t35892, uint32_t(3)); }); }); ({ const Value t35894[] = {Value(function(w2579, "", 2, {Value(reinterpret_cast<uint64_t>(own9_22020), 0)}, 2)), Value(0.0)}; invoke(t35893, NM(132), SITE(22949), t35894, uint32_t(2)); }); }); need3_22078->v = Value(({ Value t35899 = ({ const Value t35895[] = {get(here3_22040->v, NM(489), SITE(22950)), Value(0.2), Value(0.38)}; call(G.ease_267, undefined, t35895, uint32_t(3)); }); Value t35900 = ({ const Value t35896[] = {get(L5_22070->v, NM(1246), SITE(22951)), Value(0.22), Value(0.5)}; call(G.ease_267, undefined, t35896, uint32_t(3)); }); Jmax(Jmax(Jmax(num(t35899), num(t35900)), num(({ const Value t35897[] = {({ const Value t35898 = get(here3_22040->v, NM(534), SITE(22952)); truthy(t35898) ? t35898 : Value(0.0); }), Value(0.1), Value(0.3)}; call(G.ease_267, undefined, t35897, uint32_t(3)); }))), num(bore2_22077->v)); })); double auto3_22079 = Jmax(num(({ const Value t35901[] = {get(L5_22070->v, NM(630), SITE(22953)), Value(0.0), Value(5.0), Value(5.0), Value(1.6)}; call(G.lampAt_2590, undefined, t35901, uint32_t(5)); })), num(need3_22078->v)); lampK_22080->v = (truthy(({ const Value t35905 = get(st6_22015, NM(197), SITE(22958)); !truthy(t35905) ? t35905 : Value(({ Value t35904 = get(get(st6_22015, NM(197), SITE(22959)), NM(433), SITE(22960)); !equal(t35904, ({ 0.0; undefined; })); })); })) ? ({ const Value t35902[] = {get(get(st6_22015, NM(197), SITE(22954)), NM(433), SITE(22955))}; call(G.clamp4_264, undefined, t35902, uint32_t(1)); }) : Value((({ Value t35903 = get(st6_22015, NM(98), SITE(22957)); equal(t35903, ({ 0.0; undefined; })); }) ? auto3_22079 : num(get(st6_22015, NM(98), SITE(22956)))))); highK_22081->v = ({ const Value t35906[] = {({ const Value t35910 = ({ Value t35908; t35908 = ({ const Value t35909 = get(st6_22015, NM(197), SITE(22961)); if (t35909.none()) goto L35907; get(t35909, NM(227), SITE(22962)); }); L35907: t35908; }); truthy(t35910) ? t35910 : Value(0.0); })}; call(G.clamp4_264, undefined, t35906, uint32_t(1)); }); stopK_22082->v = ({ const Value t35911[] = {({ const Value t35915 = ({ Value t35913; t35913 = ({ const Value t35914 = get(st6_22015, NM(197), SITE(22963)); if (t35914.none()) goto L35912; get(t35914, NM(392), SITE(22964)); }); L35912: t35913; }); truthy(t35915) ? t35915 : Value(0.0); })}; call(G.clamp4_264, undefined, t35911, uint32_t(1)); }); lamps4_22083->v = Value((less(lampK_22080->v, Value(0.02), 1) || less(highK_22081->v, Value(0.02), 1))); Value dim__22084 = ({ const Value t35918 = ({ const Value t35916 = world_22014; ({ const Value t35917[] = {Value((num(own9_22020->v) - 40.0)), add(own9_22020->v, Value(4.0)), TX(61)}; invoke(t35916, NM(100), SITE(22965), t35917, uint32_t(3)); }); }); ({ const Value t35919[] = {Value(function(w2580, "", 2, {Value(reinterpret_cast<uint64_t>(own9_22020), 0)}, 2)), Value(0.0)}; invoke(t35918, NM(132), SITE(22966), t35919, uint32_t(2)); }); }); Value ground__22085 = ({ const Value t35920 = L5_22070->v; ({ const Value t35921[] = {listed({Value(110.0), Value(118.0), Value(76.0)})}; invoke(t35920, NM(193), SITE(22967), t35921, uint32_t(1)); }); }); double beam__22086 = ({ Value t35925 = get(L5_22070->v, NM(563), SITE(22968)); Jmax(num(t35925), (0.72 * (1.0 - num(({ const Value t35922[] = {Value((num(({ Value t35924 = ({ Value t35923 = element(ground__22085, 0.0); add(t35923, element(ground__22085, 1.0)); }); add(t35924, element(ground__22085, 2.0)); })) / 3.0)), Value(28.0), Value(64.0)}; call(G.ease_267, undefined, t35922, uint32_t(3)); }))))); }); glare2_22087->v = ({ const Value t35926[] = {Value(beam__22086), Value(Jmax(beam__22086, 0.4)), Value((num(bore2_22077->v) * num(dim__22084)))}; call(G.mix3_265, undefined, t35926, uint32_t(3)); }); hour_22088->v = Value(Jmod((Jmod(num(get(st6_22015, NM(174), SITE(22969))), 24.0) + 24.0), 24.0)); thick_22089->v = Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(here3_22040->v, NM(531), SITE(22970))))) * 55.0)))); win3_22092->v = get(L5_22070->v, NM(154), SITE(22971));
(void)({ const Value t35927 = hour_22088->v; set(L5_22070->v, NM(488), t35927, SITE(22972)); t35927; });
(void)({ const Value t35932 = ({ const Value t35928[] = {get(get(world_22014, NM(104), SITE(22973)), NM(80), SITE(22974)), doy_22059->v, sunEl_22052->v, here3_22040->v, ({ const Value t35929[] = {({ const Value t35930 = get(element(RG_22026->v, ra_22065->v), NM(702), SITE(22975)); truthy(t35930) ? t35930 : Value(0.0); }), ({ const Value t35931 = get(element(RG_22026->v, rb_22066->v), NM(702), SITE(22976)); truthy(t35931) ? t35931 : Value(0.0); }), rt_22067->v}; call(G.mix3_265, undefined, t35929, uint32_t(3)); })}; call(G.lushOf_1508, undefined, t35928, uint32_t(5)); }); set(L5_22070->v, NM(1459), t35932, SITE(22977)); t35932; });

Value rill_22094 = ({ const Value t35937 = ({ Value t35934; t35934 = ({ const Value t35936 = ({ const Value t35935 = get(element(RG_22026->v, ra_22065->v), NM(701), SITE(22978)); truthy(t35935) ? t35935 : get(element(RG_22026->v, rb_22066->v), NM(701), SITE(22979)); }); if (t35936.none()) goto L35933; get(t35936, NM(702), SITE(22980)); }); L35933: t35934; }); truthy(t35937) ? t35937 : Value(0.0); }); now4_22095->v = Value(function(w2584, "now4", 1, {Value(reinterpret_cast<uint64_t>(doy_22059), 0)}, 2)); LEAFS2_22098->v = (truthy(get(get(world_22014, NM(104), SITE(22985)), NM(1460), SITE(22986))) ? ({ const Value t35938 = get(world_22014, NM(104), SITE(22981)); ({ const Value t35939[] = {get(land2_22030->v, NM(1067), SITE(22982)), doy_22059->v}; invoke(t35938, NM(1460), SITE(22983), t35939, uint32_t(2)); }); }) : get(land2_22030->v, NM(1067), SITE(22984))); GOLDS_22099->v = get(land2_22030->v, NM(1107), SITE(22987)); Value MATS_22100 = get(land2_22030->v, NM(559), SITE(22988)); Value SNOW2_22101 = ({ const Value t35940 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t35941[] = {Value(function(w2587, "", 2, {Value(reinterpret_cast<uint64_t>(WX_22071), 0), Value(reinterpret_cast<uint64_t>(here3_22040), 0)}, 2))}; invoke(t35940, NM(16), SITE(22989), t35941, uint32_t(1)); }); }); snowy7_22102->v = (less(white2_22064->v, Value(0.01), 1) ? ({ const Value t35942[] = {({ const Value t35943[] = {get(L5_22070->v, NM(104), SITE(22990)), SNOW2_22101, Value(({ double t35944 = (0.22 + (0.16 * num(get(L5_22070->v, NM(606), SITE(22991))))); (t35944 + (0.62 * num(get(L5_22070->v, NM(576), SITE(22992))))); }))}; call(G.mixc3_2555, undefined, t35943, uint32_t(3)); }), ({ const Value t35945[] = {get(L5_22070->v, NM(13), SITE(22993)), get(L5_22070->v, NM(579), SITE(22994)), Value(0.6)}; call(G.mixc3_2555, undefined, t35945, uint32_t(3)); }), Value((0.34 * (1.0 - num(get(L5_22070->v, NM(576), SITE(22995))))))}; call(G.mixc3_2555, undefined, t35942, uint32_t(3)); }) : null); frost_22103->v = Value(function(w2588, "frost", 1, {Value(reinterpret_cast<uint64_t>(snowy7_22102), 0), Value(reinterpret_cast<uint64_t>(white2_22064), 0)}, 2)); dry6_22104->v = Value(function(w2589, "dry6", 1, {world_22014, Value(reinterpret_cast<uint64_t>(bare6_22061), 0), Value(reinterpret_cast<uint64_t>(doy_22059), 0), Value(reinterpret_cast<uint64_t>(here3_22040), 0)}, 2));
Value hill2_22105 = (truthy(({ const Value t35951 = get(element(RG_22026->v, ra_22065->v), NM(1461), SITE(23001)); truthy(t35951) ? t35951 : get(element(RG_22026->v, rb_22066->v), NM(1461), SITE(23002)); })) ? f2588(f2583(({ const Value t35946 = L5_22070->v; ({ const Value t35947[] = {({ const Value t35948[] = {f2584(({ const Value t35949 = get(element(RG_22026->v, ra_22065->v), NM(1461), SITE(22996)); truthy(t35949) ? t35949 : get(element(RG_22026->v, ra_22065->v), NM(640), SITE(22997)); }), doy_22059), f2584(({ const Value t35950 = get(element(RG_22026->v, rb_22066->v), NM(1461), SITE(22998)); truthy(t35950) ? t35950 : get(element(RG_22026->v, rb_22066->v), NM(640), SITE(22999)); }), doy_22059), rt_22067->v}; call(G.mixc3_2555, undefined, t35948, uint32_t(3)); })}; invoke(t35946, NM(193), SITE(23000), t35947, uint32_t(1)); }); }), L5_22070), Value(0.7), snowy7_22102, white2_22064) : null); ground8_22106->v = f2588(f2583(({ const Value t35952 = L5_22070->v; ({ const Value t35953[] = {f2589(f2585(TX(1079), now4_22095, RG_22026, ra_22065, rb_22066, rt_22067, doy_22059), world_22014, bare6_22061, doy_22059, here3_22040)}; invoke(t35952, NM(193), SITE(23003), t35953, uint32_t(1)); }); }), L5_22070), Value(1.08), snowy7_22102, white2_22064); rock3_22107->v = f2588(({ const Value t35954 = L5_22070->v; ({ const Value t35955[] = {f2585(TX(1966), now4_22095, RG_22026, ra_22065, rb_22066, rt_22067, doy_22059)}; invoke(t35954, NM(193), SITE(23004), t35955, uint32_t(1)); }); }), Value(0.35), snowy7_22102, white2_22064); pale2_22108->v = ({ const Value t35956[] = {get(L5_22070->v, NM(49), SITE(23005)), G.WHITE10_2631, Value((0.12 * num(get(L5_22070->v, NM(576), SITE(23006)))))}; call(G.mixc3_2555, undefined, t35956, uint32_t(3)); }); line10_22109->v = ({ const Value t35957[] = {({ const Value t35958[] = {ground8_22106->v, ({ const Value t35959 = L5_22070->v; ({ const Value t35960[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t35959, NM(193), SITE(23007), t35960, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc3_2555, undefined, t35958, uint32_t(3)); }), G.BLACK8_2634, Value(0.5)}; call(G.mixc3_2555, undefined, t35957, uint32_t(3)); }); Value line__22110 = (truthy(get(get(world_22014, NM(104), SITE(23008)), NM(1064), SITE(23009))) ? ({ const Value t35961[] = {line10_22109->v, pale2_22108->v, Value(0.42)}; call(G.mixc3_2555, undefined, t35961, uint32_t(3)); }) : line10_22109->v);
airy2_22111->v = Value(function(w2590, "airy2", 1, {st6_22015, Value(reinterpret_cast<uint64_t>(here3_22040), 0)}, 2)); tone3_22113->v = Value(function(w2592, "tone3", 1, {Value(reinterpret_cast<uint64_t>(ground8_22106), 0), Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(airy2_22111), 0), st6_22015, Value(reinterpret_cast<uint64_t>(here3_22040), 0)}, 2)); smear_22114->v = Value((num(v_22022->v) * 0.03));
SP_22115->v = Value(G.STEP7_2625);
dew_22116->v = Value((truthy(get(here3_22040->v, NM(720), SITE(23011))) ? 0.0 : ({ double t35965 = (1.0 - num(f2576(TX(1967), RG_22026, ra_22065, rt_22067, rb_22066))); (t35965 * num(({ const Value t35962[] = {({ Value t35964 = f2247(made(SHAPE(426), {L5_22070->v, here3_22040->v, world_22014, st6_22015, RG_22026->v})); add(t35964, Value((0.8 * num(({ const Value t35963 = get(here3_22040->v, NM(1277), SITE(23010)); truthy(t35963) ? t35963 : Value(0.0); }))))); })}; call(G.clamp4_264, undefined, t35962, uint32_t(1)); }))); })));
(void)({ const Value t35966 = land2_22030->v; ({ const Value t35967[] = {s2_22035->v}; invoke(t35966, NM(1462), SITE(23012), t35967, uint32_t(1)); }); });
if (!truthy(get(st6_22015, NM(1455), SITE(23013)))) {
(void)({ const Value t35968 = land2_22030->v; ({ const Value t35969[] = {f3_22033->v}; invoke(t35968, NM(188), SITE(23014), t35969, uint32_t(1)); }); });
}
(void)({ const Value t35970 = c2_22012->v; invoke(t35970, NM(35), SITE(23015), nullptr, uint32_t(0)); });
(void)({ const Value t35971 = c2_22012->v; invoke(t35971, NM(119), SITE(23016), nullptr, uint32_t(0)); });
(void)({ const Value t35972 = c2_22012->v; ({ const Value t35973[] = {get(box11_22013, NM(7), SITE(23017)), get(box11_22013, NM(8), SITE(23018)), w_22017->v, Value((num(bot_22046->v) - num(get(box11_22013, NM(8), SITE(23019)))))}; invoke(t35972, NM(120), SITE(23020), t35973, uint32_t(4)); }); });
(void)({ const Value t35974 = c2_22012->v; invoke(t35974, NM(121), SITE(23021), nullptr, uint32_t(0)); });
(void)({ const Value t35975 = TX(225); set(c2_22012->v, NM(303), t35975, SITE(23022)); t35975; });
(void)({ const Value t35976 = TX(241); set(c2_22012->v, NM(325), t35976, SITE(23023)); t35976; });
big4_22117->v = Value(function(w2593, "big4", 3, {st6_22015, Value(reinterpret_cast<uint64_t>(f3_22033), 0)}, 2));
note2_22118->v = null; Value CLOD2_22119 = null; kit__22120->v = null;

Value STILL2_22122 = (((!truthy(get(st6_22015, NM(1455), SITE(23026))) && (!truthy(get(st6_22015, NM(382), SITE(23027))) || equal(get(st6_22015, NM(382), SITE(23028)), TX(1968)))) && !truthy(get(st6_22015, NM(1390), SITE(23029)))) ? ({ const Value t35978 = land2_22030->v; Value t35977 = get(t35978, NM(1463), SITE(23024)); if (!truthy(t35977)) { t35977 = construct(G.Stills_2613, nullptr, uint32_t(0)); set(t35978, NM(1463), t35977, SITE(23025)); } t35977; }) : null);
if (truthy(STILL2_22122)) {
{
Value q2_24674 = ({ const Value t35979 = c2_22012->v; invoke(t35979, NM(548), SITE(23030), nullptr, uint32_t(0)); }); Value p_24675 = ({ const Value t35980 = L5_22070->v; ({ const Value t35981[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t35980, NM(193), SITE(23031), t35981, uint32_t(1)); }); });
(void)({ const Value t35982 = STILL2_22122; ({ const Value t35983[] = {(less(({ Value t35990; t35990 = ({ const Value t35991 = q2_24674; if (t35991.none()) goto L35989; get(t35991, NM(60), SITE(23035)); }); L35989: t35990; }), Value(1.35), 1) ? Value(Jmin(2.2, num(({ const Value t35984 = get(global(NM(421), SITE(23032)), NM(422), SITE(23033)); truthy(t35984) ? t35984 : Value(1.0); })))) : ({ const Value t35988 = ({ Value t35986; t35986 = ({ const Value t35987 = q2_24674; if (t35987.none()) goto L35985; get(t35987, NM(60), SITE(23034)); }); L35985: t35986; }); truthy(t35988) ? t35988 : Value(1.0); })), ({ Arr* t35992 = array(12); spread(t35992, p_24675); spread(t35992, get(L5_22070->v, NM(104), SITE(23036))); spread(t35992, get(L5_22070->v, NM(579), SITE(23037))); spread(t35992, get(L5_22070->v, NM(57), SITE(23038))); t35992->push(Value((num(get(L5_22070->v, NM(65), SITE(23039))) * 200.0))); t35992->push(Value((num(get(L5_22070->v, NM(1439), SITE(23040))) * 120.0))); t35992->push(Value((num(({ const Value t35993 = get(L5_22070->v, NM(271), SITE(23041)); truthy(t35993) ? t35993 : Value(0.0); })) * 50.0))); t35992->push(Value((num(white2_22064->v) * 200.0))); t35992->push(Value((num(hour_22088->v) * 100.0))); t35992->push(Value((num(get(L5_22070->v, NM(563), SITE(23042))) * 60.0))); t35992->push(Value((num(({ const Value t35994 = get(L5_22070->v, NM(1464), SITE(23043)); truthy(t35994) ? t35994 : Value(0.0); })) * 100.0))); t35992->push(Value((({ double t35995 = (num(sunX_22054->v) - num(carX_22043->v)); (t35995 * num(get(L5_22070->v, NM(1439), SITE(23044)))); }) * 0.1))); Value{t35992}; })}; invoke(t35982, NM(1285), SITE(23045), t35983, uint32_t(2)); }); });
}
}
Value still_2_22123 = Value(function(w2595, "still_2", 2, {Value(reinterpret_cast<uint64_t>(c2_22012), 0), Value(reinterpret_cast<uint64_t>(time_22027), 0), st6_22015, Value(reinterpret_cast<uint64_t>(keep4_22124), 0), Value(reinterpret_cast<uint64_t>(big4_22117), 0), Value(reinterpret_cast<uint64_t>(turn8_22029), 0), Value(reinterpret_cast<uint64_t>(sunX_22054), 0), Value(reinterpret_cast<uint64_t>(view10_22050), 0), Value(reinterpret_cast<uint64_t>(along4_22244), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22130), 0), box11_22013, Value(reinterpret_cast<uint64_t>(right2_22047), 0), world_22014, Value(reinterpret_cast<uint64_t>(land2_22030), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(v_22022), 0), Value(reinterpret_cast<uint64_t>(vel_22021), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(k_22032), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(PX_22048), 0), Value(reinterpret_cast<uint64_t>(PY_22049), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(bot_22046), 0), Value(reinterpret_cast<uint64_t>(X0_22148), 0), Value(reinterpret_cast<uint64_t>(X1_22149), 0), Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(line10_22109), 0), Value(reinterpret_cast<uint64_t>(pale2_22108), 0), Value(reinterpret_cast<uint64_t>(white2_22064), 0), Value(reinterpret_cast<uint64_t>(here3_22040), 0), Value(reinterpret_cast<uint64_t>(here__22068), 0), Value(reinterpret_cast<uint64_t>(sky3_22051), 0), Value(reinterpret_cast<uint64_t>(lamps4_22083), 0), Value(reinterpret_cast<uint64_t>(lampK_22080), 0), Value(reinterpret_cast<uint64_t>(glare2_22087), 0), Value(reinterpret_cast<uint64_t>(thick_22089), 0), Value(reinterpret_cast<uint64_t>(win3_22092), 0), Value(reinterpret_cast<uint64_t>(hour_22088), 0), Value(reinterpret_cast<uint64_t>(dew_22116), 0), Value(reinterpret_cast<uint64_t>(doy_22059), 0), Value(reinterpret_cast<uint64_t>(sunEl_22052), 0), Value(reinterpret_cast<uint64_t>(bare6_22061), 0), Value(reinterpret_cast<uint64_t>(autumn2_22060), 0), Value(reinterpret_cast<uint64_t>(snow2_22062), 0), Value(reinterpret_cast<uint64_t>(ra_22065), 0), Value(reinterpret_cast<uint64_t>(rb_22066), 0), Value(reinterpret_cast<uint64_t>(rt_22067), 0), Value(reinterpret_cast<uint64_t>(RG_22026), 0), Value(reinterpret_cast<uint64_t>(now4_22095), 0), Value(reinterpret_cast<uint64_t>(own9_22020), 0), Value(reinterpret_cast<uint64_t>(len3_22031), 0), Value(reinterpret_cast<uint64_t>(water5_22129), 0), Value(reinterpret_cast<uint64_t>(seaNow_22138), 0), Value(reinterpret_cast<uint64_t>(FARS2_22143), 0), Value(reinterpret_cast<uint64_t>(motor_22144), 0), Value(reinterpret_cast<uint64_t>(tone3_22113), 0), Value(reinterpret_cast<uint64_t>(across4_22196), 0), Value(reinterpret_cast<uint64_t>(airy2_22111), 0), Value(reinterpret_cast<uint64_t>(frost_22103), 0), Value(reinterpret_cast<uint64_t>(dry6_22104), 0), Value(reinterpret_cast<uint64_t>(ground8_22106), 0), Value(reinterpret_cast<uint64_t>(rock3_22107), 0), Value(reinterpret_cast<uint64_t>(smear_22114), 0), Value(reinterpret_cast<uint64_t>(ride6_22281), 0), Value(reinterpret_cast<uint64_t>(veh_22283), 0), Value(reinterpret_cast<uint64_t>(folk4_22237), 0), Value(reinterpret_cast<uint64_t>(lives_22233), 0), Value(reinterpret_cast<uint64_t>(herd_22241), 0), Value(reinterpret_cast<uint64_t>(animal_22239), 0), Value(reinterpret_cast<uint64_t>(stroll2_22238), 0), Value(reinterpret_cast<uint64_t>(looks_22236), 0), Value(reinterpret_cast<uint64_t>(dust2_22242), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22243), 0), Value(reinterpret_cast<uint64_t>(headlamp_22285), 0), Value(reinterpret_cast<uint64_t>(near15_22164), 0), Value(reinterpret_cast<uint64_t>(clearOf_22171), 0), Value(reinterpret_cast<uint64_t>(kit__22120), 0)}, 2));
keep4_22124->v = Value(function(w2605, "keep4", 7, {STILL2_22122, Value(reinterpret_cast<uint64_t>(c2_22012), 0), still_2_22123, box11_22013, st6_22015, Value(reinterpret_cast<uint64_t>(keep4_22124), 0), Value(reinterpret_cast<uint64_t>(big4_22117), 0), Value(reinterpret_cast<uint64_t>(turn8_22029), 0), Value(reinterpret_cast<uint64_t>(sunX_22054), 0), Value(reinterpret_cast<uint64_t>(view10_22050), 0), Value(reinterpret_cast<uint64_t>(along4_22244), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22130), 0), Value(reinterpret_cast<uint64_t>(right2_22047), 0), world_22014, Value(reinterpret_cast<uint64_t>(land2_22030), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(v_22022), 0), Value(reinterpret_cast<uint64_t>(vel_22021), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(k_22032), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(PX_22048), 0), Value(reinterpret_cast<uint64_t>(PY_22049), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(bot_22046), 0), Value(reinterpret_cast<uint64_t>(X0_22148), 0), Value(reinterpret_cast<uint64_t>(X1_22149), 0), Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(line10_22109), 0), Value(reinterpret_cast<uint64_t>(pale2_22108), 0), Value(reinterpret_cast<uint64_t>(white2_22064), 0), Value(reinterpret_cast<uint64_t>(here3_22040), 0), Value(reinterpret_cast<uint64_t>(here__22068), 0), Value(reinterpret_cast<uint64_t>(time_22027), 0), Value(reinterpret_cast<uint64_t>(sky3_22051), 0), Value(reinterpret_cast<uint64_t>(lamps4_22083), 0), Value(reinterpret_cast<uint64_t>(lampK_22080), 0), Value(reinterpret_cast<uint64_t>(glare2_22087), 0), Value(reinterpret_cast<uint64_t>(thick_22089), 0), Value(reinterpret_cast<uint64_t>(win3_22092), 0), Value(reinterpret_cast<uint64_t>(hour_22088), 0), Value(reinterpret_cast<uint64_t>(dew_22116), 0), Value(reinterpret_cast<uint64_t>(doy_22059), 0), Value(reinterpret_cast<uint64_t>(sunEl_22052), 0), Value(reinterpret_cast<uint64_t>(bare6_22061), 0), Value(reinterpret_cast<uint64_t>(autumn2_22060), 0), Value(reinterpret_cast<uint64_t>(snow2_22062), 0), Value(reinterpret_cast<uint64_t>(ra_22065), 0), Value(reinterpret_cast<uint64_t>(rb_22066), 0), Value(reinterpret_cast<uint64_t>(rt_22067), 0), Value(reinterpret_cast<uint64_t>(RG_22026), 0), Value(reinterpret_cast<uint64_t>(now4_22095), 0), Value(reinterpret_cast<uint64_t>(own9_22020), 0), Value(reinterpret_cast<uint64_t>(len3_22031), 0), Value(reinterpret_cast<uint64_t>(water5_22129), 0), Value(reinterpret_cast<uint64_t>(seaNow_22138), 0), Value(reinterpret_cast<uint64_t>(FARS2_22143), 0), Value(reinterpret_cast<uint64_t>(motor_22144), 0), Value(reinterpret_cast<uint64_t>(tone3_22113), 0), Value(reinterpret_cast<uint64_t>(across4_22196), 0), Value(reinterpret_cast<uint64_t>(airy2_22111), 0), Value(reinterpret_cast<uint64_t>(frost_22103), 0), Value(reinterpret_cast<uint64_t>(dry6_22104), 0), Value(reinterpret_cast<uint64_t>(ground8_22106), 0), Value(reinterpret_cast<uint64_t>(rock3_22107), 0), Value(reinterpret_cast<uint64_t>(smear_22114), 0), Value(reinterpret_cast<uint64_t>(ride6_22281), 0), Value(reinterpret_cast<uint64_t>(veh_22283), 0), Value(reinterpret_cast<uint64_t>(folk4_22237), 0), Value(reinterpret_cast<uint64_t>(lives_22233), 0), Value(reinterpret_cast<uint64_t>(herd_22241), 0), Value(reinterpret_cast<uint64_t>(animal_22239), 0), Value(reinterpret_cast<uint64_t>(stroll2_22238), 0), Value(reinterpret_cast<uint64_t>(looks_22236), 0), Value(reinterpret_cast<uint64_t>(dust2_22242), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22243), 0), Value(reinterpret_cast<uint64_t>(headlamp_22285), 0), Value(reinterpret_cast<uint64_t>(near15_22164), 0), Value(reinterpret_cast<uint64_t>(clearOf_22171), 0), Value(reinterpret_cast<uint64_t>(kit__22120), 0)}, 2));
Value seaAt_22126 = Value(function(w2610, "seaAt", 1, {Value(reinterpret_cast<uint64_t>(land2_22030), 0), world_22014, Value(reinterpret_cast<uint64_t>(RG_22026), 0)}, 2));
Box* coasts_22127 = box(get(land2_22030->v, NM(1465), SITE(23046)));
if ((!truthy(coasts_22127->v) || (std::fabs((num(get(coasts_22127->v, NM(103), SITE(23047))) - num(s2_22035->v))) > 6000.0))) {
{
double S03_24722 = (std::floor((num(s2_22035->v) / 150.0)) * 150.0); Value l_24723 = Value(array()); Value gaps_24724 = Value(array()); bool first4_24725 = f2609(Value((S03_24722 - 42000.0)), world_22014, RG_22026);
bool was_24726 = first4_24725;
{ double q2_24727 = (S03_24722 - 41850.0);
for (; (q2_24727 <= (S03_24722 + 42000.0)); (void)(q2_24727 = (q2_24727 + 150.0))) {
{
bool on14_24728 = f2609(Value(q2_24727), world_22014, RG_22026);
if (!(on14_24728 == was_24726)) {
{
double a2_24729 = (q2_24727 - 150.0); double b_24730 = q2_24727;
{ double i_24731 = 0.0;
for (; (i_24731 < 8.0); (i_24731 = (i_24731 + 1.0))) {
{
double m3_24732 = (({ double t35998 = a2_24729; (t35998 + b_24730); }) / 2.0);
if (({ bool t35999 = f2609(Value(m3_24732), world_22014, RG_22026); (t35999 == was_24726); })) { (void)(a2_24729 = m3_24732);
 } else { (void)(b_24730 = m3_24732);
 }
}
} }
if (truthy(({ const Value t36002 = ({ const bool t36000 = on14_24728; !t36000 ? Value(t36000) : lengthOf(l_24723, SITE(23048)); }); !truthy(t36002) ? t36002 : Value((({ double t36001 = b_24730; (t36001 - num(element(l_24723, (num(lengthOf(l_24723, SITE(23049))) - 1.0)))); }) < 1500.0)); }))) {
(void)({ const Value t36003 = gaps_24724; ({ const Value t36004[] = {listed({Value((num(({ const Value t36005 = l_24723; invoke(t36005, NM(79), SITE(23050), nullptr, uint32_t(0)); })) - 2.0)), Value((b_24730 + 2.0))})}; invoke(t36003, NM(2), SITE(23051), t36004, uint32_t(1)); }); });
} else {
(void)({ const Value t36006 = l_24723; ({ const Value t36007[] = {Value(b_24730)}; invoke(t36006, NM(2), SITE(23052), t36007, uint32_t(1)); }); });
}
(void)(was_24726 = on14_24728);
}
}
}
} }
(void)(coasts_22127->v = ({ const Value t36008 = made(SHAPE(427), {s2_22035->v, l_24723, gaps_24724}); set(land2_22030->v, NM(1465), t36008, SITE(23053)); t36008; }));
}
}

water5_22129->v = Value(false);
inTunnel_22130->v = ({ const bool t36009 = !equal(get(st6_22015, NM(382), SITE(23054)), TX(1718)); !t36009 ? Value(t36009) : deep4_22039; });
bool rowsOnly_22131 = equal(get(st6_22015, NM(382), SITE(23055)), TX(1969));
if (((!truthy(inTunnel_22130->v) && !truthy(get(st6_22015, NM(1455), SITE(23056)))) && !rowsOnly_22131)) {
{
Value g_24736 = undefined;
(void)({ Value t36012 = c2_22012->v; ({ const Value t36011 = ({ const Value t36010[] = {get(L5_22070->v, NM(579), SITE(23057))}; call(G.css2_2554, undefined, t36010, uint32_t(1)); }); set(t36012, NM(27), t36011, SITE(23058)); t36011; }); });
(void)({ const Value t36013 = c2_22012->v; ({ const Value t36014[] = {get(box11_22013, NM(7), SITE(23059)), Value((num(yh_22045->v) - 1.0)), w_22017->v, Value(((num(bot_22046->v) - num(yh_22045->v)) + 1.0))}; invoke(t36013, NM(46), SITE(23060), t36014, uint32_t(4)); }); });
(void)({ Value t36015 = c2_22012->v; Value t36016 = get(box11_22013, NM(7), SITE(23061)); Value t36017 = get(box11_22013, NM(8), SITE(23062)); double t36018 = (num(yh_22045->v) - num(get(box11_22013, NM(8), SITE(23063)))); f2246(t36015, L5_22070->v, t36016, t36017, w_22017->v, t36018, Value(equal(get(st6_22015, NM(382), SITE(23064)), TX(1718)))); });
Value cx_24737 = ({ Value t36019 = get(box11_22013, NM(7), SITE(23065)); add(t36019, Value((num(w_22017->v) * 0.5))); }); Value turn9_24738 = Value(function(w2612, "turn9", 2, {Value(reinterpret_cast<uint64_t>(view10_22050), 0), st6_22015, Value(reinterpret_cast<uint64_t>(w_22017), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), cx_24737, Value(reinterpret_cast<uint64_t>(yh_22045), 0)}, 2));
Value space2_24739 = ({ const Value t36020 = get(L5_22070->v, NM(1464), SITE(23066)); truthy(t36020) ? t36020 : Value(0.0); }); Value faint_24740 = ({ const Value t36021[] = {({ const Value t36022[] = {L5_22070->v}; call(G.limitMag_2597, undefined, t36022, uint32_t(1)); }), Value(7.0), space2_24739}; call(G.mix3_265, undefined, t36021, uint32_t(3)); }); double clear2_24741 = ({ double t36030 = (num(space2_24739) * num(({ const Value t36023[] = {Value(1.5), Value(0.42), get(L5_22070->v, NM(576), SITE(23067))}; call(G.mix3_265, undefined, t36023, uint32_t(3)); }))); Jmax(t36030, ({ double t36029 = ({ double t36027 = ({ double t36026 = ({ Value t36025 = get(L5_22070->v, NM(607), SITE(23068)); (num(t36025) * (1.0 - num(({ const Value t36024[] = {get(here3_22040->v, NM(533), SITE(23069)), Value(0.1), Value(0.95)}; call(G.ease_267, undefined, t36024, uint32_t(3)); })))); }); (t36026 * (1.0 - (0.6 * num(get(here3_22040->v, NM(641), SITE(23070)))))); }); (t36027 * (1.0 - (0.45 * num(get(L5_22070->v, NM(606), SITE(23071)))))); }); (t36029 * (1.0 - num(({ const Value t36028[] = {get(L5_22070->v, NM(1246), SITE(23072)), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t36028, uint32_t(3)); })))); })); });
if ((clear2_24741 > 0.01)) {
{
Value q2_24747 = ({ const Value t36032 = G.drawRoad_7594; Value t36031 = get(t36032, NM(602), SITE(23073)); if (!truthy(t36031)) { t36031 = made(SHAPE(428), {listed({Value(9.0), Value(9.0), Value(0.0), Value(0.0)}), Value(array())}); set(t36032, NM(602), t36031, SITE(23074)); } t36031; }); Value at19_24748 = listed({get(sky3_22051->v, NM(771), SITE(23075)), view10_22050->v, w_22017->v, ({ Value t36033 = get(box11_22013, NM(7), SITE(23076)); add(t36033, Value((num(yh_22045->v) * 10000.0))); })});
if (truthy(({ const Value t36034 = at19_24748; ({ const Value t36035[] = {Value(function(w2613, "", 2, {q2_24747}, 2))}; invoke(t36034, NM(73), SITE(23077), t36035, uint32_t(1)); }); }))) {
{
(void)({ const Value t36036 = at19_24748; set(q2_24747, NM(81), t36036, SITE(23078)); t36036; });
(void)({ const double t36037 = 0.0; set(get(q2_24747, NM(117), SITE(23079)), NM(82), Value(t36037), SITE(23080)); t36037; });
for (Walk t36038(G.STARS_2640); t36038.next();) { const Value t36039 = listOf(t36038.now()); Value ra2_24751 = element(t36039, 0.0); Value de_24752 = element(t36039, 1.0); Value mag_24753 = element(t36039, 2.0);
{
Value a2_24754 = ({ const Value t36040[] = {Value(({ Value t36042 = get(sky3_22051->v, NM(771), SITE(23081)); (num(t36042) - ({ double t36041 = (num(ra2_24751) * 15.0); (t36041 * G.RAD8_2618); })); })), Value((num(de_24752) * G.RAD8_2618)), get(world_22014, NM(677), SITE(23082))}; call(G.altaz_1478, undefined, t36040, uint32_t(3)); });
if (less(get(a2_24754, NM(605), SITE(23083)), Value(0.02), 0)) {
continue;
}
Value p_24755 = ({ Value t36043 = get(a2_24754, NM(608), SITE(23084)); f2612(t36043, get(a2_24754, NM(605), SITE(23085)), view10_22050, st6_22015, w_22017, f3_22033, cx_24737, yh_22045); });
if (truthy(({ const Value t36048 = ({ const Value t36046 = ({ const Value t36045 = p_24755; !truthy(t36045) ? t36045 : Value(({ Value t36044 = element(p_24755, 0.0); less(t36044, get(box11_22013, NM(7), SITE(23086)), 1); })); }); !truthy(t36046) ? t36046 : Value(less(element(p_24755, 0.0), right2_22047->v, 0)); }); !truthy(t36048) ? t36048 : Value(({ Value t36047 = element(p_24755, 1.0); less(t36047, get(box11_22013, NM(8), SITE(23087)), 1); })); }))) {
(void)({ const Value t36049 = get(q2_24747, NM(117), SITE(23088)); ({ const Value t36050[] = {listed({element(p_24755, 0.0), element(p_24755, 1.0), Value(({ Value t36053 = ({ const Value t36051[] = {Value((1.06 - (num(mag_24753) * 0.155)))}; call(G.clamp4_264, undefined, t36051, uint32_t(1)); }); (num(t36053) * num(({ const Value t36052[] = {get(a2_24754, NM(605), SITE(23089)), Value(0.01), Value(0.16)}; call(G.ease_267, undefined, t36052, uint32_t(3)); }))); })), Value((less(mag_24753, Value(1.0), 0) ? 1.9 : (less(mag_24753, Value(2.3), 0) ? 1.5 : (less(mag_24753, Value(4.6), 0) ? 1.05 : 0.8)))), mag_24753})}; invoke(t36049, NM(2), SITE(23090), t36050, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t36054 = TX(1970); set(c2_22012->v, NM(27), t36054, SITE(23091)); t36054; });
for (Walk t36055(get(q2_24747, NM(117), SITE(23092))); t36055.next();) { const Value t36056 = listOf(t36055.now()); Value X_24756 = element(t36056, 0.0); Value Y2_24757 = element(t36056, 1.0); Value b_24758 = element(t36056, 2.0); Value r4_24759 = element(t36056, 3.0); Value mag_24760 = element(t36056, 4.0);
{
double a2_24761 = ({ double t36058 = (num(b_24758) * clear2_24741); (t36058 * num(({ const Value t36057[] = {Value(((num(faint_24740) - num(mag_24760)) / 1.6))}; call(G.clamp4_264, undefined, t36057, uint32_t(1)); }))); });
if ((a2_24761 < 0.02)) {
continue;
}
(void)({ const double t36059 = a2_24761; set(c2_22012->v, NM(30), Value(t36059), SITE(23093)); t36059; });
Value e_24762 = (truthy(space2_24739) ? Value((num(r4_24759) * 1.25)) : r4_24759);
(void)({ const Value t36060 = c2_22012->v; ({ const Value t36061[] = {Value((num(X_24756) - (num(e_24762) / 2.0))), Value((num(Y2_24757) - (num(e_24762) / 2.0))), e_24762, e_24762}; invoke(t36060, NM(46), SITE(23094), t36061, uint32_t(4)); }); });
}
}
(void)({ const double t36062 = 1.0; set(c2_22012->v, NM(30), Value(t36062), SITE(23095)); t36062; });
}
}

if (truthy(({ const bool t36063 = !truthy(get(get(world_22014, NM(104), SITE(23096)), NM(1064), SITE(23097))); !t36063 ? Value(t36063) : get(sky3_22051->v, NM(770), SITE(23098)); }))) {
for (Walk t36064(get(sky3_22051->v, NM(770), SITE(23099))); t36064.next();) { Value o_24782 = t36064.now();
{
if (less(get(o_24782, NM(605), SITE(23100)), Value(0.015), 0)) {
continue;
}
double a2_24783 = ({ double t36076 = ({ double t36074 = ({ double t36073 = ({ double t36071 = ({ double t36069 = (1.0 - (0.75 * num(({ const Value t36065[] = {sunEl_22052->v, Value((-4.0)), Value(6.0)}; call(G.ease_267, undefined, t36065, uint32_t(3)); })))); (t36069 * num(({ const Value t36066[] = {Value((({ Value t36068 = ({ const Value t36067[] = {L5_22070->v}; call(G.limitMag_2597, undefined, t36067, uint32_t(1)); }); (num(t36068) - num(get(o_24782, NM(773), SITE(23101)))); }) / 2.2))}; call(G.clamp4_264, undefined, t36066, uint32_t(1)); }))); }); (t36071 * (1.0 - num(({ const Value t36070[] = {get(here3_22040->v, NM(533), SITE(23102)), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t36070, uint32_t(3)); })))); }); (t36073 * (1.0 - num(({ const Value t36072[] = {get(L5_22070->v, NM(1246), SITE(23103)), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t36072, uint32_t(3)); })))); }); (t36074 * (1.0 - (0.5 * num(get(here3_22040->v, NM(641), SITE(23104)))))); }); (t36076 * num(({ const Value t36075[] = {get(o_24782, NM(605), SITE(23105)), Value(0.015), Value(0.09)}; call(G.ease_267, undefined, t36075, uint32_t(3)); }))); });
if ((a2_24783 < 0.03)) {
continue;
}
Value p_24784 = ({ Value t36077 = get(o_24782, NM(608), SITE(23106)); f2612(t36077, get(o_24782, NM(605), SITE(23107)), view10_22050, st6_22015, w_22017, f3_22033, cx_24737, yh_22045); });
if ((((!truthy(p_24784) || ({ Value t36078 = element(p_24784, 0.0); less(t36078, get(box11_22013, NM(7), SITE(23108)), 0); })) || less(element(p_24784, 0.0), right2_22047->v, 1)) || ({ Value t36079 = element(p_24784, 1.0); less(t36079, get(box11_22013, NM(8), SITE(23109)), 0); }))) {
continue;
}
Value r4_24785 = ({ const Value t36080[] = {Value((1.5 - (0.22 * num(get(o_24782, NM(773), SITE(23110)))))), Value(0.9), Value(2.3)}; call(G.clamp4_264, undefined, t36080, uint32_t(3)); });
if (less(get(o_24782, NM(773), SITE(23111)), Value((-1.5)), 0)) {
{
Value g2_24786 = ({ const Value t36081 = c2_22012->v; ({ const Value t36082[] = {element(p_24784, 0.0), element(p_24784, 1.0), Value(0.0), element(p_24784, 0.0), element(p_24784, 1.0), Value((num(r4_24785) * 5.0))}; invoke(t36081, NM(44), SITE(23112), t36082, uint32_t(6)); }); });
(void)({ const Value t36083 = g2_24786; ({ const Value t36084[] = {Value(0.0), ({ const Value t36085[] = {get(o_24782, NM(178), SITE(23113)), Value((0.34 * a2_24783))}; call(G.css2_2554, undefined, t36085, uint32_t(2)); })}; invoke(t36083, NM(45), SITE(23114), t36084, uint32_t(2)); }); });
(void)({ const Value t36086 = g2_24786; ({ const Value t36087[] = {Value(0.35), ({ const Value t36088[] = {get(o_24782, NM(178), SITE(23115)), Value((0.08 * a2_24783))}; call(G.css2_2554, undefined, t36088, uint32_t(2)); })}; invoke(t36086, NM(45), SITE(23116), t36087, uint32_t(2)); }); });
(void)({ const Value t36089 = g2_24786; ({ const Value t36090[] = {Value(1.0), ({ const Value t36091[] = {get(o_24782, NM(178), SITE(23117)), Value(0.0)}; call(G.css2_2554, undefined, t36091, uint32_t(2)); })}; invoke(t36089, NM(45), SITE(23118), t36090, uint32_t(2)); }); });
(void)({ const Value t36092 = g2_24786; set(c2_22012->v, NM(27), t36092, SITE(23119)); t36092; });
(void)({ const Value t36093 = c2_22012->v; ({ const Value t36094[] = {Value(({ Value t36095 = element(p_24784, 0.0); (num(t36095) - (num(r4_24785) * 5.0)); })), Value(({ Value t36096 = element(p_24784, 1.0); (num(t36096) - (num(r4_24785) * 5.0)); })), Value((num(r4_24785) * 10.0)), Value((num(r4_24785) * 10.0))}; invoke(t36093, NM(46), SITE(23120), t36094, uint32_t(4)); }); });
}
}
(void)({ Value t36099 = c2_22012->v; ({ const Value t36098 = ({ const Value t36097[] = {get(o_24782, NM(178), SITE(23121)), Value(a2_24783)}; call(G.css2_2554, undefined, t36097, uint32_t(2)); }); set(t36099, NM(27), t36098, SITE(23122)); t36098; }); });
(void)({ const Value t36100 = c2_22012->v; invoke(t36100, NM(119), SITE(23123), nullptr, uint32_t(0)); });
(void)({ const Value t36101 = c2_22012->v; ({ const Value t36102[] = {element(p_24784, 0.0), element(p_24784, 1.0), Value((num(r4_24785) * 0.62)), Value(0.0), Value(G.TAU35_2617)}; invoke(t36101, NM(275), SITE(23124), t36102, uint32_t(5)); }); });
(void)({ const Value t36103 = c2_22012->v; invoke(t36103, NM(204), SITE(23125), nullptr, uint32_t(0)); });
}
}
}
if (less(sunEl_22052->v, Value((-3.4)), 1)) {
(void)({ Value t36107 = get(sky3_22051->v, NM(575), SITE(23126)); f2614(t36107, ({ Value t36106 = ({ const Value t36104[] = {Value(5.5), Value(8.5), get(L5_22070->v, NM(863), SITE(23127))}; call(G.mix3_265, undefined, t36104, uint32_t(3)); }); (num(t36106) * num(({ const Value t36105[] = {Value(1.0), Value((num(k_22032->v) / 11.0)), Value(0.6)}; call(G.mix3_265, undefined, t36105, uint32_t(3)); }))); }), undefined, turn9_24738, box11_22013, k_22032, here3_22040, L5_22070, world_22014, sunEl_22052, c2_22012, view10_22050, st6_22015, w_22017, f3_22033, cx_24737, yh_22045, RG_22026, ra_22065, rt_22067, rb_22066); });
}
if (!truthy(get(get(world_22014, NM(104), SITE(23128)), NM(1064), SITE(23129)))) {
(void)f2614(get(sky3_22051->v, NM(606), SITE(23130)), 5.2, Value(true), turn9_24738, box11_22013, k_22032, here3_22040, L5_22070, world_22014, sunEl_22052, c2_22012, view10_22050, st6_22015, w_22017, f3_22033, cx_24737, yh_22045, RG_22026, ra_22065, rt_22067, rb_22066);
}
(void)f2262(world_22014, view10_22050, c2_22012, L5_22070, box11_22013, right2_22047, w_22017, yh_22045, f3_22033, dz_22025, s2_22035, st6_22015, time_22027, here__22068, sky3_22051, sunX_22054, sunEl_22052, carX_22043, here3_22040, k_22032, PX_22048, PY_22049, H0_22042);
(void)({ Value t36109 = made(SHAPE(429), {c2_22012->v, G.css2_2554, G.mixc3_2555, L5_22070->v, box11_22013, right2_22047->v, yh_22045->v, f3_22033->v, here3_22040->v, world_22014, st6_22015, time_22027->v, s2_22035->v, sky3_22051->v, view10_22050->v}); f1974(t36109, ({ const Value t36108[] = {world_22014}; call(G.heavenOf_2335, undefined, t36108, uint32_t(1)); })); });
(void)({ Value t36111; t36111 = ({ const Value t36112 = WX_22071->v; if (t36112.none()) goto L36110; ({ const Value t36113[] = {made(SHAPE(430), {c2_22012->v, box11_22013, right2_22047->v, f3_22033->v, s2_22035->v, st6_22015, G.css2_2554, G.mixc3_2555, L5_22070->v, yh_22045->v, here3_22040->v, PX_22048->v, line10_22109->v, G.WHITE10_2631})}; invoke(t36112, NM(602), SITE(23131), t36113, uint32_t(1)); }); }); L36110: t36111; });
(void)f2270(turn9_24738, clear2_24741, time_22027, world_22014, view10_22050, here3_22040, box11_22013, w_22017, f3_22033, st6_22015, yh_22045, L5_22070, c2_22012, h4_22018);
(void)({ Value t36115; t36115 = ({ const Value t36116 = get(world_22014, NM(104), SITE(23132)); const Value t36117 = get(t36116, NM(1466), SITE(23133)); if (t36117.none()) goto L36114; ({ const Value t36118[] = {made(SHAPE(431), {c2_22012->v, G.css2_2554, G.mixc3_2555, L5_22070->v, box11_22013, right2_22047->v, yh_22045->v, turn9_24738, sky3_22051->v, Value(clear2_24741), time_22027->v, here3_22040->v, world_22014, s2_22035->v, f3_22033->v, PX_22048->v, PY_22049->v, st6_22015})}; call(t36117, t36116, t36118, uint32_t(1)); }); }); L36114: t36115; });
(void)(water5_22129->v = Value(f2274(w_22017, f3_22033, seaAt_22126, s2_22035, world_22014, L5_22070, here3_22040, c2_22012, yh_22045, bot_22046, box11_22013, sunEl_22052, right2_22047, k_22032, pale2_22108, view10_22050, st6_22015, sky3_22051, PX_22048, PY_22049, dz_22025, time_22027, WX_22071, H0_22042, carX_22043)));
(void)f2272(turn9_24738, sky3_22051, here3_22040, L5_22070, sunEl_22052, world_22014, s2_22035, st6_22015, f3_22033, c2_22012);
Value bolt2_24743 = f2259(world_22014, land2_22030->v, time_22027->v, here3_22040->v);
if (truthy(bolt2_24743)) {
{
double lum2_24787 = ({ Value t36119 = get(bolt2_24743, NM(152), SITE(23134)); (num(t36119) * (1.0 - (num(get(bolt2_24743, NM(1450), SITE(23135))) / 11000.0))); });
(void)({ Value t36122 = c2_22012->v; ({ const Value t36121 = ({ const Value t36120[] = {listed({Value(206.0), Value(216.0), Value(236.0)}), Value((0.42 * lum2_24787))}; call(G.css2_2554, undefined, t36120, uint32_t(2)); }); set(t36122, NM(27), t36121, SITE(23136)); t36121; }); });
(void)({ const Value t36123 = c2_22012->v; ({ const Value t36124[] = {get(box11_22013, NM(7), SITE(23137)), get(box11_22013, NM(8), SITE(23138)), w_22017->v, h4_22018}; invoke(t36123, NM(46), SITE(23139), t36124, uint32_t(4)); }); });
if (less(get(bolt2_24743, NM(1450), SITE(23140)), Value(5200.0), 0)) {
{
Value X_24788 = ({ Value t36125 = get(box11_22013, NM(7), SITE(23141)); add(t36125, Value(((0.08 + (0.84 * num(get(bolt2_24743, NM(81), SITE(23142))))) * num(w_22017->v)))); }); Value Y2_24789 = get(box11_22013, NM(8), SITE(23143));
double foot8_24790 = (num(yh_22045->v) - 3.0);
(void)({ const Value t36126 = c2_22012->v; invoke(t36126, NM(119), SITE(23144), nullptr, uint32_t(0)); });
(void)({ const Value t36127 = c2_22012->v; ({ const Value t36128[] = {X_24788, Y2_24789}; invoke(t36127, NM(326), SITE(23145), t36128, uint32_t(2)); }); });
{ double i_24791 = 1.0;
for (; less(Y2_24789, Value(foot8_24790), 0); (i_24791 = (i_24791 + 1.0))) {
{
(void)(X_24788 = ({ Value t36131 = X_24788; add(t36131, Value(((num(({ const Value t36130[] = {get(world_22014, NM(492), SITE(23146)), Value(1310.0), get(bolt2_24743, NM(126), SITE(23147)), Value(i_24791)}; call(G.hash_268, undefined, t36130, uint32_t(4)); })) - 0.5) * 16.0))); }));
(void)(Y2_24789 = ({ Value t36133 = Y2_24789; add(t36133, Value((5.0 + (7.0 * num(({ const Value t36132[] = {get(world_22014, NM(492), SITE(23148)), Value(1311.0), get(bolt2_24743, NM(126), SITE(23149)), Value(i_24791)}; call(G.hash_268, undefined, t36132, uint32_t(4)); })))))); }));
(void)({ const Value t36134 = c2_22012->v; ({ const Value t36135[] = {X_24788, Value(Jmin(num(Y2_24789), foot8_24790))}; invoke(t36134, NM(276), SITE(23150), t36135, uint32_t(2)); }); });
if (less(({ const Value t36136[] = {get(world_22014, NM(492), SITE(23151)), Value(1312.0), get(bolt2_24743, NM(126), SITE(23152)), Value(i_24791)}; call(G.hash_268, undefined, t36136, uint32_t(4)); }), Value(0.22), 0)) {
{
double d_24792 = (less(({ const Value t36137[] = {get(world_22014, NM(492), SITE(23153)), Value(1313.0), get(bolt2_24743, NM(126), SITE(23154)), Value(i_24791)}; call(G.hash_268, undefined, t36137, uint32_t(4)); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t36138 = c2_22012->v; ({ const Value t36139[] = {add(X_24788, Value((d_24792 * 9.0))), add(Y2_24789, Value(7.0))}; invoke(t36138, NM(276), SITE(23155), t36139, uint32_t(2)); }); });
(void)({ const Value t36140 = c2_22012->v; ({ const Value t36141[] = {add(X_24788, Value((d_24792 * 13.0))), add(Y2_24789, Value(15.0))}; invoke(t36140, NM(276), SITE(23156), t36141, uint32_t(2)); }); });
(void)({ const Value t36142 = c2_22012->v; ({ const Value t36143[] = {X_24788, Y2_24789}; invoke(t36142, NM(326), SITE(23157), t36143, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t36144 = TX(225); set(c2_22012->v, NM(303), t36144, SITE(23158)); t36144; });
(void)({ Value t36147 = c2_22012->v; ({ const Value t36146 = ({ const Value t36145[] = {listed({Value(190.0), Value(206.0), Value(240.0)}), Value((0.35 * num(get(bolt2_24743, NM(152), SITE(23159)))))}; call(G.css2_2554, undefined, t36145, uint32_t(2)); }); set(t36147, NM(289), t36146, SITE(23160)); t36146; }); });
(void)({ const double t36148 = 4.0; set(c2_22012->v, NM(290), Value(t36148), SITE(23161)); t36148; });
(void)({ const Value t36149 = c2_22012->v; invoke(t36149, NM(291), SITE(23162), nullptr, uint32_t(0)); });
(void)({ Value t36152 = c2_22012->v; ({ const Value t36151 = ({ const Value t36150[] = {listed({Value(244.0), Value(247.0), Value(255.0)}), Value((0.95 * num(get(bolt2_24743, NM(152), SITE(23163)))))}; call(G.css2_2554, undefined, t36150, uint32_t(2)); }); set(t36152, NM(289), t36151, SITE(23164)); t36151; }); });
(void)({ const double t36153 = 1.2; set(c2_22012->v, NM(290), Value(t36153), SITE(23165)); t36153; });
(void)({ const Value t36154 = c2_22012->v; invoke(t36154, NM(291), SITE(23166), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
if ((!truthy(get(st6_22015, NM(1455), SITE(23167))) && !rowsOnly_22131)) {
{
(void)({ Value t36157 = c2_22012->v; ({ const Value t36156 = ({ const Value t36155[] = {listed({Value(11.0), Value(13.0), Value(15.0)})}; call(G.css2_2554, undefined, t36155, uint32_t(1)); }); set(t36157, NM(27), t36156, SITE(23168)); t36156; }); });
(void)({ const Value t36158 = c2_22012->v; ({ const Value t36159[] = {get(box11_22013, NM(7), SITE(23169)), get(box11_22013, NM(8), SITE(23170)), w_22017->v, h4_22018}; invoke(t36158, NM(46), SITE(23171), t36159, uint32_t(4)); }); });
}
}
}
if (equal(get(st6_22015, NM(382), SITE(23172)), TX(1718))) {
{
(void)({ Value t36161; t36161 = ({ const Value t36162 = get(world_22014, NM(104), SITE(23173)); const Value t36163 = get(t36162, NM(1467), SITE(23174)); if (t36163.none()) goto L36160; ({ const Value t36164[] = {made(SHAPE(432), {c2_22012->v, G.css2_2554, G.mixc3_2555, L5_22070->v, here3_22040->v, yh_22045->v, box11_22013, world_22014, s2_22035->v})}; call(t36163, t36162, t36164, uint32_t(1)); }); }); L36160: t36161; });
(void)({ const Value t36165 = c2_22012->v; invoke(t36165, NM(40), SITE(23175), nullptr, uint32_t(0)); });
return made(SHAPE(433), {L5_22070->v, here3_22040->v, view10_22050->v, f3_22033->v, yh_22045->v});
}
}
seaNow_22138->v = Value((f2586(ra_22065->v, RG_22026) || (f2586(rb_22066->v, RG_22026) && less(rt_22067->v, Value(0.0), 1)))); Value lane3_22139 = ({ const Value t36166 = world_22014; ({ const Value t36167[] = {s2_22035->v}; invoke(t36166, NM(685), SITE(23176), t36167, uint32_t(1)); }); }); FARS2_22143->v = f2615(s2_22035->v, world_22014); motor_22144->v = Value(less(FARS2_22143->v, Value(41.0), 1));
Value DIRTY_22145 = ({ const Value t36169 = G.drawRoad_7594; Value t36168 = get(t36169, NM(1468), SITE(23177)); if (!truthy(t36168)) { t36168 = ({ const Value t36170[] = {Value(400.0)}; construct(global(NM(77), SITE(23179)), t36170, uint32_t(1)); }); set(t36169, NM(1468), t36168, SITE(23178)); } t36168; }); Value BLIND_22146 = ({ const Value t36172 = G.drawRoad_7594; Value t36171 = get(t36172, NM(1469), SITE(23180)); if (!truthy(t36171)) { t36171 = ({ const Value t36173[] = {Value(400.0)}; construct(global(NM(77), SITE(23182)), t36173, uint32_t(1)); }); set(t36172, NM(1469), t36171, SITE(23181)); } t36171; }); double dX_22147 = 1.6; X0_22148->v = Value((std::floor(((num(s2_22035->v) - (({ double t36174 = ((num(carX_22043->v) - num(get(box11_22013, NM(7), SITE(23183)))) + 6.0); (t36174 * num(add(Value(G.MOST10_2629), dz_22025->v))); }) / num(f3_22033->v))) / dX_22147)) * dX_22147)); X1_22149->v = add(s2_22035->v, Value((({ double t36175 = ((num(right2_22047->v) - num(carX_22043->v)) + 6.0); (t36175 * num(add(Value(G.MOST10_2629), dz_22025->v))); }) / num(f3_22033->v)))); double M7_22150 = Jmin(398.0, std::ceil(((num(X1_22149->v) - num(X0_22148->v)) / dX_22147))); Value P15_22151 = ({ const Value t36177 = G.drawRoad_7594; Value t36176 = get(t36177, NM(124), SITE(23184)); if (!truthy(t36176)) { t36176 = ({ const Value t36178[] = {Value(400.0)}; construct(global(NM(205), SITE(23186)), t36178, uint32_t(1)); }); set(t36177, NM(124), t36176, SITE(23185)); } t36176; }); Value V5_22152 = ({ const Value t36180 = G.drawRoad_7594; Value t36179 = get(t36180, NM(296), SITE(23187)); if (!truthy(t36179)) { t36179 = ({ const Value t36181[] = {Value(400.0)}; construct(global(NM(205), SITE(23189)), t36181, uint32_t(1)); }); set(t36180, NM(296), t36179, SITE(23188)); } t36179; }); Value A3_22153 = ({ const Value t36183 = G.drawRoad_7594; Value t36182 = get(t36183, NM(1410), SITE(23190)); if (!truthy(t36182)) { t36182 = ({ const Value t36184[] = {Value(400.0)}; construct(global(NM(205), SITE(23192)), t36184, uint32_t(1)); }); set(t36183, NM(1410), t36182, SITE(23191)); } t36182; }); Value N__22154 = ({ const Value t36186 = G.drawRoad_7594; Value t36185 = get(t36186, NM(1470), SITE(23193)); if (!truthy(t36185)) { t36185 = ({ const Value t36187[] = {Value(400.0)}; construct(global(NM(205), SITE(23195)), t36187, uint32_t(1)); }); set(t36186, NM(1470), t36185, SITE(23194)); } t36185; });
LIT6_22155->v = Value((((!truthy(get(st6_22015, NM(1455), SITE(23198))) && less(get(L5_22070->v, NM(65), SITE(23199)), Value(0.05), 1)) && less(glare2_22087->v, Value(0.01), 1)) ? ({ double t36189 = (1.0 - (0.5 * num(get(L5_22070->v, NM(1246), SITE(23196))))); (t36189 * num(({ const Value t36188[] = {get(L5_22070->v, NM(65), SITE(23197)), Value(0.2), Value(0.6)}; call(G.ease_267, undefined, t36188, uint32_t(3)); }))); }) : 0.0));

Value Q__22161 = ({ const Value t36191 = G.drawRoad_7594; Value t36190 = get(t36191, NM(1471), SITE(23200)); if (!truthy(t36190)) { t36190 = Value(array()); set(t36191, NM(1471), t36190, SITE(23201)); } t36190; });
{ double i_24812 = 0.0;
for (; (i_24812 <= M7_22150); (i_24812 = (i_24812 + 1.0))) {
{
double X_24813 = num(add(X0_22148->v, Value((i_24812 * dX_22147)))); Value q2_24814 = ({ double t36196 = i_24812; ({ const Value t36195 = ({ const Value t36193 = world_22014; ({ const Value t36194[] = {Value(X_24813)}; invoke(t36193, NM(497), SITE(23202), t36194, uint32_t(1)); }); }); put(Q__22161, Value(t36196), t36195); t36195; }); });
(void)({ double t36200 = i_24812; ({ const Value t36199 = ({ const Value t36197 = world_22014; ({ const Value t36198[] = {Value(X_24813)}; invoke(t36197, NM(42), SITE(23203), t36198, uint32_t(1)); }); }); put(P15_22151, Value(t36200), t36199); t36199; }); });
(void)({ double t36204 = i_24812; ({ const Value t36203 = ({ const Value t36201 = land2_22030->v; ({ const Value t36202[] = {Value(X_24813), Value(30.0)}; invoke(t36201, NM(599), SITE(23204), t36202, uint32_t(2)); }); }); put(V5_22152, Value(t36204), t36203); t36203; }); });
(void)({ double t36207 = i_24812; ({ const Value t36206 = ({ const Value t36205[] = {q2_24814}; call(G.farOf_299, undefined, t36205, uint32_t(1)); }); put(A3_22153, Value(t36207), t36206); t36206; }); });
(void)({ double t36210 = i_24812; ({ const Value t36209 = ({ const Value t36208[] = {q2_24814}; call(G.nearOf_298, undefined, t36208, uint32_t(1)); }); put(N__22154, Value(t36210), t36209); t36209; }); });
}
} }
(void)({ const double t36211 = (M7_22150 + 1.0); set(Q__22161, NM(82), Value(t36211), SITE(23205)); t36211; });
Value FRONT4_22162 = add(element(A3_22153, double(i32(M7_22150) >> (u32(1.0) & 31))), Value(5.0));

(void)f2622(inTunnel_22130->v, L5_22070, c2_22012, st6_22015, w_22017);
near15_22164->v = ({ const Value t36212 = world_22014; ({ const Value t36213[] = {Value((num(X0_22148->v) - 2300.0)), add(X1_22149->v, Value(2300.0))}; invoke(t36212, NM(100), SITE(23206), t36213, uint32_t(2)); }); }); Value bridges_22165 = ({ const Value t36214 = near15_22164->v; ({ const Value t36215[] = {Value(function(w2623, "", 1, {Value(reinterpret_cast<uint64_t>(X1_22149), 0), Value(reinterpret_cast<uint64_t>(X0_22148), 0)}, 2))}; invoke(t36214, NM(70), SITE(23207), t36215, uint32_t(1)); }); }); tunnels_22166->v = ({ const Value t36216 = near15_22164->v; ({ const Value t36217[] = {Value(function(w2624, "", 1, {Value(reinterpret_cast<uint64_t>(X1_22149), 0), Value(reinterpret_cast<uint64_t>(X0_22148), 0)}, 2))}; invoke(t36216, NM(70), SITE(23208), t36217, uint32_t(1)); }); }); stations_22167->v = ({ const Value t36218 = near15_22164->v; ({ const Value t36219[] = {Value(function(w2625, "", 1, {}, 2))}; invoke(t36218, NM(70), SITE(23209), t36219, uint32_t(1)); }); }); stop2_22168->v = ({ const Value t36222 = ({ const Value t36220 = stations_22167->v; ({ const Value t36221[] = {Value(function(w2626, "", 1, {Value(reinterpret_cast<uint64_t>(X1_22149), 0), Value(reinterpret_cast<uint64_t>(X0_22148), 0)}, 2))}; invoke(t36220, NM(208), SITE(23210), t36221, uint32_t(1)); }); }); truthy(t36222) ? t36222 : null; });
blocked_22170->v = Value(function(w2628, "blocked", 1, {Value(reinterpret_cast<uint64_t>(tunnels_22166), 0), Value(reinterpret_cast<uint64_t>(stations_22167), 0)}, 2)); clearOf_22171->v = Value(function(w2629, "clearOf", 2, {Value(reinterpret_cast<uint64_t>(near15_22164), 0)}, 2));
Value cuts2_22172 = (truthy(inTunnel_22130->v) ? Value(array()) : ({ const Value t36223 = land2_22030->v; ({ const Value t36224[] = {Value((num(X0_22148->v) - 20.0)), add(X1_22149->v, Value(20.0))}; invoke(t36223, NM(1472), SITE(23211), t36224, uint32_t(2)); }); }));
{
Value list5_24831 = get(land2_22030->v, NM(1473), SITE(23212));
for (Walk t36225(({ const Value t36226 = get(land2_22030->v, NM(461), SITE(23213)); truthy(t36226) ? t36226 : Value(array()); })); t36225.next();) { Value q2_24832 = t36225.now();
{
Value what_24833 = ({ const Value t36231 = ({ Value t36227 = G.VOICE2_2675; element(t36227, get(q2_24832, NM(91), SITE(23214))); }); truthy(t36231) ? t36231 : ({ Value t36229; t36229 = ({ const Value t36230 = get(get(world_22014, NM(104), SITE(23215)), NM(1474), SITE(23216)); if (t36230.none()) goto L36228; element(t36230, get(q2_24832, NM(91), SITE(23217))); }); L36228: t36229; }); });
if (((!truthy(what_24833) || (std::fabs((num(get(q2_24832, NM(103), SITE(23218))) - num(s2_22035->v))) > 85.0)) || less(get(L5_22070->v, NM(65), SITE(23219)), Value(0.6), 1))) {
continue;
}
Value t_24834 = ({ const Value t36232 = list5_24831; ({ const Value t36233[] = {get(q2_24832, NM(495), SITE(23220))}; invoke(t36232, NM(75), SITE(23221), t36233, uint32_t(1)); }); });
if (equal(t_24834, ({ 0.0; undefined; }))) {
{
if (less(get(list5_24831, NM(111), SITE(23222)), Value(60.0), 1)) {
(void)({ const Value t36234 = list5_24831; invoke(t36234, NM(530), SITE(23223), nullptr, uint32_t(0)); });
}
(void)({ const Value t36235 = list5_24831; ({ const Value t36236[] = {get(q2_24832, NM(495), SITE(23224)), add(time_22027->v, Value((6.0 * num(({ const Value t36237[] = {get(q2_24832, NM(495), SITE(23225)), Value((num(time_22027->v) * 10.0))}; call(G.hash_268, undefined, t36237, uint32_t(2)); })))))}; invoke(t36235, NM(76), SITE(23226), t36236, uint32_t(2)); }); });
}
} else {
if (less(time_22027->v, t_24834, 1)) {
{
(void)({ const Value t36238 = list5_24831; ({ const Value t36239[] = {get(q2_24832, NM(495), SITE(23227)), ({ Value t36241 = add(time_22027->v, Value(3.0)); add(t36241, Value((14.0 * num(({ const Value t36240[] = {get(q2_24832, NM(495), SITE(23228)), Value((num(time_22027->v) * 10.0))}; call(G.hash_268, undefined, t36240, uint32_t(2)); }))))); })}; invoke(t36238, NM(76), SITE(23229), t36239, uint32_t(2)); }); });
if (less(lengthOf(get(land2_22030->v, NM(1449), SITE(23230)), SITE(23231)), Value(12.0), 0)) {
(void)({ const Value t36242 = get(land2_22030->v, NM(1449), SITE(23232)); ({ const Value t36243[] = {made(SHAPE(422), {what_24833, get(q2_24832, NM(493), SITE(23233)), ({ const Value t36244[] = {Value(((num(get(q2_24832, NM(103), SITE(23234))) - num(s2_22035->v)) / 40.0)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t36244, uint32_t(3)); })})}; invoke(t36242, NM(2), SITE(23235), t36243, uint32_t(1)); }); });
}
}
}
}
}
}
}
Value lakes2_22174 = (truthy(({ const Value t36255 = inTunnel_22130->v; truthy(t36255) ? t36255 : get(get(world_22014, NM(104), SITE(23243)), NM(1064), SITE(23244)); })) ? Value(array()) : ({ const Value t36253 = ({ const Value t36247 = ({ const Value t36245 = get(land2_22030->v, NM(615), SITE(23236)); ({ const Value t36246[] = {Value((num(X0_22148->v) - 200.0)), add(X1_22149->v, Value(200.0))}; invoke(t36245, NM(100), SITE(23237), t36246, uint32_t(2)); }); }); ({ const Value t36248[] = {({ const Value t36251 = ({ const Value t36249 = get(land2_22030->v, NM(615), SITE(23238)); ({ const Value t36250[] = {Value((num(s2_22035->v) - 14000.0)), add(s2_22035->v, Value(14000.0))}; invoke(t36249, NM(100), SITE(23239), t36250, uint32_t(2)); }); }); ({ const Value t36252[] = {Value(function(w2631, "", 1, {}, 2))}; invoke(t36251, NM(70), SITE(23240), t36252, uint32_t(1)); }); })}; invoke(t36247, NM(358), SITE(23241), t36248, uint32_t(1)); }); }); ({ const Value t36254[] = {Value(function(w2632, "", 3, {Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(carX_22043), 0), box11_22013, Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(right2_22047), 0)}, 2))}; invoke(t36253, NM(70), SITE(23242), t36254, uint32_t(1)); }); }));
(void)({ const double t36256 = 0.0; set(get(land2_22030->v, NM(610), SITE(23245)), NM(82), Value(t36256), SITE(23246)); t36256; });
Value held6_22175 = ({ const Value t36260 = ({ const bool t36257 = !truthy(inTunnel_22130->v); !t36257 ? Value(t36257) : water5_22129->v; }); !truthy(t36260) ? t36260 : ({ const Value t36258 = listed({ra_22065->v, rb_22066->v}); ({ const Value t36259[] = {Value(function(w2633, "", 1, {Value(reinterpret_cast<uint64_t>(RG_22026), 0)}, 2))}; invoke(t36258, NM(208), SITE(23247), t36259, uint32_t(1)); }); }); });
Value small11_22176 = ({ const Value t36261 = (truthy(inTunnel_22130->v) ? Value(array()) : f2432(s2_22035, world_22014, RG_22026, land2_22030, motor_22144, PX_22048, box11_22013, f3_22033, dz_22025, right2_22047, clearOf_22171, L5_22070, white2_22064, here3_22040, bare6_22061, autumn2_22060, sunEl_22052, doy_22059, rested_22231, carX_22043, near15_22164, cuts2_22172, rill_22094, seaNow_22138)); set(land2_22030->v, NM(461), t36261, SITE(23248)); t36261; }); Value air_22177 = ({ const Value t36262 = get(land2_22030->v, NM(756), SITE(23249)); ({ const Value t36263[] = {made(SHAPE(434), {s2_22035->v, vel_22021->v, time_22027->v, get(L5_22070->v, NM(65), SITE(23250)), get(here3_22040->v, NM(489), SITE(23251)), get(here3_22040->v, NM(578), SITE(23252)), H0_22042->v, Value(((num(carX_22043->v) - num(get(box11_22013, NM(7), SITE(23253)))) / num(f3_22033->v))), Value(((num(right2_22047->v) - num(carX_22043->v)) / num(f3_22033->v))), Value((1.0 - num(bare6_22061->v))), autumn2_22060->v})}; invoke(t36262, NM(681), SITE(23254), t36263, uint32_t(1)); }); }); Value things21_22178 = (truthy(({ const Value t36282 = inTunnel_22130->v; truthy(t36282) ? t36282 : Value(rowsOnly_22131); })) ? Value(array()) : ({ const Value t36280 = ({ const Value t36270 = ({ const Value t36268 = ({ const Value t36266 = ({ const Value t36264 = world_22014; ({ const Value t36265[] = {Value((num(s2_22035->v) - 9000.0)), add(s2_22035->v, Value(16000.0)), TX(616)}; invoke(t36264, NM(100), SITE(23255), t36265, uint32_t(3)); }); }); ({ const Value t36267[] = {Value(function(w2634, "", 1, {Value(reinterpret_cast<uint64_t>(land2_22030), 0), Value(reinterpret_cast<uint64_t>(eye5_22041), 0)}, 2))}; invoke(t36266, NM(16), SITE(23256), t36267, uint32_t(1)); }); }); ({ const Value t36269[] = {Value(function(w2635, "", 1, {Value(reinterpret_cast<uint64_t>(PX_22048), 0), world_22014, Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), box11_22013, Value(reinterpret_cast<uint64_t>(right2_22047), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(carX_22043), 0)}, 2))}; invoke(t36268, NM(70), SITE(23257), t36269, uint32_t(1)); }); }); ({ const Value t36271[] = {({ const Value t36272 = small11_22176; ({ const Value t36273[] = {Value(function(w2636, "", 1, {}, 2))}; invoke(t36272, NM(70), SITE(23258), t36273, uint32_t(1)); }); }), ({ const Value t36274 = air_22177; ({ const Value t36275[] = {made(SHAPE(435), {c2_22012->v, G.css2_2554, G.mixc3_2555, L5_22070->v, PX_22048->v, PY_22049->v, f3_22033->v, dz_22025->v, time_22027->v, here3_22040->v, line10_22109->v})}; invoke(t36274, NM(1476), SITE(23259), t36275, uint32_t(1)); }); }), (truthy(WX_22071->v) ? ({ const Value t36276 = WX_22071->v; ({ const Value t36277[] = {f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120)}; invoke(t36276, NM(1477), SITE(23260), t36277, uint32_t(1)); }); }) : Value(array())), ({ const Value t36278 = lakes2_22174; ({ const Value t36279[] = {Value(function(w2637, "", 1, {st6_22015, Value(reinterpret_cast<uint64_t>(keep4_22124), 0), Value(reinterpret_cast<uint64_t>(big4_22117), 0), Value(reinterpret_cast<uint64_t>(turn8_22029), 0), Value(reinterpret_cast<uint64_t>(sunX_22054), 0), Value(reinterpret_cast<uint64_t>(view10_22050), 0), Value(reinterpret_cast<uint64_t>(along4_22244), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22130), 0), Value(reinterpret_cast<uint64_t>(c2_22012), 0), box11_22013, Value(reinterpret_cast<uint64_t>(right2_22047), 0), world_22014, Value(reinterpret_cast<uint64_t>(land2_22030), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(v_22022), 0), Value(reinterpret_cast<uint64_t>(vel_22021), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(k_22032), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(PX_22048), 0), Value(reinterpret_cast<uint64_t>(PY_22049), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(bot_22046), 0), Value(reinterpret_cast<uint64_t>(X0_22148), 0), Value(reinterpret_cast<uint64_t>(X1_22149), 0), Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(line10_22109), 0), Value(reinterpret_cast<uint64_t>(pale2_22108), 0), Value(reinterpret_cast<uint64_t>(white2_22064), 0), Value(reinterpret_cast<uint64_t>(here3_22040), 0), Value(reinterpret_cast<uint64_t>(here__22068), 0), Value(reinterpret_cast<uint64_t>(time_22027), 0), Value(reinterpret_cast<uint64_t>(sky3_22051), 0), Value(reinterpret_cast<uint64_t>(lamps4_22083), 0), Value(reinterpret_cast<uint64_t>(lampK_22080), 0), Value(reinterpret_cast<uint64_t>(glare2_22087), 0), Value(reinterpret_cast<uint64_t>(thick_22089), 0), Value(reinterpret_cast<uint64_t>(win3_22092), 0), Value(reinterpret_cast<uint64_t>(hour_22088), 0), Value(reinterpret_cast<uint64_t>(dew_22116), 0), Value(reinterpret_cast<uint64_t>(doy_22059), 0), Value(reinterpret_cast<uint64_t>(sunEl_22052), 0), Value(reinterpret_cast<uint64_t>(bare6_22061), 0), Value(reinterpret_cast<uint64_t>(autumn2_22060), 0), Value(reinterpret_cast<uint64_t>(snow2_22062), 0), Value(reinterpret_cast<uint64_t>(ra_22065), 0), Value(reinterpret_cast<uint64_t>(rb_22066), 0), Value(reinterpret_cast<uint64_t>(rt_22067), 0), Value(reinterpret_cast<uint64_t>(RG_22026), 0), Value(reinterpret_cast<uint64_t>(now4_22095), 0), Value(reinterpret_cast<uint64_t>(own9_22020), 0), Value(reinterpret_cast<uint64_t>(len3_22031), 0), Value(reinterpret_cast<uint64_t>(water5_22129), 0), Value(reinterpret_cast<uint64_t>(seaNow_22138), 0), Value(reinterpret_cast<uint64_t>(FARS2_22143), 0), Value(reinterpret_cast<uint64_t>(motor_22144), 0), Value(reinterpret_cast<uint64_t>(tone3_22113), 0), Value(reinterpret_cast<uint64_t>(across4_22196), 0), Value(reinterpret_cast<uint64_t>(airy2_22111), 0), Value(reinterpret_cast<uint64_t>(frost_22103), 0), Value(reinterpret_cast<uint64_t>(dry6_22104), 0), Value(reinterpret_cast<uint64_t>(ground8_22106), 0), Value(reinterpret_cast<uint64_t>(rock3_22107), 0), Value(reinterpret_cast<uint64_t>(smear_22114), 0), Value(reinterpret_cast<uint64_t>(ride6_22281), 0), Value(reinterpret_cast<uint64_t>(veh_22283), 0), Value(reinterpret_cast<uint64_t>(folk4_22237), 0), Value(reinterpret_cast<uint64_t>(lives_22233), 0), Value(reinterpret_cast<uint64_t>(herd_22241), 0), Value(reinterpret_cast<uint64_t>(animal_22239), 0), Value(reinterpret_cast<uint64_t>(stroll2_22238), 0), Value(reinterpret_cast<uint64_t>(looks_22236), 0), Value(reinterpret_cast<uint64_t>(dust2_22242), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22243), 0), Value(reinterpret_cast<uint64_t>(headlamp_22285), 0), Value(reinterpret_cast<uint64_t>(near15_22164), 0), Value(reinterpret_cast<uint64_t>(clearOf_22171), 0), Value(reinterpret_cast<uint64_t>(kit__22120), 0)}, 2))}; invoke(t36278, NM(16), SITE(23261), t36279, uint32_t(1)); }); }), (truthy(held6_22175) ? listed({made(SHAPE(436), {Value(1490.0), Value(function(w2639, "draw", 0, {rill_22094, st6_22015, Value(reinterpret_cast<uint64_t>(keep4_22124), 0), Value(reinterpret_cast<uint64_t>(big4_22117), 0), Value(reinterpret_cast<uint64_t>(turn8_22029), 0), Value(reinterpret_cast<uint64_t>(sunX_22054), 0), Value(reinterpret_cast<uint64_t>(view10_22050), 0), Value(reinterpret_cast<uint64_t>(along4_22244), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22130), 0), Value(reinterpret_cast<uint64_t>(c2_22012), 0), box11_22013, Value(reinterpret_cast<uint64_t>(right2_22047), 0), world_22014, Value(reinterpret_cast<uint64_t>(land2_22030), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(v_22022), 0), Value(reinterpret_cast<uint64_t>(vel_22021), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(k_22032), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(PX_22048), 0), Value(reinterpret_cast<uint64_t>(PY_22049), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(bot_22046), 0), Value(reinterpret_cast<uint64_t>(X0_22148), 0), Value(reinterpret_cast<uint64_t>(X1_22149), 0), Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(line10_22109), 0), Value(reinterpret_cast<uint64_t>(pale2_22108), 0), Value(reinterpret_cast<uint64_t>(white2_22064), 0), Value(reinterpret_cast<uint64_t>(here3_22040), 0), Value(reinterpret_cast<uint64_t>(here__22068), 0), Value(reinterpret_cast<uint64_t>(time_22027), 0), Value(reinterpret_cast<uint64_t>(sky3_22051), 0), Value(reinterpret_cast<uint64_t>(lamps4_22083), 0), Value(reinterpret_cast<uint64_t>(lampK_22080), 0), Value(reinterpret_cast<uint64_t>(glare2_22087), 0), Value(reinterpret_cast<uint64_t>(thick_22089), 0), Value(reinterpret_cast<uint64_t>(win3_22092), 0), Value(reinterpret_cast<uint64_t>(hour_22088), 0), Value(reinterpret_cast<uint64_t>(dew_22116), 0), Value(reinterpret_cast<uint64_t>(doy_22059), 0), Value(reinterpret_cast<uint64_t>(sunEl_22052), 0), Value(reinterpret_cast<uint64_t>(bare6_22061), 0), Value(reinterpret_cast<uint64_t>(autumn2_22060), 0), Value(reinterpret_cast<uint64_t>(snow2_22062), 0), Value(reinterpret_cast<uint64_t>(ra_22065), 0), Value(reinterpret_cast<uint64_t>(rb_22066), 0), Value(reinterpret_cast<uint64_t>(rt_22067), 0), Value(reinterpret_cast<uint64_t>(RG_22026), 0), Value(reinterpret_cast<uint64_t>(now4_22095), 0), Value(reinterpret_cast<uint64_t>(own9_22020), 0), Value(reinterpret_cast<uint64_t>(len3_22031), 0), Value(reinterpret_cast<uint64_t>(water5_22129), 0), Value(reinterpret_cast<uint64_t>(seaNow_22138), 0), Value(reinterpret_cast<uint64_t>(FARS2_22143), 0), Value(reinterpret_cast<uint64_t>(motor_22144), 0), Value(reinterpret_cast<uint64_t>(tone3_22113), 0), Value(reinterpret_cast<uint64_t>(across4_22196), 0), Value(reinterpret_cast<uint64_t>(airy2_22111), 0), Value(reinterpret_cast<uint64_t>(frost_22103), 0), Value(reinterpret_cast<uint64_t>(dry6_22104), 0), Value(reinterpret_cast<uint64_t>(ground8_22106), 0), Value(reinterpret_cast<uint64_t>(rock3_22107), 0), Value(reinterpret_cast<uint64_t>(smear_22114), 0), Value(reinterpret_cast<uint64_t>(ride6_22281), 0), Value(reinterpret_cast<uint64_t>(veh_22283), 0), Value(reinterpret_cast<uint64_t>(folk4_22237), 0), Value(reinterpret_cast<uint64_t>(lives_22233), 0), Value(reinterpret_cast<uint64_t>(herd_22241), 0), Value(reinterpret_cast<uint64_t>(animal_22239), 0), Value(reinterpret_cast<uint64_t>(stroll2_22238), 0), Value(reinterpret_cast<uint64_t>(looks_22236), 0), Value(reinterpret_cast<uint64_t>(dust2_22242), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22243), 0), Value(reinterpret_cast<uint64_t>(headlamp_22285), 0), Value(reinterpret_cast<uint64_t>(near15_22164), 0), Value(reinterpret_cast<uint64_t>(clearOf_22171), 0), Value(reinterpret_cast<uint64_t>(kit__22120), 0)}, 2))})}) : Value(array()))}; invoke(t36270, NM(358), SITE(23262), t36271, uint32_t(5)); }); }); ({ const Value t36281[] = {Value(function(w2640, "", 2, {}, 2))}; invoke(t36280, NM(78), SITE(23263), t36281, uint32_t(1)); }); }));
double nx_22179 = 0.0;
Y_22180->v = ({ const Value t36284 = G.drawRoad_7594; Value t36283 = get(t36284, NM(8), SITE(23264)); if (!truthy(t36283)) { t36283 = ({ const Value t36285[] = {Value(600.0)}; construct(global(NM(205), SITE(23266)), t36285, uint32_t(1)); }); set(t36284, NM(8), t36283, SITE(23265)); } t36283; }); B14_22181->v = ({ const Value t36287 = G.drawRoad_7594; Value t36286 = get(t36287, NM(129), SITE(23267)); if (!truthy(t36286)) { t36286 = ({ const Value t36288[] = {Value(600.0)}; construct(global(NM(205), SITE(23269)), t36288, uint32_t(1)); }); set(t36287, NM(129), t36286, SITE(23268)); } t36286; });
Value J4_22182 = ({ const Value t36290 = G.drawRoad_7594; Value t36289 = get(t36290, NM(632), SITE(23270)); if (!truthy(t36289)) { t36289 = ({ const Value t36291[] = {Value(600.0)}; construct(global(NM(77), SITE(23272)), t36291, uint32_t(1)); }); set(t36290, NM(632), t36289, SITE(23271)); } t36289; }); Value FAR17_22183 = ({ const Value t36293 = G.drawRoad_7594; Value t36292 = get(t36293, NM(57), SITE(23273)); if (!truthy(t36292)) { t36292 = ({ const Value t36294[] = {Value(600.0)}; construct(global(NM(205), SITE(23275)), t36294, uint32_t(1)); }); set(t36293, NM(57), t36292, SITE(23274)); } t36292; }); Value RIM3_22184 = ({ const Value t36296 = G.drawRoad_7594; Value t36295 = get(t36296, NM(68), SITE(23276)); if (!truthy(t36295)) { t36295 = ({ const Value t36297[] = {Value(600.0)}; construct(global(NM(205), SITE(23278)), t36297, uint32_t(1)); }); set(t36296, NM(68), t36295, SITE(23277)); } t36295; });


Value gone2_22187 = (truthy(get(get(world_22014, NM(104), SITE(23279)), NM(64), SITE(23280))) ? ({ const Value t36298[] = {f2576(TX(1971), RG_22026, ra_22065, rt_22067, rb_22066), Value(0.2), Value(0.5)}; call(G.ease_267, undefined, t36298, uint32_t(3)); }) : Value(0.0));
if (truthy(get(st6_22015, NM(1455), SITE(23281)))) {
{
Value r4_24870 = ({ const Value t36299 = st6_22015; ({ const Value t36300[] = {({ Obj* t36301 = object(32); copyInto(t36301, f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120)); t36301->put(NM(104), land2_22030->v); t36301->put(NM(1477), things21_22178); t36301->put(NM(461), small11_22176); t36301->put(NM(1478), rested_22231); t36301->put(NM(1479), tunnels_22166->v); t36301->put(NM(719), bridges_22165); t36301->put(NM(1480), stations_22167->v); t36301->put(NM(1143), Value(function(w2643, "thing", 1, {Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(PX_22048), 0), Value(reinterpret_cast<uint64_t>(PY_22049), 0), world_22014, Value(reinterpret_cast<uint64_t>(airy2_22111), 0), Value(reinterpret_cast<uint64_t>(tone3_22113), 0), Value(reinterpret_cast<uint64_t>(L5_22070), 0), MATS_22100, line__22110, Value(reinterpret_cast<uint64_t>(win3_22092), 0), Value(reinterpret_cast<uint64_t>(c2_22012), 0), Value(reinterpret_cast<uint64_t>(time_22027), 0), Value(reinterpret_cast<uint64_t>(bot_22046), 0), Value(reinterpret_cast<uint64_t>(big4_22117), 0), Value(reinterpret_cast<uint64_t>(here3_22040), 0), Value(reinterpret_cast<uint64_t>(land2_22030), 0), Value(reinterpret_cast<uint64_t>(turn8_22029), 0), box11_22013, Value(reinterpret_cast<uint64_t>(right2_22047), 0), Value(reinterpret_cast<uint64_t>(hour_22088), 0), Value(reinterpret_cast<uint64_t>(k_22032), 0), Value(reinterpret_cast<uint64_t>(carX_22043), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), st6_22015, Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0), Value(reinterpret_cast<uint64_t>(ground8_22106), 0), Value(reinterpret_cast<uint64_t>(gone__22028), 0), Value(reinterpret_cast<uint64_t>(keep4_22124), 0), Value(reinterpret_cast<uint64_t>(sunX_22054), 0), Value(reinterpret_cast<uint64_t>(view10_22050), 0), Value(reinterpret_cast<uint64_t>(along4_22244), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22130), 0), Value(reinterpret_cast<uint64_t>(v_22022), 0), Value(reinterpret_cast<uint64_t>(vel_22021), 0), Value(reinterpret_cast<uint64_t>(X0_22148), 0), Value(reinterpret_cast<uint64_t>(X1_22149), 0), Value(reinterpret_cast<uint64_t>(line10_22109), 0), Value(reinterpret_cast<uint64_t>(pale2_22108), 0), Value(reinterpret_cast<uint64_t>(white2_22064), 0), Value(reinterpret_cast<uint64_t>(here__22068), 0), Value(reinterpret_cast<uint64_t>(sky3_22051), 0), Value(reinterpret_cast<uint64_t>(lamps4_22083), 0), Value(reinterpret_cast<uint64_t>(lampK_22080), 0), Value(reinterpret_cast<uint64_t>(glare2_22087), 0), Value(reinterpret_cast<uint64_t>(thick_22089), 0), Value(reinterpret_cast<uint64_t>(dew_22116), 0), Value(reinterpret_cast<uint64_t>(doy_22059), 0), Value(reinterpret_cast<uint64_t>(sunEl_22052), 0), Value(reinterpret_cast<uint64_t>(bare6_22061), 0), Value(reinterpret_cast<uint64_t>(autumn2_22060), 0), Value(reinterpret_cast<uint64_t>(snow2_22062), 0), Value(reinterpret_cast<uint64_t>(ra_22065), 0), Value(reinterpret_cast<uint64_t>(rb_22066), 0), Value(reinterpret_cast<uint64_t>(rt_22067), 0), Value(reinterpret_cast<uint64_t>(RG_22026), 0), Value(reinterpret_cast<uint64_t>(now4_22095), 0), Value(reinterpret_cast<uint64_t>(own9_22020), 0), Value(reinterpret_cast<uint64_t>(len3_22031), 0), Value(reinterpret_cast<uint64_t>(water5_22129), 0), Value(reinterpret_cast<uint64_t>(seaNow_22138), 0), Value(reinterpret_cast<uint64_t>(FARS2_22143), 0), Value(reinterpret_cast<uint64_t>(motor_22144), 0), Value(reinterpret_cast<uint64_t>(across4_22196), 0), Value(reinterpret_cast<uint64_t>(frost_22103), 0), Value(reinterpret_cast<uint64_t>(dry6_22104), 0), Value(reinterpret_cast<uint64_t>(rock3_22107), 0), Value(reinterpret_cast<uint64_t>(smear_22114), 0), Value(reinterpret_cast<uint64_t>(ride6_22281), 0), Value(reinterpret_cast<uint64_t>(veh_22283), 0), Value(reinterpret_cast<uint64_t>(folk4_22237), 0), Value(reinterpret_cast<uint64_t>(lives_22233), 0), Value(reinterpret_cast<uint64_t>(herd_22241), 0), Value(reinterpret_cast<uint64_t>(animal_22239), 0), Value(reinterpret_cast<uint64_t>(stroll2_22238), 0), Value(reinterpret_cast<uint64_t>(looks_22236), 0), Value(reinterpret_cast<uint64_t>(dust2_22242), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22243), 0), Value(reinterpret_cast<uint64_t>(headlamp_22285), 0), Value(reinterpret_cast<uint64_t>(near15_22164), 0), Value(reinterpret_cast<uint64_t>(clearOf_22171), 0), Value(reinterpret_cast<uint64_t>(kit__22120), 0)}, 2))); t36301->put(NM(1481), Value(function(w2644, "little", 1, {Value(reinterpret_cast<uint64_t>(rests_22016), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(PX_22048), 0), Value(reinterpret_cast<uint64_t>(PY_22049), 0), world_22014, Value(reinterpret_cast<uint64_t>(land2_22030), 0), Value(reinterpret_cast<uint64_t>(line10_22109), 0), Value(reinterpret_cast<uint64_t>(airy2_22111), 0), Value(reinterpret_cast<uint64_t>(tone3_22113), 0), Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(c2_22012), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22073), 0), Value(reinterpret_cast<uint64_t>(herd_22241), 0), Value(reinterpret_cast<uint64_t>(time_22027), 0), Value(reinterpret_cast<uint64_t>(here3_22040), 0), Value(reinterpret_cast<uint64_t>(dust2_22242), 0), Value(reinterpret_cast<uint64_t>(veh_22283), 0), Value(reinterpret_cast<uint64_t>(turn8_22029), 0), Value(reinterpret_cast<uint64_t>(white2_22064), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22243), 0), Value(reinterpret_cast<uint64_t>(folk4_22237), 0), Value(reinterpret_cast<uint64_t>(looks_22236), 0), Value(reinterpret_cast<uint64_t>(RG_22026), 0), Value(reinterpret_cast<uint64_t>(v_22022), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(frost_22103), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_22098), 0), Value(reinterpret_cast<uint64_t>(stroll2_22238), 0), st6_22015, Value(reinterpret_cast<uint64_t>(carX_22043), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0), Value(reinterpret_cast<uint64_t>(keep4_22124), 0), Value(reinterpret_cast<uint64_t>(big4_22117), 0), Value(reinterpret_cast<uint64_t>(sunX_22054), 0), Value(reinterpret_cast<uint64_t>(view10_22050), 0), Value(reinterpret_cast<uint64_t>(along4_22244), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22130), 0), box11_22013, Value(reinterpret_cast<uint64_t>(right2_22047), 0), Value(reinterpret_cast<uint64_t>(vel_22021), 0), Value(reinterpret_cast<uint64_t>(k_22032), 0), Value(reinterpret_cast<uint64_t>(bot_22046), 0), Value(reinterpret_cast<uint64_t>(X0_22148), 0), Value(reinterpret_cast<uint64_t>(X1_22149), 0), Value(reinterpret_cast<uint64_t>(pale2_22108), 0), Value(reinterpret_cast<uint64_t>(here__22068), 0), Value(reinterpret_cast<uint64_t>(sky3_22051), 0), Value(reinterpret_cast<uint64_t>(lamps4_22083), 0), Value(reinterpret_cast<uint64_t>(lampK_22080), 0), Value(reinterpret_cast<uint64_t>(glare2_22087), 0), Value(reinterpret_cast<uint64_t>(thick_22089), 0), Value(reinterpret_cast<uint64_t>(win3_22092), 0), Value(reinterpret_cast<uint64_t>(hour_22088), 0), Value(reinterpret_cast<uint64_t>(dew_22116), 0), Value(reinterpret_cast<uint64_t>(doy_22059), 0), Value(reinterpret_cast<uint64_t>(sunEl_22052), 0), Value(reinterpret_cast<uint64_t>(bare6_22061), 0), Value(reinterpret_cast<uint64_t>(autumn2_22060), 0), Value(reinterpret_cast<uint64_t>(snow2_22062), 0), Value(reinterpret_cast<uint64_t>(ra_22065), 0), Value(reinterpret_cast<uint64_t>(rb_22066), 0), Value(reinterpret_cast<uint64_t>(rt_22067), 0), Value(reinterpret_cast<uint64_t>(now4_22095), 0), Value(reinterpret_cast<uint64_t>(own9_22020), 0), Value(reinterpret_cast<uint64_t>(len3_22031), 0), Value(reinterpret_cast<uint64_t>(water5_22129), 0), Value(reinterpret_cast<uint64_t>(seaNow_22138), 0), Value(reinterpret_cast<uint64_t>(FARS2_22143), 0), Value(reinterpret_cast<uint64_t>(motor_22144), 0), Value(reinterpret_cast<uint64_t>(across4_22196), 0), Value(reinterpret_cast<uint64_t>(dry6_22104), 0), Value(reinterpret_cast<uint64_t>(ground8_22106), 0), Value(reinterpret_cast<uint64_t>(rock3_22107), 0), Value(reinterpret_cast<uint64_t>(smear_22114), 0), Value(reinterpret_cast<uint64_t>(ride6_22281), 0), Value(reinterpret_cast<uint64_t>(lives_22233), 0), Value(reinterpret_cast<uint64_t>(animal_22239), 0), Value(reinterpret_cast<uint64_t>(headlamp_22285), 0), Value(reinterpret_cast<uint64_t>(near15_22164), 0), Value(reinterpret_cast<uint64_t>(clearOf_22171), 0), Value(reinterpret_cast<uint64_t>(kit__22120), 0), Value(reinterpret_cast<uint64_t>(WX_22071), 0), Value(reinterpret_cast<uint64_t>(note2_22118), 0), Value(reinterpret_cast<uint64_t>(gone__22028), 0), Value(reinterpret_cast<uint64_t>(snowy7_22102), 0), Value(reinterpret_cast<uint64_t>(mo_22019), 0), Value(reinterpret_cast<uint64_t>(need3_22078), 0), Value(reinterpret_cast<uint64_t>(LIT6_22155), 0), Value(reinterpret_cast<uint64_t>(facing_22057), 0), Value(reinterpret_cast<uint64_t>(w_22017), 0)}, 2))); t36301->put(NM(653), sign4_22270); t36301->put(NM(1482), Value(function(w2645, "laneSign", 1, {Value(reinterpret_cast<uint64_t>(board10_22268), 0), laneTxt_22269, st6_22015, Value(reinterpret_cast<uint64_t>(keep4_22124), 0), Value(reinterpret_cast<uint64_t>(big4_22117), 0), Value(reinterpret_cast<uint64_t>(turn8_22029), 0), Value(reinterpret_cast<uint64_t>(sunX_22054), 0), Value(reinterpret_cast<uint64_t>(view10_22050), 0), Value(reinterpret_cast<uint64_t>(along4_22244), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22130), 0), Value(reinterpret_cast<uint64_t>(c2_22012), 0), box11_22013, Value(reinterpret_cast<uint64_t>(right2_22047), 0), world_22014, Value(reinterpret_cast<uint64_t>(land2_22030), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(v_22022), 0), Value(reinterpret_cast<uint64_t>(vel_22021), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(k_22032), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(PX_22048), 0), Value(reinterpret_cast<uint64_t>(PY_22049), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(bot_22046), 0), Value(reinterpret_cast<uint64_t>(X0_22148), 0), Value(reinterpret_cast<uint64_t>(X1_22149), 0), Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(line10_22109), 0), Value(reinterpret_cast<uint64_t>(pale2_22108), 0), Value(reinterpret_cast<uint64_t>(white2_22064), 0), Value(reinterpret_cast<uint64_t>(here3_22040), 0), Value(reinterpret_cast<uint64_t>(here__22068), 0), Value(reinterpret_cast<uint64_t>(time_22027), 0), Value(reinterpret_cast<uint64_t>(sky3_22051), 0), Value(reinterpret_cast<uint64_t>(lamps4_22083), 0), Value(reinterpret_cast<uint64_t>(lampK_22080), 0), Value(reinterpret_cast<uint64_t>(glare2_22087), 0), Value(reinterpret_cast<uint64_t>(thick_22089), 0), Value(reinterpret_cast<uint64_t>(win3_22092), 0), Value(reinterpret_cast<uint64_t>(hour_22088), 0), Value(reinterpret_cast<uint64_t>(dew_22116), 0), Value(reinterpret_cast<uint64_t>(doy_22059), 0), Value(reinterpret_cast<uint64_t>(sunEl_22052), 0), Value(reinterpret_cast<uint64_t>(bare6_22061), 0), Value(reinterpret_cast<uint64_t>(autumn2_22060), 0), Value(reinterpret_cast<uint64_t>(snow2_22062), 0), Value(reinterpret_cast<uint64_t>(ra_22065), 0), Value(reinterpret_cast<uint64_t>(rb_22066), 0), Value(reinterpret_cast<uint64_t>(rt_22067), 0), Value(reinterpret_cast<uint64_t>(RG_22026), 0), Value(reinterpret_cast<uint64_t>(now4_22095), 0), Value(reinterpret_cast<uint64_t>(own9_22020), 0), Value(reinterpret_cast<uint64_t>(len3_22031), 0), Value(reinterpret_cast<uint64_t>(water5_22129), 0), Value(reinterpret_cast<uint64_t>(seaNow_22138), 0), Value(reinterpret_cast<uint64_t>(FARS2_22143), 0), Value(reinterpret_cast<uint64_t>(motor_22144), 0), Value(reinterpret_cast<uint64_t>(tone3_22113), 0), Value(reinterpret_cast<uint64_t>(across4_22196), 0), Value(reinterpret_cast<uint64_t>(airy2_22111), 0), Value(reinterpret_cast<uint64_t>(frost_22103), 0), Value(reinterpret_cast<uint64_t>(dry6_22104), 0), Value(reinterpret_cast<uint64_t>(ground8_22106), 0), Value(reinterpret_cast<uint64_t>(rock3_22107), 0), Value(reinterpret_cast<uint64_t>(smear_22114), 0), Value(reinterpret_cast<uint64_t>(ride6_22281), 0), Value(reinterpret_cast<uint64_t>(veh_22283), 0), Value(reinterpret_cast<uint64_t>(folk4_22237), 0), Value(reinterpret_cast<uint64_t>(lives_22233), 0), Value(reinterpret_cast<uint64_t>(herd_22241), 0), Value(reinterpret_cast<uint64_t>(animal_22239), 0), Value(reinterpret_cast<uint64_t>(stroll2_22238), 0), Value(reinterpret_cast<uint64_t>(looks_22236), 0), Value(reinterpret_cast<uint64_t>(dust2_22242), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22243), 0), Value(reinterpret_cast<uint64_t>(headlamp_22285), 0), Value(reinterpret_cast<uint64_t>(near15_22164), 0), Value(reinterpret_cast<uint64_t>(clearOf_22171), 0), Value(reinterpret_cast<uint64_t>(kit__22120), 0)}, 2))); t36301->put(NM(552), trees4_22222); t36301->put(NM(1483), fronts14_22216); t36301->put(NM(1088), posts3_22266); t36301->put(NM(1484), G.SLOT_2664); t36301->put(NM(867), G.Z3_2624); t36301->put(NM(1485), land2_22030->v); t36301->put(NM(1486), CASTS_22074->v); t36301->put(NM(207), L5_22070->v); t36301->put(NM(372), tone3_22113->v); t36301->put(NM(1320), need3_22078->v); t36301->put(NM(1487), Value(auto3_22079)); t36301->put(NM(1488), highK_22081->v); t36301->put(NM(1489), LEAFS2_22098->v); t36301->put(NM(1490), GOLDS_22099->v); t36301->put(NM(1461), hill2_22105); t36301->put(NM(619), rock3_22107->v); t36301->put(NM(1400), seaNow_22138->v); t36301->put(NM(1401), rill_22094); t36301->put(NM(1102), snowy7_22102->v); t36301->put(NM(1491), Value(function(w2646, "asphaltOf", 0, {Value(reinterpret_cast<uint64_t>(frost_22103), 0), Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(snowy7_22102), 0), Value(reinterpret_cast<uint64_t>(white2_22064), 0)}, 2))); Value{t36301}; })}; invoke(t36299, NM(1455), SITE(23282), t36300, uint32_t(1)); }); });
(void)f415();
(void)({ const Value t36302 = c2_22012->v; invoke(t36302, NM(40), SITE(23283), nullptr, uint32_t(0)); });
return r4_24870;
}
}

if ((!truthy(inTunnel_22130->v) || rowsOnly_22131)) {
{ Box* n3_24881 = box(Value(0.0));
for (bool t36303 = false;; t36303 = true) { if (t36303) { n3_24881 = box(n3_24881->v); (n3_24881->v = Value((num(n3_24881->v) + 1.0)));
 } if (!({ Value t36304 = n3_24881->v; less(t36304, lengthOf(G.Z3_2624, SITE(23284)), 0); })) break;
{
Value z_24882 = ({ Value t36305 = G.Z3_2624; element(t36305, n3_24881->v); }); double dx_24883 = ((G.STEP7_2625 * num(z_24882)) / num(f3_22033->v));
if ((rowsOnly_22131 && less(z_24882, Value(7000.0), 0))) {
break;
}
if (truthy(({ const Value t36306 = WX_22071->v; !truthy(t36306) ? t36306 : n3_24881->v; }))) {
(void)({ const Value t36307 = WX_22071->v; ({ const Value t36308[] = {f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120), ({ Value t36309 = G.Z3_2624; element(t36309, (num(n3_24881->v) - 1.0)); }), z_24882}; invoke(t36307, NM(1492), SITE(23285), t36308, uint32_t(3)); }); });
}
(void)(SP_22115->v = Value(({ double t36310 = (G.STEP7_2625 * num(z_24882)); (t36310 / num(add(z_24882, dz_22025->v))); })));
double i0_24884 = (std::floor(((num(s2_22035->v) - ({ double t36311 = ((num(carX_22043->v) - num(get(box11_22013, NM(7), SITE(23286)))) / num(f3_22033->v)); (t36311 * num(add(z_24882, dz_22025->v))); })) / dx_24883)) - 1.0); double N8_24885 = (std::ceil((num(w_22017->v) / num(SP_22115->v))) + 4.0); Value col_24886 = (truthy(({ const Value t36317 = hill2_22105; !truthy(t36317) ? t36317 : ({ const Value t36316 = ({ const bool t36313 = less(z_24882, Value(3000.0), 1); t36313 ? Value(t36313) : ({ const Value t36312 = get(element(RG_22026->v, ra_22065->v), NM(1493), SITE(23287)); !truthy(t36312) ? t36312 : Value(less(z_24882, Value(800.0), 1)); }); }); truthy(t36316) ? t36316 : ({ const Value t36315 = ({ const Value t36314 = get(element(RG_22026->v, ra_22065->v), NM(1408), SITE(23288)); truthy(t36314) ? t36314 : get(element(RG_22026->v, rb_22066->v), NM(1408), SITE(23289)); }); !truthy(t36315) ? t36315 : Value(less(z_24882, Value(200.0), 1)); }); }); })) ? f2592(z_24882, hill2_22105, ground8_22106, L5_22070, airy2_22111, st6_22015, here3_22040) : f2592(z_24882, undefined, ground8_22106, L5_22070, airy2_22111, st6_22015, here3_22040)); Value R6_24887 = ({ Value t36318 = get(land2_22030->v, NM(855), SITE(23290)); element(t36318, n3_24881->v); });
double wet7_24888 = 0.0; bool seen4_24889 = false; bool capped_24890 = false;
if (truthy(({ const Value t36319[] = {get(world_22014, NM(104), SITE(23291)), z_24882}; call(G.isMassif_1776, undefined, t36319, uint32_t(2)); }))) {
{
Value x03_24896 = f2571(Value((i0_24884 * dx_24883)), z_24882, carX_22043, s2_22035, f3_22033, dz_22025); Value r4_24897 = ({ Value t36320 = f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120); f905(t36320, num(n3_24881->v), z_24882, dx_24883, i0_24884, N8_24885, Y_22180->v); });
while ((({ double t36321 = nx_22179; less(Value(t36321), lengthOf(things21_22178, SITE(23292)), 0); }) && less(get(element(things21_22178, nx_22179), NM(493), SITE(23293)), z_24882, 3))) {
(void)f2284(element(things21_22178, ({ const double t36322 = nx_22179; nx_22179 = (t36322 + 1.0); t36322; })), f3_22033, dz_22025, PX_22048, PY_22049, world_22014, airy2_22111, tone3_22113, L5_22070, MATS_22100, line__22110, win3_22092, c2_22012, time_22027, bot_22046, big4_22117, here3_22040, land2_22030, turn8_22029, box11_22013, right2_22047, hour_22088, k_22032, rests_22016, carX_22043, s2_22035, st6_22015, yh_22045, H0_22042, ground8_22106, gone__22028, keep4_22124, sunX_22054, view10_22050, along4_22244, inTunnel_22130, v_22022, vel_22021, X0_22148, X1_22149, line10_22109, pale2_22108, white2_22064, here__22068, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, across4_22196, frost_22103, dry6_22104, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120, SOFT11_22073, LEAFS2_22098, WX_22071, note2_22118, snowy7_22102, mo_22019, need3_22078, LIT6_22155, facing_22057, w_22017);
}
(void)({ Value t36323 = f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120); Value t36324 = n3_24881->v; Value t36325 = SP_22115->v; f906(t36323, num(t36324), z_24882, r4_24897, i0_24884, N8_24885, x03_24896, num(t36325), Y_22180->v, add(bot_22046->v, Value(2.0))); });
if (truthy(lengthOf(lakes2_22174, SITE(23294)))) {
{
Value o_24898 = ({ const Value t36327 = ({ const Value t36330 = land2_22030->v; Value t36329 = get(t36330, NM(1308), SITE(23295)); if (!truthy(t36329)) { t36329 = Value(array()); set(t36330, NM(1308), t36329, SITE(23296)); } t36329; }); const Value t36328 = n3_24881->v; Value t36326 = element(t36327, t36328); if (!truthy(t36326)) { t36326 = made(SHAPE(437), {({ const Value t36331[] = {Value(600.0)}; construct(global(NM(205), SITE(23297)), t36331, uint32_t(1)); })}); put(t36327, t36328, t36326); } t36326; });
(void)({ const Value t36332 = z_24882; set(o_24898, NM(493), t36332, SITE(23298)); t36332; });
(void)({ const Value t36333 = x03_24896; set(o_24898, NM(321), t36333, SITE(23299)); t36333; });
(void)({ const Value t36334 = SP_22115->v; set(o_24898, NM(611), t36334, SITE(23300)); t36334; });
(void)({ const double t36335 = N8_24885; set(o_24898, NM(529), Value(t36335), SITE(23301)); t36335; });
(void)({ const double t36336 = i0_24884; set(o_24898, NM(612), Value(t36336), SITE(23302)); t36336; });
(void)({ const Value t36339 = f2592(z_24882, ({ const Value t36337 = L5_22070->v; ({ const Value t36338[] = {(less(z_24882, Value(5000.0), 1) ? listed({Value(150.0), Value(152.0), Value(158.0)}) : listed({Value(88.0), Value(104.0), Value(78.0)}))}; invoke(t36337, NM(193), SITE(23303), t36338, uint32_t(1)); }); }), ground8_22106, L5_22070, airy2_22111, st6_22015, here3_22040); set(o_24898, NM(178), t36339, SITE(23304)); t36339; });
(void)({ const double t36340 = 0.0; set(o_24898, NM(574), Value(t36340), SITE(23305)); t36340; });
(void)({ const Value t36341 = get(o_24898, NM(560), SITE(23306)); ({ const Value t36342[] = {({ const Value t36343 = Y_22180->v; ({ const Value t36344[] = {Value(0.0), Value(N8_24885)}; invoke(t36343, NM(237), SITE(23307), t36344, uint32_t(2)); }); })}; invoke(t36341, NM(76), SITE(23308), t36342, uint32_t(1)); }); });
(void)({ const Value t36345 = get(land2_22030->v, NM(610), SITE(23309)); ({ const Value t36346[] = {o_24898}; invoke(t36345, NM(2), SITE(23310), t36346, uint32_t(1)); }); });
}
}
if (equal(n3_24881->v, Value(3.0))) {
{
(void)({ const Value t36347 = B14_22181->v; ({ const Value t36348[] = {add(bot_22046->v, Value(2.0)), Value(0.0), Value(N8_24885)}; invoke(t36347, NM(204), SITE(23311), t36348, uint32_t(3)); }); });
(void)f2359(num(n3_24881->v), z_24882, dx_24883, i0_24884, N8_24885, x03_24896, f3_22033, dz_22025, world_22014, land2_22030, B14_22181, Y_22180, PY_22049, water5_22129, seaAt_22126, rill_22094, win3_22092, airy2_22111, PX_22048, keep4_22124, c2_22012, tone3_22113, L5_22070, white2_22064, line10_22109, yh_22045, H0_22042, st6_22015, here3_22040, carX_22043, s2_22035, STILL2_22122, still_2_22123, box11_22013, ground8_22106, RG_22026, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, right2_22047, v_22022, vel_22021, k_22032, bot_22046, X0_22148, X1_22149, pale2_22108, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, now4_22095, own9_22020, len3_22031, seaNow_22138, FARS2_22143, motor_22144, across4_22196, frost_22103, dry6_22104, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120);
}
}
continue;
}
}
double under13_24891 = (truthy(rill_22094) ? (1.0 - num(({ const Value t36349[] = {Value((num(({ const Value t36350 = world_22014; ({ const Value t36351[] = {s2_22035->v}; invoke(t36350, NM(42), SITE(23312), t36351, uint32_t(1)); }); })) - num(rill_22094))), Value(0.0), Value(2.5)}; call(G.ease_267, undefined, t36349, uint32_t(3)); }))) : 0.0);
{ double i_24899 = 0.0;
for (; (i_24899 < N8_24885); (i_24899 = (i_24899 + 1.0))) {
{
Value q2_24900 = ({ const Value t36353 = land2_22030->v; ({ const Value t36354[] = {n3_24881->v, f3_22033->v, Value((i0_24884 + i_24899))}; invoke(t36353, NM(1494), SITE(23313), t36354, uint32_t(3)); }); }); Value H7_24901 = element(get(R6_24887, NM(140), SITE(23314)), q2_24900);
(void)({ double t36356 = i_24899; ({ const double t36355 = f2572(H7_24901, z_24882, yh_22045, H0_22042, f3_22033, dz_22025); put(Y_22180->v, Value(t36356), Value(t36355)); t36355; }); });
(void)({ double t36358 = i_24899; ({ const Value t36357 = add(bot_22046->v, Value(2.0)); put(B14_22181->v, Value(t36358), t36357); t36357; }); });
if (truthy(({ const Value t36361 = ({ const Value t36360 = ({ const Value t36359 = water5_22129->v; !truthy(t36359) ? t36359 : Value(less(z_24882, Value(200.0), 1)); }); !truthy(t36360) ? t36360 : lengthOf(get(coasts_22127->v, NM(117), SITE(23315)), SITE(23316)); }); !truthy(t36361) ? t36361 : Value(!f2610(Value(((i0_24884 + i_24899) * dx_24883)), land2_22030, world_22014, RG_22026)); }))) {
{
double o_24902 = ((i0_24884 + i_24899) * dx_24883); Value e_24903 = f2611(o_24902, s2_22035, coasts_22127);
if (!equal(e_24903, null)) {
(void)({ double t36368 = i_24899; ({ const double t36367 = ({ Value t36366 = element(Y_22180->v, i_24899); Jmax(num(t36366), ({ Value t36365 = add(bot_22046->v, Value(2.0)); Jmin(num(t36365), ({ Value t36364 = ({ const Value t36362 = rill_22094; truthy(t36362) ? t36362 : Value(0.0); }); f2572(t36364, Value(({ double t36363 = (num(z_24882) * (num(e_24903) - num(s2_22035->v))); (t36363 / (o_24902 - num(s2_22035->v))); })), yh_22045, H0_22042, f3_22033, dz_22025); })); })); }); put(B14_22181->v, Value(t36368), Value(t36367)); t36367; }); });
}
}
}
if (truthy(({ const Value t36371 = ({ const Value t36369 = water5_22129->v; !truthy(t36369) ? t36369 : Value(less(z_24882, Value(100.0), 1)); }); !truthy(t36371) ? t36371 : ({ const bool t36370 = (less(z_24882, Value(200.0), 1) && f2610(Value(((i0_24884 + i_24899) * dx_24883)), land2_22030, world_22014, RG_22026)); t36370 ? Value(t36370) : element(get(R6_24887, NM(724), SITE(23317)), q2_24900); }); }))) {
{
(void)({ double t36375 = i_24899; ({ const double t36374 = ({ Value t36373 = add(bot_22046->v, Value(2.0)); Jmin(num(t36373), ({ double t36372 = f2572((truthy(rill_22094) ? add(rill_22094, (truthy(WX_22071->v) ? get(WX_22071->v, NM(654), SITE(23318)) : Value(0.0))) : Value(0.0)), z_24882, yh_22045, H0_22042, f3_22033, dz_22025); Jmax(t36372, num(element(Y_22180->v, i_24899))); })); }); put(B14_22181->v, Value(t36375), Value(t36374)); t36374; }); });
(wet7_24888 = (wet7_24888 + 1.0));
}
}
if (truthy(element(get(R6_24887, NM(724), SITE(23319)), q2_24900))) {
{
(void)({ double t36378 = i_24899; ({ const double t36377 = ({ Value t36376 = add(bot_22046->v, Value(2.0)); Jmin(num(t36376), f2572((less(element(get(R6_24887, NM(724), SITE(23321)), q2_24900), Value(1.0), 1) ? add(rill_22094, (truthy(WX_22071->v) ? get(WX_22071->v, NM(654), SITE(23320)) : Value(0.0))) : Value(0.0)), z_24882, yh_22045, H0_22042, f3_22033, dz_22025)); }); put(B14_22181->v, Value(t36378), Value(t36377)); t36377; }); });
Value own10_24904 = element(Y_22180->v, i_24899);
if (({ Value t36379 = element(Y_22180->v, i_24899); less(t36379, element(B14_22181->v, i_24899), 1); })) {
(void)({ double t36381 = i_24899; ({ const Value t36380 = element(B14_22181->v, i_24899); put(Y_22180->v, Value(t36381), t36380); t36380; }); });
}
if (((under13_24891 > 0.0) && less(element(get(R6_24887, NM(724), SITE(23322)), q2_24900), Value(1.0), 1))) {
{
(void)({ double t36384 = i_24899; ({ const Value t36383 = ({ const Value t36382[] = {element(Y_22180->v, i_24899), own10_24904, Value(under13_24891)}; call(G.mix3_265, undefined, t36382, uint32_t(3)); }); put(Y_22180->v, Value(t36384), t36383); t36383; }); });
(void)({ double t36387 = i_24899; ({ const Value t36386 = ({ const Value t36385[] = {element(B14_22181->v, i_24899), add(bot_22046->v, Value(2.0)), Value(under13_24891)}; call(G.mix3_265, undefined, t36385, uint32_t(3)); }); put(B14_22181->v, Value(t36387), t36386); t36386; }); });
}
}
(wet7_24888 = (wet7_24888 + 1.0));
}
}
if (less(element(Y_22180->v, i_24899), bot_22046->v, 0)) {
(void)(seen4_24889 = true);
}
if (less(H7_24901, Value(cap5_22063), 1)) {
(void)(capped_24890 = true);
}
}
} }
(void)({ const Value t36388 = J4_22182; ({ const Value t36389[] = {Value(0.0), Value(0.0), Value(N8_24885)}; invoke(t36388, NM(204), SITE(23323), t36389, uint32_t(3)); }); });
(void)({ const Value t36390 = RIM3_22184; ({ const Value t36391[] = {Value(1000.0), Value(0.0), Value(N8_24885)}; invoke(t36390, NM(204), SITE(23324), t36391, uint32_t(3)); }); });
double close3_24892 = wet7_24888;
if ((!truthy(close3_24892) && less(z_24882, Value(8000.0), 0))) {
{
{ double q2_24905 = 3.0;
for (; ((q2_24905 <= 66.0) && !truthy(close3_24892)); (void)(q2_24905 = (q2_24905 + 7.0))) {
if (truthy(({ const Value t36399 = ({ Value t36395 = get(R6_24887, NM(724), SITE(23325)); element(t36395, ({ const Value t36393 = land2_22030->v; ({ const Value t36394[] = {n3_24881->v, f3_22033->v, Value((i0_24884 - q2_24905))}; invoke(t36393, NM(1494), SITE(23326), t36394, uint32_t(3)); }); })); }); truthy(t36399) ? t36399 : ({ Value t36398 = get(R6_24887, NM(724), SITE(23327)); element(t36398, ({ const Value t36396 = land2_22030->v; ({ const Value t36397[] = {n3_24881->v, f3_22033->v, Value(((i0_24884 + N8_24885) + q2_24905))}; invoke(t36396, NM(1494), SITE(23328), t36397, uint32_t(3)); }); })); }); }))) {
(void)(close3_24892 = 1.0);
}
} }
}
}
if (truthy(close3_24892)) {
{
Value lv_24906 = ({ const Value t36400 = rill_22094; truthy(t36400) ? t36400 : Value(0.0); }); double wl_24907 = f2572(lv_24906, z_24882, yh_22045, H0_22042, f3_22033, dz_22025); Value open11_24908 = Value(function(w2649, "open11", 1, {Value(reinterpret_cast<uint64_t>(land2_22030), 0), Value(reinterpret_cast<uint64_t>(n3_24881), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(i0_24884), R6_24887, lv_24906}, 2));
(void)f2642(open11_24908, N8_24885, undefined, undefined, FAR17_22183);
{ double i_24911 = 0.0;
for (; (i_24911 < N8_24885); (i_24911 = (i_24911 + 1.0))) {
{
double hi_24912 = (wl_24907 - num(element(Y_22180->v, i_24911)));
if (((hi_24912 < 2.5) || less(element(FAR17_22183, i_24911), Value(1.0), 0))) {
continue;
}
double u_24913 = ({ double t36405 = ({ Value t36402 = element(FAR17_22183, i_24911); (num(t36402) * num(SP_22115->v)); }); (t36405 / ({ double t36404 = (58.0 * num(SP_22115->v)); Jmin(t36404, ((hi_24912 * (1.3 + (0.5 * num(({ const Value t36403[] = {get(world_22014, NM(492), SITE(23329)), add(Value(1713.0), n3_24881->v), Value(((i0_24884 + i_24911) / 9.0))}; call(G.noise_269, undefined, t36403, uint32_t(3)); }))))) + 4.0)); })); });
if ((u_24913 < 1.0)) {
(void)({ const double t36406 = (wl_24907 - (hi_24912 * std::sqrt((1.0 - ((1.0 - u_24913) * (1.0 - u_24913)))))); put(Y_22180->v, Value(i_24911), Value(t36406)); t36406; });
}
}
} }
}
}
if (truthy(({ const double t36408 = close3_24892; !truthy(t36408) ? Value(t36408) : Value(less(z_24882, Value((truthy(({ const Value t36407 = water5_22129->v; !truthy(t36407) ? t36407 : Value(!truthy(rill_22094)); })) ? 201.0 : 480.0)), 0)); }))) {
{
double sea0_24914 = f2572(({ const Value t36409 = rill_22094; truthy(t36409) ? t36409 : Value(0.0); }), z_24882, yh_22045, H0_22042, f3_22033, dz_22025);
(void)f2642(Value(function(w2650, "", 1, {R6_24887, Value(reinterpret_cast<uint64_t>(land2_22030), 0), Value(reinterpret_cast<uint64_t>(n3_24881), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(i0_24884)}, 2)), N8_24885, undefined, undefined, FAR17_22183);
{ double i_24916 = 0.0;
for (; (i_24916 < N8_24885); (i_24916 = (i_24916 + 1.0))) {
if ((less(element(FAR17_22183, i_24916), Value(0.0), 1) && less(element(FAR17_22183, i_24916), Value(100000000.0), 0))) {
(void)({ double t36421 = i_24916; ({ const double t36420 = ({ Value t36419 = element(Y_22180->v, i_24916); Jmax(num(t36419), ({ Value t36418 = element(B14_22181->v, i_24916); Jmin(num(t36418), ({ double t36417 = (sea0_24914 + ({ double t36414 = ({ double t36412 = ({ Value t36411 = element(FAR17_22183, i_24916); (num(t36411) * num(SP_22115->v)); }); (t36412 * (less(z_24882, Value(80.0), 0) ? 1.2 : (less(z_24882, Value(120.0), 0) ? 0.5 : 0.13))); }); (t36414 * (1.0 + (0.4 * num(({ const Value t36413[] = {get(world_22014, NM(492), SITE(23330)), add(Value(1711.0), n3_24881->v), Value(((i0_24884 + i_24916) / 5.0))}; call(G.noise_269, undefined, t36413, uint32_t(3)); }))))); })); (t36417 + ({ double t36416 = (num(bot_22046->v) - sea0_24914); (t36416 * Jmax(under13_24891, num(({ const Value t36415[] = {element(FAR17_22183, i_24916), Value(40.0), Value(62.0)}; call(G.ease_267, undefined, t36415, uint32_t(3)); })))); })); })); })); }); put(B14_22181->v, Value(t36421), Value(t36420)); t36420; }); });
}
} }
}
}
if (truthy(({ const Value t36424 = ({ const Value t36423 = ({ const Value t36422 = water5_22129->v; !truthy(t36422) ? t36422 : Value(!truthy(rill_22094)); }); !truthy(t36423) ? t36423 : Value(less(z_24882, Value(200.0), 1)); }); !truthy(t36424) ? t36424 : Value(close3_24892); }))) {
{
Value z2_24917 = ({ Value t36425 = G.Z3_2624; element(t36425, add(n3_24881->v, Value(1.0))); }); Value R22_24918 = ({ Value t36426 = get(land2_22030->v, NM(855), SITE(23331)); element(t36426, add(n3_24881->v, Value(1.0))); }); double X2_24919 = ((G.STEP7_2625 * num(z2_24917)) / num(f3_22033->v)); double foot8_24920 = f2572(Value(0.0), z2_24917, yh_22045, H0_22042, f3_22033, dz_22025);
double e2_24921 = ((1000.0 / ({ Value t36427 = f2571(Value(1000.0), z2_24917, carX_22043, s2_22035, f3_22033, dz_22025); (num(t36427) - num(f2571(Value(0.0), z2_24917, carX_22043, s2_22035, f3_22033, dz_22025))); })) / X2_24919); double u2_24922 = (({ Value t36428 = f2571(Value((i0_24884 * dx_24883)), z_24882, carX_22043, s2_22035, f3_22033, dz_22025); (num(t36428) - num(f2571(Value(0.0), z2_24917, carX_22043, s2_22035, f3_22033, dz_22025))); }) * e2_24921); double q2_24923 = (num(SP_22115->v) * e2_24921); Value wetter_24926 = Value(function(w2653, "wetter", 1, {R6_24887, Value(reinterpret_cast<uint64_t>(land2_22030), 0), Value(reinterpret_cast<uint64_t>(n3_24881), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(i0_24884), R22_24918, Value(u2_24922), Value(q2_24923)}, 2));

(void)f2642(wetter_24926, N8_24885, FAR17_22183, Value(function(w2655, "", 2, {R22_24918, Value(reinterpret_cast<uint64_t>(land2_22030), 0), Value(reinterpret_cast<uint64_t>(n3_24881), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(u2_24922), Value(q2_24923)}, 2)), FAR17_22183);
(void)f2641(wetter_24926, N8_24885, Value(function(w2656, "", 2, {R6_24887, Value(reinterpret_cast<uint64_t>(land2_22030), 0), Value(reinterpret_cast<uint64_t>(n3_24881), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(i0_24884), Value(u2_24922), Value(q2_24923)}, 2)), RIM3_22184);
{ double i_24939 = 0.0;
for (; (i_24939 < N8_24885); (i_24939 = (i_24939 + 1.0))) {
if ((!truthy(({ Value t36432 = get(R6_24887, NM(724), SITE(23332)); element(t36432, ({ const Value t36430 = land2_22030->v; ({ const Value t36431[] = {n3_24881->v, f3_22033->v, Value((i0_24884 + i_24939))}; invoke(t36430, NM(1494), SITE(23333), t36431, uint32_t(3)); }); })); })) && less(element(FAR17_22183, i_24939), Value(0.0), 1))) {
{
Value own11_24940 = element(B14_22181->v, i_24939); double to2_24941 = Jmin(foot8_24920, num(({ Value t36438 = add(own11_24940, Value(({ double t36435 = ({ Value t36433 = element(FAR17_22183, i_24939); (num(t36433) * num(SP_22115->v)); }); (t36435 * (0.2 + (0.08 * num(({ const Value t36434[] = {get(world_22014, NM(492), SITE(23334)), add(Value(1712.0), n3_24881->v), Value(((i0_24884 + i_24939) / 5.0))}; call(G.noise_269, undefined, t36434, uint32_t(3)); }))))); }))); add(t36438, Value(({ double t36437 = Jmax(0.0, (foot8_24920 - num(own11_24940))); (t36437 * num(({ const Value t36436[] = {element(FAR17_22183, i_24939), Value(40.0), Value(62.0)}; call(G.ease_267, undefined, t36436, uint32_t(3)); }))); }))); })));
if (less(Value(to2_24941), add(own11_24940, Value((less(element(FAR17_22183, i_24939), Value(1.0), 0) ? 0.000001 : 0.5))), 1)) {
{
(void)({ const double t36439 = to2_24941; put(B14_22181->v, Value(i_24939), Value(t36439)); t36439; });
(void)({ const double t36440 = 1.0; put(J4_22182, Value(i_24939), Value(t36440)); t36440; });
}
}
}
}
} }
}
}
Value x02_24893 = f2571(Value((i0_24884 * dx_24883)), z_24882, carX_22043, s2_22035, f3_22033, dz_22025);
while ((({ double t36441 = nx_22179; less(Value(t36441), lengthOf(things21_22178, SITE(23335)), 0); }) && ({ Value t36444 = get(element(things21_22178, nx_22179), NM(493), SITE(23336)); less(t36444, (truthy(({ const bool t36443 = equal(z_24882, Value(53.0)); !t36443 ? Value(t36443) : ({ const Value t36442 = get(element(RG_22026->v, ra_22065->v), NM(487), SITE(23337)); truthy(t36442) ? t36442 : get(element(RG_22026->v, rb_22066->v), NM(487), SITE(23338)); }); })) ? Value(60.5) : z_24882), 3); }))) {
(void)f2284(element(things21_22178, ({ const double t36445 = nx_22179; nx_22179 = (t36445 + 1.0); t36445; })), f3_22033, dz_22025, PX_22048, PY_22049, world_22014, airy2_22111, tone3_22113, L5_22070, MATS_22100, line__22110, win3_22092, c2_22012, time_22027, bot_22046, big4_22117, here3_22040, land2_22030, turn8_22029, box11_22013, right2_22047, hour_22088, k_22032, rests_22016, carX_22043, s2_22035, st6_22015, yh_22045, H0_22042, ground8_22106, gone__22028, keep4_22124, sunX_22054, view10_22050, along4_22244, inTunnel_22130, v_22022, vel_22021, X0_22148, X1_22149, line10_22109, pale2_22108, white2_22064, here__22068, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, across4_22196, frost_22103, dry6_22104, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120, SOFT11_22073, LEAFS2_22098, WX_22071, note2_22118, snowy7_22102, mo_22019, need3_22078, LIT6_22155, facing_22057, w_22017);
}
if (truthy(({ const Value t36447 = ({ const Value t36446 = lengthOf(lakes2_22174, SITE(23339)); truthy(t36446) ? t36446 : held6_22175; }); !truthy(t36447) ? t36447 : Value(less(z_24882, Value(160.0), 1)); }))) {
{
Value o_24942 = ({ const Value t36449 = ({ const Value t36452 = land2_22030->v; Value t36451 = get(t36452, NM(1308), SITE(23340)); if (!truthy(t36451)) { t36451 = Value(array()); set(t36452, NM(1308), t36451, SITE(23341)); } t36451; }); const Value t36450 = n3_24881->v; Value t36448 = element(t36449, t36450); if (!truthy(t36448)) { t36448 = made(SHAPE(437), {({ const Value t36453[] = {Value(600.0)}; construct(global(NM(205), SITE(23342)), t36453, uint32_t(1)); })}); put(t36449, t36450, t36448); } t36448; });
(void)({ const Value t36454 = z_24882; set(o_24942, NM(493), t36454, SITE(23343)); t36454; });
(void)({ const Value t36455 = x02_24893; set(o_24942, NM(321), t36455, SITE(23344)); t36455; });
(void)({ const Value t36456 = SP_22115->v; set(o_24942, NM(611), t36456, SITE(23345)); t36456; });
(void)({ const double t36457 = N8_24885; set(o_24942, NM(529), Value(t36457), SITE(23346)); t36457; });
(void)({ const double t36458 = i0_24884; set(o_24942, NM(612), Value(t36458), SITE(23347)); t36458; });
(void)({ const Value t36459 = f2592(z_24882, ground8_22106->v, ground8_22106, L5_22070, airy2_22111, st6_22015, here3_22040); set(o_24942, NM(178), t36459, SITE(23348)); t36459; });
(void)({ const double t36464 = (less(z_24882, Value(1900.0), 0) ? (9.0 * num(({ const Value t36460[] = {Value(((num(({ const Value t36461[] = {({ const Value t36462 = get(element(RG_22026->v, ra_22065->v), NM(552), SITE(23349)); truthy(t36462) ? t36462 : Value(0.0); }), ({ const Value t36463 = get(element(RG_22026->v, rb_22066->v), NM(552), SITE(23350)); truthy(t36463) ? t36463 : Value(0.0); }), rt_22067->v}; call(G.mix3_265, undefined, t36461, uint32_t(3)); })) * 1.6) - 0.3))}; call(G.clamp4_264, undefined, t36460, uint32_t(1)); }))) : 0.0); set(o_24942, NM(574), Value(t36464), SITE(23351)); t36464; });
(void)({ const Value t36465 = get(o_24942, NM(560), SITE(23352)); ({ const Value t36466[] = {({ const Value t36467 = Y_22180->v; ({ const Value t36468[] = {Value(0.0), Value(N8_24885)}; invoke(t36467, NM(237), SITE(23353), t36468, uint32_t(2)); }); })}; invoke(t36465, NM(76), SITE(23354), t36466, uint32_t(1)); }); });
(void)({ const Value t36469 = get(land2_22030->v, NM(610), SITE(23355)); ({ const Value t36470[] = {o_24942}; invoke(t36469, NM(2), SITE(23356), t36470, uint32_t(1)); }); });
}
}
if (!seen4_24889) {
{
double low9_24943 = 1000000000.0;
{ double i_24944 = 0.0;
for (; (i_24944 < N8_24885); (i_24944 = (i_24944 + 1.0))) {
(void)(low9_24943 = ({ double t36472 = low9_24943; Jmin(t36472, num(element(Y_22180->v, i_24944))); }));
} }
if ((less(z_24882, Value(900.0), 2) && !rowsOnly_22131)) {
{
bool tall2_24945 = less(Value(({ double t36474 = low9_24943; (t36474 - ({ double t36473 = (34.0 * num(f3_22033->v)); (t36473 / num(add(z_24882, dz_22025->v))); })); })), bot_22046->v, 0);
if ((tall2_24945 && less(n3_24881->v, Value(8.0), 0))) {
(void)f2359(num(n3_24881->v), z_24882, dx_24883, i0_24884, N8_24885, x02_24893, f3_22033, dz_22025, world_22014, land2_22030, B14_22181, Y_22180, PY_22049, water5_22129, seaAt_22126, rill_22094, win3_22092, airy2_22111, PX_22048, keep4_22124, c2_22012, tone3_22113, L5_22070, white2_22064, line10_22109, yh_22045, H0_22042, st6_22015, here3_22040, carX_22043, s2_22035, STILL2_22122, still_2_22123, box11_22013, ground8_22106, RG_22026, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, right2_22047, v_22022, vel_22021, k_22032, bot_22046, X0_22148, X1_22149, pale2_22108, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, now4_22095, own9_22020, len3_22031, seaNow_22138, FARS2_22143, motor_22144, across4_22196, frost_22103, dry6_22104, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120);
}
(void)f2647(num(n3_24881->v), z_24882, x02_24893, N8_24885, !tall2_24945, undefined, c2_22012, Y_22180, SP_22115, bot_22046, ROW8_22075, st6_22015, trees4_22222, world_22014, RG_22026, ra_22065, rb_22066, fronts14_22216, f3_22033, dz_22025, s2_22035, carX_22043, box11_22013, right2_22047, smear_22114, WX_22071, land2_22030, blocked_22170, PX_22048, PY_22049, bare6_22061, GOLDS_22099, L5_22070, SUN2_22072, SOFT11_22073, onGround_22076, seaNow_22138, CASTS_22074, LEAFS2_22098, doy_22059, autumn2_22060, tone3_22113, frost_22103, ground8_22106, mo_22019, airy2_22111, sunD_22053, white2_22064, line10_22109, yh_22045, H0_22042, tunnels_22166, stations_22167, here3_22040, snowy7_22102, behind6_22055, sunX_22054, w_22017, keep4_22124, big4_22117, turn8_22029, view10_22050, along4_22244, inTunnel_22130, v_22022, vel_22021, k_22032, X0_22148, X1_22149, pale2_22108, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, sunEl_22052, snow2_22062, rt_22067, now4_22095, own9_22020, len3_22031, water5_22129, FARS2_22143, motor_22144, across4_22196, dry6_22104, rock3_22107, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120);
}
}
continue;
}
}
if ((less(z_24882, Value(1500.0), 1) && less(gone2_22187, Value(0.0), 1))) {
{
if (less(gone2_22187, Value(0.99), 1)) {
continue;
}
(void)({ Value t36476 = c2_22012->v; ({ const double t36475 = (1.0 - num(gone2_22187)); set(t36476, NM(30), Value(t36475), SITE(23357)); t36475; }); });
}
}
(void)({ const Value t36477 = c2_22012->v; invoke(t36477, NM(119), SITE(23358), nullptr, uint32_t(0)); });
(void)({ const Value t36478 = c2_22012->v; ({ const Value t36479[] = {x02_24893, element(Y_22180->v, 0.0)}; invoke(t36478, NM(326), SITE(23359), t36479, uint32_t(2)); }); });
{ double i_24946 = 1.0;
for (; (i_24946 < N8_24885); (i_24946 = (i_24946 + 1.0))) {
(void)({ const Value t36481 = c2_22012->v; ({ const Value t36482[] = {add(x02_24893, Value(({ double t36483 = i_24946; (t36483 * num(SP_22115->v)); }))), element(Y_22180->v, i_24946)}; invoke(t36481, NM(276), SITE(23360), t36482, uint32_t(2)); }); });
} }
if (truthy(close3_24892)) {
{ double i_24947 = (N8_24885 - 1.0);
for (; (i_24947 >= 0.0); (i_24947 = (i_24947 - 1.0))) {
(void)({ const Value t36485 = c2_22012->v; ({ const Value t36486[] = {add(x02_24893, Value(({ double t36487 = i_24947; (t36487 * num(SP_22115->v)); }))), element(B14_22181->v, i_24947)}; invoke(t36485, NM(276), SITE(23361), t36486, uint32_t(2)); }); });
} }
} else {
{
(void)({ const Value t36488 = c2_22012->v; ({ const Value t36489[] = {add(x02_24893, Value((N8_24885 * num(SP_22115->v)))), add(bot_22046->v, Value(2.0))}; invoke(t36488, NM(276), SITE(23362), t36489, uint32_t(2)); }); });
(void)({ const Value t36490 = c2_22012->v; ({ const Value t36491[] = {x02_24893, add(bot_22046->v, Value(2.0))}; invoke(t36490, NM(276), SITE(23363), t36491, uint32_t(2)); }); });
}
}
(void)({ const Value t36492 = c2_22012->v; invoke(t36492, NM(277), SITE(23364), nullptr, uint32_t(0)); });
Value melt_24894 = ((less(z_24882, Value(20000.0), 1) && !rowsOnly_22131) ? f2576(TX(1972), RG_22026, ra_22065, rt_22067, rb_22066) : Value(0.0));
if (less(melt_24894, Value(0.01), 1)) {
{
Value q2_24948 = f2592(z_24882, undefined, ground8_22106, L5_22070, airy2_22111, st6_22015, here3_22040); double ya_24949 = f2572(Value(2545.0), z_24882, yh_22045, H0_22042, f3_22033, dz_22025); Value g_24950 = ({ const Value t36493 = c2_22012->v; ({ const Value t36494[] = {Value(0.0), Value((ya_24949 - (0.012 * num(f3_22033->v)))), Value(0.0), Value((ya_24949 + (0.02 * num(f3_22033->v))))}; invoke(t36493, NM(301), SITE(23365), t36494, uint32_t(4)); }); });
(void)({ const Value t36495 = g_24950; ({ const Value t36496[] = {Value(0.0), ({ const Value t36497[] = {q2_24948}; call(G.css2_2554, undefined, t36497, uint32_t(1)); })}; invoke(t36495, NM(45), SITE(23366), t36496, uint32_t(2)); }); });
(void)({ const Value t36498 = g_24950; ({ const Value t36499[] = {Value(0.375), ({ const Value t36500[] = {q2_24948, Value((1.0 - num(melt_24894)))}; call(G.css2_2554, undefined, t36500, uint32_t(2)); })}; invoke(t36498, NM(45), SITE(23367), t36499, uint32_t(2)); }); });
(void)({ const Value t36501 = g_24950; ({ const Value t36502[] = {Value(1.0), ({ const Value t36503[] = {q2_24948}; call(G.css2_2554, undefined, t36503, uint32_t(1)); })}; invoke(t36501, NM(45), SITE(23368), t36502, uint32_t(2)); }); });
(void)({ const Value t36504 = g_24950; set(c2_22012->v, NM(27), t36504, SITE(23369)); t36504; });
}
} else {
(void)({ Value t36510 = c2_22012->v; ({ const Value t36509 = ((less(z_24882, Value(400.0), 1) && (f2591(z_24882, airy2_22111, L5_22070, st6_22015, here3_22040) > 0.04)) ? f2314(z_24882, undefined, undefined, undefined, ground8_22106, c2_22012, box11_22013, right2_22047, L5_22070, w_22017, sunX_22054, airy2_22111, st6_22015, here3_22040) : (less(get(L5_22070->v, NM(863), SITE(23371)), Value(0.002), 1) ? f2314(z_24882, (truthy(({ const Value t36507 = hill2_22105; !truthy(t36507) ? t36507 : ({ const bool t36506 = less(z_24882, Value(3000.0), 1); t36506 ? Value(t36506) : ({ const Value t36505 = get(element(RG_22026->v, ra_22065->v), NM(1493), SITE(23370)); !truthy(t36505) ? t36505 : Value(less(z_24882, Value(800.0), 1)); }); }); })) ? hill2_22105 : ground8_22106->v), Value(true), undefined, ground8_22106, c2_22012, box11_22013, right2_22047, L5_22070, w_22017, sunX_22054, airy2_22111, st6_22015, here3_22040) : ({ const Value t36508[] = {col_24886}; call(G.css2_2554, undefined, t36508, uint32_t(1)); }))); set(t36510, NM(27), t36509, SITE(23372)); t36509; }); });
}
(void)({ const Value t36511 = c2_22012->v; invoke(t36511, NM(204), SITE(23373), nullptr, uint32_t(0)); });
if (truthy(({ const bool t36515 = (less(z_24882, Value(1500.0), 0) && !truthy(get(get(world_22014, NM(104), SITE(23374)), NM(1064), SITE(23375)))); !t36515 ? Value(t36515) : ({ Value t36513; t36513 = ({ const Value t36514 = get(land2_22030->v, NM(1495), SITE(23376)); if (t36514.none()) goto L36512; lengthOf(t36514, SITE(23377)); }); L36512: t36513; }); }))) {
(void)f2297(num(n3_24881->v), z_24882, dx_24883, i0_24884, N8_24885, x02_24893, Y_22180->v, world_22014, land2_22030, FRONT4_22162, f3_22033, tone3_22113, frost_22103, L5_22070, c2_22012, SP_22115, dz_22025, PX_22048, PY_22049, box11_22013, right2_22047, sunD_22053, bot_22046, ground8_22106, rock3_22107, snowy7_22102, white2_22064, carX_22043, s2_22035, yh_22045, H0_22042, airy2_22111, st6_22015, here3_22040);
}
if ((capped_24890 && less(z_24882, Value(700.0), 1))) {
{
(void)({ const Value t36516 = c2_22012->v; invoke(t36516, NM(119), SITE(23378), nullptr, uint32_t(0)); });
(void)({ const Value t36517 = c2_22012->v; ({ const Value t36518[] = {x02_24893, element(Y_22180->v, 0.0)}; invoke(t36517, NM(326), SITE(23379), t36518, uint32_t(2)); }); });
{ double i_24951 = 1.0;
for (; (i_24951 < N8_24885); (i_24951 = (i_24951 + 1.0))) {
(void)({ const Value t36520 = c2_22012->v; ({ const Value t36521[] = {add(x02_24893, Value(({ double t36522 = i_24951; (t36522 * num(SP_22115->v)); }))), element(Y_22180->v, i_24951)}; invoke(t36520, NM(276), SITE(23380), t36521, uint32_t(2)); }); });
} }
{ double i_24952 = (N8_24885 - 1.0);
for (; (i_24952 >= 0.0); (i_24952 = (i_24952 - 1.0))) {
{
double j_24953 = (i0_24884 + i_24952); double ln_24954 = ({ double t36527 = f2572(Value((cap5_22063 + ({ double t36525 = (60.0 + ((12.0 * num(add(z_24882, dz_22025->v))) / num(f3_22033->v))); (t36525 * num(({ const Value t36524[] = {get(world_22014, NM(492), SITE(23381)), add(Value(730.0), n3_24881->v), Value((j_24953 / 9.0))}; call(G.noise_269, undefined, t36524, uint32_t(3)); }))); }))), z_24882, yh_22045, H0_22042, f3_22033, dz_22025); (t36527 + ((13.0 * (num(({ const Value t36526[] = {get(world_22014, NM(492), SITE(23382)), Value(731.0), Value(j_24953), n3_24881->v}; call(G.hash_268, undefined, t36526, uint32_t(4)); })) - 0.5)) * (truthy(double(i32(j_24953) & i32(1.0))) ? 1.0 : 0.3))); });
(void)({ const Value t36528 = c2_22012->v; ({ const Value t36529[] = {add(x02_24893, Value(({ double t36530 = i_24952; (t36530 * num(SP_22115->v)); }))), Value(({ Value t36531 = element(Y_22180->v, i_24952); Jmax(num(t36531), Jmin(ln_24954, num(element(B14_22181->v, i_24952)))); }))}; invoke(t36528, NM(276), SITE(23383), t36529, uint32_t(2)); }); });
}
} }
(void)({ Value t36537 = c2_22012->v; ({ const Value t36536 = ({ const Value t36532[] = {({ const Value t36533[] = {col_24886, ({ const Value t36534[] = {get(L5_22070->v, NM(49), SITE(23384)), G.WHITE10_2631, Value((0.25 + (0.5 * num(get(L5_22070->v, NM(576), SITE(23385))))))}; call(G.mixc3_2555, undefined, t36534, uint32_t(3)); }), Value(({ double t36535 = (0.26 + (0.34 * num(get(L5_22070->v, NM(576), SITE(23386))))); (t36535 * (1.0 - (f2590(z_24882, st6_22015, here3_22040) * 0.7))); }))}; call(G.mixc3_2555, undefined, t36533, uint32_t(3)); })}; call(G.css2_2554, undefined, t36532, uint32_t(1)); }); set(t36537, NM(27), t36536, SITE(23387)); t36536; }); });
(void)({ const Value t36538 = c2_22012->v; invoke(t36538, NM(204), SITE(23388), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t36541 = ({ const bool t36540 = (less(z_24882, Value(200.0), 0) && less(z_24882, Value(60.0), 1)); !t36540 ? Value(t36540) : ({ Value t36539 = G.HEM_1492; element(t36539, get(get(world_22014, NM(104), SITE(23389)), NM(80), SITE(23390))); }); }); !truthy(t36541) ? t36541 : Value(!truthy(get(world_22014, NM(482), SITE(23391)))); }))) {
(void)f2329(z_24882, world_22014, land2_22030, f3_22033, dz_22025, s2_22035, carX_22043, box11_22013, right2_22047, c2_22012, PX_22048, PY_22049, tone3_22113, frost_22103, L5_22070, yh_22045, H0_22042, snowy7_22102, white2_22064, ground8_22106, airy2_22111, st6_22015, here3_22040);
}
{
Value F_2_24955 = ({ const Value t36542 = get(element(RG_22026->v, ra_22065->v), NM(138), SITE(23392)); truthy(t36542) ? t36542 : get(element(RG_22026->v, rb_22066->v), NM(138), SITE(23393)); });
if (truthy(({ const Value t36543 = F_2_24955; !truthy(t36543) ? t36543 : Value(less(z_24882, Value(((less(get(element(RG_22026->v, ra_22065->v), NM(1106), SITE(23394)), Value(0.9), 1) && less(get(element(RG_22026->v, rb_22066->v), NM(1106), SITE(23395)), Value(0.9), 1)) ? 200.0 : 460.0)), 1)); }))) {
(void)({ const Value t36544[] = {n3_24881->v, z_24882, Value(i0_24884), Value(N8_24885), x02_24893, (equal(Value(kindOf(element(F_2_24955, 2.0))), TX(543)) ? listed({element(F_2_24955, 0.0), element(F_2_24955, 1.0), f2584(element(F_2_24955, 2.0), doy_22059)}) : F_2_24955)}; call(forest_22203, undefined, t36544, uint32_t(6)); });
}
}
if (truthy(({ const Value t36546 = ({ const Value t36545 = get(element(RG_22026->v, ra_22065->v), NM(1496), SITE(23396)); truthy(t36545) ? t36545 : get(element(RG_22026->v, rb_22066->v), NM(1496), SITE(23397)); }); !truthy(t36546) ? t36546 : Value(less(z_24882, Value(700.0), 1)); }))) {
{
Value lim9_24956 = ({ const Value t36547 = get(element(RG_22026->v, ra_22065->v), NM(1496), SITE(23398)); truthy(t36547) ? t36547 : get(element(RG_22026->v, rb_22066->v), NM(1496), SITE(23399)); });
bool any2_24957 = false;
(void)({ const Value t36548 = c2_22012->v; invoke(t36548, NM(119), SITE(23400), nullptr, uint32_t(0)); });
(void)({ const Value t36549 = c2_22012->v; ({ const Value t36550[] = {x02_24893, element(Y_22180->v, 0.0)}; invoke(t36549, NM(326), SITE(23401), t36550, uint32_t(2)); }); });
{ double i_24958 = 1.0;
for (; (i_24958 < N8_24885); (i_24958 = (i_24958 + 1.0))) {
(void)({ const Value t36552 = c2_22012->v; ({ const Value t36553[] = {add(x02_24893, Value(({ double t36554 = i_24958; (t36554 * num(SP_22115->v)); }))), element(Y_22180->v, i_24958)}; invoke(t36552, NM(276), SITE(23402), t36553, uint32_t(2)); }); });
} }
{ double i_24959 = (N8_24885 - 1.0);
for (; (i_24959 >= 0.0); (i_24959 = (i_24959 - 1.0))) {
{
double j_24960 = (i0_24884 + i_24959); double y_24961 = f2572(({ Value t36558 = add(lim9_24956, Value((260.0 * num(({ const Value t36556[] = {get(world_22014, NM(492), SITE(23403)), add(Value(735.0), n3_24881->v), Value((j_24960 / 7.0))}; call(G.noise_269, undefined, t36556, uint32_t(3)); }))))); add(t36558, Value((60.0 * num(({ const Value t36557[] = {get(world_22014, NM(492), SITE(23404)), Value(736.0), Value(j_24960), n3_24881->v}; call(G.hash_268, undefined, t36557, uint32_t(4)); }))))); }), z_24882, yh_22045, H0_22042, f3_22033, dz_22025); double e_24962 = ({ Value t36559 = element(Y_22180->v, i_24959); Jmax(num(t36559), Jmin(y_24961, num(element(B14_22181->v, i_24959)))); });
if (less(Value(e_24962), add(element(Y_22180->v, i_24959), Value(1.0)), 1)) {
(void)(any2_24957 = true);
}
(void)({ const Value t36560 = c2_22012->v; ({ const Value t36561[] = {add(x02_24893, Value(({ double t36562 = i_24959; (t36562 * num(SP_22115->v)); }))), Value(e_24962)}; invoke(t36560, NM(276), SITE(23405), t36561, uint32_t(2)); }); });
}
} }
if (any2_24957) {
{
(void)({ Value t36567 = c2_22012->v; ({ const Value t36566 = ({ const Value t36563[] = {f2592(z_24882, ({ const Value t36564 = L5_22070->v; ({ const Value t36565[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; invoke(t36564, NM(193), SITE(23406), t36565, uint32_t(1)); }); }), ground8_22106, L5_22070, airy2_22111, st6_22015, here3_22040), Value(0.8)}; call(G.css2_2554, undefined, t36563, uint32_t(2)); }); set(t36567, NM(27), t36566, SITE(23407)); t36566; }); });
(void)({ const Value t36568 = c2_22012->v; invoke(t36568, NM(204), SITE(23408), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(z_24882, Value(700.0), 1) && less(z_24882, Value(20000.0), 0))) {
{
Value k2_24963 = ({ const Value t36569[] = {f2576(TX(1095), RG_22026, ra_22065, rt_22067, rb_22066), Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t36569, uint32_t(3)); });
if (less(k2_24963, Value(0.01), 1)) {
(void)f2335(num(n3_24881->v), z_24882, dx_24883, i0_24884, N8_24885, x02_24893, col_24886, k2_24963, c2_22012, Y_22180, SP_22115, B14_22181, world_22014, airy2_22111, L5_22070, st6_22015, here3_22040);
}
}
}
if (truthy(({ const Value t36573 = ({ const Value t36571 = ({ const double t36570 = wet7_24888; !truthy(t36570) ? Value(t36570) : Value(!truthy(rill_22094)); }); !truthy(t36571) ? t36571 : Value(less(z_24882, Value(7600.0), 0)); }); !truthy(t36573) ? t36573 : Value(!truthy(({ const Value t36572 = get(element(RG_22026->v, ra_22065->v), NM(90), SITE(23409)); truthy(t36572) ? t36572 : get(element(RG_22026->v, rb_22066->v), NM(90), SITE(23410)); }))); }))) {
(void)f2337(num(n3_24881->v), z_24882, dx_24883, i0_24884, N8_24885, x02_24893, B14_22181, Y_22180, RIM3_22184, RG_22026, ra_22065, rb_22066, world_22014, c2_22012, SP_22115, airy2_22111, time_22027, L5_22070, f3_22033, dz_22025, tone3_22113, rock3_22107, J4_22182, ground8_22106, st6_22015, here3_22040);
}
if ((less(z_24882, Value(1000.0), 0) && less(get(L5_22070->v, NM(576), SITE(23411)), Value(0.001), 1))) {
(void)f2323(num(n3_24881->v), z_24882, i0_24884, N8_24885, x02_24893, dx_24883, FARS2_22143, world_22014, f3_22033, Y_22180, land2_22030, RG_22026, PX_22048, box11_22013, right2_22047, seaNow_22138, rill_22094, PY_22049, c2_22012, frost_22103, L5_22070, dry6_22104, now4_22095, doy_22059, across4_22196, tone3_22113, carX_22043, s2_22035, dz_22025, yh_22045, H0_22042, bare6_22061, here3_22040, snowy7_22102, white2_22064, ground8_22106, w_22017, sunX_22054, airy2_22111, st6_22015);
}
if (((less(z_24882, Value(300.0), 0) && !truthy(get(get(world_22014, NM(104), SITE(23412)), NM(1064), SITE(23413)))) && !truthy(inTunnel_22130->v))) {
(void)({ Value t36577 = f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120); Value t36578 = n3_24881->v; Value t36579 = ({ const Value t36575 = ({ Value t36574 = G.Z3_2624; element(t36574, add(n3_24881->v, Value(1.0))); }); !t36575.none() ? t36575 : add(FARS2_22143->v, Value(1.2)); }); f2095(t36577, num(t36578), z_24882, t36579, ({ Value t36576 = CLOD2_22119; if (!truthy(t36576)) { t36576 = f2315(RG_22026, rt_22067, ra_22065, rb_22066, world_22014, frost_22103, L5_22070, dry6_22104, now4_22095, bare6_22061, carX_22043, rill_22094, ground8_22106, rock3_22107, here3_22040, autumn2_22060, doy_22059, snowy7_22102, white2_22064); CLOD2_22119 = t36576; } t36576; })); });
}
if ((((less(white2_22064->v, Value(0.6), 1) && less(z_24882, Value(500.0), 0)) && less(z_24882, Value(60.0), 1)) && less(get(L5_22070->v, NM(576), SITE(23414)), Value(0.1), 1))) {
(void)f2316(num(n3_24881->v), z_24882, f3_22033, dz_22025, s2_22035, carX_22043, box11_22013, right2_22047, c2_22012, world_22014, PY_22049, land2_22030, PX_22048, L5_22070, white2_22064, yh_22045, H0_22042);
}
if (truthy(get(get(world_22014, NM(104), SITE(23415)), NM(159), SITE(23416)))) {
{
if ((under13_24891 > 0.0)) {
{
double hi_24964 = (-1000000000.0);
double j0_24965 = Jround((num(s2_22035->v) / dx_24883));
{ double q2_24967 = (-140.0);
for (; (q2_24967 <= 140.0); (q2_24967 = (q2_24967 + 1.0))) {
(void)(hi_24964 = ({ double t36584 = hi_24964; Jmax(t36584, num(({ Value t36583 = get(R6_24887, NM(140), SITE(23417)); element(t36583, ({ const Value t36581 = land2_22030->v; ({ const Value t36582[] = {n3_24881->v, f3_22033->v, Value((j0_24965 + q2_24967))}; invoke(t36581, NM(1494), SITE(23418), t36582, uint32_t(3)); }); })); }))); }));
} }
double top3_24966 = ({ double t36585 = f2572(Value(hi_24964), z_24882, yh_22045, H0_22042, f3_22033, dz_22025); Jmin(t36585, f2572(rill_22094, z_24882, yh_22045, H0_22042, f3_22033, dz_22025)); });
(void)({ const Value t36586 = c2_22012->v; invoke(t36586, NM(35), SITE(23419), nullptr, uint32_t(0)); });
(void)({ const Value t36587 = c2_22012->v; invoke(t36587, NM(119), SITE(23420), nullptr, uint32_t(0)); });
(void)({ const Value t36588 = c2_22012->v; ({ const Value t36589[] = {get(box11_22013, NM(7), SITE(23421)), Value(top3_24966), w_22017->v, Value((num(add(bot_22046->v, Value(2.0))) - top3_24966))}; invoke(t36588, NM(120), SITE(23422), t36589, uint32_t(4)); }); });
(void)({ const Value t36590 = c2_22012->v; invoke(t36590, NM(121), SITE(23423), nullptr, uint32_t(0)); });
(void)({ const Value t36591 = c2_22012->v; const Value t36593 = get(t36591, NM(30), SITE(23424)); const double t36594 = (num(t36593) * (1.0 - under13_24891)); set(t36591, NM(30), Value(t36594), SITE(23425)); t36594; });
}
}
(void)({ const Value t36595 = get(world_22014, NM(104), SITE(23426)); ({ const Value t36596[] = {f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120), n3_24881->v, z_24882, Value(i0_24884), Value(N8_24885), x02_24893, Value(dx_24883), SP_22115->v, Y_22180->v}; invoke(t36595, NM(159), SITE(23427), t36596, uint32_t(9)); }); });
if ((under13_24891 > 0.0)) {
(void)({ const Value t36597 = c2_22012->v; invoke(t36597, NM(40), SITE(23428), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t36598 = c2_22012->v; invoke(t36598, NM(119), SITE(23429), nullptr, uint32_t(0)); });
bool pen7_24895 = false;
{ double i_24968 = 0.0;
for (; (i_24968 < N8_24885); (i_24968 = (i_24968 + 1.0))) {
{
if ((({ Value t36600 = element(Y_22180->v, i_24968); less(t36600, Value((num(element(B14_22181->v, i_24968)) - 0.3)), 0); }) && (less(z_24882, Value(500.0), 1) || less(({ const Value t36601[] = {get(world_22014, NM(492), SITE(23430)), add(Value(740.0), n3_24881->v), Value(((i0_24884 + i_24968) / 16.0))}; call(G.noise_269, undefined, t36601, uint32_t(3)); }), Value((-0.22)), 1)))) {
{
if (pen7_24895) {
(void)({ const Value t36602 = c2_22012->v; ({ const Value t36603[] = {add(x02_24893, Value(({ double t36604 = i_24968; (t36604 * num(SP_22115->v)); }))), element(Y_22180->v, i_24968)}; invoke(t36602, NM(276), SITE(23431), t36603, uint32_t(2)); }); });
} else {
(void)({ const Value t36605 = c2_22012->v; ({ const Value t36606[] = {add(x02_24893, Value(({ double t36607 = i_24968; (t36607 * num(SP_22115->v)); }))), element(Y_22180->v, i_24968)}; invoke(t36605, NM(326), SITE(23432), t36606, uint32_t(2)); }); });
}
(void)(pen7_24895 = true);
}
} else {
(void)(pen7_24895 = false);
}
}
} }
(void)({ Value t36615 = c2_22012->v; ({ const Value t36614 = ({ Value t36612 = f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120); Value t36613 = ({ const Value t36608[] = {line10_22109->v, get(L5_22070->v, NM(579), SITE(23433)), Value((f2590(z_24882, st6_22015, here3_22040) * 0.8))}; call(G.mixc3_2555, undefined, t36608, uint32_t(3)); }); f2256(t36612, t36613, ({ const Value t36609[] = {Value(({ double t36611 = (less(z_24882, Value(100.0), 0) ? 0.14 : 0.2); (t36611 * (1.0 - num(({ const Value t36610[] = {z_24882, Value(260.0), Value(1500.0)}; call(G.ease_267, undefined, t36610, uint32_t(3)); })))); })), Value(0.5), get(L5_22070->v, NM(68), SITE(23434))}; call(G.mix3_265, undefined, t36609, uint32_t(3)); })); }); set(t36615, NM(289), t36614, SITE(23435)); t36614; }); });
(void)({ Value t36617 = c2_22012->v; ({ const double t36616 = (less(z_24882, Value(300.0), 0) ? 0.8 : 0.9); set(t36617, NM(290), Value(t36616), SITE(23436)); t36616; }); });
(void)({ const Value t36618 = c2_22012->v; invoke(t36618, NM(291), SITE(23437), nullptr, uint32_t(0)); });
if (less(gone2_22187, Value(0.0), 1)) {
(void)({ const double t36619 = 1.0; set(c2_22012->v, NM(30), Value(t36619), SITE(23438)); t36619; });
}
if (((rowsOnly_22131 && less(z_24882, Value(9000.0), 1)) && !truthy(get(get(world_22014, NM(104), SITE(23439)), NM(1064), SITE(23440))))) {
{
(void)({ const Value t36620 = c2_22012->v; invoke(t36620, NM(35), SITE(23441), nullptr, uint32_t(0)); });
(void)({ const Value t36621 = c2_22012->v; invoke(t36621, NM(119), SITE(23442), nullptr, uint32_t(0)); });
(void)({ const Value t36622 = c2_22012->v; ({ const Value t36623[] = {x02_24893, element(Y_22180->v, 0.0)}; invoke(t36622, NM(326), SITE(23443), t36623, uint32_t(2)); }); });
{ double i_24970 = 1.0;
for (; (i_24970 < N8_24885); (i_24970 = (i_24970 + 1.0))) {
(void)({ const Value t36625 = c2_22012->v; ({ const Value t36626[] = {add(x02_24893, Value(({ double t36627 = i_24970; (t36627 * num(SP_22115->v)); }))), element(Y_22180->v, i_24970)}; invoke(t36625, NM(276), SITE(23444), t36626, uint32_t(2)); }); });
} }
(void)({ const Value t36628 = c2_22012->v; ({ const Value t36629[] = {add(x02_24893, Value((N8_24885 * num(SP_22115->v)))), add(bot_22046->v, Value(2.0))}; invoke(t36628, NM(276), SITE(23445), t36629, uint32_t(2)); }); });
(void)({ const Value t36630 = c2_22012->v; ({ const Value t36631[] = {x02_24893, add(bot_22046->v, Value(2.0))}; invoke(t36630, NM(276), SITE(23446), t36631, uint32_t(2)); }); });
(void)({ const Value t36632 = c2_22012->v; invoke(t36632, NM(277), SITE(23447), nullptr, uint32_t(0)); });
(void)({ const Value t36633 = c2_22012->v; invoke(t36633, NM(121), SITE(23448), nullptr, uint32_t(0)); });
Value g_24969 = ({ const Value t36634 = c2_22012->v; ({ const Value t36635[] = {Value(0.0), Value((num(yh_22045->v) - (0.05 * num(f3_22033->v)))), Value(0.0), yh_22045->v}; invoke(t36634, NM(301), SITE(23449), t36635, uint32_t(4)); }); });
for (Walk t36636(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.35), Value(0.12)}), listed({Value(0.7), Value(0.42)}), listed({Value(1.0), Value(0.7)})})); t36636.next();) { const Value t36637 = listOf(t36636.now()); Value u_24971 = element(t36637, 0.0); Value a2_24972 = element(t36637, 1.0);
(void)({ const Value t36638 = g_24969; ({ const Value t36639[] = {u_24971, ({ const Value t36640[] = {get(L5_22070->v, NM(57), SITE(23450)), a2_24972}; call(G.css2_2554, undefined, t36640, uint32_t(2)); })}; invoke(t36638, NM(45), SITE(23451), t36639, uint32_t(2)); }); });
}
(void)({ const Value t36641 = g_24969; set(c2_22012->v, NM(27), t36641, SITE(23452)); t36641; });
(void)({ const Value t36642 = c2_22012->v; ({ const Value t36643[] = {get(box11_22013, NM(7), SITE(23453)), Value((num(yh_22045->v) - (0.05 * num(f3_22033->v)))), w_22017->v, Value(({ double t36644 = (num(add(bot_22046->v, Value(2.0))) - num(yh_22045->v)); (t36644 + (0.05 * num(f3_22033->v))); }))}; invoke(t36642, NM(46), SITE(23454), t36643, uint32_t(4)); }); });
(void)({ const Value t36645 = c2_22012->v; invoke(t36645, NM(40), SITE(23455), nullptr, uint32_t(0)); });
}
}
if (((less(z_24882, Value(150.0), 2) && less(z_24882, Value(60.0), 1)) && !truthy(inTunnel_22130->v))) {
(void)({ Value t36647 = ({ Value t36646 = G.Z3_2624; element(t36646, add(n3_24881->v, Value(1.0))); }); Value t36648 = Value(function(w2657, "", 1, {Value(reinterpret_cast<uint64_t>(land2_22030), 0), z_24882}, 2)); f2321(z_24882, t36647, t36648, Value(function(w2658, "", 1, {z_24882, Value(reinterpret_cast<uint64_t>(land2_22030), 0), Value(reinterpret_cast<uint64_t>(n3_24881), 0), world_22014}, 2)), near15_22164, box11_22013, right2_22047, c2_22012, tone3_22113, line10_22109, L5_22070, airy2_22111, PX_22048, PY_22049, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042, frost_22103, snowy7_22102, white2_22064, ground8_22106, st6_22015, here3_22040); });
}
if (truthy(({ const Value t36650 = ({ const Value t36649 = get(element(RG_22026->v, ra_22065->v), NM(744), SITE(23456)); !truthy(t36649) ? t36649 : Value(less(z_24882, Value(1000.0), 1)); }); !truthy(t36650) ? t36650 : Value(less(z_24882, Value(4000.0), 0)); }))) {
(void)f2342(num(n3_24881->v), z_24882, N8_24885, x02_24893, here3_22040, sunEl_22052, L5_22070, c2_22012, s2_22035, world_22014, PX_22048, SP_22115, Y_22180, time_22027, yh_22045, carX_22043, f3_22033, dz_22025);
}
if ((less(n3_24881->v, Value(3.0), 3) && less(n3_24881->v, Value(8.0), 0))) {
(void)f2359(num(n3_24881->v), z_24882, dx_24883, i0_24884, N8_24885, x02_24893, f3_22033, dz_22025, world_22014, land2_22030, B14_22181, Y_22180, PY_22049, water5_22129, seaAt_22126, rill_22094, win3_22092, airy2_22111, PX_22048, keep4_22124, c2_22012, tone3_22113, L5_22070, white2_22064, line10_22109, yh_22045, H0_22042, st6_22015, here3_22040, carX_22043, s2_22035, STILL2_22122, still_2_22123, box11_22013, ground8_22106, RG_22026, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, right2_22047, v_22022, vel_22021, k_22032, bot_22046, X0_22148, X1_22149, pale2_22108, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, now4_22095, own9_22020, len3_22031, seaNow_22138, FARS2_22143, motor_22144, across4_22196, frost_22103, dry6_22104, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120);
}
if ((less(n3_24881->v, Value(4.0), 3) && less(n3_24881->v, Value(11.0), 2))) {
(void)f2344(n3_24881->v, Y_22180->v, x02_24893, N8_24885, MISSING, SP_22115, world_22014, land2_22030, PX_22048, PY_22049, box11_22013, right2_22047, water5_22129, seaAt_22126, f3_22033, dz_22025, WX_22071, s2_22035, carX_22043, FRONT4_22162, c2_22012, tone3_22113, frost_22103, L5_22070, yh_22045, H0_22042, snowy7_22102, white2_22064, ground8_22106, RG_22026, airy2_22111, st6_22015, here3_22040);
}
(void)({ Value t36651 = f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120); Value t36652 = n3_24881->v; f2248(t36651, num(t36652), z_24882, (num(dew_22116->v) * (1.0 - (wet7_24888 / N8_24885))), Y_22180->v, N8_24885); });
if (equal(z_24882, Value(260.0))) {
(void)f2312(1.0, inTunnel_22130, L5_22070, w_22017, yh_22045, here3_22040, sunX_22054, box11_22013, c2_22012, bot_22046);
}
if (equal(z_24882, Value(68.0))) {
(void)({ Value t36660 = f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120); f2250(t36660, ({ double t36659 = ({ double t36658 = ({ double t36655 = (1.0 - (0.6 * num(f2576(TX(492), RG_22026, ra_22065, rt_22067, rb_22066)))); (t36655 * num(({ const Value t36653[] = {Value(((1.5 * num(({ const Value t36654[] = {get(element(RG_22026->v, ra_22065->v), NM(552), SITE(23457)), get(element(RG_22026->v, rb_22066->v), NM(552), SITE(23458)), rt_22067->v}; call(G.mix3_265, undefined, t36654, uint32_t(3)); }))) - 0.15))}; call(G.clamp4_264, undefined, t36653, uint32_t(1)); }))); }); (t36658 * (1.0 - num(({ const Value t36656[] = {({ const Value t36657 = get(here3_22040->v, NM(534), SITE(23459)); truthy(t36657) ? t36657 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_267, undefined, t36656, uint32_t(3)); })))); }); (t36659 * (1.0 - num(f2576(TX(1799), RG_22026, ra_22065, rt_22067, rb_22066)))); })); });
}
(void)({ Value t36661 = n3_24881->v; f2647(num(t36661), z_24882, x02_24893, N8_24885, false, Value(function(w2659, "", 0, {world_22014, Value(reinterpret_cast<uint64_t>(n3_24881), 0), z_24882, Value(i0_24884), Value(N8_24885), x02_24893, Value(dx_24883), Value(reinterpret_cast<uint64_t>(SP_22115), 0), Value(reinterpret_cast<uint64_t>(Y_22180), 0), st6_22015, Value(reinterpret_cast<uint64_t>(keep4_22124), 0), Value(reinterpret_cast<uint64_t>(big4_22117), 0), Value(reinterpret_cast<uint64_t>(turn8_22029), 0), Value(reinterpret_cast<uint64_t>(sunX_22054), 0), Value(reinterpret_cast<uint64_t>(view10_22050), 0), Value(reinterpret_cast<uint64_t>(along4_22244), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22130), 0), Value(reinterpret_cast<uint64_t>(c2_22012), 0), box11_22013, Value(reinterpret_cast<uint64_t>(right2_22047), 0), Value(reinterpret_cast<uint64_t>(land2_22030), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(v_22022), 0), Value(reinterpret_cast<uint64_t>(vel_22021), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(k_22032), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(PX_22048), 0), Value(reinterpret_cast<uint64_t>(PY_22049), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(bot_22046), 0), Value(reinterpret_cast<uint64_t>(X0_22148), 0), Value(reinterpret_cast<uint64_t>(X1_22149), 0), Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(line10_22109), 0), Value(reinterpret_cast<uint64_t>(pale2_22108), 0), Value(reinterpret_cast<uint64_t>(white2_22064), 0), Value(reinterpret_cast<uint64_t>(here3_22040), 0), Value(reinterpret_cast<uint64_t>(here__22068), 0), Value(reinterpret_cast<uint64_t>(time_22027), 0), Value(reinterpret_cast<uint64_t>(sky3_22051), 0), Value(reinterpret_cast<uint64_t>(lamps4_22083), 0), Value(reinterpret_cast<uint64_t>(lampK_22080), 0), Value(reinterpret_cast<uint64_t>(glare2_22087), 0), Value(reinterpret_cast<uint64_t>(thick_22089), 0), Value(reinterpret_cast<uint64_t>(win3_22092), 0), Value(reinterpret_cast<uint64_t>(hour_22088), 0), Value(reinterpret_cast<uint64_t>(dew_22116), 0), Value(reinterpret_cast<uint64_t>(doy_22059), 0), Value(reinterpret_cast<uint64_t>(sunEl_22052), 0), Value(reinterpret_cast<uint64_t>(bare6_22061), 0), Value(reinterpret_cast<uint64_t>(autumn2_22060), 0), Value(reinterpret_cast<uint64_t>(snow2_22062), 0), Value(reinterpret_cast<uint64_t>(ra_22065), 0), Value(reinterpret_cast<uint64_t>(rb_22066), 0), Value(reinterpret_cast<uint64_t>(rt_22067), 0), Value(reinterpret_cast<uint64_t>(RG_22026), 0), Value(reinterpret_cast<uint64_t>(now4_22095), 0), Value(reinterpret_cast<uint64_t>(own9_22020), 0), Value(reinterpret_cast<uint64_t>(len3_22031), 0), Value(reinterpret_cast<uint64_t>(water5_22129), 0), Value(reinterpret_cast<uint64_t>(seaNow_22138), 0), Value(reinterpret_cast<uint64_t>(FARS2_22143), 0), Value(reinterpret_cast<uint64_t>(motor_22144), 0), Value(reinterpret_cast<uint64_t>(tone3_22113), 0), Value(reinterpret_cast<uint64_t>(across4_22196), 0), Value(reinterpret_cast<uint64_t>(airy2_22111), 0), Value(reinterpret_cast<uint64_t>(frost_22103), 0), Value(reinterpret_cast<uint64_t>(dry6_22104), 0), Value(reinterpret_cast<uint64_t>(ground8_22106), 0), Value(reinterpret_cast<uint64_t>(rock3_22107), 0), Value(reinterpret_cast<uint64_t>(smear_22114), 0), Value(reinterpret_cast<uint64_t>(ride6_22281), 0), Value(reinterpret_cast<uint64_t>(veh_22283), 0), Value(reinterpret_cast<uint64_t>(folk4_22237), 0), Value(reinterpret_cast<uint64_t>(lives_22233), 0), Value(reinterpret_cast<uint64_t>(herd_22241), 0), Value(reinterpret_cast<uint64_t>(animal_22239), 0), Value(reinterpret_cast<uint64_t>(stroll2_22238), 0), Value(reinterpret_cast<uint64_t>(looks_22236), 0), Value(reinterpret_cast<uint64_t>(dust2_22242), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22243), 0), Value(reinterpret_cast<uint64_t>(headlamp_22285), 0), Value(reinterpret_cast<uint64_t>(near15_22164), 0), Value(reinterpret_cast<uint64_t>(clearOf_22171), 0), Value(reinterpret_cast<uint64_t>(kit__22120), 0)}, 2)), c2_22012, Y_22180, SP_22115, bot_22046, ROW8_22075, st6_22015, trees4_22222, world_22014, RG_22026, ra_22065, rb_22066, fronts14_22216, f3_22033, dz_22025, s2_22035, carX_22043, box11_22013, right2_22047, smear_22114, WX_22071, land2_22030, blocked_22170, PX_22048, PY_22049, bare6_22061, GOLDS_22099, L5_22070, SUN2_22072, SOFT11_22073, onGround_22076, seaNow_22138, CASTS_22074, LEAFS2_22098, doy_22059, autumn2_22060, tone3_22113, frost_22103, ground8_22106, mo_22019, airy2_22111, sunD_22053, white2_22064, line10_22109, yh_22045, H0_22042, tunnels_22166, stations_22167, here3_22040, snowy7_22102, behind6_22055, sunX_22054, w_22017, keep4_22124, big4_22117, turn8_22029, view10_22050, along4_22244, inTunnel_22130, v_22022, vel_22021, k_22032, X0_22148, X1_22149, pale2_22108, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, sunEl_22052, snow2_22062, rt_22067, now4_22095, own9_22020, len3_22031, water5_22129, FARS2_22143, motor_22144, across4_22196, dry6_22104, rock3_22107, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120); });
}
} }
}
if (((rowsOnly_22131 && !truthy(get(get(world_22014, NM(104), SITE(23460)), NM(854), SITE(23461)))) && !truthy(get(get(world_22014, NM(104), SITE(23462)), NM(1064), SITE(23463))))) {
{
Value g_24975 = ({ const Value t36662 = c2_22012->v; ({ const Value t36663[] = {Value(0.0), add(yh_22045->v, Value((0.004 * num(f3_22033->v)))), Value(0.0), add(yh_22045->v, Value((0.02 * num(f3_22033->v))))}; invoke(t36662, NM(301), SITE(23464), t36663, uint32_t(4)); }); }); Value q2_24976 = ({ const Value t36664[] = {f2592(Value(7500.0), undefined, ground8_22106, L5_22070, airy2_22111, st6_22015, here3_22040), get(L5_22070->v, NM(57), SITE(23465)), Value(0.35)}; call(G.mixc3_2555, undefined, t36664, uint32_t(3)); });
(void)({ const Value t36665 = g_24975; ({ const Value t36666[] = {Value(0.0), ({ const Value t36667[] = {q2_24976, Value(0.0)}; call(G.css2_2554, undefined, t36667, uint32_t(2)); })}; invoke(t36665, NM(45), SITE(23466), t36666, uint32_t(2)); }); });
(void)({ const Value t36668 = g_24975; ({ const Value t36669[] = {Value(1.0), ({ const Value t36670[] = {q2_24976}; call(G.css2_2554, undefined, t36670, uint32_t(1)); })}; invoke(t36668, NM(45), SITE(23467), t36669, uint32_t(2)); }); });
(void)({ const Value t36671 = g_24975; set(c2_22012->v, NM(27), t36671, SITE(23468)); t36671; });
(void)({ const Value t36672 = c2_22012->v; ({ const Value t36673[] = {get(box11_22013, NM(7), SITE(23469)), add(yh_22045->v, Value((0.004 * num(f3_22033->v)))), w_22017->v, Value((num(add(bot_22046->v, Value(2.0))) - num(yh_22045->v)))}; invoke(t36672, NM(46), SITE(23470), t36673, uint32_t(4)); }); });
}
}
if (rowsOnly_22131) {
{
(void)f415();
(void)({ const Value t36674 = c2_22012->v; invoke(t36674, NM(40), SITE(23471), nullptr, uint32_t(0)); });
return made(SHAPE(433), {L5_22070->v, here3_22040->v, view10_22050->v, f3_22033->v, yh_22045->v});
}
}
(void)f2312(0.3, inTunnel_22130, L5_22070, w_22017, yh_22045, here3_22040, sunX_22054, box11_22013, c2_22012, bot_22046);
if (truthy(({ const Value t36675 = get(element(RG_22026->v, ra_22065->v), NM(487), SITE(23472)); truthy(t36675) ? t36675 : get(element(RG_22026->v, rb_22066->v), NM(487), SITE(23473)); }))) {
(void)f2364(near15_22164, X1_22149, X0_22148, FARS2_22143, world_22014, dX_22147, M7_22150, P15_22151, along4_22244, frost_22103, L5_22070, c2_22012, PX_22048, PY_22049, smear_22114, line10_22109, box11_22013, right2_22047, tone3_22113, airy2_22111, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042, snowy7_22102, white2_22064, ground8_22106, st6_22015, here3_22040);
}
while (({ double t36676 = nx_22179; less(Value(t36676), lengthOf(things21_22178, SITE(23474)), 0); })) {
(void)f2284(element(things21_22178, ({ const double t36677 = nx_22179; nx_22179 = (t36677 + 1.0); t36677; })), f3_22033, dz_22025, PX_22048, PY_22049, world_22014, airy2_22111, tone3_22113, L5_22070, MATS_22100, line__22110, win3_22092, c2_22012, time_22027, bot_22046, big4_22117, here3_22040, land2_22030, turn8_22029, box11_22013, right2_22047, hour_22088, k_22032, rests_22016, carX_22043, s2_22035, st6_22015, yh_22045, H0_22042, ground8_22106, gone__22028, keep4_22124, sunX_22054, view10_22050, along4_22244, inTunnel_22130, v_22022, vel_22021, X0_22148, X1_22149, line10_22109, pale2_22108, white2_22064, here__22068, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, across4_22196, frost_22103, dry6_22104, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120, SOFT11_22073, LEAFS2_22098, WX_22071, note2_22118, snowy7_22102, mo_22019, need3_22078, LIT6_22155, facing_22057, w_22017);
}

if (equal(get(st6_22015, NM(382), SITE(23475)), TX(1968))) {
{
(void)f415();
(void)({ const Value t36678 = c2_22012->v; invoke(t36678, NM(40), SITE(23476), nullptr, uint32_t(0)); });
return made(SHAPE(438), {L5_22070->v, here3_22040->v, view10_22050->v, f3_22033->v, yh_22045->v, f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120)});
}
}
Value asphalt_22246 = f2318(frost_22103, L5_22070, snowy7_22102, white2_22064); Value edge7_22248 = Value(function(w2661, "edge7", 1, {Value(M7_22150), Value(reinterpret_cast<uint64_t>(PX_22048), 0), Value(reinterpret_cast<uint64_t>(X0_22148), 0), Value(dX_22147), Value(reinterpret_cast<uint64_t>(PY_22049), 0), P15_22151, Value(reinterpret_cast<uint64_t>(c2_22012), 0), Value(reinterpret_cast<uint64_t>(carX_22043), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0)}, 2)); Value back6_22249 = Value(function(w2662, "back6", 1, {Value(M7_22150), Value(reinterpret_cast<uint64_t>(c2_22012), 0), Value(reinterpret_cast<uint64_t>(PX_22048), 0), Value(reinterpret_cast<uint64_t>(X0_22148), 0), Value(dX_22147), Value(reinterpret_cast<uint64_t>(PY_22049), 0), P15_22151, Value(reinterpret_cast<uint64_t>(carX_22043), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0)}, 2));
Value solid__22250 = Value(array());
{
Value l_24989 = null;

{ double i_24992 = 0.0;
for (; (i_24992 <= M7_22150); (i_24992 = (i_24992 + 1.0))) {
if (f2663(i_24992, P15_22151, V5_22152)) {
{
if (!truthy(l_24989)) {
(void)({ const Value t36680 = solid__22250; ({ const Value t36681[] = {(l_24989 = Value(array()))}; invoke(t36680, NM(2), SITE(23477), t36681, uint32_t(1)); }); });
}
(void)({ const Value t36682 = l_24989; ({ const Value t36683[] = {Value(i_24992)}; invoke(t36682, NM(2), SITE(23478), t36683, uint32_t(1)); }); });
}
} else {
(void)(l_24989 = null);
}
} }
}
if (!truthy(inTunnel_22130->v)) {
for (Walk t36684(solid__22250); t36684.next();) { Value l_24993 = t36684.now();
{

(void)({ const Value t36685 = c2_22012->v; invoke(t36685, NM(119), SITE(23479), nullptr, uint32_t(0)); });
(void)({ const Value t36686 = l_24993; ({ const Value t36687[] = {Value(function(w2666, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22012), 0), Value(reinterpret_cast<uint64_t>(X0_22148), 0), Value(dX_22147), A3_22153, Value(reinterpret_cast<uint64_t>(seaNow_22138), 0), world_22014, Value(reinterpret_cast<uint64_t>(PX_22048), 0), Value(reinterpret_cast<uint64_t>(PY_22049), 0), P15_22151, V5_22152, Value(reinterpret_cast<uint64_t>(carX_22043), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0)}, 2))}; invoke(t36686, NM(21), SITE(23480), t36687, uint32_t(1)); }); });
{ double k2_25003 = (num(lengthOf(l_24993, SITE(23481))) - 1.0);
for (; (k2_25003 >= 0.0); (k2_25003 = (k2_25003 - 1.0))) {
(void)({ const Value t36689 = c2_22012->v; ({ Arr* t36690 = array(1); spread(t36690, f2665(element(l_24993, k2_25003), V5_22152, N__22154, A3_22153, PX_22048, X0_22148, dX_22147, PY_22049, P15_22151, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042)); const Value t36690r = invoke(t36689, NM(276), SITE(23482), t36690->a, uint32_t(t36690->n)); keep(t36690); t36690r; }); });
} }
(void)({ const Value t36691 = c2_22012->v; invoke(t36691, NM(277), SITE(23483), nullptr, uint32_t(0)); });
(void)({ Value t36694 = c2_22012->v; ({ const Value t36693 = (less(get(L5_22070->v, NM(863), SITE(23484)), Value(0.002), 1) ? f2314(Value(53.0), ground8_22106->v, Value(true), undefined, ground8_22106, c2_22012, box11_22013, right2_22047, L5_22070, w_22017, sunX_22054, airy2_22111, st6_22015, here3_22040) : ({ const Value t36692[] = {ground8_22106->v}; call(G.css2_2554, undefined, t36692, uint32_t(1)); })); set(t36694, NM(27), t36693, SITE(23485)); t36693; }); });
(void)({ const Value t36695 = c2_22012->v; invoke(t36695, NM(204), SITE(23486), nullptr, uint32_t(0)); });
if (truthy(seaNow_22138->v)) {
{
(void)({ const Value t36696 = c2_22012->v; invoke(t36696, NM(119), SITE(23487), nullptr, uint32_t(0)); });
(void)({ const Value t36697 = l_24993; ({ const Value t36698[] = {Value(function(w2667, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22012), 0), Value(reinterpret_cast<uint64_t>(X0_22148), 0), Value(dX_22147), A3_22153, Value(reinterpret_cast<uint64_t>(seaNow_22138), 0), world_22014, Value(reinterpret_cast<uint64_t>(PX_22048), 0), Value(reinterpret_cast<uint64_t>(PY_22049), 0), P15_22151, V5_22152, Value(reinterpret_cast<uint64_t>(carX_22043), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0)}, 2))}; invoke(t36697, NM(21), SITE(23488), t36698, uint32_t(1)); }); });
(void)({ Value t36702 = c2_22012->v; ({ const Value t36701 = ({ const Value t36699[] = {({ const Value t36700[] = {ground8_22106->v, G.BLACK8_2634, Value(0.3)}; call(G.mixc3_2555, undefined, t36700, uint32_t(3)); }), Value(0.45)}; call(G.css2_2554, undefined, t36699, uint32_t(2)); }); set(t36702, NM(289), t36701, SITE(23489)); t36701; }); });
(void)({ const double t36703 = 0.9; set(c2_22012->v, NM(290), Value(t36703), SITE(23490)); t36703; });
(void)({ const Value t36704 = c2_22012->v; invoke(t36704, NM(291), SITE(23491), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t36705(cuts2_22172); t36705.next();) { Value q2_25006 = t36705.now();
(void)f2459(q2_25006, f3_22033, dz_22025, X0_22148, X1_22149, along4_22244, smear_22114, L5_22070, world_22014, RG_22026, frost_22103, PX_22048, PY_22049, c2_22012, LEAFS2_22098, ground8_22106, box11_22013, h4_22018, line10_22109, white2_22064, snowy7_22102, carX_22043, s2_22035, yh_22045, H0_22042, st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, inTunnel_22130, right2_22047, land2_22030, v_22022, vel_22021, k_22032, bot_22046, pale2_22108, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, dry6_22104, rock3_22107, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120);
}
if (!truthy(inTunnel_22130->v)) {
(void)({ Value t36707; t36707 = ({ const Value t36708 = mo_22019->v; if (t36708.none()) goto L36706; ({ const Value t36709[] = {f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120)}; invoke(t36708, NM(1066), SITE(23492), t36709, uint32_t(1)); }); }); L36706: t36707; });
}
for (Walk t36710(tunnels_22166->v); t36710.next();) { Value t_25007 = t36710.now();
if (truthy(get(t_25007, NM(102), SITE(23493)))) {
{
if (!truthy(({ const Value t36711 = get(world_22014, NM(104), SITE(23494)); ({ const Value t36712[] = {f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120), t_25007}; invoke(t36711, NM(137), SITE(23495), t36712, uint32_t(2)); }); }))) {
(void)f2496(t_25007, world_22014, X0_22148, X1_22149, L5_22070, c2_22012, PX_22048, bot_22046, ground8_22106, PY_22049, s2_22035, pale2_22108, v_22022, smear_22114, k_22032, carX_22043, f3_22033, dz_22025, yh_22045, H0_22042, now4_22095, RG_22026, ra_22065, rb_22066, rt_22067, doy_22059);
}
(void)({ const Value t36713 = get(world_22014, NM(104), SITE(23496)); ({ const Value t36714[] = {f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120), t_25007}; invoke(t36713, NM(1497), SITE(23497), t36714, uint32_t(2)); }); });
}
} else {
{
(void)f2622(Value(true), L5_22070, c2_22012, st6_22015, w_22017);
(void)f2496(t_25007, world_22014, X0_22148, X1_22149, L5_22070, c2_22012, PX_22048, bot_22046, ground8_22106, PY_22049, s2_22035, pale2_22108, v_22022, smear_22114, k_22032, carX_22043, f3_22033, dz_22025, yh_22045, H0_22042, now4_22095, RG_22026, ra_22065, rb_22066, rt_22067, doy_22059);
(void)f2622(inTunnel_22130->v, L5_22070, c2_22012, st6_22015, w_22017);
}
}
}
for (Walk t36715(near15_22164->v); t36715.next();) { Value g_25008 = t36715.now();
if (((equal(get(g_25008, NM(83), SITE(23498)), TX(62)) && less(Value((num(get(g_25008, NM(103), SITE(23499))) - 260.0)), X1_22149->v, 0)) && less(add(get(g_25008, NM(101), SITE(23500)), Value(260.0)), X0_22148->v, 1))) {
(void)({ Value t36717; t36717 = ({ const Value t36718 = get(world_22014, NM(104), SITE(23501)); const Value t36719 = get(t36718, NM(1498), SITE(23502)); if (t36719.none()) goto L36716; ({ const Value t36720[] = {f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120), g_25008, Value(false)}; call(t36719, t36718, t36720, uint32_t(3)); }); }); L36716: t36717; });
}
}
(void)({ Value t36722; t36722 = ({ const Value t36723 = get(world_22014, NM(104), SITE(23503)); const Value t36724 = get(t36723, NM(1499), SITE(23504)); if (t36724.none()) goto L36721; ({ const Value t36725[] = {f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120)}; call(t36724, t36723, t36725, uint32_t(1)); }); }); L36721: t36722; });
for (Walk t36726(small11_22176); t36726.next();) { Value q2_25009 = t36726.now();
if (truthy(({ const bool t36729 = !truthy(get(q2_25009, NM(1500), SITE(23505))); !t36729 ? Value(t36729) : ({ const bool t36728 = less(get(q2_25009, NM(493), SITE(23506)), Value(45.0), 2); t36728 ? Value(t36728) : ({ const Value t36727 = motor_22144->v; !truthy(t36727) ? t36727 : Value(less(get(q2_25009, NM(493), SITE(23507)), Value(56.0), 0)); }); }); }))) {
(void)f2437(q2_25009, rests_22016, f3_22033, dz_22025, PX_22048, PY_22049, world_22014, land2_22030, line10_22109, airy2_22111, tone3_22113, L5_22070, c2_22012, SOFT11_22073, herd_22241, time_22027, here3_22040, dust2_22242, veh_22283, turn8_22029, white2_22064, blinkOn_22243, folk4_22237, looks_22236, RG_22026, v_22022, s2_22035, frost_22103, LEAFS2_22098, stroll2_22238, st6_22015, carX_22043, yh_22045, H0_22042, keep4_22124, big4_22117, sunX_22054, view10_22050, along4_22244, inTunnel_22130, box11_22013, right2_22047, vel_22021, k_22032, bot_22046, X0_22148, X1_22149, pale2_22108, here__22068, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, across4_22196, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, lives_22233, animal_22239, headlamp_22285, near15_22164, clearOf_22171, kit__22120, WX_22071, note2_22118, gone__22028, snowy7_22102, mo_22019, need3_22078, LIT6_22155, facing_22057, w_22017);
}
}
for (Walk t36730(stations_22167->v); t36730.next();) { Value i_25010 = t36730.now();
if ((less(({ Value t36731 = get(i_25010, NM(103), SITE(23508)); add(t36731, get(G.STOP_1480, NM(123), SITE(23509))); }), X0_22148->v, 1) && less(Value(({ Value t36732 = get(i_25010, NM(103), SITE(23510)); (num(t36732) - num(get(G.STOP_1480, NM(123), SITE(23511)))); })), X1_22149->v, 0))) {
(void)({ const bool t36733 = true; set(i_25010, NM(501), Value(t36733), SITE(23512)); t36733; });
} else {
(void)({ const bool t36734 = false; set(i_25010, NM(501), Value(t36734), SITE(23513)); t36734; });
}
}
(void)({ const Value t36735 = c2_22012->v; invoke(t36735, NM(119), SITE(23514), nullptr, uint32_t(0)); });
{
double zb_25011 = (Jmax(3.0, ({ double t36736 = (num(eye5_22041->v) * num(f3_22033->v)); (t36736 / Jmax(1.0, (num(bot_22046->v) - num(yh_22045->v)))); })) - num(dz_22025->v));
for (Walk t36737(solid__22250); t36737.next();) { Value l_25012 = t36737.now();
{
(void)({ const Value t36738 = l_25012; ({ const Value t36739[] = {Value(function(w2668, "", 2, {Value(reinterpret_cast<uint64_t>(PX_22048), 0), Value(reinterpret_cast<uint64_t>(X0_22148), 0), Value(dX_22147), N__22154, Value(reinterpret_cast<uint64_t>(PY_22049), 0), P15_22151, V5_22152, Value(reinterpret_cast<uint64_t>(c2_22012), 0), Value(reinterpret_cast<uint64_t>(carX_22043), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0)}, 2))}; invoke(t36738, NM(21), SITE(23515), t36739, uint32_t(1)); }); });
Value a2_25013 = element(l_25012, 0.0); Value b_25014 = element(l_25012, (num(lengthOf(l_25012, SITE(23516))) - 1.0));
(void)({ const Value t36740 = c2_22012->v; ({ const Value t36741[] = {(equal(b_25014, Value(M7_22150)) ? add(right2_22047->v, Value(20.0)) : f2571(add(X0_22148->v, Value((num(b_25014) * dX_22147))), Value(zb_25011), carX_22043, s2_22035, f3_22033, dz_22025)), add(bot_22046->v, Value(2.0))}; invoke(t36740, NM(276), SITE(23517), t36741, uint32_t(2)); }); });
(void)({ const Value t36742 = c2_22012->v; ({ const Value t36743[] = {(truthy(a2_25013) ? f2571(add(X0_22148->v, Value((num(a2_25013) * dX_22147))), Value(zb_25011), carX_22043, s2_22035, f3_22033, dz_22025) : Value((num(get(box11_22013, NM(7), SITE(23518))) - 20.0))), add(bot_22046->v, Value(2.0))}; invoke(t36742, NM(276), SITE(23519), t36743, uint32_t(2)); }); });
(void)({ const Value t36744 = c2_22012->v; invoke(t36744, NM(277), SITE(23520), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t36750 = c2_22012->v; ({ const Value t36749 = ({ const Value t36745[] = {(truthy(inTunnel_22130->v) ? ({ const Value t36746[] = {({ const Value t36747 = L5_22070->v; ({ const Value t36748[] = {f2585(TX(1966), now4_22095, RG_22026, ra_22065, rb_22066, rt_22067, doy_22059)}; invoke(t36747, NM(193), SITE(23521), t36748, uint32_t(1)); }); }), G.BLACK8_2634, Value(0.66)}; call(G.mixc3_2555, undefined, t36746, uint32_t(3)); }) : ground8_22106->v)}; call(G.css2_2554, undefined, t36745, uint32_t(1)); }); set(t36750, NM(27), t36749, SITE(23522)); t36749; }); });
(void)({ const Value t36751 = c2_22012->v; invoke(t36751, NM(204), SITE(23523), nullptr, uint32_t(0)); });
if ((less(get(L5_22070->v, NM(863), SITE(23524)), Value(0.02), 1) && !truthy(inTunnel_22130->v))) {
{
(void)({ Value t36754 = c2_22012->v; ({ const Value t36753 = ({ double t36752 = (0.15 - (0.01 * num(white2_22064->v))); f2313(t36752, (0.13 - (0.05 * num(white2_22064->v))), c2_22012, box11_22013, right2_22047, w_22017, sunX_22054, L5_22070); }); set(t36754, NM(27), t36753, SITE(23525)); t36753; }); });
(void)({ const Value t36755 = c2_22012->v; invoke(t36755, NM(204), SITE(23526), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t36760 = ({ const Value t36759 = ({ Value t36757; t36757 = ({ const Value t36758 = get(land2_22030->v, NM(1495), SITE(23527)); if (t36758.none()) goto L36756; lengthOf(t36758, SITE(23528)); }); L36756: t36757; }); !truthy(t36759) ? t36759 : Value(!truthy(get(get(world_22014, NM(104), SITE(23529)), NM(1064), SITE(23530)))); }); !truthy(t36760) ? t36760 : Value(!truthy(inTunnel_22130->v)); }))) {
{
(void)f2286(world_22014, P15_22151, V5_22152, M7_22150, dX_22147, sunD_22053, FRONT4_22162, eye5_22041, f3_22033, bot_22046, yh_22045, dz_22025, X0_22148, PX_22048, PY_22049, ground8_22106, c2_22012, rock3_22107, carX_22043, s2_22035, H0_22042);
if (!truthy(seaNow_22138->v)) {
{
Value Y__25019 = ({ const Value t36762 = G.drawRoad_7594; Value t36761 = get(t36762, NM(1501), SITE(23531)); if (!truthy(t36761)) { t36761 = ({ const Value t36763[] = {Value(400.0)}; construct(global(NM(205), SITE(23533)), t36763, uint32_t(1)); }); set(t36762, NM(1501), t36761, SITE(23532)); } t36761; });
{ double i_25020 = 0.0;
for (; (i_25020 <= M7_22150); (i_25020 = (i_25020 + 1.0))) {
(void)({ double t36767 = i_25020; ({ const double t36766 = f2572(Value(({ Value t36765 = element(P15_22151, i_25020); (num(t36765) - num(element(V5_22152, i_25020))); })), FRONT4_22162, yh_22045, H0_22042, f3_22033, dz_22025); put(Y__25019, Value(t36767), Value(t36766)); t36766; }); });
} }
(void)({ Value t36769 = lengthOf(G.Z3_2624, SITE(23534)); Value t36770 = f2571(X0_22148->v, FRONT4_22162, carX_22043, s2_22035, f3_22033, dz_22025); f2344(t36769, Y__25019, t36770, (M7_22150 + 1.0), ({ double t36768 = (dX_22147 * num(f3_22033->v)); (t36768 / num(add(FRONT4_22162, dz_22025->v))); }), SP_22115, world_22014, land2_22030, PX_22048, PY_22049, box11_22013, right2_22047, water5_22129, seaAt_22126, f3_22033, dz_22025, WX_22071, s2_22035, carX_22043, FRONT4_22162, c2_22012, tone3_22113, frost_22103, L5_22070, yh_22045, H0_22042, snowy7_22102, white2_22064, ground8_22106, RG_22026, airy2_22111, st6_22015, here3_22040); });
}
}
}
}
for (Walk t36771(tunnels_22166->v); t36771.next();) { Value t_25021 = t36771.now();
{
double a2_25022 = Jmax(0.0, std::ceil((((num(get(t_25021, NM(103), SITE(23535))) - 4.0) - num(X0_22148->v)) / dX_22147))); double b_25023 = Jmin(M7_22150, std::floor(((num(add(get(t_25021, NM(101), SITE(23536)), Value(4.0))) - num(X0_22148->v)) / dX_22147)));
if ((b_25023 <= a2_25022)) {
continue;
}
double zb_25024 = (Jmax(4.0, ({ double t36772 = (num(eye5_22041->v) * num(f3_22033->v)); (t36772 / Jmax(1.0, (num(bot_22046->v) - num(yh_22045->v)))); })) - num(dz_22025->v)); double Xa_25025 = num(add(X0_22148->v, Value((a2_25022 * dX_22147)))); double Xb_25026 = num(add(X0_22148->v, Value((b_25023 * dX_22147)))); Value dark5_25027 = ({ const Value t36773[] = {({ const Value t36774 = L5_22070->v; ({ const Value t36775[] = {f2585(TX(1966), now4_22095, RG_22026, ra_22065, rb_22066, rt_22067, doy_22059)}; invoke(t36774, NM(193), SITE(23537), t36775, uint32_t(1)); }); }), G.BLACK8_2634, Value(0.66)}; call(G.mixc3_2555, undefined, t36773, uint32_t(3)); });
(void)({ const Value t36776 = c2_22012->v; invoke(t36776, NM(35), SITE(23538), nullptr, uint32_t(0)); });
(void)({ const Value t36777 = c2_22012->v; invoke(t36777, NM(119), SITE(23539), nullptr, uint32_t(0)); });
{ double i_25028 = a2_25022;
for (; (i_25028 <= b_25023); (i_25028 = (i_25028 + 1.0))) {
{
Value x_25029 = ({ Value t36779 = add(X0_22148->v, Value((i_25028 * dX_22147))); f2571(t36779, element(N__22154, i_25028), carX_22043, s2_22035, f3_22033, dz_22025); }); double y_25030 = ({ Value t36780 = add(element(P15_22151, i_25028), Value(0.02)); f2572(t36780, element(N__22154, i_25028), yh_22045, H0_22042, f3_22033, dz_22025); });
if ((i_25028 > a2_25022)) { (void)({ const Value t36781 = c2_22012->v; ({ const Value t36782[] = {x_25029, Value(y_25030)}; invoke(t36781, NM(276), SITE(23540), t36782, uint32_t(2)); }); });
 } else { (void)({ const Value t36783 = c2_22012->v; ({ const Value t36784[] = {x_25029, Value(y_25030)}; invoke(t36783, NM(326), SITE(23541), t36784, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t36785 = c2_22012->v; ({ const Value t36786[] = {f2571(Value(Xb_25026), Value(zb_25024), carX_22043, s2_22035, f3_22033, dz_22025), add(bot_22046->v, Value(2.0))}; invoke(t36785, NM(276), SITE(23542), t36786, uint32_t(2)); }); });
(void)({ const Value t36787 = c2_22012->v; ({ const Value t36788[] = {f2571(Value(Xa_25025), Value(zb_25024), carX_22043, s2_22035, f3_22033, dz_22025), add(bot_22046->v, Value(2.0))}; invoke(t36787, NM(276), SITE(23543), t36788, uint32_t(2)); }); });
(void)({ const Value t36789 = c2_22012->v; invoke(t36789, NM(277), SITE(23544), nullptr, uint32_t(0)); });
(void)({ Value t36792 = c2_22012->v; ({ const Value t36791 = ({ const Value t36790[] = {dark5_25027}; call(G.css2_2554, undefined, t36790, uint32_t(1)); }); set(t36792, NM(27), t36791, SITE(23545)); t36791; }); });
(void)({ const Value t36793 = c2_22012->v; invoke(t36793, NM(204), SITE(23546), nullptr, uint32_t(0)); });
if (!truthy(inTunnel_22130->v)) {
{
(void)({ Value t36796 = c2_22012->v; ({ const Value t36795 = ({ const Value t36794[] = {line10_22109->v, Value(0.5)}; call(G.css2_2554, undefined, t36794, uint32_t(2)); }); set(t36796, NM(289), t36795, SITE(23547)); t36795; }); });
(void)({ const double t36797 = 1.0; set(c2_22012->v, NM(290), Value(t36797), SITE(23548)); t36797; });
(void)({ const Value t36798 = c2_22012->v; invoke(t36798, NM(291), SITE(23549), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t36799 = c2_22012->v; invoke(t36799, NM(121), SITE(23550), nullptr, uint32_t(0)); });
(void)({ const Value t36800 = c2_22012->v; invoke(t36800, NM(119), SITE(23551), nullptr, uint32_t(0)); });
{ double j_25031 = 0.0;
for (; (j_25031 < 4.0); (j_25031 = (j_25031 + 1.0))) {
for (Walk t36802(listed({Value(0.0), Value(1.0)})); t36802.next();) { Value back__25032 = t36802.now();
{ double i_25033 = 0.0;
for (; (i_25033 <= 24.0); (i_25033 = (i_25033 + 1.0))) {
{
double u_25034 = (truthy(back__25032) ? (24.0 - i_25033) : i_25033); Value X_25035 = add(s2_22035->v, Value(({ double t36805 = (num(({ Value t36804 = get(box11_22013, NM(7), SITE(23552)); add(t36804, Value(((num(w_22017->v) * u_25034) / 24.0))); })) - num(carX_22043->v)); (t36805 / (num(f3_22033->v) / 26.0)); }))); double y_25036 = ({ double t36812 = ({ double t36810 = ({ double t36808 = (f2572(({ const Value t36806 = world_22014; ({ const Value t36807[] = {s2_22035->v}; invoke(t36806, NM(42), SITE(23553), t36807, uint32_t(1)); }); }), Value(26.0), yh_22045, H0_22042, f3_22033, dz_22025) + 26.0); (t36808 + (j_25031 * 52.0)); }); (t36810 + (22.0 * num(({ const Value t36809[] = {get(world_22014, NM(492), SITE(23554)), Value((655.0 + j_25031)), Value((num(X_25035) / 60.0))}; call(G.noise_269, undefined, t36809, uint32_t(3)); })))); }); (t36812 + (truthy(back__25032) ? (9.0 + (7.0 * num(({ const Value t36811[] = {get(world_22014, NM(492), SITE(23555)), Value((659.0 + j_25031)), Value((num(X_25035) / 34.0))}; call(G.noise_269, undefined, t36811, uint32_t(3)); })))) : 0.0)); });
(void)({ const Value t36813 = c2_22012->v; const Value t36814 = element(t36813, (truthy(({ const double t36815 = i_25033; truthy(t36815) ? Value(t36815) : back__25032; })) ? TX(257) : TX(258))); ({ const Value t36816[] = {({ Value t36817 = get(box11_22013, NM(7), SITE(23556)); add(t36817, Value(((num(w_22017->v) * u_25034) / 24.0))); }), Value(y_25036)}; call(t36814, t36813, t36816, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t36821 = c2_22012->v; ({ const Value t36820 = ({ const Value t36818[] = {({ const Value t36819[] = {dark5_25027, pale2_22108->v, Value(0.1)}; call(G.mixc3_2555, undefined, t36819, uint32_t(3)); })}; call(G.css2_2554, undefined, t36818, uint32_t(1)); }); set(t36821, NM(27), t36820, SITE(23557)); t36820; }); });
(void)({ const Value t36822 = c2_22012->v; invoke(t36822, NM(204), SITE(23558), nullptr, uint32_t(0)); });
(void)({ const Value t36823 = c2_22012->v; invoke(t36823, NM(40), SITE(23559), nullptr, uint32_t(0)); });
if (truthy(get(t_25021, NM(102), SITE(23560)))) {
(void)({ const Value t36824 = get(world_22014, NM(104), SITE(23561)); ({ const Value t36825[] = {f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120), t_25021}; invoke(t36824, NM(891), SITE(23562), t36825, uint32_t(2)); }); });
}
}
}
for (Walk t36826(bridges_22165); t36826.next();) { Value b_25037 = t36826.now();
{
double n3_25038 = Jmax(1.0, Jround((num(get(b_25037, NM(85), SITE(23563))) / 42.0))); Value a2_25039 = ({ const Value t36827[] = {({ const Value t36828[] = {line10_22109->v, get(L5_22070->v, NM(104), SITE(23564)), Value(0.35)}; call(G.mixc3_2555, undefined, t36828, uint32_t(3)); })}; call(G.css2_2554, undefined, t36827, uint32_t(1)); });
(void)({ const Value t36829 = a2_25039; set(c2_22012->v, NM(289), t36829, SITE(23565)); t36829; });
(void)({ Value t36836 = c2_22012->v; ({ const Value t36835 = ({ const Value t36830[] = {({ const Value t36831[] = {({ const Value t36832 = L5_22070->v; ({ const Value t36833[] = {({ const Value t36834[] = {listed({Value(120.0), Value(122.0), Value(120.0)}), listed({Value(138.0), Value(122.0), Value(100.0)}), get(L5_22070->v, NM(863), SITE(23566))}; call(G.mixc3_2555, undefined, t36834, uint32_t(3)); })}; invoke(t36832, NM(193), SITE(23567), t36833, uint32_t(1)); }); }), get(L5_22070->v, NM(104), SITE(23568)), Value(0.3)}; call(G.mixc3_2555, undefined, t36831, uint32_t(3)); })}; call(G.css2_2554, undefined, t36830, uint32_t(1)); }); set(t36836, NM(27), t36835, SITE(23569)); t36835; }); });
{ double i_25040 = 1.0;
for (; (i_25040 < n3_25038); (i_25040 = (i_25040 + 1.0))) {
{
Value X_25041 = ({ Value t36839 = get(b_25037, NM(103), SITE(23570)); add(t36839, Value((({ Value t36838 = get(b_25037, NM(85), SITE(23571)); (num(t36838) * i_25040); }) / n3_25038))); }); Value x_25042 = f2571(X_25041, Value(31.0), carX_22043, s2_22035, f3_22033, dz_22025); double W9_25043 = ({ double t36840 = (1.3 * num(f3_22033->v)); (t36840 / num(add(Value(31.0), dz_22025->v))); });
if ((less(x_25042, Value((num(get(box11_22013, NM(7), SITE(23572))) - 20.0)), 0) || less(x_25042, add(right2_22047->v, Value(20.0)), 1))) {
continue;
}
double y_25044 = f2572(Value((num(({ const Value t36841 = world_22014; ({ const Value t36842[] = {X_25041}; invoke(t36841, NM(42), SITE(23573), t36842, uint32_t(1)); }); })) - 1.2)), Value(31.0), yh_22045, H0_22042, f3_22033, dz_22025);
(void)({ const Value t36843 = c2_22012->v; invoke(t36843, NM(119), SITE(23574), nullptr, uint32_t(0)); });
(void)({ const Value t36844 = c2_22012->v; ({ const Value t36845[] = {Value((num(x_25042) - (W9_25043 / 2.0))), Value(y_25044), Value(W9_25043), Value(((num(bot_22046->v) - y_25044) + 4.0))}; invoke(t36844, NM(120), SITE(23575), t36845, uint32_t(4)); }); });
(void)({ const Value t36846 = c2_22012->v; invoke(t36846, NM(204), SITE(23576), nullptr, uint32_t(0)); });
(void)({ const double t36847 = 0.8; set(c2_22012->v, NM(290), Value(t36847), SITE(23577)); t36847; });
(void)({ const Value t36848 = c2_22012->v; invoke(t36848, NM(291), SITE(23578), nullptr, uint32_t(0)); });
}
} }
}
}
for (Walk t36849(stations_22167->v); t36849.next();) { Value i_25045 = t36849.now();
if (truthy(get(i_25045, NM(501), SITE(23579)))) {
(void)({ const Value t36850 = (equal(get(i_25045, NM(83), SITE(23580)), TX(55)) ? G.restBack_7468 : G.shopBack_7460); ({ const Value t36851[] = {f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120), i_25045}; call(t36850, undefined, t36851, uint32_t(2)); }); });
}
}
Value tar__22251 = ({ const Value t36852[] = {f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120), X0_22148->v, X1_22149->v}; call(G.baseOf_2542, undefined, t36852, uint32_t(3)); });
(void)({ const Value t36853 = c2_22012->v; invoke(t36853, NM(119), SITE(23581), nullptr, uint32_t(0)); });
(void)f2661(A3_22153, undefined, M7_22150, PX_22048, X0_22148, dX_22147, PY_22049, P15_22151, c2_22012, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042);
(void)f2662(N__22154, undefined, M7_22150, c2_22012, PX_22048, X0_22148, dX_22147, PY_22049, P15_22151, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042);
(void)({ const Value t36854 = c2_22012->v; invoke(t36854, NM(277), SITE(23582), nullptr, uint32_t(0)); });
(void)({ Value t36857 = c2_22012->v; ({ const Value t36856 = ({ const Value t36855[] = {tar__22251}; call(G.css2_2554, undefined, t36855, uint32_t(1)); }); set(t36857, NM(27), t36856, SITE(23583)); t36856; }); });
(void)({ const Value t36858 = c2_22012->v; invoke(t36858, NM(204), SITE(23584), nullptr, uint32_t(0)); });
Value RR__22252 = made(SHAPE(439), {A3_22153, N__22154, P15_22151, Q__22161, Value(M7_22150), Value(dX_22147), X0_22148->v, X1_22149->v, asphalt_22246, rail4_22260, inTunnel_22130->v, DIRTY_22145, BLIND_22146});
{
Value tops2_25046 = ({ const Value t36859 = world_22014; ({ const Value t36860[] = {X0_22148->v, X1_22149->v}; invoke(t36859, NM(688), SITE(23585), t36860, uint32_t(2)); }); });
{ double i_25047 = 0.0;
for (; (i_25047 <= M7_22150); (i_25047 = (i_25047 + 1.0))) {
{
double X_25048 = num(add(X0_22148->v, Value((i_25047 * dX_22147))));
(void)({ double t36865 = i_25047; ({ const double t36864 = (truthy(({ const Value t36862 = tops2_25046; ({ const Value t36863[] = {Value(function(w2669, "", 1, {Value(X_25048)}, 2))}; invoke(t36862, NM(73), SITE(23586), t36863, uint32_t(1)); }); })) ? 1.0 : 0.0); put(DIRTY_22145, Value(t36865), Value(t36864)); t36864; }); });
(void)({ double t36869 = i_25047; ({ const double t36868 = (truthy(({ const Value t36866 = world_22014; ({ const Value t36867[] = {Value(X_25048)}; invoke(t36866, NM(687), SITE(23587), t36867, uint32_t(1)); }); })) ? 1.0 : 0.0); put(BLIND_22146, Value(t36869), Value(t36868)); t36868; }); });
}
} }
}
(void)({ const Value t36870[] = {Value(function(w2670, "", 0, {RR__22252, st6_22015, Value(reinterpret_cast<uint64_t>(keep4_22124), 0), Value(reinterpret_cast<uint64_t>(big4_22117), 0), Value(reinterpret_cast<uint64_t>(turn8_22029), 0), Value(reinterpret_cast<uint64_t>(sunX_22054), 0), Value(reinterpret_cast<uint64_t>(view10_22050), 0), Value(reinterpret_cast<uint64_t>(along4_22244), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22130), 0), Value(reinterpret_cast<uint64_t>(c2_22012), 0), box11_22013, Value(reinterpret_cast<uint64_t>(right2_22047), 0), world_22014, Value(reinterpret_cast<uint64_t>(land2_22030), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(v_22022), 0), Value(reinterpret_cast<uint64_t>(vel_22021), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(k_22032), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(PX_22048), 0), Value(reinterpret_cast<uint64_t>(PY_22049), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(bot_22046), 0), Value(reinterpret_cast<uint64_t>(X0_22148), 0), Value(reinterpret_cast<uint64_t>(X1_22149), 0), Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(line10_22109), 0), Value(reinterpret_cast<uint64_t>(pale2_22108), 0), Value(reinterpret_cast<uint64_t>(white2_22064), 0), Value(reinterpret_cast<uint64_t>(here3_22040), 0), Value(reinterpret_cast<uint64_t>(here__22068), 0), Value(reinterpret_cast<uint64_t>(time_22027), 0), Value(reinterpret_cast<uint64_t>(sky3_22051), 0), Value(reinterpret_cast<uint64_t>(lamps4_22083), 0), Value(reinterpret_cast<uint64_t>(lampK_22080), 0), Value(reinterpret_cast<uint64_t>(glare2_22087), 0), Value(reinterpret_cast<uint64_t>(thick_22089), 0), Value(reinterpret_cast<uint64_t>(win3_22092), 0), Value(reinterpret_cast<uint64_t>(hour_22088), 0), Value(reinterpret_cast<uint64_t>(dew_22116), 0), Value(reinterpret_cast<uint64_t>(doy_22059), 0), Value(reinterpret_cast<uint64_t>(sunEl_22052), 0), Value(reinterpret_cast<uint64_t>(bare6_22061), 0), Value(reinterpret_cast<uint64_t>(autumn2_22060), 0), Value(reinterpret_cast<uint64_t>(snow2_22062), 0), Value(reinterpret_cast<uint64_t>(ra_22065), 0), Value(reinterpret_cast<uint64_t>(rb_22066), 0), Value(reinterpret_cast<uint64_t>(rt_22067), 0), Value(reinterpret_cast<uint64_t>(RG_22026), 0), Value(reinterpret_cast<uint64_t>(now4_22095), 0), Value(reinterpret_cast<uint64_t>(own9_22020), 0), Value(reinterpret_cast<uint64_t>(len3_22031), 0), Value(reinterpret_cast<uint64_t>(water5_22129), 0), Value(reinterpret_cast<uint64_t>(seaNow_22138), 0), Value(reinterpret_cast<uint64_t>(FARS2_22143), 0), Value(reinterpret_cast<uint64_t>(motor_22144), 0), Value(reinterpret_cast<uint64_t>(tone3_22113), 0), Value(reinterpret_cast<uint64_t>(across4_22196), 0), Value(reinterpret_cast<uint64_t>(airy2_22111), 0), Value(reinterpret_cast<uint64_t>(frost_22103), 0), Value(reinterpret_cast<uint64_t>(dry6_22104), 0), Value(reinterpret_cast<uint64_t>(ground8_22106), 0), Value(reinterpret_cast<uint64_t>(rock3_22107), 0), Value(reinterpret_cast<uint64_t>(smear_22114), 0), Value(reinterpret_cast<uint64_t>(ride6_22281), 0), Value(reinterpret_cast<uint64_t>(veh_22283), 0), Value(reinterpret_cast<uint64_t>(folk4_22237), 0), Value(reinterpret_cast<uint64_t>(lives_22233), 0), Value(reinterpret_cast<uint64_t>(herd_22241), 0), Value(reinterpret_cast<uint64_t>(animal_22239), 0), Value(reinterpret_cast<uint64_t>(stroll2_22238), 0), Value(reinterpret_cast<uint64_t>(looks_22236), 0), Value(reinterpret_cast<uint64_t>(dust2_22242), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22243), 0), Value(reinterpret_cast<uint64_t>(headlamp_22285), 0), Value(reinterpret_cast<uint64_t>(near15_22164), 0), Value(reinterpret_cast<uint64_t>(clearOf_22171), 0), Value(reinterpret_cast<uint64_t>(kit__22120), 0)}, 2))}; call(G.plain2_1087, undefined, t36870, uint32_t(1)); });
(void)({ const Value t36871 = c2_22012->v; invoke(t36871, NM(119), SITE(23588), nullptr, uint32_t(0)); });
(void)f2661(A3_22153, undefined, M7_22150, PX_22048, X0_22148, dX_22147, PY_22049, P15_22151, c2_22012, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042);
(void)f2662(N__22154, undefined, M7_22150, c2_22012, PX_22048, X0_22148, dX_22147, PY_22049, P15_22151, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042);
(void)({ const Value t36872 = c2_22012->v; invoke(t36872, NM(277), SITE(23589), nullptr, uint32_t(0)); });
if ((less(get(L5_22070->v, NM(863), SITE(23590)), Value(0.02), 1) && !truthy(inTunnel_22130->v))) {
{
(void)({ Value t36874 = c2_22012->v; ({ const Value t36873 = f2313(0.17, 0.11, c2_22012, box11_22013, right2_22047, w_22017, sunX_22054, L5_22070); set(t36874, NM(27), t36873, SITE(23591)); t36873; }); });
(void)({ const Value t36875 = c2_22012->v; invoke(t36875, NM(204), SITE(23592), nullptr, uint32_t(0)); });
}
}
double soiled_22253 = (1.0 - ((0.85 * num(({ const Value t36876 = DIRTY_22145; ({ const Value t36877[] = {Value(function(w2671, "", 2, {}, 2)), Value(0.0)}; invoke(t36876, NM(132), SITE(23593), t36877, uint32_t(2)); }); }))) / (M7_22150 + 1.0)));
if (less(get(here3_22040->v, NM(754), SITE(23594)), Value(0.05), 1)) {
{
{
Value g_25052 = ({ const Value t36878 = c2_22012->v; ({ const Value t36879[] = {get(box11_22013, NM(7), SITE(23595)), Value(0.0), right2_22047->v, Value(0.0)}; invoke(t36878, NM(301), SITE(23596), t36879, uint32_t(4)); }); });
{ double i_25053 = 0.0;
for (; (i_25053 <= 4.0); (i_25053 = (i_25053 + 1.0))) {
(void)({ const Value t36881 = g_25052; ({ const Value t36882[] = {Value((i_25053 / 4.0)), ({ const Value t36883[] = {({ const Value t36884[] = {({ const Value t36885 = L5_22070->v; ({ const Value t36886[] = {Value((i_25053 / 4.0))}; invoke(t36885, NM(626), SITE(23597), t36886, uint32_t(1)); }); }), G.WHITE10_2631, Value(0.1)}; call(G.mixc3_2555, undefined, t36884, uint32_t(3)); }), Value(((0.28 * num(get(here3_22040->v, NM(754), SITE(23598)))) * soiled_22253))}; call(G.css2_2554, undefined, t36883, uint32_t(2)); })}; invoke(t36881, NM(45), SITE(23599), t36882, uint32_t(2)); }); });
} }
(void)({ const Value t36887 = g_25052; set(c2_22012->v, NM(27), t36887, SITE(23600)); t36887; });
}
(void)({ const Value t36888 = c2_22012->v; invoke(t36888, NM(204), SITE(23601), nullptr, uint32_t(0)); });
}
}
Value mark3_22254 = ({ const Value t36889[] = {get(L5_22070->v, NM(49), SITE(23602)), G.WHITE10_2631, Value((0.45 + (0.3 * num(get(L5_22070->v, NM(576), SITE(23603))))))}; call(G.mixc3_2555, undefined, t36889, uint32_t(3)); });
(void)({ const Value t36890[] = {Value(function(w2672, "", 0, {RR__22252, st6_22015, Value(reinterpret_cast<uint64_t>(keep4_22124), 0), Value(reinterpret_cast<uint64_t>(big4_22117), 0), Value(reinterpret_cast<uint64_t>(turn8_22029), 0), Value(reinterpret_cast<uint64_t>(sunX_22054), 0), Value(reinterpret_cast<uint64_t>(view10_22050), 0), Value(reinterpret_cast<uint64_t>(along4_22244), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22130), 0), Value(reinterpret_cast<uint64_t>(c2_22012), 0), box11_22013, Value(reinterpret_cast<uint64_t>(right2_22047), 0), world_22014, Value(reinterpret_cast<uint64_t>(land2_22030), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(v_22022), 0), Value(reinterpret_cast<uint64_t>(vel_22021), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(k_22032), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(PX_22048), 0), Value(reinterpret_cast<uint64_t>(PY_22049), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(bot_22046), 0), Value(reinterpret_cast<uint64_t>(X0_22148), 0), Value(reinterpret_cast<uint64_t>(X1_22149), 0), Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(line10_22109), 0), Value(reinterpret_cast<uint64_t>(pale2_22108), 0), Value(reinterpret_cast<uint64_t>(white2_22064), 0), Value(reinterpret_cast<uint64_t>(here3_22040), 0), Value(reinterpret_cast<uint64_t>(here__22068), 0), Value(reinterpret_cast<uint64_t>(time_22027), 0), Value(reinterpret_cast<uint64_t>(sky3_22051), 0), Value(reinterpret_cast<uint64_t>(lamps4_22083), 0), Value(reinterpret_cast<uint64_t>(lampK_22080), 0), Value(reinterpret_cast<uint64_t>(glare2_22087), 0), Value(reinterpret_cast<uint64_t>(thick_22089), 0), Value(reinterpret_cast<uint64_t>(win3_22092), 0), Value(reinterpret_cast<uint64_t>(hour_22088), 0), Value(reinterpret_cast<uint64_t>(dew_22116), 0), Value(reinterpret_cast<uint64_t>(doy_22059), 0), Value(reinterpret_cast<uint64_t>(sunEl_22052), 0), Value(reinterpret_cast<uint64_t>(bare6_22061), 0), Value(reinterpret_cast<uint64_t>(autumn2_22060), 0), Value(reinterpret_cast<uint64_t>(snow2_22062), 0), Value(reinterpret_cast<uint64_t>(ra_22065), 0), Value(reinterpret_cast<uint64_t>(rb_22066), 0), Value(reinterpret_cast<uint64_t>(rt_22067), 0), Value(reinterpret_cast<uint64_t>(RG_22026), 0), Value(reinterpret_cast<uint64_t>(now4_22095), 0), Value(reinterpret_cast<uint64_t>(own9_22020), 0), Value(reinterpret_cast<uint64_t>(len3_22031), 0), Value(reinterpret_cast<uint64_t>(water5_22129), 0), Value(reinterpret_cast<uint64_t>(seaNow_22138), 0), Value(reinterpret_cast<uint64_t>(FARS2_22143), 0), Value(reinterpret_cast<uint64_t>(motor_22144), 0), Value(reinterpret_cast<uint64_t>(tone3_22113), 0), Value(reinterpret_cast<uint64_t>(across4_22196), 0), Value(reinterpret_cast<uint64_t>(airy2_22111), 0), Value(reinterpret_cast<uint64_t>(frost_22103), 0), Value(reinterpret_cast<uint64_t>(dry6_22104), 0), Value(reinterpret_cast<uint64_t>(ground8_22106), 0), Value(reinterpret_cast<uint64_t>(rock3_22107), 0), Value(reinterpret_cast<uint64_t>(smear_22114), 0), Value(reinterpret_cast<uint64_t>(ride6_22281), 0), Value(reinterpret_cast<uint64_t>(veh_22283), 0), Value(reinterpret_cast<uint64_t>(folk4_22237), 0), Value(reinterpret_cast<uint64_t>(lives_22233), 0), Value(reinterpret_cast<uint64_t>(herd_22241), 0), Value(reinterpret_cast<uint64_t>(animal_22239), 0), Value(reinterpret_cast<uint64_t>(stroll2_22238), 0), Value(reinterpret_cast<uint64_t>(looks_22236), 0), Value(reinterpret_cast<uint64_t>(dust2_22242), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22243), 0), Value(reinterpret_cast<uint64_t>(headlamp_22285), 0), Value(reinterpret_cast<uint64_t>(near15_22164), 0), Value(reinterpret_cast<uint64_t>(clearOf_22171), 0), Value(reinterpret_cast<uint64_t>(kit__22120), 0)}, 2))}; call(G.plain2_1087, undefined, t36890, uint32_t(1)); });
(void)({ Value t36892; t36892 = ({ const Value t36893 = get(world_22014, NM(104), SITE(23604)); const Value t36894 = get(t36893, NM(695), SITE(23605)); if (t36894.none()) goto L36891; ({ const Value t36895[] = {f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120), made(SHAPE(440), {A3_22153, N__22154, Value(M7_22150), X0_22148->v, Value(dX_22147), P15_22151})}; call(t36894, t36893, t36895, uint32_t(2)); }); }); L36891: t36892; });
for (Walk t36896(bridges_22165); t36896.next();) { Value b_25054 = t36896.now();
{
Value a2_25055 = ({ const Value t36897[] = {Value(std::floor(((num(get(b_25054, NM(103), SITE(23606))) - num(X0_22148->v)) / dX_22147))), Value(0.0), Value(M7_22150)}; call(G.clamp4_264, undefined, t36897, uint32_t(3)); }); Value e_25056 = ({ const Value t36898[] = {Value(std::ceil(((num(get(b_25054, NM(101), SITE(23607))) - num(X0_22148->v)) / dX_22147))), Value(0.0), Value(M7_22150)}; call(G.clamp4_264, undefined, t36898, uint32_t(3)); });
(void)({ const Value t36899 = c2_22012->v; invoke(t36899, NM(119), SITE(23608), nullptr, uint32_t(0)); });
{ Value i_25057 = a2_25055;
for (; less(i_25057, e_25056, 2); (i_25057 = Value((num(i_25057) + 1.0)))) {
(void)({ const Value t36901 = c2_22012->v; ({ const Value t36902[] = {({ Value t36903 = add(X0_22148->v, Value((num(i_25057) * dX_22147))); f2571(t36903, element(N__22154, i_25057), carX_22043, s2_22035, f3_22033, dz_22025); }), Value(({ Value t36904 = element(P15_22151, i_25057); f2572(t36904, element(N__22154, i_25057), yh_22045, H0_22042, f3_22033, dz_22025); }))}; invoke(t36901, NM(276), SITE(23609), t36902, uint32_t(2)); }); });
} }
{ Value i_25058 = e_25056;
for (; less(i_25058, a2_25055, 3); (i_25058 = Value((num(i_25058) - 1.0)))) {
(void)({ const Value t36906 = c2_22012->v; ({ const Value t36907[] = {({ Value t36908 = add(X0_22148->v, Value((num(i_25058) * dX_22147))); f2571(t36908, element(N__22154, i_25058), carX_22043, s2_22035, f3_22033, dz_22025); }), Value(({ double t36909 = (num(element(P15_22151, i_25058)) - 1.5); f2572(Value(t36909), element(N__22154, i_25058), yh_22045, H0_22042, f3_22033, dz_22025); }))}; invoke(t36906, NM(276), SITE(23610), t36907, uint32_t(2)); }); });
} }
(void)({ const Value t36910 = c2_22012->v; invoke(t36910, NM(277), SITE(23611), nullptr, uint32_t(0)); });
(void)({ Value t36917 = c2_22012->v; ({ const Value t36916 = ({ const Value t36911[] = {({ const Value t36912[] = {({ const Value t36913 = L5_22070->v; ({ const Value t36914[] = {({ const Value t36915[] = {listed({Value(134.0), Value(136.0), Value(134.0)}), listed({Value(154.0), Value(136.0), Value(110.0)}), get(L5_22070->v, NM(863), SITE(23612))}; call(G.mixc3_2555, undefined, t36915, uint32_t(3)); })}; invoke(t36913, NM(193), SITE(23613), t36914, uint32_t(1)); }); }), get(L5_22070->v, NM(104), SITE(23614)), Value(0.25)}; call(G.mixc3_2555, undefined, t36912, uint32_t(3)); })}; call(G.css2_2554, undefined, t36911, uint32_t(1)); }); set(t36917, NM(27), t36916, SITE(23615)); t36916; }); });
(void)({ const Value t36918 = c2_22012->v; invoke(t36918, NM(204), SITE(23616), nullptr, uint32_t(0)); });
(void)({ Value t36921 = c2_22012->v; ({ const Value t36920 = ({ const Value t36919[] = {line10_22109->v, Value(0.8)}; call(G.css2_2554, undefined, t36919, uint32_t(2)); }); set(t36921, NM(289), t36920, SITE(23617)); t36920; }); });
(void)({ const double t36922 = 0.9; set(c2_22012->v, NM(290), Value(t36922), SITE(23618)); t36922; });
(void)({ const Value t36923 = c2_22012->v; invoke(t36923, NM(291), SITE(23619), nullptr, uint32_t(0)); });
(void)({ Value t36924 = get(b_25054, NM(103), SITE(23620)); f2488(t36924, get(b_25054, NM(101), SITE(23621)), FARS2_22143->v, Value(1.1), Value(1.0), undefined, X0_22148, X1_22149, f3_22033, dz_22025, c2_22012, along4_22244, PX_22048, PY_22049, world_22014, L5_22070, pale2_22108, smear_22114, carX_22043, s2_22035, yh_22045, H0_22042); });
}
}
(void)({ Value t36926; t36926 = ({ const Value t36927 = mo_22019->v; if (t36927.none()) goto L36925; ({ const Value t36928[] = {f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120)}; invoke(t36927, NM(695), SITE(23622), t36928, uint32_t(1)); }); }); L36925: t36926; });
if (!truthy(inTunnel_22130->v)) {
(void)({ Value t36930; t36930 = ({ const Value t36931 = get(world_22014, NM(104), SITE(23623)); const Value t36932 = get(t36931, NM(1504), SITE(23624)); if (t36932.none()) goto L36929; ({ const Value t36933[] = {f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120)}; call(t36932, t36931, t36933, uint32_t(1)); }); }); L36929: t36930; });
}
if (truthy(({ const bool t36934 = (less(white2_22064->v, Value(0.35), 1) && !truthy(inTunnel_22130->v)); !t36934 ? Value(t36934) : get(get(world_22014, NM(104), SITE(23625)), NM(1505), SITE(23626)); }))) {
(void)f2465(FARS2_22143, f3_22033, dz_22025, world_22014, white2_22064, near15_22164, blocked_22170, bridges_22165, stop2_22168, L5_22070, c2_22012, PX_22048, PY_22049, X0_22148, X1_22149, tunnels_22166, stations_22167, carX_22043, s2_22035, yh_22045, H0_22042);
}
if (truthy(({ const bool t36935 = !truthy(inTunnel_22130->v); !t36935 ? Value(t36935) : lengthOf(CASTS_22074->v, SITE(23627)); }))) {
{
(void)({ const Value t36936 = Value(function(w2673, "", 0, {Value(M7_22150), Value(reinterpret_cast<uint64_t>(X0_22148), 0), Value(dX_22147), A3_22153, Value(reinterpret_cast<uint64_t>(PX_22048), 0), Value(reinterpret_cast<uint64_t>(PY_22049), 0), P15_22151, Value(reinterpret_cast<uint64_t>(c2_22012), 0), Value(reinterpret_cast<uint64_t>(right2_22047), 0), Value(reinterpret_cast<uint64_t>(bot_22046), 0), box11_22013, Value(reinterpret_cast<uint64_t>(carX_22043), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0)}, 2)); set(ROW8_22075->v, NM(13), t36936, SITE(23628)); t36936; });
(void)f2370(lengthOf(G.Z3_2624, SITE(23629)), Value(40.0), CASTS_22074, c2_22012, ROW8_22075, smear_22114, f3_22033, dz_22025, L5_22070, SUN2_22072, SOFT11_22073, carX_22043, s2_22035, yh_22045, H0_22042);
}
}
(void)f2484(inTunnel_22130, land2_22030, X0_22148, X1_22149, along4_22244, c2_22012, PX_22048, PY_22049, world_22014, frost_22103, asphalt_22246, L5_22070, ground8_22106, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042, snowy7_22102, white2_22064);
for (Walk t36937(small11_22176); t36937.next();) { Value q2_25064 = t36937.now();
if (truthy(get(q2_25064, NM(1500), SITE(23630)))) {
(void)f2437(q2_25064, rests_22016, f3_22033, dz_22025, PX_22048, PY_22049, world_22014, land2_22030, line10_22109, airy2_22111, tone3_22113, L5_22070, c2_22012, SOFT11_22073, herd_22241, time_22027, here3_22040, dust2_22242, veh_22283, turn8_22029, white2_22064, blinkOn_22243, folk4_22237, looks_22236, RG_22026, v_22022, s2_22035, frost_22103, LEAFS2_22098, stroll2_22238, st6_22015, carX_22043, yh_22045, H0_22042, keep4_22124, big4_22117, sunX_22054, view10_22050, along4_22244, inTunnel_22130, box11_22013, right2_22047, vel_22021, k_22032, bot_22046, X0_22148, X1_22149, pale2_22108, here__22068, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, across4_22196, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, lives_22233, animal_22239, headlamp_22285, near15_22164, clearOf_22171, kit__22120, WX_22071, note2_22118, gone__22028, snowy7_22102, mo_22019, need3_22078, LIT6_22155, facing_22057, w_22017);
} else {
if (truthy(({ const bool t36940 = less(get(q2_25064, NM(493), SITE(23631)), Value(45.0), 1); !t36940 ? Value(t36940) : ({ const Value t36938 = get(land2_22030->v, NM(271), SITE(23632)); ({ const Value t36939[] = {get(q2_25064, NM(91), SITE(23633))}; invoke(t36938, NM(1506), SITE(23634), t36939, uint32_t(1)); }); }); }))) {
(void)f2481(q2_25064, world_22014, land2_22030, PX_22048, PY_22049, L5_22070, ground8_22106, c2_22012, frost_22103, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042, snowy7_22102, white2_22064);
}
}
}
(void)f2474(world_22014, land2_22030, X0_22148, X1_22149, rail4_22260, f3_22033, dz_22025, smear_22114, PX_22048, PY_22049, c2_22012, along4_22244, L5_22070, pale2_22108, carX_22043, s2_22035, yh_22045, H0_22042);
if (truthy(WX_22071->v)) {
(void)f2491(Value(function(w2674, "", 0, {Value(reinterpret_cast<uint64_t>(WX_22071), 0), Q__22161, Value(M7_22150), edge7_22248, back6_22249, A3_22153, N__22154, P15_22151, Value(dX_22147), Value(reinterpret_cast<uint64_t>(FARS2_22143), 0), lane3_22139, asphalt_22246, Value(reinterpret_cast<uint64_t>(stop2_22168), 0), Value(reinterpret_cast<uint64_t>(blocked_22170), 0), Value(reinterpret_cast<uint64_t>(near15_22164), 0), DIRTY_22145, st6_22015, Value(reinterpret_cast<uint64_t>(keep4_22124), 0), Value(reinterpret_cast<uint64_t>(big4_22117), 0), Value(reinterpret_cast<uint64_t>(turn8_22029), 0), Value(reinterpret_cast<uint64_t>(sunX_22054), 0), Value(reinterpret_cast<uint64_t>(view10_22050), 0), Value(reinterpret_cast<uint64_t>(along4_22244), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22130), 0), Value(reinterpret_cast<uint64_t>(c2_22012), 0), box11_22013, Value(reinterpret_cast<uint64_t>(right2_22047), 0), world_22014, Value(reinterpret_cast<uint64_t>(land2_22030), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(v_22022), 0), Value(reinterpret_cast<uint64_t>(vel_22021), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(k_22032), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(PX_22048), 0), Value(reinterpret_cast<uint64_t>(PY_22049), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(bot_22046), 0), Value(reinterpret_cast<uint64_t>(X0_22148), 0), Value(reinterpret_cast<uint64_t>(X1_22149), 0), Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(line10_22109), 0), Value(reinterpret_cast<uint64_t>(pale2_22108), 0), Value(reinterpret_cast<uint64_t>(white2_22064), 0), Value(reinterpret_cast<uint64_t>(here3_22040), 0), Value(reinterpret_cast<uint64_t>(here__22068), 0), Value(reinterpret_cast<uint64_t>(time_22027), 0), Value(reinterpret_cast<uint64_t>(sky3_22051), 0), Value(reinterpret_cast<uint64_t>(lamps4_22083), 0), Value(reinterpret_cast<uint64_t>(lampK_22080), 0), Value(reinterpret_cast<uint64_t>(glare2_22087), 0), Value(reinterpret_cast<uint64_t>(thick_22089), 0), Value(reinterpret_cast<uint64_t>(win3_22092), 0), Value(reinterpret_cast<uint64_t>(hour_22088), 0), Value(reinterpret_cast<uint64_t>(dew_22116), 0), Value(reinterpret_cast<uint64_t>(doy_22059), 0), Value(reinterpret_cast<uint64_t>(sunEl_22052), 0), Value(reinterpret_cast<uint64_t>(bare6_22061), 0), Value(reinterpret_cast<uint64_t>(autumn2_22060), 0), Value(reinterpret_cast<uint64_t>(snow2_22062), 0), Value(reinterpret_cast<uint64_t>(ra_22065), 0), Value(reinterpret_cast<uint64_t>(rb_22066), 0), Value(reinterpret_cast<uint64_t>(rt_22067), 0), Value(reinterpret_cast<uint64_t>(RG_22026), 0), Value(reinterpret_cast<uint64_t>(now4_22095), 0), Value(reinterpret_cast<uint64_t>(own9_22020), 0), Value(reinterpret_cast<uint64_t>(len3_22031), 0), Value(reinterpret_cast<uint64_t>(water5_22129), 0), Value(reinterpret_cast<uint64_t>(seaNow_22138), 0), Value(reinterpret_cast<uint64_t>(motor_22144), 0), Value(reinterpret_cast<uint64_t>(tone3_22113), 0), Value(reinterpret_cast<uint64_t>(across4_22196), 0), Value(reinterpret_cast<uint64_t>(airy2_22111), 0), Value(reinterpret_cast<uint64_t>(frost_22103), 0), Value(reinterpret_cast<uint64_t>(dry6_22104), 0), Value(reinterpret_cast<uint64_t>(ground8_22106), 0), Value(reinterpret_cast<uint64_t>(rock3_22107), 0), Value(reinterpret_cast<uint64_t>(smear_22114), 0), Value(reinterpret_cast<uint64_t>(ride6_22281), 0), Value(reinterpret_cast<uint64_t>(veh_22283), 0), Value(reinterpret_cast<uint64_t>(folk4_22237), 0), Value(reinterpret_cast<uint64_t>(lives_22233), 0), Value(reinterpret_cast<uint64_t>(herd_22241), 0), Value(reinterpret_cast<uint64_t>(animal_22239), 0), Value(reinterpret_cast<uint64_t>(stroll2_22238), 0), Value(reinterpret_cast<uint64_t>(looks_22236), 0), Value(reinterpret_cast<uint64_t>(dust2_22242), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22243), 0), Value(reinterpret_cast<uint64_t>(headlamp_22285), 0), Value(reinterpret_cast<uint64_t>(clearOf_22171), 0), Value(reinterpret_cast<uint64_t>(kit__22120), 0)}, 2)), inTunnel_22130, tunnels_22166, c2_22012, box11_22013, right2_22047, bot_22046, X0_22148, X1_22149, PX_22048, PY_22049, world_22014, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042);
}
hot3_22264->v = Value(function(w2676, "hot3", 1, {Value(reinterpret_cast<uint64_t>(lamps4_22083), 0), Value(reinterpret_cast<uint64_t>(lampK_22080), 0), Value(reinterpret_cast<uint64_t>(glare2_22087), 0), Value(reinterpret_cast<uint64_t>(own9_22020), 0), Value(reinterpret_cast<uint64_t>(highK_22081), 0)}, 2));
for (Walk t36941(near15_22164->v); t36941.next();) { Value i_25073 = t36941.now();
if ((equal(get(i_25073, NM(83), SITE(23635)), TX(492)) && !truthy(get(i_25073, NM(484), SITE(23636))))) {
(void)f2282(i_25073, false, LIT6_22155, c2_22012, dz_22025, f3_22033, PX_22048, PY_22049, yh_22045, carX_22043, near15_22164, X0_22148, X1_22149, L5_22070, s2_22035, H0_22042, doy_22059, world_22014, now4_22095, RG_22026);
}
}
(void)f2507(Value(true), X0_22148, X1_22149, world_22014, blocked_22170, land2_22030, stop2_22168, near15_22164, f3_22033, dz_22025, PX_22048, PY_22049, hot3_22264, smear_22114, mo_22019, tunnels_22166, stations_22167, st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, s2_22035, v_22022, vel_22021, k_22032, H0_22042, yh_22045, bot_22046, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, clearOf_22171, kit__22120, carX_22043, highK_22081);
for (Walk t36942(near15_22164->v); t36942.next();) { Value i_25074 = t36942.now();
if ((equal(get(i_25074, NM(83), SITE(23637)), TX(492)) && !truthy(get(i_25074, NM(484), SITE(23638))))) {
(void)f2509(i_25074, near15_22164, X0_22148, X1_22149, f3_22033, dz_22025, smear_22114, PX_22048, PY_22049, world_22014, L5_22070, glare2_22087, thick_22089, line10_22109, c2_22012, mo_22019, carX_22043, s2_22035, yh_22045, H0_22042, st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, box11_22013, right2_22047, land2_22030, v_22022, vel_22021, k_22032, bot_22046, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, clearOf_22171, kit__22120);
}
}
for (Walk t36943(near15_22164->v); t36943.next();) { Value i_25075 = t36943.now();
(void)f2513(i_25075, hot3_22264->v, world_22014, f3_22033, dz_22025, PX_22048, box11_22013, right2_22047, L5_22070, c2_22012, near15_22164, board10_22268, st6_22015, PY_22049, line10_22109, pale2_22108, smear_22114, RG_22026, land2_22030, carX_22043, s2_22035, yh_22045, H0_22042, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, v_22022, vel_22021, k_22032, bot_22046, X0_22148, X1_22149, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, clearOf_22171, kit__22120);
}
for (Walk t36944(({ double t36945 = (num(X0_22148->v) - 6.0); f892(world_22014, Value(t36945), add(X1_22149->v, Value(6.0))); })); t36944.next();) { Value i_25076 = t36944.now();
(void)f2513(i_25076, hot3_22264->v, world_22014, f3_22033, dz_22025, PX_22048, box11_22013, right2_22047, L5_22070, c2_22012, near15_22164, board10_22268, st6_22015, PY_22049, line10_22109, pale2_22108, smear_22114, RG_22026, land2_22030, carX_22043, s2_22035, yh_22045, H0_22042, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, v_22022, vel_22021, k_22032, bot_22046, X0_22148, X1_22149, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, clearOf_22171, kit__22120);
}
for (Walk t36946(({ const Value t36947 = world_22014; ({ const Value t36948[] = {Value((num(X0_22148->v) - 30.0)), add(X1_22149->v, Value(440.0))}; invoke(t36947, NM(689), SITE(23639), t36948, uint32_t(2)); }); })); t36946.next();) { Value e_25077 = t36946.now();
if (less(get(e_25077, NM(370), SITE(23640)), Value(0.0), 1)) {
(void)({ Value t36949 = f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120); f2219(t36949, e_25077, board10_22268->v, laneTxt_22269, f2617(get(e_25077, NM(103), SITE(23641)), world_22014, land2_22030)); });
}
}
(void)({ const Value t36950 = get(world_22014, NM(1507), SITE(23642)); ({ const Value t36951[] = {made(SHAPE(441), {Value((less(get(get(land2_22030->v, NM(827), SITE(23643)), NM(143), SITE(23644)), Value(0.5), 1) && less(get(get(land2_22030->v, NM(827), SITE(23645)), NM(1509), SITE(23646)), Value(2.0), 0))), own9_22020->v, vel_22021->v, time_22027->v, len3_22031->v, get(L5_22070->v, NM(65), SITE(23647)), here3_22040->v, doy_22059->v, get(get(land2_22030->v, NM(827), SITE(23648)), NM(117), SITE(23649)), get(land2_22030->v, NM(1447), SITE(23650))})}; invoke(t36950, NM(681), SITE(23651), t36951, uint32_t(1)); }); });
Value fuel2_22273 = get(st6_22015, NM(710), SITE(23652)); T6_22274->v = ({ const Value t36952 = get(land2_22030->v, NM(827), SITE(23653)); ({ const Value t36953[] = {made(SHAPE(442), {get(st6_22015, NM(83), SITE(23654)), own9_22020->v, vel_22021->v, time_22027->v, get(L5_22070->v, NM(65), SITE(23655)), ({ const Value t36954 = get(st6_22015, NM(827), SITE(23656)); !t36954.none() ? t36954 : Value(1.0); }), get(st6_22015, NM(702), SITE(23657)), made(SHAPE(443), {G.ART2_708}), Value(less(off3_22023, Value(0.4), 1)), get(st6_22015, NM(1405), SITE(23658)), off3_22023, ({ const Value t36955 = get(st6_22015, NM(197), SITE(23659)); !truthy(t36955) ? t36955 : made(SHAPE(444), {lampK_22080->v, highK_22081->v}); }), get(st6_22015, NM(449), SITE(23660)), len3_22031->v, get(st6_22015, NM(174), SITE(23661)), get(st6_22015, NM(1511), SITE(23662)), made(SHAPE(445), {white2_22064->v, Value((less(doy_22059->v, Value(332.0), 1) && less(doy_22059->v, Value(359.0), 0)))}), get(st6_22015, NM(1512), SITE(23663)), get(st6_22015, NM(1513), SITE(23664)), get(st6_22015, NM(57), SITE(23665))})}; invoke(t36952, NM(681), SITE(23666), t36953, uint32_t(1)); }); }); out10_22275->v = get(T6_22274->v, NM(143), SITE(23667)); zMe_22276->v = Value((num(({ Value t36961 = G.D5_2623; add(t36961, Value(({ Value t36960 = ({ const Value t36956[] = {({ const Value t36957 = world_22014; ({ const Value t36958[] = {own9_22020->v}; invoke(t36957, NM(497), SITE(23668), t36958, uint32_t(1)); }); }), out10_22275->v}; call(G.oursAt_297, undefined, t36956, uint32_t(2)); }); (num(t36960) * (1.0 - num(({ const Value t36959[] = {off3_22023, Value(0.5), Value(7.0)}; call(G.ease_267, undefined, t36959, uint32_t(3)); })))); }))); })) - num(off3_22023))); me_22277->v = Value((num(f3_22033->v) / num(add(zMe_22276->v, dz_22025->v)))); Value laneZ2_22278 = Value(function(w2679, "laneZ2", 1, {world_22014}, 2));
Value stage2_22287 = ({ const Value t36962 = get(T6_22274->v, NM(117), SITE(23669)); ({ const Value t36963[] = {Value(function(w2680, "", 1, {laneZ2_22278, Value(reinterpret_cast<uint64_t>(ride6_22281), 0), world_22014, Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(PX_22048), 0), box11_22013, Value(reinterpret_cast<uint64_t>(right2_22047), 0), Value(reinterpret_cast<uint64_t>(PY_22049), 0), Value(reinterpret_cast<uint64_t>(vel_22021), 0), Value(reinterpret_cast<uint64_t>(headlamp_22285), 0), Value(reinterpret_cast<uint64_t>(glare2_22087), 0), Value(reinterpret_cast<uint64_t>(thick_22089), 0), Value(reinterpret_cast<uint64_t>(c2_22012), 0), Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(time_22027), 0), Value(reinterpret_cast<uint64_t>(own9_22020), 0), Value(reinterpret_cast<uint64_t>(mo_22019), 0), Value(reinterpret_cast<uint64_t>(veh_22283), 0), Value(reinterpret_cast<uint64_t>(carX_22043), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0), Value(reinterpret_cast<uint64_t>(need3_22078), 0), Value(reinterpret_cast<uint64_t>(bore2_22077), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22073), 0), Value(reinterpret_cast<uint64_t>(onGround_22076), 0), st6_22015, Value(reinterpret_cast<uint64_t>(keep4_22124), 0), Value(reinterpret_cast<uint64_t>(big4_22117), 0), Value(reinterpret_cast<uint64_t>(turn8_22029), 0), Value(reinterpret_cast<uint64_t>(sunX_22054), 0), Value(reinterpret_cast<uint64_t>(view10_22050), 0), Value(reinterpret_cast<uint64_t>(along4_22244), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22130), 0), Value(reinterpret_cast<uint64_t>(land2_22030), 0), Value(reinterpret_cast<uint64_t>(v_22022), 0), Value(reinterpret_cast<uint64_t>(k_22032), 0), Value(reinterpret_cast<uint64_t>(bot_22046), 0), Value(reinterpret_cast<uint64_t>(X0_22148), 0), Value(reinterpret_cast<uint64_t>(X1_22149), 0), Value(reinterpret_cast<uint64_t>(line10_22109), 0), Value(reinterpret_cast<uint64_t>(pale2_22108), 0), Value(reinterpret_cast<uint64_t>(white2_22064), 0), Value(reinterpret_cast<uint64_t>(here3_22040), 0), Value(reinterpret_cast<uint64_t>(here__22068), 0), Value(reinterpret_cast<uint64_t>(sky3_22051), 0), Value(reinterpret_cast<uint64_t>(lamps4_22083), 0), Value(reinterpret_cast<uint64_t>(lampK_22080), 0), Value(reinterpret_cast<uint64_t>(win3_22092), 0), Value(reinterpret_cast<uint64_t>(hour_22088), 0), Value(reinterpret_cast<uint64_t>(dew_22116), 0), Value(reinterpret_cast<uint64_t>(doy_22059), 0), Value(reinterpret_cast<uint64_t>(sunEl_22052), 0), Value(reinterpret_cast<uint64_t>(bare6_22061), 0), Value(reinterpret_cast<uint64_t>(autumn2_22060), 0), Value(reinterpret_cast<uint64_t>(snow2_22062), 0), Value(reinterpret_cast<uint64_t>(ra_22065), 0), Value(reinterpret_cast<uint64_t>(rb_22066), 0), Value(reinterpret_cast<uint64_t>(rt_22067), 0), Value(reinterpret_cast<uint64_t>(RG_22026), 0), Value(reinterpret_cast<uint64_t>(now4_22095), 0), Value(reinterpret_cast<uint64_t>(len3_22031), 0), Value(reinterpret_cast<uint64_t>(water5_22129), 0), Value(reinterpret_cast<uint64_t>(seaNow_22138), 0), Value(reinterpret_cast<uint64_t>(FARS2_22143), 0), Value(reinterpret_cast<uint64_t>(motor_22144), 0), Value(reinterpret_cast<uint64_t>(tone3_22113), 0), Value(reinterpret_cast<uint64_t>(across4_22196), 0), Value(reinterpret_cast<uint64_t>(airy2_22111), 0), Value(reinterpret_cast<uint64_t>(frost_22103), 0), Value(reinterpret_cast<uint64_t>(dry6_22104), 0), Value(reinterpret_cast<uint64_t>(ground8_22106), 0), Value(reinterpret_cast<uint64_t>(rock3_22107), 0), Value(reinterpret_cast<uint64_t>(smear_22114), 0), Value(reinterpret_cast<uint64_t>(folk4_22237), 0), Value(reinterpret_cast<uint64_t>(lives_22233), 0), Value(reinterpret_cast<uint64_t>(herd_22241), 0), Value(reinterpret_cast<uint64_t>(animal_22239), 0), Value(reinterpret_cast<uint64_t>(stroll2_22238), 0), Value(reinterpret_cast<uint64_t>(looks_22236), 0), Value(reinterpret_cast<uint64_t>(dust2_22242), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22243), 0), Value(reinterpret_cast<uint64_t>(near15_22164), 0), Value(reinterpret_cast<uint64_t>(clearOf_22171), 0), Value(reinterpret_cast<uint64_t>(kit__22120), 0), Value(reinterpret_cast<uint64_t>(eye5_22041), 0), Value(reinterpret_cast<uint64_t>(note2_22118), 0), Value(reinterpret_cast<uint64_t>(rests_22016), 0), Value(reinterpret_cast<uint64_t>(LIT6_22155), 0), Value(reinterpret_cast<uint64_t>(facing_22057), 0), Value(reinterpret_cast<uint64_t>(w_22017), 0)}, 2))}; invoke(t36962, NM(16), SITE(23670), t36963, uint32_t(1)); }); });
(void)({ const Value t36964 = stage2_22287; ({ const Value t36965[] = {listed({Value((num(zMe_22276->v) - 0.01)), self2_22295})}; invoke(t36964, NM(2), SITE(23671), t36965, uint32_t(1)); }); });
{
Value i_25080 = ({ Value t36967; t36967 = ({ const Value t36968 = fuel2_22273; if (t36968.none()) goto L36966; get(t36968, NM(779), SITE(23672)); }); L36966: t36967; }); Value at19_25081 = (truthy(({ const Value t36969 = i_25080; !truthy(t36969) ? t36969 : Value((std::fabs((num(get(i_25080, NM(103), SITE(23673))) - num(own9_22020->v))) < 300.0)); })) ? i_25080 : null); Value here_2_25082 = ({ const bool t36971 = (!!truthy(at19_25081) && less(v_22022->v, Value(0.3), 0)); !t36971 ? Value(t36971) : ({ const Value t36970[] = {Value((num(own9_22020->v) - num(get(at19_25081, NM(103), SITE(23674))))), off3_22023}; call(G.inYard_2004, undefined, t36970, uint32_t(2)); }); }); Value id_25084 = get(get(world_22014, NM(104), SITE(23675)), NM(80), SITE(23676));
(void)({ const Value t36972 = get(land2_22030->v, NM(1516), SITE(23677)); ({ const Value t36973[] = {made(SHAPE(446), {own9_22020->v, vel_22021->v, get(st6_22015, NM(847), SITE(23678)), time_22027->v, fuel2_22273, len3_22031->v, off3_22023, here_2_25082, made(SHAPE(445), {white2_22064->v, Value((less(doy_22059->v, Value(332.0), 1) && less(doy_22059->v, Value(359.0), 0)))})})}; invoke(t36972, NM(681), SITE(23679), t36973, uint32_t(1)); }); });
(void)({ const Value t36974 = get(land2_22030->v, NM(1083), SITE(23680)); ({ const Value t36975[] = {made(SHAPE(447), {Value((num(s2_22035->v) - num(({ const Value t36979 = ({ Value t36977; t36977 = ({ const Value t36978 = at19_25081; if (t36978.none()) goto L36976; get(t36978, NM(103), SITE(23681)); }); L36976: t36977; }); truthy(t36979) ? t36979 : Value(0.0); })))), dz_22025->v, time_22027->v, v_22022->v, here_2_25082, listed({Value(f2682(get(box11_22013, NM(7), SITE(23682)), s2_22035, carX_22043, dz_22025, f3_22033, at19_25081)), Value(f2682(right2_22047->v, s2_22035, carX_22043, dz_22025, f3_22033, at19_25081))}), ({ const Value t36989 = at19_25081; !truthy(t36989) ? t36989 : (({ Value t36988 = ({ Value t36986; t36986 = ({ const Value t36987 = get(land2_22030->v, NM(1044), SITE(23691)); if (t36987.none()) goto L36985; get(t36987, NM(103), SITE(23692)); }); L36985: t36986; }); equal(t36988, get(at19_25081, NM(103), SITE(23693))); }) ? get(land2_22030->v, NM(1044), SITE(23683)) : ({ const Value t36984 = made(SHAPE(448), {get(at19_25081, NM(103), SITE(23684)), (equal(get(at19_25081, NM(83), SITE(23685)), TX(55)) ? TX(55) : TX(54)), get(at19_25081, NM(492), SITE(23686)), (equal(get(at19_25081, NM(83), SITE(23688)), TX(55)) ? get(G.WC_2107, NM(1073), SITE(23687)) : ({ const Value t36980[] = {world_22014, at19_25081}; call(G.doorOf_2094, undefined, t36980, uint32_t(2)); })), (equal(get(at19_25081, NM(83), SITE(23689)), TX(55)) ? null : ({ const Value t36981[] = {world_22014, at19_25081}; call(G.roomOf_2088, undefined, t36981, uint32_t(2)); })), ({ const Value t36982[] = {id_25084, at19_25081}; call(G.roofTop_2093, undefined, t36982, uint32_t(2)); }), ({ const Value t36983[] = {id_25084, at19_25081}; call(G.reachOf_1318, undefined, t36983, uint32_t(2)); })}); set(land2_22030->v, NM(1044), t36984, SITE(23690)); t36984; })); }), (truthy(({ const Value t36992 = at19_25081; !truthy(t36992) ? t36992 : ({ const bool t36991 = less(off3_22023, Value(8.0), 1); t36991 ? Value(t36991) : ({ const Value t36990[] = {Value((num(own9_22020->v) - num(get(at19_25081, NM(103), SITE(23695))))), off3_22023}; call(G.inYard_2004, undefined, t36990, uint32_t(2)); }); }); })) ? made(SHAPE(449), {Value((num(own9_22020->v) - num(get(at19_25081, NM(103), SITE(23694))))), zMe_22276->v, len3_22031->v}) : null), made(SHAPE(450), {id_25084, Value((!!truthy(at19_25081) && !!truthy(({ Value t36994; t36994 = ({ const Value t36995 = get(world_22014, NM(104), SITE(23696)); const Value t36996 = get(t36995, NM(634), SITE(23697)); if (t36996.none()) goto L36993; ({ const Value t36997[] = {world_22014, get(at19_25081, NM(103), SITE(23698))}; call(t36996, t36995, t36997, uint32_t(2)); }); }); L36993: t36994; })))), (truthy(({ const Value t37001 = ({ const Value t36998 = get(get(world_22014, NM(104), SITE(23700)), NM(634), SITE(23701)); !truthy(t36998) ? t36998 : at19_25081; }); !truthy(t37001) ? t37001 : ({ const Value t36999 = get(world_22014, NM(104), SITE(23702)); ({ const Value t37000[] = {world_22014, get(at19_25081, NM(103), SITE(23703))}; invoke(t36999, NM(634), SITE(23704), t37000, uint32_t(2)); }); }); })) ? Value(21.0) : get(here3_22040->v, NM(490), SITE(23699))), (less(get(here3_22040->v, NM(561), SITE(23706)), Value(0.1), 1) ? Value(0.0) : get(here3_22040->v, NM(489), SITE(23705))), Value((less(get(here3_22040->v, NM(561), SITE(23707)), Value(0.15), 1) ? 1.0 : 0.0)), white2_22064->v, get(L5_22070->v, NM(65), SITE(23708)), Value(Jmod(num(get(st6_22015, NM(174), SITE(23709))), 24.0)), ({ const Value t37006 = ({ const Value t37005 = ({ Value t37003; t37003 = ({ const Value t37004 = get(here3_22040->v, NM(578), SITE(23710)); if (t37004.none()) goto L37002; get(t37004, NM(1110), SITE(23711)); }); L37002: t37003; }); !t37005.none() ? t37005 : get(here3_22040->v, NM(578), SITE(23712)); }); !t37006.none() ? t37006 : Value(3.0); }), ({ const Value t37007 = get(here3_22040->v, NM(1262), SITE(23713)); truthy(t37007) ? t37007 : Value(0.0); }), doy_22059->v, ({ const Value t37008 = get(st6_22015, NM(1153), SITE(23714)); truthy(t37008) ? t37008 : Value(0.0); }), Value(!!truthy(get(st6_22015, NM(1012), SITE(23715)))), get(L5_22070->v, NM(575), SITE(23716))})})}; invoke(t36974, NM(681), SITE(23717), t36975, uint32_t(1)); }); });
}
for (Walk t37009(stations_22167->v); t37009.next();) { Value i_25086 = t37009.now();
if (truthy(get(i_25086, NM(501), SITE(23718)))) {
{
Value q2_25087 = (truthy(({ const Value t37012 = ({ const Value t37010 = fuel2_22273; !truthy(t37010) ? t37010 : get(fuel2_22273, NM(779), SITE(23719)); }); !truthy(t37012) ? t37012 : Value((std::fabs(({ Value t37011 = get(get(fuel2_22273, NM(779), SITE(23720)), NM(103), SITE(23721)); (num(t37011) - num(get(i_25086, NM(103), SITE(23722)))); })) < 1.0)); })) ? fuel2_22273 : null);
(void)({ const Value t37013 = stage2_22287; ({ Arr* t37014 = array(3); spread(t37014, (equal(get(i_25086, NM(83), SITE(23728)), TX(55)) ? f1276(f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120), i_25086) : ({ Value t37019 = f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120); f1249(t37019, i_25086, q2_25087, (({ Value t37018 = ({ Value t37016; t37016 = ({ const Value t37017 = get(get(land2_22030->v, NM(1083), SITE(23724)), NM(1136), SITE(23725)); if (t37017.none()) goto L37015; get(t37017, NM(103), SITE(23726)); }); L37015: t37016; }); equal(t37018, get(i_25086, NM(103), SITE(23727))); }) ? get(land2_22030->v, NM(1083), SITE(23723)) : null)); }))); spread(t37014, ({ const Value t37020 = get(land2_22030->v, NM(1516), SITE(23729)); ({ const Value t37021[] = {f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120), i_25086}; invoke(t37020, NM(1476), SITE(23730), t37021, uint32_t(2)); }); })); spread(t37014, (({ Value t37027 = ({ Value t37025; t37025 = ({ const Value t37026 = get(get(land2_22030->v, NM(1083), SITE(23733)), NM(1136), SITE(23734)); if (t37026.none()) goto L37024; get(t37026, NM(103), SITE(23735)); }); L37024: t37025; }); equal(t37027, get(i_25086, NM(103), SITE(23736))); }) ? ({ const Value t37022 = get(land2_22030->v, NM(1083), SITE(23731)); ({ const Value t37023[] = {f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120)}; invoke(t37022, NM(1476), SITE(23732), t37023, uint32_t(1)); }); }) : Value(array()))); const Value t37014r = invoke(t37013, NM(2), SITE(23737), t37014->a, uint32_t(t37014->n)); keep(t37014); t37014r; }); });
if (truthy(q2_25087)) {
{
Value p_25088 = f1262(f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120), i_25086, q2_25087, own9_22020->v, len3_22031->v, undefined);
if (truthy(p_25088)) {
(void)({ const Value t37028 = stage2_22287; ({ const Value t37029[] = {p_25088}; invoke(t37028, NM(2), SITE(23738), t37029, uint32_t(1)); }); });
}
}
}
}
}
}
for (Walk t37030(near15_22164->v); t37030.next();) { Value g_25089 = t37030.now();
if (((equal(get(g_25089, NM(83), SITE(23739)), TX(62)) && less(get(g_25089, NM(103), SITE(23740)), X1_22149->v, 0)) && less(get(g_25089, NM(101), SITE(23741)), X0_22148->v, 1))) {
(void)({ const Value t37031 = stage2_22287; ({ const Value t37032[] = {listed({Value(27.4), Value(function(w2683, "", 0, {world_22014, g_25089, st6_22015, Value(reinterpret_cast<uint64_t>(keep4_22124), 0), Value(reinterpret_cast<uint64_t>(big4_22117), 0), Value(reinterpret_cast<uint64_t>(turn8_22029), 0), Value(reinterpret_cast<uint64_t>(sunX_22054), 0), Value(reinterpret_cast<uint64_t>(view10_22050), 0), Value(reinterpret_cast<uint64_t>(along4_22244), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22130), 0), Value(reinterpret_cast<uint64_t>(c2_22012), 0), box11_22013, Value(reinterpret_cast<uint64_t>(right2_22047), 0), Value(reinterpret_cast<uint64_t>(land2_22030), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(v_22022), 0), Value(reinterpret_cast<uint64_t>(vel_22021), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(k_22032), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(PX_22048), 0), Value(reinterpret_cast<uint64_t>(PY_22049), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(bot_22046), 0), Value(reinterpret_cast<uint64_t>(X0_22148), 0), Value(reinterpret_cast<uint64_t>(X1_22149), 0), Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(line10_22109), 0), Value(reinterpret_cast<uint64_t>(pale2_22108), 0), Value(reinterpret_cast<uint64_t>(white2_22064), 0), Value(reinterpret_cast<uint64_t>(here3_22040), 0), Value(reinterpret_cast<uint64_t>(here__22068), 0), Value(reinterpret_cast<uint64_t>(time_22027), 0), Value(reinterpret_cast<uint64_t>(sky3_22051), 0), Value(reinterpret_cast<uint64_t>(lamps4_22083), 0), Value(reinterpret_cast<uint64_t>(lampK_22080), 0), Value(reinterpret_cast<uint64_t>(glare2_22087), 0), Value(reinterpret_cast<uint64_t>(thick_22089), 0), Value(reinterpret_cast<uint64_t>(win3_22092), 0), Value(reinterpret_cast<uint64_t>(hour_22088), 0), Value(reinterpret_cast<uint64_t>(dew_22116), 0), Value(reinterpret_cast<uint64_t>(doy_22059), 0), Value(reinterpret_cast<uint64_t>(sunEl_22052), 0), Value(reinterpret_cast<uint64_t>(bare6_22061), 0), Value(reinterpret_cast<uint64_t>(autumn2_22060), 0), Value(reinterpret_cast<uint64_t>(snow2_22062), 0), Value(reinterpret_cast<uint64_t>(ra_22065), 0), Value(reinterpret_cast<uint64_t>(rb_22066), 0), Value(reinterpret_cast<uint64_t>(rt_22067), 0), Value(reinterpret_cast<uint64_t>(RG_22026), 0), Value(reinterpret_cast<uint64_t>(now4_22095), 0), Value(reinterpret_cast<uint64_t>(own9_22020), 0), Value(reinterpret_cast<uint64_t>(len3_22031), 0), Value(reinterpret_cast<uint64_t>(water5_22129), 0), Value(reinterpret_cast<uint64_t>(seaNow_22138), 0), Value(reinterpret_cast<uint64_t>(FARS2_22143), 0), Value(reinterpret_cast<uint64_t>(motor_22144), 0), Value(reinterpret_cast<uint64_t>(tone3_22113), 0), Value(reinterpret_cast<uint64_t>(across4_22196), 0), Value(reinterpret_cast<uint64_t>(airy2_22111), 0), Value(reinterpret_cast<uint64_t>(frost_22103), 0), Value(reinterpret_cast<uint64_t>(dry6_22104), 0), Value(reinterpret_cast<uint64_t>(ground8_22106), 0), Value(reinterpret_cast<uint64_t>(rock3_22107), 0), Value(reinterpret_cast<uint64_t>(smear_22114), 0), Value(reinterpret_cast<uint64_t>(ride6_22281), 0), Value(reinterpret_cast<uint64_t>(veh_22283), 0), Value(reinterpret_cast<uint64_t>(folk4_22237), 0), Value(reinterpret_cast<uint64_t>(lives_22233), 0), Value(reinterpret_cast<uint64_t>(herd_22241), 0), Value(reinterpret_cast<uint64_t>(animal_22239), 0), Value(reinterpret_cast<uint64_t>(stroll2_22238), 0), Value(reinterpret_cast<uint64_t>(looks_22236), 0), Value(reinterpret_cast<uint64_t>(dust2_22242), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22243), 0), Value(reinterpret_cast<uint64_t>(headlamp_22285), 0), Value(reinterpret_cast<uint64_t>(near15_22164), 0), Value(reinterpret_cast<uint64_t>(clearOf_22171), 0), Value(reinterpret_cast<uint64_t>(kit__22120), 0)}, 2))})}; invoke(t37031, NM(2), SITE(23742), t37032, uint32_t(1)); }); });
}
}
(void)({ const Value t37033 = stage2_22287; ({ Arr* t37034 = array(2); spread(t37034, ({ const Value t37035 = get(world_22014, NM(1507), SITE(23743)); ({ const Value t37036[] = {f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120)}; invoke(t37035, NM(1476), SITE(23744), t37036, uint32_t(1)); }); })); spread(t37034, f392(f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120))); const Value t37034r = invoke(t37033, NM(2), SITE(23745), t37034->a, uint32_t(t37034->n)); keep(t37034); t37034r; }); });
if (truthy(get(get(world_22014, NM(104), SITE(23746)), NM(1476), SITE(23747)))) {
(void)({ const Value t37037 = stage2_22287; ({ Arr* t37038 = array(1); spread(t37038, ({ const Value t37039 = get(world_22014, NM(104), SITE(23748)); ({ const Value t37040[] = {f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120)}; invoke(t37039, NM(1476), SITE(23749), t37040, uint32_t(1)); }); })); const Value t37038r = invoke(t37037, NM(2), SITE(23750), t37038->a, uint32_t(t37038->n)); keep(t37038); t37038r; }); });
}
if (truthy(WX_22071->v)) {
(void)({ const Value t37041 = stage2_22287; ({ Arr* t37042 = array(1); spread(t37042, ({ const Value t37043 = WX_22071->v; ({ const Value t37044[] = {f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120), made(SHAPE(451), {get(T6_22274->v, NM(117), SITE(23751)), laneZ2_22278, f2571(own9_22020->v, zMe_22276->v, carX_22043, s2_22035, f3_22033, dz_22025), me_22277->v, zMe_22276->v, len3_22031->v, lamps4_22083->v})}; invoke(t37043, NM(1476), SITE(23752), t37044, uint32_t(2)); }); })); const Value t37042r = invoke(t37041, NM(2), SITE(23753), t37042->a, uint32_t(t37042->n)); keep(t37042); t37042r; }); });
}
(void)({ const Value t37045 = stage2_22287; ({ Arr* t37046 = array(1); spread(t37046, f2214(f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120), time_22027->v)); const Value t37046r = invoke(t37045, NM(2), SITE(23754), t37046->a, uint32_t(t37046->n)); keep(t37046); t37046r; }); });
{
Value d_25090 = ({ const Value t37047[] = {world_22014}; call(G.dustOf_2526, undefined, t37047, uint32_t(1)); });
(void)({ const Value t37048 = d_25090; ({ const Value t37049[] = {f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120), T6_22274->v, made(SHAPE(452), {own9_22020->v, vel_22021->v, zMe_22276->v, len3_22031->v, Value(less(off3_22023, Value(0.4), 1)), white2_22064->v, ({ const Value t37050 = get(st6_22015, NM(497), SITE(23755)); truthy(t37050) ? t37050 : Value(0.0); }), stopK_22082->v})}; invoke(t37048, NM(681), SITE(23756), t37049, uint32_t(3)); }); });
(void)({ const Value t37051 = stage2_22287; ({ Arr* t37052 = array(1); spread(t37052, ({ const Value t37053 = d_25090; ({ const Value t37054[] = {f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120)}; invoke(t37053, NM(1476), SITE(23757), t37054, uint32_t(1)); }); })); const Value t37052r = invoke(t37051, NM(2), SITE(23758), t37052->a, uint32_t(t37052->n)); keep(t37052); t37052r; }); });
}
(void)({ const Value t37055 = stage2_22287; ({ const Value t37056[] = {Value(function(w2684, "", 2, {}, 2))}; invoke(t37055, NM(78), SITE(23759), t37056, uint32_t(1)); }); });
carY_22288->v = Value(f2572(get(here3_22040->v, NM(42), SITE(23760)), zMe_22276->v, yh_22045, H0_22042, f3_22033, dz_22025)); myX_22289->v = f2571(own9_22020->v, zMe_22276->v, carX_22043, s2_22035, f3_22033, dz_22025); pitch_22290->v = Value(std::atan((({ Value t37061 = ({ const Value t37057 = world_22014; ({ const Value t37058[] = {add(own9_22020->v, Value(1.3))}; invoke(t37057, NM(42), SITE(23761), t37058, uint32_t(1)); }); }); (num(t37061) - num(({ const Value t37059 = world_22014; ({ const Value t37060[] = {Value((num(own9_22020->v) - 1.3))}; invoke(t37059, NM(42), SITE(23762), t37060, uint32_t(1)); }); }))); }) / 2.6)));
(void)f59(world_22014, own9_22020->v);
Value tones_22291 = Value(object()); double kin5_22292 = f60(world_22014, own9_22020->v); double myLamp_22293 = (truthy(kin5_22292) ? 0.0 : f2620(own9_22020->v, zMe_22276->v, LIT6_22155, near15_22164, L5_22070, doy_22059, world_22014, now4_22095, RG_22026)); mine7_22294->v = made(SHAPE(453), {Value(function(w2685, "tone", 1, {Value(kin5_22292), Value(reinterpret_cast<uint64_t>(tone3_22113), 0), Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(myLamp_22293), tones_22291, Value(reinterpret_cast<uint64_t>(ground8_22106), 0), Value(reinterpret_cast<uint64_t>(airy2_22111), 0), st6_22015, Value(reinterpret_cast<uint64_t>(here3_22040), 0)}, 2)), f2527(own9_22020->v, myX_22289->v, off3_22023, world_22014, L5_22070, facing_22057, sunX_22054, w_22017, near15_22164), ({ const Value t37062[] = {({ const Value t37063[] = {({ const Value t37064[] = {({ const Value t37065[] = {get(G.C_30, NM(39), SITE(23763))}; call(G.hex5_2553, undefined, t37065, uint32_t(1)); }), get(L5_22070->v, NM(349), SITE(23764)), Value((0.38 * num(get(L5_22070->v, NM(68), SITE(23765)))))}; call(G.mixc3_2555, undefined, t37064, uint32_t(3)); }), ({ const Value t37066[] = {get(L5_22070->v, NM(104), SITE(23766)), G.BLACK8_2634, Value(0.2)}; call(G.mixc3_2555, undefined, t37066, uint32_t(3)); }), Value((0.6 * num(get(L5_22070->v, NM(65), SITE(23767)))))}; call(G.mixc3_2555, undefined, t37063, uint32_t(3)); })}; call(G.hexOf2_2616, undefined, t37062, uint32_t(1)); })});
if (truthy(get(st6_22015, NM(1520), SITE(23768)))) {
(void)({ const Value t37067 = st6_22015; ({ const Value t37068[] = {c2_22012->v, Value(function(w2686, "", 2, {Value(reinterpret_cast<uint64_t>(PX_22048), 0), Value(reinterpret_cast<uint64_t>(PY_22049), 0), world_22014, Value(reinterpret_cast<uint64_t>(carX_22043), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0)}, 2)), Value(function(w2687, "", 1, {Value(reinterpret_cast<uint64_t>(mine7_22294), 0)}, 2)), right2_22047->v}; invoke(t37067, NM(1520), SITE(23769), t37068, uint32_t(4)); }); });
}
for (Walk t37069(stage2_22287); t37069.next();) { Value p_25097 = t37069.now();
(void)({ const Value t37070 = p_25097; const Value t37071 = element(t37070, Value(1.0)); call(t37071, t37070, nullptr, uint32_t(0)); });
}
for (Walk t37072(get(T6_22274->v, NM(117), SITE(23770))); t37072.next();) { Value o_25098 = t37072.now();
if (truthy(({ const Value t37076 = ({ const Value t37075 = ({ const Value t37074 = ({ const bool t37073 = less(get(o_25098, NM(370), SITE(23771)), Value(0.0), 0); !t37073 ? Value(t37073) : get(o_25098, NM(399), SITE(23772)); }); !truthy(t37074) ? t37074 : get(o_25098, NM(1521), SITE(23773)); }); !truthy(t37075) ? t37075 : Value(less(get(o_25098, NM(103), SITE(23774)), own9_22020->v, 1)); }); !truthy(t37076) ? t37076 : Value((Jmod((num(time_22027->v) * 5.0), 1.0) < 0.5)); }))) {
{
Value z_25099 = f2679(o_25098, world_22014); Value x_25100 = f2571(get(o_25098, NM(103), SITE(23775)), z_25099, carX_22043, s2_22035, f3_22033, dz_22025); double d_25101 = (num(get(o_25098, NM(103), SITE(23776))) - num(own9_22020->v));
if ((less(x_25100, Value((num(right2_22047->v) - 6.0)), 0) || (d_25101 > 240.0))) {
continue;
}
(void)({ Value t37082 = f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120); double t37083 = (num(right2_22047->v) - 3.0); double t37084 = (f2572(({ const Value t37077 = world_22014; ({ const Value t37078[] = {get(o_25098, NM(103), SITE(23777))}; invoke(t37077, NM(42), SITE(23778), t37078, uint32_t(1)); }); }), z_25099, yh_22045, H0_22042, f3_22033, dz_22025) - 6.0); double t37085 = (34.0 - (10.0 * num(({ const Value t37079[] = {Value((d_25101 / 240.0))}; call(G.clamp4_264, undefined, t37079, uint32_t(1)); })))); Value t37086 = G.LAMP4_2633; f2251(t37082, Value(t37083), t37084, t37085, t37086, ({ double t37081 = (0.75 - (0.4 * num(({ const Value t37080[] = {Value((d_25101 / 240.0))}; call(G.clamp4_264, undefined, t37080, uint32_t(1)); })))); (t37081 * (0.55 + (0.45 * num(get(L5_22070->v, NM(65), SITE(23779)))))); })); });
}
}
}
if (!truthy(inTunnel_22130->v)) {
{
Value l_25102 = Value(array());
{ Value X_25103 = X0_22148->v;
for (; less(lengthOf(l_25102, SITE(23780)), Value(4.0), 0); ) {
{
Value q2_25104 = ({ const Value t37088 = world_22014; ({ const Value t37089[] = {X_25103}; invoke(t37088, NM(480), SITE(23781), t37089, uint32_t(1)); }); });
(void)({ const Value t37090 = l_25102; ({ const Value t37091[] = {q2_25104}; invoke(t37090, NM(2), SITE(23782), t37091, uint32_t(1)); }); });
if ((less(get(q2_25104, NM(101), SITE(23783)), X1_22149->v, 3) || ({ Value t37092 = get(q2_25104, NM(101), SITE(23784)); less(t37092, X_25103, 2); }))) {
break;
}
(void)(X_25103 = add(get(q2_25104, NM(101), SITE(23785)), Value(0.01)));
}
} }
if (less(lengthOf(l_25102, SITE(23786)), Value(2.0), 0)) {
(void)f2550(get(({ const Value t37093 = world_22014; ({ const Value t37094[] = {s2_22035->v, Value(12.0)}; invoke(t37093, NM(81), SITE(23787), t37094, uint32_t(2)); }); }), NM(650), SITE(23788)), world_22014, V5_22152, X0_22148, dX_22147, M7_22150, bridges_22165, tunnels_22166, near15_22164, smear_22114, RG_22026, stop2_22168, f3_22033, bot_22046, yh_22045, dz_22025, bare6_22061, white2_22064, rested_22231, N__22154, P15_22151, X1_22149, s2_22035, off3_22023, frost_22103, L5_22070, dry6_22104, now4_22095, ground8_22106, carX_22043, box11_22013, right2_22047, eye5_22041, c2_22012, PX_22048, PY_22049, WX_22071, pale2_22108, autumn2_22060, rock3_22107, line10_22109, LEAFS2_22098, stations_22167, st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, land2_22030, v_22022, vel_22021, k_22032, H0_22042, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, snow2_22062, ra_22065, rb_22066, rt_22067, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, clearOf_22171, kit__22120, snowy7_22102, LIT6_22155, rests_22016, SOFT11_22073, note2_22118, gone__22028, mo_22019, need3_22078, facing_22057, w_22017);
} else {
for (Walk t37095(l_25102); t37095.next();) { Value q2_25105 = t37095.now();
{
double zb_25106 = (Jmax(3.0, ({ double t37096 = (4.6 * num(f3_22033->v)); (t37096 / Jmax(1.0, (num(bot_22046->v) - num(yh_22045->v)))); })) - num(dz_22025->v)); Value zt_25107 = add(f2616(s2_22035->v, world_22014), Value(1.0)); Value a2_25109 = (equal(q2_25105, element(l_25102, 0.0)) ? Value((num(X0_22148->v) - 99.0)) : get(q2_25105, NM(486), SITE(23789))); Value b_25110 = (equal(q2_25105, element(l_25102, (num(lengthOf(l_25102, SITE(23791))) - 1.0))) ? add(X1_22149->v, Value(99.0)) : get(q2_25105, NM(101), SITE(23790)));
if (((({ Value t37097 = f2688(b_25110, zt_25107, PX_22048, box11_22013, right2_22047, carX_22043, s2_22035, f3_22033, dz_22025); less(t37097, get(box11_22013, NM(7), SITE(23792)), 2); }) && ({ Value t37098 = f2688(b_25110, Value(zb_25106), PX_22048, box11_22013, right2_22047, carX_22043, s2_22035, f3_22033, dz_22025); less(t37098, get(box11_22013, NM(7), SITE(23793)), 2); })) || (less(f2688(a2_25109, zt_25107, PX_22048, box11_22013, right2_22047, carX_22043, s2_22035, f3_22033, dz_22025), right2_22047->v, 3) && less(f2688(a2_25109, Value(zb_25106), PX_22048, box11_22013, right2_22047, carX_22043, s2_22035, f3_22033, dz_22025), right2_22047->v, 3)))) {
continue;
}
(void)({ const Value t37099 = c2_22012->v; invoke(t37099, NM(35), SITE(23794), nullptr, uint32_t(0)); });
(void)({ const Value t37100 = c2_22012->v; invoke(t37100, NM(119), SITE(23795), nullptr, uint32_t(0)); });
(void)({ const Value t37101 = c2_22012->v; ({ const Value t37102[] = {f2688(a2_25109, zt_25107, PX_22048, box11_22013, right2_22047, carX_22043, s2_22035, f3_22033, dz_22025), get(box11_22013, NM(8), SITE(23796))}; invoke(t37101, NM(326), SITE(23797), t37102, uint32_t(2)); }); });
(void)({ const Value t37103 = c2_22012->v; ({ const Value t37104[] = {f2688(b_25110, zt_25107, PX_22048, box11_22013, right2_22047, carX_22043, s2_22035, f3_22033, dz_22025), get(box11_22013, NM(8), SITE(23798))}; invoke(t37103, NM(276), SITE(23799), t37104, uint32_t(2)); }); });
(void)({ const Value t37105 = c2_22012->v; ({ const Value t37106[] = {f2688(b_25110, zt_25107, PX_22048, box11_22013, right2_22047, carX_22043, s2_22035, f3_22033, dz_22025), Value((f2572(({ const Value t37107 = world_22014; ({ const Value t37108[] = {s2_22035->v}; invoke(t37107, NM(42), SITE(23800), t37108, uint32_t(1)); }); }), zt_25107, yh_22045, H0_22042, f3_22033, dz_22025) - 14.0))}; invoke(t37105, NM(276), SITE(23801), t37106, uint32_t(2)); }); });
(void)({ const Value t37109 = c2_22012->v; ({ const Value t37110[] = {f2688(b_25110, Value(zb_25106), PX_22048, box11_22013, right2_22047, carX_22043, s2_22035, f3_22033, dz_22025), add(bot_22046->v, Value(2.0))}; invoke(t37109, NM(276), SITE(23802), t37110, uint32_t(2)); }); });
(void)({ const Value t37111 = c2_22012->v; ({ const Value t37112[] = {f2688(a2_25109, Value(zb_25106), PX_22048, box11_22013, right2_22047, carX_22043, s2_22035, f3_22033, dz_22025), add(bot_22046->v, Value(2.0))}; invoke(t37111, NM(276), SITE(23803), t37112, uint32_t(2)); }); });
(void)({ const Value t37113 = c2_22012->v; ({ const Value t37114[] = {f2688(a2_25109, zt_25107, PX_22048, box11_22013, right2_22047, carX_22043, s2_22035, f3_22033, dz_22025), Value((f2572(({ const Value t37115 = world_22014; ({ const Value t37116[] = {s2_22035->v}; invoke(t37115, NM(42), SITE(23804), t37116, uint32_t(1)); }); }), zt_25107, yh_22045, H0_22042, f3_22033, dz_22025) - 14.0))}; invoke(t37113, NM(276), SITE(23805), t37114, uint32_t(2)); }); });
(void)({ const Value t37117 = c2_22012->v; invoke(t37117, NM(277), SITE(23806), nullptr, uint32_t(0)); });
(void)({ const Value t37118 = c2_22012->v; invoke(t37118, NM(121), SITE(23807), nullptr, uint32_t(0)); });
(void)f2550(get(q2_25105, NM(199), SITE(23808)), world_22014, V5_22152, X0_22148, dX_22147, M7_22150, bridges_22165, tunnels_22166, near15_22164, smear_22114, RG_22026, stop2_22168, f3_22033, bot_22046, yh_22045, dz_22025, bare6_22061, white2_22064, rested_22231, N__22154, P15_22151, X1_22149, s2_22035, off3_22023, frost_22103, L5_22070, dry6_22104, now4_22095, ground8_22106, carX_22043, box11_22013, right2_22047, eye5_22041, c2_22012, PX_22048, PY_22049, WX_22071, pale2_22108, autumn2_22060, rock3_22107, line10_22109, LEAFS2_22098, stations_22167, st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, land2_22030, v_22022, vel_22021, k_22032, H0_22042, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, snow2_22062, ra_22065, rb_22066, rt_22067, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, clearOf_22171, kit__22120, snowy7_22102, LIT6_22155, rests_22016, SOFT11_22073, note2_22118, gone__22028, mo_22019, need3_22078, facing_22057, w_22017);
(void)({ const Value t37119 = c2_22012->v; invoke(t37119, NM(40), SITE(23809), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)f2507(Value(false), X0_22148, X1_22149, world_22014, blocked_22170, land2_22030, stop2_22168, near15_22164, f3_22033, dz_22025, PX_22048, PY_22049, hot3_22264, smear_22114, mo_22019, tunnels_22166, stations_22167, st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, s2_22035, v_22022, vel_22021, k_22032, H0_22042, yh_22045, bot_22046, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, clearOf_22171, kit__22120, carX_22043, highK_22081);
if (truthy(mo_22019->v)) {
{
(void)({ const Value t37120 = mo_22019->v; ({ const Value t37121[] = {f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120)}; invoke(t37120, NM(450), SITE(23810), t37121, uint32_t(1)); }); });
(void)({ const Value t37122 = mo_22019->v; ({ const Value t37123[] = {f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120)}; invoke(t37122, NM(868), SITE(23811), t37123, uint32_t(1)); }); });
}
}
if (!truthy(inTunnel_22130->v)) {
{
for (Walk t37124(stations_22167->v); t37124.next();) { Value i_25113 = t37124.now();
if ((std::fabs((num(get(i_25113, NM(103), SITE(23812))) - num(s2_22035->v))) < 400.0)) {
for (Walk t37125(({ const Value t37127[] = {i_25113}; call(G.yardLamps_2012, undefined, t37127, uint32_t(1)); })); t37125.next();) { const Value t37126 = t37125.now(); needObject(t37126); Value d_25114 = get(t37126, NM(806), SITE(23813)); Value z_25115 = get(t37126, NM(493), SITE(23814));
(void)({ Value t37129 = add(get(i_25113, NM(103), SITE(23815)), d_25114); Value t37130 = ({ const Value t37128[] = {get(L5_22070->v, NM(65), SITE(23816)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t37128, uint32_t(3)); }); f2547(t37129, z_25115, 7.4, t37130, listed({Value(255.0), Value(235.0), Value(199.0)}), dz_22025, X0_22148, X1_22149, f3_22033, smear_22114, PX_22048, PY_22049, world_22014, line10_22109, c2_22012, box11_22013, glare2_22087, carX_22043, s2_22035, yh_22045, H0_22042, st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, right2_22047, land2_22030, v_22022, vel_22021, k_22032, bot_22046, L5_22070, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120); });
}
}
}
}
}
Value pools5_22299 = Value(array());
if (less(glare2_22087->v, Value(0.015), 1)) {
{
double far_2_25161 = ({ double t37133 = ({ double t37131 = (1.0 - (0.75 * num(get(L5_22070->v, NM(1246), SITE(23817))))); (t37131 * (1.0 - (0.5 * num(white2_22064->v)))); }); (t37133 * (1.0 - ({ double t37132 = (0.3 * num(LIT6_22155->v)); (t37132 * num(f2576(TX(492), RG_22026, ra_22065, rt_22067, rb_22066))); }))); });
if (truthy(lamps4_22083->v)) {
(void)({ Value t37137 = add(own9_22020->v, Value((num(len3_22031->v) * 0.47))); double t37138 = (((({ double t37135 = (less(off3_22023, Value(2.0), 1) ? 0.4 : 1.0); (t37135 * num(({ const Value t37134[] = {Value(4.4), Value(2.6), f2576(TX(492), RG_22026, ra_22065, rt_22067, rb_22066)}; call(G.mix3_265, undefined, t37134, uint32_t(3)); }))); }) * num(glare2_22087->v)) * Jmax(num(lampK_22080->v), num(highK_22081->v))) * far_2_25161); Value t37139 = ({ const Value t37136[] = {Value(80.0), Value(150.0), highK_22081->v}; call(G.mix3_265, undefined, t37136, uint32_t(3)); }); f2689(t37137, zMe_22276->v, Value(1.0), t37138, t37139, highK_22081->v, (less(len3_22031->v, Value(2.6), 0) ? 0.0 : 0.55), dz_22025, f3_22033, PX_22048, PY_22049, world_22014, right2_22047, box11_22013, pools5_22299, c2_22012, yh_22045, white2_22064, L5_22070, carX_22043, RG_22026, here3_22040, edge7_22248, A3_22153, back6_22249, N__22154, bot_22046, s2_22035, H0_22042, ra_22065, rt_22067, rb_22066, M7_22150, X0_22148, dX_22147, P15_22151); });
}
double n3_25162 = 0.0;
for (Walk t37140(get(T6_22274->v, NM(117), SITE(23818))); t37140.next();) { Value o_25163 = t37140.now();
if ((((n3_25162 < 5.0) && (std::fabs((num(get(o_25163, NM(103), SITE(23819))) - num(s2_22035->v))) < 200.0)) && !(f2581(o_25163) || (less(get(o_25163, NM(174), SITE(23820)), Value(2.0), 1) && !truthy(get(o_25163, NM(1135), SITE(23821))))))) {
{
(n3_25162 = (n3_25162 + 1.0));
double b_25164 = ({ Value t37146 = f2582(o_25163, L5_22070, world_22014, need3_22078); (num(t37146) * num((equal(({ Value t37144; t37144 = ({ const Value t37145 = stop2_22168->v; if (t37145.none()) goto L37143; get(t37145, NM(83), SITE(23824)); }); L37143: t37144; }), TX(54)) ? ({ const Value t37141[] = {Value(std::fabs(({ double t37142 = (num(get(o_25163, NM(103), SITE(23822))) - 10.0); (t37142 - num(get(stop2_22168->v, NM(103), SITE(23823)))); }))), Value(18.0), Value(34.0)}; call(G.ease_267, undefined, t37141, uint32_t(3)); }) : Value(1.0)))); });
if ((b_25164 > 0.02)) {
(void)({ Value t37149 = ({ Value t37148 = get(o_25163, NM(103), SITE(23825)); add(t37148, Value((({ Value t37147 = get(o_25163, NM(370), SITE(23826)); (num(t37147) * num(get(o_25163, NM(85), SITE(23827)))); }) * 0.47))); }); Value t37150 = f2679(o_25163, world_22014); Value t37151 = get(o_25163, NM(370), SITE(23828)); double t37152 = (((3.6 * num(glare2_22087->v)) * b_25164) * far_2_25161); f2689(t37149, t37150, t37151, t37152, Value(80.0), Value(0.0), (less(get(o_25163, NM(85), SITE(23829)), Value(2.6), 0) ? 0.0 : 0.55), dz_22025, f3_22033, PX_22048, PY_22049, world_22014, right2_22047, box11_22013, pools5_22299, c2_22012, yh_22045, white2_22064, L5_22070, carX_22043, RG_22026, here3_22040, edge7_22248, A3_22153, back6_22249, N__22154, bot_22046, s2_22035, H0_22042, ra_22065, rt_22067, rb_22066, M7_22150, X0_22148, dX_22147, P15_22151); });
}
}
}
}
}
}
if (truthy(WX_22071->v)) {
(void)f2491(Value(function(w2696, "", 0, {Value(reinterpret_cast<uint64_t>(WX_22071), 0), Value(reinterpret_cast<uint64_t>(myX_22289), 0), Value(reinterpret_cast<uint64_t>(carY_22288), 0), Value(reinterpret_cast<uint64_t>(me_22277), 0), Value(reinterpret_cast<uint64_t>(zMe_22276), 0), Value(reinterpret_cast<uint64_t>(len3_22031), 0), laneZ2_22278, Value(reinterpret_cast<uint64_t>(T6_22274), 0), Value(reinterpret_cast<uint64_t>(lampK_22080), 0), Value(reinterpret_cast<uint64_t>(highK_22081), 0), st6_22015, Value(reinterpret_cast<uint64_t>(keep4_22124), 0), Value(reinterpret_cast<uint64_t>(big4_22117), 0), Value(reinterpret_cast<uint64_t>(turn8_22029), 0), Value(reinterpret_cast<uint64_t>(sunX_22054), 0), Value(reinterpret_cast<uint64_t>(view10_22050), 0), Value(reinterpret_cast<uint64_t>(along4_22244), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22130), 0), Value(reinterpret_cast<uint64_t>(c2_22012), 0), box11_22013, Value(reinterpret_cast<uint64_t>(right2_22047), 0), world_22014, Value(reinterpret_cast<uint64_t>(land2_22030), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(v_22022), 0), Value(reinterpret_cast<uint64_t>(vel_22021), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(k_22032), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(PX_22048), 0), Value(reinterpret_cast<uint64_t>(PY_22049), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(bot_22046), 0), Value(reinterpret_cast<uint64_t>(X0_22148), 0), Value(reinterpret_cast<uint64_t>(X1_22149), 0), Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(line10_22109), 0), Value(reinterpret_cast<uint64_t>(pale2_22108), 0), Value(reinterpret_cast<uint64_t>(white2_22064), 0), Value(reinterpret_cast<uint64_t>(here3_22040), 0), Value(reinterpret_cast<uint64_t>(here__22068), 0), Value(reinterpret_cast<uint64_t>(time_22027), 0), Value(reinterpret_cast<uint64_t>(sky3_22051), 0), Value(reinterpret_cast<uint64_t>(lamps4_22083), 0), Value(reinterpret_cast<uint64_t>(glare2_22087), 0), Value(reinterpret_cast<uint64_t>(thick_22089), 0), Value(reinterpret_cast<uint64_t>(win3_22092), 0), Value(reinterpret_cast<uint64_t>(hour_22088), 0), Value(reinterpret_cast<uint64_t>(dew_22116), 0), Value(reinterpret_cast<uint64_t>(doy_22059), 0), Value(reinterpret_cast<uint64_t>(sunEl_22052), 0), Value(reinterpret_cast<uint64_t>(bare6_22061), 0), Value(reinterpret_cast<uint64_t>(autumn2_22060), 0), Value(reinterpret_cast<uint64_t>(snow2_22062), 0), Value(reinterpret_cast<uint64_t>(ra_22065), 0), Value(reinterpret_cast<uint64_t>(rb_22066), 0), Value(reinterpret_cast<uint64_t>(rt_22067), 0), Value(reinterpret_cast<uint64_t>(RG_22026), 0), Value(reinterpret_cast<uint64_t>(now4_22095), 0), Value(reinterpret_cast<uint64_t>(own9_22020), 0), Value(reinterpret_cast<uint64_t>(water5_22129), 0), Value(reinterpret_cast<uint64_t>(seaNow_22138), 0), Value(reinterpret_cast<uint64_t>(FARS2_22143), 0), Value(reinterpret_cast<uint64_t>(motor_22144), 0), Value(reinterpret_cast<uint64_t>(tone3_22113), 0), Value(reinterpret_cast<uint64_t>(across4_22196), 0), Value(reinterpret_cast<uint64_t>(airy2_22111), 0), Value(reinterpret_cast<uint64_t>(frost_22103), 0), Value(reinterpret_cast<uint64_t>(dry6_22104), 0), Value(reinterpret_cast<uint64_t>(ground8_22106), 0), Value(reinterpret_cast<uint64_t>(rock3_22107), 0), Value(reinterpret_cast<uint64_t>(smear_22114), 0), Value(reinterpret_cast<uint64_t>(ride6_22281), 0), Value(reinterpret_cast<uint64_t>(veh_22283), 0), Value(reinterpret_cast<uint64_t>(folk4_22237), 0), Value(reinterpret_cast<uint64_t>(lives_22233), 0), Value(reinterpret_cast<uint64_t>(herd_22241), 0), Value(reinterpret_cast<uint64_t>(animal_22239), 0), Value(reinterpret_cast<uint64_t>(stroll2_22238), 0), Value(reinterpret_cast<uint64_t>(looks_22236), 0), Value(reinterpret_cast<uint64_t>(dust2_22242), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22243), 0), Value(reinterpret_cast<uint64_t>(headlamp_22285), 0), Value(reinterpret_cast<uint64_t>(near15_22164), 0), Value(reinterpret_cast<uint64_t>(clearOf_22171), 0), Value(reinterpret_cast<uint64_t>(kit__22120), 0)}, 2)), inTunnel_22130, tunnels_22166, c2_22012, box11_22013, right2_22047, bot_22046, X0_22148, X1_22149, PX_22048, PY_22049, world_22014, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042);
} else {
if (less(get(here3_22040->v, NM(489), SITE(23830)), Value(0.02), 1)) {
{
double n3_25165 = Jround((((70.0 * num(get(here3_22040->v, NM(489), SITE(23831)))) * num(w_22017->v)) / 440.0)); double fall3_25166 = (truthy(get(here3_22040->v, NM(561), SITE(23832))) ? 1.4 : 6.5); Value rel_25167 = add(vel_22021->v, get(here3_22040->v, NM(578), SITE(23833))); double a2_25168 = (truthy(get(here3_22040->v, NM(561), SITE(23834))) ? 0.5 : 0.3);
(void)({ Value t37158 = c2_22012->v; ({ const Value t37157 = ({ Value t37156 = c2_22012->v; ({ const Value t37155 = ({ const Value t37153[] = {({ const Value t37154[] = {get(L5_22070->v, NM(49), SITE(23835)), G.WHITE10_2631, Value((truthy(get(here3_22040->v, NM(561), SITE(23836))) ? 0.7 : 0.35))}; call(G.mixc3_2555, undefined, t37154, uint32_t(3)); }), Value(a2_25168)}; call(G.css2_2554, undefined, t37153, uint32_t(2)); }); set(t37156, NM(289), t37155, SITE(23837)); t37155; }); }); set(t37158, NM(27), t37157, SITE(23838)); t37157; }); });
(void)({ Value t37160 = c2_22012->v; ({ const double t37159 = (truthy(get(here3_22040->v, NM(561), SITE(23839))) ? 1.3 : 0.8); set(t37160, NM(290), Value(t37159), SITE(23840)); t37159; }); });
(void)({ const Value t37161 = c2_22012->v; invoke(t37161, NM(119), SITE(23841), nullptr, uint32_t(0)); });
double expo_25169 = (truthy(get(here3_22040->v, NM(561), SITE(23842))) ? 0.012 : 0.028);
{ double i_25170 = 0.0;
for (; (i_25170 < n3_25165); (i_25170 = (i_25170 + 1.0))) {
{
double z_25171 = (14.0 + (70.0 * num(({ const Value t37163[] = {Value(12.0), Value(i_25170)}; call(G.hash_268, undefined, t37163, uint32_t(2)); })))); double m3_25172 = (num(f3_22033->v) / num(add(Value(z_25171), dz_22025->v))); double W9_25173 = ((num(w_22017->v) / m3_25172) + 6.0); double HH2_25174 = ((num(h4_22018) / m3_25172) + 4.0); double px3_25175 = Jmod((Jmod(({ double t37165 = (num(({ const Value t37164[] = {Value(13.0), Value(i_25170)}; call(G.hash_268, undefined, t37164, uint32_t(2)); })) * W9_25173); (t37165 - num(add(s2_22035->v, f2570(TX(1459), get(here3_22040->v, NM(578), SITE(23843)), gone__22028)))); }), W9_25173) + W9_25173), W9_25173); double py2_25176 = Jmod((Jmod(({ double t37169 = ({ double t37167 = (num(({ const Value t37166[] = {Value(14.0), Value(i_25170)}; call(G.hash_268, undefined, t37166, uint32_t(2)); })) * HH2_25174); (t37167 + (num(time_22027->v) * fall3_25166)); }); (t37169 + (truthy(get(here3_22040->v, NM(561), SITE(23844))) ? (std::sin(({ double t37168 = (num(time_22027->v) * 0.9); (t37168 + i_25170); })) * 0.4) : 0.0)); }), HH2_25174) + HH2_25174), HH2_25174); double x_25177 = (num(add(get(box11_22013, NM(7), SITE(23845)), Value((px3_25175 * m3_25172)))) - (3.0 * m3_25172)); double y_25178 = (num(add(get(box11_22013, NM(8), SITE(23846)), Value((py2_25176 * m3_25172)))) - (2.0 * m3_25172)); Value lx2_25179 = ({ const Value t37170[] = {Value(((num(rel_25167) * expo_25169) * m3_25172)), Value((-60.0)), Value(60.0)}; call(G.clamp4_264, undefined, t37170, uint32_t(3)); }); double ly2_25180 = Jmax(1.0, ((fall3_25166 * expo_25169) * m3_25172));
(void)({ const Value t37171 = c2_22012->v; ({ const Value t37172[] = {Value(x_25177), Value(y_25178)}; invoke(t37171, NM(326), SITE(23847), t37172, uint32_t(2)); }); });
(void)({ const Value t37173 = c2_22012->v; ({ const Value t37174[] = {add(Value(x_25177), lx2_25179), Value((y_25178 - ly2_25180))}; invoke(t37173, NM(276), SITE(23848), t37174, uint32_t(2)); }); });
}
} }
(void)({ const Value t37175 = c2_22012->v; invoke(t37175, NM(291), SITE(23849), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(get(world_22014, NM(104), SITE(23850)), NM(1052), SITE(23851)))) {
(void)({ const Value t37176 = get(world_22014, NM(104), SITE(23852)); ({ const Value t37177[] = {f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120)}; invoke(t37176, NM(1052), SITE(23853), t37177, uint32_t(1)); }); });
}
(void)({ Value t37182 = f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120); f2255(t37182, (({ double t37181 = ({ Value t37180 = ({ const Value t37178 = get(land2_22030->v, NM(287), SITE(23854)); ({ const Value t37179[] = {Value(f60(world_22014, own9_22020->v)), own9_22020->v, time_22027->v}; invoke(t37178, NM(681), SITE(23855), t37179, uint32_t(3)); }); }); (num(t37180) * num(get(L5_22070->v, NM(576), SITE(23856)))); }); (t37181 * (1.0 - (0.3 * num(get(here3_22040->v, NM(533), SITE(23857)))))); }) * 0.6)); });
(void)f415();
(void)({ const Value t37183 = c2_22012->v; invoke(t37183, NM(40), SITE(23858), nullptr, uint32_t(0)); });
return made(SHAPE(454), {place9_22036, white2_22064->v, myX_22289->v, carY_22288->v, me_22277->v, out10_22275->v, get(mine7_22294->v, NM(66), SITE(23859)), L5_22070->v, Value(Jmax(num(lampK_22080->v), num(highK_22081->v))), Value(auto3_22079), get(mine7_22294->v, NM(372), SITE(23860)), get(mine7_22294->v, NM(190), SITE(23861))});
}
Value w2261(const Call& c) { (void)c;  return Value(f2261(c[0], c[1], c[2], c[3])); }
// function 83101
Value w2309(const Call& c) { (void)c;   const double lit8_22643 = num(c.fn->held_()[0]);  Value v2_22717 = c[0]; 
return Value((num(v2_22717) * lit8_22643));
}
// lo 83222
Value f2325(double X_22816, Box* land2_22030, double n3_22800, Box* f3_22033, double dx2_22811) { 
return ({ Value t38304 = get(element(get(land2_22030->v, NM(855), SITE(24465)), (n3_22800 + 1.0)), NM(140), SITE(24466)); element(t38304, ({ const Value t38302 = land2_22030->v; ({ const Value t38303[] = {Value((n3_22800 + 1.0)), f3_22033->v, Value(Jround((X_22816 / dx2_22811)))}; invoke(t38302, NM(1494), SITE(24467), t38303, uint32_t(3)); }); })); });
}
// function 83561
Value w2353(const Call& c) { (void)c;   const Value l_23015 = c.fn->held_()[0];  Value v2_23054 = c[0]; Value i_23055 = c[1]; 
return Value(({ double t38785 = (2.0 * num(v2_23054)); (t38785 - num(element(element(l_23015, 2.0), i_23055))); }));
}
// course2 86396
Value f2567(double u_24600, Value col_24601, double al_24602, double w2_24603, Box* c2_22012, Value XS_24590, Value world_22014, Value q2_24435, Value A4_24577, Value B15_24578, Box* PX_22048, double z_24456, Box* PY_22049, double m3_24457, Box* carX_22043, Box* s2_22035, Box* f3_22033, Box* dz_22025, Box* yh_22045, Box* H0_22042) { Globals& G = *now_; 
(void)({ const Value t43049 = c2_22012->v; invoke(t43049, NM(119), SITE(27200), nullptr, uint32_t(0)); });
bool on14_24604 = false;
for (Walk t43050(XS_24590); t43050.next();) { Value X_24605 = t43050.now();
{
if ((f2565(X_24605, world_22014, q2_24435, A4_24577, B15_24578) > (u_24600 + 0.07))) {
{
(void)({ const Value t43051 = c2_22012->v; const Value t43052 = element(t43051, (on14_24604 ? TX(257) : TX(258))); ({ Arr* t43053 = array(1); spread(t43053, f2566(X_24605, Value(u_24600), PX_22048, z_24456, PY_22049, m3_24457, carX_22043, s2_22035, f3_22033, dz_22025, world_22014, yh_22045, H0_22042)); const Value t43053r = call(t43052, t43051, t43053->a, uint32_t(t43053->n)); keep(t43053); t43053r; }); });
(void)(on14_24604 = true);
}
} else {
(void)(on14_24604 = false);
}
}
}
(void)({ Value t43056 = c2_22012->v; ({ const Value t43055 = ({ const Value t43054[] = {col_24601, Value(al_24602)}; call(G.css2_2554, undefined, t43054, uint32_t(2)); }); set(t43056, NM(289), t43055, SITE(27201)); t43055; }); });
(void)({ const double t43057 = w2_24603; set(c2_22012->v, NM(290), Value(t43057), SITE(27202)); t43057; });
(void)({ const Value t43058 = c2_22012->v; invoke(t43058, NM(291), SITE(27203), nullptr, uint32_t(0)); });
return undefined;
}
// function 82512
Value w2626(const Call& c) { (void)c;   Box* X1_22149 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22148 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_24821 = c[0]; 
return Value((less(Value((num(get(i_24821, NM(103), SITE(27378))) - 420.0)), X1_22149->v, 0) && less(add(get(i_24821, NM(103), SITE(27379)), Value(420.0)), X0_22148->v, 1)));
}
// RZ 85115
Value f2660(double i_24977, Value z_24978) { 
return (equal(Value(kindOf(z_24978)), TX(1960)) ? z_24978 : element(z_24978, i_24977));
}
// key7 86622
double f2712(Value q2_25268) { 
return ({ double t43951 = (Jround(num(get(q2_25268, NM(103), SITE(27866)))) * 10.0); (t43951 + std::floor(num(get(q2_25268, NM(126), SITE(27867))))); });
}
// function 87773
Value w2728(const Call& c) { (void)c;   const Value c2_25319 = c.fn->held_()[0];  Value p_25339 = c[0]; Value n3_25340 = c[1]; 
return ({ const Value t44172 = c2_25319; const Value t44173 = element(t44172, (truthy(n3_25340) ? TX(257) : TX(258))); ({ Arr* t44174 = array(1); spread(t44174, p_25339); const Value t44174r = call(t44173, t44172, t44174->a, uint32_t(t44174->n)); keep(t44174); t44174r; }); });
}
// function 92035
Value w2873(const Call& c) { Globals& G = *now_; (void)c;   const Value z_26319 = c.fn->held_()[0]; const double X_26317 = num(c.fn->held_()[1]); const Value w_26318 = c.fn->held_()[2];  Value q2_26321 = c[0]; 
return Value((((equal(get(q2_26321, NM(83), SITE(29188)), TX(616)) && ({ Value t46063 = get(q2_26321, NM(493), SITE(29189)); less(t46063, Value((num(z_26319) - 25.0)), 1); })) && ({ Value t46067 = add(Value(X_26317), w_26318); less(t46067, Value(({ Value t46066 = get(q2_26321, NM(103), SITE(29190)); (num(t46066) - num(({ const Value t46065 = ({ Value t46064 = G.HALF3_2917; element(t46064, get(q2_26321, NM(478), SITE(29191))); }); truthy(t46065) ? t46065 : Value(50.0); }))); })), 1); })) && less(Value(X_26317), ({ Value t46070 = get(q2_26321, NM(103), SITE(29192)); add(t46070, ({ const Value t46069 = ({ Value t46068 = G.HALF3_2917; element(t46068, get(q2_26321, NM(478), SITE(29193))); }); truthy(t46069) ? t46069 : Value(50.0); })); }), 0)));
}
// r4 93077
Value f2922(double q2_26659, Value sd_26651, Box* j_26653) { Globals& G = *now_; 
return ({ const Value t46821[] = {sd_26651, Value((1750.0 + q2_26659)), j_26653->v}; call(G.hash_268, undefined, t46821, uint32_t(3)); });
}
// corner2 96748
Value f2929(Value K2_26712, Value P15_26713, double a2_26714, double w_26715, double h4_26716, Value C7_26717, Value D11_26718, Value name_26719, Value s2_26720) { Globals& G = *now_; 
Value L5_26721 = get(K2_26712, NM(207), SITE(29667));
(void)({ const Value t46943 = P15_26713; ({ const Value t46944[] = {Value(a2_26714), Value(0.0), Value(w_26715), Value(h4_26716), listed({Value(120.0), Value(62.0), Value(58.0)})}; invoke(t46943, NM(476), SITE(29668), t46944, uint32_t(5)); }); });
(void)({ const Value t46945 = P15_26713; ({ const Value t46946[] = {listed({listed({Value(a2_26714), Value(0.2)}), listed({Value(a2_26714), Value(3.8)}), listed({Value((a2_26714 + w_26715)), Value(3.8)}), listed({Value((a2_26714 + w_26715)), Value(0.2)})}), ({ const Value t46947 = K2_26712; ({ const Value t46948[] = {({ const Value t46949 = K2_26712; ({ const Value t46950[] = {({ const Value t46951 = L5_26721; ({ const Value t46952[] = {listed({Value(84.0), Value(66.0), Value(60.0)})}; invoke(t46951, NM(193), SITE(29669), t46952, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.85 * num(({ const Value t46953 = L5_26721; ({ const Value t46954[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t46953, NM(220), SITE(29670), t46954, uint32_t(4)); }); }))))}; invoke(t46949, NM(556), SITE(29671), t46950, uint32_t(3)); }); })}; invoke(t46947, NM(555), SITE(29672), t46948, uint32_t(1)); }); }), Value(false)}; invoke(t46945, NM(562), SITE(29673), t46946, uint32_t(3)); }); });
if (less(get(P15_26713, NM(302), SITE(29674)), Value(4.0), 1)) {
(void)({ const Value t46955[] = {K2_26712, P15_26713, Value(function(w2930, "", 2, {s2_26720, Value(w_26715), Value(a2_26714)}, 2))}; call(G.alive_2608, undefined, t46955, uint32_t(3)); });
}
{ double e_26731 = 0.0;
for (; (e_26731 < 4.0); (e_26731 = (e_26731 + 1.0))) {
{
double y_26732 = (4.4 + ((e_26731 * (h4_26716 - 5.4)) / 4.0));
(void)({ const Value t46957 = P15_26713; ({ const Value t46958[] = {Value((a2_26714 - 0.3)), Value(y_26732), Value((w_26715 + 0.6)), Value(0.5), listed({Value(226.0), Value(196.0), Value(130.0)}), Value(false)}; invoke(t46957, NM(476), SITE(29675), t46958, uint32_t(6)); }); });
(void)({ const Value t46959[] = {K2_26712, P15_26713, Value(a2_26714), Value((y_26732 + 0.25)), Value((a2_26714 + w_26715)), Value((y_26732 + 0.25)), Value(Jround((w_26715 * 1.2))), (truthy(double(i32(e_26731) & i32(1.0))) ? listed({Value(255.0), Value(150.0), Value(90.0)}) : listed({Value(255.0), Value(226.0), Value(150.0)})), Value((less(get(P15_26713, NM(302), SITE(29676)), Value(5.0), 1) ? 1.8 : 1.2)), Value((1.8 + (e_26731 * 0.3)))}; call(G.bulbs_3026, undefined, t46959, uint32_t(10)); });
}
} }
Value l_26722 = ({ const Value t46960[] = {Value(18.0), Value(function(w2931, "", 1, {Value(a2_26714), Value(w_26715), Value(h4_26716)}, 2))}; call(G.ring2_3029, undefined, t46960, uint32_t(2)); });
(void)({ const Value t46961[] = {K2_26712, P15_26713, listed({l_26722}), D11_26718, Value(1.8)}; call(G.tube5_2827, undefined, t46961, uint32_t(5)); });
{
double g_26734 = Jmin(2.6, ((w_26715 / num(lengthOf(name_26719, SITE(29677)))) * 1.5)); double b_26735 = (((num(lengthOf(name_26719, SITE(29678))) * g_26734) * 0.44) + 1.6);
(void)({ const Value t46962 = P15_26713; ({ const Value t46963[] = {Value(((a2_26714 + (w_26715 / 2.0)) - (b_26735 / 2.0))), Value(((h4_26716 * 0.62) - (g_26734 * 0.3))), Value(b_26735), Value((g_26734 * 1.42)), listed({Value(54.0), Value(42.0), Value(54.0)})}; invoke(t46962, NM(476), SITE(29679), t46963, uint32_t(5)); }); });
(void)({ const Value t46964[] = {K2_26712, P15_26713, name_26719, Value((a2_26714 + (w_26715 / 2.0))), Value((h4_26716 * 0.62)), Value(g_26734), C7_26717, ({ const Value t46965[] = {K2_26712, s2_26720}; call(G.flick2_2829, undefined, t46965, uint32_t(2)); })}; call(G.word2_3027, undefined, t46964, uint32_t(8)); });
}
(void)({ const Value t46966[] = {K2_26712, P15_26713, Value(function(w2932, "", 2, {Value(a2_26714), Value(h4_26716), Value(w_26715), C7_26717}, 2))}; call(G.alive_2608, undefined, t46966, uint32_t(3)); });
return undefined;
}
// function 96752
Value w2930(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_26720 = c.fn->held_()[0]; const double w_26715 = num(c.fn->held_()[1]); const double a2_26714 = num(c.fn->held_()[2]);  Value K3_26723 = c[0]; Value P16_26724 = c[1]; 
const Value t46967 = K3_26723; needObject(t46967); Value c2_26725 = get(t46967, NM(186), SITE(29680)); Value L6_26726 = get(t46967, NM(207), SITE(29681)); double w92_26727 = (0.9 * num(get(P16_26724, NM(302), SITE(29682)))); double h9_26728 = (1.7 * num(get(P16_26724, NM(302), SITE(29683))));
{ double j_26729 = 0.0;
for (; (j_26729 < 7.0); (j_26729 = (j_26729 + 1.0))) {
{
(void)({ const Value t46969 = c2_26725; invoke(t46969, NM(119), SITE(29684), nullptr, uint32_t(0)); });
{ double e_26730 = Jmod((({ double t46971 = j_26729; (t46971 - Jmod(num(s2_26720), 7.0)); }) + 7.0), 7.0);
for (; (e_26730 < (w_26715 / 1.7)); (void)(e_26730 = (e_26730 + 7.0))) {
(void)({ const Value t46972 = c2_26725; ({ const Value t46973[] = {({ const Value t46974 = P16_26724; ({ const Value t46975[] = {Value(((a2_26714 + 0.5) + (e_26730 * 1.7)))}; invoke(t46974, NM(477), SITE(29685), t46975, uint32_t(1)); }); }), ({ const Value t46976 = P16_26724; ({ const Value t46977[] = {Value(2.0)}; invoke(t46976, NM(560), SITE(29686), t46977, uint32_t(1)); }); }), Value(w92_26727), Value(h9_26728)}; invoke(t46972, NM(120), SITE(29687), t46973, uint32_t(4)); }); });
} }
(void)({ const Value t46985 = ({ const Value t46978 = K3_26723; ({ const Value t46979[] = {({ const Value t46980 = K3_26723; ({ const Value t46981[] = {({ const Value t46982 = L6_26726; ({ const Value t46983[] = {listed({Value(60.0), Value(56.0), Value(66.0)})}; invoke(t46982, NM(193), SITE(29688), t46983, uint32_t(1)); }); }), ({ const Value t46984[] = {K3_26723, Value(j_26729), Value(9.0)}; call(G.hue2_2912, undefined, t46984, uint32_t(3)); }), Value((0.3 + (0.6 * num(get(L6_26726, NM(65), SITE(29689))))))}; invoke(t46980, NM(556), SITE(29690), t46981, uint32_t(3)); }); })}; invoke(t46978, NM(555), SITE(29691), t46979, uint32_t(1)); }); }); set(c2_26725, NM(27), t46985, SITE(29692)); t46985; });
(void)({ const Value t46986 = c2_26725; invoke(t46986, NM(204), SITE(29693), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 96968
Value w2961(const Call& c) { Globals& G = *now_; (void)c;   const double a2_26877 = num(c.fn->held_()[0]); const double b_26878 = num(c.fn->held_()[1]);  Value u_26894 = c[0]; 
return ({ const Value t47423[] = {Value(a2_26877), Value(b_26878), u_26894}; call(G.mix3_265, undefined, t47423, uint32_t(3)); });
}
// woman 97926
Value f2983(Value K2_27076, Value X_27077, Value z_27078, Value i_27079, Value o_27080) { Globals& G = *now_; if (missing(o_27080)) o_27080 = Value(object()); 
Value lk_27081 = ({ const Value t47789 = K2_27076; ({ const Value t47790[] = {i_27079}; invoke(t47789, NM(631), SITE(30188), t47790, uint32_t(1)); }); }); Value cl_27082 = ({ const Value t47791[] = {K2_27076, i_27079}; call(G.shirtOf_3101, undefined, t47791, uint32_t(2)); }); Value P15_27083 = ({ const Value t47792[] = {K2_27076, X_27077, z_27078, get(K2_27076, NM(190), SITE(30189)), ({ const Value t47793 = get(o_27080, NM(370), SITE(30190)); truthy(t47793) ? t47793 : Value(1.0); })}; call(G.spot_3091, undefined, t47792, uint32_t(5)); }); Value walk6_27084 = get(o_27080, NM(496), SITE(30191)); double s2_27085 = (equal(walk6_27084, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_27084)) * 0.07));
(void)({ const Value t47794 = K2_27076; ({ const Value t47795[] = {X_27077, z_27078, ({ Obj* t47796 = object(6); copyInto(t47796, lk_27081); t47796->put(NM(460), cl_27082); t47796->put(NM(258), cl_27082); t47796->put(NM(297), Value(1.0)); t47796->put(NM(469), ({ Value t47798 = G.CLOTH4_3099; element(t47798, double(i32((num(({ const Value t47797[] = {i_27079, Value(502.0)}; call(G.hash_268, undefined, t47797, uint32_t(2)); })) * 8.0)) | i32(0.0))); })); copyInto(t47796, o_27080); Value{t47796}; })}; invoke(t47794, NM(505), SITE(30192), t47795, uint32_t(3)); }); });
Value mat5_27086 = get(K2_27076, NM(450), SITE(30193));
(void)({ mat5_27086; undefined; });
Value rgb12_27087 = ({ const Value t47799 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t47800[] = {Value(function(w2984, "", 1, {cl_27082}, 2))}; invoke(t47799, NM(16), SITE(30194), t47800, uint32_t(1)); }); }); Value col_27088 = ({ const Value t47801 = K2_27076; ({ const Value t47802[] = {({ const Value t47803 = K2_27076; ({ const Value t47804[] = {({ const Value t47805 = K2_27076; ({ const Value t47806[] = {z_27078, ({ const Value t47807 = get(K2_27076, NM(207), SITE(30195)); ({ const Value t47808[] = {rgb12_27087}; invoke(t47807, NM(193), SITE(30196), t47808, uint32_t(1)); }); })}; invoke(t47805, NM(372), SITE(30197), t47806, uint32_t(2)); }); }), get(get(K2_27076, NM(207), SITE(30198)), NM(104), SITE(30199)), Value((0.35 * num(get(get(K2_27076, NM(207), SITE(30200)), NM(65), SITE(30201)))))}; invoke(t47803, NM(556), SITE(30202), t47804, uint32_t(3)); }); })}; invoke(t47801, NM(555), SITE(30203), t47802, uint32_t(1)); }); });
(void)({ const Value t47809 = P15_27083; ({ const Value t47810[] = {listed({listed({Value((-0.16)), Value(0.98)}), listed({Value(((-0.25) - s2_27085)), Value(0.16)}), listed({Value((0.24 + s2_27085)), Value(0.16)}), listed({Value(0.17), Value(0.98)})}), col_27088}; invoke(t47809, NM(562), SITE(30204), t47810, uint32_t(2)); }); });
(void)({ const Value t47811 = P15_27083; ({ const Value t47812[] = {listed({listed({listed({Value((-0.23)), Value(0.42)}), listed({Value(0.23), Value(0.42)})})}), ({ const Value t47813 = K2_27076; ({ const Value t47814[] = {G.WHITE12_3085, Value(0.35)}; invoke(t47813, NM(555), SITE(30205), t47814, uint32_t(2)); }); }), Value(0.8)}; invoke(t47811, NM(210), SITE(30206), t47812, uint32_t(3)); }); });
return P15_27083;
}
// y 99587
Value f3031(Value X_27412, Value z_27413, Value PY_27399, Value world_27400) { 
return ({ const Value t48576[] = {({ const Value t48577 = world_27400; ({ const Value t48578[] = {X_27412}; invoke(t48577, NM(42), SITE(30689), t48578, uint32_t(1)); }); }), z_27413}; call(PY_27399, undefined, t48576, uint32_t(2)); });
}
// function 101211
Value w3101(const Call& c) { (void)c;   const Value c2_27853 = c.fn->held_()[0]; const double A3_27950 = num(c.fn->held_()[1]);  Value p_27952 = c[0]; Value i_27953 = c[1]; 
return ({ const Value t49608 = c2_27853; const Value t49609 = element(t49608, (truthy(i_27953) ? TX(257) : TX(258))); ({ const Value t49610[] = {element(p_27952, 0.0), ({ Value t49611 = element(p_27952, 1.0); add(t49611, Value((num(element(p_27952, 3.0)) * A3_27950))); })}; call(t49609, t49608, t49610, uint32_t(2)); }); });
}
// function 103387
Value w3160(const Call& c) { (void)c;   const Value z_28475 = c.fn->held_()[0];  Value q2_28498 = c[0]; 
return Value(((((equal(get(q2_28498, NM(83), SITE(32002)), TX(616)) && ({ Value t50828 = get(q2_28498, NM(493), SITE(32003)); less(t50828, add(z_28475, Value(60.0)), 0); })) && ({ Value t50829 = get(q2_28498, NM(493), SITE(32004)); less(t50829, Value((num(z_28475) - 60.0)), 1); })) || equal(get(q2_28498, NM(83), SITE(32005)), TX(54))) || equal(get(q2_28498, NM(83), SITE(32006)), TX(55))));
}
// function 103404
Value w3168(const Call& c) { (void)c;     Value q2_28537 = c[0]; 
return ({ const Value t51002 = get(q2_28537, NM(1694), SITE(32110)); truthy(t51002) ? t51002 : Value(0.0); });
}
// function 103760
Value w3191(const Call& c) { (void)c;   const double a2_28797 = num(c.fn->held_()[0]); const double w_28796 = num(c.fn->held_()[1]); const double top3_28795 = num(c.fn->held_()[2]);  Value __28800 = c[0]; Value e_28801 = c[1]; 
return listed({listed({Value((a2_28797 + ((w_28796 * num(add(e_28801, Value(1.0)))) / 6.0))), Value(7.0)}), listed({Value((a2_28797 + ((w_28796 * num(add(e_28801, Value(1.0)))) / 6.0))), Value(top3_28795)})});
}
// at19 112102
Value f3352(Value X_30318, Value PY_30299, Value world_30305, double z_30306) { 
return add(({ const Value t54734[] = {({ const Value t54735 = world_30305; ({ const Value t54736[] = {X_30318}; invoke(t54735, NM(42), SITE(34069), t54736, uint32_t(1)); }); }), Value(z_30306)}; call(PY_30299, undefined, t54734, uint32_t(2)); }), Value(1.0));
}
// function 116668
Value w3411(const Call& c) { (void)c;     Value v2_30777 = c[0]; 
return Value((num(v2_30777) * 0.7));
}
// r4 117894
Value f3543(double n3_31604, Value Q6_31590, Value z_31591, Box* i_31597) { Globals& G = *now_; 
return ({ const Value t57895[] = {get(Q6_31590, NM(492), SITE(36056)), Value((7650.0 + n3_31604)), z_31591, i_31597->v}; call(G.hash_268, undefined, t57895, uint32_t(4)); });
}
// function 119328
Value w3650(const Call& c) { (void)c;   const Value K2_32431 = c.fn->held_()[0]; const Value q2_32435 = c.fn->held_()[1]; const Value X_32438 = c.fn->held_()[2];   
return f3655(K2_32431, q2_32435, X_32438);
}
// at19 122204
double f3750(double i_33129, double n3_33125, double R6_33124) { 
double q2_33130 = (((i_33129 / n3_33125) * 2.0) - 1.0);
return ((Jsign(q2_33130) * Jpow(std::fabs(q2_33130), 1.9)) * R6_33124);
}
// function 123513
Value w3881(const Call& c) { (void)c;   const double G22_34095 = num(c.fn->held_()[0]);  Value e_34115 = c[0]; 
return listed({listed({Value(0.0), e_34115}), listed({Value(G22_34095), e_34115})});
}
// function 123780
Value w3904(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34305 = c.fn->held_()[0];  Value X_34309 = c[0]; 
return ({ Value t63918; t63918 = ({ const Value t63920 = ({ const Value t63919[] = {K2_34305, X_34309}; call(G.lookAt2_3961, undefined, t63919, uint32_t(2)); }); if (t63920.none()) goto L63917; get(t63920, NM(256), SITE(39535)); }); L63917: t63918; });
}
// ledwall 124762
Value f3977(Value K2_34903, Value i_34904, Value T6_34905) { Globals& G = *now_; 
Value P15_34906 = ({ const Value t65747[] = {K2_34903, T6_34905}; call(G.at10_4012, undefined, t65747, uint32_t(2)); }); Value f3_34907 = ({ const Value t65748[] = {K2_34903}; call(G.near6_3171, undefined, t65748, uint32_t(1)); }); Value s2_34908 = get(i_34904, NM(492), SITE(40381));
(void)({ const Value t65749 = P15_34906; ({ const Value t65750[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(40.0), ({ const Value t65751[] = {listed({Value(110.0), Value(116.0), Value(122.0)})}; call(f3_34907, undefined, t65751, uint32_t(1)); })}; invoke(t65749, NM(476), SITE(40382), t65750, uint32_t(5)); }); });
(void)({ const Value t65752[] = {K2_34903, P15_34906, Value((-12.4)), Value(1.0), Value(24.8), Value(38.0), Value(9.0), Value(11.0), s2_34908, made(SHAPE(615), {Value(0.84), Value(0.6), Value(0.9)})}; call(G.panes4_3911, undefined, t65752, uint32_t(10)); });
(void)({ const Value t65753[] = {K2_34903, P15_34906, Value((-11.0)), Value(21.0), Value(22.0), Value(13.0), Value(0.0), s2_34908}; call(G.face4_4021, undefined, t65753, uint32_t(8)); });
(void)({ const Value t65754[] = {K2_34903, P15_34906, Value((-12.0)), Value(39.9), Value(24.0), Value(4.6), ({ const Value t65755[] = {get(G.WORD_3901, NM(1762), SITE(40383)), ({ const Value t65756 = T6_34905; ({ const Value t65757[] = {Value(1.0)}; invoke(t65756, NM(61), SITE(40384), t65757, uint32_t(1)); }); })}; call(G.pickOf3_3959, undefined, t65755, uint32_t(2)); }), ({ Value t65759 = G.BAND_3891; element(t65759, ({ const Value t65758[] = {s2_34908, Value(8.0)}; call(G.mod2_3958, undefined, t65758, uint32_t(2)); })); }), Value(object())}; call(G.plate5_3910, undefined, t65754, uint32_t(9)); });
return undefined;
}
Value w3977(const Call& c) { (void)c;  return Value(f3977(c[0], c[1], c[2])); }
// function 124831
Value w3988(const Call& c) { Globals& G = *now_; (void)c;   const double a2_34950 = num(c.fn->held_()[0]); const Value wheel6_34955 = c.fn->held_()[1]; const double h4_34951 = num(c.fn->held_()[2]);  Value e_34956 = c[0]; 
return listed({listed({Value((a2_34950 - (0.5 * std::cos(num(add(wheel6_34955, Value(((num(e_34956) * G.TAU54_3883) / 6.0)))))))), Value(((h4_34951 + 0.3) - (0.5 * std::sin(num(add(wheel6_34955, Value(((num(e_34956) * G.TAU54_3883) / 6.0))))))))}), listed({Value((a2_34950 + (0.5 * std::cos(num(add(wheel6_34955, Value(((num(e_34956) * G.TAU54_3883) / 6.0)))))))), Value(((h4_34951 + 0.3) + (0.5 * std::sin(num(add(wheel6_34955, Value(((num(e_34956) * G.TAU54_3883) / 6.0))))))))})});
}
// Q6 129339
Value f4075(Value a2_35693, Value b_35694, Value c2_35695, Value d_35696, Value col_35697, Value L5_35676) { Globals& G = *now_; 
return ({ const Value t67206 = L5_35676; ({ const Value t67207[] = {a2_35693, b_35694, c2_35695, d_35696, col_35697, Value(3.0), G.DECK2_4183, G.DECK2_4183, G.DECK2_4183, G.DECK2_4183}; invoke(t67206, NM(1749), SITE(41201), t67207, uint32_t(10)); }); });
}
// function 129777
Value w4148(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_36128 = c.fn->held_()[0]; const Value A3_36127 = c.fn->held_()[1]; Box* near15_36124 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_36084 = c.fn->held_()[3];   
(void)({ const Value t68002 = A3_36127; Value t68001 = get(t68002, NM(1494), SITE(41852)); if (t68001.none()) { t68001 = ({ const Value t68003[] = {get(own9_36128, NM(493), SITE(41854))}; call(G.rowOf2_4165, undefined, t68003, uint32_t(1)); }); set(t68002, NM(1494), t68001, SITE(41853)); } t68001; });
double sg_36139 = (truthy(get(near15_36124->v, NM(586), SITE(41855))) ? (-1.0) : 1.0); Value D11_36140 = ({ const Value t68004 = l_36084; ({ const Value t68005[] = {Value(function(w4149, "", 1, {A3_36127}, 2))}; invoke(t68004, NM(16), SITE(41856), t68005, uint32_t(1)); }); }); double m3_36141 = num(({ const Value t68006 = global(NM(14), SITE(41857)); ({ Arr* t68007 = array(1); spread(t68007, ({ const Value t68008 = D11_36140; ({ const Value t68009[] = {get(global(NM(14), SITE(41858)), NM(1799), SITE(41859))}; invoke(t68008, NM(16), SITE(41860), t68009, uint32_t(1)); }); })); const Value t68007r = invoke(t68006, NM(130), SITE(41861), t68007->a, uint32_t(t68007->n)); keep(t68007); t68007r; }); }));
return ({ const Value t68010 = D11_36140; ({ const Value t68011[] = {Value(function(w4150, "", 1, {Value(sg_36139), Value(m3_36141)}, 2))}; invoke(t68010, NM(16), SITE(41862), t68011, uint32_t(1)); }); });
}
// function 130325
Value w4262(const Call& c) { (void)c;   const Value sd_36901 = c.fn->held_()[0]; const Value P15_36906 = c.fn->held_()[1]; Box* i_36913 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value v_36920 = c[0]; 
return Value((num(v_36920) * (0.94 + (0.12 * num(f4261(1.0, sd_36901, P15_36906, i_36913))))));
}
// function 130476
Value w4290(const Call& c) { (void)c;   const Value X_37131 = c.fn->held_()[0];  Value q2_37140 = c[0]; 
return Value((less(X_37131, Value((num(get(q2_37140, NM(103), SITE(42966))) - 10.0)), 1) && less(X_37131, add(get(q2_37140, NM(101), SITE(42967)), Value(10.0)), 0)));
}
// function 130481
Value w4294(const Call& c) { (void)c;   const Value sd_37108 = c.fn->held_()[0]; const Value P15_37113 = c.fn->held_()[1]; Box* i_37128 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* j_37129 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e_37144 = c[0]; 
return f4289(add(Value(20.0), e_37144), sd_37108, P15_37113, i_37128, j_37129);
}
// function 130580
Value w4309(const Call& c) { (void)c;   const bool fresh5_37250 = truthy(c.fn->held_()[0]);  Value v_37271 = c[0]; 
return Value((num(v_37271) * (fresh5_37250 ? 0.5 : 0.62)));
}
// function 134951
Value w4516(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_38868 = c.fn->held_()[0];   
return ({ const Value t72247[] = {element(get(m3_38868, NM(116), SITE(44294)), 0.0)}; call(G.seamOn_4412, undefined, t72247, uint32_t(1)); });
}
// function 137354
Value w4585(const Call& c) { (void)c;     Value s2_39538 = c[0]; 
return listed({get(s2_39538, NM(368), SITE(45328)), (truthy(get(s2_39538, NM(565), SITE(45332))) ? get(get(s2_39538, NM(565), SITE(45329)), NM(369), SITE(45330)) : get(s2_39538, NM(369), SITE(45331)))});
}
// w 137661
Value f4634(Value x_39743, double ha_39733, double hb_39734, Value a2_39731, Value b_39732) { Globals& G = *now_; 
return ({ const Value t74072[] = {Value(ha_39733), Value(hb_39734), ({ const Value t74073[] = {Value(({ double t74074 = (num(x_39743) - num(a2_39731)); (t74074 / (num(b_39732) - num(a2_39731))); }))}; call(G.clamp4_264, undefined, t74073, uint32_t(1)); })}; call(G.mix3_265, undefined, t74072, uint32_t(3)); });
}
// function 137766
Value w4660(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39649 = c.fn->held_()[0]; Box* B14_39661 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_39886 = c[0]; 
return Value(((((((!equal(q2_39886, s2_39649) && ({ Value t74168 = get(q2_39886, NM(126), SITE(45861)); less(t74168, get(s2_39649, NM(126), SITE(45862)), 1); })) && ({ Value t74170 = ({ const Value t74169[] = {get(q2_39886, NM(321), SITE(45863)), get(q2_39886, NM(322), SITE(45864)), get(s2_39649, NM(321), SITE(45865)), get(s2_39649, NM(322), SITE(45866))}; call(G.cross4_4505, undefined, t74169, uint32_t(4)); }); less(t74170, Value((less(get(s2_39649, NM(140), SITE(45868)), Value(30.0), 1) ? (0.25 * num(get(s2_39649, NM(4), SITE(45867)))) : 0.1)), 1); })) && ({ Value t74171 = get(q2_39886, NM(369), SITE(45869)); less(t74171, add(get(s2_39649, NM(368), SITE(45870)), Value(2.0)), 1); })) && ({ Value t74172 = get(q2_39886, NM(129), SITE(45871)); less(t74172, add(B14_39661->v, Value(0.2)), 0); })) && less(get(q2_39886, NM(140), SITE(45872)), Value(2.0), 1)) && !(less(get(s2_39649, NM(140), SITE(45873)), Value(20.0), 1) && ({ Value t74174 = get(q2_39886, NM(368), SITE(45874)); less(t74174, ({ Value t74173 = get(s2_39649, NM(368), SITE(45875)); add(t74173, Value((0.8 * num(get(s2_39649, NM(140), SITE(45876)))))); }), 1); }))));
}
// function 140274
Value w4919(const Call& c) { (void)c;   Box* wood5_41528 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* steel_41529 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value K2_41533 = c[0]; 
const Value t77041 = K2_41533; needObject(t77041); Value L5_41534 = get(t77041, NM(207), SITE(47901));
(void)(wood5_41528->v = f4920(listed({Value(72.0), Value(70.0), Value(68.0)}), K2_41533, L5_41534));
(void)(steel_41529->v = f4920(listed({Value(112.0), Value(120.0), Value(126.0)}), K2_41533, L5_41534));
return Value(1.0);
}
// big4 143921
bool f5032(Value n3_42227, Value d_42207) { 
return (({ double t77952 = std::fabs(num(element(element(d_42207, 0.0), n3_42227))); double t77953 = std::fabs(num(element(element(d_42207, 1.0), n3_42227))); Jmax(Jmax(t77952, t77953), std::fabs(num(element(element(d_42207, 2.0), n3_42227)))); }) > 1.5);
}
// function 144934
Value w5241(const Call& c) { (void)c;     Value v_43410 = c[0]; 
return Value((-num(v_43410)));
}
// function 148157
Value w5314(const Call& c) { (void)c;     Value a2_43918 = c[0]; Value b2_43919 = c[1]; 
return Value(({ Value t80671 = get(b2_43919, NM(550), SITE(50078)); (num(t80671) - num(get(a2_43918, NM(550), SITE(50079)))); }));
}
// function 155739
Value w5403(const Call& c) { (void)c;   const Value el2_44559 = c.fn->held_()[0]; const Value o_44561 = c.fn->held_()[1]; const Value i_44560 = c.fn->held_()[2];   
if (truthy(get(el2_44559, NM(2016), SITE(51083)))) {
(void)({ const Value t82125 = ({ const Value t82124 = get(o_44561, NM(1756), SITE(51084)); truthy(t82124) ? t82124 : Value(function(w5404, "", 0, {el2_44559, i_44560, o_44561}, 2)); }); call(t82125, undefined, nullptr, uint32_t(0)); });
}
return undefined;
}
// timeOf 157275
double f5441(Value i_44867, Value course2_44868, Value kg_44869, Value power2_44870, Value slows2_44871) { Globals& G = *now_; if (missing(kg_44869)) kg_44869 = Value(0.0); if (missing(power2_44870)) power2_44870 = Value(1.0); if (missing(slows2_44871)) slows2_44871 = null; 
Value q2_44872 = f5439(i_44867);
if (!truthy(q2_44872)) {
return INFINITY;
}
Value m3_44873 = ({ const Value t82592[] = {i_44867, kg_44869}; construct(G.Motor_5249, t82592, uint32_t(2)); });
(void)({ const Value t82593 = power2_44870; set(m3_44873, NM(2060), t82593, SITE(51383)); t82593; });
Value P15_44874 = (truthy(({ const Value t82596 = G.PLAN2_5251; !truthy(t82596) ? t82596 : Value(({ Value t82595 = lengthOf(G.PLAN2_5251, SITE(51386)); less(t82595, get(course2_44868, NM(126), SITE(51387)), 1); })); })) ? G.PLAN2_5251 : (G.PLAN2_5251 = ({ const Value t82594[] = {add(get(course2_44868, NM(126), SITE(51384)), Value(1.0))}; construct(global(NM(205), SITE(51385)), t82594, uint32_t(1)); })));
(void)({ Value t82597 = get(m3_44873, NM(2010), SITE(51388)); f5440(q2_44872, course2_44868, Value(0.98), Value(0.9), t82597, get(course2_44868, NM(2019), SITE(51389)), P15_44874); });
double s2_44875 = 0.0; double t_44876 = 0.0;
while ((({ double t82598 = s2_44875; less(Value(t82598), get(course2_44868, NM(85), SITE(51390)), 0); }) && (t_44876 < 3600.0))) {
{
double k_44877 = ({ Value t82601 = get(course2_44868, NM(126), SITE(51391)); Jmin(num(t82601), double(i32(({ double t82600 = ({ double t82599 = s2_44875; (t82599 + (num(get(m3_44873, NM(296), SITE(51392))) * 0.1)); }); (t82600 / num(get(course2_44868, NM(681), SITE(51393)))); })) | i32(0.0))); }); Value lim9_44878 = element(P15_44874, k_44877); double over25_44879 = (num(get(m3_44873, NM(296), SITE(51394))) - num(lim9_44878)); Value v_44880 = get(m3_44873, NM(296), SITE(51395));
(void)({ const Value t82602 = m3_44873; ({ const Value t82603[] = {Value(G.DT_5250), Value(((over25_44879 > (-0.1)) ? 0.0 : 1.0)), ((over25_44879 > 0.2) ? ({ const Value t82604[] = {Value((over25_44879 * 0.6))}; call(G.clamp25_5238, undefined, t82604, uint32_t(1)); }) : Value(0.0)), ({ Value t82607 = get(course2_44868, NM(674), SITE(51396)); element(t82607, ({ Value t82606 = get(course2_44868, NM(126), SITE(51397)); Jmin(num(t82606), double(i32(({ double t82605 = s2_44875; (t82605 / num(get(course2_44868, NM(681), SITE(51398)))); })) | i32(0.0))); })); }), ({ Value t82610 = get(course2_44868, NM(756), SITE(51399)); element(t82610, ({ Value t82609 = get(course2_44868, NM(126), SITE(51400)); Jmin(num(t82609), double(i32(({ double t82608 = s2_44875; (t82608 / num(get(course2_44868, NM(681), SITE(51401)))); })) | i32(0.0))); })); }), Value(0.0), get(course2_44868, NM(2019), SITE(51402))}; invoke(t82602, NM(2008), SITE(51403), t82603, uint32_t(7)); }); });
if (truthy(({ const Value t82611 = slows2_44871; !truthy(t82611) ? t82611 : Value((over25_44879 > 0.2)); }))) {
(void)({ const Value t82612[] = {Value(s2_44875), Value((num(v_44880) - num(get(m3_44873, NM(296), SITE(51404)))))}; call(slows2_44871, undefined, t82612, uint32_t(2)); });
}
(void)(s2_44875 = ({ double t82614 = s2_44875; (t82614 + ({ double t82613 = (num(add(v_44880, get(m3_44873, NM(296), SITE(51405)))) / 2.0); (t82613 * G.DT_5250); })); }));
(void)(t_44876 = ({ double t82615 = t_44876; (t82615 + G.DT_5250); }));
}
}
return ({ double t82618 = t_44876; (t82618 - ({ double t82617 = ({ double t82616 = s2_44875; (t82616 - num(get(course2_44868, NM(85), SITE(51406)))); }); (t82617 / Jmax(1.0, num(get(m3_44873, NM(296), SITE(51407))))); })); });
}
// function 170870
Value w5561(const Call& c) { Globals& G = *now_; (void)c;   const Value k_45585 = c.fn->held_()[0];  Value c2_45594 = c[0]; 
return Value((({ Value t83922 = get(c2_45594, NM(495), SITE(52650)); equal(t83922, get(element(G.KITS_130, k_45585), NM(6), SITE(52651))); }) && !truthy(get(c2_45594, NM(2132), SITE(52652)))));
}
// function 170938
Value w5582(const Call& c) { (void)c;   Box* ch2_45448 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* HANDS3_45430 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_45643 = c.fn->held_()[2]; const Value x_45646 = c.fn->held_()[3]; const Value off3_45653 = c.fn->held_()[4]; const Value s2_45642 = c.fn->held_()[5]; Box* round53_45462 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* clamp64_45463 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value h4_45654 = c[0]; 
return ({ const Value t84128[] = {(equal(h4_45654, TX(3153)) ? TX(3152) : get(element(HANDS3_45430->v, h4_45654), NM(91), SITE(52872))), listed({TX(604), get(c2_45643, NM(80), SITE(52873)), get(x_45646, NM(80), SITE(52874)), h4_45654}), made(SHAPE(857), {f5604(x_45646, h4_45654, round53_45462, HANDS3_45430), (equal(h4_45654, TX(3153)) ? get(x_45646, NM(2172), SITE(52875)) : Value(0.0)), Value(1.0), off3_45653, (equal(h4_45654, TX(3153)) ? glue({TX(3100), Value(Jround((num(f5603(s2_45642, c2_45643, x_45646, h4_45654, clamp64_45463, HANDS3_45430)) * 100.0))), TX(3154)}) : (equal(h4_45654, TX(3157)) ? TX(3155) : TX(3156)))})}; call(ch2_45448->v, undefined, t84128, uint32_t(3)); });
}
// function 170729
Value w5631(const Call& c) { (void)c;   const Value c2_45782 = c.fn->held_()[0];  Value g_45784 = c[0]; 
return Value(({ Value t84488 = get(g_45784, NM(1137), SITE(53197)); !equal(t84488, get(c2_45782, NM(80), SITE(53198))); }));
}
// function 172042
Value w5672(const Call& c) { (void)c;   const Value st6_45906 = c.fn->held_()[0]; const Value x_45907 = c.fn->held_()[1];  Value t2_45912 = c[0]; 
return ({ const bool t84756 = (!truthy(({ const Value t84748 = get(st6_45906, NM(2115), SITE(53458)); ({ const Value t84749[] = {element(t2_45912, 0.0)}; invoke(t84748, NM(443), SITE(53459), t84749, uint32_t(1)); }); })) && (less(get(x_45907, NM(126), SITE(53462)), Value(1.0), 0) ? (equal(element(t2_45912, 1.0), Value(1.0)) && equal(element(t2_45912, 2.0), Value(99.0))) : (({ Value t84750 = get(x_45907, NM(126), SITE(53460)); less(t84750, element(t2_45912, 1.0), 3); }) && ({ Value t84751 = get(x_45907, NM(126), SITE(53461)); less(t84751, element(t2_45912, 2.0), 2); })))); !t84756 ? Value(t84756) : ({ const bool t84755 = !truthy(element(t2_45912, 5.0)); t84755 ? Value(t84755) : ({ const Value t84752 = t2_45912; const Value t84753 = element(t84752, Value(5.0)); ({ const Value t84754[] = {x_45907}; call(t84753, t84752, t84754, uint32_t(1)); }); }); }); });
}
// bark2 172055
Value f5674(Value s2_45914, Value id_45915, Value how_45916, Value m3_45917, Box* ctx_45849, Box* n3_45848, Value D11_45847) { Globals& G = *now_; if (missing(m3_45917)) m3_45917 = Value(object()); 
Value l_45918 = ({ Value t84758; t84758 = ({ const Value t84759 = element(G.BARKS_5678, id_45915); if (t84759.none()) goto L84757; element(t84759, how_45916); }); L84757: t84758; });
if (!truthy(l_45918)) {
return TX(2);
}
Value st6_45919 = get(s2_45914, NM(2196), SITE(53463)); Value x_45920 = ({ Obj* t84760 = object(4); copyInto(t84760, f5683(s2_45914, n3_45848, D11_45847)); t84760->put(NM(2210), ({ Value t84763 = ({ const Value t84761 = get(m3_45917, NM(4), SITE(53464)); truthy(t84761) ? t84761 : Value(0.0); }); add(t84763, ({ const Value t84762 = get(m3_45917, NM(117), SITE(53465)); truthy(t84762) ? t84762 : Value(0.0); })); })); t84760->put(NM(617), ({ const Value t84764 = get(m3_45917, NM(617), SITE(53466)); truthy(t84764) ? t84764 : Value(0.0); })); t84760->put(NM(1450), ({ const Value t84765 = get(m3_45917, NM(1450), SITE(53467)); !t84765.none() ? t84765 : Value(2.0); })); Value{t84760}; }); Value q2_45921 = (truthy(st6_45919) ? ({ const Value t84767 = get(st6_45919, NM(806), SITE(53468)); const Value t84768 = add(id_45915, how_45916); Value t84766 = element(t84767, t84768); if (!truthy(t84766)) { t84766 = Value(array()); put(t84767, t84768, t84766); } t84766; }) : Value(array())); Value can5_45922 = ({ const Value t84771 = ({ const Value t84769 = l_45918; ({ const Value t84770[] = {Value(function(w5675, "", 2, {}, 2))}; invoke(t84769, NM(16), SITE(53469), t84770, uint32_t(1)); }); }); ({ const Value t84772[] = {Value(function(w5676, "", 1, {l_45918, x_45920}, 2))}; invoke(t84771, NM(70), SITE(53470), t84772, uint32_t(1)); }); });
Value free4_45923 = ({ const Value t84773 = can5_45922; ({ const Value t84774[] = {Value(function(w5677, "", 1, {q2_45921}, 2))}; invoke(t84773, NM(70), SITE(53471), t84774, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_45923, SITE(53472)))) {
{
(void)({ const Value t84775 = q2_45921; ({ const Value t84776[] = {Value(0.0), Value((num(lengthOf(q2_45921, SITE(53473))) - 1.0))}; invoke(t84775, NM(526), SITE(53474), t84776, uint32_t(2)); }); });
(void)(free4_45923 = ({ const Value t84777 = can5_45922; ({ const Value t84778[] = {Value(function(w5678, "", 1, {q2_45921}, 2))}; invoke(t84777, NM(70), SITE(53475), t84778, uint32_t(1)); }); }));
if (!truthy(lengthOf(free4_45923, SITE(53476)))) {
(void)(free4_45923 = can5_45922);
}
}
}
Value own9_45924 = ({ const Value t84779 = free4_45923; ({ const Value t84780[] = {Value(function(w5679, "", 1, {l_45918}, 2))}; invoke(t84779, NM(70), SITE(53477), t84780, uint32_t(1)); }); }); Value k_45925 = (truthy(lengthOf(own9_45924, SITE(53485))) ? element(own9_45924, 0.0) : ({ Value t84787 = free4_45923; element(t84787, std::floor(({ Value t84786 = ({ const Value t84781[] = {({ const Value t84782 = get(s2_45914, NM(492), SITE(53478)); truthy(t84782) ? t84782 : Value(1.0); }), get(x_45920, NM(1455), SITE(53479)), get(get(s2_45914, NM(2088), SITE(53480)), NM(1168), SITE(53481)), ({ Value t84785 = lengthOf(id_45915, SITE(53482)); add(t84785, ({ const Value t84783 = how_45916; ({ const Value t84784[] = {Value(0.0)}; invoke(t84783, NM(513), SITE(53483), t84784, uint32_t(1)); }); })); })}; call(G.hash_268, undefined, t84781, uint32_t(4)); }); (num(t84786) * num(lengthOf(free4_45923, SITE(53484)))); }))); }));
(void)({ const Value t84788 = q2_45921; ({ const Value t84789[] = {k_45925}; invoke(t84788, NM(2), SITE(53486), t84789, uint32_t(1)); }); });
return element(element(l_45918, k_45925), 0.0);
}
Value w5674(const Call& c) { (void)c; Box* ctx_45849 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_45848 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_45847 = c.fn->held_()[2]; return Value(f5674(c[0], c[1], c[2], c[3], ctx_45849, n3_45848, D11_45847)); }
// function 172465
Value w5752(const Call& c) { (void)c;     Value c2_46177 = c[0]; 
return listed({get(c2_46177, NM(495), SITE(54109)), made(SHAPE(904), {get(get(c2_46177, NM(1266), SITE(54110)), NM(91), SITE(54111)), ({ const Value t85398 = get(c2_46177, NM(1450), SITE(54112)); ({ const Value t85399[] = {Value(function(w5753, "", 1, {}, 2))}; invoke(t85398, NM(16), SITE(54113), t85399, uint32_t(1)); }); }), ({ const Value t85400 = get(c2_46177, NM(1450), SITE(54114)); ({ const Value t85401[] = {Value(function(w5754, "", 1, {}, 2))}; invoke(t85400, NM(16), SITE(54115), t85401, uint32_t(1)); }); }), get(get(c2_46177, NM(1266), SITE(54116)), NM(2058), SITE(54117)), ({ const Value t85402 = get(c2_46177, NM(1450), SITE(54118)); ({ const Value t85403[] = {Value(function(w5755, "", 1, {}, 2))}; invoke(t85402, NM(16), SITE(54119), t85403, uint32_t(1)); }); }), get(c2_46177, NM(1189), SITE(54120)), get(get(c2_46177, NM(1266), SITE(54121)), NM(778), SITE(54122)), Value(!!truthy(get(get(c2_46177, NM(1266), SITE(54123)), NM(2265), SITE(54124))))})});
}
// function 172826
Value w5776(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_46293 = c.fn->held_()[0]; const Value s2_46292 = c.fn->held_()[1];  Value id_46295 = c[0]; 
return ({ const Value t85706 = ({ const Value t85702 = get(element(G.RIVALS_5769, id_46295), NM(2294), SITE(54354)); ({ const Value t85703[] = {cls_46293}; invoke(t85702, NM(443), SITE(54355), t85703, uint32_t(1)); }); }); !truthy(t85706) ? t85706 : Value(({ Value t85705 = get(element(get(s2_46292, NM(2165), SITE(54356)), id_46295), NM(143), SITE(54357)); less(t85705, ({ const Value t85704[] = {s2_46292}; call(G.stamp2_5819, undefined, t85704, uint32_t(1)); }), 2); })); });
}
// u 174290
Value f5858(double n3_46572, Value s2_46561, Value q2_46562) { Globals& G = *now_; 
return ({ const Value t86609[] = {({ const Value t86610 = get(s2_46561, NM(492), SITE(55127)); truthy(t86610) ? t86610 : Value(1.0); }), ({ const Value t86611[] = {s2_46561}; call(G.stamp2_5819, undefined, t86611, uint32_t(1)); }), lengthOf(get(q2_46562, NM(221), SITE(55128)), SITE(55129)), Value(n3_46572)}; call(G.hash_268, undefined, t86609, uint32_t(4)); });
}
// function 174392
Value w5869(const Call& c) { (void)c;     Value l_46607 = c[0]; 
return get(l_46607, NM(2089), SITE(55292));
}
// function 175197
Value w5944(const Call& c) { Globals& G = *now_; (void)c;     Value c3_46901 = c[0]; 
return ({ const Value t88227[] = {c3_46901}; call(G.winterCar_5944, undefined, t88227, uint32_t(1)); });
}
// function 175339
Value w5966(const Call& c) { Globals& G = *now_; (void)c;     Value i_46960 = c[0]; 
return element(get(element(G.T5_5721, i_46960), NM(2021), SITE(57091)), 2.0);
}
// function 176512
Value w6059(const Call& c) { (void)c;     Value p2_47255 = c[0]; 
return ({ const Value t89198 = p2_47255; ({ const Value t89199[] = {Value(0.033), Value(0.0), Value(function(w6060, "", 1, {}, 2))}; invoke(t89198, NM(664), SITE(57561), t89199, uint32_t(3)); }); });
}
// function 176561
Value w6074(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47296 = c[0]; 
return ({ const Value t89290[] = {p2_47296, Value(0.14), TX(1864)}; call(G.spanner_2439, undefined, t89290, uint32_t(3)); });
}
// function 178022
Value w6187(const Call& c) { (void)c;     Value p3_47717 = c[0]; 
Value c2_47718 = TX(4376);
(void)({ const Value t90254 = p3_47717; ({ const Value t90255[] = {listed({listed({Value((-0.1)), Value(0.035)}), listed({Value(0.06), Value(0.035)})}), c2_47718, Value(0.014)}; invoke(t90254, NM(117), SITE(58172), t90255, uint32_t(3)); }); });
(void)({ const Value t90256 = p3_47717; ({ const Value t90257[] = {listed({listed({Value((-0.09)), Value((-0.02))}), listed({Value(0.05), Value((-0.02))})}), c2_47718, Value(0.012)}; invoke(t90256, NM(117), SITE(58173), t90257, uint32_t(3)); }); });
(void)({ const Value t90258 = p3_47717; ({ const Value t90259[] = {TX(4377), c2_47718, Value(0.0)}; invoke(t90258, NM(550), SITE(58174), t90259, uint32_t(3)); }); });
(void)({ const Value t90260 = p3_47717; ({ const Value t90261[] = {listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.18)), Value(0.04)})}), c2_47718, Value(0.014)}; invoke(t90260, NM(117), SITE(58175), t90261, uint32_t(3)); }); });
(void)({ const Value t90262 = p3_47717; ({ const Value t90263[] = {Value(0.085), Value(0.0), Value(0.005), Value(0.05), TX(4378), Value(0.0)}; invoke(t90262, NM(549), SITE(58176), t90263, uint32_t(6)); }); });
return undefined;
}
// function 178853
Value w6256(const Call& c) { (void)c;   const Value dim15_47868 = c.fn->held_()[0]; const Value D11_47866 = c.fn->held_()[1]; const Value s2_47857 = c.fn->held_()[2];  Value p2_47977 = c[0]; 
(void)({ const Value t91014 = p2_47977; ({ const Value t91015[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t91014, NM(239), SITE(58567), t91015, uint32_t(3)); }); });
(void)({ const Value t91016 = p2_47977; ({ const Value t91017[] = {listed({listed({Value(0.06), Value(0.06)}), listed({Value(0.5), Value(0.06)}), listed({Value(0.55), Value(0.96)}), listed({Value(0.01), Value(0.96)})}), ({ const Value t91018[] = {TX(4474)}; call(dim15_47868, undefined, t91018, uint32_t(1)); })}; invoke(t91016, NM(124), SITE(58568), t91017, uint32_t(2)); }); });
(void)({ const Value t91019 = p2_47977; ({ const Value t91020[] = {listed({listed({Value((-0.02)), Value(0.96)}), listed({Value(0.58), Value(0.96)}), listed({Value(0.52), Value(1.06)}), listed({Value(0.08), Value(1.06)})}), ({ const Value t91021[] = {TX(4475)}; call(dim15_47868, undefined, t91021, uint32_t(1)); })}; invoke(t91019, NM(124), SITE(58569), t91020, uint32_t(2)); }); });
(void)({ const Value t91022 = p2_47977; ({ const Value t91023[] = {Value(0.1), Value(0.08), Value(0.08), TX(1913)}; invoke(t91022, NM(171), SITE(58570), t91023, uint32_t(4)); }); });
(void)({ const Value t91024 = p2_47977; ({ const Value t91025[] = {get(D11_47866, NM(1283), SITE(58571)), Value(0.28), Value(0.5), Value(0.2), ({ const Value t91026[] = {TX(4464)}; call(dim15_47868, undefined, t91026, uint32_t(1)); })}; invoke(t91024, NM(174), SITE(58572), t91025, uint32_t(5)); }); });
(void)({ const Value t91027 = p2_47977; ({ const Value t91028[] = {(truthy(get(s2_47857, NM(2438), SITE(58573))) ? TX(4476) : TX(4477)), Value(0.28), Value(0.38), Value(0.06), ({ const Value t91029[] = {TX(4464)}; call(dim15_47868, undefined, t91029, uint32_t(1)); })}; invoke(t91027, NM(174), SITE(58574), t91028, uint32_t(5)); }); });
return undefined;
}
// hang3 179451
Value f6276(Value id_48067, Value f3_48068, Value p_48025, Value X_48020, Value B14_48024, Value k_48019, Value P15_48016) { 
Value q2_48069 = f6275(id_48067, P15_48016);
if (truthy(q2_48069)) {
(void)({ const Value t91347 = p_48025; ({ const Value t91348[] = {({ const Value t91349[] = {get(q2_48069, NM(7), SITE(58761))}; call(X_48020, undefined, t91349, uint32_t(1)); }), Value((num(B14_48024) - (num(get(q2_48069, NM(8), SITE(58762))) * num(k_48019)))), f3_48068}; invoke(t91347, NM(81), SITE(58763), t91348, uint32_t(3)); }); });
}
return undefined;
}
// function 179522
Value w6294(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_48027 = c.fn->held_()[0];  Value p2_48095 = c[0]; 
if (truthy(({ const Value t91446[] = {H7_48027, TX(2018)}; call(G.has9_6155, undefined, t91446, uint32_t(2)); }))) {
{
(void)({ const Value t91447[] = {p2_48095}; call(G.bench_2437, undefined, t91447, uint32_t(1)); });
if (!truthy(({ const Value t91448[] = {H7_48027, TX(4495)}; call(G.has9_6155, undefined, t91448, uint32_t(2)); }))) {
(void)({ const Value t91449[] = {p2_48095}; call(G.under10_6160, undefined, t91449, uint32_t(1)); });
}
}
} else {
(void)({ const Value t91450[] = {p2_48095}; call(G.trestle_6159, undefined, t91450, uint32_t(1)); });
}
return undefined;
}
// function 179605
Value w6316(const Call& c) { (void)c;     Value p3_48130 = c[0]; 
(void)({ const Value t91578 = p3_48130; ({ const Value t91579[] = {Value(0.2), Value(0.3), Value(0.4)}; invoke(t91578, NM(239), SITE(58876), t91579, uint32_t(3)); }); });
for (Walk t91580(listed({Value(0.03), Value(0.37)})); t91580.next();) { Value a2_48131 = t91580.now();
(void)({ const Value t91581 = p3_48130; ({ const Value t91582[] = {listed({listed({a2_48131, Value(0.0)}), listed({a2_48131, Value(2.28)})}), TX(4611), Value(0.03)}; invoke(t91581, NM(570), SITE(58877), t91582, uint32_t(3)); }); });
}
{ double n3_48132 = 0.0;
for (; (n3_48132 < 8.0); (n3_48132 = (n3_48132 + 1.0))) {
(void)({ const Value t91584 = p3_48130; ({ const Value t91585[] = {Value(0.04), Value((0.2 + (n3_48132 * 0.27))), Value(0.32), Value(0.025), TX(1900)}; invoke(t91584, NM(61), SITE(58878), t91585, uint32_t(5)); }); });
} }
(void)({ const Value t91586 = p3_48130; ({ const Value t91587[] = {Value(0.1), Value(1.02), Value(0.2), Value(0.09), TX(4567), Value(0.0)}; invoke(t91586, NM(61), SITE(58879), t91587, uint32_t(6)); }); });
(void)({ const Value t91588 = p3_48130; ({ const Value t91589[] = {TX(4612), Value(0.2), Value(1.045), Value(0.055), TX(4549)}; invoke(t91588, NM(174), SITE(58880), t91589, uint32_t(5)); }); });
return undefined;
}
// at 180912
Value w6431(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_48471 = c.fn->held_()[0]; const Value X_48475 = c.fn->held_()[1]; const Value P15_48470 = c.fn->held_()[2]; const Value d_48469 = c.fn->held_()[3]; const double dies_48473 = num(c.fn->held_()[4]); const Value pitch_48476 = c.fn->held_()[5]; const double len3_48474 = num(c.fn->held_()[6]);  Value t_48479 = c[0]; 
double dx_48480 = f6429(t_48479); Value m3_48481 = ({ Value t92363 = listed({listed({Value(0.0), get(G22_48471, NM(186), SITE(59329)), TX(500), made(SHAPE(1059), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G22_48471, NM(186), SITE(59330))) - 0.1)), TX(500), made(SHAPE(560), {Value(1.0)})}), listed({Value(6.4), X_48475, TX(1442), made(SHAPE(272), {Value((-1.0))})}), listed({Value(9.4), X_48475, TX(1237), made(SHAPE(272), {Value((-1.0))})})}); f6103(t_48479, TX(3153), t92363, Value(object())); }); Value h4_48482 = ({ Value t92364 = listed({listed({Value(0.0), add(get(P15_48470, NM(595), SITE(59331)), Value(0.5)), TX(500)}), listed({Value(5.0), add(get(P15_48470, NM(595), SITE(59332)), Value(0.5)), TX(500)}), listed({Value(8.0), add(X_48475, Value(0.8)), TX(1375), made(SHAPE(181), {TX(4714)})})}); f6103(t_48479, TX(4643), t92364, made(SHAPE(272), {Value((-1.0))})); });
if (equal(get(h4_48482, NM(361), SITE(59333)), TX(1375))) {
{
(void)eraseName(h4_48482, NM(84));
}
}
return made(SHAPE(1060), {({ Obj* t92365 = object(8); t92365->put(NM(557), Value(dx_48480)); t92365->put(NM(362), Value(less(t_48479, Value(4.5), 0))); t92365->put(NM(374), Value((dx_48480 / num(get(get(G22_48471, NM(149), SITE(59334)), NM(61), SITE(59335)))))); t92365->put(NM(735), Value((dx_48480 / num(get(get(G22_48471, NM(149), SITE(59336)), NM(61), SITE(59337)))))); t92365->put(NM(723), Value(0.0)); copyInto(t92365, ({ const Value t92366[] = {d_48469}; call(G.low7_6213, undefined, t92366, uint32_t(1)); })); t92365->put(NM(98), Value(true)); t92365->put(NM(2436), Value((less(t_48479, Value(dies_48473), 0) ? (0.014 * std::sin((num(t_48479) * 60.0))) : 0.0))); Value{t92365}; }), ({ const Value t92367 = listed({(truthy(get(m3_48481, NM(1135), SITE(59338))) ? null : m3_48481), h4_48482}); ({ const Value t92368[] = {global(NM(332), SITE(59339))}; invoke(t92367, NM(70), SITE(59340), t92368, uint32_t(1)); }); }), listed({({ const Value t92369[] = {d_48469, G22_48471, pitch_48476, Value(dx_48480), Value(0.0), made(SHAPE(1066), {Value((0.9 * (1.0 - num(({ const Value t92370[] = {t_48479, Value(4.0), Value(10.0)}; call(G.S37_6191, undefined, t92370, uint32_t(3)); })))))})}; call(G.ghost_6216, undefined, t92369, uint32_t(6)); })}), Value(function(w6432, "fx", 2, {G22_48471, t_48479, Value(len3_48474), Value(dx_48480)}, 2)), listed({Value(function(w6433, "", 1, {h4_48482}, 2))})});
}
// leaves4 180925
Value f6435(Value c2_48488, Value d_48489) { 
const Value t92380 = c2_48488; needObject(t92380); Value P15_48490 = get(t92380, NM(876), SITE(59346)); Value G22_48491 = get(t92380, NM(703), SITE(59347)); Value X_48492 = add(get(G22_48491, NM(166), SITE(59348)), Value(0.42)); double t0_48493 = 5.0; double t1_48494 = 5.55; double len3_48495 = 15.0; double x02_48496 = (num(get(G22_48491, NM(394), SITE(59349))) - 0.3); double mid6_48497 = (num(add(add(Value((num(get(G22_48491, NM(394), SITE(59350))) - 1.2)), X_48492), Value(1.1))) / 2.0);
return made(SHAPE(1050), {Value(len3_48495), listed({Value(4.2), Value(8.4)}), listed({Value(0.7)}), Value((len3_48495 - 0.1)), Value(function(w6436, "view", 1, {Value(mid6_48497), G22_48491}, 2)), listed({listed({Value(1.4), TX(3050), TX(4705)}), listed({Value(9.4), TX(3050), TX(4706)})}), listed({listed({Value(0.8), TX(4707), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4707), Value(0.0), Value(0.3)}), listed({Value((t0_48493 - 0.5)), TX(4708), Value(4.0), Value(0.4), Value((t0_48493 - 0.2))}), listed({Value(t0_48493), TX(268), Value(5.0), Value(0.3)}), listed({Value(t1_48494), TX(4709), Value(4.0), Value(0.7)}), listed({Value((t1_48494 + 0.02)), TX(4245), Value(2.0), Value(0.7)})}), Value(function(w6437, "at", 1, {Value(t0_48493), Value(t1_48494), X_48492, d_48489, G22_48491, Value(x02_48496)}, 0))});
}
Value w6435(const Call& c) { (void)c;  return Value(f6435(c[0], c[1])); }
// patch4 181677
Value f6617(Value c2_49151) { Globals& G = *now_; 
if (truthy(({ const Value t93573 = ({ const Value t93570 = G.NOSTEEL_6259; ({ const Value t93571[] = {({ const Value t93572[] = {get(get(c2_49151, NM(703), SITE(60097)), NM(495), SITE(60098))}; call(G.bodyOf_127, undefined, t93572, uint32_t(1)); })}; invoke(t93570, NM(84), SITE(60099), t93571, uint32_t(1)); }); }); truthy(t93573) ? t93573 : get(get(c2_49151, NM(703), SITE(60100)), NM(461), SITE(60101)); }))) {
return f6614(c2_49151);
}
const Value t93574 = c2_49151; needObject(t93574); Value G22_49152 = get(t93574, NM(703), SITE(60102)); Value wx_49153 = add(get(G22_49152, NM(186), SITE(60103)), Value(0.1)); Value wy_49154 = add(get(G22_49152, NM(796), SITE(60104)), Value(0.07)); double mx_49155 = (num(wx_49153) - 0.62);
return made(SHAPE(1003), {TX(913), listed({wx_49153, Value(0.8), Value(1.8)}), Value(4.6), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_49151, NM(425), SITE(60105)), TX(913)})}), listed({listed({Value(0.5), TX(2327), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2327), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.4), TX(4827), Value(0.0), Value(0.5), Value(4.3)})}), Value(function(w6618, "at", 1, {wx_49153, c2_49151, Value(mx_49155), wy_49154}, 0))});
}
Value w6617(const Call& c) { (void)c;  return Value(f6617(c[0])); }
// ourCar 191474
Value f6789(Value sim_49913, Value info_49914, Value body3_49915) { Globals& G = *now_; 
Value b_49916 = ({ const Value t95049[] = {get(sim_49913, NM(495), SITE(61199))}; call(G.bodyOf_127, undefined, t95049, uint32_t(1)); }); double up6_49918 = (truthy(({ const Value t95053 = ({ const Value t95052 = ({ const bool t95051 = !equal(b_49916, get(sim_49913, NM(495), SITE(61200))); !t95051 ? Value(t95051) : body3_49915; }); !truthy(t95052) ? t95052 : f6790(body3_49915); }); !truthy(t95053) ? t95053 : f6790(info_49914); })) ? ({ Value t95050 = f6790(info_49914); (num(t95050) / num(f6790(body3_49915))); }) : 1.0);
return made(SHAPE(1205), {b_49916, ({ const Value t95060 = ({ Value t95055; t95055 = ({ const Value t95056 = get(info_49914, NM(1266), SITE(61201)); if (t95056.none()) goto L95054; get(t95056, NM(2517), SITE(61202)); }); L95054: t95055; }); truthy(t95060) ? t95060 : ({ Value t95058; t95058 = ({ const Value t95059 = f5439(b_49916); if (t95059.none()) goto L95057; get(t95059, NM(2010), SITE(61203)); }); L95057: t95058; }); }), Value((Jround(((({ Value t95065 = get(sim_49913, NM(449), SITE(61204)); (num(t95065) * num(({ const Value t95064 = ({ Value t95062; t95062 = ({ const Value t95063 = get(sim_49913, NM(76), SITE(61205)); if (t95063.none()) goto L95061; get(t95063, NM(2054), SITE(61206)); }); L95061: t95062; }); truthy(t95064) ? t95064 : Value(1.0); }))); }) * up6_49918) * 1000.0)) / 1000.0)), get(sim_49913, NM(91), SITE(61207))});
}
// fuelOn 195974
Value f6866() { Globals& G = *now_; 
if ((less(get(get(G.host4_6740, NM(219), SITE(62369)), NM(2584), SITE(62370)), Value(0.0), 2) && less(get(get(G.host4_6740, NM(219), SITE(62371)), NM(1991), SITE(62372)), Value(2.0), 0))) {
return ({ const Value t96143 = G.host4_6740; ({ const Value t96144[] = {TX(54), made(SHAPE(1226), {Value(Jmin(10.0, num(get(get(get(G.S43_6759, NM(1137), SITE(62373)), NM(775), SITE(62374)), NM(130), SITE(62375)))))})}; invoke(t96143, NM(2527), SITE(62376), t96144, uint32_t(2)); }); });
}
(void)({ Value t96147 = G.tour_7077; ({ const bool t96146 = ({ const bool t96145 = true; set(G.tour_7077, NM(2585), Value(t96145), SITE(62377)); t96145; }); set(t96147, NM(774), Value(t96146), SITE(62378)); t96146; }); });
(void)({ const Value t96148[] = {Value(15.0)}; call(G.buzz_6798, undefined, t96148, uint32_t(1)); });
if (less(get(G.HUD_71, NM(551), SITE(62379)), Value(2.0), 1)) {
{
(void)({ const Value t96149 = get(G.body2_6733, NM(18), SITE(62380)); ({ const Value t96150[] = {TX(3230)}; invoke(t96149, NM(307), SITE(62381), t96150, uint32_t(1)); }); });
(void)({ const Value t96151[] = {G.tellT_7079}; call(global(NM(1327), SITE(62382)), undefined, t96151, uint32_t(1)); });
(void)(G.tellT_7079 = ({ const Value t96152[] = {Value(function(w6867, "", 0, {}, 2)), Value(2200.0)}; call(global(NM(223), SITE(62383)), undefined, t96152, uint32_t(2)); }));
}
}
return undefined;
}
// clamp 155
Value w6958(const Call& c) { (void)c;     Value x_50404 = c[0]; Value t97625 = c[1]; if (t97625.undef()) t97625 = Value(0.0); Value a2_50405 = t97625; Value t97626 = c[2]; if (t97626.undef()) t97626 = Value(1.0); Value b_50406 = t97626; 
return (less(x_50404, a2_50405, 0) ? a2_50405 : (less(x_50404, b_50406, 1) ? b_50406 : x_50404));
}
// function 548
Value w6993(const Call& c) { Globals& G = *now_; (void)c;     const Value t98062 = listOf(c[0]); Value n3_50519 = element(t98062, 0.0); Value l_50520 = element(t98062, 1.0); 
return listed({n3_50519, ({ const Value t98063 = l_50520; ({ const Value t98064[] = {G.read_62}; invoke(t98063, NM(16), SITE(64493), t98064, uint32_t(1)); }); })});
}
// plan 561
Value w6996(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t98074 = get(self, NM(103), SITE(64503)); needObject(t98074); Value w_50523 = get(t98074, NM(4), SITE(64504)); Value h4_50524 = get(t98074, NM(140), SITE(64505)); double cols3_50525 = Jmax(1.0, Jmin(4.0, std::floor((num(w_50523) / 158.0)))); Value items_50526 = ({ const Value t98075 = get(self, NM(127), SITE(64506)); ({ const Value t98076[] = {Value(function(w6997, "", 1, {}, 2))}; invoke(t98075, NM(206), SITE(64507), t98076, uint32_t(1)); }); });
Value total2_50527 = ({ const Value t98077 = items_50526; ({ const Value t98078[] = {Value(function(w6999, "", 2, {}, 2)), Value(0.0)}; invoke(t98077, NM(132), SITE(64508), t98078, uint32_t(2)); }); });
Box* row9_50528 = box(Value(Jmin(40.0, (num(h4_50524) / (num(total2_50527) / cols3_50525))))); Value out10_50529 = undefined;
{ for (; less(row9_50528->v, Value(22.0), 1); (void)(row9_50528->v = Value((num(row9_50528->v) - 0.5)))) {
{
double fit5_50535 = (num(h4_50524) / num(row9_50528->v));
double col_50536 = 0.0; double y_50537 = 0.0;
(void)(out10_50529 = Value(array()));
for (Walk t98080(items_50526); t98080.next();) { Value it_50538 = t98080.now();
{
double k_50539 = (truthy(get(it_50538, NM(126), SITE(64509))) ? 0.72 : 1.0);
if ((({ double t98081 = (y_50537 + k_50539); (t98081 + (truthy(get(it_50538, NM(126), SITE(64510))) ? 1.0 : 0.0)); }) > (fit5_50535 + 0.02))) {
{
(col_50536 = (col_50536 + 1.0));
(void)(y_50537 = 0.0);
}
}
if ((col_50536 >= cols3_50525)) {
break;
}
(void)({ const Value t98082 = out10_50529; ({ const Value t98083[] = {({ Obj* t98084 = object(3); copyInto(t98084, it_50538); t98084->put(NM(178), Value(col_50536)); t98084->put(NM(8), Value(({ double t98085 = y_50537; (t98085 * num(row9_50528->v)); }))); Value{t98084}; })}; invoke(t98082, NM(2), SITE(64511), t98083, uint32_t(1)); }); });
(void)(y_50537 = (y_50537 + k_50539));
}
}
if (({ Value t98086 = lengthOf(out10_50529, SITE(64512)); equal(t98086, lengthOf(items_50526, SITE(64513))); })) {
break;
}
}
} }
if (({ Value t98090 = ({ Value t98088; t98088 = ({ const Value t98089 = out10_50529; if (t98089.none()) goto L98087; lengthOf(t98089, SITE(64514)); }); L98087: t98088; }); !equal(t98090, lengthOf(items_50526, SITE(64515))); })) {
{
Value l_50540 = ({ const Value t98091 = items_50526; ({ const Value t98092[] = {Value(function(w7000, "", 1, {}, 2))}; invoke(t98091, NM(70), SITE(64516), t98092, uint32_t(1)); }); });
double n3_50541 = Jmax(1.0, std::floor((num(w_50523) / 112.0))); double room9_50542 = (n3_50541 * Jmax(1.0, std::floor((num(h4_50524) / 19.0))));
if (less(lengthOf(l_50540, SITE(64517)), Value(room9_50542), 1)) {
{
Value twice_50545 = ({ const Value t98095 = ({ const Value t98093 = l_50540; ({ const Value t98094[] = {Value(function(w7001, "", 1, {self}, 2))}; invoke(t98093, NM(70), SITE(64518), t98094, uint32_t(1)); }); }); ({ const Value t98096[] = {Value(0.0), Value((num(lengthOf(l_50540, SITE(64519))) - room9_50542))}; invoke(t98095, NM(74), SITE(64520), t98096, uint32_t(2)); }); });
(void)(l_50540 = ({ const Value t98099 = ({ const Value t98097 = l_50540; ({ const Value t98098[] = {Value(function(w7002, "", 1, {twice_50545}, 2))}; invoke(t98097, NM(70), SITE(64521), t98098, uint32_t(1)); }); }); ({ const Value t98100[] = {Value(0.0), Value(room9_50542)}; invoke(t98099, NM(74), SITE(64522), t98100, uint32_t(2)); }); }));
}
}
double rows6_50543 = std::ceil((num(lengthOf(l_50540, SITE(64523))) / n3_50541));
(void)(row9_50528->v = Value((num(h4_50524) / rows6_50543)));
return made(SHAPE(1260), {Value(n3_50541), Value((num(w_50523) / n3_50541)), row9_50528->v, ({ const Value t98101 = l_50540; ({ const Value t98102[] = {Value(function(w7003, "", 2, {Value(rows6_50543), Value(reinterpret_cast<uint64_t>(row9_50528), 0)}, 2))}; invoke(t98101, NM(16), SITE(64524), t98102, uint32_t(1)); }); })});
}
}
return made(SHAPE(1260), {Value(cols3_50525), Value((num(w_50523) / cols3_50525)), row9_50528->v, out10_50529});
}
// nook 703
Value w7009(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50591 = c[0]; Value y_50592 = c[1]; 
Value o_50593 = ({ const Value t98188 = G.nk_72; ({ const Value t98189[] = {get(c2_50591, NM(80), SITE(64605))}; invoke(t98188, NM(75), SITE(64606), t98189, uint32_t(1)); }); }); Value key7_50594 = glue({y_50592, TX(1), get(c2_50591, NM(29), SITE(64607)), TX(1), get(c2_50591, NM(42), SITE(64608)), TX(1), global(NM(9), SITE(64609)), TX(1), global(NM(10), SITE(64610)), TX(1), get(G.HUD_71, NM(551), SITE(64611)), TX(1), get(get(global(NM(5), SITE(64612)), NM(6), SITE(64613)), NM(2554), SITE(64614))});
if ((equal(({ Value t98191; t98191 = ({ const Value t98192 = o_50593; if (t98192.none()) goto L98190; get(t98192, NM(221), SITE(64615)); }); L98190: t98191; }), key7_50594) && (({ const Value t98193 = o_50593; const Value t98195 = get(t98193, NM(12), SITE(64616)); const double t98196 = (num(t98195) - 1.0); set(t98193, NM(12), Value(t98196), SITE(64617)); t98196; }) > 0.0))) {
return get(o_50593, NM(296), SITE(64618));
}
Value R6_50595 = ({ const Value t98197 = c2_50591; invoke(t98197, NM(11), SITE(64619), nullptr, uint32_t(0)); }); double e_50596 = (({ Value t98198 = global(NM(10), SITE(64620)); (num(t98198) - num(get(R6_50595, NM(13), SITE(64621)))); }) - num(y_50592)); bool round14_50597 = (less(({ const Value t98199[] = {get(({ const Value t98200[] = {get(global(NM(5), SITE(64624)), NM(6), SITE(64625))}; call(global(NM(2643), SITE(64623)), undefined, t98200, uint32_t(1)); }), NM(2692), SITE(64626))}; call(global(NM(352), SITE(64622)), undefined, t98199, uint32_t(1)); }), Value(0.0), 1) && (e_50596 < 62.0)); double bite_50598 = (round14_50597 ? ((62.0 - std::sqrt((3844.0 - Jpow((62.0 - Jmax(0.0, e_50596)), 2.0)))) + 3.0) : 0.0);
Value v_50599 = listed({Value(Jmax(0.0, (bite_50598 - num(get(R6_50595, NM(12), SITE(64627)))))), Value(Jmax(0.0, (bite_50598 - ({ Value t98201 = global(NM(9), SITE(64628)); (num(t98201) - num(get(R6_50595, NM(595), SITE(64629)))); }))))});
(void)({ const Value t98202 = G.nk_72; ({ const Value t98203[] = {get(c2_50591, NM(80), SITE(64630)), made(SHAPE(1261), {key7_50594, v_50599, Value(90.0)})}; invoke(t98202, NM(76), SITE(64631), t98203, uint32_t(2)); }); });
return v_50599;
}
// shows 721
Value w7016(const Call& c) { Globals& G = *now_; (void)c;     Value k_50600 = c[0]; 
return Value((!(((equal(k_50600, TX(5437)) && !truthy(get(G.EYE_113, NM(680), SITE(64656)))) && equal(get(G.HUD_71, NM(551), SITE(64657)), Value(1.0))) && !truthy(get(G.HUD_71, NM(147), SITE(64658)))) && ({ Value t98220 = ({ const Value t98218 = element(({ Value t98217 = G.SHOWN_80; element(t98217, (truthy(get(G.EYE_113, NM(680), SITE(64659))) ? TX(3354) : TX(3061))); }), k_50600); !t98218.none() ? t98218 : Value((-1.0)); }); less(t98220, (truthy(({ const Value t98219 = get(G.HUD_71, NM(147), SITE(64661)); !truthy(t98219) ? t98219 : Value(less(global(NM(10), SITE(64662)), Value(680.0), 1)); })) ? Value(0.0) : get(G.HUD_71, NM(551), SITE(64660))), 3); })));
}
// max 2953
Value w7266(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 3401
Value w7310(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52321 = c.fn->held_()[0]; const Value clk2_51168 = c.fn->held_()[1]; const Value clamp64_51170 = c.fn->held_()[2]; const Value N8_52326 = c.fn->held_()[3]; const Value hub2_52327 = c.fn->held_()[4];  Value f3_52328 = c[0]; Value i_52329 = c[1]; 
const Value t102329 = listOf(element(get(self, NM(1253), SITE(67418)), i_52329)); Value X_52330 = element(t102329, 0.0); Value y_52331 = element(t102329, 1.0);
(void)({ const Value t102330 = p_52321; ({ const Value t102331[] = {X_52330, add(y_52331, Value(5.0)), ({ const Value t102332[] = {Value(((-52.0) + (104.0 * num(({ const Value t102333[] = {f3_52328, Value((-0.02)), Value(1.02)}; call(clamp64_51170, undefined, t102333, uint32_t(3)); })))))}; call(clk2_51168, undefined, t102332, uint32_t(1)); }), TX(5562), Value(20.0), Value(2.4), N8_52326, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t102330, NM(1512), SITE(67419), t102331, uint32_t(9)); }); });
(void)({ const Value t102334 = p_52321; ({ const Value t102335[] = {X_52330, add(y_52331, Value(5.0)), Value(4.0), hub2_52327}; invoke(t102334, NM(349), SITE(67420), t102335, uint32_t(4)); }); });
return undefined;
}
// disc 4616
Value w7372(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52748 = c[0]; Value py2_52749 = c[1]; Value r4_52750 = c[2]; Value c2_52751 = c[3]; 
if (truthy(({ const Value t103159 = self; ({ const Value t103160[] = {px3_52748, py2_52749}; invoke(t103159, NM(1135), SITE(67931), t103160, uint32_t(2)); }); }))) {
return undefined;
}
Value x_52752 = get(self, NM(7), SITE(67932));
(void)({ const Value t103161 = c2_52751; set(x_52752, NM(27), t103161, SITE(67933)); t103161; });
(void)({ const Value t103162 = x_52752; invoke(t103162, NM(119), SITE(67934), nullptr, uint32_t(0)); });
(void)({ const Value t103163 = x_52752; ({ const Value t103164[] = {px3_52748, py2_52749, r4_52750, Value(0.0), Value(G.TAU2_135)}; invoke(t103163, NM(275), SITE(67935), t103164, uint32_t(5)); }); });
(void)({ const Value t103165 = x_52752; invoke(t103165, NM(204), SITE(67936), nullptr, uint32_t(0)); });
return undefined;
}
// top 5626
Value w7479(const Call& c) { (void)c;     Value f3_53292 = c[0]; 
return Value(((-46.0) + (46.0 * Jpow(Jmax(0.0, (1.0 - (num(f3_53292) * 1.9))), 1.7))));
}
// function 6195
Value w7523(const Call& c) { (void)c;   const Value v_53556 = c.fn->held_()[0];  Value f3_53557 = c[0]; 
return (truthy(({ const Value t105523 = v_53556; ({ const Value t105524[] = {f3_53557}; invoke(t105523, NM(66), SITE(69457), t105524, uint32_t(1)); }); })) ? TX(6504) : Value(0.0));
}
// cell 6536
Value w7568(const Call& c) { (void)c; Value self = c.self;    Value p_53726 = c[0]; Value f3_53727 = c[1]; Value c2_53728 = c[2]; 
(void)({ const Value t105989 = p_53726; ({ const Value t105990[] = {Value((num(({ const Value t105991 = self; ({ const Value t105992[] = {f3_53727}; invoke(t105991, NM(477), SITE(69762), t105992, uint32_t(1)); }); })) - 1.9)), Value((num(({ const Value t105993 = self; ({ const Value t105994[] = {f3_53727}; invoke(t105993, NM(790), SITE(69763), t105994, uint32_t(1)); }); })) - 10.0)), Value(3.8), Value((20.0 + (16.0 * num(f3_53727)))), c2_53728}; invoke(t105989, NM(120), SITE(69764), t105990, uint32_t(5)); }); });
return undefined;
}
// farOf 9543
Value w7885(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55128 = c[0]; 
return ({ Value t109399 = ({ Value t109398 = ({ Value t109397 = ({ const Value t109395[] = {q2_55128}; call(G.base_295, undefined, t109395, uint32_t(1)); }); add(t109397, Value(({ double t109396 = G.LANE_288; (t109396 * (num(get(q2_55128, NM(302), SITE(72869))) - 1.0)); }))); }); add(t109398, Value(G.HALF_290)); }); add(t109399, get(q2_55128, NM(57), SITE(72870))); });
}
// function 10672
Value w7989(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_55761 = c.fn->held_()[0]; const Value brand_55762 = c.fn->held_()[1];  Value P15_55763 = c[0]; Value w_55764 = c[1]; Value h4_55765 = c[2]; 
(void)({ const Value t110595 = P15_55763; ({ const Value t110596[] = {({ const Value t110597[] = {Value((-4.0)), Value((-4.0)), add(w_55764, Value(4.0)), add(h4_55765, Value(4.0))}; call(G.bx_400, undefined, t110597, uint32_t(4)); }), q2_55761}; invoke(t110595, NM(116), SITE(73746), t110596, uint32_t(2)); }); });
(void)({ const Value t110598 = P15_55763; ({ const Value t110599[] = {({ const Value t110600[] = {Value((-4.0)), Value((-4.0)), add(w_55764, Value(4.0)), add(h4_55765, Value(4.0))}; call(G.bx_400, undefined, t110600, uint32_t(4)); }), Value(0.0), h4_55765, listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.3), TX(70), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t110598, NM(127), SITE(73747), t110599, uint32_t(4)); }); });
(void)({ const Value t110601 = P15_55763; ({ const Value t110602[] = {({ const Value t110603[] = {Value(0.0), Value((num(h4_55765) * 0.47)), w_55764, Value((num(h4_55765) * 0.56))}; call(G.bx_400, undefined, t110603, uint32_t(4)); }), listed({Value(206.0), Value(186.0), Value(144.0)}), Value(0.8)}; invoke(t110601, NM(116), SITE(73748), t110602, uint32_t(3)); }); });
(void)({ const Value t110604 = P15_55763; ({ const Value t110605[] = {({ const Value t110606[] = {Value(0.6), Value(0.6), Value((num(w_55764) - 0.6)), Value((num(h4_55765) - 0.6))}; call(G.bx_400, undefined, t110606, uint32_t(4)); }), Value(1.2), TX(70), Value(0.5)}; invoke(t110604, NM(117), SITE(73749), t110605, uint32_t(4)); }); });
if (truthy(brand_55762)) {
{
(void)({ const Value t110607 = P15_55763; ({ const Value t110608[] = {({ const Value t110609[] = {Value((num(w_55764) * 0.1)), Value((num(h4_55765) * 0.64)), Value((num(w_55764) * 0.44)), Value((num(h4_55765) * 0.84))}; call(G.bx_400, undefined, t110609, uint32_t(4)); }), brand_55762}; invoke(t110607, NM(116), SITE(73750), t110608, uint32_t(2)); }); });
(void)({ const Value t110610 = P15_55763; ({ const Value t110611[] = {({ const Value t110612[] = {Value((num(w_55764) * 0.56)), Value((num(h4_55765) * 0.14)), Value((num(w_55764) * 0.9)), Value((num(h4_55765) * 0.2))}; call(G.bx_400, undefined, t110612, uint32_t(4)); }), brand_55762, Value(0.8)}; invoke(t110610, NM(116), SITE(73751), t110611, uint32_t(3)); }); });
(void)({ const Value t110613 = P15_55763; ({ const Value t110614[] = {({ const Value t110615[] = {Value((num(w_55764) * 0.56)), Value((num(h4_55765) * 0.26)), Value((num(w_55764) * 0.8)), Value((num(h4_55765) * 0.32))}; call(G.bx_400, undefined, t110615, uint32_t(4)); }), brand_55762, Value(0.8)}; invoke(t110613, NM(116), SITE(73752), t110614, uint32_t(3)); }); });
}
}
for (Walk t110616(listed({Value(0.27), Value(0.73)})); t110616.next();) { Value x_55766 = t110616.now();
(void)({ const Value t110617 = P15_55763; ({ const Value t110618[] = {glue({TX(89), Value((num(w_55764) * num(x_55766))), TX(6899), Value((num(w_55764) * num(x_55766))), TX(1), add(h4_55765, Value(4.0))}), Value(1.8), listed({Value(152.0), Value(44.0), Value(52.0)}), Value(0.9)}; invoke(t110617, NM(117), SITE(73753), t110618, uint32_t(4)); }); });
}
return undefined;
}
// rear 11093
Value w8036(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55992 = c[0]; 
Value d_55993 = ({ const Value t110872[] = {Value((-66.0)), Value(38.0), Value(66.0), Value(98.0)}; call(G.bx2_415, undefined, t110872, uint32_t(4)); });
(void)({ const Value t110873 = P15_55992; ({ const Value t110874[] = {d_55993, TX(120)}; invoke(t110873, NM(116), SITE(73837), t110874, uint32_t(2)); }); });
(void)({ const Value t110875[] = {P15_55992, d_55993, Value(38.0), Value(98.0)}; call(G.shade_440, undefined, t110875, uint32_t(4)); });
(void)({ const Value t110876 = P15_55992; ({ const Value t110877[] = {({ const Value t110878[] = {Value((-48.0)), Value(44.0), Value(48.0), Value(92.0)}; call(G.bx2_415, undefined, t110878, uint32_t(4)); }), Value(1.0), TX(123), Value(0.8)}; invoke(t110876, NM(117), SITE(73838), t110877, uint32_t(4)); }); });
(void)({ const Value t110879 = P15_55992; ({ const Value t110880[] = {({ const Value t110881[] = {Value((-66.0)), Value(92.0), Value(66.0), Value(97.0)}; call(G.bx2_415, undefined, t110881, uint32_t(4)); }), G.GOLD__426}; invoke(t110879, NM(116), SITE(73839), t110880, uint32_t(2)); }); });
(void)({ const Value t110882 = P15_55992; ({ const Value t110883[] = {({ const Value t110884[] = {Value((-44.0)), Value(72.0), Value(44.0), Value(86.0)}; call(G.bx2_415, undefined, t110884, uint32_t(4)); }), G.GOLD__426, Value(0.9)}; invoke(t110882, NM(116), SITE(73840), t110883, uint32_t(3)); }); });
{ double x_55994 = (-40.0);
for (; (x_55994 < 44.0); (void)(x_55994 = (x_55994 + 10.0))) {
(void)({ const Value t110886 = P15_55992; ({ const Value t110887[] = {glue({TX(89), Value(x_55994), TX(6915), Value((x_55994 + 5.0)), TX(150), Value((x_55994 + 10.0)), TX(6916)}), Value(1.0), TX(120), Value(1.0)}; invoke(t110886, NM(117), SITE(73841), t110887, uint32_t(4)); }); });
} }
(void)({ const Value t110888[] = {P15_55992, Value(51.0), Value(60.0), Value(11.0), Value(26.0)}; call(G.lamps_438, undefined, t110888, uint32_t(5)); });
(void)({ const Value t110889 = P15_55992; ({ const Value t110890[] = {Value(0.0), Value(57.0), Value(34.0), Value(17.0)}; invoke(t110889, NM(136), SITE(73842), t110890, uint32_t(4)); }); });
return undefined;
}
// face 12042
Value w8127(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56239 = c[0]; 
if (equal(({ const Value t111751 = get(get(P15_56239, NM(171), SITE(74091)), NM(813), SITE(74092)); truthy(t111751) ? t111751 : TX(718); }), TX(718))) {
(void)({ const Value t111752[] = {P15_56239, G.PATOKA_485, listed({listed({Value(18.0), Value(54.0), listed({Value(21.0), Value(24.0), Value(27.0)})})})}; call(G.livery_478, undefined, t111752, uint32_t(3)); });
}
return undefined;
}
// nose 12760
Value w8177(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56373 = c[0]; 
(void)({ Value t112582 = ({ const Value t112581[] = {listed({Value(48.0), Value(70.0), Value(3.0)}), listed({Value(80.0), Value(72.0), Value(6.0)}), listed({Value(82.0), Value(92.0), Value(8.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_444, undefined, t112581, uint32_t(4)); }); f97(P15_56373, t112582, Value(70.0), Value(92.0), Value(63.0), Value(79.0), 6.0, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t112583 = P15_56373; ({ const Value t112584[] = {TX(143), ({ const Value t112585[] = {listed({Value(79.0), Value(73.0), Value(2.0)}), listed({Value(84.4), Value(74.0), Value(3.0)}), listed({Value(83.6), Value(93.0), Value(4.0)}), listed({Value(80.0), Value(91.0), Value(2.0)})}; call(G.pp_444, undefined, t112585, uint32_t(4)); })}; invoke(t112583, NM(133), SITE(74325), t112584, uint32_t(2)); }); });
Value d_56374 = ({ const Value t112586[] = {Value(72.0), Value(44.0), Value(86.0), Value(48.0), Value(3.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112586, uint32_t(7)); });
(void)({ const Value t112587[] = {P15_56373, d_56374, Value(72.0), Value(86.0)}; call(G.hole_470, undefined, t112587, uint32_t(4)); });
(void)({ const Value t112588[] = {P15_56373, Value(73.0), Value(85.0), Value(2.0), Value(43.0), Value(46.0), TX(152), Value(0.7), Value(1.6)}; call(G.slats_469, undefined, t112588, uint32_t(9)); });
(void)({ const Value t112589 = P15_56373; ({ const Value t112590[] = {({ const Value t112591[] = {Value(66.0), Value(42.0), Value(6.0), Value(4.4)}; call(G.ov3_446, undefined, t112591, uint32_t(4)); }), TX(70)}; invoke(t112589, NM(129), SITE(74326), t112590, uint32_t(2)); }); });
(void)f107(P15_56373, 66.0, 42.0, 3.8);
return undefined;
}
// fit 14671
Value w8326(const Call& c) { (void)c;     Value tube8_56720 = c[0]; 
(void)({ const Value t114506[] = {listed({listed({Value(72.0), Value(150.0), Value(34.0), Value(3.6), Value(3.6)}), listed({Value(72.0), Value(176.0), Value(34.0), Value(3.6), Value(3.6)})}), TX(652), Value(8.0)}; call(tube8_56720, undefined, t114506, uint32_t(3)); });
(void)({ const Value t114507[] = {listed({listed({Value(72.0), Value(176.0), Value(34.0), Value(5.4), Value(5.4)}), listed({Value(72.0), Value(218.0), Value(34.0), Value(5.4), Value(5.4)})}), TX(6926), Value(10.0), Value(1.0), Value(0.2)}; call(tube8_56720, undefined, t114507, uint32_t(5)); });
(void)({ const Value t114508[] = {listed({listed({Value(72.0), Value(218.0), Value(34.0), Value(3.0), Value(3.0)}), listed({Value(70.0), Value(254.0), Value(34.0), Value(3.0), Value(3.0)})}), TX(361), Value(8.0), Value(1.0), Value(0.1)}; call(tube8_56720, undefined, t114508, uint32_t(5)); });
return undefined;
}
// first 16091
Value w8430(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57003 = c[0]; 
(void)({ const Value t116224 = P15_57003; ({ const Value t116225[] = {TX(7243), Value(2.8), TX(152), Value(1.0)}; invoke(t116224, NM(117), SITE(75502), t116225, uint32_t(4)); }); });
(void)({ const Value t116226 = P15_57003; ({ const Value t116227[] = {({ const Value t116228[] = {listed({Value(62.0), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(94.0), Value(150.0)}), listed({Value(74.0), Value(150.0)})}; call(G.pp_444, undefined, t116228, uint32_t(4)); }), TX(119)}; invoke(t116226, NM(129), SITE(75503), t116227, uint32_t(2)); }); });
return undefined;
}
// band2 16273
Value w8458(const Call& c) { (void)c;     Value P15_57060 = c[0]; Value d_57061 = c[1]; Value a2_57062 = c[2]; Value b_57063 = c[3]; Value col_57064 = c[4]; Value q2_57065 = c[5]; 
return ({ const Value t116392 = P15_57060; ({ const Value t116393[] = {d_57061, a2_57062, b_57063, listed({listed({Value(0.0), col_57064, Value(0.0)}), listed({Value(0.5), col_57064, q2_57065}), listed({Value(1.0), col_57064, Value(0.0)})})}; invoke(t116392, NM(127), SITE(75557), t116393, uint32_t(4)); }); });
}
// rear 27572
Value w8817(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58663 = c[0]; 
(void)({ const Value t125999[] = {P15_58663, glue({TX(8892)})}; call(G.draw_786, undefined, t125999, uint32_t(2)); });
(void)({ const Value t126000 = P15_58663; ({ const Value t126001[] = {G.wing_794, TX(128)}; invoke(t126000, NM(129), SITE(79103), t126001, uint32_t(2)); }); });
(void)({ const Value t126002 = P15_58663; ({ const Value t126003[] = {G.wing_794, Value(97.0), Value(106.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(134.0), Value(150.0), Value(160.0)})})})}; invoke(t126002, NM(135), SITE(79104), t126003, uint32_t(4)); }); });
(void)({ const Value t126004[] = {P15_58663, glue({TX(8893)})}; call(G.draw_786, undefined, t126004, uint32_t(2)); });
(void)({ const Value t126005[] = {P15_58663, Value((-13.7)), Value(22.4), Value(48.4)}; call(G.chain_792, undefined, t126005, uint32_t(4)); });
(void)({ const Value t126006[] = {P15_58663, Value(32.0), Value(19.5)}; call(G.tyre2_788, undefined, t126006, uint32_t(3)); });
(void)({ const Value t126007[] = {P15_58663, glue({TX(8894)})}; call(G.draw_786, undefined, t126007, uint32_t(2)); });
(void)({ const Value t126008 = P15_58663; ({ const Value t126009[] = {Value(0.0), Value(69.0), Value(18.0), Value(12.6)}; invoke(t126008, NM(136), SITE(79105), t126009, uint32_t(4)); }); });
return undefined;
}
// draw 29548
Value w8896(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59051 = c[0]; 
(void)({ const Value t128672 = P15_59051; ({ const Value t128673[] = {({ const Value t128674[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t128674, uint32_t(3)); }), Value(3.4), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t128672, NM(117), SITE(80122), t128673, uint32_t(4)); }); });
(void)({ const Value t128675 = P15_59051; ({ const Value t128676[] = {({ const Value t128677[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_805, undefined, t128677, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t128675, NM(117), SITE(80123), t128676, uint32_t(4)); }); });
Value H7_59052 = TX(9464);
(void)({ const Value t128678 = P15_59051; ({ const Value t128679[] = {H7_59052, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t128678, NM(116), SITE(80124), t128679, uint32_t(2)); }); });
(void)({ const Value t128680 = P15_59051; ({ const Value t128681[] = {H7_59052, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(108.0)}), Value(0.6)})})}; invoke(t128680, NM(127), SITE(80125), t128681, uint32_t(4)); }); });
(void)({ const Value t128682 = P15_59051; ({ const Value t128683[] = {H7_59052, Value(0.4), TX(70), Value(0.7)}; invoke(t128682, NM(117), SITE(80126), t128683, uint32_t(4)); }); });
(void)({ const Value t128684 = P15_59051; ({ const Value t128685[] = {({ const Value t128686[] = {Value(0.0), Value((-0.6)), Value(11.0), Value(9.0), Value(2.0)}; call(G.box5_806, undefined, t128686, uint32_t(5)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t128684, NM(117), SITE(80127), t128685, uint32_t(4)); }); });
(void)({ const Value t128687 = P15_59051; ({ const Value t128688[] = {({ const Value t128689[] = {Value(0.0), Value((-0.6)), Value(2.6)}; call(G.ell_805, undefined, t128689, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(37.0)})}; invoke(t128687, NM(116), SITE(80128), t128688, uint32_t(2)); }); });
return undefined;
}
// sp 30443
Value f8949(Value a2_59323, Value w_59324, Value P15_59321) { 
double q2_59325 = ((num(a2_59323) * M_PI) / 180.0); double c2_59326 = std::cos(q2_59325); double s2_59327 = std::sin(q2_59325); Value d_59329 = glue({TX(89), f8950(4.0, 2.4, c2_59326, s2_59327), TX(69), f8950(15.0, 1.5, c2_59326, s2_59327), TX(90), f8950(18.0, 1.6, c2_59326, s2_59327), TX(67), f8950(19.4, 3.8, c2_59326, s2_59327), TX(69), f8950(19.4, (-3.8), c2_59326, s2_59327), TX(90), f8950(18.0, (-1.6), c2_59326, s2_59327), TX(67), f8950(15.0, (-1.5), c2_59326, s2_59327), TX(69), f8950(4.0, (-2.4), c2_59326, s2_59327), TX(91)});
(void)({ const Value t130276 = P15_59321; ({ const Value t130277[] = {d_59329, TX(128)}; invoke(t130276, NM(116), SITE(80738), t130277, uint32_t(2)); }); });
(void)({ const Value t130278 = P15_59321; ({ const Value t130279[] = {d_59329, Value((-19.0)), Value(12.0), listed({listed({Value(0.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(214.0), Value(218.0), Value(220.0)}), Value(0.7)})})}; invoke(t130278, NM(127), SITE(80739), t130279, uint32_t(4)); }); });
(void)({ const Value t130280 = P15_59321; ({ const Value t130281[] = {d_59329, Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t130280, NM(117), SITE(80740), t130281, uint32_t(4)); }); });
(void)({ const Value t130282 = P15_59321; ({ const Value t130283[] = {glue({TX(89), f8950(5.0, 0.0, c2_59326, s2_59327), TX(69), f8950(16.0, 0.0, c2_59326, s2_59327)}), Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.5)}; invoke(t130282, NM(117), SITE(80741), t130283, uint32_t(4)); }); });
return undefined;
}
// draw 34237
Value w9087(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60288 = c[0]; 
(void)({ const Value t137010[] = {P15_60288, Value(2.0), Value(25.0)}; call(G.stalks_751, undefined, t137010, uint32_t(3)); });
Value c2_60289 = listed({Value(36.0), Value(38.0), Value(40.0)});
for (Walk t137011(listed({Value((-1.0)), Value(1.0)})); t137011.next();) { Value k_60291 = t137011.now();
{
(void)({ const Value t137012[] = {P15_60288, listed({listed({Value((num(k_60291) * 6.0)), Value(1.8)}), listed({Value((num(k_60291) * 16.4)), Value(5.0)})}), Value(6.4), Value(5.4), c2_60289}; call(G.spoke2_749, undefined, t137012, uint32_t(5)); });
(void)({ const Value t137013 = P15_60288; ({ const Value t137014[] = {({ const Value t137015[] = {Value((num(k_60291) * 9.6)), Value(2.9), Value(0.9)}; call(G.ov4_741, undefined, t137015, uint32_t(3)); }), TX(70)}; invoke(t137013, NM(116), SITE(83275), t137014, uint32_t(2)); }); });
}
}
(void)({ const Value t137016[] = {P15_60288, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(5.4), c2_60289}; call(G.spoke2_749, undefined, t137016, uint32_t(5)); });
(void)({ const Value t137017 = P15_60288; ({ const Value t137018[] = {({ const Value t137019[] = {Value(0.0), Value((-10.4)), Value(0.9)}; call(G.ov4_741, undefined, t137019, uint32_t(3)); }), TX(70)}; invoke(t137017, NM(116), SITE(83276), t137018, uint32_t(2)); }); });
(void)({ const Value t137020[] = {P15_60288, Value(18.2), Value(3.4), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim_748, undefined, t137020, uint32_t(4)); });
Value h4_60290 = ({ const Value t137021[] = {TX(11055)}; call(G.shut_739, undefined, t137021, uint32_t(1)); });
(void)({ const Value t137022 = P15_60288; ({ const Value t137023[] = {h4_60290, listed({Value(38.0), Value(41.0), Value(43.0)})}; invoke(t137022, NM(116), SITE(83277), t137023, uint32_t(2)); }); });
(void)({ const Value t137024 = P15_60288; ({ const Value t137025[] = {h4_60290, Value((-8.6)), Value(6.4), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t137024, NM(127), SITE(83278), t137025, uint32_t(4)); }); });
(void)({ const Value t137026 = P15_60288; ({ const Value t137027[] = {h4_60290, Value(0.4), TX(70), Value(0.7)}; invoke(t137026, NM(117), SITE(83279), t137027, uint32_t(4)); }); });
(void)({ const Value t137028 = P15_60288; ({ const Value t137029[] = {({ const Value t137030[] = {Value(0.0), Value(0.8), Value(3.3)}; call(G.ov4_741, undefined, t137030, uint32_t(3)); }), TX(70)}; invoke(t137028, NM(116), SITE(83280), t137029, uint32_t(2)); }); });
(void)({ const Value t137031 = P15_60288; ({ const Value t137032[] = {({ const Value t137033[] = {Value(0.0), Value(0.8), Value(3.0)}; call(G.ov4_741, undefined, t137033, uint32_t(3)); }), Value(0.35), listed({Value(188.0), Value(156.0), Value(84.0)}), Value(0.9)}; invoke(t137031, NM(117), SITE(83281), t137032, uint32_t(4)); }); });
return undefined;
}
// draw 35339
Value w9164(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60750 = c[0]; Value L5_60751 = c[1]; Value X_60752 = c[2]; 
const Value t138998 = listOf(({ const Value t138997[] = {P15_60750, L5_60751, X_60752, made(SHAPE(1477), {Value(0.9), Value(0.92), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap_926, undefined, t138997, uint32_t(4)); })); Value x_60753 = element(t138998, 0.0); Value y_60754 = element(t138998, 1.0);
(void)({ const Value t138999[] = {P15_60750, ({ const Value t139000[] = {Value((num(x_60753) * 0.6)), Value(0.0), Value((num(x_60753) * 0.36)), y_60754}; call(G.between_937, undefined, t139000, uint32_t(4)); }), Value(0.0), y_60754, Value(0.07)}; call(G.raise_929, undefined, t138999, uint32_t(5)); });
(void)({ const Value t139001[] = {P15_60750, ({ const Value t139002[] = {Value((num(x_60753) * 0.6)), Value(0.0), Value((num(x_60753) * 0.36)), y_60754}; call(G.two3_935, undefined, t139002, uint32_t(4)); }), Value(0.36)}; call(G.fold_928, undefined, t139001, uint32_t(3)); });
(void)({ const Value t139003[] = {P15_60750, Value((num(x_60753) * 0.3)), Value((num(L5_60751) * 0.36))}; call(G.jets_934, undefined, t139003, uint32_t(3)); });
return undefined;
}
// draw 35364
Value w9168(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60770 = c[0]; Value L5_60771 = c[1]; Value X_60772 = c[2]; 
(void)({ const Value t139038[] = {P15_60770, L5_60771, X_60772, made(SHAPE(1493), {Value(0.86), Value(0.78), Value(8.0), Value(13.0), Value(5.0), Value(0.7), Value(0.46), Value(0.2), Value(14.0)})}; call(G.plain_938, undefined, t139038, uint32_t(4)); });
return undefined;
}
// function 35602
Value w9201(const Call& c) { (void)c;   const Value s2_60947 = c.fn->held_()[0];  Value i_60948 = c[0]; 
return ({ const Value t139431[] = {({ const Value t139432 = s2_60947; ({ const Value t139433[] = {i_60948, add(i_60948, Value(2.0))}; invoke(t139432, NM(74), SITE(83973), t139433, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(83972)), undefined, t139431, uint32_t(2)); });
}
// at19 35623
Value f9209(double i_60971, Value shut3_60965, Value a2_60964, Value n3_60966) { 
return (truthy(shut3_60965) ? element(a2_60964, Jmod(num(add(Value(i_60971), n3_60966)), num(n3_60966))) : element(a2_60964, Jmax(0.0, Jmin((num(n3_60966) - 1.0), i_60971))));
}
// crank3 36621
Value w9306(const Call& c) { (void)c;     Value D11_61374 = c[0]; Value b_61375 = c[1]; Value h4_61376 = c[2]; Value x_61377 = c[3]; Value y_61378 = c[4]; Value t140907 = c[5]; if (t140907.undef()) t140907 = TX(152); Value col_61379 = t140907; Value t140908 = c[6]; if (t140908.undef()) t140908 = TX(70); Value tip2_61380 = t140908; 
(void)({ const Value t140909 = D11_61374; ({ const Value t140910[] = {({ const Value t140911 = D11_61374; ({ const Value t140912[] = {b_61375, h4_61376, Value(2.4)}; invoke(t140911, NM(15), SITE(84709), t140912, uint32_t(3)); }); }), TX(119), Value(1.0), Value(1.0)}; invoke(t140909, NM(116), SITE(84710), t140910, uint32_t(4)); }); });
(void)({ const Value t140913 = D11_61374; ({ const Value t140914[] = {({ const Value t140915 = D11_61374; ({ const Value t140916[] = {b_61375, h4_61376, Value(2.4)}; invoke(t140915, NM(15), SITE(84711), t140916, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.8), Value(1.0)}; invoke(t140913, NM(48), SITE(84712), t140914, uint32_t(5)); }); });
(void)({ const Value t140917 = D11_61374; ({ const Value t140918[] = {listed({listed({b_61375, h4_61376}), listed({add(b_61375, x_61377), add(h4_61376, y_61378)})}), Value(1.8), col_61379, Value(1.0), Value(3.0)}; invoke(t140917, NM(117), SITE(84713), t140918, uint32_t(5)); }); });
(void)({ const Value t140919 = D11_61374; ({ const Value t140920[] = {listed({listed({Value((num(b_61375) - 0.3)), h4_61376}), listed({Value((num(add(b_61375, x_61377)) - 0.3)), add(h4_61376, y_61378)})}), Value(0.3), TX(92), Value(0.3), Value(3.0)}; invoke(t140919, NM(117), SITE(84714), t140920, uint32_t(5)); }); });
(void)({ const Value t140921 = D11_61374; ({ const Value t140922[] = {({ const Value t140923 = D11_61374; ({ const Value t140924[] = {add(b_61375, x_61377), add(h4_61376, y_61378), Value(2.0)}; invoke(t140923, NM(15), SITE(84715), t140924, uint32_t(3)); }); }), tip2_61380, Value(1.0), Value(6.0)}; invoke(t140921, NM(116), SITE(84716), t140922, uint32_t(4)); }); });
(void)({ const Value t140925 = D11_61374; ({ const Value t140926[] = {({ const Value t140927 = D11_61374; ({ const Value t140928[] = {add(b_61375, x_61377), add(h4_61376, y_61378), Value(2.0)}; invoke(t140927, NM(15), SITE(84717), t140928, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.7), Value(6.0)}; invoke(t140925, NM(48), SITE(84718), t140926, uint32_t(5)); }); });
return undefined;
}
// door 37188
Value w9335(const Call& c) { (void)c;     Value D11_61469 = c[0]; Value P15_61470 = c[1]; 
Value K2_61471 = ({ const Value t141563 = D11_61469; ({ const Value t141564[] = {TX(11573)}; invoke(t141563, NM(124), SITE(85016), t141564, uint32_t(1)); }); });
(void)({ const Value t141565 = get(D11_61469, NM(2885), SITE(85017)); ({ const Value t141566[] = {K2_61471, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t141565, NM(116), SITE(85018), t141566, uint32_t(2)); }); });
(void)({ const Value t141567 = get(D11_61469, NM(2885), SITE(85019)); ({ const Value t141568[] = {K2_61471, Value(0.3), TX(70), Value(0.6)}; invoke(t141567, NM(117), SITE(85020), t141568, uint32_t(4)); }); });
(void)({ const Value t141569 = get(D11_61469, NM(2885), SITE(85021)); ({ const Value t141570[] = {({ const Value t141571 = D11_61469; ({ const Value t141572[] = {TX(11574)}; invoke(t141571, NM(124), SITE(85022), t141572, uint32_t(1)); }); }), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t141569, NM(116), SITE(85023), t141570, uint32_t(2)); }); });
(void)({ const Value t141573 = D11_61469; ({ const Value t141574[] = {made(SHAPE(1502), {listed({Value(57.0), Value((-14.0))}), listed({Value(11.0), Value(10.0)}), TX(225), listed({Value(186.0), Value(193.0), Value(197.0)}), Value(0.84), listed({Value(186.0), Value(193.0), Value(197.0)})})}; invoke(t141573, NM(397), SITE(85024), t141574, uint32_t(1)); }); });
(void)({ const Value t141575 = P15_61470; ({ const Value t141576[] = {({ const Value t141577 = D11_61469; ({ const Value t141578[] = {TX(11575), Value(false)}; invoke(t141577, NM(124), SITE(85025), t141578, uint32_t(2)); }); }), Value(0.5), TX(70), Value(0.5)}; invoke(t141575, NM(117), SITE(85026), t141576, uint32_t(4)); }); });
{ Box* u_61473 = box(Value(46.0));
for (bool t141579 = false;; t141579 = true) { if (t141579) { u_61473 = box(u_61473->v); (void)(u_61473->v = add(u_61473->v, Value(4.0)));
 } if (!less(u_61473->v, Value(104.0), 0)) break;
(void)({ const Value t141580 = P15_61470; ({ const Value t141581[] = {({ const Value t141582 = D11_61469; ({ const Value t141583[] = {({ const Value t141586 = ({ const Value t141584 = D11_61469; ({ const Value t141585[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t141584, NM(15), SITE(85027), t141585, uint32_t(3)); }); }); ({ const Value t141587[] = {Value(function(w9336, "", 1, {Value(reinterpret_cast<uint64_t>(u_61473), 0)}, 2))}; invoke(t141586, NM(16), SITE(85028), t141587, uint32_t(1)); }); })}; invoke(t141582, NM(124), SITE(85029), t141583, uint32_t(1)); }); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t141580, NM(116), SITE(85030), t141581, uint32_t(3)); }); });
} }
Value C7_61472 = ({ const Value t141588 = D11_61469; ({ const Value t141589[] = {TX(11576)}; invoke(t141588, NM(124), SITE(85031), t141589, uint32_t(1)); }); });
(void)({ const Value t141590 = P15_61470; ({ const Value t141591[] = {C7_61472, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t141590, NM(116), SITE(85032), t141591, uint32_t(2)); }); });
(void)({ const Value t141592 = P15_61470; ({ const Value t141593[] = {C7_61472, Value((-68.0)), Value((-34.0)), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.6), TX(70), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(117.0), Value(121.0)}), Value(0.4)})})}; invoke(t141592, NM(127), SITE(85033), t141593, uint32_t(4)); }); });
(void)({ const Value t141594 = P15_61470; ({ const Value t141595[] = {C7_61472, Value(0.4), TX(70), Value(0.8)}; invoke(t141594, NM(117), SITE(85034), t141595, uint32_t(4)); }); });
return undefined;
}
// lay 37459
Value w9344(const Call& c) { (void)c;     Value P15_61499 = c[0]; Value Q6_61500 = c[1]; 
Value M7_61501 = Value(array());
{ double i_61502 = 0.0;
for (; (i_61502 < 4.0); (i_61502 = (i_61502 + 1.0))) {
{
const Value t141750 = listOf(element(P15_61499, i_61502)); Value u_61503 = element(t141750, 0.0); Value w_61504 = element(t141750, 1.0); const Value t141751 = listOf(element(Q6_61500, i_61502)); Value x_61505 = element(t141751, 0.0); Value y_61506 = element(t141751, 1.0);
(void)({ const Value t141752 = M7_61501; ({ const Value t141753[] = {listed({u_61503, w_61504, Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(((-num(u_61503)) * num(x_61505))), Value(((-num(w_61504)) * num(x_61505))), x_61505}), listed({Value(0.0), Value(0.0), Value(0.0), u_61503, w_61504, Value(1.0), Value(((-num(u_61503)) * num(y_61506))), Value(((-num(w_61504)) * num(y_61506))), y_61506})}; invoke(t141752, NM(2), SITE(85118), t141753, uint32_t(2)); }); });
}
} }
{ double i_61507 = 0.0;
for (; (i_61507 < 8.0); (i_61507 = (i_61507 + 1.0))) {
{
double p_61508 = i_61507;
{ double j_61510 = (i_61507 + 1.0);
for (; (j_61510 < 8.0); (j_61510 = (j_61510 + 1.0))) {
if (({ double t141758 = std::fabs(num(({ Value t141756 = element(M7_61501, j_61510); element(t141756, i_61507); }))); (t141758 > std::fabs(num(({ Value t141757 = element(M7_61501, p_61508); element(t141757, i_61507); })))); })) {
(void)(p_61508 = j_61510);
}
} }
Value r4_61509 = element(M7_61501, p_61508);
(void)({ double t141760 = p_61508; ({ const Value t141759 = element(M7_61501, i_61507); put(M7_61501, Value(t141760), t141759); t141759; }); });
(void)({ const Value t141761 = r4_61509; put(M7_61501, Value(i_61507), t141761); t141761; });
{ double j_61511 = 0.0;
for (; (j_61511 < 8.0); (j_61511 = (j_61511 + 1.0))) {
if (({ double t141763 = j_61511; !(t141763 == i_61507); })) {
{
double f3_61512 = ({ Value t141765 = ({ Value t141764 = element(M7_61501, j_61511); element(t141764, i_61507); }); (num(t141765) / num(element(r4_61509, i_61507))); });
{ double n3_61513 = i_61507;
for (; (n3_61513 < 9.0); (n3_61513 = (n3_61513 + 1.0))) {
(void)({ const Value t141767 = element(M7_61501, j_61511); const Value t141768 = Value(n3_61513); const Value t141769 = element(t141767, t141768); const double t141770 = (num(t141769) - (f3_61512 * num(element(r4_61509, n3_61513)))); put(t141767, t141768, Value(t141770)); t141770; });
} }
}
}
} }
}
} }
return ({ const Value t141771 = M7_61501; ({ const Value t141772[] = {Value(function(w9345, "", 2, {}, 2))}; invoke(t141771, NM(16), SITE(85119), t141772, uint32_t(1)); }); });
}
// pumpsOf 37600
Value w9362(const Call& c) { Globals& G = *now_; (void)c;     Value type_61599 = c[0]; Value t141924 = c[1]; if (t141924.undef()) t141924 = Value(0.0); Value nth2_61600 = t141924; 
Value p_61601 = ({ const Value t141925[] = {TX(493), type_61599}; call(G.peopleOf_986, undefined, t141925, uint32_t(2)); });
return (truthy(({ const Value t141931 = ({ const Value t141926 = G.THATCH_987; ({ const Value t141927[] = {type_61599}; invoke(t141926, NM(84), SITE(85217), t141927, uint32_t(1)); }); }); truthy(t141931) ? t141931 : ({ const Value t141930 = ({ const Value t141928 = G.REED_988; ({ const Value t141929[] = {type_61599}; invoke(t141928, NM(84), SITE(85218), t141929, uint32_t(1)); }); }); !truthy(t141930) ? t141930 : Value(double(i32(num(nth2_61600)) & i32(1.0))); }); })) ? TX(1102) : ((((equal(p_61601, TX(1319)) || equal(p_61601, TX(1326))) && !equal(type_61599, TX(11587))) && !truthy(double(i32(num(nth2_61600)) & i32(1.0)))) ? TX(179) : TX(557)));
}
// moveTo 38252
Value w9413(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_61719 = c[0]; Value y_61720 = c[1]; 
(void)({ const Value t142102[] = {x_61719, y_61720}; call(G.see_1066, undefined, t142102, uint32_t(2)); });
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = true);
(void)(G.ax_1070 = x_61719);
(void)(G.ay_1071 = y_61720);
(void)({ const Value t142103 = get(G.P_1053, NM(326), SITE(85362)); ({ const Value t142104[] = {self, x_61719, y_61720}; invoke(t142103, NM(516), SITE(85363), t142104, uint32_t(3)); }); });
return undefined;
}
// function 38646
Value w9464(const Call& c) { (void)c;     Value p2_61918 = c[0]; Value q2_61919 = c[1]; 
return Value(({ Value t142445 = get(p2_61918, NM(550), SITE(85592)); (num(t142445) - num(get(q2_61919, NM(550), SITE(85593)))); }));
}
// line10 38673
Value f9474(Value a2_61969, Value b_61970, Value d_61971, Value up6_61972, bool on14_61973_p, Value zb_61932, Value edge7_61946, Value c2_61939, Value PX_61944, Value PY_61945, Value high4_61947, Value dX_61948, Value X0_61950, Value O2_61949) { Box* on14_61973 = box(Value(on14_61973_p)); 
double s2_61975 = (less(b_61970, a2_61969, 1) ? 1.0 : (-1.0));
(void)f9475(a2_61969, zb_61932, edge7_61946, d_61971, c2_61939, on14_61973, PX_61944, PY_61945, high4_61947, up6_61972);
double j_61976 = (less(d_61971, Value(4.0), 1) ? 4.0 : 1.0); double g_61977 = (j_61976 * num(dX_61948)); Value o_61978 = (less(d_61971, Value(4.0), 1) ? Value((std::floor((num(X0_61950) / g_61977)) * g_61977)) : O2_61949);
{ double i_61981 = ((s2_61975 > 0.0) ? (std::floor(((num(a2_61969) - num(o_61978)) / g_61977)) + 1.0) : (std::ceil(((num(a2_61969) - num(o_61978)) / g_61977)) - 1.0));
for (; ((s2_61975 > 0.0) ? less(add(o_61978, Value((i_61981 * g_61977))), b_61970, 0) : less(add(o_61978, Value((i_61981 * g_61977))), b_61970, 1)); (void)(i_61981 = (i_61981 + s2_61975))) {
(void)f9475(add(o_61978, Value((i_61981 * g_61977))), zb_61932, edge7_61946, d_61971, c2_61939, on14_61973, PX_61944, PY_61945, high4_61947, up6_61972);
} }
(void)f9475(b_61970, zb_61932, edge7_61946, d_61971, c2_61939, on14_61973, PX_61944, PY_61945, high4_61947, up6_61972);
return undefined;
}
// function 38840
Value w9497(const Call& c) { (void)c;   const Value c2_62093 = c.fn->held_()[0];   
return ({ const Value t142784 = c2_62093; invoke(t142784, NM(204), SITE(85890), nullptr, uint32_t(0)); });
}
// sunSide 39595
Value w9540(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62276 = c[0]; 
return ({ const Value t142972[] = {Value(std::sin(({ Value t142975 = get(get(get(K2_62276, NM(602), SITE(86011)), NM(575), SITE(86012)), NM(608), SITE(86013)); (num(t142975) - (num(({ const Value t142973 = get(K2_62276, NM(500), SITE(86014)); ({ const Value t142974[] = {get(K2_62276, NM(103), SITE(86015))}; invoke(t142973, NM(694), SITE(86016), t142974, uint32_t(1)); }); })) - (M_PI / 2.0))); })))}; call(G.sunLean_1152, undefined, t142972, uint32_t(1)); });
}
// pen 40460
Value w9579(const Call& c) { (void)c;     Value K2_62456 = c[0]; Value x_62457 = c[1]; Value y_62458 = c[2]; Value m3_62459 = c[3]; Value ink2_62460 = c[4]; Value t143296 = c[5]; if (t143296.undef()) t143296 = Value(1.0); Value dir_62461 = t143296; 
const Value t143297 = K2_62456; needObject(t143297); Value c2_62462 = get(t143297, NM(186), SITE(86311)); Value X_62463 = Value(function(w9580, "X", 1, {x_62457, m3_62459, dir_62461}, 2)); Value Y_62464 = Value(function(w9581, "Y", 1, {y_62458, m3_62459}, 2));
return made(SHAPE(1519), {X_62463, Y_62464, Value(function(w9582, "area", 2, {c2_62462, X_62463, Y_62464, ink2_62460, x_62457, m3_62459, dir_62461, y_62458}, 0)), Value(function(w9584, "lines", 3, {c2_62462, X_62463, Y_62464, x_62457, m3_62459, dir_62461, y_62458}, 0)), Value(function(w9586, "box", 6, {}, 0))});
}
// cross2 41098
Value w9635(const Call& c) { (void)c;     Value P15_62863 = c[0]; Value a2_62864 = c[1]; Value b_62865 = c[2]; Value t144268 = c[3]; if (t144268.undef()) t144268 = Value(2.6); Value h4_62866 = t144268; 
return ({ const Value t144269 = P15_62863; ({ const Value t144270[] = {listed({listed({listed({a2_62864, Value((num(b_62865) - 0.4))}), listed({a2_62864, add(b_62865, h4_62866)})}), listed({listed({Value((num(a2_62864) - (num(h4_62866) * 0.3))), add(b_62865, Value((num(h4_62866) * 0.64)))}), listed({add(a2_62864, Value((num(h4_62866) * 0.3))), add(b_62865, Value((num(h4_62866) * 0.64)))})})}), listed({Value(92.0), Value(88.0), Value(78.0)}), Value(Jmax(1.0, (0.22 * num(get(P15_62863, NM(302), SITE(86972))))))}; invoke(t144269, NM(210), SITE(86973), t144270, uint32_t(3)); }); });
}
// function 41110
Value w9640(const Call& c) { (void)c;   const Value u_62883 = c.fn->held_()[0]; const Value w_62881 = c.fn->held_()[1]; const Value b_62880 = c.fn->held_()[2]; const double k_62885 = num(c.fn->held_()[3]);  const Value t144294 = listOf(c[0]); Value x_62888 = element(t144294, 0.0); Value y_62889 = element(t144294, 1.0); 
return listed({add(u_62883, Value((num(x_62888) * num(w_62881)))), add(b_62880, Value(((num(y_62889) * k_62885) * 1.5)))});
}
// bandsOf 42146
Value w9742(const Call& c) { Globals& G = *now_; (void)c;     Value w_63383 = c[0]; Value s2_63384 = c[1]; 
return ({ const Value t145680 = ({ Value t145679 = G.BANDS_1309; element(t145679, ({ const Value t145678[] = {w_63383, s2_63384}; call(G.peopleAt_991, undefined, t145678, uint32_t(2)); })); }); truthy(t145680) ? t145680 : get(G.BANDS_1309, NM(2917), SITE(87833)); });
}
// face7 42348
Value f9789(double q2_63564, Value fill_63565, Value c2_63554, Value l_63552) { 
(void)({ const Value t146131 = c2_63554; invoke(t146131, NM(119), SITE(88123), nullptr, uint32_t(0)); });
(void)({ const Value t146132 = l_63552; ({ const Value t146133[] = {Value(function(w9790, "", 2, {c2_63554, Value(q2_63564)}, 2))}; invoke(t146132, NM(21), SITE(88124), t146133, uint32_t(1)); }); });
(void)({ const Value t146134 = c2_63554; invoke(t146134, NM(277), SITE(88125), nullptr, uint32_t(0)); });
(void)({ const Value t146135 = fill_63565; set(c2_63554, NM(27), t146135, SITE(88126)); t146135; });
(void)({ const Value t146136 = c2_63554; invoke(t146136, NM(204), SITE(88127), nullptr, uint32_t(0)); });
return undefined;
}
// green5 43123
double f9863(Value a3_63952, double h4_63920, Value i_63917, Value K2_63916, Value P15_63919, double peak3_63922, double W9_63921) { Globals& G = *now_; 
return ({ double t147223 = f9857(a3_63952, K2_63916, i_63917, P15_63919); (t147223 + ({ double t147222 = f9862(a3_63952, peak3_63922, W9_63921, h4_63920, i_63917, K2_63916, P15_63919); Jmin(t147222, ({ double t147221 = (h4_63920 * (0.38 + (0.15 * num(({ const Value t147218[] = {get(i_63917, NM(492), SITE(88820)), Value(11.0), Value((num(a3_63952) / 52.0))}; call(G.noise_269, undefined, t147218, uint32_t(3)); }))))); (t147221 + ({ double t147220 = (34.0 * num(({ const Value t147219[] = {get(i_63917, NM(492), SITE(88821)), Value(12.0), Value((num(a3_63952) / 13.0))}; call(G.noise_269, undefined, t147219, uint32_t(3)); }))); (t147220 * Jmin(1.0, (f9862(a3_63952, peak3_63922, W9_63921, h4_63920, i_63917, K2_63916, P15_63919) / 60.0))); })); })); })); });
}
Value w9863(const Call& c) { (void)c; const double h4_63920 = num(c.fn->held_()[0]); const Value i_63917 = c.fn->held_()[1]; const Value K2_63916 = c.fn->held_()[2]; const Value P15_63919 = c.fn->held_()[3]; const double peak3_63922 = num(c.fn->held_()[4]); const double W9_63921 = num(c.fn->held_()[5]); return Value(f9863(c[0], h4_63920, i_63917, K2_63916, P15_63919, peak3_63922, W9_63921)); }
// function 43182
Value w9876(const Call& c) { (void)c;   const Value z_64001 = c.fn->held_()[0]; const double z2_64003 = num(c.fn->held_()[1]); const Value i_63996 = c.fn->held_()[2]; const double up6_64002 = num(c.fn->held_()[3]); const Value K2_63995 = c.fn->held_()[4]; const double w_64004 = num(c.fn->held_()[5]);  Value e_64010 = c[0]; 
return f9875((num(e_64010) / 12.0), z_64001, z2_64003, i_63996, up6_64002, K2_63995, w_64004);
}
// css_ 43447
Value w9898(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64160 = c[0]; Value a2_64161 = c[1]; 
return ({ const Value t147709 = K2_64160; ({ const Value t147710[] = {({ const Value t147711[] = {K2_64160, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((num(a2_64161) * num(({ const Value t147712 = get(K2_64160, NM(207), SITE(89152)); ({ const Value t147713[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t147712, NM(220), SITE(89153), t147713, uint32_t(4)); }); }))))}; call(G.lamp2_1347, undefined, t147711, uint32_t(3)); })}; invoke(t147709, NM(555), SITE(89154), t147710, uint32_t(1)); }); });
}
// function 47267
Value w10153(const Call& c) { (void)c;   const Value a2_65834 = c.fn->held_()[0]; const Value w_65835 = c.fn->held_()[1]; const Value b_65838 = c.fn->held_()[2]; const Value h4_65839 = c.fn->held_()[3];  Value __65840 = c[0]; Value e_65841 = c[1]; 
return listed({add(a2_65834, Value(((num(w_65835) * num(add(e_65841, Value(0.5)))) / 9.0))), add(b_65838, Value(({ double t152497 = (num(h4_65839) * (0.62 + (0.38 * std::sin(((M_PI * num(add(e_65841, Value(0.5)))) / 9.0))))); (t152497 * (truthy(double(i32(num(e_65841)) & i32(1.0))) ? 1.0 : 0.8)); })))});
}
// reedstacks 47619
Value w10183(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66041 = c[0]; Value q2_66042 = c[1]; Value T6_66043 = c[2]; 
Value P15_66044 = f477(K2_66041, T6_66043, undefined);
{ double e_66045 = 0.0;
for (; (e_66045 < 6.0); (e_66045 = (e_66045 + 1.0))) {
{
double a2_66046 = ((e_66045 - 2.5) * 2.2);
(void)({ const Value t153039 = P15_66044; ({ const Value t153040[] = {listed({listed({Value((a2_66046 - 0.9)), Value(0.0)}), listed({Value((a2_66046 - 0.16)), Value(2.2)}), listed({Value((a2_66046 - 0.3)), Value(2.8)}), listed({Value((a2_66046 + 0.3)), Value(2.8)}), listed({Value((a2_66046 + 0.16)), Value(2.2)}), listed({Value((a2_66046 + 0.9)), Value(0.0)})}), ({ Value t153041 = listed({listed({Value(188.0), Value(166.0), Value(112.0)}), listed({Value(172.0), Value(150.0), Value(100.0)})}); element(t153041, double(i32(e_66045) & i32(1.0))); })}; invoke(t153039, NM(562), SITE(92635), t153040, uint32_t(2)); }); });
(void)({ const Value t153042 = P15_66044; ({ const Value t153043[] = {listed({listed({listed({Value((a2_66046 - 0.2)), Value(2.1)}), listed({Value((a2_66046 + 0.2)), Value(2.1)})}), listed({listed({Value((a2_66046 - 0.5)), Value(0.1)}), listed({Value((a2_66046 - 0.1)), Value(2.0)})}), listed({listed({Value((a2_66046 + 0.5)), Value(0.1)}), listed({Value((a2_66046 + 0.1)), Value(2.0)})})}), get(P15_66044, NM(190), SITE(92636)), Value(0.7)}; invoke(t153042, NM(210), SITE(92637), t153043, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t153045 = less(get(K2_66041, NM(294), SITE(92638)), Value(0.5), 1); !t153045 ? Value(t153045) : ({ const Value t153044[] = {K2_66041}; call(G.out_1443, undefined, t153044, uint32_t(1)); }); }))) {
(void)({ const Value t153046[] = {K2_66041, q2_66042, Value(8.0), made(SHAPE(1590), {TX(1076), Value(3.0), TX(11764), Value((-1.0))})}; call(G.one5_1445, undefined, t153046, uint32_t(4)); });
}
return undefined;
}
// terrace 48048
Value w10220(const Call& c) { Globals& G = *now_; (void)c;     Value sd_66286 = c[0]; Value X_66287 = c[1]; 
return ({ const Value t153801[] = {({ const Value t153802[] = {sd_66286, Value(1470.0), Value((num(X_66287) / 520.0))}; call(G.noise_269, undefined, t153802, uint32_t(3)); }), Value(0.2), Value(0.34)}; call(G.ease_267, undefined, t153801, uint32_t(3)); });
}
// honk 50666
Value w10353(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_66652 = c[0]; Value how_66653 = c[1]; Value why_66654 = c[2]; 
Value c2_66655 = ({ const Value t154374[] = {o_66652}; call(G.classOf_1615, undefined, t154374, uint32_t(1)); });
if (truthy(({ const Value t154375 = G.SILENT_1614; ({ const Value t154376[] = {get(o_66652, NM(152), SITE(93403))}; invoke(t154375, NM(84), SITE(93404), t154376, uint32_t(1)); }); }))) {
return Value(false);
}
Value own9_66656 = ({ const Value t154380 = ({ Value t154378; t154378 = ({ const Value t154379 = get(get(self, NM(1253), SITE(93405)), NM(1665), SITE(93406)); if (t154379.none()) goto L154377; element(t154379, c2_66655); }); L154377: t154378; }); truthy(t154380) ? t154380 : element(G.SETS_1612, c2_66655); });
Value name_66657 = element(own9_66656, ({ Value t154381 = get(o_66652, NM(80), SITE(93407)); Jmod(num(t154381), num(lengthOf(own9_66656, SITE(93408)))); }));
if (({ Value t154382 = name_66657; equal(t154382, get(self, NM(1286), SITE(93409))); })) {
(void)(name_66657 = element(own9_66656, ({ Value t154383 = add(get(o_66652, NM(80), SITE(93410)), Value(1.0)); Jmod(num(t154383), num(lengthOf(own9_66656, SITE(93411)))); })));
}
if (({ Value t154384 = name_66657; equal(t154384, get(self, NM(1286), SITE(93412))); })) {
return Value(false);
}
if (truthy(({ const Value t154388 = ({ const bool t154387 = (equal(c2_66655, TX(766)) && equal(how_66653, Value(G.LONG2_1620))); !t154387 ? Value(t154387) : ({ const Value t154385 = own9_66656; ({ const Value t154386[] = {TX(11808)}; invoke(t154385, NM(443), SITE(93413), t154386, uint32_t(1)); }); }); }); !truthy(t154388) ? t154388 : Value(!equal(get(self, NM(1286), SITE(93414)), TX(11808))); }))) {
(void)(name_66657 = TX(11808));
}
(void)({ const Value t154389 = name_66657; set(self, NM(1286), t154389, SITE(93415)); t154389; });
(void)({ Value t154392 = get(self, NM(1972), SITE(93417)); ({ const Value t154391 = add(({ const Value t154390 = element(get(self, NM(1972), SITE(93416)), why_66654); truthy(t154390) ? t154390 : Value(0.0); }), Value(1.0)); put(t154392, why_66654, t154391); t154391; }); });
(void)({ const Value t154393 = get(self, NM(790), SITE(93418)); ({ const Value t154394[] = {made(SHAPE(1610), {TX(751), ({ Value t154395 = G.number_1610; element(t154395, name_66657); }), name_66657, how_66653, Value(({ Value t154396 = get(o_66652, NM(103), SITE(93419)); (num(t154396) - num(get(get(self, NM(790), SITE(93420)), NM(103), SITE(93421)))); })), ({ const Value t154397 = self; ({ const Value t154398[] = {o_66652}; invoke(t154397, NM(271), SITE(93422), t154398, uint32_t(1)); }); }), Value(({ Value t154399 = get(o_66652, NM(296), SITE(93423)); (num(t154399) * num(get(o_66652, NM(370), SITE(93424)))); })), why_66654}), Value(true)}; invoke(t154393, NM(2), SITE(93425), t154394, uint32_t(2)); }); });
return Value(true);
}
// function 51520
Value w10413(const Call& c) { (void)c;   const Value s2_66902 = c.fn->held_()[0];  Value o_66926 = c[0]; 
return Value(({ Value t155162 = get(o_66926, NM(103), SITE(94236)); less(t155162, add(s2_66902, Value(200.0)), 1); }));
}
// room 54088
Value w10632(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68218 = c[0]; 
return ({ double t158686 = (0.8 + (3.0 * Jmax(0.0, (-num(get(get(self, NM(790), SITE(97900)), NM(296), SITE(97901))))))); add(Value(t158686), ({ const Value t158680 = self; ({ const Value t158681[] = {o_68218, ({ const Value t158682[] = {Value(({ Value t158685 = ({ const Value t158683 = self; ({ const Value t158684[] = {o_68218}; invoke(t158683, NM(1320), SITE(97902), t158684, uint32_t(1)); }); }); (num(t158685) - num(get(o_68218, NM(81), SITE(97903)))); })), Value(0.0), Value(0.8)}; call(G.clamp4_264, undefined, t158682, uint32_t(3)); })}; invoke(t158680, NM(617), SITE(97904), t158681, uint32_t(2)); }); })); });
}
// usual 54242
Value w10645(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_68244 = c[0]; 
Value R6_68245 = ({ Value t158772 = get(get(get(self, NM(4), SITE(97965)), NM(104), SITE(97966)), NM(675), SITE(97967)); element(t158772, get(p_68244, NM(650), SITE(97968))); }); Value v_68246 = (truthy(get(p_68244, NM(487), SITE(97978))) ? get(get(get(self, NM(790), SITE(97969)), NM(1110), SITE(97970)), NM(487), SITE(97971)) : (truthy(({ const Value t158775 = get(R6_68245, NM(746), SITE(97976)); !truthy(t158775) ? t158775 : Value(!equal(get(p_68244, NM(695), SITE(97977)), TX(621))); })) ? get(R6_68245, NM(746), SITE(97972)) : ({ const Value t158774 = ({ Value t158773 = get(get(self, NM(790), SITE(97973)), NM(1110), SITE(97974)); element(t158773, get(p_68244, NM(695), SITE(97975))); }); truthy(t158774) ? t158774 : Value(25.0); })));
return Value(({ double t158780 = (num(v_68246) * (truthy(get(p_68244, NM(733), SITE(97980))) ? Jmin(1.0, (((num(get(p_68244, NM(733), SITE(97979))) / 3.6) * 1.04) / num(v_68246))) : 1.0)); (t158780 * (1.0 - num(({ const Value t158779 = ({ Value t158777; t158777 = ({ const Value t158778 = get(get(self, NM(4), SITE(97981)), NM(693), SITE(97982)); if (t158778.none()) goto L158776; get(t158778, NM(746), SITE(97983)); }); L158776: t158777; }); truthy(t158779) ? t158779 : Value(0.0); })))); }));
}
// function 56312
Value w10812(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_68975 = num(c.fn->held_()[0]); const Value someLane_68989 = c.fn->held_()[1]; const Value on14_69001 = c.fn->held_()[2]; const Value j_68971 = c.fn->held_()[3]; const Value line10_68982 = c.fn->held_()[4]; const double wide4_69096 = num(c.fn->held_()[5]); const Value w_68973 = c.fn->held_()[6]; const Value free4_68983 = c.fn->held_()[7]; const Value N8_68976 = c.fn->held_()[8]; const Value out10_68972 = c.fn->held_()[9];  Value h4_69155 = c[0]; 
double X0_69156 = (S03_68975 + ({ Value t161474 = ({ const Value t161473[] = {Value(0.0)}; call(h4_69155, undefined, t161473, uint32_t(1)); }); (num(t161474) * G.CELL6_1813); })); double l_69157 = (9.0 + (30.0 * Jpow(num(({ const Value t161475[] = {Value(1.0)}; call(h4_69155, undefined, t161475, uint32_t(1)); })), 1.3))); double c2_69158 = f10793(Value(X0_69156), ({ const Value t161476[] = {Value(2.0)}; call(h4_69155, undefined, t161476, uint32_t(1)); }), w_68973); double o0_69159 = (c2_69158 + (less(({ const Value t161480[] = {Value(3.0)}; call(h4_69155, undefined, t161480, uint32_t(1)); }), Value(0.5), 0) ? 1.78 : ({ double t161479 = (less(({ const Value t161477[] = {Value(4.0)}; call(h4_69155, undefined, t161477, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t161479 * (1.0 + (0.25 * num(({ const Value t161478[] = {Value(5.0)}; call(h4_69155, undefined, t161478, uint32_t(1)); }))))); })));
if (!truthy(f10800(Value(X0_69156), Value((X0_69156 + l_69157)), free4_68983, N8_68976))) {
return undefined;
}
Value p_69160 = Value(array());
double o_69161 = o0_69159;
{ double s2_69162 = 0.0;
for (; (s2_69162 <= l_69157); (void)(s2_69162 = ({ double t161486 = s2_69162; (t161486 + (1.6 + (1.4 * num(({ const Value t161481 = self; ({ const Value t161482[] = {Value(202.0), ({ double t161483 = (num(j_68971) * 8.0); add(Value(t161483), lengthOf(p_69160, SITE(100841))); }), ({ const Value t161484[] = {Value((num(({ const Value t161485[] = {Value(6.0)}; call(h4_69155, undefined, t161485, uint32_t(1)); })) * 999.0))}; call(G.floor_1820, undefined, t161484, uint32_t(1)); })}; invoke(t161481, NM(140), SITE(100842), t161482, uint32_t(3)); }); }))))); }))) {
{
(void)({ const Value t161488 = p_69160; ({ const Value t161489[] = {listed({Value((X0_69156 + s2_69162)), Value(o_69161)})}; invoke(t161488, NM(2), SITE(100843), t161489, uint32_t(1)); }); });
(void)(o_69161 = (o0_69159 + ({ double t161496 = (num(({ const Value t161490 = self; ({ const Value t161491[] = {Value(203.0), ({ double t161492 = (num(j_68971) * 8.0); add(Value(t161492), lengthOf(p_69160, SITE(100844))); }), ({ const Value t161493[] = {Value((num(({ const Value t161494[] = {Value(6.0)}; call(h4_69155, undefined, t161494, uint32_t(1)); })) * 999.0))}; call(G.floor_1820, undefined, t161493, uint32_t(1)); })}; invoke(t161490, NM(140), SITE(100845), t161491, uint32_t(3)); }); })) - 0.5); (t161496 * (less(({ const Value t161495[] = {Value(3.0)}; call(h4_69155, undefined, t161495, uint32_t(1)); }), Value(0.5), 0) ? 0.1 : 0.34)); })));
}
} }
(void)f10784(p_69160, Value(wide4_69096), Value(0.5), undefined, out10_68972);
return undefined;
}
// function 56465
Value w10837(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_69337 = c[0]; Value u_69338 = c[1]; 
return (less(u_69338, Value(0.6), 0) ? Value(0.0) : ({ const Value t161767 = ({ const Value t161765 = self; ({ const Value t161766[] = {X_69337, Value((-1.0)), Value(0.0)}; invoke(t161765, NM(776), SITE(100915), t161766, uint32_t(3)); }); }); !t161767.none() ? t161767 : Value(0.0); }));
}
// squeeze 56655
Value w10909(const Call& c) { Globals& G = *now_; (void)c;     Value t_69482 = c[0]; 
double u_69483 = (0.5 + (0.5 * num(({ const Value t162017[] = {Value((num(t_69482) * 2.6))}; call(G.sin3_1842, undefined, t162017, uint32_t(1)); }))));
return made(SHAPE(1714), {listed({Value(0.16), Value((-0.3))}), listed({Value((0.3 + (0.14 * u_69483))), Value((-0.26))}), Value((0.08 * num(({ const Value t162018[] = {Value((num(t_69482) * 5.0))}; call(G.sin3_1842, undefined, t162018, uint32_t(1)); })))), Value((0.03 * num(({ const Value t162019[] = {Value((num(t_69482) * 2.6))}; call(G.sin3_1842, undefined, t162019, uint32_t(1)); }))))});
}
// back 56769
Value w10983(const Call& c) { (void)c;     Value t_69564 = c[0]; 
return made(SHAPE(1737), {Value((-0.12)), Value(0.88), listed({Value(0.26), Value((-0.06))}), listed({Value(0.24), Value((-0.12))}), listed({listed({Value(0.12), Value(0.0)}), listed({Value((-0.22)), Value(0.0)})}), Value((-0.04))});
}
// lat 61085
Value w11105(const Call& c) { Globals& G = *now_; (void)c;     Value d_70090 = c[0]; Value u_70091 = c[1]; 
return Value(({ double t163125 = ({ Value t163121 = ({ const Value t163119[] = {d_70090}; call(G.slip_1485, undefined, t163119, uint32_t(1)); }); (num(t163121) * num(({ const Value t163120[] = {u_70091, get(G.STOP_1480, NM(442), SITE(101573))}; call(G.min6_1995, undefined, t163120, uint32_t(2)); }))); }); (t163125 + ({ Value t163124 = ({ const Value t163122[] = {Value(0.0), Value((num(u_70091) - num(get(G.STOP_1480, NM(442), SITE(101574)))))}; call(G.max6_1996, undefined, t163122, uint32_t(2)); }); (num(t163124) * num(({ const Value t163123[] = {d_70090}; call(G.beside2_2007, undefined, t163123, uint32_t(1)); }))); })); }));
}
// function 61424
Value w11158(const Call& c) { Globals& G = *now_; (void)c;     Value u_70234 = c[0]; 
return made(SHAPE(274), {({ Value t163439 = get(u_70234, NM(7), SITE(101855)); add(t163439, Value((num(get(u_70234, NM(4), SITE(101856))) / 2.0))); }), get(G.IN_2056, NM(158), SITE(101857)), get(u_70234, NM(152), SITE(101858))});
}
// on14 63123
Value f11278(Value g_70761) { 
(void)({ const bool t165606 = true; set(g_70761, NM(1135), Value(t165606), SITE(103438)); t165606; });
(void)({ const bool t165609 = ({ const bool t165608 = ({ const bool t165607 = false; set(g_70761, NM(172), Value(t165607), SITE(103439)); t165607; }); set(g_70761, NM(1390), Value(t165608), SITE(103440)); t165608; }); set(g_70761, NM(761), Value(t165609), SITE(103441)); t165609; });
return undefined;
}
// function 66289
Value w11346(const Call& c) { (void)c;   const Value S44_71028 = c.fn->held_()[0]; const Value eat_71035 = c.fn->held_()[1];  Value a2_71044 = c[0]; 
const Value t166467 = listOf((truthy(({ const Value t166465 = S44_71028; ({ const Value t166466[] = {Value(0.32)}; invoke(t166465, NM(124), SITE(104093), t166466, uint32_t(1)); }); })) ? listed({TX(1464)}) : (truthy(({ const Value t166463 = S44_71028; ({ const Value t166464[] = {Value(0.15)}; invoke(t166463, NM(124), SITE(104092), t166464, uint32_t(1)); }); })) ? listed({TX(1320)}) : ({ const Value t166461 = S44_71028; ({ const Value t166462[] = {eat_71035}; invoke(t166461, NM(1128), SITE(104091), t166462, uint32_t(1)); }); })))); Value p_71045 = element(t166467, 0.0); Value h4_71046 = element(t166467, 1.0); Value c2_71047 = element(t166467, 2.0);
return ({ const Value t166468 = a2_71044; ({ const Value t166469[] = {p_71045, ({ const Value t166470 = S44_71028; ({ const Value t166471[] = {Value(4.0), Value(9.0)}; invoke(t166470, NM(126), SITE(104094), t166471, uint32_t(2)); }); }), made(SHAPE(184), {h4_71046, c2_71047})}; invoke(t166468, NM(1131), SITE(104095), t166469, uint32_t(3)); }); });
}
// group4 66935
Value w11354(const Call& c) { (void)c;     Value S44_71056 = c[0]; Value who3_71057 = c[1]; Value n3_71058 = c[2]; Value t166485 = c[3]; if (t166485.undef()) t166485 = TX(13); Value from4_71059 = t166485; Value t166486 = c[4]; if (t166486.undef()) t166486 = Value(1.0); Value gap3_71060 = t166486; 
return ({ const Value t166487 = global(NM(122), SITE(104119)); ({ const Value t166488[] = {made(SHAPE(6), {n3_71058}), Value(function(w11355, "", 2, {S44_71056, who3_71057, from4_71059, gap3_71060}, 2))}; invoke(t166487, NM(123), SITE(104120), t166488, uint32_t(2)); }); });
}
// function 69537
Value w11474(const Call& c) { (void)c;   const Value R6_71430 = c.fn->held_()[0];   
return Value(less(get(R6_71430, NM(137), SITE(105773)), Value(0.05), 0));
}
// Y 70531
double f11633(Value v_71943, Value y_71935, Value m3_71936) { 
return (num(y_71935) - (num(v_71943) * num(m3_71936)));
}
Value w11633(const Call& c) { (void)c; const Value y_71935 = c.fn->held_()[0]; const Value m3_71936 = c.fn->held_()[1]; return Value(f11633(c[0], y_71935, m3_71936)); }
// disc 70562
Value w11637(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_71938 = c.fn->held_()[0]; const Value X_71940 = c.fn->held_()[1]; const Value Y_71941 = c.fn->held_()[2]; const Value m3_71936 = c.fn->held_()[3]; const Value line10_71937 = c.fn->held_()[4]; const Value x_71934 = c.fn->held_()[5]; const Value d_71939 = c.fn->held_()[6]; const Value y_71935 = c.fn->held_()[7];  Value u_71956 = c[0]; Value v_71957 = c[1]; Value r4_71958 = c[2]; Value col_71959 = c[3]; Value t170350 = c[4]; if (t170350.undef()) t170350 = Value(true); Value ink2_71960 = t170350; 
(void)({ const Value t170351 = c2_71938; invoke(t170351, NM(119), SITE(107223), nullptr, uint32_t(0)); });
(void)({ const Value t170352 = c2_71938; ({ const Value t170353[] = {f11632(u_71956, x_71934, m3_71936, d_71939), Value(f11633(v_71957, y_71935, m3_71936)), Value((num(r4_71958) * num(m3_71936))), Value(0.0), Value(G.TAU20_2193)}; invoke(t170352, NM(275), SITE(107224), t170353, uint32_t(5)); }); });
(void)({ const Value t170354 = col_71959; set(c2_71938, NM(27), t170354, SITE(107225)); t170354; });
(void)({ const Value t170355 = c2_71938; invoke(t170355, NM(204), SITE(107226), nullptr, uint32_t(0)); });
if (truthy(ink2_71960)) {
{
(void)({ const Value t170356 = line10_71937; set(c2_71938, NM(289), t170356, SITE(107227)); t170356; });
(void)({ const double t170357 = 0.8; set(c2_71938, NM(290), Value(t170357), SITE(107228)); t170357; });
(void)({ const Value t170358 = c2_71938; invoke(t170358, NM(291), SITE(107229), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// draw 71082
Value w11714(const Call& c) { (void)c;   const Value K2_72530 = c.fn->held_()[0]; const Value g_72531 = c.fn->held_()[1];   
return f1922(K2_72530, g_72531);
}
// basket 72573
Value w11781(const Call& c) { Globals& G = *now_; (void)c;      
return G.basket_2454;
}
// bottles 72575
Value w11783(const Call& c) { Globals& G = *now_; (void)c;      
return G.bottles_2436;
}
// silencer 72616
Value w11824(const Call& c) { Globals& G = *now_; (void)c;      
return G.silencer_2429;
}
// rise 74130
Value w11934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73586 = c[0]; Value now4_73587 = c[1]; 
if (!truthy(get(q2_73586, NM(129), SITE(108893)))) {
return Value(0.0);
}
if (({ Value t173327 = get(q2_73586, NM(3164), SITE(108894)); equal(t173327, get(q2_73586, NM(655), SITE(108895))); })) {
return ({ const Value t173328[] = {Value(({ double t173330 = ({ Value t173329 = get(self, NM(502), SITE(108896)); (num(t173329) - num(get(q2_73586, NM(123), SITE(108897)))); }); (t173330 / num(get(get(q2_73586, NM(1057), SITE(108898)), NM(597), SITE(108899)))); }))}; call(G.clamp4_264, undefined, t173328, uint32_t(1)); });
}
Value to2_73588 = (({ Value t173336 = get(q2_73586, NM(3164), SITE(108905)); less(t173336, Value(G.FORMS3_2331), 1); }) ? ({ const Value t173331[] = {get(q2_73586, NM(456), SITE(108900))}; call(G.clamp4_264, undefined, t173331, uint32_t(1)); }) : ({ const Value t173332[] = {Value(({ double t173335 = ({ Value t173333 = get(q2_73586, NM(428), SITE(108901)); (num(t173333) - num(get(q2_73586, NM(655), SITE(108902)))); }); (t173335 / ({ Value t173334 = get(q2_73586, NM(3164), SITE(108903)); (num(t173334) - num(get(q2_73586, NM(655), SITE(108904)))); })); }))}; call(G.clamp4_264, undefined, t173332, uint32_t(1)); }));
return (truthy(now4_73587) ? to2_73588 : Value(Jmin(num(to2_73588), num(({ Value t173339 = get(q2_73586, NM(125), SITE(108906)); add(t173339, Value((num(({ const Value t173337[] = {Value(({ Value t173338 = get(self, NM(502), SITE(108907)); (num(t173338) - num(get(q2_73586, NM(3166), SITE(108908)))); })), Value(0.0), Value(3.0)}; call(G.clamp4_264, undefined, t173337, uint32_t(3)); })) * 0.12))); })))));
}
// herd 76744
Value w12105(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_74511 = c[0]; 
return ({ const Value t176426 = get(self, NM(110), SITE(111615)); ({ const Value t176427[] = {o_74511}; invoke(t176426, NM(1570), SITE(111616), t176427, uint32_t(1)); }); });
}
// l 77588
Value w12164(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_75323 = c[0]; Value s2_75324 = c[1]; Value w_75325 = c[2]; 
Value x_75326 = get(self, NM(7), SITE(112768));
(void)({ const Value t177798 = x_75326; invoke(t177798, NM(119), SITE(112769), nullptr, uint32_t(0)); });
(void)({ const Value t177799 = q2_75323; ({ const Value t177800[] = {Value(function(w12165, "", 2, {x_75326}, 2))}; invoke(t177799, NM(21), SITE(112770), t177800, uint32_t(1)); }); });
(void)({ const Value t177801 = self; ({ const Value t177802[] = {s2_75324, w_75325}; invoke(t177801, NM(190), SITE(112771), t177802, uint32_t(2)); }); });
return undefined;
}
// gears 78324
Value w12254(const Call& c) { Globals& G = *now_; (void)c;     Value p_75662 = c[0]; 
(void)({ const Value t178766 = p_75662; ({ const Value t178767[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.0)})}), G.STEEL4_2406, Value(0.02)}; invoke(t178766, NM(570), SITE(113317), t178767, uint32_t(3)); }); });
(void)({ const Value t178768 = listed({listed({Value((-0.09)), Value(0.035)}), listed({Value((-0.05)), Value(0.05)}), listed({Value((-0.01)), Value(0.06)}), listed({Value(0.03), Value(0.045)}), listed({Value(0.07), Value(0.055)})}); ({ const Value t178769[] = {Value(function(w12255, "", 1, {p_75662}, 2))}; invoke(t178768, NM(21), SITE(113318), t178769, uint32_t(1)); }); });
return undefined;
}
// lift 78345
Value w12261(const Call& c) { (void)c;      
return undefined;
}
// due2 79414
double f12357(double i_76007, Value e_76003, Value rnd5_76001) { 
double n3_76008 = 0.0;
while (less(element(e_76003, i_76007), Value(0.0), 1)) {
{
(void)({ const Value t179378 = e_76003; const Value t179379 = Value(i_76007); const Value t179380 = element(t179378, t179379); const double t179381 = (num(t179380) - (0.2 - (0.82 * std::log((1.0 - (0.985 * num(call(rnd5_76001, undefined, nullptr, uint32_t(0))))))))); put(t179378, t179379, Value(t179381)); t179381; });
(n3_76008 = (n3_76008 + 1.0));
}
}
return Jmin(n3_76008, 8.0);
}
// dyke 81381
Value w12457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76606 = c[0]; 
return ({ const Value t180595[] = {({ const Value t180596[] = {get(get(self, NM(4), SITE(114437)), NM(492), SITE(114438)), Value(625.0), Value((num(X_76606) / 2100.0))}; call(G.noise_269, undefined, t180596, uint32_t(3)); }), Value((-0.32)), Value((-0.18))}; call(G.ease_267, undefined, t180595, uint32_t(3)); });
}
// netboats 88711
Value w12731(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78106 = c[0]; Value q2_78107 = c[1]; Value T6_78108 = c[2]; 
Value P15_78109 = f477(K2_78106, T6_78108, undefined);
{ double e_78111 = 0.0;
for (; (e_78111 < 2.0); (e_78111 = (e_78111 + 1.0))) {
{
double a2_78112 = ((-5.0) + (e_78111 * 5.4)); Value c2_78113 = ({ Value t184046 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(178.0), Value(66.0), Value(52.0)}), listed({Value(88.0), Value(128.0), Value(92.0)})}); element(t184046, Jmod(double(i32(num(({ double t184045 = e_78111; add(Value(t184045), get(q2_78107, NM(495), SITE(116582))); }))) & i32(3.0)), 3.0)); });
(void)({ const Value t184047 = P15_78109; ({ const Value t184048[] = {listed({listed({Value((a2_78112 - 2.2)), Value(0.95)}), listed({Value((a2_78112 - 1.6)), Value(0.0)}), listed({Value((a2_78112 + 1.5)), Value(0.0)}), listed({Value((a2_78112 + 2.4)), Value(1.1)}), listed({Value((a2_78112 + 0.4)), Value(0.78)})}), c2_78113}; invoke(t184047, NM(562), SITE(116583), t184048, uint32_t(2)); }); });
(void)({ const Value t184049 = P15_78109; ({ const Value t184050[] = {listed({listed({listed({Value((a2_78112 - 2.1)), Value(0.82)}), listed({Value((a2_78112 + 2.2)), Value(0.95)})})}), listed({Value(232.0), Value(226.0), Value(210.0)}), Value(1.2)}; invoke(t184049, NM(210), SITE(116584), t184050, uint32_t(3)); }); });
}
} }
(void)({ const Value t184051 = P15_78109; ({ const Value t184052[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(2.0)})}), listed({listed({Value(4.0), Value(1.9)}), listed({Value(9.0), Value(1.9)})})}), listed({Value(110.0), Value(88.0), Value(66.0)}), Value(1.3)}; invoke(t184051, NM(210), SITE(116585), t184052, uint32_t(3)); }); });
Value l_78110 = Value(array());
{ double e_78114 = 0.0;
for (; (e_78114 <= 12.0); (e_78114 = (e_78114 + 1.0))) {
(void)({ const Value t184054 = l_78110; ({ const Value t184055[] = {listed({listed({Value((4.0 + (e_78114 * 0.417))), Value(1.9)}), listed({Value((4.1 + (e_78114 * 0.4))), Value((0.55 + (0.2 * std::sin(e_78114))))})})}; invoke(t184054, NM(2), SITE(116586), t184055, uint32_t(1)); }); });
} }
(void)({ const Value t184056 = P15_78109; ({ const Value t184057[] = {l_78110, ({ const Value t184058 = K2_78106; ({ const Value t184059[] = {({ const Value t184060 = get(K2_78106, NM(207), SITE(116587)); ({ const Value t184061[] = {listed({Value(110.0), Value(140.0), Value(128.0)})}; invoke(t184060, NM(193), SITE(116588), t184061, uint32_t(1)); }); }), Value(0.8)}; invoke(t184058, NM(555), SITE(116589), t184059, uint32_t(2)); }); }), Value(0.8)}; invoke(t184056, NM(210), SITE(116590), t184057, uint32_t(3)); }); });
if (truthy(({ const Value t184062[] = {K2_78106}; call(G.out4_2789, undefined, t184062, uint32_t(1)); }))) {
{
(void)({ const Value t184063[] = {K2_78106, q2_78107, Value(7.0), made(SHAPE(1582), {TX(1076), Value((-1.0)), Value(2.0), TX(839)})}; call(G.one6_2792, undefined, t184063, uint32_t(4)); });
(void)({ const Value t184064 = K2_78106; ({ const Value t184065[] = {add(get(q2_78107, NM(103), SITE(116591)), Value(8.4)), get(q2_78107, NM(493), SITE(116592)), ({ const Value t184066[] = {K2_78106, get(q2_78107, NM(495), SITE(116593)), made(SHAPE(272), {Value((-1.0))})}; call(G.kids_1166, undefined, t184066, uint32_t(3)); })}; invoke(t184064, NM(505), SITE(116594), t184065, uint32_t(3)); }); });
}
}
return undefined;
}
// function 89345
Value w12787(const Call& c) { Globals& G = *now_; (void)c;     Value e_78392 = c[0]; 
return ({ const Value t184684 = ({ const Value t184683[] = {e_78392}; call(G.open4_2803, undefined, t184683, uint32_t(1)); }); !truthy(t184684) ? t184684 : Value(less(get(get(e_78392, NM(501), SITE(116950)), NM(42), SITE(116951)), Value(1450.0), 1)); });
}
// P24 89594
Value w12809(const Call& c) { (void)c;     Value t_78461 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_78461 : ({ const Value t184892[] = {t_78461}; construct(global(NM(274), SITE(117077)), t184892, uint32_t(1)); }));
}
// bouldering 95063
Value w13289(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80977 = c[0]; Value q2_80978 = c[1]; Value T6_80979 = c[2]; 
Value P15_80980 = f477(K2_80977, T6_80979, undefined);
(void)({ const Value t191239[] = {P15_80980, Value(0.0), Value((-0.3)), Value(5.4), Value(4.6), get(q2_80978, NM(495), SITE(120949))}; call(G.rockOf_3015, undefined, t191239, uint32_t(6)); });
(void)({ const Value t191240 = P15_80980; ({ const Value t191241[] = {Value((-4.4)), Value(0.0), Value(1.8), Value(0.3), listed({Value(70.0), Value(110.0), Value(160.0)})}; invoke(t191240, NM(476), SITE(120950), t191241, uint32_t(5)); }); });
double u_80981 = (0.5 - (0.5 * std::cos(num(({ double t191242 = (num(get(K2_80977, NM(502), SITE(120951))) * 0.25); add(Value(t191242), get(q2_80978, NM(495), SITE(120952))); }))))); double b_80982 = (0.4 + (2.0 * u_80981));
(void)({ const Value t191243[] = {K2_80977, get(q2_80978, NM(493), SITE(120953)), ({ const Value t191244 = P15_80980; ({ const Value t191245[] = {Value(((-2.9) + (0.1 * std::fabs((b_80982 - 1.2)))))}; invoke(t191244, NM(477), SITE(120954), t191245, uint32_t(1)); }); }), ({ const Value t191246 = P15_80980; ({ const Value t191247[] = {Value((b_80982 - 0.2))}; invoke(t191246, NM(560), SITE(120955), t191247, uint32_t(1)); }); }), Value(((num(get(q2_80978, NM(495), SITE(120956))) * 3.0) + 7.0)), made(SHAPE(1963), {Value(1.0), TX(12875), TX(12876), made(SHAPE(1704), {Value(0.7), Value(0.1), listed({Value(0.36), Value((0.38 + (0.06 * std::sin((num(get(K2_80977, NM(502), SITE(120957))) * 0.9)))))}), listed({Value(0.4), Value(0.1)}), listed({listed({Value(0.36), Value(0.22)}), listed({Value(0.24), Value(0.0)})}), Value((-0.2))})})}; call(G.manAt_3005, undefined, t191243, uint32_t(6)); });
(void)({ const Value t191248[] = {K2_80977, q2_80978, Value((-4.6)), made(SHAPE(56), {TX(1413), Value(1.0)})}; call(G.one7_3004, undefined, t191248, uint32_t(4)); });
(void)({ const Value t191249[] = {K2_80977, q2_80978, Value(3.8), made(SHAPE(56), {TX(1320), Value((-1.0))}), Value(1.0)}; call(G.one7_3004, undefined, t191249, uint32_t(5)); });
return undefined;
}
// campfire 95084
Value w13291(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80988 = c[0]; Value q2_80989 = c[1]; Value T6_80990 = c[2]; 
Value P15_80991 = f477(K2_80988, T6_80990, undefined); double n3_80992 = (3.0 + double(i32((num(({ const Value t191266 = T6_80990; ({ const Value t191267[] = {Value(1.0)}; invoke(t191266, NM(61), SITE(120969), t191267, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_80993 = 0.0;
for (; (e_80993 < 7.0); (e_80993 = (e_80993 + 1.0))) {
(void)({ const Value t191269 = P15_80991; ({ const Value t191270[] = {Value(((-0.75) + (e_80993 * 0.25))), Value(0.06), Value(0.13), listed({Value(120.0), Value(110.0), Value(100.0)}), Value(false)}; invoke(t191269, NM(349), SITE(120970), t191270, uint32_t(5)); }); });
} }
(void)({ const Value t191271[] = {K2_80988, P15_80991, Value(0.0), Value(0.05), Value(1.0)}; call(G.fire_3016, undefined, t191271, uint32_t(5)); });
{ double e_80994 = 0.0;
for (; (e_80994 < n3_80992); (e_80994 = (e_80994 + 1.0))) {
{
Value d_80995 = ({ Value t191273 = listed({Value((-1.7)), Value(1.7), Value((-2.7)), Value(2.8), Value(3.8)}); element(t191273, e_80994); });
(void)({ const Value t191274[] = {K2_80988, q2_80989, d_80995, made(SHAPE(1947), {TX(1320), Value((less(d_80995, Value(0.0), 0) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_80994) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_80994)}; call(G.one7_3004, undefined, t191274, uint32_t(5)); });
}
} }
(void)({ const Value t191275[] = {P15_80991, Value((-6.4)), Value(3.2), Value(1.6), ({ Value t191276 = listed({listed({Value(206.0), Value(120.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(130.0)}), listed({Value(120.0), Value(140.0), Value(90.0)})}); element(t191276, Jmod(std::fabs(num(get(q2_80989, NM(495), SITE(120971)))), 3.0)); })}; call(G.tent_3013, undefined, t191275, uint32_t(5)); });
if (less(({ const Value t191277 = T6_80990; ({ const Value t191278[] = {Value(5.0)}; invoke(t191277, NM(61), SITE(120972), t191278, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t191279[] = {K2_80988, q2_80989, Value(9.0), TX(1735), Value(5.4), ({ Value t191280 = G.PAINT2_3008; element(t191280, Jmod(std::fabs(num(get(q2_80989, NM(495), SITE(120973)))), 7.0)); }), Value((-1.0))}; call(G.lying2_3009, undefined, t191279, uint32_t(7)); });
}
return undefined;
}
// mascots 95300
Value w13316(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81122 = c[0]; Value q2_81123 = c[1]; Value T6_81124 = c[2]; 
if (less(get(get(K2_81122, NM(501), SITE(121125)), NM(489), SITE(121126)), Value(0.3), 1)) {
return undefined;
}
Value P15_81125 = f477(K2_81122, T6_81124, undefined); Value c2_81126 = ({ Value t191527 = listed({listed({Value(150.0), Value(90.0), Value(50.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(90.0), Value(130.0), Value(180.0)})}); element(t191527, Jmod(std::fabs(num(get(q2_81123, NM(495), SITE(121127)))), 3.0)); });
(void)({ const Value t191528 = P15_81125; ({ const Value t191529[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.75)), Value(1.2)}), listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.7)), Value(1.6)}), listed({Value((-0.25)), Value(1.2)}), listed({Value((-0.4)), Value(0.0)})}), c2_81126}; invoke(t191528, NM(562), SITE(121128), t191529, uint32_t(2)); }); });
(void)({ const Value t191530 = P15_81125; ({ const Value t191531[] = {Value((-1.0)), Value(1.95), Value(0.46), c2_81126}; invoke(t191530, NM(349), SITE(121129), t191531, uint32_t(4)); }); });
(void)({ const Value t191532 = P15_81125; ({ const Value t191533[] = {Value((-1.36)), Value(2.32), Value(0.17), c2_81126}; invoke(t191532, NM(349), SITE(121130), t191533, uint32_t(4)); }); });
(void)({ const Value t191534 = P15_81125; ({ const Value t191535[] = {Value((-0.64)), Value(2.32), Value(0.17), c2_81126}; invoke(t191534, NM(349), SITE(121131), t191535, uint32_t(4)); }); });
(void)({ const Value t191536 = P15_81125; ({ const Value t191537[] = {Value((-0.86)), Value(1.84), Value(0.2), Value(0.15), listed({Value(240.0), Value(220.0), Value(190.0)}), Value(false)}; invoke(t191536, NM(564), SITE(121132), t191537, uint32_t(6)); }); });
(void)({ const Value t191538 = P15_81125; ({ const Value t191539[] = {Value((-0.72)), Value(2.05), Value(0.05), listed({Value(30.0), Value(28.0), Value(30.0)}), Value(false)}; invoke(t191538, NM(349), SITE(121133), t191539, uint32_t(5)); }); });
(void)({ const Value t191540 = P15_81125; ({ const Value t191541[] = {Value(0.7), Value(0.0), Value(0.9), Value(1.7), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t191540, NM(476), SITE(121134), t191541, uint32_t(5)); }); });
(void)({ const Value t191542 = P15_81125; ({ const Value t191543[] = {Value(0.85), Value(1.7), Value(0.6), Value(0.5), listed({Value(196.0), Value(200.0), Value(204.0)})}; invoke(t191542, NM(476), SITE(121135), t191543, uint32_t(5)); }); });
(void)({ const Value t191544 = P15_81125; ({ const Value t191545[] = {Value(1.05), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t191544, NM(133), SITE(121136), t191545, uint32_t(6)); }); });
(void)({ const Value t191546 = P15_81125; ({ const Value t191547[] = {Value(1.28), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t191546, NM(133), SITE(121137), t191547, uint32_t(6)); }); });
(void)({ const Value t191548[] = {K2_81122, q2_81123, Value(0.0), made(SHAPE(1979), {Value(0.7), Value(1.0), TX(1413)})}; call(G.one7_3004, undefined, t191548, uint32_t(4)); });
(void)({ const Value t191549[] = {K2_81122, q2_81123, Value(3.2), made(SHAPE(298), {TX(1075), Value((-1.0))}), Value(1.0)}; call(G.one7_3004, undefined, t191549, uint32_t(5)); });
return undefined;
}
// weatherballoon 95712
Value w13362(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81358 = c[0]; Value q2_81359 = c[1]; Value T6_81360 = c[2]; 
Value P15_81361 = f477(K2_81358, T6_81360, undefined); double u_81362 = Jmod((num(get(K2_81358, NM(502), SITE(121495))) * 0.03), 1.0); double b_81363 = (3.0 + (60.0 * Jpow(num(({ const Value t192160[] = {Value(u_81362), Value(0.25), Value(1.0)}; call(G.ease_267, undefined, t192160, uint32_t(3)); })), 1.4))); double a2_81364 = (16.0 * num(({ const Value t192161[] = {Value(u_81362), Value(0.25), Value(1.0)}; call(G.ease_267, undefined, t192161, uint32_t(3)); }))); double r4_81365 = 1.1;
if ((u_81362 < 0.97)) {
{
(void)({ const Value t192162 = P15_81361; ({ const Value t192163[] = {Value(a2_81364), Value((b_81363 + r4_81365)), Value(r4_81365), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t192162, NM(349), SITE(121496), t192163, uint32_t(4)); }); });
(void)({ const Value t192164 = P15_81361; ({ const Value t192165[] = {listed({listed({listed({Value(a2_81364), Value(b_81363)}), listed({Value((a2_81364 - 0.2)), Value((b_81363 - 2.2))})})}), get(P15_81361, NM(190), SITE(121497)), Value(0.7)}; invoke(t192164, NM(210), SITE(121498), t192165, uint32_t(3)); }); });
(void)({ const Value t192166 = P15_81361; ({ const Value t192167[] = {Value((a2_81364 - 0.4)), Value((b_81363 - 2.6)), Value(0.4), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t192166, NM(476), SITE(121499), t192167, uint32_t(5)); }); });
}
}
(void)({ const Value t192168[] = {K2_81358, q2_81359, Value((-5.0)), TX(1735), Value(5.4), TX(12849)}; call(G.lying2_3009, undefined, t192168, uint32_t(6)); });
(void)({ const Value t192169[] = {K2_81358, q2_81359, Value((-1.4)), made(SHAPE(1579), {Value(1.0), ((u_81362 < 0.25) ? TX(1413) : TX(500))})}; call(G.one7_3004, undefined, t192169, uint32_t(4)); });
(void)({ const Value t192170[] = {K2_81358, q2_81359, Value(1.4), made(SHAPE(1579), {Value((-1.0)), TX(498)}), Value(1.0)}; call(G.one7_3004, undefined, t192170, uint32_t(5)); });
return undefined;
}
// rvbreak 96043
Value w13401(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81588 = c[0]; Value q2_81589 = c[1]; Value T6_81590 = c[2]; 
Value P15_81591 = f477(K2_81588, T6_81590, undefined);
(void)({ const Value t192757 = T6_81590; ({ const Value t192758[] = {get(T6_81590, NM(7), SITE(121877)), get(T6_81590, NM(8), SITE(121878)), Value(5.4)}; invoke(t192757, NM(239), SITE(121879), t192758, uint32_t(3)); }); });
(void)({ const Value t192759 = P15_81591; ({ const Value t192760[] = {listed({listed({Value((-5.0)), Value(0.5)}), listed({Value((-5.0)), Value(3.3)}), listed({Value(4.6), Value(3.3)}), listed({Value(5.0), Value(2.6)}), listed({Value(5.1), Value(0.5)})}), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t192759, NM(562), SITE(121880), t192760, uint32_t(2)); }); });
(void)({ const Value t192761 = P15_81591; ({ const Value t192762[] = {listed({listed({Value((-5.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(1.0), Value(1.7)}), listed({Value(5.0), Value(1.3)}), listed({Value(5.0), Value(1.0)}), listed({Value(1.0), Value(1.3)}), listed({Value((-2.0)), Value(0.6)}), listed({Value((-5.0)), Value(0.8)})}), ({ Value t192763 = listed({listed({Value(176.0), Value(80.0), Value(56.0)}), listed({Value(80.0), Value(120.0), Value(140.0)}), listed({Value(150.0), Value(130.0), Value(90.0)})}); element(t192763, Jmod(std::fabs(num(get(q2_81589, NM(495), SITE(121881)))), 3.0)); }), Value(false)}; invoke(t192761, NM(562), SITE(121882), t192762, uint32_t(3)); }); });
(void)({ const Value t192764 = P15_81591; ({ const Value t192765[] = {Value((-4.4)), Value(1.9), Value(4.0), Value(1.0), Value(1.9), Value(0.0), Value(1.4), Value(0.9), get(q2_81589, NM(495), SITE(121883)), made(SHAPE(513), {Value(1.0)})}; invoke(t192764, NM(569), SITE(121884), t192765, uint32_t(10)); }); });
(void)({ const Value t192766 = P15_81591; ({ const Value t192767[] = {listed({listed({Value(3.8), Value(1.6)}), listed({Value(3.8), Value(2.9)}), listed({Value(4.7), Value(2.9)}), listed({Value(5.0), Value(1.6)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t192766, NM(562), SITE(121885), t192767, uint32_t(2)); }); });
for (Walk t192768(listed({Value((-3.3)), Value((-2.25)), Value(3.4)})); t192768.next();) { Value a2_81592 = t192768.now();
{
(void)({ const Value t192769 = P15_81591; ({ const Value t192770[] = {a2_81592, Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t192769, NM(349), SITE(121886), t192770, uint32_t(4)); }); });
(void)({ const Value t192771 = P15_81591; ({ const Value t192772[] = {a2_81592, Value(0.5), Value(0.24), listed({Value(150.0), Value(152.0), Value(154.0)})}; invoke(t192771, NM(349), SITE(121887), t192772, uint32_t(4)); }); });
}
}
(void)({ const Value t192773 = P15_81591; ({ const Value t192774[] = {listed({listed({Value((-4.6)), Value(3.0)}), listed({Value((-4.8)), Value(2.3)}), listed({Value((-0.4)), Value(2.3)}), listed({Value((-0.6)), Value(3.0)})}), listed({Value(214.0), Value(130.0), Value(70.0)})}; invoke(t192773, NM(562), SITE(121888), t192774, uint32_t(2)); }); });
if (less(get(get(K2_81588, NM(501), SITE(121889)), NM(489), SITE(121890)), Value(0.3), 1)) {
return undefined;
}
(void)({ const Value t192775[] = {K2_81588, q2_81589, Value((-3.6)), made(SHAPE(56), {TX(1320), Value(1.0)})}; call(G.one7_3004, undefined, t192775, uint32_t(4)); });
(void)({ const Value t192776[] = {K2_81588, q2_81589, Value((-1.6)), made(SHAPE(1906), {TX(1320), Value((-1.0)), TX(1074)}), Value(1.0)}; call(G.one7_3004, undefined, t192776, uint32_t(5)); });
(void)({ const Value t192777 = K2_81588; ({ const Value t192778[] = {TX(966), add(get(q2_81589, NM(103), SITE(121891)), Value(0.6)), Value((num(get(q2_81589, NM(493), SITE(121892))) - 0.5)), made(SHAPE(2010), {Value((-1.0)), Value(0.6), TX(486), Value((num(get(K2_81588, NM(502), SITE(121893))) * 8.0))})}; invoke(t192777, NM(1152), SITE(121894), t192778, uint32_t(4)); }); });
return undefined;
}
// function 96348
Value w13431(const Call& c) { (void)c;   const double s2_81787 = num(c.fn->held_()[0]);  Value u_81790 = c[0]; 
return listed({Value((s2_81787 * num(f13429((num(u_81790) * 56.0))))), Value(({ double t193293 = (num(u_81790) * 56.0); (t193293 - (truthy(u_81790) ? 0.0 : 8.0)); }))});
}
// function 96721
Value w13464(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_82012 = c.fn->held_()[0]; const Value i_82013 = c.fn->held_()[1];  const Value t193962 = listOf(c[0]); Value d_82023 = element(t193962, 0.0); Value o_82024 = element(t193962, 1.0); Value e_82025 = c[1]; 
if (equal(get(o_82024, NM(361), SITE(122603)), TX(1320))) {
(void)({ const Value t193963[] = {K2_82012, add(get(i_82013, NM(103), SITE(122604)), d_82023), Value((num(get(i_82013, NM(493), SITE(122605))) - 0.6)), get(o_82024, NM(370), SITE(122606)), e_82025}; call(G.chair_2998, undefined, t193963, uint32_t(5)); });
}
(void)({ const Value t193964 = K2_82012; ({ const Value t193965[] = {add(get(i_82013, NM(103), SITE(122607)), d_82023), Value((num(get(i_82013, NM(493), SITE(122608))) - 0.6)), ({ Obj* t193966 = object(2); copyInto(t193966, ({ const Value t193967 = K2_82012; ({ const Value t193968[] = {add(get(i_82013, NM(492), SITE(122609)), e_82025)}; invoke(t193967, NM(631), SITE(122610), t193968, uint32_t(1)); }); })); copyInto(t193966, o_82024); Value{t193966}; })}; invoke(t193964, NM(505), SITE(122611), t193965, uint32_t(3)); }); });
return undefined;
}
// nguni 98235
Value w13639(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82761 = c[0]; Value q2_82762 = c[1]; Value T6_82763 = c[2]; 
(void)({ Value t195127 = ({ const Value t195126[] = {T6_82763, Value(1.0), Value(3.0), Value(8.0)}; call(G.some_3098, undefined, t195126, uint32_t(4)); }); f2980(K2_82761, q2_82762, T6_82763, TX(1610), t195127, 22.0, made(SHAPE(2018), {Value(function(w13640, "each", 2, {}, 2))})); });
if (less(({ const Value t195128 = T6_82763; ({ const Value t195129[] = {Value(5.0)}; invoke(t195128, NM(61), SITE(123190), t195129, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t195130[] = {K2_82761, ({ const Value t195131[] = {K2_82761, get(q2_82762, NM(495), SITE(123191)), Value((-0.6))}; call(G.day10_3080, undefined, t195131, uint32_t(3)); }), Value(function(w13641, "", 0, {K2_82761, q2_82762}, 2))}; call(G.show_3082, undefined, t195130, uint32_t(3)); });
}
return undefined;
}
// sheepfold 98860
Value w13717(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83177 = c[0]; Value i_83178 = c[1]; Value T6_83179 = c[2]; 
if (!truthy(({ const Value t196447[] = {K2_83177, i_83178, Value((-18.0)), Value(18.0)}; call(G.wide2_3118, undefined, t196447, uint32_t(4)); }))) {
return undefined;
}
Value P15_83180 = ({ const Value t196448[] = {K2_83177, i_83178, T6_83179}; call(G.at9_3117, undefined, t196448, uint32_t(3)); }); Value s2_83181 = ({ const Value t196449 = T6_83179; ({ const Value t196450[] = {listed({Value(150.0), Value(126.0), Value(108.0)})}; invoke(t196449, NM(559), SITE(124057), t196450, uint32_t(1)); }); });
(void)({ const Value t196451 = K2_83177; ({ const Value t196452[] = {made(SHAPE(2059), {get(i_83178, NM(103), SITE(124058)), add(get(i_83178, NM(493), SITE(124059)), Value(1.0)), get(i_83178, NM(492), SITE(124060)), get(T6_83179, NM(61), SITE(124061)), TX(1685)}), TX(1685), made(SHAPE(1544), {Value(9.0), Value(16.0)})}; invoke(t196451, NM(1570), SITE(124062), t196452, uint32_t(3)); }); });
Value l_83182 = listed({listed({Value((-11.0)), Value(0.0)})});
{ double e_83183 = 0.0;
for (; (e_83183 <= 22.0); (e_83183 = (e_83183 + 1.0))) {
(void)({ const Value t196454 = l_83182; ({ const Value t196455[] = {listed({Value(((-11.0) + e_83183)), Value((0.95 + (0.14 * num(({ const Value t196456[] = {get(i_83178, NM(492), SITE(124063)), Value(e_83183)}; call(G.hash_268, undefined, t196456, uint32_t(2)); })))))})}; invoke(t196454, NM(2), SITE(124064), t196455, uint32_t(1)); }); });
} }
(void)({ const Value t196457 = l_83182; ({ const Value t196458[] = {listed({Value(11.0), Value(0.0)})}; invoke(t196457, NM(2), SITE(124065), t196458, uint32_t(1)); }); });
(void)({ const Value t196459 = P15_83180; ({ const Value t196460[] = {l_83182, s2_83181}; invoke(t196459, NM(562), SITE(124066), t196460, uint32_t(2)); }); });
(void)({ const Value t196461 = P15_83180; ({ const Value t196462[] = {({ Arr* t196463 = array(2); t196463->push(listed({listed({Value((-11.0)), Value(0.5)}), listed({Value(11.0), Value(0.5)})})); spread(t196463, ({ const Value t196464 = global(NM(122), SITE(124067)); ({ const Value t196465[] = {made(SHAPE(6), {Value(20.0)}), Value(function(w13718, "", 2, {}, 2))}; invoke(t196464, NM(123), SITE(124068), t196465, uint32_t(2)); }); })); Value{t196463}; }), ({ const Value t196466[] = {K2_83177}; call(G.SKIRT_3114, undefined, t196466, uint32_t(1)); }), Value(0.7)}; invoke(t196461, NM(210), SITE(124069), t196462, uint32_t(3)); }); });
(void)({ const Value t196467[] = {K2_83177, P15_83180, get(T6_83179, NM(559), SITE(124070)), get(i_83178, NM(492), SITE(124071)), made(SHAPE(2060), {Value(12.5), Value(5.5), listed({Value(226.0), Value(216.0), Value(194.0)})})}; call(G.tinhouse_7647, undefined, t196467, uint32_t(5)); });
(void)({ const Value t196468 = K2_83177; ({ const Value t196469[] = {Value((num(get(i_83178, NM(103), SITE(124072))) - 13.0)), get(i_83178, NM(493), SITE(124073)), ({ Obj* t196470 = object(4); copyInto(t196470, ({ const Value t196471 = K2_83177; ({ const Value t196472[] = {Value(Jmod(num(get(i_83178, NM(492), SITE(124074))), 47.0))}; invoke(t196471, NM(631), SITE(124075), t196472, uint32_t(1)); }); })); t196470->put(NM(297), Value(2.0)); t196470->put(NM(469), TX(13080)); t196470->put(NM(84), TX(1389)); Value{t196470}; })}; invoke(t196468, NM(505), SITE(124076), t196469, uint32_t(3)); }); });
(void)({ const Value t196473 = K2_83177; ({ const Value t196474[] = {TX(966), Value((num(get(i_83178, NM(103), SITE(124077))) - 15.0)), get(i_83178, NM(493), SITE(124078)), made(SHAPE(1955), {Value(1.0), TX(13054), Value((num(get(K2_83177, NM(502), SITE(124079))) * 5.0))})}; invoke(t196473, NM(1152), SITE(124080), t196474, uint32_t(4)); }); });
return undefined;
}
// quivers 99230
Value w13750(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83404 = c[0]; Value i_83405 = c[1]; Value T6_83406 = c[2]; 
if (!truthy(({ const Value t197220[] = {K2_83404, i_83405, Value((-40.0)), Value(40.0)}; call(G.wide2_3118, undefined, t197220, uint32_t(4)); }))) {
return undefined;
}
Value P15_83407 = ({ const Value t197221[] = {K2_83404, i_83405, T6_83406}; call(G.at9_3117, undefined, t197221, uint32_t(3)); }); Value l_83408 = Value(array());
{ double e_83409 = 0.0;
for (; (e_83409 < 11.0); (e_83409 = (e_83409 + 1.0))) {
{
bool big4_83410 = less(({ const Value t197223 = T6_83406; ({ const Value t197224[] = {Value((e_83409 + 50.0))}; invoke(t197223, NM(61), SITE(124610), t197224, uint32_t(1)); }); }), Value(0.35), 0);
(void)({ const Value t197225 = l_83408; ({ const Value t197226[] = {listed({Value(((-31.0) + (62.0 * Jmod(num(({ double t197229 = (e_83409 * 0.618); add(Value(t197229), ({ const Value t197227 = T6_83406; ({ const Value t197228[] = {Value(70.0)}; invoke(t197227, NM(61), SITE(124611), t197228, uint32_t(1)); }); })); })), 1.0)))), Value(0.2), Value((big4_83410 ? (3.0 + (2.4 * num(({ const Value t197230 = T6_83406; ({ const Value t197231[] = {Value(e_83409)}; invoke(t197230, NM(61), SITE(124612), t197231, uint32_t(1)); }); })))) : (0.8 + (1.2 * num(({ const Value t197232 = T6_83406; ({ const Value t197233[] = {Value(e_83409)}; invoke(t197232, NM(61), SITE(124613), t197233, uint32_t(1)); }); }))))))})}; invoke(t197225, NM(2), SITE(124614), t197226, uint32_t(1)); }); });
}
} }
(void)({ const Value t197234[] = {K2_83404, P15_83407, get(T6_83406, NM(559), SITE(124615)), l_83408, get(i_83405, NM(492), SITE(124616)), listed({Value(150.0), Value(100.0), Value(78.0)})}; call(G.rocks2_3122, undefined, t197234, uint32_t(6)); });
{ double e_83411 = 0.0;
for (; (e_83411 < 8.0); (e_83411 = (e_83411 + 1.0))) {
(void)({ double t197243 = ({ double t197239 = ({ double t197236 = (num(get(i_83405, NM(103), SITE(124617))) - 30.0); (t197236 + (e_83411 * 8.4)); }); (t197239 + (3.0 * num(({ const Value t197237 = T6_83406; ({ const Value t197238[] = {Value((e_83411 + 20.0))}; invoke(t197237, NM(61), SITE(124618), t197238, uint32_t(1)); }); })))); }); double t197244 = (num(get(i_83405, NM(493), SITE(124619))) - 1.0); double t197245 = (4.5 + (3.0 * num(({ const Value t197240 = T6_83406; ({ const Value t197241[] = {Value((e_83411 + 30.0))}; invoke(t197240, NM(61), SITE(124620), t197241, uint32_t(1)); }); })))); Value t197246 = ({ Value t197242 = get(i_83405, NM(492), SITE(124621)); add(t197242, Value(e_83411)); }); f2979(K2_83404, TX(13094), Value(t197243), Value(t197244), Value(t197245), t197246, get(T6_83406, NM(559), SITE(124622)), undefined, undefined); });
} }
return undefined;
}
// shoes 100148
Value w13833(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83723 = c[0]; 
const Value t198156 = S44_83723; needObject(t198156); Value P15_83724 = get(t198156, NM(876), SITE(125194)); Value mat5_83725 = get(t198156, NM(559), SITE(125195)); Value r4_83726 = get(t198156, NM(61), SITE(125196));
(void)({ const Value t198157 = P15_83724; ({ const Value t198158[] = {listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-1.9)), Value(0.5)}), listed({Value(1.9), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t198159[] = {listed({Value(64.0), Value(96.0), Value(140.0)})}; call(mat5_83725, undefined, t198159, uint32_t(1)); })}; invoke(t198157, NM(562), SITE(125197), t198158, uint32_t(2)); }); });
(void)({ const Value t198160 = S44_83723; ({ const Value t198161[] = {Value(function(w13834, "", 0, {P15_83724, mat5_83725, S44_83723}, 2))}; invoke(t198160, NM(233), SITE(125198), t198161, uint32_t(1)); }); });
(void)({ const Value t198162[] = {S44_83723, Value((-0.7))}; call(G.seller_3152, undefined, t198162, uint32_t(2)); });
(void)({ const Value t198163[] = {S44_83723, listed({Value(1.2)})}; call(G.buyers_3153, undefined, t198163, uint32_t(2)); });
if (less(({ const Value t198164[] = {Value(9.0)}; call(r4_83726, undefined, t198164, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t198165[] = {S44_83723, Value(1.6), ({ const Value t198166 = S44_83723; ({ const Value t198167[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198166, NM(1128), SITE(125199), t198167, uint32_t(2)); }); })}; call(G.sunshade_7668, undefined, t198165, uint32_t(3)); });
}
return undefined;
}
// function 100195
Value w13841(const Call& c) { (void)c;   const Value P15_83742 = c.fn->held_()[0]; const Value mat5_83743 = c.fn->held_()[1];   
{ double e_83752 = 0.0;
for (; (e_83752 < 3.0); (e_83752 = (e_83752 + 1.0))) {
(void)({ const Value t198253 = P15_83742; ({ const Value t198254[] = {listed({listed({Value((2.1 + (e_83752 * 0.06))), Value((0.2 * e_83752))}), listed({Value((1.9 + (e_83752 * 0.06))), Value(((0.2 * e_83752) + 0.24))}), listed({Value((2.7 + (e_83752 * 0.06))), Value(((0.2 * e_83752) + 0.24))}), listed({Value((2.5 + (e_83752 * 0.06))), Value((0.2 * e_83752))})}), ({ const Value t198255[] = {listed({Value(222.0), Value(178.0), Value(104.0)})}; call(mat5_83743, undefined, t198255, uint32_t(1)); })}; invoke(t198253, NM(562), SITE(125247), t198254, uint32_t(2)); }); });
} }
return undefined;
}
// inside7 100714
Value w13906(const Call& c) { (void)c;     Value l_84047 = c[0]; Value x_84048 = c[1]; Value y_84049 = c[2]; 
bool q2_84050 = false;
{ double i_84051 = 0.0; double j_84052 = (num(lengthOf(l_84047, SITE(125591))) - 1.0);
for (; ({ double t198902 = i_84051; less(Value(t198902), lengthOf(l_84047, SITE(125592)), 0); }); (void)(j_84052 = ({ const double t198900 = i_84051; i_84051 = (t198900 + 1.0); t198900; }))) {
if ((({ bool t198903 = less(element(element(l_84047, i_84051), 1.0), y_84049, 1); !(t198903 == less(element(element(l_84047, j_84052), 1.0), y_84049, 1)); }) && less(x_84048, ({ double t198908 = ({ double t198907 = ({ double t198905 = ({ Value t198904 = element(element(l_84047, j_84052), 0.0); (num(t198904) - num(element(element(l_84047, i_84051), 0.0))); }); (t198905 * (num(y_84049) - num(element(element(l_84047, i_84051), 1.0)))); }); (t198907 / ({ Value t198906 = element(element(l_84047, j_84052), 1.0); (num(t198906) - num(element(element(l_84047, i_84051), 1.0))); })); }); add(Value(t198908), element(element(l_84047, i_84051), 0.0)); }), 0))) {
(void)(q2_84050 = !q2_84050);
}
} }
return Value(q2_84050);
}
// at19 100720
Value f13908(Value y_84065, Value x_84053, Value lean6_84056) { 
return add(x_84053, Value(((num(lean6_84056) * num(y_84065)) * num(y_84065))));
}
// function 100749
Value w13913(const Call& c) { (void)c;   const Value leafy_84080 = c.fn->held_()[0]; const double x_84096 = num(c.fn->held_()[1]); const double l_84098 = num(c.fn->held_()[2]); Box* y_84101 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value d_84102 = c[0]; 
return ({ const Value t198972 = leafy_84080; ({ const Value t198973[] = {Value(function(w13914, "", 1, {Value(x_84096), Value(l_84098), Value(reinterpret_cast<uint64_t>(y_84101), 0), d_84102}, 2))}; invoke(t198972, NM(73), SITE(125607), t198973, uint32_t(1)); }); });
}
// function 100749
Value w13914(const Call& c) { Globals& G = *now_; (void)c;   const double x_84096 = num(c.fn->held_()[0]); const double l_84098 = num(c.fn->held_()[1]); Box* y_84101 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value d_84102 = c.fn->held_()[3];  Value q2_84103 = c[0]; 
return ({ const Value t198974[] = {q2_84103, Value((x_84096 + (l_84098 * Jpow(num(add(y_84101->v, d_84102)), 2.0)))), add(y_84101->v, d_84102)}; call(G.inside7_3193, undefined, t198974, uint32_t(3)); });
}
// function 100838
Value w13923(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_84160 = c.fn->held_()[0]; const double y02_84161 = num(c.fn->held_()[1]); const Value bark2_84163 = c.fn->held_()[2]; const Value m3_84164 = c.fn->held_()[3];  const Value t199075 = listOf(c[0]); Value a2_84166 = element(t199075, 0.0); Value b_84167 = element(t199075, 1.0); Value i_84168 = c[1]; 
Value x_84169 = add(a2_84166, Value((0.05 * (num(({ const Value t199076[] = {s2_84160, i_84168, Value(2.0)}; call(G.hash_268, undefined, t199076, uint32_t(3)); })) - 0.5)))); double y_84170 = Jmin(0.95, num(add(b_84167, Value((0.05 * (num(({ const Value t199077[] = {s2_84160, i_84168, Value(3.0)}; call(G.hash_268, undefined, t199077, uint32_t(3)); })) - 0.5)))))); double kx2_84171 = (num(x_84169) * 0.5); Value ky2_84172 = ({ const Value t199078[] = {Value(y02_84161), Value(y_84170), Value(0.55)}; call(G.mix3_265, undefined, t199078, uint32_t(3)); });
if ((!equal(i_84168, Value(4.0)) && !equal(i_84168, Value(5.0)))) {
(void)({ const Value t199079 = bark2_84163; ({ const Value t199080[] = {({ const Value t199081[] = {Value(0.0), Value(y02_84161), Value(kx2_84171), ky2_84172, Value(0.013), Value(0.009)}; call(G.stick3_3184, undefined, t199081, uint32_t(6)); }), ({ const Value t199082[] = {Value(kx2_84171), ky2_84172, x_84169, Value(y_84170), Value(0.009), Value(0.004)}; call(G.stick3_3184, undefined, t199082, uint32_t(6)); })}; invoke(t199079, NM(2), SITE(125634), t199080, uint32_t(2)); }); });
}
double r4_84173 = (0.085 + (0.035 * num(({ const Value t199083[] = {s2_84160, i_84168, Value(4.0)}; call(G.hash_268, undefined, t199083, uint32_t(3)); }))));
(void)({ const Value t199084 = m3_84164; ({ const Value t199085[] = {({ const Value t199086[] = {add(Value((num(s2_84160) * 9.0)), i_84168), x_84169, Value(y_84170), Value(r4_84173), Value((r4_84173 * 0.62)), Value(11.0), Value(0.3)}; call(G.blob2_3187, undefined, t199086, uint32_t(7)); }), ({ const Value t199087[] = {add(Value((num(s2_84160) * 5.0)), i_84168), add(x_84169, Value((((less(({ const Value t199088[] = {s2_84160, i_84168, Value(5.0)}; call(G.hash_268, undefined, t199088, uint32_t(3)); }), Value(0.5), 0) ? (-1.0) : 1.0) * r4_84173) * 0.9))), Value((y_84170 - 0.035)), Value((r4_84173 * 0.62)), Value((r4_84173 * 0.42)), Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t199087, uint32_t(7)); })}; invoke(t199084, NM(2), SITE(125635), t199085, uint32_t(2)); }); });
return undefined;
}
// function 102186
Value w14002(const Call& c) { (void)c;     Value a2_84710 = c[0]; 
return listed({listed({a2_84710, Value(14.9)}), listed({a2_84710, Value(15.6)})});
}
// toddy 103287
Value w14080(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t202409[] = {Value(5.0), Value(function(w14081, "", 1, {}, 2))}; call(G.set7_3181, undefined, t202409, uint32_t(2)); });
}
// function 105773
Value w14239(const Call& c) { (void)c;   const Value K2_86487 = c.fn->held_()[0]; const Value P15_86491 = c.fn->held_()[1];   
return f2978(K2_86487, P15_86491, 0.0, 1.0);
}
// woolmules 106435
Value w14308(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86990 = c[0]; Value q2_86991 = c[1]; Value T6_86992 = c[2]; 
double dir_86993 = (less(({ const Value t207247 = T6_86992; ({ const Value t207248[] = {Value(1.0)}; invoke(t207247, NM(61), SITE(130759), t207248, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t207250 = listOf(({ const Value t207249[] = {K2_86990, T6_86992, Value(0.9), Value(36.0)}; call(G.pace2_3318, undefined, t207249, uint32_t(4)); })); Value u_86994 = element(t207250, 0.0); Value a2_86995 = element(t207250, 1.0); Value f3_86996 = get(T6_86992, NM(204), SITE(130760));
(void)({ const Value t207251[] = {K2_86990, a2_86995, Value(function(w14309, "", 0, {K2_86990, q2_86991, Value(dir_86993), u_86994, T6_86992, f3_86996}, 2))}; call(G.faded_3319, undefined, t207251, uint32_t(3)); });
return undefined;
}
// stalls 108106
Value w14428(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87337 = c[0]; Value t207938 = c[1]; if (t207938.undef()) t207938 = Value(0.9); Value free4_87338 = t207938; 
return f3050(K2_87337, made(SHAPE(2112), {Value(47.0), Value(7.3), free4_87338, Value((less(free4_87338, Value(0.9), 1) ? 0.6 : 0.3)), Value((-9.0)), Value(3500.0), Value(12.0), Value(function(w14429, "kinds", 1, {}, 2)), (equal(get(({ Value t207941 = get(K2_87337, NM(646), SITE(131118)); element(t207941, get(({ const Value t207939 = get(K2_87337, NM(500), SITE(131119)); ({ const Value t207940[] = {get(K2_87337, NM(103), SITE(131120))}; invoke(t207939, NM(480), SITE(131121), t207940, uint32_t(1)); }); }), NM(199), SITE(131122))); }), NM(256), SITE(131123)), TX(13215)) ? G.DRAWK_3373 : G.draw4_3362)}));
}
// kinds 108106
Value w14429(const Call& c) { Globals& G = *now_; (void)c;     Value R6_87339 = c[0]; 
return ({ Value t207943 = G.POOL_3371; element(t207943, (equal(get(R6_87339, NM(256), SITE(131126)), TX(53)) ? TX(2) : ({ const Value t207942 = get(R6_87339, NM(256), SITE(131124)); truthy(t207942) ? t207942 : (equal(get(R6_87339, NM(91), SITE(131125)), TX(13216)) ? TX(492) : TX(2)); }))); });
}
// function 109354
Value w14544(const Call& c) { (void)c;   const Value k_87717 = c.fn->held_()[0];  Value q2_87718 = c[0]; 
return Value((truthy(element(q2_87718, k_87717)) ? 1.0 : 0.0));
}
// pelicanposts 110885
Value w14651(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88602 = c[0]; Value q2_88603 = c[1]; Value T6_88604 = c[2]; 
Value P15_88605 = ({ const Value t211429[] = {K2_88602, get(T6_88604, NM(7), SITE(133169)), ({ const Value t211430 = K2_88602; ({ const Value t211431[] = {Value(0.0), get(q2_88603, NM(493), SITE(133170))}; invoke(t211430, NM(593), SITE(133171), t211431, uint32_t(2)); }); }), get(T6_88604, NM(302), SITE(133172)), get(T6_88604, NM(190), SITE(133173))}; call(G.pen5_3174, undefined, t211429, uint32_t(5)); });
{ double j_88606 = 0.0;
for (; (j_88606 < 4.0); (j_88606 = (j_88606 + 1.0))) {
{
double a2_88607 = ((-3.6) + (j_88606 * 2.4)); double h4_88608 = (1.6 + (0.5 * num(({ const Value t211433 = T6_88604; ({ const Value t211434[] = {Value(j_88606)}; invoke(t211433, NM(61), SITE(133174), t211434, uint32_t(1)); }); }))));
(void)({ const Value t211435 = P15_88605; ({ const Value t211436[] = {Value((a2_88607 - 0.16)), Value((-0.6)), Value(0.32), Value((h4_88608 + 0.6)), ({ const Value t211437 = T6_88604; ({ const Value t211438[] = {listed({Value(146.0), Value(126.0), Value(100.0)})}; invoke(t211437, NM(204), SITE(133175), t211438, uint32_t(1)); }); })}; invoke(t211435, NM(476), SITE(133176), t211436, uint32_t(5)); }); });
if (less(({ const Value t211439 = T6_88604; ({ const Value t211440[] = {Value((10.0 + j_88606))}; invoke(t211439, NM(61), SITE(133177), t211440, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t211441 = K2_88602; ({ const Value t211442[] = {TX(1247), add(get(q2_88603, NM(103), SITE(133178)), Value(a2_88607)), get(q2_88603, NM(493), SITE(133179)), made(SHAPE(2116), {({ const Value t211443 = P15_88605; ({ const Value t211444[] = {Value(h4_88608)}; invoke(t211443, NM(560), SITE(133180), t211444, uint32_t(1)); }); }), Value((less(({ const Value t211445 = T6_88604; ({ const Value t211446[] = {Value((20.0 + j_88606))}; invoke(t211445, NM(61), SITE(133181), t211446, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13413)})}; invoke(t211441, NM(1152), SITE(133182), t211442, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t211447 = P15_88605; ({ const Value t211448[] = {listed({listed({listed({Value((-3.6)), Value(1.2)}), listed({Value((-1.2)), Value(0.9)}), listed({Value(1.2), Value(1.2)}), listed({Value(3.6), Value(1.0)})})}), ({ const Value t211449 = T6_88604; ({ const Value t211450[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; invoke(t211449, NM(204), SITE(133183), t211450, uint32_t(1)); }); }), Value(1.2)}; invoke(t211447, NM(210), SITE(133184), t211448, uint32_t(3)); }); });
return undefined;
}
// dunes2 111609
Value w14718(const Call& c) { Globals& G = *now_; (void)c;     Value X_88964 = c[0]; Value z_88965 = c[1]; Value base11_88966 = c[2]; Value k_88967 = c[3]; Value sd_88968 = c[4]; Value w_88969 = c[5]; Value land2_88970 = c[6]; 
(void)({ const Value t212437 = land2_88970; ({ const Value t212438[] = {X_88964, Value(1000000000.0), Value(0.0)}; invoke(t212437, NM(622), SITE(133856), t212438, uint32_t(3)); }); });
Value shore6_88971 = ({ const Value t212439[] = {land2_88970, X_88964, add(({ const Value t212440[] = {sd_88968, X_88964}; call(G.SHORE_3178, undefined, t212440, uint32_t(2)); }), Value(4.0)), Value(0.0)}; call(G.ends2_3497, undefined, t212439, uint32_t(4)); }); Value n3_88972 = ({ const Value t212441[] = {sd_88968, k_88967, X_88964, z_88965}; call(G.roll4_3495, undefined, t212441, uint32_t(4)); });
if (less(z_88965, shore6_88971, 0)) {
{
double top3_88973 = ({ double t212451 = ({ double t212449 = (({ Value t212444 = ({ const Value t212442[] = {z_88965, Value(58.0), Value(68.0)}; call(G.ease_267, undefined, t212442, uint32_t(3)); }); (num(t212444) * (1.0 - num(({ const Value t212443[] = {z_88965, Value(76.0), Value(92.0)}; call(G.ease_267, undefined, t212443, uint32_t(3)); })))); }) * 3.4); (t212449 * num(({ const Value t212445[] = {({ Value t212448 = ({ const Value t212446[] = {sd_88968, Value(1625.0), Value((num(X_88964) / 95.0))}; call(G.noise_269, undefined, t212446, uint32_t(3)); }); add(t212448, Value((0.4 * num(({ const Value t212447[] = {sd_88968, Value(1626.0), Value((num(X_88964) / 31.0))}; call(G.noise_269, undefined, t212447, uint32_t(3)); }))))); }), Value((-0.18)), Value(0.3)}; call(G.ease_267, undefined, t212445, uint32_t(3)); }))); }); (t212451 * (1.0 - (0.97 * num(({ const Value t212450[] = {w_88969, X_88964}; call(G.low5_3501, undefined, t212450, uint32_t(2)); }))))); });
return ({ Value t212456 = add(({ const Value t212452[] = {Value((num(base11_88966) - 0.5)), ({ const Value t212453[] = {Value(Jmax(2.2, (num(base11_88966) - 3.2))), Value(0.9), ({ const Value t212454[] = {z_88965, Value(66.0), shore6_88971}; call(G.ease_267, undefined, t212454, uint32_t(3)); })}; call(G.mix3_265, undefined, t212453, uint32_t(3)); }), ({ const Value t212455[] = {z_88965, Value(40.0), Value(58.0)}; call(G.ease_267, undefined, t212455, uint32_t(3)); })}; call(G.mix3_265, undefined, t212452, uint32_t(3)); }), Value(top3_88973)); add(t212456, Value((0.2 * num(n3_88972)))); });
}
}
return Value(((less(z_88965, Value(5000.0), 1) && less(({ const Value t212457[] = {sd_88968, add(k_88967, Value(200.0)), Value((num(X_88964) / 3400.0))}; call(G.noise_269, undefined, t212457, uint32_t(3)); }), Value(0.12), 1)) ? (3.0 + (0.0003 * num(z_88965))) : (-8.0)));
}
// t 113229
Value f14832(Value x_89786, Value y_89787) { 
return listed({Value(({ double t215059 = (num(x_89786) * 0.998); (t215059 - (num(y_89787) * 0.05)); })), add(add(y_89787, Value((num(x_89786) * 0.05))), Value(3.4))});
}
// ghostwalk 113566
Value w14868(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90024 = c[0]; Value q2_90025 = c[1]; Value T6_90026 = c[2]; 
double dir_90027 = (less(({ const Value t215772 = T6_90026; ({ const Value t215773[] = {Value(1.0)}; invoke(t215772, NM(61), SITE(135616), t215773, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t215775 = listOf(({ const Value t215774[] = {K2_90024, T6_90026, Value(0.7), Value(34.0)}; call(G.pace3_3527, undefined, t215774, uint32_t(4)); })); Value u_90028 = element(t215775, 0.0); Value a2_90029 = element(t215775, 1.0);
(void)({ const Value t215776[] = {K2_90024, a2_90029, Value(function(w14869, "", 0, {K2_90024, q2_90025, Value(dir_90027), u_90028, T6_90026}, 2))}; call(G.faded2_3528, undefined, t215776, uint32_t(3)); });
return undefined;
}
// function 114916
Value w14978(const Call& c) { Globals& G = *now_; (void)c;     Value K0_90341 = c[0]; 
Value K2_90342 = ({ const Value t216402[] = {K0_90341}; call(G.onPavement_3141, undefined, t216402, uint32_t(1)); });
(void)({ const Value t216403 = G.more6_3531; ({ const Value t216404[] = {K2_90342}; invoke(t216403, NM(1483), SITE(136016), t216404, uint32_t(1)); }); });
if (truthy(({ const Value t216407 = get(({ Value t216405 = get(K2_90342, NM(646), SITE(136017)); element(t216405, get(K2_90342, NM(647), SITE(136018))); }), NM(3329), SITE(136019)); truthy(t216407) ? t216407 : get(({ Value t216406 = get(K2_90342, NM(646), SITE(136020)); element(t216406, get(K2_90342, NM(649), SITE(136021))); }), NM(3329), SITE(136022)); }))) {
(void)({ const Value t216408[] = {K2_90342}; call(G.front3_3552, undefined, t216408, uint32_t(1)); });
}
return undefined;
}
// function 115281
Value w15005(const Call& c) { (void)c;     Value i_90429 = c[0]; 
return Value(equal(get(i_90429, NM(83), SITE(136131)), TX(492)));
}
// on 115396
Value w15027(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_90511 = c[0]; Value t216653 = c[1]; if (t216653.undef()) t216653 = Value(1.0); Value a2_90512 = t216653; Value t216654 = c[2]; if (t216654.undef()) t216654 = Value(0.3); Value idle5_90513 = t216654; 
return ({ const Value t216655[] = {(truthy(get(self, NM(126), SITE(136217))) ? v_90511 : ({ const Value t216656[] = {G.GLASS7_3633, v_90511, idle5_90513}; call(G.mixc4_3623, undefined, t216656, uint32_t(3)); })), a2_90512}; call(G.css3_3622, undefined, t216655, uint32_t(2)); });
}
// garden 116097
Value w15100(const Call& c) { (void)c;     Value r4_90981 = c[0]; 
return Value((less(r4_90981, Value(0.45), 0) ? 8.0 : 5.2));
}
// hx5 116694
Value w15172(const Call& c) { (void)c;     Value s2_91243 = c[0]; 
return ({ const Value t218275 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t218276[] = {Value(function(w15173, "", 1, {s2_91243}, 2))}; invoke(t218275, NM(16), SITE(137050), t218276, uint32_t(1)); }); });
}
// function 119633
Value w15313(const Call& c) { (void)c;   const Value x_91711 = c.fn->held_()[0]; const double w_91712 = num(c.fn->held_()[1]);  Value __91714 = c[0]; Value e_91715 = c[1]; 
return listed({listed({Value((num(x_91711) - w_91712)), Value((0.6 + (num(e_91715) * 0.6)))}), listed({add(x_91711, Value(w_91712)), Value((0.6 + (num(e_91715) * 0.6)))})});
}
// function 119855
Value w15324(const Call& c) { (void)c;   const Value K2_91831 = c.fn->held_()[0]; const Value i_91832 = c.fn->held_()[1];  Value q2_91833 = c[0]; 
return ({ const Value t219633 = get(K2_91831, NM(104), SITE(137879)); ({ const Value t219634[] = {q2_91833, get(i_91832, NM(493), SITE(137880))}; invoke(t219633, NM(81), SITE(137881), t219634, uint32_t(2)); }); });
}
// function 120142
Value w15344(const Call& c) { (void)c;     Value v_91970 = c[0]; 
return Value((num(v_91970) * 0.86));
}
// function 120267
Value w15355(const Call& c) { (void)c;   const Value T6_92041 = c.fn->held_()[0];  Value q2_92045 = c[0]; 
return ({ const Value t220366 = T6_92041; ({ const Value t220367[] = {q2_92045}; invoke(t220366, NM(876), SITE(138272), t220367, uint32_t(1)); }); });
}
// ginkgo 121738
Value w15470(const Call& c) { Globals& G = *now_; (void)c;     Value d_92617 = c[0]; 
return ({ const Value t221658[] = {d_92617, Value(310.0), Value(330.0), Value(338.0), Value(347.0)}; call(G.span4_3896, undefined, t221658, uint32_t(5)); });
}
// post2 121908
Value f15503(double d_92792, Value P211_92790, Value x_92779, double s2_92786, double w_92787, double y_92789, Value col_92784) { 
return ({ const Value t221986 = P211_92790; ({ const Value t221987[] = {listed({listed({Value((num(add(x_92779, Value((d_92792 * s2_92786)))) - w_92787)), Value(0.0)}), listed({Value((num(add(x_92779, Value(((d_92792 * s2_92786) * 0.95)))) - (w_92787 * 0.84))), Value(y_92789)}), listed({add(add(x_92779, Value(((d_92792 * s2_92786) * 0.95))), Value((w_92787 * 0.84))), Value(y_92789)}), listed({add(add(x_92779, Value((d_92792 * s2_92786))), Value(w_92787)), Value(0.0)})}), col_92784}; invoke(t221986, NM(562), SITE(139236), t221987, uint32_t(2)); }); });
}
// go4 122012
Value f15518(double x_92892, double y_92893, double a2_92894, Value len3_92895, double w_92896, double n3_92897, Value m3_92889, Value rise_92887, Value wide4_92885, Value s2_92888) { Globals& G = *now_; 
double x12_92898 = (x_92892 + (std::sin(a2_92894) * num(len3_92895))); double y12_92899 = Jmin(1.0, (y_92893 + (std::cos(a2_92894) * num(len3_92895))));
(void)({ const Value t222143 = m3_92889; ({ const Value t222144[] = {({ const Value t222145[] = {Value(x_92892), Value(y_92893), Value(x12_92898), Value(y12_92899), Value(w_92896), Value((w_92896 * 0.6))}; call(G.stick3_3184, undefined, t222145, uint32_t(6)); })}; invoke(t222143, NM(2), SITE(139292), t222144, uint32_t(1)); }); });
if (truthy(n3_92897)) {
{ double i_92900 = 0.0;
for (; (i_92900 < ((n3_92897 > 2.0) ? 3.0 : 2.0)); (i_92900 = (i_92900 + 1.0))) {
(void)({ double t222151 = ({ double t222149 = (a2_92894 * num(rise_92887)); (t222149 + ({ double t222148 = ((i_92900 - ((n3_92897 > 2.0) ? 1.0 : 0.5)) * num(wide4_92885)); (t222148 * (0.8 + (0.5 * num(({ const Value t222147[] = {s2_92888, Value(((n3_92897 * 7.0) + i_92900)), lengthOf(m3_92889, SITE(139293))}; call(G.hash_268, undefined, t222147, uint32_t(3)); }))))); })); }); f15518(x12_92898, y12_92899, t222151, Value((num(len3_92895) * (0.64 + (0.14 * num(({ const Value t222150[] = {s2_92888, Value(i_92900), lengthOf(m3_92889, SITE(139294))}; call(G.hash_268, undefined, t222150, uint32_t(3)); })))))), (w_92896 * 0.56), (n3_92897 - 1.0), m3_92889, rise_92887, wide4_92885, s2_92888); });
} }
}
return undefined;
}
// W9 122745
Value f15568(double a2_93197, double b_93198, Value K2_93175) { Globals& G = *now_; 
return ({ const Value t222654[] = {K2_93175, Value(a2_93197), Value(b_93198)}; call(G.windows2_3905, undefined, t222654, uint32_t(3)); });
}
// function 123322
Value w15586(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93246 = c.fn->held_()[0]; const Value P15_93247 = c.fn->held_()[1]; const Value G22_93250 = c.fn->held_()[2]; const double n3_93253 = num(c.fn->held_()[3]); const Value X_93251 = c.fn->held_()[4];   
return ({ const Value t222710[] = {K2_93246, P15_93247, Value(0.0), Value((num(G22_93250) * 0.5)), Value(n3_93253), X_93251}; call(G.oldshop_3985, undefined, t222710, uint32_t(6)); });
}
// function 123743
Value w15599(const Call& c) { (void)c;   const Value X_93279 = c.fn->held_()[0]; const Value q2_93280 = c.fn->held_()[1]; const Value k_93281 = c.fn->held_()[2];  Value K3_93282 = c[0]; 
return ({ const Value t222735 = ({ const Value t222734 = K3_93282; Value t222733 = get(t222734, NM(1765), SITE(139548)); if (!truthy(t222733)) { t222733 = Value(array()); set(t222734, NM(1765), t222733, SITE(139549)); } t222733; }); ({ const Value t222736[] = {listed({X_93279, q2_93280, k_93281})}; invoke(t222735, NM(2), SITE(139550), t222736, uint32_t(1)); }); });
}
// lovehotel 125077
Value w15653(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93656 = c[0]; Value i_93657 = c[1]; Value T6_93658 = c[2]; 
Value P15_93659 = ({ const Value t223639[] = {K2_93656, T6_93658}; call(G.at10_4012, undefined, t223639, uint32_t(2)); }); Value f3_93660 = ({ const Value t223640[] = {K2_93656}; call(G.near6_3171, undefined, t223640, uint32_t(1)); }); Value s2_93661 = get(i_93657, NM(492), SITE(140022)); Value q2_93662 = ({ Value t223642 = listed({listed({Value(236.0), Value(90.0), Value(150.0)}), listed({Value(110.0), Value(130.0), Value(236.0)}), listed({Value(240.0), Value(170.0), Value(70.0)})}); element(t223642, ({ const Value t223641[] = {s2_93661, Value(3.0)}; call(G.mod2_3958, undefined, t223641, uint32_t(2)); })); }); Value wall6_93663 = ({ const Value t223643[] = {listed({Value(230.0), Value(214.0), Value(212.0)})}; call(f3_93660, undefined, t223643, uint32_t(1)); }); Value top3_93664 = ({ const Value t223644[] = {listed({Value(150.0), Value(88.0), Value(120.0)})}; call(f3_93660, undefined, t223644, uint32_t(1)); });
(void)({ const Value t223645 = P15_93659; ({ const Value t223646[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(13.0), wall6_93663}; invoke(t223645, NM(476), SITE(140023), t223646, uint32_t(5)); }); });
(void)({ const Value t223647[] = {K2_93656, P15_93659, Value((-12.0)), Value(2.0), Value(24.0), Value(10.0), Value(6.0), Value(3.0), s2_93661, made(SHAPE(618), {Value(0.34), Value(0.5)})}; call(G.panes4_3911, undefined, t223647, uint32_t(10)); });
for (Walk t223648(listed({Value((-13.0)), Value(13.0)})); t223648.next();) { Value x_93665 = t223648.now();
{
(void)({ const Value t223649 = P15_93659; ({ const Value t223650[] = {Value((num(x_93665) - 2.4)), Value(0.0), Value(4.8), Value(17.0), wall6_93663}; invoke(t223649, NM(476), SITE(140024), t223650, uint32_t(5)); }); });
(void)({ const Value t223651 = P15_93659; ({ const Value t223652[] = {listed({listed({Value((num(x_93665) - 3.0)), Value(17.0)}), listed({x_93665, Value(24.0)}), listed({add(x_93665, Value(3.0)), Value(17.0)})}), top3_93664}; invoke(t223651, NM(562), SITE(140025), t223652, uint32_t(2)); }); });
}
}
(void)({ const Value t223653 = P15_93659; ({ const Value t223654[] = {Value((-3.0)), Value(13.0), Value(6.0), Value(6.0), wall6_93663}; invoke(t223653, NM(476), SITE(140026), t223654, uint32_t(5)); }); });
(void)({ const Value t223655 = P15_93659; ({ const Value t223656[] = {listed({listed({Value((-3.8)), Value(19.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(3.8), Value(19.0)})}), top3_93664}; invoke(t223655, NM(562), SITE(140027), t223656, uint32_t(2)); }); });
{ double e_93666 = 0.0;
for (; (e_93666 < 8.0); (e_93666 = (e_93666 + 1.0))) {
(void)({ const Value t223658 = P15_93659; ({ const Value t223659[] = {Value(((-12.0) + (e_93666 * 3.2))), Value(13.0), Value(1.5), Value(1.3), wall6_93663, Value(false)}; invoke(t223658, NM(476), SITE(140028), t223659, uint32_t(6)); }); });
} }
(void)({ const Value t223660[] = {K2_93656, P15_93659, Value((-6.0)), Value(9.4), Value(12.0), Value(2.6), TX(13693), q2_93662, Value(object())}; call(G.plate5_3910, undefined, t223660, uint32_t(9)); });
(void)({ const Value t223661[] = {K2_93656, P15_93659, listed({listed({listed({Value((-15.0)), Value(17.0)}), listed({Value((-13.0)), Value(24.4)}), listed({Value((-10.4)), Value(17.0)})}), listed({listed({Value((-3.6)), Value(19.0)}), listed({Value(0.0), Value(26.4)}), listed({Value(3.6), Value(19.0)})}), listed({listed({Value(10.4), Value(17.0)}), listed({Value(13.0), Value(24.4)}), listed({Value(15.6), Value(17.0)})})}), q2_93662, Value(1.4)}; call(G.tube6_3176, undefined, t223661, uint32_t(5)); });
return undefined;
}
// species 127573
Value w15909(const Call& c) { (void)c;     Value r4_95264 = c[0]; 
return (less(r4_95264, Value(0.5), 0) ? listed({TX(2431), Value(8.0), Value(14.0)}) : (less(r4_95264, Value(0.8), 0) ? listed({TX(2444), Value(8.0), Value(14.0)}) : listed({TX(2445), Value(8.0), Value(13.0)})));
}
// species 128100
Value w15922(const Call& c) { (void)c;     Value r4_95279 = c[0]; 
return (less(r4_95279, Value(0.56), 0) ? listed({TX(2387), Value(13.0), Value(26.0)}) : (less(r4_95279, Value(0.8), 0) ? listed({TX(2388), Value(7.0), Value(13.0)}) : (less(r4_95279, Value(0.9), 0) ? listed({TX(2477), Value(5.0), Value(9.0)}) : listed({TX(2538), Value(3.0), Value(5.0)}))));
}
// function 128657
Value w15986(const Call& c) { (void)c;   const Value oy2_95581 = c.fn->held_()[0]; const Value k22_95583 = c.fn->held_()[1]; const Value m4_95579 = c.fn->held_()[2];  Value Y_95592 = c[0]; 
return Value(((num(oy2_95581) - (num(Y_95592) / num(k22_95583))) / num(m4_95579)));
}
// go4 128691
Value w15989(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value out10_95543 = c.fn->held_()[0]; const Value at19_95514 = c.fn->held_()[1]; Box* text2_95547 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_95528 = c.fn->held_()[3]; const double w_95530 = num(c.fn->held_()[4]); const Value j_95546 = c.fn->held_()[5]; const double h4_95531 = num(c.fn->held_()[6]); Box* m3_95519 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double ox_95544 = num(c.fn->held_()[8]); const double oy_95545 = num(c.fn->held_()[9]); const double kx2_95540 = num(c.fn->held_()[10]); const double ky2_95541 = num(c.fn->held_()[11]);  Value time_95600 = c[0]; 
(void)({ const Value t228651 = null; set(self, NM(1041), t228651, SITE(142821)); t228651; });
Value t2_95601 = get(self, NM(502), SITE(142822));
if (!equal(time_95600, ({ 0.0; undefined; }))) {
(void)({ const Value t228652 = time_95600; set(self, NM(502), t228652, SITE(142823)); t228652; });
}
(void)({ const Value t228653 = self; ({ const Value t228654[] = {Value(true)}; invoke(t228653, NM(121), SITE(142824), t228654, uint32_t(1)); }); });
Value own9_95602 = ({ const Value t228655 = global(NM(50), SITE(142825)); ({ const Value t228656[] = {out10_95543}; invoke(t228655, NM(543), SITE(142826), t228656, uint32_t(1)); }); }); bool left_95603 = ({ Value t228658 = ({ const Value t228657[] = {get(self, NM(4), SITE(142827))}; call(G.leftHand_4157, undefined, t228657, uint32_t(1)); }); !equal(t228658, Value(!!truthy(get(at19_95514, NM(639), SITE(142828))))); });
(void)({ const Value t228659 = f15990(TX(13820), text2_95547, left_95603, own9_95602, out10_95543); set(out10_95543, NM(33), t228659, SITE(142829)); t228659; });
(void)({ const Value t228660 = f15990(TX(13821), text2_95547, left_95603, own9_95602, out10_95543); set(out10_95543, NM(1895), t228660, SITE(142830)); t228660; });
{ Finally fin_228661([&] {
(void)eraseName(out10_95543, NM(33));
(void)eraseName(out10_95543, NM(1895));
(void)({ const Value t228662 = self; ({ const Value t228663[] = {Value(false)}; invoke(t228662, NM(121), SITE(142831), t228663, uint32_t(1)); }); });
(void)({ const Value t228664 = t2_95601; set(self, NM(502), t228664, SITE(142832)); t228664; });
});
{
(void)({ const Value t228665[] = {out10_95543, Value((w_95530 * num(j_95546))), Value((h4_95531 * num(j_95546))), Value((num(m3_95519->v) * num(j_95546))), Value((ox_95544 * num(j_95546))), Value((oy_95545 * num(j_95546))), Value((kx2_95540 / num(j_95546))), Value((ky2_95541 / num(j_95546))), get(at19_95514, NM(3380), SITE(142833))}; call(run9_95528, undefined, t228665, uint32_t(9)); });
}
}
return undefined;
}
// S_2 129673
Value w16052(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95820 = c[0]; Value K2_95821 = c[1]; 
return ({ const Value t229020 = K2_95821; Value t229019 = get(t229020, NM(846), SITE(143165)); if (t229019.none()) { t229019 = ({ const Value t229021 = sc_95820; ({ const Value t229022[] = {({ const Value t229023[] = {({ const Value t229024[] = {get(K2_95821, NM(186), SITE(143167)), listed({Value(96.0), Value(84.0), Value(58.0)}), get(K2_95821, NM(1405), SITE(143168))}; call(G.mixc7_4190, undefined, t229024, uint32_t(3)); }), Value(({ Value t229027 = get(K2_95821, NM(259), SITE(143169)); (num(t229027) * (1.0 - (0.12 * num(({ const Value t229025[] = {({ Value t229026 = get(K2_95821, NM(334), SITE(143170)); add(t229026, get(K2_95821, NM(1405), SITE(143171))); }), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t229025, uint32_t(3)); }))))); }))}; call(G.dim5_4191, undefined, t229023, uint32_t(2)); })}; invoke(t229021, NM(584), SITE(143172), t229022, uint32_t(1)); }); }); set(t229020, NM(846), t229019, SITE(143166)); } t229019; });
}
// edgeOf3 129822
Value w16055(const Call& c) { Globals& G = *now_; (void)c;     Value sd_95826 = c[0]; Value s2_95827 = c[1]; Value z2_95828 = c[2]; Value rise_95829 = c[3]; 
return ({ Value t229044 = ({ const Value t229042[] = {Value((0.62 - (num(rise_95829) * 0.05))), Value(0.3), Value(0.6)}; call(G.clamp4_264, undefined, t229042, uint32_t(3)); }); add(t229044, Value((0.5 * (num(({ const Value t229043[] = {sd_95826, Value(86.0), Value(Jround((num(s2_95827) * 2.0))), Value(Jround((num(z2_95828) * 2.0)))}; call(G.hash_268, undefined, t229043, uint32_t(4)); })) - 0.5)))); });
}
// function 130738
Value w16089(const Call& c) { (void)c;   const double f3_95989 = num(c.fn->held_()[0]);   
return Value(f3_95989);
}
// e 130790
Value f16097(Value v_96095, double r5_96096) { 
return listed({Value((num(element(v_96095, 0.0)) * (1.0 + (0.003 * r5_96096)))), element(v_96095, 1.0)});
}
// sheet 135936
Value w16480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_98290 = c[0]; 
Value id_98291 = (truthy(get(q2_98290, NM(1710), SITE(145829))) ? add(TX(473), get(q2_98290, NM(80), SITE(145825))) : ({ double t233832 = Jround(num(({ const Value t233830 = get(q2_98290, NM(60), SITE(145826)); !t233830.none() ? t233830 : get(q2_98290, NM(103), SITE(145827)); }))); add(Value(t233832), (({ Value t233831 = get(q2_98290, NM(60), SITE(145828)); !equal(t233831, ({ 0.0; undefined; })); }) ? TX(975) : TX(75))); }));
Value A3_98292 = ({ const Value t233833 = get(self, NM(2795), SITE(145830)); ({ const Value t233834[] = {id_98291}; invoke(t233833, NM(75), SITE(145831), t233834, uint32_t(1)); }); });
if (!truthy(A3_98292)) {
(void)({ const Value t233835 = get(self, NM(2795), SITE(145832)); ({ const Value t233836[] = {id_98291, (A3_98292 = (truthy(get(q2_98290, NM(1710), SITE(145833))) ? ({ const Value t233837[] = {self, id_98291, q2_98290}; construct(G.LockSheet_4495, t233837, uint32_t(3)); }) : ({ const Value t233838[] = {self, id_98291, q2_98290}; construct(G.Sheet_4494, t233838, uint32_t(3)); })))}; invoke(t233835, NM(76), SITE(145834), t233836, uint32_t(2)); }); });
}
return A3_98292;
}
// u 136274
double f16563(Value v_98732, double x_98730, Value e_98729) { 
return (x_98730 + (({ Value t234506 = add(v_98732, Value(6.0)); (num(t234506) * num(get(e_98729, NM(997), SITE(146164)))); }) / 12.0));
}
// o 136482
Value w16608(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_98999 = c.fn->held_()[0]; const Value z_99001 = c.fn->held_()[1];  Value f3_99015 = c[0]; 
return ({ const Value t234906 = self; ({ const Value t234907[] = {get(Q6_98999, NM(271), SITE(146402)), f3_99015, z_99001}; invoke(t234906, NM(677), SITE(146403), t234907, uint32_t(3)); }); });
}
// r4 136801
Value f16696(double n4_99382, Value sd_99372, Value side8_99376, Box* i_99377) { Globals& G = *now_; 
return ({ const Value t235396[] = {sd_99372, add(Value(7801.0), side8_99376), i_99377->v, Value(n4_99382)}; call(G.hash_268, undefined, t235396, uint32_t(4)); });
}
// mix10 138758
Value w16818(const Call& c) { (void)c;     Value a2_99823 = c[0]; Value b_99824 = c[1]; Value f3_99825 = c[2]; 
return add(a2_99823, Value(((num(b_99824) - num(a2_99823)) * num(f3_99825))));
}
// travel 138809
Value w16826(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99844 = c[0]; Value u_99845 = c[1]; 
if (less(u_99845, get(c2_99844, NM(790), SITE(147416)), 0)) {
{
double s2_99846 = std::sin((((num(u_99845) / num(get(c2_99844, NM(790), SITE(147417)))) * M_PI) / 2.0));
(void)({ const double t236078 = (num(get(c2_99844, NM(292), SITE(147418))) * s2_99846); set(c2_99844, NM(557), Value(t236078), SITE(147419)); t236078; });
(void)({ const double t236079 = (num(get(c2_99844, NM(1990), SITE(147420))) * s2_99846); set(c2_99844, NM(116), Value(t236079), SITE(147421)); t236079; });
(void)({ const double t236080 = (num(get(c2_99844, NM(2957), SITE(147422))) * s2_99846); set(c2_99844, NM(127), Value(t236080), SITE(147423)); t236080; });
}
} else {
{
double w_99847 = (num(u_99845) - num(get(c2_99844, NM(790), SITE(147424)))); double tb_99848 = std::sqrt(({ double t236081 = (2.0 * num(get(c2_99844, NM(158), SITE(147425)))); (t236081 / (0.55 * G.G14_4559)); })); double q2_99849 = Jmin(w_99847, tb_99848);
(void)({ const double t236082 = (num(get(c2_99844, NM(1990), SITE(147426))) * 0.93); set(c2_99844, NM(116), Value(t236082), SITE(147427)); t236082; });
(void)({ const Value t236084 = ({ const Value t236083[] = {get(c2_99844, NM(2957), SITE(147428)), get(c2_99844, NM(1123), SITE(147429)), Value((1.0 - std::exp(((-w_99847) * 5.0))))}; call(G.mix10_4561, undefined, t236083, uint32_t(3)); }); set(c2_99844, NM(127), t236084, SITE(147430)); t236084; });
(void)({ const double t236086 = ({ Value t236085 = get(c2_99844, NM(292), SITE(147431)); (num(t236085) - ((0.55 * G.G14_4559) * ((tb_99848 * q2_99849) - ((q2_99849 * q2_99849) / 2.0)))); }); set(c2_99844, NM(557), Value(t236086), SITE(147432)); t236086; });
}
}
return c2_99844;
}
// stride 139354
Value w16849(const Call& c) { Globals& G = *now_; (void)c;     Value k_99991 = c[0]; 
return ({ const Value t236584 = element(made(SHAPE(2306), {Value(1.2), Value(1.3), Value(1.45)}), k_99991); truthy(t236584) ? t236584 : ({ const Value t236583 = ({ const Value t236582[] = {(equal(k_99991, TX(1492)) ? TX(1482) : k_99991), Value(false)}; call(G.STRIDE_1901, undefined, t236582, uint32_t(2)); }); truthy(t236583) ? t236583 : Value(1.4); }); });
}
// left_ 140902
Value w16908(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100147 = c[0]; Value z_100148 = c[1]; 
Value h4_100149 = ({ const Value t236955 = self; ({ const Value t236956[] = {X_100147, z_100148, Value((-1.0)), (truthy(({ const bool t236968 = (less(z_100148, Value(57.0), 1) && less(z_100148, Value(83.0), 0)); !t236968 ? Value(t236968) : ({ const Value t236967[] = {get(self, NM(4), SITE(148069)), X_100147}; call(G.ditch_4677, undefined, t236967, uint32_t(2)); }); })) ? Value(({ Value t236964 = ({ const Value t236957 = self; ({ const Value t236958[] = {X_100147, z_100148}; invoke(t236957, NM(3462), SITE(148067), t236958, uint32_t(2)); }); }); Jmin(num(t236964), ({ Value t236963 = ({ const Value t236959[] = {self, X_100147}; call(G.levelOf_4678, undefined, t236959, uint32_t(2)); }); (num(t236963) - ({ double t236962 = (0.9 * num(({ const Value t236960[] = {z_100148, Value(57.0), Value(63.0)}; call(G.ease_267, undefined, t236960, uint32_t(3)); }))); (t236962 * (1.0 - num(({ const Value t236961[] = {z_100148, Value(74.0), Value(83.0)}; call(G.ease_267, undefined, t236961, uint32_t(3)); })))); })); })); })) : ({ const Value t236965 = self; ({ const Value t236966[] = {X_100147, z_100148}; invoke(t236965, NM(3462), SITE(148068), t236966, uint32_t(2)); }); }))}; invoke(t236955, NM(176), SITE(148070), t236956, uint32_t(4)); }); });
return ((less(z_100148, Value(30.0), 1) && less(z_100148, Value(340.0), 0)) ? ({ Value t236972 = get(self, NM(4), SITE(148071)); double t236973 = (num(z_100148) - num(({ const Value t236969[] = {({ const Value t236970 = get(self, NM(4), SITE(148072)); ({ const Value t236971[] = {X_100147}; invoke(t236970, NM(497), SITE(148073), t236971, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t236969, uint32_t(1)); }))); f4363(t236972, X_100147, Value(t236973), (less(z_100148, Value(230.0), 0) ? f4347(get(self, NM(4), SITE(148074)), X_100147, z_100148, h4_100149) : h4_100149), Value((-1.0))); }) : h4_100149);
}
// function 140929
Value w16914(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value X_100164 = c.fn->held_()[0]; const Value z_100165 = c.fn->held_()[1];   
return ({ Value t237021 = get(self, NM(4), SITE(148110)); Value t237022 = get(self, NM(104), SITE(148111)); f1159(t237021, t237022, X_100164, z_100165, get(self, NM(606), SITE(148112))); });
}
// lowAt 140950
Value w16919(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100179 = c[0]; Value o_100180 = c[1]; 
double x_100181 = (num(add(s2_100179, ({ const Value t237046 = self; ({ const Value t237047[] = {s2_100179, o_100180}; invoke(t237046, NM(2634), SITE(148126), t237047, uint32_t(2)); }); }))) / 100.0); double i_100182 = std::floor(x_100181);
return ({ const Value t237048[] = {({ const Value t237049 = self; ({ const Value t237050[] = {Value((i_100182 * 100.0))}; invoke(t237049, NM(3466), SITE(148127), t237050, uint32_t(1)); }); }), ({ const Value t237051 = self; ({ const Value t237052[] = {Value(((i_100182 * 100.0) + 100.0))}; invoke(t237051, NM(3466), SITE(148128), t237052, uint32_t(1)); }); }), Value((x_100181 - i_100182))}; call(G.mix3_265, undefined, t237048, uint32_t(3)); });
}
// at19 141303
Value w16958(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  Box* A3_100478 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value side8_100468 = c.fn->held_()[1]; Box* B14_100479 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double n3_100480 = num(c.fn->held_()[3]); const Value u_100482 = c.fn->held_()[4];  Value j2_100496 = c[0]; 
(void)({ const Value t237636 = self; ({ const Value t237637[] = {A3_100478->v, side8_100468, j2_100496}; invoke(t237636, NM(3476), SITE(148573), t237637, uint32_t(3)); }); });
(void)({ const Value t237638 = self; ({ const Value t237639[] = {B14_100479->v, side8_100468, j2_100496}; invoke(t237638, NM(3476), SITE(148574), t237639, uint32_t(3)); }); });
return ({ const Value t237640[] = {element(element(get(A3_100478->v, NM(61), SITE(148575)), n3_100480), j2_100496), element(element(get(B14_100479->v, NM(61), SITE(148576)), n3_100480), j2_100496), u_100482}; call(G.mix3_265, undefined, t237640, uint32_t(3)); });
}
// both2 141342
Value w16962(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value a2_100526 = c.fn->held_()[0]; const Value t_100528 = c.fn->held_()[1]; const Value b_100527 = c.fn->held_()[2];  Value k_100539 = c[0]; 
Value p_100540 = ({ const Value t237747 = self; ({ const Value t237748[] = {element(element(get(get(self, NM(104), SITE(148647)), NM(646), SITE(148648)), a2_100526), k_100539)}; invoke(t237747, NM(219), SITE(148649), t237748, uint32_t(1)); }); }); Value q2_100541 = ((less(t_100528, Value(0.002), 1) && !equal(a2_100526, b_100527)) ? ({ const Value t237749 = self; ({ const Value t237750[] = {element(element(get(get(self, NM(104), SITE(148650)), NM(646), SITE(148651)), b_100527), k_100539)}; invoke(t237749, NM(219), SITE(148652), t237750, uint32_t(1)); }); }) : p_100540);
return (truthy(({ const Value t237753 = p_100540; !truthy(t237753) ? t237753 : q2_100541; })) ? ({ const Value t237751[] = {p_100540, q2_100541, t_100528}; call(G.mixc12_4698, undefined, t237751, uint32_t(3)); }) : ({ const Value t237752 = p_100540; truthy(t237752) ? t237752 : q2_100541; }));
}
// function 141746
Value w17031(const Call& c) { Globals& G = *now_; (void)c;   const Value bore2_100912 = c.fn->held_()[0]; const Value a2_100908 = c.fn->held_()[1]; const Value b_100909 = c.fn->held_()[2]; const double ds_100910 = num(c.fn->held_()[3]);  Value v_100922 = c[0]; 
return Value((num(v_100922) * num((truthy(bore2_100912) ? ({ const Value t238569[] = {Value((1.0 + ((({ Value t238570 = get(a2_100908, NM(996), SITE(149409)); (num(t238570) - num(get(b_100909, NM(996), SITE(149410)))); }) / Jmax(0.1, ds_100910)) * 0.22))), Value(0.74), Value(1.2)}; call(G.clamp4_264, undefined, t238569, uint32_t(3)); }) : Value(0.62)))));
}
// function 141816
Value w17057(const Call& c) { (void)c;   const Value p_100975 = c.fn->held_()[0];  Value q2_100980 = c[0]; 
return Value((std::fabs(({ Value t238643 = get(q2_100980, NM(103), SITE(149510)); (num(t238643) - num(get(p_100975, NM(103), SITE(149511)))); })) < 45.0));
}
// r4 142276
Value f17143(double e2_101465, Value sd_101432, Box* i_101438, Box* k_101439, Value t_101437) { Globals& G = *now_; 
return ({ const Value t239545[] = {sd_101432, Value((1220.0 + e2_101465)), ({ double t239546 = (num(i_101438->v) * 64.0); add(Value(t239546), k_101439->v); }), Value(double(i32(num(get(t_101437, NM(103), SITE(150243)))) | i32(0.0)))}; call(G.hash_268, undefined, t239545, uint32_t(4)); });
}
// function 142668
Value w17192(const Call& c) { (void)c;   const Value i_101655 = c.fn->held_()[0];  Value t_101763 = c[0]; 
return Value((((equal(get(t_101763, NM(83), SITE(151231)), TX(492)) && !truthy(get(t_101763, NM(484), SITE(151232)))) && ({ Value t240399 = get(i_101655, NM(477), SITE(151233)); less(t240399, add(get(t_101763, NM(103), SITE(151234)), Value(70.0)), 1); })) && ({ Value t240400 = get(i_101655, NM(477), SITE(151235)); less(t240400, Value((num(get(t_101763, NM(101), SITE(151236))) - 120.0)), 0); })));
}
// move 143407
Value w17264(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_102307 = c[0]; Value ds_102308 = c[1]; Value dt_102309 = c[2]; Value a2_102310 = c[3]; 
double z_102311 = Jmax(600.0, (num(get(e_102307, NM(493), SITE(152443))) - num(ds_102308))); Value d_102312 = ({ const Value t241502[] = {Value((num(get(e_102307, NM(1502), SITE(152444))) - num(a2_102310)))}; call(G.wrap_4723, undefined, t241502, uint32_t(1)); });
if ((std::fabs(num(d_102312)) < 1.45)) {
(void)({ const Value t241503 = e_102307; const Value t241505 = get(t241503, NM(1502), SITE(152445)); const Value t241506 = add(t241505, Value((num(d_102312) * ((num(get(e_102307, NM(493), SITE(152446))) / z_102311) - 1.0)))); set(t241503, NM(1502), t241506, SITE(152447)); t241506; });
}
(void)({ const Value t241507 = e_102307; const Value t241509 = get(t241507, NM(1502), SITE(152448)); const double t241510 = (num(t241509) - ((num(({ const Value t241514 = ({ Value t241512; t241512 = ({ const Value t241513 = get(self, NM(1369), SITE(152449)); if (t241513.none()) goto L241511; element(t241513, 0.0); }); L241511: t241512; }); truthy(t241514) ? t241514 : Value(0.0); })) * num(dt_102309)) / z_102311)); set(t241507, NM(1502), Value(t241510), SITE(152450)); t241510; });
(void)({ const double t241515 = z_102311; set(e_102307, NM(493), Value(t241515), SITE(152451)); t241515; });
(void)({ const Value t241516 = e_102307; const Value t241518 = get(t241516, NM(103), SITE(152452)); const Value t241519 = add(t241518, ds_102308); set(t241516, NM(103), t241519, SITE(152453)); t241519; });
return undefined;
}
// r4 143545
double f17276(double k_102389, Value e_102381) { 
double x_102390 = (std::sin(((num(get(e_102381, NM(126), SITE(152724))) * 12.9898) + (k_102389 * 78.233))) * 43758.5453);
return (x_102390 - std::floor(x_102390));
}
// function 145060
Value w17343(const Call& c) { (void)c;     Value v_102628 = c[0]; 
return Value(Jround((num(v_102628) * 20.0)));
}
// warm13 145538
Value w17423(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
if (((!truthy(G.spare2_4779) && !equal(Value(kindOf(globalOr(NM(3559)))), TX(0))) && !equal(Value(kindOf(globalOr(NM(2079)))), TX(0)))) {
(void)(G.spare2_4779 = call(G.born_4778, undefined, nullptr, uint32_t(0)));
}
if (truthy(({ const Value t242795 = G.spare2_4779; !truthy(t242795) ? t242795 : Value(!truthy(G.spare22_4780)); }))) {
(void)(G.spare22_4780 = call(G.born_4778, undefined, nullptr, uint32_t(0)));
}
}
 catch (Thrown& t242794) { (void)t242794; 
(void)(G.spare22_4780 = null);
} }
return undefined;
}
// function 146069
Value w17483(const Call& c) { (void)c;   const Value k_103141 = c.fn->held_()[0];  Value v_103142 = c[0]; 
return Value(Jmin(255.0, (num(v_103142) * num(k_103141))));
}
// stands2 147608
Value w17580(const Call& c) { (void)c;     Value o_103829 = c[0]; Value H7_103830 = c[1]; 
return (truthy(get(o_103829, NM(1510), SITE(155435))) ? listed({made(SHAPE(2399), {get(o_103829, NM(103), SITE(155427)), ({ const Value t245072[] = {get(o_103829, NM(103), SITE(155428))}; call(H7_103830, undefined, t245072, uint32_t(1)); }), Value(std::atan((({ Value t245075 = ({ const Value t245073[] = {add(get(o_103829, NM(103), SITE(155429)), Value(1.0))}; call(H7_103830, undefined, t245073, uint32_t(1)); }); (num(t245075) - num(({ const Value t245074[] = {Value((num(get(o_103829, NM(103), SITE(155430))) - 1.0))}; call(H7_103830, undefined, t245074, uint32_t(1)); }))); }) / 2.0)))})}) : ({ Value t245077 = get(o_103829, NM(152), SITE(155431)); Value t245078 = get(o_103829, NM(148), SITE(155432)); Value t245079 = get(o_103829, NM(103), SITE(155433)); f854(t245077, t245078, t245079, ({ const Value t245076 = get(o_103829, NM(370), SITE(155434)); truthy(t245076) ? t245076 : Value(1.0); }), H7_103830); }));
}
// function 148073
Value w17633(const Call& c) { (void)c;   const double X_104179 = num(c.fn->held_()[0]);  Value i_104180 = c[0]; 
return Value(((X_104179 > (num(get(i_104180, NM(103), SITE(156350))) - 4.0)) && less(Value(X_104179), add(get(i_104180, NM(101), SITE(156351)), Value(4.0)), 0)));
}
// O2 148859
Value f17686(Value q2_104505, Value ex_104445, Value ey_104446, Value ez_104447) { 
return listed({Value((num(get(q2_104505, NM(7), SITE(157471))) - num(ex_104445))), Value((num(get(q2_104505, NM(8), SITE(157472))) - num(ey_104446))), Value((num(get(q2_104505, NM(493), SITE(157473))) - num(ez_104447)))});
}
Value w17686(const Call& c) { (void)c; const Value ex_104445 = c.fn->held_()[0]; const Value ey_104446 = c.fn->held_()[1]; const Value ez_104447 = c.fn->held_()[2]; return Value(f17686(c[0], ex_104445, ey_104446, ez_104447)); }
// shade 149600
Value w17765(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_104973 = c[0]; Value turn8_104974 = c[1]; Value sh4_104975 = c[2]; Value k_104976 = c[3]; 
Value gl_104977 = get(self, NM(522), SITE(158346)); Value g_104978 = get(gl_104977, NM(127), SITE(158347)); Value l_104979 = get(self, NM(3621), SITE(158348)); double X_104980 = (num(get(sh4_104975, NM(4), SITE(158349))) * 0.66); double Z7_104981 = (num(get(sh4_104975, NM(85), SITE(158350))) * 0.56); Value C7_104982 = listed({Value(0.02), Value(0.022), Value(0.025), k_104976});
double j_104983 = 0.0;
for (Walk t248324(G.CORN2_4958); t248324.next();) { const Value t248325 = listOf(t248324.now()); Value u_104984 = element(t248325, 0.0); Value v_104985 = element(t248325, 1.0);
for (Walk t248326(listed({Value(0.0)})); t248326.next();) { Value q2_104986 = t248326.now();
{
double x_104987 = (num(u_104984) * X_104980); Value z_104988 = ({ double t248328 = (num(v_104985) * Z7_104981); add(Value(t248328), (less(v_104985, Value(0.0), 1) ? ({ const Value t248327 = get(sh4_104975, NM(394), SITE(158351)); truthy(t248327) ? t248327 : Value(0.0); }) : Value(0.0))); });
(void)({ q2_104986; undefined; });
(void)({ double t248333 = ({ const double t248331 = j_104983; j_104983 = (t248331 + 1.0); t248331; }); ({ const Value t248332 = ({ Value t248330 = ({ Value t248329 = element(at19_104973, 0.0); add(t248329, Value((num(element(turn8_104974, 0.0)) * x_104987))); }); add(t248330, Value((num(element(turn8_104974, 8.0)) * num(z_104988)))); }); put(l_104979, Value(t248333), t248332); t248332; }); });
(void)({ double t248338 = ({ const double t248336 = j_104983; j_104983 = (t248336 + 1.0); t248336; }); ({ const Value t248337 = ({ Value t248335 = ({ Value t248334 = add(element(at19_104973, 1.0), Value(0.03)); add(t248334, Value((num(element(turn8_104974, 1.0)) * x_104987))); }); add(t248335, Value((num(element(turn8_104974, 9.0)) * num(z_104988)))); }); put(l_104979, Value(t248338), t248337); t248337; }); });
(void)({ double t248343 = ({ const double t248341 = j_104983; j_104983 = (t248341 + 1.0); t248341; }); ({ const Value t248342 = ({ Value t248340 = ({ Value t248339 = element(at19_104973, 2.0); add(t248339, Value((num(element(turn8_104974, 2.0)) * x_104987))); }); add(t248340, Value((num(element(turn8_104974, 10.0)) * num(z_104988)))); }); put(l_104979, Value(t248343), t248342); t248342; }); });
(void)({ const Value t248345 = u_104984; put(l_104979, Value(({ const double t248344 = j_104983; j_104983 = (t248344 + 1.0); t248344; })), t248345); t248345; });
(void)({ const Value t248347 = v_104985; put(l_104979, Value(({ const double t248346 = j_104983; j_104983 = (t248346 + 1.0); t248346; })), t248347); t248347; });
for (Walk t248348(C7_104982); t248348.next();) { Value c2_104989 = t248348.now();
(void)({ const Value t248350 = c2_104989; put(l_104979, Value(({ const double t248349 = j_104983; j_104983 = (t248349 + 1.0); t248349; })), t248350); t248350; });
}
}
}
}
(void)({ const Value t248351 = g_104978; ({ const Value t248352[] = {Value(false)}; invoke(t248351, NM(1827), SITE(158352), t248352, uint32_t(1)); }); });
(void)({ const Value t248353 = gl_104977; ({ const Value t248354[] = {TX(2575)}; invoke(t248353, NM(839), SITE(158353), t248354, uint32_t(1)); }); });
(void)({ const Value t248355 = g_104978; ({ const Value t248356[] = {element(get(get(get(get(gl_104977, NM(124), SITE(158354)), NM(211), SITE(158355)), NM(125), SITE(158356)), NM(81), SITE(158357)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t248355, NM(1828), SITE(158358), t248356, uint32_t(4)); }); });
(void)({ const Value t248357 = gl_104977; ({ const Value t248358[] = {TX(2575), l_104979, Value(j_104983)}; invoke(t248357, NM(1015), SITE(158359), t248358, uint32_t(3)); }); });
(void)({ const Value t248359 = gl_104977; ({ const Value t248360[] = {TX(2575), l_104979, Value(j_104983)}; invoke(t248359, NM(1015), SITE(158360), t248360, uint32_t(3)); }); });
(void)({ const Value t248361 = g_104978; ({ const Value t248362[] = {Value(true)}; invoke(t248361, NM(1827), SITE(158361), t248362, uint32_t(1)); }); });
return undefined;
}
// function 150517
Value w17844(const Call& c) { (void)c;     Value s2_105524 = c[0]; Value q2_105525 = c[1]; 
return listed({Value(({ Value t249653 = element(s2_105524, 0.0); Jmin(num(t249653), num(element(q2_105525, 0.0))); })), Value(({ Value t249654 = element(s2_105524, 1.0); Jmax(num(t249654), num(element(q2_105525, 0.0))); }))});
}
// function 150594
Value w17851(const Call& c) { (void)c;   const Value l_105598 = c.fn->held_()[0];  const Value t249856 = listOf(c[0]); Value a2_105599 = element(t249856, 0.0); Value b_105600 = element(t249856, 1.0); Value i_105601 = c[1]; 
return (truthy(i_105601) ? ({ const Value t249857 = l_105598; ({ const Value t249858[] = {a2_105599, b_105600}; invoke(t249857, NM(276), SITE(159724), t249858, uint32_t(2)); }); }) : ({ const Value t249859 = l_105598; ({ const Value t249860[] = {a2_105599, b_105600}; invoke(t249859, NM(326), SITE(159725), t249860, uint32_t(2)); }); }));
}
// bag 150860
Value w17864(const Call& c) { Globals& G = *now_; (void)c;      
return G.bag_8166;
}
// act 151881
Value w17938(const Call& c) { (void)c;     Value n3_105963 = c[0]; Value d_105964 = c[1]; 
return made(SHAPE(2453), {TX(14027), n3_105963, d_105964});
}
// billow2 151890
Value w17943(const Call& c) { Globals& G = *now_; (void)c;     Value ty_105971 = c[0]; Value n3_105972 = c[1]; Value t250551 = c[2]; if (t250551.undef()) t250551 = element(element(G.SM_4566, ty_105971), 0.0); Value col_105973 = t250551; 
Value kind3_105974 = add(Value((num(ty_105971) * 4.0)), n3_105972); Value key7_105975 = add(kind3_105974, col_105973);
if (isIn(key7_105975, G.BILLOWS_5072)) {
return element(G.BILLOWS_5072, key7_105975);
}
if (((G.held4_5073 = (G.held4_5073 + 1.0)) > 90.0)) {
{
(void)(G.BILLOWS_5072 = Value(object()));
(void)(G.held4_5073 = 1.0);
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return ({ const Value t250552 = null; put(G.BILLOWS_5072, key7_105975, t250552); t250552; });
}
Value c2_105976 = ({ const Value t250553 = global(NM(5), SITE(160119)); ({ const Value t250554[] = {TX(19)}; invoke(t250553, NM(41), SITE(160120), t250554, uint32_t(1)); }); }); Value g_105977 = ({ const Value t250555 = c2_105976; ({ const Value t250556[] = {TX(20)}; invoke(t250555, NM(43), SITE(160121), t250556, uint32_t(1)); }); }); Value h4_105978 = ({ const Value t250557[] = {({ const Value t250558 = col_105973; ({ const Value t250559[] = {Value(1.0)}; invoke(t250558, NM(74), SITE(160123), t250559, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(414), SITE(160122)), undefined, t250557, uint32_t(2)); }); Value rgb12_105979 = listed({Value(double(i32(num(h4_105978)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(h4_105978)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(h4_105978)) & i32(255.0)))});
(void)({ const double t250561 = ({ const double t250560 = 96.0; set(c2_105976, NM(42), Value(t250560), SITE(160124)); t250560; }); set(c2_105976, NM(29), Value(t250561), SITE(160125)); t250561; });
Box* q2_105980 = box(Value(((num(kind3_105974) * 7.13) + 1.0)));

{ double i_105982 = 0.0;
for (; (i_105982 < 9.0); (i_105982 = (i_105982 + 1.0))) {
{
double a2_105983 = ({ double t250563 = (i_105982 * 2.4); (t250563 + f17944(q2_105980)); }); double d_105984 = (truthy(i_105982) ? (12.0 + (13.0 * f17944(q2_105980))) : 0.0); double X_105985 = (48.0 + (std::cos(a2_105983) * d_105984)); double Y_105986 = (48.0 + (std::sin(a2_105983) * d_105984)); double R6_105987 = (truthy(i_105982) ? (13.0 + (9.0 * f17944(q2_105980))) : 27.0); double up6_105988 = (1.0 + (0.14 * (f17944(q2_105980) - 0.5))); Value G22_105989 = ({ const Value t250564 = g_105977; ({ const Value t250565[] = {Value(X_105985), Value(Y_105986), Value(0.0), Value(X_105985), Value(Y_105986), Value(R6_105987)}; invoke(t250564, NM(44), SITE(160126), t250565, uint32_t(6)); }); }); Value t_105990 = ({ const Value t250568 = ({ const Value t250566 = rgb12_105979; ({ const Value t250567[] = {Value(function(w17945, "", 1, {Value(up6_105988)}, 2))}; invoke(t250566, NM(16), SITE(160127), t250567, uint32_t(1)); }); }); invoke(t250568, NM(17), SITE(160128), nullptr, uint32_t(0)); });
for (Walk t250569(listed({listed({Value(0.0), Value(0.42)}), listed({Value(0.45), Value(0.3)}), listed({Value(0.8), Value(0.08)}), listed({Value(1.0), Value(0.0)})})); t250569.next();) { const Value t250570 = listOf(t250569.now()); Value p_105992 = element(t250570, 0.0); Value o_105993 = element(t250570, 1.0);
(void)({ const Value t250571 = G22_105989; ({ const Value t250572[] = {p_105992, glue({TX(218), t_105990, TX(1), o_105993, TX(22)})}; invoke(t250571, NM(45), SITE(160129), t250572, uint32_t(2)); }); });
}
(void)({ const Value t250573 = G22_105989; set(g_105977, NM(27), t250573, SITE(160130)); t250573; });
(void)({ const Value t250574 = g_105977; ({ const Value t250575[] = {Value(0.0), Value(0.0), Value(96.0), Value(96.0)}; invoke(t250574, NM(46), SITE(160131), t250575, uint32_t(4)); }); });
}
} }
return ({ const Value t250576 = c2_105976; put(G.BILLOWS_5072, key7_105975, t250576); t250576; });
}
// exhale 152097
Value w17959(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_106039 = c[0]; Value life_106040 = c[1]; Value size2_106041 = c[2]; Value t250838 = c[3]; if (t250838.undef()) t250838 = Value(1.0); Value push_106042 = t250838; 
if (truthy(get(self, NM(1303), SITE(160439)))) {
{
double f3_106047 = (1.0 - num(({ const Value t250839[] = {Value(((num(({ const Value t250840 = get(self, NM(2363), SITE(160440)); truthy(t250840) ? t250840 : Value(0.0); })) - 0.5) / 1.8))}; call(G.clamp19_5013, undefined, t250839, uint32_t(1)); })));
if (((f3_106047 <= 0.0) || less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(f3_106047), 1))) {
return undefined;
}
(void)(life_106040 = Value((num(life_106040) * (0.3 + (0.25 * f3_106047)))));
(void)(size2_106041 = Value((num(size2_106041) * (0.5 + (0.25 * f3_106047)))));
(void)(push_106042 = Value(1.6));
}
}
Value g_106043 = get(self, NM(3447), SITE(160441)); Value x_106044 = get(self, NM(321), SITE(160442)); bool up6_106045 = equal(get(self, NM(83), SITE(160443)), TX(766)); Value n3_106046 = lengthOf(get(g_106043, NM(1879), SITE(160444)), SITE(160445));
{ double i_106048 = (less(n3_106046, Value(2.0), 1) ? double(i32((num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * num(n3_106046))) | i32(0.0)) : 0.0); double k_106049 = 0.0;
for (; (k_106049 < Jmin(num(n3_106046), 2.0)); (k_106049 = (k_106049 + 1.0)), (void)(i_106048 = Jmod((i_106048 + 1.0), num(n3_106046)))) {
{
Value q2_106050 = ({ Value t250842 = get(g_106043, NM(1879), SITE(160446)); element(t250842, i_106048); });
(void)({ const Value t250843 = self; ({ const Value t250844[] = {get(q2_106050, NM(7), SITE(160447)), get(q2_106050, NM(8), SITE(160448))}; invoke(t250843, NM(1136), SITE(160449), t250844, uint32_t(2)); }); });
(void)({ const Value t250845 = self; ({ const Value t250846[] = {type_106039, add(x_106044, get(self, NM(185), SITE(160450))), get(self, NM(865), SITE(160451)), Value(({ Value t250849 = get(self, NM(296), SITE(160452)); (num(t250849) - ({ Value t250848 = (up6_106045 ? Value(0.3) : ({ const Value t250847[] = {Value(0.6), Value(1.6)}; call(G.between4_4565, undefined, t250847, uint32_t(2)); })); (num(t250848) * num(push_106042)); })); })), (up6_106045 ? Value(({ Value t250851 = ({ const Value t250850[] = {Value(1.2), Value(2.4)}; call(G.between4_4565, undefined, t250850, uint32_t(2)); }); (num(t250851) * num(push_106042)); })) : ({ const Value t250852[] = {Value(0.0), Value(0.35)}; call(G.between4_4565, undefined, t250852, uint32_t(2)); })), Value(({ Value t250854 = life_106040; (num(t250854) * num(({ const Value t250853[] = {Value(0.8), Value(1.2)}; call(G.between4_4565, undefined, t250853, uint32_t(2)); }))); })), size2_106041}; invoke(t250845, NM(1018), SITE(160453), t250846, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 153383
Value w18036(const Call& c) { (void)c;   const Value n3_106705 = c.fn->held_()[0]; const Value x_106689 = c.fn->held_()[1]; const Value ox_106690 = c.fn->held_()[2]; const Value k_106692 = c.fn->held_()[3]; const Value y_106691 = c.fn->held_()[4];  Value p_106719 = c[0]; Value i_106720 = c[1]; 
return ({ const Value t253064 = ({ const Value t253061 = i_106720; !truthy(t253061) ? t253061 : Value(less(i_106720, Value((num(n3_106705) - 1.0)), 0)); }); !truthy(t253064) ? t253064 : ({ const Value t253062 = x_106689; ({ const Value t253063[] = {add(ox_106690, Value((num(element(p_106719, 0.0)) * num(k_106692)))), Value((num(y_106691) - ((num(element(p_106719, 1.0)) - 0.012) * num(k_106692))))}; invoke(t253062, NM(276), SITE(162327), t253063, uint32_t(2)); }); }); });
}
// function 153725
Value w18061(const Call& c) { (void)c;   const Value q2_106863 = c.fn->held_()[0];  Value i_106864 = c[0]; 
return ({ const Value t253528[] = {({ const Value t253529 = element(q2_106863, 1.0); ({ const Value t253530[] = {i_106864, add(i_106864, Value(2.0))}; invoke(t253529, NM(74), SITE(162700), t253530, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(162699)), undefined, t253528, uint32_t(2)); });
}
// engine 154224
Value w18092(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_107212 = get(self, NM(767), SITE(163457));
return Value(({ Value t254365 = (truthy(get(self, NM(484), SITE(163467))) ? ({ Value t254362 = get(get(self, NM(124), SITE(163458)), NM(642), SITE(163459)); add(t254362, get(get(self, NM(186), SITE(163460)), NM(2133), SITE(163461))); }) : Value(({ Value t254364 = ({ Value t254363 = get(f3_107212, NM(321), SITE(163462)); add(t254363, get(get(self, NM(186), SITE(163463)), NM(2133), SITE(163464))); }); (num(t254364) - num(get(get(self, NM(186), SITE(163465)), NM(148), SITE(163466)))); }))); (num(t254365) - (num(get(get(self, NM(124), SITE(163468)), NM(1990), SITE(163469))) * 0.5)); }));
}
// mood 154880
Value w18164(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107526 = c[0]; Value dt_107527 = c[1]; 
double u_107528 = Jmin(1.0, ({ Value t255228 = ({ const Value t255223 = get(t_107526, NM(1911), SITE(164357)); truthy(t255223) ? t255223 : Value(0.0); }); (num(t255228) / num(({ const Value t255227 = ({ Value t255225; t255225 = ({ const Value t255226 = get(self, NM(1556), SITE(164358)); if (t255226.none()) goto L255224; get(t255226, NM(1852), SITE(164359)); }); L255224: t255225; }); truthy(t255227) ? t255227 : Value(402.0); }))); })); double to2_107529 = ((less(get(t_107526, NM(1912), SITE(164362)), Value(4.0), 3) || equal(get(t_107526, NM(1912), SITE(164363)), Value(3.0))) ? 0.95 : (equal(get(t_107526, NM(1912), SITE(164361)), Value(2.0)) ? (0.45 + (0.4 * u_107528)) : (equal(get(t_107526, NM(1912), SITE(164360)), Value(1.0)) ? 0.3 : 0.16)));
(void)({ const Value t255235 = ({ Value t255234 = ({ const Value t255229 = get(self, NM(403), SITE(164364)); !t255229.none() ? t255229 : Value(0.16); }); add(t255234, Value(({ double t255233 = (to2_107529 - num(({ const Value t255230 = get(self, NM(403), SITE(164365)); !t255230.none() ? t255230 : Value(0.16); }))); (t255233 * (1.0 - std::exp(({ double t255232 = (-num(dt_107527)); (t255232 * (less(Value(to2_107529), ({ const Value t255231 = get(self, NM(403), SITE(164366)); !t255231.none() ? t255231 : Value(0.0); }), 1) ? 2.2 : 0.35)); })))); }))); }); set(self, NM(403), t255235, SITE(164367)); t255235; });
return get(self, NM(403), SITE(164368));
}
// hand 158292
Value w18478(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_108812 = c[0]; 
const Value t259283 = get(self, NM(60), SITE(168435)); needObject(t259283); Value S44_108813 = get(t259283, NM(846), SITE(168436)); Value venue2_108814 = get(t259283, NM(3842), SITE(168437)); double his2_108815 = (num(({ const Value t259284 = n3_108812; ({ const Value t259285[] = {TX(14365)}; invoke(t259284, NM(2028), SITE(168438), t259285, uint32_t(1)); }); })) / 1000.0); Value late3_108816 = (truthy(({ const Value t259288 = get(self, NM(255), SITE(168441)); !truthy(t259288) ? t259288 : Value(!looseEqual(get(n3_108812, NM(2027), SITE(168442)), null)); })) ? ({ const Value t259286[] = {({ const Value t259287 = get(self, NM(60), SITE(168439)); invoke(t259287, NM(2021), SITE(168440), nullptr, uint32_t(0)); }), Value(his2_108815)}; call(G.headStart_5296, undefined, t259286, uint32_t(2)); }) : listed({Value(0.0), Value(0.0)})); Value finish2_108817 = get(({ Value t259290 = G.DIST2_24; element(t259290, ({ const Value t259289 = get(venue2_108814, NM(382), SITE(168443)); !t259289.none() ? t259289 : get(S44_108813, NM(57), SITE(168444)); })); }), NM(302), SITE(168445)); Value w_108818 = ({ const Value t259291 = self; ({ const Value t259292[] = {n3_108812}; invoke(t259291, NM(554), SITE(168446), t259292, uint32_t(1)); }); }); Value q2_108819 = ({ const Value t259293 = self; invoke(t259293, NM(488), SITE(168447), nullptr, uint32_t(0)); }); Value race2_108820 = (equal(get(w_108818, NM(83), SITE(168451)), TX(3354)) ? glue({TX(14366), get(w_108818, NM(1830), SITE(168448)), TX(14367), get(w_108818, NM(2165), SITE(168449)), TX(14368), get(w_108818, NM(702), SITE(168450))}) : TX(2)); Value text2_108821 = glue({TX(14369), get(w_108818, NM(83), SITE(168452)), TX(14370), get(venue2_108814, NM(80), SITE(168453)), TX(14371), get(q2_108819, NM(140), SITE(168454)), TX(14372), get(q2_108819, NM(4), SITE(168455)), race2_108820}); Value all6_108822 = ({ const Value t259294 = listed({get(S44_108813, NM(1894), SITE(168456)), finish2_108817, late3_108816, text2_108821}); ({ const Value t259295[] = {TX(254)}; invoke(t259294, NM(17), SITE(168457), t259295, uint32_t(1)); }); });
if (truthy(({ const bool t259298 = !equal(all6_108822, get(self, NM(2318), SITE(168458))); !t259298 ? Value(t259298) : ({ const Value t259296 = n3_108812; ({ const Value t259297[] = {Value(!!truthy(get(S44_108813, NM(1894), SITE(168459)))), finish2_108817, element(late3_108816, 0.0), element(late3_108816, 1.0), text2_108821}; invoke(t259296, NM(76), SITE(168460), t259297, uint32_t(5)); }); }); }))) {
{
(void)({ const Value t259299 = all6_108822; set(self, NM(2318), t259299, SITE(168461)); t259299; });
if (!equal(race2_108820, get(self, NM(2493), SITE(168462)))) {
{
(void)({ const Value t259300 = race2_108820; set(self, NM(2493), t259300, SITE(168463)); t259300; });
(void)({ const Value t259301 = get(self, NM(695), SITE(168464)); invoke(t259301, NM(3871), SITE(168465), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// alarm 158784
Value w18511(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_108918 = get(self, NM(219), SITE(168983));
if (truthy(({ const Value t259797 = get(n3_108918, NM(2059), SITE(168984)); !truthy(t259797) ? t259797 : Value(({ double t259796 = ({ Value t259795 = get(self, NM(174), SITE(168985)); (num(t259795) - num(get(n3_108918, NM(1070), SITE(168986)))); }); (t259796 < (G.CALM5_5310 + 1.0)); })); }))) {
{
(void)({ const bool t259798 = false; set(n3_108918, NM(2059), Value(t259798), SITE(168987)); t259798; });
(void)({ const Value t259799 = get(self, NM(174), SITE(168988)); set(n3_108918, NM(4009), t259799, SITE(168989)); t259799; });
(void)({ const Value t259800 = Value(array()); set(self, NM(142), t259800, SITE(168990)); t259800; });
}
}
if (truthy(get(n3_108918, NM(2059), SITE(168991)))) {
{
(void)({ const Value t259801 = self; ({ const Value t259802[] = {Value(3.0), listed({TX(1440), TX(14405)}), made(SHAPE(2562), {Value(0.5), Value(true)})}; invoke(t259801, NM(3033), SITE(168992), t259802, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(get(n3_108918, NM(4009), SITE(168993)))) {
(void)({ const double t259804 = ({ Value t259803 = get(n3_108918, NM(4009), SITE(168994)); Jmax(num(t259803), num(add(get(self, NM(174), SITE(168995)), Value(2.4)))); }); set(n3_108918, NM(4009), Value(t259804), SITE(168996)); t259804; });
}
(void)({ const Value t259805 = self; ({ const Value t259806[] = {Value(3.0), Value(0.4)}; invoke(t259805, NM(2334), SITE(168997), t259806, uint32_t(2)); }); });
(void)({ const double t259807 = Jmax(num(get(self, NM(2365), SITE(168998))), 0.9); set(self, NM(2365), Value(t259807), SITE(168999)); t259807; });
(void)({ const double t259809 = Jmax(num(({ const Value t259808 = get(self, NM(1567), SITE(169000)); truthy(t259808) ? t259808 : Value(0.0); })), 9.0); set(self, NM(1567), Value(t259809), SITE(169001)); t259809; });
(void)({ const Value t259810 = self; ({ const Value t259811[] = {Value(3.0), listed({TX(1440), TX(14405), TX(1440)}), made(SHAPE(2562), {Value(0.8), Value(true)})}; invoke(t259810, NM(3033), SITE(169002), t259811, uint32_t(3)); }); });
(void)({ const Value t259812 = self; invoke(t259812, NM(4000), SITE(169003), nullptr, uint32_t(0)); });
return undefined;
}
// walking 158880
Value w18520(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_108934 = get(get(self, NM(3014), SITE(169119)), NM(3986), SITE(169120)); Value W9_108935 = get(self, NM(110), SITE(169121));
if (less(get(self, NM(2365), SITE(169122)), Value(0.0), 1)) {
return ({ const Value t259929 = self; invoke(t259929, NM(4005), SITE(169123), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t259930 = get(get(self, NM(219), SITE(169124)), NM(1070), SITE(169125)); !truthy(t259930) ? t259930 : get(get(self, NM(219), SITE(169126)), NM(2059), SITE(169127)); }))) {
return (truthy(({ const Value t259937 = ({ const Value t259933 = get(self, NM(142), SITE(169129)); ({ const Value t259934[] = {Value(function(w18521, "", 1, {}, 2))}; invoke(t259933, NM(73), SITE(169130), t259934, uint32_t(1)); }); }); truthy(t259937) ? t259937 : ({ const Value t259935 = get(self, NM(1474), SITE(169131)); ({ const Value t259936[] = {Value(function(w18522, "", 1, {}, 2))}; invoke(t259935, NM(73), SITE(169132), t259936, uint32_t(1)); }); }); })) ? null : ({ const Value t259931 = self; ({ const Value t259932[] = {Value(0.7), Value(2.0), TX(1428), made(SHAPE(2566), {Value(0.35), Value(0.5)})}; invoke(t259931, NM(3995), SITE(169128), t259932, uint32_t(4)); }); }));
}
if (truthy(({ const Value t259938 = get(get(self, NM(219), SITE(169133)), NM(1318), SITE(169134)); truthy(t259938) ? t259938 : get(get(self, NM(219), SITE(169135)), NM(1160), SITE(169136)); }))) {
return ({ const Value t259939 = self; invoke(t259939, NM(4005), SITE(169137), nullptr, uint32_t(0)); });
}
(void)({ const Value t259940 = self; ({ const Value t259941[] = {Value(0.8), Value(1.0), TX(1179), made(SHAPE(2566), {Value(0.4), Value(0.6)})}; invoke(t259940, NM(3995), SITE(169138), t259941, uint32_t(4)); }); });
(void)({ const Value t259942 = self; ({ const Value t259943[] = {Value(0.7), Value(1.0), ((less(e_108934, Value(1.0), 1) && less(W9_108935, Value(0.4), 1)) ? listed({TX(14414), TX(1428)}) : TX(1428)), made(SHAPE(2566), {Value(0.4), Value(4.0)})}; invoke(t259942, NM(3995), SITE(169139), t259943, uint32_t(4)); }); });
(void)({ const Value t259944 = self; ({ const Value t259945[] = {Value((num(W9_108935) * 0.5)), Value(1.0), listed({TX(1672), TX(14404), TX(1399)}), made(SHAPE(2563), {Value((7.0 + (2.0 * num(({ const Value t259946 = self; invoke(t259946, NM(1383), SITE(169140), nullptr, uint32_t(0)); })))))})}; invoke(t259944, NM(3995), SITE(169141), t259945, uint32_t(4)); }); });
return undefined;
}
// function 159488
Value w18613(const Call& c) { Globals& G = *now_; (void)c;     Value e_109216 = c[0]; 
return Value(({ double t261059 = (({ Value t261058 = ({ const Value t261055 = get(e_109216, NM(1743), SITE(170170)); truthy(t261055) ? t261055 : ({ const Value t261054[] = {e_109216, TX(2213), TX(11661), TX(610), TX(2074), TX(14432), TX(547)}; call(G.at16_5322, undefined, t261054, uint32_t(7)); }); }); (num(t261058) * num(({ Value t261057 = ({ Value t261056 = get(e_109216, NM(576), SITE(170171)); add(t261056, get(e_109216, NM(426), SITE(170172))); }); add(t261057, Value((0.25 * num(get(e_109216, NM(607), SITE(170173)))))); }))); }) * 0.7); (t261059 * double(less(get(e_109216, NM(140), SITE(170174)), Value(1500.0), 0))); }));
}
// function 159546
Value w18668(const Call& c) { Globals& G = *now_; (void)c;     Value e_109271 = c[0]; 
return Value(({ double t261483 = ({ Value t261480 = ({ const Value t261478[] = {e_109271, TX(12801), TX(14441), TX(14443)}; call(G.at16_5322, undefined, t261478, uint32_t(4)); }); (num(t261480) * ({ double t261479 = (num(get(e_109271, NM(4061), SITE(170382))) * 1.3); (t261479 + (0.4 * num(get(e_109271, NM(576), SITE(170383))))); })); }); (t261483 * num(({ const Value t261481 = e_109271; ({ const Value t261482[] = {Value(58.0), Value(215.0)}; invoke(t261481, NM(678), SITE(170384), t261482, uint32_t(2)); }); }))); }));
}
// function 159617
Value w18733(const Call& c) { Globals& G = *now_; (void)c;     Value e_109336 = c[0]; 
return Value(({ double t261922 = ({ Value t261918 = get(e_109336, NM(1743), SITE(170585)); (num(t261918) * (1.0 - num(({ const Value t261917[] = {get(e_109336, NM(490), SITE(170586)), Value((-7.0)), Value((-3.0))}; call(G.up3_5320, undefined, t261917, uint32_t(3)); })))); }); (t261922 * num(({ Value t261921 = ({ Value t261920 = ({ double t261919 = (0.4 * num(get(e_109336, NM(576), SITE(170587)))); add(Value(t261919), get(e_109336, NM(426), SITE(170588))); }); add(t261920, get(e_109336, NM(607), SITE(170589))); }); add(t261921, get(e_109336, NM(4061), SITE(170590))); }))); }));
}
// function 159654
Value w18768(const Call& c) { Globals& G = *now_; (void)c;     Value e_109371 = c[0]; 
return Value((({ double t262231 = (truthy(({ const Value t262222 = ({ const Value t262218 = e_109371; ({ const Value t262219[] = {Value(2500.0)}; invoke(t262218, NM(450), SITE(170714), t262219, uint32_t(1)); }); }); truthy(t262222) ? t262222 : ({ const Value t262220 = e_109371; ({ const Value t262221[] = {TX(492)}; invoke(t262220, NM(81), SITE(170715), t262221, uint32_t(1)); }); }); })) ? 1.0 : 0.0); (t262231 * num(((equal(get(e_109371, NM(104), SITE(170724)), TX(49)) || equal(get(e_109371, NM(104), SITE(170725)), TX(56))) ? (equal(get(e_109371, NM(614), SITE(170719)), Value(365.0)) ? ({ const Value t262223[] = {get(e_109371, NM(488), SITE(170716)), Value(23.7), Value(23.95)}; call(G.up3_5320, undefined, t262223, uint32_t(3)); }) : Value((equal(get(e_109371, NM(614), SITE(170718)), Value(1.0)) ? (1.0 - num(({ const Value t262224[] = {get(e_109371, NM(488), SITE(170717)), Value(0.8), Value(1.3)}; call(G.up3_5320, undefined, t262224, uint32_t(3)); }))) : 0.0))) : (equal(get(e_109371, NM(104), SITE(170723)), TX(560)) ? Value(({ double t262229 = ({ double t262227 = (equal(get(e_109371, NM(2120), SITE(170720)), Value(6.0)) ? 1.0 : 0.0); (t262227 * num(({ const Value t262225 = e_109371; ({ const Value t262226[] = {Value(203.0), Value(242.0), Value(1.0)}; invoke(t262225, NM(678), SITE(170721), t262226, uint32_t(3)); }); }))); }); (t262229 * num(({ const Value t262228[] = {e_109371, Value(19.5), Value(20.6), Value(0.1)}; call(G.hours_5323, undefined, t262228, uint32_t(4)); }))); })) : (equal(get(e_109371, NM(614), SITE(170722)), Value(185.0)) ? ({ const Value t262230[] = {e_109371, Value(20.8), Value(22.3), Value(0.1)}; call(G.hours_5323, undefined, t262230, uint32_t(4)); }) : Value(0.0)))))); }) * 3.0));
}
// function 159873
Value w18922(const Call& c) { (void)c;     Value e_109533 = c[0]; 
return Value(({ double t263104 = ({ Value t263101 = ({ Value t263097 = ({ const Value t263093 = e_109533; ({ const Value t263094[] = {TX(2054), TX(1966), TX(496)}; invoke(t263093, NM(81), SITE(171183), t263094, uint32_t(3)); }); }); add(t263097, Value((0.4 * num(({ const Value t263095 = e_109533; ({ const Value t263096[] = {TX(3652)}; invoke(t263095, NM(81), SITE(171184), t263096, uint32_t(1)); }); }))))); }); (num(t263101) * ({ double t263100 = ({ double t263099 = ({ double t263098 = (num(get(e_109533, NM(607), SITE(171185))) * 0.9); (t263098 + (num(get(e_109533, NM(426), SITE(171186))) * 1.4)); }); (t263099 + (num(get(e_109533, NM(4061), SITE(171187))) * 1.2)); }); (t263100 + (0.12 * num(get(e_109533, NM(576), SITE(171188))))); })); }); (t263104 * num(add(({ const Value t263102 = e_109533; ({ const Value t263103[] = {Value(258.0), Value(330.0), Value(10.0)}; invoke(t263102, NM(678), SITE(171189), t263103, uint32_t(3)); }); }), Value(0.22)))); }));
}
// function 161531
Value w19145(const Call& c) { (void)c;   const Value t_110288 = c.fn->held_()[0];  Value s2_110289 = c[0]; 
return ({ const Value t266119 = s2_110289; ({ const Value t266120[] = {t_110288}; invoke(t266119, NM(1150), SITE(173948), t266120, uint32_t(1)); }); });
}
// lim6 161696
Value w19163(const Call& c) { (void)c;     Value v_110393 = c[0]; Value a2_110394 = c[1]; Value b_110395 = c[2]; 
return Value(Jmax(num(a2_110394), Jmin(num(b_110395), num(v_110393))));
}
// step 161787
Value w19178(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_110422 = c[0]; 
if (!equal(on14_110422, Value(!!truthy(get(self, NM(220), SITE(174275)))))) {
{
(void)({ const Value t266479 = on14_110422; set(self, NM(220), t266479, SITE(174276)); t266479; });
(void)({ const Value t266480 = self; ({ const Value t266481[] = {Value((truthy(on14_110422) ? 0.5 : 0.12))}; invoke(t266480, NM(639), SITE(174277), t266481, uint32_t(1)); }); });
(void)({ const Value t266483 = ({ const Value t266482 = self; invoke(t266482, NM(2211), SITE(174278), nullptr, uint32_t(0)); }); set(self, NM(12), t266483, SITE(174279)); t266483; });
}
}
Value ok2_110423 = ({ const Value t266485 = ({ const Value t266484 = get(get(self, NM(140), SITE(174280)), NM(2204), SITE(174281)); !truthy(t266484) ? t266484 : Value(equal(get(get(get(self, NM(140), SITE(174282)), NM(2204), SITE(174283)), NM(777), SITE(174284)), TX(14428))); }); !truthy(t266485) ? t266485 : Value(less(get(self, NM(702), SITE(174285)), Value(0.0), 1)); });
if (truthy(({ const Value t266489 = get(self, NM(219), SITE(174286)); !truthy(t266489) ? t266489 : Value(((!truthy(ok2_110423) || ({ Value t266486 = get(get(self, NM(219), SITE(174287)), NM(2204), SITE(174288)); !equal(t266486, get(get(self, NM(140), SITE(174289)), NM(2204), SITE(174290))); })) || (!truthy(on14_110422) && (({ Value t266488 = ({ const Value t266487 = self; invoke(t266487, NM(2211), SITE(174291), nullptr, uint32_t(0)); }); (num(t266488) - num(get(self, NM(12), SITE(174292)))); }) > 6.0)))); }))) {
return ({ const Value t266490 = self; invoke(t266490, NM(1150), SITE(174293), nullptr, uint32_t(0)); });
}
if (((!truthy(on14_110422) || !truthy(ok2_110423)) || ({ Value t266492 = ({ const Value t266491 = self; invoke(t266491, NM(2211), SITE(174294), nullptr, uint32_t(0)); }); less(t266492, get(self, NM(1683), SITE(174295)), 0); }))) {
{
if (truthy(on14_110422)) {
return undefined;
}
(void)({ const double t266496 = ({ Value t266495 = ({ const Value t266493 = get(self, NM(12), SITE(174296)); !t266493.none() ? t266493 : Value(0.0); }); Jmin(num(t266495), num(({ const Value t266494 = self; invoke(t266494, NM(2211), SITE(174297), nullptr, uint32_t(0)); }))); }); set(self, NM(12), Value(t266496), SITE(174298)); t266496; });
return undefined;
}
}
(void)({ const Value t266498 = ({ const Value t266497 = self; invoke(t266497, NM(2211), SITE(174299), nullptr, uint32_t(0)); }); set(self, NM(12), t266498, SITE(174300)); t266498; });
if (!truthy(get(self, NM(100), SITE(174301)))) {
{
(void)({ const Value t266499 = self; invoke(t266499, NM(818), SITE(174302), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_110424 = ({ const Value t266500 = self; invoke(t266500, NM(756), SITE(174303), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(219), SITE(174310))) ? ({ Value t266501 = get(a2_110424, NM(81), SITE(174304)); less(t266501, Value((num(get(get(a2_110424, NM(806), SITE(174305)), NM(103), SITE(174306))) - 3.0)), 0); }) : ({ Value t266502 = get(a2_110424, NM(806), SITE(174307)); !equal(t266502, get(get(self, NM(219), SITE(174308)), NM(806), SITE(174309))); }))) {
(void)({ const Value t266503 = self; ({ const Value t266504[] = {get(a2_110424, NM(806), SITE(174311))}; invoke(t266503, NM(1103), SITE(174312), t266504, uint32_t(1)); }); });
}
return undefined;
}
// function 161956
Value w19194(const Call& c) { (void)c;      
return Value(object());
}
// function 162017
Value w19208(const Call& c) { (void)c;   const Value lim9_110516 = c.fn->held_()[0];  Value c3_110523 = c[0]; 
return Value(({ Value t266798 = get(c3_110523, NM(110), SITE(174583)); less(t266798, add(lim9_110516, Value(0.001)), 2); }));
}
// function 162148
Value w19240(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who3_110611 = c.fn->held_()[0];  Value c2_110632 = c[0]; 
return ({ const Value t267103 = self; ({ const Value t267104[] = {({ Value t267105 = add(who3_110611, TX(67)); add(t267105, get(c2_110632, NM(91), SITE(174769))); })}; invoke(t267103, NM(3005), SITE(174770), t267104, uint32_t(1)); }); });
}
// function 162309
Value w19297(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who3_110759 = c.fn->held_()[0];  Value x_110763 = c[0]; 
return (equal(Value(kindOf(x_110763)), TX(1960)) ? x_110763 : ({ Value t267459; t267459 = ({ const Value t267461 = ({ const Value t267460 = element(get(self, NM(219), SITE(175044)), who3_110759); if (t267460.none()) goto L267458; element(t267460, x_110763); }); if (t267461.none()) goto L267458; element(t267461, 0.0); }); L267458: t267459; }));
}
// white2 163761
Value f19413(Value q2_111378, Value cover3_111360, Value snow2_111361) { Globals& G = *now_; 
return (less(cover3_111360, Value(0.01), 1) ? ({ const Value t269501[] = {q2_111378, snow2_111361, Value((0.9 * num(cover3_111360)))}; call(G.mixc3_2555, undefined, t269501, uint32_t(3)); }) : q2_111378);
}
// function 164302
Value w19483(const Call& c) { (void)c;   const Value base11_111850 = c.fn->held_()[0]; const double m4_111847 = num(c.fn->held_()[1]); const Value f3_111849 = c.fn->held_()[2]; const Value c2_111818 = c.fn->held_()[3]; const Value box11_111819 = c.fn->held_()[4]; const Value K2_111817 = c.fn->held_()[5]; const Value s2_111821 = c.fn->held_()[6]; const Value k_111816 = c.fn->held_()[7];  const Value t270426 = listOf(c[0]); Value a2_111852 = element(t270426, 0.0); Value h4_111853 = element(t270426, 1.0); Value d_111854 = element(t270426, 2.0); Value i_111855 = c[1]; 
Value x_111856 = f19478(a2_111852, box11_111819, K2_111817, s2_111821, k_111816); double y_111857 = ({ double t270427 = (num(base11_111850) - (num(h4_111853) * m4_111847)); (t270427 + (((num(element(get(f3_111849, NM(127), SITE(177583)), 1.0)) - num(d_111854)) * m4_111847) * 0.25)); });
if (truthy(i_111855)) { (void)({ const Value t270428 = c2_111818; ({ const Value t270429[] = {x_111856, Value(y_111857)}; invoke(t270428, NM(276), SITE(177584), t270429, uint32_t(2)); }); });
 } else { (void)({ const Value t270430 = c2_111818; ({ const Value t270431[] = {x_111856, Value(y_111857)}; invoke(t270430, NM(326), SITE(177585), t270431, uint32_t(2)); }); });
 }
return undefined;
}
// m3 167296
Value f19735(Value q2_112938) { Globals& G = *now_; 
return (less(get(G.U_21, NM(152), SITE(181582)), Value(1.0), 0) ? add(Value(Jmax(1.0, Jround((std::fabs(num(q2_112938)) * 3.2808)))), TX(2042)) : add(Value(Jmax(1.0, Jround(std::fabs(num(q2_112938))))), TX(1964)));
}
// shine 167363
Value w19737(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(197), SITE(181609))) ? (less(get(get(self, NM(197), SITE(181604)), NM(433), SITE(181605)), Value(0.3), 1) || less(get(get(self, NM(197), SITE(181606)), NM(227), SITE(181607)), Value(0.05), 1)) : !!truthy(get(self, NM(65), SITE(181608)))));
}
// beside 167373
Value w19739(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_112949 = c[0]; 
return ({ const Value t274234 = ({ const Value t274232 = ({ const Value t274231 = get(f3_112949, NM(62), SITE(181610)); !truthy(t274231) ? t274231 : Value((!truthy(get(f3_112949, NM(137), SITE(181611))) || less(global(NM(9), SITE(181612)), Value(700.0), 0))); }); !truthy(t274232) ? t274232 : get(self, NM(1849), SITE(181613)); }); !truthy(t274234) ? t274234 : Value(equal(get(({ const Value t274233 = get(self, NM(3849), SITE(181614)); invoke(t274233, NM(4189), SITE(181615), nullptr, uint32_t(0)); }), NM(956), SITE(181616)), Value(0.0))); });
}
// function 167571
Value w19760(const Call& c) { (void)c;   const Value C7_113143 = c.fn->held_()[0];  Value g2_113150 = c[0]; 
return Value(({ Value t275182 = element(g2_113150, 0.0); equal(t275182, get(C7_113143, NM(199), SITE(182824))); }));
}
// function 168353
Value w19843(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t275803 = self; ({ const Value t275804[] = {Value(1.0)}; invoke(t275803, NM(639), SITE(183265), t275804, uint32_t(1)); }); });
}
// side8 169006
bool f19916(Value c2_113782, Value p_113775) { 
return (!equal(element(c2_113782, 0.0), TX(72)) || ({ double t276644 = std::fabs(num(({ const Value t276639 = ({ Value t276638 = get(p_113775, NM(4271), SITE(184045)); element(t276638, num(({ const Value t276636 = c2_113782; ({ const Value t276637[] = {Value(1.0), Value((-1.0))}; invoke(t276636, NM(74), SITE(184046), t276637, uint32_t(2)); }); }))); }); !t276639.none() ? t276639 : Value(0.0); }))); (t276644 >= std::fabs(num(({ const Value t276643 = ({ Value t276642 = get(p_113775, NM(4271), SITE(184047)); element(t276642, double(i32(num(({ const Value t276640 = c2_113782; ({ const Value t276641[] = {Value(1.0), Value((-1.0))}; invoke(t276640, NM(74), SITE(184048), t276641, uint32_t(2)); }); }))) ^ i32(1.0))); }); !t276643.none() ? t276643 : Value(0.0); })))); }));
}
Value w19916(const Call& c) { (void)c; const Value p_113775 = c.fn->held_()[0]; return Value(f19916(c[0], p_113775)); }
// tease 171001
Value w20034(const Call& c) { (void)c;      
return TX(14911);
}
// then 171421
Value w20162(const Call& c) { (void)c;     Value x_114396 = c[0]; Value k_114397 = c[1]; 
return (equal(k_114397, TX(3230)) ? listed({listed({TX(248), TX(15366)}), listed({TX(2), TX(15355)}), listed({TX(2651), TX(15278), TX(15096)}), listed({TX(2651), TX(15356), TX(15096)})}) : listed({listed({TX(2651), TX(15417), TX(6775)}), listed({TX(2), TX(15418)})}));
}
// ask 171462
Value w20177(const Call& c) { Globals& G = *now_; (void)c;     Value x_114409 = c[0]; 
return listed({TX(2), listed({(truthy(({ const Value t278360[] = {x_114409}; call(G.know_5665, undefined, t278360, uint32_t(1)); })) ? listed({TX(3990), TX(15459), TX(15460)}) : listed({TX(15461), TX(15462), TX(15463)})), listed({TX(13887), TX(15464), TX(15465)})})});
}
// lines 171573
Value w20208(const Call& c) { (void)c;     Value x_114442 = c[0]; 
return listed({listed({TX(2649), TX(15591), TX(15592)}), listed({TX(2649), TX(15593), TX(15594)}), listed({TX(2), TX(15595)}), listed({TX(2), TX(15596)}), listed({TX(14944), TX(15597), TX(15598)}), listed({TX(15599), TX(15600), TX(15598)}), listed({TX(3641), TX(15601), TX(15602)}), listed({TX(248), TX(15603)}), listed({TX(2), TX(15604)}), listed({TX(15112), TX(15605), TX(15606)}), listed({TX(15108), TX(15607), TX(4390)}), listed({TX(248), TX(15608), TX(3248)}), listed({TX(2), TX(15609), TX(15610)}), listed({TX(248), TX(15611)}), listed({TX(2650), TX(15612), TX(15613)}), listed({TX(2651), TX(15614), TX(3247)}), listed({TX(2651), TX(15615), TX(3247)}), listed({TX(2), TX(15616)}), listed({TX(248), TX(15608), TX(15617)}), listed({TX(14944), TX(15618), TX(15619)})});
}
// function 171886
Value w20302(const Call& c) { (void)c;     Value x_114538 = c[0]; 
return Value(less(get(x_114538, NM(2210), SITE(186214)), Value(3.0), 1));
}
// over22 172737
Value w20397(const Call& c) { Globals& G = *now_; (void)c;     Value i_114707 = c[0]; Value dist_114708 = c[1]; Value ground8_114709 = c[2]; 
return (truthy(({ const Value t278705 = ({ const Value t278701 = ground8_114709; !truthy(t278701) ? t278701 : Value(!equal(ground8_114709, TX(3990))); }); !truthy(t278705) ? t278705 : ({ Value t278703; t278703 = ({ const Value t278704 = element(G.T5_5721, i_114707); if (t278704.none()) goto L278702; get(t278704, NM(1189), SITE(186377)); }); L278702: t278703; }); })) ? ({ const Value t278699[] = {get(element(G.T5_5721, i_114707), NM(1189), SITE(186376)), (equal(ground8_114709, TX(14614)) ? TX(52) : ground8_114709), element(G.METRES_5804, dist_114708), made(SHAPE(2812), {(less(i_114707, Value(0.0), 0) ? ({ const Value t278700[] = {i_114707}; call(G.bodyOf_127, undefined, t278700, uint32_t(1)); }) : i_114707), Value(equal(ground8_114709, TX(14614)))})}; call(G.longer_8176, undefined, t278699, uint32_t(4)); }) : Value(1.0));
}
// function 173141
Value w20482(const Call& c) { (void)c;     Value q2_114854 = c[0]; 
return Value(equal(get(q2_114854, NM(152), SITE(186573)), TX(766)));
}
// sponsor 173878
Value w20646(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115138 = c[0]; Value k_115139 = c[1]; 
(void)({ const Value t279879[] = {s2_115138}; call(G.free2_5893, undefined, t279879, uint32_t(1)); });
Value o_115140 = ({ Value t279880 = get(s2_115138, NM(2143), SITE(187210)); element(t279880, num(k_115139)); });
(void)({ const Value t279881[] = {({ const Value t279882 = o_115140; !truthy(t279882) ? t279882 : Value(less(lengthOf(get(s2_115138, NM(2144), SITE(187211)), SITE(187212)), Value(2.0), 0)); }), TX(16099)}; call(G.need2_5892, undefined, t279881, uint32_t(2)); });
(void)({ const Value t279883 = get(s2_115138, NM(2144), SITE(187213)); ({ const Value t279884[] = {o_115140}; invoke(t279883, NM(2), SITE(187214), t279884, uint32_t(1)); }); });
(void)({ const Value t279885 = Value(array()); set(s2_115138, NM(2143), t279885, SITE(187215)); t279885; });
(void)f5762(s2_115138, get(o_115140, NM(145), SITE(187216)), TX(3503));
(void)({ const Value t279886[] = {s2_115138, glue({({ const Value t279887[] = {get(o_115140, NM(1625), SITE(187217))}; call(G.cap3_5779, undefined, t279887, uint32_t(1)); }), TX(16100), ({ const Value t279893 = ({ Value t279892 = made(SHAPE(2805), {TX(12529), TX(15907)}); element(t279892, ({ const Value t279888[] = {({ Value t279890; t279890 = ({ const Value t279891 = element(get(s2_115138, NM(1508), SITE(187218)), 0.0); if (t279891.none()) goto L279889; get(t279891, NM(495), SITE(187219)); }); L279889: t279890; })}; call(G.kindOf8_5729, undefined, t279888, uint32_t(1)); })); }); truthy(t279893) ? t279893 : TX(78); }), TX(16101), (truthy(({ const Value t279895 = regex(TX(16103), ""); ({ const Value t279896[] = {get(o_115140, NM(39), SITE(187222))}; invoke(t279895, NM(72), SITE(187223), t279896, uint32_t(1)); }); })) ? get(o_115140, NM(39), SITE(187220)) : add(TX(16102), ({ const Value t279894[] = {get(o_115140, NM(39), SITE(187221))}; call(G.low6_5780, undefined, t279894, uint32_t(1)); }))), TX(16104), get(o_115140, NM(1081), SITE(187224)), TX(16105), ({ const Value t279897[] = {get(o_115140, NM(145), SITE(187225))}; call(G.money_5705, undefined, t279897, uint32_t(1)); }), TX(16106), ({ const Value t279898[] = {Value(({ Value t279899 = get(o_115140, NM(1075), SITE(187226)); (num(t279899) - num(get(o_115140, NM(145), SITE(187227)))); }))}; call(G.money_5705, undefined, t279898, uint32_t(1)); }), TX(16107)})}; call(G.note_5782, undefined, t279886, uint32_t(2)); });
return undefined;
}
// ran2 175387
Value w20758(const Call& c) { Globals& G = *now_; (void)c;     Value e_115387 = c[0]; 
Value l_115388 = ({ const Value t280648 = get(e_115387, NM(2088), SITE(187903)); ({ const Value t280649[] = {Value((-1.0))}; invoke(t280648, NM(81), SITE(187904), t280649, uint32_t(1)); }); });
return (truthy(l_115388) ? ({ Arr* t280650 = array(3); t280650->push(listed({TX(14384), (truthy(({ const Value t280652 = get(l_115388, NM(1591), SITE(187906)); truthy(t280652) ? t280652 : Value(!looseEqual(get(l_115388, NM(2089), SITE(187907)), null)); })) ? ({ const Value t280651[] = {get(l_115388, NM(1591), SITE(187905)), Value(3.0)}; call(G.sec5_5707, undefined, t280651, uint32_t(2)); }) : TX(2919))})); t280650->push(listed({TX(5448), (looseEqual(get(l_115388, NM(2089), SITE(187909)), null) ? TX(2919) : ({ const Value t280653[] = {get(l_115388, NM(2089), SITE(187908)), Value(3.0)}; call(G.sec5_5707, undefined, t280653, uint32_t(2)); }))})); spread(t280650, (truthy(get(l_115388, NM(2290), SITE(187911))) ? listed({listed({TX(16270), ({ const Value t280654[] = {get(l_115388, NM(2290), SITE(187910))}; call(G.sec5_5707, undefined, t280654, uint32_t(1)); })})}) : Value(array()))); Value{t280650}; }) : Value(array()));
}
// whoHas 175414
Value w20768(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115406 = c[0]; Value c2_115407 = c[1]; 
return (({ Value t280689 = ({ Value t280687; t280687 = ({ const Value t280688 = get(c2_115407, NM(81), SITE(187944)); if (t280688.none()) goto L280686; element(t280688, 1.0); }); L280686: t280687; }); equal(t280689, get(c2_115407, NM(143), SITE(187945))); }) ? glue({get(({ Value t280685 = G.HANDS_5750; element(t280685, element(get(c2_115407, NM(81), SITE(187942)), 0.0)); }), NM(91), SITE(187943)), TX(16276)}) : TX(16277));
}
// function 175497
Value w20800(const Call& c) { Globals& G = *now_; (void)c;     Value c3_115496 = c[0]; 
return ({ const Value t281260[] = {get(c3_115496, NM(495), SITE(188542))}; call(G.roadable_5792, undefined, t281260, uint32_t(1)); });
}
// levelwear 175644
Value w20910(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115678 = c[0]; 
return ({ Value t282047 = G.LEVELWEAR_5756; element(t282047, get(s2_115678, NM(702), SITE(189340))); });
}
// first 175981
Value w20979(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_115844 = c[0]; 
Value d_115845 = ({ const Value t282560 = self; ({ const Value t282561[] = {run9_115844}; invoke(t282560, NM(1069), SITE(189989), t282561, uint32_t(1)); }); });
return ((std::fabs(num(d_115845)) < 0.05) ? TX(2) : (less(d_115845, Value(0.0), 1) ? glue({TX(16729), ({ const Value t282562 = d_115845; ({ const Value t282563[] = {Value(2.0)}; invoke(t282562, NM(437), SITE(189990), t282563, uint32_t(1)); }); }), TX(16730)}) : glue({TX(16731), ({ const Value t282564 = Value((-num(d_115845))); ({ const Value t282565[] = {Value(2.0)}; invoke(t282564, NM(437), SITE(189991), t282565, uint32_t(1)); }); }), TX(16730)})));
}
// won 176017
Value w20986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value res_115881 = c[0]; 
Value run9_115882 = get(self, NM(617), SITE(190103));
return (truthy(({ Value t282613; t282613 = ({ const Value t282614 = run9_115882; if (t282614.none()) goto L282612; get(t282614, NM(2195), SITE(190111)); }); L282612: t282613; })) ? ({ const Value t282611[] = {made(SHAPE(916), {get(res_115881, NM(1591), SITE(190104)), get(res_115881, NM(2089), SITE(190105)), get(run9_115882, NM(2290), SITE(190106))}), get(run9_115882, NM(2195), SITE(190107)), made(SHAPE(965), {get(run9_115882, NM(2289), SITE(190108)), get(run9_115882, NM(1134), SITE(190109)), get(run9_115882, NM(211), SITE(190110))})}; call(G.decide_8244, undefined, t282611, uint32_t(3)); }) : null);
}
// function 178157
Value w21249(const Call& c) { (void)c;     Value c2_116475 = c[0]; 
double u_116476 = (0.5 + (0.5 * std::sin((num(get(c2_116475, NM(174), SITE(191442))) * 0.23)))); Value q2_116477 = get(get(get(c2_116475, NM(876), SITE(191443)), NM(81), SITE(191444)), NM(2212), SITE(191445));
(void)({ const Value t284155 = get(c2_116475, NM(124), SITE(191446)); ({ const Value t284156[] = {({ const Value t284157 = c2_116475; ({ const Value t284158[] = {add(get(q2_116477, NM(7), SITE(191447)), Value(0.93))}; invoke(t284157, NM(477), SITE(191448), t284158, uint32_t(1)); }); }), Value(({ Value t284159 = get(get(c2_116475, NM(789), SITE(191449)), NM(481), SITE(191450)); (num(t284159) - (2.95 * num(get(get(c2_116475, NM(789), SITE(191451)), NM(152), SITE(191452))))); })), Value(function(w21250, "", 1, {Value(u_116476)}, 2))}; invoke(t284155, NM(81), SITE(191453), t284156, uint32_t(3)); }); });
return undefined;
}
// fits 178529
Value w21342(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits2_6151;
}
// function 178979
Value w21391(const Call& c) { (void)c;   const double S03_116729 = num(c.fn->held_()[0]); const Value u_116731 = c.fn->held_()[1]; const Value c2_116724 = c.fn->held_()[2];  Value p_116732 = c[0]; 
{ double r4_116733 = 0.0;
for (; (r4_116733 < 6.0); (r4_116733 = (r4_116733 + 1.0))) {
{ double n3_116734 = 0.0;
for (; (n3_116734 < 15.0); (n3_116734 = (n3_116734 + 1.0))) {
{
double a2_116735 = ({ double t284798 = ((S03_116729 + 0.45) + (r4_116733 * 0.42)); (t284798 + (n3_116734 * 0.17)); }); double q2_116736 = (Jmod(({ double t284799 = (n3_116734 * 37.0); (t284799 + (r4_116733 * 61.0)); }), 100.0) / 100.0);
if (((a2_116735 > (S03_116729 + 3.0)) || less(Value(q2_116736), u_116731, 1))) {
continue;
}
double y_116737 = ((0.95 + (r4_116733 * 0.2)) + 0.2); double j_116738 = (0.05 * std::fabs(std::sin(((num(get(c2_116724, NM(174), SITE(191944))) * (6.0 + (q2_116736 * 4.0))) + (q2_116736 * 9.0)))));
(void)({ const Value t284800 = p_116732; ({ const Value t284801[] = {listed({listed({Value((a2_116735 - 0.03)), Value(((y_116737 - 0.06) + j_116738))}), listed({Value((a2_116735 - 0.05)), Value(((y_116737 + 0.05) + j_116738))})}), ({ Value t284802 = listed({TX(4448), TX(4449), TX(4142)}); element(t284802, Jmod(n3_116734, 3.0)); }), Value(0.02)}; invoke(t284800, NM(117), SITE(191945), t284801, uint32_t(3)); }); });
(void)({ const Value t284803 = p_116732; ({ const Value t284804[] = {listed({listed({Value((a2_116735 + 0.03)), Value(((y_116737 - 0.06) + j_116738))}), listed({Value((a2_116735 + 0.055)), Value(((y_116737 + 0.05) + j_116738))})}), ({ Value t284805 = listed({TX(4448), TX(4449), TX(4142)}); element(t284805, Jmod(n3_116734, 3.0)); }), Value(0.02)}; invoke(t284803, NM(117), SITE(191946), t284804, uint32_t(3)); }); });
(void)({ const Value t284806 = p_116732; ({ const Value t284807[] = {Value(a2_116735), Value(((y_116737 - 0.01) + j_116738)), Value(0.034), ({ Value t284808 = listed({TX(4448), TX(4449), TX(4142)}); element(t284808, Jmod(n3_116734, 3.0)); }), Value(0.0)}; invoke(t284806, NM(171), SITE(191947), t284807, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// function 180261
Value w21569(const Call& c) { (void)c;   const bool truck3_117157 = truthy(c.fn->held_()[0]); const Value shop2_117145 = c.fn->held_()[1];  Value p2_117184 = c[0]; 
(void)({ const Value t286168 = p2_117184; ({ const Value t286169[] = {Value(1.18), Value(0.0), Value(function(w21570, "", 1, {Value(truck3_117157), shop2_117145}, 2))}; invoke(t286168, NM(664), SITE(192881), t286169, uint32_t(3)); }); });
if (equal(get(get(shop2_117145, NM(806), SITE(192882)), NM(2145), SITE(192883)), TX(2747))) {
{
(void)({ const Value t286170 = p2_117184; ({ const Value t286171[] = {Value((-2.05)), Value(0.0), Value(function(w21573, "", 1, {}, 2))}; invoke(t286170, NM(664), SITE(192884), t286171, uint32_t(3)); }); });
(void)({ const Value t286172 = p2_117184; ({ const Value t286173[] = {Value((-1.62)), Value(0.0), Value(function(w21574, "", 1, {}, 2))}; invoke(t286172, NM(664), SITE(192885), t286173, uint32_t(3)); }); });
}
} else {
if (equal(get(get(shop2_117145, NM(806), SITE(192886)), NM(2145), SITE(192887)), TX(4698))) {
(void)({ const Value t286174 = p2_117184; ({ const Value t286175[] = {Value((-1.95)), Value(0.0), Value(function(w21575, "", 1, {}, 2))}; invoke(t286174, NM(664), SITE(192888), t286175, uint32_t(3)); }); });
} else {
if (!truck3_117157) {
(void)({ const Value t286176 = p2_117184; ({ const Value t286177[] = {Value((-1.95)), Value(0.0), Value(function(w21576, "", 1, {}, 2))}; invoke(t286176, NM(664), SITE(192889), t286177, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 180342
Value w21584(const Call& c) { (void)c;   const Value c2_117210 = c.fn->held_()[0];  Value p2_117213 = c[0]; 
(void)({ const Value t286272 = p2_117213; ({ const Value t286273[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.42))})}), TX(1913), Value(0.012)}; invoke(t286272, NM(117), SITE(192947), t286273, uint32_t(3)); }); });
(void)({ const Value t286274 = p2_117213; ({ const Value t286275[] = {Value((-0.025)), Value((-0.48)), Value(0.05), Value(0.07), TX(1913)}; invoke(t286274, NM(61), SITE(192948), t286275, uint32_t(5)); }); });
(void)({ const Value t286276 = p2_117213; ({ const Value t286277[] = {Value(0.0), Value((-0.52)), Value(0.045), TX(12231), Value(0.0)}; invoke(t286276, NM(171), SITE(192949), t286277, uint32_t(5)); }); });
(void)({ const Value t286278 = p2_117213; ({ const Value t286279[] = {Value(0.0), Value((-0.55)), Value(2.6), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 + (0.02 * std::sin((num(get(c2_117210, NM(174), SITE(192950))) * 23.0)))))}; invoke(t286278, NM(524), SITE(192951), t286279, uint32_t(5)); }); });
return undefined;
}
// wiper 180571
Value w21626(const Call& c) { Globals& G = *now_; (void)c;     Value p_117362 = c[0]; Value G22_117363 = c[1]; 
Value w_117364 = ({ const Value t286649[] = {G22_117363}; call(G.screen4_6209, undefined, t286649, uint32_t(1)); });
(void)({ const Value t286650 = p_117362; ({ const Value t286651[] = {element(w_117364, 0.0), element(w_117364, 1.0), Value(function(w21627, "", 1, {}, 2)), Value((-num(element(w_117364, 2.0))))}; invoke(t286650, NM(664), SITE(193172), t286651, uint32_t(4)); }); });
return undefined;
}
// function 182341
Value w21800(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117820 = c[0]; 
const Value t287585 = c2_117820; needObject(t287585); Value P15_117821 = get(t287585, NM(876), SITE(193857)); Value g_117822 = ({ const Value t287586[] = {get(c2_117820, NM(1119), SITE(193858)), Value((num(get(P15_117821, NM(12), SITE(193859))) - 0.5))}; construct(G.Way2_6032, t287586, uint32_t(2)); }); Value h4_117823 = ({ const Value t287587[] = {TX(3159), get(P15_117821, NM(715), SITE(193860))}; construct(G.Way2_6032, t287587, uint32_t(2)); }); Value a2_117824 = get(P15_117821, NM(4386), SITE(193861));
(void)({ const Value t287590 = ({ const Value t287588 = g_117822; ({ const Value t287589[] = {a2_117824, Value(1.35)}; invoke(t287588, NM(1127), SITE(193862), t287589, uint32_t(2)); }); }); ({ const Value t287591[] = {Value(1.0)}; invoke(t287590, NM(169), SITE(193863), t287591, uint32_t(1)); }); });
Value t0_117825 = get(g_117822, NM(174), SITE(193864));
(void)({ const Value t287600 = ({ const Value t287598 = ({ const Value t287596 = ({ const Value t287594 = ({ const Value t287592 = g_117822; ({ const Value t287593[] = {TX(497), Value(3.0)}; invoke(t287592, NM(1131), SITE(193865), t287593, uint32_t(2)); }); }); ({ const Value t287595[] = {TX(1382), Value(0.8)}; invoke(t287594, NM(1131), SITE(193866), t287595, uint32_t(2)); }); }); ({ const Value t287597[] = {TX(1195), Value(3.0)}; invoke(t287596, NM(1131), SITE(193867), t287597, uint32_t(2)); }); }); ({ const Value t287599[] = {Value((num(get(P15_117821, NM(12), SITE(193868))) - 0.5)), Value(1.35)}; invoke(t287598, NM(1127), SITE(193869), t287599, uint32_t(2)); }); }); ({ const Value t287601[] = {Value(1.0)}; invoke(t287600, NM(101), SITE(193870), t287601, uint32_t(1)); }); });
(void)({ const Value t287610 = ({ const Value t287608 = ({ const Value t287606 = ({ const Value t287604 = ({ const Value t287602 = h4_117823; ({ const Value t287603[] = {Value((num(t0_117825) - 0.3))}; invoke(t287602, NM(1142), SITE(193871), t287603, uint32_t(1)); }); }); ({ const Value t287605[] = {Value((-1.0))}; invoke(t287604, NM(169), SITE(193872), t287605, uint32_t(1)); }); }); ({ const Value t287607[] = {TX(1396), Value(3.0)}; invoke(t287606, NM(1131), SITE(193873), t287607, uint32_t(2)); }); }); ({ const Value t287609[] = {TX(1376), Value(4.2), made(SHAPE(184), {TX(4619), TX(877)})}; invoke(t287608, NM(1131), SITE(193874), t287609, uint32_t(3)); }); }); invoke(t287610, NM(101), SITE(193875), nullptr, uint32_t(0)); });
return made(SHAPE(2930), {({ const Value t287611[] = {g_117822, h4_117823}; call(G.long2_6279, undefined, t287611, uint32_t(2)); }), listed({listed({add(t0_117825, Value(0.2)), TX(3635), TX(17234)}), listed({add(t0_117825, Value(3.2)), TX(3159), TX(17259)})}), Value(array()), Value(function(w21801, "at", 1, {h4_117823, g_117822}, 2))});
}
// view 183411
Value w21955(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_118220 = get(self, NM(617), SITE(195164));
return (equal(Value(kindOf(get(r4_118220, NM(603), SITE(195168)))), TX(543)) ? ({ const Value t288963 = r4_118220; ({ const Value t288964[] = {get(r4_118220, NM(125), SITE(195165))}; invoke(t288963, NM(603), SITE(195166), t288964, uint32_t(1)); }); }) : get(r4_118220, NM(603), SITE(195167)));
}
// frame 183415
Value w21956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t288965 = listOf(c[0]); Value m3_118221 = element(t288965, 0.0); Value y_118222 = element(t288965, 1.0); Value z_118223 = element(t288965, 2.0); 
Value V5_118224 = get(self, NM(789), SITE(195169)); Value X_118225 = ({ const Value t288966 = V5_118224; ({ const Value t288967[] = {m3_118221}; invoke(t288966, NM(477), SITE(195170), t288967, uint32_t(1)); }); }); double Y_118226 = ({ Value t288968 = get(V5_118224, NM(8), SITE(195171)); (num(t288968) - (num(y_118222) * num(get(V5_118224, NM(152), SITE(195172))))); });
(void)(z_118223 = Value(({ Value t288970 = z_118223; Jmin(num(t288970), (({ Value t288969 = get(V5_118224, NM(4), SITE(195173)); (num(t288969) / num(get(V5_118224, NM(152), SITE(195174)))); }) / 3.4)); })));
return made(SHAPE(3007), {z_118223, ({ const Value t288971[] = {X_118225, Value(({ double t288972 = (num(get(V5_118224, NM(4), SITE(195175))) / 2.0); (t288972 / num(z_118223)); })), Value(({ Value t288974 = get(V5_118224, NM(4), SITE(195176)); (num(t288974) - ({ double t288973 = (num(get(V5_118224, NM(4), SITE(195177))) / 2.0); (t288973 / num(z_118223)); })); }))}; call(G.clamp53_6314, undefined, t288971, uint32_t(3)); }), ({ const Value t288975[] = {Value(Y_118226), Value(({ double t288976 = (num(get(V5_118224, NM(140), SITE(195178))) / 2.0); (t288976 / num(z_118223)); })), Value(({ Value t288978 = get(V5_118224, NM(140), SITE(195179)); (num(t288978) - ({ double t288977 = (num(get(V5_118224, NM(140), SITE(195180))) / 2.0); (t288977 / num(z_118223)); })); }))}; call(G.clamp53_6314, undefined, t288975, uint32_t(3)); })});
}
// function 183433
Value w21962(const Call& c) { (void)c;   const Value V5_118227 = c.fn->held_()[0];  Value q2_118230 = c[0]; 
return made(SHAPE(2929), {get(q2_118230, NM(80), SITE(195230)), ({ const Value t289033 = V5_118227; ({ const Value t289034[] = {get(q2_118230, NM(7), SITE(195231))}; invoke(t289033, NM(477), SITE(195232), t289034, uint32_t(1)); }); }), Value(({ Value t289037 = get(V5_118227, NM(481), SITE(195233)); (num(t289037) - ({ Value t289036 = ({ Value t289035 = get(q2_118230, NM(8), SITE(195234)); add(t289035, get(q2_118230, NM(140), SITE(195235))); }); (num(t289036) * num(get(V5_118227, NM(152), SITE(195236)))); })); })), Value(({ Value t289038 = get(q2_118230, NM(4), SITE(195237)); (num(t289038) * num(get(V5_118227, NM(152), SITE(195238)))); })), Value(({ Value t289039 = get(q2_118230, NM(140), SITE(195239)); (num(t289039) * num(get(V5_118227, NM(152), SITE(195240)))); }))});
}
// function 183438
Value w21963(const Call& c) { Globals& G = *now_; (void)c;   const Value l_118228 = c.fn->held_()[0]; const Value V5_118227 = c.fn->held_()[1];  Value m3_118233 = c[0]; Value n3_118234 = c[1]; 
return ({ const Value t289040 = l_118228; ({ const Value t289041[] = {made(SHAPE(2929), {add(TX(2302), n3_118234), ({ const Value t289042 = V5_118227; ({ const Value t289043[] = {Value((num(m3_118233) - 0.6))}; invoke(t289042, NM(477), SITE(195241), t289043, uint32_t(1)); }); }), Value(({ Value t289045 = get(V5_118227, NM(481), SITE(195242)); (num(t289045) - ({ double t289044 = (G.HIGH7_5998 - 0.25); (t289044 * num(get(V5_118227, NM(152), SITE(195243)))); })); })), Value((1.2 * num(get(V5_118227, NM(152), SITE(195244))))), Value((0.25 * num(get(V5_118227, NM(152), SITE(195245)))))})}; invoke(t289040, NM(2), SITE(195246), t289041, uint32_t(1)); }); });
}
// function 184224
Value w22119(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118691 = c[0]; 
return ({ const Value t290328 = p3_118691; ({ const Value t290329[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.07), G.cash2_6347, G.INK15_6334, Value(0.005)}; invoke(t290328, NM(61), SITE(196490), t290329, uint32_t(7)); }); });
}
// function 184748
Value w22193(const Call& c) { (void)c;   Box* s2_118848 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_118848->v = Value(Jmod((num(s2_118848->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// light 185055
Value w22230(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119055 = c[0]; 
return Value(({ Value t291210 = ({ const Value t291209[] = {get(c2_119055, NM(174), SITE(197034)), Value(0.12), Value(0.3)}; call(G.st3_6391, undefined, t291209, uint32_t(3)); }); (num(t291210) * (1.0 - (0.05 * (truthy(get(c2_119055, NM(4424), SITE(197035))) ? 1.0 : 0.0)))); }));
}
// sign 185206
Value w22255(const Call& c) { (void)c;     Value l_119174 = c[0]; 
return Value(((num(({ Value t291464 = get(element(l_119174, 2.0), NM(302), SITE(197183)); add(t291464, get(element(l_119174, 3.0), NM(302), SITE(197184))); })) / 2.0) + 0.1));
}
// function 185233
Value w22265(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_119189 = c.fn->held_()[0];  Value v_119204 = c[0]; Value i_119205 = c[1]; 
return Value(double(i32(num(({ const Value t291553[] = {Value((num(v_119204) * num(element(listed({Value(0.2), Value(0.22), Value(0.3)}), i_119205)))), v_119204, G22_119189}; call(G.mix31_6389, undefined, t291553, uint32_t(3)); }))) | i32(0.0)));
}
// function 186263
Value w22370(const Call& c) { (void)c;   const Value e_119721 = c.fn->held_()[0]; const Value q2_119719 = c.fn->held_()[1];  Value p_119722 = c[0]; 
return ({ const Value t293075 = p_119722; ({ const Value t293076[] = {Value((-0.078)), Value((-0.045)), Value(function(w22371, "", 1, {e_119721}, 2)), Value((0.1 - (0.05 * num(q2_119719)))), Value(0.0262)}; invoke(t293075, NM(664), SITE(198582), t293076, uint32_t(5)); }); });
}
// at19 186384
Value f22406(double v_119849, Value x02_119825, Value x12_119827, Value y02_119826, Value y12_119828) { Globals& G = *now_; 
return listed({({ const Value t293300[] = {x02_119825, x12_119827, Value(v_119849)}; call(G.mix34_6445, undefined, t293300, uint32_t(3)); }), ({ const Value t293301[] = {y02_119826, y12_119828, Value(v_119849)}; call(G.mix34_6445, undefined, t293301, uint32_t(3)); })});
}
// st5 186407
Value w22408(const Call& c) { Globals& G = *now_; (void)c;     Value t_119854 = c[0]; Value a2_119855 = c[1]; Value b_119856 = c[2]; 
return ({ const Value t293310[] = {Value(({ double t293311 = (num(t_119854) - num(a2_119855)); (t293311 / (num(b_119856) - num(a2_119855))); }))}; call(G.ease29_6472, undefined, t293310, uint32_t(1)); });
}
// function 186428
Value w22413(const Call& c) { (void)c;     Value q2_119866 = c[0]; 
return element(q2_119866, 1.0);
}
// busy 186524
Value w22423(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(876), SITE(198721))) && ({ Value t293362 = get(self, NM(174), SITE(198722)); less(t293362, get(get(self, NM(876), SITE(198723)), NM(101), SITE(198724)), 0); })));
}
// constructor 186955
Value w22478(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_120068 = c[0]; 
(void)({ const Value t293935[] = {app_120068, TX(17784), listed({TX(4823), TX(1139), TX(4712), TX(4707), TX(1438), TX(4932), TX(1236), TX(4683)})}; superCall(self, c.fn, t293935, uint32_t(3), fresh); });
(void)({ const Value t293936 = get(self, NM(476), SITE(199181)); ({ const Value t293937[] = {TX(17588), TX(17785)}; invoke(t293936, NM(106), SITE(199182), t293937, uint32_t(2)); }); });
return self;
}
// cup 187227
Value w22515(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120263 = c[0]; Value a2_120264 = c[1]; Value b_120265 = c[2]; Value lit8_120266 = c[3]; 
(void)({ const Value t294400 = p_120263; ({ const Value t294401[] = {a2_120264, b_120265, Value(function(w22516, "", 1, {b_120265, lit8_120266, self}, 2))}; invoke(t294400, NM(664), SITE(199477), t294401, uint32_t(3)); }); });
return undefined;
}
// walk4 187273
Value w22519(const Call& c) { Globals& G = *now_; (void)c;     Value p_120276 = c[0]; Value t_120277 = c[1]; Value who3_120278 = c[2]; Value way4_120279 = c[3]; Value t294418 = c[4]; if (t294418.undef()) t294418 = Value(object()); Value o_120280 = t294418; 
double i_120281 = 0.0;
while ((({ double t294419 = i_120281; (t294419 < (num(lengthOf(way4_120279, SITE(199488))) - 2.0)); }) && less(element(element(way4_120279, (i_120281 + 1.0)), 0.0), t_120277, 2))) {
(i_120281 = (i_120281 + 1.0));
}
const Value t294420 = listOf(listed({element(way4_120279, i_120281), element(way4_120279, (i_120281 + 1.0))})); Value a2_120282 = element(t294420, 0.0); Value b_120283 = element(t294420, 1.0); Value u_120284 = ({ const Value t294421[] = {Value(({ double t294423 = (num(t_120277) - num(element(a2_120282, 0.0))); (t294423 / Jmax(0.001, ({ Value t294422 = element(b_120283, 0.0); (num(t294422) - num(element(a2_120282, 0.0))); }))); }))}; call(G.clamp61_6517, undefined, t294421, uint32_t(1)); }); Value x_120285 = ({ const Value t294424[] = {element(a2_120282, 1.0), element(b_120283, 1.0), u_120284}; call(G.mix37_6518, undefined, t294424, uint32_t(3)); }); bool on14_120286 = ((less(u_120284, Value(0.0), 1) && less(u_120284, Value(1.0), 0)) && (std::fabs(({ Value t294425 = element(a2_120282, 1.0); (num(t294425) - num(element(b_120283, 1.0))); })) > 0.05)); Value dir_120287 = ((((std::fabs(({ Value t294428 = element(a2_120282, 1.0); (num(t294428) - num(element(b_120283, 1.0))); })) > 0.05) && (on14_120286 || less(u_120284, Value(1.0), 3))) && !truthy(({ const bool t294429 = less(u_120284, Value(1.0), 3); !t294429 ? Value(t294429) : get(o_120280, NM(370), SITE(199490)); }))) ? Value(Jsign(({ Value t294426 = element(b_120283, 1.0); (num(t294426) - num(element(a2_120282, 1.0))); }))) : ({ const Value t294427 = get(o_120280, NM(370), SITE(199489)); truthy(t294427) ? t294427 : Value(1.0); }));
(void)({ const Value t294430[] = {p_120276, x_120285, who3_120278, ({ Obj* t294431 = object(4); t294431->put(NM(174), t_120277); copyInto(t294431, o_120280); t294431->put(NM(370), dir_120287); copyInto(t294431, (on14_120286 ? made(SHAPE(3070), {Value(((num(x_120285) * 4.8) * num(dir_120287))), Value((truthy(get(o_120280, NM(84), SITE(199491))) ? 1.0 : 0.0))}) : Value(0.0))); Value{t294431}; })}; call(G.man2_6526, undefined, t294430, uint32_t(4)); });
return x_120285;
}
// smoke5 187304
Value w22525(const Call& c) { Globals& G = *now_; (void)c;     Value p_120316 = c[0]; Value t_120317 = c[1]; Value a2_120318 = c[2]; Value y_120319 = c[3]; Value n3_120320 = c[4]; Value rate_120321 = c[5]; Value size2_120322 = c[6]; Value col_120323 = c[7]; Value al_120324 = c[8]; Value t294472 = c[9]; if (t294472.undef()) t294472 = Value(0.4); Value way4_120325 = t294472; Value t294473 = c[10]; if (t294473.undef()) t294473 = Value(0.5); Value up6_120326 = t294473; Value t294474 = c[11]; if (t294474.undef()) t294474 = Value(3.0); Value seed2_120327 = t294474; 
return ({ const Value t294475[] = {p_120316, a2_120318, y_120319, Value(function(w22526, "", 2, {n3_120320, t_120317, rate_120321, seed2_120327, way4_120325, up6_120326, size2_120322, col_120323, al_120324}, 2))}; call(G.px2_6398, undefined, t294475, uint32_t(4)); });
}
// board9 187416
Value w22543(const Call& c) { Globals& G = *now_; (void)c;     Value p_120413 = c[0]; Value w_120414 = c[1]; Value h4_120415 = c[2]; Value t294680 = c[3]; if (t294680.undef()) t294680 = Value(0.0); Value y_120416 = t294680; 
(void)({ const Value t294681 = p_120413; ({ const Value t294682[] = {Value((-0.05)), Value((num(y_120416) - 0.05)), add(w_120414, Value(0.1)), add(h4_120415, Value(0.1)), TX(17852), Value(0.0)}; invoke(t294681, NM(61), SITE(199583), t294682, uint32_t(6)); }); });
{ double i_120417 = 0.0;
for (; ({ double t294684 = (i_120417 * 0.19); less(Value(t294684), add(h4_120415, Value(0.1)), 0); }); (i_120417 = (i_120417 + 1.0))) {
{
(void)({ const Value t294685 = p_120413; ({ const Value t294686[] = {listed({listed({Value(0.0), add(y_120416, Value((i_120417 * 0.19)))}), listed({w_120414, add(y_120416, Value((i_120417 * 0.19)))})}), TX(17853), Value(0.004)}; invoke(t294685, NM(117), SITE(199584), t294686, uint32_t(3)); }); });
{ double n3_120418 = 0.0;
for (; (n3_120418 < 9.0); (n3_120418 = (n3_120418 + 1.0))) {
{
double a2_120419 = (num(({ const Value t294688[] = {Value(i_120417), Value(n3_120418)}; call(G.hash_268, undefined, t294688, uint32_t(2)); })) * num(w_120414)); Value b_120420 = ({ Value t294690 = add(add(y_120416, Value((i_120417 * 0.19))), Value(0.02)); add(t294690, Value((0.15 * num(({ const Value t294689[] = {Value(i_120417), Value(n3_120418), Value(2.0)}; call(G.hash_268, undefined, t294689, uint32_t(3)); }))))); });
(void)({ const Value t294691 = p_120413; ({ const Value t294692[] = {listed({listed({Value(a2_120419), b_120420}), listed({Value(((a2_120419 + 0.1) + (0.2 * num(({ const Value t294693[] = {Value(i_120417), Value(n3_120418), Value(3.0)}; call(G.hash_268, undefined, t294693, uint32_t(3)); }))))), add(b_120420, Value(0.004))})}), TX(17854), Value(0.0025)}; invoke(t294691, NM(117), SITE(199585), t294692, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// lock 188065
Value w22644(const Call& c) { (void)c;     Value q2_120694 = c[0]; 
return made(SHAPE(3103), {Value(5.0), Value(0.2), Value(8.4), listed({Value(54.0), Value(60.0), Value(84.0)}), listed({listed({Value(0.0), TX(4725), Value((-10.0)), Value(0.7), Value(0.3)}), listed({Value(0.5), TX(4712), Value((-3.0)), Value(0.3)}), listed({Value(3.4), TX(4720), Value((-9.0)), Value(0.5)}), listed({Value(6.6), TX(4683), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w22645, "torch", 1, {}, 2)), Value(function(w22646, "back", 3, {}, 2)), Value(function(w22649, "live", 0, {}, 2))});
}
// function 188097
Value w22647(const Call& c) { (void)c;     Value p2_120712 = c[0]; 
(void)({ const Value t295475 = p2_120712; ({ const Value t295476[] = {TX(17952), TX(12113), Value(0.0)}; invoke(t295475, NM(550), SITE(199915), t295476, uint32_t(3)); }); });
{ double i_120713 = 0.0;
for (; (i_120713 < 7.0); (i_120713 = (i_120713 + 1.0))) {
(void)({ const Value t295478 = p2_120712; ({ const Value t295479[] = {listed({listed({Value(((-0.13) + (i_120713 * 0.043))), Value((-0.02))}), listed({Value(((-0.12) + (i_120713 * 0.043))), Value(0.028)})}), TX(17951), Value(0.009)}; invoke(t295478, NM(117), SITE(199916), t295479, uint32_t(3)); }); });
} }
return undefined;
}
// function 189652
Value w22885(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121403 = c[0]; 
(void)({ const Value t297404 = p2_121403; ({ const Value t297405[] = {TX(18288), TX(18289)}; invoke(t297404, NM(550), SITE(200818), t297405, uint32_t(2)); }); });
(void)({ const Value t297406 = p2_121403; ({ const Value t297407[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.14)})}), TX(18289), Value(0.03)}; invoke(t297406, NM(117), SITE(200819), t297407, uint32_t(3)); }); });
(void)({ const Value t297408 = p2_121403; ({ const Value t297409[] = {Value(0.0), Value(0.17), Value(0.09), Value(0.0), Value(M_PI), G.INK22_6571, Value(0.014)}; invoke(t297408, NM(275), SITE(200820), t297409, uint32_t(7)); }); });
return undefined;
}
// helmet2 190282
Value w22981(const Call& c) { (void)c;     Value p_121663 = c[0]; Value a2_121664 = c[1]; Value b_121665 = c[2]; Value s2_121666 = c[3]; Value t_121667 = c[4]; Value wet7_121668 = c[5]; 
return ({ const Value t298158 = p_121663; ({ const Value t298159[] = {a2_121664, b_121665, Value(function(w22982, "", 1, {wet7_121668, t_121667}, 2)), Value(0.0), s2_121666}; invoke(t298158, NM(664), SITE(201151), t298159, uint32_t(5)); }); });
}
// function 190756
Value w23091(const Call& c) { Globals& G = *now_; (void)c;   Box* i_122013 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_122014 = c[0]; 
(void)({ const Value t298970 = p2_122014; ({ const Value t298971[] = {Value((-0.16)), Value((-0.1)), Value(0.32), Value(0.2), ({ Value t298972 = listed({TX(18190), TX(18382), TX(17415), TX(18535)}); element(t298972, i_122013->v); }), G.INK22_6571, Value(0.002), Value(0.0018)}; invoke(t298970, NM(61), SITE(201532), t298971, uint32_t(8)); }); });
if (!truthy(i_122013->v)) {
{
(void)({ const Value t298973 = p2_122014; ({ const Value t298974[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.16), Value(0.1)}), listed({Value(0.02), Value(0.19)}), listed({Value((-0.03)), Value(0.19)})}), TX(18536), G.INK22_6571, Value(0.0018)}; invoke(t298973, NM(124), SITE(201533), t298974, uint32_t(4)); }); });
(void)({ const Value t298975 = p2_122014; ({ const Value t298976[] = {Value((-0.1)), Value(0.06), Value(0.2), Value(0.05), TX(18537), G.INK22_6571, Value(0.0), Value(0.0014)}; invoke(t298975, NM(61), SITE(201534), t298976, uint32_t(8)); }); });
(void)({ const Value t298977 = p2_122014; ({ const Value t298978[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value((-0.1))}), listed({Value((-0.16)), Value((-0.1))})}), TX(18190), Value(0.0)}; invoke(t298977, NM(124), SITE(201535), t298978, uint32_t(3)); }); });
(void)({ const Value t298979 = p2_122014; ({ const Value t298980[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.1)})}), TX(18538), Value(0.0018)}; invoke(t298979, NM(117), SITE(201536), t298980, uint32_t(3)); }); });
(void)({ const Value t298981[] = {p2_122014, TX(18539), Value((-0.07)), Value((-0.05)), Value(0.045), TX(18188)}; call(G.hand5_6615, undefined, t298981, uint32_t(6)); });
}
}
return undefined;
}
// function 191261
Value w23183(const Call& c) { (void)c;      
return Value(0.0);
}
// live 191768
Value w23272(const Call& c) { Globals& G = *now_; (void)c;     Value p_122601 = c[0]; Value t_122602 = c[1]; 
return ({ const Value t300571 = p_122601; ({ const Value t300572[] = {Value(1.55), Value((0.62 + (0.02 * num(({ const Value t300573[] = {Value((num(t_122602) * 1.1))}; call(G.sin13_6657, undefined, t300573, uint32_t(1)); }))))), Value(function(w23273, "", 1, {t_122602}, 2)), Value((0.008 * num(({ const Value t300574[] = {Value((num(t_122602) * 0.9))}; call(G.sin13_6657, undefined, t300574, uint32_t(1)); }))))}; invoke(t300571, NM(664), SITE(202806), t300572, uint32_t(4)); }); });
}
// back 191920
Value w23306(const Call& c) { Globals& G = *now_; (void)c;   const Value o_122719 = c.fn->held_()[0];  Value p_122720 = c[0]; Value w_122721 = c[1]; Value h4_122722 = c[2]; 
(void)({ const Value t300824[] = {p_122720, w_122721, h4_122722, ({ Obj* t300825 = object(4); copyInto(t300825, G.DUSK_6706); t300825->put(NM(2513), ({ const Value t300826 = get(o_122719, NM(2513), SITE(202902)); !t300826.none() ? t300826 : Value(1.1); })); t300825->put(NM(2514), Value(0.36)); t300825->put(NM(502), listed({Value(8.0), Value(24.0)})); Value{t300825}; })}; call(G.strip4_6672, undefined, t300824, uint32_t(4)); });
(void)({ Value t300828; t300828 = ({ const Value t300829 = o_122719; const Value t300830 = get(t300829, NM(158), SITE(202903)); if (t300830.none()) goto L300827; ({ const Value t300831[] = {p_122720, w_122721, h4_122722}; call(t300830, t300829, t300831, uint32_t(3)); }); }); L300827: t300828; });
return undefined;
}
// live 191942
Value w23310(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122728 = c.fn->held_()[0]; const double W9_122729 = num(c.fn->held_()[1]);  Value p_122731 = c[0]; Value t_122732 = c[1]; 
if (truthy(get(({ Value t300849 = G.LAND3_6692; element(t300849, get(q2_122728, NM(104), SITE(202910))); }), NM(244), SITE(202911)))) {
(void)({ const Value t300850[] = {p_122731, Value(W9_122729), t_122732, Value(0.0)}; call(G.sitters_6701, undefined, t300850, uint32_t(4)); });
}
(void)({ const Value t300851[] = {p_122731, Value(4.0), get(q2_122728, NM(49), SITE(202912)), ({ const Value t300852[] = {t_122732, Value(0.6), Value(3.6)}; call(G.st5_6473, undefined, t300852, uint32_t(3)); })}; call(G.easel_6699, undefined, t300851, uint32_t(4)); });
(void)({ const Value t300853[] = {p_122731, Value(5.2), q2_122728, made(SHAPE(3089), {t_122732, Value((-1.0)), (less(t_122732, Value(3.6), 0) ? TX(1376) : (less(t_122732, Value(5.6), 0) ? TX(1209) : TX(499)))})}; call(G.host3_6703, undefined, t300853, uint32_t(4)); });
(void)({ const Value t300854 = p_122731; ({ const Value t300855[] = {Value(5.95), Value(0.0), Value(function(w23311, "", 1, {q2_122728}, 2))}; invoke(t300854, NM(664), SITE(202913), t300855, uint32_t(3)); }); });
return undefined;
}
// function 192404
Value w23400(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_122946 = c[0]; 
(void)({ const Value t301409 = ({ const Value t301407 = self; ({ const Value t301408[] = {id_122946}; invoke(t301407, NM(4015), SITE(203230), t301408, uint32_t(1)); }); }); set(self, NM(103), t301409, SITE(203231)); t301409; });
(void)({ const Value t301410 = self; invoke(t301410, NM(35), SITE(203232), nullptr, uint32_t(0)); });
(void)({ const Value t301411 = self; ({ const Value t301412[] = {TX(3165)}; invoke(t301411, NM(4456), SITE(203233), t301412, uint32_t(1)); }); });
return undefined;
}
// done 192699
Value w23440(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value c2_123003 = c.fn->held_()[0]; const Value extra2_123007 = c.fn->held_()[1];  Value r4_123010 = c[0]; 
Value was_123011 = get(self, NM(103), SITE(203664));
(void)({ const Value t301805 = ({ const Value t301803[] = {get(self, NM(103), SITE(203665)), TX(4762), get(c2_123003, NM(695), SITE(203666)), ({ Obj* t301804 = object(2); copyInto(t301804, r4_123010); copyInto(t301804, extra2_123007); Value{t301804}; })}; call(G.act2_8266, undefined, t301803, uint32_t(4)); }); set(self, NM(103), t301805, SITE(203667)); t301805; });
(void)({ const Value t301806 = self; ({ const Value t301807[] = {was_123011}; invoke(t301806, NM(2342), SITE(203668), t301807, uint32_t(1)); }); });
(void)({ const Value t301808 = self; ({ const Value t301809[] = {TX(4762), was_123011, get(self, NM(103), SITE(203669))}; invoke(t301808, NM(446), SITE(203670), t301809, uint32_t(3)); }); });
(void)({ const Value t301810 = self; invoke(t301810, NM(35), SITE(203671), nullptr, uint32_t(0)); });
return undefined;
}
// function 194179
Value w23705(const Call& c) { Globals& G = *now_; (void)c;     Value e_123530 = c[0]; 
if (G.passing_6830) {
return undefined;
}
(void)(G.given2_6837 = null);
(void)({ const Value t303797 = G.eaten_6833; ({ const Value t303798[] = {get(e_123530, NM(2563), SITE(205686))}; invoke(t303797, NM(115), SITE(205687), t303798, uint32_t(1)); }); });
if (truthy(({ const Value t303802 = call(G.ended_6807, undefined, nullptr, uint32_t(0)); truthy(t303802) ? t303802 : Value((({ Value t303799 = get(e_123530, NM(3868), SITE(205688)); !equal(t303799, G.body2_6733); }) && !truthy(({ const Value t303800 = get(e_123530, NM(3868), SITE(205689)); ({ const Value t303801[] = {TX(5191)}; invoke(t303800, NM(2602), SITE(205690), t303801, uint32_t(1)); }); })))); }))) {
return undefined;
}
Value b_123531 = ({ const Value t303803 = get(e_123530, NM(3868), SITE(205691)); ({ const Value t303804[] = {TX(19227)}; invoke(t303803, NM(2602), SITE(205692), t303804, uint32_t(1)); }); });
if (truthy((truthy(b_123531) ? ({ const Value t303810 = get(b_123531, NM(2600), SITE(205693)); truthy(t303810) ? t303810 : ({ const Value t303809 = ({ const bool t303807 = equal(get(b_123531, NM(80), SITE(205694)), TX(530)); !t303807 ? Value(t303807) : ({ const Value t303805 = get(b_123531, NM(18), SITE(205695)); ({ const Value t303806[] = {TX(5128)}; invoke(t303805, NM(2081), SITE(205696), t303806, uint32_t(1)); }); }); }); !truthy(t303809) ? t303809 : Value((std::fabs(num(({ const Value t303808 = get(get(G.host4_6740, NM(219), SITE(205697)), NM(1991), SITE(205698)); truthy(t303808) ? t303808 : Value(0.0); }))) < 4.0)); }); }) : ({ const Value t303811 = get(e_123530, NM(3868), SITE(205699)); ({ const Value t303812[] = {TX(19228)}; invoke(t303811, NM(2602), SITE(205700), t303812, uint32_t(1)); }); })))) {
return undefined;
}
Value to2_123532 = f6839(e_123530);
if (!truthy(to2_123532)) {
return undefined;
}
(void)({ const Value t303813 = e_123530; invoke(t303813, NM(2562), SITE(205701), nullptr, uint32_t(0)); });
(void)({ const Value t303814 = e_123530; invoke(t303814, NM(3890), SITE(205702), nullptr, uint32_t(0)); });
if (!truthy(b_123531)) {
{
(void)({ const Value t303815 = G.eaten_6833; ({ const Value t303816[] = {get(e_123530, NM(2563), SITE(205703))}; invoke(t303815, NM(307), SITE(205704), t303816, uint32_t(1)); }); });
return ({ const Value t303817[] = {to2_123532, e_123530}; call(G.handTo_6831, undefined, t303817, uint32_t(2)); });
}
}
(void)call(G.stays_6841, undefined, nullptr, uint32_t(0));
(void)(G.maybe_6834 = made(SHAPE(3274), {b_123531, to2_123532, e_123530, ({ const Value t303818[] = {e_123530}; call(G.fingerTime_51, undefined, t303818, uint32_t(1)); }), ({ const Value t303819[] = {Value(function(w23706, "", 0, {}, 2)), Value(G.HELD3_6832)}; call(global(NM(223), SITE(205705)), undefined, t303819, uint32_t(2)); })}));
(void)({ const Value t303820 = get(b_123531, NM(18), SITE(205706)); ({ const Value t303821[] = {TX(3231)}; invoke(t303820, NM(307), SITE(205707), t303821, uint32_t(1)); }); });
return undefined;
}
// padPut 195365
Value w23961(const Call& c) { Globals& G = *now_; (void)c;     Value o_123855 = c[0]; 
Value c2_123856 = ({ Obj* t305222 = object(3); copyInto(t305222, ({ const Value t305223 = G.store4_5144; ({ const Value t305224[] = {TX(31), Value(object())}; invoke(t305223, NM(75), SITE(206983), t305224, uint32_t(2)); }); })); copyInto(t305222, o_123855); t305222->put(NM(296), Value(4.0)); Value{t305222}; }); Value base11_123857 = ({ const Value t305225[] = {get(c2_123856, NM(2612), SITE(206984)), ({ const Value t305226[] = {c2_123856}; call(G.feet3_7047, undefined, t305226, uint32_t(1)); })}; call(G.layout3_5591, undefined, t305225, uint32_t(2)); });
if (truthy(get(c2_123856, NM(16), SITE(206985)))) {
(void)({ const Value t305233 = ({ const Value t305227 = global(NM(50), SITE(206986)); ({ const Value t305228[] = {({ const Value t305231 = ({ const Value t305229 = global(NM(50), SITE(206987)); ({ const Value t305230[] = {get(c2_123856, NM(16), SITE(206988))}; invoke(t305229, NM(71), SITE(206989), t305230, uint32_t(1)); }); }); ({ const Value t305232[] = {Value(function(w23962, "", 1, {base11_123857}, 2))}; invoke(t305231, NM(70), SITE(206990), t305232, uint32_t(1)); }); })}; invoke(t305227, NM(1380), SITE(206991), t305228, uint32_t(1)); }); }); set(c2_123856, NM(16), t305233, SITE(206992)); t305233; });
}
(void)({ const Value t305234 = G.store4_5144; ({ const Value t305235[] = {TX(31), c2_123856}; invoke(t305234, NM(76), SITE(206993), t305235, uint32_t(2)); }); });
(void)f6891();
return undefined;
}
// lineOf 196507
Value w24146(const Call& c) { Globals& G = *now_; (void)c;     Value k_124053 = c[0]; 
return ({ const Value t306259 = ({ const Value t306255 = k_124053; !truthy(t306255) ? t306255 : ({ const Value t306253 = G.shEl_6985; ({ const Value t306254[] = {glue({TX(19781), k_124053, TX(14268)})}; invoke(t306253, NM(2574), SITE(207837), t306254, uint32_t(1)); }); }); }); truthy(t306259) ? t306259 : ({ const Value t306258 = k_124053; !truthy(t306258) ? t306258 : ({ const Value t306256 = G.shEl_6985; ({ const Value t306257[] = {glue({TX(19782), k_124053, TX(14268)})}; invoke(t306256, NM(2574), SITE(207838), t306257, uint32_t(1)); }); }); }); });
}
// keep3 196511
Value w24149(const Call& c) { Globals& G = *now_; (void)c;     Value f3_124055 = c[0]; 
Value p0_124056 = call(G.pageNow_7137, undefined, nullptr, uint32_t(0)); Value k0_124057 = G.openK_6988; Value o_124058 = G.focusOn_7120; Value d_124059 = ({ const Value t306276 = o_124058; !truthy(t306276) ? t306276 : ({ Obj* t306275 = object(1); copyInto(t306275, get(o_124058, NM(105), SITE(207852))); Value{t306275}; }); }); Value n3_124060 = ({ const Value t306277 = call(G.things20_7119, undefined, nullptr, uint32_t(0)); ({ const Value t306278[] = {o_124058}; invoke(t306277, NM(229), SITE(207853), t306278, uint32_t(1)); }); });
(void)call(f3_124055, undefined, nullptr, uint32_t(0));
if (!truthy(call(G.inMenu_7117, undefined, nullptr, uint32_t(0)))) {
return ({ const Value t306279[] = {null}; call(G.point_7129, undefined, t306279, uint32_t(1)); });
}
if (truthy(G.aim2_7136)) {
{
Value e_124062 = G.aim2_7136;
(void)(G.aim2_7136 = null);
return ({ const Value t306280[] = {e_124062}; call(G.point_7129, undefined, t306280, uint32_t(1)); });
}
}
if (!equal(G.openK_6988, k0_124057)) {
return ({ const Value t306281[] = {(truthy(G.openK_6988) ? call(G.first3_7133, undefined, nullptr, uint32_t(0)) : ({ const Value t306283 = ({ const Value t306282[] = {k0_124057}; call(G.lineOf_7134, undefined, t306282, uint32_t(1)); }); truthy(t306283) ? t306283 : call(G.first3_7133, undefined, nullptr, uint32_t(0)); }))}; call(G.point_7129, undefined, t306281, uint32_t(1)); });
}
if (!equal(call(G.pageNow_7137, undefined, nullptr, uint32_t(0)), p0_124056)) {
return ({ const Value t306284[] = {call(G.first3_7133, undefined, nullptr, uint32_t(0))}; call(G.point_7129, undefined, t306284, uint32_t(1)); });
}
Value l_124061 = call(G.things20_7119, undefined, nullptr, uint32_t(0));
(void)({ const Value t306285[] = {(truthy(({ const Value t306290 = l_124061; ({ const Value t306291[] = {o_124058}; invoke(t306290, NM(443), SITE(207856), t306291, uint32_t(1)); }); })) ? o_124058 : ({ const Value t306289 = ({ const Value t306288 = ({ const Value t306286 = l_124061; ({ const Value t306287[] = {Value(function(w24150, "", 1, {d_124059}, 2))}; invoke(t306286, NM(208), SITE(207854), t306287, uint32_t(1)); }); }); truthy(t306288) ? t306288 : element(l_124061, Jmin(Jmax(0.0, num(n3_124060)), (num(lengthOf(l_124061, SITE(207855))) - 1.0))); }); truthy(t306289) ? t306289 : call(G.first3_7133, undefined, nullptr, uint32_t(0)); }))}; call(G.point_7129, undefined, t306285, uint32_t(1)); });
return undefined;
}
// on 196544
Value w24157(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.pad2_7148, NM(220), SITE(207880));
}
// function 196575
Value w24177(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampDown_6899, undefined, nullptr, uint32_t(0));
}
void endOf0() {}
extern const Place PLACES0[] = {{(const void*)w80, "loads.js:60 function"},
{(const void*)f212, "bones.js:87 P15"},
{(const void*)w251, "carart.js:1378 function"},
{(const void*)f339, "carart.js:1596 still13"},
{(const void*)w447, "mould.js:22 function"},
{(const void*)w567, "germanydom.js:26 function"},
{(const void*)w676, "road.js:66 trend"},
{(const void*)w714, "road.js:143 function"},
{(const void*)f871, "roadcars.js:138 r4"},
{(const void*)f935, "figure.js:156 put7"},
{(const void*)w951, "figure.js:164 function"},
{(const void*)w1021, "figure.js:212 grinder"},
{(const void*)f1180, "stationroom.js:73 F6"},
{(const void*)w1302, "restplace.js:53 function"},
{(const void*)w1459, "stationlocal.js:128 function"},
{(const void*)w1494, "stationlocal.js:151 function"},
{(const void*)g1616, "stationwild.js:54 function"}, {(const void*)w1616, "stationwild.js:54 function"},
{(const void*)w1708, "stationrest.js:58 function"},
{(const void*)w1766, "stationmoonrest.js:30 function"},
{(const void*)w1792, "stationmoonrest.js:41 function"},
{(const void*)w1809, "stationplays.js:39 function"},
{(const void*)g1840, "stationmoon.js:20 function"}, {(const void*)w1840, "stationmoon.js:20 function"},
{(const void*)w2047, "shopwrecks.js:36 function"},
{(const void*)f2062, "crops.js:36 farCrop"},
{(const void*)w2146, "roadpaint.js:50 function"},
{(const void*)f2159, "roadpaint.js:66 max13"},
{(const void*)w2163, "roadpaint.js:69 function"},
{(const void*)f2223, "light.js:64 tab"},
{(const void*)f2261, "roadview.js:191 drawRoad"}, {(const void*)w2261, "roadview.js:191 drawRoad"},
{(const void*)w2309, "roadview.js:406 function"},
{(const void*)f2325, "roadview.js:422 lo"},
{(const void*)w2353, "roadview.js:488 function"},
{(const void*)f2567, "roadview.js:894 course2"},
{(const void*)w2626, "roadview.js:311 function"},
{(const void*)f2660, "roadview.js:689 RZ"},
{(const void*)f2712, "roadview.js:949 key7"},
{(const void*)w2728, "alpsvillage.js:35 function"},
{(const void*)w2873, "nevadaland.js:128 function"},
{(const void*)f2922, "nevadacanyon.js:58 r4"},
{(const void*)f2929, "nevadacity.js:125 corner2"},
{(const void*)w2930, "nevadacity.js:126 function"},
{(const void*)w2961, "nevadacity.js:161 function"},
{(const void*)f2983, "africalittles.js:16 woman"},
{(const void*)f3031, "africaview.js:143 y"},
{(const void*)w3101, "asiaview.js:154 function"},
{(const void*)w3160, "asiaplaces.js:49 function"},
{(const void*)w3168, "asiaplaces.js:57 function"},
{(const void*)w3191, "asiaplaces.js:115 function"},
{(const void*)f3352, "floridaplaces.js:126 at19"},
{(const void*)w3411, "moontown.js:149 function"},
{(const void*)f3543, "mooncity.js:180 r4"},
{(const void*)w3650, "moonlockview.js:89 function"},
{(const void*)f3750, "japankit.js:128 at19"},
{(const void*)w3881, "japantokyo.js:193 function"},
{(const void*)w3904, "japantokyo.js:233 function"},
{(const void*)f3977, "japansights.js:89 ledwall"}, {(const void*)w3977, "japansights.js:89 ledwall"},
{(const void*)w3988, "japanplaces.js:11 function"},
{(const void*)f4075, "bridges.js:12 Q6"},
{(const void*)w4148, "earth.js:82 function"},
{(const void*)w4262, "sown.js:11 function"},
{(const void*)w4290, "sown.js:49 function"},
{(const void*)w4294, "sown.js:51 function"},
{(const void*)w4309, "craters.js:12 function"},
{(const void*)w4516, "mend.js:27 function"},
{(const void*)w4585, "form3.js:68 function"},
{(const void*)f4634, "form3.js:153 w"},
{(const void*)w4660, "form3.js:127 function"},
{(const void*)w4919, "lines.js:8 function"},
{(const void*)f5032, "skin.js:30 big4"},
{(const void*)w5241, "solid.js:151 function"},
{(const void*)w5314, "rear.js:30 function"},
{(const void*)w5403, "garage.js:12 function"},
{(const void*)f5441, "pace.js:50 timeOf"},
{(const void*)w5561, "builder.js:89 function"},
{(const void*)w5582, "builder.js:125 function"},
{(const void*)w5631, "builder.js:53 function"},
{(const void*)w5672, "story.js:567 function"},
{(const void*)f5674, "story.js:572 bark2"}, {(const void*)w5674, "story.js:572 bark2"},
{(const void*)w5752, "career.js:75 function"},
{(const void*)w5776, "career.js:285 function"},
{(const void*)f5858, "career.js:663 u"},
{(const void*)w5869, "career.js:701 function"},
{(const void*)w5944, "career.js:892 function"},
{(const void*)w5966, "career.js:929 function"},
{(const void*)w6059, "shoprudy.js:39 function"},
{(const void*)w6074, "shoprudy.js:50 function"},
{(const void*)w6187, "shopollie.js:94 function"},
{(const void*)w6256, "shopdrive.js:49 function"},
{(const void*)f6276, "shophome.js:53 hang3"},
{(const void*)w6294, "shophome.js:63 function"},
{(const void*)w6316, "shophome.js:69 function"},
{(const void*)w6431, "shopshed.js:224 at"},
{(const void*)f6435, "shopshed.js:229 leaves4"}, {(const void*)w6435, "shopshed.js:229 leaves4"},
{(const void*)f6617, "shopacts.js:128 patch4"}, {(const void*)w6617, "shopacts.js:128 patch4"},
{(const void*)f6789, "careerfield.js:9 ourCar"},
{(const void*)f6866, "main.js:544 fuelOn"},
{(const void*)w6958, "draw.js:8 clamp"},
{(const void*)w6993, "draw.js:119 function"},
{(const void*)w6996, "draw.js:123 plan"},
{(const void*)w7009, "draw.js:177 nook"},
{(const void*)w7016, "draw.js:186 shows"},
{(const void*)w7266, "dials2.js:308 max"},
{(const void*)w7310, "dials2.js:400 function"},
{(const void*)w7372, "dials.js:77 disc"},
{(const void*)w7479, "dials.js:276 top"},
{(const void*)w7523, "dials.js:370 function"},
{(const void*)w7568, "dials.js:421 cell"},
{(const void*)w7885, "roadshape.js:21 farOf"},
{(const void*)w7989, "loads.js:22 function"},
{(const void*)w8036, "threewheel.js:29 rear"},
{(const void*)w8127, "traffic.js:141 face"},
{(const void*)w8177, "traffic.js:250 nose"},
{(const void*)w8326, "traffic.js:503 fit"},
{(const void*)w8430, "traffic.js:666 first"},
{(const void*)w8458, "eight.js:20 band2"},
{(const void*)w8817, "bikes.js:103 rear"},
{(const void*)w8896, "street.js:475 draw"},
{(const void*)f8949, "icons.js:308 sp"},
{(const void*)w9087, "cars2.js:385 draw"},
{(const void*)w9164, "hoods.js:71 draw"},
{(const void*)w9168, "hoods.js:75 draw"},
{(const void*)w9201, "ends.js:4 function"},
{(const void*)f9209, "room.js:12 at19"},
{(const void*)w9306, "icons.js:3 crank3"},
{(const void*)w9335, "cars2.js:38 door"},
{(const void*)w9344, "blades.js:22 lay"},
{(const void*)w9362, "peoples.js:13 pumpsOf"},
{(const void*)w9413, "form.js:38 moveTo"},
{(const void*)w9464, "townside.js:49 function"},
{(const void*)f9474, "townside.js:60 line10"},
{(const void*)w9497, "townside.js:87 function"},
{(const void*)w9540, "sunside.js:5 sunSide"},
{(const void*)w9579, "germanyview.js:6 pen"},
{(const void*)w9635, "germanchurches.js:7 cross2"},
{(const void*)w9640, "germanchurches.js:11 function"},
{(const void*)w9742, "pumproofs.js:33 bandsOf"},
{(const void*)f9789, "germanystation.js:38 face7"},
{(const void*)f9863, "alpsview.js:63 green5"}, {(const void*)w9863, "alpsview.js:63 green5"},
{(const void*)w9876, "alpsview.js:79 function"},
{(const void*)w9898, "alpsview.js:110 css_"},
{(const void*)w10153, "germanylittles.js:10 function"},
{(const void*)w10183, "germanylittles.js:69 reedstacks"},
{(const void*)w10220, "europe.js:15 terrace"},
{(const void*)w10353, "roadhorn.js:21 honk"},
{(const void*)w10413, "roadfast.js:62 function"},
{(const void*)w10632, "roadpast.js:85 room"},
{(const void*)w10645, "traffic.js:22 usual"},
{(const void*)w10812, "roadage.js:124 function"},
{(const void*)w10837, "roadage.js:162 function"},
{(const void*)w10909, "figure.js:62 squeeze"},
{(const void*)w10983, "figure.js:137 back"},
{(const void*)w11105, "roadyard.js:20 lat"},
{(const void*)w11158, "stationroom.js:26 function"},
{(const void*)f11278, "roadstop.js:179 on14"},
{(const void*)w11346, "stationrest.js:31 function"},
{(const void*)w11354, "stationmoonrest.js:7 group4"},
{(const void*)w11474, "stationlife.js:45 function"},
{(const void*)f11633, "stationlife.js:246 Y"}, {(const void*)w11633, "stationlife.js:246 Y"},
{(const void*)w11637, "stationlife.js:248 disc"},
{(const void*)w11714, "roadsky.js:51 draw"},
{(const void*)w11781, "shopthings.js:1 basket"},
{(const void*)w11783, "shopthings.js:1 bottles"},
{(const void*)w11824, "shopthings.js:1 silencer"},
{(const void*)w11934, "clouds.js:172 rise"},
{(const void*)w12105, "weatherview.js:64 herd"},
{(const void*)w12164, "shopthings.js:26 l"},
{(const void*)w12254, "shopthings.js:138 gears"},
{(const void*)w12261, "shopwrecks.js:4 lift"},
{(const void*)f12357, "roaddust.js:37 due2"},
{(const void*)w12457, "roadview.js:81 dyke"},
{(const void*)w12731, "alpslittles.js:15 netboats"},
{(const void*)w12787, "alps.js:45 function"},
{(const void*)w12809, "nevadaview.js:7 P24"},
{(const void*)w13289, "nevadalittles.js:48 bouldering"},
{(const void*)w13291, "nevadalittles.js:51 campfire"},
{(const void*)w13316, "nevadalittles.js:86 mascots"},
{(const void*)w13362, "nevadalittles.js:137 weatherballoon"},
{(const void*)w13401, "nevadalittles.js:186 rvbreak"},
{(const void*)w13431, "nevadacity.js:51 function"},
{(const void*)w13464, "nevadacity.js:115 function"},
{(const void*)w13639, "africalittles.js:68 nguni"},
{(const void*)w13717, "africaview.js:46 sheepfold"},
{(const void*)w13750, "africaview.js:74 quivers"},
{(const void*)w13833, "africamarket.js:28 shoes"},
{(const void*)w13841, "africamarket.js:33 function"},
{(const void*)w13906, "asiaview.js:47 inside7"},
{(const void*)f13908, "asiaview.js:48 at19"},
{(const void*)w13913, "asiaview.js:50 function"},
{(const void*)w13914, "asiaview.js:50 function"},
{(const void*)w13923, "asiaview.js:61 function"},
{(const void*)w14002, "asiaview.js:328 function"},
{(const void*)w14080, "asiaplaces.js:16 toddy"},
{(const void*)w14239, "africaplaces.js:146 function"},
{(const void*)w14308, "africaplaces.js:233 woolmules"},
{(const void*)w14428, "asiabazaar.js:54 stalls"},
{(const void*)w14429, "asiabazaar.js:54 kinds"},
{(const void*)w14544, "floridaview.js:62 function"},
{(const void*)w14651, "floridaview.js:257 pelicanposts"},
{(const void*)w14718, "floridaplaces.js:30 dunes2"},
{(const void*)f14832, "floridaplaces.js:240 t"},
{(const void*)w14868, "floridaplaces.js:282 ghostwalk"},
{(const void*)w14978, "florida.js:154 function"},
{(const void*)w15005, "moonplace.js:17 function"},
{(const void*)w15027, "moonstamp.js:12 on"},
{(const void*)w15100, "moontown.js:46 garden"},
{(const void*)w15172, "mooncity.js:5 hx5"},
{(const void*)w15313, "moonsights.js:15 function"},
{(const void*)w15324, "moonsights.js:46 function"},
{(const void*)w15344, "moonstation.js:52 function"},
{(const void*)w15355, "moonstation.js:71 function"},
{(const void*)w15470, "japankit.js:16 ginkgo"},
{(const void*)f15503, "japankit.js:74 post2"},
{(const void*)f15518, "japankit.js:96 go4"},
{(const void*)f15568, "japantokyo.js:35 W9"},
{(const void*)w15586, "japantokyo.js:156 function"},
{(const void*)w15599, "japantokyo.js:224 function"},
{(const void*)w15653, "japanplaces.js:38 lovehotel"},
{(const void*)w15909, "japan.js:39 species"},
{(const void*)w15922, "japan.js:90 species"},
{(const void*)w15986, "stamps.js:24 function"},
{(const void*)w15989, "stamps.js:30 go4"},
{(const void*)w16052, "earth.js:51 S_2"},
{(const void*)w16055, "earth.js:96 edgeOf3"},
{(const void*)w16089, "roofs.js:26 function"},
{(const void*)f16097, "roofs.js:45 e"},
{(const void*)w16480, "moon.js:41 sheet"},
{(const void*)f16563, "moon.js:115 u"},
{(const void*)w16608, "moon.js:152 o"},
{(const void*)f16696, "moon.js:202 r4"},
{(const void*)w16818, "loose.js:4 mix10"},
{(const void*)w16826, "loose.js:28 travel"},
{(const void*)w16849, "cast.js:44 stride"},
{(const void*)w16908, "scene.js:49 left_"},
{(const void*)w16914, "scene.js:54 function"},
{(const void*)w16919, "scene.js:63 lowAt"},
{(const void*)w16958, "scene.js:141 at19"},
{(const void*)w16962, "scene.js:151 both2"},
{(const void*)w17031, "scene.js:216 function"},
{(const void*)w17057, "scene.js:232 function"},
{(const void*)f17143, "scene.js:324 r4"},
{(const void*)w17192, "scene.js:384 function"},
{(const void*)w17264, "sky.js:54 move"},
{(const void*)f17276, "sky.js:77 r4"},
{(const void*)w17343, "out.js:17 function"},
{(const void*)w17423, "mirror.js:7 warm13"},
{(const void*)w17483, "moonview.js:5 function"},
{(const void*)w17580, "others.js:15 stands2"},
{(const void*)w17633, "rear.js:13 function"},
{(const void*)f17686, "view.js:58 O2"}, {(const void*)w17686, "view.js:58 O2"},
{(const void*)w17765, "view.js:193 shade"},
{(const void*)w17844, "glass.js:84 function"},
{(const void*)w17851, "glass.js:92 function"},
{(const void*)w17864, "crash.js:1 bag"},
{(const void*)w17938, "scene.js:250 act"},
{(const void*)w17943, "scene.js:255 billow2"},
{(const void*)w17959, "scene.js:312 exhale"},
{(const void*)w18036, "scene.js:612 function"},
{(const void*)w18061, "crash.js:9 function"},
{(const void*)w18092, "crash.js:108 engine"},
{(const void*)w18164, "strip.js:35 mood"},
{(const void*)w18478, "evening.js:95 hand"},
{(const void*)w18511, "crowd.js:130 alarm"},
{(const void*)w18520, "crowd.js:153 walking"},
{(const void*)w18613, "surroundlife.js:23 function"},
{(const void*)w18668, "surroundlife.js:80 function"},
{(const void*)w18733, "surroundlife.js:149 function"},
{(const void*)w18768, "surroundlife.js:186 function"},
{(const void*)w18922, "surround.js:137 function"},
{(const void*)w19145, "station.js:213 function"},
{(const void*)w19163, "radio.js:18 lim6"},
{(const void*)w19178, "radio.js:40 step"},
{(const void*)w19194, "announcer.js:27 function"},
{(const void*)w19208, "announcer.js:48 function"},
{(const void*)w19240, "announcer.js:79 function"},
{(const void*)w19297, "announcer.js:128 function"},
{(const void*)f19413, "venue.js:76 white2"},
{(const void*)w19483, "venue.js:166 function"},
{(const void*)f19735, "tour.js:166 m3"},
{(const void*)w19737, "tour.js:191 shine"},
{(const void*)w19739, "tour.js:196 beside"},
{(const void*)w19760, "tour.js:240 function"},
{(const void*)w19843, "hello.js:31 function"},
{(const void*)f19916, "pad.js:56 side8"}, {(const void*)w19916, "pad.js:56 side8"},
{(const void*)w20034, "story.js:29 tease"},
{(const void*)w20162, "story.js:269 then"},
{(const void*)w20177, "story.js:290 ask"},
{(const void*)w20208, "story.js:340 lines"},
{(const void*)w20302, "story.js:510 function"},
{(const void*)w20397, "career.js:236 over22"},
{(const void*)w20482, "career.js:410 function"},
{(const void*)w20646, "career.js:594 sponsor"},
{(const void*)w20758, "career.js:955 ran2"},
{(const void*)w20768, "career.js:966 whoHas"},
{(const void*)w20800, "career.js:1007 function"},
{(const void*)w20910, "career.js:1072 levelwear"},
{(const void*)w20979, "careerrun.js:100 first"},
{(const void*)w20986, "careerrun.js:117 won"},
{(const void*)w21249, "shopollie.js:112 function"},
{(const void*)w21342, "shophome.js:1 fits"},
{(const void*)w21391, "shopdrive.js:62 function"},
{(const void*)w21569, "shopshed.js:52 function"},
{(const void*)w21584, "shopshed.js:57 function"},
{(const void*)w21626, "shopshed.js:102 wiper"},
{(const void*)w21800, "shoplife.js:42 function"},
{(const void*)w21955, "shop.js:54 view"},
{(const void*)w21956, "shop.js:55 frame"},
{(const void*)w21962, "shop.js:57 function"},
{(const void*)w21963, "shop.js:57 function"},
{(const void*)w22119, "shopdeal.js:83 function"},
{(const void*)w22193, "firstplaces.js:7 function"},
{(const void*)w22230, "firstplaces.js:76 light"},
{(const void*)w22255, "firstplaces.js:117 sign"},
{(const void*)w22265, "firstplaces.js:122 function"},
{(const void*)w22370, "firstevening.js:168 function"},
{(const void*)f22406, "firstevening.js:190 at19"},
{(const void*)w22408, "tin.js:7 st5"},
{(const void*)w22413, "tin.js:16 function"},
{(const void*)w22423, "tin.js:43 busy"},
{(const void*)w22478, "lastweek.js:24 constructor"},
{(const void*)w22515, "lastweek.js:92 cup"},
{(const void*)w22519, "weekcard.js:26 walk4"},
{(const void*)w22525, "weekcard.js:30 smoke5"},
{(const void*)w22543, "weekcard.js:54 board9"},
{(const void*)w22644, "weekcard.js:140 lock"},
{(const void*)w22647, "weekcard.js:143 function"},
{(const void*)w22885, "storyart.js:115 function"},
{(const void*)w22981, "storyart.js:167 helmet2"},
{(const void*)w23091, "storyart.js:209 function"},
{(const void*)w23183, "storyart.js:274 function"},
{(const void*)w23272, "roadcards.js:37 live"},
{(const void*)w23306, "roadcards.js:61 back"},
{(const void*)w23310, "roadcards.js:66 live"},
{(const void*)w23400, "careerview.js:72 function"},
{(const void*)w23440, "careerview.js:123 done"},
{(const void*)w23705, "main.js:240 function"},
{(const void*)w23961, "main.js:464 padPut"},
{(const void*)w24146, "main.js:627 lineOf"},
{(const void*)w24149, "main.js:630 keep3"},
{(const void*)w24157, "main.js:636 on"},
{(const void*)w24177, "main.js:638 function"},
{(const void*)endOf0, nullptr}};
extern const size_t PLACED0 = sizeof PLACES0 / sizeof(Place);
