#include "game.hpp"
// body3 11543
Value f187(double u_8482, Value mixc16_8410, Value L3_8411, Value own8_8441, Value see3_8444, Value far7_8436, double w_8438, Value f3_8416, double el2_8442, Value here3_8420) { 
return ({ const Value t2262[] = {({ const Value t2263[] = {f186(u_8482, w_8438, f3_8416, L3_8411, el2_8442, mixc16_8410, here3_8420), ({ const Value t2264[] = {get(L3_8411, NM(78), SITE(1509)), own8_8441, get(L3_8411, NM(263), SITE(1510))}; call(mixc16_8410, undefined, t2264, uint32_t(3)); }), see3_8444}; call(mixc16_8410, undefined, t2263, uint32_t(3)); }), ({ const Value t2265 = L3_8411; ({ const Value t2266[] = {Value(u_8482)}; invoke(t2265, NM(348), SITE(1511), t2266, uint32_t(1)); }); }), Value((num(far7_8436) * 0.75))}; call(mixc16_8410, undefined, t2262, uint32_t(3)); });
}
// function 13274
Value w236(const Call& c) { (void)c;   const Value c2_8852 = c.fn->held_()[0]; const Value x_8848 = c.fn->held_()[1]; const Value m3_8850 = c.fn->held_()[2]; const Value y_8849 = c.fn->held_()[3];  const Value t3085 = listOf(c[0]); Value a2_8888 = element(t3085, 0.0); Value b_8889 = element(t3085, 1.0); Value i_8890 = c[1]; 
return ({ const Value t3086 = c2_8852; const Value t3087 = element(t3086, (truthy(i_8890) ? TX(102) : TX(103))); ({ const Value t3088[] = {f233(a2_8888, x_8848, m3_8850), Value(f234(b_8889, y_8849, m3_8850))}; call(t3087, t3086, t3088, uint32_t(2)); }); });
}
// function 19035
Value w370(const Call& c) { Globals& G = *now_; (void)c;   Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_9826 = c.fn->held_()[1];  const Value t5046 = listOf(c[0]); Value km_9832 = element(t5046, 1.0); Value i_9833 = c[1]; 
return Value((num(km_9832) * num(({ const Value t5047[] = {Value(0.78), Value(1.28), ({ const Value t5048[] = {seed2_9426->v, Value(21.0), j_9826, i_9833}; call(G.hash_226, undefined, t5048, uint32_t(4)); })}; call(G.mix3_223, undefined, t5047, uint32_t(3)); }))));
}
// heavens 19662
Value f448(Value year_10056, Value day0_10057, Value t_10058, double lat2_10059, double lon_10060, double zone_10061) { Globals& G = *now_; if (missing(lon_10060)) lon_10060 = 10.0; if (missing(zone_10061)) zone_10061 = 1.0; 
Value day17_10062 = add(day0_10057, Value(std::floor((num(t_10058) / 24.0)))); double hr_10063 = (num(t_10058) - (std::floor((num(t_10058) / 24.0)) * 24.0)); double y_10064 = ({ double t5330 = ((2.0 * G.PI2_659) / 365.0); (t5330 * ((num(day17_10062) - 1.0) + ((hr_10063 - 12.0) / 24.0))); });
double eq_10065 = (229.18 * ((((0.000075 + (0.001868 * std::cos(y_10064))) - (0.032077 * std::sin(y_10064))) - (0.014615 * std::cos((2.0 * y_10064)))) - (0.040849 * std::sin((2.0 * y_10064)))));
double dec_10066 = ((((((0.006918 - (0.399912 * std::cos(y_10064))) + (0.070257 * std::sin(y_10064))) - (0.006758 * std::cos((2.0 * y_10064)))) + (0.000907 * std::sin((2.0 * y_10064)))) - (0.002697 * std::cos((3.0 * y_10064)))) + (0.00148 * std::sin((3.0 * y_10064))));
double ha_10067 = (((((((hr_10063 * 60.0) + eq_10065) + (4.0 * lon_10060)) - (60.0 * zone_10061)) / 4.0) - 180.0) * G.RAD2_660); Value sun_10068 = ({ const Value t5331[] = {Value(ha_10067), Value(dec_10066), Value(lat2_10059)}; call(G.altaz_672, undefined, t5331, uint32_t(3)); });
double d_10069 = ((num(add(Value(((num(({ const Value t5332 = global(NM(511), SITE(3423)); ({ const Value t5333[] = {year_10056, Value(0.0), Value(1.0)}; invoke(t5332, NM(512), SITE(3424), t5333, uint32_t(3)); }); })) / 86400000.0) - 10957.5)), day17_10062)) - 1.0) + ((hr_10063 - zone_10061) / 24.0)); double L3_10071 = f449(Value((218.316 + (13.176396 * d_10069)))); double M7_10072 = f449(Value((134.963 + (13.064993 * d_10069)))); double F6_10073 = f449(Value((93.272 + (13.22935 * d_10069)))); double lam2_10074 = (L3_10071 + ((6.289 * G.RAD2_660) * std::sin(M7_10072))); double bet_10075 = ((5.128 * G.RAD2_660) * std::sin(F6_10073)); double e_10076 = (23.439 * G.RAD2_660);
double ra_10077 = std::atan2(((std::sin(lam2_10074) * std::cos(e_10076)) - (std::tan(bet_10075) * std::sin(e_10076))), std::cos(lam2_10074)); double md_10078 = std::asin(((std::sin(bet_10075) * std::cos(e_10076)) + ((std::cos(bet_10075) * std::sin(e_10076)) * std::sin(lam2_10074)))); double lst_10079 = f449(Value(((280.46062 + (360.98564737 * d_10069)) + lon_10060)));
double g_10080 = f449(Value((357.528 + (0.9856003 * d_10069)))); double slon_10081 = ({ double t5335 = ({ double t5334 = f449(Value((280.46 + (0.9856474 * d_10069)))); (t5334 + ((1.915 * G.RAD2_660) * std::sin(g_10080))); }); (t5335 + ((0.02 * G.RAD2_660) * std::sin((2.0 * g_10080)))); }); double el2_10082 = std::acos(num(({ const Value t5336[] = {Value((std::cos(bet_10075) * std::cos((lam2_10074 - slon_10081)))), Value((-1.0)), Value(1.0)}; call(G.clamp4_222, undefined, t5336, uint32_t(3)); }))); bool wax_10083 = (std::sin((lam2_10074 - slon_10081)) > 0.0);
Value orbit_10084 = Value(function(w450, "orbit", 1, {Value(d_10069)}, 2)); Value E2_10085 = ({ const Value t5337[] = {listed({Value(100.466), Value(0.9856091), Value(1.0), Value(0.0167), Value(102.937), Value(0.0), Value(0.0)})}; call(orbit_10084, undefined, t5337, uint32_t(1)); });
Value planets_10086 = ({ const Value t5338 = G.PLANETS_670; ({ const Value t5339[] = {Value(function(w451, "", 1, {orbit_10084, E2_10085, Value(e_10076), Value(lst_10079), Value(lat2_10059)}, 2))}; invoke(t5338, NM(16), SITE(3425), t5339, uint32_t(1)); }); });
return made(SHAPE(68), {sun_10068, ({ Obj* t5340 = object(3); copyInto(t5340, ({ const Value t5341[] = {Value((lst_10079 - ra_10077)), Value(md_10078), Value(lat2_10059)}; call(G.altaz_672, undefined, t5341, uint32_t(3)); })); t5340->put(NM(204), Value(((1.0 - std::cos(el2_10082)) / 2.0))); t5340->put(NM(515), Value(wax_10083)); Value{t5340}; }), planets_10086, Value(lst_10079), Value(lat2_10059)});
}
// hat 25851
Value w620(const Call& c) { (void)c;   const Value area5_10986 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value o_10989 = c.fn->held_()[4];   
return ({ const Value t8025[] = {listed({listed({Value((num(x_10991) - 0.1)), add(y_10992, Value(0.02))}), listed({add(x_10991, Value(0.16)), add(y_10992, Value(0.02))}), listed({add(x_10991, Value(0.1)), Value((num(y_10992) - 0.1))}), listed({Value((num(x_10991) - 0.04)), Value((num(y_10992) - 0.1))})}), ({ const Value t8026[] = {({ const Value t8027 = get(o_10989, NM(149), SITE(5358)); truthy(t8027) ? t8027 : TX(363); })}; call(tint4_10983, undefined, t8026, uint32_t(1)); })}; call(area5_10986, undefined, t8025, uint32_t(2)); });
}
// when 31641
Value w923(const Call& c) { (void)c;     Value N8_12928 = c[0]; 
return Value((less(get(N8_12928, NM(263), SITE(9115)), Value(325.0), 1) || less(get(N8_12928, NM(263), SITE(9116)), Value(10.0), 0)));
}
// when 32748
Value w1120(const Call& c) { (void)c;     Value N8_13318 = c[0]; 
return Value(less(get(N8_13318, NM(273), SITE(10762)), Value(9.0), 0));
}
// function 32835
static Sleeper g1126(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13340 = c[0]; 
Value a2_13341 = ({ const Value t17019 = S37_13340; ({ const Value t17020[] = {TX(718), TX(12)}; invoke(t17019, NM(920), SITE(10900), t17020, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17021 = a2_13341; ({ const Value t17022[] = {get(S37_13340, NM(7), SITE(10901)), get(S37_13340, NM(108), SITE(10902))}; invoke(t17021, NM(918), SITE(10903), t17022, uint32_t(2)); }); })});
(void)({ const Value t17023 = S37_13340; ({ const Value t17024[] = {({ const Value t17025 = a2_13341; ({ const Value t17026[] = {TX(973), Value(26.0)}; invoke(t17025, NM(922), SITE(10904), t17026, uint32_t(2)); }); })}; invoke(t17023, NM(317), SITE(10905), t17024, uint32_t(1)); }); });
Value l_13342 = Value(array());
{ double i_13343 = 0.0;
for (; (i_13343 < 5.0); (i_13343 = (i_13343 + 1.0))) {
{
Value b_13344 = ({ const Value t17028 = S37_13340; ({ const Value t17029[] = {TX(684), ({ const Value t17030 = S37_13340; ({ const Value t17031[] = {TX(12), TX(9)}; invoke(t17030, NM(919), SITE(10906), t17031, uint32_t(2)); }); })}; invoke(t17028, NM(920), SITE(10907), t17029, uint32_t(2)); }); });
(void)({ const Value t17032 = l_13342; ({ const Value t17033[] = {b_13344}; invoke(t17032, NM(2), SITE(10908), t17033, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17034 = b_13344; ({ const Value t17035[] = {({ Value t17037 = get(S37_13340, NM(7), SITE(10909)); add(t17037, Value(({ double t17036 = (truthy(double(i32(i_13343) & i32(1.0))) ? 1.0 : (-1.0)); (t17036 * (0.9 + (double(i32(i_13343) >> (u32(1.0) & 31)) * 0.85))); }))); }), get(S37_13340, NM(108), SITE(10910))}; invoke(t17034, NM(918), SITE(10911), t17035, uint32_t(2)); }); })});
(void)({ const double t17038 = 1.0; set(b_13344, NM(114), Value(t17038), SITE(10912)); t17038; });
(void)({ const Value t17039 = S37_13340; ({ const Value t17040[] = {({ const Value t17041 = b_13344; ({ const Value t17042[] = {TX(973), Value((26.0 - (i_13343 * 3.0)))}; invoke(t17041, NM(922), SITE(10913), t17042, uint32_t(2)); }); })}; invoke(t17039, NM(317), SITE(10914), t17040, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t17043 = S37_13340; ({ const Value t17044[] = {Value(4.0)}; invoke(t17043, NM(856), SITE(10915), t17044, uint32_t(1)); }); })});
for (Walk t17045(listed({TX(975), TX(974), TX(790)})); t17045.next();) { Value p_13345 = t17045.now();
(void)(co_await Each{({ const Value t17046 = S37_13340; ({ Arr* t17047 = array(1); spread(t17047, ({ const Value t17048 = l_13342; ({ const Value t17049[] = {Value(function(w1127, "", 1, {p_13345}, 2))}; invoke(t17048, NM(16), SITE(10916), t17049, uint32_t(1)); }); })); const Value t17047r = invoke(t17046, NM(270), SITE(10917), t17047->a, uint32_t(t17047->n)); keep(t17047); t17047r; }); })});
}
(void)({ const Value t17050 = S37_13340; ({ const Value t17051[] = {TX(791), Value((-14.0)), a2_13341}; invoke(t17050, NM(902), SITE(10918), t17051, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17052 = S37_13340; ({ Arr* t17053 = array(2); t17053->push(({ const Value t17054 = a2_13341; ({ const Value t17055[] = {TX(908), Value(2.0)}; invoke(t17054, NM(922), SITE(10919), t17055, uint32_t(2)); }); })); spread(t17053, ({ const Value t17056 = l_13342; ({ const Value t17057[] = {Value(function(w1128, "", 1, {}, 2))}; invoke(t17056, NM(16), SITE(10920), t17057, uint32_t(1)); }); })); const Value t17053r = invoke(t17052, NM(270), SITE(10921), t17053->a, uint32_t(t17053->n)); keep(t17053); t17053r; }); })});
(void)(co_await Each{({ const Value t17058 = S37_13340; ({ Arr* t17059 = array(2); t17059->push(({ const Value t17060 = a2_13341; ({ const Value t17061[] = {Value(1.0)}; invoke(t17060, NM(924), SITE(10922), t17061, uint32_t(1)); }); })); spread(t17059, ({ const Value t17062 = l_13342; ({ const Value t17063[] = {Value(function(w1129, "", 1, {}, 2))}; invoke(t17062, NM(16), SITE(10923), t17063, uint32_t(1)); }); })); const Value t17059r = invoke(t17058, NM(270), SITE(10924), t17059->a, uint32_t(t17059->n)); keep(t17059); t17059r; }); })});
co_return undefined;
}
Value w1126(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1126(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33112
static Sleeper g1165(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13409 = c.fn->held_()[0]; const Value i_13434 = c.fn->held_()[1]; const Value a2_13433 = c.fn->held_()[2]; const Value D9_13411 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t17728 = S37_13409; ({ const Value t17729[] = {Value((num(i_13434) * 0.5))}; invoke(t17728, NM(856), SITE(11399), t17729, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17730 = a2_13433; ({ const Value t17731[] = {Value((num(D9_13411) - (num(i_13434) * 0.6))), get(G.Z_1127, NM(111), SITE(11400)), made(SHAPE(191), {Value(true)})}; invoke(t17730, NM(918), SITE(11401), t17731, uint32_t(3)); }); })});
co_return undefined;
}
Value w1165(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1165(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33160
Value w1171(const Call& c) { (void)c;     Value a2_13442 = c[0]; 
(void)({ const double t17752 = 1.0; set(a2_13442, NM(114), Value(t17752), SITE(11421)); t17752; });
(void)({ const Value t17754 = ({ const Value t17753 = TX(790); set(a2_13442, NM(458), t17753, SITE(11422)); t17753; }); set(a2_13442, NM(113), t17754, SITE(11423)); t17754; });
(void)({ const Value t17755 = ({ 0.0; undefined; }); set(a2_13442, NM(57), t17755, SITE(11424)); t17755; });
return undefined;
}
// function 33538
Value w1195(const Call& c) { (void)c;     Value b_13512 = c[0]; 
return ({ const Value t18498 = TX(1149); set(b_13512, NM(946), t18498, SITE(11943)); t18498; });
}
// function 34182
Value w1277(const Call& c) { (void)c;   const Value S37_13695 = c.fn->held_()[0];  Value dx_13697 = c[0]; Value i_13698 = c[1]; 
Value a2_13699 = ({ const Value t19760 = S37_13695; ({ const Value t19761[] = {({ const Value t19762 = S37_13695; ({ const Value t19763[] = {TX(39), TX(671), TX(671)}; invoke(t19762, NM(919), SITE(12760), t19763, uint32_t(3)); }); }), TX(12)}; invoke(t19760, NM(920), SITE(12761), t19761, uint32_t(2)); }); });
(void)({ const Value t19764 = a2_13699; const Value t19766 = get(t19764, NM(7), SITE(12762)); const double t19767 = (num(t19766) - (num(i_13698) * 0.8)); set(t19764, NM(7), Value(t19767), SITE(12763)); t19767; });
(void)({ const Value t19768 = add(get(S37_13695, NM(7), SITE(12764)), dx_13697); set(a2_13699, NM(504), t19768, SITE(12765)); t19768; });
return a2_13699;
}
// function 34539
static Sleeper g1316(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13804 = c.fn->held_()[0]; const Value g_13808 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20518 = S37_13804; ({ const Value t20519[] = {Value(0.8)}; invoke(t20518, NM(856), SITE(13276), t20519, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20520 = g_13808; ({ const Value t20521[] = {Value((-1.0)), made(SHAPE(181), {Value(0.95)})}; invoke(t20520, NM(924), SITE(13277), t20521, uint32_t(2)); }); })});
co_return undefined;
}
Value w1316(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1316(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35144
Value w1380(const Call& c) { (void)c;   const Value S37_14019 = c.fn->held_()[0]; const Value t0_14031 = c.fn->held_()[1]; const Value T4_14030 = c.fn->held_()[2];   
return Value(less(Value((num(get(S37_14019, NM(122), SITE(14106))) - num(t0_14031))), T4_14030, 1));
}
// walkies 35306
static Sleeper g1387(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14064 = c[0]; Value car3_14065 = c[1]; 
(void)(co_await Each{({ const Value t22098 = S37_14064; ({ const Value t22099[] = {({ const Value t22100 = S37_14064; ({ const Value t22101[] = {Value(2.0), Value(6.0)}; invoke(t22100, NM(115), SITE(14276), t22101, uint32_t(2)); }); })}; invoke(t22098, NM(856), SITE(14277), t22099, uint32_t(1)); }); })});
Value o_14066 = ({ const Value t22102 = car3_14065; ({ const Value t22103[] = {({ const Value t22104 = S37_14064; ({ const Value t22105[] = {TX(886), TX(672), TX(718), TX(671)}; invoke(t22104, NM(919), SITE(14278), t22105, uint32_t(4)); }); }), Value(0.8)}; invoke(t22102, NM(924), SITE(14279), t22103, uint32_t(2)); }); }); Value L3_14067 = get(get(S37_14064, NM(939), SITE(14280)), NM(78), SITE(14281)); Value k_14068 = (truthy(({ const Value t22109 = S37_14064; ({ const Value t22110[] = {Value(0.8)}; invoke(t22109, NM(221), SITE(14283), t22110, uint32_t(1)); }); })) ? ({ const Value t22106[] = {S37_14064}; call(G.breed_1130, undefined, t22106, uint32_t(1)); }) : ({ const Value t22107 = S37_14064; ({ const Value t22108[] = {((equal(L3_14067, TX(42)) || equal(L3_14067, TX(35))) ? listed({TX(696), TX(910), TX(720), TX(717)}) : (equal(L3_14067, TX(653)) ? listed({TX(910), TX(717), TX(720), TX(910)}) : (equal(L3_14067, TX(70)) ? listed({TX(1028), TX(910), TX(1029), TX(1030)}) : (equal(L3_14067, TX(33)) ? listed({TX(600), TX(910), TX(1020), TX(717)}) : (equal(L3_14067, TX(34)) ? listed({TX(1021), TX(910), TX(1299), TX(696)}) : listed({TX(696), TX(1028), TX(910)}))))))}; invoke(t22107, NM(919), SITE(14282), t22108, uint32_t(1)); }); })); Value d_14069 = ({ const Value t22111 = S37_14064; ({ const Value t22112[] = {k_14068, o_14066}; invoke(t22111, NM(921), SITE(14284), t22112, uint32_t(2)); }); }); Value spot6_14070 = ({ const Value t22113 = S37_14064; ({ const Value t22114[] = {Value(({ Value t22117 = get(car3_14065, NM(7), SITE(14285)); (num(t22117) - num(({ const Value t22115 = S37_14064; ({ const Value t22116[] = {Value(3.0), Value(7.0)}; invoke(t22115, NM(115), SITE(14286), t22116, uint32_t(2)); }); }))); })), ({ Value t22120 = get(car3_14065, NM(7), SITE(14287)); add(t22120, ({ const Value t22118 = S37_14064; ({ const Value t22119[] = {Value(3.0), Value(7.0)}; invoke(t22118, NM(115), SITE(14288), t22119, uint32_t(2)); }); })); })}; invoke(t22113, NM(919), SITE(14289), t22114, uint32_t(2)); }); }); Value z_14071 = (truthy(({ const Value t22121 = S37_14064; ({ const Value t22122[] = {Value(0.6)}; invoke(t22121, NM(221), SITE(14292), t22122, uint32_t(1)); }); })) ? get(G.Z_1127, NM(973), SITE(14290)) : get(G.Z_1127, NM(533), SITE(14291)));
if (truthy(({ const Value t22123 = S37_14064; ({ const Value t22124[] = {Value(0.4)}; invoke(t22123, NM(221), SITE(14293), t22124, uint32_t(1)); }); }))) {
(void)({ const Value t22125[] = {S37_14064, d_14069}; call(G.bark_1131, undefined, t22125, uint32_t(2)); });
}
(void)(co_await Each{({ const Value t22126 = o_14066; ({ const Value t22127[] = {(equal(z_14071, get(G.Z_1127, NM(533), SITE(14294))) ? Value((less(spot6_14070, Value(0.0), 0) ? Jmin(num(spot6_14070), (-12.0)) : Jmax(num(spot6_14070), 17.5))) : spot6_14070), z_14071}; invoke(t22126, NM(918), SITE(14295), t22127, uint32_t(2)); }); })});
(void)({ const Value t22128 = TX(59); set(o_14066, NM(113), t22128, SITE(14296)); t22128; });
(void)({ const Value t22129 = TX(59); set(o_14066, NM(57), t22129, SITE(14297)); t22129; });
(void)(co_await Each{({ const Value t22130[] = {S37_14064, d_14069, ({ const Value t22131 = S37_14064; ({ const Value t22132[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t22131, NM(919), SITE(14298), t22132, uint32_t(3)); }); })}; call(G.sniff_6073, undefined, t22130, uint32_t(3)); })});
(void)(co_await Each{({ const Value t22133[] = {S37_14064, d_14069}; call(G.pee_6074, undefined, t22133, uint32_t(2)); })});
if (truthy(({ const Value t22134 = S37_14064; ({ const Value t22135[] = {Value(0.4)}; invoke(t22134, NM(221), SITE(14299), t22135, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t22136[] = {S37_14064, d_14069, Value(1.0)}; call(G.sniff_6073, undefined, t22136, uint32_t(3)); })});
Value p_14072 = (co_await Each{({ const Value t22137[] = {S37_14064, d_14069, Value((truthy(({ const Value t22138 = G.SMALL2_1129; ({ const Value t22139[] = {k_14068}; invoke(t22138, NM(57), SITE(14300), t22139, uint32_t(1)); }); })) ? 0.7 : 1.0))}; call(G.poo_6075, undefined, t22137, uint32_t(3)); })});
(void)({ const Value t22140 = TX(61); set(o_14066, NM(113), t22140, SITE(14301)); t22140; });
(void)({ const Value t22141 = ({ 0.0; undefined; }); set(o_14066, NM(57), t22141, SITE(14302)); t22141; });
(void)(co_await Each{({ const Value t22142[] = {S37_14064, o_14066, p_14072}; call(G.pickup_6076, undefined, t22142, uint32_t(3)); })});
}
}
(void)({ const Value t22143 = TX(61); set(o_14066, NM(113), t22143, SITE(14303)); t22143; });
(void)({ const Value t22144 = ({ 0.0; undefined; }); set(o_14066, NM(57), t22144, SITE(14304)); t22144; });
(void)({ const bool t22145 = false; set(d_14069, NM(923), Value(t22145), SITE(14305)); t22145; });
if (truthy(({ const Value t22146 = S37_14064; ({ const Value t22147[] = {Value(0.35)}; invoke(t22146, NM(221), SITE(14306), t22147, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t22148 = o_14066; ({ const Value t22149[] = {add(get(car3_14065, NM(7), SITE(14307)), Value(1.8)), get(car3_14065, NM(84), SITE(14308))}; invoke(t22148, NM(918), SITE(14309), t22149, uint32_t(2)); }); })});
Value b_14073 = ({ const Value t22150 = S37_14064; ({ const Value t22151[] = {TX(832), add(get(o_14066, NM(7), SITE(14310)), Value(0.6)), Value((num(get(o_14066, NM(108), SITE(14311))) - 0.05))}; invoke(t22150, NM(927), SITE(14312), t22151, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22152 = o_14066; ({ const Value t22153[] = {TX(346), Value(1.2), made(SHAPE(104), {TX(814)})}; invoke(t22152, NM(922), SITE(14313), t22153, uint32_t(3)); }); })});
(void)({ const bool t22154 = true; set(d_14069, NM(923), Value(t22154), SITE(14314)); t22154; });
(void)(co_await Each{({ const Value t22155 = d_14069; ({ const Value t22156[] = {Value((num(get(b_14073, NM(7), SITE(14315))) - 0.5)), Value((num(get(o_14066, NM(108), SITE(14316))) - 0.06))}; invoke(t22155, NM(918), SITE(14317), t22156, uint32_t(2)); }); })});
(void)({ const double t22157 = 1.0; set(d_14069, NM(114), Value(t22157), SITE(14318)); t22157; });
(void)({ const double t22158 = 0.9; set(d_14069, NM(761), Value(t22158), SITE(14319)); t22158; });
(void)({ const Value t22159 = S37_14064; ({ const Value t22160[] = {TX(913), Value((-26.0)), d_14069}; invoke(t22159, NM(902), SITE(14320), t22160, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22161 = o_14066; ({ const Value t22162[] = {TX(762), ({ const Value t22163 = S37_14064; ({ const Value t22164[] = {Value(4.0), Value(8.0)}; invoke(t22163, NM(115), SITE(14321), t22164, uint32_t(2)); }); })}; invoke(t22161, NM(922), SITE(14322), t22162, uint32_t(2)); }); })});
(void)({ const double t22165 = 0.0; set(d_14069, NM(761), Value(t22165), SITE(14323)); t22165; });
(void)({ const bool t22166 = false; set(d_14069, NM(923), Value(t22166), SITE(14324)); t22166; });
(void)({ const bool t22167 = true; set(b_14073, NM(928), Value(t22167), SITE(14325)); t22167; });
}
}
(void)(co_await Each{({ const Value t22168 = car3_14065; ({ const Value t22169[] = {o_14066, Value(0.8)}; invoke(t22168, NM(931), SITE(14326), t22169, uint32_t(2)); }); })});
co_return undefined;
}
Value w1387(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1387(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36671
Value w1439(const Call& c) { (void)c;     Value a2_14211 = c[0]; 
(void)({ const Value t22964 = ({ 0.0; undefined; }); set(a2_14211, NM(57), t22964, SITE(14848)); t22964; });
(void)({ const Value t22965 = a2_14211; const Value t22967 = get(t22965, NM(7), SITE(14849)); const double t22968 = (num(t22967) - 1.4); set(t22965, NM(7), Value(t22968), SITE(14850)); t22968; });
return undefined;
}
// function 36854
Value w1471(const Call& c) { Globals& G = *now_; (void)c;   Box* x2_14301 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_14303 = c.fn->held_()[1];  Value a2_14307 = c[0]; Value b_14308 = c[1]; 
return (({ Value t23249 = ({ Value t23245 = ({ const Value t23243[] = {Value((num(b_14308) - num(x2_14301->v)))}; call(G.abs6_1144, undefined, t23243, uint32_t(1)); }); add(t23245, Value((num(({ const Value t23244[] = {Value((num(b_14308) - num(X_14303)))}; call(G.abs6_1144, undefined, t23244, uint32_t(1)); })) * 0.5))); }); less(t23249, ({ Value t23248 = ({ const Value t23246[] = {Value((num(a2_14307) - num(x2_14301->v)))}; call(G.abs6_1144, undefined, t23246, uint32_t(1)); }); add(t23248, Value((num(({ const Value t23247[] = {Value((num(a2_14307) - num(X_14303)))}; call(G.abs6_1144, undefined, t23247, uint32_t(1)); })) * 0.5))); }), 0); }) ? b_14308 : a2_14307);
}
// fly 38676
Value f1493(Value K_14455, Value g_14456) { Globals& G = *now_; 
const Value t23610 = K_14455; needObject(t23610); Value c2_14457 = get(t23610, NM(128), SITE(15351)); Value PX_14458 = get(t23610, NM(296), SITE(15352)); Value PY_14459 = get(t23610, NM(297), SITE(15353)); Value css12_14460 = get(t23610, NM(233), SITE(15354)); Value mixc16_14461 = get(t23610, NM(234), SITE(15355)); Value L3_14462 = get(t23610, NM(171), SITE(15356)); Value f3_14463 = get(t23610, NM(181), SITE(15357)); Value dz_14464 = get(t23610, NM(285), SITE(15358)); Value time_14465 = get(t23610, NM(123), SITE(15359)); Value q2_14466 = get(g_14456, NM(988), SITE(15360)); double m3_14467 = (num(f3_14463) / num(add(get(g_14456, NM(108), SITE(15361)), dz_14464))); double air_14468 = (1.0 - std::exp(({ double t23611 = ((-3.912) * num(get(g_14456, NM(108), SITE(15362)))); (t23611 / num(get(get(K_14455, NM(120), SITE(15363)), NM(184), SITE(15364)))); }))); Value col_14469 = Value(function(w1494, "col", 1, {css12_14460, mixc16_14461, L3_14462, Value(air_14468)}, 2));
if (truthy(get(q2_14466, NM(989), SITE(15365)))) {
{
{ double i_14474 = 0.0;
for (; ({ double t23613 = i_14474; less(Value(t23613), get(g_14456, NM(115), SITE(15366)), 0); }); (i_14474 = (i_14474 + 1.0))) {
{
Value a2_14475 = ({ Value t23614 = get(g_14456, NM(95), SITE(15367)); add(t23614, Value((i_14474 * 2.1))); }); Value x_14476 = ({ const Value t23615[] = {({ Value t23617 = f1495(i_14474, g_14456, q2_14466); add(t23617, Value(({ double t23616 = (std::cos(num(a2_14475)) * num(get(g_14456, NM(90), SITE(15368)))); (t23616 * num(get(g_14456, NM(128), SITE(15369)))); }))); }), get(g_14456, NM(108), SITE(15370))}; call(PX_14458, undefined, t23615, uint32_t(2)); }); Value y_14477 = ({ const Value t23618[] = {({ Value t23622 = get(g_14456, NM(200), SITE(15371)); add(t23622, Value((({ double t23621 = (num(({ const Value t23619[] = {get(g_14456, NM(49), SITE(15372)), Value(i_14474), Value(2.0)}; call(G.hash_226, undefined, t23619, uint32_t(3)); })) - 0.5); (t23621 * num(({ const Value t23620 = get(q2_14466, NM(456), SITE(15373)); truthy(t23620) ? t23620 : Value(0.0); }))); }) * 0.3))); }), get(g_14456, NM(108), SITE(15374))}; call(PY_14459, undefined, t23618, uint32_t(2)); }); Value dir_14478 = (less(get(g_14456, NM(128), SITE(15378)), Value(0.5), 1) ? Value(({ double t23623 = ((((-std::sin(num(a2_14475))) * num(get(g_14456, NM(530), SITE(15375)))) >= 0.0) ? 1.0 : (-1.0)); (t23623 * (less(get(g_14456, NM(114), SITE(15376)), Value(0.0), 1) ? 1.0 : 1.0)); })) : get(g_14456, NM(114), SITE(15377)));
(void)({ const Value t23624 = G.CRAFT_1194; const Value t23625 = element(t23624, get(q2_14466, NM(989), SITE(15379))); ({ const Value t23626[] = {c2_14457, x_14476, y_14477, Value(m3_14467), dir_14478, made(SHAPE(283), {add(time_14465, Value(i_14474)), col_14469, ({ const Value t23627[] = {({ const Value t23628[] = {({ const Value t23629[] = {get(K_14455, NM(48), SITE(15380)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc16_14461, undefined, t23629, uint32_t(3)); }), get(L3_14462, NM(274), SITE(15381)), Value((air_14468 * 0.8))}; call(mixc16_14461, undefined, t23628, uint32_t(3)); }), Value(0.9)}; call(css12_14460, undefined, t23627, uint32_t(2)); }), get(L3_14462, NM(203), SITE(15382)), Value((num(get(g_14456, NM(128), SITE(15383))) * std::fabs(std::cos(num(a2_14475))))), ({ const Value t23630[] = {get(g_14456, NM(49), SITE(15384)), Value(i_14474), Value(3.0)}; call(G.hash_226, undefined, t23630, uint32_t(3)); }), css12_14460})}; call(t23625, t23624, t23626, uint32_t(6)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t23631 = c2_14457; invoke(t23631, NM(159), SITE(15385), nullptr, uint32_t(0)); });
double R3_14471 = ({ double t23632 = (num(get(q2_14466, NM(126), SITE(15386))) * m3_14467); (t23632 * (less(get(g_14456, NM(108), SITE(15387)), Value(250.0), 1) ? 1.25 : 1.1)); });
{ double i_14479 = 0.0;
for (; ({ double t23634 = i_14479; less(Value(t23634), get(g_14456, NM(115), SITE(15388)), 0); }); (i_14479 = (i_14479 + 1.0))) {
{
Value x_14480 = undefined; Value y_14481 = undefined; double bank7_14482 = 0.0; Value way3_14483 = get(g_14456, NM(114), SITE(15389));
Value h1_14484 = ({ const Value t23635[] = {get(g_14456, NM(49), SITE(15390)), Value(i_14479)}; call(G.hash_226, undefined, t23635, uint32_t(2)); }); Value h22_14485 = ({ const Value t23636[] = {get(g_14456, NM(49), SITE(15391)), Value(i_14479), Value(2.0)}; call(G.hash_226, undefined, t23636, uint32_t(3)); }); Value t_14486 = ({ Value t23637 = get(g_14456, NM(122), SITE(15392)); add(t23637, Value((num(h22_14485) * 9.0))); });
if (truthy(({ const Value t23638 = get(q2_14466, NM(821), SITE(15393)); truthy(t23638) ? t23638 : get(q2_14466, NM(48), SITE(15394)); }))) {
{
double e_14489 = double(i32((i_14479 + 1.0)) >> (u32(1.0) & 31)); double s2_14490 = (truthy(double(i32(i_14479) & i32(1.0))) ? 1.0 : (-1.0)); double far7_14491 = (truthy(get(q2_14466, NM(48), SITE(15395))) ? i_14479 : e_14489);
(void)(x_14480 = ({ const Value t23639[] = {Value(({ Value t23642 = get(g_14456, NM(83), SITE(15396)); (num(t23642) - ({ double t23641 = ({ double t23640 = ((num(get(g_14456, NM(114), SITE(15397))) * far7_14491) * 2.1); (t23640 * num(get(q2_14466, NM(126), SITE(15398)))); }); (t23641 * (truthy(get(q2_14466, NM(48), SITE(15399))) ? 1.3 : 1.25)); })); })), get(g_14456, NM(108), SITE(15400))}; call(PX_14458, undefined, t23639, uint32_t(2)); }));
(void)(y_14481 = ({ const Value t23643[] = {({ Value t23647 = get(g_14456, NM(200), SITE(15401)); add(t23647, Value((truthy(get(q2_14466, NM(48), SITE(15403))) ? (0.5 * std::sin(({ double t23644 = (num(time_14465) * 0.9); (t23644 - (i_14479 * 0.5)); }))) : ({ double t23646 = ((((s2_14490 * e_14489) * 0.42) * num(get(q2_14466, NM(126), SITE(15402)))) * 1.6); (t23646 + (0.25 * std::sin(({ double t23645 = (num(time_14465) * 0.8); (t23645 + i_14479); })))); })))); }), get(g_14456, NM(108), SITE(15404))}; call(PY_14459, undefined, t23643, uint32_t(2)); }));
}
} else {
if (truthy(get(q2_14466, NM(991), SITE(15405)))) {
{
Value a2_14492 = ({ Value t23648 = get(g_14456, NM(95), SITE(15406)); add(t23648, Value((num(h1_14484) * 6.0))); });
(void)(x_14480 = ({ const Value t23649[] = {({ Value t23653 = ({ double t23651 = ({ Value t23650 = f1495(i_14479, g_14456, q2_14466); (num(t23650) * (less(get(g_14456, NM(115), SITE(15407)), Value(1.0), 1) ? 1.0 : 0.0)); }); add(Value(t23651), (less(get(g_14456, NM(115), SITE(15409)), Value(1.0), 1) ? Value(0.0) : get(g_14456, NM(83), SITE(15408)))); }); add(t23653, Value(({ double t23652 = (std::cos(num(a2_14492)) * num(get(g_14456, NM(90), SITE(15410)))); (t23652 * num(get(g_14456, NM(128), SITE(15411)))); }))); }), get(g_14456, NM(108), SITE(15412))}; call(PX_14458, undefined, t23649, uint32_t(2)); }));
(void)(y_14481 = ({ const Value t23654[] = {({ Value t23657 = ({ Value t23655 = get(g_14456, NM(200), SITE(15413)); add(t23655, Value((i_14479 * 5.0))); }); add(t23657, Value(({ double t23656 = ((std::sin(num(a2_14492)) * num(get(g_14456, NM(90), SITE(15414)))) * 0.16); (t23656 * num(get(g_14456, NM(128), SITE(15415)))); }))); }), get(g_14456, NM(108), SITE(15416))}; call(PY_14459, undefined, t23654, uint32_t(2)); }));
(void)(bank7_14482 = (((-std::sin(num(a2_14492))) * num(get(g_14456, NM(128), SITE(15417)))) * 0.9));
(void)(way3_14483 = ({ const Value t23658[] = {get(g_14456, NM(114), SITE(15418)), Value(({ const double t23659 = ((-std::sin(num(a2_14492))) * num(get(g_14456, NM(530), SITE(15419)))); truthy(t23659) ? t23659 : 0.01; })), get(g_14456, NM(128), SITE(15420))}; call(G.mix3_223, undefined, t23658, uint32_t(3)); }));
}
} else {
if (truthy(get(q2_14466, NM(186), SITE(15421)))) {
{
double a2_14493 = (num(h1_14484) * 6.28); double r_14494 = ({ double t23660 = (std::sqrt(num(h22_14485)) * num(get(q2_14466, NM(456), SITE(15422)))); (t23660 * (1.0 + (0.3 * std::sin((num(get(g_14456, NM(122), SITE(15423))) * 0.5))))); });
(void)(x_14480 = ({ const Value t23661[] = {({ Value t23662 = get(g_14456, NM(83), SITE(15424)); add(t23662, Value(((std::cos((a2_14493 + (num(get(g_14456, NM(122), SITE(15425))) * 0.15))) * r_14494) * 1.5))); }), get(g_14456, NM(108), SITE(15426))}; call(PX_14458, undefined, t23661, uint32_t(2)); }));
(void)(y_14481 = ({ const Value t23663[] = {({ Value t23667 = ({ Value t23664 = get(g_14456, NM(200), SITE(15427)); add(t23664, Value(((std::sin((a2_14493 + (num(get(g_14456, NM(122), SITE(15428))) * 0.15))) * r_14494) * 0.35))); }); add(t23667, Value(({ Value t23666 = get(q2_14466, NM(152), SITE(15429)); (num(t23666) * std::sin(({ double t23665 = (num(get(g_14456, NM(122), SITE(15430))) * 0.6); (t23665 + ((std::cos((a2_14493 + (num(get(g_14456, NM(122), SITE(15431))) * 0.15))) * r_14494) * 0.05)); }))); }))); }), get(g_14456, NM(108), SITE(15432))}; call(PY_14459, undefined, t23663, uint32_t(2)); }));
}
} else {
{
(void)(x_14480 = ({ const Value t23668[] = {({ Value t23669 = f1495(i_14479, g_14456, q2_14466); add(t23669, Value((3.0 * std::sin((num(t_14486) * 0.7))))); }), get(g_14456, NM(108), SITE(15433))}; call(PX_14458, undefined, t23668, uint32_t(2)); }));
(void)(y_14481 = ({ const Value t23670[] = {({ Value t23676 = ({ Value t23673 = get(g_14456, NM(200), SITE(15434)); add(t23673, Value((({ double t23672 = (num(({ const Value t23671[] = {get(g_14456, NM(49), SITE(15435)), Value(i_14479), Value(3.0)}; call(G.hash_226, undefined, t23671, uint32_t(3)); })) - 0.5); (t23672 * num(get(q2_14466, NM(456), SITE(15436)))); }) * 0.35))); }); add(t23676, Value(({ Value t23675 = get(q2_14466, NM(152), SITE(15437)); (num(t23675) * std::sin(((num(t_14486) * num(({ const Value t23674 = get(q2_14466, NM(363), SITE(15438)); truthy(t23674) ? t23674 : Value(0.5); }))) * 1.7))); }))); }), get(g_14456, NM(108), SITE(15439))}; call(PY_14459, undefined, t23670, uint32_t(2)); }));
(void)(bank7_14482 = (truthy(get(q2_14466, NM(363), SITE(15441))) ? (0.5 * std::cos(((num(t_14486) * num(get(q2_14466, NM(363), SITE(15440)))) * 1.7))) : 0.0));
}
}
}
}
Value beats2_14487 = (less(get(q2_14466, NM(992), SITE(15445)), Value(1.0), 3) ? Value(0.0) : (less(get(q2_14466, NM(992), SITE(15444)), Value(0.0), 2) ? Value(1.0) : ({ const Value t23677[] = {Value(std::sin(({ double t23678 = (num(t_14486) * 0.8); (t23678 + (num(h1_14484) * 6.0)); }))), Value(((num(get(q2_14466, NM(992), SITE(15442))) * 2.0) - 1.18)), Value(((num(get(q2_14466, NM(992), SITE(15443))) * 2.0) - 0.82))}; call(G.ease_225, undefined, t23677, uint32_t(3)); }))); bool glide_14488 = less(beats2_14487, Value(0.5), 0);
if ((R3_14471 < 1.6)) {
{
(void)({ const Value t23679 = c2_14457; ({ const Value t23680[] = {Value((num(x_14480) - R3_14471)), Value(({ Value t23681 = y_14481; (num(t23681) - (glide_14488 ? 0.0 : ((std::sin((num(t_14486) * num(get(q2_14466, NM(820), SITE(15446))))) * R3_14471) * 0.5))); }))}; invoke(t23679, NM(166), SITE(15447), t23680, uint32_t(2)); }); });
(void)({ const Value t23682 = c2_14457; ({ const Value t23683[] = {x_14480, y_14481}; invoke(t23682, NM(165), SITE(15448), t23683, uint32_t(2)); }); });
(void)({ const Value t23684 = c2_14457; ({ const Value t23685[] = {add(x_14480, Value(R3_14471)), Value(({ Value t23686 = y_14481; (num(t23686) - (glide_14488 ? 0.0 : ((std::sin((num(t_14486) * num(get(q2_14466, NM(820), SITE(15449))))) * R3_14471) * 0.5))); }))}; invoke(t23684, NM(165), SITE(15450), t23685, uint32_t(2)); }); });
}
} else {
(void)({ Value t23688 = x_14480; Value t23689 = y_14481; double t23690 = (num(t_14486) * num(({ const Value t23687 = get(q2_14466, NM(820), SITE(15451)); truthy(t23687) ? t23687 : Value(16.0); }))); double t23691 = bank7_14482; Value t23692 = get(q2_14466, NM(581), SITE(15452)); Value t23693 = way3_14483; f741(c2_14457, t23688, t23689, Value(R3_14471), Value(t23690), beats2_14487, Value(t23691), t23692, t23693, get(q2_14466, NM(993), SITE(15453))); });
}
}
} }
(void)({ const Value t23695 = ({ const Value t23694 = f1494(get(q2_14466, NM(173), SITE(15454)), css12_14460, mixc16_14461, L3_14462, air_14468); set(c2_14457, NM(25), t23694, SITE(15455)); t23694; }); set(c2_14457, NM(158), t23695, SITE(15456)); t23695; });
if ((R3_14471 > 3.0)) {
(void)({ const Value t23696 = c2_14457; invoke(t23696, NM(161), SITE(15457), nullptr, uint32_t(0)); });
}
(void)({ const Value t23699 = ((R3_14471 > 3.0) ? ({ const Value t23697[] = {Value((R3_14471 * 0.09)), Value(0.7), Value(1.2)}; call(G.clamp4_222, undefined, t23697, uint32_t(3)); }) : ({ const Value t23698[] = {Value((R3_14471 * 0.2)), Value(0.8), Value(1.7)}; call(G.clamp4_222, undefined, t23698, uint32_t(3)); })); set(c2_14457, NM(162), t23699, SITE(15458)); t23699; });
(void)({ const Value t23701 = ({ const Value t23700 = TX(82); set(c2_14457, NM(156), t23700, SITE(15459)); t23700; }); set(c2_14457, NM(157), t23701, SITE(15460)); t23701; });
(void)({ const Value t23702 = c2_14457; invoke(t23702, NM(163), SITE(15461), nullptr, uint32_t(0)); });
(void)({ const Value t23703 = TX(666); set(c2_14457, NM(157), t23703, SITE(15462)); t23703; });
(void)({ const Value t23704 = TX(1342); set(c2_14457, NM(156), t23704, SITE(15463)); t23704; });
return undefined;
}
// paintMarks 39536
Value f1510(Value where_14598, Value q2_14501, bool big3_14506, Value name_14496, Value c2_14495, Value C5_14504) { 
if ((!truthy(get(q2_14501, NM(1012), SITE(15681))) || ((!big3_14506 && !equal(name_14496, TX(1345))) && !equal(name_14496, TX(1344))))) {
return undefined;
}
(void)({ const Value t23947 = c2_14495; invoke(t23947, NM(31), SITE(15682), nullptr, uint32_t(0)); });
(void)({ const Value t23948 = c2_14495; ({ const Value t23949[] = {(equal(where_14598, TX(572)) ? get(q2_14501, NM(96), SITE(15683)) : get(q2_14501, NM(182), SITE(15684)))}; invoke(t23948, NM(290), SITE(15685), t23949, uint32_t(1)); }); });
for (Walk t23950(get(q2_14501, NM(1012), SITE(15686))); t23950.next();) { const Value t23951 = listOf(t23950.now()); Value W8_14599 = element(t23951, 0.0); Value how_14600 = element(t23951, 1.0); Value p_14601 = element(t23951, 2.0); Value col_14602 = element(t23951, 3.0); Value T4_14603 = element(t23951, 4.0);
if (equal(W8_14599, where_14598)) {
{
if (equal(how_14600, TX(1346))) {
{
(void)({ const Value t23952 = element(C5_14504, col_14602); set(c2_14495, NM(25), t23952, SITE(15687)); t23952; });
(void)({ const Value t23953 = c2_14495; ({ const Value t23954[] = {p_14601}; invoke(t23953, NM(161), SITE(15688), t23954, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t23955 = element(C5_14504, col_14602); set(c2_14495, NM(158), t23955, SITE(15689)); t23955; });
(void)({ const Value t23956 = T4_14603; set(c2_14495, NM(162), t23956, SITE(15690)); t23956; });
(void)({ const Value t23957 = c2_14495; ({ const Value t23958[] = {p_14601}; invoke(t23957, NM(163), SITE(15691), t23958, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t23959 = c2_14495; invoke(t23959, NM(38), SITE(15692), nullptr, uint32_t(0)); });
return undefined;
}
// billow 46801
static Sleeper g1703(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value w_16051 = c[0]; Value h4_16052 = c[1]; Value seed2_16053 = c[2]; Value ph_16054 = c[3]; Value roots_16055 = c[4]; Value t27606 = c[5]; if (t27606.undef()) t27606 = Value(object()); const Value t27607 = t27606; needObject(t27607); Value t27608 = get(t27607, NM(942), SITE(18273)); if (t27608.undef()) t27608 = Value(3.0); Value gen_16056 = t27608; Value t27609 = get(t27607, NM(1132), SITE(18274)); if (t27609.undef()) t27609 = Value(7.0); Value kids2_16057 = t27609; Value t27610 = get(t27607, NM(1133), SITE(18275)); if (t27610.undef()) t27610 = Value(0.01); Value small11_16058 = t27610; Value t27611 = get(t27607, NM(1134), SITE(18276)); if (t27611.undef()) t27611 = Value(1.0); Value warp_16059 = t27611; Value t27612 = get(t27607, NM(188), SITE(18277)); if (t27612.undef()) t27612 = Value(0.06); Value foot8_16060 = t27612; Value t27613 = get(t27607, NM(760), SITE(18278)); if (t27613.undef()) t27613 = null; Value calm2_16061 = t27613; Value t27614 = get(t27607, NM(857), SITE(18279)); if (t27614.undef()) t27614 = Value(1.0); Value soft9_16062 = t27614; 
double n3_16063 = (num(w_16051) * num(h4_16052)); double W8_16064 = (num(w_16051) / num(h4_16052)); Value S37_16065 = ({ const Value t27616 = ({ const Value t27615[] = {Value(n3_16063)}; construct(global(NM(510), SITE(18280)), t27615, uint32_t(1)); }); ({ const Value t27617[] = {Value((-1.0))}; invoke(t27616, NM(161), SITE(18281), t27617, uint32_t(1)); }); }); Value Z6_16066 = ({ const Value t27618[] = {Value(n3_16063)}; construct(global(NM(510), SITE(18282)), t27618, uint32_t(1)); }); Value wx_16067 = ({ const Value t27619[] = {Value(n3_16063)}; construct(global(NM(510), SITE(18283)), t27619, uint32_t(1)); }); Value wy_16068 = ({ const Value t27620[] = {Value(n3_16063)}; construct(global(NM(510), SITE(18284)), t27620, uint32_t(1)); }); Value ox_16069 = ({ const Value t27621[] = {seed2_16053, Value(1.0)}; call(G.hash_226, undefined, t27621, uint32_t(2)); }); Value oy_16070 = ({ Value t27623 = ({ const Value t27622[] = {seed2_16053, Value(2.0)}; call(G.hash_226, undefined, t27622, uint32_t(2)); }); add(t27623, Value((num(ph_16054) * 0.01))); }); Value r_16071 = ({ const Value t27624[] = {seed2_16053, Value(31.0)}; call(G.dice3_1384, undefined, t27624, uint32_t(2)); });
{ double j_16080 = 0.0;
for (; less(Value(j_16080), h4_16052, 0); (j_16080 = (j_16080 + 1.0))) {
{
double y_16081 = (1.0 - ((j_16080 + 0.5) / num(h4_16052)));
{ double i_16082 = 0.0;
for (; less(Value(i_16082), w_16051, 0); (i_16082 = (i_16082 + 1.0))) {
{
double x_16083 = ((i_16082 + 0.5) / num(h4_16052)); Value a2_16084 = ({ const Value t27627[] = {add(Value((x_16083 * 0.8)), ox_16069), add(Value((y_16081 * 0.8)), oy_16070)}; call(G.fb_1378, undefined, t27627, uint32_t(2)); }); Value b_16085 = ({ const Value t27628[] = {add(add(Value((x_16083 * 0.8)), oy_16070), Value(0.37)), add(Value((y_16081 * 0.8)), ox_16069)}; call(G.fb_1378, undefined, t27628, uint32_t(2)); }); Value c2_16086 = ({ const Value t27629[] = {add(Value((x_16083 * 2.6)), oy_16070), add(Value((y_16081 * 2.6)), ox_16069)}; call(G.fb_1378, undefined, t27629, uint32_t(2)); });
(void)({ double t27633 = ({ double t27631 = (j_16080 * num(w_16051)); (t27631 + i_16082); }); ({ const double t27632 = (x_16083 + (num(warp_16059) * ({ double t27630 = (0.05 * num(a2_16084)); (t27630 + (0.012 * num(c2_16086))); }))); put(wx_16067, Value(t27633), Value(t27632)); t27632; }); });
(void)({ double t27637 = ({ double t27635 = (j_16080 * num(w_16051)); (t27635 + i_16082); }); ({ const double t27636 = (y_16081 + (num(warp_16059) * ({ double t27634 = (0.04 * num(b_16085)); (t27634 - (0.01 * num(c2_16086))); }))); put(wy_16068, Value(t27637), Value(t27636)); t27636; }); });
}
} }
(void)(co_await Rest{Value((num(w_16051) * 0.3))});
}
} }
Value level2_16072 = roots_16055; Value all6_16073 = ({ const Value t27638 = roots_16055; invoke(t27638, NM(211), SITE(18285), nullptr, uint32_t(0)); });
{ double g_16087 = 1.0;
for (; less(Value(g_16087), gen_16056, 0); (g_16087 = (g_16087 + 1.0))) {
{
Value next3_16088 = Value(array());
for (Walk t27640(level2_16072); t27640.next();) { const Value t27641 = listOf(t27640.now()); Value x_16089 = element(t27641, 0.0); Value y_16090 = element(t27641, 1.0); Value z_16091 = element(t27641, 2.0); Value R3_16092 = element(t27641, 3.0);
{
Value c2_16093 = (truthy(calm2_16061) ? ({ const Value t27642[] = {x_16089, y_16090}; call(calm2_16061, undefined, t27642, uint32_t(2)); }) : Value(0.0)); double m3_16094 = Jround((num(kids2_16057) * ((g_16087 == 1.0) ? 1.0 : 0.8)));
{ double k_16095 = 0.0;
for (; (k_16095 < m3_16094); (k_16095 = (k_16095 + 1.0))) {
{
Value a2_16096 = ({ Value t27647 = ({ const Value t27644[] = {Value(0.0), Value(G.TAU23_1368)}; call(r_16071, undefined, t27644, uint32_t(2)); }); add(t27647, Value(({ double t27646 = (num(ph_16054) * 0.03); (t27646 * num(({ const Value t27645[] = {Value((-1.0)), Value(1.0)}; call(r_16071, undefined, t27645, uint32_t(2)); }))); }))); }); double q2_16097 = std::sqrt(num(({ const Value t27648[] = {Value(0.05), Value(1.0)}; call(r_16071, undefined, t27648, uint32_t(2)); }))); double up6_16098 = std::sin(num(a2_16096)); double size2_16099 = (num(R3_16092) * num(({ const Value t27649[] = {Value(0.3), Value(0.6)}; call(r_16071, undefined, t27649, uint32_t(2)); }))); double far7_16100 = (0.8 + (0.1 * num(({ const Value t27650[] = {Value((-1.0)), Value(1.0)}; call(r_16071, undefined, t27650, uint32_t(2)); })))); Value keep4_16101 = call(r_16071, undefined, nullptr, uint32_t(0));
if (((((up6_16098 < (-0.2)) && less(keep4_16101, Value(0.6), 0)) || less(keep4_16101, Value((num(c2_16093) * 0.8)), 0)) || less(Value(size2_16099), small11_16058, 0))) {
continue;
}
Value Y_16102 = add(y_16090, Value((((num(R3_16092) * far7_16100) * q2_16097) * up6_16098)));
if (less(Y_16102, Value((num(foot8_16060) - (size2_16099 * 0.4))), 0)) {
continue;
}
(void)({ const Value t27651 = next3_16088; ({ const Value t27652[] = {listed({add(x_16089, Value((((num(R3_16092) * far7_16100) * q2_16097) * std::cos(num(a2_16096))))), Y_16102, add(z_16091, Value(((num(R3_16092) * far7_16100) * std::sqrt((1.0 - ((q2_16097 * q2_16097) * 0.96)))))), Value(size2_16099)})}; invoke(t27651, NM(2), SITE(18286), t27652, uint32_t(1)); }); });
}
} }
}
}
for (Walk t27653(next3_16088); t27653.next();) { Value q2_16103 = t27653.now();
(void)({ const Value t27654 = all6_16073; ({ const Value t27655[] = {q2_16103}; invoke(t27654, NM(2), SITE(18287), t27655, uint32_t(1)); }); });
}
(void)(level2_16072 = next3_16088);
}
} }
double done2_16074 = 0.0;
for (Walk t27656(all6_16073); t27656.next();) { const Value t27657 = listOf(t27656.now()); Value cx_16104 = element(t27657, 0.0); Value cy_16105 = element(t27657, 1.0); Value cz_16106 = element(t27657, 2.0); Value R3_16107 = element(t27657, 3.0);
{
Value m3_16108 = add(add(R3_16107, Value((0.05 * num(warp_16059)))), Value(0.02)); double i0_16109 = Jmax(0.0, std::floor(((num(cx_16104) - num(m3_16108)) * num(h4_16052)))); double i1_16110 = ({ double t27658 = (num(w_16051) - 1.0); Jmin(t27658, std::ceil((num(add(cx_16104, m3_16108)) * num(h4_16052)))); }); double j0_16111 = Jmax(0.0, std::floor((((1.0 - num(cy_16105)) - num(m3_16108)) * num(h4_16052)))); double j1_16112 = ({ double t27659 = (num(h4_16052) - 1.0); Jmin(t27659, std::ceil((num(add(Value((1.0 - num(cy_16105))), m3_16108)) * num(h4_16052)))); }); double R22_16113 = (num(R3_16107) * num(R3_16107)); double lim9_16114 = Jpow(num(add(R3_16107, Value(0.03))), 2.0); double kz_16115 = (num(R3_16107) * 0.24); double ks_16116 = (0.006 + (num(R3_16107) * 0.05));
{ double j_16117 = j0_16111;
for (; (j_16117 <= j1_16112); (j_16117 = (j_16117 + 1.0))) {
{
{ double o_16118 = ((j_16117 * num(w_16051)) + i0_16109); double e_16119 = ((j_16117 * num(w_16051)) + i1_16110);
for (; (o_16118 <= e_16119); (o_16118 = (o_16118 + 1.0))) {
{
double dx_16120 = (num(element(wx_16067, o_16118)) - num(cx_16104)); double dy_16121 = (num(element(wy_16068, o_16118)) - num(cy_16105)); double d2_16122 = ((dx_16120 * dx_16120) + (dy_16121 * dy_16121));
if ((d2_16122 > lim9_16114)) {
continue;
}
double s2_16123 = (num(R3_16107) - std::sqrt(d2_16122));
(void)({ double t27664 = o_16118; ({ const Value t27663 = (less(element(S37_16065, o_16118), Value((s2_16123 - ks_16116)), 0) ? Value(s2_16123) : (less(element(S37_16065, o_16118), Value((s2_16123 + ks_16116)), 1) ? element(S37_16065, o_16118) : ({ const Value t27662[] = {Value(s2_16123), element(S37_16065, o_16118), Value(ks_16116)}; call(G.join_1385, undefined, t27662, uint32_t(3)); }))); put(S37_16065, Value(t27664), t27663); t27663; }); });
if ((d2_16122 < R22_16113)) {
{
Value z_16124 = add(cz_16106, Value(std::sqrt((R22_16113 - d2_16122))));
(void)({ double t27669 = o_16118; ({ const Value t27668 = (({ Value t27667 = element(Z6_16066, o_16118); less(t27667, Value((num(z_16124) - kz_16115)), 0); }) ? z_16124 : (({ Value t27666 = element(Z6_16066, o_16118); less(t27666, add(z_16124, Value(kz_16115)), 1); }) ? element(Z6_16066, o_16118) : ({ const Value t27665[] = {z_16124, element(Z6_16066, o_16118), Value(kz_16115)}; call(G.join_1385, undefined, t27665, uint32_t(3)); }))); put(Z6_16066, Value(t27669), t27668); t27668; }); });
}
}
}
} }
if (((done2_16074 = (done2_16074 + ((i1_16110 - i0_16109) * 0.04))) > 160.0)) {
{
(void)(co_await Rest{Value(done2_16074)});
(void)(done2_16074 = 0.0);
}
}
}
} }
}
}
Value C5_16075 = ({ const Value t27670[] = {Value(n3_16063)}; construct(global(NM(510), SITE(18288)), t27670, uint32_t(1)); }); Value box10_16076 = Value(function(w1704, "box10", 1, {Value(n3_16063), h4_16052, w_16051, S37_16065, Z6_16066}, 0));
Value B0_16077 = (co_await Each{({ const Value t27671[] = {Value(Jmax(3.0, Jround((num(h4_16052) * 0.075))))}; call(box10_16076, undefined, t27671, uint32_t(1)); })}); Value B1_16078 = (co_await Each{({ const Value t27672[] = {Value(Jmax(2.0, Jround((num(h4_16052) * 0.026))))}; call(box10_16076, undefined, t27672, uint32_t(1)); })}); Value B25_16079 = (co_await Each{({ const Value t27673[] = {Value(Jmax(1.0, Jround((num(h4_16052) * 0.009))))}; call(box10_16076, undefined, t27673, uint32_t(1)); })});
{ double o_16143 = 0.0;
for (; (o_16143 < n3_16063); (o_16143 = (o_16143 + 1.0))) {
{
if (!truthy(element(B1_16078, o_16143))) {
(void)({ double t27676 = o_16143; ({ const Value t27675 = element(B0_16077, o_16143); put(B1_16078, Value(t27676), t27675); t27675; }); });
}
if (!truthy(element(B25_16079, o_16143))) {
(void)({ double t27678 = o_16143; ({ const Value t27677 = element(B1_16078, o_16143); put(B25_16079, Value(t27678), t27677); t27677; }); });
}
Value z_16144 = (less(element(S37_16065, o_16143), Value(0.0), 1) ? element(Z6_16066, o_16143) : element(B25_16079, o_16143));
(void)({ double t27684 = o_16143; ({ const Value t27683 = ({ const Value t27679[] = {Value(({ double t27682 = (1.25 * ({ Value t27680 = element(B0_16077, o_16143); (num(t27680) - num(element(B1_16078, o_16143))); })); (t27682 + (1.5 * ({ Value t27681 = element(B1_16078, o_16143); (num(t27681) - num(element(B25_16079, o_16143))); }))); })), Value((-0.1)), Value(0.2)}; call(G.clamp4_222, undefined, t27679, uint32_t(3)); }); put(C5_16075, Value(t27684), t27683); t27683; }); });
(void)({ double t27693 = o_16143; ({ const Value t27692 = ({ Value t27691 = ({ Value t27689 = ({ Value t27686 = element(B0_16077, o_16143); add(t27686, Value((0.8 * ({ Value t27685 = element(B1_16078, o_16143); (num(t27685) - num(element(B0_16077, o_16143))); })))); }); add(t27689, Value(({ double t27688 = (num(soft9_16062) * 0.42); (t27688 * ({ Value t27687 = element(B25_16079, o_16143); (num(t27687) - num(element(B1_16078, o_16143))); })); }))); }); add(t27691, Value(({ double t27690 = (num(soft9_16062) * 0.05); (t27690 * (num(z_16144) - num(element(B25_16079, o_16143)))); }))); }); put(Z6_16066, Value(t27693), t27692); t27692; }); });
}
} }
(void)(co_await Rest{Value((num(w_16051) * 4.0))});
co_return made(SHAPE(311), {S37_16065, Z6_16066, C5_16075});
}
Value w1703(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1703(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 51942
Value w1771(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_17054 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t29409 = listOf(c[0]); Value a2_17055 = element(t29409, 0.0); Value b_17056 = element(t29409, 1.0); 
return listed({add(a2_17055, Value((std::cos((({ Value t29410 = n3_17054->v; (num(t29410) * num(G.TAU29_1560)); }) / 18.0)) * 0.205))), add(b_17056, Value((std::sin((({ Value t29411 = n3_17054->v; (num(t29411) * num(G.TAU29_1560)); }) / 18.0)) * 0.205)))});
}
// g 53091
double f1864(Value X_17689, Value t_17655) { 
return f1863(X_17689, 7.0, t_17655);
}
Value w1864(const Call& c) { (void)c; const Value t_17655 = c.fn->held_()[0]; return Value(f1864(c[0], t_17655)); }
// function 53254
Value w1906(const Call& c) { (void)c;   const Value Q2_17733 = c.fn->held_()[0];  Value i_17868 = c[0]; 
return Value(f1904(element(Q2_17733, i_17868)));
}
// function 57896
Value w2137(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_18575 = c.fn->held_()[3]; Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value X_20093 = c[0]; Value i_20094 = c[1]; 
return ({ const Value t36860 = c2_18573->v; const Value t36861 = element(t36860, (truthy(i_20094) ? TX(102) : TX(103))); ({ const Value t36862[] = {f2216(X_20093, Value(f2135(X_20093, world_18575)), carX_18604, s2_18596, f3_18594, dz_18586), Value(({ Value t36865 = ({ const Value t36863 = world_18575; ({ const Value t36864[] = {X_20093}; invoke(t36863, NM(40), SITE(23604), t36864, uint32_t(1)); }); }); f2217(t36865, Value(f2135(X_20093, world_18575)), yh_18606, H0_18603, f3_18594, dz_18586); }))}; call(t36861, t36860, t36862, uint32_t(2)); }); });
}
// turn5 55009
Value f2215(Value key7_20712, Value rate_20713, Box* gone__18589) { 
return ({ const Value t38509 = gone__18589->v; ({ const Value t38510[] = {key7_20712, rate_20713}; invoke(t38509, NM(363), SITE(24572), t38510, uint32_t(2)); }); });
}
Value w2215(const Call& c) { (void)c; Box* gone__18589 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2215(c[0], c[1], gone__18589)); }
// keep 55046
Value w2242(const Call& c) { (void)c;   Box* K_20759 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value key7_20762 = c[0]; Value x_20763 = c[1]; Value y_20764 = c[2]; Value m3_20765 = c[3]; Value b_20766 = c[4]; Value f4_20767 = c[5]; Value mk_20768 = c[6]; 
return ({ const Value t38568[] = {K_20759->v, ({ Value t38570; t38570 = ({ const Value t38571 = mk_20768; if (t38571.none()) goto L38569; ({ const Value t38572[] = {K_20759->v}; call(t38571, undefined, t38572, uint32_t(1)); }); }); L38569: t38570; })}; call(f4_20767, undefined, t38568, uint32_t(2)); });
}
// low_ 62424
Value f2411(double b_21674, Value feet3_21668, Value Rw_21667, Value K_21649, Value n3_21650, Value z_21651) { 
Value v_21675 = ({ const Value t40137 = feet3_21668; ({ const Value t40138[] = {Value(b_21674)}; invoke(t40137, NM(176), SITE(25706), t40138, uint32_t(1)); }); });
if (({ Value t40139 = v_21675; equal(t40139, ({ 0.0; undefined; })); })) {
{
(void)(v_21675 = Value(1000000000.0));
{ double e_21676 = (-40.0);
for (; (e_21676 <= 40.0); (void)(e_21676 = (e_21676 + 5.0))) {
(void)(v_21675 = Value(({ Value t40144 = v_21675; Jmin(num(t40144), num(({ Value t40143 = get(Rw_21667, NM(182), SITE(25707)); element(t40143, ({ const Value t40141 = get(K_21649, NM(78), SITE(25708)); ({ const Value t40142[] = {n3_21650, get(K_21649, NM(181), SITE(25709)), Value(((b_21674 * 32.0) + e_21676))}; invoke(t40141, NM(1380), SITE(25710), t40142, uint32_t(3)); }); })); }))); })));
} }
(void)({ const Value t40145 = feet3_21668; ({ const Value t40146[] = {Value(b_21674), (v_21675 = Value(({ Value t40150 = add(get(K_21649, NM(612), SITE(25711)), Value(3.0)); Jmax(num(t40150), ({ Value t40149 = get(K_21649, NM(294), SITE(25712)); Jmin(num(t40149), num(({ const Value t40147 = K_21649; ({ const Value t40148[] = {v_21675, z_21651}; invoke(t40147, NM(297), SITE(25713), t40148, uint32_t(2)); }); }))); })); })))}; invoke(t40145, NM(179), SITE(25714), t40146, uint32_t(2)); }); });
}
}
return v_21675;
}
// function 62597
Value w2431(const Call& c) { Globals& G = *now_; (void)c;   const double X_21815 = num(c.fn->held_()[0]);  Value q2_21816 = c[0]; Value i_21817 = c[1]; 
return Value(Jmin(num(q2_21816), num(({ const Value t40313[] = {Value(({ double t40315 = (num(get(i_21817, NM(77), SITE(25840))) - X_21815); Jmax(t40315, (X_21815 - num(({ const Value t40314 = get(i_21817, NM(75), SITE(25841)); truthy(t40314) ? t40314 : get(i_21817, NM(77), SITE(25842)); })))); })), Value(55.0), Value(130.0)}; call(G.ease_225, undefined, t40313, uint32_t(3)); }))));
}
// function 64446
Value w2503(const Call& c) { (void)c;     Value q2_22357 = c[0]; 
return Value((equal(get(q2_22357, NM(56), SITE(26494)), TX(52)) && !truthy(get(q2_22357, NM(94), SITE(26495)))));
}
// function 64503
Value w2515(const Call& c) { (void)c;   const double a2_22397 = num(c.fn->held_()[0]); const double w_22398 = num(c.fn->held_()[1]); const Value K2_22417 = c.fn->held_()[2];  Value e_22419 = c[0]; 
return listed({Value((a2_22397 + ((w_22398 * num(add(e_22419, Value(0.5)))) / 14.0))), Value(5.3), Value((0.45 + (0.45 * std::sin(({ double t41543 = (num(get(K2_22417, NM(123), SITE(26565))) * 2.2); (t41543 - (num(e_22419) * 0.9)); })))))});
}
// back 70047
Value w2605(const Call& c) { (void)c;   const double x_22965 = num(c.fn->held_()[0]); const double r_22966 = num(c.fn->held_()[1]); const Value s2_22967 = c.fn->held_()[2]; const Value P14_22963 = c.fn->held_()[3]; const Value wood4_22968 = c.fn->held_()[4];   
return f2604(0.9, 3.0, x_22965, r_22966, s2_22967, P14_22963, wood4_22968);
}
// counter2 71616
Value f2629(double a2_23153, double w_23154, double b_23155, double h4_23156, Value P14_23134, Value K_23133, Value r_23135, Value lit6_23139, bool all6_23143) { Globals& G = *now_; if (missing(b_23155)) b_23155 = 0.9; if (missing(h4_23156)) h4_23156 = 1.3; 
(void)({ const Value t43329 = P14_23134; ({ const Value t43330[] = {Value(a2_23153), Value(b_23155), Value(w_23154), Value(h4_23156), ({ const Value t43331 = K_23133; ({ const Value t43332[] = {({ const Value t43333 = K_23133; ({ const Value t43334[] = {({ const Value t43335 = get(K_23133, NM(171), SITE(27619)); ({ const Value t43336[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t43335, NM(267), SITE(27620), t43336, uint32_t(1)); }); }), G.WARM10_2150, Value(((less(({ const Value t43337[] = {Value(9.0)}; call(r_23135, undefined, t43337, uint32_t(1)); }), Value(0.75), 0) ? 0.7 : 0.1) * num(lit6_23139)))}; invoke(t43333, NM(234), SITE(27621), t43334, uint32_t(3)); }); })}; invoke(t43331, NM(233), SITE(27622), t43332, uint32_t(1)); }); })}; invoke(t43329, NM(82), SITE(27623), t43330, uint32_t(5)); }); });
if (all6_23143) {
(void)({ const Value t43338 = P14_23134; ({ const Value t43339[] = {listed({listed({listed({Value((a2_23153 + (w_23154 / 3.0))), Value(b_23155)}), listed({Value((a2_23153 + (w_23154 / 3.0))), Value((b_23155 + h4_23156))})}), listed({listed({Value((a2_23153 + (w_23154 * 0.66))), Value(b_23155)}), listed({Value((a2_23153 + (w_23154 * 0.66))), Value((b_23155 + h4_23156))})})}), ({ const Value t43340 = K_23133; ({ const Value t43341[] = {G.BLACK9_2151, Value(0.45)}; invoke(t43340, NM(233), SITE(27624), t43341, uint32_t(2)); }); }), Value(0.7)}; invoke(t43338, NM(246), SITE(27625), t43339, uint32_t(3)); }); });
}
return undefined;
}
// over11 75728
Value f2805(Value K_24636, Value n3_24637, Value z_24638, Value i0_24639, Value N8_24640, Value x02_24641, Value dx_24642, Value SP_24643, Value Y_24644) { Globals& G = *now_; 
(void)({ const Value t46366 = G.view5_2302; ({ const Value t46367[] = {K_24636, n3_24637, z_24638, i0_24639, N8_24640, x02_24641, dx_24642, SP_24643, Y_24644}; invoke(t46366, NM(479), SITE(29493), t46367, uint32_t(9)); }); });
Value A3_24645 = ({ Value t46368 = get(K_24636, NM(372), SITE(29494)); element(t46368, get(K_24636, NM(373), SITE(29495))); }); Value B12_24646 = ({ Value t46369 = get(K_24636, NM(372), SITE(29496)); element(t46369, get(K_24636, NM(375), SITE(29497))); });
if (truthy(({ const bool t46370 = equal(z_24638, Value(15000.0)); !t46370 ? Value(t46370) : f2806(TX(1999), A3_24645, B12_24646); }))) {
(void)f2782(K_24636);
}
if (truthy(({ const Value t46371 = element(G.FIELD2_2328, z_24638); !truthy(t46371) ? t46371 : f2806(TX(2000), A3_24645, B12_24646); }))) {
(void)f2787(K_24636, z_24638, i0_24639, N8_24640, x02_24641, dx_24642, SP_24643, Y_24644);
}
if (truthy(({ const bool t46372 = ((equal(z_24638, Value(150.0)) || equal(z_24638, Value(95.0))) || equal(z_24638, Value(68.0))); !t46372 ? Value(t46372) : f2806(TX(2001), A3_24645, B12_24646); }))) {
(void)f2793(K_24636, z_24638, i0_24639, N8_24640, x02_24641, dx_24642, SP_24643, Y_24644);
}
if (truthy(({ const bool t46373 = (((equal(z_24638, Value(1800.0)) || equal(z_24638, Value(900.0))) || equal(z_24638, Value(480.0))) || equal(z_24638, Value(260.0))); !t46373 ? Value(t46373) : f2806(TX(1783), A3_24645, B12_24646); }))) {
(void)({ const Value t46374[] = {K_24636, z_24638, i0_24639, N8_24640, x02_24641, dx_24642, SP_24643, Y_24644}; call(G.skyline3_6293, undefined, t46374, uint32_t(8)); });
}
return undefined;
}
Value w2805(const Call& c) { (void)c;  return Value(f2805(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// street3 77638
Value f2871(Value K_25258, double G16_25259, Value draw4_25260, double free4_25261, Value rooms2_25262) { Globals& G = *now_; 
const Value t47739 = K_25258; needObject(t47739); Value world_25263 = get(t47739, NM(119), SITE(30157)); Value right_25264 = get(t47739, NM(300), SITE(30158)); Value box10_25265 = get(t47739, NM(82), SITE(30159)); Value PX_25266 = get(t47739, NM(296), SITE(30160)); Value PY_25267 = get(t47739, NM(297), SITE(30161)); Value f3_25268 = get(t47739, NM(181), SITE(30162)); Value dz_25269 = get(t47739, NM(285), SITE(30163)); Value s2_25270 = get(t47739, NM(77), SITE(30164)); Value around_25271 = get(t47739, NM(197), SITE(30165)); Value clearOf_25272 = get(t47739, NM(305), SITE(30166)); Value c2_25273 = get(t47739, NM(128), SITE(30167)); double z_25274 = 60.0; double m3_25275 = (num(f3_25268) / num(add(Value(z_25274), dz_25269))); double a2_25276 = (std::floor(((num(s2_25270) - ((({ Value t47741 = ({ const Value t47740[] = {s2_25270, Value(z_25274)}; call(PX_25266, undefined, t47740, uint32_t(2)); }); (num(t47741) - num(get(box10_25265, NM(7), SITE(30168)))); }) + 60.0) / m3_25275)) / G16_25259)) - 1.0); double b_25277 = std::ceil((num(add(s2_25270, Value((((num(right_25264) - num(({ const Value t47742[] = {s2_25270, Value(z_25274)}; call(PX_25266, undefined, t47742, uint32_t(2)); }))) + 40.0) / m3_25275)))) / G16_25259)); Value mat5_25278 = ({ const Value t47743[] = {K_25258}; call(G.near6_2238, undefined, t47743, uint32_t(1)); }); Value ink_25279 = ({ const Value t47744 = K_25258; ({ const Value t47745[] = {get(K_25258, NM(48), SITE(30169)), Value(0.7)}; invoke(t47744, NM(233), SITE(30170), t47745, uint32_t(2)); }); });
(void)({ const double t47746 = 0.9; set(c2_25273, NM(162), Value(t47746), SITE(30171)); t47746; });
(void)({ const Value t47747 = ink_25279; set(c2_25273, NM(158), t47747, SITE(30172)); t47747; });
{ Box* i_25280 = box(Value(a2_25276));
for (bool t47748 = false;; t47748 = true) { if (t47748) { i_25280 = box(i_25280->v); (i_25280->v = Value((num(i_25280->v) + 1.0)));
 } if (!less(i_25280->v, Value(b_25277), 2)) break;
{
double X_25281 = (num(i_25280->v) * G16_25259); Value r_25282 = Value(function(w2872, "r", 1, {world_25263, Value(reinterpret_cast<uint64_t>(i_25280), 0)}, 2)); Value t_25283 = ({ const Value t47749[] = {K_25258, Value(X_25281), Value((X_25281 + G16_25259))}; call(G.homeAt_310, undefined, t47749, uint32_t(3)); });
if (truthy(({ const bool t47753 = ((!truthy(t_25283) || less(f2872(Value(0.0), world_25263, i_25280), Value(free4_25261), 1)) || !truthy(({ const Value t47750[] = {Value((X_25281 + (G16_25259 / 2.0))), Value(((G16_25259 / 2.0) + 18.0))}; call(clearOf_25272, undefined, t47750, uint32_t(2)); }))); t47753 ? Value(t47753) : ({ const Value t47751 = around_25271; ({ const Value t47752[] = {Value(function(w2873, "", 1, {Value(X_25281), Value(G16_25259), rooms2_25262}, 2))}; invoke(t47751, NM(55), SITE(30173), t47752, uint32_t(1)); }); }); }))) {
continue;
}
Value x_25284 = ({ const Value t47754[] = {Value(X_25281), Value(z_25274)}; call(PX_25266, undefined, t47754, uint32_t(2)); }); Value y_25285 = add(({ const Value t47755[] = {({ const Value t47756 = world_25263; ({ const Value t47757[] = {Value((X_25281 + (G16_25259 / 2.0)))}; invoke(t47756, NM(40), SITE(30174), t47757, uint32_t(1)); }); }), Value(z_25274)}; call(PY_25267, undefined, t47755, uint32_t(2)); }), Value(2.0));
(void)({ const Value t47758[] = {K_25258, ({ Value t47759 = get(draw4_25260, NM(64), SITE(30175)); add(t47759, i_25280->v); }), x_25284, y_25285, Value(m3_25275), listed({Value((-6.0)), Value(130.0), Value((G16_25259 + 8.0)), Value(2.0)}), Value(function(w2874, "", 2, {ink_25279, draw4_25260, r_25282, Value(reinterpret_cast<uint64_t>(i_25280), 0), Value(G16_25259), Value(X_25281)}, 2)), Value(function(w2875, "", 1, {x_25284, y_25285, Value(m3_25275), ink_25279}, 2))}; call(G.kept4_1684, undefined, t47758, uint32_t(8)); });
}
} }
return undefined;
}
// r 88934
Value f3042(double i_26787, Value Q2_26779, Value z_26780, double j_26781) { Globals& G = *now_; 
return ({ const Value t51131[] = {({ const Value t51132 = get(Q2_26779, NM(1601), SITE(32168)); !t51132.none() ? t51132 : get(Q2_26779, NM(106), SITE(32169)); }), Value((7100.0 + i_26787)), Value(double(i32(num(z_26780)) | i32(0.0))), Value(j_26781)}; call(G.hash_226, undefined, t51131, uint32_t(4)); });
}
// function 89411
Value w3093(const Call& c) { (void)c;   const Value q2_27168 = c.fn->held_()[0];  Value e_27173 = c[0]; 
return listed({listed({e_27173, Value((num(element(q2_27168, 2.0)) - 0.13))}), listed({e_27173, add(element(q2_27168, 2.0), Value(0.65))})});
}
// r 89540
Value f3118(double n4_27244, Value Q2_27230, Value key7_27235, Box* i_27239) { Globals& G = *now_; 
return ({ const Value t52159[] = {add(get(Q2_27230, NM(106), SITE(32830)), key7_27235), Value((7380.0 + n4_27244)), i_27239->v}; call(G.hash_226, undefined, t52159, uint32_t(3)); });
}
// mixc 90548
Value w3230(const Call& c) { (void)c;     Value p_27954 = c[0]; 
return p_27954;
}
// after 90579
Value w3237(const Call& c) { Globals& G = *now_; (void)c;   const double v_27976 = num(c.fn->held_()[0]); const double d_27977 = num(c.fn->held_()[1]);  Value L3_27981 = c[0]; Value q2_27982 = c[1]; 
(void)({ const double t53966 = 1.0; set(L3_27981, NM(1349), Value(t53966), SITE(33931)); t53966; });
{
double up6_27985 = (num(({ const Value t53967[] = {get(q2_27982, NM(1623), SITE(33932)), Value((-0.9)), Value(1.0)}; call(G.ease_225, undefined, t53967, uint32_t(3)); })) * (1.0 - v_27976)); double e_27986 = ({ double t53968 = Jmax(num(get(q2_27982, NM(1623), SITE(33933))), 2.6); (t53968 * G.RAD8_2786); }); double len2_27987 = Jmin(16.0, (1.0 / std::tan(e_27986)));
(void)({ const Value t53971 = made(SHAPE(341), {Value(((-std::sin(num(({ const Value t53969 = get(q2_27982, NM(327), SITE(33934)); !t53969.none() ? t53969 : Value(1.4); })))) * len2_27987)), Value(((-std::cos(num(({ const Value t53970 = get(q2_27982, NM(327), SITE(33935)); !t53970.none() ? t53970 : Value(1.4); })))) * len2_27987)), Value(len2_27987), Value(0.95)}); set(L3_27981, NM(1035), t53971, SITE(33936)); t53971; });
(void)({ const double t53972 = up6_27985; set(L3_27981, NM(282), Value(t53972), SITE(33937)); t53972; });
(void)({ const double t53974 = (up6_27985 * (1.0 - num(({ const Value t53973[] = {get(q2_27982, NM(1623), SITE(33938)), Value(6.0), Value(46.0)}; call(G.ease_225, undefined, t53973, uint32_t(3)); })))); set(L3_27981, NM(450), Value(t53974), SITE(33939)); t53974; });
}
Value T4_27983 = get(L3_27981, NM(1321), SITE(33940));
{ double r_27988 = 0.0;
for (; ({ double t53976 = r_27988; less(Value(t53976), get(L3_27981, NM(1323), SITE(33941)), 0); }); (r_27988 = (r_27988 + 1.0))) {
{
Value c2_27989 = ({ const Value t53977[] = {Value(((1.0 - ({ double t53978 = r_27988; (t53978 / (num(get(L3_27981, NM(1323), SITE(33942))) - 1.0)); })) * 0.48))}; call(G.space_2790, undefined, t53977, uint32_t(1)); });
{ double k_27990 = 0.0;
for (; ({ double t53980 = k_27990; less(Value(t53980), get(L3_27981, NM(1322), SITE(33943)), 0); }); (k_27990 = (k_27990 + 1.0))) {
{
double o_27991 = (({ double t53982 = ({ double t53981 = r_27988; (t53981 * num(get(L3_27981, NM(1322), SITE(33944)))); }); (t53982 + k_27990); }) * 4.0);
(void)({ const Value t53983 = element(c2_27989, 0.0); put(T4_27983, Value(o_27991), t53983); t53983; });
(void)({ const Value t53984 = element(c2_27989, 1.0); put(T4_27983, Value((o_27991 + 1.0)), t53984); t53984; });
(void)({ const Value t53985 = element(c2_27989, 2.0); put(T4_27983, Value((o_27991 + 2.0)), t53985); t53985; });
}
} }
}
} }
(void)({ const Value t53987 = ({ const Value t53986[] = {Value(0.005)}; call(G.space_2790, undefined, t53986, uint32_t(1)); }); set(L3_27981, NM(274), t53987, SITE(33945)); t53987; });
(void)({ const Value t53989 = ({ const Value t53988[] = {Value(0.37)}; call(G.space_2790, undefined, t53988, uint32_t(1)); }); set(L3_27981, NM(13), t53989, SITE(33946)); t53989; });
(void)({ const Value t53991 = ({ const Value t53990[] = {Value(1.0)}; call(G.space_2790, undefined, t53990, uint32_t(1)); }); set(L3_27981, NM(479), t53991, SITE(33947)); t53991; });
(void)({ const Value t53992 = Value(function(w3238, "", 0, {}, 2)); set(L3_27981, NM(348), t53992, SITE(33948)); t53992; });
(void)({ const Value t53993 = Value(function(w3239, "", 2, {}, 2)); set(L3_27981, NM(321), t53993, SITE(33949)); t53993; });
Value cl_27984 = get(L3_27981, NM(186), SITE(33950));
(void)({ const Value t53994 = Value(function(w3240, "", 3, {cl_27984}, 2)); set(L3_27981, NM(186), t53994, SITE(33951)); t53994; });
(void)({ const double t53995 = 0.0; set(L3_27981, NM(619), Value(t53995), SITE(33952)); t53995; });
(void)({ const double t53996 = 0.0; set(L3_27981, NM(1326), Value(t53996), SITE(33953)); t53996; });
(void)({ const Value t53998 = ({ const Value t53997[] = {Value(0.01)}; call(G.space_2790, undefined, t53997, uint32_t(1)); }); set(L3_27981, NM(337), t53998, SITE(33954)); t53998; });
if (truthy(get(L3_27981, NM(1325), SITE(33955)))) {
(void)({ const Value t53999 = Value(function(w3242, "", 0, {}, 2)); set(L3_27981, NM(1325), t53999, SITE(33956)); t53999; });
}
(void)({ const Value t54000 = listed({Value(255.0), Value(252.0), Value(244.0)}); set(L3_27981, NM(231), t54000, SITE(33957)); t54000; });
(void)({ const Value t54002 = ({ const Value t54001[] = {get(L3_27981, NM(78), SITE(33958)), listed({Value(15.0), Value(16.0), Value(20.0)}), Value(((0.55 * (1.0 - num(get(L3_27981, NM(263), SITE(33959))))) * (1.0 - v_27976)))}; call(G.mixc2_1629, undefined, t54001, uint32_t(3)); }); set(L3_27981, NM(78), t54002, SITE(33960)); t54002; });
if ((v_27976 > 0.0)) {
(void)({ const Value t54004 = ({ const Value t54003[] = {get(L3_27981, NM(78), SITE(33961)), listed({Value(34.0), Value(34.0), Value(42.0)}), Value(((0.5 * v_27976) * (1.0 - d_27977)))}; call(G.mixc2_1629, undefined, t54003, uint32_t(3)); }); set(L3_27981, NM(78), t54004, SITE(33962)); t54004; });
}
(void)({ const Value t54005 = L3_27981; const Value t54007 = get(t54005, NM(206), SITE(33963)); const double t54008 = (num(t54007) * 0.4); set(t54005, NM(206), Value(t54008), SITE(33964)); t54008; });
(void)({ const Value t54009 = L3_27981; const Value t54011 = get(t54009, NM(262), SITE(33965)); const double t54012 = (num(t54011) * (1.0 - v_27976)); set(t54009, NM(262), Value(t54012), SITE(33966)); t54012; });
(void)({ const Value t54013 = listed({Value(0.0), Value(0.0)}); set(L3_27981, NM(1206), t54013, SITE(33967)); t54013; });
return undefined;
}
// folk 91623
Value f3292(Value q2_28515, double i_28516) { 
(void)({ const Value t55115 = q2_28515; Value t55114 = get(t55115, NM(125), SITE(34592)); if (!truthy(t55114)) { t55114 = Value(array()); set(t55115, NM(125), t55114, SITE(34593)); } t55114; });
return ({ const Value t55117 = get(q2_28515, NM(125), SITE(34594)); const Value t55118 = Value(i_28516); Value t55116 = element(t55117, t55118); if (!truthy(t55116)) { t55116 = ({ const Value t55119 = Value(function(w3293, "", 0, {q2_28515, Value(i_28516)}, 2)); call(t55119, undefined, nullptr, uint32_t(0)); }); put(t55117, t55118, t55116); } t55116; });
}
// function 91692
Value w3301(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_28568 = c.fn->held_()[0]; Box* i_28570 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_28576 = c.fn->held_()[2];  Value c2_28580 = c[0]; 
return ({ Value t55238 = ({ const Value t55237[] = {c2_28580, null}; call(G.FAKE_2836, undefined, t55237, uint32_t(2)); }); Value t55239 = made(SHAPE(512), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}), Value(array())}); Value t55240 = i_28570->v; f3268(t55238, q2_28568, t55239, t55240, k_28576, Value(0.0), Value(0.0), Value(0.0), 20.0, Value(1.0), G.WHITE19_2810); });
}
// function 92168
Value w3311(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_28607 = c.fn->held_()[0]; const Value K_28602 = c.fn->held_()[1]; const Value o_28603 = c.fn->held_()[2]; const Value seats2_28610 = c.fn->held_()[3];  Value cc_28617 = c[0]; Value dim12_28618 = c[1]; 
if (less(get(L3_28607, NM(203), SITE(34730)), Value(0.05), 1)) {
{
(void)({ const Value t55312 = ({ const Value t55310 = K_28602; ({ const Value t55311[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.34 * num(get(L3_28607, NM(203), SITE(34731)))))}; invoke(t55310, NM(233), SITE(34732), t55311, uint32_t(2)); }); }); set(cc_28617, NM(25), t55312, SITE(34733)); t55312; });
if (equal(get(o_28603, NM(135), SITE(34734)), TX(2196))) {
(void)({ const Value t55313 = cc_28617; ({ const Value t55314[] = {Value((-5.7)), Value(1.2), Value(11.2), Value(1.46)}; invoke(t55313, NM(44), SITE(34735), t55314, uint32_t(4)); }); });
} else {
if (equal(get(o_28603, NM(135), SITE(34736)), TX(2197))) {
for (Walk t55315(listed({Value((-5.8)), Value((-4.0)), Value((-2.2)), Value((-0.4)), Value(1.4)})); t55315.next();) { Value x_28620 = t55315.now();
(void)({ const Value t55316 = cc_28617; ({ const Value t55317[] = {x_28620, Value(1.9), Value(1.4), Value(0.9)}; invoke(t55316, NM(44), SITE(34737), t55317, uint32_t(4)); }); });
}
} else {
(void)({ const Value t55318 = cc_28617; ({ const Value t55319[] = {Value((-1.6)), Value(1.0), Value(3.2), Value(0.86)}; invoke(t55318, NM(44), SITE(34738), t55319, uint32_t(4)); }); });
}
}
}
}
Value w_28619 = get(cc_28617, NM(162), SITE(34739));
{ Box* i_28621 = box(Value(0.0));
for (bool t55320 = false;; t55320 = true) { if (t55320) { i_28621 = box(i_28621->v); (i_28621->v = Value((num(i_28621->v) + 1.0)));
 } if (!({ Value t55321 = i_28621->v; less(t55321, lengthOf(seats2_28610, SITE(34740)), 0); })) break;
{

if (({ Value t55322 = f3312(0.0, o_28603, i_28621); less(t55322, Value((equal(get(o_28603, NM(135), SITE(34741)), TX(2196)) ? 0.62 : 0.5)), 1); })) {
continue;
}
Value x_28623 = element(seats2_28610, i_28621->v); double up6_28624 = (equal(get(o_28603, NM(135), SITE(34743)), TX(2196)) ? (((std::fabs(num(add(x_28623, Value(2.6)))) < 0.1) || (std::fabs((num(x_28623) - 1.6)) < 0.1)) ? 0.46 : 0.0) : (equal(get(o_28603, NM(135), SITE(34742)), TX(2197)) ? 0.52 : (-0.5))); double foot8_28625 = (equal(get(o_28603, NM(135), SITE(34744)), TX(2197)) ? 1.92 : (1.2 + ((up6_28624 < 0.0) ? (up6_28624 + 0.3) : 0.0))); double y_28626 = (1.62 + up6_28624);
(void)({ const Value t55325 = ({ const Value t55323[] = {({ Value t55324 = G.COATS5_2854; element(t55324, double(i32((num(f3312(1.0, o_28603, i_28621)) * 5.0)) | i32(0.0))); })}; call(dim12_28618, undefined, t55323, uint32_t(1)); }); set(cc_28617, NM(25), t55325, SITE(34745)); t55325; });
(void)({ const Value t55326 = cc_28617; invoke(t55326, NM(159), SITE(34746), nullptr, uint32_t(0)); });
(void)({ const Value t55327 = cc_28617; ({ const Value t55328[] = {Value((num(x_28623) - 0.24)), Value(foot8_28625)}; invoke(t55327, NM(166), SITE(34747), t55328, uint32_t(2)); }); });
(void)({ const Value t55329 = cc_28617; ({ const Value t55330[] = {Value((num(x_28623) - 0.24)), Value((y_28626 + 0.1)), x_28623, Value((y_28626 + 0.12))}; invoke(t55329, NM(212), SITE(34748), t55330, uint32_t(4)); }); });
(void)({ const Value t55331 = cc_28617; ({ const Value t55332[] = {add(x_28623, Value(0.24)), Value((y_28626 + 0.1)), add(x_28623, Value(0.24)), Value(foot8_28625)}; invoke(t55331, NM(212), SITE(34749), t55332, uint32_t(4)); }); });
(void)({ const Value t55333 = cc_28617; invoke(t55333, NM(161), SITE(34750), nullptr, uint32_t(0)); });
(void)({ const Value t55334 = cc_28617; invoke(t55334, NM(159), SITE(34751), nullptr, uint32_t(0)); });
(void)({ const Value t55335 = cc_28617; ({ const Value t55336[] = {add(x_28623, Value(0.02)), Value((y_28626 + 0.28)), Value(0.14), Value(0.0), Value(G.TAU50_2851)}; invoke(t55335, NM(175), SITE(34752), t55336, uint32_t(5)); }); });
(void)({ const Value t55339 = ({ const Value t55337[] = {({ Value t55338 = listed({listed({Value(196.0), Value(156.0), Value(132.0)}), listed({Value(138.0), Value(92.0), Value(64.0)}), listed({Value(212.0), Value(168.0), Value(136.0)})}); element(t55338, double(i32((num(f3312(2.0, o_28603, i_28621)) * 3.0)) | i32(0.0))); })}; call(dim12_28618, undefined, t55337, uint32_t(1)); }); set(cc_28617, NM(25), t55339, SITE(34753)); t55339; });
(void)({ const Value t55340 = cc_28617; invoke(t55340, NM(161), SITE(34754), nullptr, uint32_t(0)); });
(void)({ const Value t55341 = cc_28617; invoke(t55341, NM(159), SITE(34755), nullptr, uint32_t(0)); });
(void)({ const Value t55342 = cc_28617; ({ const Value t55343[] = {Value((num(x_28623) - 0.02)), Value((y_28626 + 0.31)), Value(0.14), Value(1.0), Value(4.0)}; invoke(t55342, NM(175), SITE(34756), t55343, uint32_t(5)); }); });
(void)({ const Value t55345 = ({ Value t55344 = G.HEADS_2853; element(t55344, double(i32((num(f3312(3.0, o_28603, i_28621)) * 5.0)) | i32(0.0))); }); set(cc_28617, NM(25), t55345, SITE(34757)); t55345; });
(void)({ const Value t55346 = cc_28617; const Value t55348 = get(t55346, NM(45), SITE(34758)); const double t55349 = (num(t55348) * (1.0 - (0.5 * num(get(L3_28607, NM(203), SITE(34759)))))); set(t55346, NM(45), Value(t55349), SITE(34760)); t55349; });
(void)({ const Value t55350 = cc_28617; invoke(t55350, NM(161), SITE(34761), nullptr, uint32_t(0)); });
(void)({ const Value t55351 = cc_28617; const Value t55353 = get(t55351, NM(45), SITE(34762)); const double t55354 = (num(t55353) / (1.0 - (0.5 * num(get(L3_28607, NM(203), SITE(34763)))))); set(t55351, NM(45), Value(t55354), SITE(34764)); t55354; });
}
} }
(void)({ const Value t55355 = w_28619; set(cc_28617, NM(162), t55355, SITE(34765)); t55355; });
return undefined;
}
// function 94826
Value w3419(const Call& c) { (void)c;   const double G16_29458 = num(c.fn->held_()[0]); const Value s2_29469 = c.fn->held_()[1];  Value p_29482 = c[0]; Value q2_29483 = c[1]; 
return Value(({ double t57115 = std::fabs(((num(add(q2_29483, Value(0.5))) * G16_29458) - num(s2_29469))); (t57115 - std::fabs(((num(add(p_29482, Value(0.5))) * G16_29458) - num(s2_29469)))); }));
}
// function 95215
Value w3448(const Call& c) { (void)c;   const Value a2_29724 = c.fn->held_()[0]; const double w_29725 = num(c.fn->held_()[1]);  Value __29741 = c[0]; Value e_29742 = c[1]; 
return listed({listed({({ Value t57835 = add(a2_29724, Value(0.3)); add(t57835, Value(((num(e_29742) * w_29725) * 0.1))); }), Value(0.9)}), listed({({ Value t57836 = add(a2_29724, Value(0.3)); add(t57836, Value(((num(e_29742) * w_29725) * 0.1))); }), Value(2.25)})});
}
// function 95585
Value w3493(const Call& c) { (void)c;   const Value K_29983 = c.fn->held_()[0];  Value q2_29992 = c[0]; 
return ({ const Value t58439 = get(K_29983, NM(119), SITE(36481)); ({ const Value t58440[] = {q2_29992}; invoke(t58439, NM(40), SITE(36482), t58440, uint32_t(1)); }); });
}
// function 95613
Value w3499(const Call& c) { (void)c;     Value e_30043 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_30043) * 0.7))), Value(0.0)}), listed({Value(((-0.4) + (num(e_30043) * 0.7))), Value(1.6)})});
}
// function 95617
Value w3501(const Call& c) { (void)c;   const Value c2_29998 = c.fn->held_()[0]; const Value PX_30003 = c.fn->held_()[1]; const Value za_30044 = c.fn->held_()[2]; const Value ha_30045 = c.fn->held_()[3]; const Value PY_30004 = c.fn->held_()[4]; const Value world_30002 = c.fn->held_()[5];  Value X_30049 = c[0]; Value i_30050 = c[1]; 
return ({ const Value t58612 = c2_29998; const Value t58613 = element(t58612, (truthy(i_30050) ? TX(102) : TX(103))); ({ const Value t58614[] = {({ const Value t58615[] = {X_30049, ({ const Value t58616[] = {X_30049}; call(za_30044, undefined, t58616, uint32_t(1)); })}; call(PX_30003, undefined, t58615, uint32_t(2)); }), ({ Value t58619 = ({ const Value t58617[] = {X_30049}; call(za_30044, undefined, t58617, uint32_t(1)); }); f3497(X_30049, t58619, ({ const Value t58618[] = {X_30049}; call(ha_30045, undefined, t58618, uint32_t(1)); }), PY_30004, world_30002); })}; call(t58613, t58612, t58614, uint32_t(2)); }); });
}
// function 96089
Value w3546(const Call& c) { (void)c;   const double x_30345 = num(c.fn->held_()[0]); const double w_30346 = num(c.fn->held_()[1]);  Value y_30354 = c[0]; 
return listed({listed({Value((x_30345 - (w_30346 * 0.165))), y_30354}), listed({Value((x_30345 + (w_30346 * 0.165))), y_30354})});
}
// function 96118
Value w3549(const Call& c) { (void)c;   const double x_30360 = num(c.fn->held_()[0]); const double w_30376 = num(c.fn->held_()[1]); Box* y_30370 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double h4_30377 = num(c.fn->held_()[3]);  Value u_30379 = c[0]; 
return listed({listed({Value((x_30360 + (num(u_30379) * w_30376))), y_30370->v}), listed({Value((x_30360 + (num(u_30379) * w_30376))), add(y_30370->v, Value(h4_30377))})});
}
// ferriswheel 96816
Value f3599(Value K_30810, Value i_30811, Value T4_30812) { Globals& G = *now_; 
Value P14_30813 = ({ const Value t60667[] = {K_30810, T4_30812}; call(G.at6_3072, undefined, t60667, uint32_t(2)); }); const Value t60668 = K_30810; needObject(t60668); Value c2_30814 = get(t60668, NM(128), SITE(37528)); Value L3_30815 = get(t60668, NM(171), SITE(37529)); double R3_30816 = 50.0; double cy_30817 = 62.0; Value q2_30818 = ({ const Value t60669 = T4_30812; ({ const Value t60670[] = {listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t60669, NM(240), SITE(37530), t60670, uint32_t(1)); }); }); double a0_30819 = (({ double t60671 = (num(get(K_30810, NM(123), SITE(37531))) * 0.0065); (t60671 * G.TAU53_2944); }) / 6.0); Value n3_30820 = ({ const Value t60672[] = {K_30810}; call(G.eve3_2965, undefined, t60672, uint32_t(1)); }); double W8_30821 = Jmax(1.0, (0.5 * num(get(P14_30813, NM(235), SITE(37532)))));
(void)({ const Value t60673[] = {K_30810, P14_30813, Value(78.0), T4_30812, get(i_30811, NM(106), SITE(37533))}; call(G.quay3_3085, undefined, t60673, uint32_t(5)); });
(void)({ const Value t60674 = P14_30813; ({ const Value t60675[] = {listed({listed({listed({Value(0.0), Value(cy_30817)}), listed({Value((-26.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_30817)}), listed({Value(26.0), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_30817)}), listed({Value((-15.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_30817)}), listed({Value(15.0), Value(0.0)})})}), q2_30818, Value(Jmax(1.4, (1.6 * num(get(P14_30813, NM(235), SITE(37534))))))}; invoke(t60674, NM(246), SITE(37535), t60675, uint32_t(3)); }); });
(void)({ const Value t60676 = c2_30814; invoke(t60676, NM(159), SITE(37536), nullptr, uint32_t(0)); });
(void)({ const Value t60677 = c2_30814; ({ const Value t60678[] = {({ const Value t60679 = P14_30813; ({ const Value t60680[] = {Value(0.0)}; invoke(t60679, NM(83), SITE(37537), t60680, uint32_t(1)); }); }), ({ const Value t60681 = P14_30813; ({ const Value t60682[] = {Value(cy_30817)}; invoke(t60681, NM(241), SITE(37538), t60682, uint32_t(1)); }); }), Value((R3_30816 * num(get(P14_30813, NM(235), SITE(37539))))), Value(0.0), Value(G.TAU53_2944)}; invoke(t60677, NM(175), SITE(37540), t60678, uint32_t(5)); }); });
(void)({ const Value t60683 = c2_30814; ({ const Value t60684[] = {({ const Value t60685 = P14_30813; ({ const Value t60686[] = {Value((R3_30816 * 0.93))}; invoke(t60685, NM(83), SITE(37541), t60686, uint32_t(1)); }); }), ({ const Value t60687 = P14_30813; ({ const Value t60688[] = {Value(cy_30817)}; invoke(t60687, NM(241), SITE(37542), t60688, uint32_t(1)); }); })}; invoke(t60683, NM(166), SITE(37543), t60684, uint32_t(2)); }); });
(void)({ const Value t60689 = c2_30814; ({ const Value t60690[] = {({ const Value t60691 = P14_30813; ({ const Value t60692[] = {Value(0.0)}; invoke(t60691, NM(83), SITE(37544), t60692, uint32_t(1)); }); }), ({ const Value t60693 = P14_30813; ({ const Value t60694[] = {Value(cy_30817)}; invoke(t60693, NM(241), SITE(37545), t60694, uint32_t(1)); }); }), Value(((R3_30816 * 0.93) * num(get(P14_30813, NM(235), SITE(37546))))), Value(0.0), Value(G.TAU53_2944)}; invoke(t60689, NM(175), SITE(37547), t60690, uint32_t(5)); }); });
{ double e_30822 = 0.0;
for (; (e_30822 < 24.0); (e_30822 = (e_30822 + 1.0))) {
{
double a2_30823 = (a0_30819 + (({ double t60696 = e_30822; (t60696 * G.TAU53_2944); }) / 24.0));
(void)({ const Value t60697 = c2_30814; ({ const Value t60698[] = {({ const Value t60699 = P14_30813; ({ const Value t60700[] = {Value(0.0)}; invoke(t60699, NM(83), SITE(37548), t60700, uint32_t(1)); }); }), ({ const Value t60701 = P14_30813; ({ const Value t60702[] = {Value(cy_30817)}; invoke(t60701, NM(241), SITE(37549), t60702, uint32_t(1)); }); })}; invoke(t60697, NM(166), SITE(37550), t60698, uint32_t(2)); }); });
(void)({ const Value t60703 = c2_30814; ({ const Value t60704[] = {({ const Value t60705 = P14_30813; ({ const Value t60706[] = {Value((std::cos(a2_30823) * R3_30816))}; invoke(t60705, NM(83), SITE(37551), t60706, uint32_t(1)); }); }), ({ const Value t60707 = P14_30813; ({ const Value t60708[] = {Value((cy_30817 + (std::sin(a2_30823) * R3_30816)))}; invoke(t60707, NM(241), SITE(37552), t60708, uint32_t(1)); }); })}; invoke(t60703, NM(165), SITE(37553), t60704, uint32_t(2)); }); });
}
} }
(void)({ const Value t60709 = q2_30818; set(c2_30814, NM(158), t60709, SITE(37554)); t60709; });
(void)({ const double t60710 = (W8_30821 * 0.9); set(c2_30814, NM(162), Value(t60710), SITE(37555)); t60710; });
(void)({ const Value t60711 = c2_30814; invoke(t60711, NM(163), SITE(37556), nullptr, uint32_t(0)); });
{ double e_30824 = 0.0;
for (; (e_30824 < 72.0); (e_30824 = (e_30824 + 1.0))) {
{
double a2_30825 = (a0_30819 + (({ double t60713 = e_30824; (t60713 * G.TAU53_2944); }) / 72.0));
(void)({ const Value t60714 = P14_30813; ({ const Value t60715[] = {Value((std::cos(a2_30825) * (R3_30816 + 2.0))), Value(((cy_30817 + (std::sin(a2_30825) * (R3_30816 + 2.0))) - 0.6)), Value(1.4), ({ const Value t60716 = T4_30812; ({ const Value t60717[] = {({ Value t60718 = G.BAND_2952; element(t60718, Jmod(e_30824, 6.0)); })}; invoke(t60716, NM(240), SITE(37557), t60717, uint32_t(1)); }); }), Value(false)}; invoke(t60714, NM(231), SITE(37558), t60715, uint32_t(5)); }); });
}
} }
if (less(n3_30820, Value(0.05), 1)) {
{
double k_30826 = std::floor((num(get(K_30810, NM(123), SITE(37559))) / 5.0)); Value cols_30827 = listed({listed({Value(255.0), Value(90.0), Value(130.0)}), listed({Value(90.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(210.0), Value(110.0)}), listed({Value(130.0), Value(255.0), Value(170.0)}), listed({Value(190.0), Value(130.0), Value(255.0)})});
(void)({ const Value t60719 = c2_30814; invoke(t60719, NM(31), SITE(37560), nullptr, uint32_t(0)); });
(void)({ const Value t60720 = TX(296); set(c2_30814, NM(220), t60720, SITE(37561)); t60720; });
{ double ring6_30828 = 1.0;
for (; (ring6_30828 <= 6.0); (ring6_30828 = (ring6_30828 + 1.0))) {
{
(void)({ const Value t60722 = c2_30814; invoke(t60722, NM(159), SITE(37562), nullptr, uint32_t(0)); });
{ double e_30829 = 0.0;
for (; (e_30829 < 48.0); (e_30829 = (e_30829 + 1.0))) {
{
double a2_30830 = (a0_30819 + (({ double t60724 = e_30829; (t60724 * G.TAU53_2944); }) / 48.0)); double rr2_30831 = ((R3_30816 * ring6_30828) / 6.0);
(void)({ const Value t60725 = c2_30814; ({ const Value t60726[] = {Value((num(({ const Value t60727 = P14_30813; ({ const Value t60728[] = {Value((std::cos(a2_30830) * rr2_30831))}; invoke(t60727, NM(83), SITE(37563), t60728, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t60729 = P14_30813; ({ const Value t60730[] = {Value((cy_30817 + (std::sin(a2_30830) * rr2_30831)))}; invoke(t60729, NM(241), SITE(37564), t60730, uint32_t(1)); }); })) - 0.8)), Value(1.6), Value(1.6)}; invoke(t60725, NM(214), SITE(37565), t60726, uint32_t(4)); }); });
}
} }
(void)({ const Value t60737 = ({ const Value t60731 = K_30810; ({ const Value t60732[] = {({ const Value t60733 = K_30810; ({ const Value t60734[] = {element(cols_30827, Jmod((k_30826 + ring6_30828), 5.0)), element(cols_30827, Jmod(((k_30826 + ring6_30828) + 1.0), 5.0)), ({ const Value t60735[] = {Value(Jmod((num(get(K_30810, NM(123), SITE(37566))) / 5.0), 1.0)), Value(0.8), Value(1.0)}; call(G.ease_225, undefined, t60735, uint32_t(3)); })}; invoke(t60733, NM(234), SITE(37567), t60734, uint32_t(3)); }); }), Value((num(n3_30820) * (0.55 + (0.4 * std::sin(({ double t60736 = (num(get(K_30810, NM(123), SITE(37568))) * 1.4); (t60736 - (ring6_30828 * 0.9)); }))))))}; invoke(t60731, NM(233), SITE(37569), t60732, uint32_t(2)); }); }); set(c2_30814, NM(25), t60737, SITE(37570)); t60737; });
(void)({ const Value t60738 = c2_30814; invoke(t60738, NM(161), SITE(37571), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t60739 = c2_30814; invoke(t60739, NM(38), SITE(37572), nullptr, uint32_t(0)); });
(void)({ const Value t60740[] = {K_30810, ({ const Value t60741 = P14_30813; ({ const Value t60742[] = {Value(0.0)}; invoke(t60741, NM(83), SITE(37573), t60742, uint32_t(1)); }); }), ({ const Value t60743 = P14_30813; ({ const Value t60744[] = {Value(cy_30817)}; invoke(t60743, NM(241), SITE(37574), t60744, uint32_t(1)); }); }), Value(((R3_30816 * 1.2) * num(get(P14_30813, NM(235), SITE(37575))))), element(cols_30827, Jmod(k_30826, 5.0)), Value((0.3 * num(n3_30820)))}; call(G.glow2_2242, undefined, t60740, uint32_t(6)); });
}
}
(void)({ const Value t60745 = P14_30813; ({ const Value t60746[] = {Value((-34.0)), Value(0.0), Value(68.0), Value(6.0), ({ const Value t60747 = T4_30812; ({ const Value t60748[] = {listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t60747, NM(240), SITE(37576), t60748, uint32_t(1)); }); })}; invoke(t60745, NM(82), SITE(37577), t60746, uint32_t(5)); }); });
return undefined;
}
Value w3599(const Call& c) { (void)c;  return Value(f3599(c[0], c[1], c[2])); }
// function 98081
Value w3632(const Call& c) { (void)c;     Value r_31070 = c[0]; 
return ({ const Value t61473 = get(r_31070, NM(1658), SITE(37966)); truthy(t61473) ? t61473 : Value(0.0); });
}
// M7 102164
double f3760(Value f3_32135, Value w_31891) { Globals& G = *now_; 
Value x_32136 = ({ const Value t63316 = w_31891; ({ const Value t63317[] = {get(f3_32135, NM(77), SITE(38865))}; invoke(t63316, NM(116), SITE(38866), t63317, uint32_t(1)); }); });
return ((-({ double t63319 = ({ double t63318 = G.LANE_229; (t63318 * num(get(x_32136, NM(115), SITE(38867)))); }); (t63319 + (num(get(x_32136, NM(1308), SITE(38868))) / 2.0)); })) + 1.85);
}
// pt 102266
Value f3768(Value f3_32232, Value o_32233, double i_32234, double r_32235, double E2_32230, double y_32228, Value out10_31889) { 
return f3734(f3_32232, add(o_32233, Value((r_32235 * std::cos((((i_32234 / E2_32230) * 2.0) * M_PI))))), Value((y_32228 + (r_32235 * std::sin((((i_32234 / E2_32230) * 2.0) * M_PI))))), out10_31889);
}
// fan2 102498
Value f3800(Value c2_32460, double n3_32461, double frame5_32462_p, Value tone3_32463, Value set7_32464) { Globals& G = *now_; Box* frame5_32462 = box(Value(frame5_32462_p)); if (missing(tone3_32463)) tone3_32463 = Value(function(w3801, "tone3", 1, {}, 2)); if (missing(set7_32464)) set7_32464 = null; 
Value q2_32466 = (truthy(({ const Value t63610 = set7_32464; !truthy(t63610) ? t63610 : element(G.MIX2_3299, set7_32464); })) ? ({ const Value t63609[] = {set7_32464, Value(n3_32461)}; call(G.of2_3301, undefined, t63609, uint32_t(2)); }) : null); Value HAS__32467 = (truthy(q2_32466) ? get(q2_32466, NM(57), SITE(39052)) : element(G.HAS2_3295, n3_32461));
if ((equal(frame5_32462->v, Value(3.0)) && (equal(HAS__32467, TX(1346)) || equal(HAS__32467, TX(1597))))) {
(void)(frame5_32462->v = Value(1.0));
}
Value worn0_32468 = (truthy(q2_32466) ? get(q2_32466, NM(464), SITE(39053)) : TX(2380)); Value does_32469 = (truthy(q2_32466) ? get(q2_32466, NM(1684), SITE(39054)) : ({ const Value t63611 = element(G.HOME3_3304, n3_32461); truthy(t63611) ? t63611 : TX(959); }));
Value skins_32473 = (truthy(q2_32466) ? get(q2_32466, NM(100), SITE(39055)) : G.SKIN6_3291); Value skin3_32474 = (truthy(q2_32466) ? element(skins_32473, ({ double t63612 = double(i32((num(f3805(1.0, n3_32461)) * 97.0)) | i32(0.0)); Jmod(t63612, num(lengthOf(skins_32473, SITE(39056)))); })) : ({ Value t63613 = G.SKIN6_3291; element(t63613, double(i32((num(f3805(1.0, n3_32461)) * 5.0)) | i32(0.0))); })); bool dark5_32475 = less(element(skin3_32474, 0.0), Value(190.0), 0); Value hair_32476 = (truthy(({ Value t63619; t63619 = ({ const Value t63620 = q2_32466; if (t63620.none()) goto L63618; get(t63620, NM(385), SITE(39059)); }); L63618: t63619; })) ? listed({Value(176.0), Value(174.0), Value(168.0)}) : ({ Value t63617 = G.HAIR4_3292; element(t63617, (truthy(q2_32466) ? ((dark5_32475 || ({ Value t63615 = get(q2_32466, NM(100), SITE(39057)); equal(t63615, get(G.FROM_3298, NM(1292), SITE(39058))); })) ? Value((less(f3805(2.0, n3_32461), Value(0.7), 0) ? 3.0 : 0.0)) : ({ Value t63614 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(5.0)}); element(t63614, double(i32((num(f3805(2.0, n3_32461)) * 5.0)) | i32(0.0))); })) : (less(element(skin3_32474, 0.0), Value(160.0), 0) ? ({ Value t63616 = listed({Value(0.0), Value(3.0), Value(4.0)}); element(t63616, double(i32((num(f3805(2.0, n3_32461)) * 3.0)) | i32(0.0))); }) : Value(double(i32((num(f3805(2.0, n3_32461)) * 6.0)) | i32(0.0)))))); })); Value top2_32477 = (truthy(q2_32466) ? get(q2_32466, NM(95), SITE(39060)) : element(G.TOP6_3294, n3_32461)); Value legs_32478 = (equal(worn0_32468, TX(2381)) ? skin3_32474 : (truthy(q2_32466) ? get(q2_32466, NM(96), SITE(39061)) : ({ Value t63621 = G.LEGS6_3293; element(t63621, double(i32((num(f3805(3.0, n3_32461)) * 4.0)) | i32(0.0))); }))); bool up6_32479 = (less(frame5_32462->v, Value(0.0), 1) && !equal(does_32469, TX(2382))); Value has9_32480 = HAS__32467; double big3_32481 = (truthy(({ Value t63624; t63624 = ({ const Value t63625 = q2_32466; if (t63625.none()) goto L63623; get(t63625, NM(1627), SITE(39062)); }); L63623: t63624; })) ? 0.74 : ({ double t63622 = (0.94 + (0.1 * num(f3805(4.0, n3_32461)))); (t63622 * (equal(has9_32480, TX(2383)) ? 0.9 : 1.0)); })); Value L3_32482 = Value(array()); bool fem_32483 = (truthy(q2_32466) ? (!!truthy(({ Value t63626 = G.FEM_3303; element(t63626, get(q2_32466, NM(464), SITE(39063))); })) || ((!truthy(get(q2_32466, NM(385), SITE(39064))) && !truthy(get(q2_32466, NM(541), SITE(39065)))) && less(f3805(5.0, n3_32461), Value(0.3), 0))) : less(f3805(5.0, n3_32461), Value(0.42), 0)); double d_32484 = (equal(frame5_32462->v, Value(1.0)) ? (-1.0) : 1.0); Value worn4_32485 = (truthy(q2_32466) ? get(q2_32466, NM(464), SITE(39066)) : TX(2380));
double hip_32489 = (up6_32479 ? 0.86 : 0.46); double sh3_32490 = (hip_32489 + 0.54); double head6_32491 = (sh3_32490 + 0.23); double lean5_32492 = (up6_32479 ? ((0.05 * d_32484) * (less(frame5_32462->v, Value(3.0), 0) ? 1.0 : 0.0)) : 0.0); Value sleeve2_32494 = (equal(worn4_32485, TX(2384)) ? skin3_32474 : top2_32477);
Value hand7_32495 = Value(array());
if ((equal(has9_32480, TX(1346)) && up6_32479)) {
{
double x02_32526 = ((0.27 * d_32484) + lean5_32492); double y02_32527 = (head6_32491 + 0.1); double y12_32528 = (head6_32491 + 0.5); Value q0_32529 = (truthy(q2_32466) ? get(q2_32466, NM(101), SITE(39067)) : element(G.CLOTH5_3296, n3_32461));
(void)({ Value t63627 = listed({listed({Value((x02_32526 * 0.8)), Value((y02_32527 - 0.1))}), listed({Value(x02_32526), Value(y12_32528)})}); f3806(t63627, 0.022, listed({Value(150.0), Value(140.0), Value(120.0)}), L3_32482); });

if (equal(q0_32529, TX(2385))) {
{ double i_32533 = 0.0;
for (; (i_32533 < 4.0); (i_32533 = (i_32533 + 1.0))) {
{ double j_32534 = 0.0;
for (; (j_32534 < 3.0); (j_32534 = (j_32534 + 1.0))) {
(void)({ Value t63635 = listed({({ double t63630 = (i_32533 / 4.0); f3811(t63630, (j_32534 / 3.0), x02_32526, d_32484, y12_32528, frame5_32462); }), ({ double t63631 = ((i_32533 + 1.0) / 4.0); f3811(t63631, (j_32534 / 3.0), x02_32526, d_32484, y12_32528, frame5_32462); }), ({ double t63632 = ((i_32533 + 1.0) / 4.0); f3811(t63632, ((j_32534 + 1.0) / 3.0), x02_32526, d_32484, y12_32528, frame5_32462); }), ({ double t63633 = (i_32533 / 4.0); f3811(t63633, ((j_32534 + 1.0) / 3.0), x02_32526, d_32484, y12_32528, frame5_32462); })}); f3808(t63635, (truthy(Jmod(({ double t63634 = i_32533; (t63634 + j_32534); }), 2.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : listed({Value(26.0), Value(28.0), Value(30.0)})), L3_32482); });
} }
} }
} else {
(void)f3808(listed({f3811(0.0, 0.0, x02_32526, d_32484, y12_32528, frame5_32462), f3811(0.33, 0.0, x02_32526, d_32484, y12_32528, frame5_32462), f3811(0.66, 0.0, x02_32526, d_32484, y12_32528, frame5_32462), f3811(1.0, 0.0, x02_32526, d_32484, y12_32528, frame5_32462), f3811(1.0, 1.0, x02_32526, d_32484, y12_32528, frame5_32462), f3811(0.66, 1.0, x02_32526, d_32484, y12_32528, frame5_32462), f3811(0.33, 1.0, x02_32526, d_32484, y12_32528, frame5_32462), f3811(0.0, 1.0, x02_32526, d_32484, y12_32528, frame5_32462)}), q0_32529, L3_32482);
}
}
}
if (equal(has9_32480, TX(2386))) {
{
double x02_32535 = 0.12; double y02_32536 = (head6_32491 + 0.2); double r_32537 = 0.42; Value col_32538 = get(q2_32466, NM(96), SITE(39068));
(void)({ Value t63636 = listed({listed({Value(0.24), Value((hip_32489 + 0.32))}), listed({Value((x02_32535 + 0.03)), Value((y02_32536 + 0.24))})}); f3806(t63636, 0.026, listed({Value(92.0), Value(78.0), Value(62.0)}), L3_32482); });
{ double i_32539 = 0.0;
for (; (i_32539 < 6.0); (i_32539 = (i_32539 + 1.0))) {
{
double a2_32540 = (i_32539 / 6.0); double b_32541 = ((i_32539 + 1.0) / 6.0);
(void)({ Value t63638 = listed({f3812(a2_32540, (0.12 - (0.1 * double(i32(i_32539) & i32(1.0)))), x02_32535, r_32537, y02_32536), f3812(b_32541, (0.12 - (0.1 * double(i32(i_32539) & i32(1.0)))), x02_32535, r_32537, y02_32536), f3812(b_32541, 1.0, x02_32535, r_32537, y02_32536), f3812(a2_32540, 1.0, x02_32535, r_32537, y02_32536)}); f3808(t63638, (truthy(double(i32(i_32539) & i32(1.0))) ? col_32538 : f3803(col_32538, 0.84)), L3_32482); });
}
} }
}
}
if (up6_32479) {
{
for (Walk t63639(listed({Value((-1.0)), Value(1.0)})); t63639.next();) { Value s2_32545 = t63639.now();
{
(void)f3806(listed({listed({Value((num(s2_32545) * 0.09)), Value(hip_32489)}), listed({Value((num(s2_32545) * 0.1)), Value(((equal(worn4_32485, TX(2387)) || equal(worn4_32485, TX(2388))) ? 0.42 : 0.04))})}), 0.15, legs_32478, L3_32482);
if ((equal(worn4_32485, TX(2387)) || equal(worn4_32485, TX(2388)))) {
(void)f3806(listed({listed({Value((num(s2_32545) * 0.1)), Value(0.4)}), listed({Value((num(s2_32545) * 0.1)), Value(0.06)})}), 0.09, skin3_32474, L3_32482);
}
(void)({ Value t63641 = listed({listed({Value((num(s2_32545) * 0.11)), Value(0.03)}), listed({Value((num(s2_32545) * 0.14)), Value(0.03)})}); f3806(t63641, 0.09, (truthy(({ const Value t63640 = q2_32466; !truthy(t63640) ? t63640 : Value(dark5_32475); })) ? listed({Value(92.0), Value(66.0), Value(48.0)}) : listed({Value(40.0), Value(40.0), Value(42.0)})), L3_32482); });
}
}
}
} else {
for (Walk t63642(listed({Value((-1.0)), Value(1.0)})); t63642.next();) { Value s2_32546 = t63642.now();
(void)f3806(listed({listed({Value((num(s2_32546) * 0.1)), Value((hip_32489 - 0.02))}), listed({Value((num(s2_32546) * 0.12)), Value(0.04)})}), 0.16, legs_32478, L3_32482);
}
}
if (equal(worn4_32485, TX(2387))) {
(void)f3808(listed({listed({Value((-0.2)), Value((hip_32489 + 0.02))}), listed({Value(0.2), Value((hip_32489 + 0.02))}), listed({Value(0.22), Value((up6_32479 ? 0.42 : 0.12))}), listed({Value(0.04), Value((up6_32479 ? 0.34 : 0.08))}), listed({Value((-0.21)), Value((up6_32479 ? 0.46 : 0.14))})}), legs_32478, L3_32482);
}
if (truthy(element(G.LONG4_3302, worn4_32485))) {
{
Value k_32547 = (equal(worn4_32485, TX(2389)) ? top2_32477 : (equal(worn4_32485, TX(2381)) ? top2_32477 : legs_32478)); double w0_32548 = (equal(worn4_32485, TX(2381)) ? 0.3 : 0.24); double y02_32549 = ((equal(worn4_32485, TX(2381)) && up6_32479) ? 0.4 : 0.05);
(void)f3808(listed({listed({Value((-0.18)), Value((hip_32489 + 0.06))}), listed({Value(0.18), Value((hip_32489 + 0.06))}), listed({Value(w0_32548), Value(y02_32549)}), listed({Value((-w0_32548)), Value(y02_32549)})}), k_32547, L3_32482);
if (!equal(worn4_32485, TX(2381))) {
{
(void)({ Value t63643 = listed({listed({Value(((-w0_32548) + 0.005)), Value((y02_32549 + 0.09))}), listed({Value((w0_32548 - 0.005)), Value((y02_32549 + 0.09))}), listed({Value(w0_32548), Value(y02_32549)}), listed({Value((-w0_32548)), Value(y02_32549)})}); f3808(t63643, f3803((equal(worn4_32485, TX(2390)) ? get(q2_32466, NM(95), SITE(39069)) : get(q2_32466, NM(96), SITE(39070))), 0.95), L3_32482); });
if ((equal(worn4_32485, TX(2390)) || equal(worn4_32485, TX(2391)))) {
{
for (Walk t63644(listed({Value(0.36), Value(0.62)})); t63644.next();) { Value y_32550 = t63644.now();
if (less(y_32550, Value(hip_32489), 0)) {
(void)({ Value t63645 = listed({listed({Value(((-0.19) - (0.04 * (hip_32489 - num(y_32550))))), Value(((num(y_32550) * hip_32489) / 0.86))}), listed({Value((0.19 + (0.04 * (hip_32489 - num(y_32550))))), Value(((num(y_32550) * hip_32489) / 0.86))})}); f3806(t63645, 0.025, (equal(worn4_32485, TX(2390)) ? get(G.HUE3_3297, NM(1685), SITE(39071)) : get(q2_32466, NM(95), SITE(39072))), L3_32482); });
}
}
}
}
}
} else {
(void)({ Value t63646 = listed({listed({Value((-0.17)), Value((hip_32489 + 0.1))}), listed({Value(0.17), Value((hip_32489 + 0.1))})}); f3806(t63646, 0.05, get(q2_32466, NM(96), SITE(39073)), L3_32482); });
}
if ((y02_32549 > 0.2)) {
for (Walk t63647(listed({Value((-1.0)), Value(1.0)})); t63647.next();) { Value s2_32551 = t63647.now();
(void)f3806(listed({listed({Value((num(s2_32551) * 0.1)), Value(y02_32549)}), listed({Value((num(s2_32551) * 0.11)), Value(0.06)})}), 0.08, skin3_32474, L3_32482);
}
}
}
}
Value blouse_32497 = (equal(worn4_32485, TX(2389)) ? get(q2_32466, NM(96), SITE(39074)) : (equal(worn4_32485, TX(2390)) ? get(q2_32466, NM(95), SITE(39075)) : top2_32477));
(void)f3808(listed({listed({Value((-0.17)), Value((hip_32489 - 0.05))}), listed({Value(0.17), Value((hip_32489 - 0.05))}), listed({Value((0.22 + f3809(sh3_32490, lean5_32492, hip_32489))), Value(sh3_32490)}), listed({Value((0.1 + f3809(sh3_32490, lean5_32492, hip_32489))), Value((sh3_32490 + 0.06))}), listed({Value(((-0.1) + f3809(sh3_32490, lean5_32492, hip_32489))), Value((sh3_32490 + 0.06))}), listed({Value(((-0.22) + f3809(sh3_32490, lean5_32492, hip_32489))), Value(sh3_32490)})}), blouse_32497, L3_32482);
if ((equal(worn4_32485, TX(2392)) || equal(worn4_32485, TX(2393)))) {
{
double y_32552 = (up6_32479 ? (hip_32489 - 0.36) : 0.16);
(void)f3808(listed({listed({Value((-0.17)), Value((hip_32489 + 0.04))}), listed({Value(0.17), Value((hip_32489 + 0.04))}), listed({Value(0.22), Value(y_32552)}), listed({Value((-0.22)), Value(y_32552)})}), top2_32477, L3_32482);
(void)({ Value t63648 = listed({listed({Value(0.0), Value((sh3_32490 + 0.02))}), listed({Value(0.0), Value((sh3_32490 - 0.2))})}); f3806(t63648, 0.022, f3803(top2_32477, 0.7), L3_32482); });
}
}
if (equal(worn4_32485, TX(2394))) {
{
(void)({ Value t63649 = listed({listed({Value(0.0), Value((sh3_32490 + 0.02))}), listed({Value(0.0), Value((hip_32489 - 0.02))})}); f3806(t63649, 0.024, f3803(top2_32477, 0.55), L3_32482); });
(void)({ Value t63650 = listed({listed({Value((-0.17)), Value((hip_32489 + 0.02))}), listed({Value(0.17), Value((hip_32489 + 0.02))})}); f3806(t63650, 0.05, f3803(top2_32477, 0.8), L3_32482); });
}
}
if (equal(worn4_32485, TX(2395))) {
{
(void)({ Value t63651 = listed({listed({Value((-0.15)), Value((sh3_32490 - 0.02))}), listed({Value(0.15), Value((sh3_32490 - 0.02))}), listed({Value(0.17), Value((sh3_32490 + 0.1))}), listed({Value((-0.17)), Value((sh3_32490 + 0.1))})}); f3808(t63651, f3803(top2_32477, 0.8), L3_32482); });
(void)({ Value t63652 = listed({listed({Value((-0.1)), Value((hip_32489 + 0.14))}), listed({Value(0.1), Value((hip_32489 + 0.14))})}); f3806(t63652, 0.1, f3803(top2_32477, 0.86), L3_32482); });
}
}
if (equal(worn4_32485, TX(2388))) {
{
(void)({ Value t63653 = listed({listed({Value(0.0), Value(sh3_32490)}), listed({Value(0.0), Value((hip_32489 + 0.22))})}); f3806(t63653, 0.05, get(q2_32466, NM(96), SITE(39076)), L3_32482); });
}
}
if (truthy(({ const Value t63655 = ({ const bool t63654 = equal(worn4_32485, TX(2380)); !t63654 ? Value(t63654) : q2_32466; }); !truthy(t63655) ? t63655 : Value(less(f3805(8.0, n3_32461), Value(0.5), 0)); }))) {
(void)({ Value t63656 = listed({listed({Value(0.0), Value((sh3_32490 + 0.02))}), listed({Value(0.0), Value(hip_32489)})}); f3806(t63656, 0.018, f3803(top2_32477, 0.72), L3_32482); });
}
if (equal(worn4_32485, TX(2389))) {
{
(void)f3808(listed({listed({Value(0.18), Value(hip_32489)}), listed({Value(0.05), Value((hip_32489 - 0.02))}), listed({Value(((-0.21) + f3809(sh3_32490, lean5_32492, hip_32489))), Value((sh3_32490 - 0.04))}), listed({Value(((-0.17) + f3809(sh3_32490, lean5_32492, hip_32489))), Value((sh3_32490 + 0.05))}), listed({Value(((-0.05) + f3809(sh3_32490, lean5_32492, hip_32489))), Value((sh3_32490 + 0.05))})}), top2_32477, L3_32482);
(void)({ Value t63657 = listed({listed({Value(0.12), Value(hip_32489)}), listed({Value(((-0.12) + f3809(sh3_32490, lean5_32492, hip_32489))), Value((sh3_32490 + 0.02))})}); f3806(t63657, 0.025, get(q2_32466, NM(96), SITE(39077)), L3_32482); });
}
}
if (equal(worn4_32485, TX(2393))) {
{
(void)({ Value t63658 = listed({listed({Value((-0.13)), Value((sh3_32490 - 0.3))}), listed({Value((-0.12)), Value(sh3_32490)}), listed({Value(0.0), Value((sh3_32490 - 0.08))}), listed({Value(0.12), Value(sh3_32490)}), listed({Value(0.13), Value((sh3_32490 - 0.3))})}); f3806(t63658, 0.055, get(q2_32466, NM(96), SITE(39078)), L3_32482); });
}
}
if (equal(has9_32480, TX(2386))) {
{
(void)f3810(1.0, 0.29, (sh3_32490 - 0.22), 0.22, (hip_32489 + 0.36), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
(void)f3810((-1.0), (-0.27), (sh3_32490 - 0.3), (-0.1), (hip_32489 + 0.04), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
}
} else {
if (equal(has9_32480, TX(2383))) {
{
(void)f3810((-1.0), (-0.27), (sh3_32490 - 0.1), (-0.12), (sh3_32490 + 0.02), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
(void)f3810(1.0, 0.27, (sh3_32490 - 0.1), 0.12, (sh3_32490 + 0.02), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
}
} else {
if (!up6_32479) {
{
if (equal(has9_32480, TX(2396))) {
{
(void)f3810((-1.0), (-0.24), (sh3_32490 - 0.28), (-0.06), (sh3_32490 - 0.02), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
(void)f3810(1.0, 0.24, (sh3_32490 - 0.28), 0.06, (sh3_32490 - 0.02), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
}
} else {
if ((equal(has9_32480, TX(1356)) || equal(has9_32480, TX(1752)))) {
{
(void)f3810((-1.0), (-0.27), (sh3_32490 - 0.3), (-0.1), (hip_32489 + 0.04), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
(void)f3810(1.0, 0.27, (sh3_32490 - 0.26), 0.11, (sh3_32490 - 0.1), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
const Value t63659 = listOf(element(hand7_32495, 1.0)); Value x_32553 = element(t63659, 0.0); Value y_32554 = element(t63659, 1.0);
if (equal(has9_32480, TX(1356))) {
(void)({ Value t63660 = listed({listed({Value((num(x_32553) - 0.045)), add(y_32554, Value(0.03))}), listed({add(x_32553, Value(0.045)), add(y_32554, Value(0.03))}), listed({add(x_32553, Value(0.05)), add(y_32554, Value(0.13))}), listed({Value((num(x_32553) - 0.05)), add(y_32554, Value(0.13))})}); f3808(t63660, listed({Value(176.0), Value(112.0), Value(62.0)}), L3_32482); });
} else {
(void)({ Value t63661 = listed({listed({Value((num(x_32553) - 0.02)), y_32554}), listed({add(x_32553, Value(0.02)), y_32554}), listed({add(x_32553, Value(0.16)), add(y_32554, Value(0.16))}), listed({x_32553, add(y_32554, Value(0.22))}), listed({Value((num(x_32553) - 0.16)), add(y_32554, Value(0.16))})}); f3808(t63661, get(q2_32466, NM(96), SITE(39079)), L3_32482); });
}
}
} else {
if (truthy(({ const bool t63662 = less(f3805(9.0, n3_32461), Value(0.3), 0); !t63662 ? Value(t63662) : q2_32466; }))) {
{
(void)f3806(listed({listed({Value((-0.19)), Value((sh3_32490 - 0.06))}), listed({Value((-0.25)), Value((sh3_32490 - 0.28))}), listed({Value(0.1), Value((sh3_32490 - 0.24))})}), 0.1, sleeve2_32494, L3_32482);
(void)({ Value t63663 = listed({listed({Value(0.19), Value((sh3_32490 - 0.06))}), listed({Value(0.25), Value((sh3_32490 - 0.3))}), listed({Value((-0.08)), Value((sh3_32490 - 0.2))})}); f3806(t63663, 0.1, f3803(sleeve2_32494, 0.92), L3_32482); });
}
} else {
{
(void)f3810((-1.0), (-0.27), (sh3_32490 - 0.3), (-0.1), (hip_32489 + 0.04), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
(void)f3810(1.0, 0.27, (sh3_32490 - 0.3), 0.1, (hip_32489 + 0.04), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
}
}
}
}
}
} else {
if ((equal(does_32469, TX(2397)) && !((equal(has9_32480, TX(1346)) || equal(has9_32480, TX(494))) || equal(has9_32480, TX(1597))))) {
{
double o_32555 = (less(f3805(10.0, n3_32461), Value(0.5), 0) ? (-1.0) : 1.0);
(void)f3810(o_32555, ((o_32555 * 0.3) + (0.04 * d_32484)), (sh3_32490 + 0.13), ((o_32555 * 0.25) + (0.1 * d_32484)), (head6_32491 + 0.24), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
(void)f3810((-o_32555), ((-o_32555) * 0.28), (sh3_32490 - 0.26), ((-o_32555) * 0.13), (equal(frame5_32462->v, Value(3.0)) ? (sh3_32490 - 0.06) : (hip_32489 + 0.08)), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
}
} else {
if ((equal(does_32469, TX(470)) && less(frame5_32462->v, Value(3.0), 0))) {
{
(void)f3810(1.0, 0.3, (sh3_32490 + 0.0), 0.47, ((sh3_32490 + 0.06) + (0.03 * d_32484)), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
(void)f3810((-1.0), (-0.28), (sh3_32490 - 0.26), (-0.14), (hip_32489 + 0.06), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
}
} else {
if ((equal(frame5_32462->v, Value(3.0)) || equal(does_32469, TX(974)))) {
{
if (equal(has9_32480, TX(494))) {
{
(void)f3810((-1.0), (-0.32), (sh3_32490 + 0.12), (-0.3), (head6_32491 + 0.24), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
(void)f3810(1.0, 0.32, (sh3_32490 + 0.12), 0.3, (head6_32491 + 0.24), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
}
} else {
{
double w_32556 = (equal(frame5_32462->v, Value(1.0)) ? 0.13 : 0.05); double y_32557 = ((equal(does_32469, TX(974)) && less(frame5_32462->v, Value(3.0), 0)) ? 0.02 : 0.06);
(void)f3810((-1.0), (-0.3), (sh3_32490 - 0.14), (-w_32556), (sh3_32490 + y_32557), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
(void)f3810(1.0, 0.3, (sh3_32490 - 0.14), w_32556, (sh3_32490 + y_32557), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
}
}
}
} else {
if (equal(has9_32480, TX(494))) {
{
(void)f3810((-1.0), ((-0.3) + (0.05 * d_32484)), (sh3_32490 + 0.14), ((-0.3) + (0.09 * d_32484)), (head6_32491 + 0.2), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
(void)f3810(1.0, (0.3 + (0.05 * d_32484)), (sh3_32490 + 0.14), (0.3 + (0.09 * d_32484)), (head6_32491 + 0.2), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
}
} else {
if ((equal(has9_32480, TX(1346)) || equal(has9_32480, TX(1597)))) {
{
(void)f3810(d_32484, (0.3 * d_32484), (sh3_32490 + 0.12), ((0.23 * d_32484) + lean5_32492), (head6_32491 + 0.14), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
(void)f3810((-d_32484), ((-0.29) * d_32484), (sh3_32490 - 0.24), ((-0.22) * d_32484), (hip_32489 + 0.1), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
}
} else {
{
double k_32558 = (truthy(({ Value t63665; t63665 = ({ const Value t63666 = q2_32466; if (t63666.none()) goto L63664; get(t63666, NM(1627), SITE(39080)); }); L63664: t63665; })) ? 0.8 : 1.0);
(void)f3810((-1.0), ((-0.31) + (0.05 * d_32484)), (sh3_32490 + (0.16 * k_32558)), ((-0.27) + (0.12 * d_32484)), (head6_32491 + (0.26 * k_32558)), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
(void)f3810(1.0, (0.31 + (0.05 * d_32484)), (sh3_32490 + (0.16 * k_32558)), (0.27 + (0.12 * d_32484)), (head6_32491 + (0.26 * k_32558)), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
}
}
}
}
}
}
}
}
}
if ((equal(has9_32480, TX(494)) && up6_32479)) {
{
const Value t63667 = listOf(hand7_32495); Value a2_32559 = element(t63667, 0.0); Value b_32560 = element(t63667, 1.0); Value q1_32561 = element(G.CLOTH5_3296, n3_32461);
{ double i_32562 = 0.0;
for (; (i_32562 < 6.0); (i_32562 = (i_32562 + 1.0))) {
{
double u_32563 = (i_32562 / 6.0); double v_32564 = ((i_32562 + 1.0) / 6.0);
(void)({ Value t63669 = listed({listed({f3814(u_32563, a2_32559, b_32560), Value((f3813(u_32563, a2_32559, b_32560) + 0.06))}), listed({f3814(v_32564, a2_32559, b_32560), Value((f3813(v_32564, a2_32559, b_32560) + 0.06))}), listed({f3814(v_32564, a2_32559, b_32560), Value((f3813(v_32564, a2_32559, b_32560) - 0.06))}), listed({f3814(u_32563, a2_32559, b_32560), Value((f3813(u_32563, a2_32559, b_32560) - 0.06))})}); f3808(t63669, (truthy(Jmod(i_32562, 2.0)) ? listed({Value(232.0), Value(230.0), Value(222.0)}) : q1_32561), L3_32482); });
}
} }
}
} else {
if (equal(has9_32480, TX(494))) {
(void)({ Value t63670 = listed({listed({Value((-0.09)), Value((sh3_32490 + 0.05))}), listed({Value(0.0), Value((sh3_32490 - 0.02))}), listed({Value(0.09), Value((sh3_32490 + 0.05))})}); f3806(t63670, 0.08, element(G.CLOTH5_3296, n3_32461), L3_32482); });
}
}
if (equal(has9_32480, TX(2383))) {
{
double y_32569 = (sh3_32490 + 0.1); Value t_32570 = element(listed({get(q2_32466, NM(96), SITE(39081)), get(G.HUE3_3297, NM(1686), SITE(39082)), get(G.HUE3_3297, NM(808), SITE(39083))}), Jmod(n3_32461, 3.0)); double w_32571 = (less(frame5_32462->v, Value(0.0), 1) ? 1.0 : 0.0); double H6_32572 = (head6_32491 + 0.29);
(void)f3808(listed({listed({Value((-0.12)), Value(y_32569)}), listed({Value(0.12), Value(y_32569)}), listed({Value(0.13), Value((H6_32572 - 0.1))}), listed({Value((-0.13)), Value((H6_32572 - 0.1))})}), t_32570, L3_32482);
for (Walk t63671(listed({Value((-1.0)), Value(1.0)})); t63671.next();) { Value e_32573 = t63671.now();
{
double hy2_32574 = (truthy(w_32571) ? ((H6_32572 + 0.15) + ((0.05 * num(e_32573)) * d_32484)) : (less(e_32573, Value(0.0), 1) ? (head6_32491 + 0.08) : (H6_32572 - 0.02)));
(void)f3806(listed({listed({Value((num(e_32573) * 0.11)), Value((H6_32572 - 0.13))}), listed({Value((num(e_32573) * 0.22)), Value((H6_32572 - (truthy(w_32571) ? 0.04 : 0.16)))}), listed({Value((num(e_32573) * (truthy(w_32571) ? 0.21 : (less(e_32573, Value(0.0), 1) ? 0.12 : 0.3)))), Value(hy2_32574)})}), 0.06, skin3_32474, L3_32482);
}
}
(void)f3807(0.0, H6_32572, 0.09, 0.105, skin3_32474, L3_32482);
(void)({ Value t63672 = listed({listed({Value((-0.1)), Value(H6_32572)}), listed({Value((-0.085)), Value((H6_32572 + 0.09))}), listed({Value(0.0), Value((H6_32572 + 0.13))}), listed({Value(0.085), Value((H6_32572 + 0.09))}), listed({Value(0.1), Value(H6_32572)}), listed({Value(0.06), Value((H6_32572 + 0.05))}), listed({Value((-0.06)), Value((H6_32572 + 0.05))})}); f3808(t63672, element(G.HAIR4_3292, (truthy(Jmod(n3_32461, 2.0)) ? 3.0 : 0.0)), L3_32482); });
}
}
double hx7_32498 = (f3809(head6_32491, lean5_32492, hip_32489) * 1.1); Value hat3_32499 = ({ Value t63674; t63674 = ({ const Value t63675 = q2_32466; if (t63675.none()) goto L63673; get(t63675, NM(541), SITE(39084)); }); L63673: t63674; }); Value on13_32500 = ({ Value t63677; t63677 = ({ const Value t63678 = q2_32466; if (t63678.none()) goto L63676; get(t63678, NM(101), SITE(39085)); }); L63676: t63677; });
if ((equal(hat3_32499, TX(2398)) || equal(hat3_32499, TX(2399)))) {
{
(void)f3807(hx7_32498, (head6_32491 + 0.02), 0.155, 0.185, on13_32500, L3_32482);
(void)f3808(listed({listed({Value((hx7_32498 - 0.15)), Value(head6_32491)}), listed({Value((hx7_32498 + 0.15)), Value(head6_32491)}), listed({Value((0.2 + f3809(sh3_32490, lean5_32492, hip_32489))), Value((sh3_32490 - 0.03))}), listed({Value(((-0.2) + f3809(sh3_32490, lean5_32492, hip_32489))), Value((sh3_32490 - 0.03))})}), on13_32500, L3_32482);
}
} else {
if (fem_32483) {
(void)f3807(hx7_32498, (head6_32491 - 0.03), 0.135, 0.165, hair_32476, L3_32482);
}
}
(void)f3806(listed({listed({Value(f3809(sh3_32490, lean5_32492, hip_32489)), Value((sh3_32490 + 0.02))}), listed({Value(hx7_32498), Value((head6_32491 - 0.06))})}), 0.09, skin3_32474, L3_32482);
(void)f3807(hx7_32498, head6_32491, 0.105, 0.13, skin3_32474, L3_32482);
(void)({ Value t63679 = listed({listed({Value((hx7_32498 - 0.115)), Value(head6_32491)}), listed({Value((hx7_32498 - 0.11)), Value((head6_32491 + 0.09))}), listed({Value((hx7_32498 - 0.05)), Value((head6_32491 + 0.15))}), listed({Value((hx7_32498 + 0.05)), Value((head6_32491 + 0.15))}), listed({Value((hx7_32498 + 0.11)), Value((head6_32491 + 0.09))}), listed({Value((hx7_32498 + 0.115)), Value(head6_32491)}), listed({Value((hx7_32498 + 0.08)), Value((head6_32491 + 0.055))}), listed({Value((hx7_32498 - 0.08)), Value((head6_32491 + 0.055))})}); f3808(t63679, (equal(hat3_32499, TX(2399)) ? on13_32500 : hair_32476), L3_32482); });
if (truthy(({ const Value t63683 = ({ const Value t63682 = ({ const Value t63681 = ({ const Value t63680 = q2_32466; !truthy(t63680) ? t63680 : Value(!fem_32483); }); !truthy(t63681) ? t63681 : Value(!truthy(get(q2_32466, NM(1627), SITE(39086)))); }); !truthy(t63682) ? t63682 : Value(dark5_32475); }); !truthy(t63683) ? t63683 : Value(less(f3805(11.0, n3_32461), Value(0.55), 0)); }))) {
(void)f3806(listed({listed({Value((hx7_32498 - 0.045)), Value((head6_32491 - 0.035))}), listed({Value((hx7_32498 + 0.045)), Value((head6_32491 - 0.035))})}), 0.024, hair_32476, L3_32482);
}
if (truthy(({ const Value t63687 = ({ Value t63685; t63685 = ({ const Value t63686 = q2_32466; if (t63686.none()) goto L63684; get(t63686, NM(385), SITE(39087)); }); L63684: t63685; }); !truthy(t63687) ? t63687 : Value(!fem_32483); }))) {
(void)f3808(listed({listed({Value((hx7_32498 - 0.07)), Value((head6_32491 - 0.07))}), listed({Value((hx7_32498 + 0.07)), Value((head6_32491 - 0.07))}), listed({Value((hx7_32498 + 0.04)), Value((head6_32491 - 0.14))}), listed({Value((hx7_32498 - 0.04)), Value((head6_32491 - 0.14))})}), hair_32476, L3_32482);
}
if (equal(hat3_32499, TX(2400))) {
{
(void)f3807(hx7_32498, (head6_32491 + 0.115), 0.15, 0.1, on13_32500, L3_32482);
(void)({ Value t63688 = listed({listed({Value((hx7_32498 - 0.12)), Value((head6_32491 + 0.07))}), listed({Value((hx7_32498 + 0.02)), Value((head6_32491 + 0.15))}), listed({Value((hx7_32498 + 0.12)), Value((head6_32491 + 0.16))})}); f3806(t63688, 0.03, f3803(on13_32500, 0.84), L3_32482); });
(void)({ Value t63689 = listed({listed({Value((hx7_32498 + 0.12)), Value((head6_32491 + 0.07))}), listed({Value((hx7_32498 - 0.03)), Value((head6_32491 + 0.13))}), listed({Value((hx7_32498 - 0.11)), Value((head6_32491 + 0.16))})}); f3806(t63689, 0.03, f3803(on13_32500, 0.92), L3_32482); });
}
} else {
if (equal(hat3_32499, TX(2398))) {
(void)f3808(listed({listed({Value((hx7_32498 - 0.125)), Value((head6_32491 - 0.02))}), listed({Value((hx7_32498 - 0.12)), Value((head6_32491 + 0.1))}), listed({Value((hx7_32498 - 0.05)), Value((head6_32491 + 0.17))}), listed({Value((hx7_32498 + 0.05)), Value((head6_32491 + 0.17))}), listed({Value((hx7_32498 + 0.12)), Value((head6_32491 + 0.1))}), listed({Value((hx7_32498 + 0.125)), Value((head6_32491 - 0.02))}), listed({Value((hx7_32498 + 0.09)), Value((head6_32491 + 0.085))}), listed({Value((hx7_32498 - 0.09)), Value((head6_32491 + 0.085))})}), on13_32500, L3_32482);
} else {
if (equal(hat3_32499, TX(2391))) {
{
(void)f3808(listed({listed({Value((hx7_32498 - 0.125)), Value((head6_32491 + 0.05))}), listed({Value((hx7_32498 - 0.13)), Value((head6_32491 + 0.14))}), listed({Value((hx7_32498 - 0.04)), Value((head6_32491 + 0.22))}), listed({Value((hx7_32498 + 0.06)), Value((head6_32491 + 0.21))}), listed({Value((hx7_32498 + 0.13)), Value((head6_32491 + 0.13))}), listed({Value((hx7_32498 + 0.125)), Value((head6_32491 + 0.05))})}), on13_32500, L3_32482);
(void)({ Value t63690 = listed({listed({Value((hx7_32498 - 0.12)), Value((head6_32491 + 0.07))}), listed({Value((hx7_32498 + 0.12)), Value((head6_32491 + 0.09))})}); f3806(t63690, 0.03, f3803(on13_32500, 0.8), L3_32482); });
}
} else {
if (equal(hat3_32499, TX(2401))) {
{
(void)f3808(listed({listed({Value((hx7_32498 - 0.12)), Value((head6_32491 + 0.04))}), listed({Value((hx7_32498 - 0.11)), Value((head6_32491 + 0.14))}), listed({Value(hx7_32498), Value((head6_32491 + 0.2))}), listed({Value((hx7_32498 + 0.11)), Value((head6_32491 + 0.14))}), listed({Value((hx7_32498 + 0.12)), Value((head6_32491 + 0.04))})}), on13_32500, L3_32482);
(void)({ Value t63691 = listed({listed({Value((hx7_32498 - 0.11)), Value((head6_32491 + 0.055))}), listed({Value((hx7_32498 + 0.11)), Value((head6_32491 + 0.055))})}); f3806(t63691, 0.045, f3803(on13_32500, 0.84), L3_32482); });
}
} else {
if (equal(hat3_32499, TX(2212))) {
(void)f3806(listed({listed({Value((hx7_32498 - 0.11)), Value((head6_32491 + 0.07))}), listed({Value((hx7_32498 + 0.11)), Value((head6_32491 + 0.07))})}), 0.04, on13_32500, L3_32482);
} else {
if ((equal(hat3_32499, TX(748)) || equal(hat3_32499, TX(2402)))) {
{
double w_32575 = (equal(hat3_32499, TX(2402)) ? 0.25 : 0.2);
if ((equal(hat3_32499, TX(2402)) && equal(element(element(G.MIX2_3299, set7_32464), 0.0), TX(2403)))) {
(void)f3808(listed({listed({Value((hx7_32498 - w_32575)), Value((head6_32491 + 0.04))}), listed({Value(hx7_32498), Value((head6_32491 + 0.22))}), listed({Value((hx7_32498 + w_32575)), Value((head6_32491 + 0.04))})}), on13_32500, L3_32482);
} else {
{
(void)f3808(listed({listed({Value((hx7_32498 - 0.11)), Value((head6_32491 + 0.07))}), listed({Value((hx7_32498 - 0.09)), Value((head6_32491 + 0.18))}), listed({Value((hx7_32498 + 0.09)), Value((head6_32491 + 0.18))}), listed({Value((hx7_32498 + 0.11)), Value((head6_32491 + 0.07))})}), on13_32500, L3_32482);
(void)({ Value t63692 = listed({listed({Value((hx7_32498 - w_32575)), Value((head6_32491 + 0.065))}), listed({Value((hx7_32498 + w_32575)), Value((head6_32491 + 0.065))})}); f3806(t63692, 0.04, f3803(on13_32500, 0.94), L3_32482); });
(void)({ Value t63693 = listed({listed({Value((hx7_32498 - 0.1)), Value((head6_32491 + 0.095))}), listed({Value((hx7_32498 + 0.1)), Value((head6_32491 + 0.095))})}); f3806(t63693, 0.025, f3803(on13_32500, 0.6), L3_32482); });
}
}
}
}
}
}
}
}
}
bool cap4_32501 = (truthy(q2_32466) ? equal(hat3_32499, TX(1405)) : (equal(has9_32480, TX(1597)) ? (!up6_32479 || equal(frame5_32462->v, Value(3.0))) : less(f3805(7.0, n3_32461), Value(0.34), 0)));
if (cap4_32501) {
{
Value k_32576 = (truthy(q2_32466) ? on13_32500 : element(G.TOP6_3294, Jmod(((n3_32461 * 5.0) + 3.0), 16.0)));
(void)f3808(listed({listed({Value((hx7_32498 - 0.12)), Value((head6_32491 + 0.05))}), listed({Value((hx7_32498 - 0.1)), Value((head6_32491 + 0.14))}), listed({Value(hx7_32498), Value((head6_32491 + 0.18))}), listed({Value((hx7_32498 + 0.1)), Value((head6_32491 + 0.14))}), listed({Value((hx7_32498 + 0.12)), Value((head6_32491 + 0.05))})}), k_32576, L3_32482);
(void)f3806(listed({listed({Value((hx7_32498 - 0.1)), Value((head6_32491 + 0.055))}), listed({Value((hx7_32498 + 0.1)), Value((head6_32491 + 0.055))})}), 0.035, k_32576, L3_32482);
}
}
if (((equal(has9_32480, TX(1597)) && up6_32479) && less(frame5_32462->v, Value(3.0), 0))) {
{
const Value t63694 = listOf(element(hand7_32495, 0.0)); Value x_32577 = element(t63694, 0.0); Value y_32578 = element(t63694, 1.0);
(void)({ Value t63695 = listed({listed({Value((num(x_32577) - 0.1)), add(y_32578, Value(0.02))}), listed({Value((num(x_32577) - 0.08)), add(y_32578, Value(0.12))}), listed({add(x_32577, Value(0.06)), add(y_32578, Value(0.13))}), listed({add(x_32577, Value(0.1)), add(y_32578, Value(0.02))})}); f3808(t63695, element(G.TOP6_3294, Jmod(((n3_32461 * 5.0) + 3.0), 16.0)), L3_32482); });
}
}
if (truthy(({ const bool t63697 = equal(has9_32480, TX(2396)); !t63697 ? Value(t63697) : ({ const bool t63696 = !up6_32479; t63696 ? Value(t63696) : q2_32466; }); }))) {
{
const Value t63698 = listOf(hand7_32495); Value a2_32579 = element(t63698, 0.0); Value b_32580 = element(t63698, 1.0);
if (!up6_32479) {
(void)({ Value t63699 = listed({listed({Value((-0.08)), element(a2_32579, 1.0)}), listed({Value(0.08), element(b_32580, 1.0)}), listed({Value(0.08), add(element(a2_32579, 1.0), Value(0.09))}), listed({Value((-0.08)), add(element(a2_32579, 1.0), Value(0.09))})}); f3808(t63699, listed({Value(28.0), Value(30.0), Value(34.0)}), L3_32482); });
}
}
} else {
if ((!equal(hat3_32499, TX(2398)) || up6_32479)) {
(void)f3807(hx7_32498, (head6_32491 - 0.055), 0.03, (up6_32479 ? 0.022 : 0.008), listed({Value(92.0), Value(40.0), Value(36.0)}), L3_32482);
}
}
if (equal(has9_32480, TX(2383))) {
for (Walk t63700(listed({Value((-1.0)), Value(1.0)})); t63700.next();) { Value e_32581 = t63700.now();
{
(void)({ Value t63701 = listed({listed({Value((num(e_32581) * 0.1)), Value((sh3_32490 + 0.1))}), listed({Value((num(e_32581) * 0.13)), Value((sh3_32490 - 0.16))})}); f3806(t63701, 0.08, get(G.HUE3_3297, NM(1687), SITE(39088)), L3_32482); });
(void)f3806(listed({listed({Value((num(e_32581) * 0.13)), Value((sh3_32490 - 0.16))}), listed({Value((num(e_32581) * 0.12)), Value((sh3_32490 - 0.22))})}), 0.07, skin3_32474, L3_32482);
}
}
}
(void)({ const Value t63702 = c2_32460; invoke(t63702, NM(31), SITE(39089), nullptr, uint32_t(0)); });
(void)({ const Value t63703 = c2_32460; ({ const Value t63704[] = {Value(big3_32481), Value(big3_32481)}; invoke(t63703, NM(155), SITE(39090), t63704, uint32_t(2)); }); });
(void)({ const Value t63706 = ({ const Value t63705 = TX(82); set(c2_32460, NM(156), t63705, SITE(39091)); t63705; }); set(c2_32460, NM(157), t63706, SITE(39092)); t63706; });
for (Walk t63707(listed({Value(0.0), Value(1.0)})); t63707.next();) { Value pass2_32582 = t63707.now();
for (Walk t63708(L3_32482); t63708.next();) { const Value t63709 = listOf(t63708.now()); Value k_32583 = element(t63709, 0.0); Value p_32584 = element(t63709, 1.0); Value w_32585 = element(t63709, 2.0); Value col_32586 = element(t63709, 3.0);
{
(void)({ const Value t63711 = ({ const Value t63710 = (truthy(pass2_32582) ? f3802(col_32586, tone3_32463) : f3802(G.INK6_3289, tone3_32463)); set(c2_32460, NM(158), t63710, SITE(39093)); t63710; }); set(c2_32460, NM(25), t63711, SITE(39094)); t63711; });
double g_32587 = (truthy(pass2_32582) ? 0.0 : 0.034);
(void)({ const Value t63712 = c2_32460; invoke(t63712, NM(159), SITE(39095), nullptr, uint32_t(0)); });
if (equal(k_32583, Value(1.0))) {
{
(void)({ const Value t63713 = c2_32460; ({ const Value t63714[] = {element(p_32584, 0.0), element(p_32584, 1.0), add(element(p_32584, 2.0), Value((g_32587 / 2.0))), add(element(p_32584, 3.0), Value((g_32587 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU54_3290)}; invoke(t63713, NM(160), SITE(39096), t63714, uint32_t(7)); }); });
(void)({ const Value t63715 = c2_32460; invoke(t63715, NM(161), SITE(39097), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t63716 = p_32584; ({ const Value t63717[] = {Value(function(w3815, "", 2, {c2_32460}, 2))}; invoke(t63716, NM(21), SITE(39098), t63717, uint32_t(1)); }); });
if (equal(k_32583, Value(0.0))) {
{
(void)({ const Value t63718 = add(w_32585, Value(g_32587)); set(c2_32460, NM(162), t63718, SITE(39099)); t63718; });
(void)({ const Value t63719 = c2_32460; invoke(t63719, NM(163), SITE(39100), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t63720 = c2_32460; invoke(t63720, NM(164), SITE(39101), nullptr, uint32_t(0)); });
(void)({ const Value t63721 = c2_32460; invoke(t63721, NM(161), SITE(39102), nullptr, uint32_t(0)); });
if (truthy(g_32587)) {
{
(void)({ const double t63722 = g_32587; set(c2_32460, NM(162), Value(t63722), SITE(39103)); t63722; });
(void)({ const Value t63723 = c2_32460; invoke(t63723, NM(163), SITE(39104), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t63724 = c2_32460; invoke(t63724, NM(38), SITE(39105), nullptr, uint32_t(0)); });
return undefined;
}
// function 104711
Value w3832(const Call& c) { (void)c;   const Value q2_32663 = c.fn->held_()[0]; const Value L3_32661 = c.fn->held_()[1]; const Value out10_32660 = c.fn->held_()[2];  Value i_32694 = c[0]; Value X_32695 = c[1]; Value h4_32696 = c[2]; 
if (({ Value t64057 = ({ const Value t64056[] = {Value(0.0)}; call(h4_32696, undefined, t64056, uint32_t(1)); }); less(t64057, Value((equal(q2_32663, TX(39)) ? 0.75 : 0.2)), 0); })) {
{
Value o_32697 = ({ Value t64059 = add(L3_32661, Value(1.0)); add(t64059, Value((7.0 * num(({ const Value t64058[] = {Value(1.0)}; call(h4_32696, undefined, t64058, uint32_t(1)); }))))); }); Value l_32698 = Value(array());
{ double k_32699 = 0.0;
for (; (k_32699 < 4.0); (k_32699 = (k_32699 + 1.0))) {
(void)({ const Value t64061 = l_32698; ({ const Value t64062[] = {listed({add(X_32695, Value(({ double t64064 = k_32699; (t64064 * (1.0 + (2.0 * num(({ const Value t64063[] = {Value(2.0)}; call(h4_32696, undefined, t64063, uint32_t(1)); }))))); }))), add(o_32697, Value(((num(({ const Value t64065[] = {Value(3.0), Value(k_32699)}; call(h4_32696, undefined, t64065, uint32_t(2)); })) - 0.5) * 1.6)))})}; invoke(t64061, NM(2), SITE(39248), t64062, uint32_t(1)); }); });
} }
(void)({ const Value t64066 = out10_32660; ({ const Value t64067[] = {made(SHAPE(584), {l_32698, Value(0.06), listed({Value(0.56), Value(0.56), Value(0.57)})})}; invoke(t64066, NM(2), SITE(39249), t64067, uint32_t(1)); }); });
}
}
if (({ Value t64069 = ({ const Value t64068[] = {Value(4.0)}; call(h4_32696, undefined, t64068, uint32_t(1)); }); less(t64069, Value((equal(q2_32663, TX(39)) ? 0.22 : 0.3)), 0); })) {
{
Value o_32700 = ({ Value t64071 = add(L3_32661, Value(0.4)); add(t64071, Value((6.4 * num(({ const Value t64070[] = {Value(5.0)}; call(h4_32696, undefined, t64070, uint32_t(1)); }))))); }); double v_32701 = (less(({ const Value t64072[] = {Value(6.0)}; call(h4_32696, undefined, t64072, uint32_t(1)); }), Value(0.6), 0) ? 0.76 : 1.14);
double w_32702 = (1.2 + (1.8 * num(({ const Value t64073[] = {Value(7.0)}; call(h4_32696, undefined, t64073, uint32_t(1)); })))); double k_32703 = (2.0 + (5.0 * num(({ const Value t64074[] = {Value(8.0)}; call(h4_32696, undefined, t64074, uint32_t(1)); }))));
(void)({ const Value t64075 = out10_32660; ({ const Value t64076[] = {made(SHAPE(583), {listed({listed({X_32695, o_32700}), listed({add(X_32695, Value(k_32703)), o_32700}), listed({add(X_32695, Value(k_32703)), add(o_32700, Value(w_32702))}), listed({X_32695, add(o_32700, Value(w_32702))})}), listed({Value(v_32701), Value(v_32701), Value(v_32701)})})}; invoke(t64075, NM(2), SITE(39250), t64076, uint32_t(1)); }); });
}
}
return undefined;
}
// w 108321
Value f4112(Value x_34454, Value P14_34421, Value mid5_34442, Value b_34441, Box* x02_34437, Box* x12_34439, Value g_34445) { 
if (truthy(({ const Value t66922 = get(P14_34421, NM(826), SITE(41455)); !truthy(t66922) ? t66922 : Value(equal(mid5_34442, null)); }))) {
return ({ const Value t66923 = P14_34421; ({ const Value t66924[] = {x_34454, b_34441}; invoke(t66923, NM(826), SITE(41456), t66924, uint32_t(2)); }); });
}
Value m3_34455 = ({ const Value t66926 = mid5_34442; !t66926.none() ? t66926 : Value((num(({ Value t66925 = x02_34437->v; add(t66925, x12_34439->v); })) / 2.0)); });
return listed({({ Value t66928 = element(g_34445, 0.0); add(t66928, Value(({ Value t66927 = element(get(P14_34421, NM(1723), SITE(41457)), 0.0); (num(t66927) * (num(x_34454) - num(m3_34455))); }))); }), ({ Value t66930 = element(g_34445, 2.0); add(t66930, Value(({ Value t66929 = element(get(P14_34421, NM(1723), SITE(41458)), 1.0); (num(t66929) * (num(x_34454) - num(m3_34455))); }))); })});
}
// line8 109946
Value w4238(const Call& c) { (void)c;   const Value g_35238 = c.fn->held_()[0]; const double x02_35234 = num(c.fn->held_()[1]); const double u_35235 = num(c.fn->held_()[2]);  Value l_35248 = restArgs(c, 0); 
return ({ const Value t68619 = l_35248; ({ const Value t68620[] = {Value(function(w4239, "", 2, {g_35238, Value(x02_35234), Value(u_35235)}, 2))}; invoke(t68619, NM(21), SITE(42514), t68620, uint32_t(1)); }); });
}
// quad2 110129
Value f4262(Value x_35423, Value ya_35424, Value y_35425, Value za_35426, Value col_35427, Value L3_35387, Value at14_35388, Value a2_35419, Value b_35420) { 
return ({ const Value t68850 = L3_35387; ({ const Value t68851[] = {({ const Value t68852[] = {a2_35419, ({ const Value t68853[] = {a2_35419}; call(x_35423, undefined, t68853, uint32_t(1)); }), ({ Value t68855 = get(a2_35419, NM(200), SITE(42676)); add(t68855, ({ const Value t68854[] = {get(a2_35419, NM(77), SITE(42677))}; call(ya_35424, undefined, t68854, uint32_t(1)); })); })}; call(at14_35388, undefined, t68852, uint32_t(3)); }), ({ const Value t68856[] = {b_35420, ({ const Value t68857[] = {b_35420}; call(x_35423, undefined, t68857, uint32_t(1)); }), ({ Value t68859 = get(b_35420, NM(200), SITE(42678)); add(t68859, ({ const Value t68858[] = {get(b_35420, NM(77), SITE(42679))}; call(ya_35424, undefined, t68858, uint32_t(1)); })); })}; call(at14_35388, undefined, t68856, uint32_t(3)); }), ({ const Value t68860[] = {b_35420, ({ const Value t68861[] = {b_35420}; call(za_35426, undefined, t68861, uint32_t(1)); }), ({ Value t68863 = get(b_35420, NM(200), SITE(42680)); add(t68863, ({ const Value t68862[] = {get(b_35420, NM(77), SITE(42681))}; call(y_35425, undefined, t68862, uint32_t(1)); })); })}; call(at14_35388, undefined, t68860, uint32_t(3)); }), ({ const Value t68864[] = {a2_35419, ({ const Value t68865[] = {a2_35419}; call(za_35426, undefined, t68865, uint32_t(1)); }), ({ Value t68867 = get(a2_35419, NM(200), SITE(42682)); add(t68867, ({ const Value t68866[] = {get(a2_35419, NM(77), SITE(42683))}; call(y_35425, undefined, t68866, uint32_t(1)); })); })}; call(at14_35388, undefined, t68864, uint32_t(3)); }), col_35427, Value(3.0)}; invoke(t68850, NM(1626), SITE(42684), t68851, uint32_t(6)); }); });
}
// function 112800
Value w4341(const Call& c) { Globals& G = *now_; (void)c;   Box* h4_35852 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value have2_35847 = c.fn->held_()[1]; const Value l_35845 = c.fn->held_()[2]; const Value e_35851 = c.fn->held_()[3];  Value v_35853 = c[0]; Value i_35854 = c[1]; 
while ((({ Value t69479 = h4_35852->v; less(t69479, Value((num(lengthOf(have2_35847, SITE(43011))) - 1.0)), 0); }) && less(element(have2_35847, add(h4_35852->v, Value(1.0))), i_35854, 2))) {
(h4_35852->v = Value((num(h4_35852->v) + 1.0)));
}
Value a2_35855 = element(have2_35847, h4_35852->v); Value b_35856 = element(have2_35847, ({ double t69480 = (num(lengthOf(have2_35847, SITE(43012))) - 1.0); Jmin(t69480, num(add(h4_35852->v, Value(1.0)))); }));
return ((less(i_35854, a2_35855, 2) || equal(a2_35855, b_35856)) ? element(element(l_35845, a2_35855), e_35851) : ({ const Value t69481[] = {element(element(l_35845, a2_35855), e_35851), element(element(l_35845, b_35856), e_35851), Value(({ double t69482 = (num(i_35854) - num(a2_35855)); (t69482 / (num(b_35856) - num(a2_35855))); }))}; call(G.mix3_223, undefined, t69481, uint32_t(3)); }));
}
// function 113136
Value w4401(const Call& c) { (void)c;   const Value l_36191 = c.fn->held_()[0]; const Value o_36190 = c.fn->held_()[1];  Value a2_36192 = restArgs(c, 0); 
(void)({ const Value t70563 = l_36191; ({ const Value t70564[] = {a2_36192}; invoke(t70563, NM(2), SITE(43671), t70564, uint32_t(1)); }); });
(void)({ Arr* t70565 = array(1); spread(t70565, a2_36192); const Value t70565r = call(o_36190, undefined, t70565->a, uint32_t(t70565->n)); keep(t70565); t70565r; });
return undefined;
}
// function 113259
Value w4414(const Call& c) { (void)c;   const double n3_36250 = num(c.fn->held_()[0]); Box* a2_36251 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_36270 = c[0]; Value i_36271 = c[1]; 
double r_36272 = Jmin(Jmin(9.0, num(i_36271)), (n3_36250 - num(i_36271)));
double s2_36273 = 0.0; double g_36274 = 0.0;
{ double e_36275 = (-r_36272);
for (; (e_36275 <= r_36272); (e_36275 = (e_36275 + 1.0))) {
{
double q2_36276 = ((r_36272 + 1.0) - std::fabs(e_36275));
(void)(s2_36273 = ({ double t70627 = s2_36273; (t70627 + (q2_36276 * num(({ Value t70626 = a2_36251->v; element(t70626, add(i_36271, Value(e_36275))); })))); }));
(void)(g_36274 = (g_36274 + q2_36276));
}
} }
return Value(({ double t70628 = s2_36273; (t70628 / g_36274); }));
}
// function 113590
Value w4498(const Call& c) { Globals& G = *now_; (void)c;   const Value l_36682 = c.fn->held_()[0]; const double X_36679 = num(c.fn->held_()[1]); const Value w0_36680 = c.fn->held_()[2]; const Value p_36677 = c.fn->held_()[3]; const Value w1_36681 = c.fn->held_()[4];  const Value t71003 = listOf(c[0]); Value z_36701 = element(t71003, 0.0); Value t_36702 = element(t71003, 1.0); Value i_36703 = c[1]; 
Value u_36704 = element(l_36682, Jmax(0.0, (num(i_36703) - 1.0))); Value v_36705 = element(l_36682, ({ double t71004 = (num(lengthOf(l_36682, SITE(43864))) - 1.0); Jmin(t71004, num(add(i_36703, Value(1.0)))); })); double k_36706 = ({ double t71007 = ({ Value t71005 = element(v_36705, 1.0); (num(t71005) - num(element(u_36704, 1.0))); }); (t71007 / Jmax(0.1, ({ Value t71006 = element(v_36705, 0.0); (num(t71006) - num(element(u_36704, 0.0))); }))); }); Value o_36707 = listed({listed({listed({add(Value(X_36679), w0_36680), get(p_36677, NM(8), SITE(43865)), z_36701}), ({ const Value t71008[] = {listed({Value(1.0), Value(0.1), Value(0.0)})}; call(G.norm2_3622, undefined, t71008, uint32_t(1)); })})});
{ double e_36708 = 0.0;
for (; (e_36708 <= 6.0); (e_36708 = (e_36708 + 1.0))) {
{
double A3_36709 = (((e_36708 / 6.0) * M_PI) / 2.0);
(void)({ const Value t71010 = o_36707; ({ const Value t71011[] = {listed({listed({Value(({ double t71013 = ({ Value t71012 = add(Value(X_36679), w1_36681); (num(t71012) - num(get(p_36677, NM(126), SITE(43866)))); }); (t71013 + (num(get(p_36677, NM(126), SITE(43867))) * std::cos(A3_36709))); })), Value(({ double t71015 = ({ double t71014 = (num(t_36702) - 1.0); (t71014 - num(get(p_36677, NM(126), SITE(43868)))); }); (t71015 + (num(get(p_36677, NM(126), SITE(43869))) * std::sin(A3_36709))); })), z_36701}), ({ const Value t71016[] = {listed({Value(std::cos(A3_36709)), Value(std::sin(A3_36709)), Value(((-k_36706) * std::sin(A3_36709)))})}; call(G.norm2_3622, undefined, t71016, uint32_t(1)); })})}; invoke(t71010, NM(2), SITE(43870), t71011, uint32_t(1)); }); });
}
} }
(void)({ const Value t71017 = o_36707; ({ const Value t71018[] = {listed({listed({Value((X_36679 + ((num(w1_36681) - num(get(p_36677, NM(126), SITE(43871)))) * 0.5))), Value((num(t_36702) - 0.25)), z_36701}), ({ const Value t71019[] = {listed({Value(0.05), Value(1.0), Value((-k_36706))})}; call(G.norm2_3622, undefined, t71019, uint32_t(1)); })}), listed({listed({Value(X_36679), t_36702, z_36701}), ({ const Value t71020[] = {listed({Value(0.0), Value(1.0), Value((-k_36706))})}; call(G.norm2_3622, undefined, t71020, uint32_t(1)); })})}; invoke(t71017, NM(2), SITE(43872), t71018, uint32_t(2)); }); });
{ double e_36710 = (num(lengthOf(o_36707, SITE(43873))) - 2.0);
for (; (e_36710 >= 0.0); (e_36710 = (e_36710 - 1.0))) {
(void)({ const Value t71022 = o_36707; ({ const Value t71023[] = {listed({listed({Value(((2.0 * X_36679) - num(element(element(element(o_36707, e_36710), 0.0), 0.0)))), element(element(element(o_36707, e_36710), 0.0), 1.0), z_36701}), listed({Value((-num(element(element(element(o_36707, e_36710), 1.0), 0.0)))), element(element(element(o_36707, e_36710), 1.0), 1.0), element(element(element(o_36707, e_36710), 1.0), 2.0)})})}; invoke(t71022, NM(2), SITE(43874), t71023, uint32_t(1)); }); });
} }
return o_36707;
}
// function 113855
Value w4543(const Call& c) { (void)c;   const double dir_37050 = num(c.fn->held_()[0]); const Value V3_36150 = c.fn->held_()[1]; const Value len2_36112 = c.fn->held_()[2]; const Value E2_36100 = c.fn->held_()[3];  Value q2_37051 = c[0]; 
double x02_37052 = (num(({ Value t71135 = element(get(q2_37051, NM(82), SITE(43912)), 0.0); add(t71135, element(get(q2_37051, NM(82), SITE(43913)), 2.0)); })) / 200.0); const Value t71138 = listOf(({ double t71137 = (num(({ Value t71136 = element(get(q2_37051, NM(82), SITE(43914)), 1.0); add(t71136, element(get(q2_37051, NM(82), SITE(43915)), 3.0)); })) / 200.0); f4541(x02_37052, t71137, dir_37050, get(q2_37051, NM(56), SITE(43916)), V3_36150, len2_36112, E2_36100); })); Value x_37053 = element(t71138, 0.0); Value y_37054 = element(t71138, 1.0); Value z_37055 = element(t71138, 2.0);
return made(SHAPE(660), {get(q2_37051, NM(56), SITE(43917)), ((x02_37052 < 0.0) ? Value((-num(x_37053))) : x_37053), y_37054, Value((({ double t71141 = ({ Value t71139 = element(get(q2_37051, NM(82), SITE(43918)), 2.0); (num(t71139) - num(element(get(q2_37051, NM(82), SITE(43919)), 0.0))); }); Jmax(t71141, ({ Value t71140 = element(get(q2_37051, NM(82), SITE(43920)), 3.0); (num(t71140) - num(element(get(q2_37051, NM(82), SITE(43921)), 1.0))); })); }) / 200.0)), z_37055});
}
// function 132146
Value w4656(const Call& c) { (void)c;     Value h4_37597 = c[0]; 
return Value(equal(get(h4_37597, NM(56), SITE(44611)), TX(156)));
}
// sheet8 141902
Value f4739(Value i_38249) { Globals& G = *now_; 
Value b_38250 = element(G.BOOK_4312, i_38249);
if (!truthy(b_38250)) {
return TX(2);
}
Value table10_38252 = Value(function(w4741, "table10", 1, {}, 2));
bool mph_38254 = less(get(G.U_21, NM(135), SITE(45467)), Value(1.0), 0); Value sprint_38255 = (truthy(({ const bool t73940 = mph_38254; !t73940 ? Value(t73940) : get(b_38250, NM(1833), SITE(45473)); })) ? listed({TX(2642), get(b_38250, NM(1833), SITE(45468))}) : (truthy(get(b_38250, NM(1834), SITE(45472))) ? listed({(mph_38254 ? TX(2643) : TX(2644)), get(b_38250, NM(1834), SITE(45469))}) : (truthy(get(b_38250, NM(1833), SITE(45471))) ? listed({(mph_38254 ? TX(2642) : TX(2645)), get(b_38250, NM(1833), SITE(45470))}) : null)));
return ({ Value t74001 = ({ Value t73999 = ({ Value t73992 = ({ Value t73975 = ({ Value t73962 = glue({TX(2646), ({ const Value t73941[] = {get(b_38250, NM(64), SITE(45474))}; call(G.esc_4314, undefined, t73941, uint32_t(1)); }), TX(2647), (truthy(get(b_38250, NM(1835), SITE(45476))) ? glue({TX(2648), ({ const Value t73942[] = {get(b_38250, NM(1835), SITE(45475))}; call(G.esc_4314, undefined, t73942, uint32_t(1)); }), TX(2649)}) : TX(2)), ({ const Value t73946 = ({ const Value t73944 = ({ const Value t73943 = get(b_38250, NM(1836), SITE(45477)); truthy(t73943) ? t73943 : Value(array()); }); ({ const Value t73945[] = {Value(function(w4743, "", 1, {}, 2))}; invoke(t73944, NM(16), SITE(45478), t73945, uint32_t(1)); }); }); ({ const Value t73947[] = {TX(2)}; invoke(t73946, NM(17), SITE(45479), t73947, uint32_t(1)); }); }), TX(2650)}); add(t73962, ({ const Value t73948[] = {TX(2651), f4740(TX(2652), get(b_38250, NM(100), SITE(45480))), f4740(TX(2653), get(b_38250, NM(1837), SITE(45481))), f4740(TX(2654), (truthy(get(b_38250, NM(457), SITE(45486))) ? ({ Value t73952 = ({ const Value t73949 = element(get(b_38250, NM(457), SITE(45482)), 0.0); invoke(t73949, NM(1564), SITE(45483), nullptr, uint32_t(0)); }); add(t73952, ({ const Value t73950 = get(b_38250, NM(457), SITE(45484)); ({ const Value t73951[] = {Value(1.0)}; invoke(t73950, NM(211), SITE(45485), t73951, uint32_t(1)); }); })); }) : TX(2))), f4740(TX(2655), (equal(Value(kindOf(get(b_38250, NM(1838), SITE(45492)))), TX(100)) ? ({ Value t73956 = ({ const Value t73953 = element(get(b_38250, NM(1838), SITE(45487)), 0.0); invoke(t73953, NM(1564), SITE(45488), nullptr, uint32_t(0)); }); add(t73956, ({ const Value t73954 = get(b_38250, NM(1838), SITE(45489)); ({ const Value t73955[] = {Value(1.0)}; invoke(t73954, NM(211), SITE(45490), t73955, uint32_t(1)); }); })); }) : ({ const Value t73957[] = {get(b_38250, NM(1838), SITE(45491))}; call(G.th_4315, undefined, t73957, uint32_t(1)); }))), f4740(TX(2656), get(b_38250, NM(1839), SITE(45493))), f4740(TX(2657), (truthy(get(b_38250, NM(926), SITE(45498))) ? ({ Value t73961 = ({ const Value t73958 = element(get(b_38250, NM(926), SITE(45494)), 0.0); invoke(t73958, NM(1564), SITE(45495), nullptr, uint32_t(0)); }); add(t73961, ({ const Value t73959 = get(b_38250, NM(926), SITE(45496)); ({ const Value t73960[] = {Value(1.0)}; invoke(t73959, NM(211), SITE(45497), t73960, uint32_t(1)); }); })); }) : TX(2))), f4740(TX(2658), get(b_38250, NM(477), SITE(45499)))}; call(table10_38252, undefined, t73948, uint32_t(8)); })); }); add(t73975, ({ const Value t73963[] = {TX(2659), f4740(TX(2660), get(b_38250, NM(1840), SITE(45500))), f4740(TX(2661), get(b_38250, NM(1258), SITE(45501))), f4740(TX(2662), (truthy(({ const Value t73964 = get(b_38250, NM(1826), SITE(45504)); !truthy(t73964) ? t73964 : get(b_38250, NM(163), SITE(45505)); })) ? glue({get(b_38250, NM(1826), SITE(45502)), TX(2663), get(b_38250, NM(163), SITE(45503)), TX(2664)}) : TX(2))), f4740(TX(2665), (truthy(get(b_38250, NM(1642), SITE(45507))) ? glue({get(b_38250, NM(1642), SITE(45506)), TX(2666)}) : TX(2))), ({ Value t73968 = (truthy(get(b_38250, NM(1841), SITE(45508))) ? TX(2667) : TX(2668)); f4740(t73968, (truthy(get(b_38250, NM(1842), SITE(45512))) ? ({ Value t73967 = ({ const Value t73965 = G.U_21; ({ const Value t73966[] = {TX(2669), get(b_38250, NM(1842), SITE(45509))}; invoke(t73965, NM(77), SITE(45510), t73966, uint32_t(2)); }); }); add(t73967, f4742(get(b_38250, NM(1843), SITE(45511)))); }) : TX(2))); }), ({ Value t73972 = (truthy(get(b_38250, NM(1841), SITE(45513))) ? TX(2670) : TX(2671)); f4740(t73972, (truthy(get(b_38250, NM(1), SITE(45517))) ? ({ Value t73971 = ({ const Value t73969 = G.U_21; ({ const Value t73970[] = {TX(2672), get(b_38250, NM(1), SITE(45514))}; invoke(t73969, NM(77), SITE(45515), t73970, uint32_t(2)); }); }); add(t73971, f4742(get(b_38250, NM(1844), SITE(45516)))); }) : TX(2))); }), f4740(TX(2673), (truthy(get(b_38250, NM(1845), SITE(45521))) ? glue({({ const Value t73973[] = {get(b_38250, NM(1845), SITE(45518))}; call(G.th_4315, undefined, t73973, uint32_t(1)); }), TX(2674), (truthy(get(b_38250, NM(1846), SITE(45520))) ? glue({TX(2675), ({ const Value t73974[] = {get(b_38250, NM(1846), SITE(45519))}; call(G.th_4315, undefined, t73974, uint32_t(1)); })}) : TX(2))}) : TX(2)))}; call(table10_38252, undefined, t73963, uint32_t(8)); })); }); add(t73992, ({ const Value t73976[] = {TX(2676), f4740(TX(2677), get(b_38250, NM(1847), SITE(45522))), f4740(TX(2678), (truthy(get(b_38250, NM(1848), SITE(45527))) ? ({ Value t73980 = ({ const Value t73977 = element(get(b_38250, NM(1848), SITE(45523)), 0.0); invoke(t73977, NM(1564), SITE(45524), nullptr, uint32_t(0)); }); add(t73980, ({ const Value t73978 = get(b_38250, NM(1848), SITE(45525)); ({ const Value t73979[] = {Value(1.0)}; invoke(t73978, NM(211), SITE(45526), t73979, uint32_t(1)); }); })); }) : TX(2))), ({ Value t73983 = glue({TX(2679), (truthy(get(b_38250, NM(1849), SITE(45529))) ? add(TX(2680), get(b_38250, NM(1849), SITE(45528))) : TX(2))}); f4740(t73983, (truthy(get(b_38250, NM(1850), SITE(45532))) ? ({ const Value t73981 = G.U_21; ({ const Value t73982[] = {TX(2681), get(b_38250, NM(1850), SITE(45530))}; invoke(t73981, NM(77), SITE(45531), t73982, uint32_t(2)); }); }) : TX(2))); }), f4740(TX(2682), (truthy(get(b_38250, NM(1851), SITE(45536))) ? glue({({ const Value t73984 = G.U_21; ({ const Value t73985[] = {get(b_38250, NM(1851), SITE(45533))}; invoke(t73984, NM(167), SITE(45534), t73985, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(45535))}) : TX(2))), (truthy(sprint_38255) ? ({ Value t73988 = element(sprint_38255, 0.0); f4740(t73988, add(({ const Value t73986 = element(sprint_38255, 1.0); ({ const Value t73987[] = {Value(1.0)}; invoke(t73986, NM(174), SITE(45537), t73987, uint32_t(1)); }); }), TX(2683))); }) : TX(2)), (truthy(get(b_38250, NM(1852), SITE(45540))) ? f4740(TX(2684), add(({ const Value t73989 = get(b_38250, NM(1852), SITE(45538)); ({ const Value t73990[] = {Value(1.0)}; invoke(t73989, NM(174), SITE(45539), t73990, uint32_t(1)); }); }), TX(2683))) : TX(2)), (truthy(({ const Value t73991 = get(b_38250, NM(1852), SITE(45542)); !truthy(t73991) ? t73991 : get(b_38250, NM(1853), SITE(45543)); })) ? f4740(TX(2685), get(b_38250, NM(1853), SITE(45541))) : TX(2))}; call(table10_38252, undefined, t73976, uint32_t(8)); })); }); add(t73999, ({ const Value t73993[] = {TX(2686), f4740(TX(2687), (truthy(get(b_38250, NM(151), SITE(45545))) ? ({ const Value t73994[] = {get(b_38250, NM(151), SITE(45544))}; call(G.len_4316, undefined, t73994, uint32_t(1)); }) : TX(2))), f4740(TX(2688), (truthy(get(b_38250, NM(299), SITE(45547))) ? ({ const Value t73995[] = {get(b_38250, NM(299), SITE(45546))}; call(G.len_4316, undefined, t73995, uint32_t(1)); }) : TX(2))), f4740(TX(2689), (truthy(get(b_38250, NM(428), SITE(45549))) ? ({ const Value t73996[] = {get(b_38250, NM(428), SITE(45548))}; call(G.len_4316, undefined, t73996, uint32_t(1)); }) : TX(2))), f4740(TX(2690), (truthy(get(b_38250, NM(88), SITE(45551))) ? ({ const Value t73997[] = {get(b_38250, NM(88), SITE(45550))}; call(G.len_4316, undefined, t73997, uint32_t(1)); }) : TX(2))), ({ Value t73998 = (truthy(get(b_38250, NM(1854), SITE(45552))) ? TX(2691) : TX(2692)); f4740(t73998, get(b_38250, NM(1696), SITE(45553))); }), f4740(TX(2693), get(b_38250, NM(1854), SITE(45554)))}; call(table10_38252, undefined, t73993, uint32_t(7)); })); }); add(t74001, glue({TX(2694), (equal(i_38249, Value(1.0)) ? TX(2) : glue({TX(2695), (truthy(get(b_38250, NM(1841), SITE(45555))) ? TX(2696) : TX(2)), (truthy(({ const bool t74000 = less(i_38249, Value(0.0), 0); !t74000 ? Value(t74000) : get(b_38250, NM(1835), SITE(45556)); })) ? TX(2697) : TX(2698)), TX(2649)})), TX(2699)})); });
}
// function 151377
Value w4825(const Call& c) { (void)c;   const Value c2_38707 = c.fn->held_()[0];  Value g_38708 = c[0]; 
return Value(({ Value t74774 = get(g_38708, NM(930), SITE(46189)); !equal(t74774, get(c2_38707, NM(49), SITE(46190))); }));
}
// function 151472
Value w4845(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_38584 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_38765 = c.fn->held_()[1]; Box* cap4_38595 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value q2_38768 = c.fn->held_()[3]; Box* cond2_38586 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value off3_38770 = c.fn->held_()[5];  Value e_38775 = c[0]; 
return ({ const Value t74978[] = {(truthy(({ Value t74983; t74983 = ({ const Value t74984 = get(e_38775, NM(1095), SITE(46392)); if (t74984.none()) goto L74982; get(t74984, NM(270), SITE(46393)); }); L74982: t74983; })) ? TX(2852) : (truthy(({ Value t74980; t74980 = lengthOf(({ const Value t74981 = get(e_38775, NM(1095), SITE(46389)); if (t74981.none()) goto L74979; get(t74981, NM(860), SITE(46390)); }), SITE(46391)); L74979: t74980; })) ? TX(2853) : TX(2854))), listed({TX(2855), get(c2_38765, NM(49), SITE(46394)), get(e_38775, NM(49), SITE(46395))}), made(SHAPE(709), {Value((truthy(({ Value t74986; t74986 = ({ const Value t74987 = get(e_38775, NM(1095), SITE(46396)); if (t74987.none()) goto L74985; get(t74987, NM(270), SITE(46397)); }); L74985: t74986; })) ? G.GASKETS_4571 : 0.0)), Value((truthy(({ Value t74989; t74989 = ({ const Value t74990 = get(e_38775, NM(1095), SITE(46398)); if (t74990.none()) goto L74988; get(t74990, NM(270), SITE(46399)); }); L74988: t74989; })) ? 4.0 : 1.0)), Value(1.0), glue({({ const Value t74991[] = {get(q2_38768, NM(140), SITE(46400))}; call(cap4_38595->v, undefined, t74991, uint32_t(1)); }), TX(2680), (truthy(get(e_38775, NM(403), SITE(46402))) ? TX(2856) : ({ const Value t74992[] = {get(e_38775, NM(1917), SITE(46401))}; call(cond2_38586->v, undefined, t74992, uint32_t(1)); })), TX(2801)}), ({ const Value t74993 = off3_38770; truthy(t74993) ? t74993 : (truthy(get(c2_38765, NM(1961), SITE(46403))) ? TX(2857) : TX(2)); })})}; call(ch2_38584->v, undefined, t74978, uint32_t(3)); });
}
// knows 151056
Value f4857(Value s2_38813, Value k_38814, double v_38815) { if (missing(v_38815)) v_38815 = 1.0; 
(void)({ const double t75083 = v_38815; put(({ const Value t75082 = get(s2_38813, NM(1926), SITE(46532)); Value t75081 = get(t75082, NM(1877), SITE(46530)); if (!truthy(t75081)) { t75081 = Value(object()); set(t75082, NM(1877), t75081, SITE(46531)); } t75081; }), k_38814, Value(t75083)); t75083; });
return undefined;
}
// function 152765
Value w4976(const Call& c) { Globals& G = *now_; (void)c;     Value c2_39145 = c[0]; 
return ({ const Value t75885[] = {get(c2_39145, NM(110), SITE(47301))}; call(G.kitOf_94, undefined, t75885, uint32_t(1)); });
}
// function 153672
Value w5072(const Call& c) { (void)c;   const Value what_39491 = c.fn->held_()[0];  Value x_39504 = c[0]; 
return Value(!equal(get(x_39504, NM(181), SITE(48279)), what_39491));
}
// function 155322
Value w5144(const Call& c) { (void)c;     Value x_39785 = c[0]; 
return ({ const Value t78385 = regex(TX(3502), ""); ({ const Value t78386[] = {x_39785}; invoke(t78385, NM(210), SITE(49698), t78386, uint32_t(1)); }); });
}
// function 156573
Value w5243(const Call& c) { (void)c;     Value q2_40128 = c[0]; 
return listed({get(q2_40128, NM(49), SITE(50603)), q2_40128});
}
// function 156745
Value w5290(const Call& c) { (void)c;     Value p2_40241 = c[0]; 
(void)({ const Value t79743 = p2_40241; ({ const Value t79744[] = {TX(3871), TX(3872)}; invoke(t79743, NM(217), SITE(50758), t79744, uint32_t(2)); }); });
return undefined;
}
// function 157596
Value w5335(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_40424 = c.fn->held_()[0];  Value p2_40433 = c[0]; 
return ({ const Value t80127[] = {p2_40433, made(SHAPE(850), {get(G16_40424, NM(116), SITE(51041)), Value(1.0)})}; call(G.gearbox_1517, undefined, t80127, uint32_t(2)); });
}
// function 157603
Value w5339(const Call& c) { (void)c;   const Value c2_40435 = c.fn->held_()[0];  const Value t80141 = listOf(c[0]); Value t_40446 = element(t80141, 0.0); Value q2_40447 = element(t80141, 2.0); 
return listed({t_40446, ({ const Value t80142 = get(c2_40435, NM(1357), SITE(51052)); truthy(t80142) ? t80142 : get(c2_40435, NM(909), SITE(51053)); }), q2_40447});
}
// view 157652
Value w5356(const Call& c) { (void)c;   const Value G16_40478 = c.fn->held_()[0]; const Value a2_40489 = c.fn->held_()[1];  Value t_40505 = c[0]; 
return (less(t_40505, Value(8.7), 0) ? listed({add(get(G16_40478, NM(534), SITE(51101)), Value(0.35)), Value(0.85), Value(1.45)}) : ({ const Value t80243 = a2_40489; ({ const Value t80244[] = {t_40505}; invoke(t80243, NM(322), SITE(51102), t80244, uint32_t(1)); }); }));
}
// function 158204
Value w5402(const Call& c) { (void)c;   const Value z_40649 = c.fn->held_()[0]; const Value t_40643 = c.fn->held_()[1]; const Value d_40644 = c.fn->held_()[2];  Value p3_40655 = c[0]; 
(void)({ const Value t80695 = p3_40655; ({ const Value t80696[] = {TX(4061), Value(0.0), f5397(listed({Value(84.0), Value(64.0), Value(48.0)}), d_40644), Value(0.03)}; invoke(t80695, NM(217), SITE(51319), t80696, uint32_t(4)); }); });
if (!equal(z_40649, TX(4062))) {
for (Walk t80697(listed({listed({Value((-0.12)), Value(0.5), Value(0.13)}), listed({Value(0.02), Value(0.58), Value(0.15)}), listed({Value(0.14), Value(0.46), Value(0.12)}), listed({Value(0.0), Value(0.44), Value(0.13)})})); t80697.next();) { const Value t80698 = listOf(t80697.now()); Value a2_40656 = element(t80698, 0.0); Value b_40657 = element(t80698, 1.0); Value r_40658 = element(t80698, 2.0);
(void)({ const Value t80699 = p3_40655; ({ const Value t80700[] = {add(a2_40656, Value((0.005 * std::sin(num(add(t_40643, Value((num(b_40657) * 9.0)))))))), b_40657, r_40658, f5397((equal(z_40649, TX(4063)) ? listed({Value(226.0), Value(196.0), Value(200.0)}) : (equal(z_40649, TX(4060)) ? listed({Value(180.0), Value(120.0), Value(58.0)}) : listed({Value(84.0), Value(124.0), Value(66.0)}))), d_40644), Value(0.0)}; invoke(t80699, NM(112), SITE(51320), t80700, uint32_t(5)); }); });
}
}
if ((equal(z_40649, TX(4060)) || equal(z_40649, TX(4064)))) {
{ double n3_40659 = 0.0;
for (; (n3_40659 < 6.0); (n3_40659 = (n3_40659 + 1.0))) {
(void)({ const Value t80702 = p3_40655; ({ const Value t80703[] = {Value(((-0.16) + (n3_40659 * 0.06))), Value((0.44 + (Jmod((n3_40659 * 5.0), 4.0) * 0.045))), Value(0.014), f5397(listed({Value(190.0), Value(52.0), Value(38.0)}), d_40644), Value(0.0)}; invoke(t80702, NM(112), SITE(51321), t80703, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 158964
Value w5463(const Call& c) { (void)c;   const Value dim12_40819 = c.fn->held_()[0];  Value p2_40902 = c[0]; 
(void)({ const Value t81314 = p2_40902; ({ const Value t81315[] = {TX(4136), Value(0.17), Value(0.06), Value(0.2), ({ const Value t81316[] = {TX(4132)}; call(dim12_40819, undefined, t81316, uint32_t(1)); })}; invoke(t81314, NM(122), SITE(51666), t81315, uint32_t(5)); }); });
return undefined;
}
// function 159719
Value w5512(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_40978 = c.fn->held_()[0];  Value p2_41045 = c[0]; 
return ({ const Value t81909[] = {p2_41045, made(SHAPE(280), {Value((truthy(get(get(H6_40978, NM(35), SITE(51969)), NM(2221), SITE(51970))) ? 2.0 : (truthy(get(get(H6_40978, NM(35), SITE(51967)), NM(1785), SITE(51968))) ? 1.0 : 0.0)))})}; call(G.overall_5065, undefined, t81909, uint32_t(2)); });
}
// function 160851
Value w5588(const Call& c) { (void)c;   const Value t_41233 = c.fn->held_()[0]; const Value X_41227 = c.fn->held_()[1]; const Value u_41234 = c.fn->held_()[2];  Value p_41238 = c[0]; 
if (less(t_41233, Value(13.1), 1)) {
(void)({ const Value t82504 = p_41238; ({ const Value t82505[] = {add(X_41227, Value(1.65)), Value(0.0), Value(function(w5589, "", 1, {}, 2))}; invoke(t82504, NM(431), SITE(52259), t82505, uint32_t(3)); }); });
} else {
(void)({ const Value t82506 = p_41238; ({ const Value t82507[] = {X_41227, Value(0.02), Value(function(w5590, "", 1, {u_41234, t_41233}, 2))}; invoke(t82506, NM(431), SITE(52260), t82507, uint32_t(3)); }); });
}
return undefined;
}
// view 160911
Value w5602(const Call& c) { Globals& G = *now_; (void)c;   const double t1_41259 = num(c.fn->held_()[0]); const Value P14_41257 = c.fn->held_()[1];  Value t_41271 = c[0]; 
return (less(t_41271, Value(t1_41259), 0) ? listed({({ const Value t82604[] = {Value((num(get(P14_41257, NM(128), SITE(52314))) - 1.4)), Value((num(get(P14_41257, NM(128), SITE(52315))) - 0.3)), ({ const Value t82605[] = {t_41271, Value(2.0), Value(t1_41259)}; call(G.S19_5088, undefined, t82605, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82604, uint32_t(3)); }), Value(1.15), Value(1.42)}) : listed({Value((num(get(P14_41257, NM(128), SITE(52316))) - 0.2)), Value(1.15), Value(1.35)}));
}
// leaves3 161123
Value f5654(Value c2_41439, Value d_41440) { 
const Value t82844 = c2_41439; needObject(t82844); Value P14_41441 = get(t82844, NM(633), SITE(52502)); Value G16_41442 = get(t82844, NM(425), SITE(52503)); Value X_41443 = add(get(G16_41442, NM(532), SITE(52504)), Value(0.42)); double t0_41444 = 5.0; double t1_41445 = 5.55; double len2_41446 = 15.0; double x02_41447 = (num(get(G16_41442, NM(534), SITE(52505))) - 0.3); double mid5_41448 = (num(add(add(Value((num(get(G16_41442, NM(534), SITE(52506))) - 1.2)), X_41443), Value(1.1))) / 2.0);
return made(SHAPE(894), {Value(len2_41446), listed({Value(4.2), Value(8.4)}), listed({Value(0.7)}), Value((len2_41446 - 0.1)), Value(function(w5655, "view", 1, {Value(mid5_41448), G16_41442}, 2)), listed({listed({Value(1.4), TX(2776), TX(4401)}), listed({Value(9.4), TX(2776), TX(4402)})}), listed({listed({Value(0.8), TX(4403), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4403), Value(0.0), Value(0.3)}), listed({Value((t0_41444 - 0.5)), TX(4404), Value(4.0), Value(0.4), Value((t0_41444 - 0.2))}), listed({Value(t0_41444), TX(1406), Value(5.0), Value(0.3)}), listed({Value(t1_41445), TX(4405), Value(4.0), Value(0.7)}), listed({Value((t1_41445 + 0.02)), TX(3937), Value(2.0), Value(0.7)})}), Value(function(w5656, "at", 1, {Value(t0_41444), Value(t1_41445), X_41443, d_41440, G16_41442, Value(x02_41447)}, 0))});
}
Value w5654(const Call& c) { (void)c;  return Value(f5654(c[0], c[1])); }
// function 161786
Value w5819(const Call& c) { (void)c;   const Value t_42040 = c.fn->held_()[0];  Value q2_42047 = c[0]; 
return Value((less(t_42040, q2_42047, 0) ? 0.0 : std::exp(((-(num(t_42040) - num(q2_42047))) * 14.0))));
}
// function 161788
Value w5820(const Call& c) { Globals& G = *now_; (void)c;     Value p2_42048 = c[0]; 
return ({ const Value t83948[] = {p2_42048}; call(G.silencer_1520, undefined, t83948, uint32_t(1)); });
}
// at 161835
Value w5831(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42075 = c.fn->held_()[0]; const double mx_42078 = num(c.fn->held_()[1]); const double wx_42079 = num(c.fn->held_()[2]); const double wy_42080 = num(c.fn->held_()[3]); const bool cage_42081 = truthy(c.fn->held_()[4]);  Value t_42082 = c[0]; 
Value arc2_42083 = ({ const Value t84012 = ({ const Value t84010[] = {t_42082, Value(0.5), Value(1.5)}; call(G.on8_5147, undefined, t84010, uint32_t(3)); }); truthy(t84012) ? t84012 : ({ const Value t84011[] = {t_42082, Value(1.8), Value(3.0)}; call(G.on8_5147, undefined, t84011, uint32_t(3)); }); }); double f3_42084 = (truthy(arc2_42083) ? (0.55 + (0.45 * std::fabs(({ double t84013 = std::sin((num(t_42082) * 91.0)); (t84013 * std::sin(((num(t_42082) * 57.0) + 1.0))); })))) : 0.0); Value m3_42085 = ({ Value t84014 = get(c2_42075, NM(909), SITE(53235)); Value t84015 = listed({listed({Value(0.0), Value(mx_42078), TX(2139), made(SHAPE(981), {TX(4519), Value(1.0)})}), listed({Value(3.2), Value(mx_42078), TX(2139), made(SHAPE(104), {TX(3932)})}), listed({Value(4.1), Value(mx_42078), TX(3934)})}); f5322(t_42082, t84014, t84015, made(SHAPE(183), {Value(1.0)})); });
if (less(t_42082, Value(3.2), 0)) {
(void)f5323(m3_42085, Value((wx_42079 - 0.16)), Value(((wy_42080 + 0.02) + (0.012 * std::sin((num(t_42082) * 21.0))))), undefined);
} else {
(void)f5323(m3_42085, Value((wx_42079 - 0.14)), Value(((wy_42080 + 0.03) + (0.04 * num(({ const Value t84016[] = {Value(Jmin(num(t_42082), 4.1)), Value(3.27)}; call(G.swing2_4923, undefined, t84016, uint32_t(2)); }))))), undefined);
}
return made(SHAPE(982), {made(SHAPE(983), {Value(1.0), ({ const Value t84017[] = {Value((num(t_42082) / 3.0))}; call(G.clamp40_5143, undefined, t84017, uint32_t(1)); }), Value(cage_42081), Value(f3_42084)}), listed({m3_42085}), made(SHAPE(984), {Value(wx_42079), Value(wy_42080), Value(f3_42084)}), Value(function(w5832, "fx", 3, {arc2_42083, Value(wx_42079), Value(wy_42080), t_42082}, 2))});
}
// at14 164245
Value f5888(Value l_42354, Value y_42355) { Globals& G = *now_; 
Value s2_42356 = ({ const Value t84486 = ({ Arr* t84485 = array(1); spread(t84485, l_42354); Value{t84485}; }); ({ const Value t84487[] = {Value(function(w5889, "", 2, {}, 2))}; invoke(t84486, NM(67), SITE(53566), t84487, uint32_t(1)); }); });
{ double n3_42359 = 1.0;
for (; ({ double t84489 = n3_42359; less(Value(t84489), lengthOf(s2_42356, SITE(53567)), 0); }); (n3_42359 = (n3_42359 + 1.0))) {
if (less(element(element(s2_42356, n3_42359), 1.0), y_42355, 3)) {
return ({ const Value t84490[] = {element(element(s2_42356, (n3_42359 - 1.0)), 0.0), element(element(s2_42356, n3_42359), 0.0), Value(({ double t84493 = (num(y_42355) - num(element(element(s2_42356, (n3_42359 - 1.0)), 1.0))); (t84493 / ({ const double t84492 = ({ Value t84491 = element(element(s2_42356, n3_42359), 1.0); (num(t84491) - num(element(element(s2_42356, (n3_42359 - 1.0)), 1.0))); }); truthy(t84492) ? t84492 : 1.0; })); }))}; call(G.mix30_5229, undefined, t84490, uint32_t(3)); });
}
} }
return element(({ const Value t84494 = s2_42356; ({ const Value t84495[] = {Value((-1.0))}; invoke(t84494, NM(53), SITE(53568), t84495, uint32_t(1)); }); }), 0.0);
}
// function 164249
Value w5891(const Call& c) { (void)c;     Value q2_42361 = c[0]; 
return element(q2_42361, 1.0);
}
// function 164436
Value w5902(const Call& c) { Globals& G = *now_; (void)c;   const Value x_42427 = c.fn->held_()[0]; const Value what_42425 = c.fn->held_()[1];  Value p_42430 = c[0]; 
return ({ const Value t84627[] = {p_42430, x_42427, Value(1.13), what_42425}; call(G.over20_5250, undefined, t84627, uint32_t(4)); });
}
// send 175625
Value w6093(const Call& c) { Globals& G = *now_; (void)c;     Value k_43164 = c[0]; Value v_43165 = c[1]; 
return ({ const Value t87355 = G.host3_5565; ({ const Value t87356[] = {TX(2732), made(SHAPE(1052), {k_43164, v_43165})}; invoke(t87355, NM(2318), SITE(56460), t87356, uint32_t(2)); }); });
}
// getItem 13
Value w6107(const Call& c) { (void)c;      
return null;
}
// evened 425
Value w6155(const Call& c) { (void)c;     Box* l_43281 = box(c[0]); 
{ double n3_43282 = 0.0;
for (; (n3_43282 < 2.0); (n3_43282 = (n3_43282 + 1.0))) {
{
Value a2_43283 = l_43281->v;
(void)(l_43281->v = Value(array()));
(void)({ const Value t87757 = a2_43283; ({ const Value t87758[] = {Value(function(w6156, "", 2, {a2_43283, Value(reinterpret_cast<uint64_t>(l_43281), 0)}, 2))}; invoke(t87757, NM(21), SITE(56889), t87758, uint32_t(1)); }); });
}
} }
return l_43281->v;
}
// a2 453
double f6160(Value hz_43304, double dt_43298) { 
return (1.0 - std::exp((((-6.2832) * num(hz_43304)) * dt_43298)));
}
// setCar 852
Value w6221(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_43545 = c[0]; 
(void)({ const Value t88301 = car3_43545; set(self, NM(930), t88301, SITE(57380)); t88301; });
(void)({ const Value t88309 = listed({listed({TX(5103), TX(5106), Value((num(get(car3_43545, NM(1845), SITE(57381))) * 1.1)), get(G.C_30, NM(857), SITE(57382)), Value(0.0), Value(1.0), TX(5084)}), listed({TX(5104), TX(5107), get(car3_43545, NM(2311), SITE(57383)), get(G.C_30, NM(899), SITE(57384)), Value(0.0), get(G.U_21, NM(135), SITE(57385)), get(G.U_21, NM(115), SITE(57386))}), listed({TX(5105), TX(4952), Value(1.0), get(G.C_30, NM(1866), SITE(57387)), Value(0.0), Value(100.0), TX(4815)}), listed({TX(4892), TX(5108), Value(1.0), get(G.C_30, NM(535), SITE(57388)), Value(0.0), Value(100.0), TX(4815)}), (equal(get(car3_43545, NM(2021), SITE(57404)), TX(3028)) ? (truthy(get(car3_43545, NM(1442), SITE(57395))) ? listed({TX(5042), TX(2671), get(car3_43545, NM(2308), SITE(57389)), get(G.C_30, NM(1914), SITE(57390)), Value(0.0), element(get(get(G.U_21, NM(554), SITE(57391)), NM(2433), SITE(57392)), 0.0), ({ const Value t88302 = G.U_21; ({ const Value t88303[] = {TX(2672)}; invoke(t88302, NM(64), SITE(57393), t88303, uint32_t(1)); }); })}) : listed({TX(1356), TX(5109), Value(1.6), get(G.C_30, NM(1914), SITE(57394)), Value((-1.6)), Value(1.0), TX(1356)})) : listed({TX(4902), TX(5058), Value((num(get(car3_43545, NM(1914), SITE(57396))) * 1.8)), get(G.C_30, NM(1914), SITE(57397)), Value(0.0), element(get(get(G.U_21, NM(554), SITE(57398)), NM(1914), SITE(57399)), 0.0), ({ const Value t88304 = G.U_21; ({ const Value t88305[] = {TX(4902)}; invoke(t88304, NM(64), SITE(57400), t88305, uint32_t(1)); }); }), ({ const Value t88306 = element(get(get(G.U_21, NM(554), SITE(57401)), NM(1914), SITE(57402)), 2.0); truthy(t88306) ? t88306 : Value(0.0); }), ({ const Value t88307 = G.U_21; ({ const Value t88308[] = {TX(4902), Value(2.0)}; invoke(t88307, NM(2437), SITE(57403), t88308, uint32_t(2)); }); })}))}); set(self, NM(401), t88309, SITE(57405)); t88309; });
(void)({ const Value t88310 = self; invoke(t88310, NM(178), SITE(57406), nullptr, uint32_t(0)); });
(void)({ const bool t88311 = true; set(get(self, NM(77), SITE(57407)), NM(2361), Value(t88311), SITE(57408)); t88311; });
return undefined;
}
// constructor 906
Value w6227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_43583 = c[0]; 
(void)({ const Value t88374 = ({ const Value t88373[] = {el2_43583}; construct(G.Surface_48, t88373, uint32_t(1)); }); set(self, NM(77), t88374, SITE(57454)); t88374; });
(void)({ const double t88375 = 60.0; set(self, NM(13), Value(t88375), SITE(57455)); t88375; });
(void)({ const Value t88376 = construct(G.Calm_51, nullptr, uint32_t(0)); set(self, NM(760), t88376, SITE(57456)); t88376; });
return self;
}
// function 2393
Value w6364(const Call& c) { (void)c;   const Value p_44454 = c.fn->held_()[0]; const Value l_44460 = c.fn->held_()[1]; const Value m3_44461 = c.fn->held_()[2];  const Value t90567 = listOf(c[0]); Value c2_44466 = element(t90567, 0.0); Value on13_44467 = element(t90567, 1.0); Value i_44468 = c[1]; 
return ({ const Value t90568 = p_44454; ({ const Value t90569[] = {Value(({ double t90570 = (num(l_44460) - 15.0); (t90570 + (num(i_44468) * 15.0)); })), Value((num(m3_44461) - 28.0)), Value(4.8), (truthy(on13_44467) ? c2_44466 : TX(210))}; invoke(t90568, NM(231), SITE(58810), t90569, uint32_t(4)); }); });
}
// max 3112
Value w6432(const Call& c) { (void)c;     Value r_44941 = c[0]; 
return Value((std::ceil(((num(r_44941) * 1.2) / 1000.0)) * 1000.0));
}
// text 3915
Value w6460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_45083 = c[0]; Value px3_45084 = c[1]; Value py2_45085 = c[2]; Value size2_45086 = c[3]; Value color_45087 = c[4]; Value t91918 = c[5]; if (t91918.undef()) t91918 = Value(object()); Value o_45088 = t91918; 
if (truthy(({ const Value t91919 = self; ({ const Value t91920[] = {px3_45084, py2_45085}; invoke(t91919, NM(928), SITE(59583), t91920, uint32_t(2)); }); }))) {
return undefined;
}
if (truthy(({ const Value t91921 = get(o_45088, NM(2518), SITE(59584)); !truthy(t91921) ? t91921 : Value(less(get(self, NM(135), SITE(59585)), Value(0.68), 0)); }))) {
return undefined;
}
if (truthy(get(self, NM(517), SITE(59586)))) {
(void)({ const Value t91922 = self; ({ const Value t91923[] = {s2_45083, px3_45084, py2_45085}; invoke(t91922, NM(1969), SITE(59587), t91923, uint32_t(3)); }); });
}
Value x_45089 = get(self, NM(7), SITE(59588)); double q2_45090 = ({ Value t91925 = ({ const Value t91924 = get(o_45088, NM(287), SITE(59589)); truthy(t91924) ? t91924 : Value((truthy(get(o_45088, NM(2518), SITE(59590))) ? 8.6 : 9.6)); }); Jmax(num(t91925), (num(size2_45086) * num(get(self, NM(135), SITE(59591))))); }); double f3_45091 = (1.0 / num(get(self, NM(135), SITE(59592))));
(void)({ const Value t91926 = x_45089; invoke(t91926, NM(31), SITE(59593), nullptr, uint32_t(0)); });
(void)({ const Value t91927 = x_45089; ({ const Value t91928[] = {px3_45084, add(py2_45085, Value((truthy(get(o_45088, NM(2518), SITE(59594))) ? (0.16 * ((q2_45090 * f3_45091) - num(size2_45086))) : 0.0)))}; invoke(t91927, NM(180), SITE(59595), t91928, uint32_t(2)); }); });
if (truthy(get(o_45088, NM(636), SITE(59596)))) {
(void)({ const Value t91929 = x_45089; ({ const Value t91930[] = {get(o_45088, NM(636), SITE(59597))}; invoke(t91929, NM(556), SITE(59598), t91930, uint32_t(1)); }); });
}
(void)({ const Value t91934 = glue({(truthy(get(o_45088, NM(110), SITE(59599))) ? TX(5763) : TX(2)), ({ const Value t91931 = get(o_45088, NM(4), SITE(59600)); truthy(t91931) ? t91931 : Value(600.0); }), TX(197), Value(q2_45090), TX(5764), ({ Value t91933 = G.FN_101; element(t91933, ({ const Value t91932 = get(o_45088, NM(181), SITE(59601)); truthy(t91932) ? t91932 : TX(3035); })); })}); set(x_45089, NM(24), t91934, SITE(59602)); t91934; });
Value sx_45092 = ({ const Value t91935 = get(o_45088, NM(191), SITE(59603)); truthy(t91935) ? t91935 : Value(1.0); });
if (truthy(get(o_45088, NM(2461), SITE(59604)))) {
(void)(sx_45092 = Value(({ Value t91940 = sx_45092; (num(t91940) * Jmin(1.0, ({ Value t91939 = get(o_45088, NM(2461), SITE(59605)); (num(t91939) / ({ double t91938 = (num(get(({ const Value t91936 = x_45089; ({ const Value t91937[] = {s2_45083}; invoke(t91936, NM(26), SITE(59606), t91937, uint32_t(1)); }); }), NM(27), SITE(59607))) * f3_45091); (t91938 * num(sx_45092)); })); }))); })));
}
(void)({ const Value t91941 = x_45089; ({ const Value t91942[] = {Value((f3_45091 * num(sx_45092))), Value(f3_45091)}; invoke(t91941, NM(155), SITE(59608), t91942, uint32_t(2)); }); });
(void)({ const Value t91943 = color_45087; set(x_45089, NM(25), t91943, SITE(59609)); t91943; });
(void)({ const Value t91945 = ({ const Value t91944 = get(o_45088, NM(272), SITE(59610)); truthy(t91944) ? t91944 : TX(11); }); set(x_45089, NM(28), t91945, SITE(59611)); t91945; });
(void)({ const Value t91947 = ({ const Value t91946 = get(o_45088, NM(88), SITE(59612)); truthy(t91946) ? t91946 : TX(2426); }); set(x_45089, NM(1739), t91947, SITE(59613)); t91947; });
(void)({ const Value t91948 = x_45089; ({ const Value t91949[] = {s2_45083, Value(0.0), Value(0.0)}; invoke(t91948, NM(29), SITE(59614), t91949, uint32_t(3)); }); });
(void)({ const Value t91950 = x_45089; invoke(t91950, NM(38), SITE(59615), nullptr, uint32_t(0)); });
return undefined;
}
// function 4085
Value w6474(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_45216 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_45217 = c.fn->held_()[1]; const Value py2_45218 = c.fn->held_()[2]; const Value h4_45219 = c.fn->held_()[3]; const Value on13_45220 = c.fn->held_()[4]; const Value o_45222 = c.fn->held_()[5];   
return ({ const Value t92175 = self; ({ const Value t92176[] = {s2_45216->v, px3_45217, py2_45218, h4_45219, on13_45220, null, o_45222}; invoke(t92175, NM(823), SITE(59755), t92176, uint32_t(7)); }); });
}
// rect 4442
Value w6522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value l_45500 = c[0]; Value t_45501 = c[1]; Value w_45502 = c[2]; Value h4_45503 = c[3]; Value c2_45504 = c[4]; 
if (truthy(({ const Value t92639 = get(self, NM(32), SITE(60076)); !truthy(t92639) ? t92639 : ({ const Value t92637 = self; ({ const Value t92638[] = {add(l_45500, Value((num(w_45502) / 2.0))), add(t_45501, Value((num(h4_45503) / 2.0)))}; invoke(t92637, NM(479), SITE(60077), t92638, uint32_t(2)); }); }); }))) {
(void)({ const Value t92640[] = {l_45500, t_45501, w_45502, h4_45503, c2_45504}; call(superGet(HOMECLASS, NM(214), false, self), self, t92640, uint32_t(5)); });
} else {
if (truthy(({ const bool t92646 = equal(Value(kindOf(c2_45504)), TX(100)); !t92646 ? Value(t92646) : ({ const Value t92645 = ({ const Value t92641 = self; ({ const Value t92642[] = {c2_45504}; invoke(t92641, NM(1621), SITE(60078), t92642, uint32_t(1)); }); }); truthy(t92645) ? t92645 : Value((less(get(({ const Value t92643[] = {c2_45504}; call(G.hue_111, undefined, t92643, uint32_t(1)); }), NM(77), SITE(60079)), Value(0.5), 1) && less(get(({ const Value t92644[] = {c2_45504}; call(G.hue_111, undefined, t92644, uint32_t(1)); }), NM(183), SITE(60080)), Value(0.3), 1))); }); }))) {
(void)({ const Value t92647[] = {l_45500, t_45501, w_45502, h4_45503, c2_45504}; call(superGet(HOMECLASS, NM(214), false, self), self, t92647, uint32_t(5)); });
}
}
return undefined;
}
// live 5279
Value w6595(const Call& c) { Globals& G = *now_; (void)c;     Value p_45856 = c[0]; Value S37_45857 = c[1]; Value D9_45858 = c[2]; Value v_45859 = c[3]; 
(void)({ const Value t93941 = p_45856; ({ const Value t93942[] = {get(v_45859, NM(35), SITE(60889)), Value((-19.0)), Value(62.5), Value(14.0), ({ const Value t93943 = v_45859; ({ const Value t93944[] = {TX(6026), TX(6036)}; invoke(t93943, NM(239), SITE(60890), t93944, uint32_t(2)); }); }), ({ Obj* t93945 = object(2); copyInto(t93945, G.AIR2_133); t93945->put(NM(2461), Value(15.0)); Value{t93945}; })}; invoke(t93941, NM(2508), SITE(60891), t93942, uint32_t(6)); }); });
(void)({ const Value t93946 = p_45856; ({ const Value t93947[] = {get(v_45859, NM(899), SITE(60892)), Value(10.0), Value(58.6), Value(11.0), TX(6026), ({ Obj* t93948 = object(2); copyInto(t93948, G.AIR2_133); t93948->put(NM(2461), Value(34.0)); Value{t93948}; })}; invoke(t93946, NM(2508), SITE(60893), t93947, uint32_t(6)); }); });
(void)({ const Value t93949 = p_45856; ({ const Value t93950[] = {get(v_45859, NM(2517), SITE(60894)), Value(10.0), Value(69.4), Value(5.6), TX(6027), made(SHAPE(1117), {Value(1.0), Value(34.0)})}; invoke(t93949, NM(37), SITE(60895), t93950, uint32_t(6)); }); });
(void)({ const Value t93951 = p_45856; ({ const Value t93952[] = {Value(0.0), Value(0.0), ({ const Value t93953 = p_45856; ({ const Value t93954[] = {S37_45857, get(v_45859, NM(0), SITE(60896))}; invoke(t93953, NM(1385), SITE(60897), t93954, uint32_t(2)); }); }), TX(5253), Value(72.0), Value(7.0), TX(6037), Value(15.0)}; invoke(t93951, NM(552), SITE(60898), t93952, uint32_t(8)); }); });
(void)({ const Value t93955 = p_45856; ({ const Value t93956[] = {Value(0.0), Value(0.0), Value(7.0), TX(6038)}; invoke(t93955, NM(231), SITE(60899), t93956, uint32_t(4)); }); });
(void)({ const Value t93957 = p_45856; ({ const Value t93958[] = {Value(0.0), Value(0.0), Value(7.0), Value(1.0), TX(6039)}; invoke(t93957, NM(47), SITE(60900), t93958, uint32_t(5)); }); });
return undefined;
}
// back 5707
Value w6628(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46047 = c[0]; Value S37_46048 = c[1]; 
(void)({ const Value t94537 = p_46047; ({ const Value t94538[] = {row({-150.0, 4.0, -30.0, -99.0, 146.0, -99.0, 150.0, -30.0, 34.0, 99.0, -146.0, 99.0}), Value(9.0), TX(5254), TX(5523), Value(1.4)}; invoke(t94537, NM(278), SITE(61265), t94538, uint32_t(5)); }); });
(void)({ const Value t94539 = p_46047; ({ const Value t94540[] = {row({-141.0, 9.0, -27.0, -90.0, 137.0, -90.0, 141.0, -33.0, 30.0, 90.0, -137.0, 90.0}), Value(6.0), TX(6145), TX(3825)}; invoke(t94539, NM(278), SITE(61266), t94540, uint32_t(4)); }); });
(void)({ const Value t94541[] = {Value(34.0), Value(function(w6629, "", 2, {p_46047, S37_46048, self}, 2))}; call(G.rowOf_137, undefined, t94541, uint32_t(2)); });
(void)({ const Value t94542[] = {Value(20.0), Value(function(w6630, "", 2, {p_46047, self}, 2))}; call(G.rowOf_137, undefined, t94542, uint32_t(2)); });
double n3_46049 = ({ Value t94543 = get(S37_46048, NM(288), SITE(61267)); (num(t94543) / num(get(S37_46048, NM(2534), SITE(61268)))); });
Value e_46050 = ({ const Value t94544 = p_46047; ({ const Value t94545[] = {S37_46048, Value((206.0 / n3_46049)), Value(10.0)}; invoke(t94544, NM(304), SITE(61269), t94545, uint32_t(3)); }); });
{ Value i_46055 = Value(0.0);
for (; less(i_46055, Value(n3_46049), 2); (void)(i_46055 = add(i_46055, e_46050))) {
{
double f3_46056 = (num(i_46055) / n3_46049); bool r_46057 = ({ double t94548 = ({ Value t94547 = i_46055; (num(t94547) * num(get(S37_46048, NM(2534), SITE(61270)))); }); less(Value(t94548), get(S37_46048, NM(1097), SITE(61271)), 3); });
(void)({ const Value t94549 = p_46047; ({ const Value t94550[] = {Value(({ double t94552 = ({ Value t94551 = i_46055; (num(t94551) * num(get(S37_46048, NM(2534), SITE(61272)))); }); (t94552 / num(get(S37_46048, NM(2511), SITE(61273)))); })), Value((num(({ const Value t94553 = self; ({ const Value t94554[] = {Value(f3_46056)}; invoke(t94553, NM(83), SITE(61274), t94554, uint32_t(1)); }); })) - 6.0)), Value((num(({ const Value t94555 = self; ({ const Value t94556[] = {Value(f3_46056)}; invoke(t94555, NM(241), SITE(61275), t94556, uint32_t(1)); }); })) - 36.0)), Value(Jmin(12.0, (105.0 / n3_46049))), (r_46057 ? TX(5295) : TX(6146)), ({ Obj* t94557 = object(2); copyInto(t94557, G.SQUARE_131); t94557->put(NM(2485), Value(0.2)); Value{t94557}; })}; invoke(t94549, NM(2508), SITE(61276), t94550, uint32_t(6)); }); });
}
} }
(void)({ const Value t94558 = p_46047; ({ const Value t94559[] = {add(TX(5242), get(S37_46048, NM(2511), SITE(61277))), Value((-88.0)), Value(78.0), Value(7.6), TX(6147)}; invoke(t94558, NM(596), SITE(61278), t94559, uint32_t(5)); }); });
return undefined;
}
// pos 6317
Value w6706(const Call& c) { (void)c; Value self = c.self;    Value S37_46348 = c[0]; Value r_46349 = c[1]; Value now4_46350 = c[2]; 
const Value t95433 = listOf(({ const Value t95431 = self; ({ const Value t95432[] = {S37_46348, r_46349, now4_46350}; invoke(t95431, NM(633), SITE(61871), t95432, uint32_t(3)); }); })); Value a2_46351 = element(t95433, 0.0); Value x_46352 = element(t95433, 1.0);
return ((std::fabs(num(a2_46351)) > 0.95) ? null : listed({x_46352, Value((-34.0)), Value(0.0), Value((-1.0))}));
}
// of3 7424
Value f6820(Value l2_46884, Value D9_46878) { 
return listed({({ const Value t96578 = global(NM(14), SITE(62963)); ({ Arr* t96579 = array(2); t96579->push(Value(({ Value t96580 = get(D9_46878, NM(7), SITE(62964)); (num(t96580) - num(get(D9_46878, NM(126), SITE(62965)))); }))); spread(t96579, ({ const Value t96581 = l2_46884; ({ const Value t96582[] = {Value(function(w6821, "", 1, {}, 2))}; invoke(t96581, NM(16), SITE(62966), t96582, uint32_t(1)); }); })); const Value t96579r = invoke(t96578, NM(287), SITE(62967), t96579->a, uint32_t(t96579->n)); keep(t96579); t96579r; }); }), ({ const Value t96583 = global(NM(14), SITE(62968)); ({ Arr* t96584 = array(2); t96584->push(({ Value t96585 = get(D9_46878, NM(7), SITE(62969)); add(t96585, get(D9_46878, NM(126), SITE(62970))); })); spread(t96584, ({ const Value t96586 = l2_46884; ({ const Value t96587[] = {Value(function(w6822, "", 1, {}, 2))}; invoke(t96586, NM(16), SITE(62971), t96587, uint32_t(1)); }); })); const Value t96584r = invoke(t96583, NM(288), SITE(62972), t96584->a, uint32_t(t96584->n)); keep(t96584); t96584r; }); })});
}
// function 7456
Value w6832(const Call& c) { (void)c;     Value c3_46925 = c[0]; 
return ({ const bool t96648 = equal(get(c3_46925, NM(135), SITE(63059)), TX(6388)); !t96648 ? Value(t96648) : get(c3_46925, NM(1962), SITE(63060)); });
}
// function 7685
Value w6859(const Call& c) { (void)c;   const Value a2_47034 = c.fn->held_()[0]; const Value b_47035 = c.fn->held_()[1]; const Value f3_47036 = c.fn->held_()[2];  Value c2_47037 = c[0]; Value i_47038 = c[1]; 
Value p_47039 = element(a2_47034, i_47038); Value q2_47040 = ({ Value t96962; t96962 = ({ const Value t96963 = b_47035; if (t96963.none()) goto L96961; element(t96963, i_47038); }); L96961: t96962; });
if (!truthy(p_47039)) {
return undefined;
}
Value l_47041 = (((!truthy(q2_47040) || ({ Value t96966 = lengthOf(q2_47040, SITE(63352)); !equal(t96966, lengthOf(p_47039, SITE(63353))); })) || less(f3_47036, Value(0.004), 2)) ? p_47039 : ({ const Value t96964 = p_47039; ({ const Value t96965[] = {Value(function(w6860, "", 2, {q2_47040, f3_47036}, 2))}; invoke(t96964, NM(16), SITE(63351), t96965, uint32_t(1)); }); }));
Box* n3_47042 = box(Value(0.0));
if (truthy(get(c2_47037, NM(1183), SITE(63354)))) {
(void)({ const Value t96969 = ({ const Value t96967 = get(c2_47037, NM(1183), SITE(63355)); ({ const Value t96968[] = {Value(function(w6861, "", 0, {l_47041, Value(reinterpret_cast<uint64_t>(n3_47042), 0)}, 2))}; invoke(t96967, NM(16), SITE(63356), t96968, uint32_t(1)); }); }); set(c2_47037, NM(1183), t96969, SITE(63357)); t96969; });
}
Value col_47043 = element(l_47041, ({ const double t96970 = num(n3_47042->v); n3_47042->v = Value((t96970 + 1.0)); t96970; })); Value win3_47044 = element(l_47041, ({ const double t96971 = num(n3_47042->v); n3_47042->v = Value((t96971 + 1.0)); t96971; }));
if (truthy(get(c2_47037, NM(173), SITE(63358)))) {
(void)({ const Value t96972 = col_47043; set(c2_47037, NM(173), t96972, SITE(63359)); t96972; });
}
if (truthy(({ Value t96974; t96974 = ({ const Value t96975 = get(c2_47037, NM(269), SITE(63360)); if (t96975.none()) goto L96973; get(t96975, NM(173), SITE(63361)); }); L96973: t96974; }))) {
(void)({ const Value t96976 = win3_47044; set(get(c2_47037, NM(269), SITE(63362)), NM(173), t96976, SITE(63363)); t96976; });
}
if (truthy(({ Value t96978; t96978 = ({ const Value t96979 = get(c2_47037, NM(2562), SITE(63364)); if (t96979.none()) goto L96977; get(t96979, NM(173), SITE(63365)); }); L96977: t96978; }))) {
(void)({ Value t96983 = get(c2_47037, NM(2562), SITE(63369)); ({ const Value t96982 = ({ const Value t96980 = get(get(c2_47037, NM(2562), SITE(63366)), NM(173), SITE(63367)); ({ const Value t96981[] = {Value(function(w6862, "", 0, {l_47041, Value(reinterpret_cast<uint64_t>(n3_47042), 0)}, 2))}; invoke(t96980, NM(16), SITE(63368), t96981, uint32_t(1)); }); }); set(t96983, NM(173), t96982, SITE(63370)); t96982; }); });
}
return undefined;
}
// function 8079
Value w6906(const Call& c) { (void)c;     Value r_47291 = c[0]; 
return ({ const Value t97636 = r_47291; invoke(t97636, NM(1216), SITE(64011), nullptr, uint32_t(0)); });
}
// mix3 8444
Value w6958(const Call& c) { (void)c;     Value a2_47454 = c[0]; Value b_47455 = c[1]; Value t_47456 = c[2]; 
return add(a2_47454, Value(((num(b_47455) - num(a2_47454)) * num(t_47456))));
}
// place 8662
Value w6985(const Call& c) { (void)c;     Value g_47536 = c[0]; 
double a2_47537 = (num(g_47536) * num(g_47536));
return Value((((0.21 * Jsign(num(g_47536))) * a2_47537) / (a2_47537 + 1.35)));
}
// function 9165
Value w7018(const Call& c) { (void)c;   const Value q2_47914 = c.fn->held_()[0]; const double k_47913 = num(c.fn->held_()[1]);  Value v_47915 = c[0]; Value i_47916 = c[1]; 
double a2_47917 = ((num(element(q2_47914, i_47916)) / 255.0) * 0.8); double b_47918 = ((num(v_47915) * 1.18) * 0.8);
return Value(Jmin(1.0, (((a2_47917 + ((b_47918 - a2_47917) * k_47913)) + 0.035) / 0.8)));
}
// placeNear 9326
Value w7035(const Call& c) { Globals& G = *now_; (void)c;     Value w_47970 = c[0]; Value a2_47971 = c[1]; Value b_47972 = c[2]; 
return ({ const Value t99067 = ({ const Value t99065 = w_47970; ({ const Value t99066[] = {Value((num(a2_47971) - G.APART_323)), add(b_47972, Value(G.APART_323))}; invoke(t99065, NM(74), SITE(65216), t99066, uint32_t(2)); }); }); ({ const Value t99068[] = {Value(function(w7036, "", 1, {a2_47971, b_47972}, 2))}; invoke(t99067, NM(55), SITE(65217), t99068, uint32_t(1)); }); });
}
// n 9581
Value w7048(const Call& c) { (void)c;     Value r_47988 = c[0]; 
return Value((1.0 + double(i32((num(({ const Value t99111[] = {Value(4.0)}; call(r_47988, undefined, t99111, uint32_t(1)); })) * 2.0)) | i32(0.0))));
}
// stall 11861
Value w7165(const Call& c) { Globals& G = *now_; (void)c;     Value K_48551 = c[0]; Value i_48552 = c[1]; Value T4_48553 = c[2]; 
const Value t100185 = T4_48553; needObject(t100185); Value r_48554 = get(t100185, NM(126), SITE(66018)); Value m3_48555 = get(T4_48553, NM(235), SITE(66019)); Value P14_48556 = ({ const Value t100186[] = {K_48551, get(T4_48553, NM(83), SITE(66020)), add(get(T4_48553, NM(8), SITE(66021)), Value(1.0)), m3_48555, get(T4_48553, NM(48), SITE(66022))}; call(G.pen_465, undefined, t100186, uint32_t(5)); }); Value wood4_48557 = ({ const Value t100187 = T4_48553; ({ const Value t100188[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t100187, NM(240), SITE(66023), t100188, uint32_t(1)); }); }); double w_48558 = (17.0 + (5.0 * num(({ const Value t100189[] = {Value(1.0)}; call(r_48554, undefined, t100189, uint32_t(1)); }))));
(void)({ Value t100191 = get(K_48551, NM(128), SITE(66024)); ({ const double t100190 = (less(m3_48555, Value(2.5), 1) ? 1.0 : 0.8); set(t100191, NM(162), Value(t100190), SITE(66025)); t100190; }); });
(void)({ const Value t100192 = P14_48556; ({ const Value t100193[] = {Value(0.0), Value((-0.3)), Value(w_48558), Value(2.2), wood4_48557}; invoke(t100192, NM(82), SITE(66026), t100193, uint32_t(5)); }); });
if (less(m3_48555, Value(2.0), 1)) {
{
Value l_48559 = Value(array());
{ double a2_48560 = 0.8;
for (; (a2_48560 < w_48558); (void)(a2_48560 = (a2_48560 + 0.8))) {
(void)({ const Value t100195 = l_48559; ({ const Value t100196[] = {listed({listed({Value(a2_48560), Value(0.0)}), listed({Value(a2_48560), Value(1.7)})})}; invoke(t100195, NM(2), SITE(66027), t100196, uint32_t(1)); }); });
} }
(void)({ const Value t100197 = P14_48556; ({ const Value t100198[] = {l_48559, ({ const Value t100199 = K_48551; ({ const Value t100200[] = {G.BLACK4_463, Value(0.22)}; invoke(t100199, NM(233), SITE(66028), t100200, uint32_t(2)); }); }), Value(0.6)}; invoke(t100197, NM(246), SITE(66029), t100198, uint32_t(3)); }); });
}
}
(void)({ const Value t100201 = P14_48556; ({ const Value t100202[] = {Value((w_48558 * 0.42)), Value((-0.2)), Value(3.0), Value(2.1), ({ const Value t100203 = T4_48553; ({ const Value t100204[] = {listed({Value(44.0), Value(36.0), Value(32.0)})}; invoke(t100203, NM(240), SITE(66030), t100204, uint32_t(1)); }); })}; invoke(t100201, NM(82), SITE(66031), t100202, uint32_t(5)); }); });
(void)({ const Value t100205[] = {K_48551, P14_48556, Value((-0.8)), Value((w_48558 + 1.6)), Value(1.3), Value(7.4), Value(3.6), (less(get(K_48551, NM(332), SITE(66034)), Value(0.4), 1) ? ({ const Value t100206 = T4_48553; ({ const Value t100207[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t100206, NM(240), SITE(66032), t100207, uint32_t(1)); }); }) : ({ const Value t100208 = T4_48553; ({ const Value t100209[] = {listed({Value(126.0), Value(110.0), Value(86.0)})}; invoke(t100208, NM(240), SITE(66033), t100209, uint32_t(1)); }); })), Value(0.0)}; call(G.longRoof_467, undefined, t100205, uint32_t(9)); });
(void)({ const Value t100210 = P14_48556; ({ const Value t100211[] = {listed({listed({Value(2.6), Value(7.2)}), listed({Value(2.4), Value(7.9)}), listed({Value((w_48558 - 2.4)), Value(7.9)}), listed({Value((w_48558 - 2.6)), Value(7.2)})}), ({ const Value t100212 = T4_48553; ({ const Value t100213[] = {listed({Value(94.0), Value(74.0), Value(72.0)})}; invoke(t100212, NM(240), SITE(66035), t100213, uint32_t(1)); }); })}; invoke(t100210, NM(245), SITE(66036), t100211, uint32_t(2)); }); });
if (less(({ const Value t100214[] = {Value(2.0)}; call(r_48554, undefined, t100214, uint32_t(1)); }), Value(0.7), 0)) {
{ double e_48561 = 0.0;
for (; (e_48561 < 9.0); (e_48561 = (e_48561 + 1.0))) {
(void)({ const Value t100216 = P14_48556; ({ const Value t100217[] = {listed({listed({listed({Value(((w_48558 + 2.0) + (e_48561 * 1.8))), Value(0.0)}), listed({Value(((w_48558 + 2.0) + (e_48561 * 1.8))), Value(1.1)})})}), get(T4_48553, NM(48), SITE(66037)), Value(0.9)}; invoke(t100216, NM(246), SITE(66038), t100217, uint32_t(3)); }); });
} }
}
return undefined;
}
// VINES 11957
Value w7174(const Call& c) { Globals& G = *now_; (void)c;     Value doy_48623 = c[0]; 
Value go4_48624 = ({ const Value t100400[] = {doy_48623, Value(268.0), Value(292.0)}; call(G.ease_225, undefined, t100400, uint32_t(3)); }); Value off3_48625 = ({ const Value t100401[] = {doy_48623, Value(312.0), Value(326.0)}; call(G.ease_225, undefined, t100401, uint32_t(3)); }); double up6_48626 = ({ Value t100403 = ({ const Value t100402[] = {doy_48623, Value(112.0), Value(150.0)}; call(G.ease_225, undefined, t100402, uint32_t(3)); }); (num(t100403) * (1.0 - num(off3_48625))); }); Value l_48627 = listed({listed({Value(129.0), Value(149.0), Value(89.0)}), listed({Value(114.0), Value(134.0), Value(79.0)}), listed({Value(143.0), Value(156.0), Value(95.0)})}); Value g_48628 = listed({listed({Value(190.0), Value(154.0), Value(62.0)}), listed({Value(168.0), Value(128.0), Value(56.0)}), listed({Value(148.0), Value(145.0), Value(90.0)})});
return Value(function(w7175, "", 1, {l_48627, g_48628, go4_48624, Value(up6_48626)}, 2));
}
// function 11960
Value w7176(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_48630 = c.fn->held_()[0]; const Value b_48631 = c.fn->held_()[1]; const Value go4_48624 = c.fn->held_()[2];  Value q2_48634 = c[0]; 
return ({ const Value t100408[] = {element(a2_48630, q2_48634), element(b_48631, q2_48634), go4_48624}; call(G.mix3_223, undefined, t100408, uint32_t(3)); });
}
// at14 13507
double f7300(double a2_49344, Value T4_49336) { 
return (num(get(T4_49336, NM(8), SITE(67236))) - (0.0 * a2_49344));
}
// H6 13604
Value f7311(Value Q2_49411, Value K_49384, Value i_49385) { 
return ({ const Value t102319 = get(K_49384, NM(78), SITE(67394)); ({ const Value t102320[] = {Q2_49411, Value((num(get(i_49385, NM(108), SITE(67395))) - 3.0))}; invoke(t102319, NM(53), SITE(67396), t102320, uint32_t(2)); }); });
}
Value w7311(const Call& c) { (void)c; const Value K_49384 = c.fn->held_()[0]; const Value i_49385 = c.fn->held_()[1]; return Value(f7311(c[0], K_49384, i_49385)); }
// camp 14920
Value w7397(const Call& c) { Globals& G = *now_; (void)c;     Value K_50054 = c[0]; Value q2_50055 = c[1]; Value T4_50056 = c[2]; 
const Value t104399 = K_50054; needObject(t104399); Value c2_50057 = get(t104399, NM(128), SITE(68965)); Value css12_50058 = get(t104399, NM(233), SITE(68966)); Value L3_50059 = get(t104399, NM(171), SITE(68967)); const Value t104400 = T4_50056; needObject(t104400); Value x_50060 = get(t104400, NM(7), SITE(68968)); Value y_50061 = get(t104400, NM(8), SITE(68969)); Value m3_50062 = get(t104400, NM(235), SITE(68970));
for (Walk t104401(listed({listed({Value(0.0), listed({Value(190.0), Value(110.0), Value(50.0)})}), listed({Value(6.0), listed({Value(84.0), Value(124.0), Value(150.0)})})})); t104401.next();) { const Value t104402 = listOf(t104401.now()); Value e_50063 = element(t104402, 0.0); Value a2_50064 = element(t104402, 1.0);
{
Value X_50065 = add(x_50060, Value((num(e_50063) * num(m3_50062))));
(void)({ const Value t104403 = c2_50057; invoke(t104403, NM(159), SITE(68971), nullptr, uint32_t(0)); });
(void)({ const Value t104404 = c2_50057; ({ const Value t104405[] = {Value((num(X_50065) - (1.8 * num(m3_50062)))), y_50061}; invoke(t104404, NM(166), SITE(68972), t104405, uint32_t(2)); }); });
(void)({ const Value t104406 = c2_50057; ({ const Value t104407[] = {X_50065, Value((num(y_50061) - (2.6 * num(m3_50062)))), add(X_50065, Value((1.8 * num(m3_50062)))), y_50061}; invoke(t104406, NM(212), SITE(68973), t104407, uint32_t(4)); }); });
(void)({ const Value t104408 = c2_50057; invoke(t104408, NM(164), SITE(68974), nullptr, uint32_t(0)); });
(void)({ const Value t104422 = (truthy(e_50063) ? ({ const Value t104409 = T4_50056; ({ const Value t104410[] = {a2_50064}; invoke(t104409, NM(161), SITE(68975), t104410, uint32_t(1)); }); }) : ({ const Value t104411[] = {({ const Value t104412 = K_50054; ({ const Value t104413[] = {({ const Value t104414 = L3_50059; ({ const Value t104415[] = {a2_50064}; invoke(t104414, NM(267), SITE(68976), t104415, uint32_t(1)); }); }), G.WARM6_541, Value((0.5 * num(({ const Value t104416 = L3_50059; ({ const Value t104417[] = {({ const Value t104418 = T4_50056; ({ const Value t104419[] = {Value(20.0)}; invoke(t104418, NM(126), SITE(68977), t104419, uint32_t(1)); }); }), ({ const Value t104420 = T4_50056; ({ const Value t104421[] = {Value(21.0)}; invoke(t104420, NM(126), SITE(68978), t104421, uint32_t(1)); }); })}; invoke(t104416, NM(269), SITE(68979), t104417, uint32_t(2)); }); }))))}; invoke(t104412, NM(234), SITE(68980), t104413, uint32_t(3)); }); })}; call(css12_50058, undefined, t104411, uint32_t(1)); })); set(c2_50057, NM(25), t104422, SITE(68981)); t104422; });
(void)({ const Value t104423 = c2_50057; invoke(t104423, NM(161), SITE(68982), nullptr, uint32_t(0)); });
(void)({ const Value t104424 = get(T4_50056, NM(239), SITE(68983)); set(c2_50057, NM(158), t104424, SITE(68984)); t104424; });
(void)({ const double t104425 = 0.9; set(c2_50057, NM(162), Value(t104425), SITE(68985)); t104425; });
(void)({ const Value t104426 = c2_50057; invoke(t104426, NM(163), SITE(68986), nullptr, uint32_t(0)); });
(void)({ const Value t104427 = c2_50057; invoke(t104427, NM(159), SITE(68987), nullptr, uint32_t(0)); });
(void)({ const Value t104428 = c2_50057; ({ const Value t104429[] = {add(X_50065, Value((0.2 * num(m3_50062)))), Value((num(y_50061) - (1.3 * num(m3_50062))))}; invoke(t104428, NM(166), SITE(68988), t104429, uint32_t(2)); }); });
(void)({ const Value t104430 = c2_50057; ({ const Value t104431[] = {Value((num(X_50065) - (0.3 * num(m3_50062)))), y_50061}; invoke(t104430, NM(165), SITE(68989), t104431, uint32_t(2)); }); });
(void)({ const Value t104432 = c2_50057; ({ const Value t104433[] = {add(X_50065, Value((0.2 * num(m3_50062)))), Value((num(y_50061) - (1.3 * num(m3_50062))))}; invoke(t104432, NM(166), SITE(68990), t104433, uint32_t(2)); }); });
(void)({ const Value t104434 = c2_50057; ({ const Value t104435[] = {add(X_50065, Value((0.7 * num(m3_50062)))), y_50061}; invoke(t104434, NM(165), SITE(68991), t104435, uint32_t(2)); }); });
(void)({ const Value t104436 = c2_50057; invoke(t104436, NM(163), SITE(68992), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t104437 = K_50054; ({ const Value t104438[] = {add(get(q2_50055, NM(77), SITE(68993)), Value(2.6)), get(q2_50055, NM(108), SITE(68994)), ({ Obj* t104439 = object(3); copyInto(t104439, ({ const Value t104440 = K_50054; ({ const Value t104441[] = {get(q2_50055, NM(110), SITE(68995))}; invoke(t104440, NM(353), SITE(68996), t104441, uint32_t(1)); }); })); t104439->put(NM(113), TX(866)); t104439->put(NM(538), TX(1976)); Value{t104439}; })}; invoke(t104437, NM(125), SITE(68997), t104438, uint32_t(3)); }); });
(void)({ const Value t104442 = K_50054; ({ const Value t104443[] = {add(get(q2_50055, NM(77), SITE(68998)), Value(4.2)), get(q2_50055, NM(108), SITE(68999)), ({ Obj* t104444 = object(4); copyInto(t104444, ({ const Value t104445 = K_50054; ({ const Value t104446[] = {add(get(q2_50055, NM(110), SITE(69000)), Value(1.0))}; invoke(t104445, NM(353), SITE(69001), t104446, uint32_t(1)); }); })); t104444->put(NM(113), TX(866)); t104444->put(NM(538), TX(1976)); t104444->put(NM(114), Value((-1.0))); Value{t104444}; })}; invoke(t104442, NM(125), SITE(69002), t104443, uint32_t(3)); }); });
if (less(get(L3_50059, NM(203), SITE(69003)), Value(0.01), 1)) {
{
Value X_50066 = add(x_50060, Value((3.5 * num(m3_50062))));
(void)({ const Value t104450 = ({ const Value t104447[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.85 * num(({ const Value t104448 = L3_50059; ({ const Value t104449[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t104448, NM(101), SITE(69004), t104449, uint32_t(4)); }); }))))}; call(css12_50058, undefined, t104447, uint32_t(2)); }); set(c2_50057, NM(25), t104450, SITE(69005)); t104450; });
(void)({ const Value t104451 = c2_50057; invoke(t104451, NM(159), SITE(69006), nullptr, uint32_t(0)); });
(void)({ const Value t104452 = c2_50057; ({ const Value t104453[] = {Value((num(X_50066) - (0.25 * num(m3_50062)))), y_50061}; invoke(t104452, NM(166), SITE(69007), t104453, uint32_t(2)); }); });
(void)({ const Value t104454 = c2_50057; ({ const Value t104455[] = {add(X_50066, Value(({ double t104456 = (0.05 * num(m3_50062)); (t104456 * std::sin((num(get(K_50054, NM(123), SITE(69008))) * 9.0))); }))), Value((num(y_50061) - ((0.6 + (0.14 * std::sin((num(get(K_50054, NM(123), SITE(69009))) * 13.0)))) * num(m3_50062))))}; invoke(t104454, NM(165), SITE(69010), t104455, uint32_t(2)); }); });
(void)({ const Value t104457 = c2_50057; ({ const Value t104458[] = {add(X_50066, Value((0.25 * num(m3_50062)))), y_50061}; invoke(t104457, NM(165), SITE(69011), t104458, uint32_t(2)); }); });
(void)({ const Value t104459 = c2_50057; invoke(t104459, NM(161), SITE(69012), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// over3 16826
Value w7531(const Call& c) { (void)c;     Value first3_51116 = c[0]; 
return Value(function(w7532, "", 9, {first3_51116}, 2));
}
// species 17578
Value w7586(const Call& c) { (void)c;     Value r_51303 = c[0]; 
return (less(r_51303, Value(0.62), 0) ? listed({TX(105), Value(11.0), Value(21.0)}) : (less(r_51303, Value(0.82), 0) ? listed({TX(107), Value(10.0), Value(17.0)}) : (less(r_51303, Value(0.94), 0) ? listed({TX(82), Value(8.0), Value(14.0)}) : listed({TX(88), Value(1.5), Value(3.0)}))));
}
// box 20239
Value w7727(const Call& c) { (void)c;     Value c2_51945 = c[0]; Value a2_51946 = c[1]; Value b_51947 = c[2]; Value y_51948 = c[3]; 
(void)({ const Value t109293 = c2_51945; ({ const Value t109294[] = {a2_51946, add(y_51948, Value(0.1))}; invoke(t109293, NM(166), SITE(71926), t109294, uint32_t(2)); }); });
(void)({ const Value t109295 = c2_51945; ({ const Value t109296[] = {a2_51946, add(y_51948, Value(0.38)), add(a2_51946, Value(0.2)), add(y_51948, Value(0.4))}; invoke(t109295, NM(212), SITE(71927), t109296, uint32_t(4)); }); });
(void)({ const Value t109297 = c2_51945; ({ const Value t109298[] = {Value((num(b_51947) - 0.3)), add(y_51948, Value(0.4))}; invoke(t109297, NM(165), SITE(71928), t109298, uint32_t(2)); }); });
(void)({ const Value t109299 = c2_51945; ({ const Value t109300[] = {add(b_51947, Value(0.2)), add(y_51948, Value(0.34)), add(b_51947, Value(0.3)), add(y_51948, Value(0.1))}; invoke(t109299, NM(212), SITE(71929), t109300, uint32_t(4)); }); });
(void)({ const Value t109301 = c2_51945; invoke(t109301, NM(164), SITE(71930), nullptr, uint32_t(0)); });
return Value(true);
}
// home 22980
Value w7952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53039 = c[0]; 
Value T4_53040 = get(self, NM(830), SITE(74805)); Value S37_53041 = get(self, NM(601), SITE(74806)); Value q2_53042 = get(o_53039, NM(554), SITE(74807)); bool wrong_53043 = (less(get(o_53039, NM(114), SITE(74811)), Value(0.0), 1) ? ({ Value t112096 = get(o_53039, NM(53), SITE(74808)); less(t112096, Value((num(get(q2_53042, NM(115), SITE(74809))) - 0.7)), 1); }) : less(get(o_53039, NM(53), SITE(74810)), Value((-0.3)), 1));
if (!wrong_53043) {
{
if (!less(get(o_53039, NM(2728), SITE(74812)), Value(0.0), 1)) {
(void)({ const Value t112097 = ({ 0.0; undefined; }); set(o_53039, NM(2730), t112097, SITE(74813)); t112097; });
}
return undefined;
}
}
double l_53044 = Jmax(0.0, ({ Value t112099 = get(o_53039, NM(519), SITE(74814)); Jmin(num(t112099), (num(({ const Value t112098[] = {q2_53042, get(o_53039, NM(114), SITE(74815))}; call(G.lanesOf_241, undefined, t112098, uint32_t(2)); })) - 1.0)); })); Value z_53045 = ({ const Value t112100 = get(T4_53040, NM(4), SITE(74816)); ({ const Value t112101[] = {get(o_53039, NM(77), SITE(74817)), Value((less(get(o_53039, NM(114), SITE(74819)), Value(0.0), 1) ? l_53044 : (l_53044 - num(get(q2_53042, NM(235), SITE(74818)))))), get(o_53039, NM(114), SITE(74820))}; invoke(t112100, NM(108), SITE(74821), t112101, uint32_t(3)); }); }); Value z0_53046 = ({ const Value t112102 = S37_53041; ({ const Value t112103[] = {o_53039}; invoke(t112102, NM(108), SITE(74822), t112103, uint32_t(1)); }); }); Value free4_53047 = ({ const Value t112104 = S37_53041; ({ const Value t112105[] = {o_53039, z0_53046, z_53045, ({ const Value t112106[] = {o_53039}; call(G.halfOf_800, undefined, t112106, uint32_t(1)); }), ({ const Value t112107 = S37_53041; ({ const Value t112108[] = {o_53039, Value(1.2)}; invoke(t112107, NM(979), SITE(74823), t112108, uint32_t(2)); }); }), Value(G.TINY_814)}; invoke(t112104, NM(210), SITE(74824), t112105, uint32_t(6)); }); });
(void)({ const Value t112109 = add(get(T4_53040, NM(123), SITE(74825)), Value(0.3)); set(o_53039, NM(2731), t112109, SITE(74826)); t112109; });
if ((equal(({ Value t112111; t112111 = ({ const Value t112112 = get(get(T4_53040, NM(833), SITE(74827)), NM(1701), SITE(74828)); if (t112112.none()) goto L112110; get(t112112, NM(1302), SITE(74829)); }); L112110: t112111; }), o_53039) && less(({ const Value t112113 = get(T4_53040, NM(833), SITE(74830)); ({ const Value t112114[] = {o_53039}; invoke(t112113, NM(519), SITE(74831), t112114, uint32_t(1)); }); }), Value(1.15), 0))) {
return undefined;
}
if ((!equal(free4_53047, null) && !less(get(S37_53041, NM(457), SITE(74832)), Value(0.0), 1))) {
{
(void)({ const Value t112115 = ({ 0.0; undefined; }); set(o_53039, NM(1994), t112115, SITE(74833)); t112115; });
(void)({ const double t112116 = 0.0; set(o_53039, NM(2728), Value(t112116), SITE(74834)); t112116; });
(void)({ const double t112117 = l_53044; set(o_53039, NM(2730), Value(t112117), SITE(74835)); t112117; });
}
}
(void)({ const Value t112118 = get(T4_53040, NM(833), SITE(74836)); ({ const Value t112119[] = {o_53039, get(o_53039, NM(2730), SITE(74837)), Value(0.3), Value(true)}; invoke(t112118, NM(1994), SITE(74838), t112119, uint32_t(4)); }); });
return undefined;
}
// things3 24490
Value w8032(const Call& c) { Globals& G = *now_; (void)c;     Value more7_53687 = c[0]; 
for (Keys t114490(more7_53687); t114490.next();) { Value k_53688 = t114490.now();
if (!truthy(element(G.LIFE_834, k_53688))) {
(void)({ Value t114494 = G.LIFE_834; ({ const Value t114493 = (G.DOM2_832 ? made(SHAPE(1361), {(truthy(get(element(more7_53687, k_53688), NM(96), SITE(77631))) ? ({ const Value t114491[] = {get(element(more7_53687, k_53688), NM(96), SITE(77630))}; call(G.P4_831, undefined, t114491, uint32_t(1)); }) : null), (truthy(get(element(more7_53687, k_53688), NM(183), SITE(77633))) ? ({ const Value t114492[] = {get(element(more7_53687, k_53688), NM(183), SITE(77632))}; call(G.P4_831, undefined, t114492, uint32_t(1)); }) : null)}) : element(more7_53687, k_53688)); put(t114494, k_53688, t114493); t114493; }); });
}
}
return undefined;
}
// function 28712
Value w8220(const Call& c) { (void)c;     Value p_54130 = c[0]; 
return element(p_54130, 1.0);
}
// function 29279
Value w8266(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value town2_54337 = c.fn->held_()[0]; const Value side7_54336 = c.fn->held_()[1]; const Value n3_54335 = c.fn->held_()[2];   
Value w_54338 = get(self, NM(4), SITE(78166)); double G16_54339 = (truthy(town2_54337) ? G.TOWN_973 : G.SPOT_979);
{ double i_54343 = 0.0;
for (; ({ double t115612 = i_54343; (t115612 < (truthy(town2_54337) ? 2.0 : 4.0)); }); (i_54343 = (i_54343 + 1.0))) {
{
double X_54344 = Jround((num(({ Value t115613 = add(n3_54335, Value(0.1)); add(t115613, Value((0.8 * num(f8267(1.0, i_54343, w_54338, side7_54336, town2_54337, n3_54335))))); })) * G16_54339));
if (truthy(town2_54337)) {
(void)(X_54344 = ((std::floor((X_54344 / 35.0)) * 35.0) + 17.0));
}
if (!truthy((truthy(town2_54337) ? ({ const Value t115614 = self; ({ const Value t115615[] = {Value(X_54344), side7_54336}; invoke(t115614, NM(1464), SITE(78167), t115615, uint32_t(2)); }); }) : ({ const Value t115616 = self; ({ const Value t115617[] = {Value(X_54344), side7_54336}; invoke(t115616, NM(2749), SITE(78168), t115617, uint32_t(2)); }); })))) {
continue;
}
Value R3_54345 = get(({ const Value t115618 = w_54338; ({ const Value t115619[] = {Value(X_54344)}; invoke(t115618, NM(87), SITE(78169), t115619, uint32_t(1)); }); }), NM(90), SITE(78170)); Value r_54346 = (truthy(town2_54337) ? Value(8.0) : ({ Value t115620 = get(G.BAY_972, NM(345), SITE(78171)); add(t115620, get(G.BAY_972, NM(336), SITE(78172))); })); Value o_54347 = made(SHAPE(1411), {Value(X_54344), Value((X_54344 - num(r_54346))), add(Value(X_54344), r_54346), side7_54336, Value(!!truthy(town2_54337)), Value((equal(({ const Value t115621 = w_54338; ({ const Value t115622[] = {Value(X_54344)}; invoke(t115621, NM(66), SITE(78173), t115622, uint32_t(1)); }); }), TX(29)) && ({ Value t115623 = f8267(2.0, MISSING, w_54338, side7_54336, town2_54337, n3_54335); less(t115623, Value((truthy(get(R3_54345, NM(478), SITE(78174))) ? 0.15 : 0.5)), 0); }))), null}); Value l_54348 = ({ const Value t115629 = ({ Arr* t115624 = array(2); spread(t115624, ({ const Value t115625 = get(R3_54345, NM(1133), SITE(78175)); truthy(t115625) ? t115625 : Value(array()); })); spread(t115624, ({ const Value t115627 = ({ const Value t115626 = get(R3_54345, NM(1431), SITE(78176)); truthy(t115626) ? t115626 : Value(array()); }); ({ const Value t115628[] = {Value(function(w8268, "", 1, {}, 2))}; invoke(t115627, NM(16), SITE(78177), t115628, uint32_t(1)); }); })); Value{t115624}; }); ({ const Value t115630[] = {Value(function(w8269, "", 1, {self}, 2))}; invoke(t115629, NM(52), SITE(78178), t115630, uint32_t(1)); }); }); Value sum5_54349 = ({ const Value t115631 = l_54348; ({ const Value t115632[] = {Value(function(w8270, "", 2, {}, 2)), Value(0.0)}; invoke(t115631, NM(498), SITE(78179), t115632, uint32_t(2)); }); });
if ((less(sum5_54349, Value(0.0), 1) && ({ Value t115633 = f8267(3.0, MISSING, w_54338, side7_54336, town2_54337, n3_54335); less(t115633, Value((truthy(town2_54337) ? 0.5 : 0.3)), 0); }))) {
{
double u_54354 = (num(f8267(4.0, MISSING, w_54338, side7_54336, town2_54337, n3_54335)) * num(sum5_54349)); Value p_54355 = element(l_54348, 0.0);
for (Walk t115634(l_54348); t115634.next();) { Value q3_54358 = t115634.now();
if (((u_54354 = ({ double t115636 = u_54354; (t115636 - num(({ const Value t115635[] = {q3_54358}; call(G.much_991, undefined, t115635, uint32_t(1)); }))); })) <= 0.0)) {
{
(void)(p_54355 = q3_54358);
break;
}
}
}
double id_54356 = ({ double t115638 = ({ double t115637 = (700000.0 + (double(i32(num(n3_54335)) & i32(262143.0)) * 4.0)); (t115637 + (less(side7_54336, Value(0.0), 1) ? 1.0 : 0.0)); }); (t115638 + (truthy(town2_54337) ? 2.0 : 0.0)); }); Value q2_54357 = ({ const Value t115639 = w_54338; ({ const Value t115640[] = {Value(X_54344)}; invoke(t115639, NM(116), SITE(78180), t115640, uint32_t(1)); }); });
(void)({ const Value t115645 = made(SHAPE(1412), {Value(X_54344), (less(side7_54336, Value(0.0), 0) ? ({ Value t115644 = ({ Value t115643 = add(({ const Value t115641 = w_54338; ({ const Value t115642[] = {Value(X_54344), Value((-num(get(q2_54357, NM(235), SITE(78181))))), Value((-1.0))}; invoke(t115641, NM(108), SITE(78182), t115642, uint32_t(3)); }); }), Value(1.9)); add(t115643, get(q2_54357, NM(337), SITE(78183))); }); add(t115644, (truthy(town2_54337) ? get(G.BAY_972, NM(1464), SITE(78184)) : get(G.BAY_972, NM(854), SITE(78185)))); }) : Value(37.4)), element(p_54355, 0.0), Value(id_54356), Value(function(w8271, "r", 1, {w_54338, Value(id_54356)}, 2)), element(p_54355, 5.0), side7_54336, (truthy(town2_54337) ? get(G.BAY_972, NM(1464), SITE(78186)) : get(G.BAY_972, NM(854), SITE(78187)))}); set(o_54347, NM(554), t115645, SITE(78188)); t115645; });
}
}
if (truthy(({ const bool t115646 = !truthy(town2_54337); t115646 ? Value(t115646) : get(o_54347, NM(554), SITE(78189)); }))) {
return o_54347;
}
}
} }
return null;
}
// function 29764
Value w8339(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value(!truthy(get(self, NM(2818), SITE(78667))));
}
// function 30692
Value w8396(const Call& c) { (void)c;   const Value q2_54786 = c.fn->held_()[0];  Value e_54788 = c[0]; 
return Value(!equal(e_54788, q2_54786));
}
// function 31354
static Sleeper g8444(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_54948 = c.fn->held_()[0]; const Value kind3_54947 = c.fn->held_()[1]; Value S37_54949 = c[0]; 
Value m3_54950 = ({ const Value t117762 = S37_54949; ({ const Value t117763[] = {({ const Value t117764 = get(o_54948, NM(909), SITE(80029)); truthy(t117764) ? t117764 : TX(684); }), ({ const Value t117765 = S37_54949; ({ const Value t117766[] = {TX(12), TX(9)}; invoke(t117765, NM(919), SITE(80030), t117766, uint32_t(2)); }); })}; invoke(t117762, NM(920), SITE(80031), t117763, uint32_t(2)); }); }); Value d_54951 = ({ const Value t117767 = S37_54949; ({ const Value t117768[] = {kind3_54947, m3_54950, ({ Obj* t117769 = object(1); copyInto(t117769, ({ const Value t117772 = get(o_54948, NM(173), SITE(80032)); !truthy(t117772) ? t117772 : made(SHAPE(493), {({ const Value t117770 = S37_54949; ({ const Value t117771[] = {get(o_54948, NM(173), SITE(80033))}; invoke(t117770, NM(919), SITE(80034), t117771, uint32_t(1)); }); })}); })); Value{t117769}; })}; invoke(t117767, NM(921), SITE(80035), t117768, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t117773 = m3_54950; ({ const Value t117774[] = {get(S37_54949, NM(7), SITE(80036)), get(S37_54949, NM(108), SITE(80037)), made(SHAPE(181), {({ const Value t117775 = get(o_54948, NM(167), SITE(80038)); truthy(t117775) ? t117775 : Value(1.0); })})}; invoke(t117773, NM(918), SITE(80039), t117774, uint32_t(3)); }); })});
(void)({ const Value t117776 = TX(60); set(m3_54950, NM(113), t117776, SITE(80040)); t117776; });
(void)(co_await Each{({ const Value t117777[] = {S37_54949, d_54951, Value(2.0)}; call(G.sniff_6073, undefined, t117777, uint32_t(3)); })});
if (truthy(get(o_54948, NM(902), SITE(80041)))) {
(void)({ const Value t117778 = S37_54949; ({ const Value t117779[] = {({ const Value t117780 = S37_54949; ({ const Value t117781[] = {get(o_54948, NM(902), SITE(80042))}; invoke(t117780, NM(919), SITE(80043), t117781, uint32_t(1)); }); }), Value((-20.0)), d_54951}; invoke(t117778, NM(902), SITE(80044), t117779, uint32_t(3)); }); });
}
if (truthy(get(o_54948, NM(761), SITE(80045)))) {
{
(void)({ const bool t117782 = true; set(d_54951, NM(923), Value(t117782), SITE(80046)); t117782; });
(void)({ const double t117783 = 1.0; set(d_54951, NM(761), Value(t117783), SITE(80047)); t117783; });
(void)(co_await Each{({ const Value t117784 = S37_54949; ({ const Value t117785[] = {({ const Value t117786 = S37_54949; ({ const Value t117787[] = {Value(5.0), Value(10.0)}; invoke(t117786, NM(115), SITE(80048), t117787, uint32_t(2)); }); })}; invoke(t117784, NM(856), SITE(80049), t117785, uint32_t(1)); }); })});
(void)({ const double t117788 = 0.0; set(d_54951, NM(761), Value(t117788), SITE(80050)); t117788; });
}
}
if (truthy(({ const Value t117789 = S37_54949; ({ const Value t117790[] = {Value(0.6)}; invoke(t117789, NM(221), SITE(80051), t117790, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t117791[] = {S37_54949, d_54951}; call(G.pee_6074, undefined, t117791, uint32_t(2)); })});
}
if (truthy(({ const Value t117792 = S37_54949; ({ const Value t117793[] = {Value(0.35)}; invoke(t117792, NM(221), SITE(80052), t117793, uint32_t(1)); }); }))) {
{
Value p_54952 = (co_await Each{({ const Value t117794[] = {S37_54949, d_54951, Value(0.6)}; call(G.poo_6075, undefined, t117794, uint32_t(3)); })});
(void)({ const Value t117795 = TX(61); set(m3_54950, NM(113), t117795, SITE(80053)); t117795; });
(void)(co_await Each{({ const Value t117796[] = {S37_54949, m3_54950, p_54952}; call(G.pickup_6076, undefined, t117796, uint32_t(3)); })});
}
}
(void)({ const bool t117797 = false; set(d_54951, NM(923), Value(t117797), SITE(80054)); t117797; });
(void)({ const Value t117798 = TX(61); set(m3_54950, NM(113), t117798, SITE(80055)); t117798; });
if (truthy(({ const Value t117799 = S37_54949; ({ const Value t117800[] = {Value(0.5)}; invoke(t117799, NM(221), SITE(80056), t117800, uint32_t(1)); }); }))) {
{
Value k_54953 = ({ const Value t117801 = S37_54949; ({ const Value t117802[] = {({ const Value t117803 = S37_54949; ({ const Value t117804[] = {TX(944), TX(721), TX(718)}; invoke(t117803, NM(919), SITE(80057), t117804, uint32_t(3)); }); })}; invoke(t117801, NM(920), SITE(80058), t117802, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t117805 = k_54953; ({ const Value t117806[] = {add(get(S37_54949, NM(7), SITE(80059)), Value(1.3)), get(S37_54949, NM(108), SITE(80060))}; invoke(t117805, NM(918), SITE(80061), t117806, uint32_t(2)); }); })});
(void)({ const double t117807 = (-1.0); set(k_54953, NM(114), Value(t117807), SITE(80062)); t117807; });
(void)(co_await Each{({ const Value t117808 = S37_54949; ({ const Value t117809[] = {({ const Value t117810 = k_54953; ({ const Value t117811[] = {TX(470), Value(2.0)}; invoke(t117810, NM(922), SITE(80063), t117811, uint32_t(2)); }); }), ({ const Value t117812 = m3_54950; ({ const Value t117813[] = {TX(762), Value(2.0)}; invoke(t117812, NM(922), SITE(80064), t117813, uint32_t(2)); }); })}; invoke(t117808, NM(270), SITE(80065), t117809, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t117814 = k_54953; ({ const Value t117815[] = {TX(789), Value(5.0)}; invoke(t117814, NM(922), SITE(80066), t117815, uint32_t(2)); }); })});
if (truthy(({ const Value t117816 = S37_54949; ({ const Value t117817[] = {Value(0.4)}; invoke(t117816, NM(221), SITE(80067), t117817, uint32_t(1)); }); }))) {
(void)({ const Value t117818 = S37_54949; ({ const Value t117819[] = {TX(958), Value((-20.0)), k_54953}; invoke(t117818, NM(902), SITE(80068), t117819, uint32_t(3)); }); });
}
(void)({ const Value t117820 = S37_54949; ({ const Value t117821[] = {({ const Value t117822 = k_54953; invoke(t117822, NM(924), SITE(80069), nullptr, uint32_t(0)); })}; invoke(t117820, NM(317), SITE(80070), t117821, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t117823 = m3_54950; ({ const Value t117824[] = {Value((equal(get(m3_54950, NM(100), SITE(80071)), TX(12)) ? 1.0 : (-1.0))), made(SHAPE(181), {({ const Value t117825 = get(o_54948, NM(167), SITE(80072)); truthy(t117825) ? t117825 : Value(1.0); })})}; invoke(t117823, NM(924), SITE(80073), t117824, uint32_t(2)); }); })});
co_return undefined;
}
Value w8444(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8444(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ride2 32601
Value w8460(const Call& c) { (void)c;     Value S37_54995 = c[0]; Value kind3_54996 = c[1]; Value car3_54997 = c[2]; Value t117963 = c[3]; if (t117963.undef()) t117963 = Value(object()); Value o_54998 = t117963; 
Value p_54999 = ({ const Value t117964 = S37_54995; ({ const Value t117965[] = {kind3_54996, get(car3_54997, NM(7), SITE(80161)), Value((num(get(car3_54997, NM(108), SITE(80162))) - 0.1)), o_54998}; invoke(t117964, NM(927), SITE(80163), t117965, uint32_t(4)); }); });
(void)({ const Value t117966 = S37_54995; ({ const Value t117967[] = {({ const Value t117968 = Value(function(w8461, "", 0, {car3_54997, S37_54995, p_54999, o_54998}, 0)); call(t117968, undefined, nullptr, uint32_t(0)); })}; invoke(t117966, NM(317), SITE(80164), t117967, uint32_t(1)); }); });
return p_54999;
}
// heard 35931
bool f8530(Value S37_55189) { 
return less(get(get(S37_55189, NM(939), SITE(81155)), NM(947), SITE(81156)), Value(0.5), 1);
}
// function 37627
Value w8658(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_55600 = c[0]; 
return made(SHAPE(1459), {({ Value t121084 = get(get(self, NM(929), SITE(82514)), NM(77), SITE(82515)); add(t121084, get(a2_55600, NM(7), SITE(82516))); }), get(a2_55600, NM(108), SITE(82517)), a2_55600});
}
// glass 38345
Value w8795(const Call& c) { Globals& G = *now_; (void)c;     Value K_56217 = c[0]; Value a2_56218 = c[1]; Value x_56219 = c[2]; Value y_56220 = c[3]; Value m3_56221 = c[4]; 
Value P14_56222 = ({ const Value t122285[] = {K_56217, a2_56218, x_56219, y_56220, m3_56221}; call(G.pen2_1186, undefined, t122285, uint32_t(5)); });
{ double i_56223 = 0.0;
for (; (i_56223 < 9.0); (i_56223 = (i_56223 + 1.0))) {
(void)({ const Value t122287 = P14_56222; ({ const Value t122288[] = {Value(((i_56223 - 4.0) * 0.09)), Value(0.01), Value(0.025), Value(0.012), ({ const Value t122289 = K_56217; ({ const Value t122290[] = {listed({Value(200.0), Value(226.0), Value(232.0)}), Value(0.75)}; invoke(t122289, NM(233), SITE(83482), t122290, uint32_t(2)); }); })}; invoke(t122287, NM(248), SITE(83483), t122288, uint32_t(5)); }); });
} }
return undefined;
}
// function 38673
Value w8833(const Call& c) { (void)c;   const Value K_56496 = c.fn->held_()[0];  Value g_56497 = c[0]; 
return made(SHAPE(1480), {get(g_56497, NM(108), SITE(83901)), g_56497, Value(function(w8834, "draw", 0, {K_56496, g_56497}, 2))});
}
// h4 39781
Value f8862(double e2_56649, double j_56650, Value w_56637, Value p_56636) { Globals& G = *now_; if (missing(j_56650)) j_56650 = 0.0; 
return ({ const Value t123431[] = {get(w_56637, NM(106), SITE(84304)), Value((1950.0 + e2_56649)), get(p_56636, NM(115), SITE(84305)), Value(j_56650)}; call(G.hash_226, undefined, t123431, uint32_t(4)); });
}
// arc 44552
Value w8957(const Call& c) { Globals& G = *now_; (void)c;   Box* ox_57082 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_57083 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_57078 = c.fn->held_()[2]; const Value B12_57080 = c.fn->held_()[3]; const Value P14_57081 = c.fn->held_()[4];  Value x_57109 = c[0]; Value y_57110 = c[1]; Value r_57111 = c[2]; Value a3_57112 = c[3]; Value b2_57113 = c[4]; Value cc_57114 = c[5]; 
double d_57115 = (num(b2_57113) - num(a3_57112));
if (truthy(({ const Value t124301 = cc_57114; !truthy(t124301) ? t124301 : Value((d_57115 > 0.0)); }))) {
(void)(d_57115 = ({ double t124302 = d_57115; (t124302 - G.TAU22_1286); }));
}
if ((!truthy(cc_57114) && (d_57115 < 0.0))) {
(void)(d_57115 = ({ double t124303 = d_57115; (t124303 + G.TAU22_1286); }));
}
{ double i_57116 = 0.0;
for (; (i_57116 <= 8.0); (i_57116 = (i_57116 + 1.0))) {
(void)({ Value t124309 = ({ Value t124306 = add(x_57109, ox_57082->v); add(t124306, Value((num(r_57111) * std::cos(num(add(a3_57112, Value((({ double t124305 = d_57115; (t124305 * i_57116); }) / 8.0)))))))); }); f8952(t124309, ({ Value t124308 = add(y_57110, oy_57083->v); add(t124308, Value((num(r_57111) * std::sin(num(add(a3_57112, Value((({ double t124307 = d_57115; (t124307 * i_57116); }) / 8.0)))))))); }), B12_57080, P14_57081); });
} }
(void)({ const Value t124310 = p_57078; ({ const Value t124311[] = {add(x_57109, ox_57082->v), add(y_57110, oy_57083->v), r_57111, a3_57112, b2_57113, cc_57114}; invoke(t124310, NM(175), SITE(84858), t124311, uint32_t(6)); }); });
return undefined;
}
// function 44648
Value w8965(const Call& c) { (void)c;   const Value c2_57122 = c.fn->held_()[0];  const Value t124345 = listOf(c[0]); Value x_57132 = element(t124345, 0.0); Value y_57133 = element(t124345, 1.0); Value i_57134 = c[1]; 
return (truthy(i_57134) ? ({ const Value t124346 = c2_57122; ({ const Value t124347[] = {x_57132, y_57133}; invoke(t124346, NM(165), SITE(84875), t124347, uint32_t(2)); }); }) : ({ const Value t124348 = c2_57122; ({ const Value t124349[] = {x_57132, y_57133}; invoke(t124348, NM(166), SITE(84876), t124349, uint32_t(2)); }); }));
}
// end 46302
Value w9112(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_57301 = c[0]; 
return Value(({ Value t124716 = ({ const Value t124710[] = {Value(({ double t124715 = ({ Value t124714 = ({ Value t124713 = add(i_57301, Value(0.15)); add(t124713, Value((0.7 * num(({ const Value t124711 = self; ({ const Value t124712[] = {Value(0.0), i_57301}; invoke(t124711, NM(182), SITE(85125), t124712, uint32_t(2)); }); }))))); }); (num(t124714) * G.G5_1343); }); (t124715 / G.STEP5_1341); }))}; call(G.round5_1345, undefined, t124710, uint32_t(1)); }); (num(t124716) * G.STEP5_1341); }));
}
// function 46645
Value w9185(const Call& c) { Globals& G = *now_; (void)c;     Value v_57695 = c[0]; Value i_57696 = c[1]; 
return ({ const Value t125484[] = {Value((num(element(listed({Value(164.0), Value(162.0), Value(158.0)}), i_57696)) / num(v_57695))), Value(0.8), Value(1.5)}; call(G.clamp4_222, undefined, t125484, uint32_t(3)); });
}
// S5 46689
Value w9195(const Call& c) { (void)c;     Value t_57720 = c[0]; 
return Value(({ double t125528 = (num(t_57720) * num(t_57720)); (t125528 * (3.0 - (2.0 * num(t_57720)))); }));
}
// function 47232
Value w9240(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_58154 = c.fn->held_()[0]; const Value s1_58155 = c.fn->held_()[1]; const Value ph_58148 = c.fn->held_()[2]; const double ca_58151 = num(c.fn->held_()[3]); const double sa_58152 = num(c.fn->held_()[4]); const Value k_58153 = c.fn->held_()[5];  Value U2_58156 = c[0]; Value Z6_58157 = c[1]; Value lod_58158 = c[2]; 
Value m3_58159 = ({ const Value t126091[] = {add(Value((num(U2_58156) * 0.1)), s0_58154), ({ Value t126092 = add(Value((num(Z6_58157) * 0.1)), s1_58155); add(t126092, Value((num(ph_58148) * 0.004))); })}; call(G.fb_1378, undefined, t126091, uint32_t(2)); }); double w_58160 = (0.06 * num(m3_58159)); double x_58161 = (({ double t126093 = (num(U2_58156) * ca_58151); (t126093 + (num(Z6_58157) * sa_58152)); }) + w_58160); double y_58162 = (({ double t126094 = ((-num(U2_58156)) * sa_58152); (t126094 + (num(Z6_58157) * ca_58151)); }) + w_58160); Value g_58163 = ({ const Value t126095[] = {add(Value(((x_58161 * num(k_58153)) * 0.16)), s0_58154), add(Value(((y_58162 * num(k_58153)) * 0.085)), s1_58155)}; call(G.wo_1379, undefined, t126095, uint32_t(2)); }); double wave_58164 = (0.5 + (0.5 * std::sin(({ double t126096 = ((y_58162 * num(k_58153)) * 1.55); (t126096 + (5.0 * num(m3_58159))); })))); double q2_58165 = ({ double t126097 = (((num(g_58163) * 0.8) + (0.2 * wave_58164)) - 0.5); (t126097 + (0.14 * num(m3_58159))); }); Value big3_58166 = ({ const Value t126098[] = {({ Value t126101 = ({ const Value t126099[] = {add(Value((num(U2_58156) * 0.16)), s1_58155), add(Value((num(Z6_58157) * 0.16)), s0_58154)}; call(G.fb_1378, undefined, t126099, uint32_t(2)); }); add(t126101, Value((0.25 * num(({ const Value t126100[] = {Value((num(U2_58156) * 0.6)), add(Value((num(Z6_58157) * 0.6)), s1_58155)}; call(G.fb_1378, undefined, t126100, uint32_t(2)); }))))); }), Value((-0.2)), Value(0.3)}; call(G.ease_225, undefined, t126098, uint32_t(3)); });
(void)(G.A_1380 = Value((num(({ const Value t126102[] = {Value(0.36), ({ const Value t126103[] = {Value(q2_58165), Value((-0.04)), Value(0.34)}; call(G.ease_225, undefined, t126103, uint32_t(3)); }), lod_58158}; call(G.mix3_223, undefined, t126102, uint32_t(3)); })) * num(big3_58166))));
(void)(G.H2_1381 = Value((0.012 * q2_58165)));
(void)(G.O_1382 = Value((0.16 * (1.0 - num(g_58163)))));
return undefined;
}
// function 48679
Value w9308(const Call& c) { (void)c;     Value e_58545 = c[0]; 
return Value(less(element(e_58545, 1.0), Value(0.0), 1));
}
// r 49805
Value w9392(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value id_58949 = c.fn->held_()[0];  Value n4_58954 = c[0]; 
return ({ const Value t128694[] = {get(get(self, NM(4), SITE(87611)), NM(106), SITE(87612)), add(Value(1330.0), n4_58954), id_58949}; call(G.hash_226, undefined, t128694, uint32_t(3)); });
}
// due2 52782
double f9665(double i_60623, Value e_60620, Value rnd5_60617) { 
double n3_60624 = 0.0;
while (less(element(e_60620, i_60623), Value(0.0), 1)) {
{
(void)({ const Value t132153 = e_60620; const Value t132154 = Value(i_60623); const Value t132155 = element(t132153, t132154); const double t132156 = (num(t132155) - (0.3 - (0.72 * std::log((1.0 - (0.985 * num(call(rnd5_60617, undefined, nullptr, uint32_t(0))))))))); put(t132153, t132154, Value(t132156)); t132156; });
(n3_60624 = (n3_60624 + 1.0));
}
}
return Jmin(n3_60624, 12.0);
}
// scale 54646
Value w9760(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_61146 = c[0]; 
if (!equal(f3_61146, get(self, NM(181), SITE(90925)))) {
{
(void)({ const Value t133223 = f3_61146; set(self, NM(181), t133223, SITE(90926)); t133223; });
for (Walk t133224(get(self, NM(611), SITE(90927))); t133224.next();) { Value r_61147 = t133224.now();
(void)({ const Value t133225 = get(r_61147, NM(110), SITE(90928)); ({ const Value t133226[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t133225, NM(161), SITE(90929), t133226, uint32_t(1)); }); });
}
}
}
return undefined;
}
// dodges 54978
Value w9802(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t133620 = G.fine__1756; !equal(t133620, ({ 0.0; undefined; })); })) {
return G.fine__1756;
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return (G.fine__1756 = Value(true));
}
{ try {
Value e_61372 = ({ const Value t133622 = global(NM(5), SITE(91123)); ({ const Value t133623[] = {TX(18)}; invoke(t133622, NM(39), SITE(91124), t133623, uint32_t(1)); }); });
(void)({ const double t133625 = ({ const double t133624 = 512.0; set(e_61372, NM(40), Value(t133624), SITE(91125)); t133624; }); set(e_61372, NM(27), Value(t133625), SITE(91126)); t133625; });
Value x_61373 = ({ const Value t133626 = e_61372; ({ const Value t133627[] = {TX(19)}; invoke(t133626, NM(41), SITE(91127), t133627, uint32_t(1)); }); }); Value g_61374 = ({ const Value t133628 = x_61373; ({ const Value t133629[] = {Value(0.0), Value(0.0), Value(512.0), Value(0.0)}; invoke(t133628, NM(265), SITE(91128), t133629, uint32_t(4)); }); });
(void)({ const Value t133630 = g_61374; ({ const Value t133631[] = {Value(0.0), TX(544)}; invoke(t133630, NM(43), SITE(91129), t133631, uint32_t(2)); }); });
(void)({ const Value t133632 = g_61374; ({ const Value t133633[] = {Value(0.5), TX(544)}; invoke(t133632, NM(43), SITE(91130), t133633, uint32_t(2)); }); });
(void)({ const Value t133634 = g_61374; ({ const Value t133635[] = {Value(0.5), TX(14)}; invoke(t133634, NM(43), SITE(91131), t133635, uint32_t(2)); }); });
(void)({ const Value t133636 = g_61374; ({ const Value t133637[] = {Value(1.0), TX(14)}; invoke(t133636, NM(43), SITE(91132), t133637, uint32_t(2)); }); });
(void)({ const Value t133638 = TX(7233); set(x_61373, NM(25), t133638, SITE(91133)); t133638; });
(void)({ const Value t133639 = x_61373; ({ const Value t133640[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t133639, NM(44), SITE(91134), t133640, uint32_t(4)); }); });
(void)({ const Value t133641 = TX(1867); set(x_61373, NM(220), t133641, SITE(91135)); t133641; });
(void)({ const Value t133642 = g_61374; set(x_61373, NM(25), t133642, SITE(91136)); t133642; });
(void)({ const Value t133643 = x_61373; ({ const Value t133644[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t133643, NM(44), SITE(91137), t133644, uint32_t(4)); }); });
Value a2_61375 = element(get(({ const Value t133645 = x_61373; ({ const Value t133646[] = {Value(100.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t133645, NM(1040), SITE(91138), t133646, uint32_t(4)); }); }), NM(629), SITE(91139)), 0.0); Value b_61376 = element(get(({ const Value t133647 = x_61373; ({ const Value t133648[] = {Value(400.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t133647, NM(1040), SITE(91140), t133648, uint32_t(4)); }); }), NM(629), SITE(91141)), 0.0);
(void)(G.fine__1756 = Value(((std::fabs((num(a2_61375) - 120.0)) < 5.0) && (std::fabs((num(b_61376) - 60.0)) < 3.0))));
(void)({ const double t133650 = ({ const double t133649 = 0.0; set(e_61372, NM(40), Value(t133649), SITE(91142)); t133649; }); set(e_61372, NM(27), Value(t133650), SITE(91143)); t133650; });
}
 catch (Thrown& t133621) { (void)t133621; 
(void)(G.fine__1756 = Value(false));
} }
return G.fine__1756;
}
// vinehamlet 59901
Value w9856(const Call& c) { Globals& G = *now_; (void)c;     Value K_61830 = c[0]; Value i_61831 = c[1]; Value T4_61832 = c[2]; 
Value P14_61833 = f126(K_61830, T4_61832, made(SHAPE(807), {({ const Value t134849 = K_61830; ({ const Value t134850[] = {Value(0.7), get(T4_61832, NM(235), SITE(91820))}; invoke(t134849, NM(30), SITE(91821), t134850, uint32_t(2)); }); })})); double n3_61834 = (6.0 + double(i32((num(({ const Value t134851 = T4_61832; ({ const Value t134852[] = {Value(1.0)}; invoke(t134851, NM(126), SITE(91822), t134852, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_61835 = 1.0;
for (; (q2_61835 >= 0.0); (q2_61835 = (q2_61835 - 1.0))) {
{
if (!truthy(q2_61835)) {
{
(void)({ const Value t134854 = P14_61833; ({ const Value t134855[] = {Value(7.0), Value(2.0), Value(13.0), Value(6.4), Value(4.4), listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t134854, NM(151), SITE(91823), t134855, uint32_t(8)); }); });
(void)({ const Value t134856 = P14_61833; ({ const Value t134857[] = {Value(9.0), Value(4.0), Value(3.0), Value(1.0), Value(3.6), Value(0.0), Value(1.0), Value(2.6), add(get(i_61831, NM(106), SITE(91824)), Value(60.0)), made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t134856, NM(254), SITE(91825), t134857, uint32_t(10)); }); });
(void)({ const Value t134858[] = {P14_61833, Value(3.0), Value(2.0), Value(19.0), Value(4.0), get(i_61831, NM(106), SITE(91826)), Value(2.0), listed({Value(222.0), Value(214.0), Value(196.0)})}; call(G.bell3_1776, undefined, t134858, uint32_t(8)); });
}
}
{ double e_61836 = 0.0;
for (; ({ double t134860 = e_61836; (t134860 < (n3_61834 - (q2_61835 * 2.0))); }); (e_61836 = (e_61836 + 1.0))) {
{
double a2_61837 = ({ double t134865 = (({ double t134861 = (e_61836 - (n3_61834 / 2.0)); (t134861 + q2_61835); }) * 12.0); (t134865 + (5.0 * num(({ const Value t134862 = T4_61832; ({ const Value t134863[] = {Value(2.0), Value(({ double t134864 = e_61836; (t134864 + (q2_61835 * 9.0)); }))}; invoke(t134862, NM(126), SITE(91827), t134863, uint32_t(2)); }); })))); }); double b_61838 = ((q2_61835 * 6.0) - 1.0); double w_61839 = (8.0 + (3.0 * num(({ const Value t134866 = T4_61832; ({ const Value t134867[] = {Value(3.0), Value(({ double t134868 = e_61836; (t134868 + (q2_61835 * 9.0)); }))}; invoke(t134866, NM(126), SITE(91828), t134867, uint32_t(2)); }); })))); bool stone2_61840 = less(({ const Value t134869 = T4_61832; ({ const Value t134870[] = {Value(4.0), Value(({ double t134871 = e_61836; (t134871 + (q2_61835 * 9.0)); }))}; invoke(t134869, NM(126), SITE(91829), t134870, uint32_t(2)); }); }), Value(0.5), 0);
if (stone2_61840) {
(void)({ const Value t134872 = P14_61833; ({ const Value t134873[] = {Value(a2_61837), Value(b_61838), Value(w_61839), Value(7.6), Value(3.0), ({ Value t134876 = listed({listed({Value(196.0), Value(184.0), Value(162.0)}), listed({Value(178.0), Value(168.0), Value(150.0)}), listed({Value(214.0), Value(200.0), Value(176.0)})}); element(t134876, double(i32((num(({ const Value t134874 = T4_61832; ({ const Value t134875[] = {Value(5.0), Value(e_61836)}; invoke(t134874, NM(126), SITE(91830), t134875, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.5)}; invoke(t134872, NM(253), SITE(91831), t134873, uint32_t(8)); }); });
} else {
{
(void)({ const Value t134877 = P14_61833; ({ const Value t134878[] = {Value(a2_61837), Value(b_61838), Value(w_61839), Value(7.0), Value(3.0), listed({Value(110.0), Value(80.0), Value(58.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.6)}; invoke(t134877, NM(253), SITE(91832), t134878, uint32_t(8)); }); });
(void)({ const Value t134879 = P14_61833; ({ const Value t134880[] = {Value(a2_61837), Value(b_61838), Value(w_61839), Value(3.4), listed({Value(200.0), Value(192.0), Value(176.0)})}; invoke(t134879, NM(82), SITE(91833), t134880, uint32_t(5)); }); });
}
}
(void)({ const Value t134881 = P14_61833; ({ const Value t134882[] = {Value((a2_61837 + 1.4)), Value((b_61838 + 1.4)), Value(2.0), Value(2.0), Value((w_61839 - 4.0)), Value(3.0), Value(1.0), Value(1.3), ({ Value t134884 = ({ Value t134883 = get(i_61831, NM(106), SITE(91834)); add(t134883, Value(e_61836)); }); add(t134884, Value((q2_61835 * 20.0))); })}; invoke(t134881, NM(254), SITE(91835), t134882, uint32_t(9)); }); });
if (!truthy(q2_61835)) {
(void)({ const Value t134885 = P14_61833; ({ const Value t134886[] = {Value(((a2_61837 + (w_61839 / 2.0)) - 0.6)), Value(b_61838), Value(1.2), Value(2.2), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t134885, NM(82), SITE(91836), t134886, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// bighotel 60012
Value w9863(const Call& c) { (void)c;     Value K_61893 = c[0]; Value i_61894 = c[1]; Value T4_61895 = c[2]; 
Value P14_61896 = f126(K_61893, T4_61895, made(SHAPE(1240), {Value(1.0)})); Value wood4_61897 = listed({Value(128.0), Value(92.0), Value(64.0)}); double n3_61898 = 2.0;
{ double e_61899 = 0.0;
for (; (e_61899 < n3_61898); (e_61899 = (e_61899 + 1.0))) {
{
double a2_61900 = (truthy(e_61899) ? 1.0 : (-30.0)); double w_61901 = (truthy(e_61899) ? 22.0 : 28.0); double f3_61902 = (truthy(e_61899) ? ({ double t135066 = (3.0 + double(i32((num(({ const Value t135062 = T4_61895; ({ const Value t135063[] = {Value(1.0), Value(0.0)}; invoke(t135062, NM(126), SITE(91996), t135063, uint32_t(2)); }); })) * 2.0)) | i32(0.0))); (t135066 - (less(({ const Value t135064 = T4_61895; ({ const Value t135065[] = {Value(1.0), Value(0.0)}; invoke(t135064, NM(126), SITE(91997), t135065, uint32_t(2)); }); }), Value(0.5), 0) ? 0.0 : 1.0)); }) : (4.0 + double(i32((num(({ const Value t135067 = T4_61895; ({ const Value t135068[] = {Value(1.0), Value(0.0)}; invoke(t135067, NM(126), SITE(91998), t135068, uint32_t(2)); }); })) * 2.0)) | i32(0.0)))); double H6_61903 = (3.6 + (f3_61902 * 3.0));
(void)({ const Value t135069 = P14_61896; ({ const Value t135070[] = {listed({listed({Value(a2_61900), Value((-0.4))}), listed({Value(a2_61900), Value(H6_61903)}), listed({Value((a2_61900 + (w_61901 / 2.0))), Value((H6_61903 + 6.4))}), listed({Value((a2_61900 + w_61901)), Value(H6_61903)}), listed({Value((a2_61900 + w_61901)), Value((-0.4))})}), listed({Value(224.0), Value(216.0), Value(200.0)})}; invoke(t135069, NM(245), SITE(91999), t135070, uint32_t(2)); }); });
(void)({ const Value t135071 = P14_61896; ({ const Value t135072[] = {listed({listed({Value(a2_61900), Value((H6_61903 - 5.0))}), listed({Value(a2_61900), Value(H6_61903)}), listed({Value((a2_61900 + (w_61901 / 2.0))), Value((H6_61903 + 6.4))}), listed({Value((a2_61900 + w_61901)), Value(H6_61903)}), listed({Value((a2_61900 + w_61901)), Value((H6_61903 - 5.0))})}), wood4_61897}; invoke(t135071, NM(245), SITE(92000), t135072, uint32_t(2)); }); });
{ double q2_61904 = 0.0;
for (; (q2_61904 < f3_61902); (q2_61904 = (q2_61904 + 1.0))) {
{
double b_61905 = (3.4 + (q2_61904 * 3.0));
(void)({ const Value t135074 = P14_61896; ({ const Value t135075[] = {Value((a2_61900 + 1.8)), Value((b_61905 + 0.9)), Value((truthy(e_61899) ? 5.0 : 7.0)), Value(1.0), Value((truthy(e_61899) ? 4.1 : 3.7)), Value(0.0), Value(1.7), Value(1.8), ({ Value t135077 = ({ Value t135076 = get(i_61894, NM(106), SITE(92001)); add(t135076, Value((e_61899 * 9.0))); }); add(t135077, Value(q2_61904)); })}; invoke(t135074, NM(254), SITE(92002), t135075, uint32_t(9)); }); });
(void)({ const Value t135078 = P14_61896; ({ const Value t135079[] = {Value((a2_61900 - 0.4)), Value(b_61905), Value((w_61901 + 0.8)), Value(0.95), listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t135078, NM(82), SITE(92003), t135079, uint32_t(5)); }); });
if ((less(get(K_61893, NM(332), SITE(92004)), Value(0.3), 0) && less(get(get(K_61893, NM(171), SITE(92005)), NM(263), SITE(92006)), Value(0.1), 1))) {
(void)({ const Value t135080 = P14_61896; ({ const Value t135081[] = {Value((a2_61900 - 0.2)), Value((b_61905 + 0.9)), Value((w_61901 + 0.4)), Value(0.3), (truthy(e_61899) ? listed({Value(214.0), Value(184.0), Value(80.0)}) : listed({Value(196.0), Value(58.0), Value(60.0)})), Value(false)}; invoke(t135080, NM(82), SITE(92007), t135081, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t135082 = P14_61896; ({ const Value t135083[] = {Value((a2_61900 + 1.4)), Value(0.5), Value((truthy(e_61899) ? 2.0 : 4.0)), Value(1.0), Value(5.3), Value(0.0), Value(4.0), Value(2.3), ({ Value t135084 = get(i_61894, NM(106), SITE(92008)); add(t135084, Value(e_61899)); }), made(SHAPE(427), {Value(1.0)})}; invoke(t135082, NM(254), SITE(92009), t135083, uint32_t(10)); }); });
{
double d_61906 = (a2_61900 + (truthy(e_61899) ? 14.0 : 23.4));
(void)({ const Value t135085 = P14_61896; ({ const Value t135086[] = {Value(d_61906), Value((-0.4)), Value(2.6), Value(2.9), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t135085, NM(82), SITE(92010), t135086, uint32_t(5)); }); });
(void)({ const Value t135087 = P14_61896; ({ const Value t135088[] = {Value((d_61906 - 0.8)), Value(2.7), Value(4.2), Value(0.4), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t135087, NM(82), SITE(92011), t135088, uint32_t(5)); }); });
}
(void)({ const Value t135089 = P14_61896; ({ const Value t135090[] = {listed({listed({Value((a2_61900 - 1.8)), Value((H6_61903 - 0.8))}), listed({Value((a2_61900 + (w_61901 / 2.0))), Value((H6_61903 + 6.6))}), listed({Value(((a2_61900 + w_61901) + 1.8)), Value((H6_61903 - 0.8))}), listed({Value(((a2_61900 + w_61901) + 1.8)), Value((H6_61903 - 0.1))}), listed({Value((a2_61900 + (w_61901 / 2.0))), Value((H6_61903 + 7.4))}), listed({Value((a2_61900 - 1.8)), Value((H6_61903 - 0.1))})}), ({ const Value t135091 = P14_61896; ({ const Value t135092[] = {listed({Value(112.0), Value(92.0), Value(78.0)})}; invoke(t135091, NM(249), SITE(92012), t135092, uint32_t(1)); }); })}; invoke(t135089, NM(245), SITE(92013), t135090, uint32_t(2)); }); });
}
} }
return undefined;
}
// glacier 60542
Value w9935(const Call& c) { Globals& G = *now_; (void)c;     Value X_62234 = c[0]; Value z_62235 = c[1]; Value base10_62236 = c[2]; Value k_62237 = c[3]; Value sd_62238 = c[4]; 
double off3_62239 = Jmax(0.0, (num(z_62235) - 36.0)); Value R3_62240 = ({ const Value t135905[] = {sd_62238, add(Value(1430.0), k_62237), Value((num(X_62234) / ((num(z_62235) * 0.8) + 260.0)))}; call(G.noise_227, undefined, t135905, uint32_t(3)); }); Value q2_62241 = ({ const Value t135906[] = {sd_62238, add(Value(1440.0), k_62237), Value((num(X_62234) / ((num(z_62235) * 0.12) + 40.0)))}; call(G.noise_227, undefined, t135906, uint32_t(3)); });
if (less(z_62235, Value(620.0), 0)) {
return Value(({ Value t135909 = ({ Value t135907 = add(base10_62236, Value((off3_62239 * (0.02 + (0.05 * num(R3_62240)))))); add(t135907, Value(((1.0 + (off3_62239 * 0.012)) * num(q2_62241)))); }); (num(t135909) - (2.0 * num(({ const Value t135908[] = {Value(off3_62239), Value(0.0), Value(30.0)}; call(G.ease_225, undefined, t135908, uint32_t(3)); })))); }));
}
return ({ Value t135910 = add(base10_62236, Value((less(z_62235, Value(1200.0), 0) ? (40.0 + (46.0 * num(R3_62240))) : (96.0 + (84.0 * num(R3_62240)))))); add(t135910, Value((9.0 * num(q2_62241)))); });
}
// species 61065
Value w9993(const Call& c) { (void)c;     Value r_62460 = c[0]; 
return (less(r_62460, Value(0.16), 0) ? listed({TX(1774), Value(4.0), Value(9.0)}) : (less(r_62460, Value(0.4), 0) ? listed({TX(7356), Value(0.8), Value(1.8)}) : listed({TX(110), Value(0.7), Value(3.4)})));
}
// wood4 62785
Value f10152(Value q2_63150, Value T4_63143) { 
return ({ const Value t137826 = T4_63143; ({ const Value t137827[] = {({ Value t137828 = listed({listed({Value(150.0), Value(132.0), Value(112.0)}), listed({Value(128.0), Value(112.0), Value(98.0)}), listed({Value(166.0), Value(146.0), Value(120.0)}), listed({Value(140.0), Value(104.0), Value(82.0)})}); element(t137828, double(i32((num(q2_63150) * 4.0)) | i32(0.0))); })}; invoke(t137826, NM(240), SITE(93660), t137827, uint32_t(1)); }); });
}
// species 65048
Value w10344(const Call& c) { (void)c;     Value r_64100 = c[0]; 
return (less(r_64100, Value(0.74), 0) ? listed({TX(7723), Value(17.0), Value(34.0)}) : (less(r_64100, Value(0.86), 0) ? listed({TX(105), Value(12.0), Value(24.0)}) : listed({TX(110), Value(0.8), Value(3.6)})));
}
// river 65278
Value w10356(const Call& c) { Globals& G = *now_; (void)c;     Value X_64135 = c[0]; Value z_64136 = c[1]; Value base10_64137 = c[2]; Value k_64138 = c[3]; Value sd_64139 = c[4]; 
if (less(z_64136, Value(50.0), 0)) {
return base10_64137;
}
Value B12_64140 = ({ const Value t140327[] = {sd_64139, X_64135}; call(G.BANK4_2022, undefined, t140327, uint32_t(2)); });
if (less(z_64136, Value(60.0), 0)) {
return Value(({ double t140329 = (G.RIVER_2014 + 2.2); (t140329 + (0.5 * num(({ const Value t140328[] = {sd_64139, k_64138, Value((num(X_64135) / 30.0))}; call(G.noise_227, undefined, t140328, uint32_t(3)); })))); }));
}
if (less(z_64136, Value(72.0), 0)) {
return Value((G.RIVER_2014 + 0.7));
}
if (less(z_64136, B12_64140, 0)) {
return Value((G.RIVER_2014 - 3.0));
}
if (less(z_64136, Value(300.0), 0)) {
{
Value on13_64145 = ({ const Value t140330[] = {Value((num(z_64136) - num(B12_64140))), Value(0.0), Value(24.0)}; call(G.ease_225, undefined, t140330, uint32_t(3)); });
return Value(({ double t140334 = ({ double t140331 = (G.RIVER_2014 - 3.0); (t140331 + (6.0 * num(on13_64145))); }); (t140334 + (({ double t140333 = ((5.0 * (num(z_64136) - num(B12_64140))) / 40.0); (t140333 + (5.0 * num(({ const Value t140332[] = {sd_64139, k_64138, Value((num(X_64135) / 120.0))}; call(G.noise_227, undefined, t140332, uint32_t(3)); })))); }) * num(on13_64145))); }));
}
}
if (less(z_64136, Value(600.0), 0)) {
{
double q3_64146 = ({ double t140337 = (num(({ const Value t140335[] = {sd_64139, Value(1990.0), Value((num(X_64135) / 380.0))}; call(G.ridge3_2018, undefined, t140335, uint32_t(3)); })) * 0.7); (t140337 + (0.3 * num(({ const Value t140336[] = {sd_64139, Value(1991.0), Value((num(X_64135) / 110.0))}; call(G.ridge3_2018, undefined, t140336, uint32_t(3)); })))); });
return Value(({ double t140339 = (G.RIVER_2014 + 8.0); (t140339 + (100.0 * num(({ const Value t140338[] = {Value(q3_64146), Value(0.45), Value(0.95)}; call(G.ease_225, undefined, t140338, uint32_t(3)); })))); }));
}
}
double w_64141 = ((num(z_64136) * 0.5) + 260.0); double q2_64142 = ({ double t140344 = ({ double t140342 = (num(({ const Value t140340[] = {sd_64139, add(Value(1992.0), k_64138), Value((num(X_64135) / w_64141))}; call(G.ridge3_2018, undefined, t140340, uint32_t(3)); })) * 0.62); (t140342 + (0.34 * num(({ const Value t140341[] = {sd_64139, add(Value(1994.0), k_64138), Value((num(X_64135) / (w_64141 * 0.36)))}; call(G.ridge3_2018, undefined, t140341, uint32_t(3)); })))); }); (t140344 + (0.08 * num(({ const Value t140343[] = {sd_64139, add(Value(1996.0), k_64138), Value((num(X_64135) / (w_64141 * 0.1)))}; call(G.noise_227, undefined, t140343, uint32_t(3)); })))); }); const Value t140345 = listOf((less(z_64136, Value(1200.0), 0) ? listed({Value(0.06), Value(0.5)}) : (less(z_64136, Value(2400.0), 0) ? listed({Value(0.14), Value(0.72)}) : (less(z_64136, Value(5000.0), 0) ? listed({Value(0.26), Value(0.8)}) : (less(z_64136, Value(9000.0), 0) ? listed({Value(0.46), Value(0.7)}) : listed({Value(0.7), Value(0.5)})))))); Value lo_64143 = element(t140345, 0.0); Value up6_64144 = element(t140345, 1.0);
return ({ Value t140348 = ({ const Value t140346[] = {add(lo_64143, Value((num(up6_64144) * q2_64142)))}; call(G.strat_2017, undefined, t140346, uint32_t(1)); }); add(t140348, ({ const Value t140347[] = {z_64136}; call(G.dip_2019, undefined, t140347, uint32_t(1)); })); });
}
// function 65999
Value w10418(const Call& c) { (void)c;   const Value c2_64447 = c.fn->held_()[0]; const Value P14_64446 = c.fn->held_()[1];  Value p_64453 = c[0]; 
return ({ const Value t141000 = c2_64447; ({ const Value t141001[] = {({ const Value t141002 = P14_64446; ({ const Value t141003[] = {element(p_64453, 0.0)}; invoke(t141002, NM(83), SITE(95621), t141003, uint32_t(1)); }); }), ({ const Value t141004 = P14_64446; ({ const Value t141005[] = {element(p_64453, 1.0)}; invoke(t141004, NM(241), SITE(95622), t141005, uint32_t(1)); }); })}; invoke(t141000, NM(165), SITE(95623), t141001, uint32_t(2)); }); });
}
// sheepwagon 66558
Value w10465(const Call& c) { Globals& G = *now_; (void)c;     Value K_64763 = c[0]; Value i_64764 = c[1]; Value T4_64765 = c[2]; 
Value P14_64766 = ({ const Value t141950[] = {K_64763, T4_64765}; call(G.kit3_2042, undefined, t141950, uint32_t(2)); });
(void)({ const Value t141951 = P14_64766; ({ const Value t141952[] = {Value((-2.3)), Value(0.9), Value(4.6), Value(0.9), listed({Value(96.0), Value(128.0), Value(104.0)})}; invoke(t141951, NM(82), SITE(96226), t141952, uint32_t(5)); }); });
(void)({ const Value t141953 = P14_64766; ({ const Value t141954[] = {listed({listed({Value((-2.5)), Value(1.8)}), listed({Value((-2.5)), Value(2.6)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.7)}), listed({Value(1.6), Value(3.4)}), listed({Value(2.5), Value(2.6)}), listed({Value(2.5), Value(1.8)})}), listed({Value(228.0), Value(220.0), Value(198.0)})}; invoke(t141953, NM(245), SITE(96227), t141954, uint32_t(2)); }); });
(void)({ const Value t141955 = P14_64766; ({ const Value t141956[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-1.0)), Value(3.6)})}), listed({listed({Value(1.0), Value(1.8)}), listed({Value(1.0), Value(3.6)})})}), listed({Value(200.0), Value(190.0), Value(166.0)}), Value(1.0)}; invoke(t141955, NM(246), SITE(96228), t141956, uint32_t(3)); }); });
(void)({ const Value t141957 = P14_64766; ({ const Value t141958[] = {Value((-0.5)), Value(2.2), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.8), get(i_64764, NM(106), SITE(96229)), made(SHAPE(427), {Value(1.0)})}; invoke(t141957, NM(254), SITE(96230), t141958, uint32_t(10)); }); });
for (Walk t141959(listed({Value((-1.6)), Value(1.6)})); t141959.next();) { Value a2_64767 = t141959.now();
{
(void)({ const Value t141960 = P14_64766; ({ const Value t141961[] = {a2_64767, Value(0.6), Value(0.6), null}; invoke(t141960, NM(231), SITE(96231), t141961, uint32_t(4)); }); });
(void)({ const Value t141962 = P14_64766; ({ const Value t141963[] = {({ const Value t141964 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t141965[] = {Value(function(w10466, "", 1, {a2_64767}, 2))}; invoke(t141964, NM(16), SITE(96232), t141965, uint32_t(1)); }); }), get(P14_64766, NM(239), SITE(96233)), Value(0.9)}; invoke(t141962, NM(246), SITE(96234), t141963, uint32_t(3)); }); });
}
}
(void)({ const Value t141966 = P14_64766; ({ const Value t141967[] = {Value(1.4), Value(3.3), Value(0.22), Value(1.2), get(P14_64766, NM(239), SITE(96235))}; invoke(t141966, NM(82), SITE(96236), t141967, uint32_t(5)); }); });
if (less(get(get(K_64763, NM(120), SITE(96237)), NM(104), SITE(96238)), Value(14.0), 0)) {
(void)({ const Value t141968 = P14_64766; ({ const Value t141969[] = {Value(1.5), Value(4.5), Value(0.2), Value(0.7), Value(4.0), Value(0.4), Value(7.0)}; invoke(t141968, NM(260), SITE(96239), t141969, uint32_t(7)); }); });
}
(void)({ const Value t141970 = K_64763; ({ const Value t141971[] = {({ Obj* t141972 = object(4); copyInto(t141972, i_64764); t141972->put(NM(77), add(get(i_64764, NM(77), SITE(96240)), Value(22.0))); t141972->put(NM(110), get(i_64764, NM(106), SITE(96241))); t141972->put(NM(126), get(T4_64765, NM(126), SITE(96242))); Value{t141972}; }), TX(1235), made(SHAPE(1253), {Value(14.0), Value(22.0)})}; invoke(t141970, NM(1447), SITE(96243), t141971, uint32_t(3)); }); });
if (truthy(({ const Value t141973[] = {K_64763}; call(G.day6_2043, undefined, t141973, uint32_t(1)); }))) {
{
(void)({ const Value t141974 = K_64763; ({ const Value t141975[] = {Value((num(get(i_64764, NM(77), SITE(96244))) - 5.0)), get(i_64764, NM(108), SITE(96245)), ({ Obj* t141976 = object(4); copyInto(t141976, ({ const Value t141977 = K_64763; ({ const Value t141978[] = {get(i_64764, NM(106), SITE(96246))}; invoke(t141977, NM(353), SITE(96247), t141978, uint32_t(1)); }); })); t141976->put(NM(57), TX(934)); t141976->put(NM(143), Value(2.0)); t141976->put(NM(114), Value(1.0)); Value{t141976}; })}; invoke(t141974, NM(125), SITE(96248), t141975, uint32_t(3)); }); });
(void)({ const Value t141979 = K_64763; ({ const Value t141980[] = {TX(513), Value((num(get(i_64764, NM(77), SITE(96249))) - 3.6)), get(i_64764, NM(108), SITE(96250)), made(SHAPE(1649), {Value(1.0), TX(7779), Value((num(get(K_64763, NM(123), SITE(96251))) * 5.0))})}; invoke(t141979, NM(946), SITE(96252), t141980, uint32_t(4)); }); });
}
}
return undefined;
}
// function 66785
Value w10484(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64898 = c.fn->held_()[0]; const Value T4_64900 = c.fn->held_()[1]; const Value i_64899 = c.fn->held_()[2];   
Value P14_64901 = ({ const Value t142332[] = {K_64898, T4_64900}; call(G.kit3_2042, undefined, t142332, uint32_t(2)); }); Value q2_64902 = listed({Value(212.0), Value(202.0), Value(182.0)});
(void)({ const Value t142333 = P14_64901; ({ const Value t142334[] = {listed({listed({Value((-3.4)), Value((-2.0))}), listed({Value((-2.6)), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))})}), q2_64902}; invoke(t142333, NM(245), SITE(96452), t142334, uint32_t(2)); }); });
(void)({ const Value t142335 = P14_64901; ({ const Value t142336[] = {listed({listed({Value(0.8), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))}), listed({Value(1.0), Value((-2.0))})}), Value(0.15)}; invoke(t142335, NM(250), SITE(96453), t142336, uint32_t(2)); }); });
(void)({ const Value t142337 = P14_64901; ({ const Value t142338[] = {listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-5.8)), Value(27.0)}), listed({Value(5.8), Value(27.0)}), listed({Value(4.0), Value(21.0)})}), ({ const Value t142339 = K_64898; ({ const Value t142340[] = {({ const Value t142341 = K_64898; ({ const Value t142342[] = {({ const Value t142343 = get(K_64898, NM(171), SITE(96454)); ({ const Value t142344[] = {listed({Value(88.0), Value(120.0), Value(128.0)})}; invoke(t142343, NM(267), SITE(96455), t142344, uint32_t(1)); }); }), listed({Value(190.0), Value(220.0), Value(190.0)}), Value((0.5 * num(({ const Value t142345 = get(K_64898, NM(171), SITE(96456)); ({ const Value t142346[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t142345, NM(101), SITE(96457), t142346, uint32_t(4)); }); }))))}; invoke(t142341, NM(234), SITE(96458), t142342, uint32_t(3)); }); })}; invoke(t142339, NM(233), SITE(96459), t142340, uint32_t(1)); }); })}; invoke(t142337, NM(245), SITE(96460), t142338, uint32_t(2)); }); });
(void)({ const Value t142347 = P14_64901; ({ const Value t142348[] = {({ const Value t142349 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t142350[] = {Value(function(w10485, "", 1, {}, 2))}; invoke(t142349, NM(16), SITE(96461), t142350, uint32_t(1)); }); }), q2_64902, Value(1.2)}; invoke(t142347, NM(246), SITE(96462), t142348, uint32_t(3)); }); });
(void)({ const Value t142351 = P14_64901; ({ const Value t142352[] = {Value((-6.2)), Value(27.0), Value(12.4), Value(1.0), q2_64902}; invoke(t142351, NM(82), SITE(96463), t142352, uint32_t(5)); }); });
(void)({ const Value t142353 = P14_64901; ({ const Value t142354[] = {listed({listed({listed({Value(0.0), Value(28.0)}), listed({Value(0.0), Value(35.0)})}), listed({listed({Value(3.0), Value(28.0)}), listed({Value(3.0), Value(31.0)})})}), get(P14_64901, NM(239), SITE(96464)), Value(1.0)}; invoke(t142353, NM(246), SITE(96465), t142354, uint32_t(3)); }); });
(void)({ const Value t142355 = P14_64901; ({ const Value t142356[] = {Value(0.0), Value(35.0), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t142355, NM(257), SITE(96466), t142356, uint32_t(4)); }); });
{
double u_64905 = (Jmod(num(get(K_64898, NM(123), SITE(96467))), 5.0) / 5.0); double v_64906 = Jpow(Jmax(0.0, std::cos((u_64905 * G.TAU7_392))), 10.0);
(void)({ const Value t142357 = P14_64901; ({ const Value t142358[] = {Value((-3.0)), Value(29.4), Value(((8.0 * v_64906) + 1.0)), ((u_64905 < 0.5) ? listed({Value(240.0), Value(246.0), Value(240.0)}) : listed({Value(120.0), Value(240.0), Value(150.0)})), Value((0.8 * v_64906))}; invoke(t142357, NM(259), SITE(96468), t142358, uint32_t(5)); }); });
}
(void)({ const Value t142359 = P14_64901; ({ const Value t142360[] = {Value((-32.0)), Value((-1.0)), Value(26.0), Value(5.0), Value(1.0), q2_64902, listed({Value(150.0), Value(140.0), Value(124.0)}), Value(0.0)}; invoke(t142359, NM(151), SITE(96469), t142360, uint32_t(8)); }); });
(void)({ const Value t142361 = P14_64901; ({ const Value t142362[] = {Value((-30.0)), Value(1.0), Value(7.0), Value(1.0), Value(3.5), Value(0.0), Value(2.0), Value(1.8), get(i_64899, NM(106), SITE(96470))}; invoke(t142361, NM(254), SITE(96471), t142362, uint32_t(9)); }); });
(void)({ const Value t142363 = P14_64901; ({ const Value t142364[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(8.0)})})}), get(P14_64901, NM(239), SITE(96472)), Value(1.2)}; invoke(t142363, NM(246), SITE(96473), t142364, uint32_t(3)); }); });
double s2_64903 = (0.3 * std::sin((num(get(K_64898, NM(123), SITE(96474))) * 1.4)));
(void)({ const Value t142365 = P14_64901; ({ const Value t142366[] = {listed({listed({Value(14.0), Value(8.0)}), listed({Value(14.0), Value(6.6)}), listed({Value(19.0), Value((6.7 + s2_64903))}), listed({Value(19.0), Value((7.4 + s2_64903))})}), listed({Value(220.0), Value(110.0), Value(50.0)})}; invoke(t142365, NM(245), SITE(96475), t142366, uint32_t(2)); }); });
(void)({ const Value t142367[] = {P14_64901, Value(32.0), Value((-0.4)), Value(1.1)}; call(G.fighter_2057, undefined, t142367, uint32_t(4)); });
return undefined;
}
// function 66871
Value w10494(const Call& c) { (void)c;     Value v_64956 = c[0]; 
return Value((num(v_64956) * 0.86));
}
// boulders 67388
Value w10558(const Call& c) { Globals& G = *now_; (void)c;     Value K_65319 = c[0]; Value q2_65320 = c[1]; Value T4_65321 = c[2]; 
Value P14_65322 = f126(K_65319, T4_65321, undefined); double n3_65323 = (3.0 + double(i32((num(({ const Value t143412 = T4_65321; ({ const Value t143413[] = {Value(1.0)}; invoke(t143412, NM(126), SITE(97145), t143413, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value g_65324 = ({ Value t143415; t143415 = ({ const Value t143416 = get(K_65319, NM(57), SITE(97146)); if (t143416.none()) goto L143414; get(t143416, NM(3000), SITE(97147)); }); L143414: t143415; }); Value c2_65325 = (truthy(g_65324) ? listed({Value(206.0), Value(172.0), Value(140.0)}) : ({ const Value t143417 = K_65319; ({ const Value t143418[] = {({ const Value t143419 = get(K_65319, NM(171), SITE(97148)); ({ const Value t143420[] = {({ const Value t143425 = ({ Value t143422; t143422 = ({ const Value t143424 = ({ Value t143423 = get(K_65319, NM(372), SITE(97149)); element(t143423, get(get(K_65319, NM(120), SITE(97150)), NM(376), SITE(97151))); }); if (t143424.none()) goto L143421; get(t143424, NM(339), SITE(97152)); }); L143421: t143422; }); truthy(t143425) ? t143425 : listed({Value(190.0), Value(150.0), Value(120.0)}); })}; invoke(t143419, NM(267), SITE(97153), t143420, uint32_t(1)); }); }), Value(0.2)}; invoke(t143417, NM(281), SITE(97154), t143418, uint32_t(2)); }); }));
(void)({ const Value t143426 = T4_65321; ({ const Value t143427[] = {get(T4_65321, NM(7), SITE(97155)), get(T4_65321, NM(8), SITE(97156)), Value(3.4)}; invoke(t143426, NM(315), SITE(97157), t143427, uint32_t(3)); }); });
{ double e_65326 = 0.0;
for (; (e_65326 < n3_65323); (e_65326 = (e_65326 + 1.0))) {
(void)({ const Value t143429[] = {P14_65322, ({ double t143432 = (((e_65326 - (n3_65323 / 2.0)) + 0.5) * 2.0); add(Value(t143432), ({ const Value t143430 = T4_65321; ({ const Value t143431[] = {Value((e_65326 + 3.0))}; invoke(t143430, NM(126), SITE(97158), t143431, uint32_t(1)); }); })); }), Value((truthy(Jmod(e_65326, 2.0)) ? (-0.2) : (-0.15))), Value((1.6 + (1.8 * num(({ const Value t143433 = T4_65321; ({ const Value t143434[] = {Value((e_65326 + 9.0))}; invoke(t143433, NM(126), SITE(97159), t143434, uint32_t(1)); }); }))))), Value((1.1 + (1.5 * num(({ const Value t143435 = T4_65321; ({ const Value t143436[] = {Value((e_65326 + 15.0))}; invoke(t143435, NM(126), SITE(97160), t143436, uint32_t(1)); }); }))))), ({ Value t143437 = get(q2_65320, NM(110), SITE(97161)); add(t143437, Value(e_65326)); }), c2_65325}; call(G.rockOf_2079, undefined, t143429, uint32_t(7)); });
} }
(void)({ const Value t143438[] = {P14_65322, Value(0.3), Value((1.0 + (0.4 * num(({ const Value t143439 = T4_65321; ({ const Value t143440[] = {Value(30.0)}; invoke(t143439, NM(126), SITE(97162), t143440, uint32_t(1)); }); }))))), Value(1.7), Value(1.2), add(get(q2_65320, NM(110), SITE(97163)), Value(40.0)), c2_65325}; call(G.rockOf_2079, undefined, t143438, uint32_t(7)); });
return undefined;
}
// yardsale 67730
Value w10596(const Call& c) { Globals& G = *now_; (void)c;     Value K_65528 = c[0]; Value q2_65529 = c[1]; Value T4_65530 = c[2]; 
Value P14_65531 = f126(K_65528, T4_65530, undefined);
(void)({ const Value t143882[] = {P14_65531, Value((-3.4)), Value(2.4)}; call(G.table5_2076, undefined, t143882, uint32_t(3)); });
(void)({ const Value t143883[] = {P14_65531, Value(0.2), Value(2.4)}; call(G.table5_2076, undefined, t143883, uint32_t(3)); });
{ double e_65532 = 0.0;
for (; (e_65532 < 9.0); (e_65532 = (e_65532 + 1.0))) {
(void)({ const Value t143885 = P14_65531; ({ const Value t143886[] = {Value(({ double t143887 = ((-3.3) + (Jmod(e_65532, 5.0) * 0.46)); (t143887 + ((e_65532 > 4.0) ? 3.7 : 0.0)); })), Value(0.8), Value(0.3), Value((0.2 + (0.3 * num(({ const Value t143888[] = {Value(e_65532), get(q2_65529, NM(110), SITE(97438))}; call(G.hash_226, undefined, t143888, uint32_t(2)); }))))), ({ Value t143889 = listed({listed({Value(190.0), Value(70.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(150.0)}), listed({Value(220.0), Value(190.0), Value(100.0)}), listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(180.0), Value(120.0), Value(160.0)})}); element(t143889, Jmod(e_65532, 5.0)); }), Value(false)}; invoke(t143885, NM(82), SITE(97439), t143886, uint32_t(6)); }); });
} }
(void)({ const Value t143890 = P14_65531; ({ const Value t143891[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(1.6)}), listed({Value(5.6), Value(1.6)}), listed({Value(5.6), Value(0.0)})})}), get(P14_65531, NM(239), SITE(97440)), Value(1.0)}; invoke(t143890, NM(246), SITE(97441), t143891, uint32_t(3)); }); });
{ double e_65533 = 0.0;
for (; (e_65533 < 5.0); (e_65533 = (e_65533 + 1.0))) {
(void)({ const Value t143893 = P14_65531; ({ const Value t143894[] = {Value((3.6 + (e_65533 * 0.4))), Value(0.7), Value(0.32), Value(0.88), ({ Value t143895 = listed({listed({Value(150.0), Value(60.0), Value(60.0)}), listed({Value(60.0), Value(90.0), Value(130.0)}), listed({Value(210.0), Value(200.0), Value(180.0)}), listed({Value(90.0), Value(110.0), Value(80.0)}), listed({Value(200.0), Value(150.0), Value(80.0)})}); element(t143895, e_65533); }), Value(false)}; invoke(t143893, NM(82), SITE(97442), t143894, uint32_t(6)); }); });
} }
(void)({ const Value t143896[] = {P14_65531, TX(7821), Value((-5.4)), Value(0.7), Value(0.34), listed({Value(206.0), Value(80.0), Value(50.0)}), Value(0.0)}; call(G.board4_2074, undefined, t143896, uint32_t(7)); });
if (truthy(({ const Value t143897[] = {K_65528}; call(G.out5_2065, undefined, t143897, uint32_t(1)); }))) {
{ double e_65534 = 0.0;
for (; (e_65534 < 4.0); (e_65534 = (e_65534 + 1.0))) {
(void)({ const Value t143899[] = {K_65528, q2_65529, ({ Value t143900 = listed({Value((-4.0)), Value((-1.0)), Value(2.9), Value(6.2)}); element(t143900, e_65534); }), made(SHAPE(1606), {Value((truthy(double(i32(e_65534) & i32(1.0))) ? (-1.0) : 1.0)), ((e_65534 == 1.0) ? TX(625) : TX(61)), ((e_65534 == 3.0) ? TX(623) : ({ 0.0; undefined; }))}), Value(e_65534)}; call(G.one4_2068, undefined, t143899, uint32_t(5)); });
} }
}
return undefined;
}
// function 67761
Value w10599(const Call& c) { (void)c;     const Value t143965 = listOf(c[0]); Value a2_65547 = element(t143965, 0.0); Value b_65548 = element(t143965, 1.0); 
return listed({a2_65547, Value((5.6 - num(b_65548)))});
}
// roadcyclists 67957
Value w10621(const Call& c) { Globals& G = *now_; (void)c;     Value K_65664 = c[0]; Value q2_65665 = c[1]; Value T4_65666 = c[2]; 
Value P14_65667 = f126(K_65664, T4_65666, undefined);
(void)({ const Value t144253 = P14_65667; ({ const Value t144254[] = {({ Arr* t144255 = array(2); t144255->push(listed({listed({Value((-3.6)), Value(0.96)}), listed({Value(3.2), Value(0.96)})})); spread(t144255, ({ const Value t144256 = listed({Value((-3.4)), Value((-1.2)), Value(1.0), Value(3.0)}); ({ const Value t144257[] = {Value(function(w10622, "", 1, {}, 2))}; invoke(t144256, NM(16), SITE(97652), t144257, uint32_t(1)); }); })); Value{t144255}; }), listed({Value(134.0), Value(108.0), Value(84.0)}), Value(Jmax(1.4, (0.09 * num(get(T4_65666, NM(235), SITE(97653))))))}; invoke(t144253, NM(246), SITE(97654), t144254, uint32_t(3)); }); });
{ double e_65669 = 0.0;
for (; (e_65669 < 3.0); (e_65669 = (e_65669 + 1.0))) {
{
double a2_65670 = ((-2.4) + (e_65669 * 2.2));
(void)({ const Value t144259 = P14_65667; ({ const Value t144260[] = {Value((a2_65670 - 0.5)), Value(0.34), Value(0.34), null}; invoke(t144259, NM(231), SITE(97655), t144260, uint32_t(4)); }); });
(void)({ const Value t144261 = P14_65667; ({ const Value t144262[] = {Value((a2_65670 + 0.5)), Value(0.34), Value(0.34), null}; invoke(t144261, NM(231), SITE(97656), t144262, uint32_t(4)); }); });
(void)({ const Value t144263 = P14_65667; ({ const Value t144264[] = {listed({listed({listed({Value((a2_65670 - 0.5)), Value(0.34)}), listed({Value((a2_65670 - 0.15)), Value(0.85)}), listed({Value((a2_65670 + 0.38)), Value(0.85)}), listed({Value((a2_65670 + 0.5)), Value(0.34)})}), listed({listed({Value((a2_65670 - 0.15)), Value(0.85)}), listed({Value(a2_65670), Value(0.32)}), listed({Value((a2_65670 + 0.38)), Value(0.85)})})}), ({ Value t144265 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(230.0), Value(180.0), Value(60.0)})}); element(t144265, e_65669); }), Value(1.4)}; invoke(t144263, NM(246), SITE(97657), t144264, uint32_t(3)); }); });
(void)({ const Value t144266 = P14_65667; ({ const Value t144267[] = {listed({listed({listed({Value((a2_65670 - 0.15)), Value(0.85)}), listed({Value((a2_65670 - 0.19)), Value(0.98)})}), listed({listed({Value((a2_65670 - 0.3)), Value(0.98)}), listed({Value((a2_65670 - 0.06)), Value(0.99)})}), listed({listed({Value((a2_65670 + 0.38)), Value(0.85)}), listed({Value((a2_65670 + 0.36)), Value(0.98)}), listed({Value((a2_65670 + 0.54)), Value(0.96)}), listed({Value((a2_65670 + 0.52)), Value(0.84)})})}), get(P14_65667, NM(239), SITE(97658)), Value(1.1)}; invoke(t144266, NM(246), SITE(97659), t144267, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t144268[] = {K_65664}; call(G.out5_2065, undefined, t144268, uint32_t(1)); }))) {
{
(void)({ const Value t144269[] = {K_65664, q2_65665, Value(4.0), made(SHAPE(1691), {Value((-1.0)), TX(623), Value(4.0), TX(7842), TX(7382)})}; call(G.one4_2068, undefined, t144269, uint32_t(4)); });
(void)({ const Value t144270[] = {K_65664, q2_65665, Value(4.9), made(SHAPE(1692), {Value((-1.0)), Value(4.0), TX(7843), TX(7844)}), Value(1.0)}; call(G.one4_2068, undefined, t144270, uint32_t(5)); });
(void)({ const Value t144271[] = {K_65664, q2_65665, Value((-4.0)), made(SHAPE(1693), {Value(1.0), TX(59), Value(4.0), TX(6627)}), Value(2.0)}; call(G.one4_2068, undefined, t144271, uint32_t(5)); });
}
}
return undefined;
}
// lightvault 68755
Value w10706(const Call& c) { Globals& G = *now_; (void)c;     Value K_66168 = c[0]; Value i_66169 = c[1]; Value T4_66170 = c[2]; 
Value P14_66171 = ({ const Value t145586[] = {K_66168, T4_66170}; call(G.kit4_2084, undefined, t145586, uint32_t(2)); }); Value c2_66172 = get(K_66168, NM(128), SITE(98469)); Value d_66173 = get(get(K_66168, NM(171), SITE(98470)), NM(203), SITE(98471)); Value L3_66174 = get(K_66168, NM(171), SITE(98472)); double W8_66175 = 19.0; double H6_66176 = 27.0; double vx_66177 = 0.0; double vy_66178 = 6.0; double n3_66179 = 7.0; double lum2_66180 = (0.35 + (0.65 * num(d_66173)));
(void)({ const Value t145587 = P14_66171; ({ const Value t145588[] = {listed({listed({Value(((-W8_66175) - 6.0)), Value((-0.6))}), f10707(((-W8_66175) - 6.0), 0.0, Value(f10708(n3_66179)), vx_66177, vy_66178), f10707((W8_66175 + 6.0), 0.0, Value(f10708(n3_66179)), vx_66177, vy_66178), listed({Value((W8_66175 + 6.0)), Value((-0.6))})}), listed({Value(128.0), Value(116.0), Value(112.0)}), Value(false)}; invoke(t145587, NM(245), SITE(98473), t145588, uint32_t(3)); }); });
(void)({ const Value t145589 = P14_66171; ({ const Value t145590[] = {Value(0.0), Value(3.0), Value(16.0), ({ const Value t145591[] = {K_66168, Value(2.0), Value(12.0)}; call(G.hue2_1976, undefined, t145591, uint32_t(3)); }), Value(0.3)}; invoke(t145589, NM(259), SITE(98474), t145590, uint32_t(5)); }); });
{ double e_66192 = (n3_66179 - 1.0);
for (; (e_66192 >= 0.0); (e_66192 = (e_66192 - 1.0))) {
{
double u0_66193 = f10708(e_66192); double u1_66194 = f10708((e_66192 + 1.0));
for (Walk t145593(listed({Value((-1.0)), Value(1.0)})); t145593.next();) { Value s2_66195 = t145593.now();
{
double h4_66196 = (11.0 + (7.0 * num(({ const Value t145594[] = {get(i_66169, NM(106), SITE(98475)), Value(e_66192), add(s2_66195, Value(2.0))}; call(G.hash_226, undefined, t145594, uint32_t(3)); })))); Value q2_66197 = ({ Value t145596 = listed({listed({Value(150.0), Value(62.0), Value(58.0)}), listed({Value(70.0), Value(74.0), Value(110.0)}), listed({Value(176.0), Value(140.0), Value(84.0)}), listed({Value(96.0), Value(60.0), Value(104.0)}), listed({Value(60.0), Value(104.0), Value(108.0)})}); element(t145596, double(i32((num(({ const Value t145595[] = {get(i_66169, NM(106), SITE(98476)), Value(e_66192), add(s2_66195, Value(5.0))}; call(G.hash_226, undefined, t145595, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); Value C5_66198 = ({ Value t145600 = G.NEON2_1889; element(t145600, ({ Value t145599 = G.COLS2_1922; element(t145599, Jmod(num(({ double t145598 = ({ double t145597 = (e_66192 * 2.0); (t145597 + (less(s2_66195, Value(0.0), 1) ? 3.0 : 0.0)); }); add(Value(t145598), get(i_66169, NM(106), SITE(98477))); })), 6.0)); })); }); double X_66199 = (W8_66175 * num(s2_66195));
(void)({ const Value t145601 = P14_66171; ({ const Value t145602[] = {listed({f10707(X_66199, 0.0, Value(u0_66193), vx_66177, vy_66178), f10707(X_66199, h4_66196, Value(u0_66193), vx_66177, vy_66178), f10707(X_66199, h4_66196, Value(u1_66194), vx_66177, vy_66178), f10707(X_66199, 0.0, Value(u1_66194), vx_66177, vy_66178)}), ({ const Value t145603 = K_66168; ({ const Value t145604[] = {({ const Value t145605 = K_66168; ({ const Value t145606[] = {({ const Value t145607 = get(K_66168, NM(171), SITE(98478)); ({ const Value t145608[] = {q2_66197}; invoke(t145607, NM(267), SITE(98479), t145608, uint32_t(1)); }); }), get(get(K_66168, NM(171), SITE(98480)), NM(78), SITE(98481)), Value((0.3 * num(get(L3_66174, NM(203), SITE(98482)))))}; invoke(t145605, NM(234), SITE(98483), t145606, uint32_t(3)); }); })}; invoke(t145603, NM(233), SITE(98484), t145604, uint32_t(1)); }); })}; invoke(t145601, NM(245), SITE(98485), t145602, uint32_t(2)); }); });
(void)({ const Value t145609[] = {K_66168, P14_66171, listed({f10707(X_66199, 0.0, Value(u0_66193), vx_66177, vy_66178), f10707(X_66199, h4_66196, Value(u0_66193), vx_66177, vy_66178), f10707(X_66199, h4_66196, Value(u1_66194), vx_66177, vy_66178), f10707(X_66199, 0.0, Value(u1_66194), vx_66177, vy_66178)}), C5_66198, Value(0.5)}; call(G.wash3_2089, undefined, t145609, uint32_t(5)); });
(void)({ const Value t145610 = P14_66171; ({ const Value t145611[] = {listed({f10707(X_66199, 0.3, Value(u0_66193), vx_66177, vy_66178), f10707(X_66199, 3.4, Value(u0_66193), vx_66177, vy_66178), f10707(X_66199, 3.4, Value(u1_66194), vx_66177, vy_66178), f10707(X_66199, 0.3, Value(u1_66194), vx_66177, vy_66178)}), ({ const Value t145612 = K_66168; ({ const Value t145613[] = {({ const Value t145614 = K_66168; ({ const Value t145615[] = {({ const Value t145616 = L3_66174; ({ const Value t145617[] = {listed({Value(90.0), Value(84.0), Value(90.0)})}; invoke(t145616, NM(267), SITE(98486), t145617, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(({ const Value t145618 = L3_66174; ({ const Value t145619[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t145618, NM(101), SITE(98487), t145619, uint32_t(4)); }); }))))}; invoke(t145614, NM(234), SITE(98488), t145615, uint32_t(3)); }); })}; invoke(t145612, NM(233), SITE(98489), t145613, uint32_t(1)); }); }), Value(false)}; invoke(t145610, NM(245), SITE(98490), t145611, uint32_t(3)); }); });
(void)({ const Value t145620[] = {K_66168, P14_66171, listed({listed({f10707(X_66199, 4.2, Value(u0_66193), vx_66177, vy_66178), f10707(X_66199, 4.2, Value(u1_66194), vx_66177, vy_66178)}), listed({f10707(X_66199, h4_66196, Value(u0_66193), vx_66177, vy_66178), f10707(X_66199, h4_66196, Value(u1_66194), vx_66177, vy_66178)}), listed({f10707(X_66199, (h4_66196 * 0.6), Value(u0_66193), vx_66177, vy_66178), f10707(X_66199, (h4_66196 * 0.74), Value(((u0_66193 + u1_66194) / 2.0)), vx_66177, vy_66178), f10707(X_66199, (h4_66196 * 0.6), Value(u1_66194), vx_66177, vy_66178)})}), C5_66198, Value(((e_66192 < 2.0) ? 2.0 : 1.2))}; call(G.tube3_1894, undefined, t145620, uint32_t(5)); });
{ double k_66200 = 0.0;
for (; (k_66200 < 4.0); (k_66200 = (k_66200 + 1.0))) {
{
Value v_66201 = ({ const Value t145622[] = {Value(u0_66193), Value(u1_66194), Value(((k_66200 + 0.5) / 4.0))}; call(G.mix3_223, undefined, t145622, uint32_t(3)); }); Value p_66202 = f10707(X_66199, 4.8, v_66201, vx_66177, vy_66178);
(void)({ const Value t145623 = P14_66171; ({ const Value t145624[] = {element(p_66202, 0.0), element(p_66202, 1.0), Value(((e_66192 < 3.0) ? 2.0 : 1.3)), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.35 * std::sin(({ double t145626 = ({ double t145625 = (num(get(K_66168, NM(123), SITE(98491))) * 2.4); (t145625 - k_66200); }); (t145626 - (e_66192 * 4.0)); })))))}; invoke(t145623, NM(257), SITE(98492), t145624, uint32_t(5)); }); });
}
} }
}
}
}
} }
{ double e_66203 = (n3_66179 - 1.0);
for (; (e_66203 >= 0.0); (e_66203 = (e_66203 - 1.0))) {
{
Value A3_66204 = f10709(f10708(e_66203), W8_66175, vx_66177, vy_66178); Value B12_66205 = f10709(f10708((e_66203 + 1.0)), W8_66175, vx_66177, vy_66178); Value g_66206 = ({ const Value t145628 = c2_66172; ({ const Value t145629[] = {({ const Value t145630 = P14_66171; ({ const Value t145631[] = {Value((-W8_66175))}; invoke(t145630, NM(83), SITE(98493), t145631, uint32_t(1)); }); }), Value(0.0), ({ const Value t145632 = P14_66171; ({ const Value t145633[] = {Value(W8_66175)}; invoke(t145632, NM(83), SITE(98494), t145633, uint32_t(1)); }); }), Value(0.0)}; invoke(t145628, NM(265), SITE(98495), t145629, uint32_t(4)); }); });
{ double k_66207 = 0.0;
for (; (k_66207 <= 6.0); (k_66207 = (k_66207 + 1.0))) {
{
double v_66208 = (0.5 + (0.5 * std::sin(({ double t145636 = ({ double t145635 = (num(get(K_66168, NM(123), SITE(98496))) * 0.7); (t145635 + (e_66203 * 0.9)); }); (t145636 - (k_66207 * 0.8)); })))); double w_66209 = (0.5 + (0.5 * std::sin(({ double t145638 = ({ double t145637 = (num(get(K_66168, NM(123), SITE(98497))) * 0.37); (t145637 - (e_66203 * 0.6)); }); (t145638 + (k_66207 * 1.3)); }))));
(void)({ const Value t145639 = g_66206; ({ const Value t145640[] = {Value((k_66207 / 6.0)), ({ const Value t145641 = K_66168; ({ const Value t145642[] = {({ const Value t145643 = K_66168; ({ const Value t145644[] = {({ const Value t145645 = K_66168; ({ const Value t145646[] = {({ const Value t145647[] = {K_66168, Value(Jmod(num(get(i_66169, NM(106), SITE(98498))), 5.0)), Value(12.0)}; call(G.hue2_1976, undefined, t145647, uint32_t(3)); }), ({ const Value t145648[] = {K_66168, Value((Jmod(num(get(i_66169, NM(106), SITE(98499))), 5.0) + 3.0)), Value(15.0)}; call(G.hue2_1976, undefined, t145648, uint32_t(3)); }), Value(v_66208)}; invoke(t145645, NM(234), SITE(98500), t145646, uint32_t(3)); }); }), listed({Value(18.0), Value(14.0), Value(44.0)}), Value((0.72 * w_66209))}; invoke(t145643, NM(234), SITE(98501), t145644, uint32_t(3)); }); }), Value(lum2_66180)}; invoke(t145641, NM(233), SITE(98502), t145642, uint32_t(2)); }); })}; invoke(t145639, NM(43), SITE(98503), t145640, uint32_t(2)); }); });
}
} }
(void)({ const Value t145649 = c2_66172; invoke(t145649, NM(159), SITE(98504), nullptr, uint32_t(0)); });
for (Walk t145650(({ Arr* t145651 = array(2); spread(t145651, A3_66204); spread(t145651, ({ const Value t145653 = ({ const Value t145652 = B12_66205; invoke(t145652, NM(211), SITE(98505), nullptr, uint32_t(0)); }); invoke(t145653, NM(201), SITE(98506), nullptr, uint32_t(0)); })); Value{t145651}; })); t145650.next();) { Value p_66210 = t145650.now();
(void)({ const Value t145654 = c2_66172; ({ const Value t145655[] = {({ const Value t145656 = P14_66171; ({ const Value t145657[] = {element(p_66210, 0.0)}; invoke(t145656, NM(83), SITE(98507), t145657, uint32_t(1)); }); }), ({ const Value t145658 = P14_66171; ({ const Value t145659[] = {element(p_66210, 1.0)}; invoke(t145658, NM(241), SITE(98508), t145659, uint32_t(1)); }); })}; invoke(t145654, NM(165), SITE(98509), t145655, uint32_t(2)); }); });
}
(void)({ const Value t145660 = c2_66172; invoke(t145660, NM(164), SITE(98510), nullptr, uint32_t(0)); });
if (less(d_66173, Value(0.9), 0)) {
{
(void)({ const Value t145663 = ({ const Value t145661 = P14_66171; ({ const Value t145662[] = {listed({Value(120.0), Value(124.0), Value(132.0)})}; invoke(t145661, NM(173), SITE(98511), t145662, uint32_t(1)); }); }); set(c2_66172, NM(25), t145663, SITE(98512)); t145663; });
(void)({ const Value t145664 = c2_66172; invoke(t145664, NM(161), SITE(98513), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t145665 = g_66206; set(c2_66172, NM(25), t145665, SITE(98514)); t145665; });
(void)({ const Value t145666 = c2_66172; invoke(t145666, NM(161), SITE(98515), nullptr, uint32_t(0)); });
{ double q2_66211 = 0.0;
for (; (q2_66211 < 9.0); (q2_66211 = (q2_66211 + 1.0))) {
{
double s2_66212 = Jmod(num(get(i_66169, NM(106), SITE(98516))), 3.0); Value v_66213 = ({ Value t145668 = get(K_66168, NM(123), SITE(98517)); f58(t145668, 0.06, q2_66211, Value(9.0), undefined); }); double a2_66214 = (M_PI * (0.08 + (0.84 * Jmod(num(add(({ const Value t145669[] = {Value(e_66203), Value(q2_66211), Value(7.0)}; call(G.hash_226, undefined, t145669, uint32_t(3)); }), v_66213)), 1.0)))); Value u_66215 = ({ const Value t145670[] = {Value(f10708(e_66203)), Value(f10708((e_66203 + 1.0))), Value((0.3 + (0.4 * num(({ const Value t145671[] = {Value(e_66203), Value(q2_66211), Value(8.0)}; call(G.hash_226, undefined, t145671, uint32_t(3)); })))))}; call(G.mix3_223, undefined, t145670, uint32_t(3)); }); const Value t145672 = listOf(f10707(((std::cos(a2_66214) * W8_66175) * 0.985), (15.0 + (std::sin(a2_66214) * 11.8)), u_66215, vx_66177, vy_66178)); Value px3_66216 = element(t145672, 0.0); Value py2_66217 = element(t145672, 1.0); double R3_66218 = ({ double t145675 = ({ double t145674 = (1.0 - num(u_66215)); (t145674 * (1.1 + (1.5 * num(({ const Value t145673[] = {Value(e_66203), Value(q2_66211), Value(9.0)}; call(G.hash_226, undefined, t145673, uint32_t(3)); }))))); }); (t145675 * num(get(P14_66171, NM(235), SITE(98518)))); }); double al_66219 = (lum2_66180 * ({ double t145676 = (num(v_66213) * 6.0); Jmin(Jmin(1.0, t145676), ((1.0 - num(v_66213)) * 6.0)); }));
if ((R3_66218 < 1.0)) {
continue;
}
(void)({ const Value t145677 = c2_66172; invoke(t145677, NM(31), SITE(98519), nullptr, uint32_t(0)); });
(void)({ const Value t145678 = c2_66172; ({ const Value t145679[] = {({ const Value t145680 = P14_66171; ({ const Value t145681[] = {px3_66216}; invoke(t145680, NM(83), SITE(98520), t145681, uint32_t(1)); }); }), ({ const Value t145682 = P14_66171; ({ const Value t145683[] = {py2_66217}; invoke(t145682, NM(241), SITE(98521), t145683, uint32_t(1)); }); })}; invoke(t145678, NM(180), SITE(98522), t145679, uint32_t(2)); }); });
(void)({ const Value t145684 = c2_66172; ({ const Value t145685[] = {Value(((-a2_66214) + (M_PI / 2.0)))}; invoke(t145684, NM(556), SITE(98523), t145685, uint32_t(1)); }); });
(void)({ const Value t145686 = c2_66172; ({ const Value t145687[] = {Value(1.0), Value(0.55)}; invoke(t145686, NM(155), SITE(98524), t145687, uint32_t(2)); }); });
(void)({ const Value t145688 = c2_66172; invoke(t145688, NM(159), SITE(98525), nullptr, uint32_t(0)); });
if ((s2_66212 == 0.0)) {
{ double k_66220 = 0.0;
for (; (k_66220 < 10.0); (k_66220 = (k_66220 + 1.0))) {
{
double b_66221 = ({ double t145691 = ({ double t145690 = (k_66220 / 10.0); (t145690 * G.TAU7_392); }); (t145691 + (num(get(K_66168, NM(123), SITE(98526))) * 0.3)); }); double rr2_66222 = (truthy(double(i32(k_66220) & i32(1.0))) ? (R3_66218 * 0.42) : R3_66218);
(void)({ const Value t145692 = c2_66172; ({ const Value t145693[] = {Value((std::cos(b_66221) * rr2_66222)), Value((std::sin(b_66221) * rr2_66222))}; invoke(t145692, NM(165), SITE(98527), t145693, uint32_t(2)); }); });
}
} }
} else {
if ((s2_66212 == 1.0)) {
{ double k_66223 = 0.0;
for (; (k_66223 <= 20.0); (k_66223 = (k_66223 + 1.0))) {
{
double b_66224 = ({ double t145695 = (k_66223 / 20.0); (t145695 * G.TAU7_392); }); double rr2_66225 = (R3_66218 * (0.55 + (0.45 * std::fabs(std::cos((b_66224 * 2.5))))));
(void)({ const Value t145696 = c2_66172; ({ const Value t145697[] = {Value((std::cos(b_66224) * rr2_66225)), Value((std::sin(b_66224) * rr2_66225))}; invoke(t145696, NM(165), SITE(98528), t145697, uint32_t(2)); }); });
}
} }
} else {
(void)({ const Value t145698 = c2_66172; ({ const Value t145699[] = {Value(0.0), Value(0.0), Value((R3_66218 * 0.8)), Value(0.0), Value(G.TAU7_392)}; invoke(t145698, NM(175), SITE(98529), t145699, uint32_t(5)); }); });
}
}
(void)({ const Value t145700 = c2_66172; invoke(t145700, NM(164), SITE(98530), nullptr, uint32_t(0)); });
(void)({ const Value t145707 = ({ const Value t145701 = K_66168; ({ const Value t145702[] = {({ const Value t145703 = K_66168; ({ const Value t145704[] = {({ Value t145706 = G.HOT_2095; element(t145706, Jmod(({ double t145705 = q2_66211; (t145705 + e_66203); }), 5.0)); }), G.WHITE2_393, Value(0.15)}; invoke(t145703, NM(234), SITE(98531), t145704, uint32_t(3)); }); }), Value(al_66219)}; invoke(t145701, NM(233), SITE(98532), t145702, uint32_t(2)); }); }); set(c2_66172, NM(25), t145707, SITE(98533)); t145707; });
(void)({ const Value t145708 = c2_66172; invoke(t145708, NM(161), SITE(98534), nullptr, uint32_t(0)); });
(void)({ const Value t145709 = c2_66172; invoke(t145709, NM(38), SITE(98535), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t145710 = P14_66171; ({ const Value t145711[] = {listed({A3_66204}), (truthy(e_66203) ? ({ const Value t145712 = K_66168; ({ const Value t145713[] = {G.BLACK2_395, Value(0.3)}; invoke(t145712, NM(233), SITE(98536), t145713, uint32_t(2)); }); }) : listed({Value(196.0), Value(200.0), Value(206.0)})), Value((truthy(e_66203) ? 0.8 : Jmax(2.0, (0.7 * num(get(P14_66171, NM(235), SITE(98537)))))))}; invoke(t145710, NM(246), SITE(98538), t145711, uint32_t(3)); }); });
}
} }
for (Walk t145714(listed({Value((-1.0)), Value(1.0)})); t145714.next();) { Value s2_66226 = t145714.now();
{
(void)({ const Value t145715 = P14_66171; ({ const Value t145716[] = {listed({listed({listed({Value((num(s2_66226) * W8_66175)), Value(0.0)}), listed({Value((num(s2_66226) * W8_66175)), Value(16.0)})})}), listed({Value(206.0), Value(208.0), Value(212.0)}), Value(Jmax(2.0, (0.8 * num(get(P14_66171, NM(235), SITE(98539))))))}; invoke(t145715, NM(246), SITE(98540), t145716, uint32_t(3)); }); });
(void)({ const Value t145717 = P14_66171; ({ const Value t145718[] = {listed({listed({listed({Value((num(s2_66226) * W8_66175)), Value(9.0)}), listed({Value((num(s2_66226) * (W8_66175 + 5.0))), Value(0.0)})})}), listed({Value(186.0), Value(190.0), Value(194.0)}), Value(1.6)}; invoke(t145717, NM(246), SITE(98541), t145718, uint32_t(3)); }); });
}
}
if (less(d_66173, Value(0.02), 1)) {
(void)({ const Value t145719[] = {K_66168, ({ const Value t145720 = P14_66171; ({ const Value t145721[] = {Value(0.0)}; invoke(t145720, NM(83), SITE(98542), t145721, uint32_t(1)); }); }), ({ const Value t145722 = P14_66171; ({ const Value t145723[] = {Value(16.0)}; invoke(t145722, NM(241), SITE(98543), t145723, uint32_t(1)); }); }), Value((34.0 * num(get(P14_66171, NM(235), SITE(98544))))), ({ const Value t145724[] = {K_66168, Value(Jmod(num(get(i_66169, NM(106), SITE(98545))), 5.0)), Value(12.0)}; call(G.hue2_1976, undefined, t145724, uint32_t(3)); }), Value((0.32 * num(d_66173)))}; call(G.glow_1893, undefined, t145719, uint32_t(6)); });
}
(void)({ const Value t145725[] = {K_66168, P14_66171, listed({f10709(0.0, W8_66175, vx_66177, vy_66178)}), get(G.NEON2_1889, NM(896), SITE(98546)), Value(2.0)}; call(G.tube3_1894, undefined, t145725, uint32_t(5)); });
(void)({ const Value t145726 = P14_66171; ({ const Value t145727[] = {listed({listed({listed({Value((-9.0)), Value(24.0)}), listed({Value((-9.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(24.0)}), listed({Value(9.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(26.6)}), listed({Value((-4.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(26.6)}), listed({Value(4.0), Value(28.0)})})}), listed({Value(150.0), Value(152.0), Value(158.0)}), Value(1.4)}; invoke(t145726, NM(246), SITE(98547), t145727, uint32_t(3)); }); });
(void)({ const Value t145728 = P14_66171; ({ const Value t145729[] = {Value((-11.0)), Value(27.9), Value(22.0), Value(3.0), listed({Value(54.0), Value(42.0), Value(60.0)})}; invoke(t145728, NM(82), SITE(98548), t145729, uint32_t(5)); }); });
(void)({ const Value t145730[] = {K_66168, P14_66171, TX(7887), Value(0.0), Value(28.6), Value(2.1), get(G.NEON2_1889, NM(808), SITE(98549)), ({ const Value t145731[] = {K_66168, get(i_66169, NM(106), SITE(98550))}; call(G.flick_1896, undefined, t145731, uint32_t(2)); })}; call(G.word_2091, undefined, t145730, uint32_t(8)); });
(void)({ const Value t145732[] = {K_66168, P14_66171, ({ Value t145733 = listed({TX(7888), TX(7889), TX(7890)}); element(t145733, Jmod(num(get(i_66169, NM(106), SITE(98551))), 3.0)); }), Value(0.0), Value(24.4), Value(1.2), get(G.NEON2_1889, NM(1538), SITE(98552))}; call(G.word_2091, undefined, t145732, uint32_t(7)); });
Value l_66184 = Value(array());
{ double e_66227 = 0.0;
for (; (e_66227 < 15.0); (e_66227 = (e_66227 + 1.0))) {
(void)({ const Value t145735 = l_66184; ({ const Value t145736[] = {listed({Value(((num(({ const Value t145737[] = {get(i_66169, NM(106), SITE(98553)), Value(e_66227), Value(11.0)}; call(G.hash_226, undefined, t145737, uint32_t(3)); })) - 0.5) * 30.0)), made(SHAPE(1606), {Value((less(({ const Value t145738[] = {Value(e_66227), Value(12.0)}; call(G.hash_226, undefined, t145738, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t145740 = listed({TX(61), TX(62), TX(959), TX(61)}); element(t145740, double(i32((num(({ const Value t145739[] = {Value(e_66227), Value(13.0)}; call(G.hash_226, undefined, t145739, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), (less(({ const Value t145742[] = {Value(e_66227), Value(14.0)}; call(G.hash_226, undefined, t145742, uint32_t(2)); }), Value(0.3), 0) ? TX(623) : (less(({ const Value t145741[] = {Value(e_66227), Value(14.0)}; call(G.hash_226, undefined, t145741, uint32_t(2)); }), Value(0.8), 1) ? TX(624) : ({ 0.0; undefined; })))})})}; invoke(t145735, NM(2), SITE(98554), t145736, uint32_t(1)); }); });
} }
(void)({ const Value t145743 = l_66184; ({ const Value t145744[] = {Value(function(w10711, "", 2, {K_66168, i_66169}, 2))}; invoke(t145743, NM(21), SITE(98555), t145744, uint32_t(1)); }); });
(void)({ Value t145745 = get(G.NEON2_1889, NM(896), SITE(98556)); Value t145746 = get(G.NEON2_1889, NM(1097), SITE(98557)); f2558(K_66168, P14_66171, 23.0, 22.0, 15.0, t145745, t145746, TX(7891), get(i_66169, NM(106), SITE(98558))); });
(void)({ Value t145747 = get(G.NEON2_1889, NM(1538), SITE(98559)); Value t145748 = get(G.NEON2_1889, NM(808), SITE(98560)); f2558(K_66168, P14_66171, (-45.0), 22.0, 13.0, t145747, t145748, TX(7892), add(get(i_66169, NM(106), SITE(98561)), Value(3.0))); });
return undefined;
}
// stick2 69735
Value w10762(const Call& c) { (void)c;     Value x02_66452 = c[0]; Value y02_66453 = c[1]; Value x12_66454 = c[2]; Value y12_66455 = c[3]; Value w0_66456 = c[4]; Value t146262 = c[5]; if (t146262.undef()) t146262 = w0_66456; Value w1_66457 = t146262; 
double d_66458 = ({ const double t146264 = ({ double t146263 = (num(x12_66454) - num(x02_66452)); Jhypot(t146263, (num(y12_66455) - num(y02_66453))); }); truthy(t146264) ? t146264 : 1.0; }); double a2_66459 = ((-(num(y12_66455) - num(y02_66453))) / d_66458); double b_66460 = ((num(x12_66454) - num(x02_66452)) / d_66458);
return listed({listed({add(x02_66452, Value((a2_66459 * num(w0_66456)))), add(y02_66453, Value((b_66460 * num(w0_66456))))}), listed({add(x12_66454, Value((a2_66459 * num(w1_66457)))), add(y12_66455, Value((b_66460 * num(w1_66457))))}), listed({Value((num(x12_66454) - (a2_66459 * num(w1_66457)))), Value((num(y12_66455) - (b_66460 * num(w1_66457))))}), listed({Value((num(x02_66452) - (a2_66459 * num(w0_66456)))), Value((num(y02_66453) - (b_66460 * num(w0_66456))))})});
}
// shade4 70271
Value w10844(const Call& c) { (void)c;     Value K_66812 = c[0]; Value P14_66813 = c[1]; Value x_66814 = c[2]; Value w_66815 = c[3]; Value h4_66816 = c[4]; Value cloth4_66817 = c[5]; 
(void)({ const Value t146729 = P14_66813; ({ const Value t146730[] = {listed({listed({listed({Value((num(x_66814) - (num(w_66815) / 2.0))), Value(0.0)}), listed({Value((num(x_66814) - (num(w_66815) / 2.0))), h4_66816})}), listed({listed({add(x_66814, Value((num(w_66815) / 2.0))), Value(0.0)}), listed({add(x_66814, Value((num(w_66815) / 2.0))), add(h4_66816, Value(0.12))})})}), ({ const Value t146731 = K_66812; ({ const Value t146732[] = {({ const Value t146733 = K_66812; ({ const Value t146734[] = {({ const Value t146735 = get(K_66812, NM(171), SITE(99035)); ({ const Value t146736[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t146735, NM(267), SITE(99036), t146736, uint32_t(1)); }); }), get(get(K_66812, NM(171), SITE(99037)), NM(78), SITE(99038)), Value(0.15)}; invoke(t146733, NM(234), SITE(99039), t146734, uint32_t(3)); }); })}; invoke(t146731, NM(233), SITE(99040), t146732, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P14_66813, NM(235), SITE(99041))))))}; invoke(t146729, NM(246), SITE(99042), t146730, uint32_t(3)); }); });
(void)({ const Value t146737 = P14_66813; ({ const Value t146738[] = {listed({listed({Value(((num(x_66814) - (num(w_66815) / 2.0)) - 0.3)), Value((num(h4_66816) - 0.16))}), listed({Value(((num(x_66814) - (num(w_66815) / 2.0)) - 0.1)), add(h4_66816, Value(0.14))}), listed({add(add(x_66814, Value((num(w_66815) / 2.0))), Value(0.2)), add(h4_66816, Value(0.3))}), listed({add(add(x_66814, Value((num(w_66815) / 2.0))), Value(0.4)), Value((num(h4_66816) - 0.02))})}), cloth4_66817}; invoke(t146737, NM(245), SITE(99043), t146738, uint32_t(2)); }); });
return undefined;
}
// wheel4 70866
Value w10944(const Call& c) { Globals& G = *now_; (void)c;     Value K_67276 = c[0]; Value P14_67277 = c[1]; Value x_67278 = c[2]; Value y_67279 = c[3]; Value r_67280 = c[4]; Value n3_67281 = c[5]; Value col_67282 = c[6]; 
Value t_67283 = ({ const Value t147954 = K_67276; ({ const Value t147955[] = {TX(7986), Value((num(({ const Value t147956[] = {get(get(K_67276, NM(120), SITE(99806)), NM(319), SITE(99807)), Value(0.8), Value(9.0)}; call(G.clamp4_222, undefined, t147956, uint32_t(3)); })) * 0.32))}; invoke(t147954, NM(363), SITE(99808), t147955, uint32_t(2)); }); }); Value l_67284 = Value(array());
{ double j_67285 = 0.0;
for (; less(Value(j_67285), n3_67281, 0); (j_67285 = (j_67285 + 1.0))) {
{
Value a2_67286 = add(t_67283, Value((({ double t147958 = j_67285; (t147958 * G.TAU37_2148); }) / num(n3_67281))));
(void)({ const Value t147959 = l_67284; ({ const Value t147960[] = {listed({listed({add(x_67278, Value(((std::cos(num(a2_67286)) * num(r_67280)) * 0.22))), add(y_67279, Value(((std::sin(num(a2_67286)) * num(r_67280)) * 0.24)))}), listed({add(x_67278, Value((std::cos(num(a2_67286)) * num(r_67280)))), add(y_67279, Value(((std::sin(num(a2_67286)) * num(r_67280)) * 1.06)))})})}; invoke(t147959, NM(2), SITE(99809), t147960, uint32_t(1)); }); });
}
} }
(void)({ const Value t147961 = P14_67277; ({ const Value t147962[] = {l_67284, col_67282, Value(Jmax(1.1, (((0.3 * num(get(P14_67277, NM(235), SITE(99810)))) * num(r_67280)) / 1.6)))}; invoke(t147961, NM(246), SITE(99811), t147962, uint32_t(3)); }); });
(void)({ const Value t147963 = get(K_67276, NM(128), SITE(99812)); invoke(t147963, NM(159), SITE(99813), nullptr, uint32_t(0)); });
(void)({ const Value t147964 = get(K_67276, NM(128), SITE(99814)); ({ const Value t147965[] = {({ const Value t147966 = P14_67277; ({ const Value t147967[] = {x_67278}; invoke(t147966, NM(83), SITE(99815), t147967, uint32_t(1)); }); }), ({ const Value t147968 = P14_67277; ({ const Value t147969[] = {y_67279}; invoke(t147968, NM(241), SITE(99816), t147969, uint32_t(1)); }); }), Value(({ double t147970 = (num(r_67280) * 0.72); (t147970 * num(get(P14_67277, NM(235), SITE(99817)))); })), Value(({ double t147971 = (num(r_67280) * 0.76); (t147971 * num(get(P14_67277, NM(235), SITE(99818)))); })), Value(0.0), Value(0.0), Value(G.TAU37_2148)}; invoke(t147964, NM(160), SITE(99819), t147965, uint32_t(7)); }); });
(void)({ const Value t147972 = get(K_67276, NM(128), SITE(99820)); invoke(t147972, NM(163), SITE(99821), nullptr, uint32_t(0)); });
return undefined;
}
// gate 71121
Value w10979(const Call& c) { Globals& G = *now_; (void)c;     Value K_67464 = c[0]; Value i_67465 = c[1]; Value T4_67466 = c[2]; 
if (!truthy(({ const Value t148501[] = {K_67464, i_67465, Value((-14.0)), Value(14.0)}; call(G.wide2_2182, undefined, t148501, uint32_t(4)); }))) {
return undefined;
}
Value P14_67467 = ({ const Value t148502[] = {K_67464, i_67465, T4_67466}; call(G.at5_2181, undefined, t148502, uint32_t(3)); }); Value w_67468 = ({ const Value t148503 = T4_67466; ({ const Value t148504[] = {listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t148503, NM(240), SITE(100189), t148504, uint32_t(1)); }); });
(void)({ const Value t148505[] = {K_67464, P14_67467, get(T4_67466, NM(240), SITE(100190)), get(i_67465, NM(106), SITE(100191)), made(SHAPE(1752), {Value((-9.0)), Value(5.4), listed({Value(226.0), Value(218.0), Value(196.0)}), ({ const Value t148506[] = {K_67464}; call(G.lampOn2_2179, undefined, t148506, uint32_t(1)); })})}; call(G.tinhouse_6242, undefined, t148505, uint32_t(5)); });
(void)({ const Value t148507 = P14_67467; ({ const Value t148508[] = {Value((-8.3)), Value(3.5), Value(4.0), Value(1.0), ({ const Value t148509 = T4_67466; ({ const Value t148510[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; invoke(t148509, NM(240), SITE(100192), t148510, uint32_t(1)); }); })}; invoke(t148507, NM(82), SITE(100193), t148508, uint32_t(5)); }); });
(void)({ const Value t148511 = P14_67467; ({ const Value t148512[] = {TX(7995), Value((-6.3)), Value(3.75), Value(0.7), ({ const Value t148513 = K_67464; ({ const Value t148514[] = {G.WHITE10_2149, Value(0.9)}; invoke(t148513, NM(233), SITE(100194), t148514, uint32_t(2)); }); })}; invoke(t148511, NM(37), SITE(100195), t148512, uint32_t(5)); }); });
for (Walk t148515(listed({Value(0.0), Value(7.0)})); t148515.next();) { Value a2_67469 = t148515.now();
{
(void)({ const Value t148516 = P14_67467; ({ const Value t148517[] = {Value((num(a2_67469) - 0.35)), Value(0.0), Value(0.7), Value(2.4), w_67468}; invoke(t148516, NM(82), SITE(100196), t148517, uint32_t(5)); }); });
(void)({ const Value t148518 = P14_67467; ({ const Value t148519[] = {Value((num(a2_67469) - 0.45)), Value(2.4), Value(0.9), Value(0.25), ({ const Value t148520 = T4_67466; ({ const Value t148521[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t148520, NM(240), SITE(100197), t148521, uint32_t(1)); }); })}; invoke(t148518, NM(82), SITE(100198), t148519, uint32_t(5)); }); });
}
}
(void)({ const Value t148522 = P14_67467; ({ const Value t148523[] = {listed({listed({listed({Value(7.0), Value(1.1)}), listed({Value(11.6), Value(4.2)})})}), w_67468, Value(Jmax(1.6, (0.14 * num(get(P14_67467, NM(235), SITE(100199))))))}; invoke(t148522, NM(246), SITE(100200), t148523, uint32_t(3)); }); });
(void)({ const Value t148524 = P14_67467; ({ const Value t148525[] = {listed({listed({listed({Value(8.4), Value(2.05)}), listed({Value(9.4), Value(2.7)})}), listed({listed({Value(10.4), Value(3.4)}), listed({Value(11.2), Value(3.95)})})}), ({ const Value t148526 = T4_67466; ({ const Value t148527[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t148526, NM(240), SITE(100201), t148527, uint32_t(1)); }); }), Value(Jmax(1.6, (0.14 * num(get(P14_67467, NM(235), SITE(100202))))))}; invoke(t148524, NM(246), SITE(100203), t148525, uint32_t(3)); }); });
(void)({ const Value t148528 = K_67464; ({ const Value t148529[] = {Value((num(get(i_67465, NM(77), SITE(100204))) - 2.0)), Value((num(get(i_67465, NM(108), SITE(100205))) - 0.6)), ({ Obj* t148530 = object(6); copyInto(t148530, ({ const Value t148531 = K_67464; ({ const Value t148532[] = {Value(Jmod(num(get(i_67465, NM(106), SITE(100206))), 61.0))}; invoke(t148531, NM(353), SITE(100207), t148532, uint32_t(1)); }); })); t148530->put(NM(130), TX(7996)); t148530->put(NM(131), TX(7997)); t148530->put(NM(143), Value(1.0)); t148530->put(NM(144), TX(7997)); t148530->put(NM(113), ((std::fabs(({ Value t148533 = get(i_67465, NM(77), SITE(100208)); (num(t148533) - num(get(K_67464, NM(77), SITE(100209)))); })) < 60.0) ? TX(959) : TX(61))); Value{t148530}; })}; invoke(t148528, NM(125), SITE(100210), t148529, uint32_t(3)); }); });
(void)({ const Value t148534 = K_67464; ({ const Value t148535[] = {Value((num(get(i_67465, NM(77), SITE(100211))) - 7.0)), Value((num(get(i_67465, NM(108), SITE(100212))) - 0.6)), ({ Obj* t148536 = object(3); copyInto(t148536, ({ const Value t148537 = K_67464; ({ const Value t148538[] = {Value(Jmod(num(get(i_67465, NM(106), SITE(100213))), 59.0))}; invoke(t148537, NM(353), SITE(100214), t148538, uint32_t(1)); }); })); t148536->put(NM(113), TX(866)); t148536->put(NM(538), TX(928)); Value{t148536}; })}; invoke(t148534, NM(125), SITE(100215), t148535, uint32_t(3)); }); });
return undefined;
}
// function 72738
Value w11132(const Call& c) { (void)c;   const Value K_68128 = c.fn->held_()[0]; const Value i_68129 = c.fn->held_()[1]; const Value z_68132 = c.fn->held_()[2]; const Value P14_68134 = c.fn->held_()[3]; const Value mat5_68133 = c.fn->held_()[4];   
{ Box* e_68140 = box(Value(0.0));
for (bool t150634 = false;; t150634 = true) { if (t150634) { e_68140 = box(e_68140->v); (e_68140->v = Value((num(e_68140->v) + 1.0)));
 } if (!less(e_68140->v, Value(4.0), 0)) break;
(void)({ const Value t150635 = K_68128; ({ const Value t150636[] = {made(SHAPE(1584), {Value(({ double t150637 = (num(get(i_68129, NM(77), SITE(101569))) - 17.0); (t150637 + (num(e_68140->v) * 11.0)); })), Value(({ double t150638 = (num(z_68132) - 1.2); (t150638 - (0.5 * double(i32(num(e_68140->v)) & i32(1.0)))); })), Value(double(i32(num(({ Value t150639 = get(i_68129, NM(106), SITE(101570)); add(t150639, Value((num(e_68140->v) * 13.0))); }))) & i32(4095.0))), Value(function(w11133, "r", 1, {i_68129, Value(reinterpret_cast<uint64_t>(e_68140), 0)}, 2))}), (equal(e_68140->v, Value(2.0)) ? TX(1235) : TX(696)), made(SHAPE(1253), {Value(5.0), Value(9.0)})}; invoke(t150635, NM(1447), SITE(101571), t150636, uint32_t(3)); }); });
} }
{ double e_68142 = 0.0;
for (; (e_68142 < 13.0); (e_68142 = (e_68142 + 1.0))) {
{
bool w_68143 = (Jmod(e_68142, 4.0) == 0.0); double u_68144 = ({ double t150641 = (num(get(K_68128, NM(123), SITE(101572))) * 0.12); (t150641 + (e_68142 * 1.7)); });
(void)({ const Value t150642 = K_68128; ({ const Value t150643[] = {Value((({ double t150644 = (num(get(i_68129, NM(77), SITE(101573))) - 22.0); (t150644 + (e_68142 * 3.6)); }) + (w_68143 ? (1.5 * std::sin(u_68144)) : 0.0))), Value(({ double t150645 = (num(z_68132) - 2.4); (t150645 - (0.4 * Jmod(e_68142, 3.0))); })), ({ Obj* t150646 = object(7); copyInto(t150646, ({ const Value t150647 = K_68128; ({ const Value t150648[] = {Value(double(i32(num(({ Value t150649 = get(i_68129, NM(106), SITE(101574)); add(t150649, Value(e_68142)); }))) & i32(1023.0)))}; invoke(t150647, NM(353), SITE(101575), t150648, uint32_t(1)); }); })); t150646->put(NM(114), Value(((std::cos(u_68144) > 0.0) ? 1.0 : (-1.0)))); t150646->put(NM(111), (w_68143 ? Value(((1.5 * std::sin(u_68144)) / 0.23)) : ({ 0.0; undefined; }))); t150646->put(NM(57), ((Jmod(e_68142, 3.0) == 1.0) ? TX(934) : ({ 0.0; undefined; }))); t150646->put(NM(143), Value((truthy(Jmod(e_68142, 3.0)) ? 2.0 : 0.0))); t150646->put(NM(144), ({ Value t150650 = listed({TX(1977), TX(415), TX(8034)}); element(t150650, Jmod(e_68142, 3.0)); })); t150646->put(NM(113), ((Jmod(e_68142, 5.0) == 2.0) ? TX(59) : TX(61))); Value{t150646}; })}; invoke(t150642, NM(125), SITE(101576), t150643, uint32_t(3)); }); });
}
} }
(void)({ const Value t150651 = P14_68134; ({ const Value t150652[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.2)), Value(0.4)}), listed({Value((-2.4)), Value(0.4)}), listed({Value((-2.6)), Value(0.0)})}), ({ const Value t150653[] = {listed({Value(128.0), Value(138.0), Value(142.0)})}; call(mat5_68133, undefined, t150653, uint32_t(1)); })}; invoke(t150651, NM(245), SITE(101577), t150652, uint32_t(2)); }); });
(void)({ const Value t150654 = P14_68134; ({ const Value t150655[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.4), Value(0.8)}), listed({Value(11.0), Value(0.9)}), listed({Value(11.6), Value(0.0)})}), ({ const Value t150656[] = {listed({Value(126.0), Value(145.0), Value(92.0)})}; call(mat5_68133, undefined, t150656, uint32_t(1)); })}; invoke(t150654, NM(245), SITE(101578), t150655, uint32_t(2)); }); });
return undefined;
}
// function 72914
Value w11158(const Call& c) { (void)c;   const Value a2_68245 = c.fn->held_()[0]; const Value b_68246 = c.fn->held_()[1];  Value i_68248 = c[0]; 
return Value((num(({ Value t150885 = element(a2_68245, i_68248); add(t150885, element(b_68246, i_68248)); })) / 2.0));
}
// temple 73897
Value w11210(const Call& c) { Globals& G = *now_; (void)c;     Value K_68554 = c[0]; Value i_68555 = c[1]; Value T4_68556 = c[2]; 
const Value t151465 = T4_68556; needObject(t151465); Value r_68557 = get(t151465, NM(126), SITE(102042)); double dir_68558 = (less(({ const Value t151466[] = {Value(1.0)}; call(r_68557, undefined, t151466, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_68559 = ({ const Value t151467[] = {K_68554, i_68555, T4_68556, Value(27.0), Value(dir_68558)}; call(G.street2_2290, undefined, t151467, uint32_t(5)); }); Value wall4_68560 = ({ const Value t151468 = T4_68556; ({ const Value t151469[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t151468, NM(240), SITE(102043), t151469, uint32_t(1)); }); }); Value tile_68561 = ({ const Value t151470 = T4_68556; ({ const Value t151471[] = {({ Value t151473 = listed({listed({Value(158.0), Value(74.0), Value(48.0)}), listed({Value(58.0), Value(104.0), Value(84.0)}), listed({Value(168.0), Value(96.0), Value(50.0)})}); element(t151473, double(i32((num(({ const Value t151472[] = {Value(2.0)}; call(r_68557, undefined, t151472, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t151470, NM(240), SITE(102044), t151471, uint32_t(1)); }); }); Value gold_68562 = ({ const Value t151474 = T4_68556; ({ const Value t151475[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t151474, NM(240), SITE(102045), t151475, uint32_t(1)); }); }); Value rim4_68563 = ({ const Value t151476 = T4_68556; ({ const Value t151477[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; invoke(t151476, NM(240), SITE(102046), t151477, uint32_t(1)); }); }); const Value t151478 = K_68554; needObject(t151478); Value c2_68564 = get(t151478, NM(128), SITE(102047)); Value L3_68565 = get(t151478, NM(171), SITE(102048));
(void)({ const double t151479 = 0.9; set(c2_68564, NM(162), Value(t151479), SITE(102049)); t151479; });
(void)({ const Value t151480 = P14_68559; ({ const Value t151481[] = {Value((-14.0)), Value(0.0), Value(40.0), Value(1.0), ({ const Value t151482 = T4_68556; ({ const Value t151483[] = {listed({Value(176.0), Value(168.0), Value(150.0)})}; invoke(t151482, NM(240), SITE(102050), t151483, uint32_t(1)); }); })}; invoke(t151480, NM(82), SITE(102051), t151481, uint32_t(5)); }); });
(void)({ const Value t151484 = P14_68559; ({ const Value t151485[] = {Value((-9.0)), Value(1.0), Value(18.0), Value(5.0), wall4_68560}; invoke(t151484, NM(82), SITE(102052), t151485, uint32_t(5)); }); });
{ double e_68567 = 0.0;
for (; (e_68567 < 7.0); (e_68567 = (e_68567 + 1.0))) {
(void)({ const Value t151487 = P14_68559; ({ const Value t151488[] = {Value(((-8.6) + (e_68567 * 2.7))), Value(1.0), Value(0.55), Value(5.0), ({ const Value t151489 = T4_68556; ({ const Value t151490[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t151489, NM(240), SITE(102053), t151490, uint32_t(1)); }); }), Value(false)}; invoke(t151487, NM(82), SITE(102054), t151488, uint32_t(6)); }); });
} }
(void)({ const Value t151491 = P14_68559; ({ const Value t151492[] = {Value((-1.1)), Value(1.0), Value(2.2), Value(3.6), ({ const Value t151493[] = {K_68554, Value(0.1), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t151493, uint32_t(3)); })}; invoke(t151491, NM(82), SITE(102055), t151492, uint32_t(5)); }); });
for (Walk t151494(listed({listed({Value(12.0), Value(5.2), Value(3.6)}), listed({Value(9.6), Value(7.4), Value(3.4)}), listed({Value(7.0), Value(9.4), Value(3.2)})})); t151494.next();) { const Value t151495 = listOf(t151494.now()); Value w_68568 = element(t151495, 0.0); Value y_68569 = element(t151495, 1.0); Value h4_68570 = element(t151495, 2.0);
{
(void)({ const Value t151496 = P14_68559; ({ const Value t151497[] = {listed({listed({Value((-num(w_68568))), y_68569}), listed({Value(((-num(w_68568)) * 0.82)), add(y_68569, Value(0.5)), Value(((-num(w_68568)) * 0.62)), add(y_68569, h4_68570)}), listed({Value((num(w_68568) * 0.62)), add(y_68569, h4_68570)}), listed({Value((num(w_68568) * 0.82)), add(y_68569, Value(0.5)), w_68568, y_68569})}), tile_68561}; invoke(t151496, NM(481), SITE(102056), t151497, uint32_t(2)); }); });
(void)({ const Value t151498 = P14_68559; ({ const Value t151499[] = {listed({listed({listed({Value((-num(w_68568))), y_68569}), listed({w_68568, y_68569})})}), rim4_68563, Value(Jmax(1.0, (0.3 * num(get(T4_68556, NM(235), SITE(102057))))))}; invoke(t151498, NM(246), SITE(102058), t151499, uint32_t(3)); }); });
for (Walk t151500(listed({Value((-1.0)), Value(1.0)})); t151500.next();) { Value d_68571 = t151500.now();
(void)({ const Value t151501 = P14_68559; ({ const Value t151502[] = {listed({listed({Value(((num(d_68571) * num(w_68568)) * 0.62)), add(y_68569, h4_68570)}), listed({Value((num(d_68571) * (num(w_68568) * 0.7))), add(add(y_68569, h4_68570), Value(0.2)), Value((num(d_68571) * (num(w_68568) * 0.74))), add(add(y_68569, h4_68570), Value(1.5))})}), null, rim4_68563}; invoke(t151501, NM(481), SITE(102059), t151502, uint32_t(3)); }); });
}
}
}
double S37_68566 = 18.5;
(void)({ const Value t151503 = P14_68559; ({ const Value t151504[] = {Value((S37_68566 - 6.0)), Value(1.0), Value(12.0), Value(1.4), ({ const Value t151505 = T4_68556; ({ const Value t151506[] = {listed({Value(214.0), Value(206.0), Value(186.0)})}; invoke(t151505, NM(240), SITE(102060), t151506, uint32_t(1)); }); })}; invoke(t151503, NM(82), SITE(102061), t151504, uint32_t(5)); }); });
(void)({ const Value t151507 = P14_68559; ({ const Value t151508[] = {listed({listed({Value((S37_68566 - 5.0)), Value(2.4)}), listed({Value((S37_68566 - 4.9)), Value(4.4), Value((S37_68566 - 4.0)), Value(5.0)}), listed({Value((S37_68566 - 3.4)), Value(8.6), Value((S37_68566 - 1.4)), Value(9.6)}), listed({Value((S37_68566 - 0.8)), Value(13.0), Value(S37_68566), Value(19.0)}), listed({Value((S37_68566 + 0.8)), Value(13.0), Value((S37_68566 + 1.4)), Value(9.6)}), listed({Value((S37_68566 + 3.4)), Value(8.6), Value((S37_68566 + 4.0)), Value(5.0)}), listed({Value((S37_68566 + 4.9)), Value(4.4), Value((S37_68566 + 5.0)), Value(2.4)})}), gold_68562}; invoke(t151507, NM(481), SITE(102062), t151508, uint32_t(2)); }); });
if (less(get(T4_68556, NM(235), SITE(102063)), Value(1.6), 1)) {
(void)({ const Value t151509 = P14_68559; ({ const Value t151510[] = {listed({listed({listed({Value((S37_68566 - 4.0)), Value(5.0)}), listed({Value((S37_68566 + 4.0)), Value(5.0)})}), listed({listed({Value((S37_68566 - 1.5)), Value(9.6)}), listed({Value((S37_68566 + 1.5)), Value(9.6)})}), listed({listed({Value((S37_68566 - 1.1)), Value(11.0)}), listed({Value((S37_68566 + 1.1)), Value(11.0)})}), listed({listed({Value((S37_68566 - 0.8)), Value(12.4)}), listed({Value((S37_68566 + 0.8)), Value(12.4)})})})}; invoke(t151509, NM(246), SITE(102064), t151510, uint32_t(1)); }); });
}
if (less(get(L3_68565, NM(262), SITE(102065)), Value(0.1), 1)) {
{
(void)({ const Value t151513 = ({ const Value t151511 = K_68554; ({ const Value t151512[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value((0.5 * num(get(L3_68565, NM(262), SITE(102066)))))}; invoke(t151511, NM(233), SITE(102067), t151512, uint32_t(2)); }); }); set(c2_68564, NM(25), t151513, SITE(102068)); t151513; });
(void)({ const Value t151514 = c2_68564; ({ const Value t151515[] = {Value((num(({ const Value t151516 = P14_68559; ({ const Value t151517[] = {Value((S37_68566 + ((1.4 * num(({ const Value t151518[] = {K_68554}; call(G.sunSide2_2245, undefined, t151518, uint32_t(1)); }))) * dir_68558)))}; invoke(t151516, NM(83), SITE(102069), t151517, uint32_t(1)); }); })) - 0.8)), ({ const Value t151519 = P14_68559; ({ const Value t151520[] = {Value(8.4)}; invoke(t151519, NM(241), SITE(102070), t151520, uint32_t(1)); }); }), Value(1.6), Value((3.4 * num(get(T4_68556, NM(235), SITE(102071)))))}; invoke(t151514, NM(44), SITE(102072), t151515, uint32_t(4)); }); });
}
}
(void)({ const Value t151521[] = {K_68554, ({ const Value t151522 = P14_68559; ({ const Value t151523[] = {Value(S37_68566)}; invoke(t151522, NM(83), SITE(102073), t151523, uint32_t(1)); }); }), ({ const Value t151524 = P14_68559; ({ const Value t151525[] = {Value(6.0)}; invoke(t151524, NM(241), SITE(102074), t151525, uint32_t(1)); }); }), Value((15.0 * num(get(T4_68556, NM(235), SITE(102075))))), listed({Value(255.0), Value(206.0), Value(116.0)}), Value((0.34 * num(get(L3_68565, NM(203), SITE(102076)))))}; call(G.glow2_2242, undefined, t151521, uint32_t(6)); });
if (less(get(L3_68565, NM(203), SITE(102077)), Value(0.01), 1)) {
{
(void)({ const Value t151528 = ({ const Value t151526 = K_68554; ({ const Value t151527[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.26 * num(get(L3_68565, NM(203), SITE(102078)))))}; invoke(t151526, NM(233), SITE(102079), t151527, uint32_t(2)); }); }); set(c2_68564, NM(25), t151528, SITE(102080)); t151528; });
(void)({ const Value t151529 = c2_68564; ({ const Value t151530[] = {Value(({ Value t151533 = ({ const Value t151531 = P14_68559; ({ const Value t151532[] = {Value(S37_68566)}; invoke(t151531, NM(83), SITE(102081), t151532, uint32_t(1)); }); }); (num(t151533) - (3.4 * num(get(T4_68556, NM(235), SITE(102082))))); })), ({ const Value t151534 = P14_68559; ({ const Value t151535[] = {Value(9.0)}; invoke(t151534, NM(241), SITE(102083), t151535, uint32_t(1)); }); }), Value((6.8 * num(get(T4_68556, NM(235), SITE(102084))))), Value((6.6 * num(get(T4_68556, NM(235), SITE(102085)))))}; invoke(t151529, NM(44), SITE(102086), t151530, uint32_t(4)); }); });
}
}
if (less(({ const Value t151536[] = {Value(4.0)}; call(r_68557, undefined, t151536, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t151537 = P14_68559; ({ const Value t151538[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(9.0)})})}), ({ const Value t151539 = T4_68556; ({ const Value t151540[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t151539, NM(240), SITE(102087), t151540, uint32_t(1)); }); }), Value(1.2)}; invoke(t151537, NM(246), SITE(102088), t151538, uint32_t(3)); }); });
(void)({ const Value t151541 = P14_68559; ({ const Value t151542[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(((-10.6) + (0.3 * std::sin((num(get(K_68554, NM(123), SITE(102089))) * 2.0))))), Value(6.8)}), listed({Value((-10.4)), Value(8.8)})}), ({ const Value t151543 = T4_68556; ({ const Value t151544[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; invoke(t151543, NM(240), SITE(102090), t151544, uint32_t(1)); }); })}; invoke(t151541, NM(245), SITE(102091), t151542, uint32_t(2)); }); });
}
return undefined;
}
// teafactory 76433
Value w11362(const Call& c) { Globals& G = *now_; (void)c;     Value K_69829 = c[0]; Value i_69830 = c[1]; Value T4_69831 = c[2]; 
const Value t155345 = T4_69831; needObject(t155345); Value r_69832 = get(t155345, NM(126), SITE(104543)); Value P14_69833 = ({ const Value t155346[] = {K_69829, T4_69831}; call(G.P0_2312, undefined, t155346, uint32_t(2)); }); Value wall4_69834 = ({ const Value t155347 = T4_69831; ({ const Value t155348[] = {({ Value t155350 = listed({listed({Value(226.0), Value(226.0), Value(214.0)}), listed({Value(190.0), Value(206.0), Value(196.0)})}); element(t155350, double(i32((num(({ const Value t155349[] = {Value(1.0)}; call(r_69832, undefined, t155349, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t155347, NM(240), SITE(104544), t155348, uint32_t(1)); }); }); Value rim4_69835 = ({ const Value t155351 = T4_69831; ({ const Value t155352[] = {listed({Value(92.0), Value(124.0), Value(104.0)})}; invoke(t155351, NM(240), SITE(104545), t155352, uint32_t(1)); }); }); const Value t155353 = K_69829; needObject(t155353); Value L3_69836 = get(t155353, NM(171), SITE(104546));
(void)({ const Value t155354 = P14_69833; ({ const Value t155355[] = {Value((-27.0)), Value(0.0), Value(54.0), Value(13.4), wall4_69834}; invoke(t155354, NM(82), SITE(104547), t155355, uint32_t(5)); }); });
{ double y_69837 = 0.0;
for (; (y_69837 < 4.0); (y_69837 = (y_69837 + 1.0))) {
{
(void)({ const Value t155357 = P14_69833; ({ const Value t155358[] = {Value((-27.0)), Value(((3.2 * y_69837) + 3.1)), Value(54.0), Value(0.22), rim4_69835, Value(false)}; invoke(t155357, NM(82), SITE(104548), t155358, uint32_t(6)); }); });
{ double e_69838 = 0.0;
for (; (e_69838 < 17.0); (e_69838 = (e_69838 + 1.0))) {
(void)({ const Value t155360 = P14_69833; ({ const Value t155361[] = {Value(((-26.0) + (e_69838 * 3.1))), Value(((y_69837 * 3.2) + 0.9)), Value(2.0), Value(1.8), ({ const Value t155362[] = {K_69829, ({ const Value t155363[] = {get(i_69830, NM(106), SITE(104549)), Value(y_69837), Value(double(i32(e_69838) >> (u32(1.0) & 31)))}; call(G.hash_226, undefined, t155363, uint32_t(3)); })}; call(G.pane3_2240, undefined, t155362, uint32_t(2)); }), Value(less(get(T4_69831, NM(235), SITE(104550)), Value(2.2), 1))}; invoke(t155360, NM(82), SITE(104551), t155361, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t155364 = P14_69833; ({ const Value t155365[] = {listed({listed({Value((-28.0)), Value(13.2)}), listed({Value((-26.0)), Value(16.6)}), listed({Value(26.0), Value(16.6)}), listed({Value(28.0), Value(13.2)})}), ({ const Value t155366 = T4_69831; ({ const Value t155367[] = {listed({Value(148.0), Value(152.0), Value(150.0)})}; invoke(t155366, NM(240), SITE(104552), t155367, uint32_t(1)); }); })}; invoke(t155364, NM(245), SITE(104553), t155365, uint32_t(2)); }); });
(void)({ const Value t155368 = P14_69833; ({ const Value t155369[] = {({ const Value t155370 = global(NM(154), SITE(104554)); ({ const Value t155371[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w11363, "", 2, {}, 2))}; invoke(t155370, NM(100), SITE(104555), t155371, uint32_t(2)); }); }), ({ const Value t155372[] = {K_69829, Value(0.14)}; call(G.shade5_2313, undefined, t155372, uint32_t(2)); }), Value(0.7)}; invoke(t155368, NM(246), SITE(104556), t155369, uint32_t(3)); }); });
(void)({ const Value t155373 = P14_69833; ({ const Value t155374[] = {Value(30.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t155375 = T4_69831; ({ const Value t155376[] = {listed({Value(176.0), Value(176.0), Value(168.0)})}; invoke(t155375, NM(240), SITE(104557), t155376, uint32_t(1)); }); })}; invoke(t155373, NM(82), SITE(104558), t155374, uint32_t(5)); }); });
(void)({ const Value t155377 = P14_69833; ({ const Value t155378[] = {listed({listed({Value(29.4), Value(4.9)}), listed({Value(36.5), Value(7.6)}), listed({Value(43.6), Value(4.9)})}), ({ const Value t155379 = T4_69831; ({ const Value t155380[] = {listed({Value(152.0), Value(88.0), Value(70.0)})}; invoke(t155379, NM(240), SITE(104559), t155380, uint32_t(1)); }); })}; invoke(t155377, NM(245), SITE(104560), t155378, uint32_t(2)); }); });
(void)({ const Value t155381 = P14_69833; ({ const Value t155382[] = {Value(31.0), Value(0.0), Value(1.1), Value(14.0), ({ const Value t155383 = T4_69831; ({ const Value t155384[] = {listed({Value(160.0), Value(104.0), Value(82.0)})}; invoke(t155383, NM(240), SITE(104561), t155384, uint32_t(1)); }); })}; invoke(t155381, NM(82), SITE(104562), t155382, uint32_t(5)); }); });
{ double e_69841 = 0.0;
for (; (e_69841 < 5.0); (e_69841 = (e_69841 + 1.0))) {
{
Value u_69842 = ({ Value t155386 = get(K_69829, NM(123), SITE(104563)); f58(t155386, 0.08, e_69841, Value(5.0), undefined); });
(void)({ Value t155394 = get(K_69829, NM(128), SITE(104564)); Value t155395 = ({ const Value t155387 = P14_69833; ({ const Value t155388[] = {Value((31.6 + ((6.0 * num(u_69842)) * num(u_69842))))}; invoke(t155387, NM(83), SITE(104565), t155388, uint32_t(1)); }); }); Value t155396 = ({ const Value t155389 = P14_69833; ({ const Value t155390[] = {Value((14.6 + (8.0 * num(u_69842))))}; invoke(t155389, NM(241), SITE(104566), t155390, uint32_t(1)); }); }); double t155397 = ({ double t155391 = (0.6 + (2.2 * num(u_69842))); (t155391 * num(get(T4_69831, NM(235), SITE(104567)))); }); Value t155398 = ({ const Value t155392 = K_69829; ({ const Value t155393[] = {get(L3_69836, NM(274), SITE(104568)), G.WHITE13_2308, Value(0.3)}; invoke(t155392, NM(234), SITE(104569), t155393, uint32_t(3)); }); }); double t155399 = (0.36 * (1.0 - num(u_69842))); f66(t155394, t155395, t155396, t155397, t155398, Value(t155399), Value(e_69841)); });
}
} }
(void)({ const Value t155400 = P14_69833; ({ const Value t155401[] = {Value((-9.0)), Value(13.9), Value(18.0), Value(2.1), rim4_69835}; invoke(t155400, NM(82), SITE(104570), t155401, uint32_t(5)); }); });
(void)({ const Value t155402 = P14_69833; ({ const Value t155403[] = {TX(8091), Value(0.0), Value(14.35), Value(1.4), ({ const Value t155404 = K_69829; ({ const Value t155405[] = {G.WHITE13_2308, Value(0.94)}; invoke(t155404, NM(233), SITE(104571), t155405, uint32_t(2)); }); })}; invoke(t155402, NM(37), SITE(104572), t155403, uint32_t(5)); }); });
(void)({ const Value t155406 = K_69829; ({ const Value t155407[] = {made(SHAPE(1772), {TX(1997), get(i_69830, NM(106), SITE(104573)), Value((num(get(i_69830, NM(77), SITE(104574))) - 34.0)), Value(1.0), Value(0.0), Value(8.3), TX(8052), TX(8054), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_69830, NM(108), SITE(104575))) - 1.0)), Value(function(w11364, "", 1, {K_69829, i_69830}, 2))}; invoke(t155406, NM(1476), SITE(104576), t155407, uint32_t(3)); }); });
if (less(get(L3_69836, NM(203), SITE(104577)), Value(0.01), 1)) {
(void)({ const Value t155408[] = {K_69829, P14_69833, ({ const Value t155409 = listed({Value((-20.0)), Value((-7.0)), Value(7.0), Value(20.0)}); ({ const Value t155410[] = {Value(function(w11365, "", 1, {}, 2))}; invoke(t155409, NM(16), SITE(104578), t155410, uint32_t(1)); }); }), G.WARM13_2309, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t155408, uint32_t(6)); });
}
return undefined;
}
// flowerbeds 76471
Value w11367(const Call& c) { Globals& G = *now_; (void)c;     Value K_69859 = c[0]; Value i_69860 = c[1]; Value T4_69861 = c[2]; 
const Value t155449 = T4_69861; needObject(t155449); Value r_69862 = get(t155449, NM(126), SITE(104606)); const Value t155450 = K_69859; needObject(t155450); Value c2_69863 = get(t155450, NM(128), SITE(104607)); Value L3_69864 = get(t155450, NM(171), SITE(104608));
{ double j_69865 = 7.0;
for (; (j_69865 >= 0.0); (j_69865 = (j_69865 - 1.0))) {
{
Value z_69866 = ({ Value t155452 = get(i_69860, NM(108), SITE(104609)); add(t155452, Value((j_69865 * 3.4))); }); double m3_69867 = ({ Value t155453 = get(K_69859, NM(181), SITE(104610)); (num(t155453) / num(add(z_69866, get(K_69859, NM(285), SITE(104611))))); }); Value y_69868 = add(({ const Value t155454 = K_69859; ({ const Value t155455[] = {({ Value t155458 = ({ const Value t155456 = get(K_69859, NM(78), SITE(104612)); ({ const Value t155457[] = {get(i_69860, NM(77), SITE(104613)), get(i_69860, NM(108), SITE(104614))}; invoke(t155456, NM(53), SITE(104615), t155457, uint32_t(2)); }); }); add(t155458, Value((j_69865 * 0.8))); }), z_69866}; invoke(t155454, NM(297), SITE(104616), t155455, uint32_t(2)); }); }), Value(1.0)); Value x02_69869 = ({ const Value t155459 = K_69859; ({ const Value t155460[] = {Value(({ double t155462 = (num(get(i_69860, NM(77), SITE(104617))) - 30.0); (t155462 + (3.0 * num(({ const Value t155461[] = {Value(j_69865)}; call(r_69862, undefined, t155461, uint32_t(1)); })))); })), z_69866}; invoke(t155459, NM(296), SITE(104618), t155460, uint32_t(2)); }); }); Value x12_69870 = ({ const Value t155463 = K_69859; ({ const Value t155464[] = {Value(({ Value t155466 = add(get(i_69860, NM(77), SITE(104619)), Value(30.0)); (num(t155466) - (3.0 * num(({ const Value t155465[] = {Value((j_69865 + 9.0))}; call(r_69862, undefined, t155465, uint32_t(1)); })))); })), z_69866}; invoke(t155463, NM(296), SITE(104620), t155464, uint32_t(2)); }); }); double h4_69871 = (1.0 * m3_69867); Value q2_69872 = ({ Value t155468 = listed({listed({Value(204.0), Value(70.0), Value(92.0)}), listed({Value(232.0), Value(190.0), Value(80.0)}), listed({Value(222.0), Value(220.0), Value(210.0)}), listed({Value(150.0), Value(96.0), Value(170.0)}), listed({Value(226.0), Value(128.0), Value(76.0)})}); element(t155468, Jmod(num(({ double t155467 = j_69865; add(Value(t155467), get(i_69860, NM(106), SITE(104621))); })), 5.0)); });
(void)({ const Value t155471 = ({ const Value t155469 = T4_69861; ({ const Value t155470[] = {listed({Value(92.0), Value(111.0), Value(67.0)})}; invoke(t155469, NM(240), SITE(104622), t155470, uint32_t(1)); }); }); set(c2_69863, NM(25), t155471, SITE(104623)); t155471; });
(void)({ const Value t155472 = c2_69863; ({ const Value t155473[] = {x02_69869, Value((num(y_69868) - (h4_69871 * 0.8))), Value((num(x12_69870) - num(x02_69869))), Value((h4_69871 * 0.9))}; invoke(t155472, NM(44), SITE(104624), t155473, uint32_t(4)); }); });
(void)({ const Value t155474 = c2_69863; invoke(t155474, NM(159), SITE(104625), nullptr, uint32_t(0)); });
{ double e_69873 = 0.0;
for (; (e_69873 < 46.0); (e_69873 = (e_69873 + 1.0))) {
{
Value x_69874 = ({ const Value t155476[] = {x02_69869, x12_69870, Value((({ double t155478 = e_69873; (t155478 + (0.3 * num(({ const Value t155477[] = {Value(j_69865), Value(e_69873)}; call(G.hash_226, undefined, t155477, uint32_t(2)); })))); }) / 46.0))}; call(G.mix3_223, undefined, t155476, uint32_t(3)); });
(void)({ const Value t155479 = c2_69863; ({ const Value t155480[] = {add(x_69874, Value((0.5 * m3_69867))), Value((num(y_69868) - (h4_69871 * 0.85)))}; invoke(t155479, NM(166), SITE(104626), t155480, uint32_t(2)); }); });
(void)({ const Value t155481 = c2_69863; ({ const Value t155482[] = {x_69874, Value((num(y_69868) - (h4_69871 * 0.85))), Value((0.5 * m3_69867)), Value((0.22 * m3_69867)), Value(0.0), Value(0.0), Value(G.TAU40_2307)}; invoke(t155481, NM(160), SITE(104627), t155482, uint32_t(7)); }); });
}
} }
(void)({ const Value t155489 = ({ const Value t155483 = K_69859; ({ const Value t155484[] = {({ const Value t155485 = K_69859; ({ const Value t155486[] = {({ const Value t155487 = L3_69864; ({ const Value t155488[] = {q2_69872}; invoke(t155487, NM(267), SITE(104628), t155488, uint32_t(1)); }); }), get(L3_69864, NM(78), SITE(104629)), Value((0.2 + (0.3 * (1.0 - num(get(L3_69864, NM(263), SITE(104630)))))))}; invoke(t155485, NM(234), SITE(104631), t155486, uint32_t(3)); }); })}; invoke(t155483, NM(233), SITE(104632), t155484, uint32_t(1)); }); }); set(c2_69863, NM(25), t155489, SITE(104633)); t155489; });
(void)({ const Value t155490 = c2_69863; invoke(t155490, NM(161), SITE(104634), nullptr, uint32_t(0)); });
}
} }
if (less(get(L3_69864, NM(203), SITE(104635)), Value(0.6), 0)) {
{ double e_69875 = 0.0;
for (; (e_69875 < 3.0); (e_69875 = (e_69875 + 1.0))) {
(void)({ const Value t155492[] = {K_69859, Value(({ double t155493 = (num(get(i_69860, NM(77), SITE(104636))) - 14.0); (t155493 + (e_69875 * 13.0)); })), Value((num(get(i_69860, NM(108), SITE(104637))) - 0.8)), ({ Value t155494 = get(i_69860, NM(106), SITE(104638)); add(t155494, Value(e_69875)); }), made(SHAPE(4), {((e_69875 == 1.0) ? TX(61) : TX(625)), Value((truthy(double(i32(e_69875) & i32(1.0))) ? (-1.0) : 1.0))})}; call(G.farmer_2285, undefined, t155492, uint32_t(5)); });
} }
}
return undefined;
}
// function 76591
Value w11378(const Call& c) { (void)c;     Value e_69953 = c[0]; 
return listed({listed({Value(((-24.2) + (num(e_69953) * 0.64))), Value((num(e_69953) * 0.48))}), listed({Value((-19.6)), Value((num(e_69953) * 0.48))})});
}
// ropebridge 77860
Value w11462(const Call& c) { Globals& G = *now_; (void)c;     Value K_70603 = c[0]; Value i_70604 = c[1]; Value T4_70605 = c[2]; 
Value P14_70606 = ({ const Value t157431[] = {K_70603, T4_70605, ({ const Value t157432[] = {T4_70605}; call(G.flip_2353, undefined, t157432, uint32_t(1)); })}; call(G.P02_2350, undefined, t157431, uint32_t(3)); }); Value st4_70607 = ({ const Value t157433 = T4_70605; ({ const Value t157434[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t157433, NM(240), SITE(105804), t157434, uint32_t(1)); }); });
(void)({ const Value t157435 = P14_70606; ({ const Value t157436[] = {Value((-150.0)), Value(13.0), Value(300.0), Value(2.4), st4_70607}; invoke(t157435, NM(82), SITE(105805), t157436, uint32_t(5)); }); });
{ double e_70608 = (-4.0);
for (; (e_70608 < 5.0); (e_70608 = (e_70608 + 1.0))) {
(void)({ const Value t157438 = P14_70606; ({ const Value t157439[] = {Value(((e_70608 * 34.0) - 1.0)), Value(0.0), Value(2.0), Value(13.0), st4_70607}; invoke(t157438, NM(82), SITE(105806), t157439, uint32_t(5)); }); });
} }
(void)({ const Value t157440 = P14_70606; ({ const Value t157441[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-1.2)), Value(45.0)}), listed({Value(1.2), Value(45.0)}), listed({Value(2.6), Value(0.0)})}), st4_70607}; invoke(t157440, NM(245), SITE(105807), t157441, uint32_t(2)); }); });
(void)({ const Value t157442 = P14_70606; ({ const Value t157443[] = {({ const Value t157446 = ({ const Value t157444 = global(NM(154), SITE(105808)); ({ const Value t157445[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11463, "", 2, {}, 2))}; invoke(t157444, NM(100), SITE(105809), t157445, uint32_t(2)); }); }); ({ const Value t157447[] = {({ const Value t157448 = global(NM(154), SITE(105810)); ({ const Value t157449[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11464, "", 2, {}, 2))}; invoke(t157448, NM(100), SITE(105811), t157449, uint32_t(2)); }); })}; invoke(t157446, NM(386), SITE(105812), t157447, uint32_t(1)); }); }), ({ const Value t157450 = T4_70605; ({ const Value t157451[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t157450, NM(240), SITE(105813), t157451, uint32_t(1)); }); }), Value(1.0)}; invoke(t157442, NM(246), SITE(105814), t157443, uint32_t(3)); }); });
if (less(get(get(K_70603, NM(171), SITE(105815)), NM(203), SITE(105816)), Value(0.01), 1)) {
(void)({ const Value t157452[] = {K_70603, P14_70606, ({ Arr* t157453 = array(2); t157453->push(listed({Value(0.0), Value(46.0)})); spread(t157453, ({ const Value t157454 = global(NM(154), SITE(105817)); ({ const Value t157455[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w11465, "", 2, {}, 2))}; invoke(t157454, NM(100), SITE(105818), t157455, uint32_t(2)); }); })); Value{t157453}; }), G.WARM14_2346, Value(1.0), Value(5.0)}; call(G.lampRow_2292, undefined, t157452, uint32_t(6)); });
}
return undefined;
}
// steamworks 77887
Value w11467(const Call& c) { Globals& G = *now_; (void)c;     Value K_70631 = c[0]; Value i_70632 = c[1]; Value T4_70633 = c[2]; 
Value P14_70634 = ({ const Value t157509[] = {K_70631, T4_70633, ({ const Value t157510[] = {T4_70633}; call(G.flip_2353, undefined, t157510, uint32_t(1)); })}; call(G.P02_2350, undefined, t157509, uint32_t(3)); }); const Value t157511 = K_70631; needObject(t157511); Value c2_70635 = get(t157511, NM(128), SITE(105851)); Value L3_70636 = get(t157511, NM(171), SITE(105852)); Value time_70637 = get(t157511, NM(123), SITE(105853)); Value tin_70638 = ({ const Value t157512 = T4_70633; ({ const Value t157513[] = {listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t157512, NM(240), SITE(105854), t157513, uint32_t(1)); }); }); Value pipe6_70639 = ({ const Value t157514 = T4_70633; ({ const Value t157515[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t157514, NM(240), SITE(105855), t157515, uint32_t(1)); }); });
(void)({ const Value t157516 = P14_70634; ({ const Value t157517[] = {Value((-24.0)), Value(0.0), Value(26.0), Value(9.0), tin_70638}; invoke(t157516, NM(82), SITE(105856), t157517, uint32_t(5)); }); });
(void)({ const Value t157518 = P14_70634; ({ const Value t157519[] = {Value((-24.0)), Value(8.0), Value(26.0), Value(1.4), ({ const Value t157520 = T4_70633; ({ const Value t157521[] = {listed({Value(74.0), Value(122.0), Value(110.0)})}; invoke(t157520, NM(240), SITE(105857), t157521, uint32_t(1)); }); })}; invoke(t157518, NM(82), SITE(105858), t157519, uint32_t(5)); }); });
{ double e_70640 = 0.0;
for (; (e_70640 < 5.0); (e_70640 = (e_70640 + 1.0))) {
(void)({ const Value t157523 = P14_70634; ({ const Value t157524[] = {Value(((-22.0) + (e_70640 * 5.0))), Value(3.0), Value(3.4), Value(1.6), ({ const Value t157525[] = {K_70631, Value((0.1 + (e_70640 * 0.17)))}; call(G.pane3_2240, undefined, t157525, uint32_t(2)); })}; invoke(t157523, NM(82), SITE(105859), t157524, uint32_t(5)); }); });
} }
{ double e_70641 = 0.0;
for (; (e_70641 < 5.0); (e_70641 = (e_70641 + 1.0))) {
{
double a2_70642 = (7.0 + (e_70641 * 6.4));
(void)({ const Value t157527 = P14_70634; ({ const Value t157528[] = {listed({listed({Value(a2_70642), Value(0.0)}), listed({Value((a2_70642 + 0.7)), Value(9.0)}), listed({Value((a2_70642 + 5.0)), Value(9.0)}), listed({Value((a2_70642 + 5.7)), Value(0.0)})}), ({ const Value t157529 = T4_70633; ({ const Value t157530[] = {listed({Value(176.0), Value(180.0), Value(176.0)})}; invoke(t157529, NM(240), SITE(105860), t157530, uint32_t(1)); }); })}; invoke(t157527, NM(245), SITE(105861), t157528, uint32_t(2)); }); });
{ double q2_70643 = 0.0;
for (; (q2_70643 < 6.0); (q2_70643 = (q2_70643 + 1.0))) {
{
Value u_70644 = ({ double t157532 = q2_70643; f58(time_70637, 0.1, t157532, Value(6.0), Value((e_70641 * 0.17))); });
(void)({ Value t157542 = ({ const Value t157533 = P14_70634; ({ const Value t157534[] = {Value(((a2_70642 + 2.8) + ((12.0 * num(u_70644)) * num(u_70644))))}; invoke(t157533, NM(83), SITE(105862), t157534, uint32_t(1)); }); }); Value t157543 = ({ const Value t157535 = P14_70634; ({ const Value t157536[] = {Value((9.6 + (18.0 * num(u_70644))))}; invoke(t157535, NM(241), SITE(105863), t157536, uint32_t(1)); }); }); double t157544 = ({ double t157537 = (1.6 + (6.0 * num(u_70644))); (t157537 * num(get(T4_70633, NM(235), SITE(105864)))); }); Value t157545 = ({ const Value t157538 = K_70631; ({ const Value t157539[] = {get(L3_70636, NM(274), SITE(105865)), G.WHITE14_2345, Value((0.3 + (0.4 * num(get(L3_70636, NM(263), SITE(105866))))))}; invoke(t157538, NM(234), SITE(105867), t157539, uint32_t(3)); }); }); double t157546 = ({ double t157541 = (0.5 * (1.0 - num(u_70644))); (t157541 * num(({ const Value t157540[] = {u_70644, Value(0.0), Value(0.08)}; call(G.ease_225, undefined, t157540, uint32_t(3)); }))); }); f66(c2_70635, t157542, t157543, t157544, t157545, Value(t157546), Value(q2_70643)); });
}
} }
}
} }
(void)({ const Value t157547 = P14_70634; ({ const Value t157548[] = {listed({listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-34.0)), Value(2.0)}), listed({Value((-34.0)), Value(5.0)}), listed({Value((-42.0)), Value(5.0)}), listed({Value((-42.0)), Value(2.0)}), listed({Value((-70.0)), Value(2.0)})}), listed({listed({Value((-24.0)), Value(3.2)}), listed({Value((-33.0)), Value(3.2)}), listed({Value((-33.0)), Value(6.2)}), listed({Value((-43.4)), Value(6.2)}), listed({Value((-43.4)), Value(3.2)}), listed({Value((-70.0)), Value(3.2)})})}), pipe6_70639, Value(Jmax(1.4, (0.8 * num(get(T4_70633, NM(235), SITE(105868))))))}; invoke(t157547, NM(246), SITE(105869), t157548, uint32_t(3)); }); });
(void)({ const Value t157549 = P14_70634; ({ const Value t157550[] = {({ const Value t157551 = global(NM(154), SITE(105870)); ({ const Value t157552[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w11468, "", 2, {}, 2))}; invoke(t157551, NM(100), SITE(105871), t157552, uint32_t(2)); }); }), ({ const Value t157553 = T4_70633; ({ const Value t157554[] = {listed({Value(140.0), Value(140.0), Value(136.0)})}; invoke(t157553, NM(240), SITE(105872), t157554, uint32_t(1)); }); }), Value(1.0)}; invoke(t157549, NM(246), SITE(105873), t157550, uint32_t(3)); }); });
if (less(get(L3_70636, NM(203), SITE(105874)), Value(0.01), 1)) {
(void)({ const Value t157555[] = {K_70631, P14_70634, listed({listed({Value((-22.0)), Value(9.6)}), listed({Value(2.0), Value(9.6)}), listed({Value(38.0), Value(9.4)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2292, undefined, t157555, uint32_t(6)); });
}
return undefined;
}
// eve 78654
Value w11556(const Call& c) { (void)c;     Value e_71209 = c[0]; 
return Value((less(get(e_71209, NM(203), SITE(106938)), Value(0.35), 1) && less(get(get(e_71209, NM(120), SITE(106939)), NM(103), SITE(106940)), Value(0.2), 0)));
}
// bread 80098
Value w11637(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71427 = c[0]; 
const Value t159643 = S37_71427; needObject(t159643); Value P14_71428 = get(t159643, NM(633), SITE(107098)); Value mat5_71429 = get(t159643, NM(240), SITE(107099)); Value K_71430 = get(t159643, NM(988), SITE(107100)); Value q2_71431 = ({ Value t159644 = listed({listed({Value(214.0), Value(164.0), Value(60.0)}), listed({Value(196.0), Value(62.0), Value(54.0)}), listed({Value(62.0), Value(120.0), Value(150.0)})}); element(t159644, Jmod(num(get(S37_71427, NM(110), SITE(107101))), 3.0)); });
(void)({ const Value t159645[] = {S37_71427, Value(0.0), Value(1.7), q2_71431}; call(G.cart_2421, undefined, t159645, uint32_t(4)); });
(void)({ const Value t159646 = P14_71428; ({ const Value t159647[] = {Value((-0.8)), Value(1.12), Value(1.6), Value(0.7), ({ const Value t159648 = K_71430; ({ const Value t159649[] = {({ const Value t159650 = K_71430; ({ const Value t159651[] = {({ const Value t159652 = get(K_71430, NM(171), SITE(107102)); ({ const Value t159653[] = {listed({Value(166.0), Value(184.0), Value(186.0)})}; invoke(t159652, NM(267), SITE(107103), t159653, uint32_t(1)); }); }), G.WARM11_2200, Value(({ double t159654 = (0.75 * num(get(S37_71427, NM(204), SITE(107104)))); (t159654 * num(get(S37_71427, NM(924), SITE(107105)))); }))}; invoke(t159650, NM(234), SITE(107106), t159651, uint32_t(3)); }); }), Value(0.75)}; invoke(t159648, NM(233), SITE(107107), t159649, uint32_t(2)); }); })}; invoke(t159646, NM(82), SITE(107108), t159647, uint32_t(5)); }); });
(void)({ const Value t159655 = P14_71428; ({ const Value t159656[] = {Value((-0.95)), Value(1.82), Value(1.9), Value(0.42), ({ const Value t159657[] = {q2_71431}; call(mat5_71429, undefined, t159657, uint32_t(1)); })}; invoke(t159655, NM(82), SITE(107109), t159656, uint32_t(5)); }); });
(void)({ const Value t159658 = P14_71428; ({ const Value t159659[] = {(truthy(get(S37_71427, NM(3030), SITE(107110))) ? TX(8130) : TX(8131)), Value(0.0), Value(1.91), Value(0.27), ({ const Value t159660 = K_71430; ({ const Value t159661[] = {G.WHITE11_2201, Value(0.95)}; invoke(t159660, NM(233), SITE(107111), t159661, uint32_t(2)); }); })}; invoke(t159658, NM(37), SITE(107112), t159659, uint32_t(5)); }); });
(void)({ const Value t159662 = S37_71427; ({ const Value t159663[] = {Value(function(w11638, "", 0, {P14_71428, mat5_71429, S37_71427}, 2))}; invoke(t159662, NM(1034), SITE(107113), t159663, uint32_t(1)); }); });
(void)({ const Value t159664[] = {S37_71427, listed({Value(0.9), Value(1.8)})}; call(G.buyers2_2419, undefined, t159664, uint32_t(2)); });
(void)({ const Value t159665 = S37_71427; ({ const Value t159666[] = {Value(0.0), Value(1.7), Value(2.4)}; invoke(t159665, NM(1548), SITE(107114), t159666, uint32_t(3)); }); });
return undefined;
}
// function 80174
Value w11649(const Call& c) { (void)c;   const Value S37_71462 = c.fn->held_()[0]; const double d_71465 = num(c.fn->held_()[1]);   
(void)f2674(S37_71462, (d_71465 * 1.35), 1.02, 1.8, 0.46, (truthy(double(i32(num(get(S37_71462, NM(110), SITE(107181)))) & i32(1.0))) ? listed({Value(120.0), Value(146.0), Value(66.0)}) : listed({Value(168.0), Value(150.0), Value(70.0)})), 5.0, MISSING);
(void)({ const Value t159784 = S37_71462; ({ const Value t159785[] = {Value((d_71465 * 2.9)), made(SHAPE(1761), {Value((-0.2)), Value((-d_71465)), TX(59)})}; invoke(t159784, NM(125), SITE(107182), t159785, uint32_t(2)); }); });
return undefined;
}
// capelight 81985
Value w11785(const Call& c) { Globals& G = *now_; (void)c;     Value K_71991 = c[0]; Value i_71992 = c[1]; Value T4_71993 = c[2]; 
const Value t160835 = T4_71993; needObject(t160835); Value r_71994 = get(t160835, NM(126), SITE(107749)); Value P14_71995 = ({ const Value t160836[] = {K_71991, i_71992, T4_71993}; call(G.begin_2479, undefined, t160836, uint32_t(3)); }); const Value t160837 = K_71991; needObject(t160837); Value c2_71996 = get(t160837, NM(128), SITE(107750)); Value L3_71997 = get(t160837, NM(171), SITE(107751)); Value time_71998 = get(t160837, NM(123), SITE(107752)); Value mat5_71999 = ({ const Value t160838[] = {K_71991}; call(G.near6_2238, undefined, t160838, uint32_t(1)); }); double H6_72000 = 34.0; double red_72002 = double(i32(num(get(i_71992, NM(106), SITE(107753)))) & i32(1.0)); Value dark5_72003 = ({ const Value t160839[] = {(truthy(red_72002) ? listed({Value(178.0), Value(66.0), Value(58.0)}) : listed({Value(44.0), Value(48.0), Value(54.0)}))}; call(mat5_71999, undefined, t160839, uint32_t(1)); }); Value l_72004 = Value(array());
(void)({ const Value t160840 = P14_71995; ({ const Value t160841[] = {listed({listed({Value((-num(f11786(0.0, H6_72000)))), Value(0.0)}), listed({Value((-num(f11786(H6_72000, H6_72000)))), Value(H6_72000)}), listed({f11786(H6_72000, H6_72000), Value(H6_72000)}), listed({f11786(0.0, H6_72000), Value(0.0)})}), ({ const Value t160842[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; call(mat5_71999, undefined, t160842, uint32_t(1)); })}; invoke(t160840, NM(245), SITE(107754), t160841, uint32_t(2)); }); });
{ double e_72006 = 0.0;
for (; (e_72006 < 5.0); (e_72006 = (e_72006 + 1.0))) {
{
double y_72007 = ((e_72006 * H6_72000) / 5.0); Value q2_72008 = Value(array());
{ double v_72009 = 0.0;
for (; (v_72009 <= 8.0); (v_72009 = (v_72009 + 1.0))) {
{
double u_72010 = (((v_72009 / 8.0) * 2.0) - 1.0); double y12_72011 = (y_72007 + ((((std::asin(u_72010) / M_PI) + 0.5) * H6_72000) / 5.0));
(void)({ const Value t160845 = q2_72008; ({ const Value t160846[] = {listed({Value((num(f11786(y12_72011, H6_72000)) * u_72010)), Value(y12_72011)})}; invoke(t160845, NM(2), SITE(107755), t160846, uint32_t(1)); }); });
}
} }
{ double v_72012 = 8.0;
for (; (v_72012 >= 0.0); (v_72012 = (v_72012 - 1.0))) {
{
double u_72013 = (((v_72012 / 8.0) * 2.0) - 1.0); double y12_72014 = Jmin(H6_72000, ((y_72007 + ((((std::asin(u_72013) / M_PI) + 0.5) * H6_72000) / 5.0)) + (H6_72000 / 10.0)));
(void)({ const Value t160848 = q2_72008; ({ const Value t160849[] = {listed({Value((num(f11786(y12_72014, H6_72000)) * u_72013)), Value(y12_72014)})}; invoke(t160848, NM(2), SITE(107756), t160849, uint32_t(1)); }); });
}
} }
(void)({ const Value t160850 = l_72004; ({ const Value t160851[] = {q2_72008}; invoke(t160850, NM(2), SITE(107757), t160851, uint32_t(1)); }); });
}
} }
for (Walk t160852(l_72004); t160852.next();) { Value q2_72015 = t160852.now();
(void)({ const Value t160853 = P14_71995; ({ const Value t160854[] = {q2_72015, dark5_72003, Value(false)}; invoke(t160853, NM(245), SITE(107758), t160854, uint32_t(3)); }); });
}
(void)({ const Value t160855 = P14_71995; ({ const Value t160856[] = {listed({listed({listed({Value((-num(f11786(0.0, H6_72000)))), Value(0.0)}), listed({Value((-num(f11786(H6_72000, H6_72000)))), Value(H6_72000)})}), listed({listed({f11786(0.0, H6_72000), Value(0.0)}), listed({f11786(H6_72000, H6_72000), Value(H6_72000)})})})}; invoke(t160855, NM(246), SITE(107759), t160856, uint32_t(1)); }); });
(void)({ const Value t160857 = P14_71995; ({ const Value t160858[] = {Value((-3.0)), Value(H6_72000), Value(6.0), Value(0.5), dark5_72003}; invoke(t160857, NM(82), SITE(107760), t160858, uint32_t(5)); }); });
(void)({ const Value t160859 = P14_71995; ({ const Value t160860[] = {({ Arr* t160861 = array(2); t160861->push(listed({listed({Value((-3.0)), Value((H6_72000 + 1.4))}), listed({Value(3.0), Value((H6_72000 + 1.4))})})); spread(t160861, ({ const Value t160862 = listed({Value((-3.0)), Value((-1.5)), Value(0.0), Value(1.5), Value(3.0)}); ({ const Value t160863[] = {Value(function(w11787, "", 1, {Value(H6_72000)}, 2))}; invoke(t160862, NM(16), SITE(107761), t160863, uint32_t(1)); }); })); Value{t160861}; })}; invoke(t160859, NM(246), SITE(107762), t160860, uint32_t(1)); }); });
(void)({ const Value t160864 = P14_71995; ({ const Value t160865[] = {Value((-1.5)), Value((H6_72000 + 0.5)), Value(3.0), Value(2.8), ({ const Value t160866 = K_71991; ({ const Value t160867[] = {({ const Value t160868 = K_71991; ({ const Value t160869[] = {({ const Value t160870 = L3_71997; ({ const Value t160871[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t160870, NM(267), SITE(107763), t160871, uint32_t(1)); }); }), listed({Value(255.0), Value(238.0), Value(190.0)}), Value((0.95 * num(get(L3_71997, NM(203), SITE(107764)))))}; invoke(t160868, NM(234), SITE(107765), t160869, uint32_t(3)); }); })}; invoke(t160866, NM(233), SITE(107766), t160867, uint32_t(1)); }); })}; invoke(t160864, NM(82), SITE(107767), t160865, uint32_t(5)); }); });
(void)({ const Value t160872 = P14_71995; ({ const Value t160873[] = {listed({listed({Value((-2.0)), Value((H6_72000 + 3.2))}), listed({Value(0.0), Value((H6_72000 + 5.2))}), listed({Value(2.0), Value((H6_72000 + 3.2))})}), dark5_72003}; invoke(t160872, NM(245), SITE(107768), t160873, uint32_t(2)); }); });
(void)({ const Value t160874 = P14_71995; ({ const Value t160875[] = {Value(5.0), Value(0.0), Value(11.0), Value(3.2), ({ const Value t160876[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; call(mat5_71999, undefined, t160876, uint32_t(1)); })}; invoke(t160874, NM(82), SITE(107769), t160875, uint32_t(5)); }); });
(void)({ const Value t160877 = P14_71995; ({ const Value t160878[] = {listed({listed({Value(4.0), Value(3.1)}), listed({Value(6.6), Value(6.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(17.0), Value(3.1)})}), ({ const Value t160879[] = {listed({Value(164.0), Value(80.0), Value(66.0)})}; call(mat5_71999, undefined, t160879, uint32_t(1)); })}; invoke(t160877, NM(245), SITE(107770), t160878, uint32_t(2)); }); });
(void)({ const Value t160880 = P14_71995; ({ const Value t160881[] = {Value(6.4), Value(1.0), Value(1.3), Value(1.4), ({ const Value t160882[] = {K_71991, ({ const Value t160883[] = {Value(1.0)}; call(r_71994, undefined, t160883, uint32_t(1)); })}; call(G.pane3_2240, undefined, t160882, uint32_t(2)); })}; invoke(t160880, NM(82), SITE(107771), t160881, uint32_t(5)); }); });
(void)({ const Value t160884 = P14_71995; ({ const Value t160885[] = {Value(12.0), Value(1.0), Value(1.3), Value(1.4), ({ const Value t160886[] = {K_71991, ({ const Value t160887[] = {Value(2.0)}; call(r_71994, undefined, t160887, uint32_t(1)); })}; call(G.pane3_2240, undefined, t160886, uint32_t(2)); })}; invoke(t160884, NM(82), SITE(107772), t160885, uint32_t(5)); }); });
(void)({ const Value t160888 = P14_71995; ({ const Value t160889[] = {Value(9.2), Value(0.0), Value(1.3), Value(2.2), ({ const Value t160890[] = {listed({Value(72.0), Value(116.0), Value(126.0)})}; call(mat5_71999, undefined, t160890, uint32_t(1)); })}; invoke(t160888, NM(82), SITE(107773), t160889, uint32_t(5)); }); });
for (Walk t160891(listed({listed({Value((-7.0)), Value(9.0)}), listed({Value(19.0), Value(7.5)}), listed({Value((-9.6)), Value(7.0)})})); t160891.next();) { const Value t160892 = listOf(t160891.now()); Value x_72017 = element(t160892, 0.0); Value h4_72018 = element(t160892, 1.0);
(void)({ double t160894 = double(i32(num(add(get(i_71992, NM(106), SITE(107774)), x_72017))) | i32(0.0)); f2912(K_71991, P14_71995, x_72017, h4_72018, Value(t160894), ({ const Value t160893[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_71999, undefined, t160893, uint32_t(1)); }), undefined); });
}
if (less(get(L3_71997, NM(203), SITE(107775)), Value(0.05), 1)) {
{
Value t_72019 = ({ double t160895 = (num(time_71998) * 0.52); add(Value(t160895), get(i_71992, NM(106), SITE(107776))); }); Value a2_72020 = get(L3_71997, NM(203), SITE(107777));
for (Walk t160896(listed({Value(0.0), Value(M_PI)})); t160896.next();) { Value d_72021 = t160896.now();
{
double u_72022 = std::cos(num(add(t_72019, d_72021))); double v_72023 = std::sin(num(add(t_72019, d_72021))); Value x_72024 = ({ const Value t160897 = P14_71995; ({ const Value t160898[] = {Value(0.0)}; invoke(t160897, NM(83), SITE(107778), t160898, uint32_t(1)); }); }); Value y_72025 = ({ const Value t160899 = P14_71995; ({ const Value t160900[] = {Value((H6_72000 + 1.9))}; invoke(t160899, NM(241), SITE(107779), t160900, uint32_t(1)); }); }); double L22_72026 = (260.0 * std::fabs(u_72022));
if (((v_72023 < (-0.05)) && (std::fabs(u_72022) < 0.4))) {
continue;
}
Value g_72027 = ({ const Value t160901 = c2_71996; ({ const Value t160902[] = {x_72024, y_72025, add(x_72024, Value((Jsign(u_72022) * L22_72026))), y_72025}; invoke(t160901, NM(265), SITE(107780), t160902, uint32_t(4)); }); });
(void)({ const Value t160903 = g_72027; ({ const Value t160904[] = {Value(0.0), ({ const Value t160905 = K_71991; ({ const Value t160906[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.34 * num(a2_72020)))}; invoke(t160905, NM(233), SITE(107781), t160906, uint32_t(2)); }); })}; invoke(t160903, NM(43), SITE(107782), t160904, uint32_t(2)); }); });
(void)({ const Value t160907 = g_72027; ({ const Value t160908[] = {Value(1.0), ({ const Value t160909 = K_71991; ({ const Value t160910[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t160909, NM(233), SITE(107783), t160910, uint32_t(2)); }); })}; invoke(t160907, NM(43), SITE(107784), t160908, uint32_t(2)); }); });
(void)({ const Value t160911 = g_72027; set(c2_71996, NM(25), t160911, SITE(107785)); t160911; });
(void)({ const Value t160912 = c2_71996; invoke(t160912, NM(159), SITE(107786), nullptr, uint32_t(0)); });
(void)({ const Value t160913 = c2_71996; ({ const Value t160914[] = {x_72024, y_72025}; invoke(t160913, NM(166), SITE(107787), t160914, uint32_t(2)); }); });
(void)({ const Value t160915 = c2_71996; ({ const Value t160916[] = {add(x_72024, Value((Jsign(u_72022) * L22_72026))), Value(((num(y_72025) - 5.0) - (12.0 * std::fabs(u_72022))))}; invoke(t160915, NM(165), SITE(107788), t160916, uint32_t(2)); }); });
(void)({ const Value t160917 = c2_71996; ({ const Value t160918[] = {add(x_72024, Value((Jsign(u_72022) * L22_72026))), add(add(y_72025, Value(5.0)), Value((12.0 * std::fabs(u_72022))))}; invoke(t160917, NM(165), SITE(107789), t160918, uint32_t(2)); }); });
(void)({ const Value t160919 = c2_71996; invoke(t160919, NM(164), SITE(107790), nullptr, uint32_t(0)); });
(void)({ const Value t160920 = c2_71996; invoke(t160920, NM(161), SITE(107791), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t160921[] = {K_71991, ({ const Value t160922 = P14_71995; ({ const Value t160923[] = {Value(0.0)}; invoke(t160922, NM(83), SITE(107792), t160923, uint32_t(1)); }); }), ({ const Value t160924 = P14_71995; ({ const Value t160925[] = {Value((H6_72000 + 1.9))}; invoke(t160924, NM(241), SITE(107793), t160925, uint32_t(1)); }); }), Value(((30.0 + (26.0 * Jpow(Jmax(0.0, std::sin(num(t_72019))), 8.0))) + (26.0 * Jpow(Jmax(0.0, std::sin(num(add(t_72019, Value(M_PI))))), 8.0)))), listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.8 * num(a2_72020)))}; call(G.glow2_2242, undefined, t160921, uint32_t(6)); });
}
}
return undefined;
}
// funpark 82549
Value w11831(const Call& c) { Globals& G = *now_; (void)c;     Value K_72395 = c[0]; Value i_72396 = c[1]; Value T4_72397 = c[2]; 
const Value t162273 = T4_72397; needObject(t162273); Value r_72398 = get(t162273, NM(126), SITE(108609)); const Value t162274 = K_72395; needObject(t162274); Value c2_72399 = get(t162274, NM(128), SITE(108610)); Value css12_72400 = get(t162274, NM(233), SITE(108611)); Value L3_72401 = get(t162274, NM(171), SITE(108612)); Value time_72402 = get(t162274, NM(123), SITE(108613)); Value P14_72403 = ({ const Value t162275[] = {K_72395, i_72396, T4_72397}; call(G.begin_2479, undefined, t162275, uint32_t(3)); }); Value l_72405 = Value(array()); Value q2_72406 = ({ const Value t162276 = T4_72397; ({ const Value t162277[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t162276, NM(240), SITE(108614), t162277, uint32_t(1)); }); }); Value lat__72407 = Value(array());
{ double x_72415 = (-62.0);
for (; (x_72415 <= 22.0); (void)(x_72415 = (x_72415 + 2.0))) {
(void)({ const Value t162279 = l_72405; ({ const Value t162280[] = {listed({Value(x_72415), Value(f11832(x_72415))})}; invoke(t162279, NM(2), SITE(108615), t162280, uint32_t(1)); }); });
} }
{ double x_72416 = (-62.0);
for (; (x_72416 <= 22.0); (void)(x_72416 = (x_72416 + 6.0))) {
(void)({ const Value t162282 = lat__72407; ({ const Value t162283[] = {listed({listed({Value(x_72416), Value(0.0)}), listed({Value(x_72416), Value(f11832(x_72416))})}), listed({listed({Value(x_72416), Value(0.0)}), listed({Value((x_72416 + 6.0)), Value(Jmin(f11832((x_72416 + 6.0)), 8.0))})})}; invoke(t162282, NM(2), SITE(108616), t162283, uint32_t(2)); }); });
} }
(void)({ const Value t162284 = P14_72403; ({ const Value t162285[] = {lat__72407, ({ const Value t162286[] = {({ const Value t162287 = K_72395; ({ const Value t162288[] = {({ const Value t162289 = L3_72401; ({ const Value t162290[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; invoke(t162289, NM(267), SITE(108617), t162290, uint32_t(1)); }); }), get(L3_72401, NM(78), SITE(108618)), Value(0.1)}; invoke(t162287, NM(234), SITE(108619), t162288, uint32_t(3)); }); }), Value(0.8)}; call(css12_72400, undefined, t162286, uint32_t(2)); }), Value(0.8)}; invoke(t162284, NM(246), SITE(108620), t162285, uint32_t(3)); }); });
(void)({ const Value t162291 = P14_72403; ({ const Value t162292[] = {listed({l_72405}), ({ const Value t162293 = T4_72397; ({ const Value t162294[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t162293, NM(240), SITE(108621), t162294, uint32_t(1)); }); }), Value(1.6)}; invoke(t162291, NM(246), SITE(108622), t162292, uint32_t(3)); }); });
double u_72408 = Jmod(num(({ double t162296 = (num(time_72402) * 0.16); add(Value(t162296), ({ const Value t162295[] = {Value(1.0)}; call(r_72398, undefined, t162295, uint32_t(1)); })); })), 1.0); double X_72409 = ((-62.0) + (84.0 * u_72408));
{ double e_72417 = 0.0;
for (; (e_72417 < 5.0); (e_72417 = (e_72417 + 1.0))) {
{
double x_72418 = (X_72409 - (e_72417 * 2.4));
if ((x_72418 > (-62.0))) {
(void)({ const Value t162298 = P14_72403; ({ const Value t162299[] = {Value((x_72418 - 1.0)), Value((f11832(x_72418) + 0.3)), Value(2.0), Value(1.3), ({ const Value t162300 = T4_72397; ({ const Value t162301[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; invoke(t162300, NM(240), SITE(108623), t162301, uint32_t(1)); }); })}; invoke(t162298, NM(82), SITE(108624), t162299, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t162302 = P14_72403; ({ const Value t162303[] = {listed({listed({listed({Value(44.0), Value(0.0)}), listed({Value(50.0), Value(27.0)}), listed({Value(56.0), Value(0.0)})})}), q2_72406, Value(1.3)}; invoke(t162302, NM(246), SITE(108625), t162303, uint32_t(3)); }); });
double R3_72410 = 24.0; Value rim4_72411 = Value(array());
{ double e_72419 = 0.0;
for (; (e_72419 <= 32.0); (e_72419 = (e_72419 + 1.0))) {
(void)({ const Value t162305 = rim4_72411; ({ const Value t162306[] = {listed({Value((50.0 + (R3_72410 * std::cos(({ double t162307 = (e_72419 / 32.0); (t162307 * G.TAU42_2467); }))))), Value((27.0 + (R3_72410 * std::sin(({ double t162308 = (e_72419 / 32.0); (t162308 * G.TAU42_2467); })))))})}; invoke(t162305, NM(2), SITE(108626), t162306, uint32_t(1)); }); });
} }
(void)({ const Value t162309 = P14_72403; ({ const Value t162310[] = {({ Arr* t162311 = array(2); t162311->push(rim4_72411); spread(t162311, ({ const Value t162312 = global(NM(154), SITE(108627)); ({ const Value t162313[] = {made(SHAPE(11), {Value(8.0)}), Value(function(w11833, "", 2, {time_72402, Value(R3_72410)}, 2))}; invoke(t162312, NM(100), SITE(108628), t162313, uint32_t(2)); }); })); Value{t162311}; }), ({ const Value t162314[] = {({ const Value t162315 = K_72395; ({ const Value t162316[] = {({ const Value t162317 = L3_72401; ({ const Value t162318[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t162317, NM(267), SITE(108629), t162318, uint32_t(1)); }); }), get(K_72395, NM(48), SITE(108630)), Value(0.2)}; invoke(t162315, NM(234), SITE(108631), t162316, uint32_t(3)); }); }), Value(0.9)}; call(css12_72400, undefined, t162314, uint32_t(2)); }), Value(0.9)}; invoke(t162309, NM(246), SITE(108632), t162310, uint32_t(3)); }); });
{ double e_72423 = 0.0;
for (; (e_72423 < 16.0); (e_72423 = (e_72423 + 1.0))) {
{
double a2_72424 = ({ double t162321 = ({ double t162320 = (e_72423 / 16.0); (t162320 * G.TAU42_2467); }); (t162321 + (num(time_72402) * 0.06)); }); double x_72425 = (50.0 + (R3_72410 * std::cos(a2_72424))); double y_72426 = (27.0 + (R3_72410 * std::sin(a2_72424)));
(void)({ const Value t162322 = P14_72403; ({ const Value t162323[] = {Value((x_72425 - 1.2)), Value((y_72426 - 2.6)), Value(2.4), Value(2.0), ({ const Value t162324 = T4_72397; ({ const Value t162325[] = {({ Value t162326 = G.SHADE_2475; element(t162326, Jmod(e_72423, 6.0)); })}; invoke(t162324, NM(240), SITE(108633), t162325, uint32_t(1)); }); }), Value(false)}; invoke(t162322, NM(82), SITE(108634), t162323, uint32_t(6)); }); });
if (less(get(L3_72401, NM(203), SITE(108635)), Value(0.02), 1)) {
{
(void)({ const Value t162331 = ({ const Value t162327[] = {({ Value t162330 = G.NEON3_2236; element(t162330, ({ Value t162329 = G.TUBES_2474; element(t162329, Jmod(({ double t162328 = e_72423; (t162328 + double(i32((num(time_72402) * 2.0)) | i32(0.0))); }), 7.0)); })); }), Value((0.95 * num(get(L3_72401, NM(203), SITE(108636)))))}; call(css12_72400, undefined, t162327, uint32_t(2)); }); set(c2_72399, NM(25), t162331, SITE(108637)); t162331; });
(void)({ const Value t162332 = c2_72399; ({ const Value t162333[] = {Value((num(({ const Value t162334 = P14_72403; ({ const Value t162335[] = {Value(x_72425)}; invoke(t162334, NM(83), SITE(108638), t162335, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t162336 = P14_72403; ({ const Value t162337[] = {Value(y_72426)}; invoke(t162336, NM(241), SITE(108639), t162337, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t162332, NM(44), SITE(108640), t162333, uint32_t(4)); }); });
}
}
}
} }
for (Walk t162338(listed({listed({Value((-6.0)), Value(5.0), Value(22.0)}), listed({Value(2.0), Value(7.0), Value(30.0)}), listed({Value(11.0), Value(5.0), Value(24.0)})})); t162338.next();) { const Value t162339 = listOf(t162338.now()); Value x_72427 = element(t162339, 0.0); Value w_72428 = element(t162339, 1.0); Value h5_72429 = element(t162339, 2.0);
{
(void)({ const Value t162340 = P14_72403; ({ const Value t162341[] = {x_72427, Value(0.0), w_72428, h5_72429, ({ const Value t162342 = T4_72397; ({ const Value t162343[] = {listed({Value(222.0), Value(206.0), Value(214.0)})}; invoke(t162342, NM(240), SITE(108641), t162343, uint32_t(1)); }); })}; invoke(t162340, NM(82), SITE(108642), t162341, uint32_t(5)); }); });
(void)({ const Value t162344 = P14_72403; ({ const Value t162345[] = {listed({listed({Value((num(x_72427) - 1.0)), h5_72429}), listed({add(x_72427, Value((num(w_72428) / 2.0))), add(h5_72429, Value(12.0))}), listed({add(add(x_72427, w_72428), Value(1.0)), h5_72429})}), ({ const Value t162346 = T4_72397; ({ const Value t162347[] = {listed({Value(96.0), Value(122.0), Value(168.0)})}; invoke(t162346, NM(240), SITE(108643), t162347, uint32_t(1)); }); })}; invoke(t162344, NM(245), SITE(108644), t162345, uint32_t(2)); }); });
(void)({ const Value t162348 = P14_72403; ({ const Value t162349[] = {add(x_72427, Value((num(w_72428) * 0.35))), Value((num(h5_72429) * 0.6)), Value((num(w_72428) * 0.3)), Value(3.0), ({ const Value t162350[] = {K_72395, ({ const Value t162351[] = {x_72427, Value(3.0)}; call(G.hash_226, undefined, t162351, uint32_t(2)); })}; call(G.pane3_2240, undefined, t162350, uint32_t(2)); }), Value(false)}; invoke(t162348, NM(82), SITE(108645), t162349, uint32_t(6)); }); });
}
}
(void)({ const Value t162352 = P14_72403; ({ const Value t162353[] = {Value((-8.0)), Value(0.0), Value(28.0), Value(12.0), ({ const Value t162354 = T4_72397; ({ const Value t162355[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t162354, NM(240), SITE(108646), t162355, uint32_t(1)); }); })}; invoke(t162352, NM(82), SITE(108647), t162353, uint32_t(5)); }); });
{ double e_72430 = 0.0;
for (; (e_72430 < 7.0); (e_72430 = (e_72430 + 1.0))) {
(void)({ const Value t162357 = P14_72403; ({ const Value t162358[] = {Value(((-8.0) + (e_72430 * 4.2))), Value(12.0), Value(2.2), Value(1.8), ({ const Value t162359 = T4_72397; ({ const Value t162360[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t162359, NM(240), SITE(108648), t162360, uint32_t(1)); }); }), Value(false)}; invoke(t162357, NM(82), SITE(108649), t162358, uint32_t(6)); }); });
} }
if (less(get(L3_72401, NM(203), SITE(108650)), Value(0.05), 1)) {
{
(void)({ const Value t162361[] = {K_72395, P14_72403, listed({l_72405}), get(G.NEON3_2236, NM(808), SITE(108651)), Value(1.2)}; call(G.tube4_2243, undefined, t162361, uint32_t(5)); });
(void)({ const Value t162362[] = {K_72395, P14_72403, listed({rim4_72411}), get(G.NEON3_2236, NM(1538), SITE(108652)), Value(1.2)}; call(G.tube4_2243, undefined, t162362, uint32_t(5)); });
(void)({ const Value t162363[] = {K_72395, ({ const Value t162364 = P14_72403; ({ const Value t162365[] = {Value(6.0)}; invoke(t162364, NM(83), SITE(108653), t162365, uint32_t(1)); }); }), ({ const Value t162366 = P14_72403; ({ const Value t162367[] = {Value(16.0)}; invoke(t162366, NM(241), SITE(108654), t162367, uint32_t(1)); }); }), Value((90.0 * num(get(P14_72403, NM(235), SITE(108655))))), listed({Value(255.0), Value(180.0), Value(140.0)}), Value((0.22 * num(get(L3_72401, NM(203), SITE(108656)))))}; call(G.glow2_2242, undefined, t162363, uint32_t(6)); });
}
}
double h4_72412 = Jmod(num(get(get(K_72395, NM(121), SITE(108657)), NM(122), SITE(108658))), 24.0); double show4_72413 = ({ Value t162370 = ({ const Value t162368[] = {Value(h4_72412), Value(21.0), Value(21.05)}; call(G.ease_225, undefined, t162368, uint32_t(3)); }); (num(t162370) * (1.0 - num(({ const Value t162369[] = {Value(h4_72412), Value(21.45), Value(21.5)}; call(G.ease_225, undefined, t162369, uint32_t(3)); })))); });
if (((show4_72413 > 0.01) && less(get(get(K_72395, NM(120), SITE(108659)), NM(103), SITE(108660)), Value(0.3), 0))) {
{ double e_72431 = 0.0;
for (; (e_72431 < 4.0); (e_72431 = (e_72431 + 1.0))) {
{
const Value t162372 = listOf(f59(time_72402, Value(0.45), Value(e_72431), Value(17.0))); Value t_72432 = element(t162372, 0.0); Value r4_72433 = element(t162372, 1.0); double n3_72434 = double(i32((num(({ const Value t162373[] = {Value(4.0)}; call(r4_72433, undefined, t162373, uint32_t(1)); })) * 9999.0)) | i32(0.0)); double a2_72435 = ((num(({ const Value t162374[] = {Value(1.0)}; call(r4_72433, undefined, t162374, uint32_t(1)); })) - 0.5) * 90.0); double b_72436 = (62.0 + (34.0 * num(({ const Value t162375[] = {Value(2.0)}; call(r4_72433, undefined, t162375, uint32_t(1)); })))); Value col_72437 = ({ Value t162378 = G.NEON3_2236; element(t162378, ({ Value t162377 = G.TUBES_2474; element(t162377, double(i32((num(({ const Value t162376[] = {Value(3.0)}; call(r4_72433, undefined, t162376, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double R1_72438 = (22.0 * num(({ const Value t162379[] = {t_72432, Value(0.05), Value(0.7)}; call(G.ease_225, undefined, t162379, uint32_t(3)); })));
{ double v_72439 = 0.0;
for (; (v_72439 < 22.0); (v_72439 = (v_72439 + 1.0))) {
{
double g_72440 = (v_72439 * 2.4); double R22_72441 = (R1_72438 * (0.35 + (0.65 * std::sqrt(num(({ const Value t162381[] = {Value(n3_72434), Value(v_72439), Value(e_72431)}; call(G.hash_226, undefined, t162381, uint32_t(3)); })))))); Value x_72442 = ({ const Value t162382 = P14_72403; ({ const Value t162383[] = {Value((a2_72435 + (std::cos(g_72440) * R22_72441)))}; invoke(t162382, NM(83), SITE(108661), t162383, uint32_t(1)); }); }); Value y_72443 = ({ const Value t162384 = P14_72403; ({ const Value t162385[] = {Value(((b_72436 + (std::sin(g_72440) * R22_72441)) - ((12.0 * num(t_72432)) * num(t_72432))))}; invoke(t162384, NM(241), SITE(108662), t162385, uint32_t(1)); }); });
(void)({ const Value t162387 = ({ const Value t162386[] = {col_72437, Value(((show4_72413 * (1.0 - num(t_72432))) * 0.95))}; call(css12_72400, undefined, t162386, uint32_t(2)); }); set(c2_72399, NM(25), t162387, SITE(108663)); t162387; });
(void)({ const Value t162388 = c2_72399; ({ const Value t162389[] = {x_72442, y_72443, Value(1.5), Value(1.5)}; invoke(t162388, NM(44), SITE(108664), t162389, uint32_t(4)); }); });
}
} }
if (less(t_72432, Value(0.12), 0)) {
(void)({ const Value t162390[] = {K_72395, ({ const Value t162391 = P14_72403; ({ const Value t162392[] = {Value(a2_72435)}; invoke(t162391, NM(83), SITE(108665), t162392, uint32_t(1)); }); }), ({ const Value t162393 = P14_72403; ({ const Value t162394[] = {Value(b_72436)}; invoke(t162393, NM(241), SITE(108666), t162394, uint32_t(1)); }); }), Value((40.0 * num(get(P14_72403, NM(235), SITE(108667))))), col_72437, Value((0.6 * show4_72413))}; call(G.glow2_2242, undefined, t162390, uint32_t(6)); });
}
}
} }
}
return undefined;
}
// function 83554
Value w11917(const Call& c) { (void)c;     const Value t164102 = listOf(c[0]); Value k_73021 = element(t164102, 0.0); Value g_73022 = element(t164102, 1.0); 
return listed({k_73021, Value(function(w11918, "", 0, {g_73022}, 2))});
}
// at14 84939
Value w12009(const Call& c) { (void)c;   const Value K_73595 = c.fn->held_()[0]; const Value X_73603 = c.fn->held_()[1]; const Value H6_73607 = c.fn->held_()[2];  Value a2_73619 = c[0]; Value z_73620 = c[1]; 
return listed({({ const Value t165877 = K_73595; ({ const Value t165878[] = {add(X_73603, a2_73619), z_73620}; invoke(t165877, NM(296), SITE(110761), t165878, uint32_t(2)); }); }), add(({ const Value t165879 = K_73595; ({ const Value t165880[] = {H6_73607, z_73620}; invoke(t165879, NM(297), SITE(110762), t165880, uint32_t(2)); }); }), Value(1.0))});
}
// storks 85607
Value w12082(const Call& c) { Globals& G = *now_; (void)c;     Value K_74100 = c[0]; Value q2_74101 = c[1]; Value T4_74102 = c[2]; 
Value f3_74103 = get(T4_74102, NM(161), SITE(111546)); double n3_74104 = (3.0 + double(i32((num(({ const Value t167370 = T4_74102; ({ const Value t167371[] = {Value(1.0)}; invoke(t167370, NM(126), SITE(111547), t167371, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_74105 = 0.0;
for (; (e_74105 < n3_74104); (e_74105 = (e_74105 + 1.0))) {
{
Value X_74106 = ({ Value t167376 = ({ Value t167373 = get(q2_74101, NM(77), SITE(111548)); add(t167373, Value(((e_74105 - (n3_74104 / 2.0)) * 2.1))); }); add(t167376, ({ const Value t167374 = T4_74102; ({ const Value t167375[] = {Value((e_74105 + 5.0))}; invoke(t167374, NM(126), SITE(111549), t167375, uint32_t(1)); }); })); }); Value z_74107 = ({ Value t167377 = get(q2_74101, NM(108), SITE(111550)); add(t167377, Value((Jmod(e_74105, 3.0) * 1.2))); }); const Value t167379 = listOf(({ const Value t167378[] = {K_74100, X_74106, z_74107}; call(G.foot4_2283, undefined, t167378, uint32_t(3)); })); Value x_74108 = element(t167379, 0.0); Value y_74109 = element(t167379, 1.0); Value m3_74110 = element(t167379, 2.0); double d_74111 = (less(({ const Value t167380 = T4_74102; ({ const Value t167381[] = {Value((e_74105 + 10.0))}; invoke(t167380, NM(126), SITE(111551), t167381, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_74112 = ({ const Value t167382[] = {K_74100, x_74108, y_74109, m3_74110, get(T4_74102, NM(239), SITE(111552)), Value(d_74111)}; call(G.pen5_2241, undefined, t167382, uint32_t(6)); }); bool dip2_74113 = (std::sin(({ double t167383 = (num(get(K_74100, NM(123), SITE(111553))) * 0.5); (t167383 + (e_74105 * 2.0)); })) > 0.0);
(void)({ const double t167384 = 0.8; set(get(K_74100, NM(128), SITE(111554)), NM(162), Value(t167384), SITE(111555)); t167384; });
(void)({ const Value t167385 = P14_74112; ({ const Value t167386[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.56)})}), listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.08), Value(0.56)})})}), ({ const Value t167387[] = {listed({Value(72.0), Value(66.0), Value(62.0)})}; call(f3_74103, undefined, t167387, uint32_t(1)); }), Value(1.1)}; invoke(t167385, NM(246), SITE(111556), t167386, uint32_t(3)); }); });
(void)({ const Value t167388 = P14_74112; ({ const Value t167389[] = {listed({listed({Value((-0.5)), Value(0.62)}), listed({Value((-0.3)), Value(0.96), Value(0.1), Value(0.94)}), listed({Value(0.34), Value(0.8), Value(0.2), Value(0.56)}), listed({Value((-0.1)), Value(0.44), Value((-0.5)), Value(0.62)})}), ({ const Value t167390[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_74103, undefined, t167390, uint32_t(1)); })}; invoke(t167388, NM(481), SITE(111557), t167389, uint32_t(2)); }); });
(void)({ const Value t167391 = P14_74112; ({ const Value t167392[] = {listed({listed({Value((-0.56)), Value(0.6)}), listed({Value((-0.2)), Value(0.62)}), listed({Value((-0.1)), Value(0.52)})}), ({ const Value t167393[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_74103, undefined, t167393, uint32_t(1)); }), Value(false)}; invoke(t167391, NM(245), SITE(111558), t167392, uint32_t(3)); }); });
if (dip2_74113) {
{
(void)({ const Value t167394 = P14_74112; ({ const Value t167395[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.42), Value(0.8)}), listed({Value(0.46), Value(0.5)})})}), ({ const Value t167396[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_74103, undefined, t167396, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_74110))))}; invoke(t167394, NM(246), SITE(111559), t167395, uint32_t(3)); }); });
(void)({ const Value t167397 = P14_74112; ({ const Value t167398[] = {listed({listed({listed({Value(0.46), Value(0.5)}), listed({Value(0.5), Value(0.06)})})}), ({ const Value t167399[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_74103, undefined, t167399, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_74110))))}; invoke(t167397, NM(246), SITE(111560), t167398, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t167400 = P14_74112; ({ const Value t167401[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.36), Value(1.1)})})}), ({ const Value t167402[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_74103, undefined, t167402, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_74110))))}; invoke(t167400, NM(246), SITE(111561), t167401, uint32_t(3)); }); });
(void)({ const Value t167403 = P14_74112; ({ const Value t167404[] = {listed({listed({listed({Value(0.36), Value(1.1)}), listed({Value(0.7), Value(0.98)})})}), ({ const Value t167405[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_74103, undefined, t167405, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_74110))))}; invoke(t167403, NM(246), SITE(111562), t167404, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 86389
Value w12161(const Call& c) { (void)c;     Value e_74462 = c[0]; 
return Value(less(get(get(e_74462, NM(120), SITE(112068)), NM(103), SITE(112069)), Value(0.3), 0));
}
// species 86876
Value w12192(const Call& c) { (void)c;     Value r_74493 = c[0]; 
return (less(r_74493, Value(0.34), 0) ? listed({TX(2050), Value(11.0), Value(19.0)}) : (less(r_74493, Value(0.62), 0) ? listed({TX(2059), Value(8.0), Value(16.0)}) : (less(r_74493, Value(0.84), 0) ? listed({TX(8401), Value(16.0), Value(26.0)}) : listed({TX(8367), Value(13.0), Value(22.0)}))));
}
// spot2 87172
Value w12212(const Call& c) { (void)c;     Value w_74541 = c[0]; Value s2_74542 = c[1]; 
Value c2_74543 = ({ const Value t168358 = w_74541; ({ const Value t168359[] = {s2_74542}; invoke(t168358, NM(87), SITE(112161), t168359, uint32_t(1)); }); });
return ({ const Value t168367 = ({ const Value t168366 = ({ Value t168361; t168361 = ({ const Value t168362 = get(c2_74543, NM(1290), SITE(112162)); if (t168362.none()) goto L168360; get(t168362, NM(3039), SITE(112163)); }); L168360: t168361; }); truthy(t168366) ? t168366 : ({ Value t168364; t168364 = ({ const Value t168365 = get(c2_74543, NM(844), SITE(112164)); if (t168365.none()) goto L168363; get(t168365, NM(3039), SITE(112165)); }); L168363: t168364; }); }); truthy(t168367) ? t168367 : null; });
}
// ends3 87197
Value w12216(const Call& c) { (void)c;     Value q2_74558 = c[0]; 
return (less(get(q2_74558, NM(84), SITE(112176)), Value(0.0), 1) ? listed({Value(0.0), Value(1.0)}) : (less(get(q2_74558, NM(84), SITE(112175)), Value(0.0), 0) ? listed({Value(1.0), Value(0.0)}) : listed({Value(1.0), Value(1.0)})));
}
// depthAt 87514
Value w12244(const Call& c) { Globals& G = *now_; (void)c;     Value w_74648 = c[0]; Value s2_74649 = c[1]; 
Value t_74650 = get(({ const Value t168530[] = {w_74648, s2_74649}; call(G.chapter_2664, undefined, t168530, uint32_t(2)); }), NM(1290), SITE(112304));
return Value((truthy(t_74650) ? ({ Value t168533 = ({ const Value t168531[] = {Value((num(s2_74649) - num(get(t_74650, NM(77), SITE(112305))))), Value(45.0), Value(190.0)}; call(G.ease_225, undefined, t168531, uint32_t(3)); }); (num(t168533) * num(({ const Value t168532[] = {Value((num(get(t_74650, NM(75), SITE(112306))) - num(s2_74649))), Value(55.0), Value(190.0)}; call(G.ease_225, undefined, t168532, uint32_t(3)); }))); }) : 0.0));
}
// out10 87519
Value f12246(Value R3_74664, Value cool_74656, double day17_74655) { Globals& G = *now_; 
return (equal(R3_74664, TX(8453)) ? ({ const Value t168557[] = {Value(((-168.0) - (24.0 * num(cool_74656)))), Value((-42.0)), Value(day17_74655)}; call(G.mix3_223, undefined, t168557, uint32_t(3)); }) : ({ const Value t168558[] = {Value(((-96.0) - (60.0 * num(cool_74656)))), Value(118.0), Value(day17_74655)}; call(G.mix3_223, undefined, t168558, uint32_t(3)); }));
}
// step2 87705
Value w12268(const Call& c) { (void)c;     Value q2_74782 = c[0]; 
return Value(Jpow(1.22, std::ceil(((std::log(num(q2_74782)) / std::log(1.22)) - 0.02))));
}
// low 87907
Value w12290(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74892 = c[0]; Value w_74893 = c[1]; Value h4_74894 = c[2]; Value sd_74895 = c[3]; 
double x_74896 = ((-num(w_74893)) / 2.0); Box* i_74897 = box(Value(0.0));
while (({ double t168967 = x_74896; (t168967 < ((num(w_74893) / 2.0) - 5.0)); })) {
{
double W8_74899 = ({ double t168969 = (7.0 + (7.0 * num(f12291(1.0, sd_74895, i_74897)))); Jmin(t168969, ({ double t168968 = (num(w_74893) / 2.0); (t168968 - x_74896); })); }); double hh_74900 = (num(h4_74894) * (0.4 + (0.6 * num(f12291(2.0, sd_74895, i_74897))))); Value st4_74901 = ({ Value t168970 = listed({element(G.STONE3_2690, 0.0), element(G.STONE3_2690, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(140.0), Value(152.0), Value(152.0)})}); element(t168970, double(i32((num(f12291(3.0, sd_74895, i_74897)) * 4.0)) | i32(0.0))); });
if (less(f12291(4.0, sd_74895, i_74897), Value(0.22), 0)) {
{
(void)({ const Value t168971 = B12_74892; ({ const Value t168972[] = {listed({listed({Value(x_74896), Value(0.0)}), listed({Value(x_74896), Value((hh_74900 * 0.3))}), listed({Value(x_74896), Value((hh_74900 * 0.8)), Value((x_74896 + (W8_74899 / 2.0))), Value((hh_74900 * 0.8))}), listed({Value((x_74896 + W8_74899)), Value((hh_74900 * 0.8)), Value((x_74896 + W8_74899)), Value((hh_74900 * 0.3))}), listed({Value((x_74896 + W8_74899)), Value(0.0)})}), st4_74901}; invoke(t168971, NM(245), SITE(112537), t168972, uint32_t(2)); }); });
(void)({ const Value t168973 = B12_74892; ({ const Value t168974[] = {Value((x_74896 + 1.0)), Value(((x_74896 + W8_74899) - 1.0)), Value(1.0), Value((hh_74900 * 0.4)), Value(2.6), Value(3.2), Value(0.6), Value(0.5), add(sd_74895, i_74897->v), Value(0.7)}; invoke(t168973, NM(1606), SITE(112538), t168974, uint32_t(10)); }); });
}
} else {
{
(void)({ const Value t168975 = B12_74892; ({ const Value t168976[] = {Value(x_74896), Value(0.0), Value(W8_74899), Value(hh_74900), st4_74901}; invoke(t168975, NM(82), SITE(112539), t168976, uint32_t(5)); }); });
(void)({ const Value t168977 = B12_74892; ({ const Value t168978[] = {Value((x_74896 + 0.6)), Value(((x_74896 + W8_74899) - 0.6)), Value(0.6), Value((hh_74900 - 0.6)), Value(2.7), Value(3.4), Value(0.6), Value(0.54), add(sd_74895, i_74897->v), Value(0.68)}; invoke(t168977, NM(1606), SITE(112540), t168978, uint32_t(10)); }); });
(void)({ const Value t168979 = B12_74892; ({ const Value t168980[] = {Value(x_74896), Value(hh_74900), Value(W8_74899), Value(1.6), add(sd_74895, i_74897->v)}; invoke(t168979, NM(71), SITE(112541), t168980, uint32_t(5)); }); });
}
}
(void)(x_74896 = (x_74896 + (W8_74899 + 0.4)));
(i_74897->v = Value((num(i_74897->v) + 1.0)));
}
}
return undefined;
}
// crates 88403
Value w12348(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75219 = c[0]; Value w_75220 = c[1]; Value h4_75221 = c[2]; Value sd_75222 = c[3]; 
{ double i_75223 = 0.0;
for (; (i_75223 < 5.0); (i_75223 = (i_75223 + 1.0))) {
{
double x_75224 = ({ double t169706 = ((-1.4) + (Jmod(i_75223, 3.0) * 0.95)); (t169706 + ((i_75223 > 2.0) ? 0.45 : 0.0)); }); double y_75225 = ((i_75223 > 2.0) ? 0.52 : 0.0);
(void)({ const Value t169707 = B12_75219; ({ const Value t169708[] = {Value(x_75224), Value(y_75225), Value(0.88), Value(0.5), listed({Value(170.0), Value(130.0), Value(88.0)})}; invoke(t169707, NM(82), SITE(112824), t169708, uint32_t(5)); }); });
{ double k_75226 = 0.0;
for (; (k_75226 < 4.0); (k_75226 = (k_75226 + 1.0))) {
(void)({ const Value t169710 = B12_75219; ({ const Value t169711[] = {Value(((x_75224 + 0.14) + (k_75226 * 0.2))), Value((y_75225 + 0.52)), Value(0.12), ({ const Value t169712[] = {B12_75219, ({ Value t169713 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)})}); element(t169713, double(i32(num(add(Value(i_75223), sd_75222))) & i32(3.0))); }), Value(0.8)}; call(G.dim_2709, undefined, t169712, uint32_t(3)); })}; invoke(t169710, NM(231), SITE(112825), t169711, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// PX 89625
Value w12444(const Call& c) { (void)c;   const double S37_75556 = num(c.fn->held_()[0]);  Value x_75559 = c[0]; 
return Value((num(x_75559) * S37_75556));
}
// hopper 93376
Value w12642(const Call& c) { Globals& G = *now_; (void)c;     Value K_76552 = c[0]; Value q2_76553 = c[1]; Value T4_76554 = c[2]; 
const Value t173073 = q2_76553; needObject(t173073); Value r_76555 = get(t173073, NM(126), SITE(114862)); const Value t173078 = listOf(({ const Value t173074[] = {({ Value t173076 = get(K_76552, NM(123), SITE(114863)); add(t173076, Value((300.0 * num(({ const Value t173075[] = {Value(1.0)}; call(r_76555, undefined, t173075, uint32_t(1)); }))))); }), Value(1.25), Value((16.0 + (10.0 * num(({ const Value t173077[] = {Value(2.0)}; call(r_76555, undefined, t173077, uint32_t(1)); })))))}; call(G.turn2_2903, undefined, t173074, uint32_t(3)); })); Value u_76556 = element(t173078, 0.0); Value dir_76557 = element(t173078, 1.0);
(void)({ const Value t173079[] = {K_76552, add(get(q2_76553, NM(77), SITE(114864)), u_76556), get(q2_76553, NM(108), SITE(114865)), ({ Obj* t173080 = object(3); t173080->put(NM(114), dir_76557); t173080->put(NM(49), Value(((num(get(q2_76553, NM(110), SITE(114866))) * 7.0) + 1.0))); copyInto(t173080, ({ const Value t173081[] = {K_76552, get(q2_76553, NM(77), SITE(114867)), ({ const Value t173082[] = {Value(3.0)}; call(r_76555, undefined, t173082, uint32_t(1)); })}; call(G.leap2_2911, undefined, t173081, uint32_t(3)); })); Value{t173080}; })}; call(G.who_2910, undefined, t173079, uint32_t(4)); });
if (less(({ const Value t173083[] = {Value(4.0)}; call(r_76555, undefined, t173083, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t173084[] = {K_76552, Value(({ Value t173085 = add(get(q2_76553, NM(77), SITE(114868)), u_76556); (num(t173085) - (num(dir_76557) * 2.6)); })), get(q2_76553, NM(108), SITE(114869)), ({ Obj* t173086 = object(3); t173086->put(NM(114), dir_76557); t173086->put(NM(49), Value(((num(get(q2_76553, NM(110), SITE(114870))) * 7.0) + 2.0))); copyInto(t173086, ({ const Value t173087[] = {K_76552, get(q2_76553, NM(77), SITE(114871)), add(({ const Value t173088[] = {Value(5.0)}; call(r_76555, undefined, t173088, uint32_t(1)); }), Value(0.4))}; call(G.leap2_2911, undefined, t173087, uint32_t(3)); })); Value{t173086}; })}; call(G.who_2910, undefined, t173084, uint32_t(4)); });
}
(void)({ T4_76554; undefined; });
return undefined;
}
// sw 94173
double f12735(double i_77013, Value K_77002, Value a2_77004) { 
return (0.05 * std::sin(num(add(Value(((num(get(K_77002, NM(123), SITE(115400))) * 1.3) + (i_77013 * 0.8))), a2_77004))));
}
// setHall 95994
Value w12823(const Call& c) { Globals& G = *now_; (void)c;     Value f3_77444 = c[0]; 
(void)(G.hall2_3058 = f3_77444);
return undefined;
}
// function 96402
Value w12846(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_77597 = c.fn->held_()[0]; const double w_77599 = num(c.fn->held_()[1]); const Value K_77593 = c.fn->held_()[2];  Value q2_77602 = c[0]; Value e_77603 = c[1]; 
return ({ const Value t174928 = P14_77597; ({ const Value t174929[] = {Value(((w_77599 / 2.0) + 3.1)), Value((7.0 - (num(e_77603) * 0.54))), Value(2.6), Value(0.55), ({ const Value t174930[] = {K_77593, q2_77602, Value((0.3 + (0.7 * num(({ const Value t174931[] = {K_77593}; call(G.eve3_2965, undefined, t174931, uint32_t(1)); })))))}; call(G.lit5_2967, undefined, t174930, uint32_t(3)); }), Value(false)}; invoke(t174928, NM(82), SITE(115801), t174929, uint32_t(6)); }); });
}
// stonelantern 98339
Value w12973(const Call& c) { Globals& G = *now_; (void)c;     Value K_78507 = c[0]; Value q2_78508 = c[1]; Value T4_78509 = c[2]; 
Value P14_78510 = ({ const Value t177538[] = {K_78507, T4_78509}; call(G.at7_3111, undefined, t177538, uint32_t(2)); }); double n3_78511 = (1.0 + double(i32((num(({ const Value t177539 = T4_78509; ({ const Value t177540[] = {Value(1.0)}; invoke(t177539, NM(126), SITE(117158), t177540, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t177541 = T4_78509; ({ const Value t177542[] = {get(T4_78509, NM(7), SITE(117159)), get(T4_78509, NM(8), SITE(117160)), Value(0.6)}; invoke(t177541, NM(315), SITE(117161), t177542, uint32_t(3)); }); });
{ double e_78512 = 0.0;
for (; (e_78512 < n3_78511); (e_78512 = (e_78512 + 1.0))) {
(void)({ const Value t177544[] = {K_78507, P14_78510, Value(((e_78512 - ((n3_78511 - 1.0) / 2.0)) * 2.2)), Value((1.7 + (0.5 * num(({ const Value t177545[] = {get(q2_78508, NM(110), SITE(117162)), Value(e_78512)}; call(G.hash_226, undefined, t177545, uint32_t(2)); })))))}; call(G.lantern_3066, undefined, t177544, uint32_t(4)); });
} }
return undefined;
}
// jogger 98821
Value w13026(const Call& c) { Globals& G = *now_; (void)c;     Value K_78876 = c[0]; Value q2_78877 = c[1]; Value T4_78878 = c[2]; 
(void)({ const Value t178673[] = {K_78876, get(q2_78877, NM(77), SITE(117838)), get(q2_78877, NM(108), SITE(117839)), get(q2_78877, NM(110), SITE(117840)), Value(80.0), Value(2.9), Value(object()), Value(function(w13027, "", 3, {K_78876, q2_78877}, 2))}; call(G.goes_3076, undefined, t178673, uint32_t(8)); });
return undefined;
}
// species 100091
Value w13135(const Call& c) { (void)c;     Value r_79409 = c[0]; 
return (less(r_79409, Value(0.5), 0) ? listed({TX(2330), Value(12.0), Value(22.0)}) : (less(r_79409, Value(0.7), 0) ? listed({TX(2293), Value(5.0), Value(8.0)}) : (less(r_79409, Value(0.86), 0) ? listed({TX(2313), Value(5.0), Value(8.0)}) : listed({TX(2356), Value(3.0), Value(5.0)}))));
}
// near8 101308
Value w13218(const Call& c) { Globals& G = *now_; (void)c;     Value w_79739 = c[0]; Value X_79740 = c[1]; 
if (truthy(({ const bool t180451 = !equal(get(get(w_79739, NM(78), SITE(118931)), NM(49), SITE(118932)), TX(42)); t180451 ? Value(t180451) : get(w_79739, NM(92), SITE(118933)); }))) {
return G.NONE2_3229;
}
Value m3_79741 = ({ const Value t180452 = G.M3_3228; ({ const Value t180453[] = {w_79739}; invoke(t180452, NM(176), SITE(118934), t180453, uint32_t(1)); }); });
if (!truthy(m3_79741)) {
(void)({ const Value t180454 = G.M3_3228; ({ const Value t180455[] = {w_79739, (m3_79741 = construct(global(NM(396), SITE(118935)), nullptr, uint32_t(0)))}; invoke(t180454, NM(179), SITE(118936), t180455, uint32_t(2)); }); });
}
double k_79742 = std::floor((num(X_79740) / G.CELL9_3221));
Value l_79743 = ({ const Value t180456 = m3_79741; ({ const Value t180457[] = {Value(k_79742)}; invoke(t180456, NM(176), SITE(118937), t180457, uint32_t(1)); }); });
if (!truthy(l_79743)) {
{
if (less(get(m3_79741, NM(177), SITE(118938)), Value(400.0), 1)) {
(void)({ const Value t180458 = m3_79741; invoke(t180458, NM(178), SITE(118939), nullptr, uint32_t(0)); });
}
(void)({ const Value t180459 = m3_79741; ({ const Value t180460[] = {Value(k_79742), (l_79743 = ({ const Value t180461 = w_79739; ({ const Value t180462[] = {Value((({ double t180463 = (k_79742 * G.CELL9_3221); (t180463 - G.REACH3_3222); }) - 2.0)), Value((({ double t180464 = ((k_79742 + 1.0) * G.CELL9_3221); (t180464 + G.REACH3_3222); }) + 2.0)), TX(48)}; invoke(t180461, NM(74), SITE(118940), t180462, uint32_t(3)); }); }))}; invoke(t180459, NM(179), SITE(118941), t180460, uint32_t(2)); }); });
}
}
return l_79743;
}
// wet7 101451
bool f13231(Value z_79797, double a2_79790, Value b_79791, Value c2_79788) { 
{ double X_79798 = a2_79790;
for (; less(Value(X_79798), b_79791, 2); (void)(X_79798 = (X_79798 + 150.0))) {
{
Value p_79799 = ({ Obj* t180569 = object(2); t180569->put(NM(77), Value(X_79798)); copyInto(t180569, ({ const Value t180570 = get(c2_79788, NM(122), SITE(119020)); ({ const Value t180571[] = {Value(X_79798), Value(object())}; invoke(t180570, NM(981), SITE(119021), t180571, uint32_t(2)); }); })); Value{t180569}; }); Value h4_79800 = ({ const Value t180572 = c2_79788; ({ const Value t180573[] = {Value(X_79798), z_79797}; invoke(t180572, NM(12), SITE(119022), t180573, uint32_t(2)); }); });
(void)({ p_79799; undefined; });
if (!equal(({ const Value t180574 = c2_79788; ({ const Value t180575[] = {Value(X_79798), z_79797, h4_79800}; invoke(t180574, NM(1472), SITE(119023), t180575, uint32_t(3)); }); }), null)) {
return true;
}
}
} }
return false;
}
// disc 102815
Value w13300(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80187 = c[0]; Value y_80188 = c[1]; Value r_80189 = c[2]; Value d_80190 = c[3]; Value c2_80191 = c[4]; Value t181029 = c[5]; if (t181029.undef()) t181029 = Value(3.0); Value k_80192 = t181029; 
if (!truthy(get(self, NM(1701), SITE(119333)))) {
{
(void)({ const Value t181030 = self; ({ const Value t181031[] = {listed({listed({Value((num(X_80187) - num(r_80189))), Value((num(y_80188) - num(r_80189))), d_80190}), listed({add(X_80187, r_80189), Value((num(y_80188) - num(r_80189))), d_80190}), listed({add(X_80187, r_80189), add(y_80188, r_80189), d_80190}), listed({Value((num(X_80187) - num(r_80189))), add(y_80188, r_80189), d_80190})}), c2_80191, k_80192}; invoke(t181030, NM(644), SITE(119334), t181031, uint32_t(3)); }); });
(void)({ const double t181033 = 1.0; set(({ Value t181032 = get(self, NM(181), SITE(119335)); element(t181032, (num(lengthOf(get(self, NM(181), SITE(119336)), SITE(119337))) - 1.0)); }), NM(112), Value(t181033), SITE(119338)); t181033; });
return undefined;
}
}
double a2_80193 = (num(r_80189) * 0.414);
(void)({ const Value t181034 = self; ({ const Value t181035[] = {listed({listed({Value((num(X_80187) - a2_80193)), Value((num(y_80188) - num(r_80189))), d_80190}), listed({add(X_80187, Value(a2_80193)), Value((num(y_80188) - num(r_80189))), d_80190}), listed({add(X_80187, r_80189), Value((num(y_80188) - a2_80193)), d_80190}), listed({Value((num(X_80187) - num(r_80189))), Value((num(y_80188) - a2_80193)), d_80190})}), c2_80191, k_80192}; invoke(t181034, NM(644), SITE(119339), t181035, uint32_t(3)); }); });
(void)({ const Value t181036 = self; ({ const Value t181037[] = {Value((num(X_80187) - num(r_80189))), add(X_80187, r_80189), Value((num(y_80188) - a2_80193)), add(y_80188, Value(a2_80193)), d_80190, c2_80191, k_80192}; invoke(t181036, NM(341), SITE(119340), t181037, uint32_t(7)); }); });
(void)({ const Value t181038 = self; ({ const Value t181039[] = {listed({listed({Value((num(X_80187) - num(r_80189))), add(y_80188, Value(a2_80193)), d_80190}), listed({add(X_80187, r_80189), add(y_80188, Value(a2_80193)), d_80190}), listed({add(X_80187, Value(a2_80193)), add(y_80188, r_80189), d_80190}), listed({Value((num(X_80187) - a2_80193)), add(y_80188, r_80189), d_80190})}), c2_80191, k_80192}; invoke(t181038, NM(644), SITE(119341), t181039, uint32_t(3)); }); });
return undefined;
}
// function 104261
Value w13436(const Call& c) { (void)c;   const Value K_81068 = c.fn->held_()[0]; const Value SHEET3_81076 = c.fn->held_()[1];  Value a2_81126 = c[0]; 
return ({ const Value t183410 = K_81068; ({ const Value t183411[] = {a2_81126, Value(3.2), ({ const Value t183412 = K_81068; ({ const Value t183413[] = {SHEET3_81076}; invoke(t183412, NM(919), SITE(120469), t183413, uint32_t(1)); }); })}; invoke(t183410, NM(1555), SITE(120470), t183411, uint32_t(3)); }); });
}
// grow3 106132
Value f13604(Value p_81961, double i_81962, Value P14_81925) { Globals& G = *now_; 
double e_81963 = (M_PI * num(({ const Value t185017[] = {Value(((i_81962 - 1.0) / (num(lengthOf(P14_81925, SITE(121488))) - 3.0)))}; call(G.clamp4_222, undefined, t185017, uint32_t(1)); })));
return listed({Value((num(element(p_81961, 0.0)) - (0.7 * std::cos(e_81963)))), add(element(p_81961, 1.0), Value((0.7 * std::sin(e_81963))))});
}
// function 106424
Value w13674(const Call& c) { (void)c;   const Value o_82344 = c.fn->held_()[0];  Value f3_82359 = c[0]; 
return Value((num(({ const Value t185519[] = {f3_82359}; call(o_82344, undefined, t185519, uint32_t(1)); })) - 2.2));
}
// function 106455
Value w13689(const Call& c) { (void)c;   const Value o_82419 = c.fn->held_()[0]; const Value e_82423 = c.fn->held_()[1];  Value f3_82424 = c[0]; 
return add(({ const Value t185589[] = {f3_82424}; call(o_82419, undefined, t185589, uint32_t(1)); }), e_82423);
}
// function 106595
Value w13740(const Call& c) { (void)c;   const Value s2_82651 = c.fn->held_()[0];  Value p_82658 = c[0]; Value q2_82659 = c[1]; 
return Value(({ Value t185855 = ({ const Value t185851 = p_82658; ({ const Value t185852[] = {s2_82651}; invoke(t185851, NM(337), SITE(122035), t185852, uint32_t(1)); }); }); (num(t185855) - num(({ const Value t185853 = q2_82659; ({ const Value t185854[] = {s2_82651}; invoke(t185853, NM(337), SITE(122036), t185854, uint32_t(1)); }); }))); }));
}
// mix8 108374
Value w13863(const Call& c) { (void)c;     Value a2_83107 = c[0]; Value b_83108 = c[1]; Value t_83109 = c[2]; 
return add(a2_83107, Value(((num(b_83108) - num(a2_83107)) * num(t_83109))));
}
// hold 108497
Value w13870(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_83122 = c[0]; Value t_83123 = c[1]; Value pos_83124 = c[2]; 
double w_83125 = (0.5 + (0.5 * std::sin((num(t_83123) * 5.2)))); Value g_83126 = ({ const Value t186612[] = {Value(((-num(pos_83124)) / 1.5))}; call(G.clamp12_3444, undefined, t186612, uint32_t(1)); });
return (equal(what_83122, TX(1348)) ? made(SHAPE(1989), {listed({Value(0.25), ({ const Value t186613[] = {Value((-0.13)), Value((-0.02)), Value(w_83125)}; call(G.mix8_3445, undefined, t186613, uint32_t(3)); })}), listed({({ const Value t186614[] = {Value(0.24), Value(0.13), Value(w_83125)}; call(G.mix8_3445, undefined, t186614, uint32_t(3)); }), ({ const Value t186615[] = {Value(0.12), Value(0.36), Value(w_83125)}; call(G.mix8_3445, undefined, t186615, uint32_t(3)); })}), Value(0.0), Value((0.35 * w_83125))}) : (equal(what_83122, TX(678)) ? made(SHAPE(1989), {listed({({ const Value t186616[] = {Value(0.17), Value(0.31), g_83126}; call(G.mix8_3445, undefined, t186616, uint32_t(3)); }), Value((-0.15))}), listed({({ const Value t186617[] = {Value(0.07), Value(0.44), g_83126}; call(G.mix8_3445, undefined, t186617, uint32_t(3)); }), ({ const Value t186618[] = {Value(0.02), Value(0.1), g_83126}; call(G.mix8_3445, undefined, t186618, uint32_t(3)); })}), Value(2.0), Value(0.0)}) : (equal(what_83122, TX(2447)) ? made(SHAPE(1989), {listed({Value(0.27), Value((-0.03))}), listed({Value(0.25), Value(0.27)}), Value(1.0), Value(0.0)}) : (equal(what_83122, TX(662)) ? made(SHAPE(1989), {listed({Value(0.24), Value((-0.18))}), listed({Value(0.17), ({ const Value t186619[] = {Value((-0.02)), Value(0.13), Value(w_83125)}; call(G.mix8_3445, undefined, t186619, uint32_t(3)); })}), Value(3.0), Value(0.0)}) : made(SHAPE(1989), {listed({Value(0.09), Value((-0.27))}), listed({Value(0.07), Value((-0.52))}), Value(0.0), Value(0.0)})))));
}
// dry 110494
Value w13950(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83434 = c[0]; 
return (truthy(get(self, NM(325), SITE(123369))) ? q2_83434 : ({ const Value t187458[] = {q2_83434, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(({ const Value t187459[] = {get(self, NM(4), SITE(123367)), get(self, NM(333), SITE(123368))}; call(G.dryOf_3207, undefined, t187459, uint32_t(2)); })) * 0.3))}; call(G.mixc10_3575, undefined, t187458, uint32_t(3)); }));
}
// right_ 110540
Value w13959(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83466 = c[0]; Value z_83467 = c[1]; 
Value H6_83468 = ({ const Value t187537 = get(self, NM(4), SITE(123419)); ({ const Value t187538[] = {X_83466}; invoke(t187537, NM(40), SITE(123420), t187538, uint32_t(1)); }); }); Value h4_83469 = ({ const Value t187539 = self; ({ const Value t187540[] = {X_83466, z_83467, Value(1.0), (less(z_83467, Value(53.0), 3) ? ({ const Value t187541 = self; ({ const Value t187542[] = {X_83466, z_83467}; invoke(t187541, NM(3175), SITE(123421), t187542, uint32_t(2)); }); }) : (less(z_83467, Value(45.0), 2) ? Value((num(H6_83468) - 0.06)) : ({ const Value t187543[] = {H6_83468, ({ const Value t187544 = self; ({ const Value t187545[] = {X_83466, Value(53.0)}; invoke(t187544, NM(3175), SITE(123422), t187545, uint32_t(2)); }); }), Value(((num(z_83467) - 45.0) / 8.0))}; call(G.mix3_223, undefined, t187543, uint32_t(3)); })))}; invoke(t187539, NM(1290), SITE(123423), t187540, uint32_t(4)); }); });
return (less(z_83467, Value(340.0), 0) ? ({ Value t187546 = get(self, NM(4), SITE(123424)); f3711(t187546, X_83466, Value((num(z_83467) - 35.6)), h4_83469, Value(1.0)); }) : h4_83469);
}
// function 111059
Value w14068(const Call& c) { Globals& G = *now_; (void)c;   const Value X_83969 = c.fn->held_()[0];  Value i_83977 = c[0]; 
return Value(((equal(get(i_83977, NM(56), SITE(124411)), TX(40)) || (equal(get(i_83977, NM(56), SITE(124412)), TX(41)) && ({ Value t188529 = get(i_83977, NM(106), SITE(124413)); !equal(t188529, ({ 0.0; undefined; })); }))) && ({ double t188530 = std::fabs((num(X_83969) - num(get(i_83977, NM(77), SITE(124414))))); less(Value(t188530), add(get(G.STOP_674, NM(100), SITE(124415)), Value(40.0)), 0); })));
}
// back 111203
Value w14091(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_84126 = c[0]; Value m3_84127 = c[1]; 
return ({ Obj* t188857 = object(3); copyInto(t188857, p_84126); t188857->put(NM(7), Value(({ Value t188858 = get(p_84126, NM(7), SITE(124613)); (num(t188858) - (num(get(p_84126, NM(115), SITE(124614))) * num(m3_84127))); }))); t188857->put(NM(108), ({ Value t188859 = get(p_84126, NM(108), SITE(124615)); add(t188859, Value((num(get(p_84126, NM(128), SITE(124616))) * num(m3_84127)))); })); Value{t188857}; });
}
// function 111501
Value w14153(const Call& c) { (void)c;     Value p_84516 = c[0]; Value q2_84517 = c[1]; 
return Value(({ Value t189539 = element(p_84516, 0.0); (num(t189539) - num(element(q2_84517, 0.0))); }));
}
// size2 111517
double f14158(Value q2_84541, Value f3_84528) { 
return Jmax(64.0, Jmin(2048.0, (num(q2_84541) * num(f3_84528))));
}
// along 111791
Value w14180(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84658 = c[0]; Value out10_84659 = c[1]; 
Value c2_84660 = get(i_84658, NM(1729), SITE(125914)); double n3_84661 = Jmax(1.0, std::ceil((({ Value t190029 = get(c2_84660, NM(223), SITE(125915)); (num(t190029) - num(get(c2_84660, NM(222), SITE(125916)))); }) / 40.0))); Value V3_84662 = Value(array()); bool wet7_84663 = !equal(({ const Value t190030 = self; ({ const Value t190031[] = {get(i_84658, NM(83), SITE(125917)), ({ const Value t190032 = self; ({ const Value t190033[] = {({ const Value t190034 = self; ({ const Value t190035[] = {get(i_84658, NM(83), SITE(125918)), out10_84659}; invoke(t190034, NM(173), SITE(125919), t190035, uint32_t(2)); }); }), get(i_84658, NM(394), SITE(125920))}; invoke(t190032, NM(3098), SITE(125921), t190033, uint32_t(2)); }); }), Value((num(get(i_84658, NM(188), SITE(125922))) - 3.0))}; invoke(t190030, NM(1472), SITE(125923), t190031, uint32_t(3)); }); }), null); Value at14_84664 = Value(function(w14181, "at14", 1, {Value(n3_84661), i_84658, c2_84660, out10_84659, Value(wet7_84663), self}, 2)); Value y02_84665 = ({ double t190037 = ({ Value t190036 = get(i_84658, NM(188), SITE(125924)); (num(t190036) - num(get(out10_84659, NM(8), SITE(125925)))); }); add(Value(t190037), get(c2_84660, NM(224), SITE(125926))); }); Value y12_84666 = ({ double t190039 = ({ Value t190038 = get(i_84658, NM(188), SITE(125927)); (num(t190038) - num(get(out10_84659, NM(8), SITE(125928)))); }); add(Value(t190039), get(c2_84660, NM(225), SITE(125929))); });
Value a2_84667 = ({ const Value t190040[] = {Value(0.0)}; call(at14_84664, undefined, t190040, uint32_t(1)); });
{ double e_84676 = 1.0;
for (; (e_84676 <= n3_84661); (e_84676 = (e_84676 + 1.0))) {
{
Value b_84677 = ({ const Value t190042[] = {Value(e_84676)}; call(at14_84664, undefined, t190042, uint32_t(1)); });
(void)({ const Value t190043 = V3_84662; ({ const Value t190044[] = {get(a2_84667, NM(7), SITE(125930)), y02_84665, get(a2_84667, NM(108), SITE(125931)), get(a2_84667, NM(853), SITE(125932)), Value(0.995), get(b_84677, NM(7), SITE(125933)), y02_84665, get(b_84677, NM(108), SITE(125934)), get(b_84677, NM(853), SITE(125935)), Value(0.995), get(b_84677, NM(7), SITE(125936)), y12_84666, get(b_84677, NM(108), SITE(125937)), get(b_84677, NM(853), SITE(125938)), Value(0.0), get(a2_84667, NM(7), SITE(125939)), y02_84665, get(a2_84667, NM(108), SITE(125940)), get(a2_84667, NM(853), SITE(125941)), Value(0.995), get(b_84677, NM(7), SITE(125942)), y12_84666, get(b_84677, NM(108), SITE(125943)), get(b_84677, NM(853), SITE(125944)), Value(0.0), get(a2_84667, NM(7), SITE(125945)), y12_84666, get(a2_84667, NM(108), SITE(125946)), get(a2_84667, NM(853), SITE(125947)), Value(0.0)}; invoke(t190043, NM(2), SITE(125948), t190044, uint32_t(30)); }); });
if ((less(get(a2_84667, NM(450), SITE(125949)), Value((-0.1)), 0) || less(get(b_84677, NM(450), SITE(125950)), Value((-0.1)), 0))) {
(void)({ const Value t190045 = V3_84662; ({ const Value t190046[] = {get(a2_84667, NM(7), SITE(125951)), add(y02_84665, get(a2_84667, NM(450), SITE(125952))), get(a2_84667, NM(108), SITE(125953)), get(a2_84667, NM(853), SITE(125954)), Value(0.995), get(b_84677, NM(7), SITE(125955)), add(y02_84665, get(b_84677, NM(450), SITE(125956))), get(b_84677, NM(108), SITE(125957)), get(b_84677, NM(853), SITE(125958)), Value(0.995), get(b_84677, NM(7), SITE(125959)), y02_84665, get(b_84677, NM(108), SITE(125960)), get(b_84677, NM(853), SITE(125961)), Value(0.99), get(a2_84667, NM(7), SITE(125962)), add(y02_84665, get(a2_84667, NM(450), SITE(125963))), get(a2_84667, NM(108), SITE(125964)), get(a2_84667, NM(853), SITE(125965)), Value(0.995), get(b_84677, NM(7), SITE(125966)), y02_84665, get(b_84677, NM(108), SITE(125967)), get(b_84677, NM(853), SITE(125968)), Value(0.99), get(a2_84667, NM(7), SITE(125969)), y02_84665, get(a2_84667, NM(108), SITE(125970)), get(a2_84667, NM(853), SITE(125971)), Value(0.99)}; invoke(t190045, NM(2), SITE(125972), t190046, uint32_t(30)); }); });
}
(void)(a2_84667 = b_84677);
}
} }
(void)({ const Value t190050 = ({ const Value t190047 = get(self, NM(312), SITE(125973)); ({ const Value t190048[] = {TX(2420), ({ const Value t190049[] = {V3_84662}; construct(global(NM(510), SITE(125974)), t190049, uint32_t(1)); })}; invoke(t190047, NM(1733), SITE(125975), t190048, uint32_t(2)); }); }); set(i_84658, NM(235), t190050, SITE(125976)); t190050; });
return undefined;
}
// draw 112476
Value w14251(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_85196 = c[0]; const Value t191220 = c[1]; needObject(t191220); Value yaw_85197 = get(t191220, NM(602), SITE(127189)); Value f3_85198 = get(t191220, NM(181), SITE(127190)); Value w_85199 = get(t191220, NM(4), SITE(127191)); Value h4_85200 = get(t191220, NM(182), SITE(127192)); Value yh_85201 = get(t191220, NM(612), SITE(127193)); Value t191221 = get(t191220, NM(544), SITE(127194)); if (t191221.undef()) t191221 = Value(0.0); Value roll4_85202 = t191221; Value t191222 = get(t191220, NM(553), SITE(127195)); if (t191222.undef()) t191222 = Value(0.0); Value mid5_85203 = t191222; Value hor_85204 = get(t191220, NM(274), SITE(127196)); Value t191223 = get(t191220, NM(1329), SITE(127197)); if (t191223.undef()) t191223 = Value(0.0); Value mist5_85205 = t191223; Value t191224 = get(t191220, NM(123), SITE(127198)); if (t191224.undef()) t191224 = Value(0.0); Value time_85206 = t191224; Value t191225 = get(t191220, NM(203), SITE(127199)); if (t191225.undef()) t191225 = Value(0.0); Value dark5_85207 = t191225; Value t191226 = get(t191220, NM(178), SITE(127200)); if (t191226.undef()) t191226 = Value(1.0); Value clear2_85208 = t191226; 
(void)({ const double t191227 = std::atan(((num(w_85199) / 2.0) / num(f3_85198))); set(self, NM(345), Value(t191227), SITE(127201)); t191227; });
const Value t191228 = listOf(get(self, NM(135), SITE(127202))); Value p_85209 = element(t191228, 0.0); Value q2_85210 = element(t191228, 1.0);
Value A3_85213 = ({ Value t191230; t191230 = ({ const Value t191231 = p_85209; if (t191231.none()) goto L191229; get(t191231, NM(122), SITE(127203)); }); L191229: t191230; }); Value B12_85214 = ({ Value t191233; t191233 = ({ const Value t191234 = q2_85210; if (t191234.none()) goto L191232; get(t191234, NM(122), SITE(127204)); }); L191232: t191233; });
if (!truthy(A3_85213)) {
return Value(false);
}
Value g_85215 = get(gl_85196, NM(236), SITE(127205)); Value lean5_85216 = listed({Value(std::sin(num(roll4_85202))), Value(std::cos(num(roll4_85202))), Value((num(w_85199) / num(h4_85200))), mid5_85203});
(void)({ const Value t191235 = g_85215; ({ const Value t191236[] = {get(g_85215, NM(3223), SITE(127206))}; invoke(t191235, NM(3222), SITE(127207), t191236, uint32_t(1)); }); });
(void)({ const Value t191237 = g_85215; ({ const Value t191238[] = {get(g_85215, NM(1673), SITE(127208))}; invoke(t191237, NM(3222), SITE(127209), t191238, uint32_t(1)); }); });
(void)({ const Value t191239 = gl_85196; ({ const Value t191240[] = {A3_85213, Value(0.0)}; invoke(t191239, NM(919), SITE(127210), t191240, uint32_t(2)); }); });
(void)({ const Value t191241 = gl_85196; ({ const Value t191242[] = {({ const Value t191243 = B12_85214; truthy(t191243) ? t191243 : A3_85213; }), Value(1.0)}; invoke(t191241, NM(919), SITE(127211), t191242, uint32_t(2)); }); });
(void)({ const Value t191244 = gl_85196; ({ const Value t191245[] = {TX(1268), made(SHAPE(2047), {Value(0.0), Value(1.0), (truthy(B12_85214) ? get(self, NM(122), SITE(127212)) : Value(0.0)), f14252(p_85209, yaw_85197), f14252((truthy(B12_85214) ? q2_85210 : p_85209), yaw_85197), listed({Value(f14253(p_85209)), Value(f14253((truthy(B12_85214) ? q2_85210 : p_85209)))}), listed({Value(((num(w_85199) / 2.0) / num(f3_85198))), Value(((num(h4_85200) / 2.0) / num(f3_85198))), Value((1.0 - ((2.0 * num(yh_85201)) / num(h4_85200))))}), hor_85204, listed({Value((1.0 - ((2.0 * num(yh_85201)) / num(h4_85200)))), mist5_85205}), lean5_85216})}; invoke(t191244, NM(599), SITE(127213), t191245, uint32_t(2)); }); });
(void)({ const Value t191246 = g_85215; ({ const Value t191247[] = {get(get(gl_85196, NM(1626), SITE(127214)), NM(167), SITE(127215))}; invoke(t191246, NM(3224), SITE(127216), t191247, uint32_t(1)); }); });
(void)({ const Value t191248 = g_85215; ({ const Value t191249[] = {get(g_85215, NM(3225), SITE(127217)), Value(0.0), Value(4.0)}; invoke(t191248, NM(3226), SITE(127218), t191249, uint32_t(3)); }); });
(void)({ const Value t191250 = g_85215; ({ const Value t191251[] = {get(g_85215, NM(1673), SITE(127219))}; invoke(t191250, NM(1674), SITE(127220), t191251, uint32_t(1)); }); });
(void)({ const Value t191252 = g_85215; ({ const Value t191253[] = {get(g_85215, NM(3233), SITE(127221)), get(g_85215, NM(3234), SITE(127222)), get(g_85215, NM(3235), SITE(127223)), get(g_85215, NM(3233), SITE(127224))}; invoke(t191252, NM(3236), SITE(127225), t191253, uint32_t(4)); }); });
Value see3_85217 = made(SHAPE(2048), {listed({Value(((num(w_85199) / 2.0) / num(f3_85198))), Value(((num(h4_85200) / 2.0) / num(f3_85198))), Value((1.0 - ((2.0 * num(yh_85201)) / num(h4_85200))))}), hor_85204, listed({Value((1.0 - ((2.0 * num(yh_85201)) / num(h4_85200)))), mist5_85205}), lean5_85216});
if (truthy(({ Value t191255; t191255 = ({ const Value t191256 = get(self, NM(3215), SITE(127226)); if (t191256.none()) goto L191254; get(t191256, NM(177), SITE(127227)); }); L191254: t191255; }))) {
{
Value net4_85220 = ({ const Value t191258 = self; Value t191257 = get(t191258, NM(1276), SITE(127228)); if (!truthy(t191257)) { t191257 = ({ const Value t191259 = Value(function(w14254, "", 0, {gl_85196}, 2)); call(t191259, undefined, nullptr, uint32_t(0)); }); set(t191258, NM(1276), t191257, SITE(127229)); } t191257; });
(void)({ const Value t191260 = gl_85196; ({ const Value t191261[] = {TX(6957), ({ Obj* t191262 = object(3); copyInto(t191262, see3_85217); t191262->put(NM(95), Value(0.0)); t191262->put(NM(96), Value(1.0)); Value{t191262}; })}; invoke(t191260, NM(599), SITE(127230), t191261, uint32_t(2)); }); });
for (Walk t191263(({ const Value t191266 = ({ Arr* t191264 = array(1); spread(t191264, ({ const Value t191265 = get(self, NM(3215), SITE(127231)); invoke(t191265, NM(1296), SITE(127232), nullptr, uint32_t(0)); })); Value{t191264}; }); ({ const Value t191267[] = {Value(function(w14255, "", 2, {}, 2))}; invoke(t191266, NM(67), SITE(127233), t191267, uint32_t(1)); }); })); t191263.next();) { Value e_85226 = t191263.now();
{
Value d_85227 = ({ const Value t191268[] = {Value((num(get(e_85226, NM(1385), SITE(127234))) - num(yaw_85197)))}; call(G.wrap_3593, undefined, t191268, uint32_t(1)); }); double g1_85228 = (0.8 + (0.2 * num(get(e_85226, NM(873), SITE(127235))))); double wide4_85229 = (({ Value t191269 = get(e_85226, NM(4), SITE(127236)); (num(t191269) / num(get(e_85226, NM(108), SITE(127237)))); }) * g1_85228); double o_85230 = (({ Value t191270 = get(e_85226, NM(112), SITE(127238)); (num(t191270) * num(get(e_85226, NM(873), SITE(127239)))); }) * num(clear2_85208));
if (((o_85230 < 0.004) || less(Value((std::fabs(num(d_85227)) - (wide4_85229 / 2.0))), add(get(self, NM(345), SITE(127240)), Value(0.06)), 1))) {
continue;
}
(void)({ const Value t191271 = gl_85196; ({ const Value t191272[] = {get(e_85226, NM(122), SITE(127241)), Value(0.0)}; invoke(t191271, NM(919), SITE(127242), t191272, uint32_t(2)); }); });
(void)({ const Value t191273 = gl_85196; ({ const Value t191274[] = {({ const Value t191275 = get(e_85226, NM(3228), SITE(127243)); truthy(t191275) ? t191275 : get(e_85226, NM(122), SITE(127244)); }), Value(1.0)}; invoke(t191273, NM(919), SITE(127245), t191274, uint32_t(2)); }); });
(void)({ const Value t191276 = gl_85196; ({ const Value t191277[] = {TX(6957), made(SHAPE(2049), {listed({d_85227, Value(({ Value t191278 = get(e_85226, NM(1198), SITE(127246)); (num(t191278) / num(get(e_85226, NM(108), SITE(127247)))); })), Value(wide4_85229), Value((({ Value t191279 = get(e_85226, NM(182), SITE(127248)); (num(t191279) / num(get(e_85226, NM(108), SITE(127249)))); }) * g1_85228))}), get(e_85226, NM(235), SITE(127250)), Value(o_85230), (truthy(get(e_85226, NM(1175), SITE(127252))) ? ({ const Value t191280 = self; ({ const Value t191281[] = {e_85226, time_85206, dark5_85207}; invoke(t191280, NM(3160), SITE(127251), t191281, uint32_t(3)); }); }) : Value(0.0))})}; invoke(t191276, NM(599), SITE(127253), t191277, uint32_t(2)); }); });
(void)({ const Value t191282 = gl_85196; ({ const Value t191283[] = {net4_85220}; invoke(t191282, NM(307), SITE(127254), t191283, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t191284 = get(p_85209, NM(182), SITE(127255)); !truthy(t191284) ? t191284 : Value(less(clear2_85208, Value(0.01), 1)); }))) {
{
Value q22_85233 = (truthy(({ Value t191286; t191286 = ({ const Value t191287 = q2_85210; if (t191287.none()) goto L191285; get(t191287, NM(182), SITE(127256)); }); L191285: t191286; })) ? q2_85210 : p_85209);
(void)({ const Value t191288 = gl_85196; ({ const Value t191289[] = {get(p_85209, NM(182), SITE(127257)), Value(0.0)}; invoke(t191288, NM(919), SITE(127258), t191289, uint32_t(2)); }); });
(void)({ const Value t191290 = gl_85196; ({ const Value t191291[] = {get(q22_85233, NM(182), SITE(127259)), Value(1.0)}; invoke(t191290, NM(919), SITE(127260), t191291, uint32_t(2)); }); });
(void)({ const Value t191292 = gl_85196; ({ const Value t191293[] = {TX(7989), ({ Obj* t191294 = object(8); copyInto(t191294, see3_85217); t191294->put(NM(95), Value(0.0)); t191294->put(NM(96), Value(1.0)); t191294->put(NM(122), (truthy(q2_85210) ? get(self, NM(122), SITE(127261)) : Value(0.0))); t191294->put(NM(2333), f14256(p_85209, yaw_85197)); t191294->put(NM(3231), f14256(q22_85233, yaw_85197)); t191294->put(NM(3232), listed({Value(f14257(p_85209)), Value(f14257(q22_85233))})); t191294->put(NM(178), clear2_85208); Value{t191294}; })}; invoke(t191292, NM(599), SITE(127262), t191293, uint32_t(2)); }); });
(void)({ const Value t191295 = g_85215; ({ const Value t191296[] = {get(get(gl_85196, NM(1626), SITE(127263)), NM(167), SITE(127264))}; invoke(t191295, NM(3224), SITE(127265), t191296, uint32_t(1)); }); });
(void)({ const Value t191297 = g_85215; ({ const Value t191298[] = {get(g_85215, NM(3225), SITE(127266)), Value(0.0), Value(4.0)}; invoke(t191297, NM(3226), SITE(127267), t191298, uint32_t(3)); }); });
}
}
return Value(true);
}
// back 114811
Value w14388(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85670 = c[0]; 
for (Walk t192417(listed({listed({Value(70.0), Value(91.0)}), listed({Value(140.0), Value(91.0)}), listed({Value(190.0), Value(86.0)}), listed({Value(230.0), Value(81.0)})})); t192417.next();) { const Value t192418 = listOf(t192417.now()); Value y_85671 = element(t192418, 0.0); Value x_85672 = element(t192418, 1.0);
(void)({ const Value t192419 = P14_85670; ({ const Value t192420[] = {({ const Value t192421[] = {Value((num(x_85672) - 4.0)), y_85671, add(x_85672, Value(3.0)), add(y_85671, Value(6.0)), Value(1.4)}; call(G.bx_3628, undefined, t192421, uint32_t(5)); }), TX(2510), Value(0.8)}; invoke(t192419, NM(96), SITE(127721), t192420, uint32_t(3)); }); });
}
(void)({ const Value t192422 = P14_85670; ({ const Value t192423[] = {TX(8885), Value(0.9), TX(2505), Value(0.9)}; invoke(t192422, NM(183), SITE(127722), t192423, uint32_t(4)); }); });
(void)({ const Value t192424 = P14_85670; ({ const Value t192425[] = {TX(8886), Value(0.6), TX(2505), Value(0.7)}; invoke(t192424, NM(1805), SITE(127723), t192425, uint32_t(4)); }); });
(void)({ const Value t192426[] = {P14_85670, ({ const Value t192427[] = {listed({Value(8.0), Value(156.0), Value(5.0)}), listed({Value(77.0), Value(156.0), Value(5.0)}), listed({Value(72.0), Value(222.0), Value(8.0)}), listed({Value(8.0), Value(224.0), Value(5.0)})}; call(G.pp_3627, undefined, t192427, uint32_t(4)); }), Value(156.0), Value(224.0)}; call(G.pane4_3670, undefined, t192426, uint32_t(4)); });
(void)({ const Value t192428[] = {P14_85670, Value(36.0), Value(57.0), TX(2510), Value(97.0), Value(86.0), Value(0.0)}; call(G.bump2_6676, undefined, t192428, uint32_t(7)); });
(void)({ const Value t192429 = P14_85670; ({ const Value t192430[] = {({ const Value t192431[] = {Value((-44.0)), Value(56.0), Value(44.0), Value(58.4), Value(1.0)}; call(G.bx_3628, undefined, t192431, uint32_t(5)); }), TX(1424)}; invoke(t192429, NM(181), SITE(127724), t192430, uint32_t(2)); }); });
(void)({ const Value t192432[] = {P14_85670, listed({listed({Value(88.0), Value(84.0)}), listed({Value(98.5), Value(84.0)}), listed({Value(97.6), Value(134.0)}), listed({Value(89.6), Value(134.0)})}), TX(8887), Value(true), Value(1.6)}; call(G.lam_6673, undefined, t192432, uint32_t(5)); });
(void)({ const Value t192433 = P14_85670; ({ const Value t192434[] = {({ const Value t192435[] = {Value((-6.0)), Value(106.0), Value(3.0), Value(118.0), Value(2.0)}; call(G.bx_3628, undefined, t192435, uint32_t(5)); }), TX(2510)}; invoke(t192433, NM(181), SITE(127725), t192434, uint32_t(2)); }); });
(void)({ const Value t192436 = P14_85670; ({ const Value t192437[] = {({ const Value t192438[] = {Value((-59.0)), Value(86.0), Value((-2.0)), Value(104.0), Value(2.0)}; call(G.bx_3628, undefined, t192438, uint32_t(5)); }), TX(1416), Value(0.6)}; invoke(t192436, NM(181), SITE(127726), t192437, uint32_t(3)); }); });
(void)({ const Value t192439[] = {P14_85670, Value(95.0), TX(1830), Value((-30.0))}; call(G.plate4_6677, undefined, t192439, uint32_t(4)); });
(void)({ const Value t192440 = P14_85670; ({ const Value t192441[] = {TX(1421), ({ const Value t192442[] = {Value((-10.0)), Value(250.0), Value(10.0), Value(252.6), Value(1.0)}; call(G.bx_3628, undefined, t192442, uint32_t(5)); })}; invoke(t192440, NM(257), SITE(127727), t192441, uint32_t(2)); }); });
(void)({ const Value t192443[] = {P14_85670, Value((-58.0)), Value(33.0), Value(3.0)}; call(G.pipe2_3643, undefined, t192443, uint32_t(4)); });
return undefined;
}
// back 115066
Value w14405(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85720 = c[0]; 
(void)({ const Value t192711 = P14_85720; ({ const Value t192712[] = {({ const Value t192713[] = {Value((-119.0)), Value(70.0), Value(119.0), Value(354.0), Value(8.0)}; call(G.bx_3628, undefined, t192713, uint32_t(5)); }), Value(0.7), TX(2532), Value(0.45)}; invoke(t192711, NM(183), SITE(127794), t192712, uint32_t(4)); }); });
(void)({ const Value t192714[] = {P14_85720, ({ const Value t192715[] = {Value((-62.0)), Value(226.0), Value(62.0), Value(290.0), Value(9.0)}; call(G.bx_3628, undefined, t192715, uint32_t(5)); }), Value(226.0), Value(290.0), Value(3.0)}; call(G.one6_3671, undefined, t192714, uint32_t(5)); });
(void)({ const Value t192716 = P14_85720; ({ const Value t192717[] = {({ const Value t192718[] = {Value((-62.0)), Value(268.0), Value(62.0), Value(290.0), Value(7.0)}; call(G.bx_3628, undefined, t192718, uint32_t(5)); }), listed({Value(188.0), Value(176.0), Value(150.0)}), Value(0.3)}; invoke(t192716, NM(181), SITE(127795), t192717, uint32_t(3)); }); });
(void)({ const Value t192719 = P14_85720; ({ const Value t192720[] = {TX(8903), Value(1.2), TX(1424), Value(0.8)}; invoke(t192719, NM(183), SITE(127796), t192720, uint32_t(4)); }); });
(void)({ const Value t192721[] = {P14_85720, Value(74.0), Value(98.0), Value(96.0), Value(350.0), Value(9.0)}; call(G.rungs_3672, undefined, t192721, uint32_t(6)); });
(void)({ const Value t192722 = P14_85720; ({ const Value t192723[] = {({ const Value t192724[] = {Value((-40.0)), Value(96.0), Value(40.0), Value(152.0), Value(4.0)}; call(G.bx_3628, undefined, t192724, uint32_t(5)); }), TX(1416), Value(0.28)}; invoke(t192722, NM(181), SITE(127797), t192723, uint32_t(3)); }); });
(void)({ const Value t192725[] = {P14_85720, Value((-34.0)), Value(34.0), Value(102.0), Value(146.0), Value(8.0)}; call(G.vents2_3691, undefined, t192725, uint32_t(6)); });
(void)({ const Value t192726[] = {P14_85720, listed({listed({Value(98.0), Value(78.0)}), listed({Value(116.0), Value(78.0)}), listed({Value(116.0), Value(104.0)}), listed({Value(98.0), Value(104.0)})}), TX(8904), Value(true), Value(2.0), TX(1423)}; call(G.lam_6673, undefined, t192726, uint32_t(6)); });
(void)({ const Value t192727[] = {P14_85720, Value(48.0), Value(70.0), TX(1423), Value(126.0), Value(118.0)}; call(G.bump2_6676, undefined, t192727, uint32_t(6)); });
(void)({ const Value t192728 = P14_85720; ({ const Value t192729[] = {Value((-60.0)), Value(82.0), Value(30.5), Value(15.0)}; invoke(t192728, NM(573), SITE(127798), t192729, uint32_t(4)); }); });
for (Walk t192730(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t192730.next();) { Value x_85721 = t192730.now();
(void)({ const Value t192731 = P14_85720; ({ const Value t192732[] = {({ const Value t192733[] = {Value((num(x_85721) - 3.0)), Value(355.0), add(x_85721, Value(3.0)), Value(358.0), Value(1.0)}; call(G.bx_3628, undefined, t192733, uint32_t(5)); }), TX(45)}; invoke(t192731, NM(181), SITE(127799), t192732, uint32_t(2)); }); });
}
(void)({ const Value t192734 = P14_85720; ({ const Value t192735[] = {({ const Value t192736[] = {Value(108.0), Value(352.0), Value(115.0), Value(355.4), Value(1.0)}; call(G.bx_3628, undefined, t192736, uint32_t(5)); }), TX(45)}; invoke(t192734, NM(96), SITE(127800), t192735, uint32_t(2)); }); });
(void)({ const Value t192737 = P14_85720; ({ const Value t192738[] = {TX(1421), ({ const Value t192739[] = {Value((-16.0)), Value(340.0), Value(16.0), Value(343.6), Value(1.0)}; call(G.bx_3628, undefined, t192739, uint32_t(5)); })}; invoke(t192737, NM(257), SITE(127801), t192738, uint32_t(2)); }); });
(void)({ const Value t192740 = P14_85720; ({ const Value t192741[] = {({ const Value t192742[] = {Value((-22.0)), Value(58.0), Value(22.0), Value(64.0), Value(1.0)}; call(G.bx_3628, undefined, t192742, uint32_t(5)); }), TX(1424)}; invoke(t192740, NM(181), SITE(127802), t192741, uint32_t(2)); }); });
(void)({ const Value t192743[] = {P14_85720, Value(60.0), Value(46.0), Value(4.0)}; call(G.pipe2_3643, undefined, t192743, uint32_t(4)); });
return undefined;
}
// dash 121447
Value w14822(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87184 = c[0]; 
(void)({ const Value t202123 = P14_87184; ({ const Value t202124[] = {({ const Value t202125[] = {Value(26.0), Value(24.0), Value(20.0), Value(6.6), Value(2.4)}; call(G.box6_3787, undefined, t202125, uint32_t(5)); }), TX(1424)}; invoke(t202123, NM(181), SITE(130879), t202124, uint32_t(2)); }); });
(void)({ const Value t202126 = P14_87184; ({ const Value t202127[] = {({ const Value t202128[] = {Value(27.2), Value(25.0), Value(17.6), Value(4.6), Value(1.6)}; call(G.box6_3787, undefined, t202128, uint32_t(5)); }), Value(25.0), Value(29.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t202126, NM(236), SITE(130880), t202127, uint32_t(4)); }); });
(void)({ const Value t202129 = P14_87184; ({ const Value t202130[] = {({ const Value t202131[] = {Value(34.6), Value(30.0), Value(2.8), Value(20.0)}; call(G.box6_3787, undefined, t202131, uint32_t(4)); }), TX(1424)}; invoke(t202129, NM(181), SITE(130881), t202130, uint32_t(2)); }); });
Value C5_87185 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value K_87186 = listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(0.7), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(96.0)})})});
Value d_87187 = ({ const Value t202132[] = {TX(10153)}; call(G.shut_3784, undefined, t202132, uint32_t(1)); });
(void)({ const Value t202133 = P14_87184; ({ const Value t202134[] = {d_87187, listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t202133, NM(181), SITE(130882), t202134, uint32_t(2)); }); });
(void)({ const Value t202135 = P14_87184; ({ const Value t202136[] = {d_87187, Value((-32.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.9)})})}; invoke(t202135, NM(236), SITE(130883), t202136, uint32_t(4)); }); });
for (Walk t202137(listed({Value(18.0), Value(48.0)})); t202137.next();) { Value x_87193 = t202137.now();
{
(void)({ const Value t202138 = P14_87184; ({ const Value t202139[] = {({ const Value t202140[] = {x_87193, Value((-24.6)), Value(27.0), Value(1.5), Value(0.7)}; call(G.box6_3787, undefined, t202140, uint32_t(5)); }), TX(1424)}; invoke(t202138, NM(181), SITE(130884), t202139, uint32_t(2)); }); });
(void)({ const Value t202141 = P14_87184; ({ const Value t202142[] = {glue({TX(1643), add(x_87193, Value(1.0)), TX(10154)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t202141, NM(183), SITE(130885), t202142, uint32_t(4)); }); });
}
}
Value F6_87188 = ({ const Value t202143[] = {TX(10155)}; call(G.shut_3784, undefined, t202143, uint32_t(1)); });
(void)({ const Value t202144 = P14_87184; ({ const Value t202145[] = {F6_87188, C5_87185}; invoke(t202144, NM(181), SITE(130886), t202145, uint32_t(2)); }); });
(void)({ const Value t202146 = P14_87184; ({ const Value t202147[] = {F6_87188, Value((-46.0)), Value((-28.0)), K_87186}; invoke(t202146, NM(236), SITE(130887), t202147, uint32_t(4)); }); });
Value G16_87189 = ({ const Value t202148[] = {TX(10156)}; call(G.shut_3784, undefined, t202148, uint32_t(1)); });
(void)({ const Value t202149 = P14_87184; ({ const Value t202150[] = {G16_87189, C5_87185}; invoke(t202149, NM(181), SITE(130888), t202150, uint32_t(2)); }); });
(void)({ const Value t202151 = P14_87184; ({ const Value t202152[] = {G16_87189, Value((-46.0)), Value((-27.0)), K_87186}; invoke(t202151, NM(236), SITE(130889), t202152, uint32_t(4)); }); });
(void)({ const Value t202153 = P14_87184; ({ const Value t202154[] = {({ const Value t202155[] = {TX(10157)}; call(G.run4_3785, undefined, t202155, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.55)}; invoke(t202153, NM(183), SITE(130890), t202154, uint32_t(4)); }); });
(void)({ const Value t202156 = P14_87184; ({ const Value t202157[] = {({ const Value t202158[] = {TX(10158)}; call(G.run4_3785, undefined, t202158, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t202156, NM(183), SITE(130891), t202157, uint32_t(4)); }); });
{ double x_87194 = 66.0;
for (; (x_87194 < 150.0); (void)(x_87194 = (x_87194 + 3.2))) {
(void)({ const Value t202160 = P14_87184; ({ const Value t202161[] = {glue({TX(1643), Value(x_87194), TX(10159)}), Value(0.3), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.13)}; invoke(t202160, NM(183), SITE(130892), t202161, uint32_t(4)); }); });
} }
(void)({ const Value t202162 = P14_87184; ({ const Value t202163[] = {({ const Value t202164[] = {Value((-41.6)), Value((-34.4)), Value(6.4)}; call(G.ov2_3786, undefined, t202164, uint32_t(3)); }), TX(1424)}; invoke(t202162, NM(181), SITE(130893), t202163, uint32_t(2)); }); });
(void)({ const Value t202165 = P14_87184; ({ const Value t202166[] = {({ const Value t202167[] = {Value((-41.6)), Value((-34.4)), Value(6.2)}; call(G.ov2_3786, undefined, t202167, uint32_t(3)); }), Value(0.8), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t202165, NM(183), SITE(130894), t202166, uint32_t(4)); }); });
for (Walk t202168(listed({Value((-37.6)), Value((-35.4)), Value((-33.2)), Value((-31.0))})); t202168.next();) { Value y_87195 = t202168.now();
(void)({ const Value t202169 = P14_87184; ({ const Value t202170[] = {glue({TX(9329), y_87195, TX(10160)}), Value(0.8), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.95)}; invoke(t202169, NM(183), SITE(130895), t202170, uint32_t(4)); }); });
}
(void)({ const Value t202171 = P14_87184; ({ const Value t202172[] = {({ const Value t202173[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov2_3786, undefined, t202173, uint32_t(3)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t202171, NM(236), SITE(130896), t202172, uint32_t(4)); }); });
(void)({ const Value t202174 = P14_87184; ({ const Value t202175[] = {({ const Value t202176[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov2_3786, undefined, t202176, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t202174, NM(183), SITE(130897), t202175, uint32_t(4)); }); });
(void)({ const Value t202177 = P14_87184; ({ const Value t202178[] = {({ const Value t202179[] = {Value((-19.4)), Value((-37.0)), Value(4.0), Value(5.0)}; call(G.box6_3787, undefined, t202179, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t202177, NM(181), SITE(130898), t202178, uint32_t(2)); }); });
(void)({ const Value t202180 = P14_87184; ({ const Value t202181[] = {({ const Value t202182[] = {TX(10161)}; call(G.shut_3784, undefined, t202182, uint32_t(1)); }), Value((-40.0)), Value((-13.6)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)})})})}; invoke(t202180, NM(236), SITE(130899), t202181, uint32_t(4)); }); });
(void)({ const Value t202183 = P14_87184; ({ const Value t202184[] = {({ const Value t202185[] = {TX(10162)}; call(G.run4_3785, undefined, t202185, uint32_t(1)); }), Value(0.35), listed({Value(196.0), Value(44.0), Value(36.0)}), Value(0.85)}; invoke(t202183, NM(183), SITE(130900), t202184, uint32_t(4)); }); });
(void)({ const Value t202186 = P14_87184; ({ const Value t202187[] = {({ const Value t202188[] = {Value(0.0), Value((-26.0)), Value(10.6)}; call(G.ov2_3786, undefined, t202188, uint32_t(3)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t202186, NM(181), SITE(130901), t202187, uint32_t(2)); }); });
(void)({ const Value t202189 = P14_87184; ({ const Value t202190[] = {({ const Value t202191[] = {Value(0.0), Value((-26.0)), Value(10.4)}; call(G.ov2_3786, undefined, t202191, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)}; invoke(t202189, NM(183), SITE(130902), t202190, uint32_t(4)); }); });
Value N8_87190 = ({ const Value t202192[] = {TX(10163)}; call(G.shut_3784, undefined, t202192, uint32_t(1)); });
(void)({ const Value t202193 = P14_87184; ({ const Value t202194[] = {N8_87190, listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t202193, NM(181), SITE(130903), t202194, uint32_t(2)); }); });
(void)({ const Value t202195 = P14_87184; ({ const Value t202196[] = {N8_87190, Value(0.5), listed({Value(136.0), Value(142.0), Value(146.0)}), Value(0.8)}; invoke(t202195, NM(183), SITE(130904), t202196, uint32_t(4)); }); });
(void)({ const Value t202197 = P14_87184; ({ const Value t202198[] = {({ const Value t202199[] = {TX(10164)}; call(G.shut_3784, undefined, t202199, uint32_t(1)); }), TX(1424)}; invoke(t202197, NM(181), SITE(130905), t202198, uint32_t(2)); }); });
for (Walk t202200(listed({listed({Value(23.6), Value(28.0)}), listed({Value(47.4), Value(51.8)})})); t202200.next();) { const Value t202201 = listOf(t202200.now()); Value a2_87196 = element(t202201, 0.0); Value b_87197 = element(t202201, 1.0);
{ double y_87198 = (-26.9);
for (; (y_87198 > (-30.4)); (void)(y_87198 = (y_87198 - 1.1))) {
{ Value x_87199 = a2_87196;
for (; less(x_87199, b_87197, 0); (void)(x_87199 = add(x_87199, Value(1.3)))) {
(void)({ const Value t202204 = P14_87184; ({ const Value t202205[] = {({ const Value t202206[] = {({ Value t202207 = x_87199; add(t202207, Value((truthy(Jmod(Jround((y_87198 * 10.0)), 2.0)) ? 0.6 : 0.0))); }), Value(y_87198), Value(0.5)}; call(G.ov2_3786, undefined, t202206, uint32_t(3)); }), Value(0.25), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.9)}; invoke(t202204, NM(183), SITE(130906), t202205, uint32_t(4)); }); });
} }
} }
}
Value L3_87191 = ({ const Value t202208[] = {TX(10165)}; call(G.shut_3784, undefined, t202208, uint32_t(1)); });
(void)({ const Value t202209 = P14_87184; ({ const Value t202210[] = {L3_87191, listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t202209, NM(181), SITE(130907), t202210, uint32_t(2)); }); });
(void)({ const Value t202211 = P14_87184; ({ const Value t202212[] = {L3_87191, Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t202211, NM(183), SITE(130908), t202212, uint32_t(4)); }); });
{ double i_87200 = 0.0;
for (; (i_87200 < 9.0); (i_87200 = (i_87200 + 1.0))) {
{
double a2_87201 = (M_PI * (0.12 + (0.095 * i_87200)));
(void)({ const Value t202214 = P14_87184; ({ const Value t202215[] = {({ const Value t202216[] = {({ const Value t202217[] = {Value((37.7 - (std::cos(a2_87201) * 9.0)))}; call(G.R_3778, undefined, t202217, uint32_t(1)); }), ({ const Value t202218[] = {Value(((-33.0) + (std::sin(a2_87201) * 7.6)))}; call(G.R_3778, undefined, t202218, uint32_t(1)); }), Value(0.42)}; call(G.ov2_3786, undefined, t202216, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t202214, NM(181), SITE(130909), t202215, uint32_t(2)); }); });
}
} }
(void)({ const Value t202219 = P14_87184; ({ const Value t202220[] = {({ const Value t202221[] = {TX(10166)}; call(G.shut_3784, undefined, t202221, uint32_t(1)); }), listed({Value(92.0), Value(102.0), Value(92.0)})}; invoke(t202219, NM(181), SITE(130910), t202220, uint32_t(2)); }); });
(void)({ const Value t202222 = P14_87184; ({ const Value t202223[] = {({ const Value t202224[] = {TX(10166)}; call(G.shut_3784, undefined, t202224, uint32_t(1)); }), Value((-35.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t202222, NM(236), SITE(130911), t202223, uint32_t(4)); }); });
for (Walk t202225(({ const Value t202227 = listed({Value(29.0), Value(37.6), Value(46.2)}); invoke(t202227, NM(51), SITE(130912), nullptr, uint32_t(0)); })); t202225.next();) { const Value t202226 = listOf(t202225.now()); Value i_87202 = element(t202226, 0.0); Value x_87203 = element(t202226, 1.0);
{
(void)({ const Value t202228 = P14_87184; ({ const Value t202229[] = {({ const Value t202230[] = {x_87203, Value((-41.0)), Value(2.1)}; call(G.ov2_3786, undefined, t202230, uint32_t(3)); }), TX(1424)}; invoke(t202228, NM(181), SITE(130913), t202229, uint32_t(2)); }); });
(void)({ const Value t202231 = P14_87184; ({ const Value t202232[] = {({ const Value t202233[] = {x_87203, Value((-41.0)), Value(1.9)}; call(G.ov2_3786, undefined, t202233, uint32_t(3)); }), Value(0.7), TX(2549), Value(0.95)}; invoke(t202231, NM(183), SITE(130914), t202232, uint32_t(4)); }); });
if (equal(i_87202, Value(1.0))) {
(void)({ const Value t202234 = P14_87184; ({ const Value t202235[] = {({ const Value t202236[] = {x_87203, Value((-41.0)), Value(1.1)}; call(G.ov2_3786, undefined, t202236, uint32_t(3)); }), listed({Value(186.0), Value(40.0), Value(34.0)})}; invoke(t202234, NM(181), SITE(130915), t202235, uint32_t(2)); }); });
} else {
(void)({ const Value t202237 = P14_87184; ({ const Value t202238[] = {glue({TX(1643), Value((num(x_87203) - 0.9)), TX(10167)}), Value(0.4), TX(2549), Value(0.8)}; invoke(t202237, NM(183), SITE(130916), t202238, uint32_t(4)); }); });
}
}
}
Value B12_87192 = ({ const Value t202239[] = {TX(10168)}; call(G.shut_3784, undefined, t202239, uint32_t(1)); });
(void)({ const Value t202240 = P14_87184; ({ const Value t202241[] = {B12_87192, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t202240, NM(181), SITE(130917), t202241, uint32_t(2)); }); });
(void)({ const Value t202242 = P14_87184; ({ const Value t202243[] = {B12_87192, Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t202242, NM(183), SITE(130918), t202243, uint32_t(4)); }); });
for (Walk t202244(listed({listed({Value(29.4), Value((-50.4)), Value(2.9)}), listed({Value(34.6), Value((-47.4)), Value(2.0)}), listed({Value(40.6), Value((-47.4)), Value(2.0)}), listed({Value(45.8), Value((-50.4)), Value(2.9)})})); t202244.next();) { const Value t202245 = listOf(t202244.now()); Value x_87204 = element(t202245, 0.0); Value y_87205 = element(t202245, 1.0); Value r_87206 = element(t202245, 2.0);
{
(void)({ const Value t202246 = P14_87184; ({ const Value t202247[] = {({ const Value t202248[] = {x_87204, y_87205, r_87206}; call(G.ov2_3786, undefined, t202248, uint32_t(3)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t202246, NM(181), SITE(130919), t202247, uint32_t(2)); }); });
(void)({ const Value t202249 = P14_87184; ({ const Value t202250[] = {({ const Value t202251[] = {x_87204, y_87205, r_87206}; call(G.ov2_3786, undefined, t202251, uint32_t(3)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.8)}; invoke(t202249, NM(183), SITE(130920), t202250, uint32_t(4)); }); });
(void)({ const Value t202252 = P14_87184; ({ const Value t202253[] = {glue({TX(1643), x_87204, TX(1), Value((num(y_87205) - (num(r_87206) * 0.7))), TX(2507), Value((num(r_87206) * 1.4))}), Value(0.8), listed({Value(14.0), Value(15.0), Value(16.0)}), Value(1.0)}; invoke(t202252, NM(183), SITE(130921), t202253, uint32_t(4)); }); });
}
}
(void)({ const Value t202254 = P14_87184; ({ const Value t202255[] = {({ const Value t202256[] = {Value(33.6), Value((-53.8)), Value(8.0), Value(2.0), Value(0.8)}; call(G.box6_3787, undefined, t202256, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t202254, NM(181), SITE(130922), t202255, uint32_t(2)); }); });
(void)({ const Value t202257 = P14_87184; ({ const Value t202258[] = {({ const Value t202259[] = {TX(10169)}; call(G.shut_3784, undefined, t202259, uint32_t(1)); }), Value((-92.0)), Value((-56.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t202257, NM(236), SITE(130923), t202258, uint32_t(4)); }); });
(void)({ const Value t202260 = P14_87184; ({ const Value t202261[] = {({ const Value t202262[] = {Value(33.0), Value((-78.0)), Value(9.6), Value(2.6), Value(0.5)}; call(G.box6_3787, undefined, t202262, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t202260, NM(181), SITE(130924), t202261, uint32_t(2)); }); });
(void)({ const Value t202263 = P14_87184; ({ const Value t202264[] = {({ const Value t202265[] = {Value(39.6), Value((-84.0)), Value(2.6), Value(8.0), Value(0.5)}; call(G.box6_3787, undefined, t202265, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t202263, NM(181), SITE(130925), t202264, uint32_t(2)); }); });
(void)({ const Value t202266 = P14_87184; ({ const Value t202267[] = {({ const Value t202268[] = {Value(36.4), Value((-78.0)), Value(2.2), Value(14.0)}; call(G.box6_3787, undefined, t202268, uint32_t(4)); }), Value(36.4), Value(38.6), G.SHINE_3805}; invoke(t202266, NM(1804), SITE(130926), t202267, uint32_t(4)); }); });
(void)({ const Value t202269 = P14_87184; ({ const Value t202270[] = {({ const Value t202271[] = {TX(10170)}; call(G.shut_3784, undefined, t202271, uint32_t(1)); }), Value(35.0), Value(40.0), G.SHINE_3805}; invoke(t202269, NM(1804), SITE(130927), t202270, uint32_t(4)); }); });
return undefined;
}
// rear 124071
Value w14921(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87702 = c[0]; 
Value D9_87703 = ({ const Value t207210[] = {G.B21_3849}; call(G.sym_3833, undefined, t207210, uint32_t(1)); });
(void)({ const Value t207211 = P14_87702; ({ const Value t207212[] = {Value(76.2), Value(31.75), Value(22.5)}; invoke(t207211, NM(539), SITE(132624), t207212, uint32_t(3)); }); });
(void)({ const Value t207213[] = {P14_87702, Value(128.0), Value(13.0), Value(30.0)}; call(G.under7_3839, undefined, t207213, uint32_t(4)); });
(void)({ const Value t207214 = P14_87702; ({ const Value t207215[] = {D9_87703}; invoke(t207214, NM(181), SITE(132625), t207215, uint32_t(1)); }); });
(void)({ const Value t207216[] = {P14_87702, D9_87703, Value(89.8), Value(23.0), Value(144.2)}; call(G.round11_3837, undefined, t207216, uint32_t(5)); });
(void)({ const Value t207217[] = {P14_87702, D9_87703, Value(54.0), Value(62.0), Value(68.0), TX(1355), Value(0.5)}; call(G.band4_3838, undefined, t207217, uint32_t(7)); });
(void)({ const Value t207218[] = {P14_87702, D9_87703, Value(33.0), Value(45.0), Value(57.0), TX(1416), Value(0.3)}; call(G.band4_3838, undefined, t207218, uint32_t(7)); });
Value W8_87704 = TX(11136);
(void)({ const Value t207219[] = {P14_87702, W8_87704, TX(11137), Value(103.0), Value(132.0), listed({listed({Value(33.0), Value(109.0), Value(22.0), Value(12.0)}), listed({Value(33.0), Value(121.0), Value(21.0), Value(11.0)})})}; call(G.pane6_3840, undefined, t207219, uint32_t(6)); });
(void)({ const Value t207220 = P14_87702; ({ const Value t207221[] = {W8_87704, Value(0.45), TX(2505), Value(0.7)}; invoke(t207220, NM(183), SITE(132626), t207221, uint32_t(4)); }); });
Value S37_87705 = TX(11138);
(void)({ const Value t207222 = P14_87702; ({ const Value t207223[] = {S37_87705}; invoke(t207222, NM(181), SITE(132627), t207223, uint32_t(1)); }); });
(void)({ const Value t207224 = P14_87702; ({ const Value t207225[] = {S37_87705, Value(133.0), Value(141.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.4), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t207224, NM(236), SITE(132628), t207225, uint32_t(4)); }); });
(void)({ const Value t207226 = P14_87702; ({ const Value t207227[] = {TX(11139), Value(0.5), TX(2505), Value(0.8)}; invoke(t207226, NM(183), SITE(132629), t207227, uint32_t(4)); }); });
(void)({ const Value t207228 = P14_87702; ({ const Value t207229[] = {TX(1421), TX(11140), TX(8814)}; invoke(t207228, NM(257), SITE(132630), t207229, uint32_t(3)); }); });
(void)({ const Value t207230 = P14_87702; ({ const Value t207231[] = {({ const Value t207232[] = {Value(6.0), Value(104.8), Value(2.4), Value(1.8)}; call(G.ell_3835, undefined, t207232, uint32_t(4)); }), TX(1424)}; invoke(t207230, NM(181), SITE(132631), t207231, uint32_t(2)); }); });
(void)({ const Value t207233 = P14_87702; ({ const Value t207234[] = {TX(11141), Value(1.2), TX(1424), Value(1.0)}; invoke(t207233, NM(183), SITE(132632), t207234, uint32_t(4)); }); });
(void)({ const Value t207235 = P14_87702; ({ const Value t207236[] = {TX(11142), Value(0.8), TX(1424), Value(1.0)}; invoke(t207235, NM(183), SITE(132633), t207236, uint32_t(4)); }); });
(void)({ const Value t207237 = P14_87702; ({ const Value t207238[] = {TX(11143), TX(2510)}; invoke(t207237, NM(181), SITE(132634), t207238, uint32_t(2)); }); });
(void)({ const Value t207239 = P14_87702; ({ const Value t207240[] = {TX(11144), Value(0.55), TX(2505), Value(0.85)}; invoke(t207239, NM(1805), SITE(132635), t207240, uint32_t(4)); }); });
(void)({ const Value t207241 = P14_87702; ({ const Value t207242[] = {TX(11145), Value(61.0), Value(83.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t207241, NM(1806), SITE(132636), t207242, uint32_t(4)); }); });
(void)({ const Value t207243 = P14_87702; ({ const Value t207244[] = {TX(11146), Value(93.0), Value(99.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t207243, NM(1806), SITE(132637), t207244, uint32_t(4)); }); });
(void)({ const Value t207245 = P14_87702; ({ const Value t207246[] = {({ const Value t207247[] = {Value(0.0), Value(87.6), Value(5.6)}; call(G.ell_3835, undefined, t207247, uint32_t(3)); }), TX(2532)}; invoke(t207245, NM(181), SITE(132638), t207246, uint32_t(2)); }); });
(void)({ const Value t207248 = P14_87702; ({ const Value t207249[] = {({ const Value t207250[] = {Value(0.0), Value(87.6), Value(5.0)}; call(G.ell_3835, undefined, t207250, uint32_t(3)); }), TX(1424)}; invoke(t207248, NM(181), SITE(132639), t207249, uint32_t(2)); }); });
(void)({ const Value t207251 = P14_87702; ({ const Value t207252[] = {({ const Value t207253[] = {Value(0.0), Value(87.6), Value(5.3)}; call(G.ell_3835, undefined, t207253, uint32_t(3)); }), Value(0.7), TX(2549), Value(0.9)}; invoke(t207251, NM(183), SITE(132640), t207252, uint32_t(4)); }); });
Value L3_87706 = TX(11147);
(void)({ const Value t207254 = P14_87702; ({ const Value t207255[] = {L3_87706, TX(1424)}; invoke(t207254, NM(96), SITE(132641), t207255, uint32_t(2)); }); });
(void)({ const Value t207256 = P14_87702; ({ const Value t207257[] = {TX(46), TX(11148), listed({Value(112.0), Value(14.0), Value(18.0)})}; invoke(t207256, NM(257), SITE(132642), t207257, uint32_t(3)); }); });
(void)({ const Value t207258 = P14_87702; ({ const Value t207259[] = {TX(11149), listed({Value(186.0), Value(30.0), Value(28.0)})}; invoke(t207258, NM(96), SITE(132643), t207259, uint32_t(2)); }); });
(void)({ const Value t207260 = P14_87702; ({ const Value t207261[] = {TX(11150), listed({Value(186.0), Value(30.0), Value(28.0)})}; invoke(t207260, NM(96), SITE(132644), t207261, uint32_t(2)); }); });
(void)({ const Value t207262 = P14_87702; ({ const Value t207263[] = {TX(1857), TX(11151), listed({Value(92.0), Value(16.0), Value(18.0)})}; invoke(t207262, NM(257), SITE(132645), t207263, uint32_t(3)); }); });
(void)({ const Value t207264 = P14_87702; ({ const Value t207265[] = {TX(2524), TX(11152), listed({Value(84.0), Value(22.0), Value(24.0)})}; invoke(t207264, NM(257), SITE(132646), t207265, uint32_t(3)); }); });
(void)({ const Value t207266 = P14_87702; ({ const Value t207267[] = {TX(11153), Value(0.7), TX(1424), Value(1.0)}; invoke(t207266, NM(1805), SITE(132647), t207267, uint32_t(4)); }); });
(void)({ const Value t207268 = P14_87702; ({ const Value t207269[] = {L3_87706, Value(0.45), TX(2505), Value(0.8)}; invoke(t207268, NM(1805), SITE(132648), t207269, uint32_t(4)); }); });
(void)({ const Value t207270 = P14_87702; ({ const Value t207271[] = {TX(11154), Value(0.4), TX(2505), Value(0.45)}; invoke(t207270, NM(1805), SITE(132649), t207271, uint32_t(4)); }); });
Value N8_87707 = TX(11155);
(void)({ const Value t207272 = P14_87702; ({ const Value t207273[] = {N8_87707, Value(37.0), Value(56.0), listed({listed({Value(0.0), TX(1416), Value(0.15)}), listed({Value(0.7), TX(1416), Value(0.45)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t207272, NM(236), SITE(132650), t207273, uint32_t(4)); }); });
(void)({ const Value t207274 = P14_87702; ({ const Value t207275[] = {({ const Value t207276[] = {Value(0.0), Value(46.6), Value(32.6), Value(17.0), Value(0.8)}; call(G.box7_3836, undefined, t207276, uint32_t(5)); }), TX(1424)}; invoke(t207274, NM(181), SITE(132651), t207275, uint32_t(2)); }); });
(void)({ const Value t207277 = P14_87702; ({ const Value t207278[] = {Value(0.0), Value(46.6), Value(31.0), Value(15.4)}; invoke(t207277, NM(573), SITE(132652), t207278, uint32_t(4)); }); });
(void)({ const Value t207279 = P14_87702; ({ const Value t207280[] = {TX(160), TX(11156), TX(8814)}; invoke(t207279, NM(257), SITE(132653), t207280, uint32_t(3)); }); });
Value U2_87708 = TX(11157);
(void)({ const Value t207281 = P14_87702; ({ const Value t207282[] = {U2_87708, TX(2510)}; invoke(t207281, NM(181), SITE(132654), t207282, uint32_t(2)); }); });
(void)({ const Value t207283 = P14_87702; ({ const Value t207284[] = {U2_87708, Value(20.0), Value(35.4), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.7), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)})})}; invoke(t207283, NM(236), SITE(132655), t207284, uint32_t(4)); }); });
(void)({ const Value t207285 = P14_87702; ({ const Value t207286[] = {TX(11158), TX(1424)}; invoke(t207285, NM(181), SITE(132656), t207286, uint32_t(2)); }); });
{ double x_87709 = (-40.0);
for (; (x_87709 <= 40.0); (void)(x_87709 = (x_87709 + 4.0))) {
(void)({ const Value t207288 = P14_87702; ({ const Value t207289[] = {glue({TX(1643), Value(x_87709), TX(11159)}), Value(0.4), TX(2532), Value(0.5)}; invoke(t207288, NM(183), SITE(132657), t207289, uint32_t(4)); }); });
} }
(void)({ const Value t207290 = P14_87702; ({ const Value t207291[] = {U2_87708, Value(0.4), TX(2505), Value(0.6)}; invoke(t207290, NM(183), SITE(132658), t207291, uint32_t(4)); }); });
(void)({ const Value t207292 = P14_87702; ({ const Value t207293[] = {Value(57.0), Value(25.6), Value(5.4)}; invoke(t207292, NM(743), SITE(132659), t207293, uint32_t(3)); }); });
(void)({ const Value t207294 = P14_87702; ({ const Value t207295[] = {({ const Value t207296[] = {Value(57.0), Value(25.6), Value(5.0)}; call(G.ell_3835, undefined, t207296, uint32_t(3)); }), Value(0.8), TX(1423), Value(0.9)}; invoke(t207294, NM(1805), SITE(132660), t207295, uint32_t(4)); }); });
return undefined;
}
// dash 124995
Value w14957(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87911 = c[0]; 
Value H6_87912 = TX(11507);
(void)({ const Value t208815 = P14_87911; ({ const Value t208816[] = {H6_87912, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t208815, NM(181), SITE(133278), t208816, uint32_t(2)); }); });
(void)({ const Value t208817 = P14_87911; ({ const Value t208818[] = {H6_87912, Value((-26.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(128.0)}), Value(0.6)})})}; invoke(t208817, NM(236), SITE(133279), t208818, uint32_t(4)); }); });
(void)({ const Value t208819 = P14_87911; ({ const Value t208820[] = {TX(11508), Value(0.4), TX(1424), Value(0.8)}; invoke(t208819, NM(183), SITE(133280), t208820, uint32_t(4)); }); });
Value F6_87913 = TX(11509);
(void)({ const Value t208821 = P14_87911; ({ const Value t208822[] = {F6_87913, TX(1424)}; invoke(t208821, NM(181), SITE(133281), t208822, uint32_t(2)); }); });
(void)({ const Value t208823 = P14_87911; ({ const Value t208824[] = {F6_87913, Value(0.5), listed({Value(88.0), Value(94.0), Value(100.0)}), Value(0.8)}; invoke(t208823, NM(183), SITE(133282), t208824, uint32_t(4)); }); });
for (Walk t208825(listed({listed({Value((-21.6)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-25.2)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-28.8)), TX(45)})})); t208825.next();) { const Value t208826 = listOf(t208825.now()); Value y_87915 = element(t208826, 0.0); Value c2_87916 = element(t208826, 1.0);
{
(void)({ const Value t208827 = P14_87911; ({ const Value t208828[] = {({ const Value t208829[] = {Value((-14.0)), y_87915, Value(3.6), Value(2.0), Value(0.4)}; call(G.box7_3836, undefined, t208829, uint32_t(5)); }), TX(2510)}; invoke(t208827, NM(181), SITE(133283), t208828, uint32_t(2)); }); });
(void)({ const Value t208830 = P14_87911; ({ const Value t208831[] = {({ const Value t208832[] = {Value((-14.0)), y_87915, Value(0.8)}; call(G.ell_3835, undefined, t208832, uint32_t(3)); }), c2_87916}; invoke(t208830, NM(181), SITE(133284), t208831, uint32_t(2)); }); });
}
}
for (Walk t208833(listed({Value((-22.0)), Value((-26.0))})); t208833.next();) { Value y_87917 = t208833.now();
{
(void)({ const Value t208834 = P14_87911; ({ const Value t208835[] = {({ const Value t208836[] = {Value(14.0), y_87917, Value(1.1)}; call(G.ell_3835, undefined, t208836, uint32_t(3)); }), TX(45)}; invoke(t208834, NM(181), SITE(133285), t208835, uint32_t(2)); }); });
(void)({ const Value t208837 = P14_87911; ({ const Value t208838[] = {({ const Value t208839[] = {Value(14.0), y_87917, Value(1.1)}; call(G.ell_3835, undefined, t208839, uint32_t(3)); }), Value(0.3), TX(2549), Value(0.7)}; invoke(t208837, NM(183), SITE(133286), t208838, uint32_t(4)); }); });
}
}
Value Q2_87914 = TX(11510);
(void)({ const Value t208840 = P14_87911; ({ const Value t208841[] = {Q2_87914, listed({Value(47.0), Value(50.0), Value(54.0)})}; invoke(t208840, NM(181), SITE(133287), t208841, uint32_t(2)); }); });
(void)({ const Value t208842 = P14_87911; ({ const Value t208843[] = {Q2_87914, Value(0.6), TX(1424), Value(0.8)}; invoke(t208842, NM(183), SITE(133288), t208843, uint32_t(4)); }); });
(void)({ const Value t208844 = P14_87911; ({ const Value t208845[] = {({ const Value t208846[] = {Value((-55.0)), Value((-30.6)), Value(5.6), Value(11.0), Value(0.5)}; call(G.box7_3836, undefined, t208846, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t208844, NM(181), SITE(133289), t208845, uint32_t(2)); }); });
{ double i_87918 = 0.0;
for (; (i_87918 < 5.0); (i_87918 = (i_87918 + 1.0))) {
{
(void)({ const Value t208848 = P14_87911; ({ const Value t208849[] = {({ const Value t208850[] = {Value((-56.2)), Value(((-26.4) - (i_87918 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box7_3836, undefined, t208850, uint32_t(5)); }), listed({Value(58.0), Value(146.0), Value(84.0)})}; invoke(t208848, NM(181), SITE(133290), t208849, uint32_t(2)); }); });
(void)({ const Value t208851 = P14_87911; ({ const Value t208852[] = {({ const Value t208853[] = {Value((-53.8)), Value(((-26.4) - (i_87918 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box7_3836, undefined, t208853, uint32_t(5)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t208851, NM(181), SITE(133291), t208852, uint32_t(2)); }); });
}
} }
for (Walk t208854(listed({Value((-47.6)), Value((-44.0)), Value((-40.4))})); t208854.next();) { Value x_87919 = t208854.now();
for (Walk t208855(listed({Value((-26.6)), Value((-30.6))})); t208855.next();) { Value y_87920 = t208855.now();
{
(void)({ const Value t208856 = P14_87911; ({ const Value t208857[] = {({ const Value t208858[] = {x_87919, y_87920, Value(1.0)}; call(G.ell_3835, undefined, t208858, uint32_t(3)); }), TX(1424)}; invoke(t208856, NM(181), SITE(133292), t208857, uint32_t(2)); }); });
(void)({ const Value t208859 = P14_87911; ({ const Value t208860[] = {glue({TX(1643), x_87919, TX(1), y_87920, TX(11511)}), Value(0.6), TX(2549), Value(0.9)}; invoke(t208859, NM(183), SITE(133293), t208860, uint32_t(4)); }); });
}
}
}
for (Walk t208861(listed({listed({Value((-34.6)), Value((-26.6))}), listed({Value((-28.6)), Value((-26.6))}), listed({Value((-34.6)), Value((-32.0))})})); t208861.next();) { const Value t208862 = listOf(t208861.now()); Value x_87921 = element(t208862, 0.0); Value y_87922 = element(t208862, 1.0);
{
(void)({ const Value t208863 = P14_87911; ({ const Value t208864[] = {({ const Value t208865[] = {x_87921, y_87922, Value(1.9)}; call(G.ell_3835, undefined, t208865, uint32_t(3)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t208863, NM(181), SITE(133294), t208864, uint32_t(2)); }); });
(void)({ const Value t208866 = P14_87911; ({ const Value t208867[] = {({ const Value t208868[] = {x_87921, y_87922, Value(1.2)}; call(G.ell_3835, undefined, t208868, uint32_t(3)); }), TX(1424)}; invoke(t208866, NM(181), SITE(133295), t208867, uint32_t(2)); }); });
}
}
(void)({ const Value t208869 = P14_87911; ({ const Value t208870[] = {({ const Value t208871[] = {Value((-28.6)), Value((-32.0)), Value(0.9)}; call(G.ell_3835, undefined, t208871, uint32_t(3)); }), TX(45)}; invoke(t208869, NM(181), SITE(133296), t208870, uint32_t(2)); }); });
(void)({ const Value t208872 = P14_87911; ({ const Value t208873[] = {({ const Value t208874[] = {Value((-46.0)), Value((-37.0)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box7_3836, undefined, t208874, uint32_t(5)); }), TX(45)}; invoke(t208872, NM(181), SITE(133297), t208873, uint32_t(2)); }); });
(void)({ const Value t208875 = P14_87911; ({ const Value t208876[] = {({ const Value t208877[] = {Value((-30.0)), Value((-38.4)), Value(8.0), Value(1.8), Value(0.8)}; call(G.box7_3836, undefined, t208877, uint32_t(5)); }), TX(45)}; invoke(t208875, NM(181), SITE(133298), t208876, uint32_t(2)); }); });
(void)({ const Value t208878 = P14_87911; ({ const Value t208879[] = {({ const Value t208880[] = {Value((-33.4)), Value((-38.4)), Value(1.5)}; call(G.ell_3835, undefined, t208880, uint32_t(3)); }), TX(45)}; invoke(t208878, NM(181), SITE(133299), t208879, uint32_t(2)); }); });
(void)({ const Value t208881 = P14_87911; ({ const Value t208882[] = {TX(11512), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t208881, NM(181), SITE(133300), t208882, uint32_t(2)); }); });
(void)({ const Value t208883 = P14_87911; ({ const Value t208884[] = {TX(11513), Value(1.6), TX(2549), Value(0.9)}; invoke(t208883, NM(183), SITE(133301), t208884, uint32_t(4)); }); });
(void)({ const Value t208885 = P14_87911; ({ const Value t208886[] = {({ const Value t208887[] = {Value(42.0), Value((-42.4)), Value(4.0), Value(8.0), Value(1.8)}; call(G.box7_3836, undefined, t208887, uint32_t(5)); }), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t208885, NM(181), SITE(133302), t208886, uint32_t(2)); }); });
(void)({ const Value t208888[] = {P14_87911, Value((-44.0)), Value(24.0), Value(26.0), Value(6.0)}; call(G.mirror7_3841, undefined, t208888, uint32_t(5)); });
return undefined;
}
// seg 125056
Value w14959(const Call& c) { (void)c;     Value p_87928 = c[0]; 
Value s2_87929 = TX(2);
{ double i_87930 = 0.0;
for (; ({ double t208916 = (i_87930 + 1.0); less(Value(t208916), lengthOf(p_87928, SITE(133312)), 0); }); (i_87930 = (i_87930 + 1.0))) {
{
Value b_87931 = element(p_87928, i_87930); Value c2_87932 = element(p_87928, (i_87930 + 1.0)); Value a2_87933 = (truthy(element(b_87931, 2.0)) ? null : element(p_87928, (i_87930 - 1.0))); Value d_87934 = (truthy(element(c2_87932, 2.0)) ? null : element(p_87928, (i_87930 + 2.0))); double L3_87935 = ({ double t208919 = ({ Value t208917 = element(c2_87932, 0.0); (num(t208917) - num(element(b_87931, 0.0))); }); Jhypot(t208919, ({ Value t208918 = element(c2_87932, 1.0); (num(t208918) - num(element(b_87931, 1.0))); })); }); Value u_87937 = f14960(a2_87933, b_87931, c2_87932, L3_87935); Value v_87938 = f14960(b_87931, c2_87932, d_87934, L3_87935);
(void)(s2_87929 = ({ Value t208928 = s2_87929; add(t208928, glue({TX(932), ({ const Value t208926 = ({ const Value t208924 = listed({({ Value t208920 = element(b_87931, 0.0); add(t208920, element(u_87937, 0.0)); }), ({ Value t208921 = element(b_87931, 1.0); add(t208921, element(u_87937, 1.0)); }), Value(({ Value t208922 = element(c2_87932, 0.0); (num(t208922) - num(element(v_87938, 0.0))); })), Value(({ Value t208923 = element(c2_87932, 1.0); (num(t208923) - num(element(v_87938, 1.0))); })), element(c2_87932, 0.0), element(c2_87932, 1.0)}); ({ const Value t208925[] = {Value(function(w14961, "", 1, {}, 2))}; invoke(t208924, NM(16), SITE(133313), t208925, uint32_t(1)); }); }); ({ const Value t208927[] = {TX(1)}; invoke(t208926, NM(17), SITE(133314), t208927, uint32_t(1)); }); })})); }));
}
} }
return s2_87929;
}
// vent5 125120
Value w14976(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88009 = c[0]; Value x_88010 = c[1]; Value y_88011 = c[2]; Value w_88012 = c[3]; Value h4_88013 = c[4]; Value t209038 = c[5]; if (t209038.undef()) t209038 = Value(4.0); Value n3_88014 = t209038; Value t209039 = c[6]; if (t209039.undef()) t209039 = Value(0.0); Value up6_88015 = t209039; 
(void)({ const Value t209040 = P14_88009; ({ const Value t209041[] = {({ const Value t209042[] = {x_88010, y_88011, w_88012, h4_88013, Value(0.8)}; call(G.rr_3867, undefined, t209042, uint32_t(5)); }), TX(1424)}; invoke(t209040, NM(181), SITE(133360), t209041, uint32_t(2)); }); });
{ double i_88016 = 1.0;
for (; less(Value(i_88016), n3_88014, 2); (i_88016 = (i_88016 + 1.0))) {
(void)({ const Value t209044 = P14_88009; ({ const Value t209045[] = {glue({TX(1643), add(x_88010, Value(0.9)), TX(1), add(y_88011, Value(({ double t209046 = (num(h4_88013) * i_88016); (t209046 / num(add(n3_88014, Value(1.0)))); }))), TX(2502), Value((num(add(x_88010, w_88012)) - 0.9)), TX(1), add(y_88011, Value(({ double t209047 = (num(h4_88013) * i_88016); (t209047 / num(add(n3_88014, Value(1.0)))); })))}), Value(((num(h4_88013) / num(add(n3_88014, Value(1.0)))) * 0.34)), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t209044, NM(183), SITE(133361), t209045, uint32_t(4)); }); });
} }
if (truthy(up6_88015)) {
(void)({ const Value t209048 = P14_88009; ({ const Value t209049[] = {glue({TX(1643), add(x_88010, Value((num(w_88012) / 2.0))), TX(1), add(y_88011, Value(0.5)), TX(2502), add(x_88010, Value((num(w_88012) / 2.0))), TX(1), Value((num(add(y_88011, h4_88013)) - 0.5))}), Value(0.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t209048, NM(183), SITE(133362), t209049, uint32_t(4)); }); });
}
(void)({ const Value t209050 = P14_88009; ({ const Value t209051[] = {({ const Value t209052[] = {x_88010, y_88011, w_88012, h4_88013, Value(0.8)}; call(G.rr_3867, undefined, t209052, uint32_t(5)); }), Value(0.45), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.7)}; invoke(t209050, NM(183), SITE(133363), t209051, uint32_t(4)); }); });
return undefined;
}
// bonnet 125877
Value w15006(const Call& c) { (void)c;     Value P14_88160 = c[0]; 
Value d_88161 = TX(11797);
(void)({ const Value t210426 = P14_88160; ({ const Value t210427[] = {d_88161, Value((-31.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t210426, NM(236), SITE(133882), t210427, uint32_t(4)); }); });
(void)({ const Value t210428 = P14_88160; ({ const Value t210429[] = {TX(11798), Value(0.8), TX(1424), Value(0.9)}; invoke(t210428, NM(183), SITE(133883), t210429, uint32_t(4)); }); });
(void)({ const Value t210430 = P14_88160; ({ const Value t210431[] = {TX(11799), Value(0.8), TX(1424), Value(0.9)}; invoke(t210430, NM(183), SITE(133884), t210431, uint32_t(4)); }); });
return undefined;
}
// draw 129208
Value w15130(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89012 = c[0]; 
(void)({ const Value t216299[] = {P14_89012, Value(3.8), Value(25.0)}; call(G.stalks_3796, undefined, t216299, uint32_t(3)); });
Value c2_89013 = listed({Value(44.0), Value(47.0), Value(50.0)});
for (Walk t216300(listed({Value((-1.0)), Value(1.0)})); t216300.next();) { Value k_89015 = t216300.now();
{
(void)({ const Value t216301[] = {P14_89012, listed({listed({Value((num(k_89015) * 6.0)), Value(2.6)}), listed({Value((num(k_89015) * 17.4)), Value(4.2)})}), Value(6.4), Value(4.4), c2_89013}; call(G.spoke2_3794, undefined, t216301, uint32_t(5)); });
(void)({ const Value t216302[] = {P14_89012, listed({listed({Value((num(k_89015) * 6.0)), Value((-5.0))}), listed({Value((num(k_89015) * 14.4)), Value((-11.2))})}), Value(6.0), Value(4.4), c2_89013}; call(G.spoke2_3794, undefined, t216302, uint32_t(5)); });
}
}
(void)({ const Value t216303[] = {P14_89012, Value(18.8), Value(2.9), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim2_3793, undefined, t216303, uint32_t(4)); });
Value h4_89014 = ({ const Value t216304[] = {TX(12962)}; call(G.half2_3782, undefined, t216304, uint32_t(1)); });
(void)({ const Value t216305 = P14_89012; ({ const Value t216306[] = {h4_89014, Value((-9.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t216305, NM(236), SITE(136117), t216306, uint32_t(4)); }); });
(void)({ const Value t216307 = P14_89012; ({ const Value t216308[] = {h4_89014, Value(0.45), TX(1424), Value(0.8)}; invoke(t216307, NM(183), SITE(136118), t216308, uint32_t(4)); }); });
(void)({ const Value t216309 = P14_89012; ({ const Value t216310[] = {({ const Value t216311[] = {TX(12963)}; call(G.arch2_3783, undefined, t216311, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.55)}; invoke(t216309, NM(183), SITE(136119), t216310, uint32_t(4)); }); });
return undefined;
}
// dash 130365
Value w15171(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89304 = c[0]; 
Value W8_89305 = ({ const Value t218477[] = {TX(13352)}; call(G.half2_3782, undefined, t218477, uint32_t(1)); });
(void)({ const Value t218478 = P14_89304; ({ const Value t218479[] = {W8_89305, listed({Value(196.0), Value(208.0), Value(206.0)}), Value(0.1)}; invoke(t218478, NM(181), SITE(136883), t218479, uint32_t(3)); }); });
(void)({ const Value t218480 = P14_89304; ({ const Value t218481[] = {W8_89305, Value((-24.0)), Value((-2.6)), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t218480, NM(236), SITE(136884), t218481, uint32_t(4)); }); });
(void)({ const Value t218482 = P14_89304; ({ const Value t218483[] = {({ const Value t218484[] = {TX(13353)}; call(G.run4_3785, undefined, t218484, uint32_t(1)); }), Value(0.55), listed({Value(222.0), Value(230.0), Value(230.0)}), Value(0.75)}; invoke(t218482, NM(183), SITE(136885), t218483, uint32_t(4)); }); });
(void)({ const Value t218485 = P14_89304; ({ const Value t218486[] = {({ const Value t218487[] = {TX(13354)}; call(G.run4_3785, undefined, t218487, uint32_t(1)); }), Value(1.6), TX(1575), Value(0.1)}; invoke(t218485, NM(183), SITE(136886), t218486, uint32_t(4)); }); });
Value R3_89306 = ({ const Value t218488[] = {TX(13355)}; call(G.half2_3782, undefined, t218488, uint32_t(1)); });
(void)({ const Value t218489 = P14_89304; ({ const Value t218490[] = {R3_89306, TX(1446)}; invoke(t218489, NM(181), SITE(136887), t218490, uint32_t(2)); }); });
(void)({ const Value t218491 = P14_89304; ({ const Value t218492[] = {R3_89306, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218491, NM(236), SITE(136888), t218492, uint32_t(4)); }); });
{ double x_89309 = 3.0;
for (; (x_89309 < 34.0); (void)(x_89309 = (x_89309 + 3.1))) {
for (Walk t218494(listed({Value(1.0), Value((-1.0))})); t218494.next();) { Value s2_89310 = t218494.now();
(void)({ const Value t218495 = P14_89304; ({ const Value t218496[] = {({ const Value t218497[] = {Value((num(s2_89310) * x_89309)), Value(((-18.5) - (Jpow((x_89309 / 34.0), 2.0) * 5.2))), Value(0.38)}; call(G.ov2_3786, undefined, t218497, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t218495, NM(181), SITE(136889), t218496, uint32_t(3)); }); });
}
} }
Value I2_89307 = ({ const Value t218498[] = {TX(13356)}; call(G.half2_3782, undefined, t218498, uint32_t(1)); });
(void)({ const Value t218499 = P14_89304; ({ const Value t218500[] = {I2_89307, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t218499, NM(181), SITE(136890), t218500, uint32_t(2)); }); });
(void)({ const Value t218501 = P14_89304; ({ const Value t218502[] = {I2_89307, Value(1.1), TX(1424), Value(0.85)}; invoke(t218501, NM(183), SITE(136891), t218502, uint32_t(4)); }); });
(void)({ const Value t218503 = P14_89304; ({ const Value t218504[] = {I2_89307, Value((-50.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.35)})})}; invoke(t218503, NM(236), SITE(136892), t218504, uint32_t(4)); }); });
Value D9_89308 = ({ const Value t218505[] = {TX(13357)}; call(G.half2_3782, undefined, t218505, uint32_t(1)); });
(void)({ const Value t218506 = P14_89304; ({ const Value t218507[] = {D9_89308, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t218506, NM(181), SITE(136893), t218507, uint32_t(2)); }); });
(void)({ const Value t218508 = P14_89304; ({ const Value t218509[] = {D9_89308, Value((-37.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.35)})})}; invoke(t218508, NM(236), SITE(136894), t218509, uint32_t(4)); }); });
(void)({ const Value t218510 = P14_89304; ({ const Value t218511[] = {D9_89308, Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.6)}; invoke(t218510, NM(183), SITE(136895), t218511, uint32_t(4)); }); });
(void)({ const Value t218512[] = {P14_89304, Value(10.6), Value((-34.0))}; call(G.flick2_3942, undefined, t218512, uint32_t(3)); });
(void)({ const Value t218513[] = {P14_89304, Value((-10.6)), Value((-34.0))}; call(G.flick2_3942, undefined, t218513, uint32_t(3)); });
(void)({ const Value t218514 = P14_89304; ({ const Value t218515[] = {({ const Value t218516[] = {Value(10.6), Value((-34.0)), Value(0.6)}; call(G.ov2_3786, undefined, t218516, uint32_t(3)); }), listed({Value(190.0), Value(30.0), Value(28.0)})}; invoke(t218514, NM(181), SITE(136896), t218515, uint32_t(2)); }); });
(void)({ const Value t218517[] = {P14_89304, Value(0.0), Value((-35.4)), Value(1.0), listed({Value(196.0), Value(30.0), Value(28.0)})}; call(G.bulb_3941, undefined, t218517, uint32_t(5)); });
(void)({ const Value t218518 = P14_89304; ({ const Value t218519[] = {TX(13358), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t218518, NM(183), SITE(136897), t218519, uint32_t(4)); }); });
(void)({ const Value t218520 = P14_89304; ({ const Value t218521[] = {TX(13359), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t218520, NM(183), SITE(136898), t218521, uint32_t(4)); }); });
(void)({ const Value t218522 = P14_89304; ({ const Value t218523[] = {TX(13360), Value(1.5), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t218522, NM(183), SITE(136899), t218523, uint32_t(4)); }); });
(void)({ const Value t218524 = P14_89304; ({ const Value t218525[] = {({ const Value t218526[] = {Value(36.4), Value((-44.6)), Value(2.5)}; call(G.ov2_3786, undefined, t218526, uint32_t(3)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t218524, NM(181), SITE(136900), t218525, uint32_t(2)); }); });
(void)({ const Value t218527 = P14_89304; ({ const Value t218528[] = {({ const Value t218529[] = {Value(35.8), Value((-43.8)), Value(0.7)}; call(G.ov2_3786, undefined, t218529, uint32_t(3)); }), TX(1575), Value(0.4)}; invoke(t218527, NM(181), SITE(136901), t218528, uint32_t(3)); }); });
return undefined;
}
// draw 130542
Value w15198(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89467 = c[0]; Value L3_89468 = c[1]; Value X_89469 = c[2]; 
const Value t218845 = listOf(({ const Value t218844[] = {P14_89467, L3_89468, X_89469, made(SHAPE(2086), {Value(0.78), Value(0.7), Value(14.0), Value(18.0), Value(8.0)})}; call(G.gap2_3956, undefined, t218844, uint32_t(4)); })); Value x_89470 = element(t218845, 0.0); Value y_89471 = element(t218845, 1.0);
(void)({ const Value t218846[] = {P14_89467, ({ const Value t218847[] = {Value((num(x_89470) * 0.44)), Value(0.0), Value((num(x_89470) * 0.3)), Value((num(y_89471) - 4.0)), Value(4.0)}; call(G.between4_3967, undefined, t218847, uint32_t(5)); }), Value(0.0), y_89471, Value(0.1)}; call(G.raise_3959, undefined, t218846, uint32_t(5)); });
(void)({ const Value t218848[] = {P14_89467, ({ const Value t218849[] = {Value((num(x_89470) * 0.44)), Value(0.0), Value((num(x_89470) * 0.3)), Value((num(y_89471) - 4.0)), Value(4.0)}; call(G.two5_3965, undefined, t218849, uint32_t(5)); }), Value(0.42), Value(1.3)}; call(G.fold_3958, undefined, t218848, uint32_t(4)); });
(void)({ const Value t218850[] = {P14_89467, Value((num(x_89470) * 0.6)), Value((num(x_89470) * 0.52)), Value((num(y_89471) * 0.26)), Value((num(y_89471) * 0.92)), Value((-2.4)), Value((num(x_89470) * 0.24)), made(SHAPE(2087), {Value(4.0), Value(22.0), Value(10.0)})}; call(G.wing2_3954, undefined, t218850, uint32_t(8)); });
(void)({ const Value t218851[] = {P14_89467, Value((num(x_89470) * 1.16)), Value((num(x_89470) * 1.2)), Value(0.0), add(L3_89468, Value(20.0)), Value(4.0), Value(26.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3954, undefined, t218851, uint32_t(8)); });
(void)({ const Value t218852[] = {P14_89467, listed({listed({Value(65.0), Value(42.0)}), listed({Value(68.0), Value(44.0)}), listed({Value(66.0), Value(50.0)}), listed({Value(58.0), Value(62.0)}), listed({Value(48.0), Value(71.0)}), listed({Value(44.0), Value(72.0)}), listed({Value(45.0), Value(68.0)}), listed({Value(54.0), Value(56.0)})}), made(SHAPE(2088), {Value(0.3)})}; call(G.hole3_3960, undefined, t218852, uint32_t(3)); });
return undefined;
}
// draw 130904
Value w15247(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89725 = c[0]; Value L3_89726 = c[1]; Value X_89727 = c[2]; 
double y_89728 = (num(L3_89726) - 4.0); double q2_89729 = (num(({ const Value t219453[] = {Value((y_89728 - 6.0))}; call(X_89727, undefined, t219453, uint32_t(1)); })) * 0.74);
(void)({ const Value t219454 = P14_89725; ({ const Value t219455[] = {glue({TX(1643), ({ const Value t219456[] = {Value((-q2_89729))}; call(G.N5_3952, undefined, t219456, uint32_t(1)); }), TX(1), ({ const Value t219457[] = {Value((y_89728 - 8.0))}; call(G.N5_3952, undefined, t219457, uint32_t(1)); }), TX(8818), ({ const Value t219458[] = {Value(((-q2_89729) * 0.5))}; call(G.N5_3952, undefined, t219458, uint32_t(1)); }), TX(1), ({ const Value t219459[] = {Value((y_89728 + 0.6))}; call(G.N5_3952, undefined, t219459, uint32_t(1)); }), TX(2557), ({ const Value t219460[] = {Value((y_89728 + 1.0))}; call(G.N5_3952, undefined, t219460, uint32_t(1)); }), TX(8818), ({ const Value t219461[] = {Value((q2_89729 * 0.5))}; call(G.N5_3952, undefined, t219461, uint32_t(1)); }), TX(1), ({ const Value t219462[] = {Value((y_89728 + 0.6))}; call(G.N5_3952, undefined, t219462, uint32_t(1)); }), TX(197), ({ const Value t219463[] = {Value(q2_89729)}; call(G.N5_3952, undefined, t219463, uint32_t(1)); }), TX(1), ({ const Value t219464[] = {Value((y_89728 - 8.0))}; call(G.N5_3952, undefined, t219464, uint32_t(1)); })}), Value(0.7), TX(1424), Value(0.85)}; invoke(t219454, NM(183), SITE(137072), t219455, uint32_t(4)); }); });
(void)({ const Value t219465[] = {P14_89725, Value(26.0), Value(3.0)}; call(G.jets_3964, undefined, t219465, uint32_t(3)); });
return undefined;
}
// function 131076
Value w15277(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_89824 = c.fn->held_()[0];  Value a2_89827 = c[0]; Value p_89828 = c[1]; 
return ({ const Value t219652[] = {a2_89827, p_89828, Value((1.0 / num(m3_89824)))}; call(G.add9_3975, undefined, t219652, uint32_t(3)); });
}
// step 131666
Value w15363(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t220268 = c[0]; if (t220268.undef()) t220268 = Value(1200000.0); Value most_90126 = t220268; Value t220269 = c[1]; if (t220269.undef()) t220269 = Value(6.0); Value made4_90127 = t220269; Value t220270 = c[2]; if (t220270.undef()) t220270 = Value(5.0); Value long5_90128 = t220270; 
Value gl_90129 = get(self, NM(312), SITE(137757));
if (truthy(get(self, NM(235), SITE(137758)))) {
(void)({ const Value t220273 = ({ const Value t220271 = get(self, NM(235), SITE(137759)); ({ const Value t220272[] = {made4_90127, Value(2.0)}; invoke(t220271, NM(397), SITE(137760), t220272, uint32_t(2)); }); }); set(self, NM(1615), t220273, SITE(137761)); t220273; });
}
Value n3_90130 = Value(0.0); double i_90131 = 0.0; Value up6_90132 = Value(0.0);
Value t0_90133 = ({ const Value t220274 = global(NM(1028), SITE(137762)); invoke(t220274, NM(939), SITE(137763), nullptr, uint32_t(0)); });
if (((less(most_90126, Value(2000000.0), 0) && ((num(t0_90133) - num(({ const Value t220275 = get(self, NM(1219), SITE(137764)); truthy(t220275) ? t220275 : t0_90133; }))) > 22.0)) && less(lengthOf(get(self, NM(554), SITE(137765)), SITE(137766)), Value(240.0), 0))) {
(void)(most_90126 = Value(Jmin(num(most_90126), 400000.0)));
}
(void)({ const Value t220276 = t0_90133; set(self, NM(1219), t220276, SITE(137767)); t220276; });
{ for (; (({ double t220278 = i_90131; less(Value(t220278), lengthOf(get(self, NM(554), SITE(137768)), SITE(137769)), 0); }) && (({ Value t220279 = n3_90130; less(t220279, most_90126, 0); }) && less(Value((num(({ const Value t220280 = global(NM(1028), SITE(137770)); invoke(t220280, NM(939), SITE(137771), nullptr, uint32_t(0)); })) - num(t0_90133))), long5_90128, 0))); (i_90131 = (i_90131 + 1.0))) {
{
Value b_90134 = ({ const Value t220284 = ({ const Value t220281 = self; ({ const Value t220282[] = {({ Value t220283 = get(self, NM(554), SITE(137772)); element(t220283, i_90131); })}; invoke(t220281, NM(852), SITE(137773), t220282, uint32_t(1)); }); }); truthy(t220284) ? t220284 : Value(0.0); });
(void)(n3_90130 = add(n3_90130, b_90134));
if (truthy(get(({ Value t220285 = get(self, NM(554), SITE(137774)); element(t220285, i_90131); }), NM(635), SITE(137775)))) {
(void)(up6_90132 = add(up6_90132, b_90134));
}
}
} }
if (truthy(i_90131)) {
(void)({ const Value t220286 = get(self, NM(554), SITE(137776)); ({ const Value t220287[] = {Value(0.0), Value(i_90131)}; invoke(t220286, NM(318), SITE(137777), t220287, uint32_t(2)); }); });
}
while (truthy(({ const Value t220288 = lengthOf(get(self, NM(1645), SITE(137778)), SITE(137779)); !truthy(t220288) ? t220288 : Value((((num(t0_90133) - num(element(element(get(self, NM(1645), SITE(137780)), 0.0), 0.0))) > 2500.0) || less(lengthOf(get(self, NM(1645), SITE(137781)), SITE(137782)), Value(400.0), 1))); }))) {
{
const Value t220290 = listOf(({ const Value t220289 = get(self, NM(1645), SITE(137783)); invoke(t220289, NM(242), SITE(137784), nullptr, uint32_t(0)); })); Value w_90135 = element(t220290, 1.0); Value q2_90136 = element(t220290, 2.0);
if (equal(w_90135, TX(4740))) { (void)({ const Value t220291 = gl_90129; ({ const Value t220292[] = {q2_90136}; invoke(t220291, NM(470), SITE(137785), t220292, uint32_t(1)); }); });
 } else { (void)({ const Value t220293 = gl_90129; ({ const Value t220294[] = {q2_90136}; invoke(t220293, NM(928), SITE(137786), t220294, uint32_t(1)); }); });
 }
}
}
if (truthy(({ const bool t220296 = ({ Value t220295 = n3_90130; less(t220295, up6_90132, 1); }); !t220296 ? Value(t220296) : get(self, NM(135), SITE(137787)); }))) {
(void)({ const Value t220297 = get(self, NM(135), SITE(137788)); ({ const Value t220298[] = {made(SHAPE(2131), {Value(({ Value t220299 = n3_90130; (num(t220299) - num(up6_90132)); }))})}; invoke(t220297, NM(2585), SITE(137789), t220298, uint32_t(1)); }); });
}
if (truthy(({ const Value t220300 = up6_90132; !truthy(t220300) ? t220300 : get(self, NM(635), SITE(137790)); }))) {
(void)({ const Value t220301 = get(self, NM(635), SITE(137791)); ({ const Value t220302[] = {made(SHAPE(2131), {up6_90132})}; invoke(t220301, NM(2585), SITE(137792), t220302, uint32_t(1)); }); });
}
return n3_90130;
}
// function 131861
Value w15371(const Call& c) { Globals& G = *now_; (void)c;   const Value l_90172 = c.fn->held_()[0]; const Value r_90171 = c.fn->held_()[1];  Value k_90174 = c[0]; 
return Value(((!truthy(({ const Value t220480 = G.TASTE_4008; ({ const Value t220481[] = {k_90174}; invoke(t220480, NM(277), SITE(137937), t220481, uint32_t(1)); }); })) && !truthy(({ const Value t220482 = get(l_90172, NM(470), SITE(137938)); ({ const Value t220483[] = {k_90174}; invoke(t220482, NM(277), SITE(137939), t220483, uint32_t(1)); }); }))) && ({ Value t220485 = element(r_90171, k_90174); !equal(t220485, (truthy(({ const bool t220484 = equal(k_90174, TX(51)); !t220484 ? Value(t220484) : get(r_90171, NM(1784), SITE(137943)); })) ? Value(Jmax(1.0, num(get(get(l_90172, NM(179), SITE(137940)), NM(82), SITE(137941))))) : element(get(l_90172, NM(179), SITE(137942)), k_90174))); })));
}
// THROW 132833
Value w15475(const Call& c) { (void)c;     Value attr_90857 = c[0]; Value body3_90858 = c[1]; Value cut3_90859 = c[2]; 
return listed({glue({TX(13405), attr_90857, TX(13411), body3_90858, TX(13412)}), glue({TX(13413), cut3_90859, TX(13414)})});
}
// function 133301
Value w15507(const Call& c) { (void)c;   const Value was_91049 = c.fn->held_()[0]; const Value i_91047 = c.fn->held_()[1]; const Value v_91048 = c.fn->held_()[2];  Value q2_91052 = c[0]; Value n3_91053 = c[1]; 
return ({ const Value t222692 = global(NM(50), SITE(139860)); ({ const Value t222693[] = {({ const Value t222694 = element(was_91049, n3_91053); truthy(t222694) ? t222694 : Value(object()); }), element(q2_91052, 3.0), made(SHAPE(2152), {Value(({ Value t222696 = ({ Value t222695 = get(i_91047, NM(83), SITE(139861)); add(t222695, element(q2_91052, 1.0)); }); (num(t222696) - num(get(v_91048, NM(77), SITE(139862)))); })), get(v_91048, NM(84), SITE(139863)), add(Value((num(get(v_91048, NM(110), SITE(139864))) * 8.0)), n3_91053), Value(0.0), ({ const Value t222697 = get(element(q2_91052, 3.0), NM(854), SITE(139865)); truthy(t222697) ? t222697 : Value(1.0); })})}; invoke(t222692, NM(427), SITE(139866), t222693, uint32_t(3)); }); });
}
// glassOf 133642
Value w15539(const Call& c) { (void)c;     Value G16_91284 = c[0]; 
Value p_91285 = ({ const Value t223124[] = {({ const Value t223125 = get(G16_91284, NM(217), SITE(140227)); truthy(t223125) ? t223125 : get(G16_91284, NM(302), SITE(140228)); })}; construct(global(NM(369), SITE(140229)), t223124, uint32_t(1)); });
if (truthy(get(G16_91284, NM(217), SITE(140230)))) {
return p_91285;
}
Value m3_91286 = construct(global(NM(369), SITE(140231)), nullptr, uint32_t(0));
(void)({ const Value t223126 = m3_91286; ({ const Value t223127[] = {p_91285, ({ const Value t223128[] = {listed({Value((-1.0)), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})}; construct(global(NM(3314), SITE(140232)), t223128, uint32_t(1)); })}; invoke(t223126, NM(2678), SITE(140233), t223127, uint32_t(2)); }); });
return m3_91286;
}
// function 134932
Value w15666(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_91996 = c.fn->held_()[0];  const Value t225165 = listOf(c[0]); Value b_91997 = element(t225165, 0.0); Value h4_91998 = element(t225165, 1.0); Value c2_91999 = element(t225165, 2.0); 
return ({ Arr* t225166 = array(2); spread(t225166, ({ const Value t225167 = self; ({ const Value t225168[] = {b_91997, h4_91998, o_91996}; invoke(t225167, NM(53), SITE(141981), t225168, uint32_t(3)); }); })); t225166->push(c2_91999); Value{t225166}; });
}
// whole2 136634
Value w15797(const Call& c) { Globals& G = *now_; (void)c;     Value i_92501 = c[0]; Value C5_92502 = c[1]; Value m3_92503 = c[2]; Value half5_92504 = c[3]; Value a2_92505 = c[4]; Value b_92506 = c[5]; Value at14_92507 = c[6]; Value s2_92508 = c[7]; 
Value L3_92509 = ({ const Value t227409 = ({ const Value t227408[] = {i_92501, C5_92502}; call(G.small_189, undefined, t227408, uint32_t(2)); }); ({ const Value t227410[] = {Value(function(w15798, "", 1, {}, 2))}; invoke(t227409, NM(52), SITE(143106), t227410, uint32_t(1)); }); });
Value best2_92511 = m3_92503; double low9_92512 = f15799(m3_92503, L3_92509, half5_92504);
if (!truthy(low9_92512)) {
return m3_92503;
}
{ double d_92518 = 0.1;
for (; (d_92518 <= 4.5); (void)(d_92518 = (d_92518 + 0.1))) {
for (Walk t227412(listed({add(m3_92503, Value((num(s2_92508) * d_92518))), Value((num(m3_92503) - (num(s2_92508) * d_92518)))})); t227412.next();) { Value v_92519 = t227412.now();
{
if (((less(v_92519, a2_92505, 0) || less(v_92519, b_92506, 1)) || ((!equal(at14_92507, null) && ({ double t227413 = (num(s2_92508) * num(v_92519)); (t227413 < (num(s2_92508) * num(at14_92507))); })) && ({ double t227414 = (num(s2_92508) * num(v_92519)); (t227414 < (num(s2_92508) * num(m3_92503))); })))) {
continue;
}
double n3_92520 = f15799(v_92519, L3_92509, half5_92504);
if ((n3_92520 < low9_92512)) {
{
(void)(low9_92512 = n3_92520);
(void)(best2_92511 = v_92519);
}
}
}
}
} }
return best2_92511;
}
// foot5 136705
Value w15815(const Call& c) { Globals& G = *now_; (void)c;     Value P14_92542 = c[0]; Value i_92543 = c[1]; Value C5_92544 = c[2]; 
Value w_92545 = get(C5_92544, NM(539), SITE(143139)); Value y_92546 = ({ const Value t227450 = G.Cab_4172; ({ const Value t227451[] = {i_92543}; invoke(t227450, NM(3384), SITE(143140), t227451, uint32_t(1)); }); });
if (!equal(i_92543, Value(5.0))) {
{
Value d_92547 = glue({TX(1643), Value((num(get(w_92545, NM(7), SITE(143141))) - 4.2)), TX(1), y_92546, TX(2502), add(get(w_92545, NM(7), SITE(143142)), Value(4.2)), TX(1), y_92546, TX(2502), add(get(w_92545, NM(7), SITE(143143)), Value(5.4)), TX(13709), Value((num(get(w_92545, NM(7), SITE(143144))) - 5.4)), TX(13710)});
(void)({ const Value t227452 = P14_92542; ({ const Value t227453[] = {d_92547, Value((num(get(w_92545, NM(7), SITE(143145))) - 5.0)), add(get(w_92545, NM(7), SITE(143146)), Value(5.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t227452, NM(1804), SITE(143147), t227453, uint32_t(4)); }); });
}
}
(void)({ const Value t227454 = P14_92542; ({ const Value t227455[] = {TX(13711), Value((-40.0)), Value((-72.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(0.22), TX(1424), Value(0.3)}), listed({Value(0.44), TX(1424), Value(0.93)}), listed({Value(0.6), TX(1424), Value(1.0)}), listed({Value(1.0), TX(1424), Value(1.0)})})}; invoke(t227454, NM(236), SITE(143148), t227455, uint32_t(4)); }); });
return undefined;
}
// function 136999
Value w15840(const Call& c) { (void)c;     Value c2_92706 = c[0]; 
return get(c2_92706, NM(539), SITE(143734));
}
// function 137023
Value w15844(const Call& c) { (void)c;   const Value b_92714 = c.fn->held_()[0]; const Value t_92715 = c.fn->held_()[1];  Value v_92716 = c[0]; Value i_92717 = c[1]; 
return add(v_92716, Value(((num(element(b_92714, i_92717)) - num(v_92716)) * num(t_92715))));
}
// clamp18 137515
Value w15877(const Call& c) { (void)c;     Value x_92906 = c[0]; Value t228359 = c[1]; if (t228359.undef()) t228359 = Value(0.0); Value a2_92907 = t228359; Value t228360 = c[2]; if (t228360.undef()) t228360 = Value(1.0); Value b_92908 = t228360; 
return (less(x_92906, a2_92907, 0) ? a2_92907 : (less(x_92906, b_92908, 1) ? b_92908 : x_92906));
}
// setCar 138415
Value w15954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_93158 = c[0]; Value car3_93159 = c[1]; 
(void)({ const Value t228938 = i_93158; set(self, NM(909), t228938, SITE(144282)); t228938; });
(void)(i_93158 = ({ const Value t228939[] = {i_93158}; call(G.bodyOf_89, undefined, t228939, uint32_t(1)); }));
(void)({ const Value t228940 = i_93158; set(self, NM(110), t228940, SITE(144283)); t228940; });
(void)({ const Value t228942 = ({ const Value t228941 = car3_93159; truthy(t228941) ? t228941 : Value(object()); }); set(self, NM(3420), t228942, SITE(144284)); t228942; });
Value c2_93160 = ({ const Value t228945 = ({ const Value t228944 = ({ Value t228943 = G.CARS3_4210; element(t228943, i_93158); }); truthy(t228944) ? t228944 : element(G.CARS3_4210, 0.0); }); set(self, NM(128), t228945, SITE(144285)); t228945; }); Value a2_93161 = ({ const Value t228947 = ({ Value t228946 = G.ART_1315; element(t228946, i_93158); }); truthy(t228947) ? t228947 : element(G.ART_1315, 0.0); }); Value ax2_93162 = get(a2_93161, NM(583), SITE(144286)); Value last4_93163 = element(ax2_93162, (num(lengthOf(ax2_93162, SITE(144287))) - 1.0));
(void)({ const Value t228948 = get(c2_93160, NM(56), SITE(144288)); set(self, NM(56), t228948, SITE(144289)); t228948; });
(void)({ const Value t228953 = made(SHAPE(2196), {get(a2_93161, NM(534), SITE(144290)), get(a2_93161, NM(532), SITE(144291)), get(a2_93161, NM(40), SITE(144292)), Value(0.0), get(last4_93163, NM(7), SITE(144293)), get(element(ax2_93162, 0.0), NM(126), SITE(144294)), get(last4_93163, NM(126), SITE(144295)), (truthy(({ Value t228950 = G.ART_1315; element(t228950, get(self, NM(909), SITE(144298))); })) ? ({ const Value t228949[] = {get(self, NM(909), SITE(144296))}; call(G.pipesOf2_1589, undefined, t228949, uint32_t(1)); }) : get(a2_93161, NM(1049), SITE(144297))), get(a2_93161, NM(1773), SITE(144299)), ({ const Value t228951 = get(a2_93161, NM(769), SITE(144300)); truthy(t228951) ? t228951 : Value(0.0); }), ({ const Value t228952 = get(a2_93161, NM(1831), SITE(144301)); truthy(t228952) ? t228952 : get(a2_93161, NM(532), SITE(144302)); })}); set(self, NM(3158), t228953, SITE(144303)); t228953; });
(void)({ const double t228954 = 0.0; set(self, NM(1003), Value(t228954), SITE(144304)); t228954; });
(void)({ const double t228956 = ({ const double t228955 = 0.0; set(self, NM(3405), Value(t228955), SITE(144305)); t228955; }); set(self, NM(1819), Value(t228956), SITE(144306)); t228956; });
(void)({ const Value t228957 = (equal(get(c2_93160, NM(56), SITE(144309)), TX(8796)) ? Value(((-num(get(a2_93161, NM(534), SITE(144307)))) * 0.85)) : get(last4_93163, NM(7), SITE(144308))); set(self, NM(1118), t228957, SITE(144310)); t228957; });
(void)({ const Value t228958 = listed({get(get(a2_93161, NM(538), SITE(144311)), NM(7), SITE(144312)), get(get(a2_93161, NM(538), SITE(144313)), NM(8), SITE(144314))}); set(self, NM(538), t228958, SITE(144315)); t228958; });
(void)({ const Value t228959 = (truthy(get(a2_93161, NM(861), SITE(144322))) ? listed({get(get(a2_93161, NM(861), SITE(144316)), NM(222), SITE(144317)), get(get(a2_93161, NM(861), SITE(144318)), NM(223), SITE(144319)), get(c2_93160, NM(528), SITE(144320)), get(c2_93160, NM(13), SITE(144321))}) : null); set(self, NM(861), t228959, SITE(144323)); t228959; });
(void)({ const Value t228961 = ({ const Value t228960[] = {i_93158}; call(G.leafOf_4212, undefined, t228960, uint32_t(1)); }); set(self, NM(851), t228961, SITE(144324)); t228961; });
if (truthy(({ const Value t228963 = ({ const Value t228962 = get(self, NM(851), SITE(144325)); !truthy(t228962) ? t228962 : get(self, NM(861), SITE(144326)); }); !truthy(t228963) ? t228963 : Value((equal(get(c2_93160, NM(924), SITE(144327)), TX(687)) || equal(get(c2_93160, NM(924), SITE(144328)), TX(2492)))); }))) {
{
(void)({ Value t228965 = get(self, NM(861), SITE(144331)); ({ const Value t228964 = get(get(self, NM(851), SITE(144329)), NM(528), SITE(144330)); put(t228965, Value(2.0), t228964); t228964; }); });
(void)({ Value t228967 = get(self, NM(861), SITE(144334)); ({ const Value t228966 = get(get(self, NM(851), SITE(144332)), NM(13), SITE(144333)); put(t228967, Value(3.0), t228966); t228966; }); });
}
}
Value end_93164 = (truthy(({ const Value t228969 = car3_93159; !truthy(t228969) ? t228969 : get(car3_93159, NM(1433), SITE(144339)); })) ? ({ Value t228968 = get(get(car3_93159, NM(1433), SITE(144335)), NM(1704), SITE(144336)); add(t228968, get(get(car3_93159, NM(1433), SITE(144337)), NM(1863), SITE(144338))); }) : Value(0.0)); bool same_93165 = (({ Value t228970 = i_93158; equal(t228970, get(self, NM(3421), SITE(144340))); }) && equal(end_93164, get(self, NM(75), SITE(144341))));
(void)({ const Value t228971 = end_93164; set(self, NM(75), t228971, SITE(144342)); t228971; });
(void)({ const Value t228972 = i_93158; set(self, NM(3421), t228972, SITE(144343)); t228972; });
(void)({ const double t228977 = (truthy(({ const Value t228975 = G.FWD_4217; ({ const Value t228976[] = {i_93158}; invoke(t228975, NM(57), SITE(144345), t228976, uint32_t(1)); }); })) ? 1.0 : (truthy(({ const Value t228973 = G.AWD_4218; ({ const Value t228974[] = {i_93158}; invoke(t228973, NM(57), SITE(144344), t228974, uint32_t(1)); }); })) ? 2.0 : 0.0)); set(self, NM(1848), Value(t228977), SITE(144346)); t228977; });
(void)({ const Value t228980 = ({ const Value t228979 = ({ Value t228978 = G.YEAR2_4216; element(t228978, i_93158); }); truthy(t228979) ? t228979 : Value(2010.0); }); set(self, NM(395), t228980, SITE(144347)); t228980; });
(void)({ const Value t228981 = self; invoke(t228981, NM(1638), SITE(144348), nullptr, uint32_t(0)); });
if (!same_93165) {
(void)({ const Value t228982 = self; invoke(t228982, NM(1816), SITE(144349), nullptr, uint32_t(0)); });
}
(void)({ const Value t228983 = null; set(self, NM(3418), t228983, SITE(144350)); t228983; });
return undefined;
}
// exhale 138554
Value w15964(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_93199 = c[0]; Value life_93200 = c[1]; Value size2_93201 = c[2]; Value t229168 = c[3]; if (t229168.undef()) t229168 = Value(1.0); Value push_93202 = t229168; 
if (truthy(get(self, NM(1199), SITE(144553)))) {
{
double f3_93207 = (1.0 - num(({ const Value t229169[] = {Value(((num(({ const Value t229170 = get(self, NM(2136), SITE(144554)); truthy(t229170) ? t229170 : Value(0.0); })) - 0.5) / 1.8))}; call(G.clamp18_4206, undefined, t229169, uint32_t(1)); })));
if (((f3_93207 <= 0.0) || less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(f3_93207), 1))) {
return undefined;
}
(void)(life_93200 = Value((num(life_93200) * (0.3 + (0.25 * f3_93207)))));
(void)(size2_93201 = Value((num(size2_93201) * (0.5 + (0.25 * f3_93207)))));
(void)(push_93202 = Value(1.6));
}
}
Value g_93203 = get(self, NM(3158), SITE(144555)); Value x_93204 = get(self, NM(222), SITE(144556)); bool up6_93205 = equal(get(self, NM(56), SITE(144557)), TX(1285)); Value n3_93206 = lengthOf(get(g_93203, NM(1723), SITE(144558)), SITE(144559));
{ double i_93208 = (less(n3_93206, Value(2.0), 1) ? double(i32((num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * num(n3_93206))) | i32(0.0)) : 0.0); double k_93209 = 0.0;
for (; (k_93209 < Jmin(num(n3_93206), 2.0)); (k_93209 = (k_93209 + 1.0)), (void)(i_93208 = Jmod((i_93208 + 1.0), num(n3_93206)))) {
{
Value q2_93210 = ({ Value t229172 = get(g_93203, NM(1723), SITE(144560)); element(t229172, i_93208); });
(void)({ const Value t229173 = self; ({ const Value t229174[] = {get(q2_93210, NM(7), SITE(144561)), get(q2_93210, NM(8), SITE(144562))}; invoke(t229173, NM(929), SITE(144563), t229174, uint32_t(2)); }); });
(void)({ const Value t229175 = self; ({ const Value t229176[] = {type_93199, add(x_93204, get(self, NM(1819), SITE(144564))), get(self, NM(3405), SITE(144565)), Value(({ Value t229179 = get(self, NM(167), SITE(144566)); (num(t229179) - ({ Value t229178 = (up6_93205 ? Value(0.3) : ({ const Value t229177[] = {Value(0.6), Value(1.6)}; call(G.between3_3469, undefined, t229177, uint32_t(2)); })); (num(t229178) * num(push_93202)); })); })), (up6_93205 ? Value(({ Value t229181 = ({ const Value t229180[] = {Value(1.2), Value(2.4)}; call(G.between3_3469, undefined, t229180, uint32_t(2)); }); (num(t229181) * num(push_93202)); })) : ({ const Value t229182[] = {Value(0.0), Value(0.35)}; call(G.between3_3469, undefined, t229182, uint32_t(2)); })), Value(({ Value t229184 = life_93200; (num(t229184) * num(({ const Value t229183[] = {Value(0.8), Value(1.2)}; call(G.between3_3469, undefined, t229183, uint32_t(2)); }))); })), size2_93201}; invoke(t229175, NM(795), SITE(144567), t229176, uint32_t(7)); }); });
}
} }
return undefined;
}
// extras 139577
Value w16023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93721 = c[0]; Value v_93722 = c[1]; Value ox_93723 = c[2]; Value y_93724 = c[3]; Value k_93725 = c[4]; 
Value g_93726 = get(self, NM(3158), SITE(146085)); Value p_93727 = get(self, NM(2408), SITE(146086)); Value c2_93728 = get(self, NM(1982), SITE(146087)); Value d_93729 = get(self, NM(861), SITE(146088)); Value t_93730 = get(self, NM(939), SITE(146089)); Value kind3_93731 = get(self, NM(56), SITE(146090));
(void)({ const Value t231007 = ({ const Value t231006 = TX(82); set(x_93721, NM(157), t231006, SITE(146091)); t231006; }); set(x_93721, NM(156), t231007, SITE(146092)); t231007; });
if (truthy(({ const bool t231008 = less(get(self, NM(3428), SITE(146093)), Value(0.02), 1); !t231008 ? Value(t231008) : get(self, NM(851), SITE(146094)); }))) {
(void)({ const Value t231009 = self; ({ const Value t231010[] = {x_93721, ox_93723, y_93724, k_93725}; invoke(t231009, NM(3485), SITE(146095), t231010, uint32_t(4)); }); });
}
if (truthy(({ const bool t231011 = less(get(self, NM(1279), SITE(146096)), Value(0.02), 1); !t231011 ? Value(t231011) : get(self, NM(851), SITE(146097)); }))) {
(void)({ const Value t231012 = self; ({ const Value t231013[] = {x_93721, ox_93723, y_93724, k_93725}; invoke(t231012, NM(670), SITE(146098), t231013, uint32_t(4)); }); });
}
if (truthy(({ const Value t231017 = ({ const Value t231016 = ({ const Value t231015 = ({ const Value t231014 = c2_93728; !truthy(t231014) ? t231014 : Value(less(get(c2_93728, NM(1830), SITE(146099)), Value(45.0), 1)); }); !truthy(t231015) ? t231015 : get(c2_93728, NM(2951), SITE(146100)); }); !truthy(t231016) ? t231016 : d_93729; }); !truthy(t231017) ? t231017 : Value(!equal(kind3_93731, TX(8796))); }))) {
{
Value s2_93734 = get(c2_93728, NM(106), SITE(146101)); Value X_93735 = add(ox_93723, Value(((num(element(d_93729, 1.0)) - 0.02) * num(k_93725)))); double Y_93736 = (num(y_93724) - ((num(get(g_93726, NM(428), SITE(146102))) * 0.8) * num(k_93725))); double r_93737 = (0.3 * num(k_93725));
(void)({ const Value t231018 = get(G.C_30, NM(857), SITE(146103)); set(x_93721, NM(158), t231018, SITE(146104)); t231018; });
(void)({ const double t231019 = 0.7; set(x_93721, NM(45), Value(t231019), SITE(146105)); t231019; });
(void)({ const double t231020 = 0.7; set(x_93721, NM(162), Value(t231020), SITE(146106)); t231020; });
(void)({ const Value t231021 = x_93721; invoke(t231021, NM(159), SITE(146107), nullptr, uint32_t(0)); });
{ double i_93738 = 0.0;
for (; (i_93738 < 6.0); (i_93738 = (i_93738 + 1.0))) {
{
double a2_93739 = ({ double t231023 = (i_93738 * 1.05); (t231023 + (num(element(s2_93734, i_93738)) * 0.4)); }); double q2_93740 = (r_93737 * (0.55 + (0.45 * std::fabs(num(element(s2_93734, Jmod((i_93738 + 2.0), 6.0)))))));
(void)({ const Value t231024 = x_93721; ({ const Value t231025[] = {X_93735, Value(Y_93736)}; invoke(t231024, NM(166), SITE(146108), t231025, uint32_t(2)); }); });
(void)({ const Value t231026 = x_93721; ({ const Value t231027[] = {add(X_93735, Value(((std::cos(a2_93739) * q2_93740) * 0.5))), Value((Y_93736 + ((std::sin(a2_93739) * q2_93740) * 0.32)))}; invoke(t231026, NM(165), SITE(146109), t231027, uint32_t(2)); }); });
(void)({ const Value t231028 = x_93721; ({ const Value t231029[] = {add(X_93735, Value((std::cos((a2_93739 + 0.25)) * q2_93740))), Value((Y_93736 + ((std::sin((a2_93739 + 0.25)) * q2_93740) * 0.55)))}; invoke(t231028, NM(165), SITE(146110), t231029, uint32_t(2)); }); });
}
} }
(void)({ const Value t231030 = x_93721; invoke(t231030, NM(163), SITE(146111), nullptr, uint32_t(0)); });
(void)({ const double t231031 = 1.0; set(x_93721, NM(45), Value(t231031), SITE(146112)); t231031; });
}
}
if (truthy(({ const Value t231033 = ({ const Value t231032 = get(self, NM(82), SITE(146113)); !truthy(t231032) ? t231032 : Value(equal(get(get(self, NM(82), SITE(146114)), NM(1019), SITE(146115)), Value(2.0))); }); !truthy(t231033) ? t231033 : Value(!truthy(get(get(self, NM(82), SITE(146116)), NM(3449), SITE(146117)))); }))) {
{
Value b_93741 = get(self, NM(82), SITE(146118)); Value drop3_93742 = ({ const Value t231034[] = {Value((num(get(b_93741, NM(122), SITE(146119))) / 0.15))}; call(G.clamp18_4206, undefined, t231034, uint32_t(1)); }); double a0_93743 = ({ Value t231035 = get(self, NM(1118), SITE(146120)); (num(t231035) * (equal(get(self, NM(1848), SITE(146121)), Value(1.0)) ? 0.98 : 0.72)); });
Value x12_93744 = add(ox_93723, Value(((num(get(self, NM(1118), SITE(146122))) * 0.12) * num(k_93725)))); double y12_93745 = (num(y_93724) - (0.28 * num(k_93725))); Value x2_93746 = add(ox_93723, Value(((a0_93743 - 0.15) * num(k_93725)))); double y2_93747 = (num(y_93724) - (num(({ const Value t231036[] = {Value(0.3), get(b_93741, NM(8), SITE(146123)), drop3_93742}; call(G.mix13_4207, undefined, t231036, uint32_t(3)); })) * num(k_93725)));
(void)({ const Value t231037 = TX(666); set(x_93721, NM(157), t231037, SITE(146124)); t231037; });
for (Walk t231038(listed({listed({TX(13744), Value(0.1)}), listed({TX(13745), Value(0.07)})})); t231038.next();) { const Value t231039 = listOf(t231038.now()); Value col_93748 = element(t231039, 0.0); Value w_93749 = element(t231039, 1.0);
{
(void)({ const Value t231040 = col_93748; set(x_93721, NM(158), t231040, SITE(146125)); t231040; });
(void)({ const double t231042 = ({ double t231041 = (less(w_93749, Value(0.08), 1) ? 2.4 : 1.4); Jmax(t231041, (num(w_93749) * num(k_93725))); }); set(x_93721, NM(162), Value(t231042), SITE(146126)); t231042; });
(void)({ const Value t231043 = x_93721; invoke(t231043, NM(159), SITE(146127), nullptr, uint32_t(0)); });
(void)({ const Value t231044 = x_93721; ({ const Value t231045[] = {x12_93744, Value(y12_93745)}; invoke(t231044, NM(166), SITE(146128), t231045, uint32_t(2)); }); });
(void)({ const Value t231046 = x_93721; ({ const Value t231047[] = {x2_93746, Value(y2_93747)}; invoke(t231046, NM(165), SITE(146129), t231047, uint32_t(2)); }); });
(void)({ const Value t231048 = x_93721; invoke(t231048, NM(163), SITE(146130), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t231049 = TX(13746); set(x_93721, NM(158), t231049, SITE(146131)); t231049; });
(void)({ const double t231050 = Jmax(1.0, (0.02 * num(k_93725))); set(x_93721, NM(162), Value(t231050), SITE(146132)); t231050; });
(void)({ const Value t231051 = x_93721; invoke(t231051, NM(159), SITE(146133), nullptr, uint32_t(0)); });
(void)({ const Value t231052 = x_93721; ({ const Value t231053[] = {x12_93744, Value((y12_93745 - (0.015 * num(k_93725))))}; invoke(t231052, NM(166), SITE(146134), t231053, uint32_t(2)); }); });
(void)({ const Value t231054 = x_93721; ({ const Value t231055[] = {x2_93746, Value((y2_93747 - (0.015 * num(k_93725))))}; invoke(t231054, NM(165), SITE(146135), t231055, uint32_t(2)); }); });
(void)({ const Value t231056 = x_93721; invoke(t231056, NM(163), SITE(146136), nullptr, uint32_t(0)); });
(void)({ const Value t231057 = TX(6745); set(x_93721, NM(25), t231057, SITE(146137)); t231057; });
(void)({ const Value t231058 = x_93721; invoke(t231058, NM(159), SITE(146138), nullptr, uint32_t(0)); });
(void)({ const Value t231059 = x_93721; ({ const Value t231060[] = {x2_93746, Value(y2_93747), Value(Jmax(1.6, (0.06 * num(k_93725)))), Value(0.0), Value(G.TAU62_4201)}; invoke(t231059, NM(175), SITE(146139), t231060, uint32_t(5)); }); });
(void)({ const Value t231061 = x_93721; invoke(t231061, NM(161), SITE(146140), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t231067 = ({ const Value t231064 = ({ const bool t231062 = ((less(get(self, NM(422), SITE(146141)), Value(1.0), 1) && !truthy(c2_93728)) && !equal(kind3_93731, TX(8796))); !t231062 ? Value(t231062) : get(self, NM(75), SITE(146142)); }); !truthy(t231064) ? t231064 : Value(less(({ const Value t231063 = get(t_93730, NM(1756), SITE(146143)); truthy(t231063) ? t231063 : Value(0.0); }), Value(4.0), 0)); }); !truthy(t231067) ? t231067 : Value(less(({ Value t231066 = get(self, NM(167), SITE(146144)); add(t231066, Value(std::fabs(num(({ const Value t231065 = get(t_93730, NM(236), SITE(146145)); truthy(t231065) ? t231065 : Value(0.0); }))))); }), Value(0.4), 1)); }))) {
{
Value move3_93750 = ({ const Value t231068[] = {Value(({ double t231073 = ({ Value t231072 = ({ const Value t231069 = get(t_93730, NM(236), SITE(146146)); truthy(t231069) ? t231069 : Value(0.0); }); (num(t231072) * num(({ const Value t231071 = ({ const Value t231070 = get(get(self, NM(128), SITE(146147)), NM(3473), SITE(146148)); truthy(t231070) ? t231070 : element(G.CG_4278, kind3_93731); }); truthy(t231071) ? t231071 : Value(0.52); }))); }); (t231073 / num(get(self, NM(1118), SITE(146149)))); })), Value((-0.45)), Value(0.5)}; call(G.clamp18_4206, undefined, t231068, uint32_t(3)); }); double st4_93751 = (truthy(get(get(self, NM(128), SITE(146156)), NM(96), SITE(146157))) ? (1.0 - ({ Value t231074 = get(get(self, NM(128), SITE(146150)), NM(96), SITE(146151)); (num(t231074) / num(get(self, NM(1118), SITE(146152)))); })) : (equal(kind3_93731, TX(8797)) ? 0.64 : (equal(get(self, NM(1848), SITE(146155)), Value(1.0)) ? 0.39 : (truthy(({ const Value t231075 = G.REAR_4219; ({ const Value t231076[] = {get(self, NM(110), SITE(146153))}; invoke(t231075, NM(57), SITE(146154), t231076, uint32_t(1)); }); })) ? 0.59 : 0.47)))); Value R3_93752 = ({ const Value t231077[] = {add(Value(st4_93751), move3_93750)}; call(G.clamp18_4206, undefined, t231077, uint32_t(1)); });
(void)({ const double t231078 = 2.0; set(x_93721, NM(162), Value(t231078), SITE(146158)); t231078; });
(void)({ const Value t231079 = TX(666); set(x_93721, NM(157), t231079, SITE(146159)); t231079; });
{ double i_93753 = 0.0;
for (; (i_93753 < 2.0); (i_93753 = (i_93753 + 1.0))) {
{
Value q2_93754 = (truthy(i_93753) ? Value((1.0 - num(R3_93752))) : R3_93752); Value s2_93755 = ({ Value t231081 = get(self, NM(599), SITE(146160)); element(t231081, i_93753); }); Value m3_93756 = add(ox_93723, Value((num((truthy(i_93753) ? get(g_93726, NM(359), SITE(146161)) : get(g_93726, NM(555), SITE(146162)))) * num(k_93725)))); double L3_93757 = ((num(q2_93754) * 0.8) * Jmax(num(k_93725), 11.0));
if (less(q2_93754, Value(0.02), 0)) {
continue;
}
(void)({ const Value t231082 = (equal(s2_93755, Value(2.0)) ? get(G.C_30, NM(1097), SITE(146163)) : (equal(s2_93755, Value(1.0)) ? get(G.C_30, NM(36), SITE(146164)) : TX(13747))); set(x_93721, NM(158), t231082, SITE(146165)); t231082; });
(void)({ const Value t231083 = x_93721; invoke(t231083, NM(159), SITE(146166), nullptr, uint32_t(0)); });
(void)({ const Value t231084 = x_93721; ({ const Value t231085[] = {Value((num(m3_93756) - (L3_93757 * 0.5))), add(y_93724, Value(1.0))}; invoke(t231084, NM(166), SITE(146167), t231085, uint32_t(2)); }); });
(void)({ const Value t231086 = x_93721; ({ const Value t231087[] = {add(m3_93756, Value((L3_93757 * 0.5))), add(y_93724, Value(1.0))}; invoke(t231086, NM(165), SITE(146168), t231087, uint32_t(2)); }); });
(void)({ const Value t231088 = x_93721; invoke(t231088, NM(163), SITE(146169), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t231089 = TX(82); set(x_93721, NM(157), t231089, SITE(146170)); t231089; });
}
}
double f3_93732 = ({ Value t231090 = get(self, NM(202), SITE(146171)); Jmax(num(t231090), num(get(self, NM(3431), SITE(146172)))); }); Value n3_93733 = (less(get(t_93730, NM(2051), SITE(146174)), Value(0.05), 1) ? get(t_93730, NM(2051), SITE(146173)) : Value(0.0));
if (truthy(({ const bool t231091 = (f3_93732 > 0.05); t231091 ? Value(t231091) : n3_93733; }))) {
{ double j_93758 = 0.0;
for (; ({ double t231093 = j_93758; less(Value(t231093), lengthOf(get(g_93726, NM(1723), SITE(146175)), SITE(146176)), 0); }); (j_93758 = (j_93758 + 1.0))) {
{
if ((less(lengthOf(get(g_93726, NM(1723), SITE(146177)), SITE(146178)), Value(4.0), 1) && less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.4), 0))) {
continue;
}
Value q2_93759 = ({ Value t231094 = get(g_93726, NM(1723), SITE(146179)); element(t231094, j_93758); }); double L3_93760 = ({ double t231096 = (({ double t231095 = ((f3_93732 * 0.55) + (num(n3_93733) * 0.7)); (t231095 * (0.7 + (0.5 * num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)))))); }) * Jmax(num(k_93725), 12.0)); (t231096 * (less(lengthOf(get(g_93726, NM(1723), SITE(146180)), SITE(146181)), Value(2.0), 1) ? 0.6 : 1.0)); }); double W8_93761 = Jmax(1.2, (0.05 * num(k_93725)));
(void)({ const Value t231097 = x_93721; invoke(t231097, NM(31), SITE(146182), nullptr, uint32_t(0)); });
(void)({ const Value t231098 = self; ({ const Value t231099[] = {get(q2_93759, NM(7), SITE(146183)), get(q2_93759, NM(8), SITE(146184))}; invoke(t231098, NM(929), SITE(146185), t231099, uint32_t(2)); }); });
(void)({ const Value t231100 = x_93721; ({ const Value t231101[] = {add(ox_93723, Value((num(get(self, NM(1819), SITE(146186))) * num(k_93725)))), Value((num(y_93724) - (num(get(self, NM(3405), SITE(146187))) * num(k_93725))))}; invoke(t231100, NM(180), SITE(146188), t231101, uint32_t(2)); }); });
if (equal(kind3_93731, TX(1285))) {
(void)({ const Value t231102 = x_93721; ({ const Value t231103[] = {Value((M_PI / 2.0))}; invoke(t231102, NM(556), SITE(146189), t231103, uint32_t(1)); }); });
}
{ double i_93762 = 0.0;
for (; (i_93762 < 2.0); (i_93762 = (i_93762 + 1.0))) {
{
double l_93763 = (L3_93760 * (truthy(i_93762) ? 0.55 : 1.0));
(void)({ const Value t231105 = (truthy(n3_93733) ? (truthy(i_93762) ? TX(13748) : get(G.C_30, NM(899), SITE(146190))) : (truthy(i_93762) ? TX(1460) : ((f3_93732 > 0.6) ? get(G.C_30, NM(1509), SITE(146191)) : get(G.C_30, NM(36), SITE(146192))))); set(x_93721, NM(158), t231105, SITE(146193)); t231105; });
(void)({ const double t231106 = (truthy(i_93762) ? 1.0 : 1.3); set(x_93721, NM(162), Value(t231106), SITE(146194)); t231106; });
(void)({ const Value t231107 = x_93721; invoke(t231107, NM(159), SITE(146195), nullptr, uint32_t(0)); });
(void)({ const Value t231108 = x_93721; ({ const Value t231109[] = {Value((-1.0)), Value((-W8_93761))}; invoke(t231108, NM(166), SITE(146196), t231109, uint32_t(2)); }); });
(void)({ const Value t231110 = x_93721; ({ const Value t231111[] = {Value(((-l_93763) * 0.55)), Value(((-W8_93761) * 1.8)), Value((-l_93763)), Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * W8_93761))}; invoke(t231110, NM(212), SITE(146197), t231111, uint32_t(4)); }); });
(void)({ const Value t231112 = x_93721; ({ const Value t231113[] = {Value(((-l_93763) * 0.55)), Value((W8_93761 * 1.8)), Value((-1.0)), Value(W8_93761)}; invoke(t231112, NM(212), SITE(146198), t231113, uint32_t(4)); }); });
(void)({ const Value t231114 = x_93721; invoke(t231114, NM(163), SITE(146199), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t231115 = x_93721; invoke(t231115, NM(38), SITE(146200), nullptr, uint32_t(0)); });
}
} }
}
if (((less(get(self, NM(422), SITE(146201)), Value(1.0), 1) && !truthy(c2_93728)) && !truthy(get(self, NM(872), SITE(146202))))) {
(void)({ const Value t231116 = self; ({ const Value t231117[] = {x_93721, ox_93723, y_93724, k_93725}; invoke(t231116, NM(508), SITE(146203), t231117, uint32_t(4)); }); });
}
if (truthy(({ const Value t231118 = get(self, NM(2857), SITE(146204)); !truthy(t231118) ? t231118 : Value(equal(get(self, NM(2291), SITE(146205)), TX(678))); }))) {
(void)({ const Value t231119 = self; ({ const Value t231120[] = {x_93721, ox_93723, y_93724, k_93725}; invoke(t231119, NM(999), SITE(146206), t231120, uint32_t(4)); }); });
}
return undefined;
}
// card 140760
Value w16106(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94438 = c[0]; Value key7_94439 = c[1]; Value W8_94440 = c[2]; Value H6_94441 = c[3]; Value m3_94442 = c[4]; Value draw4_94443 = c[5]; Value p_94444 = c[6]; Value lit6_94445 = c[7]; Value over21_94446 = c[8]; 
Value gl_94447 = get(A3_94438, NM(312), SITE(147653)); Value g_94448 = get(gl_94447, NM(236), SITE(147654)); Value o_94449 = ({ const Value t232816 = ({ const Value t232819 = A3_94438; Value t232818 = get(t232819, NM(2576), SITE(147655)); if (!truthy(t232818)) { t232818 = Value(object()); set(t232819, NM(2576), t232818, SITE(147656)); } t232818; }); const Value t232817 = key7_94439; Value t232815 = element(t232816, t232817); if (!truthy(t232815)) { t232815 = made(SHAPE(2221), {({ const Value t232820 = gl_94447; ({ const Value t232821[] = {W8_94440, H6_94441}; invoke(t232820, NM(1321), SITE(147657), t232821, uint32_t(2)); }); }), ({ const Value t232826 = ({ const Value t232822 = global(NM(50), SITE(147658)); ({ const Value t232823[] = {({ const Value t232824 = global(NM(5), SITE(147659)); ({ const Value t232825[] = {TX(18)}; invoke(t232824, NM(39), SITE(147660), t232825, uint32_t(1)); }); }), made(SHAPE(620), {W8_94440, H6_94441})}; invoke(t232822, NM(427), SITE(147661), t232823, uint32_t(2)); }); }); ({ const Value t232827[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t232826, NM(41), SITE(147662), t232827, uint32_t(2)); }); }), Value(0.0)}); put(t232816, t232817, t232815); } t232815; });
if ((Jmod(({ const Value t232828 = o_94449; const double t232830 = num(get(t232828, NM(115), SITE(147663))); const double t232831 = (t232830 + 1.0); set(t232828, NM(115), Value(t232831), SITE(147664)); t232830; }), 2.0) == 0.0)) {
{
(void)({ const Value t232832 = get(o_94449, NM(128), SITE(147665)); ({ const Value t232833[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t232832, NM(1039), SITE(147666), t232833, uint32_t(6)); }); });
(void)({ const Value t232834 = get(o_94449, NM(128), SITE(147667)); ({ const Value t232835[] = {Value(0.0), Value(0.0), W8_94440, H6_94441}; invoke(t232834, NM(1771), SITE(147668), t232835, uint32_t(4)); }); });
(void)({ const Value t232836[] = {get(o_94449, NM(128), SITE(147669))}; call(draw4_94443, undefined, t232836, uint32_t(1)); });
(void)({ const Value t232837 = gl_94447; ({ const Value t232838[] = {get(o_94449, NM(122), SITE(147670)), get(get(o_94449, NM(128), SITE(147671)), NM(1498), SITE(147672))}; invoke(t232837, NM(161), SITE(147673), t232838, uint32_t(2)); }); });
}
}
Value e_94450 = get(A3_94438, NM(805), SITE(147674)); double x_94451 = ({ Value t232839 = element(p_94444, 0.0); (num(t232839) - num(element(e_94450, 0.0))); }); double y_94452 = ({ Value t232840 = element(p_94444, 1.0); (num(t232840) - num(element(e_94450, 1.0))); }); double z_94453 = ({ Value t232841 = element(p_94444, 2.0); (num(t232841) - num(element(e_94450, 2.0))); }); double deep4_94454 = ({ double t232842 = (x_94451 * num(element(get(A3_94438, NM(1670), SITE(147675)), 0.0))); (t232842 + (z_94453 * num(element(get(A3_94438, NM(1670), SITE(147676)), 2.0)))); });
if ((deep4_94454 < 0.3)) {
return undefined;
}
double far7_94455 = Jmax(1.0, (3.6 / Jmax(0.3, deep4_94454))); Value X_94456 = get(A3_94438, NM(1471), SITE(147677)); double w_94457 = ((num(W8_94440) / num(m3_94442)) / 2.0); double h4_94458 = (num(H6_94441) / num(m3_94442)); Value l_94459 = ({ const Value t232844 = self; Value t232843 = get(t232844, NM(3503), SITE(147678)); if (!truthy(t232843)) { t232843 = ({ const Value t232845[] = {Value(30.0)}; construct(global(NM(510), SITE(147680)), t232845, uint32_t(1)); }); set(t232844, NM(3503), t232843, SITE(147679)); } t232843; });
double j_94460 = 0.0;
for (Walk t232846(G.CORN3_4291); t232846.next();) { const Value t232847 = listOf(t232846.now()); Value u_94461 = element(t232847, 0.0); Value v_94462 = element(t232847, 1.0);
{
double s2_94463 = (less(v_94462, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t232850 = ({ const double t232848 = j_94460; j_94460 = (t232848 + 1.0); t232848; }); ({ const double t232849 = ((x_94451 + ((num(element(X_94456, 0.0)) * num(u_94461)) * w_94457)) * far7_94455); put(l_94459, Value(t232850), Value(t232849)); t232849; }); });
(void)({ const double t232852 = ((y_94452 + (s2_94463 * h4_94458)) * far7_94455); put(l_94459, Value(({ const double t232851 = j_94460; j_94460 = (t232851 + 1.0); t232851; })), Value(t232852)); t232852; });
(void)({ double t232855 = ({ const double t232853 = j_94460; j_94460 = (t232853 + 1.0); t232853; }); ({ const double t232854 = ((z_94453 + ((num(element(X_94456, 2.0)) * num(u_94461)) * w_94457)) * far7_94455); put(l_94459, Value(t232855), Value(t232854)); t232854; }); });
(void)({ double t232858 = ({ const double t232856 = j_94460; j_94460 = (t232856 + 1.0); t232856; }); ({ const double t232857 = (0.5 + (num(u_94461) * 0.5)); put(l_94459, Value(t232858), Value(t232857)); t232857; }); });
(void)({ const double t232860 = (1.0 - s2_94463); put(l_94459, Value(({ const double t232859 = j_94460; j_94460 = (t232859 + 1.0); t232859; })), Value(t232860)); t232860; });
}
}
(void)({ const Value t232861 = g_94448; ({ const Value t232862[] = {get(g_94448, NM(1673), SITE(147681))}; invoke(t232861, NM(1674), SITE(147682), t232862, uint32_t(1)); }); });
(void)({ const Value t232863 = g_94448; ({ const Value t232864[] = {Value(false)}; invoke(t232863, NM(1675), SITE(147683), t232864, uint32_t(1)); }); });
if (truthy(over21_94446)) {
(void)({ const Value t232865 = g_94448; ({ const Value t232866[] = {get(g_94448, NM(3223), SITE(147684))}; invoke(t232865, NM(3222), SITE(147685), t232866, uint32_t(1)); }); });
}
(void)({ const Value t232867 = gl_94447; ({ const Value t232868[] = {TX(2420), made(SHAPE(621), {Value(0.0), listed({Value((truthy(lit6_94445) ? 1.0 : 0.0)), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t232869 = lit6_94445; truthy(t232869) ? t232869 : listed({Value(1.0), Value(1.0), Value(1.0)}); })})}; invoke(t232867, NM(599), SITE(147686), t232868, uint32_t(2)); }); });
(void)({ const Value t232870 = g_94448; ({ const Value t232871[] = {element(get(get(get(get(gl_94447, NM(221), SITE(147687)), NM(1729), SITE(147688)), NM(853), SITE(147689)), NM(644), SITE(147690)), 0.0), Value(0.0), Value(0.0)}; invoke(t232870, NM(3504), SITE(147691), t232871, uint32_t(3)); }); });
(void)({ const Value t232872 = g_94448; ({ const Value t232873[] = {element(get(get(get(get(gl_94447, NM(221), SITE(147692)), NM(1729), SITE(147693)), NM(853), SITE(147694)), NM(53), SITE(147695)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t232872, NM(1676), SITE(147696), t232873, uint32_t(4)); }); });
(void)({ const Value t232874 = gl_94447; ({ const Value t232875[] = {get(o_94449, NM(122), SITE(147697))}; invoke(t232874, NM(919), SITE(147698), t232875, uint32_t(1)); }); });
(void)({ const Value t232876 = gl_94447; ({ const Value t232877[] = {TX(2420), l_94459, Value(30.0)}; invoke(t232876, NM(790), SITE(147699), t232877, uint32_t(3)); }); });
(void)({ const Value t232878 = g_94448; ({ const Value t232879[] = {Value(true)}; invoke(t232878, NM(1675), SITE(147700), t232879, uint32_t(1)); }); });
if (truthy(over21_94446)) {
(void)({ const Value t232880 = g_94448; ({ const Value t232881[] = {get(g_94448, NM(3223), SITE(147701))}; invoke(t232880, NM(1674), SITE(147702), t232881, uint32_t(1)); }); });
}
return undefined;
}
// function 140802
Value w16110(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_94476 = c.fn->held_()[0]; const double turn5_94481 = num(c.fn->held_()[1]); const double W8_94478 = num(c.fn->held_()[2]); const double H6_94479 = num(c.fn->held_()[3]); const double m3_94477 = num(c.fn->held_()[4]);  Value c2_94482 = c[0]; 
Value f3_94483 = get(a2_94476, NM(644), SITE(147738)); Value L3_94484 = get(a2_94476, NM(91), SITE(147739)); Value hm_94485 = get(a2_94476, NM(1046), SITE(147740));
(void)({ const Value t232912 = add(f3_94483, Value(turn5_94481)); set(a2_94476, NM(644), t232912, SITE(147741)); t232912; });
(void)({ const Value t232913 = get(a2_94476, NM(88), SITE(147742)); set(a2_94476, NM(91), t232913, SITE(147743)); t232913; });
(void)({ const Value t232914 = G.people7_4267; ({ const Value t232915[] = {c2_94482, Value((W8_94478 / 2.0)), Value((H6_94479 - 10.0)), Value(m3_94477), a2_94476}; invoke(t232914, NM(1486), SITE(147744), t232915, uint32_t(5)); }); });
(void)({ const Value t232916 = f3_94483; set(a2_94476, NM(644), t232916, SITE(147745)); t232916; });
(void)({ const Value t232917 = L3_94484; set(a2_94476, NM(91), t232917, SITE(147746)); t232917; });
(void)({ const Value t232918 = hm_94485; set(a2_94476, NM(1046), t232918, SITE(147747)); t232918; });
return undefined;
}
// function 141104
Value w16144(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94566 = c.fn->held_()[0]; const Value b_94568 = c.fn->held_()[1]; const Value r_94567 = c.fn->held_()[2];  Value v_94570 = c[0]; const Value t233096 = listOf(c[1]); Value x_94571 = element(t233096, 0.0); Value y_94572 = element(t233096, 1.0); Value q2_94573 = element(t233096, 2.0); 
return ((((less(add(y_94572, Value((num(q2_94573) * 0.97))), t_94566, 1) && less(Value((num(y_94572) - num(q2_94573))), b_94568, 0)) && less(add(x_94571, q2_94573), v_94570, 1)) && less(Value((num(x_94571) - num(q2_94573))), r_94567, 0)) ? Value(Jmax(num(v_94570), num(add(add(x_94571, Value(std::sqrt(Jmax(0.0, ({ double t233098 = (num(q2_94573) * num(q2_94573)); (t233098 - Jpow(Jmax(0.0, (num(({ const Value t233097[] = {y_94572, t_94566, b_94568}; call(G.clamp20_4297, undefined, t233097, uint32_t(3)); })) - num(y_94572))), 2.0)); }))))), Value(6.0))))) : v_94570);
}
// draw 141349
Value w16176(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_94701 = c[0]; Value rival_94702 = c[1]; Value dt_94703 = c[2]; 
(void)({ const Value t233535 = get(self, NM(77), SITE(148436)); ({ const Value t233536[] = {Value(!truthy(({ Value t233538; t233538 = ({ const Value t233539 = get(self, NM(1475), SITE(148437)); if (t233539.none()) goto L233537; get(t233539, NM(524), SITE(148438)); }); L233537: t233538; })))}; invoke(t233535, NM(2414), SITE(148439), t233536, uint32_t(1)); }); });
{ Finally fin_233540([&] {
(void)({ const Value t233541 = get(self, NM(77), SITE(148440)); invoke(t233541, NM(75), SITE(148441), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t233542 = self; ({ const Value t233543[] = {t_94701, rival_94702, dt_94703}; invoke(t233542, NM(267), SITE(148442), t233543, uint32_t(3)); }); });
}
}
return undefined;
}
// function 141958
Value w16223(const Call& c) { Globals& G = *now_; (void)c;   const Value id_94941 = c.fn->held_()[0];  Value k_94942 = c[0]; 
return ({ const Value t234444[] = {id_94941, k_94942}; call(G.mine3_4335, undefined, t234444, uint32_t(2)); });
}
// awake 142766
Value w16321(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(get(self, NM(2329), SITE(150118)), Value(0.004), 1) && less(get(self, NM(3578), SITE(150119)), Value(0.004), 1)) && less(lengthOf(get(self, NM(3577), SITE(150120)), SITE(150121)), Value(0.0), 1)));
}
// function 143453
Value w16390(const Call& c) { (void)c;      
return null;
}
// function 143746
Value w16444(const Call& c) { (void)c;     Value e_95525 = c[0]; 
return Value((({ double t236855 = ({ double t236852 = ({ Value t236848 = ({ const Value t236844 = e_95525; ({ const Value t236845[] = {TX(205)}; invoke(t236844, NM(53), SITE(151587), t236845, uint32_t(1)); }); }); (num(t236848) * (truthy(({ const Value t236846 = e_95525; ({ const Value t236847[] = {TX(155)}; invoke(t236846, NM(53), SITE(151588), t236847, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t236852 * num(({ Value t236851 = ({ Value t236850 = ({ Value t236849 = get(e_95525, NM(3664), SITE(151589)); add(t236849, get(e_95525, NM(3663), SITE(151590))); }); add(t236850, Value((0.3 * num(get(e_95525, NM(326), SITE(151591)))))); }); add(t236851, Value((0.12 * num(get(e_95525, NM(263), SITE(151592)))))); }))); }); (t236855 * num(({ const Value t236853 = e_95525; ({ const Value t236854[] = {Value(135.0), Value(205.0)}; invoke(t236853, NM(395), SITE(151593), t236854, uint32_t(2)); }); }))); }) * 0.7));
}
// function 144479
Value w16832(const Call& c) { (void)c;   const Value r_95997 = c.fn->held_()[0];  Value q2_96022 = c[0]; 
return Value(({ Value t239783 = get(q2_96022, NM(167), SITE(153339)); equal(t239783, get(r_95997, NM(167), SITE(153340))); }));
}
// warm 144883
Value w16879(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value L3_96216 = c[0]; 
return ({ const Value t240412 = self; ({ const Value t240413[] = {L3_96216}; invoke(t240412, NM(508), SITE(153947), t240413, uint32_t(1)); }); });
}
// options 146195
Value w17013(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_96786 = c[0]; 
const Value t242384 = get(self, NM(179), SITE(155825)); needObject(t242384); Value who4_96787 = get(t242384, NM(909), SITE(155826)); Value wild3_96788 = get(t242384, NM(1041), SITE(155827));
(void)({ const Value t242385 = global(NM(50), SITE(155828)); ({ const Value t242386[] = {get(self, NM(179), SITE(155829)), o_96786}; invoke(t242385, NM(427), SITE(155830), t242386, uint32_t(2)); }); });
(void)({ Value t242388 = get(self, NM(179), SITE(155833)); ({ const double t242387 = (equal(get(get(self, NM(179), SITE(155831)), NM(909), SITE(155832)), Value(1.0)) ? 1.0 : 0.0); set(t242388, NM(909), Value(t242387), SITE(155834)); t242387; }); });
(void)({ const Value t242389 = self; invoke(t242389, NM(92), SITE(155835), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(179), SITE(155836)), NM(2286), SITE(155837)))) {
(void)({ const Value t242390 = self; invoke(t242390, NM(2377), SITE(155838), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t242391 = get(self, NM(2337), SITE(155839)); !truthy(t242391) ? t242391 : Value((!equal(who4_96787, get(get(self, NM(179), SITE(155840)), NM(909), SITE(155841))) || !equal(wild3_96788, get(get(self, NM(179), SITE(155842)), NM(1041), SITE(155843))))); }))) {
(void)({ const Value t242392 = self; invoke(t242392, NM(570), SITE(155844), nullptr, uint32_t(0)); });
}
return undefined;
}
// names 146210
Value w17018(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((equal(get(get(self, NM(179), SITE(155857)), NM(909), SITE(155858)), Value(1.0)) || !truthy(lengthOf(get(self, NM(979), SITE(155859)), SITE(155860))))) {
return listed({TX(1766)});
}
if (!truthy(get(self, NM(3759), SITE(155861)))) {
{
double n3_96791 = ({ Value t242410 = ({ const Value t242407 = self; invoke(t242407, NM(1269), SITE(155862), nullptr, uint32_t(0)); }); (num(t242410) * num(({ const Value t242408 = get(self, NM(979), SITE(155863)); ({ const Value t242409[] = {Value(function(w17019, "", 2, {}, 2)), Value(0.0)}; invoke(t242408, NM(498), SITE(155864), t242409, uint32_t(2)); }); }))); }); double k_96792 = 0.0;
while ((({ double t242411 = k_96792; (t242411 < (num(lengthOf(get(self, NM(979), SITE(155865)), SITE(155866))) - 1.0)); }) && ((n3_96791 = ({ double t242413 = n3_96791; (t242413 - num(element(({ Value t242412 = get(self, NM(979), SITE(155867)); element(t242412, k_96792); }), 1.0))); })) > 0.0))) {
(k_96792 = (k_96792 + 1.0));
}
(void)({ const Value t242415 = element(({ Value t242414 = get(self, NM(979), SITE(155868)); element(t242414, k_96792); }), 0.0); set(self, NM(3759), t242415, SITE(155869)); t242415; });
}
}
return listed({TX(1766), get(self, NM(3759), SITE(155870))});
}
// way 146555
Value w17118(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_97059 = c[0]; Value f3_97060 = c[1]; 
if (truthy(({ const Value t243167 = get(f3_97060, NM(760), SITE(156412)); !truthy(t243167) ? t243167 : Value(!equal(who4_97059, TX(1766))); }))) {
return Value(array());
}
for (Walk t243168(get(f3_97060, NM(2687), SITE(156413))); t243168.next();) { Value l_97061 = t243168.now();
{
Value c2_97062 = ({ const Value t243169 = l_97061; ({ const Value t243170[] = {Value(function(w17119, "", 1, {who4_97059, self}, 2))}; invoke(t243169, NM(16), SITE(156414), t243170, uint32_t(1)); }); });
if (truthy(({ const Value t243171 = c2_97062; ({ const Value t243172[] = {Value(function(w17120, "", 1, {}, 2))}; invoke(t243171, NM(304), SITE(156415), t243172, uint32_t(1)); }); }))) {
return (truthy(get(f3_97060, NM(760), SITE(156417))) ? ({ const Value t243173 = c2_97062; ({ const Value t243174[] = {Value(function(w17121, "", 1, {}, 2))}; invoke(t243173, NM(16), SITE(156416), t243174, uint32_t(1)); }); }) : c2_97062);
}
}
}
return Value(array());
}
// say5 146752
Value f17134(Value s3_97116) { 
return made(SHAPE(2373), {s3_97116});
}
// sweeps 146863
Value w17141(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_97149 = c[0]; 
Value B12_97150 = get(get(self, NM(1989), SITE(156798)), NM(799), SITE(156799));
{ double i_97151 = 0.0;
for (; ({ double t243488 = i_97151; less(Value(t243488), lengthOf(B12_97150, SITE(156800)), 0); }); (void)(i_97151 = (i_97151 + 11.0))) {
if (((less(element(B12_97150, (i_97151 + 9.0)), Value(0.0), 1) && less(element(B12_97150, (i_97151 + 1.0)), Value(0.2), 0)) && (std::fabs((({ Value t243489 = element(B12_97150, i_97151); (num(t243489) - num(get(m3_97149, NM(7), SITE(156801)))); }) + 0.35)) < 0.22))) {
{
(void)({ double t243492 = i_97151; ({ const double t243491 = ({ double t243490 = (num(get(m3_97149, NM(7), SITE(156802))) - 0.5); (t243490 - (chance() * 0.16)); }); put(B12_97150, Value(t243492), Value(t243491)); t243491; }); });
(void)({ double t243494 = (i_97151 + 1.0); ({ const double t243493 = (0.02 + (chance() * 0.1)); put(B12_97150, Value(t243494), Value(t243493)); t243493; }); });
(void)({ const double t243495 = 3.0; put(B12_97150, Value((i_97151 + 9.0)), Value(t243495)); t243495; });
}
}
} }
return undefined;
}
// function 146891
Value w17150(const Call& c) { (void)c;   const Value own8_97167 = c.fn->held_()[0];  Value b_97176 = c[0]; Value n3_97177 = c[1]; 
return Value((std::fabs((({ Value t243527 = element(b_97176, 1.0); (num(t243527) / num(element(element(own8_97167, n3_97177), 1.0))); }) - 1.0)) < 0.03));
}
// list 147942
Value w17222(const Call& c) { (void)c;   const Value w_97599 = c.fn->held_()[0];  Value p_97606 = c[0]; Value q2_97607 = c[1]; Value kind3_97608 = c[2]; 
return (truthy(({ const Value t244993 = kind3_97608; !truthy(t244993) ? t244993 : Value(!equal(kind3_97608, TX(172))); })) ? Value(array()) : ({ const Value t244991 = w_97599; ({ const Value t244992[] = {p_97606, q2_97607, TX(172)}; invoke(t244991, NM(74), SITE(157965), t244992, uint32_t(3)); }); }));
}
// lane3 148279
double f17269(Value d_97920) { 
return (less(d_97920, Value(2.0), 0) ? 0.0 : (less(d_97920, Value(5.0), 0) ? 1.0 : (less(d_97920, Value(10.0), 0) ? 2.0 : (less(d_97920, Value(17.0), 0) ? 3.0 : (less(d_97920, Value(30.0), 0) ? 4.0 : (less(d_97920, Value(50.0), 0) ? 5.0 : 6.0))))));
}
// roam 148415
Value w17284(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_98030 = c[0]; Value far7_98031 = c[1]; Value t245856 = c[2]; if (t245856.undef()) t245856 = Value(1.0); Value k_98032 = t245856; Value t245857 = c[3]; if (t245857.undef()) t245857 = Value(0.0); Value y02_98033 = t245857; 
Value K_98034 = get(self, NM(988), SITE(158688)); Value P14_98035 = get(self, NM(633), SITE(158689)); Value L3_98036 = get(K_98034, NM(171), SITE(158690)); Value line8_98037 = ({ const Value t245858[] = {get(K_98034, NM(48), SITE(158691)), Value(0.7)}; call(G.css2_1628, undefined, t245858, uint32_t(2)); }); Value lk_98038 = ({ Value t245859 = add(get(self, NM(3780), SITE(158692)), TX(488)); add(t245859, Value(Jround((num(get(L3_98036, NM(203), SITE(158693))) * 40.0)))); }); Value I2_98039 = (equal(({ Value t245864; t245864 = ({ const Value t245865 = get(self, NM(1445), SITE(158699)); if (t245865.none()) goto L245863; get(t245865, NM(135), SITE(158700)); }); L245863: t245864; }), lk_98038) ? get(self, NM(1445), SITE(158694)) : ({ const Value t245862 = ({ const Value t245860 = global(NM(50), SITE(158695)); ({ const Value t245861[] = {construct(global(NM(396), SITE(158696)), nullptr, uint32_t(0)), made(SHAPE(149), {lk_98038})}; invoke(t245860, NM(427), SITE(158697), t245861, uint32_t(2)); }); }); set(self, NM(1445), t245862, SITE(158698)); t245862; })); Value tone3_98040 = Value(function(w17285, "tone3", 1, {I2_98039, L3_98036}, 2));
if ((!truthy(get(self, NM(1035), SITE(158701))) || !truthy(P14_98035))) {
return undefined;
}
Value l_98041 = ({ const Value t245869 = ({ const Value t245867 = ({ const Value t245866 = get(self, NM(1035), SITE(158702)); invoke(t245866, NM(74), SITE(158703), nullptr, uint32_t(0)); }); ({ const Value t245868[] = {Value(function(w17286, "", 1, {far7_98031}, 2))}; invoke(t245867, NM(52), SITE(158704), t245868, uint32_t(1)); }); }); ({ const Value t245870[] = {Value(function(w17287, "", 2, {}, 2))}; invoke(t245869, NM(67), SITE(158705), t245870, uint32_t(1)); }); });
for (Walk t245871(l_98041); t245871.next();) { Value q2_98047 = t245871.now();
{
Value x_98048 = undefined; Value y_98049 = undefined; Value m3_98050 = undefined;
if (less(get(q2_98047, NM(112), SITE(158706)), Value((-7.15)), 0)) {
{
double d_98051 = ((-7.15) - num(get(q2_98047, NM(112), SITE(158707))));
(void)(m3_98050 = Value(({ double t245873 = ({ Value t245872 = get(P14_98035, NM(235), SITE(158708)); (num(t245872) * G.Z02_4488); }); (t245873 / (G.Z02_4488 + d_98051)); })));
(void)(x_98048 = ({ const Value t245874 = P14_98035; ({ const Value t245875[] = {get(q2_98047, NM(83), SITE(158709)), Value(d_98051)}; invoke(t245874, NM(296), SITE(158710), t245875, uint32_t(2)); }); }));
(void)(y_98049 = ({ const Value t245876 = P14_98035; ({ const Value t245877[] = {({ const Value t245878 = get(q2_98047, NM(8), SITE(158711)); truthy(t245878) ? t245878 : Value(0.0); }), Value(d_98051)}; invoke(t245876, NM(297), SITE(158712), t245877, uint32_t(2)); }); }));
}
} else {
{
Value u_98052 = ({ const Value t245879[] = {Value((num(add(get(q2_98047, NM(112), SITE(158713)), Value(7.15))) / 3.45))}; call(G.clamp4_222, undefined, t245879, uint32_t(1)); }); Value at14_98053 = listed({get(self, NM(337), SITE(158714)), get(self, NM(197), SITE(158715))});
(void)(m3_98050 = ({ const Value t245880[] = {get(P14_98035, NM(235), SITE(158716)), k_98032, u_98052}; call(G.mix3_223, undefined, t245880, uint32_t(3)); }));
(void)(x_98048 = ({ Value t245886 = ({ Value t245882 = get(get(K_98034, NM(82), SITE(158717)), NM(7), SITE(158718)); add(t245882, Value(({ Value t245881 = get(get(K_98034, NM(82), SITE(158719)), NM(4), SITE(158720)); (num(t245881) * num(get(K_98034, NM(53), SITE(158721)))); }))); }); add(t245886, Value(({ double t245885 = ({ Value t245883 = get(q2_98047, NM(83), SITE(158722)); (num(t245883) - num(get(K_98034, NM(77), SITE(158723)))); }); (t245885 * num(({ const Value t245884[] = {get(P14_98035, NM(235), SITE(158724)), k_98032, u_98052}; call(G.mix3_223, undefined, t245884, uint32_t(3)); }))); }))); }));
(void)(y_98049 = Value(({ Value t245893 = (less(get(q2_98047, NM(112), SITE(158726)), Value((-3.7)), 0) ? ({ const Value t245887[] = {y02_98033, element(at14_98053, 0.0), u_98052}; call(G.mix3_223, undefined, t245887, uint32_t(3)); }) : ({ Value t245890 = element(at14_98053, 1.0); add(t245890, Value((({ Value t245889 = get(q2_98047, NM(112), SITE(158725)); (num(t245889) * ({ Value t245888 = element(at14_98053, 1.0); (num(t245888) - num(element(at14_98053, 0.0))); })); }) / 3.7))); })); (num(t245893) - ({ Value t245892 = ({ const Value t245891 = get(q2_98047, NM(8), SITE(158727)); truthy(t245891) ? t245891 : Value(0.0); }); (num(t245892) * num(m3_98050)); })); })));
}
}
if ((({ Value t245895 = x_98048; less(t245895, Value(({ Value t245894 = get(get(K_98034, NM(82), SITE(158728)), NM(7), SITE(158729)); (num(t245894) - (3.0 * num(m3_98050))); })), 0); }) || ({ Value t245897 = x_98048; less(t245897, ({ Value t245896 = get(K_98034, NM(300), SITE(158730)); add(t245896, Value((3.0 * num(m3_98050)))); }), 1); }))) {
continue;
}
if (truthy(({ const bool t245898 = less(get(L3_98036, NM(262), SITE(158731)), Value(0.05), 1); t245898 ? Value(t245898) : get(get(K_98034, NM(1746), SITE(158732)), NM(249), SITE(158733)); }))) {
{
(void)({ const Value t245899 = glue({TX(14209), Value((truthy(get(get(K_98034, NM(1746), SITE(158735)), NM(249), SITE(158736))) ? 0.3 : (0.28 * num(get(L3_98036, NM(262), SITE(158734)))))), TX(21)}); set(c2_98030, NM(25), t245899, SITE(158737)); t245899; });
(void)({ const Value t245900 = c2_98030; invoke(t245900, NM(159), SITE(158738), nullptr, uint32_t(0)); });
(void)({ const Value t245901 = c2_98030; ({ const Value t245902[] = {x_98048, y_98049, Value(({ double t245908 = (0.4 * num(({ const Value t245907 = ({ Value t245904; t245904 = ({ const Value t245906 = ({ Value t245905 = G.SIZES_3501; element(t245905, get(q2_98047, NM(135), SITE(158739))); }); if (t245906.none()) goto L245903; element(t245906, 0.0); }); L245903: t245904; }); truthy(t245907) ? t245907 : Value(1.0); }))); (t245908 * num(m3_98050)); })), Value((0.09 * num(m3_98050))), Value(0.0), Value(0.0), Value(G.TAU66_4480)}; invoke(t245901, NM(160), SITE(158740), t245902, uint32_t(7)); }); });
(void)({ const Value t245909 = c2_98030; invoke(t245909, NM(161), SITE(158741), nullptr, uint32_t(0)); });
}
}
(void)({ Value t245910 = x_98048; Value t245911 = y_98049; Value t245912 = m3_98050; f4149(c2_98030, t245910, t245911, t245912, q2_98047, tone3_98040, line8_98037, get(self, NM(123), SITE(158742))); });
}
}
return undefined;
}
// function 149273
Value w17360(const Call& c) { (void)c;     Value l_98457 = c[0]; 
return get(l_98457, NM(48), SITE(159798));
}
// d 149878
Value f17424(Value m4_98654) { Globals& G = *now_; 
return (less(get(G.U_21, NM(135), SITE(161030)), Value(1.0), 0) ? (less(m4_98654, Value(800.0), 1) ? add(({ const Value t247951 = Value((num(m4_98654) / 1609.34)); ({ const Value t247952[] = {Value(1.0)}; invoke(t247951, NM(174), SITE(161028), t247952, uint32_t(1)); }); }), TX(1833)) : add(Value((Jround(((num(m4_98654) * 1.0936) / 10.0)) * 10.0)), TX(14256))) : (less(m4_98654, Value(1000.0), 3) ? add(({ const Value t247953 = Value((num(m4_98654) / 1000.0)); ({ const Value t247954[] = {Value(1.0)}; invoke(t247953, NM(174), SITE(161029), t247954, uint32_t(1)); }); }), TX(1834)) : add(Value((Jround((num(m4_98654) / 10.0)) * 10.0)), TX(1759))));
}
Value w17424(const Call& c) { (void)c;  return Value(f17424(c[0])); }
// function 150099
Value w17451(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[13];  Box* wedge2_98736 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value inside12_98730 = c.fn->held_()[1]; Box* X_98815 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value y2_98808 = c.fn->held_()[3]; const Value W8_98812 = c.fn->held_()[4]; const Value soft9_98726 = c.fn->held_()[5]; const Value x_98703 = c.fn->held_()[6]; const double n3_98814 = num(c.fn->held_()[7]); const double e_98728 = num(c.fn->held_()[8]); Box* pour_98742 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* fuel2_98743 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* level2_98745 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const double free4_98813 = num(c.fn->held_()[12]);  const Value t248488 = listOf(c[0]); Value s2_98822 = element(t248488, 0.0); Value bright3_98823 = element(t248488, 2.0); Value sign4_98824 = element(t248488, 3.0); Value k_98825 = c[1]; 
if (truthy(({ const Value t248493 = ({ const bool t248489 = equal(sign4_98824, wedge2_98736->v); !t248489 ? Value(t248489) : inside12_98730; }); !truthy(t248493) ? t248493 : ({ const Value t248490 = get(self, NM(1475), SITE(161727)); ({ const Value t248491[] = {X_98815->v, Value((num(y2_98808) - 10.0)), ({ Value t248492 = X_98815->v; add(t248492, element(W8_98812, k_98825)); }), add(y2_98808, Value(1.0))}; invoke(t248490, NM(1290), SITE(161728), t248491, uint32_t(4)); }); }); }))) {
(void)(s2_98822 = TX(2));
}
(void)({ const Value t248494 = (equal(Value(kindOf(bright3_98823)), TX(100)) ? bright3_98823 : (truthy(bright3_98823) ? get(G.C_30, NM(37), SITE(161729)) : soft9_98726)); set(x_98703, NM(25), t248494, SITE(161730)); t248494; });
if (equal(k_98825, Value(n3_98814))) {
{
(void)({ const Value t248495 = TX(9); set(x_98703, NM(28), t248495, SITE(161731)); t248495; });
(void)({ const Value t248496 = x_98703; ({ const Value t248497[] = {s2_98822, Value(e_98728), y2_98808}; invoke(t248496, NM(29), SITE(161732), t248497, uint32_t(3)); }); });
(void)({ const Value t248498 = TX(12); set(x_98703, NM(28), t248498, SITE(161733)); t248498; });
}
} else {
{
if (truthy(({ const Value t248499 = sign4_98824; !truthy(t248499) ? t248499 : s2_98822; }))) {
(void)({ const Value t248500[] = {X_98815->v, y2_98808}; call(sign4_98824, undefined, t248500, uint32_t(2)); });
}
if (truthy(({ const Value t248501 = pour_98742->v; !truthy(t248501) ? t248501 : Value(equal(s2_98822, fuel2_98743->v)); }))) {
{
(void)({ const Value t248502[] = {X_98815->v, y2_98808}; call(level2_98745->v, undefined, t248502, uint32_t(2)); });
(void)({ const Value t248503 = TX(14305); set(x_98703, NM(25), t248503, SITE(161734)); t248503; });
}
}
(void)({ const Value t248504 = x_98703; ({ const Value t248505[] = {s2_98822, ({ Value t248506 = X_98815->v; add(t248506, Value((truthy(sign4_98824) ? 16.0 : 0.0))); }), y2_98808}; invoke(t248504, NM(29), SITE(161735), t248505, uint32_t(3)); }); });
}
}
(void)(X_98815->v = ({ Value t248507 = X_98815->v; add(t248507, add(element(W8_98812, k_98825), Value((free4_98813 / n3_98814)))); }));
return undefined;
}
// need3 150227
Value f17470(Value L3_98880, double air_98884, Value x_98703) { 
return ({ const Value t248622 = L3_98880; ({ const Value t248623[] = {Value(function(w17471, "", 2, {Value(air_98884), x_98703}, 2)), Value((-air_98884))}; invoke(t248622, NM(498), SITE(161816), t248623, uint32_t(2)); }); });
}
// can 150811
Value w17533(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3526), SITE(162298)))) {
return ({ const Value t249212 = ({ Value t249210; t249210 = ({ const Value t249211 = get(global(NM(1111), SITE(162299)), NM(3861), SITE(162300)); if (t249211.none()) goto L249209; get(t249211, NM(3860), SITE(162301)); }); L249209: t249210; }); !t249212.none() ? t249212 : null; });
}
Value p_99061 = ({ const Value t249213 = get(self, NM(739), SITE(162302)); invoke(t249213, NM(355), SITE(162303), nullptr, uint32_t(0)); });
return (truthy(p_99061) ? Value(!!truthy(({ Value t249215; t249215 = ({ const Value t249216 = get(p_99061, NM(3856), SITE(162304)); if (t249216.none()) goto L249214; get(t249216, NM(3857), SITE(162305)); }); L249214: t249215; }))) : null);
}
// eveningsOf 151051
Value w17550(const Call& c) { Globals& G = *now_; (void)c;     Value k_99115 = c[0]; 
return ({ const Value t249362 = get(element(G.KITS_92, k_99115), NM(626), SITE(162422)); ({ const Value t249363[] = {Value(function(w17551, "", 2, {}, 2)), Value(0.0)}; invoke(t249362, NM(498), SITE(162423), t249363, uint32_t(2)); }); });
}
// ask 151614
Value w17575(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(8782), TX(14426), TX(14427)}), listed({TX(14428), TX(14429), TX(14430)})})});
}
// then 152093
Value w17726(const Call& c) { (void)c;     Value x_99274 = c[0]; Value k_99275 = c[1]; 
return (equal(k_99275, TX(205)) ? listed({listed({TX(1392), TX(15025)}), listed({TX(2), TX(15026)}), listed({TX(2451), TX(15027), TX(15028)})}) : (equal(k_99275, TX(2868)) ? listed({listed({TX(2), TX(15029)})}) : listed({listed({TX(2), TX(15030)})})));
}
// set 152302
Value w17775(const Call& c) { (void)c;     Value x_99334 = c[0]; 
return (truthy(({ const Value t249518 = listed({TX(2963), TX(2397)}); ({ const Value t249519[] = {get(get(get(x_99334, NM(77), SITE(162696)), NM(1984), SITE(162697)), NM(75), SITE(162698))}; invoke(t249518, NM(277), SITE(162699), t249519, uint32_t(1)); }); })) ? TX(15241) : TX(13722));
}
// night9 152426
Value w17821(const Call& c) { (void)c;     Value x_99372 = c[0]; 
return Value(equal(({ Value t249544; t249544 = ({ const Value t249545 = get(get(x_99372, NM(77), SITE(162788)), NM(1984), SITE(162789)); if (t249545.none()) goto L249543; get(t249545, NM(75), SITE(162790)); }); L249543: t249544; }), TX(2964)));
}
// function 152433
Value w17830(const Call& c) { (void)c;     Value x_99381 = c[0]; 
return Value((less(get(x_99381, NM(115), SITE(162798)), Value(2.0), 1) && less(get(x_99381, NM(115), SITE(162799)), Value(19.0), 0)));
}
// jobOf 152829
Value w17876(const Call& c) { Globals& G = *now_; (void)c;     Value j_99469 = c[0]; Value i_99470 = c[1]; 
return ({ const Value t249679 = ({ const Value t249677[] = {element(G.JOBS_4785, j_99469), i_99470}; call(G.worded_4646, undefined, t249677, uint32_t(2)); }); truthy(t249679) ? t249679 : ({ const Value t249678[] = {j_99469, i_99470}; call(G.faultOf_4647, undefined, t249678, uint32_t(2)); }); });
}
// cap3 152888
Value w17883(const Call& c) { (void)c;     Value t_99480 = c[0]; 
return (truthy(t_99480) ? ({ Value t249688 = ({ const Value t249685 = element(t_99480, 0.0); invoke(t249685, NM(1564), SITE(162862), nullptr, uint32_t(0)); }); add(t249688, ({ const Value t249686 = t_99480; ({ const Value t249687[] = {Value(1.0)}; invoke(t249686, NM(211), SITE(162863), t249687, uint32_t(1)); }); })); }) : t_99480);
}
// odoCurve 152971
Value w17898(const Call& c) { Globals& G = *now_; (void)c;     Value i_99505 = c[0]; Value km_99506 = c[1]; 
Value c2_99507 = element(G.CARS4_4615, i_99505); double f3_99508 = (less(get(c2_99507, NM(395), SITE(162897)), Value(1981.0), 0) ? 0.75 : 0.3);
return Value((f3_99508 + ((1.0 - f3_99508) * std::exp(({ double t249729 = (-num(km_99506)); (t249729 / num(({ const Value t249728 = ({ Value t249727 = made(SHAPE(2460), {Value(900000.0), Value(40000.0)}); element(t249727, get(c2_99507, NM(56), SITE(162898))); }); truthy(t249728) ? t249728 : Value(100000.0); }))); })))));
}
// sellerOf 153430
Value w17997(const Call& c) { Globals& G = *now_; (void)c;     Value line8_99684 = c[0]; 
return ({ const Value t250083 = ({ Value t250076; t250076 = ({ const Value t250082 = ({ const Value t250080 = ({ const Value t250079 = ({ const Value t250077 = global(NM(50), SITE(163139)); ({ const Value t250078[] = {G.SELLER_4771}; invoke(t250077, NM(1296), SITE(163140), t250078, uint32_t(1)); }); }); invoke(t250079, NM(637), SITE(163141), nullptr, uint32_t(0)); }); ({ const Value t250081[] = {Value(function(w17998, "", 1, {line8_99684}, 2))}; invoke(t250080, NM(355), SITE(163142), t250081, uint32_t(1)); }); }); if (t250082.none()) goto L250075; element(t250082, 1.0); }); L250075: t250076; }); !t250083.none() ? t250083 : Value(2.0); });
}
// show3 153661
Value w18096(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99770 = c[0]; Value place9_99771 = c[1]; Value i_99772 = c[2]; Value what_99773 = c[3]; Value parts4_99774 = c[4]; Value hours2_99775 = c[5]; Value t250233 = c[6]; if (t250233.undef()) t250233 = null; Value botched_99776 = t250233; 
(void)({ const Value t250235 = made(SHAPE(2472), {place9_99771, i_99772, what_99773, parts4_99774, Value(Jround(num(({ const Value t250234[] = {Value((3.0 + (num(hours2_99775) * 0.55))), Value(4.0), Value(12.0)}; call(G.clamp29_4600, undefined, t250234, uint32_t(3)); })))), botched_99776}); set(s2_99770, NM(1034), t250235, SITE(163280)); t250235; });
return undefined;
}
// swap 154028
Value w18144(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99912 = c[0]; Value id_99913 = c[1]; Value k_99914 = c[2]; 
(void)({ const Value t250753[] = {s2_99912}; call(G.free2_4792, undefined, t250753, uint32_t(1)); });
Value c2_99915 = ({ const Value t250754[] = {s2_99912, id_99913}; call(G.own7_4719, undefined, t250754, uint32_t(2)); }); Value n3_99916 = ({ Value t250756; t250756 = ({ Value t250758 = ({ const Value t250757 = c2_99915; if (t250757.none()) goto L250755; get(t250757, NM(870), SITE(163665)); }); element(t250758, num(k_99914)); }); L250755: t250756; });
(void)({ const Value t250759[] = {n3_99916, TX(2924)}; call(G.need2_4791, undefined, t250759, uint32_t(2)); });
(void)({ Value t250761 = get(c2_99915, NM(870), SITE(163667)); double t250762 = num(k_99914); ({ const Value t250760 = get(c2_99915, NM(1696), SITE(163666)); put(t250761, Value(t250762), t250760); t250760; }); });
(void)({ const Value t250763 = n3_99916; set(c2_99915, NM(1696), t250763, SITE(163668)); t250763; });
return undefined;
}
// skyAt 154582
Value w18215(const Call& c) { Globals& G = *now_; (void)c;     Value e_100094 = c[0]; 
Value k_100095 = get(e_100094, NM(321), SITE(164223));
return ({ const Value t251484 = k_100095; !truthy(t251484) ? t251484 : made(SHAPE(534), {(truthy(get(e_100094, NM(488), SITE(164225))) ? TX(6942) : get(k_100095, NM(4), SITE(164224))), ({ const Value t251480[] = {Value(Jmod(num(({ Value t251483 = get(k_100095, NM(182), SITE(164226)); add(t251483, Value(({ Value t251482 = get(k_100095, NM(397), SITE(164227)); (num(t251482) * num((truthy(get(e_100094, NM(962), SITE(164234))) ? Value(({ double t251481 = Jmax(0.0, (num(get(e_100094, NM(15), SITE(164228))) - 1.0)); (t251481 + (((equal(get(e_100094, NM(1019), SITE(164229)), TX(3025)) && less(get(e_100094, NM(2091), SITE(164230)), Value(1.0), 0)) && !truthy(get(e_100094, NM(1324), SITE(164231)))) ? 0.4 : 0.0)); })) : lengthOf(get(e_100094, NM(1913), SITE(164232)), SITE(164233))))); }))); })), 24.0))}; call(G.r2_4601, undefined, t251480, uint32_t(1)); })}); });
}
// function 155920
Value w18435(const Call& c) { (void)c;     Value c2_100524 = c[0]; 
return glue({TX(13831), ({ const Value t253130 = c2_100524; ({ const Value t253131[] = {Value(0.0)}; invoke(t253130, NM(150), SITE(165900), t253131, uint32_t(1)); }); }), TX(1387)});
}
// word 156204
Value w18478(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_100659 = c[0]; 
Value run9_100660 = get(self, NM(336), SITE(166466));
if ((!truthy(run9_100660) || !equal(get(t_100659, NM(1756), SITE(166467)), Value(1.0)))) {
return null;
}
Value d_100661 = (truthy(get(run9_100660, NM(1983), SITE(166469))) ? ({ const Value t253558 = self; ({ const Value t253559[] = {run9_100660}; invoke(t253558, NM(856), SITE(166468), t253559, uint32_t(1)); }); }) : Value(0.0)); bool on13_100662 = ({ Value t253560 = get(t_100659, NM(71), SITE(166470)); less(t253560, Value((-(equal(get(run9_100660, NM(261), SITE(166471)), TX(3336)) ? 0.4 : 0.5))), 3); });
return (on13_100662 ? TX(2818) : (((less(d_100661, Value((-0.6)), 0) && less(get(t_100659, NM(71), SITE(166475)), Value(0.0), 0)) && less(get(t_100659, NM(71), SITE(166476)), d_100661, 3)) ? glue({get(get(run9_100660, NM(1983), SITE(166472)), NM(64), SITE(166473)), TX(16181)}) : (equal(get(run9_100660, NM(261), SITE(166474)), TX(3336)) ? TX(4974) : TX(4975))));
}
// function 156857
Value w18530(const Call& c) { (void)c;   const Value c2_100749 = c.fn->held_()[0];  Value p_100750 = c[0]; 
double u_100751 = (0.5 + (0.5 * std::sin((std::floor((num(get(c2_100749, NM(122), SITE(166745))) / 17.0)) * 1.9))));
(void)({ const Value t253798 = p_100750; ({ const Value t253799[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(get(c2_100749, NM(77), SITE(166746)), NM(2332), SITE(166747)), Value(false)) ? TX(16207) : TX(7061)), Value(0.0)}; invoke(t253798, NM(126), SITE(166748), t253799, uint32_t(6)); }); });
(void)({ const Value t253800 = p_100750; ({ const Value t253801[] = {listed({listed({Value((0.18 + (0.06 * u_100751))), Value(0.112)}), listed({Value((0.18 + (0.06 * u_100751))), Value(0.143)})}), TX(1628), Value(0.006)}; invoke(t253800, NM(183), SITE(166749), t253801, uint32_t(3)); }); });
if (!equal(get(get(c2_100749, NM(77), SITE(166750)), NM(2332), SITE(166751)), Value(false))) {
{
double f3_100752 = Jmod((num(get(c2_100749, NM(122), SITE(166752))) * 0.8), 1.0);
(void)({ const Value t253802 = p_100750; ({ const Value t253803[] = {Value(0.085), Value(0.085), Value((0.09 + (f3_100752 * 0.1))), Value(1.9), Value(2.7), glue({TX(16208), Value((0.5 * (1.0 - f3_100752))), TX(21)}), Value(0.008)}; invoke(t253802, NM(175), SITE(166753), t253803, uint32_t(7)); }); });
}
}
return undefined;
}
// function 157392
Value w18603(const Call& c) { (void)c;     Value p2_100972 = c[0]; 
return ({ const Value t254377 = p2_100972; ({ const Value t254378[] = {Value((-0.21)), Value((-0.3)), Value(function(w18604, "", 1, {}, 2))}; invoke(t254377, NM(431), SITE(167347), t254378, uint32_t(3)); }); });
}
// blow2 157444
Value w18610(const Call& c) { (void)c;     Value t_100991 = c[0]; Value hits2_100992 = c[1]; Value a2_100993 = c[2]; 
return Value((num(a2_100993) * num(({ const Value t254407 = global(NM(14), SITE(167357)); ({ Arr* t254408 = array(2); t254408->push(Value(1.0)); spread(t254408, ({ const Value t254409 = hits2_100992; ({ const Value t254410[] = {Value(function(w18611, "", 1, {t_100991}, 2))}; invoke(t254409, NM(16), SITE(167358), t254410, uint32_t(1)); }); })); const Value t254408r = invoke(t254407, NM(287), SITE(167359), t254408->a, uint32_t(t254408->n)); keep(t254408); t254408r; }); }))));
}
// function 157576
Value w18667(const Call& c) { (void)c;     Value p2_101048 = c[0]; 
(void)({ const Value t254483 = p2_101048; ({ const Value t254484[] = {TX(16248), TX(16249)}; invoke(t254483, NM(217), SITE(167426), t254484, uint32_t(2)); }); });
{ double n3_101049 = 0.0;
for (; (n3_101049 < 7.0); (n3_101049 = (n3_101049 + 1.0))) {
(void)({ const Value t254486 = p2_101048; ({ const Value t254487[] = {listed({listed({Value((-0.04)), Value((0.03 + (n3_101049 * 0.034)))}), listed({Value(0.04), Value((0.03 + (n3_101049 * 0.034)))})}), TX(16250), Value(0.008)}; invoke(t254486, NM(183), SITE(167427), t254487, uint32_t(3)); }); });
} }
return undefined;
}
// face3 157861
Value w18691(const Call& c) { Globals& G = *now_; (void)c;     Value p_101120 = c[0]; Value t_101121 = c[1]; Value f3_101122 = c[2]; Value d_101123 = c[3]; Value up6_101124 = c[4]; Value ear_101125 = c[5]; 
(void)({ const Value t254743 = p_101120; ({ const Value t254744[] = {listed({listed({Value((-0.06)), Value(0.03)}), listed({Value((-0.055)), add(Value(0.09), ear_101125)}), listed({Value((-0.015)), Value(0.06)})}), f3_101122}; invoke(t254743, NM(221), SITE(167559), t254744, uint32_t(2)); }); });
(void)({ const Value t254745 = p_101120; ({ const Value t254746[] = {listed({listed({Value(0.06), Value(0.03)}), listed({Value(0.055), Value(0.09)}), listed({Value(0.015), Value(0.06)})}), f3_101122}; invoke(t254745, NM(221), SITE(167560), t254746, uint32_t(2)); }); });
(void)({ const Value t254747 = p_101120; ({ const Value t254748[] = {Value(0.0), Value(0.01), Value(0.072), Value(0.058), f3_101122}; invoke(t254747, NM(216), SITE(167561), t254748, uint32_t(5)); }); });
(void)({ const Value t254749 = p_101120; ({ const Value t254750[] = {Value(0.0), Value((-0.018)), Value(0.03), Value(0.022), TX(16300), Value(0.0)}; invoke(t254749, NM(216), SITE(167562), t254750, uint32_t(6)); }); });
(void)({ const Value t254751 = p_101120; ({ const Value t254752[] = {listed({listed({Value((-0.007)), Value((-0.002))}), listed({Value(0.007), Value((-0.002))}), listed({Value(0.0), Value((-0.011))})}), TX(16306), Value(0.0)}; invoke(t254751, NM(221), SITE(167563), t254752, uint32_t(3)); }); });
for (Walk t254753(listed({Value((-0.03)), Value(0.03)})); t254753.next();) { Value a2_101126 = t254753.now();
if (truthy(({ const Value t254754 = up6_101124; !truthy(t254754) ? t254754 : Value((Jmod(num(t_101121), 4.7) > 0.14)); }))) { (void)({ const Value t254755 = p_101120; ({ const Value t254756[] = {a2_101126, Value(0.018), Value(0.011), Value(0.012), TX(16307), G.INK10_4949, Value(0.004)}; invoke(t254755, NM(216), SITE(167564), t254756, uint32_t(7)); }); });
 } else { (void)({ const Value t254757 = p_101120; ({ const Value t254758[] = {listed({listed({Value((num(a2_101126) - 0.012)), Value(0.017)}), listed({a2_101126, Value(0.013)}), listed({add(a2_101126, Value(0.012)), Value(0.017)})}), d_101123, Value(0.006)}; invoke(t254757, NM(183), SITE(167565), t254758, uint32_t(3)); }); });
 }
}
(void)({ const Value t254759 = p_101120; ({ const Value t254760[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value(0.067)})}), d_101123, Value(0.008)}; invoke(t254759, NM(183), SITE(167566), t254760, uint32_t(3)); }); });
return undefined;
}
// function 158124
Value w18699(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101148 = c[0]; 
for (Walk t254814(listed({Value((-1.12)), Value(1.16)})); t254814.next();) { Value a2_101149 = t254814.now();
{
(void)({ const Value t254815 = p3_101148; ({ const Value t254816[] = {a2_101149, Value(0.27), Value(0.27), TX(6293)}; invoke(t254815, NM(112), SITE(167603), t254816, uint32_t(4)); }); });
(void)({ const Value t254817 = p3_101148; ({ const Value t254818[] = {a2_101149, Value(0.27), Value(0.14), TX(1636)}; invoke(t254817, NM(112), SITE(167604), t254818, uint32_t(4)); }); });
}
}
(void)({ const Value t254819 = p3_101148; ({ const Value t254820[] = {TX(16318), ({ const Value t254821 = p3_101148; ({ const Value t254822[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.3), listed({Value(0.0), TX(16282)}), listed({Value(1.0), TX(16319)})}; invoke(t254821, NM(236), SITE(167605), t254822, uint32_t(6)); }); })}; invoke(t254819, NM(217), SITE(167606), t254820, uint32_t(2)); }); });
(void)({ const Value t254823[] = {p3_101148, listed({TX(16320), TX(16321), TX(16322), TX(16323), TX(16324)})}; call(G.folds_4974, undefined, t254823, uint32_t(2)); });
(void)({ const Value t254824 = p3_101148; ({ const Value t254825[] = {Value((-0.24)), Value(0.5), Value(0.5), Value(0.16), TX(16288)}; invoke(t254824, NM(126), SITE(167607), t254825, uint32_t(5)); }); });
(void)({ const Value t254826 = p3_101148; ({ const Value t254827[] = {TX(16325), Value(0.01), Value(0.545), Value(0.085), TX(4299)}; invoke(t254826, NM(122), SITE(167608), t254827, uint32_t(5)); }); });
return undefined;
}
// function 158196
Value w18710(const Call& c) { Globals& G = *now_; (void)c;   const Value b_101185 = c.fn->held_()[0]; const Value u_101186 = c.fn->held_()[1];  Value q2_101187 = c[0]; Value i_101188 = c[1]; 
return Value(double(i32(num(({ const Value t254924[] = {q2_101187, element(b_101185, i_101188), u_101186}; call(G.mix22_4947, undefined, t254924, uint32_t(3)); }))) | i32(0.0)));
}
// function 158701
Value w18816(const Call& c) { (void)c;      
return Value(1.0);
}
// has 158728
Value w18837(const Call& c) { Globals& G = *now_; (void)c;      
return G.has8_5052;
}
// host 158730
Value w18839(const Call& c) { Globals& G = *now_; (void)c;      
return G.host2_5043;
}
// state 158735
Value w18844(const Call& c) { Globals& G = *now_; (void)c;      
return G.state3_5073;
}
// things 158758
Value w18862(const Call& c) { Globals& G = *now_; (void)c;      
return G.things17_5032;
}
// function 159411
Value w18924(const Call& c) { (void)c;   const Value p_101623 = c.fn->held_()[0];  const Value t256061 = listOf(c[0]); Value a2_101625 = element(t256061, 0.0); Value c2_101626 = element(t256061, 1.0); Value q2_101627 = element(t256061, 2.0); Value n3_101628 = c[1]; 
(void)({ const Value t256062 = p_101623; ({ const Value t256063[] = {a2_101625, Value(0.0), Value(0.18), Value(0.19), TX(5531), Value(1.0), Value(0.01)}; invoke(t256062, NM(126), SITE(168579), t256063, uint32_t(7)); }); });
(void)({ const Value t256064 = p_101623; ({ const Value t256065[] = {a2_101625, Value(0.05), Value(0.18), Value(0.09), c2_101626, Value(0.0)}; invoke(t256064, NM(126), SITE(168580), t256065, uint32_t(6)); }); });
(void)({ const Value t256066 = p_101623; ({ const Value t256067[] = {q2_101627, add(a2_101625, Value(0.09)), Value(0.075), Value(0.036), (equal(n3_101628, Value(1.0)) ? TX(4132) : TX(4177))}; invoke(t256066, NM(122), SITE(168581), t256067, uint32_t(5)); }); });
(void)({ const Value t256068 = p_101623; ({ const Value t256069[] = {listed({listed({add(a2_101625, Value(0.02)), Value(0.19)}), listed({add(a2_101625, Value(0.03)), Value(0.15)})}), c2_101626, Value(0.012)}; invoke(t256068, NM(183), SITE(168582), t256069, uint32_t(3)); }); });
return undefined;
}
// function 160175
Value w19014(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101853 = c[0]; 
const Value t256734 = c2_101853; needObject(t256734); Value P14_101854 = get(t256734, NM(633), SITE(169059)); Value w_101855 = ({ const Value t256735[] = {TX(2880), get(P14_101854, NM(447), SITE(169060))}; construct(G.Way2_4929, t256735, uint32_t(2)); }); double x_101856 = (num(get(P14_101854, NM(128), SITE(169061))) - 0.7);
(void)({ const Value t256738 = ({ const Value t256736 = w_101855; ({ const Value t256737[] = {add(get(P14_101854, NM(183), SITE(169062)), Value(0.1)), Value(1.1)}; invoke(t256736, NM(918), SITE(169063), t256737, uint32_t(2)); }); }); ({ const Value t256739[] = {Value(1.0)}; invoke(t256738, NM(644), SITE(169064), t256739, uint32_t(1)); }); });
Value t0_101857 = get(w_101855, NM(122), SITE(169065));
(void)({ const Value t256756 = ({ const Value t256754 = ({ const Value t256752 = ({ const Value t256750 = ({ const Value t256748 = ({ const Value t256746 = ({ const Value t256744 = ({ const Value t256742 = ({ const Value t256740 = w_101855; ({ const Value t256741[] = {TX(926), Value(1.1)}; invoke(t256740, NM(922), SITE(169066), t256741, uint32_t(2)); }); }); ({ const Value t256743[] = {Value(x_101856), Value(1.2)}; invoke(t256742, NM(918), SITE(169067), t256743, uint32_t(2)); }); }); ({ const Value t256745[] = {Value(1.0)}; invoke(t256744, NM(644), SITE(169068), t256745, uint32_t(1)); }); }); ({ const Value t256747[] = {TX(1115), Value(1.2)}; invoke(t256746, NM(922), SITE(169069), t256747, uint32_t(2)); }); }); ({ const Value t256749[] = {TX(1059), Value(3.8), made(SHAPE(883), {made(SHAPE(932), {listed({Value(0.42), Value((-0.24))})})})}; invoke(t256748, NM(922), SITE(169070), t256749, uint32_t(3)); }); }); ({ const Value t256751[] = {TX(762), Value(1.4)}; invoke(t256750, NM(922), SITE(169071), t256751, uint32_t(2)); }); }); ({ const Value t256753[] = {TX(792), Value(2.0)}; invoke(t256752, NM(922), SITE(169072), t256753, uint32_t(2)); }); }); ({ const Value t256755[] = {get(P14_101854, NM(447), SITE(169073)), Value(1.1)}; invoke(t256754, NM(918), SITE(169074), t256755, uint32_t(2)); }); }); invoke(t256756, NM(75), SITE(169075), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101855, NM(122), SITE(169076)), Value(array()), listed({listed({add(t0_101857, Value((M_PI / 9.0))), TX(16540), Value((-5.0)), Value(0.45)})}), Value(function(w19015, "at", 1, {t0_101857, w_101855, P14_101854}, 2))});
}
// play 160787
Value w19128(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102169 = c[0]; 
const Value t257648 = c2_102169; needObject(t257648); Value P14_102170 = get(t257648, NM(633), SITE(169592)); double a2_102171 = ({ Value t257649 = add(get(P14_102170, NM(126), SITE(169593)), Value(0.35)); Jmin(num(t257649), (num(get(P14_102170, NM(300), SITE(169594))) - 2.0)); }); Value z_102172 = ({ const Value t257650[] = {TX(2795), Value((a2_102171 + 1.5))}; construct(G.Way2_4929, t257650, uint32_t(2)); });
(void)({ const Value t257657 = ({ const Value t257655 = ({ const Value t257653 = ({ const Value t257651 = z_102172; ({ const Value t257652[] = {Value((-1.0))}; invoke(t257651, NM(644), SITE(169595), t257652, uint32_t(1)); }); }); ({ const Value t257654[] = {TX(792), Value(3.2)}; invoke(t257653, NM(922), SITE(169596), t257654, uint32_t(2)); }); }); ({ const Value t257656[] = {add(get(P14_102170, NM(300), SITE(169597)), Value(0.6)), Value(1.0)}; invoke(t257655, NM(918), SITE(169598), t257656, uint32_t(2)); }); }); ({ const Value t257658[] = {Value(1.0)}; invoke(t257657, NM(75), SITE(169599), t257658, uint32_t(1)); }); });
return made(SHAPE(920), {Value(6.0), listed({Value((a2_102171 + 1.0)), Value(1.15), Value(1.6)}), listed({listed({Value(0.5), TX(2795), TX(16645)})}), Value(array()), Value(function(w19129, "at", 1, {Value(a2_102171), z_102172}, 2))});
}
// fell 160794
Value w19134(const Call& c) { Globals& G = *now_; (void)c;     Value d_102178 = c[0]; 
return made(SHAPE(2611), {glue({(equal(get(d_102178, NM(135), SITE(169606)), TX(4380)) ? TX(16646) : ({ const Value t257667 = get(({ Value t257666 = G.DOOMED_93; element(t257666, get(d_102178, NM(135), SITE(169603))); }), NM(140), SITE(169604)); ({ const Value t257668[] = {regex(TX(16647), ""), TX(1526)}; invoke(t257667, NM(1537), SITE(169605), t257668, uint32_t(2)); }); })), TX(16648)}), (equal(get(d_102178, NM(2011), SITE(169610)), TX(2904)) ? listed({({ Obj* t257669 = object(6); copyInto(t257669, d_102178); t257669->put(NM(419), TX(2201)); t257669->put(NM(929), TX(3335)); t257669->put(NM(102), ({ const Value t257670 = get(d_102178, NM(102), SITE(169607)); !t257670.none() ? t257670 : Value(14.0); })); t257669->put(NM(488), Value(0.0)); t257669->put(NM(890), Value(function(w19135, "play", 1, {d_102178}, 2))); Value{t257669}; })}) : (equal(get(d_102178, NM(2011), SITE(169609)), TX(2787)) ? listed({({ Obj* t257671 = object(6); copyInto(t257671, d_102178); t257671->put(NM(419), TX(2201)); t257671->put(NM(929), TX(16649)); t257671->put(NM(102), Value(15.0)); t257671->put(NM(488), Value(0.0)); t257671->put(NM(890), Value(function(w19136, "play", 1, {d_102178}, 2))); Value{t257671}; })}) : listed({({ Obj* t257672 = object(5); copyInto(t257672, d_102178); t257672->put(NM(419), (equal(get(d_102178, NM(2011), SITE(169608)), TX(2733)) ? TX(2886) : TX(2201))); t257672->put(NM(929), TX(3316)); t257672->put(NM(102), Value(15.0)); t257672->put(NM(890), Value(function(w19137, "play", 1, {d_102178}, 2))); Value{t257672}; })})))});
}
// function 162405
Value w19253(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102483 = c[0]; 
const Value t258191 = c2_102483; needObject(t258191); Value P14_102484 = get(t258191, NM(633), SITE(169982)); double x_102485 = (num(get(get(get(P14_102484, NM(53), SITE(169983)), NM(379), SITE(169984)), NM(7), SITE(169985))) - 0.3); Value w_102486 = ({ const Value t258192[] = {TX(2884), get(P14_102484, NM(447), SITE(169986)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t258192, uint32_t(3)); }); Value h4_102487 = ({ const Value t258193[] = {TX(2884), get(P14_102484, NM(447), SITE(169987))}; construct(G.Way2_4929, t258193, uint32_t(2)); });
(void)({ const Value t258206 = ({ const Value t258204 = ({ const Value t258202 = ({ const Value t258200 = ({ const Value t258198 = ({ const Value t258196 = ({ const Value t258194 = w_102486; ({ const Value t258195[] = {Value(x_102485)}; invoke(t258194, NM(918), SITE(169988), t258195, uint32_t(1)); }); }); ({ const Value t258197[] = {Value(1.0)}; invoke(t258196, NM(644), SITE(169989), t258197, uint32_t(1)); }); }); ({ const Value t258199[] = {TX(762), Value(1.4)}; invoke(t258198, NM(922), SITE(169990), t258199, uint32_t(2)); }); }); ({ const Value t258201[] = {TX(790), Value(1.6), made(SHAPE(883), {made(SHAPE(1367), {listed({Value(0.42), Value(0.42)}), listed({Value(0.3), Value(0.4)}), Value((-0.3))})})}; invoke(t258200, NM(922), SITE(169991), t258201, uint32_t(3)); }); }); ({ const Value t258203[] = {TX(762), Value(2.0)}; invoke(t258202, NM(922), SITE(169992), t258203, uint32_t(2)); }); }); ({ const Value t258205[] = {get(P14_102484, NM(447), SITE(169993))}; invoke(t258204, NM(918), SITE(169994), t258205, uint32_t(1)); }); }); invoke(t258206, NM(75), SITE(169995), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102486, NM(122), SITE(169996)), listed({listed({Value((((x_102485 - num(get(P14_102484, NM(447), SITE(169997)))) / 1.15) + 3.4)), TX(2884), TX(16685)})}), Value(array()), Value(function(w19254, "at", 1, {w_102486, Value(x_102485), P14_102484}, 2))});
}
// at14 163961
Value f19511(Value m3_103240, Value y_103241, Value f3_103242, Value p_103231, Value X_103234, Value B12_103237, Value k_103238) { 
return ({ const Value t260706 = p_103231; ({ const Value t260707[] = {({ const Value t260708[] = {m3_103240}; call(X_103234, undefined, t260708, uint32_t(1)); }), Value((num(B12_103237) - (num(y_103241) * num(k_103238)))), f3_103242}; invoke(t260706, NM(53), SITE(172374), t260707, uint32_t(3)); }); });
}
Value w19511(const Call& c) { (void)c; const Value p_103231 = c.fn->held_()[0]; const Value X_103234 = c.fn->held_()[1]; const Value B12_103237 = c.fn->held_()[2]; const Value k_103238 = c.fn->held_()[3]; return Value(f19511(c[0], c[1], c[2], p_103231, X_103234, B12_103237, k_103238)); }
// put 164067
Value w19539(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103280 = c[0]; Value id_103281 = c[1]; Value again3_103282 = c[2]; 
Value c2_103283 = ({ const Value t260829 = get(s2_103280, NM(1391), SITE(172457)); ({ const Value t260830[] = {Value(function(w19540, "", 1, {id_103281}, 2))}; invoke(t260829, NM(355), SITE(172458), t260830, uint32_t(1)); }); }); Value now4_103284 = ({ double t260832 = ({ double t260831 = (num(get(s2_103280, NM(395), SITE(172459))) - 1.0); (t260831 * G.WEEKS_4598); }); add(Value(t260832), get(s2_103280, NM(1901), SITE(172460))); });
if (truthy(({ const bool t260836 = !truthy(c2_103283); t260836 ? Value(t260836) : ({ const Value t260835 = ({ const Value t260834 = ({ const Value t260833 = get(c2_103283, NM(1838), SITE(172461)); !truthy(t260833) ? t260833 : Value(!truthy(get(c2_103283, NM(1450), SITE(172462)))); }); !truthy(t260834) ? t260834 : Value(!truthy(get(c2_103283, NM(1501), SITE(172463)))); }); !truthy(t260835) ? t260835 : Value(less(get(c2_103283, NM(924), SITE(172464)), now4_103284, 1)); }); }))) {
return Value(false);
}
Value at14_103285 = ((less(get(c2_103283, NM(924), SITE(172466)), now4_103284, 1) && ({ Value t260840 = ({ Value t260838; t260838 = ({ const Value t260839 = get(c2_103283, NM(53), SITE(172467)); if (t260839.none()) goto L260837; element(t260839, 1.0); }); L260837: t260838; }); equal(t260840, get(c2_103283, NM(924), SITE(172468))); })) ? element(get(c2_103283, NM(53), SITE(172465)), 0.0) : TX(2886));
if (truthy(({ const bool t260842 = less(get(c2_103283, NM(924), SITE(172469)), now4_103284, 1); !t260842 ? Value(t260842) : ({ const Value t260841 = get(c2_103283, NM(1929), SITE(172470)); truthy(t260841) ? t260841 : Value(!truthy(element(G.ROOM12_5217, at14_103285))); }); }))) {
return Value(false);
}
(void)({ const Value t260843 = (less(get(c2_103283, NM(924), SITE(172471)), now4_103284, 1) ? at14_103285 : null); set(self, NM(977), t260843, SITE(172472)); t260843; });
Value m3_103286 = get(get(self, NM(360), SITE(172473)), NM(2625), SITE(172474)); Value part_103287 = (equal(({ Value t260852; t260852 = ({ const Value t260853 = get(c2_103283, NM(1915), SITE(172481)); if (t260853.none()) goto L260851; get(t260853, NM(85), SITE(172482)); }); L260851: t260852; }), TX(2742)) ? TX(2751) : ({ const Value t260850 = get(c2_103283, NM(1915), SITE(172475)); !truthy(t260850) ? t260850 : ({ Value t260845; t260845 = ({ const Value t260849 = ({ const Value t260848 = ({ Value t260846 = G.JOBS_4785; element(t260846, get(get(c2_103283, NM(1915), SITE(172476)), NM(85), SITE(172477))); }); truthy(t260848) ? t260848 : ({ Value t260847 = G.FAULTS_4637; element(t260847, get(get(c2_103283, NM(1915), SITE(172478)), NM(85), SITE(172479))); }); }); if (t260849.none()) goto L260844; get(t260849, NM(1786), SITE(172480)); }); L260844: t260845; }); }));
if ((!truthy(again3_103282) && !truthy(get(get(self, NM(360), SITE(172483)), NM(336), SITE(172484))))) {
(void)({ const Value t260854 = null; set(get(self, NM(360), SITE(172485)), NM(193), t260854, SITE(172486)); t260854; });
}
(void)({ Value t260861 = get(self, NM(360), SITE(172489)); ({ const Value t260860 = ({ const Value t260859 = ({ Value t260856; t260856 = ({ const Value t260857 = get(self, NM(3526), SITE(172487)); const Value t260858 = get(t260857, NM(2367), SITE(172488)); if (t260858.none()) goto L260855; call(t260858, t260857, nullptr, uint32_t(0)); }); L260855: t260856; }); !t260859.none() ? t260859 : Value(2.0); }); set(t260861, NM(2367), t260860, SITE(172490)); t260860; }); });
(void)({ Value t260863; t260863 = ({ const Value t260864 = get(self, NM(3526), SITE(172491)); const Value t260865 = get(t260864, NM(1358), SITE(172492)); if (t260865.none()) goto L260862; ({ const Value t260866[] = {({ const Value t260867 = get(self, NM(977), SITE(172493)); truthy(t260867) ? t260867 : get(self, NM(419), SITE(172494)); })}; call(t260865, t260864, t260866, uint32_t(1)); }); }); L260862: t260863; });
(void)({ const Value t260868 = get(self, NM(360), SITE(172495)); ({ const Value t260869[] = {made(SHAPE(2679), {({ const Value t260870 = get(self, NM(977), SITE(172496)); truthy(t260870) ? t260870 : get(self, NM(419), SITE(172497)); }), get(c2_103283, NM(49), SITE(172498)), get(c2_103283, NM(110), SITE(172499)), ({ const Value t260871[] = {c2_103283}; call(G.coatOf_4694, undefined, t260871, uint32_t(1)); }), ({ const Value t260878 = ({ const Value t260872 = get(get(self, NM(3526), SITE(172500)), NM(1391), SITE(172501)); ({ const Value t260873[] = {Value(function(w19541, "", 1, {c2_103283}, 2))}; invoke(t260872, NM(355), SITE(172502), t260873, uint32_t(1)); }); }); truthy(t260878) ? t260878 : ({ Value t260875; t260875 = ({ const Value t260876 = get(get(self, NM(3526), SITE(172503)), NM(3994), SITE(172504)); if (t260876.none()) goto L260874; ({ const Value t260877[] = {Value(function(w19542, "", 1, {c2_103283}, 2))}; invoke(t260876, NM(355), SITE(172505), t260877, uint32_t(1)); }); }); L260874: t260875; }); }), get(s2_103280, NM(1901), SITE(172506)), now4_103284, Value(!!truthy(get(self, NM(977), SITE(172507)))), part_103287, ({ const Value t260879[] = {s2_103280}; call(G.homeOf_5049, undefined, t260879, uint32_t(1)); }), (truthy(get(c2_103283, NM(1838), SITE(172509))) ? null : ({ const Value t260880[] = {get(c2_103283, NM(110), SITE(172508))}; call(G.bodyOf_89, undefined, t260880, uint32_t(1)); })), ({ const Value t260881[] = {get(c2_103283, NM(110), SITE(172510))}; call(G.doomOf_95, undefined, t260881, uint32_t(1)); }), Value((less(get(c2_103283, NM(1847), SITE(172511)), Value(0.0), 2) || less(get(c2_103283, NM(1840), SITE(172512)), Value(0.0), 2))), get(m3_103286, NM(457), SITE(172513)), get(m3_103286, NM(1271), SITE(172514))})}; invoke(t260868, NM(920), SITE(172515), t260869, uint32_t(1)); }); });
(void)({ const bool t260882 = true; set(self, NM(1273), Value(t260882), SITE(172516)); t260882; });
(void)({ const Value t260883 = self; invoke(t260883, NM(1954), SITE(172517), nullptr, uint32_t(0)); });
return Value(true);
}
// late 164712
Value w19646(const Call& c) { (void)c;     Value d_103561 = c[0]; Value more7_103562 = c[1]; Value old3_103563 = c[2]; 
return (({ Value t261439 = get(d_103561, NM(102), SITE(172993)); equal(t261439, ({ 0.0; undefined; })); }) ? old3_103563 : Value(Jmod(num(add(get(d_103561, NM(102), SITE(172992)), more7_103562)), 24.0)));
}
// play 164715
Value w19650(const Call& c) { (void)c;   const Value d_103566 = c.fn->held_()[0];  Value c2_103568 = c[0]; 
return f5930(c2_103568, d_103566);
}
// function 165418
Value w19756(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_103973 = c.fn->held_()[0]; const Value p_103972 = c.fn->held_()[1];  Value a2_103983 = c[0]; Value n3_103984 = c[1]; 
Value o_103985 = ({ const Value t262492 = G.lot3_5325; ({ const Value t262493[] = {c2_103973, n3_103984}; invoke(t262492, NM(101), SITE(173625), t262493, uint32_t(2)); }); });
for (Walk t262494(listed({Value((-1.0)), Value(1.0)})); t262494.next();) { Value s2_103986 = t262494.now();
{
(void)({ const Value t262495 = p_103972; ({ const Value t262496[] = {listed({listed({add(a2_103983, Value((num(s2_103986) * 0.44))), Value(4.69)}), listed({add(a2_103983, Value((num(s2_103986) * 0.93))), Value(4.61)}), listed({add(a2_103983, Value((num(s2_103986) * 0.92))), Value(4.57)}), listed({add(a2_103983, Value((num(s2_103986) * 0.46))), Value(4.64)})}), (less(o_103985, Value(0.3), 1) ? TX(16964) : TX(1636)), Value(0.0)}; invoke(t262495, NM(221), SITE(173626), t262496, uint32_t(3)); }); });
if (less(o_103985, Value(0.01), 1)) {
(void)({ const Value t262497 = p_103972; ({ const Value t262498[] = {add(a2_103983, Value((num(s2_103986) * 0.7))), Value(4.55), Value(1.1), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(o_103985)))}; invoke(t262497, NM(314), SITE(173627), t262498, uint32_t(5)); }); });
}
}
}
if (less(o_103985, Value(0.01), 1)) {
{
(void)({ const Value t262499 = p_103972; ({ const Value t262500[] = {a2_103983, Value(3.1), Value(2.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.1 * num(o_103985))), Value(2.3)}; invoke(t262499, NM(314), SITE(173628), t262500, uint32_t(6)); }); });
(void)({ const Value t262501 = p_103972; ({ const Value t262502[] = {Value((0.35 * num(o_103985))), Value(function(w19757, "", 1, {a2_103983}, 2))}; invoke(t262501, NM(984), SITE(173629), t262502, uint32_t(2)); }); });
}
}
return undefined;
}
// function 165714
Value w19791(const Call& c) { (void)c;   const Value f3_104113 = c.fn->held_()[0];  Value __104114 = c[0]; Value i_104115 = c[1]; 
return ({ const Value t262865[] = {Value((num(i_104115) / 69.0))}; call(f3_104113, undefined, t262865, uint32_t(1)); });
}
// function 166253
Value w19840(const Call& c) { (void)c;   const Value q2_104312 = c.fn->held_()[0]; const Value c2_104315 = c.fn->held_()[1];  Value p2_104337 = c[0]; 
return ({ const Value t263705 = q2_104312; ({ const Value t263706[] = {p2_104337, c2_104315}; invoke(t263705, NM(479), SITE(174720), t263706, uint32_t(2)); }); });
}
// function 166578
Value w19898(const Call& c) { Globals& G = *now_; (void)c;   const Value b2_104626 = c.fn->held_()[0]; const Value up6_104598 = c.fn->held_()[1];  Value v_104627 = c[0]; Value i_104628 = c[1]; 
return ({ const Value t264251[] = {v_104627, element(b2_104626, i_104628), up6_104598}; call(G.mix35_5342, undefined, t264251, uint32_t(3)); });
}
// function 166934
Value w19943(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_104747 = c.fn->held_()[0];  Value p3_104749 = c[0]; 
(void)({ const Value t264617 = p3_104749; ({ const Value t264618[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), ({ const Value t264619 = p3_104749; ({ const Value t264620[] = {Value(0.0), Value(0.014), Value(0.0), Value(0.118), listed({Value(0.0), TX(17194)}), listed({Value(0.36), TX(17195)}), listed({Value(0.37), TX(17196)}), listed({Value(1.0), TX(17197)})}; invoke(t264619, NM(236), SITE(175368), t264620, uint32_t(8)); }); }), Value(0.0)}; invoke(t264617, NM(126), SITE(175369), t264618, uint32_t(6)); }); });
(void)({ const Value t264621 = p3_104749; ({ const Value t264622[] = {Value(0.045), Value(0.062), Value(0.02), TX(17198), Value(0.0)}; invoke(t264621, NM(112), SITE(175370), t264622, uint32_t(5)); }); });
(void)({ const Value t264623 = p3_104749; ({ const Value t264624[] = {Value(0.062), Value(0.058), Value(0.017), TX(17199), Value(0.0)}; invoke(t264623, NM(112), SITE(175371), t264624, uint32_t(5)); }); });
(void)({ const Value t264625 = p3_104749; ({ const Value t264626[] = {Value((-0.066)), Value(0.058), Value(0.018), TX(17200), Value(0.0)}; invoke(t264625, NM(112), SITE(175372), t264626, uint32_t(5)); }); });
(void)({ const Value t264627 = p3_104749; ({ const Value t264628[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.024), TX(17201), Value(0.0)}; invoke(t264627, NM(126), SITE(175373), t264628, uint32_t(6)); }); });
if (truthy(q2_104747)) {
{
double s2_104750 = 0.031; double big3_104751 = 60.0; Value c2_104752 = ({ const Value t264629 = global(NM(5), SITE(175374)); ({ const Value t264630[] = {TX(18)}; invoke(t264629, NM(39), SITE(175375), t264630, uint32_t(1)); }); });
(void)({ const double t264631 = (5.4 * big3_104751); set(c2_104752, NM(27), Value(t264631), SITE(175376)); t264631; });
(void)({ const double t264632 = (2.6 * big3_104751); set(c2_104752, NM(40), Value(t264632), SITE(175377)); t264632; });
Value o_104753 = ({ const Value t264633[] = {({ const Value t264634 = c2_104752; ({ const Value t264635[] = {TX(19)}; invoke(t264634, NM(41), SITE(175378), t264635, uint32_t(1)); }); }), Value(big3_104751)}; construct(G.Pen6_5364, t264633, uint32_t(2)); });
{ try {
(void)({ const Value t264637 = o_104753; ({ const Value t264638[] = {Value((num(get(c2_104752, NM(27), SITE(175379))) * 0.1)), Value((num(get(c2_104752, NM(40), SITE(175380))) * 0.86)), Value(function(w19944, "", 1, {q2_104747}, 2))}; invoke(t264637, NM(53), SITE(175381), t264638, uint32_t(3)); }); });
(void)({ const Value t264639 = get(p3_104749, NM(7), SITE(175382)); ({ const Value t264640[] = {get(get(p3_104749, NM(7), SITE(175383)), NM(1498), SITE(175384)), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t264639, NM(46), SITE(175385), t264640, uint32_t(5)); }); });
}
 catch (Thrown& t264636) { (void)t264636; 
} }
(void)({ const Value t264641 = get(p3_104749, NM(7), SITE(175386)); invoke(t264641, NM(31), SITE(175387), nullptr, uint32_t(0)); });
(void)({ const Value t264642 = get(p3_104749, NM(7), SITE(175388)); ({ const Value t264643[] = {Value(1.0), Value((-1.0))}; invoke(t264642, NM(155), SITE(175389), t264643, uint32_t(2)); }); });
(void)({ const Value t264644 = get(p3_104749, NM(7), SITE(175390)); ({ const Value t264645[] = {c2_104752, Value((-0.078)), Value((-(0.03 + ((2.6 * 0.86) * s2_104750)))), Value((5.4 * s2_104750)), Value((2.6 * s2_104750))}; invoke(t264644, NM(46), SITE(175391), t264645, uint32_t(5)); }); });
(void)({ const Value t264646 = get(p3_104749, NM(7), SITE(175392)); invoke(t264646, NM(38), SITE(175393), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 166985
Value w19949(const Call& c) { (void)c;   const Value w_104775 = c.fn->held_()[0]; const Value h4_104776 = c.fn->held_()[1];  Value p2_104778 = c[0]; 
return ({ const Value t264695 = p2_104778; ({ const Value t264696[] = {Value(((-num(w_104775)) / 2.0)), Value((-num(h4_104776))), w_104775, h4_104776, TX(17203), Value(0.0)}; invoke(t264695, NM(126), SITE(175440), t264696, uint32_t(6)); }); });
}
// function 167091
Value w19970(const Call& c) { (void)c;   const double f3_104841 = num(c.fn->held_()[0]);  Value p2_104842 = c[0]; 
for (Walk t264879(listed({Value((-1.0)), Value(1.0)})); t264879.next();) { Value d_104843 = t264879.now();
(void)({ const Value t264880 = p2_104842; ({ const Value t264881[] = {listed({listed({Value(0.0), Value(0.004)}), listed({Value((num(d_104843) * (0.006 + (0.017 * f3_104841)))), Value(0.017)}), listed({Value((num(d_104843) * (0.008 + (0.012 * f3_104841)))), Value((-0.004))}), listed({Value(0.0), Value((-0.006))})}), TX(17233), TX(17234), Value(0.0012)}; invoke(t264880, NM(221), SITE(175568), t264881, uint32_t(4)); }); });
}
(void)({ const Value t264882 = p2_104842; ({ const Value t264883[] = {Value(0.0), Value(0.0), Value(0.0026), Value(0.009), TX(17235), Value(0.0)}; invoke(t264882, NM(216), SITE(175569), t264883, uint32_t(6)); }); });
return undefined;
}
// function 167297
Value w19991(const Call& c) { Globals& G = *now_; (void)c;   const Value e_104955 = c.fn->held_()[0];  const Value t265231 = listOf(c[0]); Value q2_104960 = element(t265231, 0.0); Value r_104961 = element(t265231, 1.0); 
return Value(Jround(num(({ const Value t265232[] = {q2_104960, r_104961, e_104955}; call(G.mix37_5393, undefined, t265232, uint32_t(3)); }))));
}
// live 167830
Value w20061(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105286 = c.fn->held_()[0];  Value p_105287 = c[0]; Value t_105288 = c[1]; 
(void)({ const Value t265924[] = {p_105287, get(q2_105286, NM(3252), SITE(176090)), Value(7.7), Value((-1.0))}; call(G.auto_5427, undefined, t265924, uint32_t(4)); });
(void)({ const Value t265925[] = {p_105287, Value(4.6), TX(2880), made(SHAPE(2732), {t_105288, TX(674), TX(623), TX(1738)})}; call(G.man2_5423, undefined, t265925, uint32_t(4)); });
Value u_105289 = ({ const Value t265926[] = {t_105288, Value(3.2), Value(4.2)}; call(G.st3_5370, undefined, t265926, uint32_t(3)); });
(void)({ const Value t265927[] = {p_105287, Value(5.75), TX(3322), made(SHAPE(2733), {t_105288, Value((-1.0)), Value(0.0), TX(61), Value(0.0), made(SHAPE(1378), {(truthy(u_105289) ? listed({({ const Value t265928[] = {Value(0.12), Value(0.4), u_105289}; call(G.mix38_5415, undefined, t265928, uint32_t(3)); }), ({ const Value t265929[] = {Value((-0.2)), Value((-0.12)), u_105289}; call(G.mix38_5415, undefined, t265929, uint32_t(3)); })}) : listed({Value(0.27), Value(((-0.24) + (0.02 * num(({ const Value t265930[] = {t_105288}; call(G.sin9_5418, undefined, t265930, uint32_t(1)); })))))})), (less(t_105288, Value(3.2), 0) ? listed({Value(0.05), Value((-0.5))}) : listed({Value(0.22), Value((-0.3))})), Value((0.03 + (0.05 * num(u_105289)))), Value((0.05 * num(({ const Value t265931[] = {Value((num(t_105288) * 2.1))}; call(G.sin9_5418, undefined, t265931, uint32_t(1)); }))))})})}; call(G.man2_5423, undefined, t265927, uint32_t(4)); });
if (less(t_105288, Value(3.2), 0)) {
(void)({ const Value t265932[] = {p_105287, Value(5.46), Value(1.16), TX(4073)}; call(G.cup3_5433, undefined, t265932, uint32_t(4)); });
} else {
(void)({ const Value t265933 = p_105287; ({ const Value t265934[] = {Value((5.75 - num(({ const Value t265935[] = {Value(0.14), Value(0.47), u_105289}; call(G.mix38_5415, undefined, t265935, uint32_t(3)); })))), Value((1.2 + (0.07 * num(u_105289)))), Value(function(w20062, "", 1, {}, 2)), Value(0.12)}; invoke(t265933, NM(431), SITE(176091), t265934, uint32_t(4)); }); });
}
(void)({ const Value t265936[] = {p_105287, t_105288, Value(4.9), Value(1.26)}; call(G.steam3_5431, undefined, t265936, uint32_t(4)); });
return undefined;
}
// live 167852
Value w20064(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105291 = c.fn->held_()[0];  Value p_105292 = c[0]; Value t_105293 = c[1]; 
double x_105294 = 5.8; double tail3_105295 = (x_105294 - (num(({ const Value t265941[] = {get(q2_105291, NM(846), SITE(176094))}; call(G.long3_5425, undefined, t265941, uint32_t(1)); })) / 2.0));
(void)({ const Value t265942[] = {p_105292, get(q2_105291, NM(846), SITE(176095)), Value(x_105294), Value(1.0), made(SHAPE(831), {Value(1.0)})}; call(G.auto_5427, undefined, t265942, uint32_t(5)); });
if ((!truthy(get(({ Value t265943 = G.ART_1315; element(t265943, get(get(q2_105291, NM(846), SITE(176096)), NM(110), SITE(176097))); }), NM(371), SITE(176098))) || !equal(get(get(q2_105291, NM(846), SITE(176099)), NM(110), SITE(176100)), Value(35.0)))) {
(void)({ const Value t265944[] = {p_105292, t_105293, Value((tail3_105295 - 0.05)), Value(0.3), Value(6.0), Value(0.55), Value(0.11), listed({Value(186.0), Value(188.0), Value(188.0)}), Value(0.42), Value((-0.75)), Value(0.4)}; call(G.smoke5_5430, undefined, t265944, uint32_t(11)); });
}
double a2_105296 = Jmax(0.7, (tail3_105295 - 1.05));
(void)({ const Value t265945[] = {p_105292, t_105293, get(q2_105291, NM(49), SITE(176101)), listed({listed({Value(0.0), Value((a2_105296 - 1.4))}), listed({Value(1.3), Value(a2_105296)}), listed({Value(9.0), Value(a2_105296)})}), made(SHAPE(551), {(less(t_105293, Value(5.4), 0) ? TX(4364) : TX(470))})}; call(G.walk3_5424, undefined, t265945, uint32_t(5)); });
return undefined;
}
// function 167984
Value w20093(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105352 = c.fn->held_()[0]; const double r_105356 = num(c.fn->held_()[1]); const double l_105355 = num(c.fn->held_()[2]);  Value p2_105359 = c[0]; 
return ({ const Value t266082[] = {p2_105359, t_105352, TX(4575), listed({listed({Value(2.7), Value(r_105356)}), listed({Value(4.9), Value(l_105355)}), listed({Value(9.0), Value(l_105355)})}), Value(object())}; call(G.walk3_5424, undefined, t266082, uint32_t(5)); });
}
// live 168030
Value w20102(const Call& c) { Globals& G = *now_; (void)c;     Value p_105382 = c[0]; Value t_105383 = c[1]; 
Value u_105384 = ({ const Value t266106[] = {t_105383, Value(2.6), Value(3.6)}; call(G.st3_5370, undefined, t266106, uint32_t(3)); }); Value v_105385 = ({ const Value t266107[] = {t_105383, Value(4.0), Value(4.8)}; call(G.st3_5370, undefined, t266107, uint32_t(3)); }); Value x_105386 = ({ const Value t266108[] = {Value(3.05), Value(2.35), u_105384}; call(G.mix38_5415, undefined, t266108, uint32_t(3)); });
(void)({ const Value t266109[] = {p_105382, x_105386, TX(17374), made(SHAPE(2747), {t_105383, Value((less(t_105383, Value(2.5), 0) ? 1.0 : (-1.0))), (less(t_105383, Value(2.5), 0) ? made(SHAPE(1367), {listed({Value(0.4), Value((-0.28))}), listed({Value(0.1), Value((-0.4))}), Value(0.2)}) : (less(t_105383, Value(5.0), 0) ? made(SHAPE(1367), {listed({({ const Value t266110[] = {Value(0.3), Value(0.46), v_105385}; call(G.mix38_5415, undefined, t266110, uint32_t(3)); }), Value((-0.32))}), listed({Value(0.24), Value((-0.36))}), Value(0.1)}) : made(SHAPE(1378), {listed({Value(0.14), Value(((-0.02) + (0.03 * num(({ const Value t266111[] = {Value((num(t_105383) * 5.0))}; call(G.sin9_5418, undefined, t266111, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.38))}), Value(0.14), Value((0.06 * num(({ const Value t266112[] = {Value((num(t_105383) * 2.0))}; call(G.sin9_5418, undefined, t266112, uint32_t(1)); }))))})))})}; call(G.man2_5423, undefined, t266109, uint32_t(4)); });
(void)({ const Value t266113[] = {p_105382, Value(5.0), Value(0.6)}; call(G.bar2_5442, undefined, t266113, uint32_t(3)); });
(void)({ const Value t266114[] = {p_105382, Value(0.75)}; call(G.till_5443, undefined, t266114, uint32_t(2)); });
if (less(t_105383, Value(2.5), 0)) {
(void)({ const Value t266115[] = {p_105382, Value(3.5), Value(1.09), TX(1738)}; call(G.cup3_5433, undefined, t266115, uint32_t(4)); });
} else {
if (less(t_105383, Value(4.8), 0)) {
(void)({ const Value t266116[] = {p_105382, Value((num(x_105386) - num(({ const Value t266117[] = {Value(0.32), Value(0.48), v_105385}; call(G.mix38_5415, undefined, t266117, uint32_t(3)); })))), Value((0.99 + (0.1 * (1.0 - num(v_105385))))), TX(1738)}; call(G.cup3_5433, undefined, t266116, uint32_t(4)); });
}
}
Value c2_105387 = (less(t_105383, Value(4.8), 0) ? Value(array()) : listed({Value(1.87)}));
for (Walk t266118(({ Arr* t266119 = array(2); spread(t266119, c2_105387); t266119->push(Value(1.66)); Value{t266119}; })); t266118.next();) { Value a2_105388 = t266118.now();
(void)({ const Value t266120[] = {p_105382, a2_105388, Value(0.99), TX(1738)}; call(G.cup3_5433, undefined, t266120, uint32_t(4)); });
}
for (Walk t266121(({ Arr* t266122 = array(2); spread(t266122, c2_105387); t266122->push(Value(1.66)); Value{t266122}; })); t266121.next();) { Value a2_105389 = t266121.now();
(void)({ const Value t266123[] = {p_105382, t_105383, a2_105389, Value(1.12)}; call(G.steam3_5431, undefined, t266123, uint32_t(4)); });
}
return undefined;
}
// phorn 168153
Value w20116(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105431 = c[0]; 
return (truthy(get(q2_105431, NM(2068), SITE(176251))) ? made(SHAPE(2737), {Value(5.0), Value((-0.66)), Value(7.6), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(1.0), TX(6712), Value((-10.0)), Value(0.3)}), listed({Value(3.2), TX(933), Value((-13.0)), Value(0.5)})}), Value(function(w20117, "back", 1, {}, 2)), Value(function(w20118, "live", 2, {}, 2))}) : made(SHAPE(2740), {Value(11.5), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER4_5440, listed({listed({Value(0.4), TX(14111), Value((-6.0)), Value(0.6)}), listed({Value(1.2), TX(14112), Value((-7.0)), Value(0.6)}), listed({Value(6.2), TX(14113), Value((-7.0)), Value(0.6)})}), Value(function(w20120, "back", 3, {}, 2)), Value(function(w20121, "live", 2, {}, 2))}));
}
// function 168190
Value w20125(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105449 = c[0]; 
(void)({ const Value t266301 = p3_105449; ({ const Value t266302[] = {TX(17390), TX(5160)}; invoke(t266301, NM(217), SITE(176261), t266302, uint32_t(2)); }); });
(void)({ const Value t266303 = p3_105449; ({ const Value t266304[] = {Value(0.0), Value(0.0), Value(0.2), TX(4044)}; invoke(t266303, NM(112), SITE(176262), t266304, uint32_t(4)); }); });
(void)({ const Value t266305 = p3_105449; ({ const Value t266306[] = {Value(0.0), Value(0.0), Value(0.05), TX(1636)}; invoke(t266305, NM(112), SITE(176263), t266306, uint32_t(4)); }); });
{ double i_105450 = 0.0;
for (; (i_105450 < 5.0); (i_105450 = (i_105450 + 1.0))) {
(void)({ const Value t266308 = p3_105449; ({ const Value t266309[] = {Value(0.0), Value(0.0), Value(function(w20126, "", 1, {}, 2)), Value((({ double t266310 = i_105450; (t266310 * num(G.TAU85_5412)); }) / 5.0))}; invoke(t266308, NM(431), SITE(176264), t266309, uint32_t(4)); }); });
} }
(void)({ const Value t266311 = p3_105449; ({ const Value t266312[] = {listed({listed({Value(0.1), Value(0.24)}), listed({Value(0.17), Value(0.36)})}), TX(17391), Value(0.022)}; invoke(t266311, NM(183), SITE(176265), t266312, uint32_t(3)); }); });
(void)({ const Value t266313 = p3_105449; ({ const Value t266314[] = {Value(0.175), Value(0.365), Value(0.018), TX(17391), G.INK20_5413, Value(0.006)}; invoke(t266313, NM(112), SITE(176266), t266314, uint32_t(6)); }); });
return undefined;
}
// magnet 169556
Value w20322(const Call& c) { Globals& G = *now_; (void)c;     Value p_106070 = c[0]; Value a2_106071 = c[1]; Value b_106072 = c[2]; Value c2_106073 = c[3]; 
(void)({ const Value t267887 = p_106070; ({ const Value t267888[] = {a2_106071, b_106072, Value(0.011), c2_106073, G.INK21_5468, Value(0.001)}; invoke(t267887, NM(112), SITE(177017), t267888, uint32_t(6)); }); });
(void)({ const Value t267889 = p_106070; ({ const Value t267890[] = {Value((num(a2_106071) - 0.003)), add(b_106072, Value(0.003)), Value(0.004), TX(6062), Value(0.0)}; invoke(t267889, NM(112), SITE(177018), t267890, uint32_t(5)); }); });
return undefined;
}
// function 169651
Value w20342(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106110 = c[0]; 
(void)({ const Value t268061 = p2_106110; ({ const Value t268062[] = {Value(0.0), Value(0.0), Value(2.1), Value(0.05), ({ const Value t268063 = p2_106110; ({ const Value t268064[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.05), listed({Value(0.0), TX(17670)}), listed({Value(0.5), TX(17671)}), listed({Value(1.0), TX(17672)})}; invoke(t268063, NM(236), SITE(177088), t268064, uint32_t(7)); }); }), G.INK21_5468, Value(0.002), Value(0.003)}; invoke(t268061, NM(126), SITE(177089), t268062, uint32_t(8)); }); });
{ double i_106111 = 0.0;
for (; (i_106111 < 210.0); (i_106111 = (i_106111 + 1.0))) {
(void)({ const Value t268066 = p2_106110; ({ const Value t268067[] = {listed({listed({Value((i_106111 * 0.01)), Value(0.05)}), listed({Value((i_106111 * 0.01)), Value((truthy(Jmod(i_106111, 10.0)) ? 0.042 : 0.032))})}), TX(5340), Value(0.001)}; invoke(t268066, NM(183), SITE(177090), t268067, uint32_t(3)); }); });
} }
{ double i_106112 = 0.0;
for (; (i_106112 < 83.0); (i_106112 = (i_106112 + 1.0))) {
(void)({ const Value t268069 = p2_106110; ({ const Value t268070[] = {listed({listed({Value((i_106112 * 0.0254)), Value(0.0)}), listed({Value((i_106112 * 0.0254)), Value((truthy(Jmod(i_106112, 12.0)) ? 0.008 : 0.018))})}), TX(3823), Value(0.001)}; invoke(t268069, NM(183), SITE(177091), t268070, uint32_t(3)); }); });
} }
{ double i_106113 = 0.0;
for (; (i_106113 < 20.0); (i_106113 = (i_106113 + 1.0))) {
(void)({ const Value t268072 = p2_106110; ({ const Value t268073[] = {Value(toStr(Value((60.0 + (i_106113 * 10.0))))), Value(((i_106113 * 0.1) + 0.02)), Value(0.02), Value(0.014), TX(5340)}; invoke(t268072, NM(122), SITE(177092), t268073, uint32_t(5)); }); });
} }
(void)({ const Value t268074 = p2_106110; ({ const Value t268075[] = {TX(1393), Value(0.73), Value(0.026), Value(0.02), TX(5340)}; invoke(t268074, NM(122), SITE(177093), t268075, uint32_t(5)); }); });
(void)({ const Value t268076 = p2_106110; ({ const Value t268077[] = {TX(14286), Value(1.15), Value(0.004), Value(0.016), TX(3823)}; invoke(t268076, NM(122), SITE(177094), t268077, uint32_t(5)); }); });
return undefined;
}
// live 170014
Value w20407(const Call& c) { Globals& G = *now_; (void)c;     Value p_106249 = c[0]; Value t_106250 = c[1]; Value q3_106251 = c[2]; 
(void)({ const Value t268532[] = {p_106249, G.BERTS_5508, Value(2.9), Value(1.0), listed({listed({Value(1.14), TX(14362), made(SHAPE(2744), {t_106250, TX(625), made(SHAPE(2803), {Value(0.47), listed({Value(0.26), Value(((-0.3) + (0.02 * num(({ const Value t268533[] = {Value((num(t_106250) * 6.0))}; call(G.sin11_5471, undefined, t268533, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.02 * num(({ const Value t268534[] = {Value((num(t_106250) * 6.0))}; call(G.cos10_5472, undefined, t268534, uint32_t(1)); })))))})})})}), listed({Value(0.8), TX(2452), ({ Obj* t268535 = object(2); t268535->put(NM(122), t_106250); copyInto(t268535, (truthy(({ const Value t268536 = q3_106251; ({ const Value t268537[] = {TX(2452), t_106250}; invoke(t268536, NM(2286), SITE(177280), t268537, uint32_t(2)); }); })) ? made(SHAPE(551), {TX(1010)}) : made(SHAPE(1620), {TX(1009), TX(623)}))); Value{t268535}; })})}), made(SHAPE(552), {Value(1.0)})}; call(G.inside11_5496, undefined, t268532, uint32_t(6)); });
return undefined;
}
// launch 170176
Value w20434(const Call& c) { (void)c;      
return f6005(1.0);
}
// helmet2 170483
Value w20475(const Call& c) { (void)c;     Value p_106444 = c[0]; Value a2_106445 = c[1]; Value b_106446 = c[2]; Value s2_106447 = c[3]; Value t_106448 = c[4]; Value wet7_106449 = c[5]; 
return ({ const Value t269112 = p_106444; ({ const Value t269113[] = {a2_106445, b_106446, Value(function(w20476, "", 1, {wet7_106449, t_106448}, 2)), Value(0.0), s2_106447}; invoke(t269112, NM(431), SITE(177540), t269113, uint32_t(5)); }); });
}
// function 170493
Value w20478(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_106457 = c.fn->held_()[0];  Value p2_106458 = c[0]; 
(void)({ const Value t269130 = p2_106458; ({ const Value t269131[] = {Value((-0.1)), Value((-0.07)), Value(0.2), Value(0.14), TX(17591), G.INK21_5468, Value(0.002), Value(0.0016)}; invoke(t269130, NM(126), SITE(177547), t269131, uint32_t(8)); }); });
(void)({ const Value t269132[] = {p2_106458}; call(f3_106457, undefined, t269132, uint32_t(1)); });
return undefined;
}
// nilsnear 170775
Value w20539(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106650 = c[0]; 
return ({ const Value t269635[] = {Value(1.7), Value(0.0), Value(function(w20540, "", 3, {}, 2)), made(SHAPE(2835), {listed({Value(104.0), Value(112.0), Value(142.0)}), listed({listed({Value(1.2), Value(0.9), Value(0.8), Value(0.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.7)})}), listed({listed({Value(0.0), TX(6955), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1760), Value((-16.0)), Value(0.8), Value(0.9)})}), Value(function(w20541, "live", 3, {}, 2)), Value(function(w20543, "over", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269635, uint32_t(4)); });
}
// live 171183
Value w20631(const Call& c) { Globals& G = *now_; (void)c;     Value p_106928 = c[0]; Value t_106929 = c[1]; Value q3_106930 = c[2]; 
Value s2_106931 = ({ const Value t270261 = ({ Value t270258; t270258 = ({ const Value t270260 = ({ const Value t270259 = get(q3_106930, NM(302), SITE(178072)); if (t270259.none()) goto L270257; get(t270259, NM(77), SITE(178073)); }); if (t270260.none()) goto L270257; get(t270260, NM(1984), SITE(178074)); }); L270257: t270258; }); truthy(t270261) ? t270261 : Value(object()); }); double all6_106932 = (truthy(({ const Value t270262 = get(s2_106931, NM(75), SITE(178075)); !truthy(t270262) ? t270262 : Value(!equal(get(s2_106931, NM(75), SITE(178076)), TX(2965))); })) ? 402.34 : 400.0); Value u_106933 = ({ const Value t270263[] = {q3_106930, t_106929, Value(0.1), Value(3.6)}; call(G.since_5516, undefined, t270263, uint32_t(4)); }); double v_106934 = (all6_106932 - ((1.0 - num(u_106933)) * 9.6)); double y_106935 = (num(get(q3_106930, NM(200), SITE(178077))) / 2.0);
(void)({ const Value t270264 = p_106928; ({ const Value t270265[] = {Value(0.36), Value((y_106935 - 0.3)), Value(0.24), Value(0.0), TX(17806), Value(0.028)}; invoke(t270264, NM(112), SITE(178078), t270265, uint32_t(6)); }); });
(void)({ const Value t270266 = p_106928; ({ const Value t270267[] = {Value(0.36), Value((y_106935 - 0.3)), Value(0.24), Value(0.0), TX(18050), Value(0.003)}; invoke(t270266, NM(112), SITE(178079), t270267, uint32_t(6)); }); });
{ double i_106938 = 0.0;
for (; (i_106938 < 6.0); (i_106938 = (i_106938 + 1.0))) {
{
double a3_106939 = (((-v_106934) * 4.0) + ((i_106938 * M_PI) / 3.0));
(void)({ const Value t270269 = p_106928; ({ const Value t270270[] = {listed({listed({Value(0.36), Value((y_106935 - 0.3))}), listed({Value((0.36 + (0.225 * num(({ const Value t270271[] = {Value(a3_106939)}; call(G.cos10_5472, undefined, t270271, uint32_t(1)); }))))), Value(((y_106935 - 0.3) + (0.225 * num(({ const Value t270272[] = {Value(a3_106939)}; call(G.sin11_5471, undefined, t270272, uint32_t(1)); })))))})}), TX(4163), Value(0.008)}; invoke(t270269, NM(183), SITE(178080), t270270, uint32_t(3)); }); });
}
} }
(void)({ const Value t270273 = p_106928; ({ const Value t270274[] = {listed({listed({Value(0.36), Value((y_106935 - 0.3))}), listed({Value(0.4), Value((y_106935 + 0.5))})}), TX(1636), Value(0.03)}; invoke(t270273, NM(255), SITE(178081), t270274, uint32_t(3)); }); });
(void)({ const Value t270275 = p_106928; ({ const Value t270276[] = {Value(0.2), Value((y_106935 - 0.035)), Value(0.34), Value(0.13), TX(4480), G.INK21_5468, Value(0.016), Value(0.003)}; invoke(t270275, NM(126), SITE(178082), t270276, uint32_t(8)); }); });
Value T4_106936 = ({ const Value t270279 = ({ const Value t270277 = Value(v_106934); ({ const Value t270278[] = {Value(2.0)}; invoke(t270277, NM(174), SITE(178083), t270278, uint32_t(1)); }); }); ({ const Value t270280[] = {Value(6.0), TX(10)}; invoke(t270279, NM(987), SITE(178084), t270280, uint32_t(2)); }); });
double a2_106937 = 0.222;
for (Walk t270281(T4_106936); t270281.next();) { Value c2_106940 = t270281.now();
{
if (equal(c2_106940, TX(2801))) {
{
(void)({ const Value t270282 = p_106928; ({ const Value t270283[] = {Value((a2_106937 + 0.004)), Value((y_106935 - 0.004)), Value(0.005), TX(17591), Value(0.0)}; invoke(t270282, NM(112), SITE(178085), t270283, uint32_t(5)); }); });
(void)(a2_106937 = (a2_106937 + 0.014));
continue;
}
}
(void)({ const Value t270284 = p_106928; ({ const Value t270285[] = {Value(a2_106937), Value((y_106935 - 0.015)), Value(0.05), Value(0.09), ({ const Value t270286 = p_106928; ({ const Value t270287[] = {Value(0.0), Value((y_106935 - 0.015)), Value(0.0), Value((y_106935 + 0.075)), listed({Value(0.0), TX(16201)}), listed({Value(0.5), TX(16316)}), listed({Value(1.0), TX(16201)})}; invoke(t270286, NM(236), SITE(178086), t270287, uint32_t(7)); }); }), G.INK21_5468, Value(0.003), Value(0.002)}; invoke(t270284, NM(126), SITE(178087), t270285, uint32_t(8)); }); });
(void)({ const Value t270288 = p_106928; ({ const Value t270289[] = {c2_106940, Value((a2_106937 + 0.025)), Value((y_106935 + 0.004)), Value(0.076), ((a2_106937 > 0.4) ? TX(17651) : TX(5340))}; invoke(t270288, NM(122), SITE(178088), t270289, uint32_t(5)); }); });
(void)(a2_106937 = (a2_106937 + 0.055));
}
}
(void)f5993(p_106928, TX(4680), Value(0.64), Value((y_106935 + 0.19)), Value(0.3), 0.95, ({ Obj* t270290 = object(2); copyInto(t270290, get(G.CUFF_5520, NM(4021), SITE(178089))); t270290->put(NM(114), Value((-1.0))); Value{t270290}; }));
return undefined;
}
// towerclock 171208
Value w20632(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106941 = c[0]; 
return ({ const Value t270291[] = {Value(1.7), Value(0.0), Value(function(w20633, "", 3, {}, 2)), made(SHAPE(2835), {listed({Value(118.0), Value(110.0), Value(138.0)}), listed({listed({Value(0.8), Value(0.66), Value(0.9), Value(0.7), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.85)})}), listed({listed({Value(0.6), TX(4593), Value((-15.0)), Value(0.6), Value(0.8)}), listed({Value(0.5), TX(4408), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4408), Value((-8.0)), Value(0.5)}), listed({Value(2.5), TX(4408), Value((-8.0)), Value(0.5)})}), Value(function(w20634, "live", 3, {}, 2)), Value(function(w20635, "over", 1, {}, 2))})}; call(G.FLAT2_5511, undefined, t270291, uint32_t(4)); });
}
// pic 171311
Value w20657(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_107009 = c[0]; Value t270433 = c[1]; if (t270433.undef()) t270433 = TX(2); Value here3_107010 = t270433; 
(void)({ const Value t270434 = name_107009; set(self, NM(64), t270434, SITE(178172)); t270434; });
(void)({ const Value t270435 = Value(object()); set(self, NM(457), t270435, SITE(178173)); t270435; });
(void)({ const Value t270439 = ({ const Value t270436[] = {({ const Value t270437 = here3_107010; ({ const Value t270438[] = {TX(197)}; invoke(t270437, NM(20), SITE(178174), t270438, uint32_t(1)); }); })}; construct(global(NM(454), SITE(178175)), t270436, uint32_t(1)); }); set(self, NM(120), t270439, SITE(178176)); t270439; });
(void)({ const Value t270440 = Value(object()); set(self, NM(4018), t270440, SITE(178177)); t270440; });
for (Walk t270441(get(self, NM(120), SITE(178178))); t270441.next();) { Value q2_107011 = t270441.now();
if (({ Value t270443 = ({ const Value t270442[] = {q2_107011}; call(G.LOOK7_5475, undefined, t270442, uint32_t(1)); }); !equal(t270443, get(G.LOOKS4_5175, NM(910), SITE(178179))); })) {
(void)({ Value t270445; t270445 = ({ const Value t270446 = get(self, NM(1035), SITE(178180)); if (t270446.none()) goto L270444; ({ const Value t270447[] = {q2_107011}; invoke(t270446, NM(232), SITE(178181), t270447, uint32_t(1)); }); }); L270444: t270445; });
}
}
(void)({ const Value t270448 = null; set(self, NM(909), t270448, SITE(178182)); t270448; });
(void)({ const Value t270449 = ({ 0.0; undefined; }); set(self, NM(2103), t270449, SITE(178183)); t270449; });
(void)({ const Value t270453 = ({ const Value t270451 = ({ const Value t270450 = element(G.PLACES8_5514, name_107009); truthy(t270450) ? t270450 : get(G.PLACES8_5514, NM(4022), SITE(178184)); }); ({ const Value t270452[] = {made(SHAPE(2861), {get(self, NM(302), SITE(178185)), get(self, NM(919), SITE(178186))})}; call(t270451, undefined, t270452, uint32_t(1)); }); }); set(self, NM(426), t270453, SITE(178187)); t270453; });
(void)({ const double t270455 = (truthy(({ const Value t270454 = get(self, NM(1729), SITE(178188)); truthy(t270454) ? t270454 : get(self, NM(523), SITE(178189)); })) ? 30.0 : 0.0); set(self, NM(122), Value(t270455), SITE(178190)); t270455; });
(void)({ const double t270456 = 0.0; set(self, NM(1864), Value(t270456), SITE(178191)); t270456; });
(void)({ const double t270457 = 0.0; set(self, NM(3622), Value(t270457), SITE(178192)); t270457; });
(void)({ const Value t270462 = made(SHAPE(2860), {Value(0.0), ({ const Value t270460 = ({ const Value t270459 = ({ const Value t270458 = get(get(self, NM(426), SITE(178193)), NM(2116), SITE(178194)); truthy(t270458) ? t270458 : Value(array()); }); invoke(t270459, NM(211), SITE(178195), nullptr, uint32_t(0)); }); ({ const Value t270461[] = {Value(function(w20658, "", 2, {}, 2))}; invoke(t270460, NM(67), SITE(178196), t270461, uint32_t(1)); }); })}); set(self, NM(633), t270462, SITE(178197)); t270462; });
(void)({ const Value t270467 = ({ Arr* t270463 = array(1); spread(t270463, ({ const Value t270464[] = {({ const Value t270465 = get(get(self, NM(633), SITE(178198)), NM(2116), SITE(178199)); ({ const Value t270466[] = {Value(function(w20659, "", 1, {}, 2))}; invoke(t270465, NM(16), SITE(178200), t270466, uint32_t(1)); }); })}; construct(global(NM(454), SITE(178201)), t270464, uint32_t(1)); })); Value{t270463}; }); set(self, NM(1896), t270467, SITE(178202)); t270467; });
(void)({ const Value t270468 = null; set(self, NM(88), t270468, SITE(178203)); t270468; });
(void)({ const bool t270469 = true; set(self, NM(1273), Value(t270469), SITE(178204)); t270469; });
return undefined;
}
// function 171323
Value w20658(const Call& c) { (void)c;     Value a2_107012 = c[0]; Value b_107013 = c[1]; 
return Value(({ Value t270470 = element(a2_107012, 0.0); (num(t270470) - num(element(b_107013, 0.0))); }));
}
// frame 172115
Value w20769(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_107236 = c[0]; 
if (truthy(get(get(self, NM(324), SITE(179393)), NM(952), SITE(179394)))) {
return undefined;
}
if (truthy(get(get(self, NM(509), SITE(179395)), NM(101), SITE(179396)))) {
(void)({ const Value t271555 = get(self, NM(509), SITE(179397)); ({ const Value t271556[] = {dt_107236}; invoke(t271555, NM(268), SITE(179398), t271556, uint32_t(1)); }); });
} else {
if (truthy(get(get(self, NM(2340), SITE(179399)), NM(101), SITE(179400)))) {
(void)({ const Value t271557 = get(self, NM(2340), SITE(179401)); ({ const Value t271558[] = {dt_107236}; invoke(t271557, NM(268), SITE(179402), t271558, uint32_t(1)); }); });
} else {
if (!truthy(get(self, NM(77), SITE(179403)))) {
(void)({ const Value t271559 = get(self, NM(4026), SITE(179404)); ({ const Value t271560[] = {dt_107236}; invoke(t271559, NM(268), SITE(179405), t271560, uint32_t(1)); }); });
} else {
{
(void)({ const Value t271561 = get(self, NM(1742), SITE(179406)); ({ const Value t271562[] = {dt_107236}; invoke(t271561, NM(268), SITE(179407), t271562, uint32_t(1)); }); });
(void)({ const Value t271563 = get(self, NM(75), SITE(179408)); ({ const Value t271564[] = {dt_107236}; invoke(t271563, NM(268), SITE(179409), t271564, uint32_t(1)); }); });
if (truthy(({ const Value t271565 = get(get(self, NM(1742), SITE(179410)), NM(923), SITE(179411)); !truthy(t271565) ? t271565 : get(get(get(self, NM(1742), SITE(179412)), NM(82), SITE(179413)), NM(1856), SITE(179414)); }))) {
(void)({ const Value t271566 = get(self, NM(939), SITE(179415)); invoke(t271566, NM(499), SITE(179416), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t271567 = get(self, NM(939), SITE(179417)); ({ const Value t271568[] = {dt_107236}; invoke(t271567, NM(268), SITE(179418), t271568, uint32_t(1)); }); });
}
(void)({ const Value t271569 = get(self, NM(2340), SITE(179419)); ({ const Value t271570[] = {dt_107236}; invoke(t271569, NM(268), SITE(179420), t271570, uint32_t(1)); }); });
(void)({ const Value t271571 = get(self, NM(360), SITE(179421)); ({ const Value t271572[] = {dt_107236}; invoke(t271571, NM(268), SITE(179422), t271572, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// bark 172157
Value w20789(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_107278 = c[0]; Value t_107279 = c[1]; 
return glue({TX(18157), ({ const Value t271690[] = {({ const Value t271694 = ({ Value t271692; t271692 = ({ const Value t271693 = element(G.RIVALS_4668, id_107278); if (t271693.none()) goto L271691; get(t271693, NM(115), SITE(179549)); }); L271691: t271692; }); truthy(t271694) ? t271694 : TX(2); })}; call(G.h3_5544, undefined, t271690, uint32_t(1)); }), TX(18158), ({ const Value t271695[] = {t_107279}; call(G.h3_5544, undefined, t271695, uint32_t(1)); }), TX(2649)});
}
// function 172176
Value w20795(const Call& c) { Globals& G = *now_; (void)c;     Value x_107289 = c[0]; 
return glue({TX(18176), (truthy(get(x_107289, NM(860), SITE(179590))) ? TX(3344) : (truthy(get(x_107289, NM(939), SITE(179589))) ? TX(4953) : TX(2))), TX(18177), (truthy(get(x_107289, NM(860), SITE(179592))) ? TX(3344) : (truthy(get(x_107289, NM(939), SITE(179591))) ? TX(4895) : TX(18178))), TX(4798), (truthy(get(x_107289, NM(860), SITE(179594))) ? TX(18179) : (truthy(get(x_107289, NM(939), SITE(179593))) ? TX(18180) : TX(18181))), TX(18167), ({ const Value t271731[] = {get(x_107289, NM(64), SITE(179595))}; call(G.h3_5544, undefined, t271731, uint32_t(1)); }), TX(17044), (truthy(get(x_107289, NM(860), SITE(179597))) ? TX(2) : ({ const Value t271732[] = {get(x_107289, NM(300), SITE(179596))}; call(G.h3_5544, undefined, t271732, uint32_t(1)); })), TX(18182)});
}
// function 172205
Value w20806(const Call& c) { Globals& G = *now_; (void)c;     Value q2_107321 = c[0]; 
return ({ Obj* t271797 = object(2); copyInto(t271797, f20804(get(q2_107321, NM(930), SITE(179647)))); t271797->put(NM(477), ({ const Value t271798[] = {get(q2_107321, NM(517), SITE(179648))}; call(G.___5545, undefined, t271798, uint32_t(1)); })); Value{t271797}; });
}
// function 172316
Value w20859(const Call& c) { (void)c;     Value q2_107450 = c[0]; 
return glue({TX(18315), get(q2_107450, NM(53), SITE(180070)), TX(18316)});
}
// once 172450
Value w20917(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_107559 = c[0]; Value who4_107560 = c[1]; Value text2_107561 = c[2]; 
Value k_107562 = add(add(scene3_107559, who4_107560), text2_107561);
if (equal(k_107562, get(self, NM(2039), SITE(180481)))) {
return Value(0.0);
}
(void)({ const Value t272639 = k_107562; set(self, NM(2039), t272639, SITE(180482)); t272639; });
return ({ const Value t272640 = self; ({ const Value t272641[] = {scene3_107559, who4_107560, text2_107561}; invoke(t272640, NM(967), SITE(180483), t272641, uint32_t(3)); }); });
}
// function 172774
Value w20964(const Call& c) { Globals& G = *now_; (void)c;     Value h4_107623 = c[0]; 
return ({ const Value t272851 = G.store4_4339; ({ const Value t272852[] = {TX(18406), h4_107623}; invoke(t272851, NM(179), SITE(180713), t272852, uint32_t(2)); }); });
}
// function 173532
Value w21018(const Call& c) { Globals& G = *now_; (void)c;     Value v_107717 = c[0]; 
if (truthy(call(G.pro_5659, undefined, nullptr, uint32_t(0)))) {
{
(void)(G.byUp_5663 = ((!truthy(v_107717) && less(get(get(G.host3_5565, NM(939), SITE(181225)), NM(35), SITE(181226)), Value(0.0), 3)) ? 1.0 : 0.0));
(void)call(G.foot7_5667, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 174802
Value w21263(const Call& c) { Globals& G = *now_; (void)c;   const Value send2_107966 = c.fn->held_()[0];  Value k_107967 = c[0]; Value v_107968 = c[1]; Value over21_107969 = c[2]; 
return (truthy(({ const bool t274683 = G.shut2_5599; !t274683 ? Value(t274683) : ({ const Value t274682 = ({ const Value t274671 = G.CAR3_5834; ({ const Value t274672[] = {k_107967}; invoke(t274671, NM(57), SITE(182429), t274672, uint32_t(1)); }); }); truthy(t274682) ? t274682 : Value((equal(k_107967, TX(2732)) && ((equal(({ Value t274674; t274674 = ({ const Value t274675 = v_107968; if (t274675.none()) goto L274673; get(t274675, NM(135), SITE(182430)); }); L274673: t274674; }), Value(6.0)) || equal(({ Value t274677; t274677 = ({ const Value t274678 = v_107968; if (t274678.none()) goto L274676; get(t274678, NM(135), SITE(182431)); }); L274676: t274677; }), Value(70.0))) || equal(({ Value t274680; t274680 = ({ const Value t274681 = v_107968; if (t274681.none()) goto L274679; get(t274681, NM(135), SITE(182432)); }); L274679: t274680; }), Value(75.0))))); }); })) ? ({ 0.0; undefined; }) : ({ const Value t274670[] = {k_107967, v_107968, over21_107969}; call(send2_107966, undefined, t274670, uint32_t(3)); }));
}
void endOf23() {}
extern const Place PLACES23[] = {{(const void*)f187, "waterface.js:40 body3"},
{(const void*)w236, "alpsview.js:14 function"},
{(const void*)w370, "road.js:27 function"},
{(const void*)f448, "road.js:220 heavens"},
{(const void*)w620, "figure.js:212 hat"},
{(const void*)w923, "stationlocal.js:63 when"},
{(const void*)w1120, "stationwild.js:20 when"},
{(const void*)g1126, "stationwild.js:24 function"}, {(const void*)w1126, "stationwild.js:24 function"},
{(const void*)g1165, "stationwild.js:39 function"}, {(const void*)w1165, "stationwild.js:39 function"},
{(const void*)w1171, "stationwild.js:43 function"},
{(const void*)w1195, "stationwild.js:55 function"},
{(const void*)w1277, "stationrest.js:58 function"},
{(const void*)g1316, "stationrest.js:73 function"}, {(const void*)w1316, "stationrest.js:73 function"},
{(const void*)w1380, "stationplays.js:33 function"},
{(const void*)g1387, "stationplays.js:62 walkies"}, {(const void*)w1387, "stationplays.js:62 walkies"},
{(const void*)w1439, "stationmoon.js:31 function"},
{(const void*)w1471, "stationway.js:29 function"},
{(const void*)f1493, "roadsky.js:53 fly"},
{(const void*)f1510, "africabeasts.js:105 paintMarks"},
{(const void*)g1703, "cloudpaint.js:49 billow"}, {(const void*)w1703, "cloudpaint.js:49 billow"},
{(const void*)w1771, "shopwrecks.js:25 function"},
{(const void*)f1864, "roadpaint.js:47 g"}, {(const void*)w1864, "roadpaint.js:47 g"},
{(const void*)w1906, "roadpaint.js:81 function"},
{(const void*)w2137, "roadview.js:600 function"},
{(const void*)f2215, "roadview.js:158 turn5"}, {(const void*)w2215, "roadview.js:158 turn5"},
{(const void*)w2242, "roadview.js:183 keep"},
{(const void*)f2411, "nevadaview.js:102 low_"},
{(const void*)w2431, "nevadaview.js:130 function"},
{(const void*)w2503, "nevadaland.js:129 function"},
{(const void*)w2515, "nevadaland.js:140 function"},
{(const void*)w2605, "africahouses.js:31 back"},
{(const void*)f2629, "africaview.js:87 counter2"},
{(const void*)f2805, "asiaplaces.js:77 over11"}, {(const void*)w2805, "asiaplaces.js:77 over11"},
{(const void*)f2871, "africaplaces.js:106 street3"},
{(const void*)f3042, "mooncity.js:26 r"},
{(const void*)w3093, "mooncity.js:100 function"},
{(const void*)f3118, "mooncity.js:115 r"},
{(const void*)w3230, "mooncity.js:247 mixc"},
{(const void*)w3237, "moonsky.js:12 after"},
{(const void*)f3292, "moonlockview.js:107 folk"},
{(const void*)w3301, "moonlockview.js:121 function"},
{(const void*)w3311, "mooncars.js:31 function"},
{(const void*)w3419, "japantokyo.js:15 function"},
{(const void*)w3448, "japantokyo.js:97 function"},
{(const void*)w3493, "japantokyo.js:167 function"},
{(const void*)w3499, "japantokyo.js:175 function"},
{(const void*)w3501, "japantokyo.js:176 function"},
{(const void*)w3546, "japantowns.js:16 function"},
{(const void*)w3549, "japantowns.js:20 function"},
{(const void*)f3599, "japansights.js:79 ferriswheel"}, {(const void*)w3599, "japansights.js:79 ferriswheel"},
{(const void*)w3632, "japanroad.js:24 function"},
{(const void*)f3760, "borewall.js:49 M7"},
{(const void*)f3768, "borewall.js:68 pt"},
{(const void*)f3800, "fans.js:29 fan2"},
{(const void*)w3832, "sites.js:315 function"},
{(const void*)f4112, "houses.js:54 w"},
{(const void*)w4238, "lines.js:9 line8"},
{(const void*)f4262, "tokyo.js:35 quad2"},
{(const void*)w4341, "skin.js:22 function"},
{(const void*)w4401, "solid.js:37 function"},
{(const void*)w4414, "solid.js:50 function"},
{(const void*)w4498, "solid.js:97 function"},
{(const void*)w4543, "solid.js:149 function"},
{(const void*)w4656, "moonview.js:38 function"},
{(const void*)f4739, "carbook.js:17 sheet8"},
{(const void*)w4825, "builder.js:76 function"},
{(const void*)w4845, "builder.js:118 function"},
{(const void*)f4857, "builder.js:14 knows"},
{(const void*)w4976, "career.js:76 function"},
{(const void*)w5072, "career.js:534 function"},
{(const void*)w5144, "career.js:843 function"},
{(const void*)w5243, "shoprudy.js:15 function"},
{(const void*)w5290, "shoprudy.js:49 function"},
{(const void*)w5335, "shopunder.js:28 function"},
{(const void*)w5339, "shopunder.js:33 function"},
{(const void*)w5356, "shopunder.js:49 view"},
{(const void*)w5402, "shopollie.js:91 function"},
{(const void*)w5463, "shopdrive.js:42 function"},
{(const void*)w5512, "shophome.js:61 function"},
{(const void*)w5588, "shopshed.js:138 function"},
{(const void*)w5602, "shopshed.js:164 view"},
{(const void*)f5654, "shopshed.js:229 leaves3"}, {(const void*)w5654, "shopshed.js:229 leaves3"},
{(const void*)w5819, "shopacts.js:91 function"},
{(const void*)w5820, "shopacts.js:91 function"},
{(const void*)w5831, "shopacts.js:111 at"},
{(const void*)f5888, "shopdeal.js:27 at14"},
{(const void*)w5891, "shopdeal.js:27 function"},
{(const void*)w5902, "shopdeal.js:84 function"},
{(const void*)w6093, "main.js:636 send"},
{(const void*)w6107, "shim.js:2 getItem"},
{(const void*)w6155, "draw.js:83 evened"},
{(const void*)f6160, "draw.js:90 a2"},
{(const void*)w6221, "draw.js:214 setCar"},
{(const void*)w6227, "draw.js:232 constructor"},
{(const void*)w6364, "dials2.js:276 function"},
{(const void*)w6432, "dials2.js:431 max"},
{(const void*)w6460, "dials.js:39 text"},
{(const void*)w6474, "dials.js:73 function"},
{(const void*)w6522, "dials.js:141 rect"},
{(const void*)w6595, "dials.js:305 live"},
{(const void*)w6628, "dials.js:378 back"},
{(const void*)w6706, "dials.js:458 pos"},
{(const void*)f6820, "clocks.js:208 of3"},
{(const void*)w6832, "clocks.js:220 function"},
{(const void*)w6859, "clocks.js:268 function"},
{(const void*)w6906, "report.js:20 function"},
{(const void*)w6958, "noise.js:2 mix3"},
{(const void*)w6985, "motion.js:26 place"},
{(const void*)w7018, "shelter.js:16 function"},
{(const void*)w7035, "townfolk.js:29 placeNear"},
{(const void*)w7048, "trains.js:8 n"},
{(const void*)w7165, "germanyview.js:69 stall"},
{(const void*)w7174, "germanyview.js:86 VINES"},
{(const void*)w7176, "germanyview.js:86 function"},
{(const void*)f7300, "alpsview.js:37 at14"},
{(const void*)f7311, "alpsview.js:47 H6"}, {(const void*)w7311, "alpsview.js:47 H6"},
{(const void*)w7397, "alpsview.js:165 camp"},
{(const void*)w7531, "germanyland.js:63 over3"},
{(const void*)w7586, "germanyregions.js:38 species"},
{(const void*)w7727, "roadcars.js:81 box"},
{(const void*)w7952, "roadhand.js:88 home"},
{(const void*)w8032, "roadlife.js:21 things3"},
{(const void*)w8220, "roadbeasts.js:31 function"},
{(const void*)w8266, "roadside.js:84 function"},
{(const void*)w8339, "stationroom.js:52 function"},
{(const void*)w8396, "roadstop.js:160 function"},
{(const void*)g8444, "stationlocal.js:29 function"}, {(const void*)w8444, "stationlocal.js:29 function"},
{(const void*)w8460, "stationwild.js:7 ride2"},
{(const void*)f8530, "stationplays.js:99 heard"},
{(const void*)w8658, "stationlife.js:124 function"},
{(const void*)w8795, "stationlife.js:262 glass"},
{(const void*)w8833, "roadsky.js:51 function"},
{(const void*)f8862, "roadherd.js:22 h4"},
{(const void*)w8957, "carart.js:1269 arc"},
{(const void*)w8965, "carart.js:1294 function"},
{(const void*)w9112, "roadage.js:55 end"},
{(const void*)w9185, "roadage.js:150 function"},
{(const void*)w9195, "cloudpaint.js:6 S5"},
{(const void*)w9240, "cloudpaint.js:163 function"},
{(const void*)w9308, "weather.js:80 function"},
{(const void*)w9392, "wild.js:103 r"},
{(const void*)f9665, "roaddust.js:28 due2"},
{(const void*)w9760, "roadview.js:93 scale"},
{(const void*)w9802, "roadview.js:154 dodges"},
{(const void*)w9856, "alpssights.js:84 vinehamlet"},
{(const void*)w9863, "alpssights.js:97 bighotel"},
{(const void*)w9935, "alpsland.js:15 glacier"},
{(const void*)w9993, "alpsregions.js:32 species"},
{(const void*)f10152, "nevadaview.js:176 wood4"},
{(const void*)w10344, "nevadaregions.js:45 species"},
{(const void*)w10356, "nevadacanyon.js:21 river"},
{(const void*)w10418, "nevadasights.js:47 function"},
{(const void*)w10465, "nevadasights.js:104 sheepwagon"},
{(const void*)w10484, "nevadasights.js:128 function"},
{(const void*)w10494, "nevadasights.js:135 function"},
{(const void*)w10558, "nevadalittles.js:46 boulders"},
{(const void*)w10596, "nevadalittles.js:98 yardsale"},
{(const void*)w10599, "nevadalittles.js:100 function"},
{(const void*)w10621, "nevadalittles.js:127 roadcyclists"},
{(const void*)w10706, "nevadacity.js:64 lightvault"},
{(const void*)w10762, "africaplants.js:4 stick2"},
{(const void*)w10844, "africalittles.js:23 shade4"},
{(const void*)w10944, "africaview.js:7 wheel4"},
{(const void*)w10979, "africaview.js:40 gate"},
{(const void*)w11132, "africamarket.js:78 function"},
{(const void*)w11158, "asiaview.js:30 function"},
{(const void*)w11210, "asiaview.js:217 temple"},
{(const void*)w11362, "asiaplaces.js:187 teafactory"},
{(const void*)w11367, "asiaplaces.js:191 flowerbeds"},
{(const void*)w11378, "asiaplaces.js:199 function"},
{(const void*)w11462, "africaplaces.js:138 ropebridge"},
{(const void*)w11467, "africaplaces.js:142 steamworks"},
{(const void*)w11556, "africa.js:9 eve"},
{(const void*)w11637, "asiabazaar.js:25 bread"},
{(const void*)w11649, "asiabazaar.js:34 function"},
{(const void*)w11785, "floridaview.js:147 capelight"},
{(const void*)w11831, "floridaview.js:204 funpark"},
{(const void*)w11917, "floridaview.js:350 function"},
{(const void*)w12009, "floridaplaces.js:197 at14"},
{(const void*)w12082, "floridaplaces.js:266 storks"},
{(const void*)w12161, "florida.js:41 function"},
{(const void*)w12192, "florida.js:93 species"},
{(const void*)w12212, "moonlock.js:19 spot2"},
{(const void*)w12216, "moonlock.js:24 ends3"},
{(const void*)w12244, "moonplace.js:40 depthAt"},
{(const void*)f12246, "moonplace.js:42 out10"},
{(const void*)w12268, "moonstamp.js:35 step2"},
{(const void*)w12290, "moonstamp.js:70 low"},
{(const void*)w12348, "moontown.js:64 crates"},
{(const void*)w12444, "mooncity.js:127 PX"},
{(const void*)w12642, "dreamview.js:138 hopper"},
{(const void*)f12735, "japankit.js:85 sw"},
{(const void*)w12823, "japantokyo.js:233 setHall"},
{(const void*)w12846, "japansights.js:23 function"},
{(const void*)w12973, "japanlittles.js:58 stonelantern"},
{(const void*)w13026, "japanlittles.js:107 jogger"},
{(const void*)w13135, "japan.js:80 species"},
{(const void*)w13218, "gallery.js:5 near8"},
{(const void*)f13231, "rails.js:19 wet7"},
{(const void*)w13300, "sites.js:29 disc"},
{(const void*)w13436, "sites.js:230 function"},
{(const void*)f13604, "moon.js:98 grow3"},
{(const void*)w13674, "moon.js:152 function"},
{(const void*)w13689, "moon.js:157 function"},
{(const void*)w13740, "moon.js:174 function"},
{(const void*)w13863, "lineup.js:5 mix8"},
{(const void*)w13870, "lineup.js:30 hold"},
{(const void*)w13950, "scene.js:33 dry"},
{(const void*)w13959, "scene.js:45 right_"},
{(const void*)w14068, "scene.js:147 function"},
{(const void*)w14091, "scene.js:173 back"},
{(const void*)w14153, "scene.js:237 function"},
{(const void*)f14158, "scene.js:243 size2"},
{(const void*)w14180, "scene.js:269 along"},
{(const void*)w14251, "sky.js:64 draw"},
{(const void*)w14388, "traffic.js:177 back"},
{(const void*)w14405, "traffic.js:217 back"},
{(const void*)w14822, "young.js:116 dash"},
{(const void*)w14921, "street.js:216 rear"},
{(const void*)w14957, "street.js:532 dash"},
{(const void*)w14959, "icons.js:3 seg"},
{(const void*)w14976, "icons.js:25 vent5"},
{(const void*)w15006, "icons.js:359 bonnet"},
{(const void*)w15130, "cars2.js:261 draw"},
{(const void*)w15171, "groupc.js:192 dash"},
{(const void*)w15198, "hoods.js:41 draw"},
{(const void*)w15247, "hoods.js:104 draw"},
{(const void*)w15277, "out.js:21 function"},
{(const void*)w15363, "mirror.js:26 step"},
{(const void*)w15371, "rules.js:38 function"},
{(const void*)w15475, "gl.js:62 THROW"},
{(const void*)w15507, "others.js:51 function"},
{(const void*)w15539, "rear.js:30 glassOf"},
{(const void*)w15666, "room.js:26 function"},
{(const void*)w15797, "cab.js:13 whole2"},
{(const void*)w15815, "cab.js:30 foot5"},
{(const void*)w15840, "cab.js:74 function"},
{(const void*)w15844, "glass.js:3 function"},
{(const void*)w15877, "scene.js:15 clamp18"},
{(const void*)w15954, "scene.js:275 setCar"},
{(const void*)w15964, "scene.js:314 exhale"},
{(const void*)w16023, "scene.js:579 extras"},
{(const void*)w16106, "crash.js:116 card"},
{(const void*)w16110, "crash.js:122 function"},
{(const void*)w16144, "ride.js:54 function"},
{(const void*)w16176, "strip.js:39 draw"},
{(const void*)w16223, "profile.js:5 function"},
{(const void*)w16321, "crowd.js:57 awake"},
{(const void*)w16390, "crowd.js:260 function"},
{(const void*)w16444, "surroundlife.js:32 function"},
{(const void*)w16832, "surround.js:235 function"},
{(const void*)w16879, "station.js:37 warm"},
{(const void*)w17013, "announcer.js:25 options"},
{(const void*)w17018, "announcer.js:29 names"},
{(const void*)w17118, "announcer.js:128 way"},
{(const void*)f17134, "stage.js:45 say5"},
{(const void*)w17141, "stage.js:67 sweeps"},
{(const void*)w17150, "stage.js:75 function"},
{(const void*)w17222, "venue.js:54 list"},
{(const void*)f17269, "venue.js:123 lane3"},
{(const void*)w17284, "venue.js:150 roam"},
{(const void*)w17360, "tour.js:5 function"},
{(const void*)f17424, "tour.js:134 d"}, {(const void*)w17424, "tour.js:134 d"},
{(const void*)w17451, "tour.js:198 function"},
{(const void*)f17470, "tour.js:232 need3"},
{(const void*)w17533, "rumble.js:10 can"},
{(const void*)w17550, "builder.js:10 eveningsOf"},
{(const void*)w17575, "story.js:67 ask"},
{(const void*)w17726, "story.js:333 then"},
{(const void*)w17775, "story.js:418 set"},
{(const void*)w17821, "story.js:505 night9"},
{(const void*)w17830, "story.js:512 function"},
{(const void*)w17876, "career.js:119 jobOf"},
{(const void*)w17883, "career.js:170 cap3"},
{(const void*)w17898, "career.js:206 odoCurve"},
{(const void*)w17997, "career.js:410 sellerOf"},
{(const void*)w18096, "career.js:530 show3"},
{(const void*)w18144, "career.js:577 swap"},
{(const void*)w18215, "career.js:662 skyAt"},
{(const void*)w18435, "careerrun.js:7 function"},
{(const void*)w18478, "careerrun.js:97 word"},
{(const void*)w18530, "shoprudy.js:69 function"},
{(const void*)w18603, "shopmarta.js:50 function"},
{(const void*)w18610, "shopway.js:17 blow2"},
{(const void*)w18667, "shopunder.js:23 function"},
{(const void*)w18691, "shopollie.js:45 face3"},
{(const void*)w18699, "shopollie.js:81 function"},
{(const void*)w18710, "shopollie.js:87 function"},
{(const void*)w18816, "shopollie.js:191 function"},
{(const void*)w18837, "shophome.js:1 has"},
{(const void*)w18839, "shophome.js:1 host"},
{(const void*)w18844, "shophome.js:1 state"},
{(const void*)w18862, "shopdrive.js:1 things"},
{(const void*)w18924, "shophome.js:29 function"},
{(const void*)w19014, "shophome.js:136 function"},
{(const void*)w19128, "shopshed.js:111 play"},
{(const void*)w19134, "shopshed.js:114 fell"},
{(const void*)w19253, "shoplife.js:29 function"},
{(const void*)f19511, "shop.js:111 at14"}, {(const void*)w19511, "shop.js:111 at14"},
{(const void*)w19539, "shopview.js:24 put"},
{(const void*)w19646, "shopbig.js:62 late"},
{(const void*)w19650, "shopbig.js:65 play"},
{(const void*)w19756, "firstplaces.js:121 function"},
{(const void*)w19791, "firstevening.js:29 function"},
{(const void*)w19840, "firstevening.js:131 function"},
{(const void*)w19898, "firstevening.js:189 function"},
{(const void*)w19943, "tin.js:86 function"},
{(const void*)w19949, "tin.js:99 function"},
{(const void*)w19970, "tin.js:118 function"},
{(const void*)w19991, "lastweek.js:65 function"},
{(const void*)w20061, "weekcard.js:88 live"},
{(const void*)w20064, "weekcard.js:91 live"},
{(const void*)w20093, "weekcard.js:111 function"},
{(const void*)w20102, "weekcard.js:116 live"},
{(const void*)w20116, "weekcard.js:126 phorn"},
{(const void*)w20125, "weekcard.js:131 function"},
{(const void*)w20322, "storyart.js:86 magnet"},
{(const void*)w20342, "storyart.js:94 function"},
{(const void*)w20407, "storyart.js:126 live"},
{(const void*)w20434, "storyart.js:137 launch"},
{(const void*)w20475, "storyart.js:166 helmet2"},
{(const void*)w20478, "storyart.js:167 function"},
{(const void*)w20539, "storyart.js:194 nilsnear"},
{(const void*)w20631, "storyart.js:225 live"},
{(const void*)w20632, "storyart.js:227 towerclock"},
{(const void*)w20657, "storyart.js:246 pic"},
{(const void*)w20658, "storyart.js:246 function"},
{(const void*)w20769, "careerview.js:135 frame"},
{(const void*)w20789, "careerview.js:149 bark"},
{(const void*)w20795, "careerview.js:159 function"},
{(const void*)w20806, "careerview.js:171 function"},
{(const void*)w20859, "careerview.js:234 function"},
{(const void*)w20917, "storyvoice.js:21 once"},
{(const void*)w20964, "main.js:92 function"},
{(const void*)w21018, "main.js:256 function"},
{(const void*)w21263, "main.js:473 function"},
{(const void*)endOf23, nullptr}};
extern const size_t PLACED23 = sizeof PLACES23 / sizeof(Place);
